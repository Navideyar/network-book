<div class="section-header"> <div class="section-badge">۱۲</div> <div> <h1>Module، import و Package</h1> <div class="meta">فصل ۱۲ · بخش ۱ از ۲</div> </div>

</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه می‌توانی:</p>
<ol>
<li>مفهوم <strong>Module</strong> را درک کنی.</li>
<li>با <code>import</code> از کدهای موجود در یک فایل دیگر استفاده کنی.</li>
<li>روش‌های ساده وارد کردن Function و Variable را بشناسی.</li>
<li>مفهوم <strong>Package</strong> و ساختار ساده آن را درک کنی.</li>
<li>کد پروژه را به فایل‌ها و بخش‌های مرتب تقسیم کنی.</li>
<li>کاربرد <code>__name__ == "__main__"</code> را بفهمی.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">معرفی جلسه</h2>

<p>
تا اینجا بیشتر برنامه‌ها را در یک فایل Python نوشته‌ایم.
اما وقتی یک پروژه بزرگ‌تر می‌شود، قرار دادن همه کدها در یک فایل باعث می‌شود
کد شلوغ و مدیریت آن سخت شود.
</p>

<p>
فرض کن برنامه‌ای داری که شامل Functionهای مربوط به محاسبات، اطلاعات کاربران و
بخش اصلی اجرای برنامه است. بهتر است این قسمت‌ها را در فایل‌های جدا قرار دهیم.
</p>

<div class="code-container">
<span class="code-label">ایده اصلی</span>
<div class="code-block no-prompt">یک فایل بزرگ
      ↓
تقسیم به چند فایل
      ↓
هر فایل = یک بخش مشخص
      ↓
import
      ↓
استفاده مجدد از کد</div>
</div>

<p>
در Python، یکی از ابزارهای اصلی برای این کار <strong>Module</strong> است.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">1. Module چیست؟</h2>

<p>
یک فایل Python با پسوند <code>.py</code> می‌تواند یک <strong>Module</strong> باشد.
درون این فایل می‌توانیم Variable، Function و Class داشته باشیم و در فایل دیگری
از آن‌ها استفاده کنیم.
</p>

<p>
مثلاً یک فایل به نام <code>calculator.py</code> می‌سازیم:
</p>

<div class="code-container">
<span class="code-label">calculator.py</span>
<div class="code-block no-prompt">def add(a, b):
    return a + b

def multiply(a, b):
return a * b</div>

</div>

<p>
حالا این فایل یک Module است و می‌توانیم Functionهای آن را در فایل دیگری استفاده کنیم.
</p>

<div class="lesson-important">
<strong>نکته:</strong>
در ساده‌ترین تعریف، <code>.py</code> یعنی یک فایل Python که می‌تواند به‌عنوان Module استفاده شود.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">2. چرا از Module استفاده می‌کنیم؟</h2>

<p>
مهم‌ترین دلیل استفاده از Module این است که کد را <strong>مرتب، قابل استفاده مجدد و قابل مدیریت</strong> کنیم.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>بدون Module</th>
<th>با Module</th>
</tr>
</thead>
<tbody>
<tr>
<td>کدهای زیاد در یک فایل</td>
<td>تقسیم کد بین چند فایل</td>
</tr>
<tr>
<td>مدیریت سخت‌تر</td>
<td>مدیریت ساده‌تر</td>
</tr>
<tr>
<td>استفاده مجدد سخت‌تر</td>
<td>استفاده مجدد از Functionها</td>
</tr>
<tr>
<td>ساختار نامرتب</td>
<td>ساختار منظم‌تر</td>
</tr>
</tbody>
</table>
</div>

<p>
مثلاً می‌توانیم Functionهای مربوط به محاسبات را در <code>calculator.py</code>
و منطق اصلی برنامه را در <code>main.py</code> قرار دهیم.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">3. import چیست؟</h2>

<p>
برای استفاده از یک Module در فایل دیگر، معمولاً از <code>import</code> استفاده می‌کنیم.
</p>

<p>
فرض کنیم دو فایل زیر را داریم:
</p>

<div class="code-container">
<span class="code-label">calculator.py</span>
<div class="code-block no-prompt">def add(a, b):
    return a + b</div>
</div>

<p>
حالا در <code>main.py</code> می‌توانیم آن را وارد کنیم:
</p>

<div class="code-container">
<span class="code-label">main.py</span>
<div class="code-block no-prompt">import calculator

result = calculator.add(10, 5)

print(result)</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">15</div>
</div>

<p>
در اینجا:
</p>

<ul>
<li><code>import calculator</code> → Module را وارد می‌کند.</li>
<li><code>calculator.add()</code> → Function مربوط به آن Module را اجرا می‌کند.</li>
</ul>

<div class="lesson-important">
<strong>ذهنیت ساده:</strong>
<code>import</code> یعنی «این Module را وارد کن تا بتوانم از کدهای داخل آن استفاده کنم».
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">4. چند Function در یک Module</h2>

<p>
یک Module می‌تواند چندین Function داشته باشد.
</p>

<div class="code-container">
<span class="code-label">calculator.py</span>
<div class="code-block no-prompt">def add(a, b):
    return a + b

def subtract(a, b):
return a - b

def multiply(a, b):
return a * b</div>

</div>

<p>
در فایل اصلی می‌توانیم از همه آن‌ها استفاده کنیم:
</p>

<div class="code-container">
<span class="code-label">main.py</span>
<div class="code-block no-prompt">import calculator

print(calculator.add(10, 5))
print(calculator.subtract(10, 5))
print(calculator.multiply(10, 5))</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">15
5
50</div>
</div>

<p>
پس یک Module می‌تواند مثل یک جعبه باشد که چند ابزار مرتبط را در خودش قرار داده است.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">5. import کردن یک Function به صورت مستقیم</h2>

<p>
گاهی فقط به یک Function خاص نیاز داریم.
در این حالت می‌توانیم Function را مستقیماً import کنیم:
</p>

<div class="code-container">
<span class="code-label">main.py</span>
<div class="code-block no-prompt">from calculator import add

print(add(10, 5))</div>

</div>

<p>
در این روش دیگر لازم نیست بنویسیم:
<code>calculator.add()</code>
و مستقیماً از نام Function استفاده می‌کنیم.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>روش</th>
<th>نحوه استفاده</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>import calculator</code></td>
<td><code>calculator.add()</code></td>
</tr>
<tr>
<td><code>from calculator import add</code></td>
<td><code>add()</code></td>
</tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">6. import کردن چند Function</h2>

<p>
اگر به چند Function نیاز داشته باشیم، می‌توانیم آن‌ها را با کاما جدا کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">from calculator import add, multiply

print(add(2, 3))
print(multiply(2, 3))</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">5
6</div>
</div>

<div class="lesson-important">
<strong>نکته:</strong>
در پروژه‌های ساده، فقط چیزهایی را import کن که واقعاً به آن‌ها نیاز داری.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">7. import کردن Variable</h2>

<p>
داخل Module فقط Function نداریم؛ می‌توانیم Variable هم داشته باشیم.
</p>

<div class="code-container">
<span class="code-label">config.py</span>
<div class="code-block no-prompt">app_name = "My Python App"
version = 1</div>
</div>

<p>
در فایل دیگر:
</p>

<div class="code-container">
<span class="code-label">main.py</span>
<div class="code-block no-prompt">import config

print(config.app_name)
print(config.version)</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">My Python App
1</div>
</div>

<p>
بنابراین Module می‌تواند شامل Function، Variable و حتی Class باشد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">8. Moduleهای آماده Python</h2>

<p>
لازم نیست همیشه خودمان Module بسازیم.
Python تعداد زیادی Module آماده دارد که می‌توانیم از آن‌ها استفاده کنیم.
</p>

<p>
مثلاً برای کارهای ریاضی می‌توانیم از Module به نام <code>math</code> استفاده کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import math

print(math.sqrt(25))</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">5.0</div>
</div>

<p>
اینجا:
</p>

<div class="code-container">
<span class="code-label">ذهنیت</span>
<div class="code-block no-prompt">import math
     ↓
دسترسی به ابزارهای math
     ↓
math.sqrt(25)</div>
</div>

<p>
در جلسات بعدی با Moduleهای کاربردی بیشتری کار خواهیم کرد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">9. Module و ساختار پروژه</h2>

<p>
حالا فرض کنیم یک پروژه ساده برای مدیریت دانش‌آموزان داریم.
به جای اینکه همه چیز را در یک فایل قرار دهیم، می‌توانیم آن را تقسیم کنیم:
</p>

<div class="code-container">
<span class="code-label">ساختار ساده</span>
<div class="code-block no-prompt">school_project/
│
├── main.py
├── students.py
└── calculator.py</div>
</div>

<p>
مثلاً:
</p>

<ul>
<li><code>main.py</code> → اجرای اصلی برنامه</li>
<li><code>students.py</code> → Functionهای مربوط به دانش‌آموزان</li>
<li><code>calculator.py</code> → Functionهای محاسباتی</li>
</ul>

<p>
این تقسیم‌بندی باعث می‌شود هر فایل یک مسئولیت مشخص داشته باشد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">10. Package چیست؟</h2>

<p>
وقتی تعداد Moduleها زیاد شود، می‌توانیم آن‌ها را در یک پوشه مرتبط قرار دهیم.
این مفهوم را در سطح مقدماتی به صورت <strong>Package</strong> می‌شناسیم.
</p>

<p>
مثلاً:
</p>

<div class="code-container">
<span class="code-label">ساختار پروژه</span>
<div class="code-block no-prompt">my_project/
│
├── main.py
│
└── tools/
    ├── calculator.py
    └── text_tools.py</div>
</div>

<p>
در این مثال پوشه <code>tools</code> محل قرار گرفتن Moduleهای مرتبط است.
</p>

<div class="lesson-important">
<strong>به زبان ساده:</strong>
Module معمولاً یک فایل Python است؛ Package مجموعه‌ای سازمان‌یافته از Moduleهای مرتبط است.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">11. استفاده از Module داخل Package</h2>

<p>
فرض کنیم فایل زیر را داریم:
</p>

<div class="code-container">
<span class="code-label">tools/calculator.py</span>
<div class="code-block no-prompt">def add(a, b):
    return a + b</div>
</div>

<p>
در <code>main.py</code> می‌توانیم از آن استفاده کنیم:
</p>

<div class="code-container">
<span class="code-label">main.py</span>
<div class="code-block no-prompt">from tools.calculator import add

print(add(10, 20))</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">30</div>
</div>

<p>
قسمت‌های این دستور را جدا کنیم:
</p>

<div class="code-container">
<span class="code-label">ساختار</span>
<div class="code-block no-prompt">from tools.calculator import add
     │        │             │
     │        │             └── چیزی که می‌خواهیم
     │        └── Module
     └── Package</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">12. چرا پروژه را به Module و Package تقسیم کنیم؟</h2>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>مفهوم</th>
<th>نقش</th>
<th>مثال</th>
</tr>
</thead>
<tbody>
<tr>
<td>File</td>
<td>محل قرارگیری کد</td>
<td><code>main.py</code></td>
</tr>
<tr>
<td>Module</td>
<td>یک فایل Python قابل استفاده مجدد</td>
<td><code>calculator.py</code></td>
</tr>
<tr>
<td>Package</td>
<td>گروه‌بندی Moduleهای مرتبط</td>
<td><code>tools/</code></td>
</tr>
</tbody>
</table>
</div>

<p>
هدف اصلی این ساختار، <strong>سازمان‌دهی بهتر کد</strong> است؛ نه اینکه پروژه را بی‌دلیل پیچیده کنیم.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">13. <code>__name__</code> چیست؟</h2>

<p>
حالا به یک مفهوم مهم در Moduleها می‌رسیم:
<strong><code>__name__</code></strong>.
</p>

<p>
Python برای هر فایل Module یک Variable داخلی به نام <code>__name__</code> دارد.
مقدار آن به این بستگی دارد که فایل چگونه اجرا شده است.
</p>

<p>
اگر یک فایل را مستقیماً اجرا کنیم، مقدار <code>__name__</code> برابر
<strong><code>"__main__"</code></strong> می‌شود.
</p>

<div class="code-container">
<span class="code-label">test.py</span>
<div class="code-block no-prompt">print(__name__)</div>
</div>

<p>اگر خود فایل را اجرا کنیم:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">__main__</div>
</div>

<p>
اما اگر همین فایل را از یک فایل دیگر import کنیم، مقدار <code>__name__</code>
دیگر <code>"__main__"</code> نخواهد بود و نام Module خواهد بود.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">14. چرا <code>__name__ == "__main__"</code> مهم است؟</h2>

<p>
فرض کنیم در <code>calculator.py</code> یک Function داریم و می‌خواهیم وقتی این فایل
import شد، کدهای آزمایشی آن اجرا نشوند.
</p>

<div class="code-container">
<span class="code-label">calculator.py</span>
<div class="code-block no-prompt">def add(a, b):
    return a + b

print(add(2, 3))</div>

</div>

<p>
اگر این Module را import کنیم، دستور <code>print()</code> هم اجرا می‌شود.
برای جلوگیری از این رفتار، می‌توانیم کد اجرای مستقیم را داخل شرط قرار دهیم:
</p>

<div class="code-container">
<span class="code-label">calculator.py</span>
<div class="code-block no-prompt">def add(a, b):
    return a + b

if **name** == "**main**":
print(add(2, 3))</div>

</div>

<p>
حالا اگر <code>calculator.py</code> را مستقیماً اجرا کنیم، شرط درست است و کد اجرا می‌شود.
اما اگر آن را import کنیم، شرط درست نیست و بخش داخل آن اجرا نمی‌شود.
</p>

<div class="code-container">
<span class="code-label">ذهنیت ساده</span>
<div class="code-block no-prompt">اجرای مستقیم فایل؟
        │
      بله
        ↓
کد داخل main اجرا شود

import شدن فایل؟
│
خیر
↓
کد داخل main اجرا نشود</div>

</div>

<div class="lesson-important">
<strong>حفظ کن:</strong>
<code>if __name__ == "__main__":</code>
یعنی «این بخش فقط وقتی اجرا شود که این فایل مستقیماً اجرا شده باشد.»
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">15. یک مثال کامل و ساده</h2>

<p>
دو فایل داریم:
</p>

<div class="code-container">
<span class="code-label">calculator.py</span>
<div class="code-block no-prompt">def add(a, b):
    return a + b

if **name** == "**main**":
print(add(5, 3))</div>

</div>

<p>
و فایل اصلی:
</p>

<div class="code-container">
<span class="code-label">main.py</span>
<div class="code-block no-prompt">from calculator import add

result = add(10, 20)

print(result)</div>

</div>

<div class="code-container">
<span class="code-label">Output اجرای main.py</span>
<div class="code-block no-prompt">30</div>
</div>

<p>
وقتی <code>main.py</code> را اجرا می‌کنیم، Function مربوط به <code>add()</code> در دسترس است،
اما <code>print(add(5, 3))</code> داخل <code>calculator.py</code> اجرا نمی‌شود؛
چون <code>calculator.py</code> مستقیماً اجرا نشده است.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">16. جمع‌بندی مفاهیم Module و Package</h2>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>مفهوم</th>
<th>معنی ساده</th>
</tr>
</thead>
<tbody>
<tr>
<td><strong>Module</strong></td>
<td>یک فایل Python برای نگهداری و استفاده مجدد از کد</td>
</tr>
<tr>
<td><strong>import</strong></td>
<td>وارد کردن Module</td>
</tr>
<tr>
<td><strong>from ... import</strong></td>
<td>وارد کردن بخش مشخصی از Module</td>
</tr>
<tr>
<td><strong>Package</strong></td>
<td>گروه‌بندی Moduleهای مرتبط</td>
</tr>
<tr>
<td><strong>__name__</strong></td>
<td>نامی که Python برای Module در اختیار برنامه قرار می‌دهد</td>
</tr>
<tr>
<td><strong>__main__</strong></td>
<td>مقدار <code>__name__</code> هنگام اجرای مستقیم فایل</td>
</tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🔄 Recall سریع</h2>

<ol>
<li>Module چیست؟</li>
<li>چرا کد را به Moduleهای مختلف تقسیم می‌کنیم؟</li>
<li>تفاوت <code>import module</code> و <code>from module import function</code> چیست؟</li>
<li>Package چه تفاوتی با Module دارد؟</li>
<li>چطور از یک Module داخل Package استفاده می‌کنیم؟</li>
<li><code>__name__</code> چیست؟</li>
<li>شرط <code>if __name__ == "__main__":</code> چه کاربردی دارد؟</li>
</ol>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>
هر سؤال را ابتدا خودت حل کن، سپس گزینه را انتخاب کن تا پاسخ و توضیح نمایش داده شود.
</p>

<div class="quiz-card">
<p>
❓ سؤال ۱ — یک فایل Python با پسوند <code>.py</code> که بتوان از آن در فایل دیگر استفاده کرد، چه نام دارد؟
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) Package</button>
<button onclick="selectOption(this)">ب) Module</button>
<button onclick="selectOption(this)">ج) Variable</button>
<button onclick="selectOption(this)">د) Operator</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
یک فایل Python می‌تواند به‌عنوان یک Module استفاده شود.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۲ — برای وارد کردن Moduleای به نام <code>calculator</code> کدام گزینه صحیح است؟
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>include calculator</code></button>
<button onclick="selectOption(this)">ب) <code>use calculator</code></button>
<button onclick="selectOption(this)">ج) <code>import calculator</code></button>
<button onclick="selectOption(this)">د) <code>load calculator</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
برای وارد کردن Module از <code>import</code> استفاده می‌کنیم.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۳ — اگر بنویسیم <code>import calculator</code>، برای اجرای Functionای به نام <code>add</code> کدام گزینه صحیح است؟
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>add()</code></button>
<button onclick="selectOption(this)">ب) <code>calculator.add()</code></button>
<button onclick="selectOption(this)">ج) <code>import.add()</code></button>
<button onclick="selectOption(this)">د) <code>calculator()</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
وقتی کل Module را import می‌کنیم، از نام Module برای دسترسی به Function استفاده می‌کنیم.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۴ — کدام گزینه برای وارد کردن مستقیم Function <code>add</code> صحیح است؟
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>import add from calculator</code></button>
<button onclick="selectOption(this)">ب) <code>from calculator import add</code></button>
<button onclick="selectOption(this)">ج) <code>calculator from import add</code></button>
<button onclick="selectOption(this)">د) <code>get calculator.add</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
با <code>from ... import</code> می‌توانیم بخش مشخصی از Module را وارد کنیم.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۵ — Package در ساده‌ترین حالت چه کاربردی دارد؟
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) اجرای Python</button>
<button onclick="selectOption(this)">ب) گروه‌بندی Moduleهای مرتبط</button>
<button onclick="selectOption(this)">ج) تبدیل List به Dictionary</button>
<button onclick="selectOption(this)">د) تعریف Variable</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
Package برای سازمان‌دهی و گروه‌بندی Moduleهای مرتبط استفاده می‌شود.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۶ — مقدار <code>__name__</code> هنگام اجرای مستقیم یک فایل چیست؟
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>"main"</code></button>
<button onclick="selectOption(this)">ب) <code>"python"</code></button>
<button onclick="selectOption(this)">ج) <code>"__main__"</code></button>
<button onclick="selectOption(this)">د) <code>None</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
وقتی فایل مستقیماً اجرا شود، مقدار <code>__name__</code> برابر <code>"__main__"</code> است.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۷ — کاربرد اصلی <code>if __name__ == "__main__":</code> چیست؟
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) تعریف یک Function</button>
<button onclick="selectOption(this)">ب) اجرای یک بخش فقط هنگام اجرای مستقیم فایل</button>
<button onclick="selectOption(this)">ج) ساخت Package</button>
<button onclick="selectOption(this)">د) نصب Module</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
این شرط باعث می‌شود کد داخل آن هنگام اجرای مستقیم فایل اجرا شود، نه هنگام import شدن آن.
</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی جلسه</h2>

<p>
در این جلسه یاد گرفتیم پروژه‌های Python را می‌توان به بخش‌های کوچک‌تر تقسیم کرد
تا کدها مرتب‌تر و قابل استفاده مجدد باشند.
</p>

<div class="code-container">
<span class="code-label">مدل ذهنی جلسه</span>
<div class="code-block no-prompt">Project
   ↓
Package
   ↓
Module
   ↓
Function / Variable / Class
   ↓
import
   ↓
استفاده در فایل دیگر</div>
</div>

<p>
مهم‌ترین نکته این جلسه این است:
<strong>Module برای جدا کردن و استفاده مجدد از کد است و Package برای سازمان‌دهی چند Module مرتبط.</strong>
</p>

<p>
همچنین یاد گرفتیم با:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">if __name__ == "__main__":
    ...</div>
</div>

<p>
می‌توان مشخص کرد که یک بخش از کد فقط هنگام اجرای مستقیم فایل اجرا شود.
</p>

<p>
در <strong>جلسه ۲۰ — pip، Virtual Environment و requirements.txt</strong>
یاد می‌گیریم چگونه Packageهای خارجی را نصب کنیم و محیط پروژه را مدیریت کنیم.
</p>