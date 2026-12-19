import { readFileSync } from 'node:fs';

const read = file => readFileSync(new URL(file, import.meta.url), 'utf8').replace(/\r\n/g, '\n');
const template = read('template.html.inc');
const schema = JSON.parse(read('graph.json'));
const course = schema['@graph'].find(node => node['@type'] === 'Course');
const slugs = JSON.parse(read('chapters.json'));
if (new Set(slugs).size !== slugs.length || slugs.some(s => !/^[a-z0-9-]+$/.test(s))) {
    throw Error('Invalid or duplicate chapter slug');
}
export const pages = [{ path: '', label: 'فهرست فصل ها', url: course.url }];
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

export function render(item) {
    const number = pages.indexOf(item);
    const prefix = number ? '../' : '';
    const link = (i, text = pages[i].label, cls = '') =>
        '<a data-reader href="' + prefix + (pages[i].path || './') + '" class="' + cls + '">' + text + '</a>';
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
    return {
        template: template.replace(/(href|src)="(?!https?:|\{\{)/g, '$1="' + prefix),
        graph,
        fields: { content, number, links: pages.map((_, i) => link(i)).join('\n') }
    };
}
