# Network+ reader

Edit the lesson fragments in `_network/chapters/`. Keep the existing file names stable because each name is a public URL. Use `chapters.json` to set the order. The shared HTML and metadata live in `template.html.inc` and `graph.json`. Edit the shared styles and behavior directly in `network/reader.css` and `network/reader.js`.

From the repository root, use Node.js 20 or newer. No packages are required.

```sh
node _network/build.mjs
node _network/check.mjs
```

The build writes the course index, chapter pages and sitemap entries in place. Keep these generated files in Git. Publish the entire existing website tree including `network/`, `assets/` and `sitemap.xml`. The source directory `_network/` is unnecessary on the web server. Other courses keep their original structure.

For a local preview run `python -m http.server 8000 --bind 127.0.0.1` from the repository root and open http://127.0.0.1:8000/network/. Check direct chapter loads, controls, browser history and the mobile drawer after layout changes.
