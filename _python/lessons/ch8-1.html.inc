<div class="section-header">
    <div class="section-badge">۸</div>
    <div>
        <h1>شرط‌ها و تصمیم‌گیری در Python</h1>
        <div class="meta">فصل ۸ · بخش ۱ از ۲</div>
    </div>
</div>

<blockquote class="lesson-goal">
    <strong class="goal-title">هدف جلسه</strong>
    <p>در پایان این جلسه می‌توانی:</p>
    <ul>
        <li>مفهوم تصمیم‌گیری در برنامه را درک کنی.</li>
        <li>از <code>if</code>، <code>elif</code> و <code>else</code> استفاده کنی.</li>
        <li>با <code>and</code>، <code>or</code> و <code>not</code> شرط‌های ترکیبی بنویسی.</li>
        <li>شرط‌ها را با عدد، String و Membership Operator استفاده کنی.</li>
        <li>تفاوت <code>if</code>های مستقل و <code>if/elif</code> را تشخیص بدهی.</li>
        <li>از Nested Condition در مواقع مناسب استفاده کنی.</li>
    </ul>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">1. تصمیم‌گیری در برنامه</h2>

<p>
    Python به‌صورت عادی دستورات را از بالا به پایین اجرا می‌کند.
    اما در برنامه‌های واقعی لازم است بر اساس وضعیت داده‌ها تصمیم بگیریم.
</p>

<p>مثلاً:</p>

<blockquote>
    اگر سن کاربر حداقل 18 سال بود، اجازه ورود بده؛
    در غیر این صورت ورود را رد کن.
</blockquote>

<p>
    برای این کار از ساختارهای شرطی استفاده می‌کنیم:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">if
elif
else</div>
</div>

<div class="code-container">
    <span class="code-label">مدل ذهنی</span>
    <div class="code-block no-prompt">Condition
    ↓
True / False
    ↓
Decision
    ↓
Execute a block</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">2. Boolean؛ پایه شرط‌ها</h2>

<p>
    نتیجه یک مقایسه معمولاً یک مقدار Boolean یعنی
    <code>True</code> یا <code>False</code> است.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">age = 20

print(age >= 18)
print(age < 18)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">True
False</div>
</div>

<p>بنابراین می‌توانیم شرط را به شکل زیر در نظر بگیریم:</p>

<div class="code-container">
    <span class="code-label">Concept</span>
    <div class="code-block no-prompt">Comparison
    ↓
True / False
    ↓
if
    ↓
Decision</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">3. ساختار if</h2>

<p>ساده‌ترین ساختار شرط در Python:</p>

<div class="code-container">
    <span class="code-label">Syntax</span>
    <div class="code-block no-prompt">if condition:
    statement</div>
</div>

<p>مثال:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">age = 20

if age >= 18:
    print("Adult")</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Adult</div>
</div>

<p>
    چون <code>age >= 18</code> برابر <code>True</code> است،
    دستورات داخل Block اجرا می‌شوند.
</p>

<h3>نقش <code>:</code></h3>

<p>
    بعد از شرط <code>:</code> قرار می‌گیرد و شروع Block مربوط به شرط را مشخص می‌کند.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">if age >= 18:
    print("Adult")</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">4. Indentation</h2>

<p>
    در Python، تورفتگی فقط برای زیبایی نیست؛
    <strong>بخشی از Syntax زبان است.</strong>
</p>

<p>
    معمولاً برای Blockها از 4 فاصله استفاده می‌کنیم:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">age = 20

if age >= 18:
    print("Adult")

print("Program finished")</div>
</div>

<p>
    در این مثال <code>print("Adult")</code> داخل <code>if</code> است،
    اما <code>print("Program finished")</code> خارج از آن قرار دارد.
</p>

<div class="code-container">
    <span class="code-label">Structure</span>
    <div class="code-block no-prompt">if condition:
    └── Block inside if

statement
└── Outside if</div>
</div>

<blockquote>
    <strong>نکته مهم:</strong>
    دستورات داخل یک Block باید Indent یکسان داشته باشند.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">5. else؛ حالت جایگزین</h2>

<p>
    اگر شرط <code>if</code> درست نباشد و بخواهیم یک Block دیگر اجرا شود،
    از <code>else</code> استفاده می‌کنیم.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">age = 15

if age >= 18:
    print("Adult")
else:
    print("Not adult")</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Not adult</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>شرط</th>
                <th>اجرا</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>True</td>
                <td>Block مربوط به <code>if</code></td>
            </tr>
            <tr>
                <td>False</td>
                <td>Block مربوط به <code>else</code></td>
            </tr>
        </tbody>
    </table>
</div>

<blockquote>
    در ساختار ساده <code>if/else</code> فقط یکی از دو Block اجرا می‌شود.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">6. elif؛ چند حالت مختلف</h2>

<p>
    وقتی بیش از دو حالت داریم، از <code>elif</code> استفاده می‌کنیم.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">score = 16

if score >= 18:
    print("Excellent")
elif score >= 12:
    print("Good")
elif score >= 10:
    print("Pass")
else:
    print("Fail")</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Good</div>
</div>

<p>ساختار کلی:</p>

<div class="code-container">
    <span class="code-label">Syntax</span>
    <div class="code-block no-prompt">if condition1:
    ...
elif condition2:
    ...
elif condition3:
    ...
else:
    ...</div>
</div>

<h3>قانون مهم <code>if/elif</code></h3>

<p>
    Python شرط‌ها را از بالا به پایین بررسی می‌کند و
    <strong>اولین شرط True</strong> را اجرا می‌کند.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">score = 19

if score >= 10:
    print("Pass")
elif score >= 18:
    print("Excellent")</div>
</div>

<p>
    خروجی <code>Pass</code> است؛ چون شرط اول از قبل <code>True</code> شده
    و Python دیگر سراغ <code>elif</code> نمی‌رود.
</p>

<blockquote>
    <strong>نکته امتحانی:</strong>
    در <code>if/elif/else</code> ترتیب شرط‌ها اهمیت دارد.
    معمولاً شرط‌های خاص‌تر را قبل از شرط‌های عمومی‌تر قرار می‌دهیم.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">7. شرط‌های ترکیبی</h2>

<p>
    برای ترکیب چند شرط از Logical Operators استفاده می‌کنیم:
</p>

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
                <td><code>and</code></td>
                <td>هر دو شرط باید True باشند.</td>
            </tr>
            <tr>
                <td><code>or</code></td>
                <td>حداقل یکی از شرط‌ها باید True باشد.</td>
            </tr>
            <tr>
                <td><code>not</code></td>
                <td>نتیجه Boolean را برعکس می‌کند.</td>
            </tr>
        </tbody>
    </table>
</div>

<h3><code>and</code></h3>

<p>
    در <code>and</code> هر دو شرط باید درست باشند.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">age = 20
has_id = True

if age >= 18 and has_id:
    print("Allowed")</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>شرط اول</th>
                <th>شرط دوم</th>
                <th>نتیجه</th>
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

<h3><code>or</code></h3>

<p>
    در <code>or</code> کافی است حداقل یکی از شرط‌ها درست باشد.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">is_student = False
is_employee = True

if is_student or is_employee:
    print("Discount")</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>شرط اول</th>
                <th>شرط دوم</th>
                <th>نتیجه</th>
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

<h3><code>not</code></h3>

<p>
    <code>not</code> مقدار Boolean را برعکس می‌کند.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">is_locked = False

if not is_locked:
    print("Open")</div>
</div>

<div class="code-container">
    <span class="code-label">Concept</span>
    <div class="code-block no-prompt">not True  → False
not False → True</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">8. شرط با String و Membership</h2>

<p>
    شرط‌ها فقط برای اعداد نیستند و می‌توانند با String و ساختارهای داده نیز استفاده شوند.
</p>

<h3>مقایسه String</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">username = "admin"

if username == "admin":
    print("Welcome Admin")</div>
</div>

<h3>استفاده از <code>in</code></h3>

<p>
    Membership Operator برای بررسی وجود یک مقدار در یک String یا List و
    ساختارهای مشابه استفاده می‌شود.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">name = "Ali"

if "A" in name:
    print("A exists")

fruits = ["apple", "banana", "orange"]

if "banana" in fruits:
    print("Found")</div>
</div>

<blockquote>
    <strong>نکته:</strong>
    در Dictionary، عبارت <code>key in dictionary</code>
    به‌طور معمول وجود Key را بررسی می‌کند.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">9. Nested Condition</h2>

<p>
    اگر یک شرط داخل شرط دیگری قرار بگیرد، با
    <strong>Nested Condition</strong> روبه‌رو هستیم.
</p>

<p>مثلاً ابتدا سن را بررسی می‌کنیم و سپس کارت شناسایی را:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">age = 20
has_id = True

if age >= 18:
    if has_id:
        print("Entry allowed")
    else:
        print("ID required")
else:
    print("Too young")</div>
</div>

<p>ترتیب تصمیم:</p>

<div class="code-container">
    <span class="code-label">Flow</span>
    <div class="code-block no-prompt">age >= 18 ?
     │
   Yes
     ↓
has_id ?
 /     Yes     No
 ↓       ↓
Allow   ID required

No
 ↓
Too young</div>
</div>

<h3>Nested یا <code>and</code>؟</h3>

<p>
    اگر فقط می‌خواهیم هر دو شرط برقرار باشند، معمولاً <code>and</code> ساده‌تر است:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">if age >= 18 and has_id:
    print("Allowed")</div>
</div>

<p>
    اما اگر بعد از شرط اول قرار است تصمیم‌های جداگانه‌ای گرفته شود،
    Nested Condition می‌تواند مناسب‌تر باشد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">10. چند if مستقل در برابر if/elif</h2>

<p>
    این دو ساختار رفتار متفاوتی دارند و از نکات مهم جلسه هستند.
</p>

<h3>دو <code>if</code> مستقل</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">number = 15

if number > 0:
    print("Positive")

if number > 10:
    print("Greater than 10")</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Positive
Greater than 10</div>
</div>

<p>
    هر دو شرط مستقل هستند؛ بنابراین هر دو می‌توانند اجرا شوند.
</p>

<h3><code>if/elif</code></h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">number = 15

if number > 0:
    print("Positive")
elif number > 10:
    print("Greater than 10")</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Positive</div>
</div>

<p>
    چون شرط اول <code>True</code> شده است، <code>elif</code> بررسی نمی‌شود.
</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>ساختار</th>
                <th>رفتار</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>if + if</code></td>
                <td>هر دو شرط مستقل هستند و ممکن است هر دو اجرا شوند.</td>
            </tr>
            <tr>
                <td><code>if + elif</code></td>
                <td>فقط اولین شرط True در زنجیره اجرا می‌شود.</td>
            </tr>
        </tbody>
    </table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">11. شرط با Boolean</h2>

<p>
    وقتی یک متغیر خودش مقدار Boolean دارد، نیازی نیست آن را با
    <code>True</code> مقایسه کنیم.
</p>

<p>به‌جای:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">if is_student == True:
    print("Student")</div>
</div>

<p>می‌توان نوشت:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">if is_student:
    print("Student")</div>
</div>

<p>برای حالت مخالف نیز:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">if not is_student:
    print("Not student")</div>
</div>

<blockquote>
    این شکل معمولاً خواناتر و ساده‌تر است.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">12. Assignment و Comparison</h2>

<p>
    یکی از اشتباه‌های رایج، اشتباه گرفتن <code>=</code> و <code>==</code> است.
</p>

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
                <td><code>age = 20</code></td>
            </tr>
            <tr>
                <td><code>==</code></td>
                <td>مقایسه برابری</td>
                <td><code>age == 20</code></td>
            </tr>
        </tbody>
    </table>
</div>

<p>مثال صحیح در شرط:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">age = 20

if age == 20:
    print("Twenty")</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">13. مثال ترکیبی — سیستم ورود</h2>

<p>
    حالا چند مفهوم جلسه را در یک مثال ترکیب می‌کنیم.
</p>

<p>شرایط:</p>

<ul>
    <li>نام کاربری باید <code>admin</code> باشد.</li>
    <li>رمز عبور باید <code>1234</code> باشد.</li>
    <li>اگر هر دو صحیح باشند، ورود موفق است.</li>
    <li>در غیر این صورت پیام مناسب نمایش داده می‌شود.</li>
</ul>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">username = "admin"
password = "1234"

if username == "admin":
    if password == "1234":
        print("Login successful")
    else:
        print("Wrong password")
else:
    print("Wrong username")</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Login successful</div>
</div>

<p>اگر رمز عبور تغییر کند:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">username = "admin"
password = "9999"</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Wrong password</div>
</div>

<p>
    این مثال ترکیبی از <code>if</code>، <code>else</code>،
    مقایسه String و Nested Condition است.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title section-test">تست پایانی — ۶ سؤال</h2>

<p class="quiz-intro">
    گزینه صحیح را انتخاب کن تا پاسخ و توضیح همان سؤال نمایش داده شود.
</p>

<div class="quiz-card">
    <p>
        <strong>سؤال ۱</strong> — خروجی کد زیر چیست؟
        <br>
        <code>x = 10</code><br>
        <code>if x > 5:</code><br>
        <code>&nbsp;&nbsp;&nbsp;&nbsp;print("A")</code><br>
        <code>else:</code><br>
        <code>&nbsp;&nbsp;&nbsp;&nbsp;print("B")</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>A</code></button>
        <button onclick="selectOption(this)">ب) <code>B</code></button>
        <button onclick="selectOption(this)">ج) هر دو</button>
        <button onclick="selectOption(this)">د) خطا</button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: الف</strong><br>
        چون <code>10 > 5</code> برابر <code>True</code> است.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۲</strong> — در ساختار <code>if/elif/else</code> چه اتفاقی می‌افتد؟
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) همه شرط‌ها اجرا می‌شوند.</button>
        <button onclick="selectOption(this)">ب) اولین شرط True اجرا می‌شود.</button>
        <button onclick="selectOption(this)">ج) فقط else اجرا می‌شود.</button>
        <button onclick="selectOption(this)">د) شرط‌ها تصادفی بررسی می‌شوند.</button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        Python شرط‌ها را از بالا به پایین بررسی می‌کند و اولین شرط True را اجرا می‌کند.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۳</strong> — کدام گزینه به معنی «هر دو شرط باید درست باشند» است؟
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>a > 10 or b > 10</code></button>
        <button onclick="selectOption(this)">ب) <code>a > 10 and b > 10</code></button>
        <button onclick="selectOption(this)">ج) <code>not a > 10</code></button>
        <button onclick="selectOption(this)">د) <code>a = b</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        در <code>and</code> هر دو طرف باید <code>True</code> باشند.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۴</strong> — خروجی چیست؟
        <br>
        <code>score = 19</code><br>
        <code>if score >= 10:</code><br>
        <code>&nbsp;&nbsp;&nbsp;&nbsp;print("Pass")</code><br>
        <code>elif score >= 18:</code><br>
        <code>&nbsp;&nbsp;&nbsp;&nbsp;print("Excellent")</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>Excellent</code></button>
        <button onclick="selectOption(this)">ب) <code>Pass</code></button>
        <button onclick="selectOption(this)">ج) هر دو</button>
        <button onclick="selectOption(this)">د) خطا</button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        شرط <code>score >= 10</code> زودتر True شده است؛ بنابراین <code>elif</code> بررسی نمی‌شود.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۵</strong> — خروجی کد زیر چیست؟
        <br>
        <code>x = 5</code><br>
        <code>if x > 0:</code><br>
        <code>&nbsp;&nbsp;&nbsp;&nbsp;print("Positive")</code><br>
        <code>if x < 10:</code><br>
        <code>&nbsp;&nbsp;&nbsp;&nbsp;print("Small")</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) فقط <code>Positive</code></button>
        <button onclick="selectOption(this)">ب) فقط <code>Small</code></button>
        <button onclick="selectOption(this)">ج) <code>Positive</code> و <code>Small</code></button>
        <button onclick="selectOption(this)">د) هیچ‌کدام</button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ج</strong><br>
        دو <code>if</code> مستقل هستند و هر دو شرط برای <code>x = 5</code> درست‌اند.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۶</strong> — کدام گزینه مقایسه برابری را انجام می‌دهد؟
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>x = 10</code></button>
        <button onclick="selectOption(this)">ب) <code>x == 10</code></button>
        <button onclick="selectOption(this)">ج) <code>x := 10</code></button>
        <button onclick="selectOption(this)">د) <code>x => 10</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        <code>==</code> برای مقایسه برابری و <code>=</code> برای Assignment استفاده می‌شود.
    </div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🧩 جمع‌بندی نهایی</h2>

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
                <td><code>if</code></td>
                <td>اجرای شرطی یک Block</td>
            </tr>
            <tr>
                <td><code>else</code></td>
                <td>حالت جایگزین وقتی شرط False است.</td>
            </tr>
            <tr>
                <td><code>elif</code></td>
                <td>بررسی حالت‌های بعدی</td>
            </tr>
            <tr>
                <td>Indentation</td>
                <td>مشخص‌کننده Block در Python</td>
            </tr>
            <tr>
                <td><code>and</code></td>
                <td>هر دو شرط باید True باشند.</td>
            </tr>
            <tr>
                <td><code>or</code></td>
                <td>حداقل یکی از شرط‌ها True باشد.</td>
            </tr>
            <tr>
                <td><code>not</code></td>
                <td>برعکس کردن Boolean</td>
            </tr>
            <tr>
                <td><code>in</code></td>
                <td>بررسی Membership</td>
            </tr>
            <tr>
                <td>Nested Condition</td>
                <td>شرط داخل شرط دیگر</td>
            </tr>
            <tr>
                <td><code>=</code></td>
                <td>Assignment</td>
            </tr>
            <tr>
                <td><code>==</code></td>
                <td>Comparison</td>
            </tr>
        </tbody>
    </table>
</div>

<blockquote>
    <strong>نکات طلایی:</strong>
    شرط‌ها معمولاً به <code>True</code> یا <code>False</code> منتهی می‌شوند؛
    <code>if</code> برای تصمیم‌گیری، <code>elif</code> برای حالت‌های بعدی و
    <code>else</code> برای حالت جایگزین است؛
    در زنجیره <code>if/elif/else</code> اولین شرط True اجرا می‌شود؛
    <code>and</code> یعنی هر دو شرط، <code>or</code> یعنی حداقل یکی،
    و <code>not</code> یعنی برعکس کردن نتیجه.
    همچنین <code>if + if</code> با <code>if + elif</code> رفتار متفاوتی دارد.
</blockquote>

<div class="code-container">
    <span class="code-label">مدل نهایی</span>
    <div class="code-block no-prompt">Data
   ↓
Comparison
   ↓
True / False
   ↓
if / elif / else
   ↓
Decision
   ↓
Execute Block</div>
</div>

<p>
    با یادگیری شرط‌ها، برنامه دیگر فقط دستورات ثابت را اجرا نمی‌کند؛
    بلکه می‌تواند بر اساس مقدار داده‌ها <strong>تصمیم بگیرد</strong>.
</p>