
<div class="section-header">
    <div class="section-badge">۱</div>
    <div>
        <h1>Addressing in Linux + cd + ls</h1>
        <div class="meta">کار با خط فرمان · بخش ۲ از ۱۴</div>
    </div>
</div>

<p>در این جلسه سه موضوع را به هم وصل می‌کنیم:</p>
<ol>
    <li>مسیرها (Path / Addressing) در لینوکس</li>
    <li>دستور <code>cd</code></li>
    <li>دستور <code>ls</code></li>
</ol>
<p>این جلسه خیلی مهم است، چون تقریباً تمام کارهایی که بعداً با فایل‌ها، <code>grep</code>، <code>find</code>، <code>sed</code>، Permission و... انجام می‌دهی، به درک درست <strong>Path</strong> وابسته است.</p>

<h2>فایل‌ها در لینوکس کجا قرار دارند؟</h2>
<p>در ویندوز معمولاً با چیزی مثل این مواجه می‌شوی:</p>
<div class="code-container"><span class="code-label">ویندوز</span><div class="code-block no-prompt">C:\Users\Navid\Documents</div></div>
<p>اما لینوکس ساختار متفاوتی دارد. در لینوکس یک درخت فایل داریم که از:</p>
<div class="code-container"><span class="code-label">ریشه</span><div class="code-block no-prompt">/</div></div>
<p>شروع می‌شود. به این <code>/</code> می‌گوییم <strong>Root Directory</strong>.</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/
├── home
│   ├── navid
│   └── ali
├── etc
├── var
├── usr
├── tmp
└── root</div></div>
<p>بنابراین <code>/</code> بالاترین سطح درخت فایل لینوکس است.</p>

<h2>Root Directory با Root User فرق دارد</h2>
<p>این یکی از دام‌های مهم آزمون است.</p>
<h3>Root Directory</h3>
<p><code>/</code> دایرکتوری ریشه سیستم فایل است.</p>
<h3>Root User</h3>
<p><code>root</code> کاربر قدرتمند سیستم است.</p>
<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته</strong>این دو <strong>یکی نیستند</strong>. <code>/</code> یک Directory است ولی <code>root</code> یک User است.</div></div>

<h2>Absolute Path</h2>
<p>مسیر <strong>Absolute</strong> از <code>/</code> شروع می‌شود. مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">/home/navid
/etc/ssh/sshd_config
/var/log</div></div>
<p>چون مسیر از <code>/</code> شروع شده، مسیر Absolute است.</p>
<p>فرض کن این ساختار را داریم:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/
└── home
    └── navid
        └── Documents
            └── test.txt</div></div>
<p>مسیر کامل فایل:</p>
<div class="code-container"><span class="code-label">مسیر مطلق</span><div class="code-block no-prompt">/home/navid/Documents/test.txt</div></div>
<p>این یک Absolute Path است.</p>

<h2>Relative Path</h2>
<p>Relative Path از <code>/</code> شروع نمی‌شود. مثلاً اگر الان داخل <code>/home/navid</code> باشیم و بخواهیم وارد <code>Documents</code> شویم:</p>
<div class="code-container"><span class="code-label">نسبی</span><div class="code-block">cd Documents</div></div>
<p>این یک Relative Path است. یا:</p>
<div class="code-container"><span class="code-label">نسبی</span><div class="code-block">cd Documents/Linux</div></div>
<p>باز هم Relative است. چون با <code>/</code> شروع نشده است.</p>

<h2>تفاوت Absolute و Relative</h2>
<p>فرض کنیم الان اینجا هستیم:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/home/navid</div></div>
<p>این دستور:</p>
<div class="code-container"><span class="code-label">نسبی</span><div class="code-block">cd Documents</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/home/navid/Documents</div></div>
<p>اما:</p>
<div class="code-container"><span class="code-label">مطلق</span><div class="code-block">cd /etc</div></div>
<p>مستقیماً به <code>/etc</code> می‌رود. یعنی مهم نیست الان کجا هستیم.</p>

<h2><code>.</code> چیست؟</h2>
<p>در لینوکس:</p>
<div class="code-container"><span class="code-label">نقطه</span><div class="code-block no-prompt">.</div></div>
<p>یعنی <strong>Current Directory</strong> یا دایرکتوری فعلی.</p>
<p>فرض کنیم در <code>/home/navid</code> باشیم. این دو تقریباً یک معنی دارند:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block">cd Documents
cd ./Documents</div></div>
<p>چون <code>.</code> یعنی همین جایی که هستیم.</p>

<h2><code>..</code> چیست؟</h2>
<p>این مورد بسیار مهم است.</p>
<div class="code-container"><span class="code-label">دو نقطه</span><div class="code-block no-prompt">..</div></div>
<p>یعنی <strong>Parent Directory</strong> یعنی دایرکتوری والد.</p>
<p>فرض کنیم <code>/home/navid/Documents</code> هستیم. اگر بزنیم:</p>
<div class="code-container"><span class="code-label">یک سطح</span><div class="code-block">cd ..</div></div>
<p>می‌رویم به <code>/home/navid</code>.</p>
<p>دوباره:</p>
<div class="code-container"><span class="code-label">دو سطح</span><div class="code-block">cd ..</div></div>
<p>می‌شویم <code>/home</code>.</p>
<p>و دوباره:</p>
<div class="code-container"><span class="code-label">سه سطح</span><div class="code-block">cd ..</div></div>
<p>می‌شویم <code>/</code>.</p>

<h2>چند مسیر مهم</h2>
<p>این‌ها را خوب بشناس:</p>
<div class="code-container"><span class="code-label">مسیرها</span><div class="code-block no-prompt">/       Root Directory
.       Current Directory
..      Parent Directory
~       Home Directory</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cd ~</div></div>
<p>ما را به Home Directory کاربر فعلی می‌برد. اگر کاربر <code>navid</code> باشد:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/home/navid</div></div>

<h2><code>~</code> چیست؟</h2>
<p>علامت <code>~</code> معمولاً به Home Directory کاربر فعلی اشاره می‌کند.</p>
<p>مثلاً اگر کاربر <code>navid</code> باشد:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cd ~</div></div>
<p>می‌رود به <code>/home/navid</code>.</p>
<p>همچنین:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cd</div></div>
<p>به‌تنهایی هم معمولاً کاربر را به Home Directory خودش می‌برد. پس <code>cd</code> و <code>cd ~</code> در حالت معمول نتیجه مشابهی دارند.</p>

<h2>دستور <code>pwd</code></h2>
<p>قبل از <code>cd</code> باید یک دستور خیلی مهم را بشناسیم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">pwd</div></div>
<p>مخفف <strong>Print Working Directory</strong> است. یعنی مسیر فعلی من چیست؟</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">pwd</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/home/navid</div></div>
<p>یعنی الان در <code>/home/navid</code> قرار داریم.</p>

<h2>دستور <code>cd</code></h2>
<p><code>cd</code> مخفف <strong>Change Directory</strong> است. برای تغییر دایرکتوری استفاده می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cd /etc</div></div>
<p>بعد:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">pwd</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/etc</div></div>

<h2>استفاده از Absolute Path با <code>cd</code></h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مطلق</span><div class="code-block">cd /var/log</div></div>
<p>مستقیماً وارد <code>/var/log</code> می‌شویم. مهم نیست قبلاً کجا بوده‌ایم.</p>

<h2>استفاده از Relative Path با <code>cd</code></h2>
<p>فرض کنیم <code>/home/navid</code> هستیم. ساختار:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/home/navid
├── Documents
├── Downloads
└── Pictures</div></div>
<p>می‌توانیم بنویسیم:</p>
<div class="code-container"><span class="code-label">نسبی</span><div class="code-block">cd Documents</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">نسبی با نقطه</span><div class="code-block">cd ./Documents</div></div>

<h2>برگشتن با <code>..</code></h2>
<p>فرض کنیم <code>/home/navid/Documents</code> هستیم. بزن:</p>
<div class="code-container"><span class="code-label">برگشت</span><div class="code-block">cd ..</div></div>
<p>نتیجه:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/home/navid</div></div>

<h2>رفتن چند سطح به عقب</h2>
<p>مثلاً <code>/home/navid/Documents/Linux/LPIC</code> هستیم. اگر بزنیم:</p>
<div class="code-container"><span class="code-label">دو سطح</span><div class="code-block">cd ../..</div></div>
<p>دو سطح بالا می‌رویم: <code>/home/navid/Documents</code>.</p>
<p>چون <code>..</code> → <code>Linux</code> و <code>../..</code> → <code>Documents</code>.</p>

<h2>رفتن به Home</h2>
<div class="code-container"><span class="code-label">خانه</span><div class="code-block">cd ~</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">خانه</span><div class="code-block">cd</div></div>

<h2>رفتن به Root Directory</h2>
<p>برای رفتن به ریشه:</p>
<div class="code-container"><span class="code-label">ریشه</span><div class="code-block">cd /</div></div>
<p>دقت کن <code>/</code> با <code>~</code> کاملاً متفاوت است.</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">/ → Root Directory
~ → Home Directory</div></div>

<h2>یک دستور بسیار کاربردی: <code>cd -</code></h2>
<p>این دستور:</p>
<div class="code-container"><span class="code-label">قبلی</span><div class="code-block">cd -</div></div>
<p>تو را به <strong>دایرکتوری قبلی</strong> برمی‌گرداند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">pwd</div></div>
<p>داریم <code>/home/navid</code>. بعد:</p>
<div class="code-container"><span class="code-label">تغییر</span><div class="code-block">cd /etc</div></div>
<p>حالا <code>/etc</code> هستیم. اگر بزنیم:</p>
<div class="code-container"><span class="code-label">برگشت</span><div class="code-block">cd -</div></div>
<p>برمی‌گردیم <code>/home/navid</code>. دوباره:</p>
<div class="code-container"><span class="code-label">برگشت</span><div class="code-block">cd -</div></div>
<p>می‌رویم <code>/etc</code>. خیلی کاربردی است.</p>

<h2>دستور <code>ls</code></h2>
<p>حالا که بلدیم بین Directoryها حرکت کنیم، باید بتوانیم محتوای آنها را ببینیم.</p>
<p>دستور <code>ls</code> برای نمایش محتویات Directory استفاده می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">لیست</span><div class="code-block">ls</div></div>
<p>ممکن است خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Documents  Downloads  Pictures  Videos</div></div>

<h2><code>ls</code> با Path</h2>
<p>می‌توانیم مشخص کنیم محتوای کدام Directory را ببینیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls /etc
ls /var/log
ls /home</div></div>

<h2><code>ls -l</code></h2>
<p>یکی از مهم‌ترین Optionهای <code>ls</code>:</p>
<div class="code-container"><span class="code-label">جزئیات</span><div class="code-block">ls -l</div></div>
<p>است. <code>-l</code> یعنی <strong>Long Listing Format</strong>.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">-rw-r--r-- 1 navid navid 120 Aug 14 test.txt</div></div>
<p>فعلاً لازم نیست تمام ستون‌ها را حفظ کنی. در فصل Permission آنها را کامل بررسی می‌کنیم. اما فعلاً بدان <code>ls -l</code> اطلاعات بیشتری درباره فایل‌ها نمایش می‌دهد.</p>

<h2><code>ls -a</code></h2>
<p>Option مهم دیگر:</p>
<div class="code-container"><span class="code-label">همه</span><div class="code-block">ls -a</div></div>
<p><code>-a</code> یعنی <strong>all</strong> و فایل‌های Hidden را هم نمایش می‌دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">.
..
.bashrc
.profile
Documents</div></div>
<p>در حالت عادی <code>ls</code> فایل‌هایی مثل <code>.bashrc</code> را نمایش نمی‌دهد.</p>

<h2>فایل Hidden در لینوکس</h2>
<p>در لینوکس معمولاً فایل یا Directoryای که نامش با <code>.</code> شروع شود، Hidden محسوب می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مخفی</span><div class="code-block no-prompt">.bashrc
.config
.ssh</div></div>
<p>پس <code>ls -a</code> برای دیدن آنها استفاده می‌شود.</p>

<h2><code>ls -la</code></h2>
<p>می‌توانیم Optionها را ترکیب کنیم:</p>
<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block">ls -la</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">-l → Long Listing
-a → All</div></div>
<p>پس اطلاعات کامل‌تر و فایل‌های Hidden را می‌بینیم.</p>

<h2><code>ls -lh</code></h2>
<p>یک Option کاربردی دیگر:</p>
<div class="code-container"><span class="code-label">خوانا</span><div class="code-block">ls -lh</div></div>
<p><code>h</code> یعنی <strong>Human-readable</strong>. مثلاً به‌جای <code>1048576</code> ممکن است چیزی مثل <code>1.0M</code> ببینیم.</p>

<h2>ترکیب چند Option</h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block">ls -lah</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">-l → اطلاعات کامل
-a → فایل‌های Hidden
-h → اندازه قابل فهم برای انسان</div></div>
<p>این دستور را خیلی در لینوکس خواهی دید: <code>ls -lah</code></p>

<h2>یک نکته مهم درباره <code>ls</code></h2>
<p>این دستور:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls</div></div>
<p>محتویات Directory فعلی را نمایش می‌دهد.</p>
<p>اما:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls /etc</div></div>
<p>محتویات <code>/etc</code> را نمایش می‌دهد، بدون اینکه الزاماً وارد <code>/etc</code> شویم.</p>
<p>این تفاوت مهم است:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block">cd /etc
ls</div></div>
<p>در این حالت واقعاً وارد <code>/etc</code> شده‌ایم.</p>
<p>اما:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block">ls /etc</div></div>
<p>فقط محتویات <code>/etc</code> را مشاهده می‌کنیم.</p>

<div class="summary-box">
<h3>🧠 خلاصه جلسه</h3>
<table>
<thead><tr><th>مفهوم</th><th>معنی</th></tr></thead>
<tbody>
<tr><td><code>/</code></td><td>Root Directory</td></tr>
<tr><td><code>.</code></td><td>Current Directory</td></tr>
<tr><td><code>..</code></td><td>Parent Directory</td></tr>
<tr><td><code>~</code></td><td>Home Directory کاربر فعلی</td></tr>
<tr><td>Absolute Path</td><td>مسیری که از <code>/</code> شروع می‌شود</td></tr>
<tr><td>Relative Path</td><td>مسیری که از <code>/</code> شروع نمی‌شود</td></tr>
<tr><td><code>pwd</code></td><td>نمایش مسیر فعلی</td></tr>
<tr><td><code>cd</code></td><td>تغییر Directory</td></tr>
<tr><td><code>cd ..</code></td><td>یک سطح به عقب</td></tr>
<tr><td><code>cd ~</code></td><td>رفتن به Home</td></tr>
<tr><td><code>cd -</code></td><td>رفتن به Directory قبلی</td></tr>
<tr><td><code>ls</code></td><td>نمایش محتویات</td></tr>
<tr><td><code>ls -l</code></td><td>نمایش جزئیات</td></tr>
<tr><td><code>ls -a</code></td><td>نمایش Hiddenها</td></tr>
<tr><td><code>ls -h</code></td><td>نمایش اندازه به شکل Human-readable</td></tr>
</tbody>
</table>
</div>

<h2>🧪 تمرین عملی</h2>
<p>حالا داخل VM این دستورات را <strong>به ترتیب</strong> اجرا کن:</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">pwd
ls
ls -la
cd /
pwd
ls
cd /etc
pwd
cd ..
pwd
cd ~
pwd
cd -
pwd</div></div>
<p>اگر این تمرین را انجام بدهی، مفهوم Path و <code>cd</code> خیلی خوب جا می‌افتد.</p>

<h2>خودآزمایی</h2>
<div class="quiz-card"><p>❓ تست ۱: اگر کاربر در مسیر زیر باشد: <code>/home/navid/Documents</code> کدام دستور او را به <code>/home/navid</code> می‌برد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>cd /</code></button>
    <button onclick="selectOption(this)">ب) <code>cd .</code></button>
    <button onclick="selectOption(this)">ج) <code>cd ..</code></button>
    <button onclick="selectOption(this)">د) <code>cd ~</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>..</code> یعنی Parent Directory. پس <code>/home/navid/Documents</code> با <code>cd ..</code> به <code>/home/navid</code> می‌رویم. <code>cd .</code> هیچ تغییری ایجاد نمی‌کند. <code>cd /</code> به Root می‌رود. <code>cd ~</code> به Home کاربر می‌رود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: کدام مورد یک <strong>Absolute Path</strong> است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>Documents/Linux</code></button>
    <button onclick="selectOption(this)">ب) <code>./Documents</code></button>
    <button onclick="selectOption(this)">ج) <code>../etc</code></button>
    <button onclick="selectOption(this)">د) <code>/etc/ssh</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: د</strong><br>Absolute Path از <code>/</code> شروع می‌شود: <code>/etc/ssh</code>. اما <code>Documents/Linux</code>، <code>./Documents</code> و <code>../etc</code> Relative هستند. نکته آزمونی: به محض دیدن <code>/</code> در ابتدای مسیر، احتمالاً با Absolute Path طرف هستی.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: اگر کاربر در <code>/home/navid</code> باشد، نتیجه <code>cd ~</code> معمولاً چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>/</code></button>
    <button onclick="selectOption(this)">ب) <code>/root</code></button>
    <button onclick="selectOption(this)">ج) <code>/home/navid</code></button>
    <button onclick="selectOption(this)">د) <code>/home</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>~</code> به Home Directory کاربر فعلی اشاره می‌کند. اگر کاربر <code>navid</code> باشد <code>~</code> → <code>/home/navid</code>. اما برای کاربر <code>root</code> معمولاً <code>~</code> → <code>/root</code> است. پس <code>~</code> به <strong>Home کاربر فعلی</strong> وابسته است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: کدام دستور فایل‌های Hidden را نیز نمایش می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>ls -h</code></button>
    <button onclick="selectOption(this)">ب) <code>ls -l</code></button>
    <button onclick="selectOption(this)">ج) <code>ls -a</code></button>
    <button onclick="selectOption(this)">د) <code>ls -r</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>Option <code>-a</code> مخفف <strong>all</strong> است. بنابراین <code>ls -a</code> فایل‌هایی مثل <code>.bashrc</code>، <code>.config</code> و <code>.ssh</code> را هم نمایش می‌دهد. <code>-l</code> مربوط به Long Listing است و <code>-h</code> مربوط به Human-readable بودن اندازه‌هاست.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: فرض کنید ابتدا در <code>/home/navid</code> هستید. سپس اجرا می‌کنید: <code>cd /etc</code> و بعد <code>cd -</code>. بعد از اجرای <code>cd -</code> در کدام مسیر خواهید بود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>/</code></button>
    <button onclick="selectOption(this)">ب) <code>/etc</code></button>
    <button onclick="selectOption(this)">ج) <code>/home/navid</code></button>
    <button onclick="selectOption(this)">د) <code>/home</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>cd -</code> ما را به <strong>دایرکتوری قبلی</strong> برمی‌گرداند. ابتدا <code>/home/navid</code> بودیم، سپس <code>cd /etc</code> رفتیم <code>/etc</code>، حالا <code>cd -</code> ما را به <code>/home/navid</code> برمی‌گرداند. نکته آزمونی مهم: <code>cd ..</code> یعنی Parent Directory اما <code>cd -</code> یعنی Previous Directory.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>خروجی مورد انتظار از جلسه ۲</strong><br>
بعد از این جلسه باید بتوانی بدون کمک توضیح بدهی:
<ul>
<li><code>/</code> چیست؟</li>
<li><code>.</code> چیست؟</li>
<li><code>..</code> چیست؟</li>
<li><code>~</code> چیست؟</li>
</ul>
و تفاوت این‌ها را کاملاً بفهمی:
<code>cd /etc</code>، <code>cd etc</code>، <code>cd ..</code>، <code>cd .</code>، <code>cd ~</code>، <code>cd -</code>
<br>
همچنین باید بتوانی تشخیص بدهی Absolute Path در مقابل Relative Path و کاربرد این دستورات را بدانی: <code>pwd</code>، <code>ls</code>، <code>ls -l</code>، <code>ls -a</code>، <code>ls -h</code>، <code>ls -la</code>، <code>ls -lah</code>.
<br><strong>جلسه ۲ تمام شد.</strong>
</div></div>
