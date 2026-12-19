<div class="section-header">
    <div class="section-badge">۱۱</div>
    <div>
        <h1>Lambda، map()، filter() و sorted()</h1>
        <div class="meta">فصل ۱۱ · بخش ۲ از ۲</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه می‌توانی:</p>
<ol>
<li>مفهوم <strong>Lambda Function</strong> را درک کنی.</li>
<li>برای عملیات‌های ساده از <code>lambda</code> استفاده کنی.</li>
<li>با <code>map()</code> روی عناصر یک Collection پردازش انجام دهی.</li>
<li>با <code>filter()</code> عناصر موردنظر را بر اساس شرط انتخاب کنی.</li>
<li>با <code>sorted()</code> داده‌ها را مرتب کنی.</li>
<li>ارتباط بین <code>lambda</code>، <code>map()</code>، <code>filter()</code> و <code>sorted()</code> را درک کنی.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">معرفی جلسه</h2>

<p>
در جلسه قبل با <strong>Comprehension</strong> یاد گرفتیم که چگونه روی داده‌ها حرکت کنیم،
آن‌ها را پردازش یا فیلتر کنیم و یک Collection جدید بسازیم.
</p>

<p>
حالا می‌خواهیم چند ابزار دیگر Python را یاد بگیریم که برای
<strong>پردازش، انتخاب و مرتب‌سازی داده‌ها</strong> کاربرد زیادی دارند.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>ابزار</th>
<th>کار اصلی</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>lambda</code></td>
<td>ساخت یک Function ساده و کوتاه</td>
</tr>
<tr>
<td><code>map()</code></td>
<td>اجرای یک Function روی عناصر</td>
</tr>
<tr>
<td><code>filter()</code></td>
<td>انتخاب عناصر بر اساس شرط</td>
</tr>
<tr>
<td><code>sorted()</code></td>
<td>مرتب‌سازی داده‌ها</td>
</tr>
</tbody>
</table>
</div>

<p>
این ابزارها مستقل از مطالب قبلی نیستند؛ بلکه روی مفاهیمی که تا اینجا یاد گرفته‌ایم،
به‌خصوص <strong>Function، Loop و Collection</strong> ساخته شده‌اند.
</p>

<p>
برای همین بهتر است آن‌ها را به صورت یک زنجیره یاد بگیریم:
ابتدا یک Function ساده می‌سازیم، سپس آن را برای پردازش یا انتخاب داده‌ها استفاده می‌کنیم
و در پایان می‌توانیم نتیجه را مرتب کنیم.
</p>

<div class="code-container">
<span class="code-label">مسیر جلسه</span>
<div class="code-block no-prompt">lambda
   ↓
Function ساده
   ↓
map() / filter()
   ↓
پردازش یا انتخاب داده
   ↓
sorted()
   ↓
مرتب‌سازی نتیجه</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">1. Lambda چیست؟</h2>

<p>
در فصل ۱۰ یاد گرفتیم برای ساخت Function از <code>def</code> استفاده کنیم.
مثلاً برای محاسبه مربع یک عدد:
</p>

<div class="code-container">
<span class="code-label">Function معمولی</span>
<div class="code-block no-prompt">def square(x):
    return x ** 2

print(square(5))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">25</div>
</div>

<p>
اگر Function ما خیلی ساده باشد، می‌توانیم آن را با <strong>lambda</strong> کوتاه‌تر بنویسیم:
</p>

<div class="code-container">
<span class="code-label">Lambda</span>
<div class="code-block no-prompt">square = lambda x: x ** 2

print(square(5))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">25</div>
</div>

<p>
هر دو Function یک کار انجام می‌دهند؛ تفاوت اصلی در شکل نوشتن آن‌هاست.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>روش</th>
<th>مناسب برای</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>def</code></td>
<td>Functionهای معمولی، چندخطی و قابل استفاده مجدد</td>
</tr>
<tr>
<td><code>lambda</code></td>
<td>Functionهای بسیار ساده و کوتاه</td>
</tr>
</tbody>
</table>
</div>

<div class="lesson-important">
<strong>نکته:</strong>
Lambda جایگزین همه Functionها نیست؛ زمانی استفاده می‌شود که عملیات موردنظر ساده و کوتاه باشد.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">2. ساختار Lambda</h2>

<p>
ساختار کلی Lambda به شکل زیر است:
</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">lambda parameters: expression</div>
</div>

<p>
مثلاً یک Lambda برای جمع دو عدد:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">add = lambda a, b: a + b

print(add(3, 4))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">7</div>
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
<td><code>a, b</code></td>
<td>پارامترها</td>
</tr>
<tr>
<td><code>a + b</code></td>
<td>Expression و نتیجه Function</td>
</tr>
</tbody>
</table>
</div>

<p>
در Lambda معمولاً <code>return</code> نمی‌نویسیم؛ نتیجه همان <strong>expression</strong> است.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">3. چرا Lambda در کنار map() و filter() استفاده می‌شود؟</h2>

<p>
یکی از کاربردهای مهم Lambda زمانی است که بخواهیم یک Function کوچک را
مستقیماً به ابزار دیگری بدهیم.
</p>

<p>
مثلاً اگر فقط بخواهیم هر عدد را دو برابر کنیم، لازم نیست حتماً یک Function جدا با
<code>def</code> بنویسیم. می‌توانیم همان عملیات ساده را با Lambda مشخص کنیم.
</p>

<div class="code-container">
<span class="code-label">ایده اصلی</span>
<div class="code-block no-prompt">داده‌ها
   ↓
Function کوچک
   ↓
پردازش یا انتخاب
   ↓
نتیجه</div>
</div>

<p>
اینجا Lambda خودش ابزار پردازش نیست؛
<strong>فقط Function کوچکی است که مشخص می‌کند روی هر داده چه کاری انجام شود.</strong>
</p>

<p>
حالا ببینیم <code>map()</code> چگونه از این Function استفاده می‌کند.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">4. map()؛ پردازش عناصر</h2>

<p>
فرض کنیم یک List از اعداد داریم و می‌خواهیم همه آن‌ها را دو برابر کنیم.
با Loop معمولی می‌توانیم بنویسیم:
</p>

<div class="code-container">
<span class="code-label">Loop معمولی</span>
<div class="code-block no-prompt">numbers = [1, 2, 3, 4]

result = []

for number in numbers:
    result.append(number * 2)

print(result)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">[2, 4, 6, 8]</div>
</div>

<p>
اگر هدف ما این باشد که یک عملیات مشخص را روی <strong>تمام عناصر</strong> انجام دهیم،
می‌توانیم از <code>map()</code> استفاده کنیم.
</p>

<div class="code-container">
<span class="code-label">map() + lambda</span>
<div class="code-block no-prompt">numbers = [1, 2, 3, 4]

result = map(lambda x: x * 2, numbers)

print(list(result))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">[2, 4, 6, 8]</div>
</div>

<p>
ایده <code>map()</code> ساده است:
<strong>یک Function را روی تک‌تک عناصر اجرا می‌کند.</strong>
</p>

<div class="code-container">
<span class="code-label">مدل ذهنی</span>
<div class="code-block no-prompt">[1, 2, 3, 4]
      ↓
lambda x: x * 2
      ↓
[2, 4, 6, 8]</div>
</div>

<div class="lesson-important">
<strong>حفظ کن:</strong>
<code>map()</code> یعنی «روی همه عناصر این عملیات را انجام بده».
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">5. map() با Function معمولی</h2>

<p>
برای استفاده از <code>map()</code> مجبور نیستیم از Lambda استفاده کنیم.
یک Function معمولی هم می‌تواند به <code>map()</code> داده شود.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">def square(x):
    return x ** 2

numbers = [1, 2, 3, 4]

result = map(square, numbers)

print(list(result))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">[1, 4, 9, 16]</div>
</div>

<p>
پس ارتباط این دو را به خاطر بسپار:
<strong>Lambda یا Function معمولی → به عنوان عملیات → map()</strong>.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">6. filter()؛ انتخاب عناصر</h2>

<p>
گاهی هدف ما تغییر همه عناصر نیست؛ بلکه می‌خواهیم فقط بعضی از آن‌ها را نگه داریم.
اینجاست که <strong>filter()</strong> کاربرد دارد.
</p>

<p>
مثلاً می‌خواهیم فقط اعداد زوج را از یک List انتخاب کنیم:
</p>

<div class="code-container">
<span class="code-label">filter() + lambda</span>
<div class="code-block no-prompt">numbers = [1, 2, 3, 4, 5, 6]

result = filter(lambda x: x % 2 == 0, numbers)

print(list(result))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">[2, 4, 6]</div>
</div>

<p>
در <code>filter()</code>، Function باید یک <strong>شرط</strong> را بررسی کند.
اگر نتیجه برای یک عنصر <code>True</code> باشد، آن عنصر نگه داشته می‌شود.
</p>

<div class="code-container">
<span class="code-label">مدل ذهنی</span>
<div class="code-block no-prompt">داده
  ↓
شرط
  ↓
True  → نگه دار
False → رد کن</div>
</div>

<div class="lesson-important">
<strong>حفظ کن:</strong>
<code>filter()</code> یعنی «فقط عناصر موردنظر را نگه دار».
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">7. تفاوت map() و filter()</h2>

<p>
حالا تفاوت این دو ابزار بسیار ساده می‌شود:
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>ابزار</th>
<th>سؤال اصلی</th>
<th>کار</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>map()</code></td>
<td>با هر عنصر چه کاری انجام بدهم؟</td>
<td>پردازش یا تبدیل عناصر</td>
</tr>
<tr>
<td><code>filter()</code></td>
<td>کدام عناصر را نگه دارم؟</td>
<td>انتخاب عناصر</td>
</tr>
</tbody>
</table>
</div>

<div class="code-container">
<span class="code-label">map()</span>
<div class="code-block no-prompt">numbers = [1, 2, 3]

result = list(map(lambda x: x * 10, numbers))

# [10, 20, 30]</div>
</div>

<div class="code-container">
<span class="code-label">filter()</span>
<div class="code-block no-prompt">numbers = [1, 2, 3]

result = list(filter(lambda x: x > 1, numbers))

# [2, 3]</div>
</div>

<div class="lesson-important">
<strong>یک راه ساده برای حفظ کردن:</strong>
<br><br>
<code>map()</code> → «تغییر بده»
&nbsp;&nbsp;&nbsp;&nbsp;
<code>filter()</code> → «انتخاب کن»
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">8. sorted()؛ مرتب‌سازی داده‌ها</h2>

<p>
ابزار بعدی <strong>sorted()</strong> است.
از آن برای مرتب‌سازی داده‌ها استفاده می‌کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">numbers = [5, 2, 8, 1, 3]

result = sorted(numbers)

print(result)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">[1, 2, 3, 5, 8]</div>
</div>

<p>
به صورت پیش‌فرض، <code>sorted()</code> داده‌ها را به صورت <strong>صعودی</strong> مرتب می‌کند.
</p>

<p>
برای مرتب‌سازی نزولی از <code>reverse=True</code> استفاده می‌کنیم:
</p>

<div class="code-container">
<span class="code-label">نزولی</span>
<div class="code-block no-prompt">numbers = [5, 2, 8, 1, 3]

result = sorted(numbers, reverse=True)

print(result)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">[8, 5, 3, 2, 1]</div>
</div>

<div class="lesson-important">
<strong>نکته:</strong>
<code>sorted()</code> یک Function داخلی Python است و یک نتیجه مرتب‌شده برمی‌گرداند.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">9. مرتب‌سازی با key</h2>

<p>
گاهی نمی‌خواهیم داده‌ها بر اساس مقدار مستقیم خودشان مرتب شوند؛
بلکه می‌خواهیم یک ویژگی از آن‌ها معیار مرتب‌سازی باشد.
</p>

<p>
مثلاً می‌توانیم کلمات را بر اساس طول آن‌ها مرتب کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">words = ["Python", "AI", "Code", "Programming"]

result = sorted(words, key=len)

print(result)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">['AI', 'Code', 'Python', 'Programming']</div>
</div>

<p>
اینجا <code>key=len</code> یعنی:
<strong>طول هر کلمه معیار مرتب‌سازی باشد.</strong>
</p>

<p>
برای معیارهای خاص‌تر می‌توانیم یک Lambda به <code>key</code> بدهیم.
مثلاً مرتب‌سازی اعداد بر اساس فاصله آن‌ها از صفر:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">numbers = [-5, 2, -1, 4]

result = sorted(numbers, key=lambda x: abs(x))

print(result)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">[-1, 2, 4, -5]</div>
</div>

<p>
در اینجا <code>lambda x: abs(x)</code> معیار مرتب‌سازی را مشخص می‌کند؛
یعنی Python اعداد را بر اساس مقدار مطلق آن‌ها مرتب می‌کند.
</p>

<div class="lesson-important">
<strong>نکته مهم:</strong>
Lambda در اینجا خودش مرتب‌سازی نمی‌کند؛ فقط به <code>sorted()</code> می‌گوید
«برای مقایسه، از این مقدار استفاده کن».
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">10. ترکیب filter() و sorted()</h2>

<p>
حالا ابزارها را به صورت یک مسئله واقعی‌تر کنار هم قرار دهیم.
فرض کنیم Listای از نمره‌ها داریم و می‌خواهیم:
<strong>ابتدا نمره‌های قبولی را انتخاب کنیم و سپس آن‌ها را از بیشترین به کمترین مرتب کنیم.</strong>
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">scores = [12, 8, 19, 15, 7, 17]

passed = filter(lambda x: x >= 10, scores)

result = sorted(passed, reverse=True)

print(result)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">[19, 17, 15, 12]</div>
</div>

<p>
مراحل کار را این‌طور ببین:
</p>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">scores
   ↓
filter()
   ↓
فقط نمره‌های ≥ 10
   ↓
sorted(reverse=True)
   ↓
مرتب‌سازی نزولی
   ↓
[19, 17, 15, 12]</div>
</div>

<p>
این یک الگوی مهم در کار با داده‌هاست:
<strong>ابتدا داده‌های موردنظر را انتخاب می‌کنیم، سپس نتیجه را پردازش یا مرتب می‌کنیم.</strong>
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">11. sorted() با Dictionary</h2>

<p>
این ابزارها فقط برای Listهای ساده نیستند.
می‌توانیم با داده‌های ساختاریافته‌تر نیز از آن‌ها استفاده کنیم.
</p>

<p>
مثلاً اطلاعات چند دانش‌آموز را به صورت Listای از Dictionaryها داریم:
</p>

<div class="code-container">
<span class="code-label">داده</span>
<div class="code-block no-prompt">students = [
    {"name": "Ali", "score": 18},
    {"name": "Sara", "score": 12},
    {"name": "Reza", "score": 19}
]</div>
</div>

<p>
حالا می‌خواهیم دانش‌آموزان را بر اساس نمره، از بیشترین به کمترین مرتب کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">result = sorted(
    students,
    key=lambda student: student["score"],
    reverse=True
)

print(result)</div>
</div>

<p>
در اینجا Lambda مقدار <code>score</code> هر Dictionary را برمی‌گرداند
تا <code>sorted()</code> از آن به عنوان معیار مرتب‌سازی استفاده کند.
</p>

<div class="lesson-important">
<strong>مدل ذهنی:</strong>
<code>sorted()</code> → مرتب‌سازی را انجام می‌دهد
<br>
<code>key</code> → معیار مرتب‌سازی را مشخص می‌کند
<br>
<code>lambda</code> → مشخص می‌کند این معیار را از کجا به دست بیاوریم
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">12. Comprehension یا map() و filter()؟</h2>

<p>
در جلسه قبل با <strong>Comprehension</strong> یاد گرفتیم که چگونه Collection جدید بسازیم.
حالا ممکن است بپرسی: «پس چه زمانی از Comprehension استفاده کنیم و چه زمانی از
<code>map()</code> یا <code>filter()</code>؟»
</p>

<p>
هر دو روش می‌توانند برای بعضی مسائل مشابه استفاده شوند.
انتخاب بهتر به خوانایی و نوع مسئله بستگی دارد.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>نیاز</th>
<th>انتخاب مناسب</th>
</tr>
</thead>
<tbody>
<tr>
<td>ساخت Collection جدید با منطق ساده</td>
<td><strong>Comprehension</strong></td>
</tr>
<tr>
<td>اجرای یک Function روی همه عناصر</td>
<td><strong>map()</strong></td>
</tr>
<tr>
<td>انتخاب عناصر بر اساس شرط</td>
<td><strong>filter()</strong></td>
</tr>
<tr>
<td>مرتب‌سازی داده‌ها</td>
<td><strong>sorted()</strong></td>
</tr>
<tr>
<td>Function بسیار ساده و کوتاه</td>
<td><strong>lambda</strong></td>
</tr>
</tbody>
</table>
</div>

<p>
مثلاً برای دو برابر کردن اعداد، هر دو روش زیر می‌توانند مناسب باشند:
</p>

<div class="code-container">
<span class="code-label">Comprehension</span>
<div class="code-block no-prompt">numbers = [1, 2, 3]

result = [x * 2 for x in numbers]</div>
</div>

<div class="code-container">
<span class="code-label">map()</span>
<div class="code-block no-prompt">numbers = [1, 2, 3]

result = list(map(lambda x: x * 2, numbers))</div>
</div>

<p>
هر دو کد نتیجه یکسانی دارند. در چنین شرایطی مهم است روشی را انتخاب کنیم
که برای خواننده واضح‌تر باشد.
</p>

<div class="lesson-important">
<strong>قانون مهم:</strong>
کوتاه‌تر بودن کد همیشه به معنی بهتر بودن آن نیست؛
<strong>خوانایی و ساده بودن منطق</strong> اهمیت بیشتری دارد.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">13. انتخاب ابزار مناسب</h2>

<p>
حالا می‌توانیم کل جلسه را در چند سؤال ساده خلاصه کنیم.
وقتی با یک Collection روبه‌رو شدی، ابتدا ببین هدفت چیست:
</p>

<div class="code-container">
<span class="code-label">تصمیم‌گیری سریع</span>
<div class="code-block no-prompt">Function خیلی ساده می‌خواهم؟
        ↓
      lambda

می‌خواهم روی همه عناصر کاری انجام دهم؟
        ↓
       map()

می‌خواهم فقط بعضی عناصر را نگه دارم؟
        ↓
      filter()

می‌خواهم داده‌ها را مرتب کنم؟
        ↓
     sorted()

می‌خواهم یک Collection جدید با منطق ساده بسازم؟
        ↓
   Comprehension</div>
</div>

<p>
این ابزارها رقیب یکدیگر نیستند؛ هرکدام برای یک نوع مسئله مناسب‌تر هستند
و گاهی می‌توان آن‌ها را در کنار هم استفاده کرد.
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
<code>square = lambda x: x ** 2</code>
<br>
<code>print(square(4))</code>
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>4</code></button>
<button onclick="selectOption(this)">ب) <code>8</code></button>
<button onclick="selectOption(this)">ج) <code>16</code></button>
<button onclick="selectOption(this)">د) <code>20</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
Lambda مقدار <code>x</code> را به توان ۲ می‌رساند؛ بنابراین <code>4 ** 2</code> برابر ۱۶ است.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۲ — <code>map()</code> معمولاً برای چه کاری استفاده می‌شود؟
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) مرتب‌سازی داده‌ها</button>
<button onclick="selectOption(this)">ب) اجرای یک عملیات روی عناصر</button>
<button onclick="selectOption(this)">ج) حذف همه داده‌ها</button>
<button onclick="selectOption(this)">د) تعریف Class</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
<code>map()</code> یک Function را روی عناصر داده اجرا می‌کند.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۳ — خروجی کد زیر چیست؟
<br>
<code>numbers = [1, 2, 3, 4]</code>
<br>
<code>result = list(filter(lambda x: x % 2 == 0, numbers))</code>
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>[1, 3]</code></button>
<button onclick="selectOption(this)">ب) <code>[2, 4]</code></button>
<button onclick="selectOption(this)">ج) <code>[0, 2, 4]</code></button>
<button onclick="selectOption(this)">د) <code>[1, 2, 3, 4]</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
شرط Lambda فقط اعداد زوج را نگه می‌دارد.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۴ — خروجی کد زیر چیست؟
<br>
<code>numbers = [5, 2, 8, 1]</code>
<br>
<code>print(sorted(numbers))</code>
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>[8, 5, 2, 1]</code></button>
<button onclick="selectOption(this)">ب) <code>[1, 2, 5, 8]</code></button>
<button onclick="selectOption(this)">ج) <code>[5, 2, 8, 1]</code></button>
<button onclick="selectOption(this)">د) <code>1</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
<code>sorted()</code> به صورت پیش‌فرض داده‌ها را به شکل صعودی مرتب می‌کند.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۵ — تفاوت اصلی <code>map()</code> و <code>filter()</code> چیست؟
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) map مرتب می‌کند و filter حذف می‌کند</button>
<button onclick="selectOption(this)">ب) map پردازش می‌کند و filter انتخاب می‌کند</button>
<button onclick="selectOption(this)">ج) هر دو فقط برای مرتب‌سازی هستند</button>
<button onclick="selectOption(this)">د) هیچ تفاوتی ندارند</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
<code>map()</code> روی عناصر عملیات انجام می‌دهد؛ <code>filter()</code> عناصر موردنظر را انتخاب می‌کند.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۶ — در کد زیر <code>key</code> چه کاری انجام می‌دهد؟
<br>
<code>words = ["Python", "AI", "Code"]</code>
<br>
<code>sorted(words, key=len)</code>
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) تعداد کلمات را مشخص می‌کند</button>
<button onclick="selectOption(this)">ب) معیار مرتب‌سازی را مشخص می‌کند</button>
<button onclick="selectOption(this)">ج) کلمات را حذف می‌کند</button>
<button onclick="selectOption(this)">د) List را به Set تبدیل می‌کند</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
<code>key=len</code> یعنی طول هر کلمه معیار مرتب‌سازی باشد.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۷ — کدام گزینه برای یک عملیات بسیار ساده مناسب‌تر است؟
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>lambda x: x * 2</code></button>
<button onclick="selectOption(this)">ب) ساخت یک Class کامل</button>
<button onclick="selectOption(this)">ج) استفاده از چند حلقه تو در تو</button>
<button onclick="selectOption(this)">د) استفاده از یک Function چندین صفحه‌ای</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: الف</strong>
<br>
Lambda برای Functionهای بسیار ساده و کوتاه مناسب است.
</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی جلسه</h2>

<p>
در این جلسه یاد گرفتیم چگونه با چند ابزار مهم Python، داده‌ها را
<strong>پردازش، انتخاب و مرتب</strong> کنیم.
نقطه شروع این ابزارها <strong>Function</strong> است و برای عملیات‌های بسیار ساده می‌توانیم
از <code>lambda</code> استفاده کنیم.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>ابزار</th>
<th>مدل ذهنی</th>
<th>کار اصلی</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>lambda</code></td>
<td>«این کار ساده را انجام بده»</td>
<td>ساخت Function کوتاه</td>
</tr>
<tr>
<td><code>map()</code></td>
<td>«روی همه انجام بده»</td>
<td>پردازش یا تبدیل عناصر</td>
</tr>
<tr>
<td><code>filter()</code></td>
<td>«فقط این‌ها را نگه دار»</td>
<td>انتخاب عناصر بر اساس شرط</td>
</tr>
<tr>
<td><code>sorted()</code></td>
<td>«این‌ها را مرتب کن»</td>
<td>مرتب‌سازی داده‌ها</td>
</tr>
<tr>
<td><code>key</code></td>
<td>«بر اساس این معیار مرتب کن»</td>
<td>تعیین معیار مرتب‌سازی</td>
</tr>
</tbody>
</table>
</div>

<div class="code-container">
<span class="code-label">مدل ذهنی نهایی</span>
<div class="code-block no-prompt">Function ساده
      ↓
    lambda
      ↓
 ┌───────────┐
 ↓           ↓
map()     filter()
 ↓           ↓
پردازش      انتخاب
 └──────┬────┘
        ↓
    sorted()
        ↓
   مرتب‌سازی</div>
</div>

<p>
پس اگر بخواهیم خیلی ساده به خاطر بسپاریم:
</p>

<div class="lesson-important">
<strong>
<code>lambda</code> → Function ساده
<br><br>
<code>map()</code> → پردازش همه عناصر
<br><br>
<code>filter()</code> → انتخاب عناصر
<br><br>
<code>sorted()</code> → مرتب‌سازی
</strong>
</div>

<p>
در کنار این ابزارها، <strong>Comprehension</strong> که در بخش قبل یاد گرفتیم نیز
برای ساخت Collectionهای جدید با منطق ساده بسیار کاربردی است.
در عمل، انتخاب ابزار مناسب به <strong>نوع مسئله و خوانایی کد</strong> بستگی دارد.
</p>

<p>
با پایان فصل ۱۱، اکنون مجموعه‌ای از ابزارهای مهم برای کار با
<strong>Collectionها و پردازش داده‌ها</strong> در اختیار داری.
در <strong>فصل ۱۲ — Modules & Packages</strong> یاد می‌گیریم چگونه کدها را
در Module و Package سازمان‌دهی کنیم و از کدها و کتابخانه‌های آماده استفاده کنیم.
</p>