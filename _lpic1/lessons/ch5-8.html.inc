
<div class="section-header">
    <div class="section-badge">۵</div>
    <div>
        <h1>Proxmox</h1>
        <div class="meta">بوت، سیستم‌عامل و مجازی‌سازی · بخش ۸ از ۸</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان جلسه باید بتوانی:</p>
<ol>
    <li>مفهوم <strong>Proxmox VE</strong> و کاربرد آن را توضیح بدهی.</li>
    <li>ارتباط Proxmox با <strong>KVM، QEMU و LXC</strong> را بفهمی.</li>
    <li>تفاوت <strong>VM و Container</strong> در Proxmox را تشخیص بدهی.</li>
    <li>مفاهیم اصلی Node، Storage، Network و Cluster را بشناسی.</li>
    <li>عملیات پایه مانند ساخت، Start، Stop و مدیریت VM/Container را درک کنی.</li>
</ol>

<h2>معرفی جلسه</h2>
<p>تا اینجا مسیر ما این بوده:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">Virtualisation
      │
      ├── VM
      │    └── KVM + QEMU
      │
      └── Container
           └── Docker</div></div>

<p>اما در یک Server واقعی ممکن است ده‌ها VM و Container داشته باشیم.</p>
<p>مدیریت دستی همه آن‌ها سخت می‌شود.</p>

<p>اینجاست که Proxmox وارد می‌شود:</p>
<div class="code-container"><span class="code-label">Proxmox</span><div class="code-block no-prompt">             Proxmox VE
                  │
        ┌─────────┼─────────┐
        ↓         ↓         ↓
       VM      Container   Storage
     KVM/QEMU     LXC      Network</div></div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>⭐ نکته کلیدی</strong><br>
Proxmox خودش جایگزین KVM یا LXC نیست.
<p><strong>Proxmox یک پلتفرم مدیریت Virtualisation است که از فناوری‌هایی مثل KVM و LXC استفاده می‌کند.</strong></p>
</div></div>

<h2>Proxmox VE چیست؟ ⭐⭐⭐</h2>
<p><strong>Proxmox VE</strong> مخفف:</p>
<blockquote>Proxmox Virtual Environment</blockquote>
<p>یک پلتفرم Open Source برای مدیریت Virtualisation در Server است.</p>
<p>Proxmox می‌تواند محیطی برای مدیریت:</p>
<ul>
    <li>Virtual Machine</li>
    <li>Linux Container</li>
    <li>Storage</li>
    <li>Network</li>
    <li>Backup</li>
    <li>Cluster</li>
</ul>
<p>فراهم کند.</p>

<p>معماری ذهنی:</p>
<div class="code-container"><span class="code-label">معماری Proxmox</span><div class="code-block no-prompt">Physical Server
      ↓
 Proxmox VE
      │
 ┌────┼──────────────┐
 ↓    ↓              ↓
 VM   VM           Container
 │    │               │
KVM  KVM             LXC</div></div>

<h2>Proxmox چه چیزی نیست؟</h2>
<p>این نکته مهم است.</p>
<p>Proxmox را با این موارد اشتباه نکن:</p>
<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ Proxmox ≠ KVM</strong><br>KVM فناوری Virtualisation در Linux است.</div></div>
<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ Proxmox ≠ QEMU</strong><br>QEMU یکی از فناوری‌های مورد استفاده برای اجرای VMهاست.</div></div>
<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ Proxmox ≠ Docker</strong><br>Docker برای Containerهاست.</div></div>
<div class="box important"><i class="fas fa-info-circle"></i><div><strong>✅ Proxmox چیست؟</strong><br>یک <strong>Management Platform</strong> است که این فناوری‌ها را کنار هم قرار می‌دهد.</div></div>

<h2>معماری Proxmox ⭐⭐⭐</h2>
<p>مدل ساده:</p>
<div class="code-container"><span class="code-label">معماری کامل</span><div class="code-block no-prompt">                 Proxmox VE
                     │
       ┌─────────────┼─────────────┐
       ↓             ↓             ↓
   Virtual       Containers      Storage
   Machines          LXC
      │
   KVM/QEMU</div></div>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ رابطه طلایی</strong><br>
<div class="code-container"><span class="code-label">Proxmox</span><div class="code-block no-prompt">Proxmox
   │
   ├── KVM/QEMU → VM
   │
   └── LXC      → Linux Container</div></div>
<p>این مهم‌ترین رابطه‌ای است که از این جلسه باید به خاطر بسپاری.</p>
</div></div>

<h2>Node چیست؟ ⭐⭐⭐</h2>
<p>یک <strong>Node</strong> در Proxmox یک Server فیزیکی است که Proxmox VE روی آن نصب شده است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">Node</span><div class="code-block no-prompt">Physical Server
      ↓
Proxmox VE
      ↓
    Node</div></div>
<p>فرض کن سه Server فیزیکی داری:</p>
<div class="code-container"><span class="code-label">سه Node</span><div class="code-block no-prompt">Node1
Node2
Node3</div></div>
<p>هرکدام می‌توانند VMها و Containerهای خودشان را اجرا کنند.</p>

<h2>VM در Proxmox ⭐⭐⭐</h2>
<p>برای Virtual Machineهای کامل، Proxmox از KVM/QEMU استفاده می‌کند.</p>
<div class="code-container"><span class="code-label">جریان VM</span><div class="code-block no-prompt">Proxmox
   ↓
KVM/QEMU
   ↓
Virtual Machine
   ↓
Guest OS</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">VMها</span><div class="code-block no-prompt">Proxmox Node
│
├── VM 100 → AlmaLinux
├── VM 101 → Debian
└── VM 102 → Windows</div></div>
<p>هر VM می‌تواند داشته باشد:</p>
<ul>
    <li>vCPU</li>
    <li>RAM</li>
    <li>Virtual Disk</li>
    <li>Virtual NIC</li>
    <li>Guest OS</li>
</ul>
<p>یعنی همان مفاهیمی که در جلسه Virtualisation یاد گرفتیم.</p>

<h2>Container در Proxmox — LXC ⭐⭐⭐</h2>
<p>Proxmox علاوه بر VM، Linux Container هم ارائه می‌کند.</p>
<p>فناوری اصلی آن:</p>
<blockquote><strong>LXC — Linux Containers</strong></blockquote>
<p>مدل:</p>
<div class="code-container"><span class="code-label">Container در Proxmox</span><div class="code-block no-prompt">Proxmox
   ↓
  LXC
   ↓
Linux Container</div></div>
<p>Container معمولاً Kernel Host را به اشتراک می‌گذارد.</p>

<p>پس:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">VM:
Proxmox → KVM/QEMU → Guest OS

Container:
Proxmox → LXC → Container</div></div>

<h2>VM یا LXC؟</h2>
<p>این مقایسه را خوب یاد بگیر:</p>
<div class="table-wrap">
<table>
<thead><tr><th>ویژگی</th><th>VM</th><th>LXC Container</th></tr></thead>
<tbody>
<tr><td>فناوری</td><td>KVM/QEMU</td><td>LXC</td></tr>
<tr><td>Guest OS کامل</td><td>بله</td><td>خیر</td></tr>
<tr><td>Kernel مستقل</td><td>بله</td><td>معمولاً خیر</td></tr>
<tr><td>سربار</td><td>بیشتر</td><td>کمتر</td></tr>
<tr><td>Isolation</td><td>بیشتر</td><td>سبک‌تر</td></tr>
<tr><td>اجرای OS متفاوت</td><td>مناسب</td><td>محدودتر به Kernel Host</td></tr>
</tbody>
</table>
</div>
<p>مثلاً اگر بخواهی یک Windows Server اجرا کنی:</p>
<div class="code-container"><span class="code-label">Windows</span><div class="code-block no-prompt">VM</div></div>
<p>راهکار مناسب است.</p>
<p>اما برای یک Linux Service سبک:</p>
<div class="code-container"><span class="code-label">Linux Service</span><div class="code-block no-prompt">LXC</div></div>
<p>می‌تواند گزینه مناسبی باشد.</p>

<h2>Storage در Proxmox ⭐⭐⭐</h2>
<p>VMها و Containerها به Storage نیاز دارند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">Virtual Disk</span><div class="code-block no-prompt">VM
 ↓
Virtual Disk
 ↓
Storage</div></div>
<p>Proxmox می‌تواند Storageهای مختلفی را مدیریت کند.</p>
<p>در سطح LPIC-1 کافی است مفهوم انواع Storage را بشناسی:</p>
<ul>
    <li>Local Storage</li>
    <li>Directory</li>
    <li>LVM</li>
    <li>LVM-Thin</li>
    <li>ZFS</li>
    <li>NFS</li>
    <li>Ceph</li>
</ul>
<p>لازم نیست وارد جزئیات تخصصی Ceph یا ZFS شویم.</p>

<h3>چرا Storage مهم است؟</h3>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">Diskهای VM</span><div class="code-block no-prompt">VM 100
 ├── Disk 50GB
 └── Disk 100GB</div></div>
<p>این Diskها باید روی یک Storage قرار بگیرند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">ساختار Storage</span><div class="code-block no-prompt">Proxmox
   │
   └── Storage
        ├── VM Disk
        ├── ISO
        ├── Backup
        └── Container Template</div></div>

<h2>ISO چیست؟ ⭐⭐</h2>
<p>برای نصب یک VM معمولاً به Installation Media نیاز داریم.</p>
<p>مثلاً ISO مربوط به AlmaLinux:</p>
<div class="code-container"><span class="code-label">ISO</span><div class="code-block no-prompt">AlmaLinux.iso</div></div>
<p>آن را روی Storage قرار می‌دهیم و VM از آن Boot می‌شود.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">نصب از ISO</span><div class="code-block no-prompt">ISO
 ↓
Virtual CD/DVD
 ↓
VM
 ↓
Install OS</div></div>
<p>این دقیقاً مشابه زمانی است که روی یک کامپیوتر فیزیکی از DVD یا USB نصب‌کننده Boot می‌کردیم.</p>

<h2>Network در Proxmox ⭐⭐⭐</h2>
<p>هر VM یا Container معمولاً به Network نیاز دارد.</p>
<p>Proxmox از Virtual Network استفاده می‌کند.</p>
<p>مدل ساده:</p>
<div class="code-container"><span class="code-label">شبکه مجازی</span><div class="code-block no-prompt">Physical NIC
      ↓
   Proxmox
      ↓
Virtual Bridge
   ┌──┼──┐
   ↓  ↓  ↓
  VM1 VM2 CT1</div></div>
<p>یکی از مفاهیم مهم:</p>
<blockquote><strong>Linux Bridge</strong></blockquote>
<p>است.</p>
<p>مثلاً Bridge معروف:</p>
<div class="code-container"><span class="code-label">vmbr0</span><div class="code-block no-prompt">vmbr0</div></div>
<p>ممکن است برای اتصال VMها به شبکه فیزیکی استفاده شود.</p>

<h3>Bridge چیست؟</h3>
<p>Bridge را می‌توان مثل یک Switch مجازی تصور کرد:</p>
<div class="code-container"><span class="code-label">Bridge</span><div class="code-block no-prompt">          Physical Network
                │
              vmbr0
        ┌───────┼───────┐
        ↓       ↓       ↓
       VM1     VM2      CT1</div></div>
<p>VMها به Bridge وصل می‌شوند.</p>
<p>Bridge نیز می‌تواند به Physical NIC متصل باشد.</p>

<h2>Web Interface ⭐⭐⭐</h2>
<p>یکی از مزایای Proxmox این است که بسیاری از عملیات را می‌توان از طریق Web Interface انجام داد.</p>
<p>معمولاً مدیریت Proxmox از طریق رابط وب انجام می‌شود.</p>
<p>در آن می‌توانی:</p>
<ul>
    <li>VM بسازی</li>
    <li>Container بسازی</li>
    <li>VM را Start/Stop کنی</li>
    <li>RAM و CPU را تغییر دهی</li>
    <li>Storage را مدیریت کنی</li>
    <li>Network را تنظیم کنی</li>
    <li>Console VM را باز کنی</li>
</ul>
<p>بنابراین به‌جای اجرای همه دستورات از Terminal، یک محیط مدیریتی مرکزی داری.</p>

<h2>ساخت VM — مدل ذهنی</h2>
<p>فرض کنیم می‌خواهیم یک Debian VM بسازیم.</p>
<p>فرآیند مفهومی:</p>
<div class="code-container"><span class="code-label">مراحل ساخت VM</span><div class="code-block no-prompt">1. انتخاب Node
       ↓
2. انتخاب ISO
       ↓
3. تعیین CPU
       ↓
4. تعیین RAM
       ↓
5. ساخت Virtual Disk
       ↓
6. تنظیم Network
       ↓
7. Create VM
       ↓
8. Start
       ↓
9. Install Debian</div></div>
<p>این همان Virtualisation است، فقط با یک ابزار مدیریتی مناسب.</p>

<h2>VM ID و Container ID ⭐⭐</h2>
<p>Proxmox برای VMها و Containerها ID اختصاص می‌دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">IDها</span><div class="code-block no-prompt">VM 100
VM 101
CT 200
CT 201</div></div>
<p>این ID در مدیریت آن‌ها استفاده می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">VM 100 → Debian
VM 101 → AlmaLinux
CT 200 → Web Container</div></div>

<h2>Start / Stop / Shutdown ⭐⭐⭐</h2>
<p>در Proxmox برای VM یا Container عملیات‌هایی مثل:</p>
<div class="code-container"><span class="code-label">عملیات</span><div class="code-block no-prompt">Start
Shutdown
Stop
Restart</div></div>
<p>داریم.</p>
<p>تفاوت مفهومی مهم:</p>
<h3>Shutdown</h3>
<p>از Guest درخواست خاموش شدن می‌کند.</p>
<p>مثل اینکه داخل Linux بگویی:</p>
<div class="code-container"><span class="code-label">shutdown</span><div class="code-block">shutdown -h now</div></div>
<h3>Stop</h3>
<p>می‌تواند شبیه قطع کردن ناگهانی برق ماشین مجازی باشد.</p>
<p>پس معمولاً:</p>
<blockquote><strong>Shutdown انتخاب امن‌تر برای سیستم در حال اجراست.</strong></blockquote>

<h2>Snapshot در Proxmox ⭐⭐⭐</h2>
<p>در جلسه قبل Snapshot را یاد گرفتیم.</p>
<p>در Proxmox نیز می‌توان برای VMها Snapshot ایجاد کرد.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">Snapshot</span><div class="code-block no-prompt">VM
 │
 ├── Snapshot 1
 │
 └── Changes
       ↓
     Problem
       ↓
    Rollback</div></div>
<p>کاربرد:</p>
<blockquote>قبل از یک تغییر مهم، نقطه بازگشت ایجاد کن.</blockquote>
<p>مثلاً قبل از:</p>
<ul>
    <li>تغییر Configuration</li>
    <li>نصب نرم‌افزار مهم</li>
    <li>آزمایش</li>
</ul>
<p>Snapshot می‌تواند مفید باشد.</p>
<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اما دوباره تأکید:</strong><br>Snapshot = Backup نیست.</div></div>

<h2>Backup در Proxmox ⭐⭐⭐</h2>
<p>Backup با Snapshot فرق دارد.</p>
<p>Backup یعنی یک نسخه پشتیبان از داده/VM تهیه کنیم تا در صورت خرابی بتوانیم آن را Restore کنیم.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">Backup</span><div class="code-block no-prompt">VM
 ↓
Backup
 ↓
Storage دیگر
 ↓
Disaster / Failure
 ↓
Restore</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Snapshot
 → Rollback سریع

Backup
 → Recovery</div></div>
<p>این دو را با هم اشتباه نکن.</p>

<h2>Cluster چیست؟ ⭐⭐⭐</h2>
<p>فرض کن فقط یک Proxmox Node داری:</p>
<div class="code-container"><span class="code-label">یک Node</span><div class="code-block no-prompt">Node1
 ├── VM1
 ├── VM2
 └── CT1</div></div>
<p>حالا سه Server داری:</p>
<div class="code-container"><span class="code-label">سه Node</span><div class="code-block no-prompt">Node1
Node2
Node3</div></div>
<p>می‌توانی آن‌ها را در قالب یک <strong>Cluster</strong> مدیریت کنی.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">Cluster</span><div class="code-block no-prompt">             Proxmox Cluster
          ┌───────┼───────┐
          ↓       ↓       ↓
        Node1   Node2   Node3
         │        │       │
        VMs      VMs     VMs</div></div>
<p>مزیت:</p>
<blockquote>مدیریت چند Node به‌صورت یک محیط یکپارچه‌تر.</blockquote>

<h3>High Availability — HA ⭐⭐</h3>
<p>در محیط‌های چند Node، مفهوم <strong>High Availability</strong> مطرح می‌شود.</p>
<p>هدف کلی:</p>
<blockquote>اگر یک Node دچار مشکل شد، Workloadهای مهم بتوانند روی Node دیگری اجرا شوند.</blockquote>
<p>مدل مفهومی:</p>
<div class="code-container"><span class="code-label">HA</span><div class="code-block no-prompt">Node1
 │
 └── VM100
       ↓
    Failure
       ↓
Node2
 │
 └── VM100</div></div>
<p>پیاده‌سازی واقعی HA جزئیات بیشتری دارد و در سطح LPIC-1 لازم نیست وارد آن شویم.</p>
<p>فقط مفهوم را بفهم:</p>
<blockquote>Cluster + HA → افزایش Availability سرویس‌ها.</blockquote>

<h2>Proxmox و Live Migration ⭐⭐</h2>
<p>در یک محیط چند Node، امکان جابه‌جایی Workloadها بین Nodeها مطرح می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">Migration</span><div class="code-block no-prompt">Node1
  │
 VM100
  │
  └────────────→ Node2
                  │
                 VM100</div></div>
<p>این فرآیند را <strong>Migration</strong> می‌گوییم.</p>
<p>در شرایط مناسب، بعضی VMها می‌توانند با Downtime بسیار کم بین Nodeها منتقل شوند.</p>
<p>این یکی از قابلیت‌های مهم محیط‌های Virtualisation سازمانی است.</p>

<h2>Proxmox و Docker — یک تفاوت مهم ⭐⭐⭐</h2>
<p>یک اشتباه رایج:</p>
<blockquote>«چون Proxmox Container دارد، پس Docker هم همان Container است.»</blockquote>
<p>خیر.</p>
<p>Proxmox برای Linux Container معمولاً از:</p>
<div class="code-container"><span class="code-label">LXC</span><div class="code-block no-prompt">LXC</div></div>
<p>استفاده می‌کند.</p>
<p>Docker از Container Runtime و ابزارهای مخصوص خودش استفاده می‌کند.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">Proxmox
 ├── KVM/QEMU → VM
 └── LXC      → Container

Docker
 └── Docker Engine/Runtime → Container</div></div>
<p>این‌ها از نظر مفهوم Container مشترک‌اند، اما ابزار و معماری مدیریتشان یکسان نیست.</p>

<h2>Proxmox در یک نگاه</h2>
<p>حالا تمام فصل را می‌توانیم به این شکل ببینیم:</p>
<div class="code-container"><span class="code-label">نقشه کامل</span><div class="code-block no-prompt">                    Physical Server
                           │
                           ↓
                      Proxmox VE
                           │
             ┌─────────────┼─────────────┐
             ↓             ↓             ↓
          Storage        Network       Compute
                           │
             ┌─────────────┴─────────────┐
             ↓                           ↓
        KVM/QEMU                       LXC
             ↓                           ↓
            VM                       Container
             ↓                           ↓
         Guest OS                  Linux User Space</div></div>
<p>این دیاگرام تقریباً تمام مفاهیم اصلی فصل را به هم وصل می‌کند.</p>

<h2>نکات مهم</h2>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ Proxmox ⭐</strong><br>
<ul>
    <li>Proxmox VE = پلتفرم مدیریت Virtualisation</li>
    <li>VMها → معمولاً KVM/QEMU</li>
    <li>Containerها → LXC</li>
    <li>Node = یک Server دارای Proxmox</li>
    <li>Cluster = چند Node در یک محیط مدیریتی مشترک</li>
    <li>Storage = محل نگهداری VM Disk، ISO، Backup و...</li>
    <li><code>vmbr0</code> = نمونه‌ای از Linux Bridge</li>
    <li>Snapshot = نقطه بازگشت</li>
    <li>Backup = نسخه پشتیبان</li>
    <li>Migration = انتقال VM بین Nodeها</li>
</ul>
</div></div>

<h3>مقایسه نهایی</h3>
<div class="code-container"><span class="code-label">مقایسه فناوری‌ها</span><div class="code-block no-prompt">KVM
 ↓
Virtual Machine

Docker
 ↓
Container

LXC
 ↓
Linux Container

Proxmox
 ↓
مدیریت VM + Container + Storage + Network</div></div>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>فرض کن یک Datacenter کوچک داری.</p>
<p>سه Server فیزیکی داری:</p>
<div class="code-container"><span class="code-label">سه Server</span><div class="code-block no-prompt">Node1
Node2
Node3</div></div>
<p>روی هرکدام Proxmox نصب می‌کنی.</p>
<p>Proxmox به تو اجازه می‌دهد:</p>
<div class="code-container"><span class="code-label">مدیریت</span><div class="code-block no-prompt">Node
 ├── VM
 ├── VM
 ├── Container
 └── Container</div></div>
<p>را مدیریت کنی.</p>
<p>برای VM:</p>
<div class="code-container"><span class="code-label">VM</span><div class="code-block no-prompt">Proxmox
   ↓
KVM/QEMU
   ↓
VM
   ↓
Guest OS</div></div>
<p>برای Container:</p>
<div class="code-container"><span class="code-label">Container</span><div class="code-block no-prompt">Proxmox
   ↓
LXC
   ↓
Container</div></div>
<p>Storage محل نگهداری Disk و فایل‌های موردنیاز است.</p>
<p>Network با Bridgeهایی مثل <code>vmbr0</code> به VMها و Containerها ارتباط شبکه می‌دهد.</p>
<p>و اگر چند Node داشته باشی:</p>
<div class="code-container"><span class="code-label">Cluster</span><div class="code-block no-prompt">Node1 ─┐
Node2 ─┼── Cluster
Node3 ─┘</div></div>
<div class="box important"><i class="fas fa-info-circle"></i><div><strong>🎯 جمله طلایی جلسه</strong><br>
<strong>Proxmox خودش «VM» نیست؛ محیط مدیریتی‌ای است که Virtualisation را با فناوری‌هایی مثل KVM و LXC در اختیار Administrator قرار می‌دهد.</strong>
</div></div>

<h2>سناریوی ترکیبی</h2>
<h3>سناریو: ساخت یک Lab مجازی با Proxmox</h3>
<p>فرض کن یک Server فیزیکی داری و می‌خواهی Lab زیر را بسازی:</p>
<div class="code-container"><span class="code-label">Lab</span><div class="code-block no-prompt">Proxmox Server
│
├── VM 100 → AlmaLinux
├── VM 101 → Debian
└── CT 200 → Web Container</div></div>

<h4>مرحله 1 — نصب Proxmox</h4>
<p>روی Server فیزیکی:</p>
<div class="code-container"><span class="code-label">نصب</span><div class="code-block no-prompt">Physical Hardware
       ↓
   Proxmox VE</div></div>
<p>این Server تبدیل به یک Node می‌شود.</p>

<h4>مرحله 2 — ساخت AlmaLinux VM</h4>
<p>برای VM:</p>
<div class="code-container"><span class="code-label">AlmaLinux VM</span><div class="code-block no-prompt">KVM/QEMU
   ↓
VM 100
   ↓
AlmaLinux</div></div>
<p>منابع:</p>
<div class="code-container"><span class="code-label">منابع</span><div class="code-block no-prompt">2 vCPU
4 GB RAM
40 GB Disk</div></div>

<h4>مرحله 3 — ساخت Debian VM</h4>
<div class="code-container"><span class="code-label">Debian VM</span><div class="code-block no-prompt">KVM/QEMU
   ↓
VM 101
   ↓
Debian</div></div>

<h4>مرحله 4 — ساخت Container</h4>
<p>برای یک Web Service سبک:</p>
<div class="code-container"><span class="code-label">Container</span><div class="code-block no-prompt">LXC
 ↓
CT 200</div></div>

<h4>مرحله 5 — Network</h4>
<p>همه را به Bridge وصل می‌کنیم:</p>
<div class="code-container"><span class="code-label">شبکه</span><div class="code-block no-prompt">             vmbr0
        ┌─────┼─────┐
        ↓     ↓     ↓
      VM100  VM101  CT200</div></div>
<p>حالا آن‌ها می‌توانند طبق تنظیمات Network با یکدیگر ارتباط داشته باشند.</p>

<h4>مرحله 6 — Snapshot</h4>
<p>قبل از تغییر مهم روی VM100:</p>
<div class="code-container"><span class="code-label">Snapshot</span><div class="code-block no-prompt">VM100
  ↓
Snapshot
  ↓
Configuration Change</div></div>
<p>اگر مشکل ایجاد شد:</p>
<div class="code-container"><span class="code-label">Rollback</span><div class="code-block no-prompt">Rollback</div></div>

<h4>مرحله 7 — Backup</h4>
<p>برای محافظت در برابر خرابی:</p>
<div class="code-container"><span class="code-label">Backup</span><div class="code-block no-prompt">VM100
  ↓
Backup
  ↓
Backup Storage</div></div>
<p>اینجا تفاوت Snapshot و Backup را عملی می‌بینی.</p>

<h4>نتیجه نهایی</h4>
<div class="code-container"><span class="code-label">Lab نهایی</span><div class="code-block no-prompt">                  Proxmox Node
                       │
          ┌────────────┼────────────┐
          ↓            ↓            ↓
       VM100         VM101        CT200
     AlmaLinux       Debian      Web App
        │              │            │
      KVM/QEMU       KVM/QEMU      LXC
          └────────────┼────────────┘
                       ↓
                     vmbr0
                       ↓
                    Network</div></div>
<p>این یک Lab کاملاً واقعی و قابل استفاده برای تمرین Linux است.</p>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه سریع</span><div class="code-block no-prompt">Proxmox VE → Platform مدیریت Virtualisation
VM → KVM/QEMU
Container → LXC
Node → Server دارای Proxmox
Cluster → چند Node
vmbr0 → Linux Bridge
Storage → VM Disk / ISO / Backup / ...
Snapshot → Rollback؛ Backup نیست
Backup → Recovery
Migration → انتقال Workload بین Nodeها
Proxmox = مدیریت KVM + LXC + Storage + Network</div></div>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>Proxmox VE چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) یک Linux Container</button>
    <button onclick="selectOption(this)">B) یک Hypervisor اختصاصی مستقل از Linux</button>
    <button onclick="selectOption(this)">C) یک Platform برای مدیریت Virtualisation و منابعی مانند VM، Container، Storage و Network</button>
    <button onclick="selectOption(this)">D) یک فایل ISO</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>Proxmox یک محیط مدیریتی برای Virtualisation است و از فناوری‌هایی مانند KVM و LXC استفاده می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>در Proxmox، معمولاً VMها با کدام فناوری اجرا می‌شوند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Docker</button>
    <button onclick="selectOption(this)">B) LXC</button>
    <button onclick="selectOption(this)">C) KVM/QEMU</button>
    <button onclick="selectOption(this)">D) <code>systemd</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>مدل: <code>Proxmox → KVM/QEMU → VM</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>برای اجرای یک Linux Container در Proxmox معمولاً از چه فناوری‌ای استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) KVM</button>
    <button onclick="selectOption(this)">B) LXC</button>
    <button onclick="selectOption(this)">C) GRUB</button>
    <button onclick="selectOption(this)">D) QEMU</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>در Proxmox: <code>VM → KVM/QEMU</code> و <code>Container → LXC</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام گزینه درباره Snapshot صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Snapshot همیشه جایگزین Backup است.</button>
    <button onclick="selectOption(this)">B) Snapshot برای ایجاد نقطه بازگشت مناسب است و الزاماً Backup محسوب نمی‌شود.</button>
    <button onclick="selectOption(this)">C) Snapshot فقط برای Container قابل استفاده است.</button>
    <button onclick="selectOption(this)">D) Snapshot باعث می‌شود VM دیگر به Storage نیاز نداشته باشد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>Snapshot برای Rollback سریع مناسب است، اما برای Disaster Recovery نباید آن را جایگزین Backup واقعی دانست.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>در Proxmox، <code>vmbr0</code> معمولاً به چه چیزی اشاره دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Virtual CPU</button>
    <button onclick="selectOption(this)">B) Linux Bridge</button>
    <button onclick="selectOption(this)">C) Virtual Disk</button>
    <button onclick="selectOption(this)">D) Container Image</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>Bridge مثل یک Switch مجازی عمل می‌کند و می‌تواند VMها و Containerها را به Network متصل کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>کدام گزینه تفاوت VM و LXC Container را بهتر نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) هر دو Guest Kernel مستقل دارند.</button>
    <button onclick="selectOption(this)">B) VM معمولاً Guest OS کامل دارد، ولی LXC معمولاً Kernel Host را به اشتراک می‌گذارد.</button>
    <button onclick="selectOption(this)">C) LXC فقط روی Windows اجرا می‌شود.</button>
    <button onclick="selectOption(this)">D) VM هیچ Virtual Hardware ندارد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>این همان تفاوت اساسی VM و Container است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>یک Administrator روی Proxmox سه Node دارد و می‌خواهد VMها را بین Nodeها مدیریت کند و در شرایط مناسب یک VM را از Node1 به Node2 منتقل کند. کدام مفاهیم مستقیماً مرتبط هستند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Cluster و Migration</button>
    <button onclick="selectOption(this)">B) Docker و <code>wall</code></button>
    <button onclick="selectOption(this)">C) GRUB و <code>systemctl enable</code></button>
    <button onclick="selectOption(this)">D) LVM و <code>fdisk</code> فقط</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A</strong><br>مدل: <code>Node1, Node2, Node3 → Cluster</code> و <code>VM100 → Migration → Node2</code></div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>🎯 Recall نهایی فصل پنجم</strong><br>
<p>کل فصل را می‌توانی با این زنجیره مرور کنی:</p>
<div class="code-container"><span class="code-label">زنجیره فصل</span><div class="code-block no-prompt">BIOS / UEFI
      ↓
    GRUB
      ↓
   Kernel
      ↓
  systemd
      ↓
 Services / Targets
      ↓
 Virtualisation
      │
      ├── KVM/QEMU → VM
      │
      └── Docker/LXC → Container
                         │
                         ↓
                      Proxmox
                         │
              VM + Container + Storage
                         +
                       Network</div></div>

<p>و اگر فقط <strong>۱۰ نکته طلایی فصل</strong> را بخواهی:</p>
<ol>
    <li><code>systemd</code> معمولاً <strong>PID 1</strong> است.</li>
    <li><code>systemctl start</code> → الآن؛ <code>enable</code> → Boot.</li>
    <li><code>Target</code> یک وضعیت/گروه از Unitهاست.</li>
    <li><strong>VM</strong> دارای Guest OS و معمولاً Guest Kernel مستقل است.</li>
    <li><strong>Container</strong> معمولاً Kernel Host را به اشتراک می‌گذارد.</li>
    <li><strong>KVM</strong> فناوری Virtualisation در Linux است.</li>
    <li><strong>Docker</strong> برای مدیریت Containerهاست.</li>
    <li><strong>Proxmox VE</strong> پلتفرم مدیریت VM و Container است.</li>
    <li>Proxmox برای VM از <strong>KVM/QEMU</strong> و برای Linux Container از <strong>LXC</strong> استفاده می‌کند.</li>
    <li><strong>Snapshot ≠ Backup</strong>؛ Snapshot برای Rollback و Backup برای Recovery است.</li>
</ol>
<p>با این جلسه، <strong>فصل پنجم کامل شد</strong>. قدم منطقی بعدی این است که یک مرور ترکیبی از هر ۸ جلسه فصل پنجم انجام بدهی تا ارتباط Boot → systemd → Virtualisation → KVM/Docker → Proxmox کاملاً تثبیت شود.</p>
</div></div>
