
<div class="section-header">
    <div class="section-badge">۱</div>
    <div>
        <h1>لوله (Pipe) و دستور tr</h1>
        <div class="meta">کار با خط فرمان · بخش ۱۱ از ۱۴</div>
    </div>
</div>

<p>در جلسه قبل با <strong>Redirect</strong> آشنا شدیم و یاد گرفتیم چطور خروجی یک دستور را به <strong>فایل</strong> هدایت کنیم. اما گاهی نمی‌خواهیم خروجی را در فایل ذخیره کنیم؛ می‌خواهیم مستقیماً آن را به‌عنوان <strong>ورودی دستور بعدی</strong> بفرستیم. دقیقاً همین‌جاست که مفهوم <strong>Pipe (لوله)</strong> وارد می‌شود؛ یکی از قدرتمندترین و پرکاربردترین ابزارهای خط فرمان لینوکس.</p>

<p>در ادامه این جلسه، با دستور <code>tr</code> هم آشنا می‌شویم که معمولاً همراه با Pipe استفاده می‌شود و برای تبدیل یا حذف کاراکترها به کار می‌رود.</p>

<h2>Pipe چیست؟</h2>

<h3>تفاوت Pipe با Redirect</h3>
<p>در جلسه قبل دیدیم که Redirect (<code>></code> و <code>>></code>) خروجی یک دستور را به یک <strong>فایل</strong> می‌فرستد:</p>
<div class="code-container"><span class="code-label">Redirect</span><div class="code-block no-prompt">command  ──▶  >  ──▶  file</div></div>

<p>اما Pipe (نماد <code>|</code>) خروجی (STDOUT) یک دستور را مستقیماً به‌عنوان <strong>ورودی (STDIN)</strong> دستور بعدی می‌فرستد؛ بدون اینکه هیچ فایل واسطه‌ای ساخته شود:</p>
<div class="code-container"><span class="code-label">Pipe</span><div class="code-block no-prompt">command1  ──▶  |  ──▶  command2
   (STDOUT)          (STDIN)</div></div>

<div class="code-container"><span class="code-label">جریان داده</span><div class="code-block no-prompt">┌───────────┐        ┌───────────┐
│ command1  │──STDOUT──▶│ command2  │──▶ Screen
└───────────┘   (|)   └───────────┘</div></div>

<h3>چرا Pipe این‌قدر مهم است؟</h3>
<p>در لینوکس، فلسفه‌ی اصلی این است که هر دستور، <strong>یک کار مشخص را به بهترین شکل انجام دهد</strong> (مثلاً <code>grep</code> فقط جستجو می‌کند، <code>sort</code> فقط مرتب می‌کند، <code>wc</code> فقط می‌شمارد). با Pipe می‌توانیم چند دستور کوچک را به هم زنجیر کنیم و یک ابزار قدرتمند و سفارشی بسازیم؛ دقیقاً مثل قطعات لگو که کنار هم یک ساختار بزرگ‌تر می‌سازند.</p>

<h3>نماد Pipe</h3>
<p>نماد Pipe در لینوکس علامت <code>|</code> است (روی اکثر کیبوردها با ترکیب <code>Shift</code> و کلید بالای <code>Enter</code> تایپ می‌شود).</p>

<h2>مثال‌های ساده Pipe</h2>

<h3>مثال ۱: ترکیب <code>ls</code> و <code>less</code></h3>
<p>اگر یک پوشه فایل‌های زیادی داشته باشد، خروجی <code>ls -l</code> ممکن است از صفحه نمایش بیرون بزند. با Pipe می‌توانیم آن را به <code>less</code> بفرستیم تا صفحه‌به‌صفحه مشاهده کنیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls -l /etc | less</div></div>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">ls -l /etc
     │
     ▼ (STDOUT)
    less   ─▶  نمایش صفحه‌به‌صفحه با قابلیت جستجو و اسکرول</div></div>

<h3>مثال ۲: ترکیب <code>cat</code> و <code>grep</code></h3>
<p>نمایش فقط خطوطی از یک فایل که شامل کلمه <code>error</code> هستند:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cat logfile.txt | grep "error"</div></div>

<h3>مثال ۳: ترکیب <code>ls</code> و <code>wc</code></h3>
<p>شمارش تعداد فایل‌ها و پوشه‌های داخل یک مسیر:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls -1 /etc | wc -l</div></div>
<p>در این‌جا <code>ls -1</code> هر آیتم را در یک خط جداگانه چاپ می‌کند و <code>wc -l</code> تعداد خطوط (یعنی تعداد آیتم‌ها) را می‌شمارد.</p>

<h3>مثال ۴: زنجیره‌ای از چند Pipe</h3>
<p>می‌توانید بیش از دو دستور را هم به هم زنجیر کنید. مثلاً پیدا کردن پرتکرارترین شل ورودی کاربران در فایل <code>/etc/passwd</code>:</p>
<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block">cat /etc/passwd | cut -d':' -f7 | sort | uniq -c | sort -nr | head -5</div></div>

<p>بیایید این زنجیره را قدم‌به‌قدم بررسی کنیم:</p>
<div class="code-container"><span class="code-label">مراحل</span><div class="code-block no-prompt">cat /etc/passwd            → نمایش کل فایل
   │
   ▼ |
cut -d':' -f7               → استخراج فیلد هفتم (مسیر شل هر کاربر)
   │
   ▼ |
sort                        → مرتب‌سازی الفبایی (پیش‌نیاز uniq)
   │
   ▼ |
uniq -c                     → شمارش تعداد تکرار هر مقدار
   │
   ▼ |
sort -nr                    → مرتب‌سازی عددی نزولی (بیشترین تکرار اول)
   │
   ▼ |
head -5                     → نمایش فقط ۵ مورد اول</div></div>

<p>این مثال به‌خوبی نشان می‌دهد که چطور با ترکیب چند دستور ساده، یک تحلیل نسبتاً پیچیده را بدون نوشتن حتی یک خط کد انجام می‌دهیم.</p>

<h2>Pipe در مقابل Redirect — کدام را کِی استفاده کنیم؟</h2>

<table>
<thead><tr><th>هدف</th><th>ابزار مناسب</th></tr></thead>
<tbody>
<tr><td>ذخیره خروجی یک دستور در یک فایل</td><td>Redirect (<code>></code> یا <code>>></code>)</td></tr>
<tr><td>فرستادن خروجی یک دستور به‌عنوان ورودی دستور دیگر</td><td>Pipe (<code>|</code>)</td></tr>
<tr><td>ذخیره پیام خطا در فایل جداگانه</td><td>Redirect (<code>2></code>)</td></tr>
<tr><td>فیلتر کردن یا پردازش پی‌درپی داده‌ها بدون ساخت فایل واسطه</td><td>Pipe (<code>|</code>)</td></tr>
</tbody>
</table>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>می‌توانید Pipe و Redirect را هم با هم ترکیب کنید؛ مثلاً نتیجه نهایی یک زنجیره Pipe را در فایل ذخیره کنید:</div></div>
<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block">cat /etc/passwd | cut -d':' -f1 | sort > users_sorted.txt</div></div>

<h2>دستور <code>tr</code> چیست؟</h2>
<p><code>tr</code> مخفف <strong>Translate</strong> (ترجمه/تبدیل) است. این دستور برای <strong>تبدیل، حذف یا فشرده‌سازی کاراکترها</strong> در متن استفاده می‌شود.</p>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته بسیار مهم</strong><code>tr</code> نام فایل نمی‌گیرد! برخلاف بیشتر دستوراتی که تا الان دیدیم (مثل <code>grep file</code> یا <code>cut file</code>)، دستور <code>tr</code> <strong>نمی‌تواند مستقیماً نام فایل بگیرد</strong> و فقط از <strong>STDIN</strong> ورودی می‌خواند. به همین دلیل تقریباً همیشه با <strong>Pipe</strong> یا <strong>Redirect ورودی (<code><</code>)</strong> همراه است:</div></div>
<div class="code-container"><span class="code-label">روش صحیح</span><div class="code-block">cat file.txt | tr 'a' 'b'</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">روش صحیح</span><div class="code-block">tr 'a' 'b' < file.txt</div></div>

<p>اگر دستور <code>tr file.txt</code> را مستقیم اجرا کنید، <code>tr</code> نام فایل را به‌عنوان یک <strong>آرگومان تبدیل</strong> در نظر می‌گیرد نه اسم فایل، که نتیجه‌ی نادرستی می‌دهد. این یکی از رایج‌ترین اشتباهات مبتدیان با <code>tr</code> است.</p>

<h2>سینتکس و کاربردهای <code>tr</code></h2>

<h3>سینتکس پایه</h3>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">tr [options] 'SET1' 'SET2'</div></div>
<p>هر کاراکتری که در <code>SET1</code> باشد، با کاراکتر <strong>متناظر</strong> در <code>SET2</code> جایگزین می‌شود (یعنی کاراکتر اول با کاراکتر اول، دومی با دومی، و به همین ترتیب).</p>

<h3>مثال ۱: تبدیل حروف کوچک به بزرگ</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "hello world" | tr 'a-z' 'A-Z'</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">HELLO WORLD</div></div>
<div class="code-container"><span class="code-label">نحوه تبدیل</span><div class="code-block no-prompt">h e l l o   w o r l d
│ │ │ │ │       │ │ │ │
▼ ▼ ▼ ▼ ▼       ▼ ▼ ▼ ▼
H E L L O   W O R L D</div></div>

<h3>مثال ۲: تبدیل حروف بزرگ به کوچک</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "HELLO WORLD" | tr 'A-Z' 'a-z'</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">hello world</div></div>

<h3>مثال ۳: جایگزینی یک کاراکتر خاص با کاراکتر دیگر</h3>
<p>تبدیل تمام <code>:</code> به <code>,</code> در فایل <code>/etc/passwd</code> (مثلاً برای تبدیل به فرمت CSV):</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cat /etc/passwd | tr ':' ','</div></div>

<h3>مثال ۴: حذف کاراکترها با گزینه <code>-d</code></h3>
<p>گزینه <code>-d</code> (Delete) کاراکترهای مشخص‌شده را به‌طور کامل از متن <strong>حذف</strong> می‌کند (بدون جایگزینی با چیز دیگر).</p>
<p>حذف تمام اعداد از یک متن:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "User123 Linux456" | tr -d '0-9'</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">User Linux</div></div>
<p>حذف کاراکترهای Carriage Return (<code></code>) که معمولاً هنگام انتقال فایل از ویندوز به لینوکس باقی می‌مانند:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">tr -d '' < windows_file.txt > linux_file.txt</div></div>

<h3>مثال ۵: فشرده کردن کاراکترهای تکراری با <code>-s</code></h3>
<p>گزینه <code>-s</code> (Squeeze) کاراکترهای تکراری و پشت‌سرهم را به <strong>یک کاراکتر</strong> تبدیل می‌کند.</p>
<p>فرض کنید یک متن با چند فاصله پشت‌سرهم داریم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "Hello      World" | tr -s ' '</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Hello World</div></div>
<p>همه فاصله‌های تکراری به یک فاصله تبدیل شدند.</p>

<h3>مثال ۶: ترکیب <code>-d</code> و کلاس‌های کاراکتری آماده</h3>
<p><code>tr</code> از کلاس‌های کاراکتری از پیش تعریف‌شده هم پشتیبانی می‌کند، مثل:</p>
<table>
<thead><tr><th>کلاس</th><th>معنی</th></tr></thead>
<tbody>
<tr><td><code>[:upper:]</code></td><td>حروف بزرگ</td></tr>
<tr><td><code>[:lower:]</code></td><td>حروف کوچک</td></tr>
<tr><td><code>[:digit:]</code></td><td>اعداد</td></tr>
<tr><td><code>[:space:]</code></td><td>فاصله‌ها (Space, Tab, ...)</td></tr>
<tr><td><code>[:punct:]</code></td><td>علائم نگارشی</td></tr>
</tbody>
</table>

<p>مثال: تبدیل حروف کوچک به بزرگ با استفاده از کلاس‌ها (معادل مثال ۱، اما خواناتر):</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "hello world" | tr '[:lower:]' '[:upper:]'</div></div>

<p>مثال: حذف تمام علائم نگارشی از یک متن:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "Hello, World! How are you?" | tr -d '[:punct:]'</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Hello World How are you</div></div>

<h2>ترکیب Pipe با <code>tr</code> در سناریوهای واقعی</h2>

<h3>مثال: شمارش تعداد کلمات یک فایل (هر کلمه در یک خط)</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cat file.txt | tr ' ' '
' | wc -l</div></div>
<p>در اینجا هر فاصله (<code> </code>) با یک خط جدید (<code>
</code>) جایگزین می‌شود، در نتیجه هر کلمه در یک خط جداگانه قرار می‌گیرد و سپس <code>wc -l</code> تعداد خطوط (یعنی تعداد کلمات) را می‌شمارد.</p>

<h3>مثال: تبدیل فایل با جداکننده Tab به CSV</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cat data.tsv | tr '	' ',' > data.csv</div></div>

<h3>مثال: نرمال‌سازی فاصله‌ها قبل از پردازش با <code>cut</code></h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cat messy_file.txt | tr -s ' ' | cut -d' ' -f2</div></div>
<p>اول فاصله‌های تکراری فشرده می‌شوند تا <code>cut</code> بتواند ستون‌ها را درست تشخیص دهد، سپس فیلد دوم استخراج می‌شود.</p>

<div class="summary-box">
<h3>جدول خلاصه گزینه‌های مهم <code>tr</code></h3>
<table>
<thead><tr><th>گزینه</th><th>عملکرد</th></tr></thead>
<tbody>
<tr><td><code>tr 'SET1' 'SET2'</code></td><td>جایگزینی کاراکترهای متناظر</td></tr>
<tr><td><code>tr -d 'SET1'</code></td><td>حذف کامل کاراکترهای موجود در SET1</td></tr>
<tr><td><code>tr -s 'SET1'</code></td><td>فشرده کردن کاراکترهای تکراری پشت‌سرهم به یک کاراکتر</td></tr>
<tr><td><code>tr 'a-z' 'A-Z'</code></td><td>تبدیل حروف کوچک به بزرگ</td></tr>
<tr><td><code>tr '[:lower:]' '[:upper:]'</code></td><td>همان تبدیل بالا با استفاده از کلاس کاراکتری</td></tr>
<tr><td><code>tr -d '[:punct:]'</code></td><td>حذف تمام علائم نگارشی</td></tr>
<tr><td><code>tr -d ''</code></td><td>حذف کاراکتر Carriage Return (تبدیل فایل ویندوزی به لینوکسی)</td></tr>
</tbody>
</table>
</div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکات مهم LPIC-1</strong>
<ul>
    <li>⭐ Pipe با نماد <strong><code>|</code></strong> خروجی یک دستور را مستقیماً به ورودی دستور بعدی می‌فرستد، بدون ساخت فایل واسطه.</li>
    <li>⭐ تفاوت اصلی Pipe و Redirect: Redirect خروجی را به <strong>فایل</strong> می‌فرستد، Pipe خروجی را به <strong>دستور دیگر</strong> می‌فرستد.</li>
    <li>⭐ می‌توان چند Pipe را پشت‌سرهم زنجیر کرد تا خروجی‌های میانی به‌ترتیب پردازش شوند.</li>
    <li>⭐ دستور <code>tr</code> مخفف <strong>Translate</strong> است و برای تبدیل، حذف یا فشرده‌سازی کاراکترها استفاده می‌شود.</li>
    <li>⭐ <code>tr</code> <strong>نمی‌تواند مستقیماً نام فایل بگیرد</strong>؛ همیشه باید از طریق Pipe (<code>|</code>) یا Redirect ورودی (<code><</code>) به آن داده شود.</li>
    <li>⭐ گزینه <code>-d</code> در <code>tr</code> برای <strong>حذف</strong> کاراکتر و گزینه <code>-s</code> برای <strong>فشرده کردن</strong> کاراکترهای تکراری استفاده می‌شود.</li>
    <li>⭐ <code>tr 'a-z' 'A-Z'</code> یا معادل آن با کلاس‌های <code>[:lower:]</code> و <code>[:upper:]</code>، رایج‌ترین کاربرد <code>tr</code> برای تبدیل حروف کوچک و بزرگ به هم است.</li>
</ul>
</div></div>

<h2>🧪 تمرین</h2>

<h3>تمرین ۱</h3>
<p>با ترکیب <code>ls -l /etc</code> و <code>less</code> خروجی طولانی یک پوشه را صفحه‌به‌صفحه مشاهده کنید.</p>

<h3>تمرین ۲</h3>
<p>با استفاده از Pipe، تعداد فایل‌های داخل پوشه <code>/etc</code> را با ترکیب <code>ls</code> و <code>wc -l</code> بشمارید.</p>

<h3>تمرین ۳</h3>
<p>یک متن دلخواه را با <code>echo</code> بنویسید و با <code>tr</code> تمام حروف آن را از کوچک به بزرگ تبدیل کنید.</p>

<h3>تمرین ۴</h3>
<p>با <code>tr -d</code> تمام اعداد را از یک رشته متنی حذف کنید.</p>

<h3>تمرین ۵</h3>
<p>یک رشته با چند فاصله پشت‌سرهم بسازید (مثلاً با <code>echo "A   B   C"</code>) و با <code>tr -s ' '</code> فاصله‌های اضافه را به یک فاصله تبدیل کنید.</p>

<h3>تمرین ۶</h3>
<p>با ترکیب <code>cat /etc/passwd</code>، <code>cut</code>، <code>sort</code>، <code>uniq -c</code> و <code>sort -nr</code>، پرتکرارترین شل‌های سیستم را پیدا کنید (مثل مثالی که در بخش دوم دیدید).</p>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ تست ۱: تفاوت اصلی بین Pipe (<code>|</code>) و Redirect (<code>></code>) در چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) هیچ تفاوتی ندارند و کاملاً یکسان عمل می‌کنند.</button>
    <button onclick="selectOption(this)">ب) Pipe خروجی را به فایل می‌فرستد، Redirect خروجی را به دستور دیگر می‌فرستد.</button>
    <button onclick="selectOption(this)">ج) Redirect خروجی را به فایل می‌فرستد، Pipe خروجی یک دستور را به ورودی دستور دیگر می‌فرستد.</button>
    <button onclick="selectOption(this)">د) Pipe فقط برای فایل‌های متنی کار می‌کند، Redirect برای فایل‌های باینری.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>Redirect (مثل <code>></code> یا <code>>></code>) خروجی یک دستور را در یک <strong>فایل</strong> ذخیره می‌کند، در حالی که Pipe (<code>|</code>) خروجی (STDOUT) یک دستور را مستقیماً به‌عنوان ورودی (STDIN) دستور بعدی می‌فرستد، بدون ساخت هیچ فایل واسطه‌ای.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: در دستور <code>cat /etc/passwd | cut -d':' -f1 | sort</code>، ترتیب اجرای عملیات چگونه است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) ابتدا مرتب‌سازی، سپس استخراج فیلد، سپس نمایش فایل.</button>
    <button onclick="selectOption(this)">ب) ابتدا نمایش فایل، سپس استخراج فیلد اول، سپس مرتب‌سازی نتیجه.</button>
    <button onclick="selectOption(this)">ج) هر سه دستور به‌طور هم‌زمان و بدون ارتباط با هم اجرا می‌شوند.</button>
    <button onclick="selectOption(this)">د) فقط آخرین دستور (<code>sort</code>) اجرا می‌شود و بقیه نادیده گرفته می‌شوند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>در یک زنجیره Pipe، دستورات به‌ترتیب از چپ به راست اجرا می‌شوند و خروجی هر دستور، ورودی دستور بعدی می‌شود: ابتدا <code>cat</code> محتوای فایل را نمایش می‌دهد، سپس <code>cut</code> فیلد اول (نام کاربری) را استخراج می‌کند و در نهایت <code>sort</code> نتیجه را مرتب می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: چرا معمولاً دستور <code>tr</code> را مستقیماً با نام فایل اجرا نمی‌کنند (مثل <code>tr 'a' 'b' file.txt</code>)؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) چون <code>tr</code> اصلاً فایل نمی‌شناسد و باید حتماً از Pipe استفاده کرد.</button>
    <button onclick="selectOption(this)">ب) چون <code>tr</code> نام فایل را به‌عنوان یک آرگومان تبدیل در نظر می‌گیرد، نه نام فایل ورودی، و نتیجه نادرست می‌شود.</button>
    <button onclick="selectOption(this)">ج) چون <code>tr</code> فقط روی فایل‌های باینری کار می‌کند.</button>
    <button onclick="selectOption(this)">د) چون این کار باعث حذف فایل می‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>tr</code> طراحی شده تا ورودی را فقط از STDIN بخواند. اگر نام فایل را مستقیم بعد از الگوهای تبدیل بنویسید، <code>tr</code> آن را به‌اشتباه به‌عنوان یکی از آرگومان‌های SET1/SET2 در نظر می‌گیرد، نه اسم فایل؛ به همین دلیل باید از Pipe (<code>|</code>) یا Redirect ورودی (<code><</code>) استفاده شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: دستور <code>tr -s ' '</code> چه کاری انجام می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) تمام فاصله‌ها را کاملاً از متن حذف می‌کند.</button>
    <button onclick="selectOption(this)">ب) فاصله‌ها را با کاما جایگزین می‌کند.</button>
    <button onclick="selectOption(this)">ج) فاصله‌های تکراری و پشت‌سرهم را به یک فاصله فشرده می‌کند.</button>
    <button onclick="selectOption(this)">د) فقط اولین فاصله هر خط را حذف می‌کند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>گزینه <code>-s</code> (Squeeze) در <code>tr</code> باعث می‌شود کاراکترهای تکراری و پشت‌سرهم (در این مثال فاصله) به یک نمونه از همان کاراکتر فشرده شوند؛ برخلاف <code>-d</code> که کاراکتر را به‌طور کامل حذف می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: کدام دستور، تمام حروف کوچک یک متن ورودی را به حروف بزرگ تبدیل می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>tr -d 'a-z'</code></button>
    <button onclick="selectOption(this)">ب) <code>tr 'a-z' 'A-Z'</code></button>
    <button onclick="selectOption(this)">ج) <code>tr -s 'a-z'</code></button>
    <button onclick="selectOption(this)">د) <code>cut -c 'a-z'</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>tr 'a-z' 'A-Z'</code> هر کاراکتر کوچک را با کاراکتر بزرگ متناظر خودش جایگزین می‌کند. گزینه A حروف کوچک را حذف می‌کند (نه تبدیل)، گزینه C فقط تکرارهای پشت‌سرهم را فشرده می‌کند، و <code>cut</code> اصلاً برای تبدیل حروف کاربرد ندارد.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>جمع‌بندی جلسه ۱۱</strong><br>
Pipe و <code>tr</code> دو ابزار قدرتمند برای پردازش داده‌ها در خط فرمان هستند. مهم‌ترین نکات:
<ul>
    <li>Pipe (<code>|</code>) خروجی یک دستور را به‌عنوان ورودی دستور بعدی می‌فرستد.</li>
    <li>برخلاف Redirect که خروجی را به فایل می‌فرستد.</li>
    <li>زنجیره‌ای از Pipeها امکان انجام پردازش‌های پیچیده را بدون نیاز به اسکریپت‌نویسی فراهم می‌کند.</li>
    <li><code>tr</code> برای تبدیل، حذف یا فشرده‌سازی کاراکترها استفاده می‌شود و فقط از STDIN ورودی می‌خواند.</li>
    <li>گزینه‌های مهم <code>tr</code>: <code>-d</code> برای حذف، <code>-s</code> برای فشرده‌سازی.</li>
</ul>
</div></div>
