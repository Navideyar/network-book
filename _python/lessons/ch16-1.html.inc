<div class="section-header"> <div class="section-badge">۱۶</div> <div> <h1>آشنایی با Regular Expression و Regex در Python</h1> <div class="meta">فصل ۱۶ · بخش ۱ از ۲</div> </div>

</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
<li>بدانی Regex چیست و چه مشکلی را حل می‌کند.</li>
<li>مفهوم Pattern را به زبان ساده درک کنی.</li>
<li>بدانی چرا در Regex معمولاً از Raw String مثل <code>r"d+"</code> استفاده می‌کنیم.</li>
<li>ماژول <code>re</code> را وارد و استفاده کنی.</li>
<li>با <code>re.search()</code> یک Pattern را در متن جستجو کنی.</li>
<li>نتیجه جستجو و <code>group()</code> را درک کنی.</li>
<li>با <code>d</code>، <code>w</code>، <code>s</code> و <code>.</code> آشنا شوی.</li>
<li>با Quantifierهای <code>+</code>، <code>*</code>، <code>?</code> و <code>{}</code> کار کنی.</li>
<li>با Character Class مانند <code>[abc]</code> و <code>[0-9]</code> کار کنی.</li>
<li>یک Pattern ساده را از چند قسمت کوچک بسازی.</li>
<li>تفاوت <code>re.search()</code> و <code>re.match()</code> را بفهمی.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">معرفی جلسه</h2>

<p>
تا اینجا برای کار با متن در Python با Stringها و متدهایی مثل <code>find()</code>
و عملگر <code>in</code> آشنا شده‌ایم.
</p>

<p>
این ابزارها زمانی بسیار مناسب هستند که بدانیم دقیقاً دنبال چه متنی هستیم.
مثلاً:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">text = "I love Python"

print("Python" in text)</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True</div>
</div>

<p>
اما همیشه دنبال یک متن دقیق نیستیم.
گاهی می‌خواهیم چیزی را پیدا کنیم که <strong>شکل مشخصی</strong> دارد.
</p>

<p>
مثلاً در متن زیر:
</p>

<div class="code-container">
<span class="code-label">Text</span>
<div class="code-block no-prompt">Ali is 20 and Sara is 22.</div>
</div>

<p>
ممکن است بخواهیم <strong>همه عددها</strong> را پیدا کنیم.
اینجا مسئله دیگر «پیدا کردن عدد 20» نیست؛
مسئله این است که بگوییم:
<strong>هر عددی که از یک یا چند رقم تشکیل شده است.</strong>
</p>

<p>
برای تعریف چنین الگوهایی از <strong>Regular Expression</strong> یا همان <strong>Regex</strong> استفاده می‌کنیم.
</p>

<div class="code-container">
<span class="code-label">مدل ذهنی</span>
<div class="code-block no-prompt">دنبال یک متن دقیق هستیم
        ↓
جستجوی معمولی

دنبال یک الگو هستیم
↓
Regex</div>

</div>

<hr class="lesson-divider">

<h2 class="lesson-title">1. Regex و Pattern چیست؟</h2>

<p>
<strong>Regex</strong> مخفف <strong>Regular Expression</strong> است.
Regex روشی برای تعریف یک <strong>Pattern</strong> یا الگو است تا بتوانیم
بخش‌هایی از متن را بر اساس آن الگو پیدا یا بررسی کنیم.
</p>

<p>
پس قبل از هر چیز باید مفهوم <strong>Pattern</strong> را بفهمیم.
</p>

<p>
Pattern یعنی:
<strong>قانونی که مشخص می‌کند دنبال چه شکلی از متن هستیم.</strong>
</p>

<p>
مثلاً اگر Pattern ما این باشد:
</p>

<div class="code-container">
<span class="code-label">Pattern ساده</span>
<div class="code-block no-prompt">Python</div>
</div>

<p>
یعنی دقیقاً دنبال متن <code>Python</code> هستیم.
</p>

<p>
اما اگر Pattern ما این باشد:
</p>

<div class="code-container">
<span class="code-label">Pattern</span>
<div class="code-block no-prompt">d+</div>
</div>

<p>
دیگر دنبال یک عدد مشخص نیستیم.
این Pattern یعنی:
<strong>یک یا چند رقم پشت سر هم.</strong>
</p>

<p>
بنابراین می‌تواند با مواردی مثل این‌ها مطابقت داشته باشد:
</p>

<div class="code-container">
<span class="code-label">Examples</span>
<div class="code-block no-prompt">20
123
9876</div>
</div>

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
<td>Regex</td>
<td>روشی برای تعریف الگوی جستجو در متن</td>
</tr>
<tr>
<td>Pattern</td>
<td>الگویی که مشخص می‌کند چه شکلی از متن را می‌خواهیم</td>
</tr>
<tr>
<td>Match</td>
<td>بخشی از متن که با Pattern مطابقت پیدا کرده است</td>
</tr>
</tbody>
</table>
</div>

<div class="lesson-important">
<strong>اصل مهم:</strong>
Regex را مثل یک «قانون برای پیدا کردن متن» در نظر بگیر.
Regex خودش نوع داده یا دستور Python نیست؛
ما آن را به Python می‌دهیم تا متن را بر اساس Pattern بررسی کند.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">2. قبل از Regex: چرا <code>r"..."</code>؟</h2>

<p>
قبل از اینکه اولین Regex را در Python بنویسیم، یک نکته مهم درباره نحوه نوشتن Pattern داریم.
</p>

<p>
در Regex کاراکتر <code></code> بسیار مهم است.
مثلاً <code>d</code> در Regex معنی خاصی دارد و یعنی «یک رقم».
</p>

<p>
از طرف دیگر، خود Python نیز از <code></code> برای بعضی Escape Sequenceها استفاده می‌کند؛
مثلاً <code>
</code> برای رفتن به خط جدید.
</p>

<p>
برای اینکه Patternهای Regex را راحت‌تر و خواناتر بنویسیم،
معمولاً String را به صورت <strong>Raw String</strong> می‌نویسیم.
</p>

<p>
Raw String با قرار دادن حرف <code>r</code> قبل از String ساخته می‌شود:
</p>

<div class="code-container">
<span class="code-label">Raw String</span>
<div class="code-block no-prompt">r"d+"</div>
</div>

<p>
اینجا <code>r</code> بخشی از Pattern نیست.
فقط به Python می‌گوید این String را به صورت <strong>Raw String</strong> در نظر بگیر.
</p>

<div class="code-container">
<span class="code-label">ساختار</span>
<div class="code-block no-prompt">r"d+"
│ │
│ └── متن Pattern
│
└── مشخص می‌کند String از نوع Raw String است</div>
</div>

<p>
برای مقایسه، می‌توان Pattern را بدون Raw String نیز نوشت:
</p>

<div class="code-container">
<span class="code-label">مقایسه</span>
<div class="code-block no-prompt">r"d+"
"\d+"</div>
</div>

<p>
هر دو می‌توانند Pattern یکسانی به Regex بدهند، اما استفاده از
<code>r"..."</code> معمولاً خواناتر و برای Patternهای Regex راحت‌تر است.
</p>

<div class="lesson-important">
<strong>پس فعلاً این قانون را حفظ کن:</strong>
وقتی یک Regex را در Python به صورت String می‌نویسیم،
معمولاً آن را با <code>r"..."</code> می‌نویسیم.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">3. Regex در Python با <code>re</code></h2>

<p>
حالا می‌دانیم Pattern چیست و می‌دانیم چرا معمولاً Pattern را به صورت
Raw String می‌نویسیم.
</p>

<p>
اما Python خودش چگونه با Regex کار می‌کند؟
</p>

<p>
Python یک ماژول داخلی به نام <code>re</code> دارد.
این ماژول ابزارهای لازم برای کار با Regular Expression را در اختیار ما قرار می‌دهد.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re</div>
</div>

<p>
بعد از این خط، می‌توانیم از توابع موجود در ماژول <code>re</code> استفاده کنیم.
</p>

<p>
یکی از مهم‌ترین تابع‌ها برای شروع کار، <code>search()</code> است.
</p>

<div class="code-container">
<span class="code-label">ساختار کلی</span>
<div class="code-block no-prompt">re.search(pattern, text)</div>
</div>

<p>
در این ساختار:
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>قسمت</th>
<th>معنی</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>re</code></td>
<td>ماژول Regex در Python</td>
</tr>
<tr>
<td><code>search()</code></td>
<td>تابعی برای جستجو</td>
</tr>
<tr>
<td><code>pattern</code></td>
<td>الگویی که می‌خواهیم پیدا کنیم</td>
</tr>
<tr>
<td><code>text</code></td>
<td>متنی که در آن جستجو می‌کنیم</td>
</tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">4. اولین Regex با <code>re.search()</code></h2>

<p>
حالا اولین مثال واقعی را بررسی کنیم.
</p>

<p>
می‌خواهیم کلمه <code>Python</code> را در متن زیر پیدا کنیم:
</p>

<div class="code-container">
<span class="code-label">Text</span>
<div class="code-block no-prompt">I love Python</div>
</div>

<p>
کد:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "I love Python"

result = re.search(r"Python", text)

print(result)</div>

</div>

<p>
ممکن است خروجی چیزی شبیه یک شیء Match باشد.
فعلاً لازم نیست جزئیات آن را حفظ کنی.
مهم این است که بدانیم Python یک <strong>Match Object</strong> پیدا کرده است.
</p>

<p>
برای دیدن متن پیدا شده، از <code>group()</code> استفاده می‌کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "I love Python"

result = re.search(r"Python", text)

print(result.group())</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Python</div>
</div>

<p>
پس اتفاقی که افتاده را این‌طور ببین:
</p>

<div class="code-container">
<span class="code-label">مدل ذهنی</span>
<div class="code-block no-prompt">text
↓
"I love Python"

Pattern
↓
r"Python"

re.search()
↓
جستجو در متن

Match
↓
Python

group()
↓
متن پیدا شده</div>

</div>

<div class="lesson-note">
<strong>نکته:</strong>
<code>group()</code> متنِ تطابق پیدا کرده را برمی‌گرداند.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">5. اگر چیزی پیدا نشود چه می‌شود؟</h2>

<p>
ممکن است Pattern ما در متن وجود نداشته باشد.
مثلاً:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "I love Python"

result = re.search(r"Java", text)

print(result)</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">None</div>
</div>

<p>
یعنی <code>search()</code> چیزی پیدا نکرده است.
</p>

<p>
پس یک نکته مهم:
</p>

<div class="code-container">
<span class="code-label">نتیجه search()</span>
<div class="code-block no-prompt">Pattern پیدا شد
        ↓
Match Object

Pattern پیدا نشد
↓
None</div>

</div>

<p>
به همین دلیل معمولاً قبل از استفاده از <code>group()</code> نتیجه را بررسی می‌کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "I love Python"

result = re.search(r"Java", text)

if result:
print(result.group())
else:
print("Not found")</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Not found</div>
</div>

<div class="lesson-important">
<strong>نکته مهم:</strong>
اگر <code>search()</code> چیزی پیدا نکند، نتیجه <code>None</code> است.
پس نباید بدون بررسی، روی نتیجه‌ای که ممکن است <code>None</code> باشد
<code>group()</code> را اجرا کنیم.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">6. اولین Pattern واقعی: <code>d</code></h2>

<p>
تا اینجا Pattern ما فقط یک متن دقیق مثل <code>Python</code> بود.
حالا می‌خواهیم از قدرت واقعی Regex استفاده کنیم.
</p>

<p>
یکی از Patternهای پایه Regex، <code>d</code> است.
</p>

<div class="code-container">
<span class="code-label">Pattern</span>
<div class="code-block no-prompt">d</div>
</div>

<p>
<code>d</code> یعنی <strong>یک رقم</strong>.
</p>

<p>
پس می‌تواند با یک رقم مثل <code>2</code> یا <code>7</code> مطابقت داشته باشد.
</p>

<p>
مثلاً:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "My age is 20"

result = re.search(r"d", text)

if result:
print(result.group())</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">2</div>
</div>

<p>
چرا فقط <code>2</code> پیدا شد؟
</p>

<p>
چون <code>d</code> فقط <strong>یک رقم</strong> را مشخص می‌کند.
Regex اولین تطابقی را که با Pattern سازگار باشد پیدا کرده است.
</p>

<div class="code-container">
<span class="code-label">ذهنی</span>
<div class="code-block no-prompt">20
│
├── 2  ← یک رقم
└── 0  ← یک رقم دیگر</div>
</div>

<p>
اگر بخواهیم کل <code>20</code> را به عنوان یک عدد پیدا کنیم،
باید مشخص کنیم که رقم می‌تواند چند بار پشت سر هم تکرار شود.
</p>

<p>
برای این کار از <strong>Quantifier</strong> استفاده می‌کنیم.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">7. Quantifier چیست؟</h2>

<p>
Quantifier مشخص می‌کند یک Pattern
<strong>چند بار می‌تواند تکرار شود.</strong>
</p>

<p>
چند Quantifier مهم عبارت‌اند از:
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Quantifier</th>
<th>معنی</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>+</code></td>
<td>یک یا چند بار</td>
</tr>
<tr>
<td><code>*</code></td>
<td>صفر یا چند بار</td>
</tr>
<tr>
<td><code>?</code></td>
<td>صفر یا یک بار</td>
</tr>
<tr>
<td><code>{n}</code></td>
<td>دقیقاً n بار</td>
</tr>
<tr>
<td><code>{n,m}</code></td>
<td>بین n تا m بار</td>
</tr>
</tbody>
</table>
</div>

<h3><code>+</code> — یک یا چند بار</h3>

<p>
از <code>+</code> شروع کنیم.
</p>

<div class="code-container">
<span class="code-label">Pattern</span>
<div class="code-block no-prompt">d+</div>
</div>

<p>
این Pattern را از چپ به راست بخوان:
</p>

<div class="code-container">
<span class="code-label">Breakdown</span>
<div class="code-block no-prompt">d  → یک رقم
+   → یک یا چند بار

d+ → یک یا چند رقم پشت سر هم</div>

</div>

<p>
حالا مثال قبلی را دوباره اجرا کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "My age is 20"

result = re.search(r"d+", text)

if result:
print(result.group())</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">20</div>
</div>

<p>
این بار به جای یک رقم، کل <code>20</code> پیدا شد.
</p>

<div class="lesson-important">
<strong>یک قانون خیلی مهم:</strong>
Quantifier روی Pattern قبل از خودش اعمال می‌شود.
در <code>d+</code>، علامت <code>+</code> روی <code>d</code> اعمال شده است.
</div>

<h3><code>*</code> — صفر یا چند بار</h3>

<p>
<code>*</code> یعنی Pattern قبل از آن می‌تواند
<strong>صفر بار یا بیشتر</strong> تکرار شود.
</p>

<div class="code-container">
<span class="code-label">Regex</span>
<div class="code-block no-prompt">ab*</div>
</div>

<p>
در این Pattern، حرف <code>a</code> باید وجود داشته باشد،
اما <code>b</code> می‌تواند صفر بار یا چند بار وجود داشته باشد.
</p>

<p>
بنابراین موارد زیر با این Pattern سازگار هستند:
</p>

<div class="code-container">
<span class="code-label">Examples</span>
<div class="code-block no-prompt">a
ab
abb
abbb</div>
</div>

<h3><code>?</code> — صفر یا یک بار</h3>

<p>
<code>?</code> یعنی Pattern قبل از آن می‌تواند
<strong>صفر بار یا یک بار</strong> وجود داشته باشد.
به زبان ساده، آن قسمت <strong>اختیاری</strong> است.
</p>

<div class="code-container">
<span class="code-label">Regex</span>
<div class="code-block no-prompt">colou?r</div>
</div>

<p>
در اینجا حرف <code>u</code> اختیاری است.
بنابراین هر دو مورد می‌توانند با Pattern مطابقت داشته باشند:
</p>

<div class="code-container">
<span class="code-label">Examples</span>
<div class="code-block no-prompt">color
colour</div>
</div>

<h3><code>{n}</code> — تعداد دقیق</h3>

<p>
گاهی می‌خواهیم تعداد تکرار دقیقاً مشخص باشد.
مثلاً دقیقاً چهار رقم.
</p>

<div class="code-container">
<span class="code-label">Regex</span>
<div class="code-block no-prompt">d{4}</div>
</div>

<p>
یعنی:
</p>

<div class="code-container">
<span class="code-label">Breakdown</span>
<div class="code-block no-prompt">d → یک رقم
{4} → دقیقاً چهار بار

d{4} → دقیقاً چهار رقم پشت سر هم</div>

</div>

<h3><code>{n,m}</code> — یک بازه</h3>

<p>
با <code>{n,m}</code> می‌توانیم حداقل و حداکثر تعداد تکرار را مشخص کنیم.
</p>

<div class="code-container">
<span class="code-label">Examples</span>
<div class="code-block no-prompt">d{2,4}</div>
</div>

<p>
یعنی بین <strong>۲ تا ۴ رقم پشت سر هم</strong>.
</p>

<div class="lesson-note">
<strong>جمع‌بندی Quantifierها:</strong>
<code>+</code> → یک یا بیشتر،
<code>*</code> → صفر یا بیشتر،
<code>?</code> → صفر یا یک،
<code>{n}</code> → دقیقاً n،
و <code>{n,m}</code> → بین n تا m بار.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">8. Character Class با <code>[]</code></h2>

<p>
تا اینجا <code>d</code> به ما می‌گفت یک رقم می‌خواهیم.
اما گاهی می‌خواهیم خودمان مشخص کنیم یک کاراکتر
از بین چه گزینه‌هایی انتخاب شود.
</p>

<p>
برای این کار از <strong>Character Class</strong> و علامت <code>[]</code> استفاده می‌کنیم.
</p>

<div class="code-container">
<span class="code-label">Example</span>
<div class="code-block no-prompt">[abc]</div>
</div>

<p>
این Pattern یعنی:
<strong>یک کاراکتر که می‌تواند a یا b یا c باشد.</strong>
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Pattern</th>
<th>معنی</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>[abc]</code></td>
<td>یکی از a یا b یا c</td>
</tr>
<tr>
<td><code>[0-9]</code></td>
<td>یک رقم از 0 تا 9</td>
</tr>
<tr>
<td><code>[a-z]</code></td>
<td>یک حرف کوچک انگلیسی</td>
</tr>
<tr>
<td><code>[A-Z]</code></td>
<td>یک حرف بزرگ انگلیسی</td>
</tr>
</tbody>
</table>
</div>

<p>
دقت کن که Character Class به تنهایی فقط <strong>یک کاراکتر</strong> را مشخص می‌کند.
</p>

<p>
مثلاً:
</p>

<div class="code-container">
<span class="code-label">Pattern</span>
<div class="code-block no-prompt">[0-9]</div>
</div>

<p>
یعنی فقط یک رقم.
اگر بخواهیم یک یا چند رقم داشته باشیم:
</p>

<div class="code-container">
<span class="code-label">Pattern</span>
<div class="code-block no-prompt">[0-9]+</div>
</div>

<p>
حالا دو مفهوم را با هم ترکیب کرده‌ایم:
</p>

<div class="code-container">
<span class="code-label">Breakdown</span>
<div class="code-block no-prompt">[0-9] → یک رقم از 0 تا 9
+     → یک یا چند بار

[0-9]+ → یک یا چند رقم پشت سر هم</div>

</div>

<div class="lesson-note">
<strong>تفاوت مهم:</strong>
<code>[0-9]</code> یک رقم را مشخص می‌کند،
اما <code>[0-9]+</code> یک یا چند رقم پشت سر هم را مشخص می‌کند.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">9. چند Pattern پایه دیگر</h2>

<p>
حالا که مفهوم Pattern و Quantifier را فهمیده‌ایم،
می‌توانیم چند Pattern پایه دیگر را نیز یاد بگیریم.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Pattern</th>
<th>معنی ساده</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>d</code></td>
<td>یک رقم</td>
</tr>
<tr>
<td><code>w</code></td>
<td>یک Word Character؛ در Python معمولاً حروف، ارقام و <code>_</code></td>
</tr>
<tr>
<td><code>s</code></td>
<td>یک Whitespace مانند فاصله یا Tab</td>
</tr>
<tr>
<td><code>.</code></td>
<td>تقریباً هر کاراکتر، به جز Newline در حالت معمول</td>
</tr>
</tbody>
</table>
</div>

<p>
در این مرحله لازم نیست همه جزئیات این Patternها را حفظ کنی.
مهم این است که مفهوم کلی آن‌ها را بفهمی.
</p>

<h3><code>w+</code></h3>

<p>
<code>w</code> یک Word Character را مشخص می‌کند.
با اضافه کردن <code>+</code> می‌گوییم یک یا چند Word Character پشت سر هم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "Hello Python"

result = re.search(r"w+", text)

if result:
print(result.group())</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Hello</div>
</div>

<p>
چرا <code>Hello</code> پیدا شد؟
چون <code>w+</code> یک یا چند Word Character پشت سر هم را می‌خواهد.
بعد از <code>Hello</code> یک فاصله وجود دارد و فاصله جزو <code>w</code> نیست.
</p>

<h3><code>s</code></h3>

<p>
<code>s</code> برای Whitespace استفاده می‌شود.
Whitespace می‌تواند شامل فاصله، Tab و موارد مشابه باشد.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "Hello Python"

result = re.search(r"s", text)

if result:
print(repr(result.group()))</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">' '</div>
</div>

<p>
در اینجا فاصله بین <code>Hello</code> و <code>Python</code> پیدا شده است.
از <code>repr()</code> استفاده کرده‌ایم تا وجود فاصله در خروجی واضح باشد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">10. کاراکتر <code>.</code></h2>

<p>
در Regex، نقطه <code>.</code> معمولاً یک کاراکتر دلخواه را مشخص می‌کند؛
به جز Newline در حالت معمول.
</p>

<p>
مثلاً:
</p>

<div class="code-container">
<span class="code-label">Regex</span>
<div class="code-block no-prompt">h.t</div>
</div>

<p>
یعنی:
</p>

<div class="code-container">
<span class="code-label">Breakdown</span>
<div class="code-block no-prompt">h
↓
یک h

.
↓
یک کاراکتر

t
↓
یک t</div>

</div>

<p>
بنابراین مواردی مثل این می‌توانند با Pattern مطابقت داشته باشند:
</p>

<div class="code-container">
<span class="code-label">Examples</span>
<div class="code-block no-prompt">hat
hot
hit
h7t</div>
</div>

<div class="lesson-important">
<strong>نکته مهم:</strong>
<code>.</code> با <code>.</code> فرق دارد.

<code>.</code> یعنی یک کاراکتر تقریباً دلخواه.

<code>.</code> یعنی خودِ کاراکتر نقطه <code>.</code>.

</div>

<hr class="lesson-divider">

<h2 class="lesson-title">11. ترکیب چند Pattern با یکدیگر</h2>

<p>
حالا به مهم‌ترین مهارت این بخش می‌رسیم:
<strong>ساختن Patternهای بزرگ‌تر از قسمت‌های کوچک.</strong>
</p>

<p>
فرض کن در متن زیر یک کد محصول داریم:
</p>

<div class="code-container">
<span class="code-label">Text</span>
<div class="code-block no-prompt">Product A123</div>
</div>

<p>
می‌خواهیم <code>A123</code> را پیدا کنیم.
ابتدا Pattern موردنظر را به قسمت‌های کوچک تقسیم می‌کنیم.
</p>

<div class="code-container">
<span class="code-label">هدف</span>
<div class="code-block no-prompt">یک حرف بزرگ
+
سه رقم</div>
</div>

<p>
برای یک حرف بزرگ:
</p>

<div class="code-container">
<span class="code-label">Part 1</span>
<div class="code-block no-prompt">[A-Z]</div>
</div>

<p>
برای سه رقم:
</p>

<div class="code-container">
<span class="code-label">Part 2</span>
<div class="code-block no-prompt">d{3}</div>
</div>

<p>
حالا دو قسمت را کنار هم قرار می‌دهیم:
</p>

<div class="code-container">
<span class="code-label">Final Pattern</span>
<div class="code-block no-prompt">[A-Z]d{3}</div>
</div>

<p>
Pattern را دوباره از چپ به راست بخوان:
</p>

<div class="code-container">
<span class="code-label">Breakdown</span>
<div class="code-block no-prompt">[A-Z]
↓
یک حرف بزرگ

d
↓
یک رقم

{3}
↓
سه بار

d{3}
↓
سه رقم

[A-Z]d{3}
↓
یک حرف بزرگ + سه رقم</div>

</div>

<p>
حالا آن را در Python استفاده کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "Product A123"

result = re.search(r"[A-Z]d{3}", text)

if result:
print(result.group())</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">A123</div>
</div>

<div class="lesson-important">
<strong>روش فکر کردن در Regex:</strong>
Pattern را یک‌باره حفظ نکن.
آن را به قسمت‌های کوچک تقسیم کن، معنی هر قسمت را مشخص کن
و در نهایت قسمت‌ها را کنار هم قرار بده.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">12. <code>re.match()</code> — وقتی فقط ابتدای رشته مهم است</h2>

<p>
تا اینجا از <code>re.search()</code> استفاده کردیم.
این تابع در کل رشته جستجو می‌کند.
</p>

<p>
اما تابع دیگری به نام <code>re.match()</code> نیز وجود دارد.
</p>

<p>
تفاوت اصلی این است که <code>match()</code> فقط
<strong>از ابتدای رشته</strong> بررسی را انجام می‌دهد.
</p>

<p>
مثلاً:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "Python is easy"

result = re.match(r"Python", text)

if result:
print(result.group())</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Python</div>
</div>

<p>
چون <code>Python</code> دقیقاً از ابتدای رشته شروع شده است،
<code>match()</code> آن را پیدا می‌کند.
</p>

<p>
اما:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "I love Python"

result = re.match(r"Python", text)

print(result)</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">None</div>
</div>

<p>
چون <code>Python</code> در ابتدای رشته نیست.
</p>

<p>
اگر همین مثال را با <code>search()</code> اجرا کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "I love Python"

result = re.search(r"Python", text)

print(result.group())</div>

</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Python</div>
</div>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>تابع</th>
<th>رفتار</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>re.search()</code></td>
<td>در کل رشته به دنبال اولین تطابق می‌گردد.</td>
</tr>
<tr>
<td><code>re.match()</code></td>
<td>فقط ابتدای رشته را بررسی می‌کند.</td>
</tr>
</tbody>
</table>
</div>

<div class="lesson-note">
<strong>راه ساده برای یادآوری:</strong>

<code>search()</code> → در کل متن بگرد.

<code>match()</code> → از ابتدای متن بررسی کن.

</div>

<hr class="lesson-divider">

<h2 class="lesson-title">13. چطور یک Regex ساده بسازیم؟</h2>

<p>
حالا تقریباً تمام ابزارهای پایه این بخش را داریم.
مهم‌تر از حفظ کردن Patternها، یاد گرفتن روش فکر کردن است.
</p>

<p>
وقتی یک مسئله Regex می‌بینی، این مراحل را انجام بده:
</p>

<div class="code-container">
<span class="code-label">روش ساخت Pattern</span>
<div class="code-block no-prompt">1. چه چیزی می‌خواهم پیدا کنم؟
        ↓
2. هر قسمت چه نوع کاراکتری است؟
        ↓
3. هر قسمت چند بار تکرار می‌شود؟
        ↓
4. آیا چند Pattern باید کنار هم قرار بگیرند؟
        ↓
5. Pattern نهایی</div>
</div>

<p>
مثلاً می‌خواهیم الگویی مثل <code>A123</code> را پیدا کنیم.
</p>

<div class="code-container">
<span class="code-label">مرحله ۱</span>
<div class="code-block no-prompt">چه چیزی می‌خواهم؟

یک حرف بزرگ + سه رقم</div>

</div>

<div class="code-container">
<span class="code-label">مرحله ۲</span>
<div class="code-block no-prompt">یک حرف بزرگ
↓
[A-Z]</div>
</div>

<div class="code-container">
<span class="code-label">مرحله ۳</span>
<div class="code-block no-prompt">سه رقم
↓
d{3}</div>
</div>

<div class="code-container">
<span class="code-label">مرحله ۴</span>
<div class="code-block no-prompt">[A-Z] + d{3}</div>
</div>

<div class="code-container">
<span class="code-label">Pattern نهایی</span>
<div class="code-block no-prompt">[A-Z]d{3}</div>
</div>

<p>
این روش برای Patternهای ساده بسیار مهم است:
<strong>از قسمت‌های کوچک شروع کن و بعد آن‌ها را ترکیب کن.</strong>
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">مدل ذهنی Regex</h2>

<p>
کل چیزی که در این جلسه یاد گرفتیم را می‌توان به شکل زیر در ذهن نگه داشت:
</p>

<div class="code-container">
<span class="code-label">Mental Model</span>
<div class="code-block no-prompt">Regex
 │
 ├── Pattern
 │
 ├── Character
 │      ├── d
 │      ├── w
 │      ├── s
 │      └── .
 │
 ├── Character Class
 │      └── [abc] / [0-9] / [A-Z]
 │
 ├── Quantifier
 │      ├── +
 │      ├── *
 │      ├── ?
 │      └── {n} / {n,m}
 │
 └── Python
        ├── re.search()
        └── re.match()</div>
</div>

<p>
و در Python معمولاً Pattern را به صورت Raw String می‌نویسیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">r"d+"</div>
</div>

<p>
سپس آن را به یکی از توابع Regex می‌دهیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">re.search(r"d+", text)</div>
</div>

<div class="lesson-important">
<strong>اصل مهم:</strong>
Regex را مثل یک زبان کوچک برای توصیف شکل متن ببین.
اول نوع کاراکتر را مشخص کن، سپس تعداد آن را مشخص کن،
بعد اگر لازم بود چند Pattern را با هم ترکیب کن.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">نکات مهم جلسه</h2>

<ul>
<li>Regex یا Regular Expression روشی برای تعریف الگوی متن است.</li>
<li>Pattern مشخص می‌کند دنبال چه شکلی از متن هستیم.</li>
<li>در Python برای Regex معمولاً از ماژول <code>re</code> استفاده می‌کنیم.</li>
<li>در Patternهای Regex معمولاً از Raw String مانند <code>r"d+"</code> استفاده می‌کنیم.</li>
<li><code>r</code> بخشی از Pattern نیست؛ مشخص‌کننده Raw String در Python است.</li>
<li><code>re.search()</code> در کل رشته به دنبال اولین تطابق می‌گردد.</li>
<li><code>re.match()</code> فقط ابتدای رشته را بررسی می‌کند.</li>
<li>اگر چیزی پیدا نشود، نتیجه <code>None</code> است.</li>
<li><code>group()</code> متن تطابق پیدا کرده را برمی‌گرداند.</li>
<li><code>d</code> یک رقم را مشخص می‌کند.</li>
<li><code>w</code> یک Word Character را مشخص می‌کند.</li>
<li><code>s</code> برای Whitespace مانند Space و Tab است.</li>
<li><code>.</code> معمولاً یک کاراکتر دلخواه را مشخص می‌کند.</li>
<li><code>[]</code> برای انتخاب یک کاراکتر از بین چند گزینه استفاده می‌شود.</li>
<li><code>+</code> یعنی یک یا چند بار.</li>
<li><code>*</code> یعنی صفر یا چند بار.</li>
<li><code>?</code> یعنی صفر یا یک بار.</li>
<li><code>{n}</code> یعنی دقیقاً n بار.</li>
<li><code>{n,m}</code> یعنی بین n تا m بار.</li>
<li>Patternهای بزرگ‌تر را از قسمت‌های کوچک‌تر می‌سازیم.</li>
</ul>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۵ سؤال</h1>

<p>ابتدا خودت پاسخ را انتخاب کن، سپس پاسخ و توضیح را ببین.</p>

<div class="quiz-card">
<p>❓ سؤال ۱ — در Pattern <code>r"d+"</code> حرف <code>r</code> چه کاربردی دارد؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) مشخص می‌کند Pattern یک Regex است</button>
<button onclick="selectOption(this)">ب) String را به صورت Raw String مشخص می‌کند</button>
<button onclick="selectOption(this)">ج) باعث می‌شود Regex فقط از ابتدای رشته جستجو کند</button>
<button onclick="selectOption(this)">د) تعداد تکرار را مشخص می‌کند</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>
حرف <code>r</code> قبل از String، آن را به صورت Raw String مشخص می‌کند. این کار نوشتن Backslashهای Regex را خواناتر می‌کند.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۲ — Pattern <code>d+</code> چه چیزی را مشخص می‌کند؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) دقیقاً یک رقم</button>
<button onclick="selectOption(this)">ب) یک یا چند رقم پشت سر هم</button>
<button onclick="selectOption(this)">ج) یک یا چند حرف</button>
<button onclick="selectOption(this)">د) یک فاصله</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>
<code>d</code> یک رقم و <code>+</code> یک یا چند بار تکرار را مشخص می‌کند؛ بنابراین <code>d+</code> یعنی یک یا چند رقم پشت سر هم.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۳ — اگر Pattern در وسط رشته باشد، کدام تابع می‌تواند آن را پیدا کند؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>re.match()</code></button>
<button onclick="selectOption(this)">ب) <code>re.search()</code></button>
<button onclick="selectOption(this)">ج) <code>re.start()</code></button>
<button onclick="selectOption(this)">د) <code>re.begin()</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>
<code>re.search()</code> در کل رشته جستجو می‌کند، اما <code>re.match()</code> فقط ابتدای رشته را بررسی می‌کند.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۴ — Pattern <code>[A-Z]</code> چه چیزی را مشخص می‌کند؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) یک رقم</button>
<button onclick="selectOption(this)">ب) یک حرف بزرگ انگلیسی</button>
<button onclick="selectOption(this)">ج) یک یا چند حرف بزرگ</button>
<button onclick="selectOption(this)">د) هر کاراکتر دلخواه</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>
<code>[A-Z]</code> یک کاراکتر از بازه A تا Z را مشخص می‌کند؛ یعنی یک حرف بزرگ انگلیسی.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۵ — Pattern <code>[A-Z]d{3}</code> چه الگویی را مشخص می‌کند؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) سه حرف و یک رقم</button>
<button onclick="selectOption(this)">ب) یک حرف بزرگ و سه رقم</button>
<button onclick="selectOption(this)">ج) چهار رقم</button>
<button onclick="selectOption(this)">د) چهار کاراکتر کاملاً دلخواه</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>
<code>[A-Z]</code> یک حرف بزرگ و <code>d{3}</code> دقیقاً سه رقم را مشخص می‌کند؛ بنابراین الگویی مانند <code>A123</code> با آن مطابقت دارد.</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">جمع‌بندی جلسه</h2>

<p>
در این جلسه ابتدا فهمیدیم که Regex برای زمانی مفید است که به جای یک متن دقیق،
به دنبال یک <strong>الگو</strong> باشیم.
</p>

<p>
سپس مفهوم Pattern را یاد گرفتیم و دیدیم که در Python معمولاً Patternهای Regex را
با Raw String مانند <code>r"d+"</code> می‌نویسیم.
</p>

<p>
بعد با ماژول <code>re</code> و تابع‌های <code>search()</code> و <code>match()</code>
آشنا شدیم و یاد گرفتیم نتیجه جستجو می‌تواند یک Match Object یا <code>None</code> باشد.
</p>

<p>
در ادامه Patternهای پایه مثل <code>d</code>، <code>w</code>، <code>s</code> و <code>.</code>،
Character Class و Quantifierها را یاد گرفتیم.
</p>

<div class="code-container">
<span class="code-label">Final Model</span>
<div class="code-block no-prompt">چه چیزی می‌خواهم پیدا کنم؟
        ↓
نوع کاراکتر
        ↓
تعداد تکرار
        ↓
ترکیب Patternها
        ↓
Pattern نهایی
        ↓
re.search() / re.match()
        ↓
Match یا None</div>
</div>

<p>
مثلاً برای پیدا کردن کدی مانند <code>A123</code>:
</p>

<div class="code-container">
<span class="code-label">Example</span>
<div class="code-block no-prompt">[A-Z]d{3}

[A-Z] → یک حرف بزرگ
d    → یک رقم
{3}   → سه بار

نتیجه:
یک حرف بزرگ + سه رقم</div>

</div>

<div class="lesson-important">
<strong>اصل مهم:</strong>
Regex را حفظ نکن.
Pattern را به قسمت‌های کوچک تقسیم کن و معنی هر قسمت را بخوان.
وقتی هر قسمت را فهمیدی، ترکیب کردن آن‌ها برای ساخت Patternهای ساده بسیار راحت‌تر می‌شود.
</div>

<p>
در بخش دوم همین فصل، از همین پایه‌ها برای کارهای عملی‌تر روی متن استفاده می‌کنیم؛
مثل <strong>پیدا کردن چند تطابق، استخراج اطلاعات، جایگزینی و بررسی متن</strong>.
</p>