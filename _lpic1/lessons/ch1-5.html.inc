
<div class="section-header">
    <div class="section-badge">۱</div>
    <div>
        <h1>man + آشنایی با ویرایش فایل</h1>
        <div class="meta">کار با خط فرمان · بخش ۵ از ۱۴</div>
    </div>
</div>

<p>در جلسات قبل با دستورات پایه لینوکس آشنا شدیم. اما یک سؤال مهم وجود دارد:</p>
<blockquote>اگر دستور جدیدی دیدیم و نحوه استفاده از آن را بلد نبودیم، چه کار کنیم؟</blockquote>
<p>در لینوکس تقریباً برای هر دستور یک راهنما وجود دارد. در این جلسه یاد می‌گیریم چگونه از این راهنماها استفاده کنیم و همچنین با ویرایشگرهای متنی لینوکس آشنا می‌شویم.</p>

<h2>دریافت راهنما در لینوکس</h2>
<p>لینوکس چند روش مختلف برای دریافت راهنمای دستورات در اختیار ما قرار می‌دهد. مهم‌ترین آن‌ها عبارتند از:</p>
<ul>
    <li><code>--help</code></li>
    <li><code>-h</code></li>
    <li><code>man</code></li>
    <li><code>help</code></li>
</ul>

<h3>استفاده از <code>--help</code></h3>
<p>بیشتر دستورات لینوکس از گزینه <code>--help</code> پشتیبانی می‌کنند.</p>
<p>ساختار:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">command --help</div></div>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls --help</div></div>
<p>یا</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cp --help</div></div>
<p>نمونه خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Usage: ls [OPTION]... [FILE]...
List information about the FILEs...</div></div>
<p>این روش یک راهنمای <strong>کوتاه و سریع</strong> ارائه می‌دهد.</p>

<h3>استفاده از <code>-h</code></h3>
<p>بعضی از برنامه‌ها از گزینه <code>-h</code> نیز استفاده می‌کنند.</p>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">tar -h</div></div>
<p>یا</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ssh -h</div></div>
<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>نکته</strong>همه دستورات از <code>-h</code> پشتیبانی نمی‌کنند، بنابراین همیشه مطمئن‌ترین گزینه <code>--help</code> است.</div></div>

<h3>مقایسه <code>-h</code> و <code>--help</code></h3>
<table>
<thead><tr><th>گزینه</th><th>کاربرد</th></tr></thead>
<tbody>
<tr><td><code>--help</code></td><td>راهنمای خلاصه (رایج‌تر)</td></tr>
<tr><td><code>-h</code></td><td>راهنمای خلاصه (در برخی برنامه‌ها)</td></tr>
</tbody>
</table>

<h2>دستور <code>man</code></h2>
<p>اگر به توضیحات کامل یک دستور نیاز داشته باشیم، از <code>man</code> استفاده می‌کنیم.</p>
<p><code>man</code> مخفف <strong>Manual</strong> است.</p>
<p>ساختار:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">man command</div></div>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">man ls</div></div>
<p>یا</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">man cp</div></div>

<h3>محیط <code>man</code></h3>
<p>با اجرای دستور <code>man ls</code> صفحه‌ای مشابه زیر مشاهده می‌کنید:</p>
<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">NAME
SYNOPSIS
DESCRIPTION
OPTIONS
...</div></div>
<p>این صفحه شامل توضیح کامل دستور، گزینه‌ها و مثال‌ها است.</p>

<h3>کلیدهای مهم در <code>man</code></h3>
<table>
<thead><tr><th>کلید</th><th>عملکرد</th></tr></thead>
<tbody>
<tr><td><code>↑</code> / <code>↓</code></td><td>حرکت بین خطوط</td></tr>
<tr><td><code>Page Up</code> / <code>Page Down</code></td><td>جابه‌جایی بین صفحات</td></tr>
<tr><td><code>/</code></td><td>جستجوی یک عبارت</td></tr>
<tr><td><code>n</code></td><td>نتیجه بعدی جستجو</td></tr>
<tr><td><code>q</code></td><td>خروج از <code>man</code></td></tr>
</tbody>
</table>
<p>مثال: اگر داخل <code>man</code> بنویسید <code>/search</code>، عبارت موردنظر جستجو می‌شود.</p>

<h3>تفاوت <code>man</code> و <code>--help</code></h3>
<table>
<thead><tr><th><code>--help</code></th><th><code>man</code></th></tr></thead>
<tbody>
<tr><td>خلاصه</td><td>کامل</td></tr>
<tr><td>سریع</td><td>جزئیات بیشتر</td></tr>
<tr><td>مناسب یادآوری</td><td>مناسب یادگیری</td></tr>
</tbody>
</table>

<h2>دستور <code>help</code></h2>
<p>برخی دستورات، <strong>Built-in</strong> هستند؛ یعنی توسط خود Shell اجرا می‌شوند و فایل اجرایی جداگانه ندارند.</p>
<p>برای مشاهده راهنمای این دستورات از <code>help</code> استفاده می‌کنیم.</p>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">help cd</div></div>
<p>یا</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">help export</div></div>

<h3>تفاوت <code>help</code> و <code>man</code></h3>
<table>
<thead><tr><th>دستور</th><th>کاربرد</th></tr></thead>
<tbody>
<tr><td><code>help</code></td><td>راهنمای دستورات داخلی Shell</td></tr>
<tr><td><code>man</code></td><td>راهنمای دستورات سیستم</td></tr>
</tbody>
</table>

<h2>اهمیت ویرایش فایل‌ها</h2>
<p>یکی از مهم‌ترین مهارت‌های یک مدیر سیستم لینوکس، ویرایش فایل‌های متنی است.</p>
<p>در لینوکس تقریباً همه تنظیمات داخل فایل ذخیره می‌شوند. برای مثال:</p>
<ul>
    <li>تنظیمات شبکه</li>
    <li>تنظیمات SSH</li>
    <li>تنظیمات کاربران</li>
    <li>تنظیمات سرویس‌ها</li>
    <li>فایل‌های لاگ</li>
</ul>
<p>همگی فایل متنی هستند.</p>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>Everything is a File</strong>تقریباً همه چیز در لینوکس به شکل فایل قابل دسترسی است.</div></div>

<h3>چرا باید ویرایش فایل را یاد بگیریم؟</h3>
<p>در کار روزمره بارها مجبور خواهید شد:</p>
<ul>
    <li>تنظیمات را تغییر دهید.</li>
    <li>یک فایل پیکربندی را اصلاح کنید.</li>
    <li>متنی را جستجو کنید.</li>
    <li>عبارتی را جایگزین کنید.</li>
</ul>
<p>این مهارت در آزمون LPIC-1 و همچنین در محیط کاری بسیار مهم است.</p>

<h2>ویرایشگرهای متنی لینوکس</h2>
<p>دو ویرایشگر متنی رایج در لینوکس عبارتند از:</p>
<ul>
    <li><code>vi</code> / <code>vim</code></li>
    <li><code>nano</code></li>
</ul>

<h3>ویرایشگر <code>vi</code></h3>
<p>قدیمی‌ترین و معروف‌ترین ویرایشگر لینوکس است.</p>
<p>ویژگی‌ها:</p>
<ul>
    <li>بسیار سریع</li>
    <li>روی تقریباً همه توزیع‌های لینوکس وجود دارد.</li>
    <li>مناسب مدیران سیستم</li>
</ul>
<p><code>vi</code> دارای حالت‌های مختلف است؛ مهم‌ترین آن‌ها:</p>
<ul>
    <li>حالت فرمان (Command Mode)</li>
    <li>حالت درج متن (Insert Mode)</li>
</ul>
<p>در جلسه بعد به‌صورت کامل با <code>vi</code> کار خواهیم کرد.</p>

<h3>ویرایشگر <code>vim</code></h3>
<p><code>vim</code> نسخه پیشرفته‌تر <code>vi</code> است.</p>
<p>مزایا:</p>
<ul>
    <li>امکانات بیشتر</li>
    <li>رنگ‌بندی کدها</li>
    <li>جستجوی بهتر</li>
    <li>قابلیت‌های بیشتر برای برنامه‌نویسی</li>
</ul>
<p>در بسیاری از سیستم‌ها، دستور <code>vi</code> در واقع <code>vim</code> را اجرا می‌کند.</p>

<h3>ویرایشگر <code>nano</code></h3>
<p><code>nano</code> یک ویرایشگر ساده و مناسب کاربران مبتدی است.</p>
<p>مزایا:</p>
<ul>
    <li>یادگیری آسان</li>
    <li>نمایش کلیدهای میانبر در پایین صفحه</li>
    <li>مناسب برای ویرایش‌های سریع</li>
</ul>
<p>در جلسه ۷ به‌طور کامل با آن آشنا می‌شویم.</p>

<h3>مقایسه <code>vi</code> و <code>nano</code></h3>
<table>
<thead><tr><th>ویژگی</th><th>vi / vim</th><th>nano</th></tr></thead>
<tbody>
<tr><td>یادگیری</td><td>سخت‌تر</td><td>آسان‌تر</td></tr>
<tr><td>امکانات</td><td>بسیار زیاد</td><td>پایه</td></tr>
<tr><td>مناسب آزمون LPIC-1</td><td>⭐⭐⭐⭐⭐</td><td>⭐⭐⭐</td></tr>
</tbody>
</table>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته LPIC-1</strong>در Shellهای مختلف مانند bash و csh روش تعریف متغیر متفاوت است. اما در آزمون LPIC-1 معمولاً منظور Bash است.</div></div>

<h2>چگونه مهارت خود را افزایش دهیم؟</h2>
<p>برای حرفه‌ای شدن در لینوکس:</p>
<ul>
    <li>✔ یک ویرایشگر را انتخاب کنید.</li>
    <li>✔ هر روز با همان ویرایشگر کار کنید.</li>
    <li>✔ میانبرهای آن را یاد بگیرید.</li>
    <li>✔ سعی کنید کارها را سریع‌تر انجام دهید.</li>
    <li>✔ اگر دیدید کاری را چند بار تکرار می‌کنید، بررسی کنید آیا میانبر یا روش بهتری وجود دارد یا خیر.</li>
</ul>
<p>با گذشت زمان سرعت و دقت شما به شکل محسوسی افزایش پیدا می‌کند.</p>

<div class="summary-box">
<h3>🎯 نکات مهم LPIC-1</h3>
<ul>
    <li>⭐ برای مشاهده راهنمای سریع دستورات از <code>command --help</code> استفاده کنید.</li>
    <li>⭐ برای مطالعه کامل یک دستور: <code>man command</code></li>
    <li>⭐ برای راهنمای دستورات داخلی Bash: <code>help command</code></li>
    <li>⭐ مهم‌ترین ویرایشگر آزمون LPIC-1: <code>vi / vim</code></li>
    <li>⭐ ویرایش فایل‌های متنی یکی از مهارت‌های اصلی مدیر سیستم لینوکس است.</li>
</ul>
</div>

<h2>🧪 تمرین</h2>
<h3>تمرین ۱</h3>
<p>راهنمای دستور <code>ls</code> را مشاهده کنید.</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">ls --help</div></div>

<h3>تمرین ۲</h3>
<p>دفترچه راهنمای <code>cp</code> را باز کنید.</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">man cp</div></div>
<p>سپس با کلید <code>q</code> خارج شوید.</p>

<h3>تمرین ۳</h3>
<p>راهنمای دستور داخلی <code>cd</code> را مشاهده کنید.</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">help cd</div></div>

<h3>تمرین ۴</h3>
<p>راهنمای دستور <code>export</code> را مشاهده کنید.</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">help export</div></div>

<h3>تمرین ۵</h3>
<p>بررسی کنید آیا سیستم شما از <code>vi</code> و <code>nano</code> پشتیبانی می‌کند.</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">vi
nano</div></div>
<p>(در صورت اجرا، بدون تغییر فایل از برنامه خارج شوید.)</p>

<h2>خودآزمایی</h2>
<div class="quiz-card"><p>❓ تست ۱: کدام دستور دفترچه راهنمای کامل دستور <code>ls</code> را نمایش می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>help ls</code></button>
    <button onclick="selectOption(this)">ب) <code>man ls</code></button>
    <button onclick="selectOption(this)">ج) <code>ls -h</code></button>
    <button onclick="selectOption(this)">د) <code>history ls</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>man</code> دفترچه راهنمای کامل را نمایش می‌دهد. <code>help</code> بیشتر برای دستورات داخلی Shell است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: برای مشاهده راهنمای سریع یک دستور معمولاً از کدام گزینه استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>--help</code></button>
    <button onclick="selectOption(this)">ب) <code>-v</code></button>
    <button onclick="selectOption(this)">ج) <code>-r</code></button>
    <button onclick="selectOption(this)">د) <code>-x</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: الف</strong><br>رایج‌ترین گزینه برای نمایش راهنمای خلاصه، <code>--help</code> است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: دستور <code>help</code> بیشتر برای چه نوع دستوراتی استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) دستورات شبکه</button>
    <button onclick="selectOption(this)">ب) دستورات داخلی Shell (Built-in)</button>
    <button onclick="selectOption(this)">ج) فایل‌های متنی</button>
    <button onclick="selectOption(this)">د) سرویس‌های Systemd</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>help</code> راهنمای دستورات داخلی Bash مانند <code>cd</code> و <code>export</code> را نمایش می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: کدام ویرایشگر تقریباً روی همه سیستم‌های لینوکسی وجود دارد و در آزمون LPIC-1 اهمیت بیشتری دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Nano</button>
    <button onclick="selectOption(this)">ب) Gedit</button>
    <button onclick="selectOption(this)">ج) vi</button>
    <button onclick="selectOption(this)">د) VS Code</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>vi</code> استانداردترین ویرایشگر لینوکس است و یادگیری آن برای آزمون LPIC-1 ضروری است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: کدام عبارت درباره ویرایش فایل‌ها در لینوکس صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) فقط فایل‌های متنی قابل ویرایش هستند.</button>
    <button onclick="selectOption(this)">ب) برای مدیریت لینوکس نیازی به ویرایش فایل‌ها نیست.</button>
    <button onclick="selectOption(this)">ج) بسیاری از تنظیمات سیستم و سرویس‌ها در فایل‌های متنی ذخیره می‌شوند.</button>
    <button onclick="selectOption(this)">د) تنظیمات فقط از طریق محیط گرافیکی انجام می‌شوند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>بخش بزرگی از پیکربندی لینوکس از طریق ویرایش فایل‌های متنی انجام می‌شود؛ به همین دلیل کار با ویرایشگرها یکی از مهارت‌های کلیدی مدیر سیستم است.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>جمع‌بندی جلسه ۵</strong><br>
مهم‌ترین دستورات این جلسه:
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">command --help  → نمایش راهنمای سریع یک دستور
man command     → نمایش دفترچه راهنمای کامل
help command    → نمایش راهنمای دستورات داخلی Bash</div></div>
همچنین یاد گرفتیم که:
<ul>
    <li><code>man</code> برای مطالعه کامل دستورات استفاده می‌شود.</li>
    <li><code>help</code> مخصوص دستورات Built-in است.</li>
    <li>ویرایش فایل‌های متنی یکی از مهم‌ترین مهارت‌های لینوکس است.</li>
    <li><code>vi/vim</code> و <code>nano</code> دو ویرایشگر اصلی لینوکس هستند که در جلسات بعد به‌صورت عملی با آن‌ها کار خواهیم کرد.</li>
</ul>
</div></div>
