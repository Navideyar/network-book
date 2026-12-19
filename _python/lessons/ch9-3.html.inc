<div class="section-header">
    <div class="section-badge">۹</div>
    <div>
        <h1>break، continue، pass، حلقه‌های تو‌در‌تو و zip()</h1>
        <div class="meta">فصل ۹ · بخش ۳ از ۳</div>
    </div>
</div>

<blockquote class="lesson-goal">
    <strong class="goal-title">هدف جلسه</strong>
    <p>در پایان این جلسه باید بتوانی:</p>
    <ol>
        <li>تفاوت <code>break</code>، <code>continue</code> و <code>pass</code> را توضیح بدهی.</li>
        <li>با <code>break</code> یک حلقه را متوقف کنی.</li>
        <li>با <code>continue</code> فقط تکرار فعلی را رد کنی.</li>
        <li>کاربرد <code>pass</code> را تشخیص بدهی.</li>
        <li>حلقه‌های تو‌در‌تو (<strong>Nested Loops</strong>) را بنویسی و تعداد اجرای آن‌ها را تحلیل کنی.</li>
        <li>با <code>zip()</code> چند مجموعه را هم‌زمان پیمایش کنی.</li>
    </ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">1. از جلسه قبل تا اینجا</h2>

<p>
در دو جلسه قبل با <code>while</code> و <code>for</code> یاد گرفتیم که چگونه یک بخش از کد را چند بار اجرا کنیم.
اما هنوز یک سؤال مهم باقی می‌ماند:
<strong>اگر وسط حلقه بخواهیم جریان اجرای آن را تغییر دهیم چه کنیم؟</strong>
</p>

<p>برای کنترل اجرای حلقه‌ها سه دستور مهم داریم:</p>

<div class="table-wrap">
<table>
<thead>
<tr>
    <th>دستور</th>
    <th>عملکرد</th>
</tr>
</thead>
<tbody>
<tr>
    <td><code>break</code></td>
    <td>خروج از حلقه</td>
</tr>
<tr>
    <td><code>continue</code></td>
    <td>رد کردن تکرار فعلی</td>
</tr>
<tr>
    <td><code>pass</code></td>
    <td>هیچ کاری انجام ندادن</td>
</tr>
</tbody>
</table>
</div>

<p>
بعد از این سه دستور، دو ابزار دیگر را یاد می‌گیریم:
<strong>Nested Loop</strong> برای قرار دادن یک حلقه داخل حلقه دیگر و
<strong><code>zip()</code></strong> برای پیمایش هم‌زمان چند مجموعه.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">2. <code>break</code> — خروج از حلقه</h2>

<p>
وقتی Python به <code>break</code> می‌رسد، اجرای همان حلقه را متوقف می‌کند و
از حلقه خارج می‌شود.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">for number in range(1, 6):
    if number == 3:
        break

    print(number)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">1
2</div>
</div>

<p>
وقتی <code>number</code> به <code>3</code> می‌رسد، <code>break</code> اجرا می‌شود
و حلقه دیگر ادامه پیدا نمی‌کند.
بنابراین <code>3</code> و اعداد بعد از آن چاپ نمی‌شوند.
</p>

<blockquote>
<strong>break → از حلقه خارج شو.</strong>
</blockquote>

<h3>یک کاربرد واقعی</h3>

<p>
فرض کن در حال بررسی سفارش‌ها هستیم و مقدار <code>STOP</code> یعنی عملیات باید متوقف شود:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">orders = ["Order 1", "Order 2", "STOP", "Order 4"]

for order in orders:
    if order == "STOP":
        break

    print("Processing:", order)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Processing: Order 1
Processing: Order 2</div>
</div>

<p>
به محض رسیدن به <code>STOP</code>، حلقه متوقف می‌شود.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">3. <code>continue</code> — رد کردن یک تکرار</h2>

<p>
برخلاف <code>break</code>، دستور <code>continue</code> کل حلقه را متوقف نمی‌کند.
فقط ادامه کدهای همان تکرار را رد می‌کند و حلقه به تکرار بعدی می‌رود.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">for number in range(1, 6):
    if number == 3:
        continue

    print(number)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">1
2
4
5</div>
</div>

<p>
در تکرار مربوط به <code>3</code>، دستور <code>continue</code> اجرا می‌شود.
بنابراین <code>print(number)</code> برای آن تکرار اجرا نمی‌شود.
اما حلقه برای <code>4</code> و <code>5</code> ادامه پیدا می‌کند.
</p>

<blockquote>
<strong>continue → این تکرار را رد کن و برو سراغ تکرار بعدی.</strong>
</blockquote>

<h3>مثال کاربردی</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">orders = ["Order 1", "INVALID", "Order 3"]

for order in orders:
    if order == "INVALID":
        continue

    print("Processing:", order)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Processing: Order 1
Processing: Order 3</div>
</div>

<p>
در اینجا سفارش نامعتبر را متوقف نمی‌کنیم؛ فقط آن را نادیده می‌گیریم.
پس <code>continue</code> انتخاب مناسبی است.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">4. <code>pass</code> — فعلاً هیچ کاری نکن</h2>

<p>
<code>pass</code> برخلاف <code>break</code> و <code>continue</code> جریان حلقه را تغییر نمی‌دهد.
فقط یک دستور خالی است که می‌گوید:
<strong>فعلاً هیچ کاری انجام نده.</strong>
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">for number in range(5):
    if number == 2:
        pass

    print(number)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">0
1
2
3
4</div>
</div>

<p>
عدد <code>2</code> همچنان چاپ می‌شود، چون <code>pass</code> هیچ تکراری را حذف یا متوقف نمی‌کند.
</p>

<p>
یکی از کاربردهای مهم <code>pass</code> زمانی است که هنوز نمی‌خواهیم برای یک بخش کد
منطق خاصی بنویسیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">if condition:
    pass</div>
</div>

<p>
Python بعد از <code>:</code> به یک دستور نیاز دارد و <code>pass</code> می‌تواند موقتاً
جای آن دستور قرار بگیرد.
</p>

<blockquote>
<strong>pass → ساختار را نگه دار، اما فعلاً کاری انجام نده.</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">5. تفاوت سه دستور در یک نگاه</h2>

<div class="table-wrap">
<table>
<thead>
<tr>
    <th>دستور</th>
    <th>چه اتفاقی می‌افتد؟</th>
    <th>حلقه ادامه دارد؟</th>
</tr>
</thead>
<tbody>
<tr>
    <td><code>break</code></td>
    <td>از حلقه خارج می‌شویم.</td>
    <td>❌</td>
</tr>
<tr>
    <td><code>continue</code></td>
    <td>تکرار فعلی رد می‌شود.</td>
    <td>✅</td>
</tr>
<tr>
    <td><code>pass</code></td>
    <td>هیچ عملیات خاصی انجام نمی‌شود.</td>
    <td>✅</td>
</tr>
</tbody>
</table>
</div>

<div class="code-container">
<span class="code-label">Exam Tip</span>
<div class="code-block no-prompt">break      → Exit Loop
continue   → Skip Current Iteration
pass       → Do Nothing</div>
</div>

<p>
اگر در سؤال تشخیص عملکرد این سه دستور شک کردی، فقط به این سه مفهوم فکر کن:
<strong>خروج، رد کردن، هیچ‌کاری.</strong>
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">6. ترکیب <code>break</code> و <code>continue</code></h2>

<p>
این دو دستور می‌توانند در یک حلقه کنار هم استفاده شوند.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">for number in range(1, 6):

    if number == 2:
        continue

    if number == 4:
        break

    print(number)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">1
3</div>
</div>

<p>جریان اجرا:</p>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">1 → چاپ می‌شود
2 → continue → چاپ نمی‌شود
3 → چاپ می‌شود
4 → break → حلقه تمام می‌شود
5 → اصلاً اجرا نمی‌شود</div>
</div>

<p>
نکته مهم این است که <code>continue</code> فقط همان تکرار را رد می‌کند،
اما <code>break</code> اجرای کل حلقه را تمام می‌کند.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">7. Nested Loop — حلقه‌های تو‌در‌تو</h2>

<p>
گاهی لازم است یک حلقه را داخل حلقه دیگری قرار دهیم.
به این ساختار <strong>Nested Loop</strong> یا <strong>حلقه تو‌در‌تو</strong> می‌گوییم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">for i in range(3):
    for j in range(2):
        print(i, j)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">0 0
0 1
1 0
1 1
2 0
2 1</div>
</div>

<p>
نکته اصلی:
<strong>برای هر بار اجرای حلقه بیرونی، حلقه داخلی از ابتدا تا انتها اجرا می‌شود.</strong>
</p>

<p>مثلاً وقتی:</p>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">i = 0</div>
</div>

<p>حلقه داخلی کامل اجرا می‌شود:</p>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">j = 0
j = 1</div>
</div>

<p>
سپس <code>i</code> به <code>1</code> می‌رود و حلقه داخلی دوباره از <code>j = 0</code> شروع می‌شود.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">8. تعداد اجرا در Nested Loop</h2>

<p>
یکی از مهم‌ترین نکات Nested Loop، محاسبه تعداد دفعات اجرای دستور داخل حلقه است.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">for i in range(3):
    for j in range(2):
        print(i, j)</div>
</div>

<p>حلقه بیرونی:</p>

<div class="code-container">
<span class="code-label">Count</span>
<div class="code-block no-prompt">3 بار</div>
</div>

<p>حلقه داخلی برای هر بار:</p>

<div class="code-container">
<span class="code-label">Count</span>
<div class="code-block no-prompt">2 بار</div>
</div>

<p>بنابراین:</p>

<div class="code-container">
<span class="code-label">Formula</span>
<div class="code-block no-prompt">3 × 2 = 6</div>
</div>

<p>
پس <code>print()</code> در مجموع <strong>۶ بار</strong> اجرا می‌شود.
این روش محاسبه برای سؤال‌های خروجی بسیار مهم است.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">9. Nested Loop برای ساخت الگو</h2>

<p>
یکی از کاربردهای ساده Nested Loop ساخت جدول یا الگوهای تکراری است.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">for row in range(3):
    for col in range(4):
        print("*", end=" ")

    print()</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">* * * *
* * * *
* * * *</div>
</div>

<p>
در این مثال:
</p>

<ul>
    <li>حلقه بیرونی → تعداد ردیف‌ها</li>
    <li>حلقه داخلی → تعداد ستون‌ها</li>
</ul>

<p>
دستور <code>print("*", end=" ")</code> باعث می‌شود ستاره‌ها در همان خط چاپ شوند.
سپس <code>print()</code> به خط بعد می‌رود.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">10. <code>break</code> در Nested Loop</h2>

<p>
وقتی حلقه‌ها تو‌در‌تو هستند، محل قرار گرفتن <code>break</code> اهمیت زیادی دارد.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">for i in range(3):
    for j in range(3):

        if j == 1:
            break

        print(i, j)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">0 0
1 0
2 0</div>
</div>

<p>
چون <code>break</code> داخل حلقه داخلی قرار دارد،
فقط همان حلقه داخلی را متوقف می‌کند.
حلقه بیرونی همچنان ادامه پیدا می‌کند.
</p>

<blockquote>
اگر <code>break</code> داخل حلقه داخلی باشد، به‌صورت عادی فقط همان حلقه داخلی متوقف می‌شود.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">11. <code>zip()</code> — پیمایش هم‌زمان چند مجموعه</h2>

<p>
فرض کن دو لیست داریم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">names = ["Ali", "Sara", "Reza"]
scores = [18, 20, 15]</div>
</div>

<p>
می‌خواهیم نام و نمره مربوط به هر شخص را هم‌زمان دریافت کنیم.
</p>

<p>روش معمول با Index:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">for i in range(len(names)):
    print(names[i], scores[i])</div>
</div>

<p>
اما Python راه ساده‌تری دارد:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">for name, score in zip(names, scores):
    print(name, score)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali 18
Sara 20
Reza 15</div>
</div>

<p>
<code>zip()</code> عناصر مربوط به موقعیت یکسان را کنار هم قرار می‌دهد:
</p>

<div class="code-container">
<span class="code-label">Concept</span>
<div class="code-block no-prompt">(Ali, 18)
(Sara, 20)
(Reza, 15)</div>
</div>

<p>
بنابراین در هر تکرار:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name  ← نام
score ← نمره</div>
</div>

<blockquote>
<strong>zip() → چند مجموعه را به‌صورت هم‌زمان پیمایش کن.</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">12. <code>zip()</code> با سه مجموعه</h2>

<p>
<code>zip()</code> محدود به دو مجموعه نیست.
می‌توانیم سه یا بیشتر مجموعه را نیز با هم پیمایش کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">names = ["Ali", "Sara", "Reza"]
ages = [20, 22, 19]
cities = ["Tehran", "Shiraz", "Tabriz"]

for name, age, city in zip(names, ages, cities):
    print(name, age, city)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali 20 Tehran
Sara 22 Shiraz
Reza 19 Tabriz</div>
</div>

<p>
در هر تکرار یک مقدار از هر مجموعه دریافت می‌کنیم.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">13. اگر طول مجموعه‌ها برابر نباشد چه می‌شود؟</h2>

<p>
در حالت معمول، <code>zip()</code> تا کوتاه‌ترین مجموعه ادامه پیدا می‌کند.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">names = ["Ali", "Sara", "Reza"]
scores = [18, 20]

for name, score in zip(names, scores):
    print(name, score)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali 18
Sara 20</div>
</div>

<p>
<code>Reza</code> چاپ نمی‌شود، چون لیست <code>scores</code> فقط دو عنصر دارد.
</p>

<div class="code-container">
<span class="code-label">Exam Tip</span>
<div class="code-block no-prompt">names  → 3 عنصر
scores → 2 عنصر

zip() → 2 جفت</div>
</div>

<blockquote>
<strong>zip() در حالت معمول به اندازه کوتاه‌ترین مجموعه جلو می‌رود.</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">14. ترکیب <code>zip()</code> و <code>if</code></h2>

<p>
حالا می‌توانیم چند مفهوم قبلی را با هم ترکیب کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">names = ["Ali", "Sara", "Reza"]
scores = [8, 18, 12]

for name, score in zip(names, scores):

    if score >= 10:
        print(name, "Pass")
    else:
        print(name, "Fail")</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali Fail
Sara Pass
Reza Pass</div>
</div>

<p>
جریان برنامه ساده است:
</p>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">names + scores
        ↓
      zip()
        ↓
 name + score
        ↓
       if
      /      Pass   Fail</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">15. ترکیب <code>zip()</code>، <code>continue</code> و <code>break</code></h2>

<p>
در این مرحله می‌توانیم تمام مفاهیم اصلی جلسه را در یک مسئله ترکیبی استفاده کنیم.
</p>

<p>
فرض کن اطلاعات دانش‌آموزان در دو لیست قرار دارد:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">names = ["Ali", "Sara", "Reza", "Mina", "Omid"]
scores = [18, 7, 15, 20, 4]</div>
</div>

<p>قوانین برنامه:</p>

<ol>
    <li>اگر نمره کمتر از 5 بود، آن دانش‌آموز نادیده گرفته شود.</li>
    <li>اگر نمره 20 بود، بررسی متوقف شود.</li>
    <li>در غیر این صورت مشخص شود دانش‌آموز قبول شده یا مردود.</li>
</ol>

<p>راه‌حل:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">names = ["Ali", "Sara", "Reza", "Mina", "Omid"]
scores = [18, 7, 15, 20, 4]

for name, score in zip(names, scores):

    if score < 5:
        continue

    if score == 20:
        break

    if score >= 10:
        print(name, score, "Pass")
    else:
        print(name, score, "Fail")</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali 18 Pass
Sara 7 Fail
Reza 15 Pass</div>
</div>

<p>
چرا <code>Mina</code> چاپ نشد؟
چون نمره او <code>20</code> بود و <code>break</code> باعث شد حلقه متوقف شود.
</p>

<p>
چرا <code>Omid</code> بررسی نشد؟
چون بعد از رسیدن به <code>Mina</code>، دیگر حلقه ادامه پیدا نکرد.
</p>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">names + scores
        ↓
      zip()
        ↓
   name + score
        ↓
    score < 5 ?
      /         Yes      No
     ↓        ↓
 continue   score == 20 ?
              /                  Yes       No
             ↓         ↓
           break    score >= 10 ?
                       /                          Pass      Fail</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">16. یک نکته مهم درباره انتخاب دستور</h2>

<p>
برای انتخاب بین <code>break</code> و <code>continue</code> به هدف برنامه نگاه کن:
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
    <th>هدف</th>
    <th>دستور مناسب</th>
</tr>
</thead>
<tbody>
<tr>
    <td>دیگر نمی‌خواهم حلقه ادامه پیدا کند.</td>
    <td><code>break</code></td>
</tr>
<tr>
    <td>فقط این مورد را نمی‌خواهم پردازش کنم.</td>
    <td><code>continue</code></td>
<tr>
    <td>فعلاً برای این بخش کدی ندارم.</td>
    <td><code>pass</code></td>
</tr>
</tbody>
</table>
</div>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Concept</span>
<div class="code-block no-prompt">STOP
  ↓
break

INVALID
  ↓
continue

TODO / Empty Block
  ↓
pass</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">17. ارتباط <code>enumerate()</code> و <code>zip()</code></h2>

<p>
در جلسه قبل با <code>enumerate()</code> آشنا شدیم.
حالا تفاوت آن با <code>zip()</code> را دقیق مشخص کنیم.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
    <th>ابزار</th>
    <th>کاربرد</th>
</tr>
</thead>
<tbody>
<tr>
    <td><code>enumerate()</code></td>
    <td>Index + Value از یک مجموعه</td>
</tr>
<tr>
    <td><code>zip()</code></td>
    <td>Valueهای چند مجموعه در کنار هم</td>
</tr>
</tbody>
</table>
</div>

<p>مثال <code>enumerate()</code>:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">names = ["Ali", "Sara", "Reza"]

for index, name in enumerate(names):
    print(index, name)</div>
</div>

<p>مثال <code>zip()</code>:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">names = ["Ali", "Sara", "Reza"]
scores = [18, 20, 15]

for name, score in zip(names, scores):
    print(name, score)</div>
</div>

<p>
پس:
</p>

<div class="code-container">
<span class="code-label">Exam Tip</span>
<div class="code-block no-prompt">enumerate → Index + Value از یک مجموعه
zip       → Value از چند مجموعه</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">18. نکات کلیدی جلسه</h2>

<ul>
    <li><code>break</code> اجرای حلقه‌ای را که داخل آن قرار دارد متوقف می‌کند.</li>
    <li><code>continue</code> فقط تکرار فعلی را رد می‌کند و حلقه ادامه پیدا می‌کند.</li>
    <li><code>pass</code> هیچ عملیات خاصی انجام نمی‌دهد.</li>
    <li>در Nested Loop، حلقه داخلی برای هر بار اجرای حلقه بیرونی اجرا می‌شود.</li>
    <li>تعداد اجرای Nested Loop معمولاً از ضرب تعداد تکرارهای حلقه‌ها به دست می‌آید.</li>
    <li><code>break</code> داخل حلقه داخلی، به‌صورت عادی فقط همان حلقه داخلی را متوقف می‌کند.</li>
    <li><code>zip()</code> برای پیمایش هم‌زمان چند مجموعه استفاده می‌شود.</li>
    <li>در حالت معمول، <code>zip()</code> تا کوتاه‌ترین مجموعه ادامه پیدا می‌کند.</li>
    <li><code>enumerate()</code> برای گرفتن Index و Value یک مجموعه مناسب است.</li>
</ul>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>
هر سؤال را ابتدا خودت حل کن و سپس گزینه را انتخاب کن تا پاسخ و توضیح نمایش داده شود.
</p>

<div class="quiz-card">
    <p>❓ سؤال ۱ — مفهومی: کدام گزینه درباره <code>break</code> درست است؟</p>
    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) فقط تکرار فعلی را رد می‌کند.</button>
        <button onclick="selectOption(this)">ب) کل حلقه فعلی را متوقف می‌کند.</button>
        <button onclick="selectOption(this)">ج) هیچ کاری انجام نمی‌دهد.</button>
        <button onclick="selectOption(this)">د) حلقه را دوباره از ابتدا شروع می‌کند.</button>
    </div>
    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        <code>break</code> باعث خروج از حلقه‌ای می‌شود که دستور <code>break</code> داخل آن قرار دارد.
    </div>
</div>

<div class="quiz-card">
    <p>
        ❓ سؤال ۲ — خروجی: خروجی کد زیر چیست؟
        <br>
        <code>for i in range(1, 6):<br>
        &nbsp;&nbsp;&nbsp;&nbsp;if i == 3:<br>
        &nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;continue<br>
        &nbsp;&nbsp;&nbsp;&nbsp;print(i)</code>
    </p>
    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>1<br>2<br>3<br>4<br>5</code></button>
        <button onclick="selectOption(this)">ب) <code>1<br>2<br>4<br>5</code></button>
        <button onclick="selectOption(this)">ج) <code>1<br>2</code></button>
        <button onclick="selectOption(this)">د) هیچ خروجی ندارد.</button>
    </div>
    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        <code>continue</code> فقط تکرار مربوط به <code>3</code> را رد می‌کند و حلقه ادامه پیدا می‌کند.
    </div>
</div>

<div class="quiz-card">
    <p>
        ❓ سؤال ۳ — <code>pass</code>: خروجی کد زیر چیست؟
        <br>
        <code>for i in range(3):<br>
        &nbsp;&nbsp;&nbsp;&nbsp;if i == 1:<br>
        &nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;pass<br>
        &nbsp;&nbsp;&nbsp;&nbsp;print(i)</code>
    </p>
    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>0<br>2</code></button>
        <button onclick="selectOption(this)">ب) <code>1</code></button>
        <button onclick="selectOption(this)">ج) <code>0<br>1<br>2</code></button>
        <button onclick="selectOption(this)">د) حلقه متوقف می‌شود.</button>
    </div>
    <div class="quiz-answer">
        <strong>✅ پاسخ: ج</strong><br>
        <code>pass</code> هیچ‌کدام از تکرارها را حذف یا متوقف نمی‌کند.
    </div>
</div>

<div class="quiz-card">
    <p>
        ❓ سؤال ۴ — Nested Loop: چند بار <code>print()</code> اجرا می‌شود؟
        <br>
        <code>for i in range(3):<br>
        &nbsp;&nbsp;&nbsp;&nbsp;for j in range(4):<br>
        &nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;print(i, j)</code>
    </p>
    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) 3</button>
        <button onclick="selectOption(this)">ب) 4</button>
        <button onclick="selectOption(this)">ج) 7</button>
        <button onclick="selectOption(this)">د) 12</button>
    </div>
    <div class="quiz-answer">
        <strong>✅ پاسخ: د</strong><br>
        حلقه داخلی 4 بار برای هر یک از 3 اجرای حلقه بیرونی اجرا می‌شود:
        <code>3 × 4 = 12</code>.
    </div>
</div>

<div class="quiz-card">
    <p>
        ❓ سؤال ۵ — <code>zip()</code>: خروجی کد زیر چیست؟
        <br>
        <code>names = ["Ali", "Sara", "Reza"]<br>
        scores = [18, 20, 15]<br>
        for name, score in zip(names, scores):<br>
        &nbsp;&nbsp;&nbsp;&nbsp;print(name, score)</code>
    </p>
    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>Ali 18<br>Sara 20<br>Reza 15</code></button>
        <button onclick="selectOption(this)">ب) <code>0 Ali<br>1 Sara<br>2 Reza</code></button>
        <button onclick="selectOption(this)">ج) فقط نام‌ها</button>
        <button onclick="selectOption(this)">د) فقط نمره‌ها</button>
    </div>
    <div class="quiz-answer">
        <strong>✅ پاسخ: الف</strong><br>
        <code>zip()</code> عناصر دو لیست را به‌صورت جفت کنار هم قرار می‌دهد.
    </div>
</div>

<div class="quiz-card">
    <p>
        ❓ سؤال ۶ — طول متفاوت:
        اگر <code>names</code> سه عنصر و <code>scores</code> دو عنصر داشته باشد،
        این حلقه چند بار اجرا می‌شود؟
    </p>
    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) 1 بار</button>
        <button onclick="selectOption(this)">ب) 2 بار</button>
        <button onclick="selectOption(this)">ج) 3 بار</button>
        <button onclick="selectOption(this)">د) خطا ایجاد می‌شود.</button>
    </div>
    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        <code>zip()</code> در حالت معمول تا کوتاه‌ترین مجموعه ادامه پیدا می‌کند.
    </div>
</div>

<div class="quiz-card">
    <p>
        ❓ سؤال ۷ — ترکیبی: خروجی کد زیر چیست؟
        <br>
        <code>for i in range(1, 6):<br>
        &nbsp;&nbsp;&nbsp;&nbsp;if i == 2:<br>
        &nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;continue<br>
        &nbsp;&nbsp;&nbsp;&nbsp;if i == 4:<br>
        &nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;break<br>
        &nbsp;&nbsp;&nbsp;&nbsp;print(i)</code>
    </p>
    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>1<br>2<br>3<br>4<br>5</code></button>
        <button onclick="selectOption(this)">ب) <code>1<br>3</code></button>
        <button onclick="selectOption(this)">ج) <code>1<br>2<br>3</code></button>
        <button onclick="selectOption(this)">د) <code>1<br>3<br>5</code></button>
    </div>
    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        عدد 2 با <code>continue</code> رد می‌شود، عدد 3 چاپ می‌شود و
        در عدد 4، <code>break</code> کل حلقه را متوقف می‌کند.
    </div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی جلسه</h2>

<p>
در این جلسه یاد گرفتیم که فقط اجرای حلقه مهم نیست؛
بلکه باید بتوانیم <strong>جریان اجرای حلقه را کنترل کنیم</strong>.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
    <th>مفهوم</th>
    <th>وظیفه اصلی</th>
    <th>عبارت کلیدی</th>
</tr>
</thead>
<tbody>
<tr>
    <td><code>break</code></td>
    <td>خروج از حلقه</td>
    <td>«دیگر ادامه نده»</td>
</tr>
<tr>
    <td><code>continue</code></td>
    <td>رد کردن تکرار فعلی</td>
    <td>«این مورد را رد کن»</td>
</tr>
<tr>
    <td><code>pass</code></td>
    <td>عدم انجام عملیات</td>
    <td>«فعلاً کاری نکن»</td>
</tr>
<tr>
    <td>Nested Loop</td>
    <td>قرار دادن حلقه داخل حلقه</td>
    <td>«حلقه در حلقه»</td>
</tr>
<tr>
    <td><code>zip()</code></td>
    <td>پیمایش هم‌زمان چند مجموعه</td>
    <td>«مجموعه‌ها را کنار هم حرکت بده»</td>
</tr>
</tbody>
</table>
</div>

<p>
برای سؤال‌های امتحانی این تفاوت‌ها را دقیق به خاطر بسپار:
</p>

<div class="code-container">
<span class="code-label">Final Review</span>
<div class="code-block no-prompt">break
→ خروج کامل از حلقه

continue
→ رد تکرار فعلی و ادامه حلقه

pass
→ بدون تغییر در جریان اجرا

Nested Loop
→ برای هر اجرای حلقه بیرونی، حلقه داخلی اجرا می‌شود

zip()
→ پیمایش هم‌زمان چند مجموعه
→ در حالت معمول تا کوتاه‌ترین مجموعه</div>
</div>

<p>
همچنین تفاوت <code>enumerate()</code> و <code>zip()</code> را فراموش نکن:
</p>

<div class="code-container">
<span class="code-label">Exam Tip</span>
<div class="code-block no-prompt">enumerate → Index + Value از یک مجموعه
zip       → Valueهای چند مجموعه</div>
</div>

<p>
با پایان فصل ۹، اکنون می‌توانی شرط‌ها و حلقه‌ها را در کنار هم قرار دهی،
جریان اجرای حلقه را کنترل کنی و چند مجموعه را هم‌زمان پردازش کنی.
این دقیقاً همان پایه‌ای است که برای ورود به مبحث بعدی یعنی
<strong>Function</strong> به آن نیاز داری.
</p>

<blockquote>
<strong>جلسه بعد — Functions</strong><br>
یاد می‌گیریم چگونه کدهای تکراری را داخل تابع قرار دهیم،
برای تابع ورودی تعریف کنیم و با <code>return</code> نتیجه را برگردانیم.
</blockquote>