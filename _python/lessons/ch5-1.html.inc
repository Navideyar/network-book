<div class="section-header">
    <div class="section-badge">۵</div>
    <div>
        <h1>Input &amp; Output در Python</h1>
        <div class="meta">فصل ۵ · بخش ۱ از ۱</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
<li>مفهوم <strong>Input</strong> و <strong>Output</strong> را توضیح بدهی.</li>
<li>با <code>print()</code> اطلاعات را نمایش بدهی.</li>
<li>با <code>input()</code> اطلاعات را از کاربر دریافت کنی.</li>
<li>بدانی <code>input()</code> همیشه مقدار را به صورت <code>str</code> برمی‌گرداند.</li>
<li>از <code>sep</code> و <code>end</code> برای کنترل خروجی استفاده کنی.</li>
<li><code>input()</code>، Type Casting و Operatorها را برای ساخت برنامه‌های ساده ترکیب کنی.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">1. Input و Output چیست؟</h2>

<p>تقریباً هر برنامه‌ای با داده کار می‌کند. این داده می‌تواند از کاربر وارد برنامه شود، در برنامه پردازش شود و نتیجه دوباره به کاربر نمایش داده شود.</p>

<div class="code-container">
<span class="code-label">مدل ذهنی</span>
<div class="code-block no-prompt">User
  │
  │ Input
  ▼
Program
  │
  │ Processing
  ▼
Output
  │
  ▼
User</div>
</div>

<p>در Python دو ابزار اصلی این جلسه:</p>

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
<td><code>input()</code></td>
<td>دریافت اطلاعات از کاربر</td>
</tr>
<tr>
<td><code>print()</code></td>
<td>نمایش اطلاعات به کاربر</td>
</tr>
</tbody>
</table>
</div>

<p>پس یک برنامه ساده معمولاً این الگو را دارد:</p>

<div class="code-container">
<span class="code-label">الگوی اصلی</span>
<div class="code-block no-prompt">Input
  ↓
Processing
  ↓
Output</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">2. <code>print()</code> — نمایش اطلاعات</h2>

<p>تابع <code>print()</code> برای نمایش اطلاعات در خروجی استفاده می‌شود.</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print("Hello Python")
print(10)
print(10 + 5)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Hello Python
10
15</div>
</div>

<p>نکته مهم: داخل <code>print()</code> فقط متن قرار نمی‌گیرد؛ می‌توانیم عدد، Variable یا حتی یک عبارت را نیز قرار دهیم.</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = "Ali"
age = 20

print(name)
print(age)
print(age + 5)</div>
</div>

<p>Python ابتدا عبارت را ارزیابی می‌کند و سپس نتیجه را نمایش می‌دهد.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">3. چاپ چند مقدار</h2>

<p>می‌توانیم چند مقدار را داخل یک <code>print()</code> قرار دهیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = "Ali"
age = 20

print(name, age)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali 20</div>
</div>

<p>به صورت پیش‌فرض، Python بین مقادیر یک فاصله قرار می‌دهد.</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print("Python", "is", "easy")</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Python is easy</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">4. <code>sep</code> و <code>end</code></h2>

<p>دو پارامتر مهم <code>print()</code> برای کنترل شکل خروجی، <code>sep</code> و <code>end</code> هستند.</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>پارامتر</th>
<th>وظیفه</th>
<th>مقدار پیش‌فرض</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>sep</code></td>
<td>جداکننده بین چند مقدار</td>
<td><code>" "</code></td>
</tr>
<tr>
<td><code>end</code></td>
<td>چیزی که در انتهای <code>print()</code> قرار می‌گیرد</td>
<td><code>"
"</code></td>
</tr>
</tbody>
</table>
</div>

<h3><code>sep</code> — جداکننده بین مقادیر</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print("2026", "09", "07", sep="-")</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">2026-09-07</div>
</div>

<p>یعنی:</p>

<div class="code-container">
<span class="code-label">مدل ذهنی</span>
<div class="code-block no-prompt">A sep B sep C</div>
</div>

<h3><code>end</code> — پایان <code>print()</code></h3>

<p>به صورت پیش‌فرض، <code>print()</code> در انتها یک <code>"
"</code> قرار می‌دهد؛ یعنی به خط بعد می‌رود.</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print("Hello")
print("Python")</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Hello
Python</div>
</div>

<p>می‌توانیم این رفتار را تغییر دهیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print("Hello", end=" ")
print("Python")</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Hello Python</div>
</div>

<p>پس خیلی ساده به خاطر بسپار:</p>

<div class="code-container">
<span class="code-label">یادآوری</span>
<div class="code-block no-prompt">sep → بین چند مقدار
end → بعد از print()</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">5. <code>input()</code> — دریافت اطلاعات از کاربر</h2>

<p>برای دریافت اطلاعات از کاربر از <code>input()</code> استفاده می‌کنیم.</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = input()</div>
</div>

<p>برنامه در اینجا منتظر می‌ماند تا کاربر چیزی وارد کند. مقدار واردشده در Variable قرار می‌گیرد.</p>

<p>معمولاً بهتر است سؤال را نیز به کاربر نمایش دهیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = input("What is your name? ")

print(name)</div>
</div>

<p>اگر کاربر <code>Ali</code> وارد کند، مقدار <code>name</code> برابر <code>"Ali"</code> خواهد بود.</p>

<p>در نتیجه می‌توانیم اولین برنامه تعاملی خود را این‌طور بنویسیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = input("What is your name? ")

print("Hello", name)</div>
</div>

<p>جریان برنامه:</p>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">input()
   ↓
دریافت اطلاعات
   ↓
Variable
   ↓
print()
   ↓
نمایش نتیجه</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">6. نکته بسیار مهم: <code>input()</code> همیشه <code>str</code> برمی‌گرداند</h2>

<p>این مهم‌ترین نکته این جلسه است:</p>

<blockquote>
<strong>مقدار برگشتی <code>input()</code> همیشه از نوع <code>str</code> است.</strong>
</blockquote>

<p>حتی اگر کاربر یک عدد وارد کند:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = input("Age: ")

print(type(age))</div>
</div>

<p>اگر کاربر <code>20</code> وارد کند، مقدار واقعی:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">"20"</div>
</div>

<p>است، نه:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">20</div>
</div>

<p>بنابراین:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">&lt;class 'str'&gt;</div>
</div>

<p>این موضوع زمانی مهم می‌شود که بخواهیم روی ورودی عملیات عددی انجام دهیم.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">7. Input + Type Casting</h2>

<p>در جلسه ۳ یاد گرفتیم که با Type Casting می‌توانیم نوع داده را تغییر دهیم.</p>

<p>پس اگر ورودی ما باید عدد باشد، آن را هنگام دریافت تبدیل می‌کنیم.</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>نوع داده موردنیاز</th>
<th>روش دریافت</th>
</tr>
</thead>
<tbody>
<tr>
<td>متن</td>
<td><code>input()</code></td>
</tr>
<tr>
<td>عدد صحیح</td>
<td><code>int(input())</code></td>
</tr>
<tr>
<td>عدد اعشاری</td>
<td><code>float(input())</code></td>
</tr>
</tbody>
</table>
</div>

<h3>عدد صحیح</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = int(input("Age: "))

print(age + 5)</div>
</div>

<p>اگر کاربر <code>20</code> وارد کند، ابتدا <code>input()</code> مقدار <code>"20"</code> را می‌دهد و سپس <code>int()</code> آن را به <code>20</code> تبدیل می‌کند.</p>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">input()
   ↓
"20"
   ↓
int()
   ↓
20
   ↓
age + 5
   ↓
25</div>
</div>

<h3>عدد اعشاری</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">price = float(input("Price: "))

print(price)</div>
</div>

<p>اگر کاربر <code>19.5</code> وارد کند، مقدار <code>price</code> از نوع <code>float</code> خواهد بود.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">8. چرا Type Casting مهم است؟</h2>

<p>فرض کن دو عدد از کاربر دریافت می‌کنیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">a = input()
b = input()

print(a + b)</div>
</div>

<p>اگر ورودی‌ها <code>10</code> و <code>20</code> باشند، خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">1020</div>
</div>

<p>چون Python در واقع این عملیات را انجام داده است:</p>

<div class="code-container">
<span class="code-label">Concept</span>
<div class="code-block no-prompt">"10" + "20"
     ↓
"1020"</div>
</div>

<p>این <strong>جمع عددی نیست</strong>؛ اتصال دو String است.</p>

<p>اگر جمع عددی می‌خواهیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">a = int(input())
b = int(input())

print(a + b)</div>
</div>

<p>حالا:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">30</div>
</div>

<div class="code-container">
<span class="code-label">نکته کلیدی</span>
<div class="code-block no-prompt">input() → String

برای محاسبه عددی:
int(input())
یا
float(input())</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">9. ترکیب Input + Casting + Operators</h2>

<p>اینجا مطالب چند جلسه به یکدیگر متصل می‌شوند:</p>

<div class="code-container">
<span class="code-label">Connection</span>
<div class="code-block no-prompt">Variables + Data Types
        ↓
Type Casting
        ↓
Operators
        ↓
Input / Output</div>
</div>

<p>مثلاً برنامه‌ای که یک عدد دریافت کرده و دو برابر آن را نمایش دهد:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">number = int(input("Enter a number: "))

result = number * 2

print(result)</div>
</div>

<p>اگر ورودی <code>7</code> باشد:</p>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">"7"
 ↓
int()
 ↓
7
 ↓
7 * 2
 ↓
14
 ↓
print()</div>
</div>

<p>این الگو یکی از مهم‌ترین الگوهای برنامه‌های ساده Python است:</p>

<div class="code-container">
<span class="code-label">Pattern</span>
<div class="code-block no-prompt">Input
  ↓
Convert
  ↓
Process
  ↓
Output</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">10. دریافت چند ورودی</h2>

<p>یک برنامه می‌تواند چند ورودی از کاربر دریافت کند.</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = input("Name: ")
age = int(input("Age: "))

print("Name:", name)
print("Age:", age)</div>
</div>

<p>در این مثال:</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Variable</th>
<th>ورودی</th>
<th>نوع</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>name</code></td>
<td>نام</td>
<td><code>str</code></td>
</tr>
<tr>
<td><code>age</code></td>
<td>سن</td>
<td><code>int</code></td>
</tr>
</tbody>
</table>
</div>

<p>نکته مهم این است که نوع داده را بر اساس <strong>نوع اطلاعاتی که می‌خواهیم پردازش کنیم</strong> انتخاب می‌کنیم.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">11. ساخت خروجی خوانا</h2>

<p>خروجی برنامه بهتر است برای کاربر واضح باشد.</p>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = 20

print(age)</div>
</div>

<p>کار می‌کند، اما مشخص نیست این عدد مربوط به چیست.</p>

<p>بهتر:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print("Your age is:", age)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Your age is: 20</div>
</div>

<p>همچنین می‌توانیم چند مقدار را با <code>print()</code> ترکیب کنیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = "Ali"
score = 18

print("Name:", name, "Score:", score)</div>
</div>

<p>پس هدف فقط «چاپ کردن» نیست؛ خروجی باید <strong>خوانا و قابل‌فهم</strong> باشد.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">🔄 Recall سریع</h2>

<p>بدون نگاه کردن به درس جواب بده:</p>

<ol>
<li><code>input()</code> و <code>print()</code> چه کاری انجام می‌دهند؟</li>
<li><code>input()</code> چه نوع داده‌ای برمی‌گرداند؟</li>
<li>اگر کاربر <code>25</code> وارد کند، آیا مقدار آن <code>25</code> است یا <code>"25"</code>؟</li>
<li>برای دریافت عدد صحیح چه می‌نویسیم؟</li>
<li>برای دریافت عدد اعشاری چه می‌نویسیم؟</li>
<li><code>sep</code> چه چیزی را کنترل می‌کند؟</li>
<li><code>end</code> چه چیزی را کنترل می‌کند؟</li>
<li>چرا <code>"5" + "3"</code> برابر <code>"53"</code> است؟</li>
<li>الگوی کلی یک برنامه تعاملی ساده چیست؟</li>
</ol>

<p>اگر بتوانی این موارد را توضیح بدهی، هسته جلسه ۵ را یاد گرفته‌ای.</p>

<hr class="lesson-divider">

<h1 class="lesson-title section-scenario">سناریوی ترکیبی — فاکتور ساده فروشگاه</h1>

<p>حالا تمام مطالب جلسه را در یک برنامه کوچک ترکیب کنیم.</p>

<p>فروشگاه می‌خواهد:</p>

<ul>
<li>نام محصول را دریافت کند.</li>
<li>قیمت محصول را دریافت کند.</li>
<li>تعداد را دریافت کند.</li>
<li>قیمت کل را محاسبه کند.</li>
<li>نتیجه را نمایش دهد.</li>
</ul>

<h3>مرحله ۱ — دریافت نام محصول</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">product = input("Product name: ")</div>
</div>

<p>نام یک متن است، پس نیازی به Type Casting ندارد.</p>

<h3>مرحله ۲ — دریافت قیمت</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">price = float(input("Price: "))</div>
</div>

<p>قیمت می‌تواند اعشاری باشد، بنابراین از <code>float()</code> استفاده می‌کنیم.</p>

<h3>مرحله ۳ — دریافت تعداد</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">quantity = int(input("Quantity: "))</div>
</div>

<p>تعداد معمولاً یک عدد صحیح است.</p>

<h3>مرحله ۴ — محاسبه</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">total = price * quantity</div>
</div>

<h3>مرحله ۵ — نمایش نتیجه</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print("Product:", product)
print("Total:", total)</div>
</div>

<h3>برنامه کامل</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">product = input("Product name: ")
price = float(input("Price: "))
quantity = int(input("Quantity: "))

total = price * quantity

print("Product:", product)
print("Total:", total)</div>
</div>

<p>اگر کاربر وارد کند:</p>

<div class="code-container">
<span class="code-label">Input</span>
<div class="code-block no-prompt">Mouse
15.5
3</div>
</div>

<p>نتیجه:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Product: Mouse
Total: 46.5</div>
</div>

<p>در این برنامه تمام مسیر جلسه را می‌بینیم:</p>

<div class="code-container">
<span class="code-label">Final Flow</span>
<div class="code-block no-prompt">User Input
    ↓
input()
    ↓
Type Casting
    ↓
Variables
    ↓
Operator (*)
    ↓
Result
    ↓
print()
    ↓
User Output</div>
</div>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>هر سؤال را ابتدا خودت حل کن، سپس گزینه را انتخاب کن تا پاسخ و توضیح نمایش داده شود.</p>

<div class="quiz-card">
<p>❓ سؤال ۱ — اگر کاربر در کد زیر مقدار <code>25</code> را وارد کند، نوع <code>age</code> چیست؟<br><code>age = input("Age: ")</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>int</code></button>
<button onclick="selectOption(this)">ب) <code>float</code></button>
<button onclick="selectOption(this)">ج) <code>str</code></button>
<button onclick="selectOption(this)">د) <code>bool</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>input()</code> همیشه مقدار ورودی را به صورت <code>str</code> برمی‌گرداند؛ بنابراین مقدار واقعی <code>"25"</code> است.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۲ — کدام گزینه برای دریافت یک عدد صحیح صحیح است؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>age = input(int())</code></button>
<button onclick="selectOption(this)">ب) <code>age = int(input())</code></button>
<button onclick="selectOption(this)">ج) <code>age = str(input())</code></button>
<button onclick="selectOption(this)">د) <code>age = input(int)</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>input()</code> ابتدا مقدار را به صورت String دریافت می‌کند و <code>int()</code> آن را به عدد صحیح تبدیل می‌کند.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۳ — خروجی کد زیر چیست؟<br><code>print("A", "B", "C", sep="-")</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>A B C</code></button>
<button onclick="selectOption(this)">ب) <code>ABC</code></button>
<button onclick="selectOption(this)">ج) <code>A-B-C</code></button>
<button onclick="selectOption(this)">د) <code>A-B-C-</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>sep</code> جداکننده‌ای است که بین مقادیر <code>print()</code> قرار می‌گیرد.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۴ — خروجی کد زیر چیست؟<br><code>print("Hello", end=" ")<br>print("Python")</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>Hello</code> و <code>Python</code> در دو خط</button>
<button onclick="selectOption(this)">ب) <code>Hello Python</code></button>
<button onclick="selectOption(this)">ج) <code>HelloPython</code></button>
<button onclick="selectOption(this)">د) Error</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>end=" "</code> باعث می‌شود بعد از <code>Hello</code> به خط بعد نرویم و یک فاصله قرار گیرد.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۵ — خروجی کد زیر چیست؟ اگر ورودی‌ها <code>10</code> و <code>20</code> باشند:<br><code>a = input()<br>b = input()<br>print(a + b)</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>30</code></button>
<button onclick="selectOption(this)">ب) <code>1020</code></button>
<button onclick="selectOption(this)">ج) <code>10 20</code></button>
<button onclick="selectOption(this)">د) Error</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>هر دو مقدار String هستند؛ بنابراین <code>"10" + "20"</code> برابر <code>"1020"</code> می‌شود.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۶ — اگر ورودی‌ها <code>12.5</code> و <code>4</code> باشند، خروجی چیست؟<br><code>price = float(input())<br>quantity = int(input())<br>total = price * quantity<br>print(total)</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>16.5</code></button>
<button onclick="selectOption(this)">ب) <code>50</code></button>
<button onclick="selectOption(this)">ج) <code>50.0</code></button>
<button onclick="selectOption(this)">د) <code>12.54</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>12.5 × 4 = 50.0</code> و چون <code>price</code> از نوع <code>float</code> است، نتیجه نیز <code>50.0</code> است.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۷ — کدام کد سن کاربر را دریافت کرده و سن او را ۱۰ سال بعد نمایش می‌دهد؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>age = input("Age: ")<br>print(age + 10)</code></button>
<button onclick="selectOption(this)">ب) <code>age = str(input("Age: "))<br>print(age + 10)</code></button>
<button onclick="selectOption(this)">ج) <code>age = int(input("Age: "))<br>print(age + 10)</code></button>
<button onclick="selectOption(this)">د) <code>age = float<br>print(age + 10)</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>چون <code>input()</code> مقدار را به صورت String برمی‌گرداند، برای جمع عددی باید آن را به <code>int</code> تبدیل کنیم.</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی جلسه</h2>

<p>در این جلسه یاد گرفتیم چگونه برنامه را از حالت کاملاً ثابت خارج کنیم و با کاربر تعامل داشته باشیم.</p>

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
<td><code>input()</code></td>
<td>دریافت اطلاعات از کاربر</td>
</tr>
<tr>
<td><code>print()</code></td>
<td>نمایش اطلاعات</td>
</tr>
<tr>
<td><code>input()</code></td>
<td>همیشه <code>str</code> برمی‌گرداند</td>
</tr>
<tr>
<td><code>int(input())</code></td>
<td>دریافت عدد صحیح</td>
</tr>
<tr>
<td><code>float(input())</code></td>
<td>دریافت عدد اعشاری</td>
</tr>
<tr>
<td><code>sep</code></td>
<td>جداکننده بین مقادیر <code>print()</code></td>
</tr>
<tr>
<td><code>end</code></td>
<td>مقدار قرارگرفته در انتهای <code>print()</code></td>
</tr>
</tbody>
</table>
</div>

<p>مهم‌ترین الگوی این جلسه را حفظ کن:</p>

<div class="code-container">
<span class="code-label">Core Pattern</span>
<div class="code-block no-prompt">Input
  ↓
Type Casting
  ↓
Variable
  ↓
Operator / Processing
  ↓
Result
  ↓
print()</div>
</div>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">number = int(input("Number: "))
result = number * 2
print(result)</div>
</div>

<p>تا اینجا ابزارهای اصلی لازم برای ساخت برنامه‌های ساده را داریم. در <strong>جلسه ۶ — Strings</strong> وارد یکی از مهم‌ترین Data Typeهای Python می‌شویم و یاد می‌گیریم با متن‌ها کار کنیم: <strong>Indexing، Slicing، Methods و f-string</strong>.</p>