<div class="section-header">
    <div class="section-badge">۱۱</div>
    <div>
        <h1>List، Set و Dictionary Comprehension</h1>
        <div class="meta">فصل ۱۱ · بخش ۱ از ۲</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه می‌توانی:</p>
<ol>
<li>مفهوم <strong>Comprehension</strong> و کاربرد آن را درک کنی.</li>
<li>با <strong>List Comprehension</strong> از روی داده‌های موجود، List جدید بسازی.</li>
<li>با <code>for</code> داده‌ها را پردازش و با <code>if</code> آن‌ها را فیلتر کنی.</li>
<li>از همین الگو برای ساخت <strong>Set</strong> و <strong>Dictionary</strong> استفاده کنی.</li>
<li>تشخیص بدهی چه زمانی Comprehension مناسب است و چه زمانی Loop معمولی خواناتر است.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">معرفی جلسه</h2>

<p>
تا اینجا با <strong>List، Set و Dictionary</strong> برای نگهداری داده‌ها و با <code>for</code>
برای پیمایش آن‌ها کار کرده‌ایم.
</p>

<p>
حالا یک مسئله مهم داریم:
<strong>اگر بخواهیم از روی داده‌های موجود، یک Collection جدید بسازیم چه کنیم؟</strong>
</p>

<p>
مثلاً فرض کن یک List از اعداد داریم و می‌خواهیم مربع همه آن‌ها را بسازیم.
در روش معمولی می‌توانیم با یک <code>for</code>، نتیجه را محاسبه کرده و با <code>append()</code>
داخل یک List جدید قرار دهیم.
</p>

<p>
اما Python برای چنین کارهای ساده‌ای یک روش کوتاه‌تر و خواناتر دارد:
<strong>Comprehension</strong>.
</p>

<div class="code-container">
<span class="code-label">ایده اصلی</span>
<div class="code-block no-prompt">داده‌های موجود
      ↓
     for
      ↓
پردازش یا شرط
      ↓
Collection جدید</div>
</div>

<p>
در این جلسه ابتدا این مفهوم را با <strong>List Comprehension</strong> یاد می‌گیریم
و بعد همان ایده را برای <strong>Set</strong> و <strong>Dictionary</strong> استفاده می‌کنیم.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">1. از Loop معمولی تا Comprehension</h2>

<p>
قبل از یادگیری Comprehension، بهتر است ببینیم همین کار را با Loop معمولی چگونه انجام می‌دهیم.
فرض کنیم می‌خواهیم اعداد ۱ تا ۵ را در یک List قرار دهیم:
</p>

<div class="code-container">
<span class="code-label">Loop معمولی</span>
<div class="code-block no-prompt">numbers = []

for i in range(1, 6):
    numbers.append(i)

print(numbers)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">[1, 2, 3, 4, 5]</div>
</div>

<p>
این روش کاملاً درست است. اما چون منطق کار ساده است، می‌توانیم همان نتیجه را در یک خط بنویسیم:
</p>

<div class="code-container">
<span class="code-label">List Comprehension</span>
<div class="code-block no-prompt">numbers = [i for i in range(1, 6)]

print(numbers)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">[1, 2, 3, 4, 5]</div>
</div>

<div class="lesson-important">
<strong>نکته:</strong>
Comprehension جایگزین همه Loopها نیست؛ بلکه یک روش کوتاه‌تر برای بعضی عملیات ساده و ساخت Collection جدید است.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">2. ساختار List Comprehension</h2>

<p>
<strong>List Comprehension</strong> زمانی استفاده می‌شود که بخواهیم از روی یک داده موجود،
یک <strong>List جدید</strong> بسازیم.
</p>

<p>ساختار پایه:</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">[expression for item in iterable]</div>
</div>

<p>
برای فهم بهتر، این ساختار را به سه بخش تقسیم می‌کنیم:
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>بخش</th>
<th>معنی</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>expression</code></td>
<td>مقداری که باید وارد List جدید شود</td>
</tr>
<tr>
<td><code>for item</code></td>
<td>گرفتن هر عنصر از داده</td>
</tr>
<tr>
<td><code>in iterable</code></td>
<td>منبع داده‌ای که روی آن حرکت می‌کنیم</td>
</tr>
</tbody>
</table>
</div>

<p>
مثلاً می‌خواهیم مربع اعداد یک List را بسازیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">numbers = [1, 2, 3, 4]

squares = [x ** 2 for x in numbers]

print(squares)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">[1, 4, 9, 16]</div>
</div>

<p>
Python هر بار یک مقدار از <code>numbers</code> می‌گیرد،
آن را در عبارت <code>x ** 2</code> پردازش می‌کند و نتیجه را وارد List جدید می‌کند.
</p>

<div class="code-container">
<span class="code-label">مدل ذهنی</span>
<div class="code-block no-prompt">numbers
   ↓
for x
   ↓
x ** 2
   ↓
squares</div>
</div>

<div class="lesson-important">
<strong>قانون ساده:</strong>
در Comprehension اول بپرس: «چه چیزی می‌خواهم بسازم؟»
بعد مشخص کن: «از روی چه داده‌ای و با چه پردازشی؟»
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">3. پردازش داده‌ها با Comprehension</h2>

<p>
قسمت <code>expression</code> می‌تواند یک عملیات ساده روی هر عنصر انجام دهد.
بنابراین Comprehension فقط برای کپی کردن داده‌ها نیست.
</p>

<p>
مثلاً می‌خواهیم همه دماها را از Celsius به Fahrenheit تبدیل کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">temperatures = [0, 10, 20, 30]

fahrenheit = [c * 9 / 5 + 32 for c in temperatures]

print(fahrenheit)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">[32.0, 50.0, 68.0, 86.0]</div>
</div>

<p>
پس الگوی اصلی همچنان همان است:
<strong>داده را می‌گیریم → روی آن پردازش انجام می‌دهیم → نتیجه را در Collection جدید قرار می‌دهیم.</strong>
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">4. فیلتر کردن داده‌ها با <code>if</code></h2>

<p>
گاهی نمی‌خواهیم همه عناصر وارد Collection جدید شوند.
مثلاً از بین چند عدد، فقط اعداد زوج را می‌خواهیم.
</p>

<p>
در این حالت می‌توانیم بعد از بخش <code>for</code> یک شرط <code>if</code> قرار دهیم:
</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">[expression for item in iterable if condition]</div>
</div>

<p>
مثال:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">numbers = [1, 2, 3, 4, 5, 6]

even_numbers = [x for x in numbers if x % 2 == 0]

print(even_numbers)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">[2, 4, 6]</div>
</div>

<p>
برای هر <code>x</code> شرط <code>x % 2 == 0</code> بررسی می‌شود.
اگر شرط درست باشد، مقدار وارد List جدید می‌شود؛ در غیر این صورت نادیده گرفته می‌شود.
</p>

<div class="code-container">
<span class="code-label">مدل ذهنی</span>
<div class="code-block no-prompt">داده
 ↓
for
 ↓
شرط؟
 ↓
بله → وارد Collection شود
خیر → نادیده گرفته شود</div>
</div>

<p>
مثلاً می‌توانیم از همین روش برای انتخاب نمره‌های قبولی استفاده کنیم:
</p>

<div class="code-container">
<span class="code-label">مثال کاربردی</span>
<div class="code-block no-prompt">scores = [12, 8, 17, 5, 19, 10]

passed = [score for score in scores if score >= 10]

print(passed)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">[12, 17, 19, 10]</div>
</div>

<p>
در این مثال، Comprehension همزمان روی داده‌ها حرکت می‌کند و فقط مقادیر موردنظر را نگه می‌دارد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">5. استفاده از <code>range()</code></h2>

<p>
Comprehension فقط به Listهای موجود محدود نیست.
می‌توانیم از <code>range()</code> نیز به عنوان منبع داده استفاده کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">squares = [x ** 2 for x in range(1, 6)]

print(squares)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">[1, 4, 9, 16, 25]</div>
</div>

<p>
در واقع هر چیزی که بتوانیم با <code>for</code> روی آن حرکت کنیم،
می‌تواند منبع یک Comprehension باشد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">6. Set Comprehension</h2>

<p>
تا اینجا خروجی ما <strong>List</strong> بود.
اما همین ایده را می‌توانیم برای ساخت یک <strong>Set</strong> نیز استفاده کنیم.
</p>

<p>
تفاوت اصلی در شکل نوشتن Collection خروجی است:
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>نوع</th>
<th>ساختار</th>
<th>خروجی</th>
</tr>
</thead>
<tbody>
<tr>
<td>List</td>
<td><code>[expression for ...]</code></td>
<td>List</td>
</tr>
<tr>
<td>Set</td>
<td><code>{expression for ...}</code></td>
<td>Set</td>
</tr>
</tbody>
</table>
</div>

<p>
مثلاً اگر داده‌های تکراری داشته باشیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">numbers = [1, 2, 2, 3, 3, 4]

unique = {x for x in numbers}

print(unique)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">{1, 2, 3, 4}</div>
</div>

<p>
چون خروجی یک <strong>Set</strong> است، مقادیر تکراری در نتیجه نگهداری نمی‌شوند.
</p>

<p>
Set Comprehension می‌تواند شرط هم داشته باشد؛ درست مانند List Comprehension:
</p>

<div class="code-container">
<span class="code-label">مثال</span>
<div class="code-block no-prompt">numbers = [1, 2, 3, 4, 5, 6]

even = {x for x in numbers if x % 2 == 0}

print(even)</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">7. Dictionary Comprehension</h2>

<p>
در <strong>Dictionary Comprehension</strong>، هدف ساخت یک Dictionary جدید است.
بنابراین به جای یک مقدار، باید <strong>Key و Value</strong> تولید کنیم.
</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">{key: value for item in iterable}</div>
</div>

<p>
مثلاً می‌خواهیم برای اعداد ۱ تا ۴، مربع هر عدد را در یک Dictionary ذخیره کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">squares = {x: x ** 2 for x in range(1, 5)}

print(squares)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">{1: 1, 2: 4, 3: 9, 4: 16}</div>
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
<td><code>x</code></td>
<td>Key</td>
</tr>
<tr>
<td><code>x ** 2</code></td>
<td>Value</td>
</tr>
</tbody>
</table>
</div>

<p>
در Dictionary Comprehension نیز می‌توانیم داده‌ها را با <code>if</code> فیلتر کنیم.
</p>

<div class="code-container">
<span class="code-label">مثال کاربردی</span>
<div class="code-block no-prompt">scores = {
    "Ali": 18,
    "Sara": 9,
    "Reza": 16
}

passed = {
    name: score
    for name, score in scores.items()
    if score >= 10
}

print(passed)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">{'Ali': 18, 'Reza': 16}</div>
</div>

<p>
در اینجا با <code>items()</code> به Key و Valueهای Dictionary دسترسی داریم
و فقط مواردی را نگه می‌داریم که نمره آن‌ها حداقل ۱۰ باشد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">8. سه نوع Comprehension در کنار هم</h2>

<p>
حالا می‌توانیم تفاوت سه نوع اصلی را در یک جدول ببینیم:
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>نوع</th>
<th>ساختار</th>
<th>کاربرد</th>
</tr>
</thead>
<tbody>
<tr>
<td>List</td>
<td><code>[value for ...]</code></td>
<td>ساخت List جدید</td>
</tr>
<tr>
<td>Set</td>
<td><code>{value for ...}</code></td>
<td>ساخت Set جدید و حذف تکراری‌ها</td>
</tr>
<tr>
<td>Dictionary</td>
<td><code>{key: value for ...}</code></td>
<td>ساخت Dictionary جدید</td>
</tr>
</tbody>
</table>
</div>

<div class="code-container">
<span class="code-label">Core Patterns</span>
<div class="code-block no-prompt">[value for ...]
        ↓
      List

{value for ...}
        ↓
       Set

{key: value for ...}
        ↓
   Dictionary</div>
</div>

<p>
پس چیزی که بین هر سه مشترک است، <strong>منطق کار</strong> است:
روی داده حرکت می‌کنیم، در صورت نیاز آن را پردازش یا فیلتر می‌کنیم
و نتیجه را در Collection موردنظر قرار می‌دهیم.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">9. Comprehension یا Loop معمولی؟</h2>

<p>
Comprehension کد را کوتاه‌تر می‌کند، اما هدف اصلی آن فقط کوتاه کردن کد نیست؛
<strong>خوانایی</strong> هم اهمیت دارد.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>شرایط</th>
<th>انتخاب مناسب</th>
</tr>
</thead>
<tbody>
<tr>
<td>پردازش ساده و کوتاه</td>
<td><strong>Comprehension</strong></td>
</tr>
<tr>
<td>فیلتر ساده با <code>if</code></td>
<td><strong>Comprehension</strong></td>
</tr>
<tr>
<td>چند مرحله پردازش</td>
<td><strong>Loop معمولی</strong></td>
</tr>
<tr>
<td>شرایط و منطق پیچیده</td>
<td><strong>Loop معمولی</strong></td>
</tr>
<tr>
<td>وقتی کد سخت خوانده می‌شود</td>
<td><strong>Loop معمولی</strong></td>
</tr>
</tbody>
</table>
</div>

<div class="lesson-important">
<strong>قانون مهم:</strong>
اگر Comprehension باعث شود کد کوتاه‌تر ولی سخت‌تر شود، Loop معمولی انتخاب بهتری است.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">10. یک مثال ترکیبی</h2>

<p>
حالا سه نوع Comprehension را در یک سناریوی ساده کنار هم قرار دهیم.
فرض کنیم نمره‌ها را داریم:
</p>

<div class="code-container">
<span class="code-label">داده اولیه</span>
<div class="code-block no-prompt">scores = [12, 15, 8, 12, 18, 8]</div>
</div>

<p>
ابتدا فقط نمره‌های قبولی را با <strong>List Comprehension</strong> انتخاب می‌کنیم:
</p>

<div class="code-container">
<span class="code-label">List</span>
<div class="code-block no-prompt">passed = [score for score in scores if score >= 10]

print(passed)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">[12, 15, 12, 18]</div>
</div>

<p>
حالا با <strong>Set Comprehension</strong> نمره‌های تکراری را حذف می‌کنیم:
</p>

<div class="code-container">
<span class="code-label">Set</span>
<div class="code-block no-prompt">unique_scores = {score for score in passed}

print(unique_scores)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">{12, 15, 18}</div>
</div>

<p>
در مرحله آخر با <strong>Dictionary Comprehension</strong> برای هر نمره، مقدار دو برابر آن را می‌سازیم:
</p>

<div class="code-container">
<span class="code-label">Dictionary</span>
<div class="code-block no-prompt">double_scores = {
    score: score * 2
    for score in unique_scores
}

print(double_scores)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">{12: 24, 15: 30, 18: 36}</div>
</div>

<p>
در هر سه مرحله، منطق اصلی یکی است؛ فقط نوع Collection خروجی و شکل داده‌ای که می‌سازیم متفاوت است.
</p>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>
هر سؤال را ابتدا خودت حل کن، سپس گزینه را انتخاب کن تا پاسخ و توضیح نمایش داده شود.
</p>

<div class="quiz-card">
<p>
❓ سؤال ۱ — خروجی کد زیر چیست؟
<br>
<code>numbers = [1, 2, 3]</code>
<br>
<code>result = [x * 2 for x in numbers]</code>
<br>
<code>print(result)</code>
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>[1, 2, 3]</code></button>
<button onclick="selectOption(this)">ب) <code>[2, 4, 6]</code></button>
<button onclick="selectOption(this)">ج) <code>[3, 6, 9]</code></button>
<button onclick="selectOption(this)">د) <code>6</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
برای هر عنصر، مقدار آن در ۲ ضرب می‌شود؛ بنابراین نتیجه <code>[2, 4, 6]</code> است.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۲ — کدام گزینه یک List Comprehension صحیح است؟
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>(x for x in numbers)</code></button>
<button onclick="selectOption(this)">ب) <code>[x for x in numbers]</code></button>
<button onclick="selectOption(this)">ج) <code>{x: x for x in numbers}</code></button>
<button onclick="selectOption(this)">د) <code>&lt;x for x in numbers&gt;</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
List Comprehension با <code>[]</code> ساخته می‌شود.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۳ — خروجی کد زیر چیست؟
<br>
<code>numbers = [1, 2, 3, 4, 5]</code>
<br>
<code>result = [x for x in numbers if x % 2 == 0]</code>
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>[1, 3, 5]</code></button>
<button onclick="selectOption(this)">ب) <code>[2, 4]</code></button>
<button onclick="selectOption(this)">ج) <code>[0, 2, 4]</code></button>
<button onclick="selectOption(this)">د) <code>[1, 2, 3, 4, 5]</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
شرط فقط اعداد زوج را انتخاب می‌کند.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۴ — کدام گزینه یک Set Comprehension است؟
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>[x for x in numbers]</code></button>
<button onclick="selectOption(this)">ب) <code>{x for x in numbers}</code></button>
<button onclick="selectOption(this)">ج) <code>{x: x for x in numbers}</code></button>
<button onclick="selectOption(this)">د) <code>(x for x in numbers)</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
Set Comprehension با ساختار <code>{expression for ...}</code> نوشته می‌شود.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۵ — خروجی کد زیر چیست؟
<br>
<code>result = {x: x * 2 for x in range(1, 4)}</code>
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>{1, 2, 3}</code></button>
<button onclick="selectOption(this)">ب) <code>{2, 4, 6}</code></button>
<button onclick="selectOption(this)">ج) <code>{1: 2, 2: 4, 3: 6}</code></button>
<button onclick="selectOption(this)">د) <code>[1: 2, 2: 4, 3: 6]</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
در اینجا <code>x</code>، Key و <code>x * 2</code>، Value است.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۶ — برای ساخت یک List از مربع اعداد ۱ تا ۵، کدام گزینه درست است؟
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>[x ** 2 for x in range(1, 6)]</code></button>
<button onclick="selectOption(this)">ب) <code>{x ** 2 for x in range(1, 6)}</code></button>
<button onclick="selectOption(this)">ج) <code>{x: x ** 2 for x in range(1, 6)}</code></button>
<button onclick="selectOption(this)">د) <code>square(x) for x in range(1, 6)</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: الف</strong>
<br>
چون خروجی باید یک List باشد، از <code>[]</code> استفاده می‌کنیم.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۷ — چه زمانی Loop معمولی انتخاب بهتری است؟
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) وقتی منطق ساده و کوتاه است</button>
<button onclick="selectOption(this)">ب) وقتی فقط یک List کوچک می‌سازیم</button>
<button onclick="selectOption(this)">ج) وقتی Comprehension کد را پیچیده و ناخوانا می‌کند</button>
<button onclick="selectOption(this)">د) هیچ‌وقت</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
اگر Comprehension باعث کاهش خوانایی شود، Loop معمولی انتخاب بهتری است.
</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی جلسه</h2>

<p>
<strong>Comprehension</strong> یک روش کوتاه و خوانا برای ساخت یک Collection جدید
از روی داده‌های موجود است. منطق آن معمولاً از سه مرحله تشکیل می‌شود:
<strong>حرکت روی داده → پردازش یا فیلتر → ساخت Collection جدید</strong>.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>نوع</th>
<th>الگوی اصلی</th>
<th>کاربرد</th>
</tr>
</thead>
<tbody>
<tr>
<td>List Comprehension</td>
<td><code>[value for ...]</code></td>
<td>ساخت List جدید</td>
</tr>
<tr>
<td>Set Comprehension</td>
<td><code>{value for ...}</code></td>
<td>ساخت Set و حذف تکراری‌ها</td>
</tr>
<tr>
<td>Dictionary Comprehension</td>
<td><code>{key: value for ...}</code></td>
<td>ساخت Dictionary جدید</td>
</tr>
</tbody>
</table>
</div>

<div class="code-container">
<span class="code-label">الگوی ذهنی نهایی</span>
<div class="code-block no-prompt">داده موجود
    ↓
   for
    ↓
پردازش یا if
    ↓
Collection جدید</div>
</div>

<p>
مهم‌ترین نکته این است که <strong>Comprehension را برای کوتاه‌تر کردن هر کدی استفاده نمی‌کنیم.</strong>
اگر منطق ساده باشد و کد همچنان واضح بماند، Comprehension انتخاب خوبی است؛
اما اگر منطق پیچیده شود یا خوانایی کاهش پیدا کند، <strong>Loop معمولی</strong> انتخاب بهتری است.
</p>

<div class="lesson-important">
<strong>سه الگوی مهم این جلسه را به خاطر بسپار:</strong>
<br><br>
<code>[value for ...]</code> → List
<br>
<code>{value for ...}</code> → Set
<br>
<code>{key: value for ...}</code> → Dictionary
</div>

<p>
در <strong>جلسه ۱۸ — Lambda، map()، filter() و sorted()</strong>
با ابزارهای دیگری برای پردازش و مرتب‌سازی داده‌ها آشنا می‌شویم.
</p>