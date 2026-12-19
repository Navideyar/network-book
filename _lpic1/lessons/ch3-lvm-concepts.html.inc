
<div class="section-header">
    <div class="section-badge">۳</div>
    <div>
        <h1>LVM — مفاهیم و ساختار</h1>
        <div class="meta">سخت‌افزار، دیسک و سیستم فایل · بخش ۶ از ۱۰</div>
    </div>
</div>

<p>در جلسه‌های قبل با Disk، Partition و Filesystem آشنا شدیم.</p>

<p>در حالت ساده می‌توانیم Storage را این‌طور تصور کنیم:</p>

<div class="code-container"><span class="code-label">ساختار ساده</span><div class="code-block no-prompt">Disk
 ↓
Partition
 ↓
Filesystem
 ↓
Mount</div></div>

<p>اما یک مشکل مهم وجود دارد.</p>

<p>فرض کن یک سرور داریم و فضای <code>/data</code> بعد از مدتی پر می‌شود.</p>

<p>اگر Storage را به شکل سنتی مدیریت کرده باشیم، ممکن است برای افزایش فضا مجبور شویم Partitionها را تغییر دهیم یا ساختار Storage را دوباره تنظیم کنیم.</p>

<p>اینجاست که <strong>LVM</strong> وارد می‌شود.</p>

<h2>LVM چیست؟</h2>

<p>LVM مخفف:</p>

<div class="code-container"><span class="code-label">LVM</span><div class="code-block no-prompt">Logical Volume Manager</div></div>

<p>است.</p>

<p>LVM یک لایه مدیریتی بین Storage فیزیکی و فضای منطقی سیستم ایجاد می‌کند.</p>

<p>به زبان ساده:</p>

<blockquote>LVM اجازه می‌دهد فضای Storage را به شکل انعطاف‌پذیرتری مدیریت کنیم.</blockquote>

<p>در حالت معمول:</p>

<div class="code-container"><span class="code-label">معمول</span><div class="code-block no-prompt">Disk
 ↓
Partition
 ↓
Filesystem
 ↓
Mount</div></div>

<p>اما در LVM:</p>

<div class="code-container"><span class="code-label">LVM</span><div class="code-block no-prompt">Disk / Partition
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

<p>سه مفهوم اصلی LVM:</p>

<div class="code-container"><span class="code-label">سه مفهوم</span><div class="code-block no-prompt">PV = Physical Volume

VG = Volume Group

LV = Logical Volume</div></div>

<p>این سه مفهوم، پایه اصلی LVM هستند.</p>

<h2>چرا LVM به وجود آمد؟</h2>

<p>فرض کن دو Disk داریم:</p>

<div class="code-container"><span class="code-label">دیسک‌ها</span><div class="code-block no-prompt">/dev/sdb = 100GB
/dev/sdc = 100GB</div></div>

<p>در حالت معمول هر Disk را جداگانه مدیریت می‌کنیم.</p>

<p>اما با LVM می‌توانیم فضای این Storageها را وارد یک Pool کنیم:</p>

<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block no-prompt">/dev/sdb ──┐
           ├── VG
/dev/sdc ──┘</div></div>

<p>در نتیجه می‌توانیم یک فضای منطقی بزرگ‌تر داشته باشیم:</p>

<div class="code-container"><span class="code-label">VG</span><div class="code-block no-prompt">VG = 200GB</div></div>

<p>و از آن چند Logical Volume بسازیم:</p>

<div class="code-container"><span class="code-label">تقسیم VG</span><div class="code-block no-prompt">VG = 200GB
│
├── LV1 = 50GB
├── LV2 = 100GB
└── Free = 50GB</div></div>

<p>بنابراین یکی از مهم‌ترین ویژگی‌های LVM:</p>

<blockquote><strong>مدیریت انعطاف‌پذیر فضای Storage</strong></blockquote>

<p>است.</p>

<h2>تصویر کلی LVM</h2>

<p>مهم‌ترین دیاگرام این جلسه:</p>

<div class="code-container"><span class="code-label">دیاگرام اصلی</span><div class="code-block no-prompt">Physical Storage
       ↓
      PV
       ↓
      VG
       ↓
      LV
       ↓
Filesystem
       ↓
Mount Point</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">نسخه ساده</span><div class="code-block no-prompt">Disk / Partition
       ↓
Physical Volume
       ↓
Volume Group
       ↓
Logical Volume
       ↓
Filesystem
       ↓
Mount</div></div>

<p>این زنجیره را باید کاملاً بلد باشی:</p>

<div class="code-container"><span class="code-label">فرمول طلایی</span><div class="code-block no-prompt">PV → VG → LV → Filesystem → Mount</div></div>

<h2>PV چیست؟</h2>

<h3>Physical Volume</h3>

<p>PV مخفف:</p>

<div class="code-container"><span class="code-label">PV</span><div class="code-block no-prompt">Physical Volume</div></div>

<p>است.</p>

<p>PV اولین لایه LVM است.</p>

<p>در واقع یک Disk یا Partition را برای استفاده توسط LVM به عنوان یک Physical Volume آماده می‌کنیم.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">/dev/sdb1</div></div>

<p>می‌تواند به عنوان PV استفاده شود.</p>

<p>پس:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">/dev/sdb1
      ↓
     PV</div></div>

<h2>آیا PV حتماً باید Partition باشد؟</h2>

<p>خیر.</p>

<p>در Linux می‌توان یک Disk کامل یا یک Partition را به عنوان PV استفاده کرد.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">کل دیسک</span><div class="code-block no-prompt">/dev/sdb</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">پارتیشن</span><div class="code-block no-prompt">/dev/sdb1</div></div>

<p>بنابراین:</p>

<div class="code-container"><span class="code-label">دو حالت</span><div class="code-block no-prompt">Disk
 ↓
PV</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">دو حالت</span><div class="code-block no-prompt">Partition
 ↓
PV</div></div>

<p>هر دو سناریو ممکن هستند.</p>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته مهم</strong><br>اگر از یک Partition برای LVM استفاده کنیم، نوع Partition را باید متناسب با LVM تنظیم کنیم. در ساختار سنتی MBR، نوع شناخته‌شده Linux LVM: <code>8e</code> است. در <code>fdisk</code> نیز می‌توان نوع Partition را با گزینه <code>t</code> تغییر داد. جزئیات Partition Type را در جلسه <code>fdisk</code> بررسی کرده‌ایم و در پیاده‌سازی LVM نیز دوباره با آن کار خواهیم کرد.</div></div>

<h2>VG چیست؟</h2>

<h3>Volume Group</h3>

<p>VG مخفف:</p>

<div class="code-container"><span class="code-label">VG</span><div class="code-block no-prompt">Volume Group</div></div>

<p>است.</p>

<p>اگر PVها را به عنوان منابع فیزیکی Storage در نظر بگیریم، VG یک <strong>Pool منطقی از فضای Storage</strong> است.</p>

<p>فرض کن:</p>

<div class="code-container"><span class="code-label">PVها</span><div class="code-block no-prompt">PV1 = 50GB
PV2 = 50GB</div></div>

<p>این دو PV را داخل یک VG قرار می‌دهیم:</p>

<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block no-prompt">PV1 ──┐
      ├── VG = 100GB
PV2 ──┘</div></div>

<p>حالا VG یک فضای منطقی 100GB در اختیار ما قرار می‌دهد.</p>

<h3>تشبیه ساده</h3>

<p>فرض کن چند اتاق انبار داریم:</p>

<div class="code-container"><span class="code-label">اتاق‌ها</span><div class="code-block no-prompt">PV1
PV2
PV3</div></div>

<p>و همه را به یک انبار بزرگ تبدیل می‌کنیم:</p>

<div class="code-container"><span class="code-label">انبار</span><div class="code-block no-prompt">          VG
┌───────────────────┐
│ PV1 │ PV2 │ PV3  │
└───────────────────┘</div></div>

<p>این انبار بزرگ همان <strong>Volume Group</strong> است.</p>

<h2>LV چیست؟</h2>

<h3>Logical Volume</h3>

<p>LV مخفف:</p>

<div class="code-container"><span class="code-label">LV</span><div class="code-block no-prompt">Logical Volume</div></div>

<p>است.</p>

<p>حالا که VG داریم، می‌توانیم از فضای آزاد آن Logical Volume ایجاد کنیم.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">VG</span><div class="code-block no-prompt">VG = 100GB</div></div>

<p>می‌توانیم داشته باشیم:</p>

<div class="code-container"><span class="code-label">تقسیم</span><div class="code-block no-prompt">VG
│
├── LV1 = 20GB
├── LV2 = 30GB
├── LV3 = 10GB
└── Free = 40GB</div></div>

<p>بنابراین:</p>

<blockquote>LV بخشی از فضای VG است که به عنوان یک Volume منطقی اختصاص داده شده است.</blockquote>

<h2>رابطه PV، VG و LV</h2>

<p>این قسمت را خیلی خوب یاد بگیر.</p>

<div class="code-container"><span class="code-label">سلسله‌مراتب</span><div class="code-block no-prompt">PV
│
├── PV1
├── PV2
└── PV3
      ↓
     VG
      ↓
   ┌──┴──┐
   ↓     ↓
  LV1   LV2</div></div>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">PVها
 ↓
VG
 ↓
LVها</div></div>

<p>به زبان ساده:</p>

<ul>
    <li><strong>PV</strong> = فضای فیزیکی آماده‌شده برای LVM</li>
    <li><strong>VG</strong> = Pool یا مخزن بزرگ Storage</li>
    <li><strong>LV</strong> = بخش منطقی اختصاص‌یافته از VG</li>
</ul>

<h2>Partition با LV چه تفاوتی دارد؟</h2>

<p>این دو ممکن است در ابتدا شبیه هم به نظر برسند، اما یکی نیستند.</p>

<h3>Partition</h3>
<p>Partition مستقیماً روی Disk ایجاد می‌شود:</p>
<div class="code-container"><span class="code-label">Partition</span><div class="code-block no-prompt">Disk
 ↓
Partition</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">/dev/sdb
├── /dev/sdb1
└── /dev/sdb2</div></div>
<p>ابزارهایی مثل <code>fdisk</code> برای مدیریت Partition استفاده می‌شوند.</p>

<h3>Logical Volume</h3>
<p>LV داخل VG ساخته می‌شود:</p>
<div class="code-container"><span class="code-label">LV</span><div class="code-block no-prompt">PV
 ↓
VG
 ↓
LV</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Partition ≠ LV</div></div>

<p>Partition بخشی از Disk است، در حالی که LV از فضای Volume Group ایجاد می‌شود.</p>

<h2>LV و Filesystem</h2>

<p>بعد از ساخت LV هنوز Filesystem نداریم.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block no-prompt">PV
 ↓
VG
 ↓
LV
 ↓
???</div></div>

<p>برای استفاده معمول از LV، باید روی آن Filesystem ایجاد کنیم:</p>

<div class="code-container"><span class="code-label">ساخت</span><div class="code-block no-prompt">PV
 ↓
VG
 ↓
LV
 ↓
Filesystem</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">LV
 ↓
ext4</div></div>

<p>بعد می‌توانیم آن را Mount کنیم:</p>

<div class="code-container"><span class="code-label">Mount</span><div class="code-block no-prompt">LV
 ↓
ext4
 ↓
/data</div></div>

<p>بنابراین ساختار کامل:</p>

<div class="code-container"><span class="code-label">ساختار کامل</span><div class="code-block no-prompt">PV
 ↓
VG
 ↓
LV
 ↓
Filesystem
 ↓
Mount Point</div></div>

<h2>یک مثال کامل</h2>

<p>فرض کن دو Partition داریم:</p>

<div class="code-container"><span class="code-label">پارتیشن‌ها</span><div class="code-block no-prompt">/dev/sdb1
/dev/sdb2</div></div>

<p>آن‌ها را برای LVM آماده می‌کنیم:</p>

<div class="code-container"><span class="code-label">ساخت PV</span><div class="code-block no-prompt">/dev/sdb1 ──→ PV
/dev/sdb2 ──→ PV</div></div>

<p>سپس آنها را در یک VG قرار می‌دهیم:</p>

<div class="code-container"><span class="code-label">ساخت VG</span><div class="code-block no-prompt">PV1 ──┐
      ├── VG
PV2 ──┘</div></div>

<p>از VG یک LV ایجاد می‌کنیم:</p>

<div class="code-container"><span class="code-label">ساخت LV</span><div class="code-block no-prompt">VG
 ↓
LV</div></div>

<p>روی LV یک Filesystem ایجاد می‌کنیم:</p>

<div class="code-container"><span class="code-label">ساخت Filesystem</span><div class="code-block no-prompt">LV
 ↓
ext4</div></div>

<p>و در نهایت آن را Mount می‌کنیم:</p>

<div class="code-container"><span class="code-label">Mount</span><div class="code-block no-prompt">ext4
 ↓
/data</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">نهایی</span><div class="code-block no-prompt">/dev/sdb1 ──┐
            │
            ├── PV ──┐
/dev/sdb2 ──┘        │
                     ↓
                VG: storage
                     ↓
                LV: data
                     ↓
                    ext4
                     ↓
                   /data</div></div>

<p>این تصویر را باید به عنوان مدل ذهنی LVM در نظر بگیری.</p>

<h2>مهم‌ترین مزیت LVM</h2>

<p>یکی از مهم‌ترین دلایل استفاده از LVM، <strong>انعطاف‌پذیری در مدیریت Storage</strong> است.</p>

<p>فرض کن:</p>

<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block no-prompt">VG = 200GB
LV = 50GB</div></div>

<p>بعداً متوجه می‌شویم LV به فضای بیشتری نیاز دارد.</p>

<p>می‌توانیم یک Storage جدید به سیستم اضافه کنیم و فضای آن را وارد LVM کنیم.</p>

<p>به صورت مفهومی:</p>

<div class="code-container"><span class="code-label">اضافه کردن</span><div class="code-block no-prompt">New Disk
   ↓
   PV
   ↓
   VG</div></div>

<p>حالا VG بزرگ‌تر شده است.</p>

<p>سپس می‌توانیم از فضای آزاد VG برای بزرگ‌تر کردن LV استفاده کنیم:</p>

<div class="code-container"><span class="code-label">افزایش LV</span><div class="code-block no-prompt">VG
 ↓
LV بزرگ‌تر</div></div>

<p>و در نهایت Filesystem را نیز متناسب با آن بزرگ کنیم:</p>

<div class="code-container"><span class="code-label">افزایش Filesystem</span><div class="code-block no-prompt">LV
 ↓
Filesystem Resize</div></div>

<p>بنابراین زنجیره افزایش فضا:</p>

<div class="code-container"><span class="code-label">زنجیره افزایش</span><div class="code-block no-prompt">New Storage
    ↓
   PV
    ↓
   VG
    ↓
   LV
    ↓
Filesystem</div></div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته مهم</strong><br>اضافه شدن فضا به VG <strong>خودکار باعث بزرگ شدن LV نمی‌شود</strong>. و بزرگ شدن LV نیز لزوماً به معنی بزرگ شدن خودکار Filesystem نیست. این سه لایه را باید از هم جدا نگه داری.</div></div>

<h2>مفهوم افزایش فضا در LVM</h2>

<p>برای اینکه این موضوع را برای جلسه عملی آماده کنیم، فقط مفهوم دستورات را بشناس:</p>

<div class="code-container"><span class="code-label">pvcreate</span><div class="code-block no-prompt">pvcreate
   ↓
ساخت PV</div></div>

<div class="code-container"><span class="code-label">vgextend</span><div class="code-block no-prompt">vgextend
   ↓
اضافه کردن PV به VG</div></div>

<div class="code-container"><span class="code-label">lvextend</span><div class="code-block no-prompt">lvextend
   ↓
افزایش اندازه LV</div></div>

<p>و بعد Filesystem باید متناسب با نوع آن Resize شود.</p>

<p>مثلاً برای Filesystemهای خانواده ext:</p>

<div class="code-container"><span class="code-label">resize2fs</span><div class="code-block">resize2fs</div></div>

<p>در جلسه بعد این فرآیند را <strong>واقعاً روی یک سناریوی عملی</strong> اجرا می‌کنیم.</p>

<h2>LVM چه مشکلی را حل می‌کند؟</h2>

<p>بدون LVM:</p>

<div class="code-container"><span class="code-label">بدون LVM</span><div class="code-block no-prompt">Disk
├── Partition 1
├── Partition 2
└── Partition 3</div></div>

<p>اندازه و ساختار Storage بیشتر به Partitionها وابسته است.</p>

<p>با LVM:</p>

<div class="code-container"><span class="code-label">با LVM</span><div class="code-block no-prompt">Disk(s)
   ↓
  PV
   ↓
  VG
   ↓
  LV</div></div>

<p>فضای VG به صورت یک Pool مدیریت می‌شود و می‌توانیم از آن LVهای مختلف بسازیم.</p>

<p>بنابراین LVM بیشتر روی این موضوع تمرکز دارد:</p>

<div class="code-container"><span class="code-label">تمرکز LVM</span><div class="code-block no-prompt">Flexible Storage Management</div></div>

<h2>LVM باعث افزایش سرعت Disk می‌شود؟</h2>

<p>هدف اصلی LVM افزایش سرعت Disk نیست.</p>

<p>LVM بیشتر برای موارد زیر استفاده می‌شود:</p>

<ul>
    <li>مدیریت انعطاف‌پذیر Storage</li>
    <li>ترکیب فضای چند PV در یک VG</li>
    <li>ایجاد Logical Volume</li>
    <li>افزایش یا کاهش اندازه Volumeها در شرایط پشتیبانی‌شده</li>
    <li>مدیریت بهتر فضای ذخیره‌سازی</li>
</ul>

<p>در مقابل، RAID بیشتر با مفاهیمی مثل:</p>

<div class="code-container"><span class="code-label">RAID</span><div class="code-block no-prompt">Performance
Redundancy
Fault Tolerance</div></div>

<p>مرتبط است.</p>

<p>پس:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">LVM ≠ RAID</div></div>

<p>هر دو برای Storage مهم هستند، اما هدف اصلی آنها یکسان نیست.</p>

<p>RAID را در جلسات بعدی جداگانه بررسی می‌کنیم.</p>

<h2>دستورات مهم LVM</h2>

<p>در این جلسه قرار نیست هنوز تمام دستورات را عملی اجرا کنیم؛ فقط باید بدانیم هر دستور مربوط به کدام لایه است.</p>

<div class="table-wrap">
<table>
<thead><tr><th>دستور</th><th>وظیفه</th></tr></thead>
<tbody>
<tr><td><code>pvcreate</code></td><td>ساخت PV</td></tr>
<tr><td><code>pvdisplay</code></td><td>نمایش اطلاعات PV</td></tr>
<tr><td><code>vgcreate</code></td><td>ساخت VG</td></tr>
<tr><td><code>vgextend</code></td><td>اضافه کردن PV به VG</td></tr>
<tr><td><code>lvcreate</code></td><td>ساخت LV</td></tr>
<tr><td><code>lvextend</code></td><td>افزایش اندازه LV</td></tr>
<tr><td><code>mkfs</code></td><td>ساخت Filesystem</td></tr>
<tr><td><code>resize2fs</code></td><td>Resize کردن Filesystemهای ext2/ext3/ext4</td></tr>
</tbody>
</table>
</div>

<p>فرمول ذهنی:</p>

<div class="code-container"><span class="code-label">فرمول</span><div class="code-block no-prompt">pvcreate
   ↓
PV

vgcreate
   ↓
VG

lvcreate
   ↓
LV

mkfs
   ↓
Filesystem

mount
   ↓
Mount Point</div></div>

<h2>تفاوت وظایف دستورات</h2>

<p>این قسمت را حفظ نکن؛ <strong>منطقش را بفهم.</strong></p>

<div class="code-container"><span class="code-label">pvcreate</span><div class="code-block no-prompt">pvcreate
↓
منبع فیزیکی را وارد دنیای LVM می‌کند.</div></div>

<div class="code-container"><span class="code-label">vgcreate</span><div class="code-block no-prompt">vgcreate
↓
منابع فیزیکی را داخل یک Pool قرار می‌دهد.</div></div>

<div class="code-container"><span class="code-label">lvcreate</span><div class="code-block no-prompt">lvcreate
↓
از Pool یک Volume منطقی می‌سازد.</div></div>

<div class="code-container"><span class="code-label">mkfs</span><div class="code-block no-prompt">mkfs
↓
LV را برای ذخیره فایل آماده می‌کند.</div></div>

<div class="code-container"><span class="code-label">mount</span><div class="code-block no-prompt">mount
↓
Filesystem را در ساختار Directoryهای Linux قابل دسترسی می‌کند.</div></div>

<h2>یک تشبیه برای یادگیری LVM</h2>

<p>فرض کن یک انبار بزرگ داریم.</p>

<h3>PV</h3>
<p>چند اتاق انبار:</p>
<div class="code-container"><span class="code-label">PV</span><div class="code-block no-prompt">PV1
PV2
PV3</div></div>

<h3>VG</h3>
<p>همه اتاق‌ها را به یک انبار بزرگ تبدیل می‌کنیم:</p>
<div class="code-container"><span class="code-label">VG</span><div class="code-block no-prompt">             VG
┌────────────────────────┐
│ PV1 │ PV2 │ PV3        │
└────────────────────────┘</div></div>

<h3>LV</h3>
<p>از انبار قسمت‌هایی را به واحدهای مختلف اختصاص می‌دهیم:</p>
<div class="code-container"><span class="code-label">LV</span><div class="code-block no-prompt">VG
│
├── LV1
├── LV2
└── LV3</div></div>

<h3>Filesystem</h3>
<p>هر واحد را برای ذخیره فایل آماده می‌کنیم:</p>
<div class="code-container"><span class="code-label">Filesystem</span><div class="code-block no-prompt">LV
 ↓
Filesystem</div></div>

<h3>Mount</h3>
<p>آن را در یک مسیر Linux قرار می‌دهیم:</p>
<div class="code-container"><span class="code-label">Mount</span><div class="code-block no-prompt">/data
/home
/backup</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">PV
 ↓
VG
 ↓
LV
 ↓
Filesystem
 ↓
Mount</div></div>

<h2>نکته بسیار مهم درباره Disk و Partition</h2>

<p>LVM جایگزین مفهوم Disk یا Partition نیست.</p>

<p>LVM یک <strong>لایه مدیریت Storage</strong> است.</p>

<p>ممکن است ساختار ما این باشد:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Disk
 ↓
Partition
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

<p>اما ممکن است PV مستقیماً روی یک Disk کامل قرار گرفته باشد:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Disk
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

<p>بنابراین همیشه نباید تصور کنی:</p>

<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">Disk → Partition → PV</div></div>

<p>تنها حالت ممکن است.</p>

<div class="summary-box">
    <h3>⭐ فرمول طلایی LVM</h3>
    <p>اگر فقط یک چیز از این جلسه به خاطر بسپاری، این باشد:</p>
    <div class="code-container"><span class="code-label">فرمول</span><div class="code-block no-prompt">PV → VG → LV → Filesystem → Mount</div></div>

    <p>معنی آنها:</p>
    <div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">PV
Physical Volume
↓
فضای فیزیکی برای LVM

VG
Volume Group
↓
Pool فضای Storage

LV
Logical Volume
↓
Volume منطقی ساخته‌شده از VG

Filesystem
↓
ساختار ذخیره فایل

Mount
↓
قرار گرفتن Filesystem در یک مسیر Linux</div></div>
</div>

<div class="summary-box">
    <h3>⭐ فرمول افزایش فضا</h3>
    <p>وقتی یک Storage جدید داریم و می‌خواهیم فضای موجود LVM را افزایش دهیم:</p>
    <div class="code-container"><span class="code-label">افزایش</span><div class="code-block no-prompt">New Disk
   ↓
pvcreate
   ↓
PV
   ↓
vgextend
   ↓
VG بزرگ‌تر
   ↓
lvextend
   ↓
LV بزرگ‌تر
   ↓
Filesystem Resize</div></div>

    <div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته مهم</strong><br>
    <code>VG بزرگ‌تر ≠ LV بزرگ‌تر</code><br>
    و:<br>
    <code>LV بزرگ‌تر ≠ Filesystem بزرگ‌تر</code><br>
    هر لایه وظیفه خودش را دارد.</div></div>
</div>

<h2>جمع‌بندی جلسه</h2>

<p>LVM یک سیستم مدیریت انعطاف‌پذیر Storage است.</p>

<p>ساختار اصلی:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Physical Storage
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

<p>سه مفهوم اصلی:</p>

<div class="code-container"><span class="code-label">مفاهیم</span><div class="code-block no-prompt">PV = Physical Volume
VG = Volume Group
LV = Logical Volume</div></div>

<p>و تفاوت مهم:</p>

<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Partition ≠ LV</div></div>

<p>همچنین:</p>

<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">LVM ≠ RAID</div></div>

<p>LVM بیشتر برای مدیریت انعطاف‌پذیر Storage است، در حالی که RAID بیشتر برای ترکیب Diskها با اهدافی مانند Redundancy و Performance استفاده می‌شود.</p>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ تست ۱: LVM مخفف چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Linux Virtual Machine</button>
    <button onclick="selectOption(this)">ب) Logical Volume Manager</button>
    <button onclick="selectOption(this)">ج) Linux Volume Module</button>
    <button onclick="selectOption(this)">د) Logical Virtual Machine</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>LVM = Logical Volume Manager</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: کدام گزینه ترتیب صحیح ساختار اصلی LVM را نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) LV → PV → VG</button>
    <button onclick="selectOption(this)">ب) VG → PV → LV</button>
    <button onclick="selectOption(this)">ج) PV → VG → LV</button>
    <button onclick="selectOption(this)">د) PV → LV → VG</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>ساختار اصلی: PV → VG → LV</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: PV مخفف چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Physical Volume</button>
    <button onclick="selectOption(this)">ب) Partition Volume</button>
    <button onclick="selectOption(this)">ج) Primary Volume</button>
    <button onclick="selectOption(this)">د) Physical Virtual</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: الف</strong><br>PV = Physical Volume</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: VG را بهتر است چگونه تصور کنیم؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) یک Partition معمولی</button>
    <button onclick="selectOption(this)">ب) یک Pool از فضای Storage</button>
    <button onclick="selectOption(this)">ج) یک Filesystem</button>
    <button onclick="selectOption(this)">د) یک Mount Point</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>VG یک Pool از فضای Storage است که از ترکیب PVها ایجاد می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: LV از کجا ساخته می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) مستقیماً از BIOS</button>
    <button onclick="selectOption(this)">ب) از MBR</button>
    <button onclick="selectOption(this)">ج) از فضای VG</button>
    <button onclick="selectOption(this)">د) از Filesystem</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>LV از فضای Volume Group ساخته می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۶: کدام گزینه صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Partition و LV دقیقاً یکی هستند.</button>
    <button onclick="selectOption(this)">ب) LV داخل VG ساخته می‌شود.</button>
    <button onclick="selectOption(this)">ج) VG داخل Filesystem ساخته می‌شود.</button>
    <button onclick="selectOption(this)">د) PV همیشه باید Mount شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>LV داخل VG ساخته می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۷: کدام دستور برای ساخت Physical Volume استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>vgcreate</code></button>
    <button onclick="selectOption(this)">ب) <code>lvcreate</code></button>
    <button onclick="selectOption(this)">ج) <code>pvcreate</code></button>
    <button onclick="selectOption(this)">د) <code>mkfs</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br><code>pvcreate</code> برای ساخت Physical Volume استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۸: کدام دستور برای ساخت Volume Group استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>vgcreate</code></button>
    <button onclick="selectOption(this)">ب) <code>pvcreate</code></button>
    <button onclick="selectOption(this)">ج) <code>lvcreate</code></button>
    <button onclick="selectOption(this)">د) <code>vgextend</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: الف</strong><br><code>vgcreate</code> برای ساخت Volume Group استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۹: کدام دستور برای ساخت Logical Volume استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>pvcreate</code></button>
    <button onclick="selectOption(this)">ب) <code>lvcreate</code></button>
    <button onclick="selectOption(this)">ج) <code>vgcreate</code></button>
    <button onclick="selectOption(this)">د) <code>mkfs</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>lvcreate</code> برای ساخت Logical Volume استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۱۰: اگر یک PV جدید داشته باشیم و بخواهیم آن را به یک VG موجود اضافه کنیم، کدام دستور مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>vgcreate</code></button>
    <button onclick="selectOption(this)">ب) <code>lvcreate</code></button>
    <button onclick="selectOption(this)">ج) <code>vgextend</code></button>
    <button onclick="selectOption(this)">د) <code>pvdisplay</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br><code>vgextend</code> برای اضافه کردن PV به VG موجود استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۱۱: بعد از ساخت LV، برای استفاده معمول از آن چه چیزی باید روی آن ایجاد شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) BIOS</button>
    <button onclick="selectOption(this)">ب) Filesystem</button>
    <button onclick="selectOption(this)">ج) GRUB</button>
    <button onclick="selectOption(this)">د) Partition Table</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>بعد از ساخت LV باید روی آن Filesystem ایجاد شود تا قابل استفاده باشد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۱۲: کدام زنجیره صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Disk → LV → PV → VG → Filesystem</button>
    <button onclick="selectOption(this)">ب) PV → LV → VG → Filesystem</button>
    <button onclick="selectOption(this)">ج) PV → VG → LV → Filesystem → Mount</button>
    <button onclick="selectOption(this)">د) VG → Disk → PV → LV</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>زنجیره صحیح: PV → VG → LV → Filesystem → Mount</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>🧠 مرور نهایی</strong><br>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">                LVM
                 │
        ┌────────┴────────┐
        ↓                 ↓
       PV                VG
                         ↓
                        LV
                         ↓
                    Filesystem
                         ↓
                       Mount</div></div>

<p>فرمول اصلی:</p>
<div class="code-container"><span class="code-label">فرمول</span><div class="code-block no-prompt">PV → VG → LV → Filesystem → Mount</div></div>

<p>فرمول افزایش فضا:</p>
<div class="code-container"><span class="code-label">افزایش</span><div class="code-block no-prompt">New Storage
    ↓
   PV
    ↓
   VG
    ↓
   LV
    ↓
Filesystem</div></div>

<p>و مهم‌ترین تفاوت‌ها:</p>
<div class="code-container"><span class="code-label">تفاوت‌ها</span><div class="code-block no-prompt">Partition ≠ PV ≠ VG ≠ LV ≠ Filesystem</div></div>

<p>هر کدام یک <strong>لایه متفاوت</strong> در Storage هستند.</p>

<p><strong>جلسه ۶ — LVM مفاهیم و ساختار تمام شد.</strong></p>

<p>در جلسه بعد، همین ساختار را روی یک Lab واقعی اجرا می‌کنیم و از <code>lsblk</code> شروع می‌کنیم و قدم‌به‌قدم به:</p>

<div class="code-container"><span class="code-label">مراحل عملی</span><div class="code-block no-prompt">pvcreate
→ vgcreate
→ lvcreate
→ mkfs
→ mount
→ lvextend
→ Filesystem Resize</div></div>

<p>می‌رسیم.</p>
</div></div>
