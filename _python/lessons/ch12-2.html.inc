<div class="section-header">
    <div class="section-badge">۱۲</div>
    <div>
        <h1>pip، Virtual Environment و requirements.txt</h1>
        <div class="meta">فصل ۱۲ · بخش ۲ از ۲</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
<li>مفهوم <strong>Package</strong> و <strong>pip</strong> را توضیح بدهی.</li>
<li>با <code>pip</code> بسته‌های Python را نصب، حذف و مدیریت کنی.</li>
<li>بدانی چرا <strong>Virtual Environment</strong> لازم است.</li>
<li>با <code>venv</code> محیط مجازی بسازی.</li>
<li>محیط مجازی را فعال و غیرفعال کنی.</li>
<li>بسته‌ها را داخل محیط مجازی نصب کنی.</li>
<li>با <code>requirements.txt</code> وابستگی‌های پروژه را مدیریت کنی.</li>
<li>پروژه‌ای بسازی که روی هر سیستمی قابل بازتولید باشد.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">معرفی جلسه</h2>

<p>
در جلسه قبل یاد گرفتیم <strong>Module</strong> و <strong>Package</strong> چیست
و چگونه می‌توانیم کد خودمان را در فایل‌های جدا سازمان‌دهی کنیم.
</p>

<p>
اما در Python فقط ماژول‌های خودمان را import نمی‌کنیم.
بخش بزرگی از قدرت Python به <strong>کتابخانه‌های آماده</strong> برمی‌گردد
که توسط دیگران نوشته شده‌اند و ما آن‌ها را نصب می‌کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import requests
import numpy
import pandas
import pygame</div>
</div>

<p>
هیچ‌کدام از این‌ها به صورت پیش‌فرض در Python نیستند.
برای استفاده از آن‌ها باید ابتدا نصبشان کنیم.
</p>

<p>
در این جلسه سه ابزار کلیدی یاد می‌گیریم:
</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">pip                 → نصب و مدیریت Packageها
venv                → ساخت محیط مجازی
requirements.txt    → ثبت وابستگی‌های پروژه</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">1. Package چیست؟</h2>

<p>
<strong>Package</strong> مجموعه‌ای از Moduleهاست که برای یک هدف مشخص نوشته شده‌اند
و می‌توانیم آن را در پروژه خودمان استفاده کنیم.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Package</th>
<th>کاربرد</th>
</tr>
</thead>
<tbody>
<tr><td><code>requests</code></td><td>ارتباط با وب و API</td></tr>
<tr><td><code>numpy</code></td><td>محاسبات عددی و آرایه‌ها</td></tr>
<tr><td><code>pandas</code></td><td>کار با داده و جدول</td></tr>
<tr><td><code>matplotlib</code></td><td>رسم نمودار</td></tr>
<tr><td><code>pygame</code></td><td>ساخت بازی</td></tr>
<tr><td><code>flask</code></td><td>ساخت وب‌سایت</td></tr>
</tbody>
</table>
</div>

<p>
این Packageها توسط تیم‌ها و برنامه‌نویسان دیگر نوشته شده‌اند و
در مخزنی به نام <strong>PyPI</strong> منتشر می‌شوند.
</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">PyPI
(Python Package Index)
        │
        ▼
     pip install
        │
        ▼
   Package در سیستم شما</div>
</div>

<p>
<strong>PyPI</strong> مخزن رسمی Packageهای Python است.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">2. pip چیست؟</h2>

<p>
<code>pip</code> ابزار رسمی Python برای نصب و مدیریت Packageهاست.
</p>

<div class="lesson-important">
<strong>مهم:</strong>
<code>pip</code> به صورت پیش‌فرض همراه Python نصب می‌شود.
</div>

<p>برای بررسی نصب بودن آن:</p>

<div class="code-container">
<span class="code-label">Terminal</span>
<div class="code-block no-prompt">pip --version</div>
</div>

<p>خروجی چیزی شبیه این است:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">pip 24.0 from ... (python 3.12)</div>
</div>

<p>
اگر این دستور نسخه pip را نمایش داد، همه‌چیز آماده است.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">3. نصب یک Package با pip</h2>

<p>ساختار کلی:</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">pip install package_name</div>
</div>

<p>مثلاً برای نصب <code>requests</code>:</p>

<div class="code-container">
<span class="code-label">Terminal</span>
<div class="code-block no-prompt">pip install requests</div>
</div>

<p>بعد از نصب می‌توانیم در کد استفاده کنیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import requests

response = requests.get("https://example.com")

print(response.status_code)</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">4. دستورات مهم pip</h2>

<p>
در این دوره فقط چند دستور کلیدی لازم است.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>دستور</th>
<th>کار</th>
</tr>
</thead>
<tbody>
<tr><td><code>pip install name</code></td><td>نصب Package</td></tr>
<tr><td><code>pip uninstall name</code></td><td>حذف Package</td></tr>
<tr><td><code>pip list</code></td><td>نمایش Packageهای نصب‌شده</td></tr>
<tr><td><code>pip show name</code></td><td>اطلاعات یک Package</td></tr>
<tr><td><code>pip install --upgrade name</code></td><td>بروزرسانی Package</td></tr>
<tr><td><code>pip freeze</code></td><td>نمایش لیست دقیق Packageها با نسخه</td></tr>
</tbody>
</table>
</div>

<h3>نمونه</h3>

<div class="code-container">
<span class="code-label">Terminal</span>
<div class="code-block no-prompt">pip install requests
pip list
pip show requests
pip uninstall requests</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">5. مشکل: چرا Virtual Environment لازم است؟</h2>

<p>
فرض کن روی یک پروژه کار می‌کنی و نسخه‌ای از <code>requests</code> را نصب می‌کنی.
همزمان پروژه دیگری روی همان سیستم نیاز به نسخه دیگری از <code>requests</code> دارد.
</p>

<div class="code-container">
<span class="code-label">Problem</span>
<div class="code-block no-prompt">Project A → requests 2.28
Project B → requests 2.31

ولی سیستم فقط یک نسخه می‌تواند داشته باشد.</div>
</div>

<p>
اگر Packageها را <strong>گلوبال</strong> نصب کنیم، پروژه‌ها با هم تضاد پیدا می‌کنند.
</p>

<p>
راه‌حل: <strong>Virtual Environment</strong> یا محیط مجازی.
</p>

<div class="lesson-important">
<strong>تعریف:</strong>
محیط مجازی یک محیط ایزوله است که Packageهای یک پروژه
در آن نصب می‌شوند و روی بقیه سیستم تأثیری ندارند.
</div>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">System Python
   │
   ├── Project A venv
   │       └── requests 2.28
   │
   └── Project B venv
           └── requests 2.31</div>
</div>

<p>
هر پروژه محیط خودش را دارد و هیچ‌کدام روی دیگری اثر نمی‌گذارد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">6. ساخت Virtual Environment با venv</h2>

<p>
Python ابزاری به نام <code>venv</code> دارد که به صورت پیش‌فرض همراه آن نصب است.
</p>

<p>ساختار:</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">python -m venv env_name</div>
</div>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Terminal</span>
<div class="code-block no-prompt">python -m venv venv</div>
</div>

<p>
با این دستور، پوشه‌ای به نام <code>venv</code> در پروژه ساخته می‌شود
که شامل نسخه‌ای مستقل از Python و pip است.
</p>

<div class="code-container">
<span class="code-label">Project Structure</span>
<div class="code-block no-prompt">my_project/
├── venv/
├── main.py
└── ...</div>
</div>

<div class="lesson-note">
<strong>نکته:</strong>
پوشه <code>venv</code> نباید در Git آپلود شود.
معمولاً در فایل <code>.gitignore</code> قرار می‌گیرد.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">7. فعال‌سازی محیط مجازی</h2>

<p>
بعد از ساخت، باید محیط را <strong>فعال</strong> کنیم.
</p>

<h3>Windows</h3>

<div class="code-container">
<span class="code-label">Terminal</span>
<div class="code-block no-prompt">venvScriptsactivate</div>
</div>

<h3>Linux / macOS</h3>

<div class="code-container">
<span class="code-label">Terminal</span>
<div class="code-block no-prompt">source venv/bin/activate</div>
</div>

<p>
بعد از فعال‌سازی، معمولاً ابتدای خط Terminal نام محیط نمایش داده می‌شود:
</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">(venv) C:\my_project&gt;</div>
</div>

<p>
از این لحظه هر دستور <code>pip install</code> فقط داخل این محیط نصب می‌شود.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">8. نصب Package داخل محیط مجازی</h2>

<p>
پس از فعال‌سازی، دقیقاً مثل قبل نصب می‌کنیم:
</p>

<div class="code-container">
<span class="code-label">Terminal</span>
<div class="code-block no-prompt">(venv) pip install requests</div>
</div>

<p>
این Package فقط در همین محیط نصب می‌شود و بقیه سیستم دست نخورده می‌ماند.
</p>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">Create venv
   ↓
Activate venv
   ↓
pip install
   ↓
Only inside venv</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">9. غیرفعال کردن محیط</h2>

<p>
برای خروج از محیط مجازی:</p>

<div class="code-container">
<span class="code-label">Terminal</span>
<div class="code-block no-prompt">deactivate</div>
</div>

<p>
بعد از این دستور، خط Terminal به حالت عادی برمی‌گردد و دیگر
Packageهای محیط مجازی در دسترس نیستند.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">10. requirements.txt چیست؟</h2>

<p>
فرض کن پروژه‌ات روی سیستم خودت کار می‌کند.
حالا می‌خواهی همان پروژه را روی سیستم دوستت اجرا کنی.
</p>

<p>
او Python دارد، اما <strong>Packageهای نصب‌شده تو را ندارد</strong>.
</p>

<p>
راه‌حل: فایلی به نام <code>requirements.txt</code> که
لیست تمام Packageهای موردنیاز پروژه را با نسخه دقیق ثبت می‌کند.
</p>

<div class="code-container">
<span class="code-label">requirements.txt</span>
<div class="code-block no-prompt">requests==2.31.0
numpy==1.26.0
pandas==2.1.0</div>
</div>

<p>
این فایل به Git آپلود می‌شود، اما خود پوشه <code>venv</code> آپلود نمی‌شود.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">11. ساخت requirements.txt</h2>

<p>
دستور <code>pip freeze</code> لیست دقیق Packageهای نصب‌شده را با نسخه نمایش می‌دهد.
</p>

<div class="code-container">
<span class="code-label">Terminal</span>
<div class="code-block no-prompt">pip freeze</div>
</div>

<p>
برای ذخیره آن در فایل:</p>

<div class="code-container">
<span class="code-label">Terminal</span>
<div class="code-block no-prompt">pip freeze > requirements.txt</div>
</div>

<p>
نتیجه: فایلی ساخته می‌شود که لیست تمام وابستگی‌های پروژه را دارد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">12. نصب Packageها از requirements.txt</h2>

<p>
وقتی پروژه را روی سیستم جدید clone کردی، کافی است مراحل زیر را انجام بدهی:
</p>

<div class="code-container">
<span class="code-label">Terminal</span>
<div class="code-block no-prompt">python -m venv venv

# activate (بسته به سیستم‌عامل)

pip install -r requirements.txt</div>
</div>

<p>
با این دستور، تمام Packageها با همان نسخه‌های ثبت‌شده نصب می‌شوند.
</p>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">requirements.txt
   ↓
pip install -r
   ↓
همان محیط پروژه بازسازی می‌شود</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">13. مدل ذهنی کامل</h2>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">Project
  │
  ├── venv/               → محیط مجازی (آپلود نمی‌شود)
  │
  ├── requirements.txt    → لیست وابستگی‌ها (آپلود می‌شود)
  │
  └── source code         → کد پروژه</div>
</div>

<p>
جریان کاری در عمل:</p>

<div class="code-container">
<span class="code-label">Workflow</span>
<div class="code-block no-prompt">python -m venv venv
        ↓
activate
        ↓
pip install ...
        ↓
کار روی پروژه
        ↓
pip freeze > requirements.txt
        ↓
commit requirements.txt به Git</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">نکات مهم جلسه</h2>

<ul>
<li><code>pip</code> ابزار رسمی نصب Package در Python است.</li>
<li>Packageها از <strong>PyPI</strong> دانلود می‌شوند.</li>
<li>نصب گلوبال باعث تضاد بین پروژه‌ها می‌شود.</li>
<li><strong>Virtual Environment</strong> هر پروژه را ایزوله می‌کند.</li>
<li><code>python -m venv venv</code> محیط مجازی می‌سازد.</li>
<li>قبل از نصب Packageها، محیط را فعال کن.</li>
<li><code>deactivate</code> از محیط خارج می‌شود.</li>
<li><code>pip freeze > requirements.txt</code> وابستگی‌ها را ذخیره می‌کند.</li>
<li><code>pip install -r requirements.txt</code> وابستگی‌ها را نصب می‌کند.</li>
<li>پوشه <code>venv</code> را هرگز در Git آپلود نکن.</li>
</ul>

<hr class="lesson-divider">

<h2 class="lesson-title">🔄 Recall سریع</h2>

<p>بدون نگاه کردن به درس جواب بده:</p>

<ol>
<li><code>pip</code> چه کاری انجام می‌دهد؟</li>
<li>PyPI چیست؟</li>
<li>چرا Virtual Environment لازم است؟</li>
<li>دستور ساخت محیط مجازی چیست؟</li>
<li>چگونه محیط مجازی را فعال می‌کنیم؟ (دو حالت)</li>
<li>چگونه از محیط خارج می‌شویم؟</li>
<li>برای نصب یک Package چه دستوری می‌نویسیم؟</li>
<li>فایل <code>requirements.txt</code> چه چیزی را نگه می‌دارد؟</li>
<li>چگونه این فایل را می‌سازیم؟</li>
<li>چگونه وابستگی‌ها را از این فایل نصب می‌کنیم؟</li>
<li>چرا پوشه <code>venv</code> را در Git آپلود نمی‌کنیم؟</li>
</ol>

<hr class="lesson-divider">

<h1 class="lesson-title section-scenario">
سناریوی ترکیبی — آماده‌سازی یک پروژه واقعی
</h1>

<p>
فرض کن می‌خواهیم یک پروژه کوچک بسازیم که از <code>requests</code> استفاده می‌کند
و آن را روی GitHub قرار دهیم.
</p>

<h3>مرحله ۱ — ساخت پوشه پروژه</h3>

<div class="code-container">
<span class="code-label">Terminal</span>
<div class="code-block no-prompt">mkdir weather_app
cd weather_app</div>
</div>

<h3>مرحله ۲ — ساخت Virtual Environment</h3>

<div class="code-container">
<span class="code-label">Terminal</span>
<div class="code-block no-prompt">python -m venv venv</div>
</div>

<h3>مرحله ۳ — فعال‌سازی</h3>

<div class="code-container">
<span class="code-label">Windows</span>
<div class="code-block no-prompt">venvScriptsactivate</div>
</div>

<div class="code-container">
<span class="code-label">Linux / macOS</span>
<div class="code-block no-prompt">source venv/bin/activate</div>
</div>

<h3>مرحله ۴ — نصب Package</h3>

<div class="code-container">
<span class="code-label">Terminal</span>
<div class="code-block no-prompt">pip install requests</div>
</div>

<h3>مرحله ۵ — نوشتن کد پروژه</h3>

<div class="code-container">
<span class="code-label">main.py</span>
<div class="code-block no-prompt">import requests

response = requests.get("https://api.github.com")

print("Status Code:", response.status_code)</div>
</div>

<h3>مرحله ۶ — ساخت requirements.txt</h3>

<div class="code-container">
<span class="code-label">Terminal</span>
<div class="code-block no-prompt">pip freeze > requirements.txt</div>
</div>

<h3>مرحله ۷ — ساخت .gitignore</h3>

<div class="code-container">
<span class="code-label">.gitignore</span>
<div class="code-block no-prompt">venv/
__pycache__/
*.pyc</div>
</div>

<p>
حالا اگر کسی پروژه را clone کند، فقط باید این کارها را انجام دهد:
</p>

<div class="code-container">
<span class="code-label">Terminal</span>
<div class="code-block no-prompt">python -m venv venv

# activate

pip install -r requirements.txt

python main.py</div>
</div>

<p>در این سناریو همه مفاهیم جلسه به هم متصل شدند:</p>

<div class="code-container">
<span class="code-label">Final Flow</span>
<div class="code-block no-prompt">venv
  ↓
activate
  ↓
pip install
  ↓
Code
  ↓
pip freeze
  ↓
requirements.txt
  ↓
Git
  ↓
بازتولید پروژه در سیستم دیگر</div>
</div>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>
هر سؤال را ابتدا خودت حل کن، سپس گزینه را انتخاب کن تا پاسخ و توضیح نمایش داده شود.
</p>

<div class="quiz-card">
<p>❓ سؤال ۱ — کدام ابزار برای نصب Package در Python استفاده می‌شود؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>venv</code></button>
<button onclick="selectOption(this)">ب) <code>pip</code></button>
<button onclick="selectOption(this)">ج) <code>npm</code></button>
<button onclick="selectOption(this)">د) <code>git</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
<code>pip</code> ابزار رسمی نصب و مدیریت Packageهای Python است.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۲ — کدام دستور یک Virtual Environment می‌سازد؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>pip install venv</code></button>
<button onclick="selectOption(this)">ب) <code>python -m venv venv</code></button>
<button onclick="selectOption(this)">ج) <code>venv create</code></button>
<button onclick="selectOption(this)">د) <code>pip create env</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
ماژول <code>venv</code> همراه Python است و با <code>python -m venv</code> اجرا می‌شود.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۳ — چرا از Virtual Environment استفاده می‌کنیم؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) برای سریع‌تر شدن کد</button>
<button onclick="selectOption(this)">ب) برای ایزوله کردن وابستگی‌های هر پروژه</button>
<button onclick="selectOption(this)">ج) برای رمزگذاری پروژه</button>
<button onclick="selectOption(this)">د) برای تبدیل Python به exe</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
هر پروژه Packageهای خودش را دارد و این‌گونه تضاد نسخه‌ها رخ نمی‌دهد.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۴ — کدام دستور محیط مجازی را در Linux/macOS فعال می‌کند؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>venvScriptsactivate</code></button>
<button onclick="selectOption(this)">ب) <code>source venv/bin/activate</code></button>
<button onclick="selectOption(this)">ج) <code>activate venv</code></button>
<button onclick="selectOption(this)">د) <code>python activate venv</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
در Linux/macOS از <code>source</code> و مسیر <code>venv/bin/activate</code> استفاده می‌شود.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۵ — فایل <code>requirements.txt</code> چه چیزی را نگه می‌دارد؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) کد اصلی پروژه</button>
<button onclick="selectOption(this)">ب) لیست Packageها و نسخه‌های موردنیاز</button>
<button onclick="selectOption(this)">ج) تنظیمات Git</button>
<button onclick="selectOption(this)">د) خروجی برنامه</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
این فایل وابستگی‌های پروژه را با نسخه دقیق ثبت می‌کند تا قابل بازتولید باشد.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۶ — کدام دستور Packageها را از <code>requirements.txt</code> نصب می‌کند؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>pip install requirements.txt</code></button>
<button onclick="selectOption(this)">ب) <code>pip install -r requirements.txt</code></button>
<button onclick="selectOption(this)">ج) <code>pip requirements install</code></button>
<button onclick="selectOption(this)">د) <code>python install requirements</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
گزینه <code>-r</code> به pip می‌گوید از فایل، لیست Packageها را بخوان.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۷ — کدام مورد را نباید در Git آپلود کنیم؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>main.py</code></button>
<button onclick="selectOption(this)">ب) <code>requirements.txt</code></button>
<button onclick="selectOption(this)">ج) پوشه <code>venv/</code></button>
<button onclick="selectOption(this)">د) <code>README.md</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
پوشه <code>venv</code> حجیم و قابل بازسازی است؛ در <code>.gitignore</code> قرار می‌گیرد.
</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی جلسه</h2>

<p>
در این جلسه یاد گرفتیم چگونه پروژه‌های Python را از حالت «فقط روی سیستم من»
خارج کنیم و به یک پروژه <strong>قابل انتقال و قابل بازتولید</strong> تبدیل کنیم.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>مفهوم</th>
<th>نکته اصلی</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>pip</code></td>
<td>نصب و مدیریت Packageها</td>
</tr>
<tr>
<td><code>PyPI</code></td>
<td>مخزن رسمی Packageهای Python</td>
</tr>
<tr>
<td><code>venv</code></td>
<td>ساخت محیط مجازی برای هر پروژه</td>
</tr>
<tr>
<td><code>activate</code></td>
<td>ورود به محیط مجازی</td>
</tr>
<tr>
<td><code>deactivate</code></td>
<td>خروج از محیط مجازی</td>
</tr>
<tr>
<td><code>pip freeze</code></td>
<td>نمایش Packageها با نسخه</td>
</tr>
<tr>
<td><code>requirements.txt</code></td>
<td>ثبت وابستگی‌های پروژه</td>
</tr>
<tr>
<td><code>pip install -r</code></td>
<td>نصب وابستگی‌ها از فایل</td>
</tr>
</tbody>
</table>
</div>

<p>مهم‌ترین الگوی این جلسه را حفظ کن:</p>

<div class="code-container">
<span class="code-label">Core Pattern</span>
<div class="code-block no-prompt">python -m venv venv
        ↓
activate
        ↓
pip install ...
        ↓
pip freeze > requirements.txt
        ↓
pip install -r requirements.txt</div>
</div>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Terminal</span>
<div class="code-block no-prompt">python -m venv venv
venvScriptsactivate
pip install requests
pip freeze > requirements.txt</div>
</div>

<p>
از این پس هر پروژه جدی Python باید محیط مجازی و
<code>requirements.txt</code> داشته باشد.
در جلسه بعد وارد <strong>فصل ۱۳ — Work With Files</strong> می‌شویم
و یاد می‌گیریم چگونه با فایل‌ها کار کنیم: باز کردن، خواندن، نوشتن و مدیریت مسیر.
</p>