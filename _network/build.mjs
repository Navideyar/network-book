// Run with node _network/build.mjs. Output stays in the published site tree.
import { readFileSync, writeFileSync, mkdirSync } from 'node:fs';
import { fileURLToPath } from 'node:url';
process.chdir(fileURLToPath(new URL('.', import.meta.url)));
const read = file => readFileSync(file, 'utf8').replace(/\r\n/g, '\n');
const template = read('template.html.inc');
const schema = JSON.parse(read('graph.json'));
const course = schema['@graph'].find(node => node['@type'] === 'Course');
const slugs = JSON.parse(read('chapters.json'));
if (new Set(slugs).size !== slugs.length || slugs.some(s => !/^[a-z0-9-]+$/.test(s))) {
    throw Error('Invalid or duplicate chapter slug');
}
const pages = [{ path: './', label: 'فهرست فصل ها', url: course.url }];
for (const slug of slugs) {
    const content = read('chapters/' + slug + '.html.inc').trimEnd();
    const name = content.match(/<h1>[^:]+:\s*([^<(]+)/)[1].trim().replaceAll('\u200c', ' ');
    const label = 'فصل ' + pages.length.toLocaleString('fa-IR') + ' · ' + name;
    pages.push({ path: slug + '/', url: course.url + slug + '/', name, label, content });
}

function metadata(number) {
    const graph = structuredClone(schema);
    if (!number) return graph;
    const [, , page, trail] = graph['@graph'];
    const { url, name } = pages[number];
    const description = 'در این فصل از جزوه فارسی نتورک پلاس نویدیار، «' + name +
        '» را مطالعه کنید و از فهرست به سایر فصل های آموزش شبکه دسترسی داشته باشید.';
    Object.assign(page, {
        '@id': url + '#page', url, name: name + ' | نتورک پلاس نویدیار', description,
        breadcrumb: { '@id': url + '#breadcrumb' }, mainEntity: { '@id': url + '#lesson' }
    });
    trail['@id'] = page.breadcrumb['@id'];
    trail.itemListElement.push({ '@type': 'ListItem', position: 3, name, item: url });
    graph['@graph'].push({
        '@type': 'LearningResource', '@id': page.mainEntity['@id'], name, description,
        url, inLanguage: 'fa', isPartOf: { '@id': course['@id'] }, position: number
    });
    return graph;
}

for (const [number, item] of pages.entries()) {
    const prefix = number ? '../' : '';
    const link = (i, text = pages[i].label, cls = '') =>
        '<a data-reader href="' + prefix + pages[i].path + '" class="' + cls + '">' + text + '</a>';
    const graph = metadata(number);
    const page = graph['@graph'][2];
    const next = number < slugs.length
        ? link(number + 1, 'فصل بعدی <i class="fas fa-arrow-left"></i>', 'nav-btn')
        : '<button class="nav-btn" disabled>پایان جزوه</button>';
    const content = number ? item.content + '\n            <div class="nav-buttons">' +
        link(number - 1, '<i class="fas fa-arrow-right"></i> ' + (number === 1 ? 'فهرست فصل ها' : 'فصل قبلی'), 'nav-btn') +
        next + '</div>' : [
        '<h1>جزوه نتورک پلاس (<bdi dir="ltr">Network+</bdi>)</h1>',
        '<p>در این وب بوک، از مبانی شبکه و مدل OSI تا عیب یابی و امنیت شبکه را یاد می گیرید. برای شروع، یک فصل را انتخاب کنید.</p>',
        '<nav class="chapter-index" aria-label="فهرست فصل های شبکه">',
        ...pages.slice(1).map(({ name }, i) => link(i + 1,
            '<span>فصل ' + (i + 1).toLocaleString('fa-IR') + '</span>' + name)), '</nav>'
    ].join('\n            ');
    const fields = {
        content, number, url: item.url, title: page.name, description: page.description,
        links: pages.map((_, i) => link(i)).join('\n'),
        graph: JSON.stringify(graph).replaceAll('<', '\\u003c')
    };
    const html = template.replace(/(href|src)="(?!https?:|\{\{)/g, '$1="' + prefix)
        .replace(/\{\{(\w+)\}\}/g, (_, key) => fields[key]);
    const dir = '../network/' + item.path;
    mkdirSync(dir, { recursive: true });
    writeFileSync(dir + 'index.html', html);
}

const sitemap = read('../sitemap.xml').replace(/^  <url><loc>https:\/\/navidyar\.ir\/network\/[^<]+<\/loc><\/url>\n/gm, '');
const entry = page => '  <url><loc>' + page.url + '</loc></url>';
if (!sitemap.includes(entry(pages[0]))) throw Error('Missing course in sitemap');
writeFileSync('../sitemap.xml', sitemap.replace(entry(pages[0]), pages.map(entry).join('\n')));
