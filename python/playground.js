(function () {

    let pyodide = null;
    let pyodideReady = false;
    let loadingPromise = null;
    const editors = new Map();
    const activePlaygrounds = () => [...document.querySelectorAll(".python-playground[data-playground]")];

    function setOutput(root, text, type) {
        const out = root.querySelector('.playground-output');
        if (!out) return;
        out.textContent = text;
        out.classList.remove('error', 'success', 'loading');
        if (type) out.classList.add(type);
    }
    function setStatus(root, text) {
        const el = root.querySelector('.playground-status');
        if (el) el.textContent = text;
    }

    function setupEditors() {
        if (typeof CodeMirror === 'undefined') return;
        activePlaygrounds().forEach(root => {
            if (editors.has(root)) return;
            const ta = root.querySelector('.python-editor');
            if (!ta) return;
            const editor = CodeMirror.fromTextArea(ta, {
                mode: 'python', theme: 'dracula', lineNumbers: true,
                indentUnit: 4, tabSize: 4, indentWithTabs: false,
                lineWrapping: true, autofocus: false, viewportMargin: Infinity,
                extraKeys: {
                    'Ctrl-Enter': () => run(root),
                    'Cmd-Enter': () => run(root),
                    'Tab': cm => cm.somethingSelected() ? cm.indentSelection('add') : cm.replaceSelection('    ', 'end')
                }
            });
            editors.set(root, editor);
            root.querySelector('[data-action="run"]').addEventListener('click', () => run(root));
            root.querySelector('[data-action="clear"]').addEventListener('click', () => {
                setOutput(root, '▶ Output cleared. Run the code.');
                setStatus(root, pyodideReady ? '' : 'Preparing...');
            });
            setTimeout(() => editor.refresh(), 200);
        });
    }

    async function loadPyodideOnce() {
        if (pyodideReady) return true;
        if (loadingPromise) return loadingPromise;
        loadingPromise = (async () => {
            activePlaygrounds().forEach(r => { setStatus(r, 'Loading...'); setOutput(r, '⏳ Loading the Python interpreter (this may take a moment the first time)...', 'loading'); });
            try {
                pyodide = await loadPyodide({ indexURL: 'https://cdn.jsdelivr.net/pyodide/v0.26.4/full/' });
                pyodide.runPython(`
import builtins
from js import prompt as _browser_prompt
def _input(prompt=""):
    result = _browser_prompt(str(prompt) if prompt else "")
    return "" if result is None else str(result)
builtins.input = _input
`);
                pyodideReady = true;
                activePlaygrounds().forEach(r => { setStatus(r, ''); setOutput(r, '✅ Interpreter ready', 'success'); });
                return true;
            } catch (err) {
                activePlaygrounds().forEach(r => { setStatus(r, 'Error'); setOutput(r, '❌ Error loading the interpreter: ' + (err.message || String(err)), 'error'); });
                return false;
            }
        })();
        return loadingPromise;
    }

    async function run(root) {
        const editor = editors.get(root);
        if (!editor || root.dataset.running === '1') return;
        root.dataset.running = '1';
        const runBtn = root.querySelector('[data-action="run"]');
        if (runBtn) runBtn.disabled = true;
        try {
            if (!(await loadPyodideOnce())) return;
            const code = editor.getValue();
            if (!code.trim()) { setOutput(root, '⚠️ Please write some code.', 'loading'); return; }
            setOutput(root, '⏳ Running...', 'loading'); setStatus(root, 'Running...');
            pyodide.runPython(`
import sys
from io import StringIO
__stdout_backup = sys.stdout
__stderr_backup = sys.stderr
sys.stdout = StringIO()
sys.stderr = StringIO()
`);
            let result = null, error = null;

try {
    // آماده‌سازی فایل‌های موردنیاز فصل ۱۳
    const playgroundId = root.dataset.playground;

    if (playgroundId && playgroundId.startsWith('ch13-')) {
        pyodide.runPython(`
from pathlib import Path

Path("notes.txt").write_text("Hello Python\\nFile Handling")
Path("names.txt").write_text("Ali\\nSara\\nReza")
Path("languages.txt").write_text("Python\\nJavaScript\\nC++")
Path("test.txt").write_text("Test file")
Path("python.txt").write_text("Python is easy to learn")
`);
    }

    result = await pyodide.runPythonAsync(code);
} catch (e) {
    error = e;
}
            const captured = pyodide.runPython(`
out = sys.stdout.getvalue()
err = sys.stderr.getvalue()
sys.stdout = __stdout_backup
sys.stderr = __stderr_backup
out + (err if err else "")
`);
            let finalOutput = (captured || '').trimEnd();
            if (result !== undefined && result !== null && String(result) !== 'None') finalOutput += (finalOutput ? '\n' : '') + String(result);
            if (error) {
                let msg = error.message || String(error);
                msg = msg.replace(/File "<exec>", line \d+, in <module>\n?/g, '').replace(/File "<exec>", line \d+, in /g, '').trim();
                setOutput(root, (finalOutput ? finalOutput + '\n\n' : '') + '❌ ' + msg, 'error');
                setStatus(root, 'Error');
            } else {
                setOutput(root, finalOutput || '✅ Executed (no output)', finalOutput ? null : 'success');
                setStatus(root, '');
            }
        } finally {
            root.dataset.running = '0';
            if (runBtn) runBtn.disabled = false;
            try { editor.refresh(); } catch(e) {}
        }
    }

    document.addEventListener('click', event => {
            const btn = event.target.closest('.solution-toggle');
            if (!btn) return;
            const target = document.getElementById(btn.dataset.solution);
            if (!target) return;
            const show = target.classList.toggle('show');
            btn.innerHTML = show ? '<i class="fas fa-eye-slash"></i> مخفی‌کردن پاسخ' : '<i class="fas fa-eye"></i> نمایش پاسخ';
    });

    window.setupPythonEditors = setupEditors;
    window.addEventListener('resize', () => editors.forEach(e => { try { e.refresh(); } catch(_) {} }));

})();
