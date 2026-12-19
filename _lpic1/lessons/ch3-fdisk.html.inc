
<div class="section-header">
    <div class="section-badge">۳</div>
    <div>
        <h1>fdisk — پارتیشن‌بندی دیسک</h1>
        <div class="meta">سخت‌افزار، دیسک و سیستم فایل · بخش ۵ از ۱۰</div>
    </div>
</div>

<p>در جلسه قبل یاد گرفتیم:</p>

<div class="code-container"><span class="code-label">مرور</span><div class="code-block no-prompt">Disk
 ↓
Partition
 ↓
Filesystem
 ↓
Mount</div></div>

<p>حالا می‌خواهیم وارد بخش عملی شویم:</p>

<blockquote><strong>چطور در Linux روی یک Disk پارتیشن ایجاد، حذف و مدیریت کنیم؟</strong></blockquote>

<p>ابزار مهم این جلسه:</p>

<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">fdisk</div></div>

<p>است.</p>


<h2><code>fdisk</code> چیست؟</h2>

<p><code>fdisk</code> یک ابزار خط فرمان برای مدیریت:</p>

<div class="code-container"><span class="code-label">Partition Table</span><div class="code-block no-prompt">Partition Table</div></div>

<p>دیسک است.</p>

<p>با <code>fdisk</code> می‌توانیم کارهایی مانند:</p>
<ul>
    <li>مشاهده Partitionها</li>
    <li>ایجاد Partition</li>
    <li>حذف Partition</li>
    <li>تغییر نوع Partition</li>
    <li>تغییر بعضی ویژگی‌های Partition</li>
    <li>نوشتن تغییرات روی Partition Table</li>
</ul>

<p>را انجام دهیم.</p>

<p>به صورت ساده:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Disk
  ↓
fdisk
  ↓
Partition Table
  ↓
Partitions</div></div>

<h2>قبل از <code>fdisk</code> یک نکته بسیار مهم</h2>

<p><code>fdisk</code> برای کار با <strong>Partition</strong> است، نه برای ساخت Filesystem.</p>

<p>یعنی این دو مرحله را نباید با هم اشتباه بگیری:</p>

<h3>مرحله اول — Partition</h3>
<p>با:</p>
<div class="code-container"><span class="code-label">fdisk</span><div class="code-block">fdisk</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">/dev/sdb
   ↓
/dev/sdb1</div></div>

<h3>مرحله دوم — Filesystem</h3>
<p>بعداً با ابزارهایی مثل:</p>
<div class="code-container"><span class="code-label">mkfs</span><div class="code-block">mkfs.ext4</div></div>
<p>روی Partition یک Filesystem می‌سازیم.</p>

<p>پس:</p>

<div class="code-container"><span class="code-label">تفکیک</span><div class="code-block no-prompt">fdisk
  ↓
Partition

mkfs
  ↓
Filesystem</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکته طلایی</strong><br>این تفاوت برای آزمون LPIC-1 بسیار مهم است.</div></div>

<h2>قبل از هر کاری Diskها را پیدا کنیم</h2>

<p>فرض کن می‌خواهیم روی یک Disk جدید کار کنیم.</p>

<p>اول باید بفهمیم Disk موردنظر چیست.</p>

<p>یکی از بهترین ابزارها:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block">lsblk</div></div>

<p>است.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">lsblk</div></div>

<p>ممکن است چیزی شبیه این نشان دهد:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">NAME   MAJ:MIN RM   SIZE RO TYPE MOUNTPOINTS
sda      8:0    0    50G  0 disk
├─sda1   8:1    0     1G  0 part /boot
└─sda2   8:2    0    49G  0 part /
sdb      8:16   0    20G  0 disk</div></div>

<p>اینجا:</p>

<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">sda
 ↓
Disk

sda1
sda2
 ↓
Partitions</div></div>

<p>و:</p>

<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">sdb
 ↓
Disk
 ↓
No Partition</div></div>

<p>در این مثال <code>sdb</code> می‌تواند Disk جدیدی باشد که برای تمرین استفاده می‌کنیم.</p>

<h2>چرا باید قبل از <code>fdisk</code> Disk را شناسایی کنیم؟</h2>

<p>چون <code>fdisk</code> یک ابزار قدرتمند و در عین حال خطرناک است.</p>

<p>اگر به جای:</p>

<div class="code-container"><span class="code-label">درست</span><div class="code-block no-prompt">/dev/sdb</div></div>

<p>اشتباهی:</p>

<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block no-prompt">/dev/sda</div></div>

<p>را انتخاب کنیم، ممکن است Partitionهای سیستم اصلی را تغییر دهیم.</p>

<p>بنابراین همیشه:</p>

<div class="code-container"><span class="code-label">روش صحیح</span><div class="code-block no-prompt">1. Disk را شناسایی کن
2. مطمئن شو Disk درست است
3. بعد fdisk را اجرا کن</div></div>

<p>این عادت حرفه‌ای بسیار مهم است.</p>

<h2>اجرای <code>fdisk</code></h2>

<p>برای باز کردن Disk:</p>

<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">sudo fdisk /dev/sdb</div></div>

<p>در اینجا:</p>

<div class="code-container"><span class="code-label">Disk موردنظر</span><div class="code-block no-prompt">/dev/sdb
   ↓
Disk موردنظر</div></div>

<p>است.</p>

<p>بعد وارد محیط تعاملی <code>fdisk</code> می‌شویم.</p>

<p>ممکن است چیزی شبیه این ببینیم:</p>

<div class="code-container"><span class="code-label">ورود</span><div class="code-block no-prompt">Welcome to fdisk
Command (m for help):</div></div>

<p>حالا دیگر دستورات Linux معمولی را وارد نمی‌کنیم؛ بلکه دستورات مخصوص محیط <code>fdisk</code> را وارد می‌کنیم.</p>

<h2>اولین دستور مهم: <code>m</code></h2>

<p>اگر در محیط <code>fdisk</code> هستیم:</p>

<div class="code-container"><span class="code-label">محیط</span><div class="code-block no-prompt">Command (m for help):</div></div>

<p>می‌توانیم بزنیم:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block no-prompt">m</div></div>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">m
 ↓
Help</div></div>

<p>و لیست فرمان‌های قابل استفاده نمایش داده می‌شود.</p>

<p>این یکی از بهترین راه‌ها برای یادگیری خود <code>fdisk</code> است.</p>

<h2>مشاهده Partition Table با <code>p</code></h2>

<p>یکی از مهم‌ترین فرمان‌ها:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block no-prompt">p</div></div>

<p>است.</p>

<p><code>p</code> یعنی:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">print</div></div>

<p>یعنی Partition Table فعلی را نمایش بده.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">اجرا</span><div class="code-block no-prompt">Command (m for help): p</div></div>

<p>ممکن است خروجی‌ای شبیه این داشته باشد:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Disk /dev/sdb: 20 GiB
Device       Start      End  Sectors  Size Type
/dev/sdb1     2048  2099199  2097152    1G Linux filesystem
/dev/sdb2  2099200 41943039 39843840   19G Linux filesystem</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">نقش</span><div class="code-block no-prompt">p
 ↓
Print Partition Table</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکته آزمونی</strong><br>اگر سؤال پرسید: <strong>کدام فرمان برای نمایش Partition Table در <code>fdisk</code> استفاده می‌شود؟</strong><br>
پاسخ: <code>p</code></div></div>

<h2>ایجاد Partition با <code>n</code></h2>

<p>یکی از مهم‌ترین فرمان‌های <code>fdisk</code>:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block no-prompt">n</div></div>

<p>است.</p>

<p><code>n</code> یعنی:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">new</div></div>

<p>یعنی:</p>

<blockquote>یک Partition جدید ایجاد کن.</blockquote>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">اجرا</span><div class="code-block no-prompt">Command (m for help): n</div></div>

<p>بعد <code>fdisk</code> از ما اطلاعاتی درباره Partition می‌خواهد.</p>

<h2>ساخت Partition در عمل</h2>

<p>فرض کن یک Disk خالی داریم:</p>

<div class="code-container"><span class="code-label">دیسک</span><div class="code-block no-prompt">/dev/sdb</div></div>

<p>و می‌خواهیم یک Partition یک گیگابایتی بسازیم.</p>

<p>ابتدا:</p>

<div class="code-container"><span class="code-label">مرحله ۱</span><div class="code-block">sudo fdisk /dev/sdb</div></div>

<p>سپس:</p>

<div class="code-container"><span class="code-label">مرحله ۲</span><div class="code-block no-prompt">n</div></div>

<p><code>fdisk</code> ممکن است سؤال‌هایی شبیه این بپرسد:</p>

<div class="code-container"><span class="code-label">سوال</span><div class="code-block no-prompt">Partition type
   p   primary
   e   extended

Select</div></div>

<p>در ساختار MBR ممکن است گزینه‌های:</p>

<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">p
e</div></div>

<p>را ببینیم.</p>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">p → Primary
e → Extended</div></div>

<h2>Primary و Extended</h2>

<p>این قسمت به جلسه قبل مربوط می‌شود.</p>

<p>در MBR:</p>

<div class="code-container"><span class="code-label">MBR</span><div class="code-block no-prompt">Primary
Extended</div></div>

<p>داریم.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Disk
│
├── Primary
├── Primary
├── Primary
└── Extended
      │
      ├── Logical
      └── Logical</div></div>

<p>اما در GPT دیگر مفهوم Extended Partition برای دور زدن محدودیت ۴ Primary وجود ندارد.</p>

<p>پس وقتی در <code>fdisk</code> با گزینه‌های:</p>

<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">p
e</div></div>

<p>مواجه می‌شوی، باید به ساختار Partition Table توجه کنی.</p>

<h2>Partition Number</h2>

<p>بعد از انتخاب نوع Partition، معمولاً <code>fdisk</code> شماره Partition را می‌پرسد.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">سوال</span><div class="code-block no-prompt">Partition number (1-4, default 1):</div></div>

<p>اگر Disk خالی باشد، معمولاً:</p>

<div class="code-container"><span class="code-label">انتخاب</span><div class="code-block no-prompt">1</div></div>

<p>را انتخاب می‌کنیم.</p>

<p>در نتیجه:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/dev/sdb
    ↓
/dev/sdb1</div></div>

<p>ایجاد خواهد شد.</p>

<h2>First Sector چیست؟</h2>

<p>بعد ممکن است چیزی شبیه این ببینی:</p>

<div class="code-container"><span class="code-label">سوال</span><div class="code-block no-prompt">First sector</div></div>

<p>Sectorها واحدهای بسیار کوچک آدرس‌دهی روی Disk هستند.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">First sector (2048-...):</div></div>

<p>در بسیاری از موارد می‌توانیم مقدار پیش‌فرض را قبول کنیم.</p>

<p>یعنی فقط:</p>

<div class="code-container"><span class="code-label">قبول</span><div class="code-block no-prompt">Enter</div></div>

<p>بزنیم.</p>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>چرا؟</strong><br>چون <code>fdisk</code> معمولاً مقدار مناسب را به صورت پیش‌فرض پیشنهاد می‌کند. برای کارهای معمول بهتر است بدون دلیل خاص مقدار پیش‌فرض را تغییر ندهیم.</div></div>

<h2>Last Sector چیست؟</h2>

<p>بعد <code>fdisk</code> ممکن است بپرسد:</p>

<div class="code-container"><span class="code-label">سوال</span><div class="code-block no-prompt">Last sector</div></div>

<p>اینجا مشخص می‌کنیم Partition چقدر فضا داشته باشد.</p>

<p>مثلاً اگر بخواهیم تقریباً 1GB باشد:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">+1G</div></div>

<p>می‌توانیم وارد کنیم.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">Last sector, +/-sectors or +/-size{K,M,G,T,P}: +1G</div></div>

<p>یعنی:</p>

<blockquote>اندازه این Partition را حدود 1GB قرار بده.</blockquote>

<h2>نتیجه ایجاد Partition</h2>

<p>فرض کن:</p>

<div class="code-container"><span class="code-label">دیسک</span><div class="code-block no-prompt">/dev/sdb</div></div>

<p>یک Disk خالی 20GB بود.</p>

<p>ما یک Partition یک گیگابایتی ساختیم.</p>

<p>حالا:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Disk /dev/sdb
│
├── /dev/sdb1 → 1G
│
└── Free Space → ~19G</div></div>

<p>داریم.</p>

<h2>آیا Partition همین الان ساخته شده؟</h2>

<p>اینجا یک نکته <strong>خیلی مهم</strong> وجود دارد.</p>

<p>وقتی داخل <code>fdisk</code> یک Partition می‌سازی، تغییرات ابتدا در محیط <code>fdisk</code> ثبت می‌شوند؛ اما برای اعمال واقعی تغییرات روی Disk باید آنها را Write کنیم.</p>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">مراحل</span><div class="code-block no-prompt">Create Partition
      ↓
Changes pending
      ↓
Write
      ↓
Partition Table updated</div></div>

<p>فرمان Write:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block no-prompt">w</div></div>

<p>است.</p>

<h2><code>w</code> — نوشتن تغییرات</h2>

<p>در محیط <code>fdisk</code>:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block no-prompt">w</div></div>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">write</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">نقش</span><div class="code-block no-prompt">w
 ↓
Write changes
 ↓
Save Partition Table</div></div>

<p>این یکی از مهم‌ترین فرمان‌های <code>fdisk</code> است.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>حفظ کن:</strong><br>
<code>p → print</code><br>
<code>n → new</code><br>
<code>w → write</code></div></div>

<h2><code>q</code> — خروج بدون ذخیره تغییرات</h2>

<p>حالا فرض کن اشتباهی Partition ساختی و نمی‌خواهی تغییرات اعمال شوند.</p>

<p>در این حالت:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block no-prompt">q</div></div>

<p>را می‌زنیم.</p>

<p><code>q</code> یعنی:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">quit</div></div>

<p>یعنی خروج.</p>

<p>به صورت مفهومی:</p>

<div class="code-container"><span class="code-label">نقش</span><div class="code-block no-prompt">q
 ↓
Quit
 ↓
Don't write pending changes</div></div>

<p>پس یکی از نکات مهم:</p>

<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">w → ذخیره تغییرات و خروج
q → خروج بدون نوشتن تغییرات</div></div>

<h2>تفاوت بسیار مهم <code>w</code> و <code>q</code></h2>

<p>این مورد را برای آزمون خیلی خوب یاد بگیر.</p>

<p>فرض کن:</p>

<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block no-prompt">n</div></div>

<p>زدیم و یک Partition ساختیم.</p>

<p>اگر بزنیم:</p>

<div class="code-container"><span class="code-label">خروج</span><div class="code-block no-prompt">q</div></div>

<p>تغییرات ذخیره نمی‌شوند.</p>

<p>ولی:</p>

<div class="code-container"><span class="code-label">ذخیره</span><div class="code-block no-prompt">w</div></div>

<p>باعث می‌شود تغییرات روی Partition Table نوشته شوند.</p>

<p>بنابراین:</p>

<div class="code-container"><span class="code-label">چرخه</span><div class="code-block no-prompt">n
 ↓
Create / Modify
 ↓
w
 ↓
Write</div></div>

<h2>حذف Partition با <code>d</code></h2>

<p>فرض کن Partition داریم:</p>

<div class="code-container"><span class="code-label">Partition</span><div class="code-block no-prompt">/dev/sdb1</div></div>

<p>و می‌خواهیم آن را حذف کنیم.</p>

<p>در <code>fdisk</code>:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block no-prompt">d</div></div>

<p>را می‌زنیم.</p>

<p><code>d</code> یعنی:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">delete</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">نقش</span><div class="code-block no-prompt">d
 ↓
Delete Partition</div></div>

<p>ممکن است <code>fdisk</code> بپرسد کدام Partition را حذف کنیم:</p>

<div class="code-container"><span class="code-label">سوال</span><div class="code-block no-prompt">Partition number:</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">انتخاب</span><div class="code-block no-prompt">1</div></div>

<p>در نتیجه:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/dev/sdb1</div></div>

<p>برای حذف علامت‌گذاری می‌شود.</p>

<p>اما باز هم:</p>

<blockquote>تا وقتی <code>w</code> نزده‌ایم، تغییرات نهایی نشده‌اند.</blockquote>

<h2>سناریوی کامل ایجاد Partition</h2>

<p>حالا یک سناریو را از ابتدا تا انتها ببینیم.</p>

<p>فرض:</p>

<div class="code-container"><span class="code-label">دیسک</span><div class="code-block no-prompt">/dev/sdb</div></div>

<p>یک Disk خالی است.</p>

<h3>مرحله ۱</h3>
<div class="code-container"><span class="code-label">مرحله ۱</span><div class="code-block">sudo fdisk /dev/sdb</div></div>

<h3>مرحله ۲ — مشاهده وضعیت</h3>
<div class="code-container"><span class="code-label">مرحله ۲</span><div class="code-block no-prompt">p</div></div>

<h3>مرحله ۳ — ایجاد Partition</h3>
<div class="code-container"><span class="code-label">مرحله ۳</span><div class="code-block no-prompt">n</div></div>

<h3>مرحله ۴</h3>
<p>انتخاب نوع Partition در صورت نیاز:</p>
<div class="code-container"><span class="code-label">مرحله ۴</span><div class="code-block no-prompt">p</div></div>

<h3>مرحله ۵</h3>
<p>انتخاب شماره:</p>
<div class="code-container"><span class="code-label">مرحله ۵</span><div class="code-block no-prompt">1</div></div>

<h3>مرحله ۶</h3>
<p>قبول First Sector:</p>
<div class="code-container"><span class="code-label">مرحله ۶</span><div class="code-block no-prompt">Enter</div></div>

<h3>مرحله ۷</h3>
<p>اندازه:</p>
<div class="code-container"><span class="code-label">مرحله ۷</span><div class="code-block no-prompt">+1G</div></div>

<h3>مرحله ۸ — بررسی</h3>
<div class="code-container"><span class="code-label">مرحله ۸</span><div class="code-block no-prompt">p</div></div>
<p>باید Partition جدید را ببینیم:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/dev/sdb1</div></div>

<h3>مرحله ۹ — ذخیره</h3>
<div class="code-container"><span class="code-label">مرحله ۹</span><div class="code-block no-prompt">w</div></div>

<p>در نهایت:</p>

<div class="code-container"><span class="code-label">نهایی</span><div class="code-block no-prompt">/dev/sdb
     ↓
/dev/sdb1</div></div>

<p>داریم.</p>

<h2>آیا <code>/dev/sdb1</code> الان قابل استفاده برای فایل است؟</h2>

<p><strong>هنوز نه.</strong></p>

<p>این یکی از دام‌های مهم آزمون است.</p>

<p>ما فقط Partition ساخته‌ایم.</p>

<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block no-prompt">/dev/sdb
   ↓
/dev/sdb1
   ↓
Partition</div></div>

<p>برای ذخیره فایل به Filesystem نیاز داریم.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">sudo mkfs.ext4 /dev/sdb1</div></div>

<p>حالا:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/dev/sdb1
    ↓
ext4</div></div>

<p>و بعد می‌توانیم آن را Mount کنیم:</p>

<div class="code-container"><span class="code-label">Mount</span><div class="code-block">sudo mount /dev/sdb1 /data</div></div>

<p>بنابراین کل فرآیند:</p>

<div class="code-container"><span class="code-label">زنجیره کامل</span><div class="code-block no-prompt">Disk
 ↓
fdisk
 ↓
Partition
 ↓
mkfs
 ↓
Filesystem
 ↓
mount
 ↓
Mount Point</div></div>

<h2><code>fdisk</code> و Filesystem را اشتباه نکن</h2>

<p>این سؤال بسیار محتمل است:</p>

<blockquote>کدام دستور برای ایجاد Partition استفاده می‌شود؟</blockquote>

<div class="code-container"><span class="code-label">پاسخ</span><div class="code-block">fdisk</div></div>

<p>ولی:</p>

<blockquote>کدام دستور برای ایجاد Filesystem استفاده می‌شود؟</blockquote>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">پاسخ</span><div class="code-block">mkfs.ext4</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">تفکیک</span><div class="code-block no-prompt">fdisk → Partition
mkfs  → Filesystem
mount → اتصال Filesystem به Directory Tree</div></div>

<p>این سه را کنار هم حفظ کن.</p>

<h2>تغییر Type یک Partition</h2>

<p><code>fdisk</code> فقط برای ساخت و حذف Partition نیست.</p>

<p>می‌توانیم Type یک Partition را نیز تغییر دهیم.</p>

<p>فرمان مربوطه:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block no-prompt">t</div></div>

<p>است.</p>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">t
 ↓
type
 ↓
Change Partition Type</div></div>

<p>در بعضی ساختارها، <code>fdisk</code> فهرستی از Typeهای قابل انتخاب را در اختیارمان قرار می‌دهد.</p>

<h2>نمایش Typeها</h2>

<p>در نسخه‌های جدید <code>fdisk</code> معمولاً می‌توان با:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block no-prompt">l</div></div>

<p>لیست Partition Typeها را مشاهده کرد.</p>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">l
 ↓
list
 ↓
Partition Types</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">t → تغییر Type
l → نمایش Typeها</div></div>

<h2>فرمان <code>g</code></h2>

<p>در <code>fdisk</code> می‌توان Partition Table جدید از نوع GPT ایجاد کرد.</p>

<p>فرمان:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block no-prompt">g</div></div>

<p>برای ایجاد یک GPT جدید استفاده می‌شود.</p>

<p>به صورت مفهومی:</p>

<div class="code-container"><span class="code-label">نقش</span><div class="code-block no-prompt">g
 ↓
Create new GPT Partition Table</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>هشدار</strong>این عملیات می‌تواند ساختار Partition قبلی را از بین ببرد؛ بنابراین روی Disk واقعی بدون اطمینان اجرا نمی‌کنیم.</div></div>

<h2>فرمان <code>o</code></h2>

<p>برای ایجاد Partition Table از نوع MBR/DOS در <code>fdisk</code> معمولاً:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block no-prompt">o</div></div>

<p>استفاده می‌شود.</p>

<p>پس:</p>

<div class="code-container"><span class="code-label">تفکیک</span><div class="code-block no-prompt">g → GPT
o → DOS/MBR</div></div>

<p>این دو برای آزمون مهم هستند.</p>

<h2>یک نکته مهم درباره MBR و GPT</h2>

<p>جلسه قبل گفتیم:</p>

<div class="code-container"><span class="code-label">MBR</span><div class="code-block no-prompt">MBR
GPT</div></div>

<p>دو نوع مهم Partition Table هستند.</p>

<p>در <code>fdisk</code> می‌توانیم متناسب با نیاز، Partition Table را ایجاد یا مدیریت کنیم.</p>

<p>به صورت خلاصه:</p>

<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">g
 ↓
GPT

o
 ↓
MBR / DOS</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>هشدار</strong>اجرای این فرمان‌ها روی Disk دارای اطلاعات می‌تواند بسیار خطرناک باشد.</div></div>

<h2><code>fdisk -l</code></h2>

<p>تا اینجا داخل محیط تعاملی <code>fdisk</code> بودیم.</p>

<p>اما می‌توانیم <code>fdisk</code> را مستقیماً از Shell هم اجرا کنیم.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo fdisk -l</div></div>

<p>این دستور برای:</p>

<div class="code-container"><span class="code-label">List</span><div class="code-block no-prompt">List</div></div>

<p>کردن Diskها و Partition Tableها استفاده می‌شود.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Disk /dev/sda: ...
Disk /dev/sdb: ...

Device      Start      End ...
/dev/sda1   ...
/dev/sda2   ...
/dev/sdb1   ...</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong><br>
<code>fdisk -l</code> با <code>p</code> داخل محیط <code>fdisk</code> هر دو برای مشاهده اطلاعات Partition هستند، اما یکی از Shell اجرا می‌شود و دیگری فرمان داخلی محیط <code>fdisk</code> است.</div></div>

<h2>تفاوت <code>fdisk -l</code> و <code>lsblk</code></h2>

<p>این دو دستور را زیاد خواهی دید.</p>

<h3><code>lsblk</code></h3>
<p>برای نمایش ساختار Block Deviceها بسیار مناسب است:</p>
<div class="code-container"><span class="code-label">lsblk</span><div class="code-block">lsblk</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">sda
├─sda1
└─sda2
sdb
└─sdb1</div></div>

<h3><code>fdisk -l</code></h3>
<p>اطلاعات Partition Table را با جزئیات بیشتری نمایش می‌دهد:</p>
<div class="code-container"><span class="code-label">fdisk -l</span><div class="code-block">sudo fdisk -l</div></div>

<p>پس به صورت ذهنی:</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">lsblk
 ↓
نمایش ساختار Disk / Partition

fdisk -l
 ↓
نمایش Partition Table و اطلاعات آن</div></div>

<h2>یک سناریوی واقعی برای Lab</h2>

<p>فرض کن در VM یک Disk جدید اضافه کرده‌ای:</p>

<div class="code-container"><span class="code-label">دیسک جدید</span><div class="code-block no-prompt">/dev/sdb</div></div>

<p>با ظرفیت:</p>

<div class="code-container"><span class="code-label">ظرفیت</span><div class="code-block no-prompt">10 GB</div></div>

<p>می‌خواهیم یک Partition ایجاد کنیم.</p>

<p>ابتدا:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lsblk</div></div>

<p>بررسی می‌کنیم که Disk واقعاً:</p>

<div class="code-container"><span class="code-label">تأیید</span><div class="code-block no-prompt">/dev/sdb</div></div>

<p>است.</p>

<p>سپس:</p>

<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">sudo fdisk /dev/sdb</div></div>

<p>داخل <code>fdisk</code>:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block no-prompt">p</div></div>

<p>برای بررسی.</p>

<p>بعد:</p>

<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block no-prompt">n</div></div>

<p>برای New Partition.</p>

<p>اگر سؤال Type پرسید:</p>

<div class="code-container"><span class="code-label">Primary</span><div class="code-block no-prompt">p</div></div>

<p>برای Primary در سناریوی MBR.</p>

<p>بعد:</p>

<div class="code-container"><span class="code-label">شماره</span><div class="code-block no-prompt">1</div></div>

<p>برای Partition Number.</p>

<p>First Sector:</p>

<div class="code-container"><span class="code-label">First Sector</span><div class="code-block no-prompt">Enter</div></div>

<p>و مثلاً برای اندازه:</p>

<div class="code-container"><span class="code-label">اندازه</span><div class="code-block no-prompt">+5G</div></div>

<p>بعد دوباره:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block no-prompt">p</div></div>

<p>برای بررسی.</p>

<p>اگر همه‌چیز درست بود:</p>

<div class="code-container"><span class="code-label">ذخیره</span><div class="code-block no-prompt">w</div></div>

<p>برای نوشتن تغییرات.</p>

<p>بعد از خروج:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lsblk</div></div>

<p>باید چیزی شبیه:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">sdb
└─sdb1</div></div>

<p>bبینیم.</p>

<h2>بعد از <code>fdisk</code> چه اتفاقی افتاد؟</h2>

<p>در این مرحله هنوز:</p>

<div class="code-container"><span class="code-label">Filesystem</span><div class="code-block no-prompt">Filesystem</div></div>

<p>نداریم.</p>

<p>پس اگر هدفمان استفاده از <code>/dev/sdb1</code> برای فایل‌ها باشد:</p>

<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">sudo mkfs.ext4 /dev/sdb1</div></div>

<p>سپس:</p>

<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block">sudo mkdir /data</div></div>

<p>و:</p>

<div class="code-container"><span class="code-label">Mount</span><div class="code-block">sudo mount /dev/sdb1 /data</div></div>

<p>در نهایت:</p>

<div class="code-container"><span class="code-label">نهایی</span><div class="code-block no-prompt">/dev/sdb
    ↓
/dev/sdb1
    ↓
ext4
    ↓
/data</div></div>

<p>این همان ارتباطی است که جلسه قبل یاد گرفتیم.</p>

<h2>چرا <code>fdisk</code> را روی Disk اشتباه نباید اجرا کنیم؟</h2>

<p>فرض کن سیستم اصلی این است:</p>

<div class="code-container"><span class="code-label">سیستم</span><div class="code-block no-prompt">/dev/sda</div></div>

<p>و Disk آزمایشگاهی:</p>

<div class="code-container"><span class="code-label">آزمایشگاه</span><div class="code-block no-prompt">/dev/sdb</div></div>

<p>اگر قصد داری:</p>

<div class="code-container"><span class="code-label">قصد</span><div class="code-block">sudo fdisk /dev/sdb</div></div>

<p>اجرا کنی ولی اشتباهی بنویسی:</p>

<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">sudo fdisk /dev/sda</div></div>

<p>ممکن است Partition Table سیستم اصلی را تغییر دهی.</p>

<p>نتیجه می‌تواند بسیار جدی باشد:</p>

<div class="code-container"><span class="code-label">خطرات</span><div class="code-block no-prompt">Partition Loss
Filesystem inaccessible
Boot problems
Data Loss</div></div>

<p>بنابراین همیشه:</p>

<div class="code-container"><span class="code-label">قانون</span><div class="code-block">lsblk</div></div>

<p>را قبل از عملیات Disk اجرا کن.</p>

<h2>یک قانون طلایی در کار با Disk</h2>

<p>هر وقت می‌خواهی روی Disk کار کنی:</p>

<div class="code-container"><span class="code-label">قانون طلایی</span><div class="code-block no-prompt">STOP
 ↓
Identify Disk
 ↓
Check Size
 ↓
Check Mountpoints
 ↓
Confirm Device
 ↓
Run fdisk</div></div>

<p>مثلاً اگر می‌بینی:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">sda   50G
sdb   10G</div></div>

<p>و می‌دانی Disk جدیدت 10GB است، احتمالاً:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/dev/sdb</div></div>

<p>همان Disk موردنظر است.</p>

<p>اما <strong>صرفاً بر اساس حدس کار نکن</strong>؛ همیشه وضعیت واقعی سیستم را بررسی کن.</p>

<h2>فرمان‌های مهم <code>fdisk</code></h2>

<p>حالا مهم‌ترین فرمان‌های این جلسه را یکجا ببین:</p>

<div class="table-wrap">
<table>
<thead><tr><th>فرمان</th><th>عملکرد</th></tr></thead>
<tbody>
<tr><td><code>p</code></td><td>نمایش Partition Table</td></tr>
<tr><td><code>n</code></td><td>ایجاد Partition جدید</td></tr>
<tr><td><code>d</code></td><td>حذف Partition</td></tr>
<tr><td><code>t</code></td><td>تغییر Partition Type</td></tr>
<tr><td><code>l</code></td><td>نمایش Partition Typeها</td></tr>
<tr><td><code>w</code></td><td>نوشتن تغییرات و خروج</td></tr>
<tr><td><code>q</code></td><td>خروج بدون Write کردن تغییرات</td></tr>
<tr><td><code>m</code></td><td>نمایش Help</td></tr>
<tr><td><code>g</code></td><td>ایجاد GPT Partition Table</td></tr>
<tr><td><code>o</code></td><td>ایجاد MBR/DOS Partition Table</td></tr>
</tbody>
</table>
</div>

<p>این جدول را <strong>حتماً بلد باش</strong>.</p>

<h2>زنجیره دستورات مهم</h2>

<p>برای ایجاد یک Partition:</p>

<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block no-prompt">fdisk
 ↓
n
 ↓
Partition
 ↓
p
 ↓
Check
 ↓
w
 ↓
Save</div></div>

<p>برای حذف:</p>

<div class="code-container"><span class="code-label">حذف</span><div class="code-block no-prompt">fdisk
 ↓
d
 ↓
Select Partition
 ↓
w
 ↓
Save</div></div>

<p>برای لغو تغییرات:</p>

<div class="code-container"><span class="code-label">لغو</span><div class="code-block no-prompt">fdisk
 ↓
q</div></div>

<h2>اشتباهات رایج</h2>

<h3>اشتباه اول</h3>
<p>فکر کنیم:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block no-prompt">fdisk</div></div>
<p>Filesystem می‌سازد.</p>
<p>❌ غلط.</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block no-prompt">fdisk → Partition
mkfs  → Filesystem</div></div>

<h3>اشتباه دوم</h3>
<p>فکر کنیم بعد از <code>n</code> تغییرات حتماً روی Disk ذخیره شده‌اند.</p>
<p>❌ نه.</p>
<p>برای Write کردن:</p>
<div class="code-container"><span class="code-label">Write</span><div class="code-block no-prompt">w</div></div>
<p>لازم است.</p>

<h3>اشتباه سوم</h3>
<p>فکر کنیم <code>q</code> تغییرات را ذخیره می‌کند.</p>
<p>❌ نه.</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">q → Quit
w → Write</div></div>

<h3>اشتباه چهارم</h3>
<p>مستقیماً روی <code>/dev/sda</code> کار کنیم بدون اینکه بدانیم چیست.</p>
<p>❌ بسیار خطرناک.</p>
<p>اول:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lsblk</div></div>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ تست ۱: وظیفه اصلی <code>fdisk</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) ساخت Filesystem</button>
    <button onclick="selectOption(this)">ب) مدیریت Partition Table و Partitionها</button>
    <button onclick="selectOption(this)">ج) Mount کردن Disk</button>
    <button onclick="selectOption(this)">د) فشرده‌سازی فایل‌ها</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>fdisk</code> برای مدیریت Partition Table و Partitionها استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: کدام فرمان داخل <code>fdisk</code> برای ایجاد Partition جدید استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>c</code></button>
    <button onclick="selectOption(this)">ب) <code>n</code></button>
    <button onclick="selectOption(this)">ج) <code>m</code></button>
    <button onclick="selectOption(this)">د) <code>a</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>n</code> مخفف new است و برای ایجاد Partition جدید استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: کدام فرمان Partition Table را نمایش می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>p</code></button>
    <button onclick="selectOption(this)">ب) <code>w</code></button>
    <button onclick="selectOption(this)">ج) <code>q</code></button>
    <button onclick="selectOption(this)">د) <code>d</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: الف</strong><br><code>p</code> مخفف print است و Partition Table را نمایش می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: کدام فرمان تغییرات <code>fdisk</code> را روی Disk می‌نویسد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>q</code></button>
    <button onclick="selectOption(this)">ب) <code>w</code></button>
    <button onclick="selectOption(this)">ج) <code>p</code></button>
    <button onclick="selectOption(this)">د) <code>m</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>w</code> مخفف write است و تغییرات را روی Disk می‌نویسد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: اگر در <code>fdisk</code> بخواهیم بدون Write کردن تغییرات خارج شویم، کدام فرمان مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>w</code></button>
    <button onclick="selectOption(this)">ب) <code>d</code></button>
    <button onclick="selectOption(this)">ج) <code>q</code></button>
    <button onclick="selectOption(this)">د) <code>n</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br><code>q</code> مخفف quit است و بدون ذخیره تغییرات خارج می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۶: فرمان <code>d</code> در محیط <code>fdisk</code> چه کاری انجام می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Disk را Format می‌کند</button>
    <button onclick="selectOption(this)">ب) Partition را Delete می‌کند</button>
    <button onclick="selectOption(this)">ج) Partition جدید می‌سازد</button>
    <button onclick="selectOption(this)">د) Filesystem ایجاد می‌کند</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>d</code> مخفف delete است و Partition را حذف می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۷: کدام دستور برای ایجاد یک GPT Partition Table جدید در <code>fdisk</code> استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>o</code></button>
    <button onclick="selectOption(this)">ب) <code>g</code></button>
    <button onclick="selectOption(this)">ج) <code>p</code></button>
    <button onclick="selectOption(this)">د) <code>t</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>g</code> برای ایجاد GPT Partition Table استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۸: کدام دستور برای ایجاد Partition Table از نوع DOS/MBR استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>g</code></button>
    <button onclick="selectOption(this)">ب) <code>o</code></button>
    <button onclick="selectOption(this)">ج) <code>m</code></button>
    <button onclick="selectOption(this)">د) <code>l</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>o</code> برای ایجاد MBR/DOS Partition Table استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۹: کاربر این دستورات را اجرا کرده است:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo fdisk /dev/sdb</div></div>
<p>سپس داخل <code>fdisk</code>:</p>
<div class="code-container"><span class="code-label">n</span><div class="code-block no-prompt">n</div></div>
<p>و Partition جدیدی ساخته است. اما هنوز <code>w</code> نزده است. اگر <code>q</code> بزند چه اتفاقی می‌افتد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Partition حتماً ذخیره می‌شود.</button>
    <button onclick="selectOption(this)">ب) Filesystem ساخته می‌شود.</button>
    <button onclick="selectOption(this)">ج) بدون Write کردن تغییرات خارج می‌شود.</button>
    <button onclick="selectOption(this)">د) Disk فرمت می‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>تا وقتی <code>w</code> نزده‌ایم، تغییرات نوشته نشده‌اند. پس <code>q</code> بدون ذخیره خارج می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۱۰: بعد از اجرای:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo fdisk /dev/sdb</div></div>
<p>می‌خواهیم Partition جدید بسازیم. کدام ترتیب منطقی‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>d → q → mkfs</code></button>
    <button onclick="selectOption(this)">ب) <code>n → بررسی با p → w</code></button>
    <button onclick="selectOption(this)">ج) <code>w → n → p</code></button>
    <button onclick="selectOption(this)">د) <code>mkfs → n → q</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>ترتیب صحیح: <code>n</code> برای ایجاد، <code>p</code> برای بررسی، <code>w</code> برای ذخیره.</div>
</div>

<div class="quiz-card"><p>❓ تست ۱۱: کدام گزینه تفاوت <code>fdisk</code> و <code>mkfs</code> را درست بیان می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) هر دو برای Mount هستند.</button>
    <button onclick="selectOption(this)">ب) <code>fdisk</code> Partition می‌سازد و <code>mkfs</code> Filesystem ایجاد می‌کند.</button>
    <button onclick="selectOption(this)">ج) <code>fdisk</code> Filesystem می‌سازد و <code>mkfs</code> Partition ایجاد می‌کند.</button>
    <button onclick="selectOption(this)">د) هر دو فقط اطلاعات Disk را نمایش می‌دهند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>fdisk</code> برای Partition و <code>mkfs</code> برای Filesystem است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۱۲: قبل از اجرای <code>fdisk</code> روی یک Disk ناشناخته، کدام کار مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) مستقیماً <code>fdisk /dev/sda</code> اجرا کنیم.</button>
    <button onclick="selectOption(this)">ب) <code>lsblk</code> را اجرا و Disk موردنظر را شناسایی کنیم.</button>
    <button onclick="selectOption(this)">ج) ابتدا Disk را Delete کنیم.</button>
    <button onclick="selectOption(this)">د) ابتدا <code>mkfs</code> اجرا کنیم.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>اول باید Disk صحیح را با <code>lsblk</code> شناسایی کنیم، سپس عملیات Partitioning را انجام دهیم.</div>
</div>

<div class="summary-box">
    <h3>⭐ نکات طلایی جلسه ۵</h3>
    <p>اگر برای آزمون زمان کمی داری، این قسمت را چند بار مرور کن:</p>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">fdisk
 ↓
Partition Management</div></div>
    <div class="code-container"><span class="code-label">دستورات</span><div class="code-block no-prompt">p → Print
n → New
d → Delete
t → Type
l → List Types
w → Write
q → Quit
m → Help</div></div>
    <div class="code-container"><span class="code-label">GPT / MBR</span><div class="code-block no-prompt">g → GPT
o → MBR / DOS</div></div>
    <p>و این زنجیره:</p>
    <div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Disk
 ↓
fdisk
 ↓
Partition
 ↓
mkfs
 ↓
Filesystem
 ↓
mount
 ↓
Mount Point</div></div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>🧠 مرور نهایی جلسه ۵</strong><br>
<p>این تصویر ذهنی را حفظ کن:</p>
<div class="code-container"><span class="code-label">تصویر</span><div class="code-block no-prompt">             Physical Disk
                  │
                  ↓
             /dev/sdb
                  │
                  │ fdisk
                  ↓
            Partition Table
                  │
                  ↓
             /dev/sdb1</div></div>
<p>و بعد:</p>
<div class="code-container"><span class="code-label">مراحل بعد</span><div class="code-block no-prompt">/dev/sdb1
    │
    │ mkfs.ext4
    ↓
   ext4
    │
    │ mount
    ↓
  /data</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">زنجیره کامل</span><div class="code-block no-prompt">Disk
 ↓
fdisk
 ↓
Partition
 ↓
mkfs
 ↓
Filesystem
 ↓
mount
 ↓
Mount Point</div></div>
<p>و چهار فرمانی که <strong>حتماً</strong> باید بدون فکر کردن به یاد بیاوری:</p>
<div class="code-container"><span class="code-label">چهار فرمان</span><div class="code-block no-prompt">n → New
d → Delete
p → Print
w → Write</div></div>
<p>و دو فرمان بسیار مهم دیگر:</p>
<div class="code-container"><span class="code-label">دو فرمان</span><div class="code-block no-prompt">q → Quit
t → Type</div></div>
<p>همچنین:</p>
<div class="code-container"><span class="code-label">GPT / MBR</span><div class="code-block no-prompt">g → GPT
o → MBR/DOS</div></div>
<p><strong>جلسه ۵ تمام شد.</strong></p>
<p>جلسه بعد وارد <strong>LVM — مفاهیم و ساختار</strong> می‌شویم و دقیقاً از همان جایی ادامه می‌دهیم که در این جلسه رسیدیم: چرا Partitionهای معمولی همیشه انعطاف‌پذیر نیستند و <code>PV → VG → LV</code> دقیقاً چه مشکلی را حل می‌کند.</p>
</div></div>
