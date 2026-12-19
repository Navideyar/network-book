
<div class="section-header">
    <div class="section-badge">۶</div>
    <div>
        <h1>Time Management + Printer Management</h1>
        <div class="meta">محیط گرافیکی و دسترسی از راه دور · بخش ۴ از ۵</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>تفاوت <strong>System Time</strong> و <strong>Hardware/RTC Clock</strong> را توضیح بدهی.</li>
    <li>زمان و Timezone سیستم Linux را با ابزارهای استاندارد بررسی و تنظیم کنی.</li>
    <li>مفهوم <strong>NTP</strong> و سرویس <strong>chrony</strong> را درک کنی.</li>
    <li>معماری کلی چاپ در Linux و نقش <strong>CUPS</strong> را بشناسی.</li>
    <li>Printer را با ابزارهای خط فرمان در حد LPIC-1 مدیریت و عیب‌یابی کنی.</li>
</ol>

<h2>معرفی جلسه</h2>
<p>دو موضوع ظاهراً متفاوت داریم، اما هر دو از کارهای معمول Administrator هستند:</p>
<div class="code-container"><span class="code-label">مدیریت سیستم</span><div class="code-block no-prompt">System Administration
│
├── Time Management
│    ├── Time
│    ├── Timezone
│    └── NTP / chrony
│
└── Printer Management
     ├── CUPS
     ├── Printer
     └── Print Jobs</div></div>
<p>چرا Time مهم است؟ چون اگر ساعت سیستم اشتباه باشد:</p>
<ul>
    <li>Logها زمان اشتباه دارند.</li>
    <li>Authentication ممکن است مشکل پیدا کند.</li>
    <li>Certificateها ممکن است نامعتبر به نظر برسند.</li>
    <li>ارتباطات Network و سرویس‌های زمان‌محور دچار مشکل می‌شوند.</li>
</ul>
<p>Printer هم یکی از سرویس‌های کلاسیک Linux Desktop است و شناخت <strong>CUPS</strong> برای LPIC-1 مهم است.</p>

<h2>بخش اول — Time Management</h2>

<h3>سه مفهوم مهم زمان در Linux ⭐⭐⭐</h3>
<p>قبل از دستورها، این سه مفهوم را جدا کن:</p>
<div class="code-container"><span class="code-label">مفاهیم</span><div class="code-block no-prompt">System Clock
      +
Hardware Clock (RTC)
      +
Timezone</div></div>
<p>این‌ها یکی نیستند.</p>

<h3>System Clock ⭐⭐⭐</h3>
<p><strong>System Clock</strong> ساعتی است که Kernel و سیستم‌عامل از آن استفاده می‌کنند. مثلاً:</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block">date</div></div>
<p>ممکن است نشان دهد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Thu Aug 27 02:10:15 +0330 2026</div></div>
<p>این همان زمانی است که بسیاری از برنامه‌ها و Logهای سیستم استفاده می‌کنند.</p>

<h3>Hardware Clock / RTC ⭐⭐⭐</h3>
<p>کامپیوتر یک ساعت سخت‌افزاری نیز دارد که معمولاً با نام:</p>
<blockquote>RTC — Real-Time Clock</blockquote>
<p>شناخته می‌شود. این ساعت حتی وقتی سیستم‌عامل در حال اجرا نیست، می‌تواند زمان را نگه دارد؛ معمولاً با باتری مادربرد. مدل ذهنی:</p>
<div class="code-container"><span class="code-label">RTC</span><div class="code-block no-prompt">Hardware
   │
   └── RTC
        │
        │ هنگام Boot
        ↓
      Linux
        │
        ↓
   System Clock</div></div>
<p>بنابراین:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">RTC ≠ System Clock</div></div>
<p>هرچند Linux می‌تواند آن‌ها را با هم هماهنگ کند.</p>

<h3>مشاهده System Time ⭐⭐⭐</h3>
<p>ساده‌ترین دستور:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">date</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Thu Aug 27 02:15:30 +0330 2026</div></div>
<p>برای دیدن زمان به شکل‌های مختلف نیز می‌توان از گزینه‌های <code>date</code> استفاده کرد. مثلاً:</p>
<div class="code-container"><span class="code-label">فرمت</span><div class="code-block">date +"%Y-%m-%d %H:%M:%S"</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">2026-08-27 02:15:30</div></div>
<p>در LPIC-1 مهم است بدانی <code>date</code> برای <strong>نمایش و تنظیم تاریخ/زمان سیستم</strong> استفاده می‌شود.</p>

<h3>تنظیم دستی System Time ⭐⭐</h3>
<p>اگر لازم باشد زمان سیستم را دستی تغییر دهی، <code>date</code> می‌تواند این کار را انجام دهد. مثلاً:</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block">sudo date -s "2026-08-27 03:00:00"</div></div>
<p>اما در یک سیستم واقعی معمولاً ترجیح می‌دهیم زمان را از یک Time Server بگیریم. چرا؟ چون ساعت سیستم باید دائماً دقیق بماند.</p>

<h3>مشاهده Hardware Clock ⭐⭐⭐</h3>
<p>برای RTC از:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo hwclock</div></div>
<p>استفاده می‌شود. مثلاً:</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block">sudo hwclock --show</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block">sudo hwclock -r</div></div>
<p>این دستور زمان Hardware Clock را نشان می‌دهد. پس:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">date
  ↓
System Clock

hwclock
  ↓
Hardware Clock / RTC</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>
اگر سؤال بپرسد: «کدام ابزار برای دسترسی به Hardware Clock استفاده می‌شود؟» پاسخ: <code>hwclock</code></div></div>

<h3>System Clock و Hardware Clock را هماهنگ کنیم ⭐⭐</h3>
<p><code>hwclock</code> گزینه‌هایی برای انتقال زمان بین دو Clock دارد. به صورت مفهومی:</p>
<div class="code-container"><span class="code-label">جهت‌ها</span><div class="code-block no-prompt">System Clock → RTC
RTC → System Clock</div></div>
<p>گزینه‌های مهم:</p>
<div class="code-container"><span class="code-label">systohc</span><div class="code-block">sudo hwclock --systohc</div></div>
<p>یعنی: System Clock → Hardware Clock</p>
<div class="code-container"><span class="code-label">hctosys</span><div class="code-block">sudo hwclock --hctosys</div></div>
<p>یعنی: Hardware Clock → System Clock</p>
<p>در سیستم‌های مدرن معمولاً سرویس زمان‌بندی Network مدیریت زمان را انجام می‌دهد، بنابراین این دستورات بیشتر برای شناخت و برخی سناریوهای مدیریتی مهم‌اند.</p>

<h3>Timezone چیست؟ ⭐⭐⭐</h3>
<p>فرض کن یک لحظه مشخص در جهان داریم. UTC. کشورهای مختلف آن را با Offset متفاوت نمایش می‌دهند. مثلاً:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">UTC
 ↓
Timezone
 ↓
Local Time</div></div>
<p>Timezone تعیین می‌کند زمان محلی سیستم چگونه از زمان مرجع محاسبه شود.</p>

<h3>چرا Timezone مهم است؟</h3>
<p>فرض کن Server در یک کشور و Administrator در کشور دیگری باشد. اگر Timezone درست تنظیم نشده باشد، Logها می‌توانند گیج‌کننده شوند. مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Server:
2026-08-27 10:00

Administrator:
2026-08-27 06:30</div></div>
<p>ممکن است هر دو زمان درست باشند، اما Timezone متفاوت باشد.</p>

<h3>systemd و Time Management ⭐⭐⭐</h3>
<p>در سیستم‌های جدید Linux که از systemd استفاده می‌کنند، ابزار مهم:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">timedatectl</div></div>
<p>است. اجرای:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">timedatectl</div></div>
<p>اطلاعاتی مانند:</p>
<ul>
    <li>Local time</li>
    <li>Universal time</li>
    <li>RTC time</li>
    <li>Time zone</li>
    <li>NTP status</li>
</ul>
<p>را نمایش می‌دهد. مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Local time: Thu 2026-08-27 02:20:00 +0330
Universal time: Wed 2026-08-26 22:50:00 UTC
RTC time: Wed 2026-08-26 22:50:00
Time zone: Asia/...
System clock synchronized: yes
NTP service: active</div></div>

<h3>دیدن Timezone ⭐⭐⭐</h3>
<p>دستور <code>timedatectl</code> Timezone فعلی را نشان می‌دهد. برای دیدن Timezoneهای موجود:</p>
<div class="code-container"><span class="code-label">لیست</span><div class="code-block">timedatectl list-timezones</div></div>
<p>خروجی شامل مواردی مانند:</p>
<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">UTC
Europe/London
Asia/Tokyo
America/New_York</div></div>

<h3>تغییر Timezone ⭐⭐⭐</h3>
<p>برای تغییر Timezone:</p>
<div class="code-container"><span class="code-label">تغییر</span><div class="code-block">sudo timedatectl set-timezone Europe/London</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo timedatectl set-timezone UTC</div></div>
<p>بعد <code>timedatectl</code> را اجرا کن تا نتیجه را ببینی.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>
<code>timedatectl set-timezone ZONE</code> → تغییر Timezone</div></div>

<h3>NTP چیست؟ ⭐⭐⭐</h3>
<p>حالا به مهم‌ترین قسمت Time Management می‌رسیم. فرض کن ساعت Server هر روز کمی عقب بیفتد. مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Day 1 → 10:00:00
Day 2 → 09:59:57
Day 3 → 09:59:54
...</div></div>
<p>اگر بخواهیم مرتباً دستی ساعت را تنظیم کنیم، کار درستی نیست. راه‌حل:</p>
<blockquote>NTP — Network Time Protocol</blockquote>
<p>NTP اجازه می‌دهد سیستم زمان خود را با Time Serverهای Network هماهنگ کند. مدل:</p>
<div class="code-container"><span class="code-label">NTP</span><div class="code-block no-prompt">Linux Server
     │
     │ NTP
     ↓
Time Server
     │
     ↓
Accurate Time</div></div>

<h3>chrony ⭐⭐⭐</h3>
<p>در Linuxهای مدرن، یکی از ابزارهای مهم برای Time Synchronization:</p>
<blockquote>chrony</blockquote>
<p>است. Chrony مجموعه‌ای از ابزارها برای هماهنگ نگه داشتن ساعت سیستم با منابع زمانی است. دو جزء مهم:</p>
<div class="code-container"><span class="code-label">اجزا</span><div class="code-block no-prompt">chronyd
   ↓
Background daemon

chronyc
   ↓
Command-line client</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">           Time Sources
                ↓
             chronyd
                ↓
          System Clock
                ↑
             chronyc</div></div>

<h3>chronyd و chronyc را قاطی نکن ⭐⭐⭐</h3>
<p>این تفاوت را خوب حفظ کن:</p>
<div class="table-wrap">
<table>
<thead><tr><th>ابزار</th><th>نقش</th></tr></thead>
<tbody>
<tr><td><code>chronyd</code></td><td>سرویس/Daemon زمان</td></tr>
<tr><td><code>chronyc</code></td><td>ابزار خط فرمان برای کنترل و مشاهده chronyd</td></tr>
</tbody>
</table>
</div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block">systemctl status chronyd</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">chronyc tracking</div></div>

<h3>بررسی وضعیت Time Synchronization ⭐⭐⭐</h3>
<p>برای بررسی وضعیت کلی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">timedatectl</div></div>
<p>برای بررسی chrony:</p>
<div class="code-container"><span class="code-label">tracking</span><div class="code-block">chronyc tracking</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">sources</span><div class="code-block">chronyc sources</div></div>
<p><code>tracking</code> اطلاعاتی درباره وضعیت Synchronization می‌دهد. <code>sources</code> منابع زمانی مورد استفاده را نشان می‌دهد.</p>

<h3>فعال کردن NTP با timedatectl ⭐⭐</h3>
<p>در سیستم‌هایی که <code>timedatectl</code> مدیریت NTP را ارائه می‌کند:</p>
<div class="code-container"><span class="code-label">فعال</span><div class="code-block">sudo timedatectl set-ntp true</div></div>
<p>و برای غیرفعال کردن:</p>
<div class="code-container"><span class="code-label">غیرفعال</span><div class="code-block">sudo timedatectl set-ntp false</div></div>
<p>اما اینکه دقیقاً کدام سرویس پشت آن قرار دارد به Distribution و پیکربندی سیستم بستگی دارد. در AlmaLinux معمولاً <strong>chronyd</strong> نقش اصلی را دارد.</p>

<h3>Time Management — مدل کامل</h3>
<p>حالا کل بحث زمان:</p>
<div class="code-container"><span class="code-label">مدل کامل</span><div class="code-block no-prompt">                  Time Management
                         │
          ┌──────────────┼──────────────┐
          ↓              ↓              ↓
     System Clock      RTC          Timezone
          │              │              │
        date          hwclock       timedatectl
          │
          ↓
   Network Time Sync
          │
          ↓
       NTP/chrony</div></div>
<p>این مدل را به خاطر بسپار.</p>

<h2>بخش دوم — Printer Management</h2>

<h3>چاپ در Linux چگونه کار می‌کند؟ ⭐⭐⭐</h3>
<p>در Linux معمولاً Application مستقیماً با Printer صحبت نمی‌کند. یک سیستم چاپ بین Application و Printer قرار می‌گیرد. مهم‌ترین فناوری:</p>
<blockquote>CUPS — Common UNIX Printing System</blockquote>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Application
     ↓
    CUPS
     ↓
Print Queue
     ↓
 Printer</div></div>

<h3>CUPS چیست؟ ⭐⭐⭐</h3>
<p>CUPS سیستم چاپ رایج در Linux و Unix است. وظایفی مانند:</p>
<ul>
    <li>مدیریت Printer</li>
    <li>مدیریت Print Queue</li>
    <li>دریافت Print Job</li>
    <li>ارسال Job به Printer</li>
    <li>مدیریت Printerهای Local و Network</li>
</ul>
<p>را انجام می‌دهد. پس:</p>
<blockquote>CUPS قلب سیستم Printing در Linux است.</blockquote>

<h3>Print Queue چیست؟ ⭐⭐⭐</h3>
<p>فرض کن سه نفر همزمان چیزی برای چاپ بفرستند:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">User A → Job 1
User B → Job 2
User C → Job 3</div></div>
<p>Printer نمی‌تواند هر سه را همزمان چاپ کند. CUPS آن‌ها را در Queue قرار می‌دهد:</p>
<div class="code-container"><span class="code-label">Queue</span><div class="code-block no-prompt">CUPS
 │
 └── Queue
      ├── Job 1
      ├── Job 2
      └── Job 3
             ↓
          Printer</div></div>
<p>این همان مفهوم <strong>Print Queue</strong> است.</p>

<h3>Printer و Print Job</h3>
<p>دو مفهوم را جدا کن:</p>
<h4>Printer</h4>
<p>دستگاه یا مقصد چاپ.</p>
<h4>Print Job</h4>
<p>یک درخواست چاپ. مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Printer:
Office-Printer

Jobs:
123
124
125</div></div>

<h3>بررسی Printerها</h3>
<p>یکی از ابزارهای مهم CUPS:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">lpstat</div></div>
<p>است. مثلاً:</p>
<div class="code-container"><span class="code-label">Printerها</span><div class="code-block">lpstat -p</div></div>
<p>Printerهای موجود را نشان می‌دهد. برای دیدن وضعیت کلی:</p>
<div class="code-container"><span class="code-label">اطلاعات کامل</span><div class="code-block">lpstat -t</div></div>
<p>این گزینه اطلاعات گسترده‌تری درباره Printing System می‌دهد.</p>

<h3>ارسال Print Job با <code>lp</code> ⭐⭐⭐</h3>
<p>برای چاپ یک فایل:</p>
<div class="code-container"><span class="code-label">چاپ</span><div class="code-block">lp file.txt</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">lp report.pdf</div></div>
<p>CUPS آن را به یک Print Job تبدیل می‌کند. مدل:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">report.pdf
    ↓
   lp
    ↓
   CUPS
    ↓
 Queue
    ↓
 Printer</div></div>

<h3>انتخاب Printer ⭐⭐⭐</h3>
<p>اگر چند Printer داشته باشیم، می‌توانیم Printer مقصد را مشخص کنیم. مثلاً:</p>
<div class="code-container"><span class="code-label">انتخاب</span><div class="code-block">lp -d OfficePrinter report.pdf</div></div>
<p>ساختار:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">lp -d PRINTER FILE</div></div>
<p>یعنی: فایل را برای Printer مشخص‌شده ارسال کن.</p>

<h3>Default Printer ⭐⭐</h3>
<p>می‌توان یک Printer را به عنوان Default تعیین کرد. مثلاً با <code>lpoptions</code>:</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block">lpoptions -d OfficePrinter</div></div>
<p>حالا وقتی فقط:</p>
<div class="code-container"><span class="code-label">چاپ</span><div class="code-block">lp report.pdf</div></div>
<p>را اجرا کنی، سیستم از Default Printer استفاده می‌کند.</p>

<h3>Print Job ID ⭐⭐⭐</h3>
<p>وقتی فایلی را چاپ می‌کنی:</p>
<div class="code-container"><span class="code-label">چاپ</span><div class="code-block">lp report.pdf</div></div>
<p>معمولاً CUPS یک Job ID ایجاد می‌کند. مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">request id is OfficePrinter-42</div></div>
<p>این ID برای مدیریت Job مفید است.</p>

<h3>مشاهده Print Jobs ⭐⭐⭐</h3>
<p>برای دیدن Queue:</p>
<div class="code-container"><span class="code-label">Queue</span><div class="code-block">lpq</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">Jobs</span><div class="code-block">lpstat -o</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">OfficePrinter-42  user  1024  report.pdf
OfficePrinter-43  user  2048  notes.pdf</div></div>

<h3>حذف Print Job ⭐⭐⭐</h3>
<p>اگر Job اشتباهی ارسال شده باشد:</p>
<div class="code-container"><span class="code-label">لغو</span><div class="code-block">cancel OfficePrinter-42</div></div>
<p>می‌توان آن را لغو کرد. برای لغو Job، داشتن Job ID مهم است. مدل:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Print Job
    ↓
Job ID
    ↓
cancel</div></div>

<h3>CUPS Service ⭐⭐⭐</h3>
<p>CUPS یک Service نیز دارد. نام رایج Service:</p>
<div class="code-container"><span class="code-label">نام</span><div class="code-block no-prompt">cups</div></div>
<p>می‌توان وضعیت آن را بررسی کرد:</p>
<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block">systemctl status cups</div></div>
<p>اگر Service فعال نباشد، سیستم Printing ممکن است کار نکند. برای فعال کردن:</p>
<div class="code-container"><span class="code-label">شروع</span><div class="code-block">sudo systemctl start cups</div></div>
<p>و برای فعال شدن خودکار هنگام Boot:</p>
<div class="code-container"><span class="code-label">فعال</span><div class="code-block">sudo systemctl enable cups</div></div>
<p>البته در سیستم‌های جدید ممکن است Socket Activation و جزئیات اجرایی متفاوت باشد؛ برای LPIC-1 شناخت نام سرویس و نقش آن کافی است.</p>

<h3>CUPS و Web Interface ⭐⭐</h3>
<p>CUPS یک Web Interface نیز ارائه می‌کند. به‌صورت معمول از:</p>
<div class="code-container"><span class="code-label">آدرس</span><div class="code-block no-prompt">http://localhost:631</div></div>
<p>قابل دسترسی است. این رابط می‌تواند برای:</p>
<ul>
    <li>مدیریت Printer</li>
    <li>مشاهده Queue</li>
    <li>تنظیم Printer</li>
</ul>
<p>استفاده شود. پورت استاندارد CUPS:</p>
<div class="code-container"><span class="code-label">پورت</span><div class="code-block no-prompt">631</div></div>
<p>است.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>
<code>CUPS → Port 631</code> را به عنوان یک نکته مهم بشناس.</div></div>

<h3>Printer Local و Network ⭐⭐⭐</h3>
<p>Printer می‌تواند مستقیماً به سیستم متصل باشد:</p>
<div class="code-container"><span class="code-label">Local</span><div class="code-block no-prompt">Linux
  ↓
  USB
  ↓
Printer</div></div>
<p>یا روی Network باشد:</p>
<div class="code-container"><span class="code-label">Network</span><div class="code-block no-prompt">Linux
  ↓
Network
  ↓
Printer</div></div>
<p>CUPS می‌تواند هر دو مدل را مدیریت کند.</p>

<h3>Driver و Printer</h3>
<p>برای چاپ صحیح، Linux باید بتواند با Printer ارتباط برقرار کند. بسته به Printer و CUPS، ممکن است نیاز به Driver یا اطلاعات توصیفی مناسب باشد. در سطح LPIC-1 لازم نیست وارد جزئیات Driverهای خاص هر Printer شویم. فقط بدان:</p>
<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Application
   ↓
CUPS
   ↓
Printer Support
   ↓
Printer</div></div>

<h2>سناریوی ترکیبی</h2>
<h3>سناریو: تنظیم زمان و بررسی Printer</h3>
<p>فرض کن یک Workstation با Linux داری.</p>

<h4>مرحله ۱ — بررسی زمان</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">timedatectl</div></div>
<p>می‌بینی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Time zone: UTC</div></div>
<p>اما سیستم باید با Timezone محلی کار کند. Timezone مناسب را پیدا می‌کنی:</p>
<div class="code-container"><span class="code-label">لیست</span><div class="code-block">timedatectl list-timezones</div></div>
<p>سپس:</p>
<div class="code-container"><span class="code-label">تغییر</span><div class="code-block">sudo timedatectl set-timezone Europe/London</div></div>

<h4>مرحله ۲ — بررسی Synchronization</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">timedatectl</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">chronyc tracking</div></div>
<p>اگر chrony فعال باشد، وضعیت Synchronization را بررسی می‌کنی.</p>

<h4>مرحله ۳ — بررسی CUPS</h4>
<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block">systemctl status cups</div></div>
<p>اگر فعال نباشد:</p>
<div class="code-container"><span class="code-label">شروع</span><div class="code-block">sudo systemctl start cups</div></div>

<h4>مرحله ۴ — دیدن Printer</h4>
<div class="code-container"><span class="code-label">Printerها</span><div class="code-block">lpstat -p</div></div>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">printer OfficePrinter is idle</div></div>

<h4>مرحله ۵ — چاپ</h4>
<div class="code-container"><span class="code-label">چاپ</span><div class="code-block">lp -d OfficePrinter report.pdf</div></div>

<h4>مرحله ۶ — بررسی Queue</h4>
<div class="code-container"><span class="code-label">Queue</span><div class="code-block">lpq</div></div>
<p>اگر Job اشتباهی بود:</p>
<div class="code-container"><span class="code-label">لغو</span><div class="code-block">cancel OfficePrinter-42</div></div>
<p>سناریو تمام شد.</p>

<h2>اشتباهات رایج ⚠️</h2>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۱</strong><br><code>date</code> زمان Hardware Clock را نشان می‌دهد.<br><strong>❌ خیر.</strong>
<div class="code-container"><span class="code-label">درست</span><div class="code-block no-prompt">date → System Clock
hwclock → Hardware Clock / RTC</div></div>
</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۲</strong><br>Timezone همان Time Synchronization است.<br><strong>❌ خیر.</strong><br>Timezone مشخص می‌کند زمان محلی چگونه نمایش داده شود. NTP/chrony زمان سیستم را با منبع زمانی هماهنگ می‌کند.
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Timezone → نمایش Local Time
NTP → Synchronization</div></div>
</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۳</strong><br>CUPS خود Printer است.<br><strong>❌ خیر.</strong><br>CUPS سیستم مدیریت چاپ است.
<div class="code-container"><span class="code-label">درست</span><div class="code-block no-prompt">CUPS
 ↓
Printer</div></div>
</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۴</strong><br><code>lp</code> برای مشاهده Queue است.<br><strong>❌</strong>
<div class="code-container"><span class="code-label">درست</span><div class="code-block no-prompt">lp → ارسال Print Job
lpq → مشاهده Queue</div></div>
</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۵</strong><br><code>cancel</code> کل Printer را خاموش می‌کند.<br><strong>❌</strong><br><code>cancel</code> برای لغو Print Job استفاده می‌شود.</div></div>

<h2>نکات مهم جلسه</h2>

<h3>Time</h3>
<ul>
    <li><code>date</code> → مشاهده/تنظیم System Clock</li>
    <li><code>hwclock</code> → Hardware Clock / RTC</li>
    <li><code>timedatectl</code> → مدیریت Time و Timezone</li>
    <li><code>timedatectl list-timezones</code> → لیست Timezoneها</li>
    <li><code>timedatectl set-timezone ...</code> → تغییر Timezone</li>
    <li>NTP → هماهنگ‌سازی زمان روی Network</li>
    <li><code>chronyd</code> → سرویس زمان</li>
    <li><code>chronyc</code> → ابزار مدیریت/بررسی chrony</li>
    <li><code>chronyc tracking</code> → وضعیت Synchronization</li>
</ul>

<h3>Printer</h3>
<ul>
    <li><strong>CUPS</strong> → سیستم چاپ Linux/Unix</li>
    <li><code>cups</code> → سرویس CUPS</li>
    <li><code>lp</code> → ارسال Print Job</li>
    <li><code>lpstat</code> → اطلاعات Printer/Job</li>
    <li><code>lpq</code> → Queue</li>
    <li><code>cancel</code> → لغو Job</li>
    <li><code>lpoptions -d</code> → تنظیم Default Printer</li>
    <li>CUPS Web Interface → معمولاً Port <code>631</code></li>
</ul>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>برای Time یک ساعت را تصور کن. سه چیز داریم:</p>
<div class="code-container"><span class="code-label">زمان</span><div class="code-block no-prompt">             Time
              │
       ┌──────┼──────┐
       ↓      ↓      ↓
    System    RTC  Timezone
     Clock          │
       │            ↓
       └──────→ Local Time
              ↑
           NTP/chrony</div></div>
<p><strong>System Clock</strong> چیزی است که Linux هنگام اجرا استفاده می‌کند. <strong>RTC</strong> ساعت سخت‌افزاری است. <strong>Timezone</strong> تعیین می‌کند زمان برای منطقه موردنظر چگونه نمایش داده شود. <strong>NTP/chrony</strong> کمک می‌کند System Clock دقیق بماند.</p>

<p>برای Printer هم یک مسیر داریم:</p>
<div class="code-container"><span class="code-label">چاپ</span><div class="code-block no-prompt">Application
     ↓
   CUPS
     ↓
Print Queue
     ↓
 Print Job
     ↓
 Printer</div></div>

<p>پس اگر پرسیدند: «چه چیزی بین Application و Printer قرار دارد؟» به <strong>CUPS</strong> فکر کن. اگر پرسیدند: «فایل را برای چاپ ارسال کنم؟» <code>lp file.txt</code>. اگر پرسیدند: «Queue را ببینم؟» <code>lpq</code>. اگر پرسیدند: «Job را لغو کنم؟» <code>cancel JOB-ID</code>.</p>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه سریع</span><div class="code-block no-prompt">date → System Clock
hwclock → Hardware Clock / RTC
timedatectl → Time/Timezone status
timedatectl set-timezone ZONE → تغییر Timezone
chronyc tracking → وضعیت Synchronization
chronyc sources → منابع زمان
CUPS → سیستم چاپ Linux
lp FILE → ارسال Print Job
lpstat -p → Printerها
lpq / lpstat -o → Print Queue
cancel JOB-ID → لغو Job</div></div>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام دستور برای مشاهده Hardware Clock مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>date</code></button>
    <button onclick="selectOption(this)">B) <code>hwclock</code></button>
    <button onclick="selectOption(this)">C) <code>lpq</code></button>
    <button onclick="selectOption(this)">D) <code>chronyc</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B — <code>hwclock</code></strong><br><code>hwclock</code> برای دسترسی به RTC/Hardware Clock استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>کدام گزینه تفاوت Timezone و NTP را درست بیان می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) هر دو دقیقاً یک کار انجام می‌دهند.</button>
    <button onclick="selectOption(this)">B) Timezone زمان را با Time Server هماهنگ می‌کند و NTP منطقه زمانی را تغییر می‌دهد.</button>
    <button onclick="selectOption(this)">C) Timezone نحوه نمایش Local Time را مشخص می‌کند و NTP برای Synchronization زمان استفاده می‌شود.</button>
    <button onclick="selectOption(this)">D) NTP فقط برای Printer استفاده می‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>این تفاوت مفهومی بسیار مهم است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>کدام ابزار معمولاً برای بررسی وضعیت chrony استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>chronyc</code></button>
    <button onclick="selectOption(this)">B) <code>lp</code></button>
    <button onclick="selectOption(this)">C) <code>hwclock</code></button>
    <button onclick="selectOption(this)">D) <code>cupsctl</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A — <code>chronyc</code></strong><br>مثلاً: <code>chronyc tracking</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام گزینه سیستم چاپ رایج Linux را نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) GRUB</button>
    <button onclick="selectOption(this)">B) CUPS</button>
    <button onclick="selectOption(this)">C) systemd</button>
    <button onclick="selectOption(this)">D) chrony</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B — CUPS</strong><br>CUPS مسئول مدیریت Printing است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>Administrator می‌خواهد فایل <code>report.pdf</code> را روی Printer به نام <code>OfficePrinter</code> چاپ کند. کدام دستور درست است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>lpq -d OfficePrinter report.pdf</code></button>
    <button onclick="selectOption(this)">B) <code>cancel OfficePrinter report.pdf</code></button>
    <button onclick="selectOption(this)">C) <code>lp -d OfficePrinter report.pdf</code></button>
    <button onclick="selectOption(this)">D) <code>hwclock -d OfficePrinter report.pdf</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C — <code>lp -d OfficePrinter report.pdf</code></strong><br>ساختار: <code>lp -d PRINTER FILE</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>کدام دستور برای مشاهده Print Queue مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>lpq</code></button>
    <button onclick="selectOption(this)">B) <code>lp</code></button>
    <button onclick="selectOption(this)">C) <code>date</code></button>
    <button onclick="selectOption(this)">D) <code>timedatectl</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A — <code>lpq</code></strong><br><code>lpq</code> وضعیت Queue را نمایش می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>Administrator متوجه می‌شود Logهای سیستم زمان اشتباهی دارند. بررسی می‌کند <code>timedatectl</code> و متوجه می‌شود Timezone اشتباه است. همچنین می‌خواهد مطمئن شود ساعت سیستم از یک منبع Network به‌روز می‌شود. کدام اقدامات مناسب‌ترند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) فقط اجرای <code>lp report.txt</code></button>
    <button onclick="selectOption(this)">B) تنظیم Timezone با <code>timedatectl</code> و بررسی Synchronization با <code>chronyc</code></button>
    <button onclick="selectOption(this)">C) تغییر Printer با <code>lpoptions</code></button>
    <button onclick="selectOption(this)">D) اجرای <code>hwclock --systohc</code> به‌عنوان راه‌حل دائمی NTP</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>چون دو مشکل جدا داریم: Timezone اشتباه → <code>timedatectl set-timezone</code> و Synchronization → <code>chronyc tracking</code>. <code>hwclock --systohc</code> صرفاً System Clock را روی RTC می‌نویسد و جایگزین Network Time Synchronization نیست.</div>
</div>

<div class="box important"><i class="fas fa-flag-checkered"></i><div><strong>🎯 Recall نهایی</strong><br>
<p>سه جفت را حتماً در ذهن نگه دار:</p>
<div class="code-container"><span class="code-label">جفت‌ها</span><div class="code-block no-prompt">date      → System Clock
hwclock   → Hardware Clock

Timezone  → Local Time representation
NTP/chrony → Time Synchronization

lp        → Print
lpq       → Queue
cancel    → Cancel Job</div></div>
<p>و مهم‌تر از همه:</p>
<div class="code-container"><span class="code-label">دو مدل</span><div class="code-block no-prompt">Time:
System Clock ← chrony/NTP → Time Source
     ↑
    RTC

Printing:
Application
    ↓
   CUPS
    ↓
 Queue
    ↓
 Printer</div></div>
<p>با این جلسه، چهار جلسه آموزشی اصلی فصل ۶ تمام شد؛ جلسه بعد <strong>مرور و جمع‌بندی فصل</strong> است و همه مفاهیم را یک‌جا به هم وصل می‌کنیم.</p>
</div></div>
