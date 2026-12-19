const desktopChapterSelect = document.getElementById('desktopChapterSelect');
const mobileChapterSelect = document.getElementById('mobileChapterSelect');
const networkToc = document.getElementById('networkToc');
const networkTocList = document.getElementById('networkTocList');
const networkTocToggle = document.getElementById('networkTocToggle');
// Resolve persistent controls before pushState changes the document base URL.
for (const link of document.querySelectorAll('a[href], link[href]')) {
    const url = new URL(link.href);
    if (url.protocol === 'file:' && url.pathname.endsWith('/')) url.pathname += 'index.html';
    link.href = url.href;
}
const routes = [...networkTocList.children].map(link => link.href);
const totalChapters = routes.length - 1;
let currentChapter = Number(document.querySelector('main').dataset.chapter);
for (const [i, link] of [...networkTocList.children].entries()) {
    desktopChapterSelect.add(new Option(link.textContent, i));
    mobileChapterSelect.add(new Option(link.textContent.split(' · ')[0], i));
}
networkTocToggle.addEventListener('click', () => {
    networkToc.showModal();
    networkTocToggle.setAttribute('aria-expanded', 'true');
    networkTocList.children[currentChapter].scrollIntoView({ block: 'nearest' });
});
networkToc.addEventListener('close', () => {
    networkTocToggle.setAttribute('aria-expanded', 'false');
    networkTocToggle.focus({ preventScroll: true });
});
networkToc.addEventListener('click', event => {
    if (event.target === networkToc) {
        const bounds = networkToc.getBoundingClientRect();
        if (event.clientX < bounds.left) networkToc.close();
    }
});
window.matchMedia('(max-width: 768px)').addEventListener('change', event => {
    if (!event.matches && networkToc.open) networkToc.close();
});
for (const picker of [desktopChapterSelect, mobileChapterSelect]) {
    picker.addEventListener('change', () => showChapter(Number(picker.value)));
}
const chapterPosition = document.querySelector('.chapter-position');
const chapterMeter = document.querySelector('.chapter-meter');
function updateChapterPicker(chapter) {
    networkTocList.querySelector('[aria-current]')?.removeAttribute('aria-current');
    networkTocList.children[chapter].setAttribute('aria-current', 'location');
    desktopChapterSelect.value = chapter;
    mobileChapterSelect.value = chapter;
    chapterPosition.textContent = chapter === 0 ? 'فهرست فصل ها' : 'فصل ' + chapter.toLocaleString('fa-IR') + ' از ' + totalChapters.toLocaleString('fa-IR');
    chapterMeter.style.setProperty('--position', (100 * chapter / totalChapters) + '%');
}


const mobileNavMore = document.querySelector('.mobile-nav-more');
document.addEventListener('click', event => {
    if (mobileNavMore.open && !mobileNavMore.contains(event.target)) mobileNavMore.open = false;
});
mobileNavMore.addEventListener('keydown', event => {
    if (event.key === 'Escape' && mobileNavMore.open) {
        mobileNavMore.open = false;
        mobileNavMore.querySelector('summary').focus();
    }
});


// ----- پیچیدن همه جدول ها در wrapper اسکرول افقی (بدون تغییر محتوا) -----
function wrapTablesForMobile() {
    document.querySelectorAll('.chapter table').forEach(function(table) {
        // اگر از قبل داخل table-scroll یا div با overflow-x باشد، دوباره نپیچ
        var parent = table.parentElement;
        if (!parent) return;
        if (parent.classList.contains('table-scroll')) return;
        var style = (parent.getAttribute('style') || '').replace(/\s/g, '').toLowerCase();
        if (style.indexOf('overflow-x:auto') !== -1 || style.indexOf('overflow-x:scroll') !== -1) return;

        var wrap = document.createElement('div');
        wrap.className = 'table-scroll';
        parent.insertBefore(wrap, table);
        wrap.appendChild(table);
    });
}

function syncReader() {
    wrapTablesForMobile();
    updateChapterPicker(currentChapter);
    for (const layout of ['desktop', 'mobile']) {
        document.getElementById(layout + 'PrevBtn').disabled = currentChapter <= 1;
        document.getElementById(layout + 'NextBtn').disabled = currentChapter === totalChapters;
    }
}
syncReader();

let pending;
async function showChapter(number, fromHistory = false) {
    const url = routes[number];
    if (!url) return;
    pending?.abort();
    networkToc.close();
    mobileNavMore.open = false;
    if (number === currentChapter && new URL(url).pathname === location.pathname) {
        syncReader();
        return;
    }
    if (location.protocol === 'file:') return location.assign(url);
    const request = new AbortController();
    pending = request;
    document.querySelector('main').setAttribute('aria-busy', 'true');
    try {
        const response = await fetch(url, { signal: request.signal });
        if (!response.ok) throw Error('Chapter unavailable');
        const html = await response.text();
        if (request.signal.aborted) return;
        const doc = new DOMParser().parseFromString(html, 'text/html');
        const main = doc.querySelector('main[data-chapter]');
        if (Number(main?.dataset.chapter) !== number) throw Error('Unexpected chapter');
        if (!fromHistory) history.pushState(null, '', url);
        document.title = doc.title;
        for (const selector of ['link[rel="canonical"]', 'meta[name="description"]',
            'meta[property="og:title"]', 'meta[property="og:url"]', 'meta[property="og:description"]',
            'script[type="application/ld+json"]']) {
            document.querySelector(selector).replaceWith(doc.querySelector(selector));
        }
        document.querySelector('main').replaceWith(main);
        currentChapter = number;
        syncReader();
        main.focus({ preventScroll: true });
        window.scrollTo(0, 0);
    } catch (error) {
        if (request.signal.aborted) return;
        if (fromHistory) location.reload();
        else location.assign(url);
    } finally {
        if (pending === request) document.querySelector('main').removeAttribute('aria-busy');
    }
}
document.addEventListener('click', event => {
    const link = event.target.closest('a[data-reader]');
    if (!link || event.defaultPrevented || event.button || event.ctrlKey || event.metaKey ||
        event.shiftKey || event.altKey || location.protocol === 'file:') return;
    const number = routes.indexOf(link.href);
    if (number < 0) return;
    event.preventDefault();
    showChapter(number);
});
window.addEventListener('popstate', () => {
    const path = location.pathname.replace(/index\.html$/, '');
    const number = routes.findIndex(url => new URL(url).pathname === path);
    if (number < 0) location.reload();
    else showChapter(number, true);
});
function navigateChapter(direction) {
    const newChapter = currentChapter + direction;
    if (newChapter >= 1 && newChapter <= totalChapters) {
        showChapter(newChapter);
    }
}

const currentTheme = localStorage.getItem('theme') || 'light';
document.documentElement.setAttribute('data-theme', currentTheme);
updateThemeUI(currentTheme);

function toggleTheme() {
    const html = document.documentElement;
    const isDark = html.getAttribute('data-theme') === 'dark';
    const newTheme = isDark ? 'light' : 'dark';
    html.setAttribute('data-theme', newTheme);
    localStorage.setItem('theme', newTheme);
    updateThemeUI(newTheme);
}

function updateThemeUI(theme) {
    document.querySelectorAll('.navbar .theme-icon, .bottom-nav .theme-icon').forEach(icon => {
        icon.classList.toggle('fa-sun', theme === 'dark');
        icon.classList.toggle('fa-moon', theme !== 'dark');
    });
}
