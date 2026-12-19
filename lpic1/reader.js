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
// ۲۶-۸ – تغییر تم (روشن/تاریک) و ذخیره در localStorage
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

// بارگذاری تم ذخیره‌شده
const savedTheme = localStorage.getItem('theme') || 'light';
document.documentElement.setAttribute('data-theme', savedTheme);
updateThemeIcon(savedTheme);

// ============================================================
// ۲۶-۹ – عملکرد کوئیزها (انتخاب گزینه و نمایش پاسخ)
// ============================================================
function selectOption(btn) {
    const parent = btn.parentElement;
    // حذف انتخاب از سایر گزینه‌ها
    parent.querySelectorAll('button').forEach(b => b.classList.remove('selected'));
    btn.classList.add('selected');
    // نمایش پاسخ
    parent.nextElementSibling.classList.add('show');
}

// ============================================================
// ۲۶-۱۰ – به‌روزرسانی نوار پیشرفت هنگام اسکرول
// ============================================================
window.onscroll = function() {
    const scroll = document.documentElement.scrollTop || document.body.scrollTop;
    const height = document.documentElement.scrollHeight - document.documentElement.clientHeight;
    document.getElementById('progressBar').style.width = (height > 0 ? (scroll / height * 100) : 0) + '%';
};

// ============================================================
// ۲۶-۱۱ – کنترل با صفحه‌کلید (Esc بستن سایدبار، فلش‌ها برای ناوبری)
// ============================================================
document.addEventListener('keydown', (e) => {
    if (e.key === 'Escape') closeSidebar();
    if (e.defaultPrevented || e.altKey || e.ctrlKey || e.metaKey || e.shiftKey || sidebar.classList.contains('open') ||
        e.target.closest('button, a, summary, select, input, textarea, [contenteditable]')) return;
    if (e.key === 'ArrowLeft') goToNext();   // در RTL چپ به معنای بعدی است
    if (e.key === 'ArrowRight') goToPrev();  // راست به معنای قبلی
});

// ============================================================
// ۲۶-۱۲ – بسته‌بندی جدول‌ها برای اسکرول افقی روی موبایل (بدون حذف محتوا)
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
// ۲۶-۱۳ – مقداردهی اولیه: ساخت TOC، بخش‌ها و نمایش بخش اول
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

function syncReader() {
    wrapTables();
    const main = document.getElementById('mainContent');
    const active = entries.find(link => routePath(link.href) === routePath(activeUrl));
    currentIndex = allSections.findIndex(lesson => lesson.id === main.dataset.page);
    overview = currentIndex < 0;
    if (overview) {
        const first = active?.closest('.toc-chapter')?.querySelector('[data-lesson]');
        currentIndex = first ? allSections.findIndex(lesson => lesson.id === first.dataset.lesson) : 0;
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
        main.replaceWith(content);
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
