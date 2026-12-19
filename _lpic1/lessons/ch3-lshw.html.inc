
<div class="section-header">
    <div class="section-badge">۳</div>
    <div>
        <h1>lshw — شناسایی سخت‌افزار در Linux</h1>
        <div class="meta">سخت‌افزار، دیسک و سیستم فایل · بخش ۲ از ۱۰</div>
    </div>
</div>

<h2>🎯 هدف جلسه</h2>

<p>در این جلسه می‌خواهیم یاد بگیریم:</p>

<ul>
    <li>Linux چگونه Hardware را می‌شناسد؟</li>
    <li>Kernel چه نقشی در شناسایی Hardware دارد؟</li>
    <li>Device چیست؟</li>
    <li>Device File چیست؟</li>
    <li>تفاوت <code>Block Device</code> و <code>Character Device</code> چیست؟</li>
    <li><code>/dev</code>، <code>/proc</code> و <code>/sys</code> چه کاربردی دارند؟</li>
    <li>چگونه با <code>lshw</code> سخت‌افزار سیستم را بررسی کنیم؟</li>
    <li>چه زمانی از <code>lsblk</code>، <code>lspci</code>، <code>lsusb</code> و <code>lscpu</code> استفاده کنیم؟</li>
    <li>برای یک مشکل Hardware از کجا شروع کنیم؟</li>
</ul>

<blockquote><strong>ایده اصلی جلسه:</strong><br>
این جلسه درباره‌ی <strong>دیدن و شناسایی Hardware در Linux</strong> است، نه مدیریت آن.</blockquote>

<h2>یک نگاه کوتاه به Boot</h2>

<p>برای اینکه جایگاه Kernel را بهتر بفهمیم، ابتدا فقط تصویر کلی Boot را ببینیم:</p>

<div class="code-container"><span class="code-label">مراحل Boot</span><div class="code-block no-prompt">Computer
   ↓
BIOS / UEFI
   ↓
POST
   ↓
GRUB
   ↓
Linux Kernel
   ↓
systemd
   ↓
Services
   ↓
Login</div></div>

<p>در این جلسه فقط به این قسمت توجه داریم:</p>

<div class="code-container"><span class="code-label">تمرکز جلسه</span><div class="code-block no-prompt">Hardware
   ↓
Linux Kernel
   ↓
Hardware Detection
   ↓
Tools</div></div>

<p>یعنی بعد از اینکه Kernel اجرا شد، باید بتواند Hardware سیستم را شناسایی و مدیریت کند.</p>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>جزئیات Boot و systemd موضوع اصلی این جلسه نیستند و در مباحث بعدی/فصل‌های مربوط به Boot و Systemd دوباره بررسی می‌شوند. فایل جلسه ۱ نیز Boot را به‌عنوان یک نقشه ذهنی مقدماتی معرفی کرده است.</div></div>

<h2>Linux چگونه Hardware را می‌شناسد؟</h2>

<p>فرض کنید یک سیستم داریم:</p>

<div class="code-container"><span class="code-label">سخت‌افزارها</span><div class="code-block no-prompt">CPU
RAM
SSD
Network Card
USB Device
GPU
Audio Device</div></div>

<p>Linux باید بتواند بفهمد:</p>

<ul>
    <li>چه Deviceهایی وجود دارند؟</li>
    <li>هر Device چیست؟</li>
    <li>کجا قرار دارد؟</li>
    <li>از چه Driverای استفاده می‌کند؟</li>
    <li>چه منابعی مانند IRQ در اختیار آن است؟</li>
</ul>

<p>در سطح پایین، <strong>Kernel</strong> مسئول تعامل با Hardware است.</p>

<p>اما ما معمولاً مستقیماً با Kernel کار نمی‌کنیم؛ بلکه اطلاعات را از طریق Interfaceها و ابزارهای مختلف مشاهده می‌کنیم.</p>

<p>مدل ذهنی اصلی جلسه:</p>

<div class="code-container"><span class="code-label">مدل ذهنی</span><div class="code-block no-prompt">Hardware
    ↓
Linux Kernel
    ↓
Information about Devices
    ↓
/dev   /proc   /sys
    ↓
Tools
    ↓
lshw / lsblk / lspci / lsusb / lscpu</div></div>

<h2>Device چیست؟</h2>

<p>در Linux با انواع مختلفی از Deviceها سروکار داریم:</p>

<div class="code-container"><span class="code-label">انواع Device</span><div class="code-block no-prompt">CPU
RAM
Disk
SSD
Keyboard
Mouse
Terminal
Network Card
USB Device</div></div>

<p>Linux این Deviceها را توسط Kernel مدیریت می‌کند.</p>

<p>برای اینکه برنامه‌ها و User Space بتوانند با Deviceها تعامل داشته باشند، Linux از مفهومی به نام:</p>

<div class="code-container"><span class="code-label">Device File</span><div class="code-block no-prompt">Device File</div></div>

<p>استفاده می‌کند.</p>

<h2><code>/dev</code> — محل Device Fileها</h2>

<p>Device Fileها عمدتاً در:</p>

<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/dev</div></div>

<p>قرار دارند.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">/dev/sda
/dev/sda1
/dev/sda2
/dev/nvme0n1
/dev/ttyS0</div></div>

<h3>چند مثال</h3>

<p>یک Disk ممکن است به شکل زیر دیده شود:</p>

<div class="code-container"><span class="code-label">دیسک</span><div class="code-block no-prompt">/dev/sda</div></div>

<p>Partitionهای آن:</p>

<div class="code-container"><span class="code-label">پارتیشن‌ها</span><div class="code-block no-prompt">/dev/sda1
/dev/sda2</div></div>

<p>یک NVMe ممکن است:</p>

<div class="code-container"><span class="code-label">NVMe</span><div class="code-block no-prompt">/dev/nvme0n1</div></div>

<p>باشد.</p>

<p>و یک Serial Port ممکن است:</p>

<div class="code-container"><span class="code-label">Serial Port</span><div class="code-block no-prompt">/dev/ttyS0</div></div>

<p>باشد.</p>

<h2>Device File چیست؟</h2>

<p>Device File یک فایل معمولی مانند فایل متنی نیست.</p>

<p>بلکه یک <strong>Special File</strong> است که به User Space اجازه می‌دهد از طریق Interface استاندارد Unix/Linux با Device تعامل داشته باشد.</p>

<p>بنابراین:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/dev/sda</div></div>

<p>خودِ SSD یا HDD نیست.</p>

<p>بلکه <strong>نمایی از آن Device در فضای فایل‌های Linux</strong> است.</p>

<p>این تفاوت را خوب به خاطر بسپار:</p>

<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Physical Disk
     ↓
Linux Kernel
     ↓
/dev/sda</div></div>

<h2>دو نوع مهم Device File</h2>

<p>Device Fileها را در این جلسه به دو دسته مهم تقسیم می‌کنیم:</p>

<div class="code-container"><span class="code-label">انواع</span><div class="code-block no-prompt">Character Device
Block Device</div></div>

<h3>Character Device</h3>

<p>در Character Device، داده به شکل یک <strong>Stream</strong> یا جریان داده منتقل می‌شود.</p>

<p>مثال‌ها:</p>

<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">Keyboard
Mouse
Terminal
Serial Port</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">/dev/tty</div></div>

<p>یک نمونه از Deviceهای Character است.</p>

<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">A → B → C → D → E</div></div>

<p>یعنی داده به شکل جریان پردازش می‌شود.</p>

<h3>Block Device</h3>

<p>در Block Device، داده در قالب <strong>Block</strong> مدیریت می‌شود و دسترسی تصادفی به بخش‌های مختلف داده امکان‌پذیر است.</p>

<p>مهم‌ترین مثال‌ها:</p>

<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">HDD
SSD
NVMe</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">/dev/sda
/dev/nvme0n1</div></div>

<p>نمونه‌هایی از Block Device هستند.</p>

<h4>Block یعنی چه؟</h4>

<p>یک Disk را به شکل ساده تصور کن:</p>

<div class="code-container"><span class="code-label">ساختار Block</span><div class="code-block no-prompt">Disk
│
├── Block 0
├── Block 1
├── Block 2
├── Block 3
├── Block 4
└── ...</div></div>

<p>اطلاعات روی Storage در واحدهایی به نام <strong>Block</strong> مدیریت می‌شوند.</p>

<p>پس:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Disk
 ↓
Block Device
 ↓
Blocks</div></div>

<h4>تفاوت را حفظ کن</h4>

<div class="table-wrap">
<table>
<thead><tr><th>نوع</th><th>مفهوم</th><th>مثال</th></tr></thead>
<tbody>
<tr><td>Character Device</td><td>Stream</td><td>Keyboard، Terminal، Serial</td></tr>
<tr><td>Block Device</td><td>Blocks / Random Access</td><td>HDD، SSD، NVMe</td></tr>
</tbody>
</table>
</div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته LPIC-1</strong><br>
<code>Disk → Block Device</code><br>
<code>Terminal → Character Device</code></div></div>

<h2><code>/proc</code> — اطلاعات Kernel و Process</h2>

<p>حالا از <code>/dev</code> عبور کنیم.</p>

<p>مسیر مهم بعدی:</p>

<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/proc</div></div>

<p>است.</p>

<p><code>/proc</code> یک <strong>Virtual Filesystem</strong> است که Kernel ایجاد می‌کند.</p>

<p>اطلاعات پویا و Runtime درباره مواردی مانند:</p>

<ul>
    <li>Processها</li>
    <li>Kernel</li>
    <li>Hardware</li>
    <li>System Statistics</li>
</ul>

<p>در اختیار ما قرار می‌دهد.</p>

<h3>Processها در <code>/proc</code></h3>

<p>هر Process یک PID دارد.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">PIDها</span><div class="code-block no-prompt">/proc/1
/proc/100
/proc/500</div></div>

<p>این دایرکتوری‌ها اطلاعات مربوط به Processهای مربوطه را در اختیار قرار می‌دهند.</p>

<h2><code>/proc/interrupts</code></h2>

<p>یکی از فایل‌های مهم:</p>

<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/proc/interrupts</div></div>

<p>است.</p>

<p>برای مشاهده:</p>

<div class="code-container"><span class="code-label">نمایش</span><div class="code-block">cat /proc/interrupts</div></div>

<p>این فایل اطلاعات مربوط به <strong>IRQ / Interrupt</strong> را نمایش می‌دهد.</p>

<h4>Interrupt چیست؟</h4>

<p>به زبان ساده، Device می‌تواند به CPU اعلام کند:</p>

<blockquote>«من یک اتفاق یا درخواست جدید دارم؛ به من توجه کن.»</blockquote>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Network Card
     ↓
  Interrupt
     ↓
    CPU</div></div>

<p>در Troubleshooting سخت‌افزار، بررسی Interruptها می‌تواند مفید باشد.</p>

<h2><code>/proc/ioports</code></h2>

<p>فایل مهم دیگر:</p>

<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/proc/ioports</div></div>

<p>است.</p>

<p>برای مشاهده:</p>

<div class="code-container"><span class="code-label">نمایش</span><div class="code-block">cat /proc/ioports</div></div>

<p>این فایل محدوده‌های <strong>I/O Port</strong> مورد استفاده Deviceها را نشان می‌دهد.</p>

<p>در این جلسه لازم نیست وارد جزئیات معماری I/O شویم؛ فقط بدان:</p>

<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">/proc/interrupts → IRQ
/proc/ioports    → I/O Port</div></div>

<h2><code>/sys</code> — اطلاعات ساختاریافته Hardware</h2>

<p>مسیر مهم بعدی:</p>

<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/sys</div></div>

<p>است.</p>

<p><code>/sys</code> نیز یک <strong>Virtual Filesystem</strong> است، اما تمرکز آن روی اطلاعات ساختاریافته و سلسله‌مراتبی مربوط به:</p>

<ul>
    <li>Deviceها</li>
    <li>Hardware</li>
    <li>Driverها</li>
</ul>

<p>است.</p>

<p>مثلاً ممکن است مسیرهایی مانند:</p>

<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">/sys/block/</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">/sys/class/net/</div></div>

<p>را ببینیم.</p>

<h2>تفاوت <code>/dev</code>، <code>/proc</code> و <code>/sys</code></h2>

<p>این جدول از مهم‌ترین قسمت‌های جلسه است:</p>

<div class="table-wrap">
<table>
<thead><tr><th>مسیر</th><th>کاربرد</th></tr></thead>
<tbody>
<tr><td><code>/dev</code></td><td>Device Fileها</td></tr>
<tr><td><code>/proc</code></td><td>اطلاعات Kernel و Processها</td></tr>
<tr><td><code>/sys</code></td><td>اطلاعات ساختاریافته Device و Driver</td></tr>
</tbody>
</table>
</div>

<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">/dev
 ↓
Device Files

/proc
 ↓
Kernel / Process Information

/sys
 ↓
Device / Driver Information</div></div>

<h2>حالا <code>lshw</code></h2>

<p>حالا که مفهوم Device و مسیرهای اطلاعاتی را فهمیدیم، می‌رسیم به ابزار اصلی جلسه:</p>

<div class="code-container"><span class="code-label">ابزار</span><div class="code-block no-prompt">lshw</div></div>

<p>نام <code>lshw</code> از:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">List Hardware</div></div>

<p>می‌آید.</p>

<p>وظیفه اصلی آن:</p>

<blockquote><strong>نمایش اطلاعات Hardware شناسایی‌شده توسط Linux</strong></blockquote>

<p>است.</p>

<h2>اجرای <code>lshw</code></h2>

<p>دستور اصلی:</p>

<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">sudo lshw</div></div>

<p>است.</p>

<p>چون <code>lshw</code> برای مشاهده اطلاعات سطح پایین Hardware استفاده می‌شود، در بسیاری از سیستم‌ها بهتر است با <code>sudo</code> اجرا شود.</p>

<h2><code>lshw -short</code></h2>

<p>خروجی <code>lshw</code> می‌تواند بسیار طولانی باشد.</p>

<p>برای نمایش خلاصه:</p>

<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block">sudo lshw -short</div></div>

<p>مثلاً یک نمای کلی از Hardware سیستم دریافت می‌کنیم.</p>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong><br>
<code>lshw</code> → جزئیات بیشتر<br>
<code>lshw -short</code> → نمای خلاصه</div></div>

<p>این گزینه در فایل اصلی نیز به‌عنوان روش گرفتن خروجی کوتاه‌تر معرفی شده است.</p>

<h2><code>lshw -class</code></h2>

<p>گاهی فقط یک نوع Hardware برای ما مهم است.</p>

<p>در این حالت از:</p>

<div class="code-container"><span class="code-label">فیلتر</span><div class="code-block">sudo lshw -class &lt;class&gt;</div></div>

<p>استفاده می‌کنیم.</p>

<p>مثلاً برای Disk:</p>

<div class="code-container"><span class="code-label">دیسک</span><div class="code-block">sudo lshw -class disk</div></div>

<p>و برای Network:</p>

<div class="code-container"><span class="code-label">شبکه</span><div class="code-block">sudo lshw -class network</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">-class
   ↓
فیلتر کردن Hardware بر اساس Class</div></div>

<h2>ابزارهای تخصصی‌تر Hardware</h2>

<p><code>lshw</code> ابزار عمومی و جامع است.</p>

<p>اما برای بعضی Hardwareها ابزارهای تخصصی‌تری داریم.</p>

<h3><code>lsblk</code></h3>

<p>برای مشاهده Block Deviceها:</p>

<div class="code-container"><span class="code-label">lsblk</span><div class="code-block">lsblk</div></div>

<p>استفاده می‌کنیم.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">NAME        SIZE TYPE MOUNTPOINT
sda          50G disk
├─sda1        1G part /boot
└─sda2       49G part /</div></div>

<p>در اینجا:</p>

<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">sda
 ↓
disk

sda1
 ↓
partition

sda2
 ↓
partition</div></div>

<p><code>lsblk</code> در جلسات بعدی مثل <code>fdisk</code>، LVM و Storage بسیار مهم خواهد بود؛ اما در این جلسه فقط از آن برای <strong>شناسایی Block Deviceها</strong> استفاده می‌کنیم.</p>

<h3><code>lspci</code></h3>

<p>برای مشاهده Deviceهای متصل به PCI:</p>

<div class="code-container"><span class="code-label">lspci</span><div class="code-block">lspci</div></div>

<p>استفاده می‌کنیم.</p>

<p>مثلاً ممکن است مواردی مانند:</p>

<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">VGA Controller
Network Controller
Storage Controller
Audio Controller</div></div>

<p>را مشاهده کنیم.</p>

<p>برای اطلاعات بیشتر:</p>

<div class="code-container"><span class="code-label">جزئیات</span><div class="code-block">lspci -v</div></div>

<p>و:</p>

<div class="code-container"><span class="code-label">جزئیات بیشتر</span><div class="code-block">lspci -vv</div></div>

<p>و برای مشاهده Driver:</p>

<div class="code-container"><span class="code-label">Driver</span><div class="code-block">lspci -k</div></div>

<p>استفاده می‌شود.</p>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته مهم</strong><br>
<code>lspci</code> → PCI Devices</div></div>

<h3><code>lsusb</code></h3>

<p>برای مشاهده USB Deviceها:</p>

<div class="code-container"><span class="code-label">lsusb</span><div class="code-block">lsusb</div></div>

<p>استفاده می‌کنیم.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">USB Keyboard
USB Mouse
USB Storage
USB Wi-Fi Adapter</div></div>

<p>می‌توانند در خروجی دیده شوند.</p>

<p>برای جزئیات بیشتر:</p>

<div class="code-container"><span class="code-label">جزئیات</span><div class="code-block">lsusb -v</div></div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته مهم</strong><br>
<code>lsusb</code> → USB Devices</div></div>

<h3><code>lscpu</code></h3>

<p>برای مشاهده اطلاعات CPU:</p>

<div class="code-container"><span class="code-label">lscpu</span><div class="code-block">lscpu</div></div>

<p>استفاده می‌کنیم.</p>

<p>مثلاً اطلاعاتی درباره:</p>

<ul>
    <li>Architecture</li>
    <li>CPU(s)</li>
    <li>Core</li>
    <li>Thread</li>
    <li>Model</li>
</ul>

<p>را می‌توان مشاهده کرد.</p>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته</strong><br>
<code>lscpu</code> → CPU Information</div></div>

<h3><code>lsdev</code></h3>

<p>دستور:</p>

<div class="code-container"><span class="code-label">lsdev</span><div class="code-block">lsdev</div></div>

<p>اطلاعات کلی درباره Deviceها را نمایش می‌دهد.</p>

<p>از جمله:</p>

<div class="code-container"><span class="code-label">اطلاعات</span><div class="code-block no-prompt">IRQ
I/O Port
DMA</div></div>

<p>و اطلاعات آن با مواردی مانند:</p>

<div class="code-container"><span class="code-label">منابع</span><div class="code-block no-prompt">/proc/interrupts
/proc/ioports
/proc/dma</div></div>

<p>ارتباط دارد.</p>

<p>در مقایسه با <code>lshw</code>، آن را بیشتر به‌عنوان یک ابزار کمکی برای بررسی Deviceها در نظر بگیر.</p>

<h3><code>dmesg</code></h3>

<p>یکی از مهم‌ترین ابزارهای Troubleshooting:</p>

<div class="code-container"><span class="code-label">dmesg</span><div class="code-block">dmesg</div></div>

<p>است.</p>

<p><code>dmesg</code> پیام‌های Kernel را نمایش می‌دهد.</p>

<p>این ابزار هنگام شناسایی Device جدید بسیار مفید است.</p>

<p>مثلاً بعد از اتصال USB می‌توانیم:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">dmesg | grep -i usb</div></div>

<p>را بررسی کنیم.</p>

<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Device
   ↓
Kernel
   ↓
Kernel Message
   ↓
dmesg</div></div>

<h3><code>dmidecode</code></h3>

<p>برای مشاهده اطلاعات Hardware مربوط به DMI/SMBIOS می‌توان از:</p>

<div class="code-container"><span class="code-label">dmidecode</span><div class="code-block">sudo dmidecode</div></div>

<p>استفاده کرد.</p>

<p>این ابزار می‌تواند اطلاعاتی درباره Firmware، Motherboard، Memory و موارد مشابه ارائه دهد.</p>

<p>در این جلسه فقط با کاربرد کلی آن آشنا می‌شویم؛ تمرکز اصلی ما همچنان <code>lshw</code> است.</p>

<h2>ابزار مناسب را چطور انتخاب کنیم؟</h2>

<p>این جدول را خوب یاد بگیر:</p>

<div class="table-wrap">
<table>
<thead><tr><th>اگر می‌خواهی...</th><th>دستور</th></tr></thead>
<tbody>
<tr><td>Hardware کلی را ببینی</td><td><code>lshw</code></td></tr>
<tr><td>خروجی خلاصه Hardware بگیری</td><td><code>lshw -short</code></td></tr>
<tr><td>فقط یک Class را ببینی</td><td><code>lshw -class ...</code></td></tr>
<tr><td>Disk / Partition را ببینی</td><td><code>lsblk</code></td></tr>
<tr><td>PCI Device را ببینی</td><td><code>lspci</code></td></tr>
<tr><td>USB Device را ببینی</td><td><code>lsusb</code></td></tr>
<tr><td>CPU را بررسی کنی</td><td><code>lscpu</code></td></tr>
<tr><td>Device و IRQ را بررسی کنی</td><td><code>lsdev</code></td></tr>
<tr><td>پیام‌های Kernel را ببینی</td><td><code>dmesg</code></td></tr>
<tr><td>اطلاعات DMI/SMBIOS را ببینی</td><td><code>dmidecode</code></td></tr>
</tbody>
</table>
</div>

<p>این همان دسته‌بندی ابزارهای اصلی فایل است، با این تفاوت که در این نسخه ابزارها بر اساس <strong>هدف استفاده</strong> مرتب شده‌اند.</p>

<h2>یک سناریوی واقعی — Disk جدید</h2>

<p>فرض کن یک SSD جدید به سیستم اضافه کرده‌ایم.</p>

<p>اول سؤال ما این است:</p>

<blockquote>آیا Linux اصلاً آن را شناسایی کرده؟</blockquote>

<h3>مرحله ۱ — Hardware</h3>
<div class="code-container"><span class="code-label">مرحله ۱</span><div class="code-block">sudo lshw -class disk</div></div>
<p>اگر Disk در اینجا دیده شود، Linux آن را به‌عنوان Hardware شناسایی کرده است.</p>

<h3>مرحله ۲ — Block Device</h3>
<div class="code-container"><span class="code-label">مرحله ۲</span><div class="code-block">lsblk</div></div>
<p>حالا بررسی می‌کنیم آیا Block Device مربوط به آن ایجاد شده است یا نه.</p>

<h3>مرحله ۳ — Kernel Messages</h3>
<p>اگر هنوز مشکل داریم:</p>
<div class="code-container"><span class="code-label">مرحله ۳</span><div class="code-block">dmesg | tail -20</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مرحله ۳</span><div class="code-block">dmesg | grep -i disk</div></div>
<p>را بررسی می‌کنیم.</p>

<h2>اگر Disk از USB باشد</h2>

<p>در صورتی که Storage از طریق USB متصل شده باشد:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lsusb</div></div>

<p>هم مهم می‌شود.</p>

<p>پس مسیر بررسی:</p>

<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">USB Storage
    ↓
lsusb
    ↓
lshw -class disk
    ↓
lsblk
    ↓
dmesg</div></div>

<h2>سناریوی کارت شبکه</h2>

<p>فرض کنیم کارت شبکه مشکل دارد.</p>

<p>ابتدا:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lspci</div></div>

<p>یا بهتر:</p>

<div class="code-container"><span class="code-label">بررسی با Driver</span><div class="code-block">lspci -k</div></div>

<p>را بررسی می‌کنیم.</p>

<p>می‌توانیم دنبال Network Controller بگردیم:</p>

<div class="code-container"><span class="code-label">جستجو</span><div class="code-block">lspci -k | grep -i network</div></div>

<p>در خروجی ممکن است Driver مورد استفاده را ببینیم:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Kernel driver in use: ...</div></div>

<p>سپس در صورت نیاز می‌توانیم:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">cat /proc/interrupts</div></div>

<p>را برای بررسی Interruptها بررسی کنیم.</p>

<h2>سناریوی USB</h2>

<p>فرض کن یک USB Device متصل کرده‌ایم اما نمی‌دانیم سیستم آن را دیده یا نه.</p>

<h3>مرحله اول</h3>
<div class="code-container"><span class="code-label">مرحله ۱</span><div class="code-block">lsusb</div></div>

<h3>مرحله دوم</h3>
<div class="code-container"><span class="code-label">مرحله ۲</span><div class="code-block">dmesg | grep -i usb</div></div>

<h3>اگر USB Storage باشد</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lsblk</div></div>

<p>در نتیجه:</p>

<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">USB
 ↓
lsusb
 ↓
Kernel Messages
 ↓
dmesg
 ↓
اگر Storage بود
 ↓
lsblk</div></div>

<h2><code>lshw</code> و ابزارهای دیگر چه تفاوتی دارند؟</h2>

<p>این نکته را حتماً درک کن.</p>

<h3><code>lshw</code></h3>
<p>سؤال:</p>
<blockquote>چه Hardwareهایی در سیستم دارم؟</blockquote>
<div class="code-container"><span class="code-label">lshw</span><div class="code-block">sudo lshw</div></div>

<h3><code>lsblk</code></h3>
<p>سؤال:</p>
<blockquote>چه Block Deviceهایی دارم؟</blockquote>
<div class="code-container"><span class="code-label">lsblk</span><div class="code-block">lsblk</div></div>

<h3><code>lspci</code></h3>
<p>سؤال:</p>
<blockquote>چه PCI Deviceهایی دارم؟</blockquote>
<div class="code-container"><span class="code-label">lspci</span><div class="code-block">lspci</div></div>

<h3><code>lsusb</code></h3>
<p>سؤال:</p>
<blockquote>چه USB Deviceهایی دارم؟</blockquote>
<div class="code-container"><span class="code-label">lsusb</span><div class="code-block">lsusb</div></div>

<h3><code>lscpu</code></h3>
<p>سؤال:</p>
<blockquote>CPU سیستم چیست؟</blockquote>
<div class="code-container"><span class="code-label">lscpu</span><div class="code-block">lscpu</div></div>

<h3><code>dmesg</code></h3>
<p>سؤال:</p>
<blockquote>Kernel درباره Hardware چه پیام‌هایی داده است؟</blockquote>
<div class="code-container"><span class="code-label">dmesg</span><div class="code-block">dmesg</div></div>

<h2>نقشه مفهومی نهایی جلسه</h2>

<div class="code-container"><span class="code-label">نقشه کامل</span><div class="code-block no-prompt">                         Hardware
                            ↓
                       Linux Kernel
                            ↓
                 Hardware Detection
                            ↓
             ┌──────────────┼──────────────┐
             ↓              ↓              ↓
           /dev           /proc           /sys
             ↓              ↓              ↓
      Device Files     Kernel Info     Device Info
             │
       ┌─────┴─────┐
       ↓           ↓
     Block      Character
     Device       Device
       ↓           ↓
   HDD/SSD      Terminal
   NVMe         Keyboard
       │
       ↓
      Tools
       │
 ┌─────┼────────┬────────┬────────┐
 ↓     ↓        ↓        ↓        ↓
lshw  lsblk   lspci    lsusb    lscpu
 │
 ↓
Hardware Discovery</div></div>

<h2>جمع‌بندی دستورات</h2>

<div class="code-container"><span class="code-label">دستورات</span><div class="code-block"># Hardware کلی
sudo lshw

# Hardware خلاصه
sudo lshw -short

# یک Class خاص
sudo lshw -class disk
sudo lshw -class network

# Block Devices
lsblk

# PCI Devices
lspci
lspci -k

# USB Devices
lsusb

# CPU
lscpu

# Device information
lsdev

# Kernel Messages
dmesg

# DMI / SMBIOS
sudo dmidecode</div></div>

<div class="summary-box">
    <h3>⭐ نکات طلایی LPIC-1</h3>

    <h4>۱. <code>/dev</code></h4>
    <div class="code-container"><span class="code-label">/dev</span><div class="code-block no-prompt">/dev → Device Files</div></div>

    <h4>۲. Device Types</h4>
    <div class="code-container"><span class="code-label">Block Device</span><div class="code-block no-prompt">HDD / SSD / NVMe
        ↓
Block Device</div></div>
    <div class="code-container"><span class="code-label">Character Device</span><div class="code-block no-prompt">Keyboard / Terminal / Serial
        ↓
Character Device</div></div>

    <h4>۳. Virtual Filesystems</h4>
    <div class="code-container"><span class="code-label">Virtual FS</span><div class="code-block no-prompt">/proc → Kernel / Process Information

/sys → Device / Driver Information</div></div>

    <h4>۴. ابزار اصلی جلسه</h4>
    <div class="code-container"><span class="code-label">lshw</span><div class="code-block no-prompt">lshw → Hardware کلی</div></div>

    <h4>۵. ابزارهای تخصصی</h4>
    <div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">lsblk → Block Devices
lspci → PCI
lsusb → USB
lscpu → CPU</div></div>

    <h4>۶. Troubleshooting</h4>
    <div class="code-container"><span class="code-label">dmesg</span><div class="code-block no-prompt">dmesg → Kernel Messages</div></div>

    <h4>۷. تفاوت Firmware و Boot Loader</h4>
    <div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">BIOS / UEFI → Firmware

GRUB → Boot Loader</div></div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>🧠 مرور ۳۰ ثانیه‌ای</strong><br>
<p>اگر شب امتحان فقط این قسمت را بخوانی:</p>
<div class="code-container"><span class="code-label">مرور سریع</span><div class="code-block no-prompt">/dev
→ Device Files

/proc
→ Kernel + Process

/sys
→ Device + Driver

Block Device
→ HDD / SSD / NVMe

Character Device
→ Keyboard / Terminal / Serial

lshw
→ Hardware کلی

lsblk
→ Disk / Partition

lspci
→ PCI

lsusb
→ USB

lscpu
→ CPU

dmesg
→ Kernel Messages</div></div>

<p>و مهم‌تر از همه:</p>
<div class="code-container"><span class="code-label">نقشه</span><div class="code-block no-prompt">Hardware
   ↓
Kernel
   ↓
Device Information
   ↓
lshw / lsblk / lspci / lsusb / lscpu</div></div>
</div></div>

<h2>📝 تست‌های جلسه — فقط ۵ سؤال</h2>

<div class="quiz-card"><p>❓ سؤال ۱: کدام گزینه یک <strong>Block Device</strong> است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Keyboard</button>
    <button onclick="selectOption(this)">ب) Terminal</button>
    <button onclick="selectOption(this)">ج) SSD</button>
    <button onclick="selectOption(this)">د) Serial Port</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج — SSD</strong><br>SSD یک Storage Device است و در Linux به‌عنوان Block Device شناخته می‌شود. Keyboard، Terminal و Serial Port نمونه‌هایی از Character Device هستند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲: کدام تطابق صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>/dev</code> → اطلاعات Processها</button>
    <button onclick="selectOption(this)">ب) <code>/proc</code> → Device Files</button>
    <button onclick="selectOption(this)">ج) <code>/sys</code> → اطلاعات ساختاریافته Device و Driver</button>
    <button onclick="selectOption(this)">د) <code>/dev</code> → اطلاعات Kernel</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br><code>/dev</code> → Device Files<br><code>/proc</code> → Kernel / Process<br><code>/sys</code> → Device / Driver<br>این تفکیک یکی از مفاهیم اصلی جلسه است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳: می‌خواهیم یک دید کلی از تمام Hardwareهای سیستم داشته باشیم. کدام دستور مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>lsblk</code></button>
    <button onclick="selectOption(this)">ب) <code>lsusb</code></button>
    <button onclick="selectOption(this)">ج) <code>lshw</code></button>
    <button onclick="selectOption(this)">د) <code>lscpu</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج — <code>lshw</code></strong><br><code>lshw</code> برای گزارش جامع Hardware سیستم استفاده می‌شود. اگر فقط خروجی خلاصه بخواهیم: <code>sudo lshw -short</code> و اگر فقط یک Class خاص را بخواهیم: <code>sudo lshw -class disk</code>.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴: یک SSD جدید به سیستم وصل کرده‌ایم و می‌خواهیم بررسی کنیم آیا Linux آن را شناسایی کرده است. کدام مسیر منطقی‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>lscpu</code> → <code>lsusb</code></button>
    <button onclick="selectOption(this)">ب) <code>lshw -class disk</code> → <code>lsblk</code> → <code>dmesg</code></button>
    <button onclick="selectOption(this)">ج) <code>lscpu</code> → <code>lspci</code></button>
    <button onclick="selectOption(this)">د) <code>lsusb</code> → <code>lscpu</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>ابتدا: <code>sudo lshw -class disk</code> برای بررسی Hardware. سپس: <code>lsblk</code> برای بررسی Block Device. و در صورت وجود مشکل: <code>dmesg</code> برای بررسی پیام‌های Kernel.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵: یک USB Storage متصل کرده‌ایم و می‌خواهیم بفهمیم سیستم آن را شناسایی کرده یا نه. کدام گزینه مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) فقط <code>lscpu</code></button>
    <button onclick="selectOption(this)">ب) <code>lsusb</code> و در صورت Storage بودن <code>lsblk</code></button>
    <button onclick="selectOption(this)">ج) فقط <code>lspci</code></button>
    <button onclick="selectOption(this)">د) فقط <code>lshw -class processor</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>ابتدا: <code>lsusb</code> برای بررسی USB Device. اگر Device یک Storage باشد: <code>lsblk</code> را هم بررسی می‌کنیم. در صورت وجود مشکل نیز: <code>dmesg | grep -i usb</code> می‌تواند پیام‌های Kernel مربوط به USB را نشان دهد.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>✅ پایان جلسه ۲</strong><br>
<p>در این جلسه باید از این تصویر ذهنی خارج شوی:</p>

<blockquote>«چند دستور مثل <code>lshw</code> و <code>lsblk</code> را حفظ کردم.»</blockquote>

<p>و به این تصویر برسی:</p>

<blockquote><strong>Linux Hardware را توسط Kernel شناسایی می‌کند؛ اطلاعات این Deviceها از طریق ساختارهایی مثل <code>/dev</code>، <code>/proc</code> و <code>/sys</code> قابل مشاهده است و ابزارهایی مثل <code>lshw</code>، <code>lsblk</code>، <code>lspci</code> و <code>lsusb</code> روش‌های مختلف مشاهده این اطلاعات هستند.</strong></blockquote>

<p>این ارتباط مفهومی، پایه‌ی خوبی برای <strong>جلسه ۳ — Linux Kernel & Kernel Modules</strong> و بعد از آن مباحث Disk، Partition، Filesystem و Storage است.</p>
</div></div>
