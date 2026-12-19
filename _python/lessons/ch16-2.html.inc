<div class="section-header">
    <div class="section-badge">۱۶</div>
    <div>
        <h1>کاربردهای عملی Regex در Python</h1>
        <div class="meta">فصل ۱۶ · بخش ۲ از ۲</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
<li>با گروه‌های <code>()</code> بخش‌های مشخصی از متن را استخراج کنی.</li>
<li>اطلاعات ساده یک <code>Match Object</code> را دریافت کنی.</li>
<li>با <code>findall()</code> چند تطابق را استخراج کنی.</li>
<li>با <code>fullmatch()</code> کل ورودی را بررسی کنی.</li>
<li>Regex را برای اعتبارسنجی ساده داده‌هایی مثل ایمیل، موبایل و کد پستی به کار ببری.</li>
<li>با <code>re.split()</code> متن را بر اساس یک الگوی جداکننده تقسیم کنی.</li>
<li>با <code>re.sub()</code> متن را جایگزین یا پاک‌سازی کنی.</li>
<li>Regex را در یک برنامه ساده با فایل و ورودی کاربر ترکیب کنی.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">معرفی جلسه</h2>

<p>
در بخش اول یاد گرفتیم Regex چگونه ساخته می‌شود؛ یعنی Characterها، Character Classها و Quantifierها را شناختیم.
</p>

<p>
حالا از همان Patternها برای چند کار واقعی در Python استفاده می‌کنیم:
</p>

<div class="code-container">
<span class="code-label">مدل ذهنی</span>
<div class="code-block no-prompt">پیدا کردن
   ↓
استخراج کردن
   ↓
بررسی کردن
   ↓
تقسیم کردن
   ↓
جایگزین کردن</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">1. گروه‌بندی با <code>()</code></h2>

<p>
با قرار دادن بخشی از Pattern داخل <code>()</code> آن قسمت را به عنوان یک <strong>Group</strong> جدا می‌کنیم
تا بتوانیم بعداً مقدار آن را دریافت کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "Ali 20"

result = re.search(r"(\w+) (\d+)", text)

print(result.group(0))
print(result.group(1))
print(result.group(2))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali 20
Ali
20</div>
</div>

<div class="table-wrap">
<table>
<thead><tr><th>عبارت</th><th>معنی</th></tr></thead>
<tbody>
<tr><td><code>group(0)</code></td><td>کل Match</td></tr>
<tr><td><code>group(1)</code></td><td>مقدار Group اول</td></tr>
<tr><td><code>group(2)</code></td><td>مقدار Group دوم</td></tr>
</tbody>
</table>
</div>

<div class="lesson-important">
<strong>نکته:</strong>
شماره‌گذاری Capture Groupها از <code>1</code> شروع می‌شود؛ <code>group(0)</code> کل Match است.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">2. دریافت همه Groupها با <code>groups()</code></h2>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "Ali - 20 - Tehran"

result = re.search(r"(\w+) - (\d+) - (\w+)", text)

name, age, city = result.groups()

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

<p>
<code>groups()</code> تمام Groupها را به صورت یک Tuple برمی‌گرداند؛ بنابراین می‌توانیم آن‌ها را مستقیماً داخل چند متغیر قرار دهیم.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">3. اطلاعات ساده از <code>Match Object</code></h2>

<p>
وقتی <code>search()</code> یا <code>match()</code> موفق شود، یک <code>Match Object</code> دریافت می‌کنیم.
برای شروع همین چند مورد مهم هستند:
</p>

<div class="table-wrap">
<table>
<thead><tr><th>متد</th><th>کاربرد</th></tr></thead>
<tbody>
<tr><td><code>group()</code></td><td>دریافت کل Match</td></tr>
<tr><td><code>groups()</code></td><td>دریافت همه Groupها</td></tr>
<tr><td><code>start()</code></td><td>Index شروع Match</td></tr>
<tr><td><code>end()</code></td><td>Index پایان Match</td></tr>
</tbody>
</table>
</div>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "Hello 123"

result = re.search(r"(\w+) (\d+)", text)

print(result.group())
print(result.groups())
print(result.start())
print(result.end())</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Hello 123
('Hello', '123')
0
9</div>
</div>

<div class="lesson-note">
<strong>نکته:</strong>
<code>end()</code> Index پایان را به صورت غیرشامل برمی‌گرداند؛ درست مثل انتهای Slice در Python.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">4. استخراج چند تطابق با <code>findall()</code></h2>

<p>
اگر بخواهیم <strong>همه تطابق‌ها</strong> را پیدا کنیم، <code>re.findall()</code> مناسب است.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = """
Ali - 20
Sara - 22
Reza - 19
"""

results = re.findall(r"(\w+) - (\d+)", text)

print(results)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">[('Ali', '20'), ('Sara', '22'), ('Reza', '19')]</div>
</div>

<p>
چون Pattern دو Group دارد، هر تطابق به شکل یک Tuple برگردانده شده است.
</p>

<div class="code-container">
<span class="code-label">استفاده در حلقه</span>
<div class="code-block no-prompt">for name, age in results:
    print(f"{name} is {age} years old.")</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">5. اعتبارسنجی کل رشته با <code>fullmatch()</code></h2>

<p>
گاهی نمی‌خواهیم فقط بخشی از ورودی درست باشد؛ می‌خواهیم <strong>کل رشته</strong> با Pattern مطابقت داشته باشد.
برای این کار <code>re.fullmatch()</code> بسیار مناسب است.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

username = input("Username: ").strip()

pattern = r"[A-Za-z0-9_]{3,12}"

if re.fullmatch(pattern, username):
    print("Valid username")
else:
    print("Invalid username")</div>
</div>

<p>
Pattern بالا یعنی نام کاربری باید بین ۳ تا ۱۲ کاراکتر و شامل حروف انگلیسی، ارقام یا <code>_</code> باشد.
</p>

<div class="table-wrap">
<table>
<thead><tr><th>تابع</th><th>کاربرد</th></tr></thead>
<tbody>
<tr><td><code>re.search()</code></td><td>پیدا کردن اولین Match در کل رشته</td></tr>
<tr><td><code>re.match()</code></td><td>بررسی از ابتدای رشته</td></tr>
<tr><td><code>re.fullmatch()</code></td><td>بررسی کل رشته</td></tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">6. اعتبارسنجی کد پستی ۱۰ رقمی</h2>

<p>
اگر هدف آموزشی ما این باشد که ورودی فقط شامل <strong>۱۰ رقم</strong> باشد:
</p>

<div class="code-container">
<span class="label">Regex</span>
<div class="code-block no-prompt">[0-9]{10}</div>
</div>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

def is_valid_postal_code(code):
    return re.fullmatch(r"[0-9]{10}", code) is not None

print(is_valid_postal_code("1234567890"))
print(is_valid_postal_code("12345"))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True
False</div>
</div>

<div class="lesson-note">
<strong>نکته:</strong>
این Regex فقط ساختار «۱۰ رقم» را بررسی می‌کند؛ وجود واقعی یا معتبر بودن کد پستی موضوع دیگری است.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">7. اعتبارسنجی ساده شماره موبایل ایران</h2>

<p>
برای یک بررسی ساختاری ساده می‌توانیم بگوییم شماره باید با <code>09</code> شروع شود و بعد از آن ۹ رقم داشته باشد.
</p>

<div class="code-container">
<span class="code-label">Regex</span>
<div class="code-block no-prompt">09[0-9]{9}</div>
</div>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

def is_valid_mobile(number):
    return re.fullmatch(r"09[0-9]{9}", number) is not None

print(is_valid_mobile("09121234567"))
print(is_valid_mobile("08121234567"))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True
False</div>
</div>

<div class="lesson-note">
<strong>نکته:</strong>
این فقط ساختار کلی شماره را بررسی می‌کند و فعال بودن شماره یا اطلاعات اپراتور را مشخص نمی‌کند.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">8. اعتبارسنجی ساده ایمیل</h2>

<p>
ساخت یک Regex کامل برای تمام قوانین استاندارد Email بسیار پیچیده است.
برای Python Basic، یک Pattern ساده برای آشنایی کافی است.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

def is_valid_email(email):
    pattern = r"[A-Za-z0-9._%+-]+@[A-Za-z0-9.-]+\.[A-Za-z]{2,}"
    return re.fullmatch(pattern, email) is not None

print(is_valid_email("ali@example.com"))
print(is_valid_email("invalid"))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True
False</div>
</div>

<div class="lesson-important">
<strong>نکته:</strong>
این Pattern برای آموزش و بررسی ساده است، نه پیاده‌سازی کامل استاندارد Email.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">9. <code>re.split()</code> — تقسیم متن با Pattern</h2>

<p>
<code>str.split()</code> برای یک جداکننده معمولی مناسب است.
اما اگر جداکننده‌های مختلف داشته باشیم، <code>re.split()</code> می‌تواند یک Pattern را به عنوان جداکننده بگیرد.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "Ali, Sara; Reza | Hossein"

parts = re.split(r"[,;|]", text)

parts = [part.strip() for part in parts]

print(parts)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">['Ali', 'Sara', 'Reza', 'Hossein']</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">10. جایگزینی با <code>re.sub()</code></h2>

<p>
با <code>re.sub()</code> می‌توانیم بخش‌هایی را که با Pattern مطابقت دارند با مقدار دیگری جایگزین کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "Call 0912-1234567 or 0935-9876543"

result = re.sub(r"09[0-9]{2}-[0-9]{7}", "[PHONE]", text)

print(result)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Call [PHONE] or [PHONE]</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">11. استفاده از Groupها در <code>sub()</code></h2>

<p>
می‌توانیم Groupها را در Replacement دوباره استفاده کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "Ali 20 Sara 22"

result = re.sub(
    r"(\w+) (\d+)",
    r"\2 -> \1",
    text
)

print(result)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">20 -> Ali 22 -> Sara</div>
</div>

<div class="table-wrap">
<table>
<thead><tr><th>Replacement</th><th>معنی</th></tr></thead>
<tbody>
<tr><td><code>\1</code></td><td>Group اول</td></tr>
<tr><td><code>\2</code></td><td>Group دوم</td></tr>
</tbody>
</table>
</div>

<div class="lesson-important">
<strong>دقت کن:</strong>
<code>\1</code> و <code>\2</code> در اینجا به Groupهای Regex اشاره می‌کنند، نه به شماره کاراکترهای متن.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">12. پاک‌سازی ساده داده با Regex</h2>

<h3>حذف فاصله‌های اضافی</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "Ali    Sara     Reza"

clean = re.sub(r"\s+", " ", text)

print(clean)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali Sara Reza</div>
</div>

<h3>فقط نگه داشتن اعداد</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

text = "Phone: 0912-345-6789"

numbers_only = re.sub(r"\D", "", text)

print(numbers_only)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">09123456789</div>
</div>

<div class="lesson-note">
<strong>یادآوری:</strong>
<code>\s</code> یعنی Whitespace و <code>\D</code> یعنی هر چیزی که رقم نیست.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">13. Regex و شرط‌های معمولی Python</h2>

<p>
لازم نیست تمام قوانین یک ورودی را در یک Regex بزرگ بنویسیم.
گاهی ترکیب Regex با شرط‌های ساده Python خواناتر است.
</p>

<p>
مثلاً رمز عبور باید حداقل ۸ کاراکتر داشته باشد و حداقل یک حرف و یک رقم داشته باشد:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

def is_valid_password(password):
    if len(password) < 8:
        return False

    if not re.search(r"[A-Za-z]", password):
        return False

    if not re.search(r"\d", password):
        return False

    return True

print(is_valid_password("abc123"))
print(is_valid_password("abc12345"))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">False
True</div>
</div>

<div class="lesson-important">
<strong>اصل کاربردی:</strong>
اگر ترکیب چند شرط ساده Python از یک Regex بسیار پیچیده قابل فهم‌تر است، همان روش را انتخاب کن.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">14. یک کاربرد ساده با فایل</h2>

<p>
Regex می‌تواند روی متن خوانده‌شده از فایل هم استفاده شود.
مثلاً فرض کن فایل <code>data.txt</code> این محتوا را دارد:
</p>

<div class="code-container">
<span class="code-label">data.txt</span>
<div class="code-block no-prompt">Ali - 20
Sara - 22
Reza - 19</div>
</div>

<p>
می‌توانیم هر خط را بخوانیم و عدد موجود در آن را استخراج کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

with open("data.txt", "r") as file:
    for line in file:
        result = re.search(r"\d+", line)

        if result:
            print(result.group())</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">20
22
19</div>
</div>

<p>
اینجا Regex کارش پیدا کردن الگوی عددی است و <code>open()</code> و حلقه <code>for</code> کار خواندن فایل را انجام می‌دهند.
این دو را با هم قاطی نکن.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">15. اعتبارسنجی ورودی کاربر با حلقه</h2>

<p>
می‌توانیم تا زمانی که کاربر ورودی معتبر وارد نکرده، دوباره از او ورودی بگیریم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">import re

while True:
    email = input("Email: ").strip()

    if re.fullmatch(
        r"[A-Za-z0-9._%+-]+@[A-Za-z0-9.-]+\.[A-Za-z]{2,}",
        email
    ):
        print("Valid email")
        break

    print("Invalid email. Try again.")</div>
</div>

<p>
اینجا چند مفهوم پایه Python با هم کار می‌کنند:
<code>input()</code> برای دریافت ورودی، <code>while</code> برای تکرار،
شرط <code>if</code> برای تصمیم‌گیری و Regex برای بررسی شکل ورودی.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">مدل ذهنی کامل Regex در Python Basic</h2>

<div class="code-container">
<span class="code-label">Mental Model</span>
<div class="code-block no-prompt">Regex
 │
 ├── Pattern
 │
 ├── پیدا کردن
 │      └── search()
 │
 ├── بررسی ابتدا
 │      └── match()
 │
 ├── بررسی کل رشته
 │      └── fullmatch()
 │
 ├── استخراج
 │      └── findall() / groups()
 │
 ├── تقسیم
 │      └── split()
 │
 └── جایگزینی و پاک‌سازی
        └── sub()</div>
</div>

<div class="table-wrap">
<table>
<thead><tr><th>نیاز</th><th>ابزار مناسب</th></tr></thead>
<tbody>
<tr><td>جستجوی یک الگو</td><td><code>re.search()</code></td></tr>
<tr><td>بررسی ابتدای رشته</td><td><code>re.match()</code></td></tr>
<tr><td>بررسی کل ورودی</td><td><code>re.fullmatch()</code></td></tr>
<tr><td>استخراج همه تطابق‌ها</td><td><code>re.findall()</code></td></tr>
<tr><td>تقسیم متن با الگو</td><td><code>re.split()</code></td></tr>
<tr><td>جایگزینی و پاک‌سازی</td><td><code>re.sub()</code></td></tr>
</tbody>
</table>
</div>

<div class="lesson-note">
<strong>نکته مهم:</strong>
اگر یک کار ساده با <code>str.split()</code> یا <code>str.replace()</code> قابل انجام است،
لازم نیست حتماً Regex استفاده کنی. Regex زمانی ارزش بیشتری دارد که الگو متغیر یا چندحالتی باشد.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">نکات مهم جلسه</h2>

<ul>
<li><code>()</code> برای ساخت Capture Group و دریافت بخش مشخصی از Match است.</li>
<li><code>group(0)</code> کل Match و <code>group(1)</code>، <code>group(2)</code> و ... Groupها هستند.</li>
<li><code>groups()</code> همه Groupها را به صورت Tuple برمی‌گرداند.</li>
<li><code>findall()</code> برای پیدا کردن چند تطابق مناسب است.</li>
<li><code>fullmatch()</code> زمانی مفید است که کل ورودی باید با Pattern مطابقت داشته باشد.</li>
<li><code>re.split()</code> متن را بر اساس یک Pattern تقسیم می‌کند.</li>
<li><code>re.sub()</code> برای جایگزینی و پاک‌سازی متن استفاده می‌شود.</li>
<li>Regex را می‌توان با <code>input()</code>، شرط، حلقه و فایل ترکیب کرد.</li>
<li>برای مثال‌های واقعی مثل Email و Mobile، Regex آموزشی ممکن است تمام قوانین واقعی را پوشش ندهد.</li>
<li>برای کارهای ساده، ابزارهای معمول String را بی‌دلیل با Regex جایگزین نکن.</li>
</ul>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۵ سؤال</h1>

<p>ابتدا خودت پاسخ را انتخاب کن، سپس پاسخ و توضیح را ببین.</p>

<div class="quiz-card">
<p>❓ سؤال ۱ — <code>group(1)</code> چه چیزی را برمی‌گرداند؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) کل متن</button>
<button onclick="selectOption(this)">ب) اولین Capture Group</button>
<button onclick="selectOption(this)">ج) Index اول متن</button>
<button onclick="selectOption(this)">د) تعداد Groupها</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>group(1)</code> مقدار اولین Capture Group را برمی‌گرداند؛ <code>group(0)</code> کل Match است.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۲ — برای بررسی اینکه کل رشته با Pattern مطابقت دارد، کدام گزینه مناسب‌تر است؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>re.search()</code></button>
<button onclick="selectOption(this)">ب) <code>re.match()</code></button>
<button onclick="selectOption(this)">ج) <code>re.fullmatch()</code></button>
<button onclick="selectOption(this)">د) <code>re.find()</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>fullmatch()</code> کل رشته را با Pattern مقایسه می‌کند.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۳ — <code>re.findall()</code> برای چه کاری مناسب است؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) حذف فایل</button>
<button onclick="selectOption(this)">ب) پیدا کردن همه تطابق‌ها</button>
<button onclick="selectOption(this)">ج) فقط بررسی ابتدای رشته</button>
<button onclick="selectOption(this)">د) چاپ Pattern</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>findall()</code> برای استخراج همه تطابق‌های Pattern در متن مناسب است.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۴ — کدام تابع برای جایگزینی بخش‌های مطابق Pattern استفاده می‌شود؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>re.sub()</code></button>
<button onclick="selectOption(this)">ب) <code>re.split()</code></button>
<button onclick="selectOption(this)">ج) <code>re.group()</code></button>
<button onclick="selectOption(this)">د) <code>re.change()</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: الف</strong><br><code>re.sub()</code> بخش‌های مطابق Pattern را با مقدار جدید جایگزین می‌کند.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۵ — چرا در مثال Email از <code>fullmatch()</code> استفاده کردیم؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) چون فقط ابتدای Email مهم است</button>
<button onclick="selectOption(this)">ب) چون می‌خواستیم کل ورودی با Pattern مطابقت داشته باشد</button>
<button onclick="selectOption(this)">ج) چون fullmatch سریع‌تر از همه توابع است</button>
<button onclick="selectOption(this)">د) چون Email فقط با عدد بررسی می‌شود</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>در اعتبارسنجی ساده Email می‌خواهیم کل رشته مطابق Pattern باشد، نه فقط یک بخش از آن.</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">جمع‌بندی فصل ۱۶</h2>

<p>
در این فصل ابتدا یاد گرفتیم Regex چیست و چگونه Patternهای ساده بسازیم.
سپس این Patternها را در Python با ماژول <code>re</code> برای جستجو، استخراج، اعتبارسنجی،
تقسیم و جایگزینی متن به کار بردیم.
</p>

<div class="code-container">
<span class="code-label">Final Model</span>
<div class="code-block no-prompt">Pattern
   ↓
re.search()      → پیدا کردن
re.match()       → بررسی از ابتدا
re.fullmatch()   → بررسی کل رشته
re.findall()     → استخراج همه
re.split()       → تقسیم
re.sub()         → جایگزینی / پاک‌سازی</div>
</div>

<div class="lesson-important">
<strong>اصل نهایی:</strong>
Regex یک ابزار برای کار با <strong>الگوی متن</strong> است.
اگر مسئله با String Method ساده حل می‌شود، همان روش را استفاده کن؛
اگر مسئله به یک الگوی متغیر نیاز دارد، Regex می‌تواند ابزار مناسبی باشد.
</div>