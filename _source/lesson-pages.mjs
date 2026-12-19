import { readFileSync } from 'node:fs';

export function createLessonPages(source, { id, title, intro, brand, firstChapter }) {
    const read = file => readFileSync(new URL(file, source), 'utf8');
    const course = JSON.parse(read('course.json'));
    const schema = JSON.parse(read('schema.json'));
    const template = read('template.html.inc');
    const base = schema['@graph'][2].url;
    const index = { path: '', id: 'index' };
    const chapters = course.map((chapter, number) => ({
        ...chapter, number: number + firstChapter, path: chapter.slug + '/',
        sections: chapter.sections.map(lesson => ({
            ...lesson, chapter, path: chapter.slug + '/' + lesson.slug + '/'
        }))
    }));
    const lessons = chapters.flatMap(chapter => chapter.sections);
    const pages = [index, ...chapters, ...lessons];
    for (const page of pages) page.url = base + page.path;

    const escape = text => text.replaceAll('&', '&amp;').replaceAll('<', '&lt;')
        .replaceAll('>', '&gt;').replaceAll('"', '&quot;');

    function render(page) {
        const root = '../'.repeat(page.path.split('/').length);
        const href = item => root + id + '/' + item.path;
        const link = (item, title, css = '') =>
            '<a data-reader href="' + href(item) + '"' + (css ? ' class="' + css + '"' : '') + '>' + title + '</a>';

        const toc = link(index, 'فهرست فصل ها', 'course-index-link') + chapters.map((chapter, chapterIndex) =>
            '<details class="toc-chapter" name="course-toc"><summary><span class="chapter-num">' +
            escape(chapter.badge) + '</span><span>' + escape(chapter.title) + '</span></summary>' +
            '<ul class="toc-sections">' +
            chapter.sections.map(lesson => (lesson.exercise ? '<li class="toc-practice">' : '<li>') + '<a data-reader data-lesson="' + lesson.id +
                '" data-chapter-index="' + chapterIndex + '" data-chapter-number="' + chapter.number +
                '" data-chapter-title="' + escape(chapter.title) +
                '" href="' + href(lesson) + '">' + (lesson.exercise ? '<i class="fas fa-dumbbell"></i> ' : '') + escape(lesson.title) + '</a></li>').join('') +
            '</ul></details>').join('\n');

        const lessonList = chapter => '<ol class="lesson-index">' +
            chapter.sections.map((lesson, i) => '<li>' + link(lesson,
                '<span>' + (i + 1).toLocaleString('fa-IR') + '</span><bdi>' + escape(lesson.title) + '</bdi>') +
                '</li>').join('') + '</ol>';

        let body;
        if (page.chapter) {
            const i = lessons.indexOf(page);
            const previous = lessons[i - 1];
            const next = lessons[i + 1];
            body = read('lessons/' + page.id + '.html.inc') + '<div class="nav-buttons">' +
                (previous ? link(previous, '<i class="fas fa-arrow-right"></i> بخش قبلی', 'nav-btn') :
                    '<button class="nav-btn" disabled>بخش قبلی</button>') +
                (next ? link(next, 'بخش بعدی <i class="fas fa-arrow-left"></i>', 'nav-btn') :
                    '<button class="nav-btn" disabled>پایان</button>') + '</div>';
        } else if (page === index) {
            body = '<div class="section-header"><div><h1>' + title + '</h1>' +
                '<p>' + intro + '</p></div></div>' +
                '<nav class="chapter-list" aria-label="فصل های دوره">' + chapters.map(chapter => {
                    const chapterTitle = escape(chapter.title);
                    const start = '<span class="chapter-num">' + chapter.badge + '</span>' + chapterTitle;
                    return '<div class="chapter-row">' + link(chapter.sections[0], start, 'chapter-start') +
                        '<details name="lesson-menu"><summary aria-label="جلسه های ' + chapterTitle + '">' +
                        chapter.sections.length.toLocaleString('fa-IR') + ' جلسه</summary>' +
                        lessonList(chapter) + link(chapter, 'معرفی فصل', 'chapter-about') + '</details></div>';
                }).join('') + '</nav>';
        } else {
            body = '<div class="section-header"><div><h1>' + escape(page.title) +
                '</h1><p>' + escape(page.description) + '</p></div></div>' + lessonList(page) +
                '<div class="nav-buttons">' + link(index, 'فهرست فصل ها', 'nav-btn') + '</div>';
        }

        const graph = structuredClone(schema);
        const [, , info, trail, courseInfo] = graph['@graph'];
        const { url } = page;
        if (page !== index) {
            const name = (page.seoTitle || page.title).replaceAll('\u200c', ' ');
            const type = page.chapter ? 'LearningResource' : 'CollectionPage';
            const parent = page.chapter ? base + chapters.find(ch => ch.id === page.chapter.id).path : base;
            const { description } = page;
            Object.assign(info, {
                '@id': url + '#page', '@type': page.chapter ? 'WebPage' : type,
                url, name: name + ' | ' + brand, description,
                breadcrumb: { '@id': url + '#breadcrumb' },
                isPartOf: { '@id': parent + '#page' }
            });
            trail['@id'] = url + '#breadcrumb';
            if (page.chapter) {
                trail.itemListElement.push({ '@type': 'ListItem', position: 3, name: page.chapter.title, item: parent });
                info.mainEntity = { '@id': url + '#lesson' };
                graph['@graph'].push({
                    '@type': type, '@id': url + '#lesson', name, url, description, inLanguage: 'fa',
                    isPartOf: { '@id': courseInfo['@id'] }
                });
            }
            trail.itemListElement.push({ '@type': 'ListItem', position: trail.itemListElement.length + 1, name, item: url });
        }

        return {
            template, graph, escape,
            fields: { root, toc, page: page.id, content: '<div class="section active" id="' + page.id + '">' + body + '</div>' }
        };
    }

    const redirects = lessons.filter(lesson => lesson.previousSlug).map(lesson => {
        const path = lesson.chapter.slug + '/' + lesson.previousSlug + '/';
        const target = '../' + lesson.slug + '/';
        const html = `<!doctype html>
<html lang="fa" dir="rtl">
<head>
<meta charset="utf-8">
<meta name="viewport" content="width=device-width, initial-scale=1">
<title>${escape(lesson.seoTitle)}</title>
<link rel="canonical" href="${base + lesson.path}">
<meta http-equiv="refresh" content="0; url=${target}">
</head>
<body><a href="${target}">باز کردن جلسه</a></body>
</html>
`;
        return { path, html };
    });
    return { pages, render, redirects };
}
