
<div class="section-header">
    <div class="section-badge">۳</div>
    <div>
        <h1>RAID — پیاده‌سازی و مدیریت</h1>
        <div class="meta">سخت‌افزار، دیسک و سیستم فایل · بخش ۹ از ۱۰</div>
    </div>
</div>

<p>در جلسه قبل، مفهوم RAID و Levelهای مختلف را یاد گرفتیم. در این جلسه وارد بخش <strong>عملی RAID در Linux</strong> می‌شویم.</p>

<p>هدف این جلسه این است که بتوانی از صفر یک RAID نرم‌افزاری بسازی، وضعیت آن را بررسی کنی، آن را Mount کنی و در نهایت یک Disk خراب را از Array خارج و جایگزین کنی.</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>نکته مهم</strong><br>دستورات این درس عملی هستند. بهتر است آنها را روی VM و روی Diskهای آزمایشی اجرا کنی، نه روی Disk اصلی سیستم.</div></div>

<h2>مسیر کلی پیاده‌سازی RAID</h2>

<p>قبل از اجرای دستورها، کل فرآیند را ببینیم:</p>

<div class="code-container"><span class="code-label">فرآیند</span><div class="code-block no-prompt">Diskها
  ↓
شناسایی Disk
  ↓
Partition
  ↓
تعیین نوع RAID
  ↓
ساخت RAID با mdadm
  ↓
بررسی RAID
  ↓
ساخت Filesystem
  ↓
Mount
  ↓
استفاده از Storage
  ↓
Monitoring
  ↓
در صورت خرابی:
Fail → Remove → Replace → Rebuild</div></div>

<p>این ترتیب را به خاطر بسپار؛ چون در کار عملی دائماً با همین منطق سروکار داریم.</p>

<h2>پیش‌نیاز: چند Disk آزمایشی</h2>

<p>برای مثال فرض کنیم VM ما این Diskها را دارد:</p>

<div class="code-container"><span class="code-label">دیسک‌ها</span><div class="code-block no-prompt">/dev/sda    ← Disk اصلی سیستم
/dev/sdb    ← Disk آزمایشی
/dev/sdc    ← Disk آزمایشی</div></div>

<div class="box important"><i class="fas fa-exclamation-triangle"></i><div><strong>خیلی مهم</strong><br>قبل از اجرای دستورات تخریبی باید مطمئن شوی <code>/dev/sda</code> دیسک اصلی سیستم نیست.</div></div>

<p>برای مشاهده Diskها:</p>

<div class="code-container"><span class="code-label">شناسایی</span><div class="code-block">lsblk</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">NAME   SIZE TYPE MOUNTPOINTS
sda     20G disk
├─sda1  1G part /boot
└─sda2 19G part /
sdb     10G disk
sdc     10G disk</div></div>

<p>در این سناریو:</p>

<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">sda → سیستم‌عامل
sdb → RAID
sdc → RAID</div></div>

<h2>نصب mdadm</h2>

<p>ابزار اصلی Software RAID در Linux:</p>

<div class="code-container"><span class="code-label">ابزار</span><div class="code-block no-prompt">mdadm</div></div>

<p>است.</p>

<p>در سیستم‌های مبتنی بر RHEL/AlmaLinux:</p>

<div class="code-container"><span class="code-label">نصب</span><div class="code-block">sudo dnf install mdadm -y</div></div>

<p>برای اطمینان:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">mdadm --version</div></div>

<p>اگر نسخه را مشاهده کردی، ابزار نصب شده است.</p>

<h2>چرا از mdadm استفاده می‌کنیم؟</h2>

<p><code>mdadm</code> ابزار مدیریت:</p>

<blockquote><strong>Linux Software RAID</strong></blockquote>

<p>است.</p>

<p>با آن می‌توانیم:</p>
<ul>
    <li>RAID بسازیم</li>
    <li>RAID را بررسی کنیم</li>
    <li>Disk به RAID اضافه کنیم</li>
    <li>Disk خراب را خارج کنیم</li>
    <li>RAID را متوقف کنیم</li>
    <li>وضعیت RAID را ببینیم</li>
    <li>RAID را مدیریت کنیم</li>
</ul>

<h2>آماده‌سازی Diskها</h2>

<p>حالا فرض کنیم:</p>

<div class="code-container"><span class="code-label">دیسک‌ها</span><div class="code-block no-prompt">/dev/sdb
/dev/sdc</div></div>

<p>را برای RAID استفاده می‌کنیم.</p>

<p>ابتدا:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lsblk</div></div>

<p>و سپس:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo fdisk -l</div></div>

<p>را اجرا می‌کنیم.</p>

<h2>Partition کردن Disk</h2>

<p>فرض کنیم می‌خواهیم روی <code>/dev/sdb</code> یک Partition بسازیم.</p>

<div class="code-container"><span class="code-label">fdisk</span><div class="code-block">sudo fdisk /dev/sdb</div></div>

<p>در محیط <code>fdisk</code>:</p>

<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block no-prompt">n</div></div>

<p>برای ایجاد Partition جدید.</p>

<p>سپس معمولاً:</p>

<div class="code-container"><span class="code-label">Primary</span><div class="code-block no-prompt">p</div></div>

<p>برای Primary Partition.</p>

<p>بعد می‌توانیم مقدار پیش‌فرض First Sector و Last Sector را قبول کنیم تا کل Disk استفاده شود.</p>

<p>در پایان:</p>

<div class="code-container"><span class="code-label">ذخیره</span><div class="code-block no-prompt">w</div></div>

<p>برای Write کردن تغییرات.</p>

<p>همین کار را برای:</p>

<div class="code-container"><span class="code-label">دیسک دوم</span><div class="code-block">sudo fdisk /dev/sdc</div></div>

<p>نیز انجام می‌دهیم.</p>

<h2>نتیجه Partition‌بندی</h2>

<p>حالا باید چیزی شبیه این داشته باشیم:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/dev/sdb
   └── /dev/sdb1

/dev/sdc
   └── /dev/sdc1</div></div>

<p>بررسی:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lsblk</div></div>

<h2>نوع Partition برای RAID</h2>

<p>در سناریوهای آموزشی قدیمی، نوع Partition برای Linux RAID با کد:</p>

<div class="code-container"><span class="code-label">کد</span><div class="code-block no-prompt">fd</div></div>

<p>معرفی می‌شود.</p>

<p>اما یک نکته مهم برای سیستم‌های امروزی:</p>

<blockquote>Linux Software RAID با <code>mdadm</code> صرفاً به این Type Code وابسته نیست؛ <code>mdadm</code> می‌تواند Deviceهای مناسب را مدیریت کند و در GPT نیز نوع مناسب Linux RAID وجود دارد.</blockquote>

<p>بنابراین در LPIC-1 مهم‌تر از حفظ یک کد خاص این است که مفهوم را بفهمی:</p>

<div class="code-container"><span class="code-label">مفهوم</span><div class="code-block no-prompt">Partition
   ↓
برای استفاده در Software RAID آماده می‌شود
   ↓
mdadm</div></div>

<h2>ساخت RAID 0</h2>

<p>حالا اولین RAID واقعی خودمان را می‌سازیم.</p>

<p>فرض کنیم:</p>

<div class="code-container"><span class="code-label">Memberها</span><div class="code-block no-prompt">/dev/sdb1
/dev/sdc1</div></div>

<p>را داریم.</p>

<p>می‌خواهیم RAID 0 بسازیم.</p>

<p>دستور:</p>

<div class="code-container"><span class="code-label">ساخت RAID 0</span><div class="code-block">sudo mdadm --create /dev/md0   --level=0   --raid-devices=2   /dev/sdb1 /dev/sdc1</div></div>

<p>یا فرم کوتاه:</p>

<div class="code-container"><span class="code-label">فرم کوتاه</span><div class="code-block">sudo mdadm -C /dev/md0 -l 0 -n 2 /dev/sdb1 /dev/sdc1</div></div>

<h2>معنی دستور mdadm</h2>

<p>این دستور را جزءبه‌جزء بخوان:</p>

<div class="code-container"><span class="code-label">تجزیه</span><div class="code-block">mdadm --create /dev/md0 --level=0 --raid-devices=2 /dev/sdb1 /dev/sdc1</div></div>

<h3><code>--create</code></h3>
<p>یعنی:</p>
<blockquote>یک RAID جدید ایجاد کن.</blockquote>

<h3><code>/dev/md0</code></h3>
<p>نام Device مربوط به Array است.</p>
<p>بعد از ساخت RAID، به جای اینکه مستقیماً با:</p>
<div class="code-container"><span class="code-label">Deviceها</span><div class="code-block no-prompt">/dev/sdb1
/dev/sdc1</div></div>
<p>کار کنیم، با:</p>
<div class="code-container"><span class="code-label">RAID Device</span><div class="code-block no-prompt">/dev/md0</div></div>
<p>کار خواهیم کرد.</p>

<h3><code>--level=0</code></h3>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">RAID 0</span><div class="code-block no-prompt">RAID 0</div></div>

<h3><code>--raid-devices=2</code></h3>
<p>یعنی:</p>
<blockquote>این RAID شامل 2 Device است.</blockquote>

<h3><code>/dev/sdb1 /dev/sdc1</code></h3>
<p>Memberهای RAID هستند.</p>

<h2>RAID Device چیست؟</h2>

<p>بعد از ساخت:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/dev/sdb1 ─┐
           ├──→ /dev/md0
/dev/sdc1 ─┘</div></div>

<p>از اینجا به بعد:</p>

<div class="code-container"><span class="code-label">RAID Device</span><div class="code-block no-prompt">/dev/md0</div></div>

<p>برای ما یک Storage منطقی محسوب می‌شود.</p>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Physical Devices
      ↓
    mdadm
      ↓
   /dev/md0
      ↓
 Filesystem
      ↓
    Mount</div></div>

<p>این مفهوم بسیار مهم است.</p>

<h2>بررسی RAID بعد از ساخت</h2>

<p>یکی از مهم‌ترین دستورات:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">cat /proc/mdstat</div></div>

<p>است.</p>

<p>مثلاً ممکن است چیزی شبیه این ببینی:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Personalities : [raid0]
md0 : active raid0 sdc1 sdb1
      ...</div></div>

<p>این فایل اطلاعات RAIDهای <code>md</code> را از Kernel نشان می‌دهد.</p>

<p>پس:</p>

<div class="code-container"><span class="code-label">نقش</span><div class="code-block no-prompt">cat /proc/mdstat
   ↓
وضعیت کلی Software RAIDهای فعال را ببین.</div></div>

<h2>بررسی جزئیات RAID</h2>

<p>دستور مهم بعدی:</p>

<div class="code-container"><span class="code-label">جزئیات</span><div class="code-block">sudo mdadm --detail /dev/md0</div></div>

<p>است.</p>

<p>این دستور اطلاعات دقیق Array را نمایش می‌دهد.</p>

<p>مثلاً مواردی مانند:</p>

<div class="code-container"><span class="code-label">اطلاعات</span><div class="code-block no-prompt">Raid Level
Raid Devices
State
Active Devices
Working Devices
Failed Devices</div></div>

<p>را می‌توانیم مشاهده کنیم.</p>

<h2>بررسی Metadata روی Disk</h2>

<p>برای بررسی اطلاعات RAID روی یک Member:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo mdadm --examine /dev/sdb1</div></div>

<p>یا فرم کوتاه:</p>

<div class="code-container"><span class="code-label">فرم کوتاه</span><div class="code-block">sudo mdadm -E /dev/sdb1</div></div>

<p>و:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo mdadm -E /dev/sdc1</div></div>

<p>این دستور اطلاعات RAID Metadata/Superblock را بررسی می‌کند.</p>

<p>پس سه دستور مهم را کنار هم داشته باش:</p>

<div class="code-container"><span class="code-label">سه دستور</span><div class="code-block no-prompt">cat /proc/mdstat
        ↓
وضعیت کلی

mdadm --detail /dev/md0
        ↓
جزئیات Array

mdadm --examine /dev/sdb1
        ↓
Metadata روی Member</div></div>

<h2>RAID هنوز Filesystem ندارد!</h2>

<p>این اشتباه خیلی مهم است.</p>

<p>بعد از:</p>

<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">mdadm --create ...</div></div>

<p>هنوز نمی‌توانیم انتظار داشته باشیم RAID مثل یک Directory معمولی قابل استفاده باشد.</p>

<p>چون ساختار ما فعلاً:</p>

<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block no-prompt">Disk
 ↓
Partition
 ↓
RAID
 ↓
???</div></div>

<p>است.</p>

<p>باید روی RAID یک Filesystem بسازیم.</p>

<h2>ساخت Filesystem روی RAID</h2>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">sudo mkfs.ext4 /dev/md0</div></div>

<p>حالا ساختار:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/dev/sdb1 ─┐
           ├──→ /dev/md0
/dev/sdc1 ─┘
               ↓
             ext4</div></div>

<h2>ساخت Mount Point</h2>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block">sudo mkdir /mnt/raid0</div></div>

<h2>Mount کردن RAID</h2>

<p>حالا:</p>

<div class="code-container"><span class="code-label">Mount</span><div class="code-block">sudo mount /dev/md0 /mnt/raid0</div></div>

<p>بررسی:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">df -h</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lsblk</div></div>

<p>اکنون:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/dev/md0
   ↓
ext4
   ↓
/mnt/raid0</div></div>

<h2>تست عملی RAID</h2>

<p>یک فایل آزمایشی بساز:</p>

<div class="code-container"><span class="code-label">تست</span><div class="code-block">sudo touch /mnt/raid0/test.txt</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">تست</span><div class="code-block">echo "Hello RAID" | sudo tee /mnt/raid0/test.txt</div></div>

<p>بررسی:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -l /mnt/raid0</div></div>

<p>اگر فایل را دیدی، مسیر:</p>

<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Disk
→ Partition
→ RAID
→ Filesystem
→ Mount</div></div>

<p>به درستی انجام شده است.</p>

<h2>نکته مهم درباره RAID 0</h2>

<p>اگر یکی از Diskهای RAID 0 خراب شود:</p>

<div class="code-container"><span class="code-label">خرابی</span><div class="code-block no-prompt">/dev/sdb1 → FAILED</div></div>

<p>دیگر نباید انتظار داشته باشیم اطلاعات RAID 0 حفظ شوند.</p>

<p>چون:</p>

<div class="code-container"><span class="code-label">RAID 0</span><div class="code-block no-prompt">RAID 0
=
Striping
=
No Redundancy</div></div>

<p>پس RAID 0 برای داده‌ای که تنها نسخه آن است انتخاب مناسبی نیست.</p>

<h2>ساخت RAID 1</h2>

<p>حالا RAID 1 را بررسی کنیم.</p>

<p>RAID 1 از:</p>

<blockquote><strong>Mirroring</strong></blockquote>

<p>استفاده می‌کند.</p>

<p>برای ساخت RAID 1 با دو Partition:</p>

<div class="code-container"><span class="code-label">ساخت RAID 1</span><div class="code-block">sudo mdadm --create /dev/md1   --level=1   --raid-devices=2   /dev/sdb1 /dev/sdc1</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">فرم کوتاه</span><div class="code-block">sudo mdadm -C /dev/md1 -l 1 -n 2 /dev/sdb1 /dev/sdc1</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>نکته</strong><br>اگر <code>/dev/sdb1</code> و <code>/dev/sdc1</code> قبلاً عضو RAID دیگری هستند، مستقیماً از آنها برای Array جدید استفاده نکن. ابتدا باید Array قبلی را متوقف و Metadata آن را پاک کنی. اینجا صرفاً سناریوی ساخت یک RAID 1 جدید را نشان می‌دهیم.</div></div>

<h2>وضعیت RAID 1</h2>

<p>بعد از ایجاد:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">cat /proc/mdstat</div></div>

<p>ممکن است چیزی شبیه:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">md1 : active raid1 sdc1 sdb1</div></div>

<p>bبینی.</p>

<p>در هنگام ساخت RAID 1 ممکن است عملیات:</p>

<blockquote><strong>Resync</strong></blockquote>

<p>نیز انجام شود.</p>

<h2>Resync چیست؟</h2>

<p>در RAID 1، باید اطلاعات Mirror شوند.</p>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">Mirror</span><div class="code-block no-prompt">Disk 1
   ↓
   Data
   ↓
Disk 2</div></div>

<p>در زمان ساخت یا بعضی عملیات‌های مدیریتی، Linux باید وضعیت Mirror را Synchronize کند.</p>

<p>این فرآیند:</p>

<blockquote><strong>Resync</strong></blockquote>

<p>نام دارد.</p>

<p>و وضعیت آن را می‌توانیم با:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">cat /proc/mdstat</div></div>

<p>مشاهده کنیم.</p>

<h2>ساخت Filesystem روی RAID 1</h2>

<p>بعد از آماده شدن Array:</p>

<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">sudo mkfs.ext4 /dev/md1</div></div>

<p>سپس:</p>

<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block">sudo mkdir /mnt/raid1</div></div>

<p>و:</p>

<div class="code-container"><span class="code-label">Mount</span><div class="code-block">sudo mount /dev/md1 /mnt/raid1</div></div>

<p>بررسی:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">df -h</div></div>

<h2>مهم‌ترین بخش عملی: شبیه‌سازی خرابی Disk</h2>

<p>حالا می‌رسیم به بخش بسیار مهم مدیریت RAID.</p>

<p>فرض کنیم RAID 1 داریم:</p>

<div class="code-container"><span class="code-label">RAID 1</span><div class="code-block no-prompt">/dev/md1

/dev/sdb1 → Active
/dev/sdc1 → Active</div></div>

<p>حالا <code>/dev/sdb1</code> خراب شده است.</p>

<h2>علامت‌گذاری Disk به عنوان Faulty</h2>

<p>برای اعلام خرابی یک Member به <code>mdadm</code>:</p>

<div class="code-container"><span class="code-label">Fail</span><div class="code-block">sudo mdadm /dev/md1 --fail /dev/sdb1</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">Fail</span><div class="code-block">sudo mdadm --manage /dev/md1 --fail /dev/sdb1</div></div>

<p>اینجا:</p>

<div class="code-container"><span class="code-label">--fail</span><div class="code-block no-prompt">--fail</div></div>

<p>یعنی:</p>

<blockquote>این Member را خراب/Failed در نظر بگیر.</blockquote>

<h2>بررسی وضعیت بعد از Fail</h2>

<p>حالا:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">cat /proc/mdstat</div></div>

<p>و:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo mdadm --detail /dev/md1</div></div>

<p>را اجرا کن.</p>

<p>باید متوجه شوی که یکی از Deviceها:</p>

<div class="code-container"><span class="code-label">Failed</span><div class="code-block no-prompt">Failed</div></div>

<p>شده است.</p>

<p>اما RAID 1 همچنان می‌تواند با Disk سالم کار کند.</p>

<p>این همان مزیت اصلی RAID 1 است.</p>

<h2>چرا باید Disk خراب را Remove کنیم؟</h2>

<p>بعد از Fail کردن Member، بهتر است آن را از Array خارج کنیم.</p>

<p>دستور:</p>

<div class="code-container"><span class="code-label">Remove</span><div class="code-block">sudo mdadm /dev/md1 --remove /dev/sdb1</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">Remove</span><div class="code-block">sudo mdadm --manage /dev/md1 --remove /dev/sdb1</div></div>

<p>اینجا:</p>

<div class="code-container"><span class="code-label">--remove</span><div class="code-block no-prompt">--remove</div></div>

<p>یعنی:</p>

<blockquote>Member خراب را از Array حذف کن.</blockquote>

<h2>Fail و Remove چه تفاوتی دارند؟</h2>

<p>این دو را قاطی نکن.</p>

<h3><code>--fail</code></h3>
<p>می‌گوید:</p>
<blockquote>این Disk دیگر قابل اعتماد نیست؛ آن را Failed کن.</blockquote>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Active
  ↓
Failed</div></div>

<h3><code>--remove</code></h3>
<p>می‌گوید:</p>
<blockquote>این Member Failed را از Array خارج کن.</blockquote>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Failed
  ↓
Removed</div></div>

<p>پس سناریوی معمول:</p>

<div class="code-container"><span class="code-label">سناریو</span><div class="code-block no-prompt">Failure
   ↓
--fail
   ↓
Failed
   ↓
--remove
   ↓
Removed</div></div>

<h2>جایگزین کردن Disk خراب</h2>

<p>فرض کنیم Disk خراب را از VM/Server خارج کردیم و یک Disk جدید داریم:</p>

<div class="code-container"><span class="code-label">دیسک جدید</span><div class="code-block no-prompt">/dev/sdd</div></div>

<p>ابتدا آن را بررسی می‌کنیم:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lsblk</div></div>

<p>اگر لازم باشد Partition مناسب ایجاد می‌کنیم.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">Partition</span><div class="code-block no-prompt">/dev/sdd1</div></div>

<h2>اضافه کردن Disk جدید به RAID</h2>

<p>حالا:</p>

<div class="code-container"><span class="code-label">Add</span><div class="code-block">sudo mdadm /dev/md1 --add /dev/sdd1</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">Add</span><div class="code-block">sudo mdadm --manage /dev/md1 --add /dev/sdd1</div></div>

<p>اینجا:</p>

<div class="code-container"><span class="code-label">--add</span><div class="code-block no-prompt">--add</div></div>

<p>یعنی:</p>

<blockquote>این Device را به Array اضافه کن.</blockquote>

<h2>Rebuild چیست؟</h2>

<p>بعد از اضافه کردن Disk جدید، RAID 1 باید اطلاعات Mirror را روی Disk جدید بازسازی کند.</p>

<p>این فرآیند:</p>

<blockquote><strong>Rebuild</strong></blockquote>

<p>نام دارد.</p>

<p>و با:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">cat /proc/mdstat</div></div>

<p>می‌توانیم پیشرفت آن را ببینیم.</p>

<p>ساختار مفهومی:</p>

<div class="code-container"><span class="code-label">Rebuild</span><div class="code-block no-prompt">Healthy Disk
     │
     │ Data
     ↓
New Disk
     │
     ↓
Rebuild
     │
     ↓
Mirror دوباره کامل</div></div>

<h2>Resync و Rebuild</h2>

<p>در تست‌ها ممکن است این دو اصطلاح را ببینی.</p>

<p>به شکل ساده:</p>

<h3>Resync</h3>
<p>هماهنگ‌سازی اطلاعات بین اعضای RAID.</p>

<h3>Rebuild</h3>
<p>بازسازی اطلاعات روی یک Member جدید یا جایگزین‌شده.</p>

<p>در هر دو حالت:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">cat /proc/mdstat</div></div>

<p>یکی از ابزارهای مهم برای مشاهده وضعیت است.</p>

<h2>وضعیت نهایی RAID</h2>

<p>بعد از پایان Rebuild:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">cat /proc/mdstat</div></div>

<p>و:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo mdadm --detail /dev/md1</div></div>

<p>را بررسی کن.</p>

<p>هدف این است که Array دوباره وضعیت سالم داشته باشد.</p>

<p>به صورت مفهومی:</p>

<div class="code-container"><span class="code-label">قبل و بعد</span><div class="code-block no-prompt">قبل:

Disk 1 → FAILED
Disk 2 → Active


بعد:

Disk 2 → Active
Disk 3 → Active</div></div>

<p>و RAID 1 دوباره Mirror شده است.</p>

<h2>RAID را از Filesystem جدا نکن</h2>

<p>یک نکته مفهومی مهم:</p>

<p>RAID و Filesystem دو چیز متفاوت‌اند.</p>

<p>ساختار:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/dev/sdb1
/dev/sdc1
     ↓
   mdadm
     ↓
 /dev/md1
     ↓
  ext4
     ↓
/mnt/raid1</div></div>

<p>یعنی:</p>

<h3>Partition</h3>
<p>فضای Disk را تقسیم می‌کند.</p>

<h3>RAID</h3>
<p>چند Device را در یک Array منطقی قرار می‌دهد.</p>

<h3>Filesystem</h3>
<p>ساختار ذخیره فایل را ایجاد می‌کند.</p>

<h3>Mount</h3>
<p>Filesystem را به درخت دایرکتوری Linux متصل می‌کند.</p>

<h2>ذخیره Configuration مربوط به RAID</h2>

<p>بعد از ساخت RAID، معمولاً باید Configuration مربوط به Arrayها در سیستم ثبت شود تا سیستم بتواند آنها را در Bootهای بعدی شناسایی و Assemble کند.</p>

<p>در سیستم‌های مبتنی بر RHEL/AlmaLinux، فایل:</p>

<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/etc/mdadm.conf</div></div>

<p>برای این منظور استفاده می‌شود.</p>

<p>در برخی سیستم‌ها ممکن است فایل یا روش تولید Configuration متفاوت باشد؛ بنابراین باید مطابق توزیع مورد استفاده عمل کرد.</p>

<h2>چرا UUID مهم است؟</h2>

<p>هر RAID Array دارای اطلاعات شناسایی مخصوص خود است.</p>

<p>برای مشاهده جزئیات:</p>

<div class="code-container"><span class="code-label">جزئیات</span><div class="code-block">sudo mdadm --detail /dev/md1</div></div>

<p>و برای بررسی Metadata:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo mdadm -E /dev/sdb1</div></div>

<p>این اطلاعات برای شناسایی صحیح Array در Boot و مدیریت آن مهم هستند.</p>

<h2>توقف RAID</h2>

<p>اگر بخواهیم یک Array را متوقف کنیم:</p>

<div class="code-container"><span class="code-label">توقف</span><div class="code-block">sudo mdadm --stop /dev/md1</div></div>

<p>اما قبل از این کار باید مطمئن باشیم Array در حال استفاده نیست.</p>

<p>اگر Mount شده است:</p>

<div class="code-container"><span class="code-label">Unmount</span><div class="code-block">sudo umount /mnt/raid1</div></div>

<p>سپس می‌توان Array را متوقف کرد.</p>

<h2>ترتیب درست برای حذف RAID</h2>

<p>به صورت مفهومی:</p>

<div class="code-container"><span class="code-label">حذف</span><div class="code-block no-prompt">Filesystem
    ↓
umount
    ↓
Stop RAID
    ↓
Remove RAID metadata</div></div>

<p>یعنی ابتدا:</p>

<div class="code-container"><span class="code-label">Unmount</span><div class="code-block">sudo umount /mnt/raid1</div></div>

<p>بعد:</p>

<div class="code-container"><span class="code-label">Stop</span><div class="code-block">sudo mdadm --stop /dev/md1</div></div>

<p>و اگر واقعاً قصد حذف کامل Metadata را داشته باشیم، باید Memberهای RAID را نیز پاک‌سازی کنیم.</p>

<h2>پاک کردن RAID Metadata</h2>

<p>برای پاک کردن Superblock یک Member، از:</p>

<div class="code-container"><span class="code-label">Zero Superblock</span><div class="code-block">sudo mdadm --zero-superblock /dev/sdb1</div></div>

<p>استفاده می‌شود.</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>هشدار</strong><br>این دستور می‌تواند اطلاعات RAID Metadata را از بین ببرد. روی Disk اشتباه اجرا کردن آن می‌تواند باعث مشکل جدی شود.</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">--stop
   ↓
--zero-superblock</div></div>

<p>جزو عملیات‌های تخریبی محسوب می‌شوند و باید با دقت انجام شوند.</p>

<h2>چرخه کامل مدیریت Disk خراب</h2>

<p>این بخش را حتماً یاد بگیر:</p>

<div class="code-container"><span class="code-label">چرخه</span><div class="code-block no-prompt">RAID 1
 │
 ├── Disk A → Healthy
 └── Disk B → Healthy
          ↓
       Failure
          ↓
   --fail Disk B
          ↓
      Failed
          ↓
   --remove Disk B
          ↓
      Removed
          ↓
   نصب Disk جدید
          ↓
     /dev/sdc1
          ↓
      --add
          ↓
       Rebuild
          ↓
       Healthy</div></div>

<p>این یکی از مهم‌ترین سناریوهای عملی RAID است.</p>

<h2>دستورات مهم این جلسه</h2>

<div class="table-wrap">
<table>
<thead><tr><th>دستور</th><th>کاربرد</th></tr></thead>
<tbody>
<tr><td><code>lsblk</code></td><td>مشاهده Disk و Partition</td></tr>
<tr><td><code>fdisk -l</code></td><td>نمایش اطلاعات Partition</td></tr>
<tr><td><code>mdadm --create</code></td><td>ایجاد RAID</td></tr>
<tr><td><code>mdadm --detail</code></td><td>نمایش جزئیات RAID</td></tr>
<tr><td><code>mdadm --examine</code></td><td>بررسی Metadata/Superblock</td></tr>
<tr><td><code>cat /proc/mdstat</code></td><td>مشاهده وضعیت RAID</td></tr>
<tr><td><code>mdadm --fail</code></td><td>علامت‌گذاری Member به عنوان خراب</td></tr>
<tr><td><code>mdadm --remove</code></td><td>حذف Member از RAID</td></tr>
<tr><td><code>mdadm --add</code></td><td>اضافه کردن Member جدید</td></tr>
<tr><td><code>mdadm --stop</code></td><td>متوقف کردن Array</td></tr>
<tr><td><code>mdadm --zero-superblock</code></td><td>پاک کردن RAID Metadata</td></tr>
<tr><td><code>mkfs.ext4</code></td><td>ساخت Filesystem</td></tr>
<tr><td><code>mount</code></td><td>Mount کردن Filesystem</td></tr>
<tr><td><code>umount</code></td><td>جدا کردن Filesystem</td></tr>
</tbody>
</table>
</div>

<div class="summary-box">
    <h3>🧠 نقشه ذهنی جلسه</h3>
    <div class="code-container"><span class="code-label">نقشه</span><div class="code-block no-prompt">                 Software RAID
                       │
                    mdadm
                       │
          ┌────────────┴────────────┐
          │                         │
       Create                    Manage
          │                         │
     --create                  --detail
          │                    --examine
          │                    --fail
          │                    --remove
          │                    --add
          │
       /dev/md0
          │
       mkfs.ext4
          │
        mount
          │
      /mnt/raid</div></div>
</div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکات طلایی LPIC-1</strong><br>

<h4>۱. ابزار Software RAID</h4>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block no-prompt">mdadm</div></div>

<h4>۲. وضعیت RAID</h4>
<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block">cat /proc/mdstat</div></div>

<h4>۳. جزئیات Array</h4>
<div class="code-container"><span class="code-label">جزئیات</span><div class="code-block">mdadm --detail /dev/md0</div></div>

<h4>۴. بررسی RAID Metadata</h4>
<div class="code-container"><span class="code-label">Metadata</span><div class="code-block">mdadm --examine /dev/sdb1</div></div>

<h4>۵. ایجاد RAID</h4>
<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block">mdadm --create</div></div>

<h4>۶. خراب اعلام کردن Disk</h4>
<div class="code-container"><span class="code-label">Fail</span><div class="code-block">mdadm /dev/md0 --fail /dev/sdb1</div></div>

<h4>۷. حذف Disk خراب</h4>
<div class="code-container"><span class="code-label">Remove</span><div class="code-block">mdadm /dev/md0 --remove /dev/sdb1</div></div>

<h4>۸. اضافه کردن Disk جدید</h4>
<div class="code-container"><span class="code-label">Add</span><div class="code-block">mdadm /dev/md0 --add /dev/sdc1</div></div>

<h4>۹. مشاهده Rebuild</h4>
<div class="code-container"><span class="code-label">Rebuild</span><div class="code-block">cat /proc/mdstat</div></div>
</div></div>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ تست ۱: کدام دستور برای ایجاد Software RAID استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>lvm</code></button>
    <button onclick="selectOption(this)">ب) <code>mdadm</code></button>
    <button onclick="selectOption(this)">ج) <code>mkfs</code></button>
    <button onclick="selectOption(this)">د) <code>mount</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب — <code>mdadm</code></strong><br><code>mdadm</code> ابزار اصلی مدیریت Software RAID در Linux است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: برای مشاهده وضعیت RAIDهای فعال در Kernel کدام دستور مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>cat /proc/mdstat</code></button>
    <button onclick="selectOption(this)">ب) <code>cat /etc/fstab</code></button>
    <button onclick="selectOption(this)">ج) <code>df -h</code></button>
    <button onclick="selectOption(this)">د) <code>lsmod</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: الف — <code>cat /proc/mdstat</code></strong><br><code>/proc/mdstat</code> وضعیت RAIDهای فعال را از Kernel نشان می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: کدام گزینه یک RAID 1 دو دیسکی ایجاد می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>mdadm --create /dev/md0 --level=0 --raid-devices=2 /dev/sdb1 /dev/sdc1</code></button>
    <button onclick="selectOption(this)">ب) <code>mdadm --create /dev/md0 --level=1 --raid-devices=2 /dev/sdb1 /dev/sdc1</code></button>
    <button onclick="selectOption(this)">ج) <code>mdadm --create /dev/md0 --level=5 --raid-devices=2 /dev/sdb1 /dev/sdc1</code></button>
    <button onclick="selectOption(this)">د) <code>mdadm --create /dev/md0 --level=6 --raid-devices=2 /dev/sdb1 /dev/sdc1</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>--level=1</code> نشان‌دهنده RAID 1 است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: برای علامت‌گذاری <code>/dev/sdb1</code> به عنوان خراب در <code>/dev/md0</code> کدام درست است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>mdadm /dev/md0 --add /dev/sdb1</code></button>
    <button onclick="selectOption(this)">ب) <code>mdadm /dev/md0 --fail /dev/sdb1</code></button>
    <button onclick="selectOption(this)">ج) <code>mdadm /dev/md0 --remove /dev/sdb1</code></button>
    <button onclick="selectOption(this)">د) <code>mdadm /dev/md0 --stop /dev/sdb1</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب — <code>--fail</code></strong><br><code>--fail</code> یک Member را به عنوان خراب/Failed علامت‌گذاری می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: بعد از <code>--fail</code> کردن یک Disk، برای خارج کردن آن از Array از چه گزینه‌ای استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>--add</code></button>
    <button onclick="selectOption(this)">ب) <code>--create</code></button>
    <button onclick="selectOption(this)">ج) <code>--remove</code></button>
    <button onclick="selectOption(this)">د) <code>--examine</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج — <code>--remove</code></strong><br><code>--remove</code> Member Failed را از Array خارج می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۶: برای اضافه کردن Disk جایگزین به RAID کدام گزینه استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>--fail</code></button>
    <button onclick="selectOption(this)">ب) <code>--add</code></button>
    <button onclick="selectOption(this)">ج) <code>--detail</code></button>
    <button onclick="selectOption(this)">د) <code>--stop</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب — <code>--add</code></strong><br><code>--add</code> یک Device جدید را به Array اضافه می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۷: بعد از اضافه کردن Disk جدید به RAID 1، فرآیند بازسازی Mirror چه نام دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Partitioning</button>
    <button onclick="selectOption(this)">ب) Mounting</button>
    <button onclick="selectOption(this)">ج) Rebuild</button>
    <button onclick="selectOption(this)">د) Formatting</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج — Rebuild</strong><br>Rebuild فرآیند بازسازی اطلاعات روی Member جدید است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۸: کدام دستور اطلاعات دقیق <code>/dev/md0</code> را نمایش می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>mdadm -E /dev/md0</code></button>
    <button onclick="selectOption(this)">ب) <code>mdadm --detail /dev/md0</code></button>
    <button onclick="selectOption(this)">ج) <code>fdisk /dev/md0</code></button>
    <button onclick="selectOption(this)">د) <code>lsmod /dev/md0</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب — <code>mdadm --detail</code></strong><br><code>mdadm --detail</code> اطلاعات دقیق Array را نمایش می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۹: بعد از ساخت <code>/dev/md0</code> برای ساخت Filesystem روی آن کدام دستور مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>mkfs.ext4 /dev/md0</code></button>
    <button onclick="selectOption(this)">ب) <code>fdisk /dev/md0</code></button>
    <button onclick="selectOption(this)">ج) <code>mdadm --fail /dev/md0</code></button>
    <button onclick="selectOption(this)">د) <code>lsblk /dev/md0</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: الف — <code>mkfs.ext4 /dev/md0</code></strong><br>بعد از ساخت RAID، باید روی آن Filesystem ایجاد شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۱۰ — سناریویی: یک RAID 1 شامل این دو Member است:</p>
<div class="code-container"><span class="code-label">Memberها</span><div class="code-block no-prompt">/dev/sdb1
/dev/sdc1</div></div>
<p><code>/dev/sdb1</code> خراب شده است. ترتیب منطقی عملیات چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>--add</code> → <code>--fail</code> → <code>--remove</code></button>
    <button onclick="selectOption(this)">ب) <code>--fail</code> → <code>--remove</code> → جایگزینی Disk → <code>--add</code></button>
    <button onclick="selectOption(this)">ج) <code>--remove</code> → <code>--create</code> → <code>--fail</code></button>
    <button onclick="selectOption(this)">د) <code>mkfs</code> → <code>--fail</code> → <code>--add</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>ترتیب صحیح: ابتدا <code>--fail</code>، سپس <code>--remove</code>، سپس جایگزینی Disk و در نهایت <code>--add</code>.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>🎯 جمع‌بندی نهایی</strong><br>
<p>در این جلسه باید یک مسیر کاملاً مشخص در ذهنت شکل گرفته باشد:</p>

<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">Disk
 ↓
Partition
 ↓
mdadm
 ↓
/dev/md0
 ↓
Filesystem
 ↓
Mount
 ↓
استفاده از Storage</div></div>

<p>و برای خرابی:</p>

<div class="code-container"><span class="code-label">خرابی</span><div class="code-block no-prompt">Disk Failure
     ↓
   --fail
     ↓
  --remove
     ↓
Disk جدید
     ↓
   --add
     ↓
  Rebuild
     ↓
Healthy RAID</div></div>

<p>و سه دستور تشخیصی بسیار مهم:</p>

<div class="code-container"><span class="code-label">سه دستور</span><div class="code-block">cat /proc/mdstat</div></div>
<div class="code-container"><span class="code-label">سه دستور</span><div class="code-block">mdadm --detail /dev/md0</div></div>
<div class="code-container"><span class="code-label">سه دستور</span><div class="code-block">mdadm --examine /dev/sdb1</div></div>

<p><strong>نکته‌ی امتحانی:</strong> تفاوت <code>--fail</code>، <code>--remove</code> و <code>--add</code> را حتماً مسلط باش؛ این سه گزینه دقیقاً سناریوی مدیریت Disk خراب را تشکیل می‌دهند.</p>

<p>جلسه بعدی طبق برنامه، <strong><code>df</code> و <code>du</code> — بررسی و مدیریت فضای دیسک</strong> است.</p>
</div></div>
