function highlightCodeBlocks(root) {
    if (typeof hljs === 'undefined') return;
    const scope = root || document;
    const blocks = scope.querySelectorAll('.code-block:not(.hljs-processed)');
    blocks.forEach(function(block) {
        if (block.querySelector('pre code')) {
            block.classList.add('hljs-processed');
            return;
        }
        const codeText = block.textContent;
        if (!codeText || !codeText.trim()) {
            block.classList.add('hljs-processed');
            return;
        }
        // Detect label from parent container to decide language
        let lang = 'python';
        const container = block.closest('.code-container');
        if (container) {
            const label = container.querySelector('.code-label');
            if (label) {
                const t = (label.textContent || '').trim().toLowerCase();
                // Only pure output / non-code labels stay unhighlighted (plaintext)
                if (t === 'output' || t === 'خروجی' || t === 'اطلاعات' || t === 'مثال') {
                    lang = 'plaintext';
                }
            }
        }
        const isNoPrompt = block.classList.contains('no-prompt');
        const pre = document.createElement('pre');
        pre.className = 'hljs';
        const code = document.createElement('code');
        code.className = 'language-' + lang;
        code.textContent = codeText;
        pre.appendChild(code);
        block.textContent = '';
        block.appendChild(pre);
        block.classList.add('hljs-processed');
        if (isNoPrompt) block.classList.add('no-prompt');
        try {
            hljs.highlightElement(code);
        } catch (e) {
            console.warn('Highlight error:', e);
        }
    });
    scope.querySelectorAll('pre code[class*="language-"]:not(.hljs)').forEach(function(el) {
        try { hljs.highlightElement(el); } catch (e) {}
    });
}

const sidebar = document.getElementById('sidebar');
const overlay = document.getElementById('sidebarOverlay');
const toggleBtn = document.getElementById('sidebarToggle');
const closeBtn = document.getElementById('sidebarClose');

function openSidebar() {
    sidebar.classList.add('open');
    overlay.classList.add('open');
    document.body.style.overflow = 'hidden';
    toggleBtn.setAttribute('aria-expanded', 'true');
    closeBtn.focus();
}

function closeSidebar() {
    const restoreFocus = sidebar.contains(document.activeElement);
    sidebar.classList.remove('open');
    overlay.classList.remove('open');
    document.body.style.overflow = '';
    toggleBtn.setAttribute('aria-expanded', 'false');
    if (restoreFocus) toggleBtn.focus();
}

toggleBtn.addEventListener('click', openSidebar);
closeBtn.addEventListener('click', closeSidebar);
sidebar.addEventListener('keydown', event => {
    if (event.key === 'Escape' && sidebar.classList.contains('open')) {
        event.preventDefault();
        closeSidebar();
    }
});
overlay.addEventListener('click', closeSidebar);

// ============================================================
// تم
// ============================================================
function toggleTheme() {
    const html = document.documentElement;
    const isDark = html.getAttribute('data-theme') === 'dark';
    const newTheme = isDark ? 'light' : 'dark';
    html.setAttribute('data-theme', newTheme);
    localStorage.setItem('theme', newTheme);
    updateThemeIcon(newTheme);
}

function updateThemeIcon(theme) {
    const icon = document.querySelector('.theme-icon');
    if (theme === 'dark') {
        icon.classList.replace('fa-moon', 'fa-sun');
    } else {
        icon.classList.replace('fa-sun', 'fa-moon');
    }
}

const savedTheme = localStorage.getItem('theme') || 'dark';
document.documentElement.setAttribute('data-theme', savedTheme);
updateThemeIcon(savedTheme);

// ============================================================
// کوئیزها
// ============================================================
function selectOption(btn) {
    const parent = btn.parentElement;
    parent.querySelectorAll('button').forEach(b => b.classList.remove('selected'));
    btn.classList.add('selected');
    parent.nextElementSibling.classList.add('show');
}

// ============================================================
// نوار پیشرفت
// ============================================================
window.onscroll = function() {
    const scroll = document.documentElement.scrollTop || document.body.scrollTop;
    const height = document.documentElement.scrollHeight - document.documentElement.clientHeight;
    document.getElementById('progressBar').style.width = (height > 0 ? (scroll / height * 100) : 0) + '%';
};

// ============================================================
// کلیدهای صفحه‌کلید
// ============================================================
document.addEventListener('keydown', (e) => {
    if (e.key === 'Escape') closeSidebar();
    if (e.defaultPrevented || e.target.closest('textarea, input, button, a, summary, select, [contenteditable]')) return;
    if (e.key === 'ArrowLeft') goToNext();
    if (e.key === 'ArrowRight') goToPrev();
});

// ============================================================
// بسته‌بندی جدول‌ها
// ============================================================
function wrapTables() {
    document.querySelectorAll('.section table').forEach(function(table) {
        if (table.parentElement && table.parentElement.classList.contains('table-wrap')) return;
        var wrap = document.createElement('div');
        wrap.className = 'table-wrap';
        table.parentNode.insertBefore(wrap, table);
        wrap.appendChild(table);
    });
}

// ============================================================
const toc = document.getElementById('tocNav');
// These links remain in place when the reader updates the browser URL.
for (const link of document.querySelectorAll('a[href], link[href]')) {
    if (!link.closest('#mainContent')) link.href = link.href;
}
const entries = [...toc.querySelectorAll('a[data-reader]')];
const allSections = entries.filter(link => link.dataset.lesson).map(link => ({
    id: link.dataset.lesson,
    title: link.textContent,
    chapterIndex: Number(link.dataset.chapterIndex),
    chapterNumber: Number(link.dataset.chapterNumber),
    chapterTitle: link.dataset.chapterTitle,
    url: link.href
}));
const syncNavigation = setupCourseReaderNavigation(allSections, showSection);
const routePath = url => new URL(url).pathname.replace(/index.html$/, '');
let activeUrl = location.href;
let currentIndex;
let overview;
let pending;
const visitedPages = new Map([[routePath(activeUrl), document.getElementById('mainContent')]]);

function syncReader() {
    wrapTables();
    highlightCodeBlocks(document.getElementById('mainContent'));
    window.setupPythonEditors?.();
    const main = document.getElementById('mainContent');
    const active = entries.find(link => routePath(link.href) === routePath(activeUrl));
    currentIndex = allSections.findIndex(lesson => lesson.id === main.dataset.page);
    overview = currentIndex < 0;
    if (overview) {
        const first = main.querySelector('.lesson-index a');
        currentIndex = main.dataset.page === 'index' ? 0 : allSections.findIndex(lesson => lesson.url === first.href);
    }
    for (const link of entries) {
        link.classList.toggle('active', link === active);
        if (link === active) link.setAttribute('aria-current', 'page');
        else link.removeAttribute('aria-current');
    }
    syncNavigation(allSections[currentIndex], {
        isOverview: overview,
        overviewLabel: main.dataset.page === 'index' ? 'فهرست فصل ها' : undefined
    });
}

function showSection(index) {
    if (allSections[index]) return openPage(allSections[index].url);
}
function goToPrev() { showSection(currentIndex - 1); }
function goToNext() { showSection(currentIndex + (overview ? 0 : 1)); }

async function openPage(url, fromHistory = false) {
    pending?.abort();
    if (innerWidth <= 1000) closeSidebar();
    if (routePath(url) === routePath(activeUrl)) {
        document.getElementById('mainContent').removeAttribute('aria-busy');
        return;
    }
    if (location.protocol === 'file:') return location.assign(url);
    const request = new AbortController();
    pending = request;
    const main = document.getElementById('mainContent');
    main.setAttribute('aria-busy', 'true');
    try {
        const response = await fetch(url, { signal: request.signal });
        if (!response.ok) throw Error('Page unavailable');
        const html = await response.text();
        if (request.signal.aborted) return;
        const doc = new DOMParser().parseFromString(html, 'text/html');
        const content = doc.querySelector('#mainContent[data-page]');
        if (!content) throw Error('Missing course content');
        if (!fromHistory) history.pushState(null, '', url);
        activeUrl = url;
        document.title = doc.title;
        for (const selector of ['link[rel="canonical"]', 'meta[name="description"]', 'meta[property^="og:"]',
            'script[type="application/ld+json"]']) {
            const updated = doc.querySelectorAll(selector);
            document.querySelectorAll(selector).forEach((node, i) => node.replaceWith(updated[i]));
        }
        const path = routePath(url);
        const saved = visitedPages.get(path) || content;
        visitedPages.set(path, saved);
        main.replaceWith(saved);
        syncReader();
        window.scrollTo(0, 0);
    } catch (error) {
        if (request.signal.aborted) return;
        if (fromHistory) location.reload();
        else location.assign(url);
    } finally {
        if (pending === request) main.removeAttribute('aria-busy');
    }
}
document.addEventListener('click', event => {
    const link = event.target.closest('a[data-reader]');
    if (!link || event.defaultPrevented || event.button || event.ctrlKey || event.metaKey ||
        event.altKey || event.shiftKey || location.protocol === 'file:') return;
    event.preventDefault();
    openPage(link.href);
});
window.addEventListener('popstate', () => openPage(location.href, true));
syncReader();
