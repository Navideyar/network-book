
<div class="section-header">
    <div class="section-badge">۳</div>
    <div>
        <h1>LVM — پیاده‌سازی عملی و مدیریت</h1>
        <div class="meta">سخت‌افزار، دیسک و سیستم فایل · بخش ۷ از ۱۰</div>
    </div>
</div>

<p>در جلسه قبل، <strong>ساختار LVM</strong> را یاد گرفتیم:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Physical Disk / Partition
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

<p>در این جلسه دیگر فقط درباره مفهوم صحبت نمی‌کنیم؛ یک سناریوی کامل را از <strong>شناسایی Disk تا ساخت LVM، استفاده، بررسی و افزایش فضا</strong> مرحله‌به‌مرحله اجرا می‌کنیم.</p>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>فایل‌های درسی پیوست‌شده‌ای که در دسترس من هستند محتوای مشخصی درباره LVM عملی ندارند؛ بنابراین بخش عملی زیر را بر اساس سرفصل و مفاهیم LVM که در همین دوره مشخص کرده‌ایم آموزش می‌دهم و چیزی را به محتوای فایل‌ها نسبت نمی‌دهم.</div></div>

<h2>قبل از شروع: سناریوی Lab</h2>

<p>فرض کنیم در Virtual Machine خودمان دو Disk جدید داریم:</p>

<div class="code-container"><span class="code-label">دیسک‌ها</span><div class="code-block no-prompt">/dev/sdb → 10GB
/dev/sdc → 10GB</div></div>

<p>می‌خواهیم:</p>

<div class="code-container"><span class="code-label">هدف</span><div class="code-block no-prompt">/dev/sdb
/dev/sdc
      ↓
     PV
      ↓
     VG
      ↓
     LV
      ↓
    ext4
      ↓
    /data</div></div>

<p>بسازیم.</p>

<p>بعد یک Disk سوم اضافه می‌کنیم:</p>

<div class="code-container"><span class="code-label">دیسک جدید</span><div class="code-block no-prompt">/dev/sdd → 10GB</div></div>

<p>و آن را به LVM اضافه می‌کنیم تا فضای <code>/data</code> را افزایش دهیم.</p>

<h2>مرحله اول — شناسایی Diskها</h2>

<p>اولین قانون کار با Storage:</p>

<blockquote><strong>هیچ‌وقت قبل از شناسایی Disk، عملیات مخرب انجام نده.</strong></blockquote>

<p>ابتدا:</p>

<div class="code-container"><span class="code-label">شناسایی</span><div class="code-block">lsblk</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">NAME   SIZE TYPE MOUNTPOINTS
sda     50G disk
├─sda1   1G part /boot
└─sda2  49G part /
sdb     10G disk
sdc     10G disk</div></div>

<p>اینجا:</p>

<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">sda → Disk سیستم
sdb → Disk جدید
sdc → Disk جدید</div></div>

<p>پس برای Lab می‌توانیم از:</p>

<div class="code-container"><span class="code-label">انتخاب</span><div class="code-block no-prompt">/dev/sdb
/dev/sdc</div></div>

<p>استفاده کنیم.</p>

<h2>آیا باید حتماً Partition بسازیم؟</h2>

<p>نه.</p>

<p>در LVM دو حالت رایج داریم.</p>

<h3>حالت اول</h3>
<p>کل Disk را مستقیماً PV کنیم:</p>
<div class="code-container"><span class="code-label">حالت اول</span><div class="code-block no-prompt">/dev/sdb
   ↓
PV</div></div>

<h3>حالت دوم</h3>
<p>ابتدا Partition بسازیم:</p>
<div class="code-container"><span class="code-label">حالت دوم</span><div class="code-block no-prompt">/dev/sdb
   ↓
/dev/sdb1
   ↓
PV</div></div>

<p>برای یادگیری LPIC-1 بهتر است هر دو مفهوم را بشناسی.</p>

<p>در این جلسه برای ساده‌تر شدن Lab از <strong>کل Disk</strong> استفاده می‌کنیم.</p>

<h2>مرحله دوم — ساخت PV</h2>

<p>حالا Diskها را به LVM معرفی می‌کنیم.</p>

<div class="code-container"><span class="code-label">ساخت PV</span><div class="code-block">sudo pvcreate /dev/sdb /dev/sdc</div></div>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/dev/sdb ──→ PV
/dev/sdc ──→ PV</div></div>

<p>دستور اصلی:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block no-prompt">pvcreate</div></div>

<p>است.</p>

<h2>بررسی PVها</h2>

<p>بعد از ساخت PV بهتر است وضعیت را بررسی کنیم:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo pvdisplay</div></div>

<p>ممکن است اطلاعاتی شبیه این ببینیم:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">--- Physical volume ---
PV Name               /dev/sdb
VG Name
PV Size               10.00 GiB
...</div></div>

<p>و برای <code>/dev/sdc</code> نیز مشابه آن.</p>

<p>پس:</p>

<div class="code-container"><span class="code-label">چرخه</span><div class="code-block no-prompt">pvcreate
   ↓
ساخت PV

pvdisplay
   ↓
بررسی PV</div></div>

<h2>یک روش ساده‌تر برای مشاهده PVها</h2>

<p>فرمان دیگری که در محیط‌های LVM زیاد می‌بینی:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo pvs</div></div>

<p>است.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">PV         VG   Fmt  Attr PSize   PFree
/dev/sdb       lvm2      10.00g  10.00g
/dev/sdc       lvm2      10.00g  10.00g</div></div>

<p>برای LPIC-1 این تفاوت را بدان:</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">pvdisplay
   ↓
جزئیات بیشتر

pvs
   ↓
نمایش خلاصه PVها</div></div>

<h2>مرحله سوم — ساخت Volume Group</h2>

<p>حالا دو PV داریم:</p>

<div class="code-container"><span class="code-label">PVها</span><div class="code-block no-prompt">PV1 = /dev/sdb
PV2 = /dev/sdc</div></div>

<p>می‌خواهیم آنها را در یک Pool قرار دهیم.</p>

<p>فرض کنیم اسم VG را می‌گذاریم:</p>

<div class="code-container"><span class="code-label">نام VG</span><div class="code-block no-prompt">storage_vg</div></div>

<p>دستور:</p>

<div class="code-container"><span class="code-label">ساخت VG</span><div class="code-block">sudo vgcreate storage_vg /dev/sdb /dev/sdc</div></div>

<p>ساختار:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/dev/sdb ──┐
           │
           ├──→ storage_vg
           │
/dev/sdc ──┘</div></div>

<p>در نتیجه تقریباً:</p>

<div class="code-container"><span class="code-label">ظرفیت</span><div class="code-block no-prompt">storage_vg = 20GB</div></div>

<p>فضای خام در اختیار داریم.</p>

<h2>بررسی VG</h2>

<p>برای مشاهده اطلاعات:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo vgdisplay</div></div>

<p>یا نسخه خلاصه:</p>

<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block">sudo vgs</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">VG          #PV  #LV  VSize   VFree
storage_vg   2    0   20.00g  20.00g</div></div>

<p>اینجا:</p>

<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">#PV = 2
#LV = 0
VSize = 20GB
VFree = 20GB</div></div>

<p>یعنی:</p>
<ul>
    <li>دو PV داریم.</li>
    <li>هنوز LV نساخته‌ایم.</li>
    <li>کل VG تقریباً 20GB ظرفیت دارد.</li>
    <li>تمام فضای آن آزاد است.</li>
</ul>

<h2>تا اینجا چه ساختیم؟</h2>

<p>تا اینجا:</p>

<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block no-prompt">/dev/sdb ──→ PV ──┐
                   │
                   ├──→ VG: storage_vg
                   │
/dev/sdc ──→ PV ──┘</div></div>

<p>اما هنوز کاربر نمی‌تواند به شکل عادی از این فضا فایل ذخیره کند.</p>

<p>چرا؟</p>

<p>چون هنوز:</p>

<div class="code-container"><span class="code-label">کمبود</span><div class="code-block no-prompt">LV
Filesystem
Mount</div></div>

<p>نداریم.</p>

<h2>مرحله چهارم — ساخت Logical Volume</h2>

<p>فرض کنیم می‌خواهیم یک LV به نام:</p>

<div class="code-container"><span class="code-label">نام LV</span><div class="code-block no-prompt">data_lv</div></div>

<p>با اندازه 10GB بسازیم.</p>

<p>دستور:</p>

<div class="code-container"><span class="code-label">ساخت LV</span><div class="code-block">sudo lvcreate -n data_lv -L 10G storage_vg</div></div>

<p>اجزای دستور:</p>

<div class="code-container"><span class="code-label">تجزیه</span><div class="code-block no-prompt">lvcreate
   │
   ├── -n data_lv
   │       ↓
   │     نام LV
   │
   ├── -L 10G
   │       ↓
   │     اندازه
   │
   └── storage_vg
           ↓
          VG</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">VG = 20GB

       ↓

LV = 10GB
Free = 10GB</div></div>

<h2>بررسی LV</h2>

<p>می‌توانیم از:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo lvdisplay</div></div>

<p>استفاده کنیم.</p>

<p>یا:</p>

<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block">sudo lvs</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">LV       VG          Attr       LSize
data_lv  storage_vg  -wi-a----- 10.00g</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">نقش</span><div class="code-block no-prompt">lvs
 ↓
نمایش خلاصه LVها</div></div>

<p>و:</p>

<div class="code-container"><span class="code-label">نقش</span><div class="code-block no-prompt">lvdisplay
 ↓
جزئیات بیشتر LV</div></div>

<h2>مسیر Logical Volume</h2>

<p>LV ما:</p>

<div class="code-container"><span class="code-label">LV</span><div class="code-block no-prompt">data_lv</div></div>

<p>داخل:</p>

<div class="code-container"><span class="code-label">VG</span><div class="code-block no-prompt">storage_vg</div></div>

<p>است.</p>

<p>مسیر رایج آن:</p>

<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/dev/storage_vg/data_lv</div></div>

<p>است.</p>

<p>پس:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/dev/storage_vg/data_lv</div></div>

<p>را می‌توانیم به عنوان Device موردنظر استفاده کنیم.</p>

<h2>وضعیت فعلی</h2>

<p>تا اینجا:</p>

<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block no-prompt">/dev/sdb
     ↓
    PV
     │
     ├─────────────┐
                   │
/dev/sdc            ↓
     ↓         storage_vg
    PV             │
                   ↓
                data_lv
                  10GB</div></div>

<p>ولی هنوز Filesystem نداریم.</p>

<h2>مرحله پنجم — ساخت Filesystem</h2>

<p>برای اینکه بتوانیم فایل ذخیره کنیم، روی LV یک Filesystem می‌سازیم.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">sudo mkfs.ext4 /dev/storage_vg/data_lv</div></div>

<p>حالا:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">LV
 ↓
ext4</div></div>

<p>داریم.</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ هشدار مهم</strong><br><code>mkfs</code> روی Device موردنظر Filesystem جدید می‌سازد و در صورت وجود داده قبلی می‌تواند باعث از بین رفتن آن داده‌ها شود. پس همیشه Device را دقیق بررسی کن.</div></div>

<h2>مرحله ششم — ساخت Mount Point</h2>

<p>فرض کنیم می‌خواهیم این Storage در مسیر:</p>

<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/data</div></div>

<p>در دسترس باشد.</p>

<p>پس:</p>

<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block">sudo mkdir /data</div></div>

<p>حالا Directory داریم:</p>

<div class="code-container"><span class="code-label">دایرکتوری</span><div class="code-block no-prompt">/data</div></div>

<p>اما هنوز LV به آن متصل نشده است.</p>

<h2>مرحله هفتم — Mount</h2>

<p>اکنون:</p>

<div class="code-container"><span class="code-label">Mount</span><div class="code-block">sudo mount /dev/storage_vg/data_lv /data</div></div>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">/dev/storage_vg/data_lv
          ↓
        ext4
          ↓
        /data</div></div>

<p>حالا <code>/data</code> قابل استفاده است.</p>

<h2>بررسی Mount</h2>

<p>دستور:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">df -h</div></div>

<p>را اجرا می‌کنیم.</p>

<p>ممکن است چیزی شبیه:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Filesystem                    Size  Used Avail Use% Mounted on
/dev/mapper/storage_vg-data_lv 10G  ...   ...   ... /data</div></div>

<p>ببینیم.</p>

<p>یعنی LV ما واقعاً Mount شده است.</p>

<h2><code>lsblk</code> بعد از Mount</h2>

<p>حالا:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lsblk</div></div>

<p>ممکن است چیزی شبیه:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">sdb                 10G disk
sdc                 10G disk
└─storage_vg-data_lv 10G lvm  /data</div></div>

<p>ببینیم.</p>

<p>این خروجی خیلی جالب است چون ساختار را به شکل درختی نشان می‌دهد.</p>

<h2>نقشه کامل Lab تا اینجا</h2>

<div class="code-container"><span class="code-label">نقشه</span><div class="code-block no-prompt">/dev/sdb ──→ PV ──┐
                   │
                   ├──→ storage_vg
                   │         │
/dev/sdc ──→ PV ──┘         │
                             ↓
                          data_lv
                            10GB
                             │
                             ↓
                            ext4
                             │
                             ↓
                           /data</div></div>

<p>اگر این تصویر را بفهمی، بخش بزرگی از LVM را فهمیده‌ای.</p>

<h2>حالا مشکل واقعی: فضای <code>/data</code> کم شده!</h2>

<p>فرض کنیم:</p>

<div class="code-container"><span class="code-label">فضا</span><div class="code-block no-prompt">/data = 10GB</div></div>

<p>است.</p>

<p>بعد از مدتی:</p>

<div class="code-container"><span class="code-label">مشکل</span><div class="code-block no-prompt">/data
 ↓
فضای کافی ندارد</div></div>

<p>اما خوشبختانه VG ما هنوز:</p>

<div class="code-container"><span class="code-label">فضای آزاد</span><div class="code-block no-prompt">10GB Free</div></div>

<p>دارد.</p>

<p>پس می‌توانیم از فضای آزاد VG به LV اضافه کنیم.</p>

<h2>افزایش LV با <code>lvextend</code></h2>

<p>فرض کنیم می‌خواهیم 5GB به LV اضافه کنیم.</p>

<p>دستور:</p>

<div class="code-container"><span class="code-label">افزایش</span><div class="code-block">sudo lvextend -L +5G /dev/storage_vg/data_lv</div></div>

<p>علامت:</p>

<div class="code-container"><span class="code-label">علامت</span><div class="code-block no-prompt">+5G</div></div>

<p>مهم است.</p>

<p>یعنی:</p>

<blockquote><strong>5GB به اندازه فعلی اضافه کن.</strong></blockquote>

<p>پس:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">قبل:
LV = 10GB

بعد:
LV = 15GB</div></div>

<h2>آیا Filesystem هم بزرگ شد؟</h2>

<p>اینجا یک نکته بسیار مهم وجود دارد.</p>

<p>بعد از:</p>

<div class="code-container"><span class="code-label">lvextend</span><div class="code-block">lvextend</div></div>

<p>ممکن است:</p>

<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">LV = 15GB
Filesystem = 10GB</div></div>

<p>داشته باشیم.</p>

<p>یعنی فضای جدید وارد LV شده، اما Filesystem هنوز اندازه قبلی را می‌شناسد.</p>

<p>پس باید Filesystem را نیز افزایش دهیم.</p>

<h2>افزایش ext4 با <code>resize2fs</code></h2>

<p>برای ext4:</p>

<div class="code-container"><span class="code-label">افزایش</span><div class="code-block">sudo resize2fs /dev/storage_vg/data_lv</div></div>

<p>حالا:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">LV
15GB
 ↓
resize2fs
 ↓
Filesystem
15GB</div></div>

<p>و <code>/data</code> می‌تواند فضای جدید را استفاده کند.</p>

<h2>زنجیره افزایش فضای LVM</h2>

<p>این قسمت را خیلی خوب حفظ کن:</p>

<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">VG Free Space
      ↓
   lvextend
      ↓
   LV بزرگ‌تر
      ↓
  resize2fs
      ↓
Filesystem بزرگ‌تر</div></div>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">lvextend</span><div class="code-block no-prompt">lvextend</div></div>

<p>خود LV را بزرگ می‌کند.</p>

<p>و:</p>

<div class="code-container"><span class="code-label">resize2fs</span><div class="code-block no-prompt">resize2fs</div></div>

<p>در این سناریو Filesystem <code>ext4</code> را بزرگ می‌کند.</p>

<h2>حالا فرض کنیم VG هم فضای آزاد ندارد</h2>

<p>سناریوی قبلی ساده بود:</p>

<div class="code-container"><span class="code-label">سناریو</span><div class="code-block no-prompt">VG
│
├── LV = 15GB
└── Free = 5GB</div></div>

<p>اما اگر:</p>

<div class="code-container"><span class="code-label">بدون فضا</span><div class="code-block no-prompt">VG
│
└── Free = 0GB</div></div>

<p>باشد، <code>lvextend</code> فضای جدیدی از خودش ایجاد نمی‌کند.</p>

<p>اول باید فضای فیزیکی جدید وارد VG کنیم.</p>

<p>فرض کنیم Disk جدید:</p>

<div class="code-container"><span class="code-label">دیسک جدید</span><div class="code-block no-prompt">/dev/sdd</div></div>

<p>داریم.</p>

<h2>اضافه کردن Disk جدید</h2>

<p>ابتدا بررسی:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lsblk</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">sdb  10G
sdc  10G
sdd  10G</div></div>

<p>می‌بینیم.</p>

<p>حالا <code>/dev/sdd</code> را به PV تبدیل می‌کنیم:</p>

<div class="code-container"><span class="code-label">ساخت PV</span><div class="code-block">sudo pvcreate /dev/sdd</div></div>

<h2>اضافه کردن PV به VG با <code>vgextend</code></h2>

<p>حالا:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/dev/sdd
   ↓
PV</div></div>

<p>داریم.</p>

<p>ولی هنوز عضو <code>storage_vg</code> نیست.</p>

<p>پس:</p>

<div class="code-container"><span class="code-label">اضافه</span><div class="code-block">sudo vgextend storage_vg /dev/sdd</div></div>

<p>حالا:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/dev/sdb ──→ PV ──┐
                   │
/dev/sdc ──→ PV ──┼──→ storage_vg
                   │
/dev/sdd ──→ PV ──┘</div></div>

<p>و VG فضای بیشتری پیدا می‌کند.</p>

<h2>بررسی وضعیت بعد از <code>vgextend</code></h2>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo vgs</div></div>

<p>ممکن است:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">VG           #PV   #LV   VSize   VFree
storage_vg    3     1    30G     15G</div></div>

<p>ببینیم.</p>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">3 PV
1 LV
30GB total
15GB free</div></div>

<p>حالا می‌توانیم از فضای آزاد استفاده کنیم.</p>

<h2>افزایش LV بعد از اضافه شدن Disk</h2>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">افزایش</span><div class="code-block">sudo lvextend -L +10G /dev/storage_vg/data_lv</div></div>

<p>حالا:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">LV
15GB
 ↓
+10GB
 ↓
25GB</div></div>

<p>اما دوباره:</p>

<div class="code-container"><span class="code-label">Filesystem</span><div class="code-block no-prompt">Filesystem</div></div>

<p>را نیز باید بررسی و در صورت نیاز Resize کنیم.</p>

<p>برای ext4:</p>

<div class="code-container"><span class="code-label">Resize</span><div class="code-block">sudo resize2fs /dev/storage_vg/data_lv</div></div>

<h2>یک روش مهم‌تر برای <code>lvextend</code></h2>

<p><code>lvextend</code> گزینه‌ای دارد که می‌تواند Filesystem را هم هنگام افزایش LV Resize کند.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">با -r</span><div class="code-block">sudo lvextend -r -L +10G /dev/storage_vg/data_lv</div></div>

<p>گزینه:</p>

<div class="code-container"><span class="code-label">-r</span><div class="code-block no-prompt">-r</div></div>

<p>به LVM می‌گوید Resize مربوط به Filesystem را نیز انجام دهد.</p>

<p>در نتیجه به صورت مفهومی:</p>

<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block no-prompt">lvextend
   +
Filesystem Resize</div></div>

<p>در یک مرحله انجام می‌شود.</p>

<p>با این حال برای یادگیری LPIC-1 بهتر است تفاوت این دو مرحله را <strong>کاملاً بفهمی</strong>:</p>

<div class="code-container"><span class="code-label">تفکیک</span><div class="code-block no-prompt">lvextend
 ↓
LV بزرگ‌تر

resize2fs
 ↓
Filesystem بزرگ‌تر</div></div>

<p>حتی اگر در عمل بتوانیم آنها را با <code>-r</code> ترکیب کنیم.</p>

<h2>بررسی نهایی با <code>df</code></h2>

<p>بعد از Resize:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">df -h</div></div>

<p>می‌زنیم.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Filesystem                     Size
/dev/mapper/storage_vg-data_lv 25G</div></div>

<p>حالا Filesystem نیز فضای جدید را می‌بیند.</p>

<h2>بررسی کل ساختار با <code>lsblk</code></h2>

<p>همچنین:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lsblk</div></div>

<p>برای مشاهده ساختار بسیار مفید است:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">sdb
sdc
sdd
└─storage_vg-data_lv</div></div>

<p>و Mount Point را نیز می‌توانیم ببینیم:</p>

<div class="code-container"><span class="code-label">Mount</span><div class="code-block no-prompt">/data</div></div>

<p>پس برای عیب‌یابی Storage معمولاً ترکیبی از:</p>

<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block no-prompt">lsblk
pvs
vgs
lvs
df -h</div></div>

<p>خیلی کاربردی است.</p>

<h2>پنج دستور بررسی مهم LVM</h2>

<p>این پنج فرمان را خوب یاد بگیر:</p>

<h3>PV</h3>
<div class="code-container"><span class="code-label">PV</span><div class="code-block">pvs</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">PV</span><div class="code-block">pvdisplay</div></div>

<h3>VG</h3>
<div class="code-container"><span class="code-label">VG</span><div class="code-block">vgs</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">VG</span><div class="code-block">vgdisplay</div></div>

<h3>LV</h3>
<div class="code-container"><span class="code-label">LV</span><div class="code-block">lvs</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">LV</span><div class="code-block">lvdisplay</div></div>

<h3>Disk / Block Device</h3>
<div class="code-container"><span class="code-label">Disk</span><div class="code-block">lsblk</div></div>

<h3>Filesystem / فضای قابل استفاده</h3>
<div class="code-container"><span class="code-label">Filesystem</span><div class="code-block">df -h</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">lsblk → Disk / Partition / LVM structure
pvs   → PV
vgs   → VG
lvs   → LV
df -h → Filesystem / Used / Available</div></div>

<h2>تفاوت <code>pvs</code>، <code>vgs</code> و <code>lvs</code></h2>

<p>این سه دستور را نباید قاطی کنی.</p>

<div class="code-container"><span class="code-label">pvs</span><div class="code-block no-prompt">pvs
 ↓
Physical Volume</div></div>

<div class="code-container"><span class="code-label">vgs</span><div class="code-block no-prompt">vgs
 ↓
Volume Group</div></div>

<div class="code-container"><span class="code-label">lvs</span><div class="code-block no-prompt">lvs
 ↓
Logical Volume</div></div>

<p>یک روش خیلی ساده برای حفظ کردن:</p>

<div class="code-container"><span class="code-label">یادآوری</span><div class="code-block no-prompt">p → Physical
v → Volume
s → Summary</div></div>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">pvs → PV
vgs → VG
lvs → LV</div></div>

<h2>اگر بخواهیم LV را حذف کنیم چه می‌شود؟</h2>

<p>برای حذف LV:</p>

<div class="code-container"><span class="code-label">حذف</span><div class="code-block">sudo lvremove /dev/storage_vg/data_lv</div></div>

<p>اما قبل از آن باید مطمئن شویم LV موردنظر:</p>
<ul>
    <li>Mount نباشد.</li>
    <li>داده مهمی روی آن نباشد.</li>
    <li>Device صحیح باشد.</li>
</ul>

<p>مثلاً ابتدا:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">mount</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lsblk</div></div>

<p>را بررسی می‌کنیم.</p>

<p>بعد اگر مطمئن بودیم:</p>

<div class="code-container"><span class="code-label">Unmount</span><div class="code-block">sudo umount /data</div></div>

<p>و سپس:</p>

<div class="code-container"><span class="code-label">حذف</span><div class="code-block">sudo lvremove /dev/storage_vg/data_lv</div></div>

<h2>ترتیب حذف LVM</h2>

<p>در ساخت LVM داشتیم:</p>

<div class="code-container"><span class="code-label">ساخت</span><div class="code-block no-prompt">PV
 ↓
VG
 ↓
LV
 ↓
Filesystem
 ↓
Mount</div></div>

<p>برای حذف، منطقی است از لایه بالاتر به پایین‌تر حرکت کنیم.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">حذف</span><div class="code-block no-prompt">Unmount
   ↓
LV remove
   ↓
VG remove
   ↓
PV remove</div></div>

<p>فرمان‌های مربوطه:</p>

<div class="code-container"><span class="code-label">فرمان‌ها</span><div class="code-block no-prompt">umount
lvremove
vgremove
pvremove</div></div>

<h2>حذف VG</h2>

<p>فرض کنیم LVها حذف شده‌اند و می‌خواهیم VG را حذف کنیم:</p>

<div class="code-container"><span class="code-label">حذف VG</span><div class="code-block">sudo vgremove storage_vg</div></div>

<p>بعد VG دیگر وجود ندارد.</p>

<h2>حذف PV</h2>

<p>بعد از اینکه PV دیگر عضو VG نیست:</p>

<div class="code-container"><span class="code-label">حذف PV</span><div class="code-block">sudo pvremove /dev/sdb</div></div>

<p>یا مثلاً:</p>

<div class="code-container"><span class="code-label">حذف</span><div class="code-block">sudo pvremove /dev/sdc</div></div>

<p>می‌توانیم PV را از LVM خارج کنیم.</p>

<p>پس ساخت:</p>

<div class="code-container"><span class="code-label">ساخت</span><div class="code-block no-prompt">pvcreate
 ↓
vgcreate
 ↓
lvcreate</div></div>

<p>و حذف:</p>

<div class="code-container"><span class="code-label">حذف</span><div class="code-block no-prompt">lvremove
 ↓
vgremove
 ↓
pvremove</div></div>

<h2>نکته مهم درباره <code>pvremove</code></h2>

<p>نباید این کار را روی PVای که هنوز عضو VG است انجام دهی.</p>

<p>اول باید رابطه LVM را بررسی کنیم:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">pvs
vgs
lvs</div></div>

<p>و مطمئن شویم PV موردنظر دیگر در VG استفاده نمی‌شود.</p>

<h2>Mount دائمی — <code>/etc/fstab</code></h2>

<p>تا اینجا اگر اجرا کنیم:</p>

<div class="code-container"><span class="code-label">Mount</span><div class="code-block">mount /dev/storage_vg/data_lv /data</div></div>

<p>Mount انجام می‌شود.</p>

<p>اما یک مشکل داریم:</p>

<blockquote>بعد از Reboot ممکن است این Mount به شکل دستی باقی نماند.</blockquote>

<p>برای Mount خودکار هنگام Boot معمولاً از:</p>

<div class="code-container"><span class="code-label">fstab</span><div class="code-block no-prompt">/etc/fstab</div></div>

<p>استفاده می‌کنیم.</p>

<p>ساختار کلی:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Filesystem     Mount Point    Type    Options</div></div>

<p>مثلاً می‌توانیم Device یا ترجیحاً UUID مربوط به Filesystem را در <code>fstab</code> قرار دهیم.</p>

<h2>چرا UUID مهم است؟</h2>

<p>ممکن است نام Deviceها مثل:</p>

<div class="code-container"><span class="code-label">نام</span><div class="code-block no-prompt">/dev/sdb
/dev/sdc</div></div>

<p>در شرایط مختلف تغییر کند.</p>

<p>برای Filesystem می‌توانیم UUID را بررسی کنیم:</p>

<div class="code-container"><span class="code-label">UUID</span><div class="code-block">blkid</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/dev/storage_vg/data_lv: UUID="..." TYPE="ext4"</div></div>

<p>سپس UUID را در <code>/etc/fstab</code> استفاده می‌کنیم.</p>

<p>نکته مهم LPIC-1:</p>

<div class="code-container"><span class="code-label">fstab</span><div class="code-block no-prompt">/etc/fstab
 ↓
Mountهای دائمی / خودکار</div></div>

<h2>سناریوی کامل از صفر تا مدیریت</h2>

<p>حالا کل جلسه را بدون توقف مرور کنیم.</p>

<h3>۱. شناسایی:</h3>
<div class="code-container"><span class="code-label">شناسایی</span><div class="code-block">lsblk</div></div>

<h3>۲. ساخت PV:</h3>
<div class="code-container"><span class="code-label">ساخت PV</span><div class="code-block">sudo pvcreate /dev/sdb /dev/sdc</div></div>

<h3>۳. بررسی:</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo pvs</div></div>

<h3>۴. ساخت VG:</h3>
<div class="code-container"><span class="code-label">ساخت VG</span><div class="code-block">sudo vgcreate storage_vg /dev/sdb /dev/sdc</div></div>

<h3>۵. بررسی:</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo vgs</div></div>

<h3>۶. ساخت LV:</h3>
<div class="code-container"><span class="code-label">ساخت LV</span><div class="code-block">sudo lvcreate -n data_lv -L 10G storage_vg</div></div>

<h3>۷. بررسی:</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo lvs</div></div>

<h3>۸. ساخت Filesystem:</h3>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">sudo mkfs.ext4 /dev/storage_vg/data_lv</div></div>

<h3>۹. ساخت Mount Point:</h3>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">sudo mkdir /data</div></div>

<h3>۱۰. Mount:</h3>
<div class="code-container"><span class="code-label">Mount</span><div class="code-block">sudo mount /dev/storage_vg/data_lv /data</div></div>

<h3>۱۱. بررسی:</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">df -h</div></div>

<h2>افزایش فضای موجود در VG</h2>

<p>اگر VG فضای آزاد داشته باشد:</p>

<div class="code-container"><span class="code-label">افزایش</span><div class="code-block">sudo lvextend -L +5G /dev/storage_vg/data_lv</div></div>

<p>بعد:</p>

<div class="code-container"><span class="code-label">Resize</span><div class="code-block">sudo resize2fs /dev/storage_vg/data_lv</div></div>

<h2>اگر VG فضای آزاد نداشته باشد</h2>

<p>Disk جدید:</p>

<div class="code-container"><span class="code-label">دیسک</span><div class="code-block no-prompt">/dev/sdd</div></div>

<h3>PV:</h3>
<div class="code-container"><span class="code-label">PV</span><div class="code-block">sudo pvcreate /dev/sdd</div></div>

<h3>اضافه کردن به VG:</h3>
<div class="code-container"><span class="code-label">اضافه</span><div class="code-block">sudo vgextend storage_vg /dev/sdd</div></div>

<h3>افزایش LV:</h3>
<div class="code-container"><span class="code-label">افزایش</span><div class="code-block">sudo lvextend -L +10G /dev/storage_vg/data_lv</div></div>

<h3>افزایش Filesystem:</h3>
<div class="code-container"><span class="code-label">Resize</span><div class="code-block">sudo resize2fs /dev/storage_vg/data_lv</div></div>

<h2>یک نکته مهم درباره کوچک کردن LVM</h2>

<p>برای LPIC-1 باید بدانی:</p>

<blockquote><strong>افزایش حجم معمولاً ساده‌تر و کم‌خطرتر از کوچک کردن است.</strong></blockquote>

<p>برای کوچک کردن یک Filesystem و LV باید ترتیب و قابلیت Filesystem را دقیق رعایت کرد.</p>

<p>به‌خصوص برای Filesystemهایی مثل <code>ext4</code> معمولاً نمی‌توانیم صرفاً:</p>

<div class="code-container"><span class="code-label">lvreduce</span><div class="code-block">lvreduce</div></div>

<p>را روی یک Filesystem فعال و دارای داده اجرا کنیم.</p>

<p>اگر اشتباه انجام شود، احتمال خراب شدن Filesystem و از دست رفتن داده وجود دارد.</p>

<p>بنابراین در سطح LPIC-1 اصل مهم را این‌طور به خاطر بسپار:</p>

<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">Grow → معمولاً ساده‌تر
Shrink → حساس و نیازمند دقت زیاد</div></div>

<h2>اشتباهات رایج</h2>

<h3>اشتباه ۱</h3>
<p>فکر کنیم:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block no-prompt">pvcreate</div></div>
<p>Filesystem می‌سازد.</p>
<p>❌ خیر.</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block no-prompt">pvcreate → PV</div></div>

<h3>اشتباه ۲</h3>
<p>فکر کنیم:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block no-prompt">vgcreate</div></div>
<p>LV می‌سازد.</p>
<p>❌ خیر.</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block no-prompt">vgcreate → VG</div></div>

<h3>اشتباه ۳</h3>
<p>فکر کنیم:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block no-prompt">lvcreate</div></div>
<p>Filesystem می‌سازد.</p>
<p>❌ خیر.</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block no-prompt">lvcreate → LV
mkfs      → Filesystem</div></div>

<h3>اشتباه ۴</h3>
<p>بعد از <code>lvextend</code> انتظار داشته باشیم <code>df -h</code> حتماً اندازه جدید را نشان دهد.</p>
<p>ممکن است Filesystem هنوز Resize نشده باشد.</p>
<p>برای ext4:</p>
<div class="code-container"><span class="code-label">Resize</span><div class="code-block">resize2fs</div></div>

<h3>اشتباه ۵</h3>
<p>Disk جدید را مستقیماً با <code>vgextend</code> اضافه کنیم.</p>
<p>معمولاً ابتدا باید آن را به PV تبدیل کنیم:</p>
<div class="code-container"><span class="code-label">روش صحیح</span><div class="code-block no-prompt">Disk
 ↓
pvcreate
 ↓
PV
 ↓
vgextend
 ↓
VG</div></div>

<div class="summary-box">
    <h3>⭐ نکات طلایی LPIC-1</h3>
    <p>این جدول را خیلی خوب بلد باش:</p>
    <div class="table-wrap">
    <table>
    <thead><tr><th>هدف</th><th>فرمان</th></tr></thead>
    <tbody>
    <tr><td>ساخت PV</td><td><code>pvcreate</code></td></tr>
    <tr><td>مشاهده PV</td><td><code>pvs</code> / <code>pvdisplay</code></td></tr>
    <tr><td>ساخت VG</td><td><code>vgcreate</code></td></tr>
    <tr><td>اضافه کردن PV به VG</td><td><code>vgextend</code></td></tr>
    <tr><td>مشاهده VG</td><td><code>vgs</code> / <code>vgdisplay</code></td></tr>
    <tr><td>ساخت LV</td><td><code>lvcreate</code></td></tr>
    <tr><td>مشاهده LV</td><td><code>lvs</code> / <code>lvdisplay</code></td></tr>
    <tr><td>افزایش LV</td><td><code>lvextend</code></td></tr>
    <tr><td>ساخت Filesystem</td><td><code>mkfs.ext4</code></td></tr>
    <tr><td>افزایش ext4</td><td><code>resize2fs</code></td></tr>
    <tr><td>مشاهده Diskها</td><td><code>lsblk</code></td></tr>
    <tr><td>مشاهده فضای Filesystem</td><td><code>df -h</code></td></tr>
    <tr><td>حذف LV</td><td><code>lvremove</code></td></tr>
    <tr><td>حذف VG</td><td><code>vgremove</code></td></tr>
    <tr><td>حذف PV</td><td><code>pvremove</code></td></tr>
    </tbody>
    </table>
    </div>
</div>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ تست ۱: برای تبدیل <code>/dev/sdb</code> به یک Physical Volume از کدام فرمان استفاده می‌کنیم؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>vgcreate /dev/sdb</code></button>
    <button onclick="selectOption(this)">ب) <code>pvcreate /dev/sdb</code></button>
    <button onclick="selectOption(this)">ج) <code>lvcreate /dev/sdb</code></button>
    <button onclick="selectOption(this)">د) <code>mkfs /dev/sdb</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>sudo pvcreate /dev/sdb</code> یک Disk یا Partition را برای استفاده به عنوان PV آماده می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: کدام ترتیب صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) LV → VG → PV</button>
    <button onclick="selectOption(this)">ب) PV → VG → LV</button>
    <button onclick="selectOption(this)">ج) VG → LV → PV</button>
    <button onclick="selectOption(this)">د) PV → LV → VG</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>ترتیب صحیح: PV → VG → LV</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: دستور زیر چه کاری انجام می‌دهد؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">vgcreate storage_vg /dev/sdb /dev/sdc</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) دو Filesystem ایجاد می‌کند.</button>
    <button onclick="selectOption(this)">ب) دو LV ایجاد می‌کند.</button>
    <button onclick="selectOption(this)">ج) یک VG به نام <code>storage_vg</code> از PVهای مشخص‌شده ایجاد می‌کند.</button>
    <button onclick="selectOption(this)">د) Diskها را Format می‌کند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br><code>vgcreate</code> یک Volume Group از PVهای مشخص شده ایجاد می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: اگر VG فضای آزاد داشته باشد و بخواهیم 5GB به <code>data_lv</code> اضافه کنیم، کدام فرمان مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>pvcreate -L +5G</code></button>
    <button onclick="selectOption(this)">ب) <code>vgextend -L +5G</code></button>
    <button onclick="selectOption(this)">ج) <code>lvextend -L +5G</code></button>
    <button onclick="selectOption(this)">د) <code>resize2fs -L +5G</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br><code>lvextend -L +5G</code> برای افزایش LV استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: فرض کنید LV از 10GB به 15GB افزایش پیدا کرده، اما Filesystem همچنان 10GB نشان می‌دهد. برای ext4 چه فرمانی مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>pvcreate</code></button>
    <button onclick="selectOption(this)">ب) <code>vgextend</code></button>
    <button onclick="selectOption(this)">ج) <code>resize2fs</code></button>
    <button onclick="selectOption(this)">د) <code>fdisk</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br><code>resize2fs /dev/storage_vg/data_lv</code> Filesystem را افزایش می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۶: یک Disk جدید <code>/dev/sdd</code> داریم و می‌خواهیم آن را به <code>storage_vg</code> اضافه کنیم. کدام ترتیب صحیح‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>lvextend → vgextend</code></button>
    <button onclick="selectOption(this)">ب) <code>mkfs → lvcreate</code></button>
    <button onclick="selectOption(this)">ج) <code>pvcreate → vgextend</code></button>
    <button onclick="selectOption(this)">د) <code>resize2fs → pvcreate</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>ابتدا <code>pvcreate</code> و سپس <code>vgextend</code>.</div>
</div>

<div class="quiz-card"><p>❓ تست ۷: کدام دستور اطلاعات خلاصه Logical Volumeها را نمایش می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>pvs</code></button>
    <button onclick="selectOption(this)">ب) <code>vgs</code></button>
    <button onclick="selectOption(this)">ج) <code>lvs</code></button>
    <button onclick="selectOption(this)">د) <code>lsblk</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br><code>lvs</code> اطلاعات خلاصه Logical Volumeها را نمایش می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۸: کدام گزینه وظیفه <code>vgextend</code> را درست بیان می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) افزایش اندازه Filesystem</button>
    <button onclick="selectOption(this)">ب) اضافه کردن PV به VG موجود</button>
    <button onclick="selectOption(this)">ج) ساخت LV جدید</button>
    <button onclick="selectOption(this)">د) ساخت Filesystem</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>vgextend</code> یک PV جدید را به VG موجود اضافه می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۹ — سناریویی</p>
<p>ساختار زیر را داریم:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">PV = 30GB
VG = 30GB
LV = 20GB
Free VG = 10GB</div></div>
<p>می‌خواهیم LV را 5GB افزایش دهیم.</p>
<p>کدام گزینه درست است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>vgextend</code> لازم است.</button>
    <button onclick="selectOption(this)">ب) ابتدا Disk جدید لازم است.</button>
    <button onclick="selectOption(this)">ج) می‌توان مستقیماً از فضای آزاد VG با <code>lvextend</code> استفاده کرد.</button>
    <button onclick="selectOption(this)">د) باید <code>pvremove</code> اجرا کنیم.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>چون VG فضای آزاد 10GB دارد و فقط 5GB نیاز است، می‌توان با <code>lvextend -L +5G</code> فضای LV را افزایش داد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۱۰ — تست مفهومی</p>
<p>کدام عبارت درباره LVM صحیح‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) LVM فقط برای RAID استفاده می‌شود.</button>
    <button onclick="selectOption(this)">ب) LVM انعطاف‌پذیری مدیریت فضای Storage را افزایش می‌دهد.</button>
    <button onclick="selectOption(this)">ج) LVM جایگزین Filesystem است.</button>
    <button onclick="selectOption(this)">د) LVM فقط روی یک Partition خاص قابل استفاده است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>LVM یک لایه مدیریت Storage ایجاد می‌کند و امکان مدیریت انعطاف‌پذیر PV، VG و LV را فراهم می‌کند.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>🎯 جمع‌بندی جلسه ۷</strong><br>
<p>اگر فقط یک چیز از این جلسه یادت بماند، این زنجیره باشد:</p>
<div class="code-container"><span class="code-label">زنجیره اصلی</span><div class="code-block no-prompt">Disk / Partition
      ↓
  pvcreate
      ↓
      PV
      ↓
  vgcreate
      ↓
      VG
      ↓
  lvcreate
      ↓
      LV
      ↓
     mkfs
      ↓
  Filesystem
      ↓
    mount
      ↓
    /data</div></div>

<p>و اگر بخواهیم <strong>فضا اضافه کنیم</strong>:</p>
<div class="code-container"><span class="code-label">افزایش فضا</span><div class="code-block no-prompt">Disk جدید
    ↓
pvcreate
    ↓
vgextend
    ↓
LV فضای آزاد می‌گیرد
    ↓
lvextend
    ↓
resize2fs
    ↓
Filesystem بزرگ‌تر</div></div>

<h3>چهار فرمانی که باید کاملاً مسلط باشی:</h3>
<div class="code-container"><span class="code-label">چهار فرمان</span><div class="code-block no-prompt">pvcreate  → ساخت PV
vgcreate  → ساخت VG
lvcreate  → ساخت LV
lvextend  → افزایش LV</div></div>

<p>و برای مدیریت فضای Filesystem <code>ext4</code>:</p>
<div class="code-container"><span class="code-label">resize2fs</span><div class="code-block no-prompt">resize2fs</div></div>

<p><strong>جلسه ۷ — LVM پیاده‌سازی عملی و مدیریت تمام شد.</strong></p>
</div></div>
