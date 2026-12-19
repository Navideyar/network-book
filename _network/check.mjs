// Check the generated pages using only Node's standard library.
import { readFileSync, existsSync } from 'node:fs';
import { fileURLToPath } from 'node:url';
import assert from 'node:assert/strict';
process.chdir(fileURLToPath(new URL('../', import.meta.url)));
const read = file => readFileSync(file, 'utf8').replace(/\r\n/g, '\n');
const slugs = JSON.parse(read('_network/chapters.json'));
const sitemap = read('sitemap.xml');
const titles = new Set(), descriptions = new Set();
const base = 'https://navidyar.ir';
for (const [i, slug] of ['', ...slugs].entries()) {
    const path = '/network/' + (slug ? slug + '/' : '');
    const html = read('.' + path + 'index.html');
    function one(pattern) {
        const matches = [...html.matchAll(pattern)];
        assert.equal(matches.length, 1, path + ' ' + pattern);
        return matches[0][1];
    }
    const url = one(/<link rel="canonical" href="([^"]+)"/g);
    assert.equal(url, base + path);
    assert.equal(sitemap.split('<loc>' + url + '</loc>').length, 2);
    const title = one(/<title>(.+?)<\/title>/g);
    const description = one(/name="description" content="([^"]+)"/g);
    titles.add(title);
    descriptions.add(description);
    one(/<h1>(.*?)<\/h1>/g);
    const graph = JSON.parse(one(/application\/ld\+json">(.+?)<\/script>/g))['@graph'];
    const page = graph.find(node => node['@type'] === 'WebPage');
    assert.equal(page.url, url);
    assert.equal(page.name, title);
    assert.equal(page.description, description);
    assert.equal(graph.find(node => node['@type'] === 'BreadcrumbList').itemListElement.at(-1).item, url);
    if (slug) {
        assert.equal(graph.find(node => node['@type'] === 'LearningResource').position, i);
        assert(html.includes(read('_network/chapters/' + slug + '.html.inc').trimEnd()));
    }
    for (const [, href] of html.matchAll(/(?:href|src)="([^"]+)"/g)) {
        const target = new URL(href, url);
        if (target.origin !== base) continue;
        const file = '.' + target.pathname + (target.pathname.endsWith('/') ? 'index.html' : '');
        assert(existsSync(file), path + ' -> ' + file);
    }
}
assert.equal(titles.size, slugs.length + 1);
assert.equal(descriptions.size, titles.size);
console.log('Verified ' + titles.size + ' pages, content, metadata, links and sitemap.');
