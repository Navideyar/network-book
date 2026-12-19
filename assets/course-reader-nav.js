function setupCourseReaderNavigation(sections, showSection, unit = 'فصل') {
    const sectionsByChapter = new Map();
    const sectionPositions = new Map();
    sections.forEach((section, index) => {
        if (!sectionsByChapter.has(section.chapterIndex)) {
            sectionsByChapter.set(section.chapterIndex, []);
        }
        sectionsByChapter.get(section.chapterIndex).push(index);
        sectionPositions.set(section, index);
    });

    const chapters = [...sectionsByChapter.values()];
    const chapterPositions = new Map([...sectionsByChapter.keys()].map((key, index) => [key, index]));
    const chapterNumber = number => number.toLocaleString('fa-IR');
    const chapterTotal = chapterNumber(chapters.length);
    const controls = [...document.querySelectorAll('.reader-chapter-controls')];
    const label = document.querySelector('.reader-chapter-label');
    const meter = document.querySelector('.reader-chapter-meter');

    let activeChapter = 0;
    for (const control of controls) {
        const picker = control.querySelector('select');
        const previous = control.querySelector('[data-chapter-step="-1"]');
        const next = control.querySelector('[data-chapter-step="1"]');
        const desktop = control.classList.contains('reader-desktop-controls');
        chapters.forEach((sectionIndexes, index) => {
            const number = unit + ' ' + chapterNumber(index + 1);
            const first = sectionIndexes[0];
            const title = sections[first].chapterTitle;
            const heading = title ? number + ' · ' + title : number;
            if (sectionIndexes.length === 1) {
                picker.add(new Option(desktop ? heading : number, first));
                return;
            }

            const group = document.createElement('optgroup');
            group.label = heading;
            sectionIndexes.forEach((sectionIndex, position) => {
                const sectionNumber = chapterNumber(index + 1) + '٫' + chapterNumber(position + 1);
                const sectionTitle = sections[sectionIndex].title;
                const optionLabel = sectionTitle ? sectionNumber + ' · ' + sectionTitle : 'بخش ' + sectionNumber;
                group.append(new Option(optionLabel, sectionIndex));
            });
            picker.append(group);
        });
        picker.addEventListener('change', () => showSection(Number(picker.value)));
        previous.addEventListener('click', () => showSection(chapters[activeChapter - 1][0]));
        next.addEventListener('click', () => showSection(chapters[activeChapter + 1][0]));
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
            control.querySelector('select').value = sectionPositions.get(section);
            control.querySelector('[data-chapter-step="-1"]').disabled = activeChapter === 0;
            control.querySelector('[data-chapter-step="1"]').disabled = activeChapter === chapters.length - 1;
        }
        label.textContent = unit + ' ' + chapterNumber(activeChapter + 1) + ' از ' + chapterTotal;
        meter.style.setProperty('--chapter-position', ((activeChapter + 1) * 100 / chapters.length) + '%');
    };
}
