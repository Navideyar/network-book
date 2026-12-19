import { readFileSync, writeFileSync, mkdirSync } from 'node:fs';
import { fileURLToPath } from 'node:url';
process.chdir(fileURLToPath(new URL('.', import.meta.url)));

const read = file => readFileSync(file, 'utf8');
const course = JSON.parse(read('course.json'));
const schema = JSON.parse(read('schema.json'));
const template = read('template.html.inc');
const base = schema['@graph'][2].url;
const index = { path: '', id: 'index' };
const chapters = course.map((chapter, number) => ({
    ...chapter, number, path: chapter.slug + '/',
    sections: chapter.sections.map(lesson => ({
        ...lesson, chapter, path: chapter.slug + '/' + lesson.slug + '/'
    }))
}));
const lessons = chapters.flatMap(chapter => chapter.sections);
const pages = [index, ...chapters, ...lessons];
if (new Set(pages.map(page => page.path)).size !== pages.length) throw Error('Duplicate route');

const escape = text => text.replaceAll('&', '&amp;').replaceAll('<', '&lt;')
    .replaceAll('>', '&gt;').replaceAll('"', '&quot;');

for (const page of pages) {
    const root = '../'.repeat(page.path.split('/').length);
    const href = item => root + 'lpic1/' + item.path;
    const link = (item, title, css = '') =>
        '<a data-reader href="' + href(item) + '"' + (css ? ' class="' + css + '"' : '') + '>' + title + '</a>';

    const toc = link(index, 'فهرست فصل ها', 'course-index-link') + chapters.map((chapter, chapterIndex) =>
        '<details class="toc-chapter" name="course-toc"><summary><span class="chapter-num">' +
        escape(chapter.badge) + '</span><span>' + escape(chapter.title) + '</span></summary>' +
        '<ul class="toc-sections"><li>' + link(chapter, 'فهرست جلسه های این فصل') + '</li>' +
        chapter.sections.map(lesson => '<li><a data-reader data-lesson="' + lesson.id +
            '" data-chapter-index="' + chapterIndex + '" data-chapter-number="' + chapter.number +
            '" data-chapter-title="' + escape(chapter.title) +
            '" href="' + href(lesson) + '">' + escape(lesson.title) + '</a></li>').join('') +
        '</ul></details>').join('\n');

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
    } else {
        const isIndex = page === index;
        body = '<div class="section-header"><div><h1>' +
            (isIndex ? 'جزوه لینوکس <bdi dir="ltr">LPIC-1</bdi>' : escape(page.title)) +
            '</h1><p>' + (isIndex ? 'یک فصل را برای دیدن جلسه های آن انتخاب کنید.' :
                escape(page.description)) + '</p></div></div>' +
            '<ul class="lesson-index">' +
            (isIndex ? chapters : page.sections).map(item =>
                '<li>' + link(item, escape(item.title)) + '</li>').join('') + '</ul>' +
            (isIndex ? '' : '<div class="nav-buttons">' + link(index, 'فهرست فصل ها', 'nav-btn') + '</div>');
    }

    const graph = structuredClone(schema);
    const [, , info, trail, courseInfo] = graph['@graph'];
    const url = base + page.path;
    if (page !== index) {
        const name = (page.seoTitle || page.title).replaceAll('\u200c', ' ');
        const type = page.chapter ? 'LearningResource' : 'CollectionPage';
        const parent = page.chapter ? base + chapters.find(ch => ch.id === page.chapter.id).path : base;
        const { description } = page;
        Object.assign(info, {
            '@id': url + '#page', '@type': page.chapter ? 'WebPage' : type,
            url, name: name + ' | لینوکس LPIC-1 نویدیار', description,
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

    const fields = {
        root, toc, page: page.id, content: '<div class="section active" id="' + page.id + '">' + body + '</div>',
        title: escape(info.name), description: escape(info.description), url,
        graph: JSON.stringify(graph).replaceAll('<', '\\u003c')
    };
    const dir = '../lpic1/' + page.path;
    mkdirSync(dir, { recursive: true });
    writeFileSync(dir + 'index.html', template.replace(/\{\{(\w+)\}\}/g, (_, field) => fields[field]));
}

for (const lesson of lessons.filter(lesson => lesson.previousSlug)) {
    const dir = '../lpic1/' + lesson.chapter.slug + '/' + lesson.previousSlug + '/';
    const target = '../' + lesson.slug + '/';
    mkdirSync(dir, { recursive: true });
    writeFileSync(dir + 'index.html', `<!doctype html>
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
`);
}

const sitemapFile = '../sitemap.xml';
const sitemap = read(sitemapFile).replace(/\r\n/g, '\n')
    .replace(/^  <url><loc>https:\/\/navidyar\.ir\/lpic1\/[^<]+<\/loc><\/url>\n/gm, '');
const entry = page => '  <url><loc>' + base + page.path + '</loc></url>';
if (!sitemap.includes(entry(index))) throw Error('Missing LPIC-1 sitemap entry');
writeFileSync(sitemapFile, sitemap.replace(entry(index), pages.map(entry).join('\n')));
