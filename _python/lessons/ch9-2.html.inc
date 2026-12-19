<div class="section-header">
    <div class="section-badge">۹</div>
    <div>
        <h1>حلقه for، تابع range() و enumerate()</h1>
        <div class="meta">فصل ۹ · بخش ۲ از ۳</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
<li>منطق حلقه <code>for</code> را درک کنی و برای پیمایش داده‌ها از آن استفاده کنی.</li>
<li>تفاوت کاربردی <code>for</code> و <code>while</code> را تشخیص بدهی.</li>
<li>روی <code>list</code> و <code>string</code> با <code>for</code> پیمایش کنی.</li>
<li>با <code>range()</code> دنباله‌های عددی و تعداد مشخصی تکرار ایجاد کنی.</li>
<li>نحوه کار <code>start</code>، <code>stop</code> و <code>step</code> در <code>range()</code> را درک کنی.</li>
<li>با <code>enumerate()</code> هم‌زمان <strong>Index</strong> و <strong>Value</strong> را دریافت کنی.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">1. از تکرار به پیمایش؛ چرا <code>for</code>؟</h2>

<p>در جلسه قبل با حلقه <code>while</code> آشنا شدیم. با <code>while</code> می‌توانستیم یک قطعه کد را تا زمانی که یک شرط برقرار است، چند بار اجرا کنیم.</p>

<p>مثلاً برای چاپ اعداد 1 تا 5:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">number = 1

while number <= 5:
    print(number)
    number += 1</div></div>

<p>در این روش، خودمان باید شمارنده را مدیریت کنیم: مقدار اولیه را تعیین کنیم، شرط را بنویسیم و در هر دور مقدار شمارنده را تغییر دهیم.</p>

<p>اما حالا یک مسئله متفاوت را در نظر بگیر:</p>

<blockquote>
<strong>سه نام داریم و می‌خواهیم هر سه نام را یکی‌یکی چاپ کنیم.</strong>
</blockquote>

<p>در این مسئله دیگر نمی‌خواهیم «تا وقتی یک شرط برقرار است» تکرار کنیم. ما یک مجموعه داده داریم و می‌خواهیم روی اعضای آن حرکت کنیم.</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">names = ["Ali", "Sara", "Reza"]

for name in names:
    print(name)</div></div>

<p>اینجا Python خودش عناصر لیست را یکی‌یکی در اختیار حلقه قرار می‌دهد.</p>

<p>پس اولین تفاوت مهم را این‌طور در ذهن داشته باش:</p>

<blockquote>
<strong><code>while</code>:</strong> تا زمانی که یک شرط برقرار است، تکرار کن.<br><br>
<strong><code>for</code>:</strong> برای هر مورد موجود در یک داده، این کار را انجام بده.
</blockquote>

<p>این ایده، پایه تمام مطالب این جلسه است.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">2. <code>for</code> دقیقاً چه کاری انجام می‌دهد؟</h2>

<p>حلقه <code>for</code> برای <strong>پیمایش (Iteration)</strong> یک داده و اجرای یک قطعه کد برای هر عنصر آن استفاده می‌شود.</p>

<p>مثال قبلی را دوباره ببین:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">names = ["Ali", "Sara", "Reza"]

for name in names:
    print(name)</div></div>

<p>می‌توانیم اجرای این کد را در ذهنمان این‌طور تصور کنیم:</p>

<div class="table-wrap"><table>
<thead>
<tr>
<th>مرحله</th>
<th>مقدار فعلی <code>name</code></th>
<th>دستور اجراشده</th>
</tr>
</thead>
<tbody>
<tr>
<td>۱</td>
<td><code>"Ali"</code></td>
<td><code>print(name)</code></td>
</tr>
<tr>
<td>۲</td>
<td><code>"Sara"</code></td>
<td><code>print(name)</code></td>
</tr>
<tr>
<td>۳</td>
<td><code>"Reza"</code></td>
<td><code>print(name)</code></td>
</tr>
</tbody>
</table></div>

<p>بنابراین در هر دور حلقه دو اتفاق رخ می‌دهد:</p>

<ol>
<li>عنصر بعدی از داده دریافت می‌شود.</li>
<li>کد داخل بدنه حلقه با آن عنصر اجرا می‌شود.</li>
</ol>

<p>پس یک روش بسیار خوب برای خواندن <code>for</code> این است:</p>

<blockquote>
<strong>برای هر عنصر، این کار را انجام بده.</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">3. ساختار حلقه <code>for</code></h2>

<p>ساختار کلی حلقه به شکل زیر است:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for variable in iterable:
    code</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for number in numbers:
    print(number)</div></div>

<p>هر بخش چه معنایی دارد؟</p>

<div class="table-wrap"><table>
<thead>
<tr>
<th>بخش</th>
<th>معنی</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>for</code></td>
<td>شروع حلقه</td>
</tr>
<tr>
<td><code>variable</code></td>
<td>متغیری که مقدار فعلی را دریافت می‌کند</td>
</tr>
<tr>
<td><code>in</code></td>
<td>مشخص می‌کند از کدام داده مقدار بگیریم</td>
</tr>
<tr>
<td><code>iterable</code></td>
<td>داده‌ای که می‌توان عناصر آن را یکی‌یکی دریافت کرد</td>
</tr>
<tr>
<td><code>:</code></td>
<td>شروع بدنه حلقه</td>
</tr>
<tr>
<td>کد Indented</td>
<td>دستوری که برای هر عنصر اجرا می‌شود</td>
</tr>
</tbody>
</table></div>

<p>در سطح Python Basic، کافی است <code>iterable</code> را به‌عنوان «داده‌ای که می‌توانیم روی عناصر آن یکی‌یکی حرکت کنیم» در نظر بگیری.</p>

<p>در این جلسه مهم‌ترین نمونه‌های آن <code>list</code>، <code>string</code> و <code>range()</code> هستند.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">4. اولین کاربرد: پیمایش <code>list</code></h2>

<p>فرض کن یک لیست از قیمت محصولات داریم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">prices = [100, 250, 80, 400]

for price in prices:
    print(price)</div></div>

<p>حلقه از اولین عنصر شروع می‌کند، آن را در <code>price</code> قرار می‌دهد و بدنه حلقه را اجرا می‌کند. سپس به عنصر بعدی می‌رود و این کار تا پایان لیست ادامه پیدا می‌کند.</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">100
250
80
400</div></div>

<p>نکته مهم اینجاست که ما هیچ Index یا شمارنده‌ای مدیریت نکردیم.</p>

<p>اگر فقط خود مقدارها را می‌خواهیم، ساده‌ترین و خواناترین روش همین است:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for item in items:
    print(item)</div></div>

<blockquote>
<strong>وقتی فقط مقدارها را می‌خواهی، مستقیماً روی خود داده پیمایش کن.</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">5. پیمایش <code>string</code> با <code>for</code></h2>

<p>همین مفهوم فقط مخصوص لیست نیست. یک <code>string</code> نیز از کاراکترهایی تشکیل شده که می‌توانیم آن‌ها را یکی‌یکی دریافت کنیم.</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">word = "Python"

for letter in word:
    print(letter)</div></div>

<p>در هر دور حلقه، یک کاراکتر در <code>letter</code> قرار می‌گیرد:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">P
y
t
h
o
n</div></div>

<p>پس تا اینجا یک مفهوم مشترک داریم:</p>

<div class="code-container"><span class="code-label">Concept</span><div class="code-block no-prompt">List
  ↓
عنصر به عنصر

String
  ↓
کاراکتر به کاراکتر

for
  ↓
هر مورد را دریافت کن و کد را اجرا کن</div></div>

<p>بنابراین <code>for</code> به یک نوع داده خاص محدود نیست؛ مهم این است که داده بتواند عناصرش را یکی‌یکی در اختیار حلقه قرار دهد.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">6. <code>for</code> یا <code>while</code>؟</h2>

<p>حالا تفاوت این دو حلقه را بهتر می‌توانیم درک کنیم.</p>

<p>اگر مسئله درباره <strong>پیمایش یک داده</strong> باشد، <code>for</code> معمولاً انتخاب طبیعی‌تری است:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">users = ["Ali", "Sara", "Reza"]

for user in users:
    print(user)</div></div>

<p>اما اگر ادامه تکرار به یک <strong>شرط یا وضعیت</strong> وابسته باشد، <code>while</code> مناسب‌تر است:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">password = ""

while password != "1234":
    password = input("Password: ")</div></div>

<p>اینجا تعداد دفعات تکرار را از قبل نمی‌دانیم. فقط می‌دانیم تا زمانی که رمز صحیح نشده باید ادامه دهیم.</p>

<div class="table-wrap"><table>
<thead>
<tr>
<th><code>for</code></th>
<th><code>while</code></th>
</tr>
</thead>
<tbody>
<tr>
<td>پیمایش داده‌ها</td>
<td>تکرار بر اساس شرط</td>
</tr>
<tr>
<td>برای هر عنصر...</td>
<td>تا زمانی که...</td>
</tr>
<tr>
<td>معمولاً مدیریت شمارنده لازم نیست</td>
<td>ممکن است نیاز به تغییر وضعیت داشته باشد</td>
</tr>
<tr>
<td><code>for x in items</code></td>
<td><code>while condition</code></td>
</tr>
</tbody>
</table></div>

<blockquote>
<strong>قانون ساده:</strong><br><br>
«برای هر...» → <code>for</code><br>
«تا زمانی که...» → <code>while</code>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">7. وقتی داده نداریم؛ <code>range()</code> وارد می‌شود</h2>

<p>تا اینجا همیشه یک داده داشتیم که می‌خواستیم روی آن حرکت کنیم؛ مثل یک <code>list</code> یا <code>string</code>.</p>

<p>اما گاهی مسئله این است:</p>

<blockquote>
<strong>می‌خواهم از 0 تا 4 حرکت کنم.</strong>
</blockquote>

<p>در این حالت می‌توانیم از <code>range()</code> استفاده کنیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for number in range(5):
    print(number)</div></div>

<p>خروجی:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">0
1
2
3
4</div></div>

<p><code>range(5)</code> یک دنباله عددی ایجاد می‌کند که از <code>0</code> شروع می‌شود و قبل از <code>5</code> متوقف می‌شود.</p>

<blockquote>
<strong>قانون اصلی <code>range()</code>:</strong><br>
شروع شامل می‌شود، پایان شامل نمی‌شود.
</blockquote>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">Concept</span><div class="code-block no-prompt">range(5)
↓
0, 1, 2, 3, 4</div></div>

<p>وقتی فقط یک عدد به <code>range()</code> می‌دهیم، آن عدد <code>stop</code> است و <code>start</code> به‌صورت پیش‌فرض <code>0</code> خواهد بود.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">8. <code>range(start, stop)</code>؛ مشخص کردن شروع و پایان</h2>

<p>اگر بخواهیم دنباله از عدد دیگری شروع شود، دو مقدار می‌دهیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for number in range(2, 6):
    print(number)</div></div>

<p>خروجی:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">2
3
4
5</div></div>

<p>اینجا:</p>

<ul>
<li><code>start = 2</code> → شامل می‌شود.</li>
<li><code>stop = 6</code> → شامل نمی‌شود.</li>
</ul>

<p>پس اگر بخواهیم اعداد 1 تا 5 را چاپ کنیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for number in range(1, 6):
    print(number)</div></div>

<p>دلیل استفاده از <code>6</code> این است که <code>stop</code> هرگز وارد دنباله نمی‌شود.</p>

<blockquote>
<strong>برای رسیدن به آخرین عدد موردنظر، <code>stop</code> را یک مرحله بعد از آن قرار بده.</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">9. <code>range(start, stop, step)</code>؛ کنترل فاصله حرکت</h2>

<p>گاهی نمی‌خواهیم هر بار فقط یک واحد جلو برویم. مثلاً می‌خواهیم اعداد زوج را چاپ کنیم.</p>

<p>در این حالت پارامتر سوم یعنی <code>step</code> را مشخص می‌کنیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for number in range(0, 10, 2):
    print(number)</div></div>

<p>خروجی:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">0
2
4
6
8</div></div>

<p>سه پارامتر <code>range()</code> را این‌طور بخوان:</p>

<div class="code-container"><span class="code-label">Concept</span><div class="code-block no-prompt">range(start, stop, step)
      ↓       ↓      ↓
    شروع    پایان   گام حرکت</div></div>

<p>در مثال بالا:</p>

<div class="table-wrap"><table>
<thead>
<tr>
<th>پارامتر</th>
<th>مقدار</th>
<th>معنی</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>start</code></td>
<td><code>0</code></td>
<td>از 0 شروع کن</td>
</tr>
<tr>
<td><code>stop</code></td>
<td><code>10</code></td>
<td>قبل از 10 متوقف شو</td>
</tr>
<tr>
<td><code>step</code></td>
<td><code>2</code></td>
<td>هر بار 2 واحد جلو برو</td>
</tr>
</tbody>
</table></div>

<p>پس حرکت به شکل زیر است:</p>

<div class="code-container"><span class="code-label">Concept</span><div class="code-block no-prompt">0 → 2 → 4 → 6 → 8 → 10</div></div>

<p>اما چون <code>10</code> همان <code>stop</code> است، در خروجی قرار نمی‌گیرد.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">10. حرکت معکوس؛ <code>step</code> منفی</h2>

<p>اگر بخواهیم از عدد بزرگ‌تر به سمت عدد کوچک‌تر حرکت کنیم، باید <code>step</code> را منفی کنیم.</p>

<p>مثلاً شمارش معکوس از 5 تا 1:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for number in range(5, 0, -1):
    print(number)</div></div>

<p>خروجی:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">5
4
3
2
1</div></div>

<p>در اینجا:</p>

<div class="code-container"><span class="code-label">Concept</span><div class="code-block no-prompt">start = 5
stop  = 0
step  = -1</div></div>

<p>حرکت به این شکل است:</p>

<div class="code-container"><span class="code-label">Concept</span><div class="code-block no-prompt">5 → 4 → 3 → 2 → 1 → 0</div></div>

<p>ولی <code>0</code> چاپ نمی‌شود، چون <code>stop</code> است.</p>

<blockquote>
<strong>اگر جهت حرکت رو به پایین است، <code>step</code> باید منفی باشد.</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">11. <code>range()</code> برای تعداد مشخصی تکرار</h2>

<p>تا اینجا از عددهای تولیدشده توسط <code>range()</code> استفاده می‌کردیم. اما گاهی خود عددها برای ما مهم نیستند و فقط می‌خواهیم یک کار تعداد مشخصی بار انجام شود.</p>

<p>مثلاً می‌خواهیم <code>Hello</code> را پنج بار چاپ کنیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for _ in range(5):
    print("Hello")</div></div>

<p>خروجی:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">Hello
Hello
Hello
Hello
Hello</div></div>

<p>اینجا مقدار <code>0</code> تا <code>4</code> برای ما اهمیتی ندارد. فقط تعداد تکرار مهم است؛ به همین دلیل از <code>_</code> استفاده کرده‌ایم.</p>

<blockquote>
<code>_</code> در این کاربرد یعنی: <strong>این مقدار را لازم ندارم.</strong>
</blockquote>

<p>پس این الگو را به خاطر بسپار:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for _ in range(n):
    do_something()</div></div>

<p>یعنی: «این کار را <code>n</code> بار انجام بده.»</p>

<hr class="lesson-divider">

<h2 class="lesson-title">12. یک نیاز جدید: Index را هم می‌خواهیم</h2>

<p>تا اینجا وقتی روی یک لیست حرکت می‌کردیم، فقط خود مقدار را دریافت می‌کردیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">names = ["Ali", "Sara", "Reza"]

for name in names:
    print(name)</div></div>

<p>اما فرض کن می‌خواهیم خروجی به شکل زیر باشد:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">0 Ali
1 Sara
2 Reza</div></div>

<p>حالا فقط مقدار کافی نیست؛ به <strong>Index</strong> نیز نیاز داریم.</p>

<p>می‌توانیم با روش قبلی و استفاده از <code>range()</code> این کار را انجام دهیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for i in range(len(names)):
    print(i, names[i])</div></div>

<p>این کد درست است، اما Python برای همین نیاز یک ابزار خواناتر دارد: <code>enumerate()</code>.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">13. <code>enumerate()</code>؛ وقتی Index و Value را با هم می‌خواهیم</h2>

<p><code>enumerate()</code> هنگام پیمایش، برای هر عنصر دو مقدار در اختیار ما قرار می‌دهد:</p>

<div class="code-container"><span class="code-label">Concept</span><div class="code-block no-prompt">Index + Value</div></div>

<p>بنابراین می‌توانیم بنویسیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">names = ["Ali", "Sara", "Reza"]

for index, name in enumerate(names):
    print(index, name)</div></div>

<p>خروجی:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">0 Ali
1 Sara
2 Reza</div></div>

<p>در هر دور حلقه:</p>

<div class="table-wrap"><table>
<thead>
<tr>
<th>مرحله</th>
<th><code>index</code></th>
<th><code>name</code></th>
</tr>
</thead>
<tbody>
<tr>
<td>۱</td>
<td><code>0</code></td>
<td><code>"Ali"</code></td>
</tr>
<tr>
<td>۲</td>
<td><code>1</code></td>
<td><code>"Sara"</code></td>
</tr>
<tr>
<td>۳</td>
<td><code>2</code></td>
<td><code>"Reza"</code></td>
</tr>
</tbody>
</table></div>

<p>پس الگوی اصلی <code>enumerate()</code> این است:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for index, value in enumerate(items):
    ...</div></div>

<blockquote>
<strong>فقط مقدار لازم داری؟</strong><br>
<code>for value in items</code><br><br>

<strong>Index و Value را با هم لازم داری؟</strong><br>
<code>for index, value in enumerate(items)</code>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">14. شروع شماره‌گذاری <code>enumerate()</code> از 1</h2>

<p>به‌صورت پیش‌فرض، <code>enumerate()</code> از <code>0</code> شروع می‌کند؛ چون Index لیست‌ها در Python از صفر است.</p>

<p>اما گاهی برای نمایش اطلاعات به کاربر می‌خواهیم شماره‌گذاری از <code>1</code> شروع شود.</p>

<p>در این حالت از <code>start=1</code> استفاده می‌کنیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">names = ["Ali", "Sara", "Reza"]

for index, name in enumerate(names, start=1):
    print(index, name)</div></div>

<p>خروجی:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">1 Ali
2 Sara
3 Reza</div></div>

<p>دقت کن:</p>

<blockquote>
<strong><code>start=1</code> Index واقعی لیست را تغییر نمی‌دهد.</strong><br>
فقط عددی را که <code>enumerate()</code> تولید می‌کند از 1 شروع می‌کند.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">15. حالا <code>for</code> را با <code>if</code> ترکیب کنیم</h2>

<p>تا اینجا یاد گرفتیم چگونه داده‌ها را یکی‌یکی دریافت کنیم. قدم بعدی این است که روی هر عنصر تصمیم بگیریم.</p>

<p>مثلاً می‌خواهیم فقط اعداد زوج یک لیست را چاپ کنیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">numbers = [1, 2, 3, 4, 5, 6]

for number in numbers:
    if number % 2 == 0:
        print(number)</div></div>

<p>نحوه اجرای برنامه:</p>

<ol>
<li><code>for</code> اولین عدد را دریافت می‌کند.</li>
<li><code>if</code> بررسی می‌کند که عدد زوج است یا نه.</li>
<li>اگر شرط درست باشد، <code>print()</code> اجرا می‌شود.</li>
<li>حلقه به سراغ عدد بعدی می‌رود.</li>
</ol>

<p>این الگو بسیار مهم است:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for item in items:
    if condition:
        do_something()</div></div>

<p>یعنی:</p>

<blockquote>
<strong>داده را یکی‌یکی دریافت کن، هر مورد را بررسی کن و فقط در صورت برقرار بودن شرط، کاری انجام بده.</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">16. یک مثال دیگر: جست‌وجو در String</h2>

<p>همین الگو را می‌توان روی رشته نیز استفاده کرد.</p>

<p>مثلاً می‌خواهیم حروف <code>a</code> موجود در کلمه <code>banana</code> را پیدا کنیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">word = "banana"

for letter in word:
    if letter == "a":
        print(letter)</div></div>

<p>در اینجا <code>for</code> کاراکترها را یکی‌یکی دریافت می‌کند و <code>if</code> بررسی می‌کند که کاراکتر فعلی برابر <code>"a"</code> هست یا نه.</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">a
a
a</div></div>

<p>این مثال نشان می‌دهد که <code>for</code> فقط برای «چاپ کردن» نیست؛ می‌توانیم روی هر عنصر یک عملیات، بررسی یا محاسبه انجام دهیم.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">17. یک نکته مهم: <code>list</code> یا <code>range()</code>؟</h2>

<p>حالا ممکن است این سؤال پیش بیاید که اگر هر دو را داخل <code>for</code> می‌نویسیم، چه تفاوتی دارند؟</p>

<p>این دو کد را مقایسه کن:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">numbers = [10, 20, 30]

for number in numbers:
    print(number)</div></div>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for number in range(3):
    print(number)</div></div>

<p>هر دو با <code>for</code> استفاده می‌شوند، اما هدفشان متفاوت است.</p>

<div class="table-wrap"><table>
<thead>
<tr>
<th>ابزار</th>
<th>هدف</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>list</code></td>
<td>پیمایش داده‌های واقعی که در اختیار داریم</td>
</tr>
<tr>
<td><code>range()</code></td>
<td>ساخت یک دنباله عددی برای پیمایش یا تعیین تعداد تکرار</td>
</tr>
</tbody>
</table></div>

<p>بنابراین اگر داده واقعی داری، معمولاً مستقیماً روی همان داده حرکت کن.</p>

<p>اگر به عددهای متوالی یا تعداد مشخصی تکرار نیاز داری، <code>range()</code> انتخاب مناسبی است.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">18. انتخاب ابزار مناسب؛ یک تصمیم ساده</h2>

<p>حالا تمام مفاهیم جلسه را می‌توانیم در یک مسیر تصمیم‌گیری ساده قرار دهیم:</p>

<div class="code-container"><span class="code-label">Decision</span><div class="code-block no-prompt">آیا می‌خواهم روی یک داده حرکت کنم؟
        │
        ├── بله
        │    │
        │    ├── فقط مقدار لازم دارم؟
        │    │       ↓
        │    │    for value in items
        │    │
        │    └── Index + Value لازم دارم؟
        │            ↓
        │      enumerate(items)
        │
        └── نه
             │
             └── به دنباله عددی یا تعداد مشخصی تکرار نیاز دارم؟
                         ↓
                      range()</div></div>

<p>و اگر مسئله اساساً می‌گوید «تا زمانی که یک شرط برقرار است»، به <code>while</code> فکر کن.</p>

<div class="table-wrap"><table>
<thead>
<tr>
<th>نیاز</th>
<th>الگوی مناسب</th>
</tr>
</thead>
<tbody>
<tr>
<td>پیمایش مقدارهای یک List</td>
<td><code>for item in items</code></td>
</tr>
<tr>
<td>پیمایش کاراکترهای String</td>
<td><code>for char in text</code></td>
</tr>
<tr>
<td>دنباله عددی</td>
<td><code>range()</code></td>
</tr>
<tr>
<td>تعداد مشخصی تکرار</td>
<td><code>for _ in range(n)</code></td>
</tr>
<tr>
<td>Index + Value</td>
<td><code>enumerate()</code></td>
</tr>
<tr>
<td>تکرار وابسته به شرط</td>
<td><code>while</code></td>
</tr>
</tbody>
</table></div>

<hr class="lesson-divider">

<h1 class="lesson-title section-scenario">سناریوی ترکیبی — نمایش نمرات دانش‌آموزان</h1>

<p>حالا می‌خواهیم تمام مفاهیم جلسه را در یک مسئله واقعی‌تر کنار هم قرار دهیم.</p>

<p>فرض کن نمرات چند دانش‌آموز را داریم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">scores = [18, 12, 20, 9, 15]</div></div>

<p>می‌خواهیم برای هر دانش‌آموز:</p>

<ol>
<li>شماره او را نمایش دهیم.</li>
<li>نمره او را نمایش دهیم.</li>
<li>مشخص کنیم قبول شده یا مردود.</li>
</ol>

<p>قانون قبولی:</p>

<blockquote>
نمره <code>&gt;= 10</code> → <strong>Pass</strong><br>
نمره <code>&lt; 10</code> → <strong>Fail</strong>
</blockquote>

<h3>مرحله ۱ — فقط نمره‌ها را پیمایش کنیم</h3>

<p>اول مسئله را ساده می‌کنیم. اگر فقط نمره‌ها را بخواهیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for score in scores:
    print(score)</div></div>

<p>این قسمت را بلدیم؛ <code>for</code> نمره‌ها را یکی‌یکی در <code>score</code> قرار می‌دهد.</p>

<h3>مرحله ۲ — شماره دانش‌آموز را هم اضافه کنیم</h3>

<p>حالا علاوه بر نمره، شماره هر دانش‌آموز را هم می‌خواهیم.</p>

<p>پس به <strong>Index + Value</strong> نیاز داریم و <code>enumerate()</code> انتخاب مناسبی است:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for index, score in enumerate(scores, start=1):
    print(index, score)</div></div>

<p>خروجی:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">1 18
2 12
3 20
4 9
5 15</div></div>

<p>با <code>start=1</code> شماره‌ای که برای نمایش می‌خواهیم از 1 شروع شده است.</p>

<h3>مرحله ۳ — وضعیت قبولی را مشخص کنیم</h3>

<p>حالا برای هر نمره باید تصمیم بگیریم. اینجا <code>if / else</code> وارد می‌شود:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for index, score in enumerate(scores, start=1):

    if score >= 10:
        result = "Pass"
    else:
        result = "Fail"

    print(index, score, result)</div></div>

<p>خروجی:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">1 18 Pass
2 12 Pass
3 20 Pass
4 9 Fail
5 15 Pass</div></div>

<p>دقت کن که مسئله را یک‌باره حل نکردیم. آن را مرحله‌به‌مرحله ساختیم:</p>

<div class="code-container"><span class="code-label">Concept</span><div class="code-block no-prompt">List
  ↓
for
  ↓
enumerate()
  ↓
if / else
  ↓
print()</div></div>

<p>این دقیقاً همان روشی است که در برنامه‌نویسی باید به آن عادت کنی: مسئله را به بخش‌های کوچک‌تر تقسیم کن و بعد مفاهیم مختلف را کنار هم قرار بده.</p>

<h3>تمرین سناریو 🧑‍💻</h3>

<p>لیست زیر را در نظر بگیر:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">scores = [7, 14, 19, 8, 11, 20]</div></div>

<p>برنامه‌ای بنویس که برای هر دانش‌آموز:</p>

<ul>
<li>شماره دانش‌آموز را از <code>1</code> نمایش دهد.</li>
<li>نمره را نمایش دهد.</li>
<li>اگر نمره <code>&gt;= 10</code> بود، <code>Pass</code> چاپ کند.</li>
<li>اگر نمره <code>&lt; 10</code> بود، <code>Fail</code> چاپ کند.</li>
</ul>

<p>قبل از دیدن راه‌حل، ابتدا خودت کد را بنویس.</p>

<h3>راه‌حل</h3>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">scores = [7, 14, 19, 8, 11, 20]

for index, score in enumerate(scores, start=1):

    if score >= 10:
        result = "Pass"
    else:
        result = "Fail"

    print(index, score, result)</div></div>

<p>خروجی:</p>

<div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">1 7 Fail
2 14 Pass
3 19 Pass
4 8 Fail
5 11 Pass
6 20 Pass</div></div>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>هر سؤال را پاسخ بده و سپس گزینه را انتخاب کن تا پاسخ و توضیح نمایش داده شود.</p>

<div class="quiz-card">
<p>❓ سؤال ۱ — مفهومی: کدام جمله بهترین توصیف برای <code>for</code> است؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) تا زمانی که یک شرط برقرار است، تکرار کن</button>
<button onclick="selectOption(this)">ب) برای هر عنصر یک کار مشخص انجام بده</button>
<button onclick="selectOption(this)">ج) فقط برای کار با عددها استفاده می‌شود</button>
<button onclick="selectOption(this)">د) برای تعریف تابع استفاده می‌شود</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>for</code> برای پیمایش داده‌ها و اجرای کد برای هر عنصر مناسب است.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۲ — خروجی: خروجی کد زیر چیست؟<br><code>for i in range(5):<br>    print(i)</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>1<br>2<br>3<br>4<br>5</code></button>
<button onclick="selectOption(this)">ب) <code>0<br>1<br>2<br>3<br>4</code></button>
<button onclick="selectOption(this)">ج) <code>0<br>1<br>2<br>3<br>4<br>5</code></button>
<button onclick="selectOption(this)">د) فقط <code>5</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>range(5)</code> از 0 شروع می‌شود و 5 را شامل نمی‌کند.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۳ — <code>range()</code>: کدام گزینه اعداد زوج 2 تا 8 را تولید می‌کند؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>range(2, 8, 2)</code></button>
<button onclick="selectOption(this)">ب) <code>range(2, 9, 2)</code></button>
<button onclick="selectOption(this)">ج) <code>range(0, 8, 2)</code></button>
<button onclick="selectOption(this)">د) <code>range(2, 10)</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>چون <code>stop</code> شامل نمی‌شود، برای رسیدن به 8 باید <code>stop=9</code> باشد.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۴ — تشخیص منطق: کدام گزینه اعداد 5 تا 1 را چاپ می‌کند؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>range(5, 0)</code></button>
<button onclick="selectOption(this)">ب) <code>range(5, 1)</code></button>
<button onclick="selectOption(this)">ج) <code>range(5, 0, -1)</code></button>
<button onclick="selectOption(this)">د) <code>range(0, 5, -1)</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>برای حرکت از عدد بزرگ‌تر به کوچک‌تر باید <code>step</code> منفی باشد.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۵ — <code>enumerate()</code>: خروجی کد زیر چیست؟<br><code>names = ["Ali", "Sara"]<br>for index, name in enumerate(names):<br>    print(index, name)</code></p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>1 Ali<br>2 Sara</code></button>
<button onclick="selectOption(this)">ب) <code>0 Ali<br>1 Sara</code></button>
<button onclick="selectOption(this)">ج) <code>Ali 0<br>Sara 1</code></button>
<button onclick="selectOption(this)">د) فقط نام‌ها چاپ می‌شوند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>enumerate()</code> به‌صورت پیش‌فرض شماره‌گذاری را از 0 شروع می‌کند و Index و Value را به همین ترتیب می‌دهد.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۶ — اگر فقط مقدارهای یک لیست را بخواهیم، کدام الگو مناسب‌تر است؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>for item in items:</code></button>
<button onclick="selectOption(this)">ب) <code>for i in range(len(items)):</code></button>
<button onclick="selectOption(this)">ج) <code>enumerate(items, start=1)</code></button>
<button onclick="selectOption(this)">د) <code>while items:</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: الف</strong><br>وقتی فقط Value لازم است، مستقیماً روی داده پیمایش می‌کنیم و نیازی به Index نداریم.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۷ — سناریویی: برای نمایش شماره و مقدار هر عنصر یک لیست، کدام گزینه مناسب‌تر است؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>for value in items:</code></button>
<button onclick="selectOption(this)">ب) <code>for i in range(len(items)):</code></button>
<button onclick="selectOption(this)">ج) <code>for index, value in enumerate(items):</code></button>
<button onclick="selectOption(this)">د) <code>while items:</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>وقتی هم Index و هم Value لازم داریم، <code>enumerate()</code> مستقیم‌ترین و خواناترین انتخاب است.</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی جلسه</h2>

<p>در این جلسه مسیر یادگیری را از خود مفهوم تکرار شروع کردیم و به انتخاب ابزار مناسب رسیدیم.</p>

<p>اگر یک داده داشته باشیم و بخواهیم روی عناصر آن یکی‌یکی حرکت کنیم، از <code>for</code> استفاده می‌کنیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for value in items:
    print(value)</div></div>

<p>اگر به یک دنباله عددی نیاز داشته باشیم، <code>range()</code> را در اختیار <code>for</code> قرار می‌دهیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for number in range(1, 6):
    print(number)</div></div>

<p>در <code>range()</code> همیشه به یاد داشته باش:</p>

<blockquote>
<strong><code>start</code> شامل می‌شود، اما <code>stop</code> شامل نمی‌شود.</strong>
</blockquote>

<p>اگر فقط تعداد دفعات تکرار مهم باشد و خود عدد را لازم نداشته باشیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for _ in range(5):
    print("Hello")</div></div>

<p>و اگر هنگام پیمایش هم Index و هم Value را بخواهیم:</p>

<div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">for index, value in enumerate(items):
    print(index, value)</div></div>


<p>مهم‌ترین نکته این جلسه این نیست که چند Syntax را حفظ کنی؛ بلکه باید بتوانی از روی صورت مسئله تشخیص بدهی که <strong>چه نوع تکراری لازم داری و چه ابزاری برای آن مناسب‌تر است.</strong></p>

<p>در جلسه بعد سراغ کنترل دقیق‌تر حلقه‌ها می‌رویم: <strong><code>break</code>، <code>continue</code>، <code>pass</code>، حلقه‌های تو‌در‌تو و <code>zip()</code></strong>؛ یعنی یاد می‌گیریم چگونه اجرای حلقه را کنترل کنیم و چند داده را هم‌زمان پیمایش کنیم.</p>