
<div class="section-header">
    <div class="section-badge">۱</div>
    <div>
        <h1>پردازش فایل و خلاصه‌سازی فایل (File Process + File Sum)</h1>
        <div class="meta">کار با خط فرمان · بخش ۸ از ۱۴</div>
    </div>
</div>

<p>در جلسات قبل با ویرایشگرهای متنی <code>vi</code> و <code>nano</code> آشنا شدیم و یاد گرفتیم چطور محتوای فایل را <strong>بنویسیم</strong> و <strong>ویرایش</strong> کنیم.</p>

<p>در این جلسه وارد دنیای <strong>پردازش فایل</strong> می‌شویم: چطور چند فایل را با هم <strong>ادغام</strong> کنیم، چطور یک فایل بزرگ را به چند تکه <strong>تقسیم</strong> کنیم، چطور محتوای یک فایل را <strong>مرتب</strong>، <strong>شمارش</strong>، یا از آن <strong>بخشی را استخراج</strong> کنیم و در نهایت چطور <strong>صحت (integrity)</strong> یک فایل را بررسی کنیم تا مطمئن شویم در حین انتقال یا کپی خراب نشده است.</p>

<p>این جلسه یکی از پرکاربردترین جلسات دوره LPIC-1 است، چون تقریباً هر مدیر سیستمی هر روز از این دستورات استفاده می‌کند.</p>

<h2>ادغام کردن فایل‌ها — <code>cat</code> و <code>paste</code></h2>

<h3><code>cat</code> چیست؟</h3>
<p><code>cat</code> مخفف <strong>concatenate</strong> (به‌هم پیوستن) است. ساده‌ترین کاربرد آن نمایش محتوای یک فایل است، اما کاربرد اصلی‌اش <strong>ادغام چند فایل</strong> در یکدیگر است.</p>

<p>نمایش یک فایل:</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block">cat file1.txt</div></div>

<p>ادغام دو فایل و نمایش خروجی در ترمینال:</p>
<div class="code-container"><span class="code-label">ادغام</span><div class="code-block">cat file1.txt file2.txt</div></div>

<p>ادغام و ذخیره در یک فایل جدید:</p>
<div class="code-container"><span class="code-label">ذخیره</span><div class="code-block">cat file1.txt file2.txt > merged.txt</div></div>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">file1.txt   file2.txt
    │            │
    └─────┬──────┘
          ▼
        cat
          │
          ▼
     merged.txt</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>نکته مهم</strong>علامت <code>></code> فایل مقصد را <strong>بازنویسی</strong> می‌کند. اگر بخواهید محتوا را به انتهای فایل موجود <strong>اضافه</strong> کنید، از <code>>></code> استفاده کنید:</div></div>
<div class="code-container"><span class="code-label">اضافه</span><div class="code-block">cat file3.txt >> merged.txt</div></div>

<h4>چند کاربرد دیگر <code>cat</code></h4>
<p>نمایش شماره خط:</p>
<div class="code-container"><span class="code-label">شماره خط</span><div class="code-block">cat -n file.txt</div></div>

<p>نمایش خطوط خالی به‌صورت فشرده (چند خط خالی پشت‌سرهم را یکی می‌کند):</p>
<div class="code-container"><span class="code-label">فشرده</span><div class="code-block">cat -s file.txt</div></div>

<h3><code>paste</code> چیست؟</h3>
<p>برخلاف <code>cat</code> که فایل‌ها را <strong>زیر هم (عمودی)</strong> می‌چسباند، <code>paste</code> محتوای فایل‌ها را <strong>کنار هم (افقی)</strong> و ستونی به هم می‌چسباند.</p>

<p>مثال: فرض کنید:</p>
<div class="code-container"><span class="code-label">فایل‌ها</span><div class="code-block no-prompt">names.txt          ages.txt
------             ------
Ali                25
Sara               30
Reza               28</div></div>

<p>اجرای:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">paste names.txt ages.txt</div></div>

<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Ali     25
Sara    30
Reza    28</div></div>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">names.txt   ages.txt
   │            │
   └─────┬──────┘
         ▼
      paste
         │
         ▼
   Ali    25
   Sara   30
   Reza   28</div></div>

<p>می‌توانید جداکننده دلخواه هم مشخص کنید (به‌جای Tab پیش‌فرض):</p>
<div class="code-container"><span class="code-label">جداکننده</span><div class="code-block">paste -d',' names.txt ages.txt</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Ali,25
Sara,30
Reza,28</div></div>

<h2>تبدیل فایل — دستور <code>od</code></h2>
<h3><code>od</code> چیست؟</h3>
<p><code>od</code> مخفف <strong>Octal Dump</strong> است. این دستور محتوای یک فایل را به‌صورت <strong>باینری، اکتال، هگزادسیمال یا ASCII</strong> نمایش می‌دهد. این دستور بیشتر برای بررسی فایل‌های باینری یا کاراکترهای غیرقابل‌مشاهده (مثل کاراکترهای کنترلی) استفاده می‌شود.</p>

<p>نمایش پیش‌فرض (اکتال):</p>
<div class="code-container"><span class="code-label">اکتال</span><div class="code-block">od file.txt</div></div>

<p>نمایش هگزادسیمال:</p>
<div class="code-container"><span class="code-label">هگز</span><div class="code-block">od -x file.txt</div></div>

<p>نمایش همراه با کاراکترهای ASCII:</p>
<div class="code-container"><span class="code-label">ASCII</span><div class="code-block">od -c file.txt</div></div>

<p>مثال: اگر <code>file.txt</code> شامل متن <code>AB</code> باشد:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">od -c file.txt</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">0000000   A   B  \n
0000003</div></div>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">فایل باینری/متنی
       │
       ▼
      od
       │
       ▼
نمایش Octal / Hex / ASCII</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>کاربرد رایج</strong>پیدا کردن کاراکترهای پنهان مثل <code>\r</code> (Carriage Return) در فایل‌هایی که از ویندوز به لینوکس منتقل شده‌اند.</div></div>

<h2>جدا کردن فایل — دستور <code>split</code></h2>
<h3><code>split</code> چیست؟</h3>
<p>وقتی یک فایل بسیار بزرگ دارید (مثلاً یک فایل لاگ چند گیگابایتی) و می‌خواهید آن را به چند فایل کوچک‌تر تقسیم کنید، از <code>split</code> استفاده می‌کنید.</p>

<p>تقسیم بر اساس تعداد خط (مثلاً هر فایل ۱۰۰ خط):</p>
<div class="code-container"><span class="code-label">تقسیم بر خط</span><div class="code-block">split -l 100 bigfile.txt part_</div></div>

<p>تقسیم بر اساس حجم (مثلاً هر فایل ۱ مگابایت):</p>
<div class="code-container"><span class="code-label">تقسیم بر حجم</span><div class="code-block">split -b 1M bigfile.txt part_</div></div>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">bigfile.txt (بزرگ)
        │
        ▼
      split
        │
   ┌────┼────┐
   ▼    ▼    ▼
part_aa part_ab part_ac</div></div>

<p>خروجی به‌طور پیش‌فرض به اسم‌هایی مثل <code>part_aa</code>، <code>part_ab</code> و ... تولید می‌شود.</p>

<h4>برگرداندن فایل‌های تقسیم‌شده به حالت اول</h4>
<p>چون تقسیم با <code>split</code> در واقع نوعی «بریدن» فایل است، برای بازسازی فایل اصلی کافی است دوباره آن‌ها را با <code>cat</code> به هم بچسبانید:</p>
<div class="code-container"><span class="code-label">بازسازی</span><div class="code-block">cat part_aa part_ab part_ac > bigfile_restored.txt</div></div>

<h2>تغییر قالب و مرتب‌سازی فایل — <code>sort</code> / <code>join</code> / <code>uniq</code></h2>

<h3><code>sort</code> — مرتب‌سازی</h3>
<p>خطوط یک فایل را به‌ترتیب الفبایی مرتب می‌کند:</p>
<div class="code-container"><span class="code-label">مرتب‌سازی</span><div class="code-block">sort names.txt</div></div>

<p>مرتب‌سازی معکوس:</p>
<div class="code-container"><span class="code-label">معکوس</span><div class="code-block">sort -r names.txt</div></div>

<p>مرتب‌سازی عددی (نه الفبایی):</p>
<div class="code-container"><span class="code-label">عددی</span><div class="code-block">sort -n numbers.txt</div></div>

<p>مرتب‌سازی بر اساس یک ستون خاص (مثلاً ستون دوم):</p>
<div class="code-container"><span class="code-label">ستون</span><div class="code-block">sort -k2 file.txt</div></div>

<h3><code>join</code> — ترکیب دو فایل بر اساس یک فیلد مشترک</h3>
<p><code>join</code> دو فایل را بر اساس یک <strong>ستون مشترک</strong> (معمولاً ستون اول) با هم ترکیب می‌کند؛ شبیه به <code>JOIN</code> در پایگاه‌داده.</p>

<p>مثال:</p>
<div class="code-container"><span class="code-label">فایل‌ها</span><div class="code-block no-prompt">file1.txt          file2.txt
----------          ----------
1 Ali               1 Tehran
2 Sara               2 Shiraz
3 Reza               3 Mashhad</div></div>

<p>اجرا:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">join file1.txt file2.txt</div></div>

<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">1 Ali Tehran
2 Sara Shiraz
3 Reza Mashhad</div></div>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">file1.txt   file2.txt
    │            │
    └─────┬──────┘
          ▼
        join
          │
          ▼
  خروجی ترکیب‌شده بر اساس فیلد مشترک</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>نکته مهم</strong>هر دو فایل باید از قبل بر اساس فیلد مشترک <strong>مرتب (sort)</strong> شده باشند، در غیر این صورت <code>join</code> نتیجه درستی نمی‌دهد.</div></div>

<h3><code>uniq</code> — حذف خطوط تکراری</h3>
<p><code>uniq</code> خطوط <strong>تکراری و پشت‌سرهم</strong> را حذف می‌کند. به همین دلیل معمولاً همراه با <code>sort</code> استفاده می‌شود.</p>

<p>مثال:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">data.txt
--------
apple
apple
banana
apple</div></div>

<p>اجرای مستقیم <code>uniq</code>:</p>
<div class="code-container"><span class="code-label">بدون sort</span><div class="code-block">uniq data.txt</div></div>
<p>خروجی (چون خط سوم <code>apple</code> پشت‌سرهم نیست، حذف نمی‌شود):</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">apple
banana
apple</div></div>

<p>اجرای صحیح همراه با <code>sort</code>:</p>
<div class="code-container"><span class="code-label">با sort</span><div class="code-block">sort data.txt | uniq</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">apple
banana</div></div>

<p>شمارش تعداد تکرار هر خط:</p>
<div class="code-container"><span class="code-label">شمارش</span><div class="code-block">sort data.txt | uniq -c</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">      2 apple
      1 banana</div></div>

<p>نمایش فقط خطوطی که <strong>تکراری هستند</strong>:</p>
<div class="code-container"><span class="code-label">تکراری</span><div class="code-block">sort data.txt | uniq -d</div></div>

<p>نمایش فقط خطوطی که <strong>فقط یک‌بار</strong> آمده‌اند:</p>
<div class="code-container"><span class="code-label">یک‌بار</span><div class="code-block">sort data.txt | uniq -u</div></div>

<h2>مشاهده محتوای فایل — <code>less</code> / <code>more</code> / <code>head</code> / <code>tail</code></h2>

<h3><code>more</code></h3>
<p>نمایش فایل صفحه‌به‌صفحه (فقط رو به جلو):</p>
<div class="code-container"><span class="code-label">more</span><div class="code-block">more file.txt</div></div>

<h3><code>less</code></h3>
<p>نسخه پیشرفته‌تر <code>more</code> است و امکان حرکت <strong>به جلو و عقب</strong> و همچنین جستجو در فایل را دارد. به همین دلیل در عمل بیشتر از <code>more</code> استفاده می‌شود.</p>
<div class="code-container"><span class="code-label">less</span><div class="code-block">less file.txt</div></div>

<p>میانبرهای مهم در <code>less</code>:</p>
<table>
<thead><tr><th>کلید</th><th>عملکرد</th></tr></thead>
<tbody>
<tr><td><code>Space</code></td><td>رفتن به صفحه بعد</td></tr>
<tr><td><code>b</code></td><td>رفتن به صفحه قبل</td></tr>
<tr><td><code>/text</code></td><td>جستجوی عبارت <code>text</code></td></tr>
<tr><td><code>q</code></td><td>خروج</td></tr>
</tbody>
</table>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">more   →   فقط جلو می‌رود
less   →   جلو و عقب + جستجو</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته کنکوری</strong>جمله معروف در دنیای لینوکس این است: <strong>"less is more than more"</strong> یعنی <code>less</code> امکانات بیشتری از <code>more</code> دارد!</div></div>

<h3><code>head</code></h3>
<p>نمایش چند <strong>خط ابتدایی</strong> فایل (پیش‌فرض: ۱۰ خط):</p>
<div class="code-container"><span class="code-label">head</span><div class="code-block">head file.txt</div></div>
<p>نمایش ۵ خط اول:</p>
<div class="code-container"><span class="code-label">۵ خط</span><div class="code-block">head -n 5 file.txt</div></div>

<h3><code>tail</code></h3>
<p>نمایش چند <strong>خط انتهایی</strong> فایل (پیش‌فرض: ۱۰ خط):</p>
<div class="code-container"><span class="code-label">tail</span><div class="code-block">tail file.txt</div></div>
<p>نمایش ۵ خط آخر:</p>
<div class="code-container"><span class="code-label">۵ خط</span><div class="code-block">tail -n 5 file.txt</div></div>
<p>نمایش زنده و پیوسته انتهای فایل (بسیار پرکاربرد برای مانیتور کردن فایل‌های لاگ):</p>
<div class="code-container"><span class="code-label">دنبال کردن</span><div class="code-block">tail -f /var/log/messages</div></div>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">فایل بزرگ
   │
   ├── head → چند خط اول
   └── tail → چند خط آخر
             └── tail -f → دنبال کردن زنده تغییرات</div></div>

<h2>شمارش محتوا — دستور <code>wc</code></h2>
<p><code>wc</code> مخفف <strong>Word Count</strong> است و برای شمارش تعداد خطوط، کلمات و کاراکترهای یک فایل استفاده می‌شود.</p>

<p>نمایش هر سه مورد با هم:</p>
<div class="code-container"><span class="code-label">همه</span><div class="code-block">wc file.txt</div></div>
<p>خروجی به ترتیب: تعداد خط، تعداد کلمه، تعداد بایت.</p>

<p>فقط تعداد خطوط:</p>
<div class="code-container"><span class="code-label">خطوط</span><div class="code-block">wc -l file.txt</div></div>

<p>فقط تعداد کلمات:</p>
<div class="code-container"><span class="code-label">کلمات</span><div class="code-block">wc -w file.txt</div></div>

<p>فقط تعداد کاراکترها:</p>
<div class="code-container"><span class="code-label">کاراکترها</span><div class="code-block">wc -c file.txt</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>کاربرد بسیار رایج</strong>شمارش تعداد خطوط خروجی یک دستور دیگر با استفاده از pipe:</div></div>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls -l | wc -l</div></div>

<h2>استخراج بخشی از محتوا — دستور <code>cut</code></h2>
<p><code>cut</code> برای استخراج بخشی خاص از هر خط استفاده می‌شود؛ مثلاً یک ستون خاص از یک فایل جدولی.</p>

<h4>استخراج بر اساس کاراکتر</h4>
<p>نمایش کاراکترهای ۱ تا ۳ هر خط:</p>
<div class="code-container"><span class="code-label">کاراکتر</span><div class="code-block">cut -c1-3 file.txt</div></div>

<h4>استخراج بر اساس فیلد (ستون)</h4>
<p>فرض کنید فایل زیر را داریم که با <code>:</code> جدا شده:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">Ali:25:Tehran
Sara:30:Shiraz</div></div>

<p>استخراج فیلد اول (نام):</p>
<div class="code-container"><span class="code-label">فیلد اول</span><div class="code-block">cut -d':' -f1 file.txt</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Ali
Sara</div></div>

<p>استخراج فیلد اول و سوم:</p>
<div class="code-container"><span class="code-label">فیلد اول و سوم</span><div class="code-block">cut -d':' -f1,3 file.txt</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Ali:Tehran
Sara:Shiraz</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>کاربرد رایج</strong>استخراج نام کاربران از فایل <code>/etc/passwd</code> که با <code>:</code> جدا شده است:</div></div>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cut -d':' -f1 /etc/passwd</div></div>

<div class="code-container"><span class="code-label">نمایش</span><div class="code-block no-prompt">Ali:25:Tehran
  │   │    │
  f1  f2   f3</div></div>

<h2>بررسی صحت فایل — Hashing با <code>md5sum</code></h2>
<h3>چرا صحت‌سنجی فایل مهم است؟</h3>
<p>وقتی فایلی را دانلود می‌کنید یا از یک سرور به سرور دیگر کپی می‌کنید، ممکن است در حین انتقال <strong>خراب یا دستکاری</strong> شود. برای اطمینان از سالم بودن فایل، از <strong>الگوریتم‌های هش (Hash)</strong> استفاده می‌شود.</p>
<p>هش، یک رشته‌ی منحصربه‌فرد و ثابت‌طول است که از محتوای فایل تولید می‌شود. حتی یک تغییر کوچک در فایل، کل هش را به‌طور کامل عوض می‌کند.</p>

<h3><code>md5sum</code></h3>
<div class="code-container"><span class="code-label">هش</span><div class="code-block">md5sum file.txt</div></div>
<p>خروجی نمونه:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">d41d8cd98f00b204e9800998ecf8427e  file.txt</div></div>

<h4>بررسی صحت فایل بعد از انتقال</h4>
<p>مرحله ۱ — روی سیستم مبدأ:</p>
<div class="code-container"><span class="code-label">مرحله ۱</span><div class="code-block">md5sum file.txt > file.md5</div></div>
<p>مرحله ۲ — فایل <code>file.txt</code> و <code>file.md5</code> را به سیستم مقصد منتقل کنید.</p>
<p>مرحله ۳ — روی سیستم مقصد:</p>
<div class="code-container"><span class="code-label">مرحله ۳</span><div class="code-block">md5sum -c file.md5</div></div>
<p>اگر فایل سالم باشد:</p>
<div class="code-container"><span class="code-label">سالم</span><div class="code-block no-prompt">file.txt: OK</div></div>
<p>اگر فایل تغییر کرده باشد:</p>
<div class="code-container"><span class="code-label">خراب</span><div class="code-block no-prompt">file.txt: FAILED</div></div>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">مبدأ                          مقصد
file.txt                     file.txt
   │                             │
 md5sum                       md5sum
   │                             │
   ▼                             ▼
hash1  ─────── مقایسه ───────  hash2

hash1 == hash2  →  فایل سالم است
hash1 != hash2  →  فایل خراب/دستکاری شده است</div></div>

<h4>سایر الگوریتم‌های هش</h4>
<p>علاوه بر <code>md5sum</code>، الگوریتم‌های امن‌تری هم وجود دارند که در آزمون LPIC-1 و در دنیای واقعی بیشتر توصیه می‌شوند:</p>
<div class="code-container"><span class="code-label">الگوریتم‌ها</span><div class="code-block">sha1sum file.txt
sha256sum file.txt
sha512sum file.txt</div></div>
<p>هرچه الگوریتم قوی‌تر باشد (مثل SHA-256)، احتمال برخورد (Collision) و جعل هش کمتر است.</p>

<div class="summary-box">
<h3>جدول خلاصه دستورات مهم جلسه ۸</h3>
<table>
<thead><tr><th>دستور</th><th>عملکرد</th></tr></thead>
<tbody>
<tr><td><code>cat</code></td><td>نمایش/ادغام عمودی فایل‌ها</td></tr>
<tr><td><code>paste</code></td><td>ادغام افقی (ستونی) فایل‌ها</td></tr>
<tr><td><code>od</code></td><td>نمایش محتوای فایل به‌صورت Octal/Hex/ASCII</td></tr>
<tr><td><code>split</code></td><td>تقسیم یک فایل به چند فایل کوچک‌تر</td></tr>
<tr><td><code>sort</code></td><td>مرتب‌سازی خطوط فایل</td></tr>
<tr><td><code>join</code></td><td>ترکیب دو فایل بر اساس فیلد مشترک</td></tr>
<tr><td><code>uniq</code></td><td>حذف خطوط تکراری پشت‌سرهم</td></tr>
<tr><td><code>less</code></td><td>نمایش فایل با قابلیت جلو و عقب رفتن</td></tr>
<tr><td><code>more</code></td><td>نمایش فایل فقط رو به جلو</td></tr>
<tr><td><code>head</code></td><td>نمایش خطوط ابتدایی فایل</td></tr>
<tr><td><code>tail</code></td><td>نمایش خطوط انتهایی فایل (و <code>-f</code> برای دنبال کردن زنده)</td></tr>
<tr><td><code>wc</code></td><td>شمارش خط، کلمه و کاراکتر</td></tr>
<tr><td><code>cut</code></td><td>استخراج بخشی از هر خط (ستون/کاراکتر)</td></tr>
<tr><td><code>md5sum</code> / <code>sha256sum</code></td><td>تولید و بررسی هش برای صحت‌سنجی فایل</td></tr>
</tbody>
</table>
</div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکات مهم LPIC-1</strong>
<ul>
    <li>⭐ <code>cat</code> فایل‌ها را <strong>زیر هم</strong>، و <code>paste</code> فایل‌ها را <strong>کنار هم</strong> ادغام می‌کند.</li>
    <li>⭐ <code>od</code> برای نمایش محتوای فایل به شکل <strong>Octal / Hex / ASCII</strong> استفاده می‌شود، مخصوصاً برای بررسی کاراکترهای غیرقابل‌مشاهده.</li>
    <li>⭐ <code>split</code> فایل بزرگ را تقسیم می‌کند؛ برای بازگرداندن آن به فایل اصلی از <code>cat</code> استفاده می‌شود.</li>
    <li>⭐ <code>join</code> نیاز به <strong>مرتب بودن قبلی</strong> دو فایل بر اساس فیلد مشترک دارد.</li>
    <li>⭐ <code>uniq</code> فقط خطوط <strong>تکراری پشت‌سرهم</strong> را حذف می‌کند؛ به همین دلیل معمولاً بعد از <code>sort</code> استفاده می‌شود.</li>
    <li>⭐ <code>less</code> امکانات بیشتری نسبت به <code>more</code> دارد (جلو، عقب، جستجو).</li>
    <li>⭐ <code>tail -f</code> برای مانیتور کردن زنده فایل‌های لاگ استفاده می‌شود.</li>
    <li>⭐ <code>wc -l</code> تعداد خطوط را می‌شمارد و بسیار پرکاربرد است.</li>
    <li>⭐ <code>cut -d -f</code> برای استخراج فیلد بر اساس جداکننده و <code>cut -c</code> برای استخراج بر اساس کاراکتر استفاده می‌شود.</li>
    <li>⭐ <code>md5sum</code> و <code>sha256sum</code> برای بررسی صحت (Integrity) فایل استفاده می‌شوند؛ اگر یک بایت از فایل تغییر کند، هش کاملاً متفاوت می‌شود.</li>
</ul>
</div></div>

<h2>🧪 تمرین</h2>
<h3>تمرین ۱</h3>
<p>دو فایل <code>a.txt</code> و <code>b.txt</code> بسازید و آن‌ها را با <code>cat</code> در فایل <code>c.txt</code> ادغام کنید.</p>

<h3>تمرین ۲</h3>
<p>همان دو فایل را این‌بار با <code>paste</code> کنار هم بچسبانید.</p>

<h3>تمرین ۳</h3>
<p>یک فایل ۳۰۰ خطی بسازید و آن را با <code>split -l 100</code> به سه بخش تقسیم کنید، سپس دوباره با <code>cat</code> آن را بازسازی کنید.</p>

<h3>تمرین ۴</h3>
<p>یک فایل با چند خط تکراری بسازید و با ترکیب <code>sort</code> و <code>uniq -c</code> تعداد تکرار هر خط را نمایش دهید.</p>

<h3>تمرین ۵</h3>
<p>از فایل <code>/etc/passwd</code> فقط نام کاربران (فیلد اول) را با <code>cut</code> استخراج کنید.</p>

<h3>تمرین ۶</h3>
<p>هش <code>md5sum</code> یک فایل را بگیرید، سپس یک کاراکتر از فایل را تغییر دهید و دوباره هش بگیرید تا تفاوت کامل هش را ببینید.</p>

<h2>خودآزمایی</h2>
<div class="quiz-card"><p>❓ تست ۱: کدام دستور برای ادغام <strong>افقی (ستونی)</strong> دو فایل استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>cat</code></button>
    <button onclick="selectOption(this)">ب) <code>paste</code></button>
    <button onclick="selectOption(this)">ج) <code>split</code></button>
    <button onclick="selectOption(this)">د) <code>join</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>paste</code> محتوای فایل‌ها را کنار هم (ستون به ستون) قرار می‌دهد. <code>cat</code> فایل‌ها را زیر هم می‌چسباند، <code>split</code> فایل را تقسیم می‌کند و <code>join</code> بر اساس فیلد مشترک ترکیب می‌کند، نه صرفاً کنار هم گذاشتن.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: پیش‌نیاز اصلی برای استفاده صحیح از دستور <code>join</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) فایل‌ها باید هش یکسان داشته باشند.</button>
    <button onclick="selectOption(this)">ب) فایل‌ها باید از قبل بر اساس فیلد مشترک مرتب شده باشند.</button>
    <button onclick="selectOption(this)">ج) فایل‌ها باید حتماً باینری باشند.</button>
    <button onclick="selectOption(this)">د) فایل‌ها باید با <code>split</code> تقسیم شده باشند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>join</code> دو فایل را بر اساس یک فیلد مشترک ترکیب می‌کند و برای کار درست، هر دو فایل باید از قبل بر اساس آن فیلد <code>sort</code> شده باشند؛ در غیر این صورت نتیجه نادرست خواهد بود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: برای اینکه دستور <code>uniq</code> خطوط تکراری غیر پشت‌سرهم را هم به‌درستی حذف کند، باید قبل از آن از کدام دستور استفاده کرد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>cut</code></button>
    <button onclick="selectOption(this)">ب) <code>wc</code></button>
    <button onclick="selectOption(this)">ج) <code>sort</code></button>
    <button onclick="selectOption(this)">د) <code>od</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>uniq</code> فقط خطوط تکراری <strong>پشت‌سرهم</strong> را حذف می‌کند. برای حذف کامل تکراری‌ها (حتی اگر کنار هم نباشند)، باید ابتدا فایل را با <code>sort</code> مرتب کرد تا خطوط مشابه کنار هم قرار بگیرند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: کدام گزینه درباره تفاوت <code>less</code> و <code>more</code> <strong>درست</strong> است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>more</code> امکان جستجو و حرکت به عقب را دارد ولی <code>less</code> ندارد.</button>
    <button onclick="selectOption(this)">ب) <code>less</code> فقط برای فایل‌های باینری استفاده می‌شود.</button>
    <button onclick="selectOption(this)">ج) <code>less</code> امکان حرکت به جلو، عقب و جستجو را دارد، اما <code>more</code> فقط رو به جلو حرکت می‌کند.</button>
    <button onclick="selectOption(this)">د) هیچ تفاوتی بین این دو وجود ندارد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>less</code> نسخه پیشرفته‌تر <code>more</code> است و علاوه بر حرکت رو به جلو، امکان بازگشت به عقب و جستجوی متن را نیز فراهم می‌کند؛ به همین دلیل در عمل ترجیح داده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: اگر بخواهید نام کاربران را از فایل <code>/etc/passwd</code> (که فیلدها با <code>:</code> از هم جدا شده‌اند) استخراج کنید، کدام دستور صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>wc -l /etc/passwd</code></button>
    <button onclick="selectOption(this)">ب) <code>cut -d':' -f1 /etc/passwd</code></button>
    <button onclick="selectOption(this)">ج) <code>od -c /etc/passwd</code></button>
    <button onclick="selectOption(this)">د) <code>md5sum /etc/passwd</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>cut -d':' -f1</code> با مشخص کردن <code>:</code> به‌عنوان جداکننده (delimiter)، فیلد اول (نام کاربری) هر خط را استخراج می‌کند. <code>wc</code> برای شمارش، <code>od</code> برای نمایش خام و <code>md5sum</code> برای هش کردن استفاده می‌شود، نه استخراج فیلد.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>جمع‌بندی جلسه ۸</strong><br>
در این جلسه با ابزارهای قدرتمند پردازش فایل در لینوکس آشنا شدیم:
<ul>
    <li><code>cat</code> و <code>paste</code> برای ادغام عمودی و افقی فایل‌ها</li>
    <li><code>od</code> برای مشاهده محتوای خام فایل</li>
    <li><code>split</code> برای تقسیم فایل‌های بزرگ</li>
    <li><code>sort</code>، <code>join</code> و <code>uniq</code> برای مرتب‌سازی و ترکیب</li>
    <li><code>head</code>، <code>tail</code> و <code>less</code> برای مشاهده بخش‌های مختلف فایل</li>
    <li><code>wc</code> برای شمارش محتوا</li>
    <li><code>cut</code> برای استخراج ستون‌های خاص</li>
    <li><code>md5sum</code> و <code>sha256sum</code> برای صحت‌سنجی فایل‌ها</li>
</ul>
این دستورات پایه‌ای‌ترین ابزارهای هر مدیر سیستم لینوکس هستند و تسلط بر آن‌ها برای آزمون LPIC-1 ضروری است.
</div></div>
