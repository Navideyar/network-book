
<div class="section-header">
    <div class="section-badge">۳</div>
    <div>
        <h1>Disk Concepts — دیسک، Partition، Filesystem و Mount</h1>
        <div class="meta">سخت‌افزار، دیسک و سیستم فایل · بخش ۴ از ۱۰</div>
    </div>
</div>

<p>در سه جلسه قبل، از <strong>Hardware</strong> و <strong>Kernel</strong> و <strong>Kernel Module</strong> عبور کردیم.</p>

<p>حالا می‌خواهیم یکی از مهم‌ترین بخش‌های کار با Linux را یاد بگیریم:</p>

<blockquote><strong>Linux چگونه با Disk و Storage کار می‌کند؟</strong></blockquote>

<p>طبق درسنامه، در این جلسه هنوز وارد کار عملی <code>fdisk</code> نمی‌شویم؛ اول باید ساختار ذهنی درستی از Disk، Partition، Filesystem و Mount داشته باشیم.</p>

<h2>اول از همه: Disk چیست؟</h2>

<p>وقتی می‌گوییم:</p>

<div class="code-container"><span class="code-label">Disk</span><div class="code-block no-prompt">Disk</div></div>

<p>منظورمان یک وسیله‌ی ذخیره‌سازی است.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">انواع</span><div class="code-block no-prompt">HDD
SSD</div></div>

<p>هر دو می‌توانند به عنوان Disk در سیستم استفاده شوند.</p>

<p>فرض کن یک SSD با ظرفیت 500GB به سیستم وصل کرده‌ای:</p>

<div class="code-container"><span class="code-label">دیسک فیزیکی</span><div class="code-block no-prompt">Physical Disk
     ↓
   500 GB</div></div>

<p>اما آیا همین الان می‌توانی داخل آن فایل ایجاد کنی؟</p>

<p><strong>نه.</strong></p>

<p>چون هنوز باید مشخص کنیم فضای Disk چگونه سازمان‌دهی شود.</p>

<p>در یک سناریوی معمول، با این لایه‌ها روبه‌رو می‌شویم:</p>

<div class="code-container"><span class="code-label">لایه‌ها</span><div class="code-block no-prompt">Physical Disk
      ↓
   Partition
      ↓
  Filesystem
      ↓
    Mount
      ↓
Files & Directories</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ این زنجیره یکی از مهم‌ترین چیزهای کل جلسه است.</strong></div></div>

<h2>Disk در Linux کجا دیده می‌شود؟</h2>

<p>Linux سخت‌افزارها را از طریق Device Fileها در مسیر:</p>

<div class="code-container"><span class="code-label">/dev</span><div class="code-block no-prompt">/dev</div></div>

<p>در اختیار سیستم قرار می‌دهد.</p>

<p>بنابراین ممکن است Diskها را به شکل زیر ببینی:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">/dev/sda
/dev/sdb
/dev/sdc</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">/dev/sda
   ↓
Disk اول

/dev/sdb
   ↓
Disk دوم</div></div>

<h2><code>sda</code> یعنی چه؟</h2>

<p>به این نام دقت کن:</p>

<div class="code-container"><span class="code-label">نام</span><div class="code-block no-prompt">/dev/sda</div></div>

<p>قسمت:</p>

<div class="code-container"><span class="code-label">sd</span><div class="code-block no-prompt">sd</div></div>

<p>به خانواده نام‌گذاری دستگاه‌های Storage اشاره می‌کند و حرف آخر معمولاً Diskها را از یکدیگر متمایز می‌کند.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">ترتیب</span><div class="code-block no-prompt">sda → Disk اول
sdb → Disk دوم
sdc → Disk سوم</div></div>

<p>پس اگر سه Disk داشته باشیم، ممکن است:</p>

<div class="code-container"><span class="code-label">سه دیسک</span><div class="code-block no-prompt">/dev/sda
/dev/sdb
/dev/sdc</div></div>

<p>را ببینیم.</p>

<h2>Interfaceهای Disk</h2>

<p>Diskها از طریق Interfaceهای مختلفی به سیستم متصل می‌شوند.</p>

<p>در این مبحث سه مورد را بشناس:</p>

<div class="code-container"><span class="code-label">رابط‌ها</span><div class="code-block no-prompt">PATA
SATA
SCSI</div></div>

<h3>PATA</h3>

<p>PATA یک Interface قدیمی‌تر است.</p>

<p>ویژگی کلی:</p>

<div class="code-container"><span class="code-label">PATA</span><div class="code-block no-prompt">PATA
 ↓
Parallel
 ↓
قدیمی‌تر
 ↓
کابل پهن</div></div>

<p>امروزه بیشتر از نظر تاریخی با آن مواجه می‌شویم.</p>

<h3>SATA</h3>

<p>SATA مخفف:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">Serial ATA</div></div>

<p>است.</p>

<p>در مقایسه با PATA، انتقال داده به صورت Serial انجام می‌شود.</p>

<p>برای حفظ کردن:</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">PATA → Parallel → قدیمی

SATA → Serial → رایج</div></div>

<h3>SCSI</h3>

<p>SCSI هم یکی از استانداردهای مهم Storage است که به‌خصوص در محیط‌های Server اهمیت دارد.</p>

<p>برای این جلسه همین مقدار کافی است:</p>

<div class="code-container"><span class="code-label">SCSI</span><div class="code-block no-prompt">SCSI
 ↓
Storage / Server</div></div>

<h2>Partition چیست؟</h2>

<p>حالا به یکی از مهم‌ترین مفاهیم می‌رسیم.</p>

<p>فرض کن یک Disk داریم:</p>

<div class="code-container"><span class="code-label">دیسک</span><div class="code-block no-prompt">/dev/sda</div></div>

<p>با ظرفیت:</p>

<div class="code-container"><span class="code-label">ظرفیت</span><div class="code-block no-prompt">500 GB</div></div>

<p>می‌توانیم این Disk را به قسمت‌های منطقی تقسیم کنیم:</p>

<div class="code-container"><span class="code-label">تقسیم</span><div class="code-block no-prompt">/dev/sda
│
├── /dev/sda1 → 100 GB
├── /dev/sda2 → 200 GB
└── /dev/sda3 → 200 GB</div></div>

<p>هر کدام از این قسمت‌ها یک:</p>

<div class="code-container"><span class="code-label">Partition</span><div class="code-block no-prompt">Partition</div></div>

<p>هستند.</p>

<p>پس:</p>

<blockquote><strong>Partition یعنی تقسیم کردن فضای یک Disk به بخش‌های منطقی.</strong></blockquote>

<h2>نام‌گذاری Partitionها</h2>

<p>به این دو دقت کن:</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">/dev/sda
/dev/sda1</div></div>

<p>اولی:</p>

<div class="code-container"><span class="code-label">دیسک</span><div class="code-block no-prompt">/dev/sda
↓
Disk</div></div>

<p>دومی:</p>

<div class="code-container"><span class="code-label">پارتیشن</span><div class="code-block no-prompt">/dev/sda1
↓
Partition اول</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/dev/sda
│
├── /dev/sda1
├── /dev/sda2
└── /dev/sda3</div></div>

<p>یعنی Disk <code>sda</code> سه Partition دارد.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ پس:</strong><br>
<code>/dev/sda  → Disk</code><br>
<code>/dev/sda1 → Partition 1</code><br>
<code>/dev/sda2 → Partition 2</code><br>
<code>/dev/sda3 → Partition 3</code><br>
این نام‌گذاری را در جلسه بعد هنگام کار با <code>fdisk</code> بسیار زیاد خواهی دید.</div></div>

<h2>چرا Disk را Partition می‌کنیم؟</h2>

<p>فرض کن تمام فضای Disk یک فضای واحد باشد:</p>

<div class="code-container"><span class="code-label">بدون Partition</span><div class="code-block no-prompt">Disk
 ↓
Everything</div></div>

<p>می‌توانیم با Partition کردن، بخش‌های مختلف را از هم جدا کنیم.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">با Partition</span><div class="code-block no-prompt">Disk
│
├── System
│
└── Data</div></div>

<p>این جداسازی می‌تواند مدیریت فضا را راحت‌تر کند.</p>

<p>پس یکی از اهداف Partitioning:</p>

<blockquote><strong>جدا کردن بخش‌های مختلف داده و فضای سیستم است.</strong></blockquote>

<h2>Partition Table چیست؟</h2>

<p>حالا یک سؤال مهم:</p>

<p>Linux از کجا می‌فهمد Partitionهای یک Disk کجا هستند؟</p>

<p>اطلاعات مربوط به ساختار Partitionهای Disk در چیزی به نام:</p>

<div class="code-container"><span class="code-label">Partition Table</span><div class="code-block no-prompt">Partition Table</div></div>

<p>نگهداری می‌شود.</p>

<p>دو نوع بسیار مهم:</p>

<div class="code-container"><span class="code-label">انواع</span><div class="code-block no-prompt">MBR
GPT</div></div>

<p>هستند.</p>

<p>این قسمت برای LPIC-1 <strong>خیلی مهم</strong> است.</p>

<h2>MBR چیست؟</h2>

<p>MBR مخفف:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">Master Boot Record</div></div>

<p>است.</p>

<p>یک روش قدیمی‌تر برای Partitioning است.</p>

<p>یکی از محدودیت‌های معروف MBR:</p>

<blockquote>حداکثر <strong>۴ Primary Partition</strong>.</blockquote>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">MBR</span><div class="code-block no-prompt">Disk
│
├── Primary 1
├── Primary 2
├── Primary 3
└── Primary 4</div></div>

<p>اما Linux و سیستم‌های قدیمی برای حل این محدودیت راهکاری داشتند.</p>

<h2>Extended و Logical Partition</h2>

<p>یکی از Primary Partitionها می‌توانست:</p>

<div class="code-container"><span class="code-label">Extended</span><div class="code-block no-prompt">Extended Partition</div></div>

<p>باشد.</p>

<p>بعد داخل آن می‌توان Partitionهای منطقی ایجاد کرد:</p>

<div class="code-container"><span class="code-label">Logical</span><div class="code-block no-prompt">Logical Partition</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Disk
│
├── Primary
├── Primary
├── Primary
└── Extended
       │
       ├── Logical
       ├── Logical
       └── Logical</div></div>

<p>بنابراین:</p>

<div class="code-container"><span class="code-label">انواع</span><div class="code-block no-prompt">Primary
Extended
Logical</div></div>

<p>را بیشتر در ساختار <strong>MBR</strong> می‌بینی.</p>

<h2>شماره‌گذاری در MBR</h2>

<p>در مدل سنتی MBR معمولاً:</p>

<div class="code-container"><span class="code-label">شماره‌گذاری</span><div class="code-block no-prompt">/dev/sda1
/dev/sda2
/dev/sda3
/dev/sda4</div></div>

<p>برای چهار Partition ابتدایی استفاده می‌شوند.</p>

<p>Partitionهای Logical معمولاً از شماره‌های بالاتر شروع می‌شوند:</p>

<div class="code-container"><span class="code-label">Logical</span><div class="code-block no-prompt">/dev/sda5
/dev/sda6
/dev/sda7</div></div>

<p>پس یک تصویر ذهنی خوب:</p>

<div class="code-container"><span class="code-label">شناسایی</span><div class="code-block no-prompt">sda1 → Primary
sda2 → Primary
sda3 → Primary
sda4 → Primary / Extended

sda5 → Logical
sda6 → Logical
...</div></div>

<p>این همان مدل سنتی‌ای است که برای LPIC-1 باید بشناسی.</p>

<h2>GPT چیست؟</h2>

<p>GPT مخفف:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">GUID Partition Table</div></div>

<p>است.</p>

<p>GPT روش جدیدتر Partitioning است و برای برطرف کردن بسیاری از محدودیت‌های MBR طراحی شده است.</p>

<p>به صورت آموزشی معمولاً این دو را کنار هم می‌بینیم:</p>

<div class="code-container"><span class="code-label">جفت‌ها</span><div class="code-block no-prompt">BIOS  → MBR
UEFI  → GPT</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اما این را به عنوان یک قانون مطلق حفظ نکن.</strong><br>این فقط یک <strong>جفت آموزشی رایج</strong> است؛ از نظر فنی UEFI الزاماً به GPT محدود نیست.</div></div>

<h2>MBR در مقابل GPT</h2>

<p>این جدول را خوب یاد بگیر:</p>

<div class="table-wrap">
<table>
<thead><tr><th>ویژگی</th><th>MBR</th><th>GPT</th></tr></thead>
<tbody>
<tr><td>نسل</td><td>قدیمی‌تر</td><td>جدیدتر</td></tr>
<tr><td>محدودیت Primary</td><td>حداکثر ۴</td><td>محدودیت مشابه ندارد</td></tr>
<tr><td>Extended</td><td>دارد</td><td>ندارد</td></tr>
<tr><td>Logical</td><td>دارد</td><td>ندارد</td></tr>
<tr><td>کاربرد امروزی</td><td>سیستم‌های قدیمی</td><td>سیستم‌های جدید</td></tr>
</tbody>
</table>
</div>

<p>در Linux و ابزارهای رایج، GPT معمولاً با <strong>۱۲۸ Partition</strong> به صورت پیش‌فرض دیده می‌شود.</p>

<h3>نکته امتحانی</h3>

<div class="code-container"><span class="code-label">MBR</span><div class="code-block no-prompt">MBR
 ↓
4 Primary
 ↓
Extended / Logical</div></div>

<p>در مقابل:</p>

<div class="code-container"><span class="code-label">GPT</span><div class="code-block no-prompt">GPT
 ↓
Many Partitions
 ↓
No Extended Partition</div></div>

<h2>یک Partition به تنهایی کافی نیست</h2>

<p>فرض کن داریم:</p>

<div class="code-container"><span class="code-label">Partition</span><div class="code-block no-prompt">/dev/sda1</div></div>

<p>آیا می‌توانی همین الان فایل ایجاد کنی؟</p>

<div class="code-container"><span class="code-label">فایل‌ها</span><div class="code-block no-prompt">file.txt
photo.jpg
database.db</div></div>

<p><strong>نه.</strong></p>

<p>چون:</p>

<blockquote>Partition فقط یک فضای تقسیم‌شده از Disk است.</blockquote>

<p>برای مدیریت فایل‌ها به چیزی به نام:</p>

<div class="code-container"><span class="code-label">Filesystem</span><div class="code-block no-prompt">Filesystem</div></div>

<p>نیاز داریم.</p>

<h2>Filesystem چیست؟</h2>

<p>Filesystem ساختاری است که مشخص می‌کند فایل‌ها و Directoryها چگونه روی Storage ذخیره و مدیریت شوند.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">ext4
XFS</div></div>

<p>دو Filesystem مهمی هستند که در Linux با آنها مواجه می‌شوی.</p>

<p>تصویر ذهنی:</p>

<div class="code-container"><span class="code-label">لایه</span><div class="code-block no-prompt">Partition
    ↓
Filesystem
    ↓
Files & Directories</div></div>

<h2>مثال Partition + Filesystem</h2>

<p>فرض کن:</p>

<div class="code-container"><span class="code-label">Partition</span><div class="code-block no-prompt">/dev/sda1</div></div>

<p>یک Partition است.</p>

<p>حالا روی آن:</p>

<div class="code-container"><span class="code-label">Filesystem</span><div class="code-block no-prompt">ext4</div></div>

<p>می‌سازیم.</p>

<p>نتیجه:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/dev/sda1
     ↓
    ext4
     ↓
Files & Directories</div></div>

<p>حالا این فضا از نظر Filesystem آماده استفاده است.</p>

<h2>ساخت Filesystem با <code>mkfs</code></h2>

<p>برای ساخت Filesystem می‌توان از ابزارهای <code>mkfs</code> استفاده کرد.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo mkfs.ext4 /dev/sda1</div></div>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">/dev/sda1
     ↓
mkfs.ext4
     ↓
ext4 Filesystem</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ هشدار مهم:</strong><br>اجرای <code>mkfs</code> روی یک Partition موجود می‌تواند اطلاعات آن را از بین ببرد. پس روی Disk واقعی بدون اطمینان اجرا نمی‌کنیم.</div></div>

<h2>حالا Mount چیست؟</h2>

<p>فرض کن Filesystem داریم:</p>

<div class="code-container"><span class="code-label">Filesystem</span><div class="code-block no-prompt">/dev/sdb1
     ↓
    ext4</div></div>

<p>یک سؤال:</p>

<blockquote>Linux چطور این Filesystem را داخل ساختار Directoryهای خودش قرار دهد؟</blockquote>

<p>اینجا مفهوم:</p>

<div class="code-container"><span class="code-label">Mount</span><div class="code-block no-prompt">Mount</div></div>

<p>وارد می‌شود.</p>

<p>مثلاً می‌توانیم آن را روی:</p>

<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/data</div></div>

<p>Mount کنیم:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">/dev/sdb1
    ↓
   ext4
    ↓
  /data
    ↓
Files</div></div>

<h2>Mount Point چیست؟</h2>

<p>در مثال بالا:</p>

<div class="code-container"><span class="code-label">Mount Point</span><div class="code-block no-prompt">/data</div></div>

<p>یک:</p>

<div class="code-container"><span class="code-label">Mount Point</span><div class="code-block no-prompt">Mount Point</div></div>

<p>است.</p>

<p>Mount Point در واقع یک Directory است که Filesystem روی آن متصل می‌شود.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/
├── etc
├── home
├── var
├── usr
└── data   ← Mount Point</div></div>

<p>پس:</p>

<blockquote><strong>Mount Point = محلی در Directory Tree که Filesystem روی آن Mount می‌شود.</strong></blockquote>

<h2>دستور <code>mount</code></h2>

<p>برای Mount کردن می‌توانیم بنویسیم:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo mount /dev/sdb1 /data</div></div>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">/dev/sdb1
    ↓
Filesystem
    ↓
/data</div></div>

<p>بعد:</p>

<div class="code-container"><span class="code-label">دسترسی</span><div class="code-block">cd /data</div></div>

<p>وارد فضای آن Filesystem می‌شوی.</p>

<h2>مفهوم واقعی Mount</h2>

<p>این تعریف را خوب یاد بگیر:</p>

<blockquote><strong>Mount کردن یعنی متصل کردن یک Filesystem به درخت Directoryهای Linux.</strong></blockquote>

<p>Linux برخلاف Windows، یک درخت Directory واحد دارد که ریشه آن:</p>

<div class="code-container"><span class="code-label">ریشه</span><div class="code-block no-prompt">/</div></div>

<p>است.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">درخت</span><div class="code-block no-prompt">/
├── home
├── var
├── usr
├── data
└── backup</div></div>

<p>می‌توانیم Filesystemهای مختلف را در قسمت‌های مختلف این درخت Mount کنیم.</p>

<h2>تفاوت مهم: Partition، Filesystem، Mount Point</h2>

<p>این سه را <strong>هرگز با هم قاطی نکن.</strong></p>

<h3>Partition</h3>
<p>بخشی از Disk:</p>
<div class="code-container"><span class="code-label">Partition</span><div class="code-block no-prompt">/dev/sdb1</div></div>

<h3>Filesystem</h3>
<p>ساختار مدیریت فایل:</p>
<div class="code-container"><span class="code-label">Filesystem</span><div class="code-block no-prompt">ext4</div></div>

<h3>Mount Point</h3>
<p>محلی که Filesystem به Directory Tree متصل می‌شود:</p>
<div class="code-container"><span class="code-label">Mount Point</span><div class="code-block no-prompt">/data</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">زنجیره کامل</span><div class="code-block no-prompt">/dev/sdb1
     ↓
 Partition
     ↓
    ext4
     ↓
 Filesystem
     ↓
   /data
     ↓
Mount Point</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ این یکی از مهم‌ترین قسمت‌های جلسه است.</strong></div></div>

<h2>آیا هر Disk حتماً Partition دارد؟</h2>

<p><strong>نه.</strong></p>

<p>از نظر فنی می‌توان در بعضی سناریوها مستقیماً روی یک Block Device Filesystem ایجاد کرد.</p>

<p>اما برای مدل اصلی LPIC-1 فعلاً این ساختار را در ذهن داشته باش:</p>

<div class="code-container"><span class="code-label">مدل اصلی</span><div class="code-block no-prompt">Disk
 ↓
Partition
 ↓
Filesystem
 ↓
Mount</div></div>

<p>بعداً وقتی وارد LVM و RAID شویم، می‌بینی که این مسیر همیشه دقیقاً همین نیست.</p>

<h2><code>/</code> در Linux</h2>

<p>همه Directoryها در Linux در نهایت زیر:</p>

<div class="code-container"><span class="code-label">ریشه</span><div class="code-block no-prompt">/</div></div>

<p>قرار دارند.</p>

<p>به آن:</p>

<div class="code-container"><span class="code-label">Root Directory</span><div class="code-block no-prompt">Root Directory</div></div>

<p>می‌گوییم.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/
├── boot
├── dev
├── etc
├── home
├── usr
├── var
└── ...</div></div>

<p>این با مدل رایج Windows متفاوت است:</p>

<div class="code-container"><span class="code-label">ویندوز</span><div class="code-block no-prompt">C:
D:
E:</div></div>

<p>Linux یک Directory Tree واحد دارد.</p>

<h2>Mount دائمی و <code>/etc/fstab</code></h2>

<p>اگر با:</p>

<div class="code-container"><span class="code-label">mount</span><div class="code-block">mount</div></div>

<p>Filesystem را Mount کنی، این Mount معمولاً دستی است.</p>

<p>اما اگر بخواهی بعد از Reboot نیز Filesystem دوباره Mount شود، معمولاً از:</p>

<div class="code-container"><span class="code-label">fstab</span><div class="code-block no-prompt">/etc/fstab</div></div>

<p>استفاده می‌کنیم.</p>

<p>تصویر ذهنی:</p>

<div class="code-container"><span class="code-label">نقش fstab</span><div class="code-block no-prompt">/etc/fstab
     ↓
Persistent Mount Configuration
     ↓
Mount هنگام Boot</div></div>

<p>فعلاً همین مقدار برای جلسه کافی است؛ در اینجا وارد جزئیات <code>fstab</code> نمی‌شویم.</p>

<h2>یک مثال کامل</h2>

<p>حالا همه چیز را کنار هم قرار بده.</p>

<p>فرض کن Disk داریم:</p>

<div class="code-container"><span class="code-label">دیسک</span><div class="code-block no-prompt">/dev/sdb</div></div>

<p>ابتدا یک Partition داریم:</p>

<div class="code-container"><span class="code-label">Partition</span><div class="code-block no-prompt">/dev/sdb1</div></div>

<p>بعد روی آن Filesystem می‌سازیم:</p>

<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">sudo mkfs.ext4 /dev/sdb1</div></div>

<p>بعد Directory می‌سازیم:</p>

<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block">sudo mkdir /data</div></div>

<p>و در نهایت:</p>

<div class="code-container"><span class="code-label">Mount</span><div class="code-block">sudo mount /dev/sdb1 /data</div></div>

<p>نتیجه:</p>

<div class="code-container"><span class="code-label">نهایی</span><div class="code-block no-prompt">/dev/sdb
    ↓
/dev/sdb1
    ↓
   ext4
    ↓
  /data
    ↓
 Files</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ اگر این زنجیره را بفهمی، بخش بزرگی از پایه Storage در Linux را فهمیده‌ای.</strong></div></div>

<h2>حالا LVM کجای داستان قرار می‌گیرد؟</h2>

<p>فعلاً فقط <strong>اشاره‌ای</strong> داشته باشیم.</p>

<p>در حالت ساده:</p>

<div class="code-container"><span class="code-label">ساده</span><div class="code-block no-prompt">Disk
 ↓
Partition
 ↓
Filesystem
 ↓
Mount</div></div>

<p>اما LVM یک لایه منطقی اضافه می‌کند.</p>

<p>LVM یعنی:</p>

<div class="code-container"><span class="code-label">LVM</span><div class="code-block no-prompt">Logical Volume Manager</div></div>

<p>و سه مفهوم اصلی دارد:</p>

<div class="code-container"><span class="code-label">مفاهیم</span><div class="code-block no-prompt">PV
VG
LV</div></div>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">Physical Volume
Volume Group
Logical Volume</div></div>

<p>ساختار کلی:</p>

<div class="code-container"><span class="code-label">ساختار LVM</span><div class="code-block no-prompt">Disk / Partition
      ↓
     PV
      ↓
     VG
      ↓
     LV
      ↓
Filesystem
      ↓
Mount</div></div>

<p>در جلسات ۶ و ۷ دقیقاً می‌رویم سراغ این ساختار و پیاده‌سازی آن.</p>

<p>فعلاً فقط این را بدان:</p>

<blockquote><strong>LVM یک لایه مدیریت منطقی Storage است که بین فضای فیزیکی و Filesystem قرار می‌گیرد.</strong></blockquote>

<h2>RAID کجای داستان قرار می‌گیرد؟</h2>

<p>RAID هم یک چیز متفاوت است.</p>

<p>RAID برای ترکیب چند Disk با هدف‌هایی مثل:</p>

<div class="code-container"><span class="code-label">اهداف RAID</span><div class="code-block no-prompt">Performance
Redundancy
Fault Tolerance</div></div>

<p>استفاده می‌شود.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Disk 1 ─┐
Disk 2 ─┼──→ RAID
Disk 3 ─┤
Disk 4 ─┘</div></div>

<p>بعد می‌توانیم روی حاصل آن Filesystem داشته باشیم:</p>

<div class="code-container"><span class="code-label">RAID + Filesystem</span><div class="code-block no-prompt">Multiple Disks
      ↓
     RAID
      ↓
RAID Device
      ↓
Filesystem
      ↓
Mount</div></div>

<p>پس:</p>

<blockquote><strong>RAID ≠ Filesystem</strong></blockquote>

<p>و:</p>

<blockquote><strong>RAID جای Backup را نمی‌گیرد.</strong></blockquote>

<p>جزئیات RAID Levelها را در جلسات ۸ و ۹ یاد می‌گیریم.</p>

<h2>LVM و RAID را قاطی نکن</h2>

<p>این دو هدف متفاوتی دارند.</p>

<h3>LVM</h3>
<p>تمرکز روی:</p>
<div class="code-container"><span class="code-label">LVM</span><div class="code-block no-prompt">مدیریت انعطاف‌پذیر فضای Storage</div></div>
<p>ساختار:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">PV
 ↓
VG
 ↓
LV</div></div>

<h3>RAID</h3>
<p>تمرکز روی مواردی مثل:</p>
<div class="code-container"><span class="code-label">RAID</span><div class="code-block no-prompt">Performance
Redundancy
Fault Tolerance</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">LVM ≠ RAID</div></div>

<p>البته در معماری‌های واقعی ممکن است این تکنولوژی‌ها حتی با هم ترکیب شوند؛ اما فعلاً وارد آن نمی‌شویم.</p>

<div class="summary-box">
    <h3>🧠 نقشه ذهنی جلسه</h3>
    <p>حالا کل چیزی که تا اینجا یاد گرفتیم:</p>
    <div class="code-container"><span class="code-label">نقشه</span><div class="code-block no-prompt">                 Physical Storage
                       │
                       ↓
                      Disk
                       │
                       ↓
                   Partition
                       │
                       ↓
                  Filesystem
                       │
                       ↓
                     Mount
                       │
                       ↓
              Files & Directories</div></div>

    <p>و دو تکنولوژی‌ای که بعداً به این معماری اضافه می‌شوند:</p>
    <div class="code-container"><span class="code-label">LVM و RAID</span><div class="code-block no-prompt">              Storage
                 │
        ┌────────┴────────┐
        ↓                 ↓
       LVM               RAID
        │                 │
   PV → VG → LV       RAID Array
        │                 │
        └────────┬────────┘
                 ↓
            Filesystem
                 ↓
               Mount</div></div>
</div>

<h2>⭐ چیزهایی که باید تا اینجا بلد باشی</h2>

<p>اگر الان این موارد را می‌فهمی، مسیر را درست آمده‌ای:</p>

<div class="code-container"><span class="code-label">مرور</span><div class="code-block no-prompt">/dev/sda
   ↓
Disk

/dev/sda1
   ↓
Partition

MBR
 ↓
Primary / Extended / Logical

GPT
 ↓
Partitioning جدیدتر

Partition
 ↓
Filesystem
 ↓
Mount

/dev/sdb1
     ↓
    ext4
     ↓
   /data</div></div>

<p>و:</p>

<div class="code-container"><span class="code-label">LVM</span><div class="code-block no-prompt">LVM → PV → VG → LV</div></div>

<div class="code-container"><span class="code-label">RAID</span><div class="code-block no-prompt">RAID → ترکیب چند Disk برای اهدافی مثل
       Performance / Redundancy</div></div>

<h2>🧩 یک سؤال مفهومی برای خودت</h2>

<p>قبل از اینکه برویم سراغ ادامه جلسه، این را خودت جواب بده:</p>

<p>اگر داشته باشیم:</p>

<div class="code-container"><span class="code-label">سؤال</span><div class="code-block no-prompt">/dev/sdb1</div></div>

<p>و روی آن:</p>

<div class="code-container"><span class="code-label">سؤال</span><div class="code-block no-prompt">ext4</div></div>

<p>ساخته باشیم و بعد آن را روی:</p>

<div class="code-container"><span class="code-label">سؤال</span><div class="code-block no-prompt">/data</div></div>

<p>Mount کنیم، هرکدام از این سه دقیقاً چه هستند؟</p>

<p><strong><code>/dev/sdb1</code> — <code>ext4</code> — <code>/data</code></strong></p>

<p>اگر این سه را بدون نگاه کردن بتوانی توضیح بدهی، یعنی مهم‌ترین مفهوم جلسه را گرفته‌ای.</p>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ تست ۱: کدام گزینه ترتیب مفهومی صحیح برای استفاده معمول از یک Disk را نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Filesystem → Disk → Partition → Mount</button>
    <button onclick="selectOption(this)">ب) Disk → Partition → Filesystem → Mount</button>
    <button onclick="selectOption(this)">ج) Mount → Filesystem → Disk → Partition</button>
    <button onclick="selectOption(this)">د) Partition → Mount → Disk → Filesystem</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>ترتیب معمول: Disk → Partition → Filesystem → Mount</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: کدام گزینه یک Disk در Linux را به شکل معمول نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>/disk/sda</code></button>
    <button onclick="selectOption(this)">ب) <code>/dev/sda</code></button>
    <button onclick="selectOption(this)">ج) <code>/etc/sda</code></button>
    <button onclick="selectOption(this)">د) <code>/boot/sda</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>Deviceهای Linux معمولاً در <code>/dev</code> نمایش داده می‌شوند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: <code>/dev/sda1</code> معمولاً چه چیزی را نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Disk اول بدون Partition</button>
    <button onclick="selectOption(this)">ب) Partition اول روی Disk <code>sda</code></button>
    <button onclick="selectOption(this)">ج) Filesystem اول سیستم</button>
    <button onclick="selectOption(this)">د) اولین Mount Point</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>/dev/sda1</code> Partition اول روی Disk <code>sda</code> است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: حداکثر چند Primary Partition در ساختار سنتی MBR می‌توان داشت؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) ۲</button>
    <button onclick="selectOption(this)">ب) ۴</button>
    <button onclick="selectOption(this)">ج) ۸</button>
    <button onclick="selectOption(this)">د) ۱۲۸</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>یکی از محدودیت‌های اصلی MBR: حداکثر ۴ Primary Partition.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: کدام گزینه درباره GPT صحیح‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) حتماً باید Extended Partition داشته باشد.</button>
    <button onclick="selectOption(this)">ب) فقط با PATA کار می‌کند.</button>
    <button onclick="selectOption(this)">ج) در Linux معمولاً با ظرفیت ۱۲۸ Partition به صورت پیش‌فرض دیده می‌شود.</button>
    <button onclick="selectOption(this)">د) فقط برای BIOS طراحی شده است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>در محیط Linux و ابزارهای رایج، معمولاً ۱۲۸ Partition به عنوان مقدار پیش‌فرض رایج دیده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۶: وظیفه Filesystem چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) اجرای BIOS</button>
    <button onclick="selectOption(this)">ب) مدیریت ساختار ذخیره و دسترسی به فایل‌ها و Directoryها</button>
    <button onclick="selectOption(this)">ج) تقسیم CPU</button>
    <button onclick="selectOption(this)">د) مدیریت Boot Loader</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>Filesystem ساختاری برای سازمان‌دهی و مدیریت فایل‌ها روی Storage فراهم می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۷: در دستور زیر:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">mount /dev/sdb1 /data</div></div>
<p>کدام گزینه صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>/dev/sdb1</code> Mount Point و <code>/data</code> Disk است.</button>
    <button onclick="selectOption(this)">ب) <code>/dev/sdb1</code> Filesystem/Device مورد Mount و <code>/data</code> Mount Point است.</button>
    <button onclick="selectOption(this)">ج) <code>/data</code> Partition و <code>/dev/sdb1</code> Directory است.</button>
    <button onclick="selectOption(this)">د) هر دو Disk هستند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>/dev/sdb1</code> Device مورد Mount و <code>/data</code> Mount Point است.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>🧠 مرور ۳۰ ثانیه‌ای</strong><br>
<div class="code-container"><span class="code-label">مرور سریع</span><div class="code-block no-prompt">Physical Disk
     ↓
Partition
     ↓
Filesystem
     ↓
Mount
     ↓
Files

/dev/sda  → Disk
/dev/sda1 → Partition

MBR → 4 Primary → Extended / Logical
GPT → معمولاً 128 Partition در Linux

LVM:
PV → VG → LV → Filesystem → Mount

RAID:
0  → Speed
1  → Mirror
5  → 1 Disk Failure
6  → 2 Disk Failures
10 → RAID 1 + RAID 0</div></div>
<p><strong>جلسه ۴ تمام شد.</strong></p>
<p>جلسه بعد وارد <strong><code>fdisk</code> — پارتیشن‌بندی عملی دیسک</strong> می‌شویم؛ آنجا همین مفاهیم را روی یک Disk واقعی در Lab پیاده می‌کنیم و با <code>fdisk</code>، Partition Table، ایجاد/حذف Partition و بررسی نتیجه با <code>lsblk</code> کار خواهیم کرد.</p>
</div></div>
