<div class="section-header">
    <div class="section-badge">۷</div>
    <div>
        <h1>Tuple، Set و Unpacking در Python</h1>
        <div class="meta">فصل ۷ · بخش ۲ از ۳</div>
    </div>
</div>

<blockquote class="lesson-goal">
    <strong class="goal-title">هدف جلسه</strong>
    <p>در پایان این جلسه می‌توانی:</p>
    <ul>
        <li>Tuple و Set را بسازی و ویژگی‌های اصلی آن‌ها را بشناسی.</li>
        <li>در Tuple از Indexing و Slicing استفاده کنی.</li>
        <li>تفاوت List، Tuple و Set را تشخیص بدهی.</li>
        <li>با عملیات پایه Set مانند <code>add()</code>، <code>remove()</code> و <code>in</code> کار کنی.</li>
        <li>از Unpacking برای قرار دادن چند مقدار در چند متغیر استفاده کنی.</li>
    </ul>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">1. List، Tuple و Set چه تفاوتی دارند؟</h2>

<p>
    در جلسه قبل با <code>List</code> آشنا شدیم. حالا دو ساختار مهم دیگر یعنی
    <code>Tuple</code> و <code>Set</code> را بررسی می‌کنیم.
</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>ویژگی</th>
                <th>List</th>
                <th>Tuple</th>
                <th>Set</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>Syntax</td>
                <td><code>[]</code></td>
                <td><code>()</code></td>
                <td><code>{}</code> برای Set دارای مقدار</td>
            </tr>
            <tr>
                <td>ترتیب</td>
                <td>دارد</td>
                <td>دارد</td>
                <td>ترتیب قابل اتکا نیست</td>
            </tr>
            <tr>
                <td>Indexing</td>
                <td>دارد</td>
                <td>دارد</td>
                <td>ندارد</td>
            </tr>
            <tr>
                <td>قابل تغییر</td>
                <td>بله</td>
                <td>خیر</td>
                <td>بله</td>
            </tr>
            <tr>
                <td>مقدار تکراری</td>
                <td>بله</td>
                <td>بله</td>
                <td>خیر</td>
            </tr>
            <tr>
                <td>کاربرد اصلی</td>
                <td>داده‌های قابل تغییر</td>
                <td>داده‌های ثابت</td>
                <td>داده‌های یکتا</td>
            </tr>
        </tbody>
    </table>
</div>

<blockquote>
    <strong>انتخاب سریع:</strong>
    <code>List</code> → قابل تغییر |
    <code>Tuple</code> → مرتب و غیرقابل تغییر |
    <code>Set</code> → بدون مقدار تکراری
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">بخش اول — Tuple</h2>

<h2 class="lesson-title">2. Tuple چیست؟</h2>

<p>
    <code>Tuple</code> شبیه <code>List</code> است، اما پس از ساخته شدن
    <strong>قابل تغییر نیست</strong>.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">colors = ("red", "green", "blue")

print(type(colors))</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">&lt;class 'tuple'&gt;</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>ساختار</th>
                <th>Syntax</th>
                <th>قابل تغییر</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>List</td>
                <td><code>[]</code></td>
                <td>بله</td>
            </tr>
            <tr>
                <td>Tuple</td>
                <td><code>()</code></td>
                <td>خیر</td>
            </tr>
        </tbody>
    </table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">3. Indexing و Slicing در Tuple</h2>

<p>
    Tuple مانند List دارای Index است و Index از <code>0</code> شروع می‌شود.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = (10, 20, 30, 40)

print(numbers[0])
print(numbers[-1])</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">10
40</div>
</div>

<p>
    برای گرفتن بخشی از Tuple می‌توان از Slicing استفاده کرد:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = (10, 20, 30, 40, 50)

print(numbers[1:4])
print(numbers[:3])
print(numbers[2:])</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">(20, 30, 40)
(10, 20, 30)
(30, 40, 50)</div>
</div>

<blockquote>
    <strong>نکته:</strong>
    در Slicing، <code>start</code> شامل و <code>end</code> غیرشامل است.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">4. تفاوت مهم Tuple و List</h2>

<p>
    List قابل تغییر است، اما Tuple قابل تغییر نیست.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = [10, 20, 30]
numbers[0] = 100

print(numbers)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">[100, 20, 30]</div>
</div>

<p>اما همین کار روی Tuple خطا ایجاد می‌کند:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = (10, 20, 30)
numbers[0] = 100</div>
</div>

<blockquote>
    <strong>نکته امتحانی:</strong>
    <code>List = Mutable</code> و
    <code>Tuple = Immutable</code>
</blockquote>

<p>
    بنابراین اگر داده‌ها <strong>مرتب هستند و نباید تغییر کنند</strong>،
    Tuple انتخاب مناسبی است.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">location = (35.7, 51.4)
color = ("red", 255, 0, 0)</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">5. Tuple تک‌عضوی</h2>

<p>
    برای ساخت Tuple تک‌عضوی، وجود <strong>ویرگول</strong> ضروری است.
</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>کد</th>
                <th>نوع</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>(10)</code></td>
                <td><code>int</code></td>
            </tr>
            <tr>
                <td><code>(10,)</code></td>
                <td><code>tuple</code></td>
            </tr>
        </tbody>
    </table>
</div>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">x = (10,)
print(type(x))</div>
</div>

<blockquote>
    <strong>نکته امتحانی:</strong>
    در Tuple تک‌عضوی، <code>,</code> مهم است.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">6. متدهای مهم Tuple</h2>

<p>
    چون Tuple قابل تغییر نیست، متدهایی مانند
    <code>append()</code>، <code>remove()</code> و <code>pop()</code>
    ندارد.
</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>متد</th>
                <th>کاربرد</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>count(x)</code></td>
                <td>شمارش تعداد <code>x</code></td>
            </tr>
            <tr>
                <td><code>index(x)</code></td>
                <td>پیدا کردن Index اولین <code>x</code></td>
            </tr>
        </tbody>
    </table>
</div>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = (10, 20, 10, 30, 10)

print(numbers.count(10))
print(numbers.index(20))</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">3
1</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">بخش دوم — Set</h2>

<h2 class="lesson-title">7. Set چیست؟</h2>

<p>
    <code>Set</code> مجموعه‌ای از مقادیر <strong>بدون تکرار</strong> است.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = {10, 20, 30, 10, 20}

print(numbers)</div>
</div>

<p>
    هر مقدار فقط یک بار نگهداری می‌شود و نباید ترتیب نمایش Set را مبنای برنامه قرار داد.
</p>

<div class="code-container">
    <span class="code-label">Code</span>
    <div class="code-block no-prompt">{10, 20, 30}</div>
</div>

<h3>تبدیل List به Set</h3>

<p>
    یکی از کاربردهای مهم Set، حذف مقادیر تکراری است:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">codes = ["A", "B", "A", "C", "B"]

unique_codes = set(codes)

print(unique_codes)</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">8. Set و Indexing</h2>

<p>
    برخلاف List و Tuple، Set دارای Index نیست.
</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>ساختار</th>
                <th>Indexing</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>List</td>
                <td>دارد</td>
            </tr>
            <tr>
                <td>Tuple</td>
                <td>دارد</td>
            </tr>
            <tr>
                <td>Set</td>
                <td>ندارد</td>
            </tr>
        </tbody>
    </table>
</div>

<p>بنابراین این کد صحیح نیست:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = {10, 20, 30}

print(numbers[0])</div>
</div>

<blockquote>
    <strong>نکته امتحانی:</strong>
    <code>Set → No Index</code>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">9. ساخت Set خالی</h2>

<p>
    این نکته از موارد پرتکرار در سؤال‌هاست:
</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>کد</th>
                <th>نتیجه</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>{}</code></td>
                <td>Dictionary خالی</td>
            </tr>
            <tr>
                <td><code>set()</code></td>
                <td>Set خالی</td>
            </tr>
        </tbody>
    </table>
</div>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">items = set()

print(type(items))</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">&lt;class 'set'&gt;</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">10. اضافه و حذف از Set</h2>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>دستور</th>
                <th>کاربرد</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>add(x)</code></td>
                <td>اضافه کردن مقدار <code>x</code></td>
            </tr>
            <tr>
                <td><code>remove(x)</code></td>
                <td>حذف <code>x</code>؛ اگر نباشد خطا می‌دهد</td>
            </tr>
            <tr>
                <td><code>discard(x)</code></td>
                <td>حذف <code>x</code>؛ اگر نباشد خطا نمی‌دهد</td>
            </tr>
        </tbody>
    </table>
</div>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = {10, 20}

numbers.add(30)
numbers.remove(20)

print(numbers)</div>
</div>

<p>
    اگر مقدار از قبل در Set وجود داشته باشد، <code>add()</code> مقدار تکراری ایجاد نمی‌کند.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">11. بررسی وجود و تعداد عناصر</h2>

<h3><code>in</code></h3>

<p>
    برای بررسی وجود یک مقدار در Set از <code>in</code> استفاده می‌کنیم.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = {10, 20, 30}

print(20 in numbers)
print(50 in numbers)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">True
False</div>
</div>

<h3><code>len()</code></h3>

<p>
    <code>len()</code> تعداد عناصر Set را برمی‌گرداند.
    مقادیر تکراری در تعداد نهایی حساب نمی‌شوند.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = {10, 20, 10, 30}

print(len(numbers))</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">3</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">12. عملیات اصلی Set</h2>

<p>
    Set برای عملیات مجموعه‌ای نیز استفاده می‌شود.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">a = {1, 2, 3}
b = {3, 4, 5}

print(a & b)
print(a | b)</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>عملگر</th>
                <th>نام</th>
                <th>نتیجه</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>&amp;</code></td>
                <td>Intersection</td>
                <td>عناصر مشترک</td>
            </tr>
            <tr>
                <td><code>|</code></td>
                <td>Union</td>
                <td>عناصر هر دو Set</td>
            </tr>
        </tbody>
    </table>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">{3}
{1, 2, 3, 4, 5}</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">بخش سوم — Unpacking</h2>

<h2 class="lesson-title">13. Unpacking چیست؟</h2>

<p>
    با Unpacking می‌توانیم چند مقدار را مستقیماً داخل چند متغیر قرار دهیم.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">person = ("Ali", 20, "Tehran")

name, age, city = person

print(name)
print(age)
print(city)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Ali
20
Tehran</div>
</div>

<blockquote>
    <strong>مدل ذهنی:</strong>
    چند مقدار → چند متغیر
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">14. قانون مهم Unpacking</h2>

<p>
    در Unpacking معمولی، تعداد متغیرها باید با تعداد مقادیر برابر باشد.
</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>کد</th>
                <th>نتیجه</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>a, b, c = (1, 2, 3)</code></td>
                <td>صحیح</td>
            </tr>
            <tr>
                <td><code>a, b = (1, 2, 3)</code></td>
                <td>خطا</td>
            </tr>
            <tr>
                <td><code>a, b, c, d = (1, 2, 3)</code></td>
                <td>خطا</td>
            </tr>
        </tbody>
    </table>
</div>

<blockquote>
    <strong>نکته امتحانی:</strong>
    در Unpacking معمولی:
    <code>تعداد متغیرها = تعداد مقادیر</code>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">15. Unpacking با List</h2>

<p>
    Unpacking فقط مخصوص Tuple نیست و با List نیز انجام می‌شود.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = [10, 20, 30]

a, b, c = numbers

print(a)
print(b)
print(c)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">10
20
30</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">16. Unpacking همراه با <code>input()</code></h2>

<p>
    می‌توان ورودی چندگانه را با <code>split()</code> دریافت و سپس Unpack کرد.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">data = input("Name Age City: ").split()

name, age, city = data
age = int(age)

print(name)
print(age)
print(city)</div>
</div>

<p>
    نکته: خروجی <code>split()</code> شامل Stringهاست؛ بنابراین برای محاسبات عددی باید
    مقدار را با <code>int()</code> تبدیل کنیم.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">17. Unpacking با <code>*</code></h2>

<p>
    با <code>*</code> می‌توان یک متغیر را برای دریافت چند مقدار باقی‌مانده استفاده کرد.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = [10, 20, 30, 40]

first, *rest = numbers

print(first)
print(rest)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">10
[20, 30, 40]</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>متغیر</th>
                <th>مقدار</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>first</code></td>
                <td>اولین مقدار</td>
            </tr>
            <tr>
                <td><code>rest</code></td>
                <td>بقیه مقادیر به صورت List</td>
            </tr>
        </tbody>
    </table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">18. مثال ترکیبی</h2>

<p>
    یکی از کاربردهای Set، حذف داده‌های تکراری و سپس بررسی تعداد و وجود داده‌هاست.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">user_ids = [101, 102, 101, 103, 102]

unique_ids = set(user_ids)

print(f"Users: {unique_ids}")
print(f"Count: {len(unique_ids)}")

search_id = 102
print(f"Exists: {search_id in unique_ids}")</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>مرحله</th>
                <th>دستور</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>داده اولیه</td>
                <td><code>List</code></td>
            </tr>
            <tr>
                <td>حذف تکراری‌ها</td>
                <td><code>set()</code></td>
            </tr>
            <tr>
                <td>تعداد کاربران یکتا</td>
                <td><code>len()</code></td>
            </tr>
            <tr>
                <td>بررسی وجود کاربر</td>
                <td><code>in</code></td>
            </tr>
        </tbody>
    </table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title section-test">تست پایانی — ۷ سؤال</h2>

<p class="quiz-intro">
    پاسخ هر سؤال را انتخاب کن؛ سپس پاسخ و توضیح همان سؤال نمایش داده می‌شود.
</p>

<div class="quiz-card">
    <p><strong>سؤال ۱</strong> — کدام گزینه یک Tuple است؟</p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>[1, 2, 3]</code></button>
        <button onclick="selectOption(this)">ب) <code>(1, 2, 3)</code></button>
        <button onclick="selectOption(this)">ج) <code>{1, 2, 3}</code></button>
        <button onclick="selectOption(this)">د) <code>{}</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        Tuple معمولاً با <code>()</code> ساخته می‌شود.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۲</strong> — خروجی چیست؟
        <br>
        <code>data = (10, 20, 30)</code><br>
        <code>print(data[1])</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>10</code></button>
        <button onclick="selectOption(this)">ب) <code>20</code></button>
        <button onclick="selectOption(this)">ج) <code>30</code></button>
        <button onclick="selectOption(this)">د) خطا</button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        Index از <code>0</code> شروع می‌شود؛ بنابراین Index <code>1</code> مقدار <code>20</code> است.
    </div>
</div>

<div class="quiz-card">
    <p><strong>سؤال ۳</strong> — کدام گزینه یک Set خالی می‌سازد؟</p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>{}</code></button>
        <button onclick="selectOption(this)">ب) <code>[]</code></button>
        <button onclick="selectOption(this)">ج) <code>()</code></button>
        <button onclick="selectOption(this)">د) <code>set()</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: د</strong><br>
        <code>{}</code> یک Dictionary خالی است؛ برای Set خالی از <code>set()</code> استفاده می‌کنیم.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۴</strong> — خروجی چیست؟
        <br>
        <code>numbers = {10, 20, 10, 30}</code><br>
        <code>print(len(numbers))</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>4</code></button>
        <button onclick="selectOption(this)">ب) <code>3</code></button>
        <button onclick="selectOption(this)">ج) <code>2</code></button>
        <button onclick="selectOption(this)">د) <code>1</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        Set مقدار تکراری را نگه نمی‌دارد؛ بنابراین فقط <code>10, 20, 30</code> باقی می‌ماند.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۵</strong> — کدام گزینه برای Unpacking صحیح است؟
        <br>
        <code>data = ("Ali", 20, "Tehran")</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>name = age = city = data</code></button>
        <button onclick="selectOption(this)">ب) <code>name, age, city = data</code></button>
        <button onclick="selectOption(this)">ج) <code>name + age + city = data</code></button>
        <button onclick="selectOption(this)">د) <code>name, age = data</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        سه مقدار داریم و سه متغیر برای دریافت آن‌ها تعریف شده است.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۶</strong> — خروجی چیست؟
        <br>
        <code>a = {1, 2, 3}</code><br>
        <code>b = {3, 4, 5}</code><br>
        <code>print(a &amp; b)</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>{1, 2, 3, 4, 5}</code></button>
        <button onclick="selectOption(this)">ب) <code>{1, 2}</code></button>
        <button onclick="selectOption(this)">ج) <code>{3}</code></button>
        <button onclick="selectOption(this)">د) <code>{4, 5}</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ج</strong><br>
        <code>&amp;</code> برای Intersection یا اشتراک دو Set استفاده می‌شود.
    </div>
</div>

<div class="quiz-card">
    <p><strong>سؤال ۷</strong> — کدام جمله صحیح است؟</p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) Set دارای Index است.</button>
        <button onclick="selectOption(this)">ب) Tuple قابل تغییر است.</button>
        <button onclick="selectOption(this)">ج) List قابل تغییر است و می‌تواند مقدار تکراری داشته باشد.</button>
        <button onclick="selectOption(this)">د) Tuple فقط شامل عدد است.</button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ج</strong><br>
        List مرتب، قابل تغییر و قادر به نگهداری مقادیر تکراری است.
    </div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">جمع‌بندی</h2>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>نیاز</th>
                <th>انتخاب</th>
                <th>نکته کلیدی</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>داده مرتب و قابل تغییر</td>
                <td><code>List</code></td>
                <td>Mutable + Index</td>
            </tr>
            <tr>
                <td>داده مرتب و ثابت</td>
                <td><code>Tuple</code></td>
                <td>Immutable + Index</td>
            </tr>
            <tr>
                <td>داده بدون تکرار</td>
                <td><code>Set</code></td>
                <td>Unique + No Index</td>
            </tr>
            <tr>
                <td>توزیع چند مقدار بین چند متغیر</td>
                <td><code>Unpacking</code></td>
                <td><code>a, b, c = data</code></td>
            </tr>
        </tbody>
    </table>
</div>

<h3>دستورات کلیدی</h3>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>دستور</th>
                <th>کاربرد</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>data[0]</code></td>
                <td>دسترسی به عنصر اول در List/Tuple</td>
            </tr>
            <tr>
                <td><code>data[-1]</code></td>
                <td>دسترسی به آخرین عنصر در List/Tuple</td>
            </tr>
            <tr>
                <td><code>set(data)</code></td>
                <td>تبدیل به Set و حذف تکراری‌ها</td>
            </tr>
            <tr>
                <td><code>add()</code></td>
                <td>اضافه کردن به Set</td>
            </tr>
            <tr>
                <td><code>remove()</code></td>
                <td>حذف مقدار از Set</td>
            </tr>
            <tr>
                <td><code>discard()</code></td>
                <td>حذف بدون خطا در صورت نبودن مقدار</td>
            </tr>
            <tr>
                <td><code>in</code></td>
                <td>بررسی وجود مقدار</td>
            </tr>
            <tr>
                <td><code>&amp;</code></td>
                <td>Intersection</td>
            </tr>
            <tr>
                <td><code>|</code></td>
                <td>Union</td>
            </tr>
            <tr>
                <td><code>a, b, c = data</code></td>
                <td>Unpacking</td>
            </tr>
            <tr>
                <td><code>first, *rest = data</code></td>
                <td>گرفتن اولین مقدار و بقیه مقادیر</td>
            </tr>
        </tbody>
    </table>
</div>

<blockquote>
    <strong>نکات طلایی:</strong>
    Tuple تغییرناپذیر است؛
    Set تکراری نگه نمی‌دارد و Index ندارد؛
    <code>{}</code> یک Dictionary خالی است؛
    برای Set خالی از <code>set()</code> استفاده می‌کنیم؛
    و در Unpacking معمولی تعداد متغیرها باید با تعداد مقادیر برابر باشد.
</blockquote>

<p>
    در جلسه بعد سراغ <strong>Dictionary</strong> می‌رویم؛ ساختاری که داده‌ها را به صورت
    <strong>Key → Value</strong> نگهداری می‌کند.
</p>