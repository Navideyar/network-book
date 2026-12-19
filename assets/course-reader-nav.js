function createReaderAccordion(picker, groups, showSection) {
    const accordion = document.createElement('details');
    accordion.className = 'reader-accordion';
    const trigger = document.createElement('summary');
    trigger.className = 'reader-accordion-trigger';
    trigger.setAttribute('aria-label', picker.getAttribute('aria-label'));
    const label = picker.parentElement.querySelector('.reader-chapter-label');
    const title = document.createElement('span');
    title.className = 'reader-accordion-title';
    trigger.append(label || title);
    const meter = picker.parentElement.querySelector('.reader-chapter-meter');
    if (meter) trigger.append(meter);

    const panel = document.createElement('div');
    panel.className = 'reader-accordion-panel';
    const entries = new Map();
    const chapters = [];

    for (const { heading, options } of groups) {
        const chapter = document.createElement('details');
        chapter.className = 'reader-accordion-chapter';
        const headingElement = document.createElement('summary');
        headingElement.textContent = heading;
        chapter.append(headingElement);
        for (const { index, text } of options) {
            const entry = document.createElement('button');
            entry.type = 'button';
            entry.textContent = text;
            entry.addEventListener('click', () => {
                accordion.open = false;
                trigger.focus();
                showSection(index);
            });
            chapter.append(entry);
            entries.set(index, { entry, text });
        }
        chapter.addEventListener('toggle', () => {
            if (chapter.open) {
                chapters.forEach(other => { if (other !== chapter) other.open = false; });
            }
        });
        chapters.push(chapter);
        panel.append(chapter);
    }

    accordion.append(trigger, panel);
    picker.replaceWith(accordion);
    accordion.addEventListener('toggle', () => {
        if (!accordion.open) chapters.forEach(chapter => { chapter.open = false; });
    });
    document.addEventListener('click', event => {
        if (accordion.open && !accordion.contains(event.target)) accordion.open = false;
    });
    accordion.addEventListener('keydown', event => {
        if (event.key === 'Escape' && accordion.open) {
            event.preventDefault();
            accordion.open = false;
            trigger.focus();
        }
    });

    let active;
    return index => {
        active?.removeAttribute('aria-current');
        const { entry, text } = entries.get(index);
        entry.setAttribute('aria-current', 'location');
        active = entry;
        title.textContent = text;
    };
}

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
    const chapterNumbers = chapters.map(([first], index) => sections[first].chapterNumber ?? index + 1);
    const total = chapterNumbers.at(-1);
    const chapterTotal = chapterNumber(total);
    const controls = [...document.querySelectorAll('.reader-chapter-controls')];
    const hasSessions = chapters.some(chapter => chapter.length > 1);
    let activeSection = 0;
    let overview = false;
    const updatePickers = [];
    for (const control of controls) {
        const picker = control.querySelector('select');
        const previous = control.querySelector('[data-chapter-step="-1"]');
        const next = control.querySelector('[data-chapter-step="1"]');
        const desktop = control.classList.contains('reader-desktop-controls');
        const groups = chapters.map((sectionIndexes, index) => {
            const ordinal = chapterNumbers[index];
            const number = ordinal === 0 ? 'مقدمه' : unit + ' ' + chapterNumber(ordinal);
            const first = sectionIndexes[0];
            const title = sections[first].chapterTitle;
            const heading = title && title !== number ? number + ' · ' + title : number;
            const options = sectionIndexes.map((sectionIndex, position) => {
                const sectionTitle = sections[sectionIndex].title || sections[sectionIndex].chapterTitle;
                const text = sectionIndexes.length > 1
                    ? chapterNumber(position + 1) + ' · ' + (sectionTitle || 'بخش')
                    : sectionTitle || number;
                return { index: sectionIndex, text };
            });
            return { heading, number, options };
        });
        const reviewHeading = picker.dataset.readerAccordion;
        if (reviewHeading || hasSessions) {
            const accordionGroups = reviewHeading
                ? [{ heading: reviewHeading, options: groups.flatMap(group => group.options) }]
                : groups;
            updatePickers.push(createReaderAccordion(picker, accordionGroups, showSection));
        } else {
            groups.forEach(({ heading, number, options }) => {
                picker.add(new Option(desktop ? heading : number, options[0].index));
            });
            picker.addEventListener('change', () => showSection(Number(picker.value)));
            updatePickers.push(index => { picker.value = index; });
        }
        if (hasSessions && unit === 'فصل') {
            previous.setAttribute('aria-label', 'جلسه قبلی');
            next.setAttribute('aria-label', 'جلسه بعدی');
        }
        previous.addEventListener('click', () => showSection(activeSection - 1));
        next.addEventListener('click', () => showSection(activeSection + (overview ? 0 : 1)));
    }

    const label = document.querySelector('.reader-chapter-label');
    const meter = document.querySelector('.reader-chapter-meter');
    const mobileMenu = document.querySelector('.reader-mobile-nav > details');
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

    return (section, { isOverview = false, overviewLabel } = {}) => {
        overview = isOverview;
        const activeChapter = chapterPositions.get(section.chapterIndex);
        activeSection = sectionPositions.get(section);
        updatePickers.forEach(update => update(activeSection));
        for (const control of controls) {
            control.querySelector('[data-chapter-step="-1"]').disabled = activeSection === 0;
            control.querySelector('[data-chapter-step="1"]').disabled = !overview && activeSection === sections.length - 1;
        }
        const ordinal = chapterNumbers[activeChapter];
        label.textContent = overviewLabel || (ordinal === 0 ? 'مقدمه' : unit + ' ' + chapterNumber(ordinal) + ' از ' + chapterTotal);
        meter.style.setProperty('--chapter-position', (ordinal * 100 / total) + '%');
    };
}
