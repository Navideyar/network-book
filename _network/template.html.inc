<!DOCTYPE html>
<html lang="fa" dir="rtl">
<head>
    <link rel="icon" type="image/png" sizes="96x96" href="../assets/favicon.png">
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0, viewport-fit=cover">
    <title>{{title}}</title>
    <meta name="description" content="{{description}}">
    <link rel="canonical" href="{{url}}">
    <meta property="og:site_name" content="نویدیار">
    <meta property="og:locale" content="fa_IR">
    <meta property="og:type" content="website">
    <meta property="og:url" content="{{url}}">
    <meta property="og:title" content="{{title}}">
    <meta property="og:description" content="{{description}}">
    <meta property="og:image" content="https://navidyar.ir/assets/favicon.png">
    <meta property="og:image:alt" content="نشان نویدیار">
    <meta name="twitter:card" content="summary">
    <script type="application/ld+json">{{graph}}</script>

    <link href="https://cdn.jsdelivr.net/gh/rastikerdar/vazirmatn@v33.0.0/Vazirmatn-font-face.css" rel="stylesheet" type="text/css" />
    <link href="https://fonts.googleapis.com/css2?family=JetBrains+Mono:wght@400;600&display=swap" rel="stylesheet">
    <link rel="stylesheet" href="https://cdnjs.cloudflare.com/ajax/libs/font-awesome/6.4.0/css/all.min.css">

    <link rel="stylesheet" href="reader.css">
    <link rel="stylesheet" href="../assets/course-reader-nav.css">
    <noscript><style>
        .chapter-controls, .bottom-nav, .network-toc-tab, .icon-btn { display: none !important; }
        .nav-buttons { display: flex; }
    </style></noscript>
</head>
<body class="network-reader">

    <!-- نوار بالا (navbar) -->
    <nav class="navbar" aria-label="درسنامه و بخش های دوره شبکه">
        <a href="../roadmaps/cybersecurity/"><svg aria-hidden="true" focusable="false" width="1em" height="1em" viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="1.8" stroke-linecap="round" stroke-linejoin="round" style="vertical-align:-0.15em;margin-inline-end:.4em;flex:none"><path d="m3 6 6-3 6 3 6-3v15l-6 3-6-3-6 3V6Zm6-3v15m6-12v15"/></svg>فهرست دوره ها</a>
        <a class="course-name" data-reader href="./"><i class="fas fa-book-open" aria-hidden="true"></i><bdi dir="ltr">Network+</bdi></a>
        <div class="chapter-controls">
            <button type="button" id="desktopPrevBtn" onclick="navigateChapter(-1)" aria-label="فصل قبلی" disabled>→</button>
            <select id="desktopChapterSelect" aria-label="انتخاب فصل شبکه"></select>
            <button type="button" id="desktopNextBtn" onclick="navigateChapter(1)" aria-label="فصل بعدی">←</button>
        </div>
        <a href="../network-exercises/">تمرین</a>
        <a href="../network-protocols/">پروتکل ها</a>
        <a href="../finall-quiz-network/">آزمون نهایی</a>
        <button type="button" class="icon-btn" onclick="toggleTheme()" aria-label="تغییر حالت شب و روز">
            <i class="fas fa-moon theme-icon" aria-hidden="true"></i>
        </button>
    </nav>

    <main class="main-content" data-chapter="{{number}}" tabindex="-1">
        <div id="chap{{number}}" class="chapter active">
{{content}}
        </div>
    </main>

    <button type="button" class="reader-toc-tab network-toc-tab" id="networkTocToggle"
        aria-label="فهرست فصل ها" aria-controls="networkToc" aria-expanded="false">
        <i class="fas fa-list-ul" aria-hidden="true"></i>
    </button>
    <dialog class="network-toc" id="networkToc" aria-labelledby="networkTocTitle">
        <header class="network-toc-header">
            <strong id="networkTocTitle">فهرست فصل های Network+</strong>
            <form method="dialog">
                <button type="submit" aria-label="بستن فهرست" autofocus>×</button>
            </form>
        </header>
        <div class="network-toc-list" id="networkTocList">{{links}}</div>
    </dialog>

    <!-- ===== نوار پایین موبایل (Bottom Navigation) ===== -->
    <nav class="bottom-nav" aria-label="ناوبری موبایل دوره شبکه">
        <button type="button" class="bottom-nav-btn" id="mobilePrevBtn" onclick="navigateChapter(-1)" aria-label="فصل قبلی" disabled></button>
        <div class="chapter-picker">
            <span class="chapter-position" aria-hidden="true"></span>
            <span class="chapter-meter" aria-hidden="true"></span>
            <select id="mobileChapterSelect" aria-label="انتخاب فصل"></select>
        </div>
        <button type="button" class="bottom-nav-btn" id="mobileNextBtn" onclick="navigateChapter(1)" aria-label="فصل بعدی"></button>
        <details class="mobile-nav-more">
            <summary class="bottom-nav-btn" aria-label="گزینه های بیشتر"></summary>
            <div class="mobile-course-links">
                <a href="../roadmaps/cybersecurity/"><svg aria-hidden="true" focusable="false" width="1em" height="1em" viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="1.8" stroke-linecap="round" stroke-linejoin="round" style="vertical-align:-0.15em;margin-inline-end:.4em;flex:none"><path d="m3 6 6-3 6 3 6-3v15l-6 3-6-3-6 3V6Zm6-3v15m6-12v15"/></svg>فهرست دوره ها</a>
                <a href="../network-exercises/"><i class="fas fa-pen" aria-hidden="true"></i>تمرین شبکه</a>
                <a href="../network-protocols/"><i class="fas fa-diagram-project" aria-hidden="true"></i>پروتکل ها</a>
                <a href="../finall-quiz-network/"><i class="fas fa-list-check" aria-hidden="true"></i>آزمون نهایی</a>
                <button type="button" onclick="toggleTheme()"><i class="fas fa-moon theme-icon" aria-hidden="true"></i>تغییر تم</button>
            </div>
        </details>
    </nav>

    <script src="reader.js"></script>
</body>
</html>
