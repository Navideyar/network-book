
<div class="section-header">
    <div class="section-badge">۲</div>
    <div>
        <h1>Variables و Data Types</h1>
        <div class="meta">فصل ۲ · بخش ۱ از ۱</div>
    </div>
</div>

<blockquote class="lesson-goal">
    <strong class="goal-title">هدف جلسه</strong>
    <p>در پایان این جلسه باید بتوانی:</p>
    <ol>
        <li>مفهوم <strong>Variable</strong> را توضیح بدهی.</li>
        <li>Variable بسازی، مقدار آن را بخوانی و تغییر بدهی.</li>
        <li>قوانین مهم نام‌گذاری Variableها را رعایت کنی.</li>
        <li>تفاوت <code>int</code>، <code>float</code>، <code>str</code>، <code>bool</code> و <code>None</code> را تشخیص بدهی.</li>
        <li>با <code>type()</code> نوع داده را بررسی کنی.</li>
        <li>چند نوع داده را در یک برنامه ساده کنار هم استفاده کنی.</li>
    </ol>
</blockquote>

<hr class="lesson-divider">

<!-- ==================== 1 ==================== -->
<h2 class="lesson-title">1. Variable چیست؟</h2>

<p>
    در جلسه قبل مستقیماً مقدارها را داخل کد استفاده می‌کردیم:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">print("Hello Python")
print(10 + 20)</div>
</div>

<p>
    اما اگر بخواهیم یک مقدار را چند بار استفاده کنیم یا بعداً تغییر دهیم،
    بهتر است آن را داخل یک <strong>Variable</strong> قرار دهیم.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">age = 25</div>
</div>

<p>اینجا:</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>بخش</th>
                <th>مقدار</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>Variable</td>
                <td><code>age</code></td>
            </tr>
            <tr>
                <td>Value</td>
                <td><code>25</code></td>
            </tr>
        </tbody>
    </table>
</div>

<blockquote>
    <strong>Variable</strong> نامی است که برای دسترسی به یک مقدار در برنامه استفاده می‌کنیم.
</blockquote>

<p>مثال:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">name = "Ali"
age = 25
height = 1.75</div>
</div>

<hr class="lesson-divider">

<!-- ==================== 2 ==================== -->
<h2 class="lesson-title">2. Assignment و علامت <code>=</code></h2>

<p>
    علامت <code>=</code> در اینجا به معنی <strong>Assignment</strong> است؛
    یعنی مقدار سمت راست را به Variable سمت چپ نسبت می‌دهد.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">age = 25</div>
</div>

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
                <td><code>age</code></td>
                <td>نام Variable</td>
            </tr>
            <tr>
                <td><code>=</code></td>
                <td>Assignment</td>
            </tr>
            <tr>
                <td><code>25</code></td>
                <td>Value</td>
            </tr>
        </tbody>
    </table>
</div>

<p>
    پس مدل ذهنی بهتر این است:
</p>

<blockquote>
    مقدار <code>25</code> را به <code>age</code> نسبت بده.
</blockquote>

<h3>تغییر مقدار Variable</h3>

<p>
    یک Variable می‌تواند بعداً مقدار جدید بگیرد:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">age = 20
print(age)

age = 21
print(age)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">20
21</div>
</div>

<p>
    بنابراین مقدار فعلی Variable می‌تواند تغییر کند.
</p>

<hr class="lesson-divider">

<!-- ==================== 3 ==================== -->
<h2 class="lesson-title">3. استفاده از Variable</h2>

<p>
    بعد از ساخت Variable، می‌توانیم از نام آن در بخش‌های مختلف برنامه استفاده کنیم.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">name = "Sara"
age = 22

print(name)
print(age)</div>
</div>

<p>
    Variableها فقط برای نمایش نیستند؛ می‌توانیم از آن‌ها در محاسبات هم استفاده کنیم:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">price = 100
count = 3

total = price * count

print(total)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">300</div>
</div>

<p>در این مثال:</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>Variable</th>
                <th>Value</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>price</code></td>
                <td><code>100</code></td>
            </tr>
            <tr>
                <td><code>count</code></td>
                <td><code>3</code></td>
            </tr>
            <tr>
                <td><code>total</code></td>
                <td><code>300</code></td>
            </tr>
        </tbody>
    </table>
</div>

<hr class="lesson-divider">

<!-- ==================== 4 ==================== -->
<h2 class="lesson-title">4. قوانین نام‌گذاری Variable</h2>

<p>
    برای نام Variableها چند قانون مهم وجود دارد:
</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>قانون</th>
                <th>مثال</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>حروف مجاز هستند</td>
                <td><code>name</code></td>
            </tr>
            <tr>
                <td>عدد مجاز است، ولی ابتدای نام نمی‌آید</td>
                <td><code>user1</code></td>
            </tr>
            <tr>
                <td><code>_</code> مجاز است</td>
                <td><code>first_name</code></td>
            </tr>
            <tr>
                <td>فاصله مجاز نیست</td>
                <td><code>first name</code></td>
            </tr>
            <tr>
                <td>حروف بزرگ و کوچک متفاوت‌اند</td>
                <td><code>name</code> و <code>Name</code></td>
            </tr>
        </tbody>
    </table>
</div>

<h3>مثال‌های مهم</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">age2 = 20
user1 = "Ali"
first_name = "Ali"</div>
</div>

<p>اما این‌ها نادرست هستند:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">2age = 20
first name = "Ali"</div>
</div>

<h3>Case Sensitive</h3>

<p>
    Python به حروف بزرگ و کوچک حساس است:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">name = "Ali"
Name = "Sara"

print(name)
print(Name)</div>
</div>

<p>
    بنابراین:
</p>

<div class="code-container">
    <span class="code-label">Code</span>
    <div class="code-block no-prompt">name ≠ Name</div>
</div>

<h3>Convention: snake_case</h3>

<p>
    برای خوانایی بیشتر، در Python معمولاً نام Variableها را با سبک
    <strong>snake_case</strong> می‌نویسیم:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">first_name = "Ali"
user_age = 25
total_price = 100</div>
</div>

<hr class="lesson-divider">

<!-- ==================== 5 ==================== -->
<h2 class="lesson-title">5. Data Type چیست؟</h2>

<p>
    مقدارهای مختلف، نوع‌های مختلفی دارند.
    به نوع یک مقدار <strong>Data Type</strong> می‌گوییم.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">age = 25
name = "Ali"
height = 1.75
is_student = True</div>
</div>

<p>در اینجا نوع داده‌ها متفاوت است:</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>Value</th>
                <th>Type</th>
                <th>کاربرد</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>25</code></td>
                <td><code>int</code></td>
                <td>عدد صحیح</td>
            </tr>
            <tr>
                <td><code>1.75</code></td>
                <td><code>float</code></td>
                <td>عدد اعشاری</td>
            </tr>
            <tr>
                <td><code>"Ali"</code></td>
                <td><code>str</code></td>
                <td>متن</td>
            </tr>
            <tr>
                <td><code>True</code></td>
                <td><code>bool</code></td>
                <td>درست / غلط</td>
            </tr>
            <tr>
                <td><code>None</code></td>
                <td><code>NoneType</code></td>
                <td>نبود مقدار</td>
            </tr>
        </tbody>
    </table>
</div>

<hr class="lesson-divider">

<!-- ==================== 6 ==================== -->
<h2 class="lesson-title">6. انواع مهم Data Type</h2>

<h3><code>int</code> — عدد صحیح</h3>

<p>
    برای اعداد صحیح استفاده می‌شود؛ مثبت، منفی یا صفر.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">age = 25
temperature = -5
count = 0</div>
</div>

<p>هر سه مقدار از نوع <code>int</code> هستند.</p>

<h3><code>float</code> — عدد اعشاری</h3>

<p>
    برای اعداد دارای بخش اعشاری استفاده می‌شود.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">price = 19.99
height = 1.75
temperature = -2.5</div>
</div>

<p>
    در Python برای اعشار از <code>.</code> استفاده می‌کنیم:
</p>

<div class="code-container">
    <span class="code-label">Code</span>
    <div class="code-block no-prompt">1.5</div>
</div>

<h3>تفاوت <code>int</code> و <code>float</code></h3>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>Type</th>
                <th>مثال</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>int</code></td>
                <td><code>10</code></td>
            </tr>
            <tr>
                <td><code>float</code></td>
                <td><code>10.0</code></td>
            </tr>
        </tbody>
    </table>
</div>

<p>
    حتی اگر مقدار عددی مشابه به نظر برسد، Type متفاوت است:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">a = 10
b = 10.0

print(type(a))
print(type(b))</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">&lt;class 'int'&gt;
&lt;class 'float'&gt;</div>
</div>

<hr class="lesson-divider">

<!-- ==================== 7 ==================== -->
<h2 class="lesson-title">7. <code>str</code> — رشته متنی</h2>

<p>
    <code>str</code> مخفف <strong>String</strong> است و برای ذخیره متن استفاده می‌شود.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">name = "Ali"
city = "Baku"
message = "Hello Python"</div>
</div>

<p>
    متن را می‌توان با کوتیشن دوتایی یا تکی نوشت:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">name1 = "Ali"
name2 = 'Sara'</div>
</div>

<h3>عدد و متن را اشتباه نگیریم</h3>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>Value</th>
                <th>Type</th>
                <th>معنی</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>25</code></td>
                <td><code>int</code></td>
                <td>عدد</td>
            </tr>
            <tr>
                <td><code>"25"</code></td>
                <td><code>str</code></td>
                <td>متن</td>
            </tr>
        </tbody>
    </table>
</div>

<p>
    بنابراین این دو یکسان نیستند:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">age = 25
age = "25"</div>
</div>

<p>
    موضوع تبدیل بین این نوع‌ها را در جلسه بعد، یعنی
    <strong>Type Casting</strong>، بررسی می‌کنیم.
</p>

<hr class="lesson-divider">

<!-- ==================== 8 ==================== -->
<h2 class="lesson-title">8. <code>bool</code> — مقدار منطقی</h2>

<p>
    <code>bool</code> مخفف <strong>Boolean</strong> است و فقط دو مقدار دارد:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">True
False</div>
</div>

<p>
    توجه کن که <code>True</code> با <code>"True"</code> متفاوت است:
</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>Value</th>
                <th>Type</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>True</code></td>
                <td><code>bool</code></td>
            </tr>
            <tr>
                <td><code>"True"</code></td>
                <td><code>str</code></td>
            </tr>
        </tbody>
    </table>
</div>

<p>مثال:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">is_student = True
is_admin = False
is_logged_in = True</div>
</div>

<p>
    این نوع داده در جلسات مربوط به شرط‌ها اهمیت زیادی پیدا می‌کند.
</p>

<hr class="lesson-divider">

<!-- ==================== 9 ==================== -->
<h2 class="lesson-title">9. <code>None</code> — نبود مقدار</h2>

<p>
    <code>None</code> برای زمانی استفاده می‌شود که فعلاً مقدار مشخصی نداریم.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">result = None</div>
</div>

<p>
    نوع آن <code>NoneType</code> است:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">print(type(result))</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">&lt;class 'NoneType'&gt;</div>
</div>

<p>
    نکته مهم: <code>None</code> با صفر یا رشته خالی یکی نیست.
</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>Value</th>
                <th>Type</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>None</code></td>
                <td><code>NoneType</code></td>
            </tr>
            <tr>
                <td><code>0</code></td>
                <td><code>int</code></td>
            </tr>
            <tr>
                <td><code>""</code></td>
                <td><code>str</code></td>
            </tr>
        </tbody>
    </table>
</div>

<hr class="lesson-divider">

<!-- ==================== 10 ==================== -->
<h2 class="lesson-title">10. تابع <code>type()</code></h2>

<p>
    برای فهمیدن Data Type یک مقدار از <code>type()</code> استفاده می‌کنیم.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">x = 10

print(type(x))</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">&lt;class 'int'&gt;</div>
</div>

<p>مثال کامل‌تر:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">name = "Ali"
price = 10.5
active = True
data = None

print(type(name))
print(type(price))
print(type(active))
print(type(data))</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">&lt;class 'str'&gt;
&lt;class 'float'&gt;
&lt;class 'bool'&gt;
&lt;class 'NoneType'&gt;</div>
</div>

<blockquote>
    <code>type()</code> برای بررسی نوع داده یک مقدار استفاده می‌شود.
</blockquote>

<hr class="lesson-divider">

<!-- ==================== 11 ==================== -->
<h2 class="lesson-title">11. ارتباط Variable، Value و Type</h2>

<p>
    این سه مفهوم را از هم جدا نگه دار:
</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>مفهوم</th>
                <th>مثال</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>Variable</td>
                <td><code>age</code></td>
            </tr>
            <tr>
                <td>Value</td>
                <td><code>25</code></td>
            </tr>
            <tr>
                <td>Type</td>
                <td><code>int</code></td>
            </tr>
        </tbody>
    </table>
</div>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">age = 25
name = "Ali"</div>
</div>

<p>در نتیجه:</p>

<div class="code-container">
    <span class="code-label">Code</span>
    <div class="code-block no-prompt">age  → 25    → int
name → "Ali" → str</div>
</div>

<blockquote>
    Variable نامی برای دسترسی به داده است؛
    Data Type نوع آن داده را مشخص می‌کند.
</blockquote>

<hr class="lesson-divider">

<!-- ==================== 12 ==================== -->
<h2 class="lesson-title">12. Dynamic Typing در Python</h2>

<p>
    در Python لازم نیست هنگام ساخت Variable نوع آن را از قبل مشخص کنیم.
</p>

<p>مثلاً در زبان‌هایی با Syntax مشابه این را نمی‌نویسیم:</p>

<div class="code-container">
    <span class="code-label">Code</span>
    <div class="code-block no-prompt">int age = 25</div>
</div>

<p>در Python کافی است بنویسیم:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">age = 25</div>
</div>

<p>
    Python نوع مقدار را تشخیص می‌دهد.
</p>

<p>
    حتی یک Variable می‌تواند بعداً به مقدار دیگری با Type متفاوت نسبت داده شود:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">x = 10
print(type(x))

x = "Hello"
print(type(x))</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">&lt;class 'int'&gt;
&lt;class 'str'&gt;</div>
</div>

<blockquote>
    Python دارای <strong>Dynamic Typing</strong> است؛
    Variable مجبور نیست همیشه به یک Type ثابت محدود باشد.
</blockquote>

<hr class="lesson-divider">

<!-- ==================== 13 ==================== -->
<h2 class="lesson-title section-troubleshoot">اشتباهات رایج</h2>

<h3>۱. اشتباه گرفتن <code>10</code> و <code>"10"</code></h3>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>Value</th>
                <th>Type</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>10</code></td>
                <td><code>int</code></td>
            </tr>
            <tr>
                <td><code>"10"</code></td>
                <td><code>str</code></td>
            </tr>
        </tbody>
    </table>
</div>

<h3>۲. استفاده از <code>true</code> به جای <code>True</code></h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">True
False</div>
</div>

<p>
    Python به حروف بزرگ و کوچک حساس است؛ بنابراین
    <code>true</code> و <code>false</code> شکل صحیح Boolean نیستند.
</p>

<h3>۳. قرار دادن <code>None</code> داخل quotation</h3>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>Value</th>
                <th>Type</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>None</code></td>
                <td><code>NoneType</code></td>
            </tr>
            <tr>
                <td><code>"None"</code></td>
                <td><code>str</code></td>
            </tr>
        </tbody>
    </table>
</div>

<h3>۴. اشتباه در نام Variable</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">user_age = 25
score2 = 100

# غلط:
2score = 100
user age = 25</div>
</div>

<hr class="lesson-divider">

<!-- ==================== 14 ==================== -->
<h2 class="lesson-title">🔑 نکات مهم جلسه</h2>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>موضوع</th>
                <th>نکته</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>Variable</td>
                <td>نامی برای دسترسی به یک مقدار</td>
            </tr>
            <tr>
                <td><code>=</code></td>
                <td>Assignment</td>
            </tr>
            <tr>
                <td><code>int</code></td>
                <td>عدد صحیح</td>
            </tr>
            <tr>
                <td><code>float</code></td>
                <td>عدد اعشاری</td>
            </tr>
            <tr>
                <td><code>str</code></td>
                <td>متن</td>
            </tr>
            <tr>
                <td><code>bool</code></td>
                <td><code>True</code> / <code>False</code></td>
            </tr>
            <tr>
                <td><code>None</code></td>
                <td>نبود مقدار</td>
            </tr>
            <tr>
                <td><code>type()</code></td>
                <td>بررسی Type</td>
            </tr>
            <tr>
                <td>Dynamic Typing</td>
                <td>Variable می‌تواند به Type متفاوتی نسبت داده شود</td>
            </tr>
        </tbody>
    </table>
</div>

<hr class="lesson-divider">

<!-- ==================== 15 ==================== -->
<h2 class="lesson-title">🔄 Recall سریع</h2>

<p>
    بدون نگاه‌کردن به درس، سعی کن به این سؤال‌ها جواب بده:
</p>

<ol>
    <li>Variable چیست؟</li>
    <li><code>=</code> چه کاری انجام می‌دهد؟</li>
    <li>کدام Type برای عدد صحیح است؟</li>
    <li>کدام Type برای متن است؟</li>
    <li><code>bool</code> چه مقدارهایی دارد؟</li>
    <li><code>None</code> یعنی چه؟</li>
    <li><code>type()</code> چه کاری انجام می‌دهد؟</li>
    <li>Dynamic Typing یعنی چه؟</li>
</ol>

<p>
    اگر بتوانی این موارد را با مثال توضیح بدهی، هسته جلسه ۲ را یاد گرفته‌ای.
</p>

<hr class="lesson-divider">

<!-- ==================== 16 ==================== -->
<h1 class="lesson-title section-scenario">سناریوی ترکیبی — اطلاعات یک محصول</h1>

<p>
    فرض کن می‌خواهیم اطلاعات یک محصول را در برنامه ذخیره کنیم:
</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>اطلاعات</th>
                <th>مقدار</th>
                <th>Type</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>نام</td>
                <td><code>"Laptop"</code></td>
                <td><code>str</code></td>
            </tr>
            <tr>
                <td>قیمت</td>
                <td><code>1200.50</code></td>
                <td><code>float</code></td>
            </tr>
            <tr>
                <td>موجودی</td>
                <td><code>10</code></td>
                <td><code>int</code></td>
            </tr>
            <tr>
                <td>موجود است</td>
                <td><code>True</code></td>
                <td><code>bool</code></td>
            </tr>
            <tr>
                <td>توضیحات</td>
                <td><code>None</code></td>
                <td><code>NoneType</code></td>
            </tr>
        </tbody>
    </table>
</div>

<h3>مرحله ۱ — ساخت Variableها</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">name = "Laptop"
price = 1200.50
stock = 10
available = True
description = None</div>
</div>

<h3>مرحله ۲ — نمایش اطلاعات</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">print(name)
print(price)
print(stock)
print(available)
print(description)</div>
</div>

<h3>مرحله ۳ — بررسی Type</h3>

<p>
    حالا Type مربوط به <code>price</code> و <code>available</code> را پیدا کن:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">print(________)
print(________)</div>
</div>

<div class="python-playground" data-playground="ex-ch2-scenario">
    <div class="playground-header">
        <div class="playground-title">
            <i class="fas fa-code"></i>
            <span>Combined Scenario</span>
        </div>

        <div class="playground-status"></div>

        <div class="playground-actions">
            <button type="button" class="playground-btn clear" data-action="clear">
                <i class="fas fa-eraser"></i> Clear
            </button>

            <button type="button" class="playground-btn run" data-action="run">
                <i class="fas fa-play"></i> Run
            </button>
        </div>
    </div>

    <div class="playground-editor-wrap">
        <textarea class="python-editor">name = "Laptop"
price = 1200.50
stock = 10
available = True
description = None

print(name)
print(price)
print(stock)
print(available)
print(description)

print(type(price))
print(type(available))</textarea>
    </div>

    <div class="playground-output">
        ▶ Output will be shown here...
    </div>
</div>

<button class="solution-toggle" type="button" data-solution="sol2-scenario">
    <i class="fas fa-eye"></i> نمایش پاسخ سناریو
</button>

<div class="exercise-solution" id="sol2-scenario">
    <strong>پاسخ:</strong>
    <pre>print(type(price))
print(type(available))</pre>
</div>

<hr class="lesson-divider">

<!-- ==================== 17 ==================== -->
<h1 class="lesson-title section-test">تست پایانی</h1>

<p class="test-intro">
    ۷ سؤال کوتاه برای بررسی مفاهیم اصلی جلسه.
</p>

<div class="quiz-card">
    <p>❓ سؤال ۱: کدام مقدار از نوع <code>int</code> است؟</p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>"10"</code></button>
        <button onclick="selectOption(this)">ب) <code>10.0</code></button>
        <button onclick="selectOption(this)">ج) <code>10</code></button>
        <button onclick="selectOption(this)">د) <code>None</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ج</strong><br>
        <code>10</code> از نوع <code>int</code> است.
    </div>
</div>

<div class="quiz-card">
    <p>❓ سؤال ۲: خروجی کد زیر چیست؟</p>

    <div class="code-container">
        <div class="code-block no-prompt">x = 5
y = x
x = 10
print(y)</div>
    </div>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>5</code></button>
        <button onclick="selectOption(this)">ب) <code>10</code></button>
        <button onclick="selectOption(this)">ج) <code>None</code></button>
        <button onclick="selectOption(this)">د) خطا</button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: الف</strong><br>
        مقدار فعلی <code>y</code> برابر <code>5</code> است.
    </div>
</div>

<div class="quiz-card">
    <p>❓ سؤال ۳: کدام نام Variable معتبر نیست؟</p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>user_age</code></button>
        <button onclick="selectOption(this)">ب) <code>_temp</code></button>
        <button onclick="selectOption(this)">ج) <code>2score</code></button>
        <button onclick="selectOption(this)">د) <code>score2</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ج</strong><br>
        نام Variable نمی‌تواند با عدد شروع شود.
    </div>
</div>

<div class="quiz-card">
    <p>❓ سؤال ۴: خروجی <code>type(True)</code> چیست؟</p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>&lt;class 'str'&gt;</code></button>
        <button onclick="selectOption(this)">ب) <code>&lt;class 'bool'&gt;</code></button>
        <button onclick="selectOption(this)">ج) <code>&lt;class 'int'&gt;</code></button>
        <button onclick="selectOption(this)">د) <code>&lt;class 'NoneType'&gt;</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        <code>True</code> از نوع <code>bool</code> است.
    </div>
</div>

<div class="quiz-card">
    <p>❓ سؤال ۵: کدام مقدار از نوع <code>float</code> است؟</p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>3</code></button>
        <button onclick="selectOption(this)">ب) <code>3.0</code></button>
        <button onclick="selectOption(this)">ج) <code>"3"</code></button>
        <button onclick="selectOption(this)">د) <code>True</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        <code>3.0</code> از نوع <code>float</code> است.
    </div>
</div>

<div class="quiz-card">
    <p>❓ سؤال ۶: Python از نظر Type system چه ویژگی دارد؟</p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) Static Typing</button>
        <button onclick="selectOption(this)">ب) Dynamic Typing</button>
        <button onclick="selectOption(this)">ج) بدون Type</button>
        <button onclick="selectOption(this)">د) None of the above</button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        Python دارای <strong>Dynamic Typing</strong> است.
    </div>
</div>

<div class="quiz-card">
    <p>❓ سؤال ۷: خروجی کد زیر چیست؟</p>

    <div class="code-container">
        <div class="code-block no-prompt">name = "Ali"
print(type(name))</div>
    </div>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>&lt;class 'int'&gt;</code></button>
        <button onclick="selectOption(this)">ب) <code>&lt;class 'str'&gt;</code></button>
        <button onclick="selectOption(this)">ج) <code>&lt;class 'float'&gt;</code></button>
        <button onclick="selectOption(this)">د) <code>&lt;class 'bool'&gt;</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        <code>"Ali"</code> یک String و در نتیجه از نوع <code>str</code> است.
    </div>
</div>

<hr class="lesson-divider">

<!-- ==================== 18 ==================== -->
<h2 class="lesson-title">🚀 ارتباط با جلسه بعد</h2>

<p>
    حالا می‌دانیم که داده‌ها Typeهای مختلفی دارند.
    اما ممکن است داده‌ای داشته باشیم که Type مناسب ما را نداشته باشد.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">age = "25"</div>
</div>

<p>
    این مقدار <code>str</code> است، اما شاید بخواهیم با آن مثل یک عدد کار کنیم.
</p>

<p>
    در جلسه بعد یاد می‌گیریم چگونه داده‌ها را از یک Type به Type دیگر تبدیل کنیم:
</p>

<blockquote>
    <strong>جلسه ۳ — Type Casting</strong>
</blockquote>

<p>
    یعنی تبدیل داده‌هایی مثل <code>str</code>، <code>int</code> و <code>float</code>
    به یکدیگر.
</p>

