<div class="section-header">
    <div class="section-badge">۱۴</div>
    <div>
        <h1>مدیریت خطا در برنامه‌های واقعی</h1>
        <div class="meta">فصل ۱۴ · بخش ۲ از ۲</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
<li>اصول مدیریت خطا در برنامه‌های واقعی را توضیح بدهی.</li>
<li>خطاها را در سطح <strong>تابع</strong> مدیریت کنی.</li>
<li>خطاها را بین توابع <strong>منتقل</strong> کنی.</li>
<li>ورودی کاربر را با <strong>حلقه + try/except</strong> اعتبارسنجی کنی.</li>
<li>خطاهای مربوط به فایل را مدیریت کنی.</li>
<li>از <code>raise</code> به شکل حرفه‌ای استفاده کنی.</li>
<li>بین <strong>Fail Fast</strong> و <strong>Fail Safe</strong> تفاوت بگذاری.</li>
<li>برنامه‌ای مقاوم در برابر خطا بنویسی که تجربه کاربری خوبی داشته باشد.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">معرفی جلسه</h2>

<p>
در جلسه قبل یاد گرفتیم <code>try/except/finally</code> چیست و چگونه
Exceptionها را مدیریت کنیم.
</p>

<p>
اما در برنامه‌های واقعی، مدیریت خطا فقط یک <code>try/except</code> ساده نیست.
باید بدانیم:
</p>

<ul>
<li>کجا <code>try</code> بنویسیم؟</li>
<li>کدام Exception را بگیریم؟</li>
<li>خطا را به کاربر چه بگوییم؟</li>
<li>خطا را به تابع بالاتر منتقل کنیم یا همان‌جا مدیریت کنیم؟</li>
</ul>

<p>
در این جلسه این تصمیم‌ها را در قالب چند <strong>الگوی حرفه‌ای</strong> یاد می‌گیریم.
</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">مدیریت خطای مبتدی → try/except ساده
مدیریت خطای حرفه‌ای → الگو + تصمیم + تجربه کاربری</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">1. چرا مدیریت خطای «ساده» کافی نیست؟</h2>

<p>
فرض کن این کد را نوشته‌ای:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">try:
    age = int(input("Age: "))
    print("Your age is:", age)
except:
    print("Error")</div>
</div>

<p>
این کد کار می‌کند، اما چند مشکل دارد:
</p>

<ul>
<li>کاربر نمی‌فهمد مشکل چیست.</li>
<li>اگر خطای غیرمنتظره‌ای رخ دهد، پنهان می‌شود.</li>
<li>به کاربر راه‌حل داده نمی‌شود.</li>
<li>پس از خطا، برنامه تمام می‌شود.</li>
</ul>

<p>
مدیریت خطای درست، این مشکلات را حل می‌کند.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">2. سه اصل مدیریت خطا</h2>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>اصل</th>
<th>معنی</th>
</tr>
</thead>
<tbody>
<tr>
<td><strong>مشخص بودن</strong></td>
<td>Exception مشخص را بگیر، نه <code>except</code> خالی</td>
</tr>
<tr>
<td><strong>پیام مناسب</strong></td>
<td>به کاربر بگو مشکل چیست و چه کند</td>
</tr>
<tr>
<td><strong>ادامه دادن</strong></td>
<td>تا جای ممکن به کاربر فرصت دوباره بده</td>
</tr>
</tbody>
</table>
</div>

<div class="lesson-important">
<strong>قانون طلایی:</strong>
<code>try/except</code> برای <strong>پنهان کردن</strong> خطا نیست،
برای <strong>مدیریت درست</strong> خطاست.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">3. الگو: تکرار ورودی تا دریافت مقدار معتبر</h2>

<p>
این یکی از پرکاربردترین الگوهای واقعی است.
</p>

<p>مسئله: می‌خواهیم عدد بگیریم، اما کاربر ممکن است هر چیزی وارد کند.</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">while True:
    try:
        age = int(input("Age: "))
        break
    except ValueError:
        print("Please enter a valid number.")

print("Your age is:", age)</div>
</div>

<p>
جریان برنامه:
</p>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">while True
   ↓
try: گرفتن ورودی
   ↓
موفق؟ → break
   ↓
ناموفق؟ → پیام و دوباره از اول</div>
</div>

<p>
اگر کاربر <code>abc</code> وارد کند:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Age: abc
Please enter a valid number.
Age: 20
Your age is: 20</div>
</div>

<div class="lesson-note">
<strong>نکته:</strong>
این الگو برای <strong>هر ورودی از کاربر</strong> قابل استفاده است.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">4. محدود کردن محدوده عدد</h2>

<p>
گاهی فقط عدد بودن کافی نیست؛ باید عدد در یک بازه خاص باشد.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">while True:
    try:
        score = int(input("Score (0-100): "))

        if score < 0 or score > 100:
            raise ValueError("Score must be between 0 and 100.")

        break

    except ValueError as error:
        print("Error:", error)

print("Your score is:", score)</div>
</div>

<p>
جریان:
</p>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">try
  ↓
تبدیل به int
  ↓
بررسی محدوده → raise
  ↓
except → مدیریت
  ↓
دوباره از اول</div>
</div>

<p>
اگر کاربر <code>150</code> وارد کند:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Score (0-100): 150
Error: Score must be between 0 and 100.
Score (0-100): 85
Your score is: 85</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">5. مدیریت خطا داخل تابع</h2>

<p>
توابع یکی از جاهایی هستند که مدیریت خطا در آن‌ها اهمیت زیادی دارد.
</p>

<p>دو سبک کلی وجود دارد:</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>سبک</th>
<th>توضیح</th>
</tr>
</thead>
<tbody>
<tr>
<td><strong>مدیریت داخل تابع</strong></td>
<td>تابع خودش خطا را می‌گیرد و پیام می‌دهد</td>
</tr>
<tr>
<td><strong>انتقال خطا به بالا</strong></td>
<td>تابع خطا را raise می‌کند تا جای دیگر مدیریت شود</td>
</tr>
</tbody>
</table>
</div>

<h3>سبک اول — مدیریت داخل تابع</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">def get_age():
    while True:
        try:
            age = int(input("Age: "))
            return age
        except ValueError:
            print("Please enter a valid number.")

age = get_age()
print("Your age is:", age)</div>
</div>

<p>
این سبک ساده است و برای برنامه‌های کوچک مناسب است.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">6. انتقال خطا به بالا با <code>raise</code></h2>

<p>
در برنامه‌های بزرگ‌تر، بهتر است تابع فقط کار خودش را انجام دهد
و اگر خطایی رخ داد، آن را به بالاتر منتقل کند.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">def divide(a, b):
    if b == 0:
        raise ValueError("b cannot be zero.")
    return a / b</div>
</div>

<p>
حالا هر جایی که این تابع را صدا می‌زنیم، مدیریت خطا انجام می‌دهیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">try:
    result = divide(10, 0)
except ValueError as error:
    print("Error:", error)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Error: b cannot be zero.</div>
</div>

<div class="lesson-important">
<strong>مزیت:</strong>
تابع <code>divide</code> حالا مستقل از نحوه نمایش خطا کار می‌کند.
هر جایی می‌توانیم تصمیم بگیریم چگونه خطا را به کاربر نشان دهیم.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">7. کدام سبک را انتخاب کنیم؟</h2>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>شرایط</th>
<th>پیشنهاد</th>
</tr>
</thead>
<tbody>
<tr>
<td>برنامه کوچک، ورودی ساده</td>
<td>مدیریت داخل تابع</td>
</tr>
<tr>
<td>تابع قابل استفاده در چند جا</td>
<td>انتقال خطا با <code>raise</code></td>
</tr>
<tr>
<td>کتابخانه یا ماژول مشترک</td>
<td>انتقال خطا با <code>raise</code></td>
</tr>
<tr>
<td>لایه رابط کاربری</td>
<td>مدیریت خطا و پیام مناسب</td>
</tr>
</tbody>
</table>
</div>

<div class="lesson-note">
<strong>قاعده ساده:</strong>
توابع سطح پایین خطا را <strong>raise</strong> کنند؛
لایه بالایی خطا را <strong>مدیریت</strong> کند.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">8. مدیریت خطای فایل</h2>

<p>
کار با فایل یکی از پرخطاترین بخش‌های برنامه است.
</p>

<p>مشکلات رایج:</p>

<ul>
<li>فایل وجود ندارد.</li>
<li>دسترسی به فایل نیست.</li>
<li>فرمت محتوا اشتباه است.</li>
</ul>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">try:
    with open("data.txt", "r") as file:
        content = file.read()
        print(content)

except FileNotFoundError:
    print("File not found.")

except PermissionError:
    print("You don't have permission to open this file.")</div>
</div>

<p>
این الگو در تمام برنامه‌های واقعی که با فایل کار می‌کنند، دیده می‌شود.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">9. تبدیل داده فایل به عدد</h2>

<p>
گاهی محتوای فایل باید به عدد تبدیل شود و این کار ممکن است خطا بدهد.
</p>

<div class="code-container">
<span class="code-label">data.txt</span>
<div class="code-block no-prompt">10
abc
30</div>
</div>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">try:
    with open("data.txt", "r") as file:
        for line in file:
            number = int(line.strip())
            print(number * 2)

except FileNotFoundError:
    print("File not found.")

except ValueError:
    print("Invalid number in file.")</div>
</div>

<p>
اگر یکی از خطوط عدد نباشد، برنامه crash نمی‌کند.
</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">20
Invalid number in file.</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">10. Fail Fast و Fail Safe</h2>

<p>
دو فلسفه مدیریت خطا در برنامه‌ها وجود دارد:
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>فلسفه</th>
<th>معنی</th>
<th>مناسب برای</th>
</tr>
</thead>
<tbody>
<tr>
<td><strong>Fail Fast</strong></td>
<td>سریع خطا را اعلام کن</td>
<td>توابع کتابخانه‌ای، منطق داخلی</td>
</tr>
<tr>
<td><strong>Fail Safe</strong></td>
<td>خطا را مدیریت کن و ادامه بده</td>
<td>برنامه کاربری، ورودی کاربر</td>
</tr>
</tbody>
</table>
</div>

<h3>مثال Fail Fast</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">def calculate_average(numbers):
    if not numbers:
        raise ValueError("List cannot be empty.")
    return sum(numbers) / len(numbers)</div>
</div>

<p>
این تابع اگر لیست خالی بگیرد، سریع خطا می‌دهد.
</p>

<h3>مثال Fail Safe</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">while True:
    try:
        number = int(input("Number: "))
        break
    except ValueError:
        print("Please enter a valid number.")</div>
</div>

<p>
اینجا برنامه به کاربر فرصت دوباره می‌دهد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">11. پیام خطای خوب چه ویژگی‌هایی دارد؟</h2>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>پیام ضعیف</th>
<th>پیام خوب</th>
</tr>
</thead>
<tbody>
<tr><td><code>Error</code></td><td>Please enter a number.</td></tr>
<tr><td><code>Invalid input</code></td><td>Age must be a positive number.</td></tr>
<tr><td><code>Something went wrong</code></td><td>File not found. Please check the file name.</td></tr>
</tbody>
</table>
</div>

<p>سه اصل پیام خطای خوب:</p>

<ol>
<li>مشکل چیست؟</li>
<li>چرا رخ داد؟</li>
<li>کاربر چه کاری می‌تواند بکند؟</li>
</ol>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">raise ValueError("Age must be between 0 and 120.")</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">12. مدیریت خطا در حلقه‌ها</h2>

<p>
اگر در حلقه خطایی رخ دهد، می‌توانیم تصمیم بگیریم که حلقه متوقف شود یا ادامه دهد.
</p>

<h3>ادامه حلقه بعد از خطا</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">numbers = ["10", "abc", "30", "5x"]

for item in numbers:
    try:
        number = int(item)
        print(number * 2)
    except ValueError:
        print("Skipping invalid item:", item)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">20
Skipping invalid item: abc
60
Skipping invalid item: 5x</div>
</div>

<p>
این الگو در پردازش داده خیلی مفید است.
</p>

<h3>توقف حلقه در صورت خطا</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">numbers = ["10", "abc", "30"]

for item in numbers:
    try:
        number = int(item)
        print(number * 2)
    except ValueError:
        print("Error: stopping.")
        break</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">20
Error: stopping.</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">13. جلوگیری از پنهان شدن باگ‌ها</h2>

<p>
یکی از خطرهای <code>except</code> خالی این است که خطاهای واقعی را
پنهان می‌کند.
</p>

<div class="code-container">
<span class="code-label">بد</span>
<div class="code-block no-prompt">try:
    result = a / b
except:
    print("Error")</div>
</div>

<p>
اگر <code>a</code> تعریف نشده باشد، این کد خطای <code>NameError</code> را
پنهان می‌کند و مشکل واقعی را نمی‌بینیم.
</p>

<p>بهتر:</p>

<div class="code-container">
<span class="code-label">خوب</span>
<div class="code-block no-prompt">try:
    result = a / b
except ZeroDivisionError:
    print("Can't divide by zero.")</div>
</div>

<div class="lesson-important">
<strong>قانون طلایی:</strong>
<code>except</code> خالی تقریباً همیشه اشتباه است.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">14. مدل ذهنی مدیریت خطای حرفه‌ای</h2>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">مدیریت خطا
  │
  ├── Exception مشخص
  ├── پیام واضح برای کاربر
  ├── تصمیم: ادامه یا توقف؟
  ├── انتقال خطا با raise در توابع سطح پایین
  ├── try/except در لایه کاربر
  └── finally برای آزادسازی منابع</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">نکات مهم جلسه</h2>

<ul>
<li>Exception مشخص را بگیر، نه <code>except</code> خالی.</li>
<li>پیام خطا باید واضح و کاربردی باشد.</li>
<li>الگوی «حلقه + try/except» برای ورودی کاربر عالی است.</li>
<li>با <code>raise</code> می‌توانیم محدودیت‌های منطقی اعمال کنیم.</li>
<li>توابع سطح پایین خطا را raise کنند، لایه بالا مدیریت کند.</li>
<li>برای فایل‌ها <code>FileNotFoundError</code> و <code>PermissionError</code> را بگیر.</li>
<li>در حلقه می‌توان بعد از خطا ادامه داد یا حلقه را متوقف کرد.</li>
<li>Fail Fast برای منطق داخلی و Fail Safe برای برنامه کاربری.</li>
<li>خطاها را پنهان نکن؛ مدیریت کن.</li>
</ul>

<hr class="lesson-divider">

<h2 class="lesson-title">🔄 Recall سریع</h2>

<p>بدون نگاه کردن به درس جواب بده:</p>

<ol>
<li>سه اصل مدیریت خطا چیست؟</li>
<li>الگوی «حلقه + try/except» چه کاربردی دارد؟</li>
<li>چرا گاهی بهتر است خطا را با <code>raise</code> به بالا منتقل کنیم؟</li>
<li>چه زمانی داخل تابع خطا را مدیریت کنیم؟</li>
<li>چه زمانی خطا را به بالا منتقل کنیم؟</li>
<li>برای فایل چه Exceptionهایی را باید بگیریم؟</li>
<li>تفاوت Fail Fast و Fail Safe چیست؟</li>
<li>پیام خطای خوب چه ویژگی‌هایی دارد؟</li>
<li>چرا <code>except</code> خالی بد است؟</li>
<li>در پردازش یک لیست، اگر یک عضو خطا بدهد چه گزینه‌هایی داریم؟</li>
</ol>

<hr class="lesson-divider">

<h1 class="lesson-title section-scenario">
سناریوی ترکیبی — سیستم ثبت اطلاعات دانش‌آموز
</h1>

<p>
می‌خواهیم برنامه‌ای بسازیم که:
</p>

<ul>
<li>نام دانش‌آموز را از کاربر بگیرد.</li>
<li>سه نمره از کاربر بگیرد.</li>
<li>معدل را حساب کند.</li>
<li>نتیجه را در فایل ذخیره کند.</li>
<li>در برابر ورودی اشتباه و خطاهای فایل مقاوم باشد.</li>
</ul>

<h3>مرحله ۱ — گرفتن نام</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">def get_name():
    while True:
        name = input("Student name: ").strip()
        if name:
            return name
        print("Name cannot be empty.")</div>
</div>

<h3>مرحله ۲ — گرفتن نمره با اعتبارسنجی</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">def get_score(index):
    while True:
        try:
            score = float(input(f"Score {index} (0-20): "))

            if score < 0 or score > 20:
                raise ValueError("Score must be between 0 and 20.")

            return score

        except ValueError as error:
            print("Error:", error)</div>
</div>

<h3>مرحله ۳ — محاسبه معدل</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">def calculate_average(scores):
    if not scores:
        raise ValueError("No scores provided.")
    return sum(scores) / len(scores)</div>
</div>

<h3>مرحله ۴ — ذخیره در فایل</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">def save_result(name, average):
    try:
        with open("students.txt", "a") as file:
            file.write(f"{name}: {average:.2f}\n")

    except PermissionError:
        print("Cannot write to file. Check permissions.")</div>
</div>

<h3>برنامه کامل</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">def get_name():
    while True:
        name = input("Student name: ").strip()
        if name:
            return name
        print("Name cannot be empty.")

def get_score(index):
    while True:
        try:
            score = float(input(f"Score {index} (0-20): "))
            if score < 0 or score > 20:
                raise ValueError("Score must be between 0 and 20.")
            return score
        except ValueError as error:
            print("Error:", error)

def calculate_average(scores):
    if not scores:
        raise ValueError("No scores provided.")
    return sum(scores) / len(scores)

def save_result(name, average):
    try:
        with open("students.txt", "a") as file:
            file.write(f"{name}: {average:.2f}\n")
    except PermissionError:
        print("Cannot write to file.")

def main():
    try:
        name = get_name()
        scores = [get_score(i) for i in range(1, 4)]
        average = calculate_average(scores)

        print(f"Average: {average:.2f}")

        save_result(name, average)
        print("Saved successfully.")

    except Exception as error:
        print("Unexpected error:", error)

    finally:
        print("Program finished.")

main()</div>
</div>

<p>اگر کاربر اطلاعات معتبر وارد کند:</p>

<div class="code-container">
<span class="code-label">Input</span>
<div class="code-block no-prompt">Ali
18
17.5
19</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Average: 18.17
Saved successfully.
Program finished.</div>
</div>

<p>اگر ورودی اشتباه باشد:</p>

<div class="code-container">
<span class="code-label">Input</span>
<div class="code-block no-prompt">Ali
abc
Score 1 (0-20):
Error: could not convert string to float: 'abc'
Score 1 (0-20): 25
Error: Score must be between 0 and 20.
Score 1 (0-20): 18</div>
</div>

<p>و فایل <code>students.txt</code>:</p>

<div class="code-container">
<span class="code-label">students.txt</span>
<div class="code-block no-prompt">Ali: 18.17</div>
</div>

<p>در این برنامه همه مفاهیم جلسه به هم متصل شدند:</p>

<div class="code-container">
<span class="code-label">Final Flow</span>
<div class="code-block no-prompt">get_name()      → ورودی نام با اعتبارسنجی
get_score()     → حلقه + try/except + raise
calculate()     → raise در صورت ورودی نامعتبر
save_result()   → try/except برای فایل
main()          → try/except/finally کلی</div>
</div>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>
هر سؤال را ابتدا خودت حل کن، سپس گزینه را انتخاب کن تا پاسخ و توضیح نمایش داده شود.
</p>

<div class="quiz-card">
<p>❓ سؤال ۱ — کدام الگو برای دریافت ورودی معتبر از کاربر مناسب است؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) یک <code>try/except</code> ساده</button>
<button onclick="selectOption(this)">ب) <code>while True</code> + <code>try/except</code> + <code>break</code></button>
<button onclick="selectOption(this)">ج) فقط <code>input()</code></button>
<button onclick="selectOption(this)">د) <code>raise</code> بدون try</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
ترکیب حلقه و try/except به کاربر فرصت دوباره می‌دهد.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۲ — چرا بهتر است <code>except</code> خالی استفاده نکنیم؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) کندتر است</button>
<button onclick="selectOption(this)">ب) خطاهای واقعی را پنهان می‌کند</button>
<button onclick="selectOption(this)">ج) خطای Syntax می‌دهد</button>
<button onclick="selectOption(this)">د) کار نمی‌کند</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
<code>except</code> خالی تمام خطاها را می‌گیرد، از جمله خطاهای ناخواسته، و
دلیل واقعی مشکل را پنهان می‌کند.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۳ — کدام گزینه درست‌تر است؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) همه خطاها را داخل هر تابع مدیریت کنیم</button>
<button onclick="selectOption(this)">ب) توابع سطح پایین خطا را raise کنند، لایه بالا مدیریت کند</button>
<button onclick="selectOption(this)">ج) هیچ خطایی را مدیریت نکنیم</button>
<button onclick="selectOption(this)">د) از <code>except:</code> خالی استفاده کنیم</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
این کار توابع را قابل استفاده مجدد می‌کند و لایه کاربر می‌تواند
پیام مناسب بدهد.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۴ — کدام Exception مربوط به فایل نیست؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>FileNotFoundError</code></button>
<button onclick="selectOption(this)">ب) <code>PermissionError</code></button>
<button onclick="selectOption(this)">ج) <code>ZeroDivisionError</code></button>
<button onclick="selectOption(this)">د) <code>IsADirectoryError</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
<code>ZeroDivisionError</code> مربوط به تقسیم بر صفر است، نه فایل.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۵ — در پردازش لیستی از داده‌ها، اگر یک عضو خطا بدهد، کدام گزینه‌ها را داریم؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) فقط توقف</button>
<button onclick="selectOption(this)">ب) فقط ادامه</button>
<button onclick="selectOption(this)">ج) هم ادامه هم توقف، بسته به تصمیم برنامه</button>
<button onclick="selectOption(this)">د) برنامه crash می‌کند</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
بسته به منطق برنامه می‌توانیم عضو خطادار را رد کنیم (ادامه)
یا پردازش را متوقف کنیم.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۶ — کدام پیام خطای بهتری است؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>Error</code></button>
<button onclick="selectOption(this)">ب) <code>Invalid</code></button>
<button onclick="selectOption(this)">ج) <code>Age must be between 0 and 120.</code></button>
<button onclick="selectOption(this)">د) <code>Something failed</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
پیام خوب به کاربر می‌گوید چه چیزی اشتباه است و چه مقداری قابل قبول است.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۷ — در کد زیر چه اتفاقی می‌افتد؟<br>
<code>def divide(a, b):<br>
&nbsp;&nbsp;&nbsp;&nbsp;if b == 0:<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;raise ValueError("b cannot be zero.")<br>
&nbsp;&nbsp;&nbsp;&nbsp;return a / b</code></p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) اگر <code>b</code> صفر باشد، برنامه crash می‌کند</button>
<button onclick="selectOption(this)">ب) اگر <code>b</code> صفر باشد، یک Exception با پیام مشخص raise می‌شود</button>
<button onclick="selectOption(this)">ج) همیشه خطا می‌دهد</button>
<button onclick="selectOption(this)">د) تابع هیچ‌وقت اجرا نمی‌شود</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
تابع اگر <code>b</code> صفر باشد، به جای خطای پیش‌فرض Python،
یک <code>ValueError</code> با پیام واضح raise می‌کند.
</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی جلسه</h2>

<p>
در این جلسه یاد گرفتیم چگونه خطاها را در برنامه‌های واقعی به شکل
حرفه‌ای مدیریت کنیم: با پیام مناسب، انتقال خطا، و طراحی مقاوم.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>مفهوم</th>
<th>نکته اصلی</th>
</tr>
</thead>
<tbody>
<tr>
<td>سه اصل مدیریت خطا</td>
<td>مشخص بودن، پیام مناسب، ادامه دادن</td>
</tr>
<tr>
<td>الگوی ورودی</td>
<td><code>while True + try/except + break</code></td>
</tr>
<tr>
<td>اعتبارسنجی منطقی</td>
<td><code>raise</code> با پیام واضح</td>
</tr>
<tr>
<td>مدیریت در تابع</td>
<td>برای برنامه‌های کوچک</td>
</tr>
<tr>
<td>انتقال خطا</td>
<td>توابع سطح پایین با <code>raise</code></td>
</tr>
<tr>
<td>خطای فایل</td>
<td><code>FileNotFoundError</code>، <code>PermissionError</code></td>
</tr>
<tr>
<td>Fail Fast / Fail Safe</td>
<td>منطق داخلی / رابط کاربری</td>
</tr>
<tr>
<td>پیام خطای خوب</td>
<td>مشکل + دلیل + راه‌حل</td>
</tr>
<tr>
<td>حلقه با خطا</td>
<td>ادامه یا توقف بر اساس منطق</td>
</tr>
</tbody>
</table>
</div>

<p>مهم‌ترین الگوی این جلسه را حفظ کن:</p>

<div class="code-container">
<span class="code-label">Core Pattern</span>
<div class="code-block no-prompt">while True:
    try:
        value = دریافت مقدار
        if invalid(value):
            raise ValueError("پیام واضح")
        break
    except ValueError as error:
        print("Error:", error)</div>
</div>

<p>و الگوی مدیریت فایل:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">try:
    with open("file.txt") as file:
        content = file.read()
except FileNotFoundError:
    print("File not found.")
except PermissionError:
    print("Permission denied.")</div>
</div>

<p>
با این جلسه، فصل ۱۴ — Error Handling را کامل کردیم.
از این پس برنامه‌های ما به جای crash، خطاها را به شکل حرفه‌ای
مدیریت می‌کنند و تجربه بهتری به کاربر می‌دهند.
</p>

<p>
در <strong>فصل ۱۵ — OOP</strong> وارد دنیای شیء‌گرایی می‌شویم و
یاد می‌گیریم چگونه کلاس، شیء، Attribute و Method بسازیم.
</p>