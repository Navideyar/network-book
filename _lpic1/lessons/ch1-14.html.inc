
<div class="section-header">
    <div class="section-badge">۱</div>
    <div>
        <h1>مرور و جمع‌بندی فصل اول</h1>
        <div class="meta">کار با خط فرمان · بخش ۱۴ از ۱۴</div>
    </div>
</div>

<p>در این جلسه، <strong>کل فصل اول</strong> را مرور می‌کنیم و یک نمای کلی از همه مباحثی که تا اینجا یاد گرفته‌اید به دست می‌آوریم. هدف این است که:</p>
<ul>
    <li>یک <strong>نقشه ذهنی</strong> از تمام مفاهیم داشته باشید.</li>
    <li>ارتباط بین مباحث را درک کنید.</li>
    <li>نقاط قوت و ضعف خود را شناسایی کنید.</li>
    <li>برای آزمون LPIC-1 آماده‌تر شوید.</li>
</ul>

<h2>فهرست کامل مباحث جلسات ۱ تا ۱۳</h2>

<table>
<thead><tr><th>جلسه</th><th>موضوع اصلی</th><th>مفاهیم کلیدی</th></tr></thead>
<tbody>
<tr><td><strong>۱</strong></td><td>Terminal, Shell, Command</td><td>تفاوت ترمینال و شل، انواع شل (bash، sh، zsh)، ساختار دستورات (command -options arguments)</td></tr>
<tr><td><strong>۲</strong></td><td>Addressing + <code>cd</code> + <code>ls</code></td><td>مسیرهای مطلق و نسبی، <code>.</code> و <code>..</code>، <code>~</code>، دستورات <code>pwd</code>، <code>cd</code>، <code>ls -la</code></td></tr>
<tr><td><strong>۳</strong></td><td>Show File + Make File</td><td><code>cat</code>، <code>less</code>، <code>more</code>، <code>head</code>، <code>tail</code>، <code>touch</code>، <code>mkdir</code>، <code>rmdir</code></td></tr>
<tr><td><strong>۴</strong></td><td>Variable + History</td><td>متغیرهای محیطی (<code>PATH</code>، <code>HOME</code>)، متغیرهای محلی، <code>export</code>، تاریخچه دستورات (<code>history</code>، <code>!</code>)</td></tr>
<tr><td><strong>۵</strong></td><td><code>man</code> + ویرایش فایل</td><td>صفحات راهنما (<code>man</code>، <code>--help</code>، <code>info</code>)، آشنایی با ویرایشگرهای متنی</td></tr>
<tr><td><strong>۶</strong></td><td><code>vi</code></td><td>حالت‌های <code>vi</code> (Normal، Insert، Visual)، حرکت با <code>h</code> <code>j</code> <code>k</code> <code>l</code>، ذخیره و خروج (<code>:wq</code>، <code>:q!</code>)</td></tr>
<tr><td><strong>۷</strong></td><td><code>nano</code> + مقایسه با <code>vi</code></td><td>کار با <code>nano</code>، مزایا و معایب هر ویرایشگر، انتخاب ویرایشگر مناسب</td></tr>
<tr><td><strong>۸</strong></td><td>File Process + File Sum</td><td>پردازش فایل‌ها: <code>wc</code>، <code>sort</code>، <code>uniq</code>، <code>cut</code>، بررسی جمع‌های هش (<code>md5sum</code>، <code>sha256sum</code>)</td></tr>
<tr><td><strong>۹</strong></td><td><code>grep</code></td><td>جستجوی الگو در متن، گزینه‌های <code>-i</code>، <code>-v</code>، <code>-r</code>، <code>-n</code>، <code>-l</code>، عبارات منظم (Regex) ساده</td></tr>
<tr><td><strong>۱۰</strong></td><td>Redirect</td><td>ورودی/خروجی استاندارد (stdin، stdout، stderr)، <code>></code>، <code>>></code>، <code><</code>، <code>2></code>، <code>&></code></td></tr>
<tr><td><strong>۱۱</strong></td><td>Pipe</td><td>اتصال خروجی یک دستور به ورودی دستور دیگر با <code>|</code>، زنجیره‌سازی دستورات</td></tr>
<tr><td><strong>۱۲</strong></td><td><code>sed</code></td><td>ویرایش جریانی متن، جایگزینی (<code>s/old/new/</code>)، حذف خطوط (<code>d</code>)، ذخیره در فایل</td></tr>
<tr><td><strong>۱۳</strong></td><td><code>xargs</code></td><td>تبدیل stdin به آرگومان، گزینه‌های <code>-n</code>، <code>-I {}</code>، <code>-0</code>، <code>-p</code>، <code>-t</code></td></tr>
</tbody>
</table>

<h2>ارتباط بین مباحث (چگونه همه چیز به هم وصل است؟)</h2>

<div class="code-container"><span class="code-label">نقشه ذهنی فصل</span><div class="code-block no-prompt">                       ┌──────────────────────┐
                       │   ترمینال و شل       │ ← جلسه ۱
                       │  (محیط اجرا)         │
                       └──────────┬───────────┘
                                  │
          ┌───────────────────────┼───────────────────────┐
          │                       │                       │
          ▼                       ▼                       ▼
┌─────────────────┐   ┌─────────────────┐   ┌─────────────────┐
│  آدرس‌دهی و     │   │  متغیرها و      │   │  راهنما و       │
│  مسیرها (cd, ls)│   │  تاریخچه        │   │  ویرایشگرها     │
│  جلسه ۲         │   │  جلسه ۴         │   │  جلسات ۵-۷      │
└────────┬────────┘   └────────┬────────┘   └────────┬────────┘
         │                     │                     │
         └─────────────────────┼─────────────────────┘
                               │
                               ▼
                  ┌─────────────────────────┐
                  │  مدیریت فایل‌ها          │
                  │  (ساخت، نمایش، پردازش)   │
                  │  جلسات ۳ و ۸             │
                  └────────────┬────────────┘
                               │
          ┌────────────────────┼────────────────────┐
          │                    │                    │
          ▼                    ▼                    ▼
┌─────────────────┐  ┌─────────────────┐  ┌─────────────────┐
│  جستجو (grep)   │  │  ویرایش جریانی  │  │  فیلتر و مرتب‌  │
│  جلسه ۹         │  │  (sed)          │  │  سازی (sort,    │
│                 │  │  جلسه ۱۲        │  │  uniq, wc, cut) │
└─────────────────┘  └─────────────────┘  └─────────────────┘
         │                    │                    │
         └────────────────────┼────────────────────┘
                               │
                               ▼
                  ┌─────────────────────────┐
                  │  مدیریت جریان داده       │
                  │  (Redirect, Pipe, xargs) │
                  │  جلسات ۱۰، ۱۱، ۱۳        │
                  └─────────────────────────┘</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته کلیدی</strong>تمام این ابزارها در کنار هم یک <strong>اکوسیستم قدرتمند</strong> می‌سازند. شما می‌توانید:
<ul>
    <li>با <code>find</code> فایل‌ها را پیدا کنید.</li>
    <li>با <code>grep</code> محتوایشان را جستجو کنید.</li>
    <li>با <code>sed</code> آنها را ویرایش کنید.</li>
    <li>با <code>xargs</code> روی آنها عملیات دسته‌جمعی انجام دهید.</li>
    <li>با <code>&gt;</code> و <code>&gt;&gt;</code> خروجی را ذخیره کنید.</li>
    <li>با <code>|</code> همه را به هم متصل کنید.</li>
</ul>
</div></div>

<h2>جمع‌بندی هر بخش با مثال‌های ترکیبی</h2>

<h3>بخش ۱: مسیرها و فایل‌ها (جلسات ۲ و ۳)</h3>
<p><strong>مثال ترکیبی:</strong> یک ساختار پوشه ایجاد کنید، فایل بسازید و محتوای آن را نمایش دهید.</p>
<div class="code-container"><span class="code-label">تمرین ترکیبی</span><div class="code-block">mkdir -p ~/project/{src,docs,backup}
touch ~/project/src/main.py
echo "print('Hello World')" > ~/project/src/main.py
cat ~/project/src/main.py
ls -la ~/project/src/</div></div>

<h3>بخش ۲: متغیرها و تاریخچه (جلسه ۴)</h3>
<p><strong>مثال ترکیبی:</strong> یک متغیر محیطی بسازید و از تاریخچه برای اجرای مجدد استفاده کنید.</p>
<div class="code-container"><span class="code-label">تمرین ترکیبی</span><div class="code-block">export PROJECT_DIR=~/project
cd $PROJECT_DIR
echo $PROJECT_DIR
history | grep "cd"
# !&lt;number&gt;  # اجرای مجدد یک دستور خاص</div></div>

<h3>بخش ۳: ویرایش فایل‌ها (جلسات ۵-۷)</h3>
<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته کلیدی</strong>
<ul>
    <li>از <code>vi</code> برای ویرایش سریع در محیط‌های بدون GUI استفاده کنید.</li>
    <li>از <code>nano</code> برای ویرایش ساده و کاربرپسند استفاده کنید.</li>
    <li>همیشه قبل از ویرایش فایل‌های سیستمی، از آنها <strong>بکاپ</strong> بگیرید: <br> <code>cp /etc/hosts /etc/hosts.bak</code></li>
</ul>
</div></div>

<h3>بخش ۴: پردازش فایل‌ها (جلسه ۸)</h3>
<p><strong>مثال ترکیبی:</strong> تعداد خطوط، کلمات و کاراکترهای یک فایل را بگیرید، آن را مرتب کنید و خطوط تکراری را حذف کنید.</p>
<div class="code-container"><span class="code-label">تمرین ترکیبی</span><div class="code-block">wc -l ~/project/src/main.py
sort ~/project/src/main.py | uniq -c
cut -d: -f1 /etc/passwd | sort | uniq</div></div>

<h3>بخش ۵: جستجو و ویرایش متون (جلسات ۹ و ۱۲)</h3>
<p><strong>مثال ترکیبی:</strong> در تمام فایل‌های <code>.py</code> عبارت <code>TODO</code> را پیدا کنید و با <code>sed</code> آن را به <code>FIXME</code> تبدیل کنید.</p>
<div class="code-container"><span class="code-label">تمرین ترکیبی</span><div class="code-block">grep -r "TODO" ~/project/src/
find ~/project/src/ -name "*.py" | xargs sed -i 's/TODO/FIXME/g'
grep -r "FIXME" ~/project/src/</div></div>

<h3>بخش ۶: مدیریت جریان داده (جلسات ۱۰، ۱۱، ۱۳)</h3>
<p><strong>مثال ترکیبی نهایی:</strong></p>
<ol>
    <li>همه فایل‌های لاگ بزرگتر از ۱۰ مگابایت را پیدا کنید.</li>
    <li>آنها را فشرده کنید.</li>
    <li>خروجی را در یک فایل لاگ بنویسید.</li>
    <li>خطاها را به فایل جداگانه‌ای ارسال کنید.</li>
    <li>تعداد فایل‌های پردازش شده را بشمارید.</li>
</ol>
<div class="code-container"><span class="code-label">تمرین نهایی</span><div class="code-block">find /var/log -name "*.log" -type f -size +10M -print0 | xargs -0 -I {} gzip {} 2>> errors.log 1>> success.log

echo "تعداد فایل‌های پردازش شده:"
grep "gzip" success.log | wc -l</div></div>

<h2>نکات طلایی برای آزمون LPIC-1 (فصل اول)</h2>

<table>
<thead><tr><th>موضوع</th><th>نکته کلیدی</th></tr></thead>
<tbody>
<tr><td><strong>مسیرها</strong></td><td>مسیر مطلق همیشه با <code>/</code> شروع می‌شود. <code>.</code> یعنی پوشه جاری، <code>..</code> یعنی پوشه والد.</td></tr>
<tr><td><strong>گزینه‌های <code>ls</code></strong></td><td><code>-l</code> = جزئیات، <code>-a</code> = نمایش فایل‌های مخفی، <code>-h</code> = اندازه قابل خواندن برای انسان.</td></tr>
<tr><td><strong><code>grep</code></strong></td><td><code>-i</code> = نادیده گرفتن حروف بزرگ/کوچک، <code>-v</code> = خطوطی که <strong>مطابقت ندارند</strong>، <code>-r</code> = جستجوی بازگشتی.</td></tr>
<tr><td><strong>ردایرکت</strong></td><td><code>&gt;</code> = بازنویسی، <code>&gt;&gt;</code> = اضافه کردن، <code>2&gt;</code> = خطاها، <code>&amp;&gt;</code> = همه خروجی‌ها.</td></tr>
<tr><td><strong>Pipe</strong></td><td><code>|</code> فقط stdout را منتقل می‌کند، stderr را نه. برای خطاها از <code>2&gt;&amp;1</code> استفاده کنید.</td></tr>
<tr><td><strong><code>sed</code></strong></td><td><code>sed -i</code> یعنی تغییرات را در خود فایل اعمال کن (خطرناک! از بکاپ بگیرید).</td></tr>
<tr><td><strong><code>xargs</code></strong></td><td>برای فایل‌های دارای فاصله، حتماً از <code>-0</code> و <code>-print0</code> استفاده کنید.</td></tr>
<tr><td><strong><code>vi</code></strong></td><td>حالت Normal: <code>i</code> = Insert، <code>Esc</code> = خروج از Insert، <code>:wq</code> = ذخیره و خروج، <code>:q!</code> = خروج بدون ذخیره.</td></tr>
</tbody>
</table>

<h2>اشتباهات رایج در آزمون (و نحوه جلوگیری)</h2>

<table>
<thead><tr><th>اشتباه</th><th>راه حل</th></tr></thead>
<tbody>
<tr><td>فراموش کردن <code>-</code> قبل از گزینه‌ها</td><td>گزینه‌های کوتاه با <code>-</code> و بلند با <code>--</code> شروع می‌شوند.</td></tr>
<tr><td>قاطی کردن <code>&gt;</code> و <code>&gt;&gt;</code></td><td><code>&gt;</code> فایل را از نو می‌نویسد، <code>&gt;&gt;</code> به انتهای فایل اضافه می‌کند.</td></tr>
<tr><td>استفاده از <code>|</code> با دستوراتی که stdin نمی‌خوانند</td><td>از <code>xargs</code> استفاده کنید.</td></tr>
<tr><td>فراموش کردن <code>-i</code> در <code>sed</code></td><td>بدون <code>-i</code>، <code>sed</code> فقط خروجی را چاپ می‌کند و فایل را تغییر نمی‌دهد.</td></tr>
<tr><td>قاطی کردن <code>vi</code> و <code>vim</code></td><td><code>vi</code> نسخه قدیمی‌تر است، <code>vim</code> نسخه بهبودیافته. در اکثر توزیع‌ها <code>vi</code> در واقع <code>vim</code> است.</td></tr>
</tbody>
</table>

<h2>خودآزمایی جامع (۵ تست چهارگزینه‌ای)</h2>

<div class="quiz-card"><p>❓ تست ۱: کدام دستور، تمام فایل‌های <code>*.tmp</code> را در پوشه جاری و زیرپوشه‌ها پیدا کرده و آنها را <strong>به‌طور امن</strong> (با در نظر گرفتن فاصله در نام فایل‌ها) حذف می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>find . -name "*.tmp" | rm</code></button>
    <button onclick="selectOption(this)">ب) <code>find . -name "*.tmp" -exec rm {} ;</code></button>
    <button onclick="selectOption(this)">ج) <code>find . -name "*.tmp" -print0 | xargs -0 rm -f</code></button>
    <button onclick="selectOption(this)">د) <code>rm -rf *.tmp</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>
ترکیب <code>-print0</code> و <code>-0</code> باعث می‌شود حتی فایل‌های با نام دارای فاصله هم به‌درستی حذف شوند. همچنین <code>-f</code> باعث می‌شود خطاهای مربوط به عدم وجود فایل نادیده گرفته شوند. گزینه الف چون <code>rm</code> stdin را نمی‌خواند، غلط است. گزینه ب گرچه امن است اما کندتر است و از <code>-f</code> استفاده نکرده. گزینه د فقط فایل‌های پوشه جاری را حذف می‌کند و به زیرپوشه‌ها نمی‌رود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: با فرض اینکه فایل <code>data.txt</code> شامل ۵ خط متن است، خروجی دستور زیر چیست؟<br> <code>cat data.txt | grep -v "error" | wc -l</code></p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) تعداد کل خطوط فایل</button>
    <button onclick="selectOption(this)">ب) تعداد خطوطی که کلمه "error" در آنها وجود دارد</button>
    <button onclick="selectOption(this)">ج) تعداد خطوطی که کلمه "error" در آنها <strong>وجود ندارد</strong></button>
    <button onclick="selectOption(this)">د) تعداد کلمات فایل به جز "error"</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>
<code>grep -v</code> یعنی «خطوطی که <strong>مطابقت ندارند</strong> با الگو را نشان بده». پس خطوطی که "error" ندارند انتخاب می‌شوند و <code>wc -l</code> تعداد آنها را می‌شمرد. گزینه الف تعداد کل خطوط را نشان نمی‌دهد، گزینه ب مربوط به <code>grep "error"</code> بدون <code>-v</code> است و گزینه د مربوط به شمارش کلمات نیست.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: کدام گزینه، دستور <code>sed</code> را به‌درستی توضیح می‌دهد که تمام اعداد موجود در فایل <code>report.txt</code> را با کلمه <code>[NUMBER]</code> جایگزین می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>sed 's/[0-9]/[NUMBER]/g' report.txt</code></button>
    <button onclick="selectOption(this)">ب) <code>sed 's/[0-9]*/[NUMBER]/' report.txt</code></button>
    <button onclick="selectOption(this)">ج) <code>sed -i 's/[0-9]/[NUMBER]/g' report.txt</code></button>
    <button onclick="selectOption(this)">د) <code>sed 's/[0-9]+/[NUMBER]/g' report.txt</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>
<code>-i</code> یعنی تغییرات را در خود فایل اعمال کن. <code>[0-9]</code> یعنی هر رقم از ۰ تا ۹. <code>g</code> یعنی همه موارد در هر خط (Global). گزینه الف بدون <code>-i</code> فقط خروجی را چاپ می‌کند. گزینه ب با <code>*</code> صفر یا چند رقم را جایگزین می‌کند که نتیجه اشتباه می‌دهد. گزینه د از <code>+</code> استفاده کرده که در <code>sed</code> پیش‌فرض پشتیبانی نمی‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: کدام گزینه به‌درستی تفاوت بین <code>|</code> (Pipe) و <code>&gt;</code> (Redirect) را توضیح می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Pipe خروجی را به فایل می‌فرستد و Redirect خروجی را به دستور بعدی می‌دهد.</button>
    <button onclick="selectOption(this)">ب) Pipe خروجی را به دستور بعدی می‌دهد و Redirect خروجی را به فایل می‌فرستد.</button>
    <button onclick="selectOption(this)">ج) Pipe خطاها را به فایل می‌فرستد و Redirect خروجی را به دستور بعدی می‌دهد.</button>
    <button onclick="selectOption(this)">د) هر دو کار یکسان را انجام می‌دهند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>
<code>|</code> (Pipe) برای <strong>اتصال خروجی یک دستور به ورودی دستور دیگر</strong> استفاده می‌شود. <code>&gt;</code> (Redirect) برای <strong>ذخیره خروجی در یک فایل</strong> استفاده می‌شود. گزینه الف برعکس توضیح داده شده، ج غلط است و د نیز نادرست است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: فرض کنید می‌خواهید یک متغیر محیطی به نام <code>MY_PATH</code> بسازید که مسیر پوشه <code>~/Documents</code> را نگهداری کند و در تمام شل‌های جدید هم در دسترس باشد. کدام ترتیب از دستورات صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>MY_PATH=~/Documents</code><br><code>export MY_PATH</code></button>
    <button onclick="selectOption(this)">ب) <code>export MY_PATH=~/Documents</code></button>
    <button onclick="selectOption(this)">ج) <code>set MY_PATH=~/Documents</code></button>
    <button onclick="selectOption(this)">د) هر دو گزینه الف و ب صحیح هستند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: د</strong><br>
هر دو روش الف و ب صحیح هستند. در روش اول، متغیر ساخته و سپس <code>export</code> می‌شود. در روش دوم، مستقیماً با <code>export</code> ساخته می‌شود. هر دو متغیر را به متغیر محیطی (محیطی که در شل‌های فرزند هم در دسترس است) تبدیل می‌کنند. گزینه ج با <code>set</code> برای متغیرهای محلی است و در شل‌های جدید در دسترس نیست.</div>
</div>

<div class="summary-box">
    <h3>جمع‌بندی نهایی فصل اول</h3>
    <p>تبریک می‌گویم! 🎉</p>
    <p>شما <strong>۱۳ جلسه</strong> را پشت سر گذاشتید و با ابزارهای اساسی خط فرمان لینوکس آشنا شدید. حالا می‌توانید:</p>
    <ul>
        <li>در سیستم‌عامل لینوکس به‌راحتی حرکت کنید.</li>
        <li>فایل‌ها را مدیریت، جستجو، ویرایش و پردازش کنید.</li>
        <li>جریان داده را با Redirect و Pipe کنترل کنید.</li>
        <li>از ابزارهای قدرتمندی مثل <code>grep</code>، <code>sed</code> و <code>xargs</code> استفاده کنید.</li>
        <li>برای آزمون LPIC-1 در سطح مقدماتی آماده باشید.</li>
    </ul>
    <div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>فصل بعدی</strong> — در فصل دوم، وارد <strong>مدیریت نرم‌افزار و فرآیندها</strong> می‌شویم و با <code>dnf</code>، <code>apt</code>، <code>ps</code>، <code>kill</code> و <code>systemd</code> آشنا خواهیم شد.</div></div>
</div>
