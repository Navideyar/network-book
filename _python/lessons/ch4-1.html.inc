<div class="section-header">
    <div class="section-badge">۴</div>
    <div>
        <h1>Operators در Python</h1>
        <div class="meta">فصل ۴ · بخش ۱ از ۱</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
<li>مفهوم <strong>Operator</strong> و <strong>Operand</strong> را توضیح بدهی.</li>
<li>از <strong>Arithmetic</strong> و <strong>Assignment Operators</strong> استفاده کنی.</li>
<li>با <strong>Comparison Operators</strong> مقدارها را مقایسه کنی.</li>
<li>با <code>and</code>، <code>or</code> و <code>not</code> چند شرط را ترکیب کنی.</li>
<li>تفاوت <strong>Membership</strong> و <strong>Identity</strong> را تشخیص بدهی.</li>
<li>تفاوت <code>=</code>، <code>==</code> و <code>is</code> را به‌درستی تشخیص بدهی.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">1. از جلسه قبل تا اینجا</h2>

<p>در جلسه‌های قبل یاد گرفتیم:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">Variables + Data Types
        ↓
Type Casting
        ↓
Operators</div>
</div>

<p>حالا می‌توانیم روی داده‌ها <strong>عملیات انجام دهیم، آن‌ها را مقایسه کنیم و نتایج منطقی بسازیم.</strong></p>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">price = 100
discount = 20

final_price = price - discount</div>
</div>

<p>یا بررسی کنیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">final_price &lt; 100</div>
</div>

<p>تمام این کارها با <strong>Operators</strong> انجام می‌شوند.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">2. Operator و Operand چیست؟</h2>

<p><strong>Operator</strong> عملی است که روی داده‌ها انجام می‌شود.</p>

<p><strong>Operand</strong> داده‌ای است که Operator روی آن عمل می‌کند.</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">10 + 5</div>
</div>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>بخش</th>
<th>نقش</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>10</code></td>
<td>Operand</td>
</tr>
<tr>
<td><code>+</code></td>
<td>Operator</td>
</tr>
<tr>
<td><code>5</code></td>
<td>Operand</td>
</tr>
</tbody>
</table>
</div>

<p>پس به زبان ساده:</p>

<blockquote>
<strong>Operator مشخص می‌کند چه عملی روی داده انجام شود.</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">3. انواع Operatorها</h2>

<p>در سطح Python Basic مهم‌ترین Operatorها:</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>نوع</th>
<th>کاربرد</th>
<th>Operatorها</th>
</tr>
</thead>
<tbody>
<tr>
<td>Arithmetic</td>
<td>محاسبات</td>
<td><code>+ - * / // % **</code></td>
</tr>
<tr>
<td>Assignment</td>
<td>مقداردهی و تغییر مقدار</td>
<td><code>= += -= *= ...</code></td>
</tr>
<tr>
<td>Comparison</td>
<td>مقایسه مقدارها</td>
<td><code>== != &gt; &lt; &gt;= &lt;=</code></td>
</tr>
<tr>
<td>Logical</td>
<td>ترکیب نتایج منطقی</td>
<td><code>and or not</code></td>
</tr>
<tr>
<td>Membership</td>
<td>بررسی عضویت</td>
<td><code>in not in</code></td>
</tr>
<tr>
<td>Identity</td>
<td>بررسی هویت Object</td>
<td><code>is is not</code></td>
</tr>
</tbody>
</table>
</div>

<p>حالا هر گروه را جداگانه یاد می‌گیریم.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">4. Arithmetic Operators</h2>

<p>برای انجام محاسبات ریاضی از <strong>Arithmetic Operators</strong> استفاده می‌کنیم.</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Operator</th>
<th>کاربرد</th>
<th>مثال</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>+</code></td>
<td>جمع</td>
<td><code>10 + 3 → 13</code></td>
</tr>
<tr>
<td><code>-</code></td>
<td>تفریق</td>
<td><code>10 - 3 → 7</code></td>
</tr>
<tr>
<td><code>*</code></td>
<td>ضرب</td>
<td><code>10 * 3 → 30</code></td>
</tr>
<tr>
<td><code>/</code></td>
<td>تقسیم معمولی</td>
<td><code>10 / 3 → 3.333...</code></td>
</tr>
<tr>
<td><code>//</code></td>
<td>تقسیم صحیح (Floor Division)</td>
<td><code>10 // 3 → 3</code></td>
</tr>
<tr>
<td><code>%</code></td>
<td>باقیمانده</td>
<td><code>10 % 3 → 1</code></td>
</tr>
<tr>
<td><code>**</code></td>
<td>توان</td>
<td><code>2 ** 3 → 8</code></td>
</tr>
</tbody>
</table>
</div>

<h3>نکات مهم</h3>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">/   → تقسیم معمولی → نتیجه float
//  → تقسیم صحیح
%   → باقیمانده
**  → توان</div>
</div>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print(10 / 2)
print(10 // 3)
print(10 % 3)
print(2 ** 3)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">5.0
3
1
8</div>
</div>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">10 / 3  → 3.333...
10 // 3 → 3
10 % 3  → 1</div>
</div>

<h3>کاربرد مهم <code>%</code></h3>

<p>با <code>%</code> می‌توانیم زوج یا فرد بودن عدد را بررسی کنیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">number = 8

print(number % 2)</div>
</div>

<p>اگر نتیجه <code>0</code> باشد، عدد زوج است.</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">8 % 2 → 0
7 % 2 → 1</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">5. ترتیب انجام عملیات</h2>

<p>Python مانند ریاضی، ترتیب مشخصی برای انجام عملیات دارد.</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">()
↓
**
↓
* / // %
↓
+ -</div>
</div>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">result = 2 + 3 * 4

print(result)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">14</div>
</div>

<p>ابتدا ضرب انجام می‌شود:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">2 + (3 × 4)
2 + 12
14</div>
</div>

<p>اگر بخواهیم ترتیب را تغییر دهیم، از پرانتز استفاده می‌کنیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">result = (2 + 3) * 4

print(result)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">20</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">6. Assignment Operators</h2>

<p><code>=</code> برای <strong>قرار دادن یک مقدار در Variable</strong> استفاده می‌شود.</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">score = 10</div>
</div>

<p>یعنی مقدار <code>10</code> را در <code>score</code> قرار بده.</p>

<h3>Assignment ترکیبی</h3>

<p>به‌جای:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">score = score + 5</div>
</div>

<p>می‌توانیم بنویسیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">score += 5</div>
</div>

<p>Operatorهای مهم:</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>کوتاه</th>
<th>معادل</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>x += 5</code></td>
<td><code>x = x + 5</code></td>
</tr>
<tr>
<td><code>x -= 5</code></td>
<td><code>x = x - 5</code></td>
</tr>
<tr>
<td><code>x *= 5</code></td>
<td><code>x = x * 5</code></td>
</tr>
<tr>
<td><code>x /= 5</code></td>
<td><code>x = x / 5</code></td>
</tr>
<tr>
<td><code>x //= 5</code></td>
<td><code>x = x // 5</code></td>
</tr>
<tr>
<td><code>x %= 5</code></td>
<td><code>x = x % 5</code></td>
</tr>
<tr>
<td><code>x **= 5</code></td>
<td><code>x = x ** 5</code></td>
</tr>
</tbody>
</table>
</div>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">balance = 100

balance += 50
balance -= 20

print(balance)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">130</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">7. دام مهم: <code>=</code> و <code>==</code></h2>

<p>این دو را با هم اشتباه نکن:</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Operator</th>
<th>کاربرد</th>
<th>مثال</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>=</code></td>
<td>Assignment</td>
<td><code>x = 10</code></td>
</tr>
<tr>
<td><code>==</code></td>
<td>مقایسه مقدار</td>
<td><code>x == 10</code></td>
</tr>
</tbody>
</table>
</div>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">x = 10

print(x == 10)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True</div>
</div>

<blockquote>
<strong><code>=</code> یعنی مقدار بده؛ <code>==</code> یعنی مقایسه کن.</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">8. Comparison Operators</h2>

<p>Comparison برای مقایسه مقدارهاست و نتیجه آن معمولاً <code>True</code> یا <code>False</code> است.</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Operator</th>
<th>معنی</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>==</code></td>
<td>برابر است؟</td>
</tr>
<tr>
<td><code>!=</code></td>
<td>نابرابر است؟</td>
</tr>
<tr>
<td><code>&gt;</code></td>
<td>بزرگ‌تر است؟</td>
</tr>
<tr>
<td><code>&lt;</code></td>
<td>کوچک‌تر است؟</td>
</tr>
<tr>
<td><code>&gt;=</code></td>
<td>بزرگ‌تر یا مساوی است؟</td>
</tr>
<tr>
<td><code>&lt;=</code></td>
<td>کوچک‌تر یا مساوی است؟</td>
</tr>
</tbody>
</table>
</div>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = 20

print(age == 20)
print(age &gt; 18)
print(age &lt; 18)
print(age != 25)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True
True
False
True</div>
</div>

<h3>کاربرد واقعی</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = 20

allowed = age &gt;= 18

print(allowed)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True</div>
</div>

<p>یعنی یک Comparison می‌تواند نتیجه‌ای تولید کند که بعداً در شرط‌ها استفاده شود.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">9. Logical Operators</h2>

<p>وقتی چند نتیجه منطقی داریم، از Logical Operators استفاده می‌کنیم.</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Operator</th>
<th>معنی ساده</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>and</code></td>
<td>همه باید True باشند</td>
</tr>
<tr>
<td><code>or</code></td>
<td>حداقل یکی باید True باشد</td>
</tr>
<tr>
<td><code>not</code></td>
<td>نتیجه را برعکس می‌کند</td>
</tr>
</tbody>
</table>
</div>

<h3><code>and</code></h3>

<p>در <code>and</code> هر دو شرط باید درست باشند.</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>A</th>
<th>B</th>
<th>A and B</th>
</tr>
</thead>
<tbody>
<tr>
<td>True</td>
<td>True</td>
<td>True</td>
</tr>
<tr>
<td>True</td>
<td>False</td>
<td>False</td>
</tr>
<tr>
<td>False</td>
<td>True</td>
<td>False</td>
</tr>
<tr>
<td>False</td>
<td>False</td>
<td>False</td>
</tr>
</tbody>
</table>
</div>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = 20
has_card = True

result = age &gt;= 18 and has_card

print(result)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True</div>
</div>

<h3><code>or</code></h3>

<p>در <code>or</code> کافی است حداقل یکی از شرط‌ها درست باشد.</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>A</th>
<th>B</th>
<th>A or B</th>
</tr>
</thead>
<tbody>
<tr>
<td>True</td>
<td>True</td>
<td>True</td>
</tr>
<tr>
<td>True</td>
<td>False</td>
<td>True</td>
</tr>
<tr>
<td>False</td>
<td>True</td>
<td>True</td>
</tr>
<tr>
<td>False</td>
<td>False</td>
<td>False</td>
</tr>
</tbody>
</table>
</div>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = 16
has_permission = True

result = age &gt;= 18 or has_permission

print(result)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True</div>
</div>

<h3><code>not</code></h3>

<p><code>not</code> مقدار منطقی را برعکس می‌کند:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">is_raining = True

print(not is_raining)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">False</div>
</div>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">True  → not → False
False → not → True</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">10. ترکیب Comparison و Logical</h2>

<p>این دو Operator معمولاً با هم استفاده می‌شوند.</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = 25
salary = 5000

result = age &gt;= 18 and salary &gt; 3000

print(result)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True</div>
</div>

<p>تحلیل:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">age &gt;= 18  → True
salary &gt; 3000 → True

True and True → True</div>
</div>

<p>مدل ذهنی:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">Comparison
     ↓
True / False
     ↓
Logical
     ↓
True / False</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">11. Membership Operators</h2>

<p>Membership بررسی می‌کند که آیا یک مقدار <strong>داخل یک مجموعه یا Sequence</strong> وجود دارد یا نه.</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Operator</th>
<th>معنی</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>in</code></td>
<td>عضو است؟</td>
</tr>
<tr>
<td><code>not in</code></td>
<td>عضو نیست؟</td>
</tr>
</tbody>
</table>
</div>

<h3>با String</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = "Python"

print("P" in name)
print("z" not in name)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True
True</div>
</div>

<h3>با List</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">colors = ["red", "blue", "green"]

print("blue" in colors)
print("black" in colors)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True
False</div>
</div>

<h3>دام تستی: <code>==</code> در برابر <code>in</code></h3>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>کد</th>
<th>سؤال</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>"blue" == colors</code></td>
<td>آیا "blue" برابر کل List است؟</td>
</tr>
<tr>
<td><code>"blue" in colors</code></td>
<td>آیا "blue" یکی از اعضای List است؟</td>
</tr>
</tbody>
</table>
</div>

<blockquote>
<strong><code>==</code> → مقایسه مقدار &nbsp;&nbsp;|&nbsp;&nbsp; <code>in</code> → بررسی عضویت</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">12. Identity Operators</h2>

<p>Identity بررسی می‌کند که آیا دو Variable به <strong>همان Object</strong> اشاره می‌کنند یا نه.</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Operator</th>
<th>کاربرد</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>is</code></td>
<td>همان Object است؟</td>
</tr>
<tr>
<td><code>is not</code></td>
<td>همان Object نیست؟</td>
</tr>
</tbody>
</table>
</div>

<p>در سطح فعلی، مهم‌ترین کاربرد آن بررسی <code>None</code> است:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">value = None

print(value is None)
print(value is not None)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True
False</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">13. تفاوت <code>==</code> و <code>is</code></h2>

<p>این تفاوت بسیار مهم است:</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Operator</th>
<th>بررسی می‌کند</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>==</code></td>
<td>آیا مقدارها برابرند؟</td>
</tr>
<tr>
<td><code>is</code></td>
<td>آیا دو Variable همان Object را دارند؟</td>
</tr>
</tbody>
</table>
</div>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">a = [1, 2]
b = [1, 2]

print(a == b)
print(a is b)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True
False</div>
</div>

<p>چرا؟ چون محتویات دو List یکی است، اما خود Objectها جدا هستند.</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">a ───► [1, 2]
b ───► [1, 2]

a == b → True
a is b → False</div>
</div>

<blockquote>
<strong>Value → <code>==</code></strong><br>
<strong>Identity → <code>is</code></strong>
</blockquote>

<h3>قانون مهم برای <code>None</code></h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">value is None
value is not None</div>
</div>

<p>برای بررسی <code>None</code> این الگو را به خاطر بسپار.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">14. جمع‌بندی Operatorها</h2>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>نوع</th>
<th>Operatorها</th>
<th>سؤال ذهنی</th>
</tr>
</thead>
<tbody>
<tr>
<td>Arithmetic</td>
<td><code>+ - * / // % **</code></td>
<td>چه محاسبه‌ای انجام دهم؟</td>
</tr>
<tr>
<td>Assignment</td>
<td><code>= += -= *= ...</code></td>
<td>چه مقداری به Variable بدهم؟</td>
</tr>
<tr>
<td>Comparison</td>
<td><code>== != &gt; &lt; &gt;= &lt;=</code></td>
<td>رابطه این مقدارها چیست؟</td>
</tr>
<tr>
<td>Logical</td>
<td><code>and or not</code></td>
<td>نتایج منطقی را چطور ترکیب کنم؟</td>
</tr>
<tr>
<td>Membership</td>
<td><code>in not in</code></td>
<td>آیا عضو مجموعه است؟</td>
</tr>
<tr>
<td>Identity</td>
<td><code>is is not</code></td>
<td>آیا همان Object است؟</td>
</tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h1 class="lesson-title section-troubleshoot">اشتباهات رایج</h1>

<h3>اشتباه ۱ — <code>=</code> به جای <code>==</code></h3>

<div class="code-container">
<span class="code-label">Wrong</span>
<div class="code-block no-prompt">age = 18</div>
</div>

<p>این کد مقداردهی است، نه مقایسه.</p>

<div class="code-container">
<span class="code-label">Correct</span>
<div class="code-block no-prompt">age == 18</div>
</div>

<h3>اشتباه ۲ — اشتباه گرفتن <code>/</code> و <code>//</code></h3>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">10 / 3  → 3.333...
10 // 3 → 3</div>
</div>

<h3>اشتباه ۳ — اشتباه گرفتن <code>%</code> با تقسیم</h3>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">10 % 3 → 1</div>
</div>

<p><code>%</code> باقیمانده تقسیم را برمی‌گرداند.</p>

<h3>اشتباه ۴ — استفاده از <code>is</code> برای مقایسه مقدار</h3>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">a == b → مقایسه مقدار
a is b → بررسی Identity</div>
</div>

<h3>اشتباه ۵ — اشتباه گرفتن <code>and</code> و <code>or</code></h3>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">A and B → هر دو باید True باشند
A or B  → حداقل یکی باید True باشد</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 نکات مهم جلسه</h2>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>مفهوم</th>
<th>یادآوری سریع</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>=</code></td>
<td>مقداردهی</td>
</tr>
<tr>
<td><code>==</code></td>
<td>مقایسه مقدار</td>
</tr>
<tr>
<td><code>/</code></td>
<td>تقسیم معمولی → float</td>
</tr>
<tr>
<td><code>//</code></td>
<td>Floor Division</td>
</tr>
<tr>
<td><code>%</code></td>
<td>باقیمانده</td>
</tr>
<tr>
<td><code>**</code></td>
<td>توان</td>
</tr>
<tr>
<td><code>and</code></td>
<td>همه True</td>
</tr>
<tr>
<td><code>or</code></td>
<td>حداقل یکی True</td>
</tr>
<tr>
<td><code>not</code></td>
<td>برعکس کردن Boolean</td>
</tr>
<tr>
<td><code>in</code></td>
<td>بررسی عضویت</td>
</tr>
<tr>
<td><code>is</code></td>
<td>بررسی Identity</td>
</tr>
<tr>
<td><code>is None</code></td>
<td>بررسی None</td>
</tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🔄 Recall سریع</h2>

<p>بدون نگاه کردن به درسنامه، به این سؤال‌ها جواب بده:</p>

<ol>
<li>تفاوت Operator و Operand چیست؟</li>
<li>تفاوت <code>/</code> و <code>//</code> چیست؟</li>
<li><code>%</code> چه چیزی برمی‌گرداند؟</li>
<li>تفاوت <code>=</code> و <code>==</code> چیست؟</li>
<li>Comparison چه نتیجه‌ای تولید می‌کند؟</li>
<li>تفاوت <code>and</code> و <code>or</code> چیست؟</li>
<li><code>in</code> چه چیزی را بررسی می‌کند؟</li>
<li>تفاوت <code>==</code> و <code>is</code> چیست؟</li>
</ol>

<p>اگر بتوانی این ۸ مورد را توضیح بدهی، پایه Operatorها را یاد گرفته‌ای.</p>

<hr class="lesson-divider">

<h1 class="lesson-title section-scenario">سناریوی ترکیبی — محاسبه قیمت سفارش</h1>

<p>فرض کن یک فروشگاه داریم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">price = 120
discount = 20
quantity = 2

products = ["laptop", "mouse", "keyboard"]
has_stock = True</div>
</div>

<p>می‌خواهیم چند عملیات مختلف انجام دهیم.</p>

<h3>مرحله ۱ — محاسبه قیمت بعد از تخفیف</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">final_price = price - discount</div>
</div>

<p>نتیجه:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">100</div>
</div>

<h3>مرحله ۲ — محاسبه قیمت کل</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">total = final_price * quantity</div>
</div>

<p>نتیجه:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">200</div>
</div>

<h3>مرحله ۳ — مقایسه</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">total &gt; 150</div>
</div>

<p>نتیجه:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">True</div>
</div>

<h3>مرحله ۴ — بررسی Membership</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">"mouse" in products</div>
</div>

<p>نتیجه:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">True</div>
</div>

<h3>مرحله ۵ — ترکیب Logical</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">result = total &gt; 150 and has_stock

print(result)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True</div>
</div>

<p>در این سناریو چند مفهوم را به هم وصل کردیم:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">Variables
    ↓
Arithmetic
    ↓
Assignment
    ↓
Comparison
    ↓
Logical
    ↓
Membership</div>
</div>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>هر سؤال را حل کن، سپس گزینه را انتخاب کن تا پاسخ و توضیح نمایش داده شود.</p>

<div class="quiz-card">
<p>❓ سؤال ۱ — خروجی چیست؟<br><code>print(17 // 5)</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>3.4</code></button>
<button onclick="selectOption(this)">ب) <code>3</code></button>
<button onclick="selectOption(this)">ج) <code>2</code></button>
<button onclick="selectOption(this)">د) <code>4</code></button>
</div>
<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong><br>
<code>//</code> برای این مثال نتیجه <code>3</code> می‌دهد.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۲ — خروجی چیست؟<br><code>print(2 + 3 * 4)</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>20</code></button>
<button onclick="selectOption(this)">ب) <code>14</code></button>
<button onclick="selectOption(this)">ج) <code>24</code></button>
<button onclick="selectOption(this)">د) <code>9</code></button>
</div>
<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong><br>
ضرب قبل از جمع انجام می‌شود: <code>2 + 12 = 14</code>.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۳ — بعد از اجرای کد، مقدار <code>x</code> چیست؟<br><code>x = 10<br>x += 5<br>x *= 2</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>15</code></button>
<button onclick="selectOption(this)">ب) <code>20</code></button>
<button onclick="selectOption(this)">ج) <code>30</code></button>
<button onclick="selectOption(this)">د) <code>25</code></button>
</div>
<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong><br>
ابتدا <code>10 + 5 = 15</code> و سپس <code>15 × 2 = 30</code>.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۴ — خروجی چیست؟<br><code>x = 10<br>print(x &gt; 5 and x &lt; 20)</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>True</code></button>
<button onclick="selectOption(this)">ب) <code>False</code></button>
<button onclick="selectOption(this)">ج) <code>10</code></button>
<button onclick="selectOption(this)">د) Error</button>
</div>
<div class="quiz-answer">
<strong>✅ پاسخ: الف</strong><br>
هر دو شرط <code>True</code> هستند؛ پس نتیجه <code>True</code> است.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۵ — خروجی چیست؟<br><code>languages = ["Python", "Java", "C++"]<br>print("Python" in languages)</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>False</code></button>
<button onclick="selectOption(this)">ب) <code>Python</code></button>
<button onclick="selectOption(this)">ج) <code>True</code></button>
<button onclick="selectOption(this)">د) Error</button>
</div>
<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong><br>
<code>"Python"</code> یکی از اعضای List است.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۶ — برای بررسی <code>None</code> کدام گزینه درست‌تر است؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>value is None</code></button>
<button onclick="selectOption(this)">ب) <code>value = None</code></button>
<button onclick="selectOption(this)">ج) <code>value in None</code></button>
<button onclick="selectOption(this)">د) <code>value &gt; None</code></button>
</div>
<div class="quiz-answer">
<strong>✅ پاسخ: الف</strong><br>
برای بررسی <code>None</code> از <code>is None</code> استفاده می‌کنیم.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۷ — خروجی چیست؟<br>
<code>age = 20<br>has_ticket = False<br>is_vip = True<br>result = age &gt;= 18 and (has_ticket or is_vip)<br>print(result)</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>False</code></button>
<button onclick="selectOption(this)">ب) <code>True</code></button>
<button onclick="selectOption(this)">ج) <code>20</code></button>
<button onclick="selectOption(this)">د) Error</button>
</div>
<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong><br>
<code>age &gt;= 18 → True</code> و <code>False or True → True</code>؛ پس نتیجه نهایی <code>True</code> است.
</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی مفهومی</h2>

<p>مسیر این جلسه:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">Variables
    ↓
Arithmetic
    ↓
Assignment
    ↓
Comparison
    ↓
Logical
    ↓
Membership / Identity
    ↓
True / False</div>
</div>

<p>مهم‌ترین تفاوت‌ها:</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Operator</th>
<th>معنی</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>=</code></td>
<td>مقداردهی</td>
</tr>
<tr>
<td><code>==</code></td>
<td>مقایسه مقدار</td>
</tr>
<tr>
<td><code>is</code></td>
<td>بررسی Identity</td>
</tr>
<tr>
<td><code>/</code></td>
<td>تقسیم معمولی</td>
</tr>
<tr>
<td><code>//</code></td>
<td>Floor Division</td>
</tr>
<tr>
<td><code>%</code></td>
<td>باقیمانده</td>
</tr>
<tr>
<td><code>**</code></td>
<td>توان</td>
</tr>
<tr>
<td><code>and</code></td>
<td>همه True</td>
</tr>
<tr>
<td><code>or</code></td>
<td>حداقل یکی True</td>
</tr>
<tr>
<td><code>not</code></td>
<td>برعکس کردن</td>
</tr>
<tr>
<td><code>in</code></td>
<td>بررسی عضویت</td>
</tr>
</tbody>
</table>
</div>

<blockquote>
<strong>Value → <code>==</code> &nbsp; | &nbsp; Identity → <code>is</code></strong>
</blockquote>

<p>در جلسات بعدی، همین Operatorها را برای ساخت <strong>شرط‌ها و تصمیم‌گیری در برنامه</strong> استفاده خواهیم کرد.</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">Variables
    ↓
Operators
    ↓
True / False
    ↓
if / elif / else</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🚀 ارتباط با جلسه بعد</h2>

<p>حالا می‌توانی روی داده‌ها محاسبه انجام دهی، مقدارها را مقایسه کنی، چند نتیجه را با هم ترکیب کنی و عضویت یا هویت Objectها را بررسی کنی.</p>

<p>در <strong>جلسه ۵ — Input &amp; Output</strong> یاد می‌گیریم چگونه اطلاعات را از کاربر دریافت کنیم و با ترکیب <code>input()</code>، <code>print()</code>، Type Casting و Operatorها برنامه‌های تعاملی ساده بسازیم.</p>