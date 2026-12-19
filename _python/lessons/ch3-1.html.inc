<div class="section-header">
    <div class="section-badge">۳</div>
    <div>
        <h1>Type Casting در Python</h1>
        <div class="meta">فصل ۳ · بخش ۱ از ۱</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
<li>مفهوم <strong>Type Casting</strong> و کاربرد آن را توضیح بدهی.</li>
<li>با <code>int()</code>، <code>float()</code>، <code>str()</code> و <code>bool()</code> تبدیل نوع انجام بدهی.</li>
<li>تبدیل‌های معتبر و نامعتبر را تشخیص بدهی.</li>
<li>رفتار تبدیل <code>float</code> به <code>int</code> و <code>str</code> به عدد را پیش‌بینی کنی.</li>
<li>از Type Casting در محاسبات و برنامه‌های ساده استفاده کنی.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">1. چرا به Type Casting نیاز داریم؟</h2>

<p>در جلسه قبل یاد گرفتیم که هر مقدار در Python یک <strong>Type</strong> دارد:</p>

<div class="table-wrap">
<table>
<thead>
<tr><th>مقدار</th><th>Type</th></tr>
</thead>
<tbody>
<tr><td><code>10</code></td><td><code>int</code></td></tr>
<tr><td><code>10.5</code></td><td><code>float</code></td></tr>
<tr><td><code>"10"</code></td><td><code>str</code></td></tr>
<tr><td><code>True</code></td><td><code>bool</code></td></tr>
<tr><td><code>None</code></td><td><code>NoneType</code></td></tr>
</tbody>
</table>
</div>

<p>حالا فرض کن اطلاعاتی را به صورت متن داریم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = "25"</div>
</div>

<p>مقدار <code>"25"</code> از نظر Python یک <code>str</code> است، نه یک عدد:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">"25" → str
25   → int</div>
</div>

<p>اگر برای انجام یک عملیات عددی به <code>25</code> نیاز داشته باشیم، باید نوع مقدار را تغییر دهیم.</p>

<blockquote>
<strong>Type Casting</strong> یعنی تبدیل یک مقدار از یک Data Type به Data Type دیگر.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">2. مدل ساده Type Casting</h2>

<p>به صورت ساده:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">Value
  ↓
Type فعلی
  ↓
Casting
  ↓
Type جدید</div>
</div>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = "25"

age = int(age)</div>
</div>

<p>قبل از تبدیل:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">"25" → str</div>
</div>

<p>بعد از تبدیل:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">25 → int</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">3. چهار تابع اصلی Type Casting</h2>

<p>در این دوره چهار تابع اصلی را باید به‌خوبی بلد باشی:</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>تابع</th>
<th>تبدیل به</th>
<th>کاربرد ساده</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>int()</code></td>
<td><code>int</code></td>
<td>عدد صحیح</td>
</tr>
<tr>
<td><code>float()</code></td>
<td><code>float</code></td>
<td>عدد اعشاری</td>
</tr>
<tr>
<td><code>str()</code></td>
<td><code>str</code></td>
<td>متن</td>
</tr>
<tr>
<td><code>bool()</code></td>
<td><code>bool</code></td>
<td><code>True</code> یا <code>False</code></td>
</tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">4. تبدیل به <code>int</code> با <code>int()</code></h2>

<p>برای تبدیل مقدار به عدد صحیح از <code>int()</code> استفاده می‌کنیم.</p>

<h3>String → Integer</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = "25"

age = int(age)

print(age)
print(type(age))</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">25
&lt;class 'int'&gt;</div>
</div>

<p>بنابراین:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">"25" → 25
 str    int</div>
</div>

<h3>Float → Integer</h3>

<p>در تبدیل <code>float</code> به <code>int</code>، بخش اعشاری <strong>حذف</strong> می‌شود؛ عدد گرد نمی‌شود.</p>

<div class="table-wrap">
<table>
<thead>
<tr><th>کد</th><th>نتیجه</th></tr>
</thead>
<tbody>
<tr><td><code>int(9.9)</code></td><td><code>9</code></td></tr>
<tr><td><code>int(9.1)</code></td><td><code>9</code></td></tr>
<tr><td><code>int(4.99)</code></td><td><code>4</code></td></tr>
</tbody>
</table>
</div>

<blockquote>
<strong>نکته مهم:</strong> <code>int()</code> در این حالت قسمت اعشاری را حذف می‌کند، نه اینکه مقدار را گرد کند.
</blockquote>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">9.9 → 9
9.1 → 9
4.99 → 4</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">5. تبدیل به <code>float</code> با <code>float()</code></h2>

<p>برای تبدیل یک مقدار به عدد اعشاری از <code>float()</code> استفاده می‌کنیم.</p>

<h3>String → Float</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">price = "19.99"

price = float(price)

print(price)
print(type(price))</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">19.99
&lt;class 'float'&gt;</div>
</div>

<h3>Integer → Float</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">x = 10

x = float(x)

print(x)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">10.0</div>
</div>

<div class="table-wrap">
<table>
<thead>
<tr><th>تبدیل</th><th>نتیجه</th></tr>
</thead>
<tbody>
<tr><td><code>float("12.5")</code></td><td><code>12.5</code></td></tr>
<tr><td><code>float("10")</code></td><td><code>10.0</code></td></tr>
<tr><td><code>float(10)</code></td><td><code>10.0</code></td></tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">6. تبدیل به <code>str</code> با <code>str()</code></h2>

<p>اگر بخواهیم یک مقدار را به متن تبدیل کنیم، از <code>str()</code> استفاده می‌کنیم.</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = 25

age = str(age)

print(age)
print(type(age))</div>
</div>

<p>نتیجه:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">25   → int
"25" → str</div>
</div>

<p>ممکن است مقدار از نظر ظاهری یکسان به نظر برسد، اما Type آن متفاوت است.</p>

<h3>کاربرد مهم <code>str()</code></h3>

<p>ترکیب مستقیم String و Integer با <code>+</code> باعث خطا می‌شود:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = 25

message = "I am " + age + " years old."</div>
</div>

<p>برای تبدیل عدد به متن:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = 25

message = "I am " + str(age) + " years old."

print(message)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">I am 25 years old.</div>
</div>

<p>در جلسات مربوط به String، روش خواناتری مثل <code>f-string</code> را یاد خواهیم گرفت.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">7. تبدیل به <code>bool</code> با <code>bool()</code></h2>

<p><code>bool()</code> یک مقدار را به <code>True</code> یا <code>False</code> تبدیل می‌کند.</p>

<p>برای شروع، این دو قانون را به خاطر بسپار:</p>

<div class="table-wrap">
<table>
<thead>
<tr><th>مقدار</th><th>نتیجه <code>bool()</code></th></tr>
</thead>
<tbody>
<tr><td><code>0</code></td><td><code>False</code></td></tr>
<tr><td>عدد غیرصفر</td><td><code>True</code></td></tr>
<tr><td><code>""</code></td><td><code>False</code></td></tr>
<tr><td>String غیرخالی</td><td><code>True</code></td></tr>
</tbody>
</table>
</div>

<h3>مثال عددی</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print(bool(10))
print(bool(-5))
print(bool(0))</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True
True
False</div>
</div>

<h3>مثال String</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print(bool("Python"))
print(bool("0"))
print(bool(""))</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True
True
False</div>
</div>

<blockquote>
<strong>دام تستی:</strong> <code>"0"</code> با <code>0</code> متفاوت است.
</blockquote>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">bool(0)   → False
bool("0")  → True</div>
</div>

<p>دلیل: <code>"0"</code> یک String غیرخالی است.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">8. تبدیل‌های مهم را کنار هم ببین</h2>

<div class="table-wrap">
<table>
<thead>
<tr><th>کد</th><th>نتیجه</th><th>Type</th></tr>
</thead>
<tbody>
<tr><td><code>int("10")</code></td><td><code>10</code></td><td><code>int</code></td></tr>
<tr><td><code>float("10")</code></td><td><code>10.0</code></td><td><code>float</code></td></tr>
<tr><td><code>str(10)</code></td><td><code>"10"</code></td><td><code>str</code></td></tr>
<tr><td><code>bool(10)</code></td><td><code>True</code></td><td><code>bool</code></td></tr>
<tr><td><code>bool(0)</code></td><td><code>False</code></td><td><code>bool</code></td></tr>
<tr><td><code>bool("")</code></td><td><code>False</code></td><td><code>bool</code></td></tr>
<tr><td><code>bool("0")</code></td><td><code>True</code></td><td><code>bool</code></td></tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">9. همه تبدیل‌ها موفق نیستند</h2>

<p>Type Casting به این معنی نیست که هر مقداری را می‌توان به هر Typeای تبدیل کرد.</p>

<h3>تبدیل معتبر</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">int("25")
float("3.14")
str(100)</div>
</div>

<h3>تبدیل نامعتبر</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">int("Hello")
float("Python")</div>
</div>

<p>در این موارد Python نمی‌تواند مقدار را به Type موردنظر تبدیل کند و Exception رخ می‌دهد.</p>

<blockquote>
<strong>نکته:</strong> برای تبدیل، مقدار باید قابلیت تبدیل به Type مقصد را داشته باشد.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">10. یک دام مهم: <code>"12.5"</code> و <code>int()</code></h2>

<p>این کد را ببین:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">x = "12.5"
x = int(x)</div>
</div>

<p>این کد مستقیماً به <code>12</code> تبدیل نمی‌شود و خطا می‌دهد.</p>

<p>ابتدا باید String را به <code>float</code> و سپس به <code>int</code> تبدیل کنیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">x = "12.5"

x = float(x)
x = int(x)

print(x)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">12</div>
</div>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">"12.5"
   ↓ float()
12.5
   ↓ int()
12</div>
</div>

<blockquote>
<strong>نکته تستی:</strong> <code>int("12.5")</code> خطا می‌دهد، اما <code>int(float("12.5"))</code> نتیجه <code>12</code> دارد.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">11. Type Casting و Variable</h2>

<p>می‌توانیم نتیجه Casting را در یک Variable جدید ذخیره کنیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age_text = "25"

age = int(age_text)</div>
</div>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">age_text → "25" → str
age      → 25   → int</div>
</div>

<p>یا همان Variable را دوباره مقداردهی کنیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = "25"

age = int(age)</div>
</div>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">قبل:  age → "25" → str
بعد:  age → 25   → int</div>
</div>

<p>هر دو روش معتبر هستند.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">12. Type Casting در محاسبات</h2>

<p>Type داده روی نتیجه عملیات تأثیر مستقیم دارد.</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">a = "10"
b = "20"

print(a + b)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">1020</div>
</div>

<p>چون هر دو مقدار String هستند و <code>+</code> آن‌ها را به هم متصل می‌کند.</p>

<p>اگر جمع عددی می‌خواهیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">a = "10"
b = "20"

print(int(a) + int(b))</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">30</div>
</div>

<div class="table-wrap">
<table>
<thead>
<tr><th>عبارت</th><th>نتیجه</th></tr>
</thead>
<tbody>
<tr><td><code>"10" + "20"</code></td><td><code>"1020"</code></td></tr>
<tr><td><code>10 + 20</code></td><td><code>30</code></td></tr>
</tbody>
</table>
</div>

<blockquote>
<strong>نکته:</strong> قبل از انجام عملیات، Type داده را بررسی کن.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">13. مدل ذهنی مهم جلسه</h2>

<p>هنگام کار با یک مقدار، این سه سؤال را از خودت بپرس:</p>

<div class="code-container">
<span class="code-label">Checklist</span>
<div class="code-block no-prompt">1. Value چیست؟
2. Type چیست؟
3. Type موردنیاز عملیات چیست؟</div>
</div>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = "25"</div>
</div>

<div class="code-container">
<span class="code-label">Analysis</span>
<div class="code-block no-prompt">Value → "25"
Type  → str</div>
</div>

<p>اگر بخواهیم عملیات عددی انجام دهیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = int(age)</div>
</div>

<p>اکنون:</p>

<div class="code-container">
<span class="code-label">Analysis</span>
<div class="code-block no-prompt">Value → 25
Type  → int</div>
</div>

<p>و عملیات عددی امکان‌پذیر می‌شود.</p>

<hr class="lesson-divider">

<h1 class="lesson-title section-troubleshoot">اشتباهات رایج</h1>

<h3>۱. تصور اینکه <code>int()</code> عدد را گرد می‌کند</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">int(7.9)</div>
</div>

<p>نتیجه:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">7</div>
</div>

<p>نه <code>8</code>.</p>

<h3>۲. تبدیل مستقیم <code>"12.5"</code> به <code>int</code></h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">int("12.5")</div>
</div>

<p>این تبدیل خطا می‌دهد؛ ابتدا باید به <code>float</code> تبدیل شود.</p>

<h3>۳. اشتباه گرفتن <code>0</code> و <code>"0"</code></h3>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">bool(0)   → False
bool("0") → True</div>
</div>

<h3>۴. جمع کردن String به جای عدد</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">a = "10"
b = "20"

print(a + b)</div>
</div>

<p>نتیجه <code>1020</code> است، نه <code>30</code>.</p>

<p>برای جمع عددی:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print(int(a) + int(b))</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🔄 مرور سریع جلسه</h2>

<div class="table-wrap">
<table>
<thead>
<tr><th>کد</th><th>نتیجه</th></tr>
</thead>
<tbody>
<tr><td><code>int("10")</code></td><td><code>10</code></td></tr>
<tr><td><code>float("10")</code></td><td><code>10.0</code></td></tr>
<tr><td><code>str(10)</code></td><td><code>"10"</code></td></tr>
<tr><td><code>bool(0)</code></td><td><code>False</code></td></tr>
<tr><td><code>bool(1)</code></td><td><code>True</code></td></tr>
<tr><td><code>bool("")</code></td><td><code>False</code></td></tr>
<tr><td><code>bool("0")</code></td><td><code>True</code></td></tr>
<tr><td><code>int(5.9)</code></td><td><code>5</code></td></tr>
<tr><td><code>int("12.5")</code></td><td><code>Error</code></td></tr>
</tbody>
</table>
</div>

<blockquote>
<strong>Type Casting = تبدیل Type یک مقدار به Type دیگر</strong>
</blockquote>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">int()
float()
str()
bool()</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🧠 Recall سریع</h2>

<p>بدون نگاه کردن به درس جواب بده:</p>

<ol>
<li>Type Casting چیست؟</li>
<li>چهار تابع اصلی Casting کدام‌اند؟</li>
<li><code>int(7.9)</code> چه نتیجه‌ای دارد؟</li>
<li><code>float("10")</code> چه نتیجه‌ای دارد؟</li>
<li><code>str(10)</code> چه نتیجه‌ای دارد؟</li>
<li>تفاوت <code>bool(0)</code> و <code>bool("0")</code> چیست؟</li>
<li>چرا <code>int("12.5")</code> خطا می‌دهد؟</li>
<li>چرا Type Casting همیشه موفق نیست؟</li>
</ol>

<blockquote>
اگر بتوانی این سؤال‌ها را بدون نگاه کردن به درس پاسخ بدهی، هسته جلسه را یاد گرفته‌ای.
</blockquote>

<hr class="lesson-divider">

<h1 class="lesson-title section-scenario">سناریوی عملی — محاسبه قیمت خرید</h1>

<p>فرض کن یک فروشگاه قیمت و تعداد کالا را به صورت String دریافت کرده است:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">price = "12.5"
quantity = "4"</div>
</div>

<h3>مرحله ۱ — بررسی Type</h3>

<div class="code-container">
<span class="code-label">Analysis</span>
<div class="code-block no-prompt">price    → "12.5" → str
quantity → "4"    → str</div>
</div>

<p>برای محاسبه باید آن‌ها را به Type عددی مناسب تبدیل کنیم.</p>

<h3>مرحله ۲ — Type Casting</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">price = float(price)
quantity = int(quantity)</div>
</div>

<div class="code-container">
<span class="code-label">Analysis</span>
<div class="code-block no-prompt">price    → 12.5 → float
quantity → 4    → int</div>
</div>

<h3>مرحله ۳ — محاسبه</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">total = price * quantity

print(total)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">50.0</div>
</div>

<h3>کد کامل</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">price = "12.5"
quantity = "4"

price = float(price)
quantity = int(quantity)

total = price * quantity

print(total)</div>
</div>

<p>مسیر کلی مسئله:</p>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">String Data
    ↓
Type Checking
    ↓
Type Casting
    ↓
Numeric Data
    ↓
Calculation
    ↓
Result</div>
</div>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>ابتدا گزینه را انتخاب کن؛ سپس پاسخ و توضیح همان سؤال نمایش داده می‌شود.</p>

<div class="quiz-card">
<p>❓ <strong>سؤال ۱:</strong> خروجی کد زیر چیست؟</p>
<div class="code-container">
<div class="code-block no-prompt">x = "10"
print(x + "5")</div>
</div>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>15</code></button>
<button onclick="selectOption(this)">ب) <code>105</code></button>
<button onclick="selectOption(this)">ج) <code>10 + 5</code></button>
<button onclick="selectOption(this)">د) Error</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>هر دو مقدار String هستند و <code>+</code> آن‌ها را به هم متصل می‌کند.</div>
</div>

<div class="quiz-card">
<p>❓ <strong>سؤال ۲:</strong> خروجی چیست؟</p>
<div class="code-container">
<div class="code-block no-prompt">print(int(7.9))</div>
</div>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>8</code></button>
<button onclick="selectOption(this)">ب) <code>7.9</code></button>
<button onclick="selectOption(this)">ج) <code>7</code></button>
<button onclick="selectOption(this)">د) Error</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>int()</code> بخش اعشاری را حذف می‌کند.</div>
</div>

<div class="quiz-card">
<p>❓ <strong>سؤال ۳:</strong> کدام گزینه <code>"12.5"</code> را به <code>float</code> تبدیل می‌کند؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>int("12.5")</code></button>
<button onclick="selectOption(this)">ب) <code>float("12.5")</code></button>
<button onclick="selectOption(this)">ج) <code>str("12.5")</code></button>
<button onclick="selectOption(this)">د) <code>bool("12.5")</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>float()</code> مقدار را به عدد اعشاری تبدیل می‌کند.</div>
</div>

<div class="quiz-card">
<p>❓ <strong>سؤال ۴:</strong> خروجی کد زیر چیست؟</p>
<div class="code-container">
<div class="code-block no-prompt">print(bool(0))
print(bool("0"))</div>
</div>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>False / False</code></button>
<button onclick="selectOption(this)">ب) <code>True / True</code></button>
<button onclick="selectOption(this)">ج) <code>False / True</code></button>
<button onclick="selectOption(this)">د) <code>True / False</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>0</code> برابر False است، اما <code>"0"</code> یک String غیرخالی و در نتیجه True است.</div>
</div>

<div class="quiz-card">
<p>❓ <strong>سؤال ۵:</strong> کدام کد باعث خطا می‌شود؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>int("25")</code></button>
<button onclick="selectOption(this)">ب) <code>float("3.14")</code></button>
<button onclick="selectOption(this)">ج) <code>str(100)</code></button>
<button onclick="selectOption(this)">د) <code>int("Hello")</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: د</strong><br><code>"Hello"</code> یک متن غیرعددی است و مستقیماً به <code>int</code> تبدیل نمی‌شود.</div>
</div>

<div class="quiz-card">
<p>❓ <strong>سؤال ۶:</strong> خروجی کد زیر چیست؟</p>
<div class="code-container">
<div class="code-block no-prompt">x = "12.5"
x = float(x)
x = int(x)
print(x)</div>
</div>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>12.5</code></button>
<button onclick="selectOption(this)">ب) <code>13</code></button>
<button onclick="selectOption(this)">ج) <code>12</code></button>
<button onclick="selectOption(this)">د) Error</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>ابتدا String به <code>float</code> و سپس به <code>int</code> تبدیل می‌شود؛ نتیجه <code>12</code> است.</div>
</div>

<div class="quiz-card">
<p>❓ <strong>سؤال ۷:</strong> فرض کن:</p>
<div class="code-container">
<div class="code-block no-prompt">price = "20"
quantity = "3"</div>
</div>
<p>کدام گزینه حاصل ضرب عددی درست را تولید می‌کند؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>print(price * quantity)</code></button>
<button onclick="selectOption(this)">ب) <code>print(str(price) * str(quantity))</code></button>
<button onclick="selectOption(this)">ج) <code>print(int(price) * int(quantity))</code></button>
<button onclick="selectOption(this)">د) <code>print(bool(price) * bool(quantity))</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>هر دو String ابتدا به <code>int</code> تبدیل می‌شوند و سپس ضرب عددی انجام می‌شود؛ نتیجه <code>60</code> است.</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🔗 جمع‌بندی مفهومی</h2>

<p>تا اینجا مسیر یادگیری ما این بوده است:</p>

<div class="code-container">
<span class="code-label">Learning Path</span>
<div class="code-block no-prompt">جلسه ۱
Python + Interpreter + REPL + VS Code
        ↓
جلسه ۲
Variables + Data Types
        ↓
جلسه ۳
Type Casting</div>
</div>

<p>حالا می‌توانیم مقدار را بررسی کنیم، Type آن را تشخیص دهیم و در صورت نیاز آن را به Type مناسب تبدیل کنیم.</p>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">Value
  ↓
Type
  ↓
Casting
  ↓
Operation
  ↓
Result</div>
</div>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = "25"

print(type(age))

age = int(age)

print(type(age))</div>
</div>

<p>یعنی:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">"25"
  │
  │ int()
  ▼
25</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🚀 ارتباط با جلسه بعد</h2>

<p>اکنون می‌دانی چگونه Type داده را تشخیص بدهی و در صورت نیاز آن را برای یک عملیات خاص تبدیل کنی.</p>

<p>در جلسه بعد وارد <strong>Operators</strong> می‌شویم و با داده‌هایی که ساخته و تبدیل کرده‌ایم، عملیات انجام می‌دهیم:</p>

<div class="code-container">
<span class="code-label">Next</span>
<div class="code-block no-prompt">Data
 ↓
Type
 ↓
Casting
 ↓
Operators
 ↓
Result</div>
</div>

<blockquote>
<strong>جلسه ۴ — Operators</strong>
</blockquote>

<p>در این بخش با محاسبات، مقایسه‌ها و عملیات مختلف روی داده‌ها آشنا می‌شویم.</p>