
<div class="section-header">
    <div class="section-badge">۳</div>
    <div>
        <h1>df و du — مدیریت و بررسی فضای دیسک</h1>
        <div class="meta">سخت‌افزار، دیسک و سیستم فایل · بخش ۱۰ از ۱۰</div>
    </div>
</div>

<p>در جلسات قبلی با مفاهیمی مانند:</p>

<ul>
    <li>Disk</li>
    <li>Partition</li>
    <li>Filesystem</li>
    <li>Mount</li>
    <li>LVM</li>
    <li>RAID</li>
</ul>

<p>آشنا شدیم.</p>

<p>در این جلسه قرار است یاد بگیریم <strong>فضای ذخیره‌سازی در Linux را بررسی و عیب‌یابی کنیم</strong>.</p>

<p>در پایان جلسه باید بتوانی:</p>

<ul>
    <li>میزان فضای آزاد و مصرف‌شده یک Filesystem را بررسی کنی.</li>
    <li>بفهمی کدام Directory بیشترین فضا را مصرف کرده است.</li>
    <li>تفاوت <code>df</code> و <code>du</code> را تشخیص بدهی.</li>
    <li>ارتباط Disk، Partition، Filesystem و Mount را در خروجی ابزارها درک کنی.</li>
    <li>در سناریوی <code>Disk Full</code> مرحله‌به‌مرحله مشکل را پیدا کنی.</li>
    <li>تفاوت مشکل <strong>Capacity</strong> و مشکل <strong>I/O Performance</strong> را بفهمی.</li>
</ul>

<h2>مدل ذخیره‌سازی در Linux</h2>

<h3>Linux یک درخت فایل واحد دارد</h3>

<p>در Linux برخلاف Windows که با Drive Letterهایی مثل:</p>

<div class="code-container"><span class="code-label">ویندوز</span><div class="code-block no-prompt">C:\
D:\
E:\</div></div>

<p>کار می‌کند، تمام فایل‌ها در یک درخت واحد قرار دارند.</p>

<p>ریشه این درخت:</p>

<div class="code-container"><span class="code-label">ریشه</span><div class="code-block no-prompt">/</div></div>

<p>است.</p>

<p>به آن <strong>Root Directory</strong> می‌گوییم.</p>

<p>ساختار ساده:</p>

<div class="code-container"><span class="code-label">درخت</span><div class="code-block no-prompt">/
├── boot
├── dev
├── etc
├── home
│   ├── ali
│   └── sara
├── mnt
├── opt
├── usr
└── var</div></div>

<p>تمام این مسیرها بخشی از یک Filesystem Tree واحد هستند.</p>

<h3>Disk چگونه وارد این درخت می‌شود؟</h3>

<p>یک Partition مانند:</p>

<div class="code-container"><span class="code-label">Partition</span><div class="code-block no-prompt">/dev/sdb1</div></div>

<p>به‌صورت مستقیم یک Drive Letter ایجاد نمی‌کند.</p>

<p>ابتدا روی آن Filesystem قرار می‌گیرد و سپس Filesystem در یک Directory به نام <strong>Mount Point</strong> متصل می‌شود.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">Mount</span><div class="code-block">sudo mount /dev/sdb1 /mnt</div></div>

<p>مفهوم کلی:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">/dev/sdb1
    │
    ▼
Filesystem
    │
    ▼
Mount
    │
    ▼
/mnt</div></div>

<p>بنابراین:</p>

<blockquote><strong>Mount Point مسیری است که Filesystem از طریق آن وارد Directory Tree لینوکس می‌شود.</strong></blockquote>

<h3>زنجیره‌ای که باید به خاطر بسپاری</h3>

<p>برای درک ابزارهای این جلسه، این زنجیره مهم است:</p>

<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Disk
  ↓
Partition
  ↓
Filesystem
  ↓
Mount
  ↓
Directory Tree
  ↓
Files</div></div>

<p>ابزارهای این جلسه هر کدام در قسمت متفاوتی از این زنجیره نگاه می‌کنند.</p>

<h2><code>df</code></h2>

<h3><code>df</code> چیست؟</h3>

<p><code>df</code> مخفف:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">Disk Free</div></div>

<p>است.</p>

<p>وظیفه اصلی آن بررسی <strong>فضای Filesystemها</strong> است.</p>

<p>به زبان ساده:</p>

<blockquote><code>df</code> به تو می‌گوید یک Filesystem چقدر فضا دارد و چه مقدار از آن استفاده شده است.</blockquote>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">df</div></div>

<p>ممکن است خروجی‌ای شبیه این داشته باشد:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Filesystem     1024-blocks     Used Available Capacity Mounted on
/dev/sda2        20000000  9000000  11000000      45% /</div></div>

<h3><code>df</code> چه اطلاعاتی می‌دهد؟</h3>

<p>مهم‌ترین ستون‌ها:</p>

<div class="table-wrap">
<table>
<thead><tr><th>ستون</th><th>مفهوم</th></tr></thead>
<tbody>
<tr><td><code>Filesystem</code></td><td>نام Filesystem</td></tr>
<tr><td><code>Size</code></td><td>ظرفیت کل</td></tr>
<tr><td><code>Used</code></td><td>فضای استفاده‌شده</td></tr>
<tr><td><code>Avail</code></td><td>فضای قابل استفاده</td></tr>
<tr><td><code>Use%</code></td><td>درصد استفاده</td></tr>
<tr><td><code>Mounted on</code></td><td>محل Mount</td></tr>
</tbody>
</table>
</div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Filesystem      Size  Used Avail Use% Mounted on
/dev/sda2        20G   12G    8G  60% /</div></div>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">کل فضا       = 20G
مصرف‌شده     = 12G
قابل استفاده = 8G
درصد مصرف    = 60%
Mount Point  = /</div></div>

<h2><code>df -h</code></h2>

<h3>چرا <code>-h</code>؟</h3>

<p>خروجی معمول <code>df</code> ممکن است بر اساس Block نمایش داده شود.</p>

<p>برای خروجی قابل فهم‌تر:</p>

<div class="code-container"><span class="code-label">خوانا</span><div class="code-block">df -h</div></div>

<p>استفاده می‌کنیم.</p>

<p><code>-h</code> یعنی:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">Human-readable</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Filesystem      Size  Used Avail Use% Mounted on
/dev/sda2        20G   12G    8G  60% /</div></div>

<p>این خروجی برای بررسی روزمره بسیار خواناتر است.</p>

<h3>سؤال کلیدی <code>df</code></h3>

<p>اگر سؤال این باشد:</p>

<blockquote>«Filesystem من چقدر فضای آزاد دارد؟»</blockquote>

<p>اولین دستوری که باید به ذهن برسد:</p>

<div class="code-container"><span class="code-label">پاسخ</span><div class="code-block">df -h</div></div>

<p>است.</p>

<h2><code>du</code></h2>

<h3><code>du</code> چیست؟</h3>

<p><code>du</code> مخفف:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">Disk Usage</div></div>

<p>است.</p>

<p>برخلاف <code>df</code> که از دید <strong>Filesystem</strong> نگاه می‌کند، <code>du</code> از دید <strong>Files و Directories</strong> به مصرف فضا نگاه می‌کند.</p>

<p>به زبان ساده:</p>

<blockquote><code>du</code> کمک می‌کند بفهمیم چه فایل‌ها و Directoryهایی فضای دیسک را مصرف کرده‌اند.</blockquote>

<h3><code>du</code> ساده</h3>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">du /home</div></div>

<p>می‌تواند میزان مصرف زیرشاخه‌های <code>/home</code> را نشان دهد.</p>

<p>اما خروجی ممکن است برای انسان چندان خوانا نباشد.</p>

<p>برای همین معمولاً از:</p>

<div class="code-container"><span class="code-label">خوانا</span><div class="code-block">du -h</div></div>

<p>استفاده می‌کنیم.</p>

<h3><code>du -h</code></h3>

<p>گزینه <code>-h</code> یعنی:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">Human-readable</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">4.0K    ./Documents
200M    ./Downloads
500M    ./Videos
705M    .</div></div>

<p>اکنون می‌توانیم راحت‌تر بفهمیم کدام Directory فضای بیشتری مصرف کرده است.</p>

<h2>مهم‌ترین ترکیب <code>du</code></h2>

<h3><code>du -sh</code></h3>

<p>یکی از مهم‌ترین دستورهای این جلسه:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block">du -sh /home</div></div>

<p>گزینه‌ها:</p>

<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">-s → Summary
-h → Human-readable</div></div>

<p>بنابراین:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block">du -sh /home</div></div>

<p>یعنی:</p>

<blockquote>مجموع فضای مصرف‌شده توسط <code>/home</code> را به شکل خوانا نمایش بده.</blockquote>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">12G    /home</div></div>

<h2>تفاوت <code>df</code> و <code>du</code></h2>

<h3>تفاوت اصلی</h3>

<p>این مهم‌ترین مفهوم جلسه است.</p>

<h4><code>df</code></h4>

<p>از دید:</p>

<div class="code-container"><span class="code-label">df</span><div class="code-block no-prompt">Filesystem</div></div>

<p>نگاه می‌کند.</p>

<p>یعنی:</p>

<blockquote>«Filesystem چقدر فضا دارد و چقدر از آن مصرف شده؟»</blockquote>

<h4><code>du</code></h4>

<p>از دید:</p>

<div class="code-container"><span class="code-label">du</span><div class="code-block no-prompt">Files
Directories</div></div>

<p>نگاه می‌کند.</p>

<p>یعنی:</p>

<blockquote>«چه فایل‌ها و Directoryهایی این فضا را مصرف کرده‌اند؟»</blockquote>

<h3>روش ساده برای حفظ کردن</h3>

<div class="code-container"><span class="code-label">df</span><div class="code-block no-prompt">df
 ↓
Filesystem
 ↓
چقدر فضا دارم؟</div></div>

<p>در مقابل:</p>

<div class="code-container"><span class="code-label">du</span><div class="code-block no-prompt">du
 ↓
Files / Directories
 ↓
چه چیزی فضا را مصرف کرده؟</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>جمله طلایی LPIC-1</strong><br>
<strong><code>df</code> فضای Filesystem را بررسی می‌کند؛ <code>du</code> مصرف فضا توسط Files و Directories را بررسی می‌کند.</strong></div></div>

<h2>سناریوی اصلی Troubleshooting</h2>

<h3>وقتی Disk پر شده است چه کنیم؟</h3>

<p>فرض کن سیستم خطای زیر می‌دهد:</p>

<div class="code-container"><span class="code-label">خطا</span><div class="code-block no-prompt">No space left on device</div></div>

<p>اولین کار:</p>

<div class="code-container"><span class="code-label">مرحله ۱</span><div class="code-block">df -h</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Filesystem      Size  Used Avail Use% Mounted on
/dev/sda2        20G   20G     0  100% /</div></div>

<p>نتیجه:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/ → 100% full</div></div>

<p>اما هنوز نمی‌دانیم <strong>چه چیزی</strong> این فضا را مصرف کرده است.</p>

<p>اینجا <code>du</code> وارد می‌شود.</p>

<h3>مرحله دوم: پیدا کردن Directory حجیم</h3>

<p>برای بررسی Directoryهای اصلی:</p>

<div class="code-container"><span class="code-label">مرحله ۲</span><div class="code-block">sudo du -sh /*</div></div>

<p>ممکن است چیزی شبیه این ببینیم:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">500M    /boot
2.0G    /home
8.5G    /var
4.0G    /usr</div></div>

<p>مشخص است که:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/var</div></div>

<p>مشکوک است.</p>

<h3>مرحله سوم: ورود به Directory مشکوک</h3>

<p>حالا:</p>

<div class="code-container"><span class="code-label">مرحله ۳</span><div class="code-block">sudo du -sh /var/*</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">6G      /var/log
1G      /var/cache
500M    /var/tmp</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/var/log</div></div>

<p>بخش عمده فضا را مصرف کرده است.</p>

<p>می‌توانیم یک مرحله دیگر جلو برویم:</p>

<div class="code-container"><span class="code-label">ادامه</span><div class="code-block">sudo du -sh /var/log/*</div></div>

<p>به این ترتیب مرحله‌به‌مرحله به منبع مصرف فضا نزدیک می‌شویم.</p>

<h2>یک Workflow مهم برای امتحان و کار واقعی</h2>

<h3>الگوریتم بررسی Disk Full</h3>

<p>این روند را حفظ کن:</p>

<div class="code-container"><span class="code-label">الگوریتم</span><div class="code-block no-prompt">Disk Full?
    │
    ▼
 df -h
    │
    ▼
کدام Filesystem پر است؟
    │
    ▼
 du -sh /*
    │
    ▼
کدام Directory بزرگ است؟
    │
    ▼
 du -sh /directory/*
    │
    ▼
تکرار بررسی
    │
    ▼
پیدا کردن عامل اصلی</div></div>

<p>مثال:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">df -h
  ↓
/ = 95%
  ↓
du -sh /*
  ↓
/var = 8.5G
  ↓
du -sh /var/*
  ↓
/var/log = 6G</div></div>

<p>این یکی از مهم‌ترین سناریوهای عملی این جلسه است.</p>

<h2>چرا <code>df</code> و <code>du</code> ممکن است متفاوت باشند؟</h2>

<h3>اختلاف بین <code>df</code> و <code>du</code></h3>

<p>گاهی ممکن است:</p>

<div class="code-container"><span class="code-label">df</span><div class="code-block">df -h</div></div>

<p>فضای مصرف‌شده بیشتری نسبت به:</p>

<div class="code-container"><span class="code-label">du</span><div class="code-block">du -sh /</div></div>

<p>نشان دهد.</p>

<p>یکی از دلایل معروف:</p>

<blockquote><strong>فایلی حذف شده، اما هنوز توسط یک Process باز نگه داشته شده است.</strong></blockquote>

<p>در این حالت:</p>

<div class="code-container"><span class="code-label">دلیل</span><div class="code-block no-prompt">File
 ↓
Delete
 ↓
نام فایل از Directory حذف می‌شود
 ↓
Process هنوز File را باز نگه داشته
 ↓
فضا همچنان توسط Filesystem مصرف می‌شود</div></div>

<p>بنابراین:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">du
↓
ممکن است فایل را نبیند

df
↓
فضای اشغال‌شده را همچنان نشان می‌دهد</div></div>

<p>این موضوع در Troubleshooting بسیار مهم است.</p>

<h2><code>lsblk</code></h2>

<h3><code>lsblk</code> چیست؟</h3>

<p><code>lsblk</code> مخفف:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">List Block Devices</div></div>

<p>است.</p>

<p>برای مشاهده ساختار Block Deviceها، Diskها و Partitionها بسیار مفید است.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">lsblk</div></div>

<p>ممکن است:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">NAME   SIZE TYPE MOUNTPOINTS
sda     20G disk
├─sda1   1G part /boot
└─sda2  19G part /
sdb     10G disk
└─sdb1  10G part /mnt/data</div></div>

<p>را نشان دهد.</p>

<h3><code>lsblk</code> چه سؤالی را جواب می‌دهد؟</h3>

<p>اگر سؤال این باشد:</p>

<blockquote>«چه Disk و Partitionهایی دارم و کجا Mount شده‌اند؟»</blockquote>

<p>دستور مناسب:</p>

<div class="code-container"><span class="code-label">پاسخ</span><div class="code-block">lsblk</div></div>

<p>است.</p>

<p>بنابراین:</p>

<div class="code-container"><span class="code-label">تفکیک</span><div class="code-block no-prompt">lsblk → ساختار Storage
df    → فضای Filesystem
du    → مصرف Files و Directories</div></div>

<h2><code>df</code> در مقابل <code>lsblk</code></h2>

<p>این دو را هم اشتباه نکن.</p>

<h3><code>lsblk</code></h3>

<p>تمرکز روی:</p>

<div class="code-container"><span class="code-label">lsblk</span><div class="code-block no-prompt">Disk
Partition
Block Device
Mount Point</div></div>

<h3><code>df</code></h3>

<p>تمرکز روی:</p>

<div class="code-container"><span class="code-label">df</span><div class="code-block no-prompt">Filesystem
Used
Available
Use%</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">lsblk
  ↓
ساختار Storage

df
  ↓
وضعیت فضای Filesystem</div></div>

<h2><code>iostat</code></h2>

<h3>Capacity با Performance فرق دارد</h3>

<p>ممکن است یک Disk:</p>

<div class="code-container"><span class="code-label">فضا</span><div class="code-block no-prompt">20 GB total
5 GB free</div></div>

<p>فضای آزاد داشته باشد، اما بسیار کند باشد.</p>

<p>در این حالت مشکل لزوماً کمبود فضا نیست.</p>

<p>ممکن است مشکل:</p>

<div class="code-container"><span class="code-label">مشکل</span><div class="code-block no-prompt">I/O Performance</div></div>

<p>باشد.</p>

<p>برای بررسی عملکرد I/O می‌توان از:</p>

<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">iostat</div></div>

<p>استفاده کرد.</p>

<h3><code>iostat</code></h3>

<p><code>iostat</code> برای بررسی فعالیت و عملکرد I/O سیستم استفاده می‌شود.</p>

<p>مثلاً اطلاعات مرتبط با:</p>

<div class="code-container"><span class="code-label">معیارها</span><div class="code-block no-prompt">Read
Write
I/O</div></div>

<p>را بررسی می‌کند.</p>

<p>در این جلسه کافی است تفاوت زیر را کاملاً بفهمی:</p>

<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">df / du
   ↓
Storage Capacity

iostat
   ↓
Storage I/O Performance</div></div>

<h3><code>iostat -x</code></h3>

<p>برای اطلاعات گسترده‌تر:</p>

<div class="code-container"><span class="code-label">جزئیات</span><div class="code-block">iostat -x</div></div>

<p>استفاده می‌شود.</p>

<p>این دستور برای Troubleshooting مشکلات I/O مفید است.</p>

<p>در سیستم‌هایی که <code>iostat</code> در دسترس نیست، معمولاً این فرمان همراه بسته <code>sysstat</code> ارائه می‌شود.</p>

<h2>ابزارهای جلسه در یک نگاه</h2>

<div class="table-wrap">
<table>
<thead><tr><th>فرمان</th><th>سؤال اصلی</th></tr></thead>
<tbody>
<tr><td><code>lsblk</code></td><td>چه Disk و Partitionهایی دارم؟</td></tr>
<tr><td><code>mount</code></td><td>چه چیزی Mount شده یا چگونه Mount کنم؟</td></tr>
<tr><td><code>df</code></td><td>Filesystem چقدر فضا دارد؟</td></tr>
<tr><td><code>df -h</code></td><td>فضای Filesystem را خوانا ببینم؟</td></tr>
<tr><td><code>du</code></td><td>Files و Directoryها چقدر فضا مصرف کرده‌اند؟</td></tr>
<tr><td><code>du -h</code></td><td>مصرف را خوانا ببینم؟</td></tr>
<tr><td><code>du -sh</code></td><td>مجموع مصرف یک Directory چقدر است؟</td></tr>
<tr><td><code>iostat</code></td><td>وضعیت I/O چگونه است؟</td></tr>
<tr><td><code>iostat -x</code></td><td>جزئیات بیشتری از I/O چیست؟</td></tr>
</tbody>
</table>
</div>

<h2>ارتباط جلسه با جلسات قبلی</h2>

<p>در جلسات قبلی ساختار Storage را یاد گرفتیم:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Disk
 ↓
Partition
 ↓
LVM / RAID
 ↓
Filesystem
 ↓
Mount
 ↓
Directory Tree
 ↓
Files</div></div>

<p>حالا در این جلسه یاد می‌گیریم این ساختار را <strong>بررسی و Troubleshoot</strong> کنیم:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block no-prompt">lsblk
 ↓
Disk / Partition / Mount</div></div>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block no-prompt">df -h
 ↓
Filesystem Usage</div></div>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block no-prompt">du -sh
 ↓
File / Directory Usage</div></div>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block no-prompt">iostat
 ↓
I/O Performance</div></div>

<div class="summary-box">
    <h3>⭐ نکات طلایی LPIC-1</h3>

    <h4>نکته ۱</h4>
    <p>ریشه Directory Tree لینوکس:</p>
    <div class="code-container"><span class="code-label">ریشه</span><div class="code-block no-prompt">/</div></div>

    <h4>نکته ۲</h4>
    <p>Linux از یک درخت فایل واحد استفاده می‌کند، نه Drive Letterهایی مانند <code>C:</code> و <code>D:</code>.</p>

    <h4>نکته ۳</h4>
    <p><code>df</code> برای بررسی <strong>Filesystem Space</strong> است.</p>
    <div class="code-container"><span class="code-label">df</span><div class="code-block">df -h</div></div>

    <h4>نکته ۴</h4>
    <p><code>du</code> برای بررسی <strong>File/Directory Usage</strong> است.</p>
    <div class="code-container"><span class="code-label">du</span><div class="code-block">du -sh /home</div></div>

    <h4>نکته ۵</h4>
    <p><code>-h</code> یعنی:</p>
    <div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">Human-readable</div></div>

    <h4>نکته ۶</h4>
    <p><code>-s</code> در <code>du</code> یعنی:</p>
    <div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">Summary</div></div>

    <h4>نکته ۷</h4>
    <p>برای پیدا کردن عامل پر شدن Root:</p>
    <div class="code-container"><span class="code-label">پیدا کردن</span><div class="code-block">sudo du -sh /*</div></div>

    <h4>نکته ۸</h4>
    <p>برای بررسی ساختار Disk و Partition:</p>
    <div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lsblk</div></div>

    <h4>نکته ۹</h4>
    <p>Mountهای دائمی معمولاً در:</p>
    <div class="code-container"><span class="code-label">fstab</span><div class="code-block no-prompt">/etc/fstab</div></div>
    <p>تعریف می‌شوند.</p>

    <h4>نکته ۱۰</h4>
    <p><code>iostat</code> بیشتر برای بررسی <strong>I/O Performance</strong> است، نه مقدار فضای آزاد.</p>
</div>

<h2>چیت‌شیت جلسه</h2>

<div class="code-container"><span class="code-label">چیت‌شیت</span><div class="code-block no-prompt">┌──────────────────────────────────────┐
│         Disk Space Troubleshooting   │
└──────────────────────────────────────┘

df -h
  ↓
Filesystem چقدر پر است؟
  ↓
du -sh /*
  ↓
کدام Directory بزرگ است؟
  ↓
du -sh /var/*
  ↓
کدام Subdirectory بزرگ است؟
  ↓
رسیدن به عامل اصلی</div></div>

<p>و برای تشخیص نوع مشکل:</p>

<div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">lsblk
 ↓
Storage Structure

df
 ↓
Filesystem Capacity

du
 ↓
File / Directory Usage

iostat
 ↓
I/O Performance</div></div>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ تست ۱: کدام دستور میزان فضای استفاده‌شده و آزاد Filesystemها را نمایش می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>du</code></button>
    <button onclick="selectOption(this)">ب) <code>df</code></button>
    <button onclick="selectOption(this)">ج) <code>lsblk</code></button>
    <button onclick="selectOption(this)">د) <code>mount</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب — <code>df</code></strong><br><code>df</code> فضای Filesystem را نمایش می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: برای نمایش خواناتر خروجی <code>df</code> کدام گزینه استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>df -s</code></button>
    <button onclick="selectOption(this)">ب) <code>df -h</code></button>
    <button onclick="selectOption(this)">ج) <code>df -x</code></button>
    <button onclick="selectOption(this)">د) <code>df -r</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب — <code>df -h</code></strong><br><code>-h</code> مخفف Human-readable است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: کدام دستور برای بررسی میزان فضای مصرف‌شده توسط <code>/home</code> مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>du -sh /home</code></button>
    <button onclick="selectOption(this)">ب) <code>df /home</code></button>
    <button onclick="selectOption(this)">ج) <code>lsblk /home</code></button>
    <button onclick="selectOption(this)">د) <code>iostat /home</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: الف — <code>du -sh /home</code></strong><br><code>du -sh</code> مجموع مصرف یک Directory را نشان می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: گزینه <code>-s</code> در:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">du -sh /home</div></div>
<p>چه مفهومی دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Sort</button>
    <button onclick="selectOption(this)">ب) Summary</button>
    <button onclick="selectOption(this)">ج) System</button>
    <button onclick="selectOption(this)">د) Secure</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب — Summary</strong><br><code>-s</code> یعنی فقط خلاصه (Summary) را نمایش بده.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: کاربر با خطای:</p>
<div class="code-container"><span class="code-label">خطا</span><div class="code-block no-prompt">No space left on device</div></div>
<p>مواجه شده است. اولین دستور مناسب برای بررسی وضعیت Filesystem چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>du -sh /*</code></button>
    <button onclick="selectOption(this)">ب) <code>df -h</code></button>
    <button onclick="selectOption(this)">ج) <code>lsblk</code></button>
    <button onclick="selectOption(this)">د) <code>iostat</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب — <code>df -h</code></strong><br>اولین قدم در Troubleshooting Disk Full، بررسی فضای Filesystem با <code>df -h</code> است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۶: بعد از اجرای:</p>
<div class="code-container"><span class="code-label">df -h</span><div class="code-block">df -h</div></div>
<p>مشخص شده <code>/</code> برابر 95٪ پر است. برای پیدا کردن Directoryهای حجیم چه دستوری مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>du -sh /*</code></button>
    <button onclick="selectOption(this)">ب) <code>lsblk</code></button>
    <button onclick="selectOption(this)">ج) <code>iostat</code></button>
    <button onclick="selectOption(this)">د) <code>mount</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: الف — <code>du -sh /*</code></strong><br><code>du -sh /*</code> مصرف Directoryهای اصلی زیر <code>/</code> را نشان می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۷: کدام دستور ساختار Diskها و Partitionها را به‌صورت درختی نمایش می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>df</code></button>
    <button onclick="selectOption(this)">ب) <code>du</code></button>
    <button onclick="selectOption(this)">ج) <code>lsblk</code></button>
    <button onclick="selectOption(this)">د) <code>iostat</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج — <code>lsblk</code></strong><br><code>lsblk</code> ساختار درختی Block Deviceها را نشان می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۸: کدام فایل برای تعریف Mountهای دائمی استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>/etc/hosts</code></button>
    <button onclick="selectOption(this)">ب) <code>/etc/passwd</code></button>
    <button onclick="selectOption(this)">ج) <code>/etc/fstab</code></button>
    <button onclick="selectOption(this)">د) <code>/etc/profile</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج — <code>/etc/fstab</code></strong><br><code>/etc/fstab</code> برای تعریف Mountهای دائمی استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۹: کدام ابزار بیشتر برای بررسی Performance مربوط به Disk I/O استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>df</code></button>
    <button onclick="selectOption(this)">ب) <code>du</code></button>
    <button onclick="selectOption(this)">ج) <code>iostat</code></button>
    <button onclick="selectOption(this)">د) <code>lsblk</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج — <code>iostat</code></strong><br><code>iostat</code> برای بررسی عملکرد I/O دیسک استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۱۰ — سناریویی: خروجی زیر را داریم:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Filesystem      Size  Used Avail Use% Mounted on
/dev/sda2        20G   20G     0  100% /</div></div>
<p>مدیر سیستم می‌خواهد بفهمد کدام Directory باعث پر شدن Filesystem شده است. کدام دستور انتخاب مناسب‌تری برای مرحله بعد است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>du -sh /*</code></button>
    <button onclick="selectOption(this)">ب) <code>lsblk</code></button>
    <button onclick="selectOption(this)">ج) <code>iostat</code></button>
    <button onclick="selectOption(this)">د) <code>mount</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: الف — <code>du -sh /*</code></strong><br>بعد از تشخیص Filesystem پر، باید Directory حجیم را با <code>du -sh /*</code> پیدا کرد.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>جمع‌بندی نهایی</strong><br>
<p>اگر بخواهیم کل جلسه ۱۰ را در چند خط خلاصه کنیم:</p>

<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Filesystem Full?
       │
       ▼
    df -h
       │
       ▼
کدام Filesystem؟
       │
       ▼
   du -sh /*
       │
       ▼
کدام Directory؟
       │
       ▼
 du -sh /directory/*
       │
       ▼
پیدا کردن عامل مصرف فضا</div></div>

<p>و تفاوت اصلی ابزارها:</p>

<div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">┌──────────┬──────────────────────────────┐
│ lsblk    │ ساختار Disk و Partition      │
├──────────┼──────────────────────────────┤
│ df       │ فضای Filesystem              │
├──────────┼──────────────────────────────┤
│ du       │ مصرف Files و Directories     │
├──────────┼──────────────────────────────┤
│ iostat   │ عملکرد I/O                   │
└──────────┴──────────────────────────────┘</div></div>

<h3>سه دستور مهمی که باید از این جلسه کاملاً مسلط باشی:</h3>

<div class="code-container"><span class="code-label">دستور ۱</span><div class="code-block">df -h</div></div>
<p><strong>Filesystem چقدر فضا دارد؟</strong></p>

<div class="code-container"><span class="code-label">دستور ۲</span><div class="code-block">du -sh /path</div></div>
<p><strong>این Directory چقدر فضا مصرف کرده؟</strong></p>

<div class="code-container"><span class="code-label">دستور ۳</span><div class="code-block">sudo du -sh /*</div></div>
<p><strong>کدام Directory اصلی باعث مصرف فضا شده؟</strong></p>

<div class="box important"><i class="fas fa-star"></i><div><strong>مهم‌ترین نکته امتحانی جلسه</strong><br>
<code>df</code> از دید <strong>Filesystem</strong> به فضای دیسک نگاه می‌کند، در حالی که <code>du</code> از دید <strong>Files و Directories</strong> به مصرف فضا نگاه می‌کند.</div></div>
</div></div>
