import { mkdirSync, readFileSync, writeFileSync } from 'node:fs';

const site = new URL('../', import.meta.url);
const courses = {
    network: new URL('../_network/pages.mjs', import.meta.url),
    lpic1: new URL('../_lpic1/pages.mjs', import.meta.url),
    python: new URL('../_python/pages.mjs', import.meta.url)
};

function renderTemplate(template, fields) {
    return template.replace(/\{\{(\w+)\}\}/g, (_, field) => {
        if (!Object.hasOwn(fields, field)) throw Error('Missing template field: ' + field);
        return fields[field];
    });
}

export async function buildCourses(requested = Object.keys(courses)) {
    const sitemapFile = new URL('sitemap.xml', site);
    let sitemap = readFileSync(sitemapFile, 'utf8').replace(/\r\n/g, '\n');
    const files = new Map();
    for (const id of new Set(requested)) {
        if (!Object.hasOwn(courses, id)) throw Error('Unknown course: ' + id);
        const { pages, render, redirects = [] } = await import(courses[id]);
        const base = pages[0].url;
        const entries = [];
        for (const page of pages) {
            const { path, url } = page;
            if (!/^(?:[a-z0-9-]+\/)*$/.test(path) || url !== base + path) {
                throw Error('Invalid page route: ' + id + '/' + path);
            }
            const { template, fields, graph, escape = value => value } = render(page);
            const info = graph['@graph'][2];
            const html = renderTemplate(template, {
                ...fields, url, title: escape(info.name), description: escape(info.description),
                graph: JSON.stringify(graph).replaceAll('<', '\\u003c')
            });
            addFile(id, path, html);
            entries.push('  <url><loc>' + url + '</loc></url>');
        }
        for (const { path, html } of redirects) addFile(id, path, html);

        const baseEntry = entries[0];
        if (!sitemap.includes(baseEntry)) throw Error('Missing sitemap entry: ' + base);
        sitemap = sitemap.split('\n').filter(line => {
            const url = line.match(/^  <url><loc>([^<]+)<\/loc><\/url>$/)?.[1];
            return !url?.startsWith(base) || url === base;
        }).join('\n').replace(baseEntry, entries.join('\n'));
    }

    for (const [path, html] of files) {
        const directory = new URL(path, site);
        mkdirSync(directory, { recursive: true });
        writeFileSync(new URL('index.html', directory), html);
    }
    writeFileSync(sitemapFile, sitemap);
    console.log('Generated ' + files.size + ' pages for ' + requested.join(', '));

    function addFile(id, path, html) {
        if (!/^(?:[a-z0-9-]+\/)*$/.test(path)) throw Error('Invalid output route: ' + path);
        const directory = id + '/' + path;
        if (files.has(directory)) throw Error('Duplicate output route: ' + directory);
        files.set(directory, html);
    }
}
