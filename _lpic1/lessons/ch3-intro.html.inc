
<div class="section-header">
    <div class="section-badge">۳</div>
    <div>
        <h1>Intro — Hardware & Storage Concepts</h1>
        <div class="meta">سخت‌افزار، دیسک و سیستم فایل · بخش ۱ از ۱۰</div>
    </div>
</div>

<h2>هدف جلسه</h2>

<p>در فصل سوم LPIC-1 وارد دنیای <strong>Hardware، Storage، Disk، Partition، Filesystem، RAID و LVM</strong> می‌شویم.</p>

<p>اما قبل از اینکه سراغ دستورهایی مثل:</p>

<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">lshw
fdisk</div></div>

<p>یا فناوری‌هایی مثل:</p>

<div class="code-container"><span class="code-label">فناوری‌ها</span><div class="code-block no-prompt">LVM
RAID</div></div>

<p>برویم، باید یک <strong>مدل ذهنی درست</strong> از ارتباط این مفاهیم داشته باشیم.</p>

<p>هدف این جلسه این نیست که همه این موارد را عمیق یاد بگیریم.</p>

<p>هدف این است که بدانیم:</p>

<ul>
    <li>Linux هنگام Boot چه مراحلی را طی می‌کند؟</li>
    <li>Hardware چه ارتباطی با Kernel دارد؟</li>
    <li>Disk و Partition چه تفاوتی دارند؟</li>
    <li>Filesystem کجای Storage قرار می‌گیرد؟</li>
    <li>Mount چیست؟</li>
    <li>RAID و LVM چه مسئله‌ای را حل می‌کنند؟</li>
    <li>در جلسات بعدی هر کدام را کجا یاد خواهیم گرفت؟</li>
</ul>

<h2>نقشه کلی فصل سوم</h2>

<p>فصل سوم را می‌توان به چهار حوزه اصلی تقسیم کرد:</p>

<div class="code-container"><span class="code-label">ساختار فصل</span><div class="code-block no-prompt">                    فصل سوم
                       │
       ┌───────────────┼────────────────┐
       │               │                │
      Boot          Hardware          Storage
       │               │                │
       │             lshw               │
       │               │                │
       │          Kernel Modules        │
       │                                │
       └────────────────────────────────┤
                                        │
                              Disk / Partition
                                        │
                              Filesystem / Mount
                                        │
                                  LVM / RAID</div></div>

<p>در جلسات بعدی هر بخش را جداگانه بررسی می‌کنیم.</p>

<h2>وقتی سیستم را روشن می‌کنیم چه اتفاقی می‌افتد؟</h2>

<p>Linux بلافاصله بعد از فشردن Power شروع به اجرای Shell یا برنامه‌های کاربر نمی‌کند.</p>

<p>یک زنجیره از مراحل پشت سر هم اتفاق می‌افتد:</p>

<div class="code-container"><span class="code-label">مراحل Boot</span><div class="code-block no-prompt">Power On
   ↓
Firmware
   ↓
Boot Loader
   ↓
Linux Kernel
   ↓
systemd
   ↓
Services
   ↓
Login</div></div>

<p>فعلاً همین تصویر کلی را به خاطر بسپار.</p>

<h3>مرحله اول: Power On</h3>

<p>با روشن شدن کامپیوتر:</p>

<div class="code-container"><span class="code-label">روشن شدن</span><div class="code-block no-prompt">Power ON</div></div>

<p>سیستم وارد مرحله Firmware می‌شود.</p>

<p>در کامپیوترهای امروزی معمولاً با:</p>

<div class="code-container"><span class="code-label">UEFI</span><div class="code-block no-prompt">UEFI</div></div>

<p>مواجه هستیم.</p>

<p>در سیستم‌های قدیمی‌تر:</p>

<div class="code-container"><span class="code-label">BIOS</span><div class="code-block no-prompt">BIOS</div></div>

<p>رایج بوده است.</p>

<p>پس:</p>

<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Computer
   ↓
BIOS / UEFI</div></div>

<h2>Firmware چیست؟</h2>

<p>Firmware نرم‌افزاری در سطح پایین است که در تعامل اولیه با Hardware سیستم قرار دارد.</p>

<p>در PCها نمونه‌های معروف آن:</p>

<div class="code-container"><span class="code-label">نمونه‌ها</span><div class="code-block no-prompt">BIOS
UEFI</div></div>

<p>هستند.</p>

<p>به‌صورت ساده:</p>

<div class="code-container"><span class="code-label">نقش</span><div class="code-block no-prompt">Hardware
   ↓
Firmware
   ↓
Boot Process</div></div>

<p>Firmware محیط اولیه لازم برای شروع فرآیند Boot را فراهم می‌کند.</p>

<h3>BIOS و UEFI</h3>

<p>برای LPIC-1 فعلاً تفاوت کلی را بدان:</p>

<h4>BIOS</h4>
<p>Firmware قدیمی‌تر در PCهاست.</p>

<h4>UEFI</h4>
<p>Firmware مدرن‌تر است که در سیستم‌های جدید بسیار رایج است.</p>

<p>پس:</p>

<div class="code-container"><span class="code-label">سیستم‌ها</span><div class="code-block no-prompt">سیستم‌های قدیمی‌تر
       ↓
      BIOS

سیستم‌های جدیدتر
       ↓
      UEFI</div></div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته مهم</strong><br>
Firmware با Boot Loader یکی نیست.
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">Firmware ≠ Boot Loader</div></div>
این دو مرحله متفاوتی از فرآیند Boot هستند.</div></div>

<h2>Boot Loader چیست؟</h2>

<p>بعد از Firmware، سیستم باید بتواند Linux را پیدا کرده و Kernel را برای اجرا آماده کند.</p>

<p>اینجاست که <strong>Boot Loader</strong> وارد می‌شود.</p>

<p>در بسیاری از سیستم‌های Linux با:</p>

<div class="code-container"><span class="code-label">Boot Loader</span><div class="code-block no-prompt">GRUB</div></div>

<p>مواجه می‌شویم.</p>

<p>مدل ساده:</p>

<div class="code-container"><span class="code-label">جایگاه GRUB</span><div class="code-block no-prompt">BIOS / UEFI
      ↓
     GRUB
      ↓
Linux Kernel</div></div>

<p>Boot Loader می‌تواند Kernel مناسب را انتخاب کرده و فرآیند اجرای آن را آغاز کند.</p>

<h2>Kernel چیست؟</h2>

<p>Kernel هسته اصلی سیستم‌عامل Linux است.</p>

<p>Kernel در ارتباط میان نرم‌افزار و Hardware نقش بسیار مهمی دارد.</p>

<p>مدل ساده:</p>

<div class="code-container"><span class="code-label">ارتباط</span><div class="code-block no-prompt">Application
     ↓
System Calls
     ↓
Linux Kernel
     ↓
Hardware</div></div>

<p>برنامه‌های معمولی مستقیماً مسئول مدیریت سخت‌افزار نیستند؛ Kernel این نقش را بر عهده دارد.</p>

<h3>یک مثال ساده: خواندن اطلاعات از Disk</h3>

<p>فرض کن یک Application می‌خواهد اطلاعاتی را از Disk بخواند.</p>

<p>به شکل ساده:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Application
     ↓
Kernel
     ↓
Storage Driver
     ↓
Disk</div></div>

<p>یعنی Application از لایه‌های Kernel و Driver برای دسترسی به Hardware استفاده می‌کند.</p>

<h3>چرا Kernel در فصل Hardware مهم است؟</h3>

<p>چون در جلسه بعدی و جلسه سوم با مفاهیمی مانند:</p>

<div class="code-container"><span class="code-label">مفاهیم</span><div class="code-block no-prompt">Driver
Kernel Module</div></div>

<p>روبرو می‌شویم.</p>

<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Hardware
    ↓
Driver / Kernel Module
    ↓
Linux Kernel
    ↓
Linux System</div></div>

<p>پس وقتی بعداً درباره Hardware Detection و Kernel Modules صحبت می‌کنیم، این زنجیره را باید در ذهن داشته باشی.</p>

<h2>systemd</h2>

<p>بعد از راه‌اندازی Kernel، سیستم باید محیط کاربری و سرویس‌های لازم را راه‌اندازی کند.</p>

<p>در بسیاری از سیستم‌های Linux مدرن:</p>

<div class="code-container"><span class="code-label">systemd</span><div class="code-block no-prompt">systemd</div></div>

<p>نقش مهمی در این مرحله دارد.</p>

<p>به شکل ساده:</p>

<div class="code-container"><span class="code-label">مراحل</span><div class="code-block no-prompt">Linux Kernel
      ↓
   systemd
      ↓
   Services
      ↓
    Login</div></div>

<p>در این جلسه نیازی نیست وارد جزئیات <code>systemd</code> شویم؛ این موضوع در بخش‌های دیگر LPIC-1 با جزئیات بیشتری بررسی می‌شود.</p>

<h2>کل فرآیند را یک‌جا ببین</h2>

<div class="code-container"><span class="code-label">تصویر کامل Boot</span><div class="code-block no-prompt">             Power On
                 ↓
             BIOS / UEFI
                 ↓
             Boot Loader
                 ↓
             Linux Kernel
                 ↓
               systemd
                 ↓
              Services
                 ↓
                Login</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکته LPIC-1</strong><br>
ترتیب مفهومی مهم است:
<div class="code-container"><span class="code-label">ترتیب</span><div class="code-block no-prompt">Firmware
   ↓
Boot Loader
   ↓
Kernel
   ↓
systemd</div></div>
</div></div>

<h2>Linux با چه Hardwareهایی کار می‌کند؟</h2>

<p>یک سیستم Linux می‌تواند Hardwareهای مختلفی داشته باشد:</p>

<div class="code-container"><span class="code-label">سخت‌افزارها</span><div class="code-block no-prompt">CPU
RAM
Disk
Network Controller
USB Controller
Audio Device
GPU</div></div>

<p>سیستم‌عامل باید بتواند این Hardwareها را شناسایی کرده و از آن‌ها استفاده کند.</p>

<h3><code>lshw</code></h3>

<p>یکی از ابزارهای Linux برای مشاهده اطلاعات Hardware:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block">lshw</div></div>

<p>است.</p>

<p>نام آن از:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">List Hardware</div></div>

<p>می‌آید.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">sudo lshw</div></div>

<p>اطلاعات مختلفی درباره Hardware سیستم نمایش می‌دهد.</p>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته مهم</strong><br>
<code>lshw</code> ابزار <strong>مشاهده و گزارش اطلاعات Hardware</strong> است، نه ابزار مدیریت Hardware.</div></div>

<p>جزئیات <code>lshw</code> را در <strong>جلسه ۲</strong> بررسی خواهیم کرد.</p>

<h2>Storage چیست؟</h2>

<p>یکی از مهم‌ترین بخش‌های Hardware سیستم، Storage است.</p>

<p>نمونه‌هایی از Storage:</p>

<div class="code-container"><span class="code-label">انواع Storage</span><div class="code-block no-prompt">HDD
SSD
NVMe SSD
USB Storage</div></div>

<p>Storage برای نگهداری اطلاعات استفاده می‌شود.</p>

<p>اما در Linux، برای اینکه Storage بتواند در ساختار فایل سیستم استفاده شود، چند لایه مختلف داریم.</p>

<h2>Disk چیست؟</h2>

<p>به‌صورت ساده:</p>

<blockquote>Disk وسیله‌ای برای ذخیره اطلاعات است.</blockquote>

<p>Linux برای Diskها نام‌هایی مانند:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">/dev/sda</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">/dev/nvme0n1</div></div>

<p>استفاده می‌کند.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">/dev/sda</div></div>

<p>می‌تواند نماینده یک Disk باشد.</p>

<p>جزئیات نام‌گذاری Diskها را در جلسه <strong>Disk Concepts</strong> بررسی خواهیم کرد.</p>

<h2>Partition چیست؟</h2>

<p>یک Disk می‌تواند به چند بخش تقسیم شود.</p>

<p>هر بخش:</p>

<div class="code-container"><span class="code-label">Partition</span><div class="code-block no-prompt">Partition</div></div>

<p>نام دارد.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Disk
│
├── Partition 1
├── Partition 2
└── Partition 3</div></div>

<p>در Linux ممکن است چنین چیزی ببینیم:</p>

<div class="code-container"><span class="code-label">نمایش در Linux</span><div class="code-block no-prompt">/dev/sda
   │
   ├── /dev/sda1
   ├── /dev/sda2
   └── /dev/sda3</div></div>

<p>در این مثال:</p>

<div class="code-container"><span class="code-label">Disk</span><div class="code-block no-prompt">/dev/sda</div></div>

<p>Disk است.</p>

<p>و:</p>

<div class="code-container"><span class="code-label">Partition‌ها</span><div class="code-block no-prompt">/dev/sda1
/dev/sda2
/dev/sda3</div></div>

<p>Partitionهای آن هستند.</p>

<h2>آیا Partition همان Filesystem است؟</h2>

<p><strong>خیر.</strong></p>

<p>این یکی از مهم‌ترین نکات جلسه است.</p>

<p>Partition و Filesystem دو مفهوم متفاوت هستند.</p>

<p>مدل ساده:</p>

<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Disk
  ↓
Partition
  ↓
Filesystem</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">/dev/sda1
     ↓
    ext4</div></div>

<p>اینجا:</p>

<div class="code-container"><span class="code-label">Partition</span><div class="code-block no-prompt">/dev/sda1 → Partition</div></div>
<div class="code-container"><span class="code-label">Filesystem</span><div class="code-block no-prompt">ext4      → Filesystem</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکته طلایی</strong><br>
<strong>Partition یک بخش از Disk است؛ Filesystem ساختاری است که برای سازمان‌دهی و ذخیره فایل‌ها استفاده می‌شود.</strong></div></div>

<h2>Filesystem کجای Storage قرار دارد؟</h2>

<p>Filesystem ساختاری است که Linux از آن برای سازمان‌دهی فایل‌ها و Directoryها استفاده می‌کند.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">/dev/sda1
     ↓
    ext4</div></div>

<p>در اینجا <code>ext4</code> نوع Filesystem است.</p>

<p>در جلسات بعدی، Filesystem را در کنار Disk و Mount به شکل دقیق‌تر بررسی می‌کنیم.</p>

<h2>Mount چیست؟</h2>

<p>داشتن یک Filesystem به‌تنهایی به این معنی نیست که از طریق یک مسیر در Directory Tree لینوکس قابل دسترسی است.</p>

<p>Filesystem را می‌توان در یک مسیر مشخص <strong>Mount</strong> کرد.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">/dev/sdb1
    ↓
Filesystem
    ↓
Mount
    ↓
/data</div></div>

<p>بعد از Mount شدن، اطلاعات آن Filesystem از طریق:</p>

<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/data</div></div>

<p>قابل دسترسی است.</p>

<h3>Mount Point چیست؟</h3>

<p>مسیر یا Directoryای که Filesystem در آن Mount می‌شود:</p>

<div class="code-container"><span class="code-label">Mount Point</span><div class="code-block no-prompt">Mount Point</div></div>

<p>نام دارد.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">/data</div></div>

<p>می‌تواند یک Mount Point باشد.</p>

<p>بنابراین:</p>

<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Partition
    ↓
Filesystem
    ↓
Mount Point</div></div>

<p>را به‌عنوان یک زنجیره مهم به خاطر بسپار.</p>

<h2>یک مثال کامل Storage</h2>

<p>فرض کن یک Disk داریم:</p>

<div class="code-container"><span class="code-label">دیسک</span><div class="code-block no-prompt">/dev/sdb</div></div>

<p>آن را به دو Partition تقسیم می‌کنیم:</p>

<div class="code-container"><span class="code-label">پارتیشن‌ها</span><div class="code-block no-prompt">/dev/sdb
   │
   ├── /dev/sdb1
   └── /dev/sdb2</div></div>

<p>روی <code>/dev/sdb1</code> یک Filesystem ایجاد می‌کنیم:</p>

<div class="code-container"><span class="code-label">ساخت Filesystem</span><div class="code-block no-prompt">/dev/sdb1
     ↓
    ext4</div></div>

<p>و سپس آن را روی <code>/data</code> Mount می‌کنیم:</p>

<div class="code-container"><span class="code-label">Mount</span><div class="code-block no-prompt">/dev/sdb1
     ↓
    ext4
     ↓
   /data</div></div>

<p>در نتیجه:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/data</div></div>

<p>مسیر دسترسی به اطلاعات آن Filesystem خواهد بود.</p>

<h2>این زنجیره را حفظ کن</h2>

<div class="code-container"><span class="code-label">زنجیره طلایی Storage</span><div class="code-block no-prompt">Physical Disk
      ↓
   Partition
      ↓
   Filesystem
      ↓
   Mount Point
      ↓
 Directory Tree
      ↓
     Files</div></div>

<p>این یکی از مهم‌ترین مدل‌های ذهنی فصل سوم است.</p>

<h2>RAID چیست؟</h2>

<p>RAID یک فناوری برای کار با چند Disk است.</p>

<p>بسته به RAID Level، اهدافی مانند:</p>

<div class="code-container"><span class="code-label">اهداف</span><div class="code-block no-prompt">Performance
Redundancy
Fault Tolerance</div></div>

<p>مطرح می‌شوند.</p>

<p>فعلاً لازم نیست Levelهای مختلف RAID را حفظ کنیم.</p>

<p>در جلسات ۸ و ۹ به‌صورت جداگانه آن را بررسی خواهیم کرد.</p>

<h2>LVM چیست؟</h2>

<p>LVM یک لایه مدیریت Storage است که انعطاف بیشتری برای مدیریت فضای ذخیره‌سازی فراهم می‌کند.</p>

<p>مدل بسیار ساده:</p>

<div class="code-container"><span class="code-label">LVM</span><div class="code-block no-prompt">Disk / Partition
       ↓
      LVM
       ↓
Logical Volume
       ↓
Filesystem</div></div>

<p>در جلسات ۶ و ۷ به‌صورت مفهومی و عملی LVM را یاد می‌گیریم.</p>

<h2>RAID و LVM یکی نیستند</h2>

<p>این سه مفهوم را با هم قاطی نکن:</p>

<div class="code-container"><span class="code-label">سه مفهوم</span><div class="code-block no-prompt">Partition
RAID
LVM</div></div>

<h3>Partition</h3>
<p>تقسیم Disk به بخش‌ها.</p>

<h3>RAID</h3>
<p>ترکیب چند Disk طبق یک RAID Level با اهداف مشخص.</p>

<h3>LVM</h3>
<p>مدیریت انعطاف‌پذیر فضای Storage از طریق لایه Logical Volume.</p>

<p>پس:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Partition ≠ RAID ≠ LVM</div></div>

<h2>تصویر کلی Storage</h2>

<p>یک سناریوی ساده:</p>

<div class="code-container"><span class="code-label">سناریو</span><div class="code-block no-prompt">             Physical Disk
                  │
                  ▼
              Partition
                  │
                  ▼
             Filesystem
                  │
                  ▼
             Mount Point
                  │
                  ▼
            Linux Directory
                  │
                  ▼
                Files</div></div>

<p>در سناریوهای پیچیده‌تر ممکن است LVM یا RAID نیز در این زنجیره قرار بگیرند.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">با LVM</span><div class="code-block no-prompt">Disk
 ↓
Partition
 ↓
LVM
 ↓
Logical Volume
 ↓
Filesystem
 ↓
Mount</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">با RAID</span><div class="code-block no-prompt">Multiple Disks
      ↓
     RAID
      ↓
   Storage
      ↓
 Filesystem
      ↓
    Mount</div></div>

<h2>اصل مهم کار با Storage</h2>

<p>کار با Disk می‌تواند خطرناک باشد.</p>

<p>دستورهایی مانند:</p>

<div class="code-container"><span class="code-label">دستورات خطرناک</span><div class="code-block">fdisk
mkfs
pvcreate
mdadm</div></div>

<p>ممکن است باعث تغییرات مهم در Storage شوند.</p>

<p>بنابراین یک اصل مهم:</p>

<blockquote><strong>Identify → Inspect → Plan → Change</strong></blockquote>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">مراحل</span><div class="code-block no-prompt">شناسایی
   ↓
بررسی
   ↓
برنامه‌ریزی
   ↓
تغییر</div></div>

<p>نه اینکه ابتدا دستور تغییر را اجرا کنیم و بعد بفهمیم روی کدام Disk بوده‌ایم.</p>

<h3>مثال</h3>

<p>روش خطرناک:</p>

<div class="code-container"><span class="code-label">روش غلط</span><div class="code-block no-prompt">fdisk
  ↓
بعداً بفهمیم Disk درست بوده یا نه</div></div>

<p>روش صحیح:</p>

<div class="code-container"><span class="code-label">روش درست</span><div class="code-block no-prompt">شناسایی Disk
     ↓
بررسی مشخصات
     ↓
انتخاب Disk صحیح
     ↓
Partitioning</div></div>

<p>این اصل در Lab و محیط واقعی بسیار مهم است.</p>

<h2>ارتباط Boot و Storage</h2>

<p>تا اینجا دو زنجیره مهم داریم.</p>

<h3>زنجیره Boot</h3>
<div class="code-container"><span class="code-label">Boot</span><div class="code-block no-prompt">Power On
   ↓
BIOS / UEFI
   ↓
Boot Loader
   ↓
Kernel
   ↓
systemd
   ↓
Services
   ↓
Login</div></div>

<h3>زنجیره Storage</h3>
<div class="code-container"><span class="code-label">Storage</span><div class="code-block no-prompt">Disk
 ↓
Partition
 ↓
Filesystem
 ↓
Mount
 ↓
Directory
 ↓
Files</div></div>

<p>و Kernel در هر دو دنیا نقش مهمی دارد:</p>

<div class="code-container"><span class="code-label">نقش Kernel</span><div class="code-block no-prompt">Hardware
    ↓
Kernel
    ↓
Storage / Devices
    ↓
Filesystem
    ↓
Applications</div></div>

<h2>نقشه راه جلسات فصل سوم</h2>

<div class="code-container"><span class="code-label">جلسات</span><div class="code-block no-prompt">Session 1
Intro — Hardware & Storage Concepts
          ↓
   ساخت مدل ذهنی


Session 2
lshw
          ↓
   Hardware Detection


Session 3
Linux Kernel & Kernel Modules
          ↓
   Hardware ↔ Kernel


Session 4
Disk Concepts
          ↓
   Disk + Partition
   Filesystem + Mount


Session 5
fdisk
          ↓
   Partitioning


Session 6
LVM Concepts
          ↓
   PV + VG + LV


Session 7
LVM Practical
          ↓
   Implementation + Management


Session 8
RAID Concepts
          ↓
   RAID Levels


Session 9
RAID Practical
          ↓
   Implementation + Management


Session 10
df + du
          ↓
   Disk Space Analysis</div></div>

<h2>جمع‌بندی جلسه</h2>

<h3>Boot</h3>
<div class="code-container"><span class="code-label">Boot</span><div class="code-block no-prompt">BIOS / UEFI
      ↓
Boot Loader
      ↓
Kernel
      ↓
systemd</div></div>

<h3>Hardware</h3>
<div class="code-container"><span class="code-label">Hardware</span><div class="code-block no-prompt">CPU
RAM
Disk
Network
USB
GPU
...</div></div>
<p>ابزار آشنایی:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">lshw</div></div>

<h3>Storage</h3>
<div class="code-container"><span class="code-label">Storage</span><div class="code-block no-prompt">Disk
 ↓
Partition
 ↓
Filesystem
 ↓
Mount Point</div></div>

<h3>Storage Technologies</h3>
<div class="code-container"><span class="code-label">فناوری‌ها</span><div class="code-block no-prompt">RAID
LVM</div></div>

<div class="summary-box">
    <h3>⭐ نکات طلایی LPIC-1</h3>

    <h4>نکته ۱</h4>
    <p>Firmware و Boot Loader یکی نیستند:</p>
    <div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">Firmware ≠ Boot Loader</div></div>

    <h4>نکته ۲</h4>
    <p>ترتیب ساده Boot:</p>
    <div class="code-container"><span class="code-label">ترتیب</span><div class="code-block no-prompt">BIOS/UEFI
→ Boot Loader
→ Kernel
→ systemd</div></div>

    <h4>نکته ۳</h4>
    <p><code>lshw</code> برای مشاهده اطلاعات Hardware است:</p>
    <div class="code-container"><span class="code-label">lshw</span><div class="code-block">sudo lshw</div></div>

    <h4>نکته ۴</h4>
    <p>Disk و Partition یکی نیستند:</p>
    <div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">/dev/sda  → Disk
/dev/sda1 → Partition</div></div>

    <h4>نکته ۵</h4>
    <p>Partition و Filesystem یکی نیستند:</p>
    <div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">/dev/sda1 → Partition
ext4      → Filesystem</div></div>

    <h4>نکته ۶</h4>
    <p>Mount Point یک مسیر در Directory Tree است:</p>
    <div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">/dev/sda1
   ↓
 ext4
   ↓
 /data</div></div>

    <h4>نکته ۷</h4>
    <p>این سه را با هم اشتباه نکن:</p>
    <div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">Partition ≠ RAID ≠ LVM</div></div>

    <h4>نکته ۸</h4>
    <p>قبل از عملیات خطرناک روی Storage:</p>
    <div class="code-container"><span class="code-label">اصل</span><div class="code-block no-prompt">Identify
   ↓
Inspect
   ↓
Plan
   ↓
Change</div></div>
</div>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ تست ۱: ترتیب ساده‌شده صحیح Boot کدام است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Kernel → BIOS → GRUB → systemd</button>
    <button onclick="selectOption(this)">ب) BIOS/UEFI → Boot Loader → Kernel → systemd</button>
    <button onclick="selectOption(this)">ج) systemd → Kernel → BIOS → Boot Loader</button>
    <button onclick="selectOption(this)">د) Boot Loader → BIOS → systemd → Kernel</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>ترتیب صحیح: BIOS/UEFI → Boot Loader → Kernel → systemd</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: وظیفه اصلی <code>lshw</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) ساخت Partition</button>
    <button onclick="selectOption(this)">ب) ایجاد Filesystem</button>
    <button onclick="selectOption(this)">ج) نمایش اطلاعات Hardware</button>
    <button onclick="selectOption(this)">د) ایجاد RAID</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br><code>lshw</code> برای نمایش اطلاعات Hardware استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: کدام گزینه صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Partition و Filesystem یکی هستند.</button>
    <button onclick="selectOption(this)">ب) Partition یک بخش از Disk است.</button>
    <button onclick="selectOption(this)">ج) Filesystem همان Disk فیزیکی است.</button>
    <button onclick="selectOption(this)">د) Mount Point یک Partition است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>Partition یک بخش از Disk است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: در مثال زیر:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">/dev/sda1
    ↓
  ext4
    ↓
 /data</div></div>
<p>کدام گزینه درست است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>/dev/sda1</code> یک Filesystem است.</button>
    <button onclick="selectOption(this)">ب) <code>ext4</code> یک Partition است.</button>
    <button onclick="selectOption(this)">ج) <code>/data</code> یک Mount Point است.</button>
    <button onclick="selectOption(this)">د) <code>/data</code> یک Disk فیزیکی است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br><code>/data</code> یک Mount Point است. <code>/dev/sda1</code> Partition و <code>ext4</code> Filesystem است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: کدام گزینه مفهوم LVM را بهتر توصیف می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) ابزار مشاهده Hardware</button>
    <button onclick="selectOption(this)">ب) لایه‌ای برای مدیریت انعطاف‌پذیر Storage</button>
    <button onclick="selectOption(this)">ج) Firmware سیستم</button>
    <button onclick="selectOption(this)">د) Boot Loader</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>LVM یک لایه مدیریت انعطاف‌پذیر Storage است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۶: کدام گزینه درباره RAID صحیح‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) RAID همان Filesystem است.</button>
    <button onclick="selectOption(this)">ب) RAID همان Partition است.</button>
    <button onclick="selectOption(this)">ج) RAID برای کار با چند Disk و اهدافی مانند Redundancy و Performance استفاده می‌شود.</button>
    <button onclick="selectOption(this)">د) RAID فقط برای Boot استفاده می‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>RAID برای کار با چند Disk و اهدافی مانند Redundancy و Performance استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۷: کدام گزینه ترتیب صحیح Storage را نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Filesystem → Disk → Partition → Mount</button>
    <button onclick="selectOption(this)">ب) Disk → Partition → Filesystem → Mount</button>
    <button onclick="selectOption(this)">ج) Mount → Disk → Filesystem → Partition</button>
    <button onclick="selectOption(this)">د) Partition → Mount → Disk → Filesystem</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>ترتیب صحیح Storage: Disk → Partition → Filesystem → Mount</div>
</div>

<div class="quiz-card"><p>❓ تست ۸ — سناریویی: قبل از اجرای <code>fdisk</code> روی یک Server، اولین کار مناسب چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) اجرای مستقیم <code>fdisk</code></button>
    <button onclick="selectOption(this)">ب) اجرای <code>mkfs</code></button>
    <button onclick="selectOption(this)">ج) شناسایی و بررسی Diskها</button>
    <button onclick="selectOption(this)">د) اجرای <code>mdadm</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>قبل از هر عملیات تغییر روی Disk، ابتدا باید Diskها را شناسایی و بررسی کرد.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>🧠 مرور ۳۰ ثانیه‌ای جلسه ۱</strong><br>
<p>اگر فقط ۳۰ ثانیه برای مرور جلسه وقت داری، این را بخوان:</p>

<div class="code-container"><span class="code-label">مرور سریع</span><div class="code-block no-prompt">BOOT
────
BIOS / UEFI
      ↓
Boot Loader
      ↓
Kernel
      ↓
systemd


HARDWARE
────────
CPU
RAM
Disk
Network
USB
GPU

       ↓

lshw
       ↓
Hardware Information


STORAGE
───────
Disk
 ↓
Partition
 ↓
Filesystem
 ↓
Mount Point
 ↓
Directory
 ↓
Files


TECHNOLOGIES
─────────────
RAID
LVM</div></div>

<p>و سه تفاوت مهم:</p>
<div class="code-container"><span class="code-label">سه تفاوت</span><div class="code-block no-prompt">Disk       ≠ Partition
Partition  ≠ Filesystem
Partition  ≠ RAID ≠ LVM</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>🎯 جمله طلایی جلسه</strong><br>
<strong>جلسه ۱ قرار نیست تو را درگیر جزئیات ابزارها کند؛ قرار است مدل ذهنی Hardware → Kernel و Disk → Partition → Filesystem → Mount را در ذهنت بسازد.</strong>
<p>این مدل ذهنی پایه تمام جلسات بعدی فصل سوم است.</p>
</div></div>
</div></div>
