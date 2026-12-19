
<div class="section-header">
    <div class="section-badge">۳</div>
    <div>
        <h1>RAID — مفاهیم و RAID Levelها</h1>
        <div class="meta">سخت‌افزار، دیسک و سیستم فایل · بخش ۸ از ۱۰</div>
    </div>
</div>

<p>در این جلسه با مفاهیم پایه‌ای RAID، انواع Levelها و نحوه‌ی انتخاب RAID مناسب آشنا می‌شویم.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>اهداف جلسه</strong><br>
در پایان این جلسه باید بتوانید:
<ul>
    <li>مفهوم RAID را توضیح دهید.</li>
    <li>تفاوت RAID با Backup را بدانید.</li>
    <li>تفاوت Hardware RAID و Software RAID را بشناسید.</li>
    <li>مفاهیم <strong>Striping، Mirroring و Parity</strong> را درک کنید.</li>
    <li>RAID 0، RAID 1، RAID 4، RAID 5، RAID 6 و RAID 10 را مقایسه کنید.</li>
    <li>حداقل تعداد Disk، میزان فضای قابل استفاده و Fault Tolerance هر Level را تشخیص دهید.</li>
    <li>بر اساس یک سناریو، RAID مناسب را انتخاب کنید.</li>
    <li>نقش <code>mdadm</code> و ابزارهای بررسی Software RAID در Linux را بشناسید.</li>
</ul>
</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>در این جلسه تمرکز ما روی مفاهیم است. پیاده‌سازی و مدیریت عملی RAID را در جلسه بعد انجام خواهیم داد.</div></div>

<h2>RAID چیست؟</h2>

<p>RAID مخفف عبارت زیر است:</p>

<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">Redundant Array of Independent Disks</div></div>

<p>به زبان ساده:</p>

<blockquote>RAID یعنی چند Disk را با یک روش مشخص ترکیب کنیم تا از دید سیستم یک Storage منطقی ایجاد شود.</blockquote>

<p>هدف از استفاده از RAID می‌تواند یکی یا ترکیبی از موارد زیر باشد:</p>

<ul>
    <li>افزایش Performance</li>
    <li>افزایش Fault Tolerance</li>
    <li>افزایش Availability</li>
    <li>ترکیب ظرفیت چند Disk</li>
    <li>ایجاد تعادل بین Performance، Redundancy و ظرفیت قابل استفاده</li>
</ul>

<p>اما باید از ابتدا یک نکته بسیار مهم را بدانیم:</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>RAID جایگزین Backup نیست.</strong><br>
RAID ممکن است در برابر خرابی یک یا چند Disk از اطلاعات محافظت کند، اما لزوماً از شما در برابر موارد زیر محافظت نمی‌کند:
<ul>
    <li>حذف اشتباهی فایل</li>
    <li>خراب شدن داده</li>
    <li>حذف شدن فایل توسط کاربر</li>
    <li>خرابی File System</li>
    <li>حملات یا مشکلات نرم‌افزاری</li>
</ul>
پس: <strong>RAID ≠ Backup</strong></div></div>

<h2>RAID چگونه کار می‌کند؟</h2>

<p>فرض کنید فقط یک Disk داریم:</p>

<div class="code-container"><span class="code-label">یک دیسک</span><div class="code-block no-prompt">Disk 1
  ↓
100 GB</div></div>

<p>اگر این Disk خراب شود، ممکن است تمام Storage از دسترس خارج شود.</p>

<p>حالا فرض کنید چند Disk داریم:</p>

<div class="code-container"><span class="code-label">چند دیسک</span><div class="code-block no-prompt">Disk 1
Disk 2
Disk 3
Disk 4</div></div>

<p>می‌توانیم این Diskها را به روش‌های مختلف با هم ترکیب کنیم.</p>

<p>این روش ترکیب را:</p>

<div class="code-container"><span class="code-label">RAID Level</span><div class="code-block no-prompt">RAID Level</div></div>

<p>می‌نامیم.</p>

<p>هر RAID Level مشخص می‌کند:</p>

<ul>
    <li>داده چگونه بین Diskها توزیع شود.</li>
    <li>آیا داده کپی شود یا نه.</li>
    <li>آیا اطلاعات Parity وجود داشته باشد یا نه.</li>
    <li>چند Disk می‌توانند خراب شوند.</li>
    <li>چه مقدار از ظرفیت خام قابل استفاده باشد.</li>
</ul>

<h2>سه مفهوم اصلی قبل از یادگیری RAID Levelها</h2>

<p>قبل از بررسی RAID 0، RAID 1 و سایر Levelها، ابتدا باید سه مفهوم اصلی را یاد بگیریم.</p>

<h3>Striping</h3>

<p>در Striping، داده بین چند Disk تقسیم می‌شود.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">داده</span><div class="code-block no-prompt">Data:

A B C D E F G H</div></div>

<p>بین دو Disk:</p>

<div class="code-container"><span class="code-label">Striping</span><div class="code-block no-prompt">Disk 1        Disk 2

A             B
C             D
E             F
G             H</div></div>

<p>نتیجه:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">چند Disk
    ↓
مشارکت همزمان در I/O
    ↓
Performance بهتر</div></div>

<p>اما Striping به‌تنهایی هیچ محافظتی در برابر خرابی Disk ایجاد نمی‌کند.</p>

<h3>Mirroring</h3>

<p>در Mirroring، یک نسخه یکسان از داده روی Disk دیگر نگهداری می‌شود.</p>

<div class="code-container"><span class="code-label">Mirroring</span><div class="code-block no-prompt">Disk 1        Disk 2

A             A
B             B
C             C
D             D</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Data
 ↓
Copy
 ↓
Redundancy</div></div>

<p>اگر یکی از Diskها خراب شود، نسخه دیگر همچنان وجود دارد.</p>

<h3>Parity</h3>

<p>Parity اطلاعات اضافی‌ای است که برای کمک به بازسازی داده در صورت خرابی Disk استفاده می‌شود.</p>

<p>به صورت مفهومی:</p>

<div class="code-container"><span class="code-label">Parity</span><div class="code-block no-prompt">Data
+
Parity
↓
Recovery Capability</div></div>

<p>در RAIDهای مختلف، Parity می‌تواند:</p>

<ul>
    <li>روی یک Disk اختصاصی قرار بگیرد.</li>
    <li>بین Diskها توزیع شود.</li>
    <li>به صورت یک یا دو مجموعه Parity وجود داشته باشد.</li>
</ul>

<h2>RAID Level چیست؟</h2>

<p>RAID Level مشخص می‌کند که Diskها چگونه با هم کار کنند.</p>

<p>Levelهای مهم این جلسه:</p>

<div class="code-container"><span class="code-label">Levelها</span><div class="code-block no-prompt">RAID 0
RAID 1
RAID 4
RAID 5
RAID 6
RAID 10</div></div>

<p>برای یادگیری بهتر، آن‌ها را در سه گروه بررسی می‌کنیم:</p>

<div class="code-container"><span class="code-label">دسته‌بندی</span><div class="code-block no-prompt">RAID
│
├── Performance
│   └── RAID 0
│
├── Mirroring
│   └── RAID 1
│
├── Parity-based RAID
│   ├── RAID 4
│   ├── RAID 5
│   └── RAID 6
│
└── Combined RAID
    └── RAID 10</div></div>

<h2>RAID 0 — Striping برای Performance</h2>

<h3>مفهوم اصلی</h3>

<p>RAID 0 فقط از:</p>

<div class="code-container"><span class="code-label">Striping</span><div class="code-block no-prompt">Striping</div></div>

<p>استفاده می‌کند.</p>

<p>داده بین چند Disk تقسیم می‌شود:</p>

<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">Disk 1        Disk 2

A             B
C             D
E             F
G             H</div></div>

<h3>مزایا</h3>

<p>مهم‌ترین مزیت RAID 0:</p>

<div class="code-container"><span class="code-label">مزیت</span><div class="code-block no-prompt">Performance ↑</div></div>

<p>چون چند Disk می‌توانند هم‌زمان در عملیات I/O شرکت کنند.</p>

<p>همچنین تقریباً تمام ظرفیت Diskها قابل استفاده است.</p>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">2 × 1 TB</div></div>

<p>تقریباً:</p>

<div class="code-container"><span class="code-label">فضا</span><div class="code-block no-prompt">Usable = 2 TB</div></div>

<h3>مشکل RAID 0</h3>

<p>RAID 0 هیچ Redundancy ندارد.</p>

<p>اگر یکی از Diskها خراب شود:</p>

<div class="code-container"><span class="code-label">خرابی</span><div class="code-block no-prompt">1 Disk Failed
    ↓
Array Data Unavailable</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">خلاصه RAID 0</span><div class="code-block no-prompt">RAID 0
↓
Striping
↓
Speed
↓
No Fault Tolerance</div></div>

<h3>حداقل تعداد Disk</h3>

<div class="code-container"><span class="code-label">حداقل</span><div class="code-block no-prompt">2 Disk</div></div>

<h2>RAID 1 — Mirroring برای Redundancy</h2>

<h3>مفهوم اصلی</h3>

<p>RAID 1 از:</p>

<div class="code-container"><span class="code-label">Mirroring</span><div class="code-block no-prompt">Mirroring</div></div>

<p>استفاده می‌کند.</p>

<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">Disk 1        Disk 2

A             A
B             B
C             C
D             D</div></div>

<p>هر دو Disk نسخه‌ای از داده را نگهداری می‌کنند.</p>

<h3>مزیت اصلی</h3>

<p>اگر یکی از Diskها خراب شود:</p>

<div class="code-container"><span class="code-label">خرابی</span><div class="code-block no-prompt">Disk 1 → FAILED
Disk 2 → OK</div></div>

<p>داده همچنان روی Disk دیگر وجود دارد.</p>

<p>در یک Mirror دو دیسکی:</p>

<div class="code-container"><span class="code-label">تحمل خرابی</span><div class="code-block no-prompt">1 Disk Failure Tolerance</div></div>

<h3>هزینه RAID 1</h3>

<p>فرض کنید:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">2 × 1 TB</div></div>

<p>داریم.</p>

<p>فضای قابل استفاده تقریباً:</p>

<div class="code-container"><span class="code-label">فضا</span><div class="code-block no-prompt">1 TB</div></div>

<p>است.</p>

<p>چون داده روی هر دو Disk کپی می‌شود.</p>

<h3>Read و Write</h3>

<p>در RAID 1:</p>

<ul>
    <li>هنگام Write داده باید روی Mirrorها نوشته شود.</li>
    <li>در Read می‌توان از Diskهای مختلف استفاده کرد.</li>
</ul>

<p>اما مهم‌ترین ویژگی RAID 1 همچنان:</p>

<div class="code-container"><span class="code-label">ویژگی</span><div class="code-block no-prompt">Redundancy</div></div>

<p>است.</p>

<h3>حداقل تعداد Disk</h3>

<div class="code-container"><span class="code-label">حداقل</span><div class="code-block no-prompt">2 Disk</div></div>

<h3>خلاصه</h3>

<div class="code-container"><span class="code-label">خلاصه RAID 1</span><div class="code-block no-prompt">RAID 1
↓
Mirroring
↓
Redundancy
↓
≈ 50% Usable Capacity</div></div>

<h2>RAIDهای مبتنی بر Parity</h2>

<p>اکنون وارد خانواده‌ای می‌شویم که ترکیبی از:</p>

<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block no-prompt">Striping
+
Parity</div></div>

<p>هستند.</p>

<p>مهم‌ترین تفاوت RAID 4، RAID 5 و RAID 6 در نحوه استفاده از Parity و میزان Fault Tolerance است.</p>

<h2>RAID 4 — Dedicated Parity</h2>

<p>RAID 4 از:</p>

<div class="code-container"><span class="code-label">RAID 4</span><div class="code-block no-prompt">Striping + Parity</div></div>

<p>استفاده می‌کند.</p>

<p>اما Parity روی یک Disk اختصاصی قرار می‌گیرد:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Disk 1 → Data
Disk 2 → Data
Disk 3 → Data
Disk 4 → Parity</div></div>

<p>مشکل اصلی:</p>

<div class="code-container"><span class="code-label">مشکل</span><div class="code-block no-prompt">Dedicated Parity Disk
        ↓
Possible Bottleneck</div></div>

<p>به همین دلیل RAID 4 نسبت به RAID 5 کاربرد بسیار کمتری دارد.</p>

<p>مهم‌ترین نکته‌ای که باید به خاطر بسپارید:</p>

<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">RAID 4
↓
Parity روی یک Disk مشخص</div></div>

<h2>RAID 5 — Distributed Parity</h2>

<p>RAID 5 از:</p>

<div class="code-container"><span class="code-label">RAID 5</span><div class="code-block no-prompt">Striping
+
Distributed Parity</div></div>

<p>استفاده می‌کند.</p>

<p>برخلاف RAID 4، اطلاعات Parity روی یک Disk ثابت قرار ندارد.</p>

<p>Parity بین Diskها توزیع می‌شود.</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Disk 1 → Data + Parity
Disk 2 → Data + Parity
Disk 3 → Data + Parity</div></div>

<p>به این ساختار:</p>

<div class="code-container"><span class="code-label">Distributed Parity</span><div class="code-block no-prompt">Distributed Parity</div></div>

<p>می‌گوییم.</p>

<h3>Fault Tolerance</h3>

<p>اگر یک Disk خراب شود:</p>

<div class="code-container"><span class="code-label">خرابی</span><div class="code-block no-prompt">1 Disk Failed</div></div>

<p>RAID 5 می‌تواند با استفاده از:</p>

<div class="code-container"><span class="code-label">بازسازی</span><div class="code-block no-prompt">Remaining Data
+
Parity</div></div>

<p>داده‌های موردنیاز را بازسازی کند.</p>

<p>پس:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">RAID 5
↓
1 Disk Failure Tolerance</div></div>

<h3>حداقل تعداد Disk</h3>

<div class="code-container"><span class="code-label">حداقل</span><div class="code-block no-prompt">3 Disk</div></div>

<h3>فضای قابل استفاده</h3>

<p>فرمول:</p>

<div class="code-container"><span class="code-label">فرمول</span><div class="code-block no-prompt">Usable ≈ (N - 1) × Size</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">3 × 1 TB</div></div>

<p>تقریباً:</p>

<div class="code-container"><span class="code-label">فضا</span><div class="code-block no-prompt">2 TB Usable</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">4 × 1 TB</div></div>

<p>تقریباً:</p>

<div class="code-container"><span class="code-label">فضا</span><div class="code-block no-prompt">3 TB Usable</div></div>

<h3>خلاصه</h3>

<div class="code-container"><span class="code-label">خلاصه RAID 5</span><div class="code-block no-prompt">RAID 5
↓
Striping + Distributed Parity
↓
Minimum 3 Disks
↓
1 Disk Failure
↓
Usable = (N - 1) × Size</div></div>

<h2>RAID 6 — Double Parity</h2>

<p>RAID 6 از نظر کلی شبیه RAID 5 است، اما:</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">RAID 5 → Single Parity
RAID 6 → Double Parity</div></div>

<p>نتیجه:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">RAID 6
↓
2 Disk Failure Tolerance</div></div>

<p>یعنی اگر دو Disk خراب شوند، Array همچنان می‌تواند داده را حفظ کند.</p>

<h3>حداقل تعداد Disk</h3>

<div class="code-container"><span class="code-label">حداقل</span><div class="code-block no-prompt">4 Disk</div></div>

<h3>فضای قابل استفاده</h3>

<div class="code-container"><span class="code-label">فرمول</span><div class="code-block no-prompt">Usable ≈ (N - 2) × Size</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">4 × 1 TB</div></div>

<p>تقریباً:</p>

<div class="code-container"><span class="code-label">فضا</span><div class="code-block no-prompt">2 TB Usable</div></div>

<h3>خلاصه</h3>

<div class="code-container"><span class="code-label">خلاصه RAID 6</span><div class="code-block no-prompt">RAID 6
↓
Striping + Double Parity
↓
Minimum 4 Disks
↓
2 Disk Failures
↓
Usable = (N - 2) × Size</div></div>

<h2>RAID 10 — Performance + Redundancy</h2>

<p>RAID 10 ترکیبی از:</p>

<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block no-prompt">RAID 1
+
RAID 0</div></div>

<p>است.</p>

<p>ابتدا Mirrorها ایجاد می‌شوند و سپس بین آن‌ها Striping انجام می‌شود.</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">        RAID 0
       /      \
    RAID 1   RAID 1
     /  \     /  \
    D1  D2   D3  D4</div></div>

<h3>نتیجه</h3>

<p>از RAID 1:</p>

<div class="code-container"><span class="code-label">Redundancy</span><div class="code-block no-prompt">Redundancy</div></div>

<p>و از RAID 0:</p>

<div class="code-container"><span class="code-label">Performance</span><div class="code-block no-prompt">Performance</div></div>

<p>می‌گیریم.</p>

<p>پس:</p>

<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">RAID 10
↓
Performance + Redundancy</div></div>

<h3>حداقل تعداد Disk</h3>

<div class="code-container"><span class="code-label">حداقل</span><div class="code-block no-prompt">4 Disk</div></div>

<h3>فضای قابل استفاده</h3>

<p>در حالت معمول:</p>

<div class="code-container"><span class="code-label">فضا</span><div class="code-block no-prompt">≈ 50% Raw Capacity</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">4 × 1 TB</div></div>

<p>تقریباً:</p>

<div class="code-container"><span class="code-label">فضا</span><div class="code-block no-prompt">2 TB Usable</div></div>

<h3>نکته مهم درباره خرابی Disk</h3>

<p>نباید بگوییم:</p>

<blockquote>RAID 10 همیشه دو Disk را تحمل می‌کند.</blockquote>

<p>زیرا نتیجه به محل خرابی Diskها بستگی دارد.</p>

<p>اگر دو Disk از یک Mirror خراب شوند:</p>

<div class="code-container"><span class="code-label">خرابی</span><div class="code-block no-prompt">Mirror

Disk 1 → FAILED
Disk 2 → FAILED</div></div>

<p>آن Mirror از بین می‌رود.</p>

<p>پس:</p>

<blockquote>میزان Fault Tolerance در RAID 10 به این بستگی دارد که کدام Diskها خراب شوند.</blockquote>

<h3>خلاصه</h3>

<div class="code-container"><span class="code-label">خلاصه RAID 10</span><div class="code-block no-prompt">RAID 10
↓
RAID 1 + RAID 0
↓
Performance + Redundancy
↓
Minimum 4 Disks
↓
≈ 50% Usable Capacity</div></div>

<h2>مقایسه سریع RAID Levelها</h2>

<div class="table-wrap">
<table>
<thead><tr><th>RAID</th><th>تکنیک اصلی</th><th>حداقل Disk</th><th>تحمل خرابی</th><th>ظرفیت قابل استفاده</th></tr></thead>
<tbody>
<tr><td>RAID 0</td><td>Striping</td><td>2</td><td>0</td><td>تقریباً 100٪</td></tr>
<tr><td>RAID 1</td><td>Mirroring</td><td>2</td><td>1 Disk در Mirror دو دیسکی</td><td>تقریباً 50٪</td></tr>
<tr><td>RAID 4</td><td>Striping + Dedicated Parity</td><td>—</td><td>وابسته به Parity</td><td>یک Disk ظرفیت برای Parity</td></tr>
<tr><td>RAID 5</td><td>Striping + Distributed Parity</td><td>3</td><td>1 Disk</td><td><code>(N - 1) × Size</code></td></tr>
<tr><td>RAID 6</td><td>Striping + Double Parity</td><td>4</td><td>2 Disk</td><td><code>(N - 2) × Size</code></td></tr>
<tr><td>RAID 10</td><td>Mirroring + Striping</td><td>4</td><td>وابسته به محل خرابی</td><td>تقریباً 50٪</td></tr>
</tbody>
</table>
</div>

<h2>چگونه RAID مناسب را انتخاب کنیم؟</h2>

<p>برای سوالات LPIC-1 می‌توانید از این مسیر ذهنی استفاده کنید.</p>

<h3>اگر فقط Performance مهم باشد:</h3>
<div class="code-container"><span class="code-label">RAID 0</span><div class="code-block no-prompt">RAID 0</div></div>

<h3>اگر Mirroring و Redundancy بخواهیم:</h3>
<div class="code-container"><span class="code-label">RAID 1</span><div class="code-block no-prompt">RAID 1</div></div>

<h3>اگر Parity و تحمل خرابی یک Disk بخواهیم:</h3>
<div class="code-container"><span class="code-label">RAID 5</span><div class="code-block no-prompt">RAID 5</div></div>

<h3>اگر تحمل خرابی دو Disk بخواهیم:</h3>
<div class="code-container"><span class="code-label">RAID 6</span><div class="code-block no-prompt">RAID 6</div></div>

<h3>اگر Performance و Redundancy را با هم بخواهیم:</h3>
<div class="code-container"><span class="code-label">RAID 10</span><div class="code-block no-prompt">RAID 10</div></div>

<h2>Hardware RAID و Software RAID</h2>

<p>RAID به دو شکل کلی پیاده‌سازی می‌شود.</p>

<h3>Hardware RAID</h3>

<p>در Hardware RAID یک RAID Controller مدیریت RAID را انجام می‌دهد.</p>

<div class="code-container"><span class="code-label">Hardware RAID</span><div class="code-block no-prompt">Disk 1 ─┐
Disk 2 ─┼──→ RAID Controller ──→ OS
Disk 3 ─┘</div></div>

<p>سیستم‌عامل معمولاً Storage منطقی ارائه‌شده توسط Controller را مشاهده می‌کند.</p>

<h3>Software RAID</h3>

<p>در Software RAID، سیستم‌عامل و Kernel مسئول مدیریت RAID هستند.</p>

<p>در Linux، ابزار مهم:</p>

<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">mdadm</div></div>

<p>است.</p>

<p>به صورت مفهومی:</p>

<div class="code-container"><span class="code-label">Software RAID</span><div class="code-block no-prompt">Disk 1 ─┐
Disk 2 ─┼──→ Linux Kernel / mdadm
Disk 3 ─┘</div></div>

<p>در این دوره تمرکز ما روی:</p>

<blockquote><strong>Software RAID در Linux</strong></blockquote>

<p>است.</p>

<h2>ابزارهای مهم Software RAID در Linux</h2>

<p>در Linux، Software RAID مبتنی بر:</p>

<div class="code-container"><span class="code-label">md</span><div class="code-block no-prompt">md</div></div>

<p>است و ابزار مهم مدیریت آن:</p>

<div class="code-container"><span class="code-label">mdadm</span><div class="code-block">mdadm</div></div>

<p>می‌باشد.</p>

<p>در جلسه بعد وارد پیاده‌سازی عملی خواهیم شد.</p>

<h3>مشاهده وضعیت RAID</h3>

<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block">cat /proc/mdstat</div></div>
<p>برای مشاهده وضعیت RAIDهای <code>md</code>.</p>

<h3>بررسی اطلاعات RAID روی Device</h3>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">mdadm -E /dev/sdb1</div></div>
<p>برای مشاهده اطلاعات RAID و Superblock روی Device.</p>

<h3>مشاهده جزئیات Array</h3>

<div class="code-container"><span class="code-label">جزئیات</span><div class="code-block">mdadm --detail /dev/md0</div></div>
<p>برای مشاهده جزئیات Array.</p>

<h2>RAID Superblock چیست؟</h2>

<p>در Software RAID، اطلاعات مربوط به RAID روی Memberها به شکل Metadata نگهداری می‌شود.</p>

<p>به این Metadata:</p>

<div class="code-container"><span class="code-label">RAID Superblock</span><div class="code-block no-prompt">RAID Superblock</div></div>

<p>گفته می‌شود.</p>

<p>به همین دلیل دستور زیر می‌تواند اطلاعات مربوط به RAID Metadata را نمایش دهد:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">mdadm -E /dev/sdb1</div></div>

<div class="summary-box">
    <h3>🧠 نقشه ذهنی RAID</h3>
    <div class="code-container"><span class="code-label">نقشه</span><div class="code-block no-prompt">                         RAID
                           │
          ┌────────────────┼────────────────┐
          │                │                │
      Striping         Mirroring          Parity
          │                │                │
       RAID 0          RAID 1      ┌────────┼────────┐
                                   │        │        │
                                RAID 4    RAID 5   RAID 6
                                   │        │        │
                               Dedicated Distributed Double
                                Parity     Parity   Parity

                         RAID 10
                            │
                     RAID 1 + RAID 0
                            │
                 Redundancy + Performance</div></div>
</div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکات طلایی LPIC-1</strong><br>

<h4>RAID 0</h4>
<div class="code-container"><span class="code-label">RAID 0</span><div class="code-block no-prompt">Striping
Speed
No Fault Tolerance
Minimum 2 Disks</div></div>

<h4>RAID 1</h4>
<div class="code-container"><span class="code-label">RAID 1</span><div class="code-block no-prompt">Mirroring
Redundancy
Minimum 2 Disks
≈ 50% Usable Capacity</div></div>

<h4>RAID 5</h4>
<div class="code-container"><span class="code-label">RAID 5</span><div class="code-block no-prompt">Striping
Distributed Parity
Minimum 3 Disks
1 Disk Failure</div></div>

<h4>RAID 6</h4>
<div class="code-container"><span class="code-label">RAID 6</span><div class="code-block no-prompt">Striping
Double Parity
Minimum 4 Disks
2 Disk Failures</div></div>

<h4>RAID 10</h4>
<div class="code-container"><span class="code-label">RAID 10</span><div class="code-block no-prompt">RAID 1 + RAID 0
Performance + Redundancy
Minimum 4 Disks
≈ 50% Usable Capacity</div></div>
</div></div>

<h2>🧠 فرمول‌های مهم ظرفیت</h2>

<p>فرض کنید:</p>

<div class="code-container"><span class="code-label">متغیرها</span><div class="code-block no-prompt">N = تعداد Diskها
Size = ظرفیت کوچک‌ترین Disk</div></div>

<h3>RAID 0</h3>
<div class="code-container"><span class="code-label">RAID 0</span><div class="code-block no-prompt">Usable ≈ N × Size</div></div>

<h3>RAID 1</h3>
<p>در حالت Mirror ساده:</p>
<div class="code-container"><span class="code-label">RAID 1</span><div class="code-block no-prompt">Usable ≈ 50%</div></div>

<h3>RAID 5</h3>
<div class="code-container"><span class="code-label">RAID 5</span><div class="code-block no-prompt">Usable ≈ (N - 1) × Size</div></div>

<h3>RAID 6</h3>
<div class="code-container"><span class="code-label">RAID 6</span><div class="code-block no-prompt">Usable ≈ (N - 2) × Size</div></div>

<h3>RAID 10</h3>
<div class="code-container"><span class="code-label">RAID 10</span><div class="code-block no-prompt">Usable ≈ 50%</div></div>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ تست ۱: کدام RAID فقط از Striping استفاده می‌کند و هیچ Fault Tolerance ندارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) RAID 0</button>
    <button onclick="selectOption(this)">ب) RAID 1</button>
    <button onclick="selectOption(this)">ج) RAID 5</button>
    <button onclick="selectOption(this)">د) RAID 6</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: الف — RAID 0</strong><br>RAID 0 فقط از Striping استفاده می‌کند و هیچ Fault Tolerance ندارد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: کدام RAID از Mirroring استفاده می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) RAID 0</button>
    <button onclick="selectOption(this)">ب) RAID 1</button>
    <button onclick="selectOption(this)">ج) RAID 5</button>
    <button onclick="selectOption(this)">د) RAID 6</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب — RAID 1</strong><br>RAID 1 از Mirroring استفاده می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: حداقل تعداد Disk برای RAID 5 چند عدد است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) 2</button>
    <button onclick="selectOption(this)">ب) 3</button>
    <button onclick="selectOption(this)">ج) 4</button>
    <button onclick="selectOption(this)">د) 5</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب — 3 Disk</strong><br>RAID 5 حداقل به 3 Disk نیاز دارد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: کدام RAID می‌تواند خرابی هم‌زمان دو Disk را تحمل کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) RAID 0</button>
    <button onclick="selectOption(this)">ب) RAID 1</button>
    <button onclick="selectOption(this)">ج) RAID 5</button>
    <button onclick="selectOption(this)">د) RAID 6</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: د — RAID 6</strong><br>RAID 6 با Double Parity می‌تواند خرابی دو Disk را تحمل کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: در RAID 5، Parity چگونه ذخیره می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) روی اولین Disk</button>
    <button onclick="selectOption(this)">ب) روی آخرین Disk</button>
    <button onclick="selectOption(this)">ج) به صورت Distributed بین Diskها</button>
    <button onclick="selectOption(this)">د) بدون Parity</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج — Distributed Parity</strong><br>در RAID 5، Parity به صورت توزیع‌شده بین Diskها قرار می‌گیرد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۶: چهار Disk یک ترابایتی داریم. ظرفیت قابل استفاده تقریبی RAID 5 چقدر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) 1 TB</button>
    <button onclick="selectOption(this)">ب) 2 TB</button>
    <button onclick="selectOption(this)">ج) 3 TB</button>
    <button onclick="selectOption(this)">د) 4 TB</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج — 3 TB</strong><br>فرمول: (N - 1) × Size = (4 - 1) × 1 TB = 3 TB</div>
</div>

<div class="quiz-card"><p>❓ تست ۷: چهار Disk یک ترابایتی داریم. ظرفیت قابل استفاده تقریبی RAID 6 چقدر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) 1 TB</button>
    <button onclick="selectOption(this)">ب) 2 TB</button>
    <button onclick="selectOption(this)">ج) 3 TB</button>
    <button onclick="selectOption(this)">د) 4 TB</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب — 2 TB</strong><br>فرمول: (N - 2) × Size = (4 - 2) × 1 TB = 2 TB</div>
</div>

<div class="quiz-card"><p>❓ تست ۸: یک Administrator می‌خواهد هم Performance خوبی داشته باشد و هم Redundancy داشته باشد. کدام RAID مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) RAID 0</button>
    <button onclick="selectOption(this)">ب) RAID 1</button>
    <button onclick="selectOption(this)">ج) RAID 5</button>
    <button onclick="selectOption(this)">د) RAID 10</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: د — RAID 10</strong><br>RAID 10 هم Performance (از Striping) و هم Redundancy (از Mirroring) را دارد.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>🎯 جمع‌بندی نهایی جلسه</strong><br>
<p>اگر فقط بخواهید کل جلسه را در یک نقشه ذهنی حفظ کنید:</p>

<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">RAID 0
→ Striping
→ Speed
→ No Protection

RAID 1
→ Mirroring
→ Redundancy
→ 1 Disk Failure در Mirror دو دیسکی

RAID 5
→ Striping + Distributed Parity
→ Minimum 3 Disks
→ 1 Disk Failure

RAID 6
→ Striping + Double Parity
→ Minimum 4 Disks
→ 2 Disk Failures

RAID 10
→ RAID 1 + RAID 0
→ Performance + Redundancy
→ Minimum 4 Disks</div></div>

<p>و در Linux:</p>
<div class="code-container"><span class="code-label">Software RAID</span><div class="code-block no-prompt">Software RAID
      ↓
    md
      ↓
   mdadm</div></div>

<p>در <strong>جلسه ۹ — RAID: پیاده‌سازی و مدیریت</strong> می‌توانیم دقیقاً بر اساس همین ساختار مفهومی وارد بخش عملی شویم: آماده‌سازی Diskها، ساخت RAID Array، بررسی <code>/proc/mdstat</code>، استفاده از <code>mdadm --detail</code>، ساخت File System، Mount کردن و در نهایت سناریوی خرابی Disk.</p>
</div></div>
