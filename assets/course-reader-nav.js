function setupCourseReaderNavigation(sections, showSection, unit = 'فصل') {
    const firstSectionByChapter = new Map();
    sections.forEach((section, index) => {
        if (!firstSectionByChapter.has(section.chapterIndex)) {
            firstSectionByChapter.set(section.chapterIndex, index);
        }
    });

    const firstSections = [...firstSectionByChapter.values()];
    const chapterPositions = new Map([...firstSectionByChapter.keys()].map((key, index) => [key, index]));
    const chapterNumber = number => number.toLocaleString('fa-IR');
    const chapterTotal = chapterNumber(firstSections.length);
    const controls = [...document.querySelectorAll('.reader-chapter-controls')];
    const label = document.querySelector('.reader-chapter-label');
    const meter = document.querySelector('.reader-chapter-meter');

    let activeChapter = 0;
    for (const control of controls) {
        const picker = control.querySelector('select');
        const previous = control.querySelector('[data-chapter-step="-1"]');
        const next = control.querySelector('[data-chapter-step="1"]');
        const desktop = control.classList.contains('reader-desktop-controls');
        firstSections.forEach((sectionIndex, index) => {
            const number = unit + ' ' + chapterNumber(index + 1);
            const title = sections[sectionIndex].chapterTitle;
            picker.add(new Option(desktop && title ? number + ' · ' + title : number, index));
        });
        picker.addEventListener('change', () => showSection(firstSections[Number(picker.value)]));
        previous.addEventListener('click', () => showSection(firstSections[activeChapter - 1]));
        next.addEventListener('click', () => showSection(firstSections[activeChapter + 1]));
    }

    const mobileMenu = document.querySelector('.reader-mobile-nav details');
    document.addEventListener('click', event => {
        if (!mobileMenu.contains(event.target)) mobileMenu.open = false;
    });
    mobileMenu.addEventListener('keydown', event => {
        if (event.key === 'Escape' && mobileMenu.open) {
            event.preventDefault();
            mobileMenu.open = false;
            mobileMenu.querySelector('summary').focus();
        }
    });
    mobileMenu.querySelector('[data-reader-toc]')?.addEventListener('click', () => {
        mobileMenu.open = false;
        document.getElementById('sidebarClose').focus();
    });
    document.documentElement.classList.add('reader-nav-ready');

    return section => {
        activeChapter = chapterPositions.get(section.chapterIndex);
        for (const control of controls) {
            control.querySelector('select').value = activeChapter;
            control.querySelector('[data-chapter-step="-1"]').disabled = activeChapter === 0;
            control.querySelector('[data-chapter-step="1"]').disabled = activeChapter === firstSections.length - 1;
        }
        label.textContent = unit + ' ' + chapterNumber(activeChapter + 1) + ' از ' + chapterTotal;
        meter.style.setProperty('--chapter-position', ((activeChapter + 1) * 100 / firstSections.length) + '%');
    };
}
