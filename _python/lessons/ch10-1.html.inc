<div class="section-header">
    <div class="section-badge">۱۰</div>
    <div>
        <h1>Functions؛ تعریف تابع، پارامتر، آرگومان و return</h1>
        <div class="meta">فصل ۱۰ · بخش ۱ از ۲</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مفهوم Function و دلیل استفاده از آن را توضیح بدهی.</li>
    <li>با <code>def</code> یک تابع تعریف و آن را فراخوانی کنی.</li>
    <li>با Parameter و Argument کار کنی.</li>
    <li>تفاوت <code>print()</code> و <code>return</code> را درک کنی.</li>
    <li>نتیجه یک Function را در متغیر، شرط و محاسبات دیگر استفاده کنی.</li>
    <li>Function را با <code>input()</code>، شرط و حلقه ترکیب کنی.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">1. چرا به Function نیاز داریم؟</h2>

<p>فرض کن یک عملیات مشخص را چند بار در برنامه انجام می‌دهیم. مثلاً می‌خواهیم مربع چند عدد را محاسبه کنیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">number = 10
result = number * number
print(result)

number = 20
result = number * number
print(result)

number = 30
result = number * number
print(result)</div></div>

<p>در هر سه قسمت، منطق اصلی یکسان است:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">عدد
  ↓
ضرب در خودش
  ↓
نتیجه</div></div>

<p>اگر این منطق بارها در برنامه تکرار شود، کد طولانی‌تر و نگهداری آن سخت‌تر می‌شود.</p>

<p>راه‌حل این است که منطق موردنظر را یک بار در یک بخش نام‌گذاری‌شده قرار دهیم و هر زمان لازم بود آن را اجرا کنیم.</p>

<blockquote>
<strong>Function یعنی یک بخش مستقل از کد برای انجام یک وظیفه مشخص که می‌توانیم آن را دوباره استفاده کنیم.</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">2. تعریف و اجرای اولین Function</h2>

<p>برای تعریف تابع در Python از کلمه کلیدی <code>def</code> استفاده می‌کنیم.</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def say_hello():
    print("Hello!")</div></div>

<p>در اینجا تابعی به نام <code>say_hello</code> ساخته‌ایم.</p>

<p>نکته مهم این است که <strong>تعریف Function با اجرای آن متفاوت است.</strong> تعریف تابع فقط مشخص می‌کند که تابع چه کاری انجام دهد. برای اجرای آن باید تابع را فراخوانی کنیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">say_hello()</div></div>

<p>کد کامل:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def say_hello():
    print("Hello!")

say_hello()</div></div>

<div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Hello!</div></div>

<p>می‌توانیم یک Function را هر چند بار که لازم است فراخوانی کنیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def say_hello():
    print("Hello!")

say_hello()
say_hello()
say_hello()</div></div>

<p>پس یک اصل مهم داریم:</p>

<blockquote><strong>Function را یک بار تعریف می‌کنیم و می‌توانیم بارها از آن استفاده کنیم.</strong></blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">3. ساختار Function</h2>

<p>ساختار پایه یک Function به شکل زیر است:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def function_name():
    # function body</div></div>

<div class="table-wrap">
<table>
<thead>
<tr>
    <th>بخش</th>
    <th>وظیفه</th>
</tr>
</thead>
<tbody>
<tr>
    <td><code>def</code></td>
    <td>برای تعریف Function استفاده می‌شود.</td>
</tr>
<tr>
    <td><code>function_name</code></td>
    <td>نام تابع است.</td>
</tr>
<tr>
    <td><code>()</code></td>
    <td>محل قرارگیری Parameterهاست.</td>
</tr>
<tr>
    <td><code>:</code></td>
    <td>شروع بدنه Function را مشخص می‌کند.</td>
</tr>
<tr>
    <td>Indentation</td>
    <td>مشخص می‌کند کدام کد داخل Function قرار دارد.</td>
</tr>
</tbody>
</table>
</div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def say_hello():
    print("Hello")</div></div>

<p>به دلیل Indentation، دستور <code>print()</code> بخشی از بدنه تابع است.</p>

<p>هنگام فراخوانی نیز معمولاً از نام تابع همراه با <code>()</code> استفاده می‌کنیم:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">say_hello
    ↓
خود Function

say_hello()
    ↓
فراخوانی و اجرای Function</div></div>

<hr class="lesson-divider">

<h2 class="lesson-title">4. Function با ورودی؛ Parameter و Argument</h2>

<p>تا اینجا تابع ما همیشه یک کار ثابت انجام می‌داد. اما معمولاً می‌خواهیم یک Function را با داده‌های مختلف اجرا کنیم.</p>

<p>مثلاً می‌خواهیم برای افراد مختلف پیام سلام نمایش دهیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def say_hello(name):
    print("Hello", name)</div></div>

<p>در اینجا <code>name</code> یک <strong>Parameter</strong> است؛ یعنی متغیری که در تعریف Function برای دریافت ورودی قرار داده‌ایم.</p>

<p>حالا می‌توانیم هنگام فراخوانی، مقدارهای مختلفی ارسال کنیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">say_hello("Ali")
say_hello("Sara")
say_hello("Reza")</div></div>

<div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Hello Ali
Hello Sara
Hello Reza</div></div>

<p>مقداری که هنگام فراخوانی به Function می‌دهیم، <strong>Argument</strong> نام دارد.</p>

<div class="table-wrap">
<table>
<thead>
<tr>
    <th>مفهوم</th>
    <th>کجا قرار می‌گیرد؟</th>
    <th>مثال</th>
</tr>
</thead>
<tbody>
<tr>
    <td>Parameter</td>
    <td>هنگام تعریف Function</td>
    <td><code>name</code></td>
</tr>
<tr>
    <td>Argument</td>
    <td>هنگام فراخوانی Function</td>
    <td><code>"Ali"</code></td>
</tr>
</tbody>
</table>
</div>

<p>پس به‌صورت ساده:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">def say_hello(name):
                 ↑
             Parameter

say_hello("Ali")
           ↑
       Argument</div></div>

<hr class="lesson-divider">

<h2 class="lesson-title">5. چند Parameter و ترتیب Argumentها</h2>

<p>یک Function می‌تواند چند Parameter داشته باشد:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def introduce(name, age):
    print("Name:", name)
    print("Age:", age)</div></div>

<p>هنگام فراخوانی:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">introduce("Ali", 20)</div></div>

<p>Python مقدارها را به ترتیب به Parameterهای متناظر اختصاص می‌دهد:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">name → "Ali"
age  → 20</div></div>

<p>بنابراین در این نوع فراخوانی، ترتیب Argumentها مهم است:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">introduce(20, "Ali")</div></div>

<p>در این حالت Python بر اساس موقعیت مقدارها را اختصاص می‌دهد:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">name = 20
age = "Ali"</div></div>

<p>همچنین تعداد Argumentها باید با Parameterهای موردنیاز هماهنگ باشد. برای مثال:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def add(a, b):
    return a + b

add(2, 3)       # درست
add(2)          # خطا
add(2, 3, 4)    # خطا</div></div>

<blockquote>
<strong>در یک Function معمولی، تعداد و ترتیب Argumentها باید با Parameterهای آن هماهنگ باشد.</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">6. Function چگونه نتیجه را به برنامه برمی‌گرداند؟</h2>

<p>حالا یک Function برای محاسبه مربع عدد می‌سازیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def square(number):
    print(number * number)

square(5)</div></div>

<div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">25</div></div>

<p>این Function نتیجه را <strong>نمایش</strong> می‌دهد؛ اما اگر بخواهیم نتیجه را در ادامه برنامه استفاده کنیم، <code>print()</code> کافی نیست.</p>

<p>برای این کار از <code>return</code> استفاده می‌کنیم.</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def square(number):
    return number * number</div></div>

<p>حالا مقدار برگشتی تابع را می‌توانیم در یک متغیر ذخیره کنیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">result = square(5)

print(result)</div></div>

<div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">25</div></div>

<p>مسیر اجرای Function را می‌توان این‌طور دید:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">square(5)
   ↓
5 × 5
   ↓
25
   ↓
result</div></div>

<hr class="lesson-divider">

<h2 class="lesson-title">7. تفاوت <code>print()</code> و <code>return</code></h2>

<p>این دو دستور را نباید با هم اشتباه بگیریم:</p>

<div class="table-wrap">
<table>
<thead>
<tr>
    <th><code>print()</code></th>
    <th><code>return</code></th>
</tr>
</thead>
<tbody>
<tr>
    <td>مقدار را نمایش می‌دهد.</td>
    <td>مقدار را از Function برمی‌گرداند.</td>
</tr>
<tr>
    <td>برای نمایش نتیجه مناسب است.</td>
    <td>برای استفاده مجدد از نتیجه مناسب است.</td>
</tr>
<tr>
    <td>نتیجه را برای ادامه محاسبات تحویل نمی‌دهد.</td>
    <td>نتیجه را می‌توان در متغیر، شرط و محاسبات استفاده کرد.</td>
</tr>
</tbody>
</table>
</div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def add(a, b):
    print(a + b)</div></div>

<p>این تابع نتیجه را فقط نمایش می‌دهد.</p>

<p>اما:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def add(a, b):
    return a + b</div></div>

<p>نتیجه را به محل فراخوانی برمی‌گرداند و می‌توانیم از آن استفاده کنیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">result = add(10, 20)
print(result)</div></div>

<div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">30</div></div>

<blockquote>
<strong>print() → نمایش نتیجه</strong><br>
<strong>return → برگرداندن نتیجه برای استفاده در برنامه</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">8. رفتار <code>return</code></h2>

<p><code>return</code> علاوه بر برگرداندن مقدار، اجرای همان Function را نیز متوقف می‌کند.</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def test():
    print("A")
    return
    print("B")

test()</div></div>

<div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">A</div></div>

<p>وقتی Python به <code>return</code> می‌رسد، Function تمام می‌شود؛ بنابراین دستورهای بعد از آن اجرا نمی‌شوند.</p>

<p><code>return</code> می‌تواند یک مقدار نیز برگرداند:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def add(a, b):
    return a + b

def is_adult(age):
    return age >= 18</div></div>

<p>در مثال دوم، نتیجه Function یک مقدار منطقی یعنی <code>True</code> یا <code>False</code> است.</p>

<p>اگر Function هیچ مقدار مشخصی را با <code>return</code> برنگرداند، مقدار برگشتی آن <code>None</code> خواهد بود:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def add(a, b):
    print(a + b)

result = add(3, 4)
print(result)</div></div>

<div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">7
None</div></div>

<hr class="lesson-divider">

<h2 class="lesson-title">9. استفاده از مقدار برگشتی Function</h2>

<p>یکی از مهم‌ترین مزیت‌های <code>return</code> این است که نتیجه Function را می‌توان در بخش‌های مختلف برنامه استفاده کرد.</p>

<h3>استفاده در متغیر</h3>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def calculate_total(price, quantity):
    return price * quantity

total = calculate_total(100, 3)

print(total)</div></div>

<div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">300</div></div>

<h3>استفاده در شرط</h3>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def is_adult(age):
    return age >= 18

age = 20

if is_adult(age):
    print("Adult")
else:
    print("Not adult")</div></div>

<div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Adult</div></div>

<p>اینجا نتیجه Function مستقیماً وارد شرط شده است:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">is_adult(20)
     ↓
20 >= 18
     ↓
True
     ↓
if True</div></div>

<p>پس نتیجه Function می‌تواند در متغیر، شرط، محاسبات یا Functionهای دیگر استفاده شود.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">10. ترکیب Function با مفاهیم قبلی</h2>

<p>Function یک مفهوم جدا از مباحث قبلی نیست؛ بلکه می‌توانیم آن را با <code>input()</code>، شرط‌ها و حلقه‌ها ترکیب کنیم.</p>

<h3>Function + input()</h3>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def square(number):
    return number * number

number = int(input("Enter a number: "))

result = square(number)

print("Result:", result)</div></div>

<p>اگر کاربر عدد <code>5</code> را وارد کند:</p>

<div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Result: 25</div></div>

<p>جریان داده در این برنامه:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">input()
   ↓
int()
   ↓
variable
   ↓
Function
   ↓
return
   ↓
print()</div></div>

<h3>Function + Loop</h3>

<p>یک Function می‌تواند در هر تکرار حلقه با یک مقدار جدید اجرا شود:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def square(number):
    return number * number

for number in range(1, 6):
    print(square(number))</div></div>

<div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">1
4
9
16
25</div></div>

<p>در هر تکرار، مقدار جدید به Function ارسال می‌شود و نتیجه آن برمی‌گردد.</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">1 → square(1) → 1
2 → square(2) → 4
3 → square(3) → 9
4 → square(4) → 16
5 → square(5) → 25</div></div>

<h3>Function + Condition</h3>

<p>شرط نیز می‌تواند داخل Function قرار بگیرد:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def check_score(score):
    if score >= 10:
        return "Pass"
    else:
        return "Fail"

print(check_score(18))
print(check_score(7))</div></div>

<div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Pass
Fail</div></div>

<p>در اینجا Function یک ورودی دریافت می‌کند، آن را بررسی می‌کند و نتیجه مناسب را برمی‌گرداند.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">11. اصول ساده برای نوشتن Function بهتر</h2>

<p>در سطح Python Basic لازم نیست وارد طراحی پیشرفته Functionها شویم. فعلاً چند اصل ساده کافی است.</p>

<h3>هر Function یک وظیفه مشخص</h3>

<p>بهتر است هر تابع روی یک کار مشخص تمرکز کند:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def calculate_area(width, height):
    return width * height</div></div>

<p>نام تابع نیز بهتر است وظیفه آن را مشخص کند.</p>

<h3>نام‌گذاری مناسب</h3>

<p>در Python معمولاً نام Functionها را با سبک <code>snake_case</code> می‌نویسیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">calculate_total()
get_name()
check_age()
calculate_average()</div></div>

<p>نامی مانند <code>calculate_area</code> از نامی مثل <code>x</code> خواناتر است، چون هدف Function را مشخص می‌کند.</p>

<blockquote>
<strong>یک Function خوب در سطح مقدماتی، نام مشخص و یک وظیفه مشخص دارد.</strong>
</blockquote>

<hr class="lesson-divider">

<h1 class="lesson-title section-scenario">سناریوی ترکیبی</h1>

<p>حالا مفاهیمی که یاد گرفتیم را در یک مثال واقعی‌تر کنار هم قرار می‌دهیم.</p>

<p>فرض کن در یک فروشگاه، قیمت محصول و تعداد خرید را داریم. ابتدا مبلغ کل را محاسبه می‌کنیم و اگر مبلغ خرید حداقل <code>500</code> باشد، ۱۰٪ تخفیف می‌دهیم.</p>

<p>بهتر است این مسئله را به چند وظیفه کوچک تقسیم کنیم.</p>

<h3>مرحله ۱ — محاسبه مبلغ کل</h3>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def calculate_total(price, quantity):
    return price * quantity</div></div>

<h3>مرحله ۲ — محاسبه تخفیف</h3>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def calculate_discount(total):
    if total >= 500:
        return total * 0.10
    else:
        return 0</div></div>

<h3>مرحله ۳ — استفاده از Functionها</h3>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">price = 200
quantity = 3

total = calculate_total(price, quantity)
discount = calculate_discount(total)

final_price = total - discount

print("Total:", total)
print("Discount:", discount)
print("Final price:", final_price)</div></div>

<div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Total: 600
Discount: 60.0
Final price: 540.0</div></div>

<p>ساختار برنامه اکنون واضح‌تر است:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">calculate_total()
        ↓
محاسبه مبلغ

calculate_discount()
        ↓
محاسبه تخفیف

بخش اصلی برنامه
        ↓
ترکیب نتایج</div></div>

<p>مزیت Function اینجا به‌خوبی مشخص است: برنامه به بخش‌های کوچک‌تر و قابل‌فهم تقسیم شده و هر Function یک وظیفه مشخص دارد.</p>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>هر سؤال را پاسخ بده و سپس گزینه خود را انتخاب کن تا پاسخ و توضیح همان سؤال نمایش داده شود.</p>

<div class="quiz-card">
<p>❓ سؤال ۱ — مفهومی: کدام گزینه درباره Function درست است؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) تابع فقط برای چاپ کردن اطلاعات است.</button>
<button onclick="selectOption(this)">ب) تابع بخشی از کد است که برای انجام یک وظیفه مشخص تعریف می‌شود و می‌توان آن را دوباره استفاده کرد.</button>
<button onclick="selectOption(this)">ج) هر تابع حتماً باید <code>input()</code> داشته باشد.</button>
<button onclick="selectOption(this)">د) هر تابع حتماً باید حلقه داشته باشد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>Function برای انجام یک وظیفه مشخص و استفاده مجدد از یک منطق در برنامه به کار می‌رود.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۲ — Parameter و Argument: در کد زیر کدام گزینه درست است؟<br>
<code>def greet(name):<br>
    print("Hello", name)<br>
greet("Ali")</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>name</code> آرگومان و <code>"Ali"</code> پارامتر است.</button>
<button onclick="selectOption(this)">ب) <code>name</code> پارامتر و <code>"Ali"</code> آرگومان است.</button>
<button onclick="selectOption(this)">ج) هر دو پارامتر هستند.</button>
<button onclick="selectOption(this)">د) هر دو آرگومان هستند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>name</code> هنگام تعریف Function یک Parameter است و <code>"Ali"</code> هنگام فراخوانی یک Argument است.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۳ — خروجی: خروجی چیست؟<br>
<code>def add(a, b):<br>
    return a + b<br>
result = add(4, 6)<br>
print(result)</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>4</code></button>
<button onclick="selectOption(this)">ب) <code>6</code></button>
<button onclick="selectOption(this)">ج) <code>10</code></button>
<button onclick="selectOption(this)">د) <code>None</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>تابع مقدار <code>4 + 6</code> را با <code>return</code> برمی‌گرداند؛ بنابراین مقدار <code>result</code> برابر ۱۰ است.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۴ — <code>print</code> یا <code>return</code>: کدام تابع نتیجه را به‌گونه‌ای برمی‌گرداند که بتوان آن را در متغیر ذخیره کرد؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>def add(a, b):<br>    print(a + b)</code></button>
<button onclick="selectOption(this)">ب) <code>def add(a, b):<br>    return a + b</code></button>
<button onclick="selectOption(this)">ج) <code>def add(a, b):<br>    input(a + b)</code></button>
<button onclick="selectOption(this)">د) <code>def add(a, b):<br>    pass</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>return</code> مقدار را از Function به محل فراخوانی برمی‌گرداند.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۵ — <code>return</code>: خروجی کد زیر چیست؟<br>
<code>def test():<br>
    print("A")<br>
    return<br>
    print("B")<br>
test()</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>A<br>B</code></button>
<button onclick="selectOption(this)">ب) <code>B</code></button>
<button onclick="selectOption(this)">ج) <code>A</code></button>
<button onclick="selectOption(this)">د) هیچ خروجی ندارد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>بعد از اجرای <code>return</code>، Function پایان پیدا می‌کند؛ بنابراین <code>print("B")</code> اجرا نمی‌شود.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۶ — تعداد Argument: تابع زیر چند Argument لازم دارد؟<br>
<code>def calculate(a, b, c):<br>
    return a + b + c</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) صفر</button>
<button onclick="selectOption(this)">ب) یک</button>
<button onclick="selectOption(this)">ج) دو</button>
<button onclick="selectOption(this)">د) سه</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: د</strong><br>تابع سه Parameter دارد و در حالت معمول به سه Argument نیاز دارد.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۷ — ترکیبی: خروجی کد زیر چیست؟<br>
<code>def check_score(score):<br>
    if score >= 10:<br>
        return "Pass"<br>
    else:<br>
        return "Fail"<br>
for score in [8, 12, 15]:<br>
    print(check_score(score))</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>Fail<br>Pass<br>Pass</code></button>
<button onclick="selectOption(this)">ب) <code>Pass<br>Fail<br>Fail</code></button>
<button onclick="selectOption(this)">ج) <code>8<br>12<br>15</code></button>
<button onclick="selectOption(this)">د) خطا ایجاد می‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: الف</strong><br>عدد ۸ کمتر از ۱۰ است و <code>Fail</code> برمی‌گرداند؛ اعداد ۱۲ و ۱۵ نیز <code>Pass</code> برمی‌گردانند.</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی جلسه</h2>

<p>در این جلسه یاد گرفتیم که <strong>Function</strong> راهی برای قرار دادن یک وظیفه مشخص در یک بخش مستقل از برنامه است؛ به این ترتیب می‌توانیم همان منطق را بدون تکرار کد، چندین بار استفاده کنیم.</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def function_name(parameter):
    return result

result = function_name(argument)</div></div>

<p>برای درک Function، این مسیر را به خاطر بسپار:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">def
↓
تعریف Function

Parameter
↓
ورودی مورد انتظار Function

Argument
↓
مقداری که هنگام Call ارسال می‌شود

return
↓
نتیجه‌ای که Function برمی‌گرداند</div></div>

<div class="table-wrap">
<table>
<thead>
<tr>
    <th>مفهوم</th>
    <th>نقش</th>
</tr>
</thead>
<tbody>
<tr>
    <td><code>def</code></td>
    <td>تعریف Function</td>
</tr>
<tr>
    <td><code>()</code></td>
    <td>فراخوانی Function یا محل Parameterها</td>
</tr>
<tr>
    <td>Parameter</td>
    <td>دریافت ورودی در تعریف Function</td>
</tr>
<tr>
    <td>Argument</td>
    <td>مقدار ارسالی هنگام فراخوانی</td>
</tr>
<tr>
    <td><code>return</code></td>
    <td>برگرداندن نتیجه به محل فراخوانی</td>
</tr>
<tr>
    <td><code>print()</code></td>
    <td>نمایش نتیجه</td>
</tr>
</tbody>
</table>
</div>

<p>دو نکته بسیار مهم این جلسه:</p>

<blockquote>
<strong>1. تعریف Function به‌تنهایی باعث اجرای آن نمی‌شود؛ باید آن را Call کنیم.</strong><br><br>
<strong>2. print() نتیجه را نمایش می‌دهد، اما return نتیجه را برای استفاده در ادامه برنامه برمی‌گرداند.</strong>
</blockquote>

<p>همچنین دیدیم که Functionها می‌توانند با مفاهیم قبلی مثل <code>input()</code>، <code>if</code> و <code>for</code> ترکیب شوند. در نتیجه، Function فقط یک مبحث جداگانه نیست؛ بلکه ابزاری برای ساختن برنامه‌های منظم‌تر و قابل‌استفاده‌تر است.</p>

<p>در طراحی Functionهای ساده نیز بهتر است هر تابع <strong>یک وظیفه مشخص</strong> داشته باشد و نام آن تا حد امکان هدفش را نشان دهد.</p>

<blockquote>
<strong>یک Function خوب در سطح مقدماتی = نام مشخص + وظیفه مشخص + ورودی مناسب + نتیجه قابل‌استفاده</strong>
</blockquote>

<p>در <strong>جلسه ۲ فصل ۱۰</strong> همین مسیر را ادامه می‌دهیم و با <strong>انواع آرگومان‌ها، Scope متغیرها و اصول بهتر طراحی Functionها</strong> آشنا می‌شویم.</p>