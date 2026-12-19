<div class="section-header">
    <div class="section-badge">۱</div>
    <div>
        <h1>آشنایی با Python، نصب و اولین برنامه</h1>
        <div class="meta">فصل ۱ · بخش ۱ از ۱</div>
    </div>
</div>

<blockquote class="lesson-goal">
    <strong class="goal-title">هدف جلسه</strong>
    <p>در پایان این جلسه باید بتوانی:</p>
    <ol>
        <li>Python و دلیل محبوبیت آن را به‌صورت کلی توضیح بدهی.</li>
        <li>تفاوت کلی <strong>Compiler</strong> و <strong>Interpreter</strong> را بفهمی.</li>
        <li>بدانی CPython چگونه کد Python را اجرا می‌کند.</li>
        <li>شماره نسخه‌ای مانند <code>3.14.0</code> را تفسیر کنی.</li>
        <li>Python را روی Windows نصب و <code>PATH</code> را بررسی کنی.</li>
        <li>با <strong>Interpreter</strong> و <strong>REPL</strong> کار کنی.</li>
        <li>VS Code و Python Extension را نصب و Interpreter مناسب را انتخاب کنی.</li>
        <li>یک فایل <code>.py</code> بسازی و اولین برنامه Python را اجرا کنی.</li>
    </ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">1. Python چیست و چگونه اجرا می‌شود؟</h2>

<p>
    قبل از نوشتن برنامه، باید یک سؤال ساده را بدانیم:
    <strong>کامپیوتر چگونه کدی را که ما می‌نویسیم اجرا می‌کند؟</strong>
</p>

<p>
    پردازنده مستقیماً زبان‌هایی مثل Python را نمی‌فهمد؛ در نهایت باید
    دستورها به شکلی پردازش شوند که سیستم بتواند آن‌ها را اجرا کند.
</p>

<p>دو اصطلاح مهم در اینجا:</p>

<div class="table-wrap">
<table>
    <thead>
        <tr>
            <th>مفهوم</th>
            <th>توضیح ساده</th>
        </tr>
    </thead>
    <tbody>
        <tr>
            <td><strong>Compiler</strong></td>
            <td>کد منبع را قبل از اجرا به شکل قابل‌اجرای دیگری تبدیل می‌کند.</td>
        </tr>
        <tr>
            <td><strong>Interpreter</strong></td>
            <td>کد را برای اجرا پردازش می‌کند.</td>
        </tr>
    </tbody>
</table>
</div>

<h3>Python در این میان کجاست؟</h3>

<p>
    در سطح مقدماتی معمولاً Python را یک زبان
    <strong>Interpreted</strong> در نظر می‌گیریم.
</p>

<p>
    اما از نظر فنی، در پیاده‌سازی رایج Python یعنی
    <strong>CPython</strong>، کد ابتدا به <strong>Bytecode</strong>
    تبدیل و سپس توسط محیط اجرای Python اجرا می‌شود.
</p>

<div class="code-container">
    <span class="code-label">مدل ذهنی</span>
    <div class="code-block no-prompt">Python Source Code
        ↓
     CPython
        ↓
     Bytecode
        ↓
Python Virtual Machine
        ↓
     Execution</div>
</div>

<blockquote>
    <strong>نکته مهم:</strong>
    Python را در سطح Basic یک زبان Interpreted بدان؛
    اما نگو که Python «هیچ‌وقت Compile نمی‌شود».
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">2. Python چرا محبوب است؟</h2>

<p>
    Python یک زبان برنامه‌نویسی <strong>High-Level</strong> و
    <strong>General-Purpose</strong> است که Syntax نسبتاً ساده و خوانایی دارد.
</p>

<div class="table-wrap">
<table>
    <thead>
        <tr>
            <th>ویژگی</th>
            <th>معنی</th>
        </tr>
    </thead>
    <tbody>
        <tr>
            <td>ساده و خوانا</td>
            <td>شروع یادگیری و خواندن کد نسبتاً آسان است.</td>
        </tr>
        <tr>
            <td>High-Level</td>
            <td>جزئیات سطح پایین سیستم را تا حد زیادی از برنامه‌نویس پنهان می‌کند.</td>
        </tr>
        <tr>
            <td>General-Purpose</td>
            <td>فقط برای یک نوع کاربرد خاص ساخته نشده است.</td>
        </tr>
        <tr>
            <td>کتابخانه‌های زیاد</td>
            <td>برای بسیاری از کارها ابزار و کتابخانه آماده وجود دارد.</td>
        </tr>
    </tbody>
</table>
</div>

<p>برخی کاربردهای Python:</p>

<div class="table-wrap">
<table>
    <thead>
        <tr>
            <th>حوزه</th>
            <th>کاربرد</th>
        </tr>
    </thead>
    <tbody>
        <tr><td>Web</td><td>ساخت وب‌سایت و API</td></tr>
        <tr><td>Data Science</td><td>تحلیل داده</td></tr>
        <tr><td>AI / ML</td><td>هوش مصنوعی و یادگیری ماشین</td></tr>
        <tr><td>Automation</td><td>خودکارسازی کارها</td></tr>
        <tr><td>Scripting</td><td>نوشتن اسکریپت</td></tr>
        <tr><td>Cybersecurity</td><td>ابزارها و اسکریپت‌های امنیتی</td></tr>
    </tbody>
</table>
</div>

<p>
    در این دوره قرار نیست همه این حوزه‌ها را یاد بگیریم.
    ابتدا <strong>هسته زبان Python</strong> را می‌سازیم:
</p>

<div class="code-container">
    <span class="code-label">مسیر دوره</span>
    <div class="code-block no-prompt">Variables
   ↓
Data Types
   ↓
Operators
   ↓
Conditions
   ↓
Loops
   ↓
Functions
   ↓
Data Structures
   ↓
Files / Exceptions / OOP
   ↓
Projects</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">3. شماره نسخه Python</h2>

<p>
    نسخه Python ممکن است به شکل زیر نمایش داده شود:
</p>

<div class="code-container">
    <span class="code-label">Version</span>
    <div class="code-block no-prompt">3.14.0</div>
</div>

<p>ساختار کلی آن:</p>

<div class="table-wrap">
<table>
    <thead>
        <tr>
            <th>بخش</th>
            <th>مثال</th>
            <th>معنی کلی</th>
        </tr>
    </thead>
    <tbody>
        <tr>
            <td>Major</td>
            <td><code>3</code></td>
            <td>نسل اصلی</td>
        </tr>
        <tr>
            <td>Minor</td>
            <td><code>14</code></td>
            <td>نسخه فرعی</td>
        </tr>
        <tr>
            <td>Patch</td>
            <td><code>0</code></td>
            <td>اصلاحات و Bug Fixها</td>
        </tr>
    </tbody>
</table>
</div>

<p>
    بنابراین:
    <code>3.14.0</code> یعنی
    <strong>Major = 3</strong>،
    <strong>Minor = 14</strong> و
    <strong>Patch = 0</strong>.
</p>

<p>
    مثلاً <code>3.14.0</code>، <code>3.14.1</code> و
    <code>3.14.2</code> همگی در خانواده <code>3.14</code> هستند،
    ولی Patch متفاوتی دارند.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">4. نصب Python در Windows</h2>

<p>
    در این دوره محیط اصلی ما <strong>Windows</strong> است.
    Python را از منبع رسمی دریافت و نصب کن.
</p>

<p>
    <a href="https://www.python.org/downloads/"
       target="_blank"
       rel="noopener noreferrer">
        دانلود رسمی Python
    </a>
</p>

<h3>مراحل کلی</h3>

<ol>
    <li>نسخه مناسب Python برای Windows را دانلود کن.</li>
    <li>Installer را اجرا کن.</li>
    <li>هنگام نصب به تنظیمات مربوط به <code>PATH</code> توجه کن.</li>
    <li>پس از نصب، یک Terminal جدید باز کن.</li>
</ol>

<hr class="lesson-divider">

<h2 class="lesson-title">5. PATH چیست و چرا مهم است؟</h2>

<p>
    فرض کن Python در سیستمی نصب شده و فایل اجرایی آن
    <code>python.exe</code> است.
</p>

<p>
    وقتی در Terminal می‌نویسی:
</p>

<div class="code-container">
    <span class="code-label">Terminal</span>
    <div class="code-block no-prompt">python</div>
</div>

<p>
    سیستم باید بتواند فایل اجرایی Python را پیدا کند.
    یکی از مکانیزم‌های اصلی این کار <strong>PATH</strong> است.
</p>

<div class="code-container">
    <span class="code-label">مدل ذهنی</span>
    <div class="code-block no-prompt">Terminal
   ↓
 python
   ↓
 PATH
   ↓
python.exe
   ↓
Interpreter</div>
</div>

<blockquote>
    <strong>نکته:</strong>
    نصب بودن Python و قابل‌استفاده بودن دستور
    <code>python</code> در Terminal دقیقاً یک چیز نیستند.
</blockquote>

<p>
    در Windows، تنظیم درست PATH باعث می‌شود بتوانی Python و ابزارهایی
    مانند <code>pip</code> را از Terminal اجرا کنی.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">6. بررسی نصب Python</h2>

<p>بعد از نصب، یک Terminal جدید باز کن و اجرا کن:</p>

<div class="code-container">
    <span class="code-label">Terminal</span>
    <div class="code-block no-prompt">python --version</div>
</div>

<p>مثلاً:</p>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Python 3.x.x</div>
</div>

<p>
    سپس می‌توانی خود Interpreter را نیز اجرا کنی:
</p>

<div class="code-container">
    <span class="code-label">Terminal</span>
    <div class="code-block no-prompt">python</div>
</div>

<p>
    اگر محیط Python باز شود، معمولاً علامت زیر را می‌بینی:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">&gt;&gt;&gt;</div>
</div>

<p>
    این علامت یعنی Python آماده دریافت دستور است.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">7. REPL چیست؟</h2>

<p>
    محیطی که با <code>&gt;&gt;&gt;</code> می‌بینی،
    <strong>REPL</strong> نام دارد.
</p>

<p>
    REPL مخفف:
    <strong>Read → Evaluate → Print → Loop</strong>
    است.
</p>

<div class="table-wrap">
<table>
    <thead>
        <tr>
            <th>مرحله</th>
            <th>کار</th>
        </tr>
    </thead>
    <tbody>
        <tr>
            <td>Read</td>
            <td>دستور را دریافت می‌کند.</td>
        </tr>
        <tr>
            <td>Evaluate</td>
            <td>دستور را ارزیابی و اجرا می‌کند.</td>
        </tr>
        <tr>
            <td>Print</td>
            <td>نتیجه را نمایش می‌دهد.</td>
        </tr>
        <tr>
            <td>Loop</td>
            <td>دوباره منتظر دستور بعدی می‌ماند.</td>
        </tr>
    </tbody>
</table>
</div>

<p>مثلاً:</p>

<div class="code-container">
    <span class="code-label">Python REPL</span>
    <div class="code-block no-prompt">&gt;&gt;&gt; 2 + 3
5

&gt;&gt;&gt; print("Hello Python")
Hello Python</div>
</div>

<h3>REPL چه زمانی مفید است؟</h3>

<ul>
    <li>آزمایش سریع یک دستور</li>
    <li>محاسبات ساده</li>
    <li>بررسی رفتار Python</li>
    <li>تمرین و یادگیری</li>
</ul>

<hr class="lesson-divider">

<h2 class="lesson-title">8. REPL یا فایل Python؟</h2>

<div class="table-wrap">
<table>
    <thead>
        <tr>
            <th>روش</th>
            <th>مناسب برای</th>
            <th>مثال</th>
        </tr>
    </thead>
    <tbody>
        <tr>
            <td><strong>REPL</strong></td>
            <td>آزمایش سریع</td>
            <td><code>python</code></td>
        </tr>
        <tr>
            <td><strong>.py File</strong></td>
            <td>نوشتن برنامه</td>
            <td><code>python hello.py</code></td>
        </tr>
    </tbody>
</table>
</div>

<p>
    برنامه‌های واقعی را معمولاً داخل فایل‌های
    <code>.py</code> می‌نویسیم.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">9. VS Code چیست؟</h2>

<p>
    <strong>VS Code</strong> یک Code Editor است؛
    خودش Python Interpreter نیست.
</p>

<p>این سه مورد را از هم جدا کن:</p>

<div class="table-wrap">
<table>
    <thead>
        <tr>
            <th>ابزار</th>
            <th>وظیفه</th>
        </tr>
    </thead>
    <tbody>
        <tr>
            <td>Python Interpreter</td>
            <td>اجرای کد Python</td>
        </tr>
        <tr>
            <td>VS Code</td>
            <td>نوشتن و مدیریت کد</td>
        </tr>
        <tr>
            <td>Python Extension</td>
            <td>اضافه‌کردن امکانات Python به VS Code</td>
        </tr>
    </tbody>
</table>
</div>

<p>
    بنابراین:
</p>

<div class="code-container">
    <span class="code-label">مدل ذهنی</span>
    <div class="code-block no-prompt">VS Code
   +
Python Extension
   +
Python Interpreter
   ↓
نوشتن و اجرای Python</div>
</div>

<h3>نصب VS Code</h3>

<p>
    از سایت رسمی دانلود و نصب کن:
</p>

<p>
    <a href="https://code.visualstudio.com/"
       target="_blank"
       rel="noopener noreferrer">
        دانلود رسمی Visual Studio Code
    </a>
</p>

<h3>نصب Python Extension</h3>

<p>
    داخل VS Code به بخش <strong>Extensions</strong> برو و
    افزونه <strong>Python</strong> را نصب کن.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">10. انتخاب Python Interpreter در VS Code</h2>

<p>
    ممکن است چند نسخه Python روی سیستم نصب باشد.
    VS Code باید بداند برنامه را با کدام Interpreter اجرا کند.
</p>

<p>از Command Palette استفاده کن:</p>

<div class="code-container">
    <span class="code-label">Shortcut</span>
    <div class="code-block no-prompt">Ctrl + Shift + P</div>
</div>

<p>سپس:</p>

<div class="code-container">
    <span class="code-label">Command</span>
    <div class="code-block no-prompt">Python: Select Interpreter</div>
</div>

<p>
    و نسخه Python موردنظر را انتخاب کن.
</p>

<blockquote>
    <strong>نکته:</strong>
    این مفهوم بعداً هنگام کار با
    <strong>Virtual Environment</strong>
    اهمیت بیشتری پیدا می‌کند.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">11. اولین برنامه Python</h2>

<p>
    حالا همه اجزای لازم را داریم:
</p>

<div class="code-container">
    <span class="code-label">مسیر اجرا</span>
    <div class="code-block no-prompt">Python
  ↓
Interpreter
  ↓
VS Code
  ↓
Python Extension
  ↓
.py File
  ↓
Execute</div>
</div>

<p>
    در VS Code یک پوشه برای دوره بساز و داخل آن فایلی با نام
    <code>hello.py</code> ایجاد کن.
</p>

<p>داخل فایل بنویس:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">print("Hello, Python!")</div>
</div>

<p>فایل را ذخیره کن و از Terminal اجرا کن:</p>

<div class="code-container">
    <span class="code-label">Terminal</span>
    <div class="code-block no-prompt">python hello.py</div>
</div>

<p>خروجی:</p>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Hello, Python!</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">12. چند دستور ساده</h2>

<p>
    حالا برنامه را کمی تغییر بده:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">print("Hello, Python!")
print("I am learning Python.")
print(2 + 3)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Hello, Python!
I am learning Python.
5</div>
</div>

<div class="table-wrap">
<table>
    <thead>
        <tr>
            <th>کد</th>
            <th>کار</th>
        </tr>
    </thead>
    <tbody>
        <tr>
            <td><code>print("Hello")</code></td>
            <td>نمایش متن</td>
        </tr>
        <tr>
            <td><code>print(2 + 3)</code></td>
            <td>محاسبه و نمایش نتیجه</td>
        </tr>
        <tr>
            <td>چند <code>print()</code></td>
            <td>اجرای چند دستور به ترتیب</td>
        </tr>
    </tbody>
</table>
</div>

<p>
    Python در حالت عادی دستورات برنامه را به ترتیب اجرا می‌کند؛
    این مفهوم پایه‌ی ساختارهای کنترلی در جلسات بعدی است.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">نکات مهم جلسه</h2>

<ul>
    <li>Python یک زبان <strong>High-Level</strong> و <strong>General-Purpose</strong> است.</li>
    <li>در سطح Basic، Python را یک زبان <strong>Interpreted</strong> می‌دانیم.</li>
    <li>در CPython، کد Python ابتدا به <strong>Bytecode</strong> تبدیل می‌شود.</li>
    <li><code>&gt;&gt;&gt;</code> نشان‌دهنده محیط <strong>REPL</strong> است.</li>
    <li>REPL یعنی <strong>Read → Evaluate → Print → Loop</strong>.</li>
    <li>فایل Python معمولاً پسوند <code>.py</code> دارد.</li>
    <li><code>python --version</code> برای بررسی نسخه Python استفاده می‌شود.</li>
    <li>در <code>3.14.0</code> بخش‌ها به‌ترتیب <strong>Major / Minor / Patch</strong> هستند.</li>
    <li><code>PATH</code> به سیستم کمک می‌کند executableهایی مانند Python را پیدا کند.</li>
    <li><strong>VS Code</strong> و <strong>Python Interpreter</strong> دو ابزار متفاوت هستند.</li>
    <li>Python Extension امکانات Python را به VS Code اضافه می‌کند.</li>
</ul>

<hr class="lesson-divider">

<h2 class="lesson-title">🔄 Recall سریع</h2>

<p>بدون نگاه‌کردن به درس، جواب این سؤال‌ها را برای خودت بگو:</p>

<ol>
    <li>Interpreter چیست؟</li>
    <li>Python در سطح Basic در چه دسته‌ای قرار می‌گیرد؟</li>
    <li>Bytecode چیست؟</li>
    <li><code>&gt;&gt;&gt;</code> چه مفهومی دارد؟</li>
    <li>PATH چرا مهم است؟</li>
    <li>تفاوت VS Code و Python Interpreter چیست؟</li>
    <li><code>3.14.0</code> را چگونه تفسیر می‌کنیم؟</li>
    <li>برای اجرای فایل <code>hello.py</code> چه دستوری می‌زنیم؟</li>
</ol>

<hr class="lesson-divider">

<h1 class="lesson-title section-scenario">سناریوی ترکیبی</h1>

<p>
    فرض کن Python و VS Code را نصب کرده‌ای، اما وقتی در Terminal
    دستور <code>python</code> را اجرا می‌کنی، Python باز نمی‌شود.
</p>

<h3>مرحله ۱ — بررسی Python</h3>

<div class="code-container">
    <span class="code-label">Terminal</span>
    <div class="code-block no-prompt">python --version</div>
</div>

<p>
    اگر نسخه نمایش داده نشد، نصب Python و سپس <code>PATH</code> را بررسی کن.
</p>

<h3>مرحله ۲ — بررسی VS Code</h3>

<p>
    مطمئن شو Python Extension نصب شده است.
</p>

<h3>مرحله ۳ — انتخاب Interpreter</h3>

<div class="code-container">
    <span class="code-label">VS Code</span>
    <div class="code-block no-prompt">Ctrl + Shift + P
        ↓
Python: Select Interpreter</div>
</div>

<p>
    Interpreter مناسب را انتخاب کن.
</p>

<h3>مرحله ۴ — ساخت و اجرای برنامه</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">print("Hello Python")</div>
</div>

<div class="code-container">
    <span class="code-label">Terminal</span>
    <div class="code-block no-prompt">python hello.py</div>
</div>

<p>
    اگر خروجی را دیدی، زنجیره اصلی درست است:
</p>

<div class="code-container">
    <span class="code-label">زنجیره کامل</span>
    <div class="code-block no-prompt">Installation
     ↓
    PATH
     ↓
Interpreter
     ↓
  VS Code
     ↓
Extension
     ↓
   .py File
     ↓
  Execute</div>
</div>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی</h1>

<p class="test-intro">
    پاسخ هر سؤال را انتخاب کن؛ سپس توضیح پاسخ نمایش داده می‌شود.
</p>

<div class="quiz-card">
    <p><strong>۱.</strong> کدام گزینه بهترین تعریف Interpreter است؟</p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) برنامه‌ای برای ویرایش فایل Python</button>
        <button onclick="selectOption(this)">ب) برنامه‌ای که کد را برای اجرا پردازش می‌کند</button>
        <button onclick="selectOption(this)">ج) سخت‌افزار اجرای Python</button>
        <button onclick="selectOption(this)">د) متغیری برای نگهداری نسخه Python</button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        Interpreter کد را برای اجرا پردازش می‌کند.
    </div>
</div>

<div class="quiz-card">
    <p><strong>۲.</strong> در CPython، کد Python ابتدا به چه چیزی تبدیل می‌شود؟</p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) HTML</button>
        <button onclick="selectOption(this)">ب) CSS</button>
        <button onclick="selectOption(this)">ج) Bytecode</button>
        <button onclick="selectOption(this)">د) SQL</button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ج</strong><br>
        CPython کد Python را به Bytecode تبدیل می‌کند.
    </div>
</div>

<div class="quiz-card">
    <p><strong>۳.</strong> خروجی <code>print(5 + 3)</code> چیست؟</p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>53</code></button>
        <button onclick="selectOption(this)">ب) <code>8</code></button>
        <button onclick="selectOption(this)">ج) <code>5 + 3</code></button>
        <button onclick="selectOption(this)">د) Error</button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        عملگر <code>+</code> بین دو عدد، جمع انجام می‌دهد.
    </div>
</div>

<div class="quiz-card">
    <p><strong>۴.</strong> علامت <code>&gt;&gt;&gt;</code> معمولاً نشان‌دهنده چیست؟</p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) خطای Python</button>
        <button onclick="selectOption(this)">ب) پایان برنامه</button>
        <button onclick="selectOption(this)">ج) آماده بودن Python REPL برای دریافت دستور</button>
        <button onclick="selectOption(this)">د) نسخه Python</button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ج</strong><br>
        این علامت prompt محیط تعاملی Python یا REPL است.
    </div>
</div>

<div class="quiz-card">
    <p><strong>۵.</strong> در نسخه <code>3.14.2</code> عدد <code>2</code> چیست؟</p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) Major</button>
        <button onclick="selectOption(this)">ب) Minor</button>
        <button onclick="selectOption(this)">ج) Patch</button>
        <button onclick="selectOption(this)">د) Architecture</button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ج</strong><br>
        در ساختار Major.Minor.Patch، بخش سوم Patch است.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>۶.</strong>
        اگر Python نصب باشد اما <code>python --version</code>
        کار نکند، یکی از اولین مواردی که باید بررسی شود چیست؟
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) RAM</button>
        <button onclick="selectOption(this)">ب) PATH</button>
        <button onclick="selectOption(this)">ج) نام فایل .py</button>
        <button onclick="selectOption(this)">د) رنگ VS Code</button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        PATH یکی از عوامل اصلی پیدا شدن executable مربوط به Python از Terminal است.
    </div>
</div>

<div class="quiz-card">
    <p><strong>۷.</strong> کدام گزینه درباره VS Code و Python درست است؟</p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) VS Code خودش Python Interpreter است.</button>
        <button onclick="selectOption(this)">ب) VS Code بدون Interpreter هم Python را اجرا می‌کند.</button>
        <button onclick="selectOption(this)">ج) VS Code و Python Interpreter دو ابزار متفاوت هستند.</button>
        <button onclick="selectOption(this)">د) Python Extension جایگزین Interpreter است.</button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ج</strong><br>
        VS Code برای نوشتن و مدیریت کد است؛ Interpreter مسئول اجرای Python است.
    </div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">جمع‌بندی جلسه</h2>

<p>
    در این جلسه محیط و ابزارهای لازم برای شروع Python را ساختیم.
</p>

<div class="code-container">
    <span class="code-label">مسیر ذهنی جلسه</span>
    <div class="code-block no-prompt">Python چیست؟
      ↓
چگونه اجرا می‌شود؟
      ↓
Interpreter / Bytecode
      ↓
Version
      ↓
Installation
      ↓
PATH
      ↓
REPL
      ↓
VS Code + Extension
      ↓
.py File
      ↓
First Program</div>
</div>

<p>
    در جلسه بعد وارد هسته اصلی زبان می‌شویم:
</p>

<blockquote>
    <strong>Variables + Data Types</strong>
</blockquote>

<p>
    از اینجا به بعد، Python را به‌صورت واقعی برای کار با داده‌ها
    و ساخت برنامه‌های کوچک استفاده خواهیم کرد.
</p>