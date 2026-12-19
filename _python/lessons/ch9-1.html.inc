<div class="section-header">
    <div class="section-badge">۹</div>
    <div>
        <h1>حلقه while و تکرار در Python</h1>
        <div class="meta">فصل ۹ · بخش ۱ از ۳</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مفهوم <strong>Loop</strong> و کاربرد آن را توضیح بدهی.</li>
    <li>حلقه <code>while</code> را بنویسی و روند اجرای آن را تحلیل کنی.</li>
    <li>تفاوت <code>while</code> و <code>if</code> را تشخیص بدهی.</li>
    <li>با استفاده از <strong>Counter</strong> یا تغییر وضعیت، حلقه را کنترل کنی.</li>
    <li>از <code>while</code> برای تکرار شرط‌محور استفاده کنی.</li>
    <li>علت ایجاد <strong>Infinite Loop</strong> را تشخیص بدهی.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">1. چرا به Loop نیاز داریم؟</h2>

<p>
    <code>if</code> به ما اجازه می‌دهد بر اساس یک شرط تصمیم بگیریم،
    اما برای <strong>تکرار</strong> یک بخش از برنامه به ابزار دیگری نیاز داریم.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">print("Hello")
print("Hello")
print("Hello")
# ...</div>
</div>

<p>
    اگر بخواهیم یک کار را چندین بار انجام دهیم، تکرار دستی کد هم طولانی است
    و هم نگهداری آن دشوار می‌شود.
</p>

<blockquote>
    <strong>Loop</strong> یعنی اجرای چندباره یک بخش از کد تا زمانی که
    یک شرط یا وضعیت مشخص اجازه ادامه اجرا را می‌دهد.
</blockquote>

<p>
    در Python دو نوع Loop اصلی داریم:
    <code>while</code> و <code>for</code>.
    در این جلسه روی <code>while</code> تمرکز می‌کنیم.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">2. <code>while</code> چیست؟</h2>

<p>
    <code>while</code> یعنی «تا زمانی که».
    این حلقه تا زمانی که شرط آن <code>True</code> باشد، بدنه خود را اجرا می‌کند.
</p>

<div class="code-container">
    <span class="code-label">Syntax</span>
    <div class="code-block no-prompt">while condition:
    code</div>
</div>

<p>
    بنابراین منطق اصلی <code>while</code> این است:
</p>

<div class="code-container">
    <span class="code-label">Flow</span>
    <div class="code-block no-prompt">بررسی شرط
    ↓
True؟
    ↓
اجرای بدنه
    ↓
تغییر وضعیت
    ↓
بررسی دوباره شرط
    ↓
False → پایان</div>
</div>

<blockquote>
    <strong>نکته کلیدی:</strong>
    شرط <code>while</code> قبل از هر بار اجرای بدنه بررسی می‌شود.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">3. اولین مثال: شمارش با <code>while</code></h2>

<p>
    ساده‌ترین مثال، شمارش از 1 تا 5 است:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">count = 1

while count <= 5:
    print(count)
    count += 1</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">1
2
3
4
5</div>
</div>

<p>
    روند اجرا را می‌توان این‌طور خلاصه کرد:
</p>

<div class="code-container">
    <span class="code-label">Flow</span>
    <div class="code-block no-prompt">count = 1
1 <= 5 → True → چاپ 1
2 <= 5 → True → چاپ 2
3 <= 5 → True → چاپ 3
4 <= 5 → True → چاپ 4
5 <= 5 → True → چاپ 5
6 <= 5 → False → پایان</div>
</div>

<p>
    نکته مهم این است که بعد از هر اجرا، مقدار <code>count</code> تغییر می‌کند.
    همین تغییر باعث می‌شود در نهایت شرط <code>False</code> شود.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">4. Counter و State؛ کنترل حلقه</h2>

<p>
    در یک حلقه <code>while</code> معمولاً یک متغیر داریم که وضعیت حلقه را کنترل می‌کند.
    در مثال قبل این متغیر <code>count</code> بود و نقش <strong>Counter</strong> را داشت.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">count = 1

while count <= 5:
    print(count)
    count += 1</div>
</div>

<p>
    عبارت:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">count += 1</div>
</div>

<p>
    معادل است با:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">count = count + 1</div>
</div>

<p>
    تغییر Counter باید با شرط حلقه هماهنگ باشد.
    اگر قرار است مقدار به سمت حد بالایی حرکت کند، Counter را افزایش می‌دهیم؛
    اگر قرار است به سمت حد پایینی حرکت کند، آن را کاهش می‌دهیم.
</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>هدف</th>
                <th>شرط</th>
                <th>تغییر</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>شمارش رو به بالا</td>
                <td><code>x &lt;= 5</code></td>
                <td><code>x += 1</code></td>
            </tr>
            <tr>
                <td>شمارش رو به پایین</td>
                <td><code>x &gt;= 1</code></td>
                <td><code>x -= 1</code></td>
            </tr>
        </tbody>
    </table>
</div>

<p>مثلاً شمارش معکوس:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">number = 5

while number >= 1:
    print(number)
    number -= 1</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">5
4
3
2
1</div>
</div>

<blockquote>
    <strong>قاعده:</strong>
    متغیری که شرط به آن وابسته است باید در مسیر اجرای حلقه
    به شکلی تغییر کند که وضعیت پایان قابل دستیابی باشد.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">5. شرط اولیه و زمان پایان حلقه</h2>

<p>
    شرط <code>while</code> ممکن است از همان ابتدا <code>False</code> باشد.
    در این حالت بدنه حلقه حتی یک بار هم اجرا نمی‌شود.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">count = 10

while count < 5:
    print(count)</div>
</div>

<p>
    چون:
</p>

<div class="code-container">
    <span class="code-label">Code</span>
    <div class="code-block no-prompt">10 < 5 → False</div>
</div>

<p>
    حلقه بدون تولید هیچ خروجی پایان پیدا می‌کند.
</p>

<blockquote>
    <strong>یادت باشد:</strong>
    <code>while</code> حداقل یک بار اجرا نمی‌شود؛
    شرط قبل از اولین اجرا بررسی می‌شود.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">6. Infinite Loop — حلقه بی‌نهایت</h2>

<p>
    اگر وضعیت کنترل‌کننده حلقه هیچ‌وقت به نقطه‌ای نرسد که شرط
    <code>False</code> شود، حلقه می‌تواند بی‌نهایت اجرا شود.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">count = 1

while count <= 5:
    print(count)</div>
</div>

<p>
    مشکل اینجاست که <code>count</code> هیچ‌وقت تغییر نمی‌کند.
    بنابراین شرط همیشه همان وضعیت قبلی را دارد.
</p>

<div class="code-container">
    <span class="code-label">Flow</span>
    <div class="code-block no-prompt">1 <= 5 → True
1 <= 5 → True
1 <= 5 → True
...</div>
</div>

<blockquote>
    <strong>Infinite Loop</strong> یعنی حلقه‌ای که مسیر اجرای آن
    به وضعیت پایان نمی‌رسد.
</blockquote>

<p>برای بررسی یک حلقه <code>while</code> سه سؤال مهم بپرس:</p>

<ol>
    <li>شرط ادامه حلقه چیست؟</li>
    <li>چه چیزی در هر تکرار تغییر می‌کند؟</li>
    <li>چه زمانی شرط <code>False</code> می‌شود؟</li>
</ol>

<p>
    اگر پاسخ سؤال سوم مشخص نباشد، احتمال وجود Infinite Loop را بررسی کن.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">7. <code>while</code> فقط برای شمارش نیست</h2>

<p>
    Counter فقط یکی از روش‌های کنترل حلقه است.
    کاربرد اصلی <code>while</code> زمانی است که بخواهیم یک کار را
    <strong>تا زمانی که یک وضعیت برقرار است</strong> ادامه دهیم.
</p>

<p>مثلاً:</p>

<ul>
    <li>تا زمانی که ورودی معتبر نیست، دوباره ورودی بگیر.</li>
    <li>تا زمانی که رمز صحیح وارد نشده، دوباره رمز بگیر.</li>
    <li>تا زمانی که بازی تمام نشده، بازی ادامه پیدا کند.</li>
    <li>تا زمانی که یک وضعیت خاص برقرار است، عملیات ادامه داشته باشد.</li>
</ul>

<blockquote>
    <strong>نکته:</strong>
    <code>while</code> را یک حلقه <strong>شرط‌محور</strong> بدان،
    نه صرفاً ابزاری برای شمارش.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">8. تغییر وضعیت داخل حلقه</h2>

<p>
    در حلقه‌های شرط‌محور، چیزی که شرط به آن وابسته است باید بتواند تغییر کند.
    این تغییر ممکن است افزایش یک Counter باشد یا دریافت یک مقدار جدید.
</p>

<p>مثال دریافت عدد معتبر:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">number = int(input("Enter a number: "))

while number < 1 or number > 10:
    print("Invalid number!")
    number = int(input("Enter a number: "))

print("Valid number:", number)</div>
</div>

<p>
    اگر کاربر عددی خارج از بازه <code>1</code> تا <code>10</code> وارد کند،
    شرط <code>True</code> می‌شود و ورودی دوباره دریافت می‌شود.
    وقتی یک مقدار معتبر وارد شود، شرط <code>False</code> شده و حلقه پایان می‌یابد.
</p>

<blockquote>
    در این الگو، <strong>ورودی جدید</strong> همان چیزی است که وضعیت حلقه را تغییر می‌دهد.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">9. شرط‌های ترکیبی در <code>while</code></h2>

<p>
    شرط <code>while</code> مانند <code>if</code> می‌تواند از عملگرهای منطقی
    مثل <code>and</code>، <code>or</code> و <code>not</code> استفاده کند.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">number = 1

while number <= 10 and number != 7:
    print(number)
    number += 1</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">1
2
3
4
5
6</div>
</div>

<p>
    حلقه زمانی ادامه دارد که <strong>هر دو شرط</strong> درست باشند.
    وقتی <code>number</code> به <code>7</code> برسد، شرط دوم
    <code>number != 7</code> برابر <code>False</code> می‌شود و حلقه پایان می‌یابد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">10. <code>while</code> با <code>bool</code> و <code>while True</code></h2>

<p>
    چون شرط <code>while</code> باید قابل ارزیابی به <code>True</code> یا <code>False</code> باشد،
    می‌توانیم مستقیماً از یک متغیر Boolean استفاده کنیم.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">running = True

while running:
    print("Program is running")
    running = False</div>
</div>

<p>
    در اولین بررسی، <code>running</code> برابر <code>True</code> است؛
    سپس مقدار آن به <code>False</code> تغییر می‌کند و حلقه پایان می‌یابد.
</p>

<p>
    حالت دیگری که زیاد با آن روبه‌رو می‌شویم:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">while True:
    print("Hello")</div>
</div>

<p>
    چون <code>True</code> همیشه درست است، این حلقه ذاتاً بی‌نهایت است.
    برای خروج از چنین حلقه‌ای به یک مکانیزم خروج نیاز داریم که در ادامه فصل
    با <code>break</code> یاد می‌گیریم.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">11. تفاوت <code>if</code> و <code>while</code></h2>

<p>
    از نظر Syntax شبیه‌اند، اما نقش کاملاً متفاوتی دارند:
</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th><code>if</code></th>
                <th><code>while</code></th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>تصمیم‌گیری</td>
                <td>تکرار</td>
            </tr>
            <tr>
                <td>شرط بررسی می‌شود</td>
                <td>شرط قبل از هر تکرار بررسی می‌شود</td>
            </tr>
            <tr>
                <td>در حالت عادی یک بار اجرا می‌شود</td>
                <td>تا زمانی که شرط <code>True</code> باشد اجرا می‌شود</td>
            </tr>
            <tr>
                <td><code>if condition:</code></td>
                <td><code>while condition:</code></td>
            </tr>
        </tbody>
    </table>
</div>

<blockquote>
    <strong>به زبان ساده:</strong><br>
    <code>if</code> → اگر این شرط برقرار بود، انجام بده.<br>
    <code>while</code> → تا وقتی این شرط برقرار است، ادامه بده.
</blockquote>

<p>
    در برنامه‌های واقعی این دو معمولاً کنار هم استفاده می‌شوند:
    <code>while</code> تکرار را کنترل می‌کند و <code>if</code> تصمیم داخل هر تکرار را می‌گیرد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">12. یک مثال ترکیبی: محدود کردن تعداد تلاش‌ها</h2>

<p>
    فرض کنیم کاربر حداکثر سه بار فرصت ورود رمز را دارد.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">attempt = 1
logged_in = False

while attempt <= 3 and not logged_in:
    password = input("Enter password: ")

    if password == "python123":
        print("Access granted!")
        logged_in = True
    else:
        print("Wrong password.")

    attempt += 1

if not logged_in:
    print("Account locked.")</div>
</div>

<p>
    در این مثال:
</p>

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
                <td><code>attempt</code></td>
                <td>تعداد تلاش‌ها را کنترل می‌کند.</td>
            </tr>
            <tr>
                <td><code>logged_in</code></td>
                <td>وضعیت ورود موفق را نگه می‌دارد.</td>
            </tr>
            <tr>
                <td><code>while</code></td>
                <td>تکرار تلاش‌ها را کنترل می‌کند.</td>
            </tr>
            <tr>
                <td><code>if / else</code></td>
                <td>درستی رمز را بررسی می‌کند.</td>
            </tr>
        </tbody>
    </table>
</div>

<blockquote>
    <strong>نکته مهم:</strong>
    <code>while</code> مسئول «چند بار و تا چه زمانی؟» است؛
    <code>if</code> مسئول «در هر بار چه تصمیمی بگیریم؟» است.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">13. الگوی حل مسئله با <code>while</code></h2>

<p>
    بیشتر مسائل ساده <code>while</code> را می‌توان با چهار مرحله تحلیل کرد:
</p>

<ol>
    <li><strong>Initial State:</strong> وضعیت اولیه را مشخص کن.</li>
    <li><strong>Condition:</strong> مشخص کن حلقه تا چه زمانی ادامه دارد.</li>
    <li><strong>Action:</strong> کاری را که باید در هر تکرار انجام شود بنویس.</li>
    <li><strong>Update:</strong> وضعیت را تغییر بده تا در نهایت شرط <code>False</code> شود.</li>
</ol>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">count = 1                  # Initial State

while count <= 5:         # Condition
    print(count)          # Action
    count += 1            # Update</div>
</div>

<p>
    مهم‌ترین بخش این الگو <strong>Update</strong> است؛
    چون بدون تغییر وضعیت، حلقه ممکن است هیچ‌وقت به پایان نرسد.
</p>

<blockquote>
    <strong>قبل از اجرای while از خودت بپرس:</strong><br>
    شرط چیست؟ چه چیزی آن را تغییر می‌دهد؟ چه زمانی False می‌شود؟
</blockquote>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>
    هر سؤال را پاسخ بده و سپس گزینه موردنظر را انتخاب کن تا پاسخ و توضیح نمایش داده شود.
</p>

<div class="quiz-card">
    <p>❓ سؤال ۱ — مفهومی: بهترین تعریف برای <code>while</code> کدام است؟</p>
    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) اجرای یک کد فقط یک بار</button>
        <button onclick="selectOption(this)">ب) اجرای یک کد تا زمانی که شرط <code>True</code> باشد</button>
        <button onclick="selectOption(this)">ج) تعریف یک Variable</button>
        <button onclick="selectOption(this)">د) دریافت ورودی</button>
    </div>
    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        <code>while</code> یک بخش از برنامه را تا زمانی که شرط برقرار باشد تکرار می‌کند.
    </div>
</div>

<div class="quiz-card">
    <p>❓ سؤال ۲ — خروجی: خروجی کد زیر چیست؟</p>
    <div class="code-container">
        <span class="code-label">Python</span>
        <div class="code-block no-prompt">x = 1
while x <= 3:
    print(x)
    x += 1</div>
    </div>
    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) 1 2 3</button>
        <button onclick="selectOption(this)">ب) 1 2 3 4</button>
        <button onclick="selectOption(this)">ج) 0 1 2 3</button>
        <button onclick="selectOption(this)">د) هیچ خروجی ندارد</button>
    </div>
    <div class="quiz-answer">
        <strong>✅ پاسخ: الف</strong><br>
        مقادیر 1، 2 و 3 چاپ می‌شوند؛ سپس <code>x</code> برابر 4 شده و شرط False می‌شود.
    </div>
</div>

<div class="quiz-card">
    <p>❓ سؤال ۳ — Infinite Loop: مشکل اصلی کد زیر چیست؟</p>
    <div class="code-container">
        <span class="code-label">Python</span>
        <div class="code-block no-prompt">x = 1
while x <= 5:
    print(x)</div>
    </div>
    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) Syntax Error</button>
        <button onclick="selectOption(this)">ب) print نمی‌تواند داخل while باشد</button>
        <button onclick="selectOption(this)">ج) حلقه می‌تواند بی‌نهایت شود</button>
        <button onclick="selectOption(this)">د) while فقط با String کار می‌کند</button>
    </div>
    <div class="quiz-answer">
        <strong>✅ پاسخ: ج</strong><br>
        مقدار <code>x</code> تغییر نمی‌کند، بنابراین شرط به False نمی‌رسد.
    </div>
</div>

<div class="quiz-card">
    <p>❓ سؤال ۴ — شرط اولیه: خروجی کد زیر چیست؟</p>
    <div class="code-container">
        <span class="code-label">Python</span>
        <div class="code-block no-prompt">x = 10

while x < 5:
    print(x)</div>
    </div>
    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) 10</button>
        <button onclick="selectOption(this)">ب) 5</button>
        <button onclick="selectOption(this)">ج) Infinite Loop</button>
        <button onclick="selectOption(this)">د) هیچ خروجی ندارد</button>
    </div>
    <div class="quiz-answer">
        <strong>✅ پاسخ: د</strong><br>
        شرط اولیه <code>10 < 5</code> برابر False است؛ بنابراین بدنه اجرا نمی‌شود.
    </div>
</div>

<div class="quiz-card">
    <p>❓ سؤال ۵ — Syntax: کدام گزینه صحیح است؟</p>
    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>while x &lt; 5</code></button>
        <button onclick="selectOption(this)">ب) <code>while x &lt; 5:</code><br><code>    print(x)</code></button>
        <button onclick="selectOption(this)">ج) <code>while: x &lt; 5</code></button>
        <button onclick="selectOption(this)">د) <code>while (x &lt; 5)</code></button>
    </div>
    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        بعد از شرط <code>:</code> قرار می‌گیرد و بدنه حلقه باید Indentation داشته باشد.
    </div>
</div>

<div class="quiz-card">
    <p>❓ سؤال ۶ — کاربردی: می‌خواهیم تا زمانی که عدد کاربر بزرگ‌تر از صفر نشده، دوباره ورودی بگیریم. کدام شرط مناسب‌تر است؟</p>
    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>while number &gt; 0:</code></button>
        <button onclick="selectOption(this)">ب) <code>while number &lt;= 0:</code></button>
        <button onclick="selectOption(this)">ج) <code>if number &lt;= 0:</code></button>
        <button onclick="selectOption(this)">د) <code>while number == 0:</code></button>
    </div>
    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        تا زمانی که عدد نامعتبر است، یعنی <code>number <= 0</code>، باید ورودی دوباره دریافت شود.
    </div>
</div>

<div class="quiz-card">
    <p>❓ سؤال ۷ — تحلیل کد: خروجی کد زیر چیست؟</p>
    <div class="code-container">
        <span class="code-label">Python</span>
        <div class="code-block no-prompt">x = 2

while x <= 8:
    print(x)
    x += 2</div>
    </div>
    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) 2 4 6 8</button>
        <button onclick="selectOption(this)">ب) 2 3 4 5 6 7 8</button>
        <button onclick="selectOption(this)">ج) 2 4 6</button>
        <button onclick="selectOption(this)">د) Infinite Loop</button>
    </div>
    <div class="quiz-answer">
        <strong>✅ پاسخ: الف</strong><br>
        مقدار <code>x</code> در هر تکرار 2 واحد افزایش می‌یابد:
        <code>2 → 4 → 6 → 8 → 10</code>؛ در 10 شرط False می‌شود.
    </div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی جلسه</h2>

<p>
    <code>while</code> برای تکرار یک بخش از برنامه تا زمانی استفاده می‌شود
    که یک شرط برقرار باشد.
</p>

<div class="code-container">
    <span class="code-label">Syntax</span>
    <div class="code-block no-prompt">while condition:
    code</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>مفهوم</th>
                <th>نکته کلیدی</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>while</code></td>
                <td>تا زمانی که شرط <code>True</code> است، اجرا می‌شود.</td>
            </tr>
            <tr>
                <td>Counter / State</td>
                <td>وضعیت کنترل‌کننده حلقه باید در مسیر اجرا تغییر کند.</td>
            </tr>
            <tr>
                <td>Infinite Loop</td>
                <td>وقتی مسیر رسیدن شرط به <code>False</code> وجود نداشته باشد.</td>
            </tr>
            <tr>
                <td><code>if</code></td>
                <td>برای تصمیم‌گیری داخل برنامه است.</td>
            </tr>
        </tbody>
    </table>
</div>

<p>
    برای تحلیل هر <code>while</code> این چهار مرحله را دنبال کن:
</p>

<div class="code-container">
    <span class="code-label">Flow</span>
    <div class="code-block no-prompt">Initial State
      ↓
Condition
      ↓
   True?
      ↓
   Action
      ↓
   Update
      ↓
Condition دوباره
      ↓
False → End</div>
</div>

<blockquote>
    <strong>مهم‌ترین سؤال:</strong>
    شرط چیست، چه چیزی آن را تغییر می‌دهد و چه زمانی False می‌شود؟
</blockquote>

<p>
    در جلسه بعد سراغ <strong><code>for</code>، <code>range()</code> و <code>enumerate()</code></strong>
    می‌رویم؛ یعنی زمانی که تکرار را روی یک مجموعه یا یک بازه مشخص انجام می‌دهیم.
</p>