<div class="section-header">
    <div class="section-badge">۱۳</div>
    <div>
        <h1>کار با فایل‌ها — خواندن و نوشتن</h1>
        <div class="meta">فصل ۱۳ · بخش ۱ از ۲</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
<li>مفهوم <strong>File</strong> و کاربردش را توضیح بدهی.</li>
<li>با <code>open()</code> فایل را باز کنی و حالت‌های <code>r</code>، <code>w</code>، <code>a</code> را بشناسی.</li>
<li>محتوای فایل را با <code>read()</code>، <code>readline()</code>، <code>readlines()</code> و پیمایش مستقیم بخوانی.</li>
<li>با <code>write()</code> در فایل بنویسی.</li>
<li>با <code>with</code> فایل را به شکل ایمن مدیریت کنی.</li>
<li>یک دفترچه یادداشت ساده بسازی.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">داستان این جلسه</h2>

<p>
تا اینجا هر چیزی که در برنامه‌ها ساختیم، فقط در حافظه موقت (RAM) بود.
به محض بسته شدن برنامه، همه چیز از بین می‌رفت.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = "Ali"
score = 18

# بعد از بستن برنامه، این داده‌ها از بین می‌روند</div>
</div>

<p>
اما برنامه‌های واقعی باید داده‌ها را <strong>ذخیره</strong> کنند تا دفعه بعد
که اجرا شدند، همچنان در دسترس باشند. برای این کار از <strong>File</strong> استفاده می‌کنیم:
</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">Program
   ├── نوشتن در فایل  → ذخیره دائمی
   └── خواندن از فایل → بازیابی اطلاعات</div>
</div>

<p>در این جلسه این مسیر را در <strong>پنج گام</strong> یاد می‌گیریم:</p>

<div class="table-wrap">
<table>
<thead>
<tr><th>#</th><th>گام</th><th>مفهوم اصلی</th></tr>
</thead>
<tbody>
<tr><td>۱</td><td>باز کردن فایل</td><td><code>open()</code> و حالت‌ها</td></tr>
<tr><td>۲</td><td>خواندن محتوا</td><td><code>read()</code> ، <code>readline()</code> ، <code>readlines()</code></td></tr>
<tr><td>۳</td><td>نوشتن در فایل</td><td><code>write()</code> با حالت‌های <code>w</code> و <code>a</code></td></tr>
<tr><td>۴</td><td>مدیریت ایمن</td><td><code>with open(...) as file:</code></td></tr>
<tr><td>۵</td><td>ترکیب همه</td><td>خواندن → پردازش → نوشتن</td></tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">گام ۱ — باز کردن فایل با <code>open()</code></h2>

<p>
هر کار با فایل با یک قدم شروع می‌شود: باز کردن فایل. برای این کار از
تابع <code>open()</code> استفاده می‌کنیم.
</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">file = open(filename, mode)</div>
</div>

<div class="code-container">
<span class="code-label">Recall</span>
<div class="code-block no-prompt">"data.txt"  → نام فایل
"r"         → حالت دسترسی (mode)</div>
</div>

<p>
خروجی <code>open()</code> یک <strong>File Object</strong> است. این شیء مثل
یک «کلید» به فایل عمل می‌کند — با آن می‌خوانیم، می‌نویسیم و در پایان می‌بندیم.
</p>

<h3>حالت‌های مهم <code>open()</code></h3>

<div class="table-wrap">
<table>
<thead>
<tr><th>Mode</th><th>نام</th><th>کار</th><th>اگر فایل نباشد</th><th>محتوای قبلی</th></tr>
</thead>
<tbody>
<tr>
<td><code>"r"</code></td>
<td>Read</td>
<td>فقط خواندن</td>
<td>خطا</td>
<td>دست‌نخورده</td>
</tr>
<tr>
<td><code>"w"</code></td>
<td>Write</td>
<td>نوشتن</td>
<td>ساخته می‌شود</td>
<td><strong>پاک می‌شود</strong></td>
</tr>
<tr>
<td><code>"a"</code></td>
<td>Append</td>
<td>اضافه به انتها</td>
<td>ساخته می‌شود</td>
<td>حفظ می‌شود</td>
</tr>
</tbody>
</table>
</div>

<div class="lesson-important">
<strong>هشدار:</strong>
حالت <code>"w"</code> بدون هیچ اخطاری کل محتوای فایل را پاک می‌کند.
قبل از استفاده مطمئن شو که می‌خواهی این کار را انجام دهی.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">گام ۲ — خواندن محتوا</h2>

<p>
حالت پیش‌فرض و پرکاربردترین کار با فایل، خواندن است. فرض کن فایل
<code>data.txt</code> این محتوا را دارد:
</p>

<div class="code-container">
<span class="code-label">data.txt</span>
<div class="code-block no-prompt">Hello Python
Welcome to Files</div>
</div>

<p>چهار روش برای خواندن داریم که هر کدام کاربرد خودشان را دارند:</p>

<div class="table-wrap">
<table>
<thead>
<tr><th>روش</th><th>خروجی</th><th>کاربرد</th></tr>
</thead>
<tbody>
<tr><td><code>read()</code></td><td>یک <code>str</code></td><td>خواندن کل محتوا یکجا</td></tr>
<tr><td><code>readline()</code></td><td>یک <code>str</code> (یک خط)</td><td>خواندن یک خط مشخص</td></tr>
<tr><td><code>readlines()</code></td><td>یک <code>list</code></td><td>داشتن همه خطوط به صورت لیست</td></tr>
<tr><td>پیمایش مستقیم</td><td>—</td><td>خواندن خط به خط با حافظه کم</td></tr>
</tbody>
</table>
</div>

<h3>۲-۱. خواندن کل محتوا — <code>read()</code></h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">file = open("data.txt", "r")
content = file.read()
print(content)
file.close()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Hello Python
Welcome to Files</div>
</div>

<p><code>read()</code> کل محتوا را به صورت <strong>یک رشته</strong> برمی‌گرداند.</p>

<h3>۲-۲. خواندن یک خط — <code>readline()</code></h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">file = open("data.txt", "r")
line1 = file.readline()
line2 = file.readline()
print(line1)
print(line2)
file.close()</div>
</div>

<div class="lesson-note">
<strong>نکته:</strong>
<code>readline()</code> کاراکتر <code>"
"</code> انتهای خط را هم برمی‌گرداند.
</div>

<h3>۲-۳. خواندن همه خطوط — <code>readlines()</code></h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">file = open("data.txt", "r")
lines = file.readlines()
print(lines)
file.close()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">['Hello Python
', 'Welcome to Files']</div>
</div>

<p>حالا می‌توانی روی این لیست پیمایش کنی:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">for line in lines:
    print(line.strip())</div>
</div>

<div class="lesson-note">
<strong>نکته:</strong>
<code>strip()</code> کاراکتر <code>"
"</code> را از انتهای هر خط حذف می‌کند.
</div>

<h3>۲-۴. بهترین روش — پیمایش مستقیم روی فایل</h3>

<p>
به‌جای <code>readlines()</code> که همه فایل را یکجا در حافظه می‌ریزد،
مستقیماً روی خود File Object پیمایش کن:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">file = open("data.txt", "r")
for line in file:
    print(line.strip())
file.close()</div>
</div>

<p>
این روش <strong>حافظه کمی مصرف می‌کند</strong> و خواناترین شکل خواندن فایل است.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">گام ۳ — نوشتن در فایل</h2>

<p>
حالا که خواندن را بلدیم، سراغ نوشتن می‌رویم. برای نوشتن دو حالت داریم:
</p>

<div class="table-wrap">
<table>
<thead>
<tr><th>Mode</th><th>نام</th><th>رفتار</th></tr>
</thead>
<tbody>
<tr><td><code>"w"</code></td><td>Write</td><td>محتوای قبلی پاک، سپس نوشتن</td></tr>
<tr><td><code>"a"</code></td><td>Append</td><td>نوشتن در انتهای فایل</td></tr>
</tbody>
</table>
</div>

<h3>۳-۱. نوشتن با حالت <code>"w"</code></h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">file = open("output.txt", "w")
file.write("Hello Python
")
file.write("This is a new file
")
file.close()</div>
</div>

<p>
اگر فایل نباشد ساخته می‌شود؛ اگر باشد، محتوایش پاک و از نو نوشته می‌شود.
</p>

<h3>۳-۲. اضافه کردن با حالت <code>"a"</code></h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">file = open("output.txt", "a")
file.write("New line added
")
file.close()</div>
</div>

<div class="code-container">
<span class="code-label">output.txt (پس از دو مرحله)</span>
<div class="code-block no-prompt">Hello Python
This is a new file
New line added</div>
</div>

<div class="lesson-important">
<strong>نکته کلیدی:</strong>
<code>write()</code> به‌طور خودکار به خط بعد نمی‌رود. باید خودت <code>"
"</code> بگذاری.
</div>

<div class="code-container">
<span class="code-label">Python — مقایسه</span>
<div class="code-block no-prompt"># نتیجه: AliSara (بدون 
)
file.write("Ali")
file.write("Sara")

# نتیجه: Ali و Sara در دو خط
file.write("Ali
")
file.write("Sara
")</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">گام ۴ — مدیریت ایمن با <code>with</code></h2>

<p>
روش قبلی (open → کار → close) کار می‌کند، اما یک ایراد جدی دارد:
اگر بین <code>open()</code> و <code>close()</code> خطایی رخ دهد،
<code>close()</code> هرگز اجرا نمی‌شود و فایل باز می‌ماند.
</p>

<div class="code-container">
<span class="code-label">Python — مشکل روش دستی</span>
<div class="code-block no-prompt">file = open("data.txt", "r")
content = file.read()

# اگر اینجا خطا رخ دهد...
# file.close() اجرا نمی‌شود!

file.close()</div>
</div>

<p>
<strong>راه‌حل:</strong> استفاده از <code>with</code>. این ساختار فایل را
<strong>به صورت خودکار</strong> — حتی در صورت خطا — می‌بندد.
</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">with open(filename, mode) as file:
    # کار با فایل</div>
</div>

<div class="code-container">
<span class="code-label">Python — حل‌شده</span>
<div class="code-block no-prompt">with open("data.txt", "r") as file:
    content = file.read()

print(content)   # فایل اینجا خودکار بسته شده</div>
</div>

<h3>مقایسه روش دستی و <code>with</code></h3>

<div class="table-wrap">
<table>
<thead>
<tr><th>ویژگی</th><th>روش دستی</th><th><code>with</code></th></tr>
</thead>
<tbody>
<tr><td>نیاز به <code>close()</code></td><td>بله</td><td>خیر (خودکار)</td></tr>
<tr><td>مدیریت خطا</td><td>ضعیف</td><td>خوب</td></tr>
<tr><td>خوانایی کد</td><td>کمتر</td><td>بیشتر</td></tr>
<tr><td>استاندارد Python</td><td>قدیمی</td><td>توصیه‌شده</td></tr>
</tbody>
</table>
</div>

<div class="lesson-important">
<strong>قانون طلایی:</strong>
همیشه برای کار با فایل از <code>with</code> استفاده کن.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">گام ۵ — الگوهای اصلی با <code>with</code></h2>

<p>
از این لحظه به بعد، همه کارها را با <code>with</code> انجام می‌دهیم.
سه الگوی زیر را حفظ کن:
</p>

<div class="table-wrap">
<table>
<thead>
<tr><th>الگو</th><th>کاربرد</th></tr>
</thead>
<tbody>
<tr><td>خواندن خط به خط</td><td>پردازش فایل‌های حجیم</td></tr>
<tr><td>نوشتن (حالت <code>w</code>)</td><td>ساخت فایل جدید یا بازنویسی</td></tr>
<tr><td>اضافه کردن (حالت <code>a</code>)</td><td>افزودن به فایل موجود</td></tr>
</tbody>
</table>
</div>

<h3>الگوی ۱ — خواندن</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">with open("data.txt", "r") as file:
    for line in file:
        print(line.strip())</div>
</div>

<h3>الگوی ۲ — نوشتن</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">with open("notes.txt", "w") as file:
    file.write("First note
")
    file.write("Second note
")</div>
</div>

<h3>الگوی ۳ — اضافه کردن</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">with open("notes.txt", "a") as file:
    file.write("Third note
")</div>
</div>

<h3>الگوی ترکیبی — خواندن → پردازش → نوشتن</h3>

<p>
می‌توانیم محتوای یک فایل را بخوانیم، پردازش کنیم و در فایل دیگری بنویسیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">with open("input.txt", "r") as file:
    lines = file.readlines()

with open("output.txt", "w") as file:
    for line in lines:
        file.write(line.upper())</div>
</div>

<div class="code-container">
<span class="code-label">input.txt → output.txt</span>
<div class="code-block no-prompt">hello          HELLO
python    →    PYTHON
files          FILES</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">وقتی فایل وجود ندارد</h2>

<p>
اگر با حالت <code>"r"</code> فایلی را باز کنیم که وجود ندارد، خطا می‌گیریم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">with open("nothing.txt", "r") as file:
    content = file.read()</div>
</div>

<div class="code-container">
<span class="code-label">Error</span>
<div class="code-block no-prompt">FileNotFoundError: [Errno 2] No such file or directory: 'nothing.txt'</div>
</div>

<div class="table-wrap">
<table>
<thead>
<tr><th>حالت</th><th>فایل موجود</th><th>فایل ناموجود</th></tr>
</thead>
<tbody>
<tr><td><code>"r"</code></td><td>باز می‌شود</td><td><code>FileNotFoundError</code></td></tr>
<tr><td><code>"w"</code></td><td>پاک و بازنویسی</td><td>ساخته می‌شود</td></tr>
<tr><td><code>"a"</code></td><td>به انتها اضافه می‌شود</td><td>ساخته می‌شود</td></tr>
</tbody>
</table>
</div>

<div class="lesson-note">
<strong>نکته:</strong>
مدیریت این خطاها در جلسه <strong>Error Handling</strong> آموزش داده می‌شود.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">مدل ذهنی نهایی</h2>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">File
  │
  ├── open(filename, mode)  → اتصال به فایل
  │
  ├── خواندن:
  │     ├── read()          → کل محتوا (str)
  │     ├── readline()      → یک خط (str)
  │     ├── readlines()     → همه خطوط (list)
  │     └── for line in file → پیمایش خط به خط
  │
  ├── نوشتن:
  │     └── write()         → نوشتن (بدون 
 خودکار)
  │
  └── close()               → قطع اتصال

با with:
  with open(...) as file:
      ...
      (بستن خودکار در پایان بلاک)</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">نکات کلیدی جلسه</h2>

<div class="table-wrap">
<table>
<thead>
<tr><th>مفهوم</th><th>نکته اصلی</th></tr>
</thead>
<tbody>
<tr><td><code>open()</code></td><td>فایل را باز می‌کند و File Object برمی‌گرداند</td></tr>
<tr><td><code>"r"</code></td><td>خواندن — فایل باید موجود باشد</td></tr>
<tr><td><code>"w"</code></td><td>نوشتن — محتوای قبلی پاک می‌شود</td></tr>
<tr><td><code>"a"</code></td><td>اضافه کردن به انتهای فایل</td></tr>
<tr><td><code>read()</code></td><td>کل محتوا را به صورت یک <code>str</code> برمی‌گرداند</td></tr>
<tr><td><code>readline()</code></td><td>یک خط برمی‌گرداند</td></tr>
<tr><td><code>readlines()</code></td><td>همه خطوط را در یک <code>list</code> برمی‌گرداند</td></tr>
<tr><td><code>write()</code></td><td>خط جدید خودکار اضافه نمی‌کند</td></tr>
<tr><td><code>with open()</code></td><td>بستن خودکار فایل — استاندارد Python</td></tr>
<tr><td><code>FileNotFoundError</code></td><td>خطای حالت <code>"r"</code> روی فایل ناموجود</td></tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🔄 Recall سریع</h2>

<p>بدون نگاه کردن به درس جواب بده:</p>

<ol>
<li>برای باز کردن فایل از چه تابعی استفاده می‌کنیم؟</li>
<li>تفاوت <code>"r"</code>، <code>"w"</code> و <code>"a"</code> چیست؟</li>
<li><code>read()</code> چه چیزی برمی‌گرداند؟ <code>readlines()</code> چه؟</li>
<li>تفاوت <code>readline()</code> و <code>readlines()</code> چیست؟</li>
<li>چرا باید فایل را ببندیم؟</li>
<li><code>with</code> چه مزیتی نسبت به روش دستی دارد؟</li>
<li>آیا <code>write()</code> خودکار خط جدید اضافه می‌کند؟</li>
<li>اگر با <code>"r"</code> فایل ناموجود را باز کنیم چه می‌شود؟</li>
<li>حالت <code>"w"</code> روی فایل موجود چه می‌کند؟</li>
<li>برای اضافه کردن به انتهای فایل از چه حالتی استفاده می‌کنیم؟</li>
</ol>

<hr class="lesson-divider">

<h1 class="lesson-title section-scenario">
سناریوی ترکیبی — دفترچه یادداشت ساده
</h1>

<p>
می‌خواهیم برنامه‌ای بسازیم که:
</p>

<ul>
<li>از کاربر یک یادداشت بگیرد.</li>
<li>آن را در فایل ذخیره کند.</li>
<li>دفعه بعد که اجرا شد، همه یادداشت‌ها را نمایش دهد.</li>
</ul>

<p>
این سناریو دقیقاً همان گام‌هایی است که یاد گرفتیم:
</p>

<div class="table-wrap">
<table>
<thead>
<tr><th>مرحله</th><th>کار</th><th>ابزار</th></tr>
</thead>
<tbody>
<tr><td>۱</td><td>دریافت ورودی از کاربر</td><td><code>input()</code></td></tr>
<tr><td>۲</td><td>ذخیره در فایل</td><td><code>with open("a")</code></td></tr>
<tr><td>۳</td><td>خواندن و نمایش</td><td><code>with open("r")</code> + پیمایش</td></tr>
</tbody>
</table>
</div>

<h3>برنامه کامل</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">note = input("Write your note: ")

with open("notes.txt", "a") as file:
    file.write(note + "
")

print()
print("----- Notes -----")

with open("notes.txt", "r") as file:
    for line in file:
        print("-", line.strip())</div>
</div>

<h3>اجرای نمونه</h3>

<div class="code-container">
<span class="code-label">Input</span>
<div class="code-block no-prompt">Buy milk
Study Python
Read book</div>
</div>

<div class="code-container">
<span class="code-label">notes.txt</span>
<div class="code-block no-prompt">Buy milk
Study Python
Read book</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">----- Notes -----
- Buy milk
- Study Python
- Read book</div>
</div>

<div class="code-container">
<span class="code-label">Final Flow</span>
<div class="code-block no-prompt">input()
   ↓
with open("a")  → ذخیره
   ↓
with open("r")  → خواندن
   ↓
for line in file
   ↓
print()</div>
</div>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>
هر سؤال را ابتدا خودت حل کن، سپس گزینه را انتخاب کن تا پاسخ و توضیح نمایش داده شود.
</p>

<div class="quiz-card">
<p>❓ سؤال ۱ — کدام تابع برای باز کردن فایل در Python استفاده می‌شود؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>file()</code></button>
<button onclick="selectOption(this)">ب) <code>open()</code></button>
<button onclick="selectOption(this)">ج) <code>read()</code></button>
<button onclick="selectOption(this)">د) <code>load()</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
<code>open()</code> فایل را باز می‌کند و یک File Object برمی‌گرداند.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۲ — حالت <code>"w"</code> چه ویژگی‌ای دارد؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) فقط می‌خواند</button>
<button onclick="selectOption(this)">ب) محتوا را به انتها اضافه می‌کند</button>
<button onclick="selectOption(this)">ج) کل محتوا را پاک کرده و می‌نویسد</button>
<button onclick="selectOption(this)">د) فایل را قفل می‌کند</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
حالت <code>"w"</code> اگر فایل موجود باشد، محتوای آن را پاک می‌کند.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۳ — خروجی کد زیر چیست؟ (فایل شامل دو خط است)<br>
<code>with open("f.txt") as file:<br>
&nbsp;&nbsp;&nbsp;&nbsp;print(file.readline())</code></p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) همه خطوط</button>
<button onclick="selectOption(this)">ب) فقط خط اول</button>
<button onclick="selectOption(this)">ج) List خطوط</button>
<button onclick="selectOption(this)">د) خطا</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
<code>readline()</code> یک خط از فایل را برمی‌گرداند.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۴ — تفاوت <code>readlines()</code> و <code>read()</code> چیست؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) هیچ تفاوتی ندارند</button>
<button onclick="selectOption(this)">ب) <code>read()</code> یک List، <code>readlines()</code> یک str برمی‌گرداند</button>
<button onclick="selectOption(this)">ج) <code>read()</code> یک str، <code>readlines()</code> یک List برمی‌گرداند</button>
<button onclick="selectOption(this)">د) هر دو خطا می‌دهند</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
<code>read()</code> کل محتوا را به صورت یک <code>str</code>،
و <code>readlines()</code> خطوط را در یک List برمی‌گرداند.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۵ — چرا استفاده از <code>with</code> توصیه می‌شود؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) سریع‌تر است</button>
<button onclick="selectOption(this)">ب) فایل را به صورت خودکار و ایمن می‌بندد</button>
<button onclick="selectOption(this)">ج) فایل را رمزگذاری می‌کند</button>
<button onclick="selectOption(this)">د) نیازی به <code>open()</code> ندارد</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
<code>with</code> حتی در صورت خطا، فایل را به صورت خودکار می‌بندد.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۶ — خروجی کد زیر چیست؟<br>
<code>with open("f.txt", "w") as file:<br>
&nbsp;&nbsp;&nbsp;&nbsp;file.write("A")<br>
&nbsp;&nbsp;&nbsp;&nbsp;file.write("B")</code></p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>A</code> و <code>B</code> در دو خط</button>
<button onclick="selectOption(this)">ب) <code>AB</code> در یک خط</button>
<button onclick="selectOption(this)">ج) خطا</button>
<button onclick="selectOption(this)">د) فایل خالی</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
<code>write()</code> به‌طور خودکار خط جدید اضافه نمی‌کند.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۷ — اگر فایل موجود نباشد و با حالت <code>"r"</code> بازش کنیم چه می‌شود؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) فایل ساخته می‌شود</button>
<button onclick="selectOption(this)">ب) <code>FileNotFoundError</code> رخ می‌دهد</button>
<button onclick="selectOption(this)">ج) یک فایل خالی برمی‌گردد</button>
<button onclick="selectOption(this)">د) <code>None</code> برمی‌گردد</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
حالت <code>"r"</code> فقط فایل موجود را باز می‌کند؛
اگر فایل نباشد خطای <code>FileNotFoundError</code> رخ می‌دهد.
</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی جلسه</h2>

<p>
در این جلسه یاد گرفتیم چگونه داده‌ها را در فایل ذخیره کنیم و دوباره بخوانیم.
از این پس برنامه‌های ما می‌توانند اطلاعات را <strong>پایدار</strong> نگه دارند.
</p>

<h3>خلاصه مفاهیم در یک نگاه</h3>

<div class="table-wrap">
<table>
<thead>
<tr><th>مفهوم</th><th>نکته اصلی</th></tr>
</thead>
<tbody>
<tr><td><code>open()</code></td><td>باز کردن فایل و برگرداندن File Object</td></tr>
<tr><td><code>"r"</code></td><td>خواندن (فایل باید موجود باشد)</td></tr>
<tr><td><code>"w"</code></td><td>نوشتن — محتوای قبلی پاک می‌شود</td></tr>
<tr><td><code>"a"</code></td><td>اضافه کردن به انتهای فایل</td></tr>
<tr><td><code>read()</code></td><td>خواندن کل محتوا به صورت یک <code>str</code></td></tr>
<tr><td><code>readline()</code></td><td>خواندن یک خط</td></tr>
<tr><td><code>readlines()</code></td><td>خواندن همه خطوط در یک List</td></tr>
<tr><td><code>write()</code></td><td>نوشتن در فایل (خط جدید خودکار ندارد)</td></tr>
<tr><td><code>with open()</code></td><td>روش توصیه‌شده — بستن خودکار فایل</td></tr>
</tbody>
</table>
</div>

<h3>مهم‌ترین الگوها را حفظ کن</h3>

<div class="code-container">
<span class="code-label">Core Pattern — خواندن</span>
<div class="code-block no-prompt">with open("file.txt", "r") as file:
    for line in file:
        print(line.strip())</div>
</div>

<div class="code-container">
<span class="code-label">Core Pattern — نوشتن</span>
<div class="code-block no-prompt">with open("file.txt", "a") as file:
    file.write("New line
")</div>
</div>

<h3>جلسه بعد</h3>

<p>
در <strong>جلسه بعد — کار با مسیر فایل‌ها، <code>pathlib</code> و <code>os</code></strong>
یاد می‌گیریم چگونه مسیر فایل‌ها را مدیریت کنیم، پوشه بسازیم، فایل‌ها را جابجا کنیم
و به شکل حرفه‌ای با ساختار پروژه کار کنیم.
</p>