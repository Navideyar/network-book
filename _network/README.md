# Network+ reader

Edit the lesson fragments in `_network/chapters/`. Keep the existing file names stable because each name is a public URL. Use `chapters.json` to set the order. The shared HTML and metadata live in `template.html.inc` and `graph.json`. Edit the shared styles and behavior directly in `network/reader.css` and `network/reader.js`.

From the repository root, use Node.js 20 or newer. No packages are required.

```sh
node build.mjs
node _network/check.mjs
```

The shared build generates Network+ and LPIC-1 pages and updates the sitemap. Run `node build.mjs network` to build Network+ on its own or `node build.mjs lpic1` for LPIC-1. The original course build commands also work. Keep the generated pages in Git and publish the existing website tree. The build source directories are unnecessary on the web server.

For a local preview run `python -m http.server 8000 --bind 127.0.0.1` from the repository root and open http://127.0.0.1:8000/network/. Check direct chapter loads, controls, browser history and the mobile drawer after layout changes.
