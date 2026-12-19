#!/bin/bash
set -euo pipefail

destination=${1:?Pass the domain document root}
test -d "$destination"
cd -- "$(dirname -- "${BASH_SOURCE[0]}")/.."

# Stage committed public files before touching the document root.
staging=$(mktemp -d)
trap 'rm -rf -- "$staging"' EXIT

git archive --format=tar HEAD -- \
    index.html robots.txt sitemap.xml assets roadmaps tutorial-web-book \
    network network-exercises network-protocols finall-quiz-network \
    lpic1 lpic1-review lpic1-exercises finall-quiz-lpic1 \
    python python-exercises finall-quiz-python ceh mcsa \
    | tar -xf - -C "$staging"

# Keep server-managed files and any existing paths outside the archive.
cp -R -- "$staging"/. "$destination"/
