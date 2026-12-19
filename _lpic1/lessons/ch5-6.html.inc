
<div class="section-header">
    <div class="section-badge">۵</div>
    <div>
        <h1>Virtualisation</h1>
        <div class="meta">بوت، سیستم‌عامل و مجازی‌سازی · بخش ۶ از ۸</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مفهوم <strong>Virtualisation</strong> و دلیل استفاده از آن را توضیح بدهی.</li>
    <li>تفاوت <strong>Host، Guest، Hypervisor و VM</strong> را تشخیص بدهی.</li>
    <li>تفاوت <strong>Type 1 و Type 2 Hypervisor</strong> را درک کنی.</li>
    <li>تفاوت Virtual Machine با Container را در حد LPIC-1 بفهمی.</li>
    <li>مفاهیم مهم VM مثل <strong>vCPU، RAM، Virtual Disk، Network و Snapshot</strong> را بشناسی.</li>
</ol>

<hr>

<h2>معرفی جلسه</h2>
<p>تا اینجا بیشتر با یک Linux واقعی کار می‌کردیم:</p>

<div class="code-container"><span class="code-label">سیستم فیزیکی</span><div class="code-block no-prompt">Physical Hardware
       ↓
     Linux
       ↓
    Services</div></div>

<p>اما در دنیای واقعی، لازم نیست برای هر Linux یک کامپیوتر فیزیکی جدا داشته باشیم.</p>
<p>می‌توانیم یک کامپیوتر قدرتمند داشته باشیم و روی آن چند کامپیوتر <strong>مجازی</strong> بسازیم:</p>

<div class="code-container"><span class="code-label">مجازی‌سازی</span><div class="code-block no-prompt">                Physical Server
                       │
                   Hypervisor
          ┌────────────┼────────────┐
          ↓            ↓            ↓
        VM 1          VM 2         VM 3
       Linux         Linux        Windows</div></div>

<p>هر VM از دید سیستم‌عامل خودش، تا حد زیادی مثل یک کامپیوتر مستقل رفتار می‌کند.</p>

<hr>

<h2>Virtualisation چیست؟ ⭐⭐⭐</h2>
<p><strong>Virtualisation</strong> یعنی استفاده از یک سیستم فیزیکی برای ساخت چند محیط محاسباتی مستقل و مجازی.</p>
<p>مثلاً یک Server داریم:</p>

<div class="code-container"><span class="code-label">منابع</span><div class="code-block no-prompt">CPU: 16 Core
RAM: 64 GB
Storage: 1 TB</div></div>

<p>می‌توانیم منابع آن را بین چند VM تقسیم کنیم:</p>

<div class="code-container"><span class="code-label">تقسیم منابع</span><div class="code-block no-prompt">Physical Server
│
├── VM1 → 4 vCPU + 16 GB RAM
├── VM2 → 4 vCPU + 16 GB RAM
├── VM3 → 2 vCPU + 8 GB RAM
└── باقی منابع → Host / سایر VMها</div></div>

<p>البته Hypervisor و خود VMها هم منابع مصرف می‌کنند.</p>

<hr>

<h3>چرا Virtualisation مهم است؟ ⭐⭐⭐</h3>
<p>چهار دلیل اصلی را به خاطر بسپار:</p>

<h4>1. استفاده بهتر از Hardware</h4>
<p>فرض کن یک Server قدرتمند فقط ۱۵٪ CPU مصرف می‌کند.</p>
<p>به‌جای اینکه چند Server فیزیکی دیگر تهیه کنیم، می‌توانیم VMهای بیشتری روی همان Hardware اجرا کنیم.</p>

<h4>2. Isolation</h4>
<p>VMها از یکدیگر جدا هستند.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">جداسازی</span><div class="code-block no-prompt">VM1 → Web Server
VM2 → Database
VM3 → Test Server</div></div>

<p>مشکل در یکی از VMها لزوماً باعث خراب شدن سیستم‌عامل VM دیگر نمی‌شود.</p>

<h4>3. آزمایش و یادگیری</h4>
<p>برای Lab بسیار مناسب است.</p>
<p>مثلاً می‌توانی:</p>

<div class="code-container"><span class="code-label">Lab</span><div class="code-block no-prompt">AlmaLinux VM
Debian VM
Ubuntu VM</div></div>

<p>را روی یک کامپیوتر اجرا کنی.</p>

<h4>4. مدیریت ساده‌تر</h4>
<p>ساخت، حذف، Clone و Snapshot گرفتن از VMها بسیار راحت‌تر از مدیریت چندین Server فیزیکی است.</p>

<hr>

<h2>مفاهیم اصلی Virtualisation ⭐⭐⭐</h2>
<p>قبل از دستورات، این چهار واژه را کاملاً یاد بگیر:</p>

<div class="code-container"><span class="code-label">چهار مفهوم</span><div class="code-block no-prompt">Host
Guest
Hypervisor
Virtual Machine</div></div>

<h3>Host</h3>
<p>سیستم فیزیکی‌ای که VMها روی آن اجرا می‌شوند.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">Host</span><div class="code-block no-prompt">Physical Server
      ↓
     Host</div></div>

<p>Host منابع فیزیکی مثل:</p>
<ul>
    <li>CPU</li>
    <li>RAM</li>
    <li>Disk</li>
    <li>Network</li>
</ul>
<p>را در اختیار دارد.</p>

<h3>Guest</h3>
<p>سیستم‌عاملی که داخل VM اجرا می‌شود.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">Guest</span><div class="code-block no-prompt">Host
 ├── AlmaLinux Guest
 ├── Debian Guest
 └── Windows Guest</div></div>

<h3>Virtual Machine</h3>
<p>یک کامپیوتر <strong>مجازی</strong> است که منابع Virtualized دارد:</p>

<div class="code-container"><span class="code-label">VM</span><div class="code-block no-prompt">VM
├── vCPU
├── vRAM
├── Virtual Disk
├── Virtual NIC
└── Guest OS</div></div>

<p>مثلاً یک Debian VM ممکن است بگوید:</p>

<div class="code-container"><span class="code-label">منابع مجازی</span><div class="code-block no-prompt">CPU: 2 cores
RAM: 4 GB
Disk: 40 GB</div></div>

<p>این‌ها منابع <strong>مجازی</strong> هستند که Hypervisor به VM ارائه می‌کند.</p>

<hr>

<h3>Hypervisor ⭐⭐⭐</h3>
<p>Hypervisor نرم‌افزار/لایه‌ای است که VMها را ایجاد و مدیریت می‌کند و بین Guestها و Hardware قرار می‌گیرد.</p>
<p>مدل ساده:</p>

<div class="code-container"><span class="code-label">Hypervisor</span><div class="code-block no-prompt">        VM 1          VM 2
         │             │
         └──────┬──────┘
                ↓
            Hypervisor
                ↓
        Physical Hardware</div></div>

<p>وظایف اصلی:</p>
<ul>
    <li>تخصیص CPU</li>
    <li>تخصیص RAM</li>
    <li>مدیریت Virtual Disk</li>
    <li>مدیریت Virtual Network</li>
    <li>جداسازی VMها</li>
    <li>مدیریت اجرای VMها</li>
</ul>

<hr>

<h2>Type 1 و Type 2 Hypervisor ⭐⭐⭐</h2>
<p>Hypervisorها را معمولاً به دو دسته تقسیم می‌کنیم.</p>

<h3>Type 1 — Bare Metal</h3>
<p>Hypervisor مستقیماً روی Hardware اجرا می‌شود.</p>

<div class="code-container"><span class="code-label">Type 1</span><div class="code-block no-prompt">Physical Hardware
       ↓
   Hypervisor
       ↓
 ┌─────┼─────┐
 VM1   VM2   VM3</div></div>

<p>در این مدل Host OS سنتی بین Hardware و Hypervisor وجود ندارد.</p>
<p>نمونه‌های معروف:</p>
<ul>
    <li>VMware ESXi</li>
    <li>Microsoft Hyper-V</li>
    <li>Xen</li>
</ul>
<p>این مدل بیشتر در محیط‌های Server و Datacenter دیده می‌شود.</p>

<h3>Type 2 — Hosted Hypervisor</h3>
<p>در این مدل ابتدا یک سیستم‌عامل معمولی نصب شده و Hypervisor روی آن اجرا می‌شود.</p>

<div class="code-container"><span class="code-label">Type 2</span><div class="code-block no-prompt">Physical Hardware
       ↓
    Host OS
       ↓
   Hypervisor
       ↓
      VM</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Windows
   ↓
VirtualBox
   ↓
AlmaLinux VM</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Linux
  ↓
VMware Workstation
  ↓
VM</div></div>

<hr>

<h3>تفاوت Type 1 و Type 2</h3>

<div class="table-wrap">
<table>
<thead><tr><th>ویژگی</th><th>Type 1</th><th>Type 2</th></tr></thead>
<tbody>
<tr><td>محل Hypervisor</td><td>مستقیماً روی Hardware</td><td>روی Host OS</td></tr>
<tr><td>کاربرد رایج</td><td>Server / Datacenter</td><td>Desktop / Lab</td></tr>
<tr><td>لایه اضافه</td><td>کمتر</td><td>بیشتر</td></tr>
<tr><td>نمونه</td><td>ESXi, Xen, Hyper-V</td><td>VirtualBox, VMware Workstation</td></tr>
</tbody>
</table>
</div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>
<p>مدل را به شکل زیر حفظ کن:</p>
<div class="code-container"><span class="code-label">Type 1</span><div class="code-block no-prompt">Hardware
   ↓
Hypervisor
   ↓
VM</div></div>
<div class="code-container"><span class="code-label">Type 2</span><div class="code-block no-prompt">Hardware
   ↓
Host OS
   ↓
Hypervisor
   ↓
VM</div></div>
</div></div>

<hr>

<h2>Hardware-Assisted Virtualisation ⭐⭐⭐</h2>
<p>CPUهای مدرن قابلیت‌هایی برای Virtualisation دارند.</p>
<p>در پردازنده‌های Intel معمولاً با نام:</p>

<div class="code-container"><span class="code-label">Intel</span><div class="code-block no-prompt">Intel VT-x</div></div>

<p>و در AMD:</p>

<div class="code-container"><span class="code-label">AMD</span><div class="code-block no-prompt">AMD-V</div></div>

<p>شناخته می‌شوند.</p>
<p>این قابلیت‌ها باعث می‌شوند Hypervisor بتواند Virtual Machineها را با پشتیبانی Hardware اجرا کند.</p>
<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">CPU
 ↓
Virtualisation Extensions
 ↓
Hypervisor
 ↓
VM</div></div>

<hr>

<h3>چرا این موضوع مهم است؟</h3>
<p>اگر بخواهی روی یک Linux VM، یک VM دیگر اجرا کنی، یا بعضی Hypervisorها را اجرا کنی، قابلیت‌های Virtualisation CPU اهمیت پیدا می‌کنند.</p>
<p>در سیستم Linux می‌توانی وجود Flagهای مرتبط را بررسی کنی:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">grep -E 'vmx|svm' /proc/cpuinfo</div></div>

<p>معمولاً:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">vmx → Intel
svm → AMD</div></div>

<p>اما وجود Flag فقط نشان می‌دهد CPU قابلیت مربوطه را دارد؛ تنظیمات BIOS/UEFI و Hypervisor نیز باید مناسب باشند.</p>

<hr>

<h2>VM چگونه منابع دریافت می‌کند؟</h2>
<p>فرض کن Host این منابع را دارد:</p>

<div class="code-container"><span class="code-label">منابع Host</span><div class="code-block no-prompt">CPU = 8 Core
RAM = 16 GB
Disk = 500 GB</div></div>

<p>برای VM می‌توانیم تعریف کنیم:</p>

<div class="code-container"><span class="code-label">VM1</span><div class="code-block no-prompt">VM1
├── 2 vCPU
├── 4 GB RAM
├── 50 GB Virtual Disk
└── 1 Virtual NIC</div></div>

<p>این منابع توسط Hypervisor مدیریت می‌شوند.</p>

<hr>

<h3>vCPU</h3>
<p>VM CPU فیزیکی مستقل ندارد.</p>
<p>Hypervisor به آن <strong>Virtual CPU</strong> ارائه می‌کند:</p>

<div class="code-container"><span class="code-label">vCPU</span><div class="code-block no-prompt">Physical CPU
     ↓
 Hypervisor
     ↓
   vCPU
     ↓
   Guest OS</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">VM → 4 vCPU</div></div>

<p>یعنی Guest سیستم خود را با ۴ CPU منطقی می‌بیند.</p>

<h3>vRAM</h3>
<p>همین مفهوم برای Memory وجود دارد.</p>

<div class="code-container"><span class="code-label">vRAM</span><div class="code-block no-prompt">Physical RAM
     ↓
 Hypervisor
     ↓
   vRAM
     ↓
   Guest OS</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">VM → 4 GB RAM</div></div>

<p>Guest تصور می‌کند 4GB RAM در اختیار دارد.</p>

<h3>Virtual Disk ⭐⭐⭐</h3>
<p>Disk VM یک فایل یا Block Device مجازی است که Hypervisor به VM ارائه می‌کند.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">Virtual Disk</span><div class="code-block no-prompt">Host
 │
 └── VM disk
       ↓
     Guest
       ↓
    /dev/sda</div></div>

<p>ممکن است در Host چیزی مثل یک فایل Virtual Disk وجود داشته باشد، اما Guest آن را مانند یک Disk می‌بیند.</p>
<p>این نکته بسیار مهم است:</p>
<blockquote><strong>Guest لازم نیست بداند Disk آن در Host دقیقاً به چه شکلی ذخیره شده است.</strong></blockquote>

<hr>

<h3>Virtual Network Card ⭐⭐⭐</h3>
<p>VM می‌تواند Network Interface مجازی داشته باشد:</p>

<div class="code-container"><span class="code-label">Virtual NIC</span><div class="code-block no-prompt">Guest
  ↓
Virtual NIC
  ↓
Hypervisor
  ↓
Physical NIC
  ↓
Network</div></div>

<p>مثلاً Guest ممکن است ببیند:</p>

<div class="code-container"><span class="code-label">ip addr</span><div class="code-block">ip addr</div></div>

<p>و یک Interface مثل:</p>

<div class="code-container"><span class="code-label">ens33</span><div class="code-block no-prompt">ens33</div></div>

<p>داشته باشد.</p>
<p>اما این Interface می‌تواند توسط Hypervisor به یک Network فیزیکی یا Virtual Network متصل شده باشد.</p>

<hr>

<h2>Network Modeهای مهم VM ⭐⭐⭐</h2>
<p>برای LPIC-1 لازم نیست وارد جزئیات پیچیده Network Virtualisation شوی؛ اما سه مفهوم را باید بفهمی:</p>

<div class="code-container"><span class="code-label">سه حالت</span><div class="code-block no-prompt">NAT
Bridged
Host-only</div></div>

<h3>NAT</h3>
<p>در NAT، VM معمولاً از طریق Host به Network/Internet دسترسی پیدا می‌کند.</p>

<div class="code-container"><span class="code-label">NAT</span><div class="code-block no-prompt">VM
 ↓
Virtual NAT
 ↓
Host
 ↓
Internet</div></div>

<p>برای Lab بسیار رایج است.</p>

<h3>Bridged</h3>
<p>در حالت Bridged، VM تقریباً مثل یک سیستم مستقل روی همان Network ظاهر می‌شود.</p>

<div class="code-container"><span class="code-label">Bridged</span><div class="code-block no-prompt">              Network
             /       \
          Host        VM</div></div>

<p>مثلاً Router ممکن است برای VM یک IP جداگانه اختصاص دهد.</p>

<h3>Host-only</h3>
<p>VM فقط با Host و VMهای مرتبط با همان Virtual Network ارتباط دارد و معمولاً مستقیماً به Internet دسترسی ندارد.</p>

<div class="code-container"><span class="code-label">Host-only</span><div class="code-block no-prompt">Host
 │
 ├── VM1
 └── VM2

   ✕ Internet</div></div>

<p>برای Labهای Isolated بسیار مفید است.</p>

<hr>

<h2>Snapshot ⭐⭐</h2>
<p>Snapshot را می‌توانیم مثل یک <strong>نقطه بازگشت</strong> تصور کنیم.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">Snapshot</span><div class="code-block no-prompt">VM سالم
   ↓
Snapshot
   ↓
تغییرات خطرناک
   ↓
مشکل
   ↓
Rollback</div></div>

<p>مثلاً قبل از آزمایش تغییرات مهم روی یک VM Snapshot می‌گیری.</p>
<p>اگر آزمایش خراب شد، می‌توانی VM را به وضعیت Snapshot برگردانی.</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اما Snapshot را با Backup یکی ندان.</strong><br>
<p>Snapshot معمولاً ابزار مناسبی برای <strong>Rollback سریع</strong> است، نه جایگزین Backup واقعی.</p>
</div></div>

<hr>

<h2>Clone ⭐⭐</h2>
<p>Clone یعنی ساخت یک VM جدید بر اساس یک VM موجود.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">Clone</span><div class="code-block no-prompt">Base VM
   │
   ├── Clone 1
   ├── Clone 2
   └── Clone 3</div></div>

<p>این کار برای ساخت سریع Lab بسیار مفید است.</p>

<hr>

<h2>Virtual Machine در برابر Physical Machine</h2>
<p>از دید Guest:</p>

<div class="code-container"><span class="code-label">دید Guest</span><div class="code-block no-prompt">VM
├── CPU
├── RAM
├── Disk
├── NIC
└── OS</div></div>

<p>از دید Host:</p>

<div class="code-container"><span class="code-label">دید Host</span><div class="code-block no-prompt">VM
   ↓
یک Workload تحت مدیریت Hypervisor</div></div>

<p>بنابراین:</p>
<blockquote>Guest معمولاً با Hardware مجازی کار می‌کند، نه مستقیماً با Hardware فیزیکی.</blockquote>

<hr>

<h2>Virtualisation در برابر Container ⭐⭐⭐</h2>
<p>این تفاوت برای ادامه فصل بسیار مهم است، چون جلسه بعد وارد <strong>Docker</strong> می‌شویم.</p>

<h3>Virtual Machine</h3>
<p>هر VM معمولاً Guest OS خودش را دارد:</p>

<div class="code-container"><span class="code-label">VM</span><div class="code-block no-prompt">Hardware
   ↓
Hypervisor
   ↓
VM
 ┌──────────────┐
 │ Guest OS     │
 │ Applications │
 └──────────────┘</div></div>

<h3>Container</h3>
<p>Containerها معمولاً Kernel Host را به اشتراک می‌گذارند:</p>

<div class="code-container"><span class="code-label">Container</span><div class="code-block no-prompt">Hardware
   ↓
Host Linux Kernel
   ↓
Container Runtime
   ↓
┌──────┬──────┬──────┐
│ C1   │ C2   │ C3   │
└──────┴──────┴──────┘</div></div>

<p>پس:</p>

<div class="table-wrap">
<table>
<thead><tr><th>VM</th><th>Container</th></tr></thead>
<tbody>
<tr><td>Guest OS دارد</td><td>معمولاً Guest Kernel مستقل ندارد</td></tr>
<tr><td>Isolation قوی‌تر در سطح OS</td><td>سبک‌تر</td></tr>
<tr><td>منابع بیشتر</td><td>معمولاً سبک‌تر</td></tr>
<tr><td>Boot کامل OS</td><td>Processهای Container</td></tr>
<tr><td>Hypervisor</td><td>Container Runtime</td></tr>
</tbody>
</table>
</div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته مهم</strong><br>
<p>Container به این معنی نیست که «یک VM خیلی کوچک» است.</p>
<p>مدل فنی آن متفاوت است.</p>
<p>در جلسه Docker این تفاوت را عمیق‌تر بررسی می‌کنیم.</p>
</div></div>

<hr>

<h2>مزایا و معایب Virtualisation</h2>

<h3>مزایا ⭐⭐⭐</h3>
<ul>
    <li>استفاده بهتر از Hardware</li>
    <li>Isolation</li>
    <li>ایجاد سریع VM</li>
    <li>مناسب برای Testing و Lab</li>
    <li>امکان Snapshot و Clone</li>
    <li>اجرای چند سیستم‌عامل روی یک Hardware</li>
</ul>

<h3>معایب ⭐⭐</h3>
<ul>
    <li>سربار نسبت به اجرای مستقیم روی Hardware</li>
    <li>مصرف RAM و CPU</li>
    <li>پیچیدگی بیشتر در مدیریت</li>
    <li>اگر Host اصلی خراب شود، ممکن است چند VM همزمان تحت تأثیر قرار بگیرند.</li>
</ul>

<hr>

<h2>یک مدل ذهنی کامل</h2>
<p>کل معماری را این‌طور ببین:</p>

<div class="code-container"><span class="code-label">معماری کامل</span><div class="code-block no-prompt">                 Physical Hardware
                 CPU / RAM / Disk
                        │
                        ↓
                   Hypervisor
                        │
             ┌──────────┼──────────┐
             ↓          ↓          ↓
            VM1        VM2        VM3
             │          │          │
          Linux      Linux      Windows
             │          │          │
          vCPU/RAM   vCPU/RAM   vCPU/RAM
             │          │          │
        Virtual NIC / Virtual Disk</div></div>

<p>و اگر Type 2 باشد:</p>

<div class="code-container"><span class="code-label">Type 2</span><div class="code-block no-prompt">Physical Hardware
       ↓
    Host OS
       ↓
   Hypervisor
       ↓
      VM</div></div>

<hr>

<h2>نکات مهم</h2>
<ol>
    <li><strong>Host</strong> = سیستمی که VMها روی آن اجرا می‌شوند.</li>
    <li><strong>Guest</strong> = سیستم‌عامل داخل VM.</li>
    <li><strong>Hypervisor</strong> = لایه مدیریت VM و منابع مجازی.</li>
    <li>Type 1 مستقیماً روی Hardware قرار می‌گیرد.</li>
    <li>Type 2 روی Host OS اجرا می‌شود.</li>
    <li>Intel → <code>VT-x</code></li>
    <li>AMD → <code>AMD-V</code></li>
    <li><code>vmx</code> → Intel Virtualisation flag</li>
    <li><code>svm</code> → AMD Virtualisation flag</li>
    <li>VM دارای vCPU، vRAM، Virtual Disk و Virtual NIC است.</li>
    <li>NAT → VM از مسیر Host به شبکه می‌رود.</li>
    <li>Bridged → VM مانند یک سیستم مستقل روی شبکه قرار می‌گیرد.</li>
    <li>Host-only → شبکه محدود بین Host و VMها.</li>
    <li>Snapshot = نقطه بازگشت، نه Backup کامل.</li>
    <li>VM معمولاً Guest OS مستقل دارد؛ Container معمولاً Kernel Host را به اشتراک می‌گذارد.</li>
</ol>

<hr>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>فرض کن یک ساختمان بزرگ داریم.</p>
<p><strong>Hardware</strong> ساختمان است.</p>
<p><strong>Hypervisor</strong> مدیر ساختمان است.</p>
<p>مدیر ساختمان می‌تواند چند واحد مستقل بسازد:</p>

<div class="code-container"><span class="code-label">تشبیه</span><div class="code-block no-prompt">      ساختمان
        │
      مدیر
        │
 ┌──────┼──────┐
 ↓      ↓      ↓
VM1    VM2    VM3</div></div>

<p>هر واحد منابع خودش را دارد:</p>

<div class="code-container"><span class="code-label">منابع</span><div class="code-block no-prompt">VM
├── CPU
├── RAM
├── Disk
└── Network</div></div>

<p>و سیستم‌عامل داخل هر واحد فکر می‌کند روی یک کامپیوتر واقعی کار می‌کند.</p>
<p>این همان قدرت Virtualisation است:</p>
<blockquote><strong>یک Hardware فیزیکی → چند محیط مستقل و قابل مدیریت</strong></blockquote>
<p>اما Container داستان متفاوتی دارد؛ به‌جای اینکه برای هر محیط یک Guest OS کامل داشته باشیم، Containerها معمولاً Kernel مشترک Host را استفاده می‌کنند.</p>
<p>و این دقیقاً پلی است که ما را به <strong>Docker</strong> می‌رساند.</p>

<hr>

<h2>سناریوی ترکیبی</h2>

<h3>سناریو: ساخت Lab برای یادگیری Linux</h3>
<p>فرض کن روی کامپیوتر شخصی‌ات Windows نصب است و می‌خواهی یک Lab لینوکسی بسازی.</p>

<h4>مرحله 1 — Host</h4>
<p>سیستم فیزیکی:</p>

<div class="code-container"><span class="code-label">Host</span><div class="code-block no-prompt">Physical PC
   ↓
Windows</div></div>

<p>Windows در اینجا Host OS است.</p>

<h4>مرحله 2 — Hypervisor</h4>
<p>مثلاً یک Hosted Hypervisor نصب می‌کنی.</p>
<p>معماری:</p>

<div class="code-container"><span class="code-label">معماری</span><div class="code-block no-prompt">Hardware
   ↓
Windows
   ↓
Hypervisor</div></div>

<h4>مرحله 3 — ساخت VM</h4>
<p>یک VM برای AlmaLinux می‌سازی:</p>

<div class="code-container"><span class="code-label">AlmaLinux VM</span><div class="code-block no-prompt">AlmaLinux VM
├── 2 vCPU
├── 4 GB RAM
├── 40 GB Virtual Disk
└── 1 Virtual NIC</div></div>

<h4>مرحله 4 — Network</h4>
<p>برای دسترسی ساده VM به Internet:</p>

<div class="code-container"><span class="code-label">Network</span><div class="code-block no-prompt">VM
 ↓
NAT
 ↓
Windows
 ↓
Internet</div></div>

<h4>مرحله 5 — Snapshot</h4>
<p>بعد از نصب کامل Linux:</p>

<div class="code-container"><span class="code-label">Snapshot</span><div class="code-block no-prompt">AlmaLinux سالم
       ↓
Create Snapshot</div></div>

<p>حالا می‌توانی آزمایش‌های مختلف انجام دهی.</p>
<p>اگر سیستم خراب شد:</p>

<div class="code-container"><span class="code-label">Rollback</span><div class="code-block no-prompt">Broken VM
    ↓
Rollback
    ↓
Snapshot
    ↓
AlmaLinux سالم</div></div>

<h4>مرحله 6 — ساخت VM دوم</h4>
<p>برای تمرین شبکه:</p>

<div class="code-container"><span class="code-label">دو VM</span><div class="code-block no-prompt">VM1 → AlmaLinux
VM2 → Debian</div></div>

<p>و می‌توانی آن‌ها را در یک Virtual Network قرار دهی.</p>
<p>در نتیجه با <strong>یک کامپیوتر فیزیکی</strong> یک Lab چندسیستمی ساخته‌ای.</p>

<hr>

<h2>Cheat Sheet</h2>

<div class="code-container"><span class="code-label">خلاصه سریع</span><div class="code-block no-prompt">Virtualisation → اجرای چند محیط مجازی روی یک Hardware
Host → سیستم فیزیکی/میزبان VMها
Guest → سیستم‌عامل داخل VM
Hypervisor → مدیریت VM و منابع
Type 1 → Hardware → Hypervisor → VM
Type 2 → Hardware → Host OS → Hypervisor → VM
Intel VT-x / AMD-V → Hardware Virtualisation
vmx / svm → CPU virtualization flags
NAT → VM → Host → Network
Bridged → VM مثل یک سیستم مستقل روی Network
Snapshot → نقطه بازگشت؛ Backup نیست</div></div>

<hr>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام گزینه معماری صحیح <strong>Type 1 Hypervisor</strong> را نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Hardware → Host OS → Hypervisor → VM</button>
    <button onclick="selectOption(this)">B) Hardware → Hypervisor → VM</button>
    <button onclick="selectOption(this)">C) Hardware → VM → Hypervisor</button>
    <button onclick="selectOption(this)">D) Hardware → Guest OS → Hypervisor → VM</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>در Type 1، Hypervisor مستقیماً روی Hardware قرار می‌گیرد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>در یک VM، عبارت <code>vCPU</code> به چه معناست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) یک CPU فیزیکی اختصاصی که فقط VM از آن استفاده می‌کند</button>
    <button onclick="selectOption(this)">B) CPU مجازی ارائه‌شده به Guest توسط Hypervisor</button>
    <button onclick="selectOption(this)">C) یک CPU مخصوص Kernel Host</button>
    <button onclick="selectOption(this)">D) یک نوع Virtual Disk</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>Hypervisor منابع CPU فیزیکی را به شکل CPU مجازی در اختیار Guest قرار می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>روی یک سیستم Intel، کدام Flag در <code>/proc/cpuinfo</code> معمولاً نشان‌دهنده پشتیبانی Virtualisation است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>gpu</code></button>
    <button onclick="selectOption(this)">B) <code>raid</code></button>
    <button onclick="selectOption(this)">C) <code>vmx</code></button>
    <button onclick="selectOption(this)">D) <code>disk</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>به‌صورت معمول: <code>vmx → Intel</code> و <code>svm → AMD</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>تفاوت اصلی Snapshot و Backup چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Snapshot همیشه جایگزین Backup است.</button>
    <button onclick="selectOption(this)">B) Snapshot معمولاً برای Rollback سریع است و Backup برای نگهداری مستقل داده‌ها.</button>
    <button onclick="selectOption(this)">C) Backup فقط برای VM و Snapshot فقط برای Physical Server است.</button>
    <button onclick="selectOption(this)">D) هیچ تفاوتی ندارند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>Snapshot ابزار بسیار مفیدی برای بازگشت سریع است، اما نباید آن را معادل Backup مستقل و قابل اتکا در نظر گرفت.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>در حالت Bridged Network، VM معمولاً چگونه در شبکه دیده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) فقط با Host ارتباط دارد.</button>
    <button onclick="selectOption(this)">B) بدون Network کار می‌کند.</button>
    <button onclick="selectOption(this)">C) تقریباً مانند یک سیستم مستقل روی همان Network قرار می‌گیرد.</button>
    <button onclick="selectOption(this)">D) فقط از طریق Loopback ارتباط دارد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>در Bridged، Virtual NIC VM به شبکه‌ای Bridge می‌شود که Host نیز به آن متصل است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>کدام گزینه تفاوت VM و Container را بهتر بیان می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) هر Container همیشه Guest OS کامل خودش را دارد.</button>
    <button onclick="selectOption(this)">B) VM و Container از نظر معماری کاملاً یکسان‌اند.</button>
    <button onclick="selectOption(this)">C) VM معمولاً Guest OS مستقل دارد، اما Container معمولاً Kernel Host را به اشتراک می‌گذارد.</button>
    <button onclick="selectOption(this)">D) Container فقط روی Windows اجرا می‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>این تفاوت یکی از مهم‌ترین مفاهیم برای ورود به Docker است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>یک Administrator می‌خواهد دو Linux مختلف را برای تمرین روی یک Server فیزیکی اجرا کند. Server دارای منابع کافی است و هدف این است که سیستم‌ها از یکدیگر جدا باشند. بهترین راهکار کدام است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) نصب هر دو Linux روی یک Partition</button>
    <button onclick="selectOption(this)">B) استفاده از Virtual Machineها روی یک Hypervisor</button>
    <button onclick="selectOption(this)">C) اجرای هر دو Kernel به‌صورت همزمان روی یک Boot</button>
    <button onclick="selectOption(this)">D) تبدیل Server به یک Filesystem</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>Virtualisation اجازه می‌دهد چند Guest OS مستقل روی یک Hardware اجرا شوند: <code>Physical Server → Hypervisor → Linux1 / Linux2</code></div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <p>اگر این جلسه را بخواهی در ۳۰ ثانیه مرور کنی:</p>
    <div class="code-container"><span class="code-label">مرور سریع</span><div class="code-block no-prompt">Hardware
   ↓
Hypervisor
   ↓
VM → Guest OS + vCPU + vRAM + Virtual Disk + Virtual NIC

Type 1 → مستقیم روی Hardware
Type 2 → روی Host OS

NAT → از مسیر Host
Bridged → حضور مستقل‌تر روی Network
Snapshot → Rollback

VM → Guest OS مستقل
Container → معمولاً Kernel مشترک</div></div>
    <p><strong>جلسه بعدی</strong> دقیقاً از همین خط آخر شروع می‌شود: <strong>Docker و Containerها</strong>؛ آنجا می‌بینیم چرا Container با VM فرق دارد و Docker چطور این مدل را عملی می‌کند.</p>
</div>
