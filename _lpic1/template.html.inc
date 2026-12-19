<!DOCTYPE html>
<html lang="fa" dir="rtl">
<head>
    <link rel="icon" type="image/png" sizes="96x96" href="{{root}}assets/favicon.png">
    <!-- ============================================================
         سرصفحه (Head)
         شامل متا تگ‌ها، عنوان، فونت‌ها، آیکون‌ها و استایل‌های اصلی
         ============================================================ -->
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

    <!-- فونت وزیرمتن برای متن‌های فارسی -->
    <link href="https://cdn.jsdelivr.net/gh/rastikerdar/vazirmatn@v33.0.0/Vazirmatn-font-face.css" rel="stylesheet">
    <!-- فونت JetBrains Mono برای نمایش کدها -->
    <link href="https://fonts.googleapis.com/css2?family=JetBrains+Mono:wght@400;600&display=swap" rel="stylesheet">
    <!-- Font Awesome 6 برای آیکون‌ها -->
    <link rel="stylesheet" href="https://cdnjs.cloudflare.com/ajax/libs/font-awesome/6.5.0/css/all.min.css">

    <link rel="stylesheet" href="{{root}}lpic1/reader.css">
    <link rel="stylesheet" href="{{root}}assets/course-reader-nav.css">
    <script src="{{root}}assets/course-reader-nav.js"></script>
<noscript><style>.section table { display: block; overflow-x: auto; } .sidebar-toggle, .reader-chapter-controls { display: none !important; }</style></noscript>
</head>

<body>

    <!-- ============================================================
    بخش ۲۰ – نوار ناوبری (HTML)
    ============================================================ -->
    <nav class="navbar" aria-label="ناوبری درسنامه LPIC-1">
        <div class="brand">
            <div class="brand-icon"><i class="fab fa-ubuntu"></i></div>
            <span>ZeroDay · LPIC-1 </span>
        </div>
        <div class="reader-chapter-controls reader-desktop-controls" aria-label="جابه جایی بین فصل ها" role="group">
            <button type="button" data-chapter-step="-1" aria-label="فصل قبلی" disabled>→</button>
            <select aria-label="انتخاب فصل"></select>
            <button type="button" data-chapter-step="1" aria-label="فصل بعدی">←</button>
        </div>
        <div class="reader-course-links">
            <a href="{{root}}roadmaps/cybersecurity/"><svg aria-hidden="true" focusable="false" width="1em" height="1em" viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="1.8" stroke-linecap="round" stroke-linejoin="round" style="vertical-align:-0.15em;margin-inline-end:.4em;flex:none"><path d="m3 6 6-3 6 3 6-3v15l-6 3-6-3-6 3V6Zm6-3v15m6-12v15"/></svg>فهرست دوره ها</a>
            <a href="{{root}}lpic1-exercises/">تمرین</a>
            <a href="{{root}}lpic1-review/">مرور</a>
            <a href="{{root}}finall-quiz-lpic1/">آزمون نهایی</a>
        </div>
        <button class="theme-btn" onclick="toggleTheme()" title="تغییر تم">
            <i class="fas fa-moon theme-icon"></i>
        </button>
    </nav>

    <!-- ============================================================
    بخش ۲۱ – نوار پیشرفت (Progress Bar)
    ============================================================ -->
    <div class="progress-track">
        <div class="progress-fill" id="progressBar"></div>
    </div>

    <!-- ============================================================
    بخش ۲۲ – دکمه باز کردن سایدبار (در موبایل)
    ============================================================ -->
    <button type="button" class="sidebar-toggle reader-toc-tab" id="sidebarToggle" aria-controls="sidebar" aria-expanded="false" aria-label="فهرست مطالب">
        <i class="fas fa-list-ul" aria-hidden="true"></i>
    </button>

    <!-- ============================================================
    بخش ۲۳ – اوورلی سایدبار (برای بستن با کلیک بیرون)
    ============================================================ -->
    <div class="sidebar-overlay" id="sidebarOverlay"></div>

    <!-- ============================================================
    بخش ۲۴ – نوار کناری (Sidebar) شامل فهرست مطالب
    ============================================================ -->
    <aside class="sidebar" id="sidebar">
        <div class="sidebar-header">
            <h3><i class="fas fa-book-open"></i> فهرست مطالب</h3>
            <button class="sidebar-close" id="sidebarClose" aria-label="بستن">
                <i class="fas fa-times"></i>
            </button>
        </div>
        <nav class="toc" id="tocNav">{{toc}}</nav>
    </aside>

    <!-- ============================================================
    بخش ۲۵ – محتوای اصلی (Main) که توسط جاوااسکریپت پر می‌شود
    ============================================================ -->
    <main class="main" id="mainContent" data-page="{{page}}">{{content}}</main>

    <nav class="reader-mobile-nav" aria-label="ناوبری موبایل LPIC-1">
        <div class="reader-chapter-controls reader-mobile-controls">
            <button type="button" data-chapter-step="-1" aria-label="فصل قبلی" disabled>→</button>
            <div class="reader-chapter-picker">
                <span class="reader-chapter-label" aria-hidden="true"></span>
                <span class="reader-chapter-meter" aria-hidden="true"></span>
                <select aria-label="انتخاب فصل"></select>
            </div>
            <button type="button" data-chapter-step="1" aria-label="فصل بعدی">←</button>
        </div>
        <details>
            <summary aria-label="گزینه های بیشتر">•••</summary>
            <div class="reader-mobile-menu">
                <a href="{{root}}roadmaps/cybersecurity/"><svg aria-hidden="true" focusable="false" width="1em" height="1em" viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="1.8" stroke-linecap="round" stroke-linejoin="round" style="vertical-align:-0.15em;margin-inline-end:.4em;flex:none"><path d="m3 6 6-3 6 3 6-3v15l-6 3-6-3-6 3V6Zm6-3v15m6-12v15"/></svg>فهرست دوره ها</a>
                <a href="{{root}}lpic1-exercises/">تمرین</a>
                <a href="{{root}}lpic1-review/">مرور</a>
                <a href="{{root}}finall-quiz-lpic1/">آزمون نهایی</a>
                <button type="button" onclick="toggleTheme()">تغییر تم</button>
            </div>
        </details>
    </nav>


    <script src="{{root}}lpic1/reader.js"></script>
</body>
</html>
