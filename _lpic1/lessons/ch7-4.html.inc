
<div class="section-header">
    <div class="section-badge">۷</div>
    <div>
        <h1>Time Management — Time Server</h1>
        <div class="meta">مدیریت کاربران، لاگ و سرور زمان · بخش ۴ از ۴</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>تفاوت <strong>System Time</strong> و <strong>Hardware/RTC Time</strong> را توضیح بدهی.</li>
    <li>مفهوم <strong>Time Synchronization</strong> و دلیل اهمیت آن در Linux را درک کنی.</li>
    <li>وضعیت زمان و Time Synchronization را با <code>timedatectl</code> بررسی کنی.</li>
    <li>مفهوم <strong>NTP</strong> و نقش <strong>NTP Server/Client</strong> را توضیح بدهی.</li>
    <li>سرویس‌های رایج مدیریت زمان، به‌خصوص <code>chrony</code>، را در حد LPIC-1 مدیریت و عیب‌یابی کنی.</li>
</ol>

<h2>معرفی جلسه</h2>
<p>تا اینجا در فصل هفتم با User، Privilege و Log کار کردیم.</p>
<p>حالا به یک موضوع ظاهراً ساده ولی بسیار مهم می‌رسیم:</p>
<blockquote><strong>زمان سیستم.</strong></blockquote>
<p>ممکن است بپرسی «چرا ساعت دقیق Linux این‌قدر مهم است؟»</p>
<p>چون زمان در تقریباً همه‌چیز دخالت دارد:</p>
<div class="code-container"><span class="code-label">اهمیت زمان</span><div class="code-block no-prompt">Time
 │
 ├── Logs
 ├── Authentication
 ├── Certificates
 ├── Scheduled Jobs
 ├── Distributed Systems
 └── Troubleshooting</div></div>
<p>مثلاً اگر ساعت Server اشتباه باشد:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Event A → 10:00
Event B → 09:55</div></div>
<p>ممکن است Logها ترتیب اشتباهی داشته باشند و Troubleshooting سخت شود.</p>
<p>راه‌حل، <strong>Time Synchronization</strong> است.</p>
<p>مدل کلی جلسه:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Hardware Clock (RTC)
        │
        ↓
    System Time
        │
        ↓
 Time Synchronization
        │
        ↓
   NTP / Chrony
        │
        ↓
 Accurate System Time</div></div>

<h2>System Time چیست؟ ⭐⭐⭐</h2>
<p>Linux برای کارهای روزمره از <strong>System Clock</strong> استفاده می‌کند.</p>
<p>این همان زمانی است که ابزارهایی مثل:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">date</div></div>
<p>نمایش می‌دهند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Sun Aug 30 01:20:15 +0330 2026</div></div>
<p>پس:</p>
<blockquote><strong>System Time = زمانی که Kernel/OS در حال استفاده از آن است.</strong></blockquote>

<h2>Hardware Clock / RTC چیست؟ ⭐⭐⭐</h2>
<p>کامپیوتر یک Clock سخت‌افزاری نیز دارد که معمولاً به آن:</p>
<blockquote><strong>RTC — Real-Time Clock</strong></blockquote>
<p>می‌گوییم.</p>
<p>RTC حتی وقتی سیستم‌عامل در حال اجرا نیست نیز زمان را نگه می‌دارد.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">             Computer
                │
       ┌────────┴────────┐
       ↓                 ↓
 Hardware Clock       Linux System Clock
     (RTC)                  │
                            ↓
                       Applications</div></div>
<p>پس این دو را یکی ندان:</p>
<div class="table-wrap">
<table>
<thead><tr><th>Clock</th><th>نقش</th></tr></thead>
<tbody>
<tr><td>Hardware Clock / RTC</td><td>نگهداری زمان سخت‌افزاری</td></tr>
<tr><td>System Clock</td><td>زمانی که Linux در حال استفاده از آن است</td></tr>
</tbody>
</table>
</div>

<h2>هنگام Boot چه اتفاقی می‌افتد؟</h2>
<p>به‌صورت ساده:</p>
<div class="code-container"><span class="code-label">جریان Boot</span><div class="code-block no-prompt">RTC
 │
 ↓
Linux Boot
 │
 ↓
System Clock
 │
 ↓
Time Synchronization
 │
 ↓
Accurate Time</div></div>
<p>یعنی Linux می‌تواند هنگام Boot از Hardware Clock برای مقداردهی اولیه System Clock استفاده کند.</p>
<p>بعد از آن، Time Synchronization می‌تواند System Clock را با یک منبع دقیق‌تر هماهنگ کند.</p>

<h2>چرا Time Synchronization لازم است؟ ⭐⭐⭐</h2>
<p>حتی اگر System Clock را دستی تنظیم کنی، ساعت سیستم در طول زمان ممکن است کمی جلو یا عقب بیفتد.</p>
<p>به این اختلاف تدریجی می‌توان به‌صورت مفهومی <strong>Clock Drift</strong> گفت.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Real Time:     12:00:00
Server Time:   11:59:53</div></div>
<p>اگر این اختلاف زیاد شود، مشکلات مختلفی ایجاد می‌کند.</p>
<p>پس Server بهتر است به‌صورت دوره‌ای با یک Time Source هماهنگ شود.</p>

<h2>NTP چیست؟ ⭐⭐⭐</h2>
<p><strong>NTP — Network Time Protocol</strong></p>
<p>پروتکلی برای Synchronize کردن ساعت سیستم‌ها از طریق شبکه است.</p>
<p>مدل ساده:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">          NTP Server
               │
               │ Time
               ↓
          Linux Client
               │
               ↓
        System Clock</div></div>
<p>Server یک مرجع زمانی فراهم می‌کند و Client خودش را با آن هماهنگ می‌کند.</p>

<h2>NTP Server و NTP Client</h2>
<p>فرض کن سه Server داریم:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">NTP Server
     │
 ┌───┼────┐
 ↓   ↓    ↓
S1  S2    S3</div></div>
<p>در اینجا:</p>
<ul>
    <li>NTP Server → Time Source</li>
    <li>S1/S2/S3 → NTP Clients</li>
</ul>
<p>در یک شبکه داخلی نیز می‌توان یک Server را به عنوان Time Server داخلی استفاده کرد:</p>
<div class="code-container"><span class="code-label">شبکه داخلی</span><div class="code-block no-prompt">               Internet / Reference
                       │
                       ↓
                Internal NTP Server
                  │      │      │
                  ↓      ↓      ↓
                 PC1    PC2    Server</div></div>
<p>این مدل برای شبکه‌های سازمانی بسیار مفید است.</p>

<h2><code>timedatectl</code> — ابزار اصلی بررسی زمان ⭐⭐⭐</h2>
<p>در سیستم‌های systemd یکی از مهم‌ترین ابزارها:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">timedatectl</div></div>
<p>است.</p>
<p>اجرا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">timedatectl</div></div>
<p>اطلاعاتی مانند موارد زیر را نشان می‌دهد:</p>
<ul>
    <li>Local time</li>
    <li>Universal time</li>
    <li>RTC time</li>
    <li>Time zone</li>
    <li>System clock synchronized</li>
    <li>NTP service</li>
</ul>
<p>نمونه مفهومی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Local time:           Sun 2026-08-30 01:20:00 +0330
Universal time:       Sat 2026-08-29 21:50:00 UTC
RTC time:             Sat 2026-08-29 21:50:00
Time zone:            Asia/Tehran
System clock synchronized: yes
NTP service:          active</div></div>

<h2>دیدن Time Zone</h2>
<p>برای مشاهده Time Zone فعلی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">timedatectl</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">timedatectl status</div></div>
<p>همچنین:</p>
<div class="code-container"><span class="code-label">لیست</span><div class="code-block">timedatectl list-timezones</div></div>
<p>لیست Time Zoneهای موجود را نشان می‌دهد.</p>

<h2>تنظیم Time Zone ⭐⭐⭐</h2>
<p>اگر Time Zone اشتباه باشد، حتی اگر System Clock دقیق باشد، نمایش Local Time می‌تواند اشتباه باشد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block">sudo timedatectl set-timezone Asia/Tehran</div></div>
<p>بعد:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">timedatectl</div></div>
<p>را بررسی می‌کنیم.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Correct UTC Time
       │
       ↓
   Time Zone
       │
       ↓
   Local Time</div></div>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br><strong>Time Zone و Clock Synchronization دو مفهوم متفاوت‌اند.</strong><br>ممکن است:<br><code>Clock = دقیق</code><br><code>Time Zone = اشتباه</code><br>در این حالت زمان Local نمایش داده‌شده اشتباه خواهد بود.</div></div>

<h2>UTC و Local Time ⭐⭐⭐</h2>
<p>یک مفهوم مهم:</p>
<blockquote><strong>UTC</strong></blockquote>
<p>زمان مرجع جهانی است.</p>
<p>Linux می‌تواند زمان را به صورت UTC نگه دارد و بر اساس Time Zone، Local Time را نمایش دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">UTC
 │
 ├── Time Zone A → Local Time A
 │
 └── Time Zone B → Local Time B</div></div>
<p>به همین دلیل Serverهای مختلف در مناطق زمانی مختلف می‌توانند یک زمان مرجع مشترک داشته باشند.</p>

<h2>تنظیم دستی System Time ⭐⭐</h2>
<p>در صورت نیاز می‌توان زمان را با <code>timedatectl</code> تنظیم کرد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">تنظیم دستی</span><div class="code-block">sudo timedatectl set-time "2026-08-30 01:30:00"</div></div>
<p>بعد:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">date</div></div>
<p>را بررسی می‌کنیم.</p>
<p>اما در Server معمولاً راه‌حل بهتر، <strong>Synchronization خودکار</strong> است، نه تنظیم دائمی دستی.</p>

<h2>فعال کردن NTP با <code>timedatectl</code> ⭐⭐⭐</h2>
<p>در سیستم‌های systemd می‌توان وضعیت Synchronization را با:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">timedatectl</div></div>
<p>بررسی کرد.</p>
<p>در بسیاری از سیستم‌ها:</p>
<div class="code-container"><span class="code-label">فعال‌سازی</span><div class="code-block">sudo timedatectl set-ntp true</div></div>
<p>برای فعال کردن Network Time Synchronization استفاده می‌شود.</p>
<p>بعد:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">timedatectl</div></div>
<p>را بررسی کن.</p>
<p>ممکن است ببینی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">System clock synchronized: yes
NTP service: active</div></div>
<p>البته <strong>Backend</strong> مربوط به NTP ممکن است بسته به Distribution و Configuration متفاوت باشد.</p>

<h2>Chrony چیست؟ ⭐⭐⭐</h2>
<p>در Linuxهای امروزی، <strong>chrony</strong> یکی از ابزارهای رایج برای Time Synchronization است.</p>
<p>Chrony شامل اجزایی برای کار به عنوان:</p>
<ul>
    <li>NTP Client</li>
    <li>NTP Server</li>
</ul>
<p>است.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">                Time Source
                     │
                     ↓
                  chronyd
                     │
                     ↓
                System Clock</div></div>
<p>Daemon اصلی:</p>
<div class="code-container"><span class="code-label">Daemon</span><div class="code-block no-prompt">chronyd</div></div>
<p>است.</p>

<h2>نصب Chrony</h2>
<p>روی AlmaLinux:</p>
<div class="code-container"><span class="code-label">نصب</span><div class="code-block">sudo dnf install chrony</div></div>
<p>سپس:</p>
<div class="code-container"><span class="code-label">فعال‌سازی</span><div class="code-block">sudo systemctl enable --now chronyd</div></div>
<p>و بررسی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">systemctl status chronyd</div></div>
<p>در Debian نیز Package مربوط به Chrony را می‌توان با <code>apt</code> نصب کرد:</p>
<div class="code-container"><span class="code-label">نصب Debian</span><div class="code-block">sudo apt install chrony</div></div>
<p>و سرویس را بررسی کرد:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">systemctl status chrony</div></div>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong><br>نام Unit می‌تواند بین Distributionها متفاوت باشد:<br><code>Alma/RHEL → chronyd</code><br><code>Debian     → chrony</code><br>اما خود نرم‌افزار <strong>chrony</strong> است.</div></div>

<h2><code>chronyc</code> چیست؟ ⭐⭐⭐</h2>
<p>برای ارتباط با Chrony و مشاهده وضعیت آن از:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">chronyc</div></div>
<p>استفاده می‌کنیم.</p>
<p>یکی از مهم‌ترین دستورات:</p>
<div class="code-container"><span class="code-label">tracking</span><div class="code-block">chronyc tracking</div></div>
<p>است.</p>
<p>این دستور اطلاعاتی درباره وضعیت Synchronization نشان می‌دهد.</p>

<h2>دیدن NTP Sources</h2>
<p>دستور بسیار مهم دیگر:</p>
<div class="code-container"><span class="code-label">sources</span><div class="code-block">chronyc sources</div></div>
<p>است.</p>
<p>این دستور Sourceهای زمانی را نشان می‌دهد.</p>
<p>برای اطلاعات کامل‌تر:</p>
<div class="code-container"><span class="code-label">جزئیات</span><div class="code-block">chronyc sources -v</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">chronyc
  │
  ├── tracking
  │      ↓
  │   وضعیت Synchronization
  │
  └── sources
         ↓
    Time Sources</div></div>

<h2>تفاوت <code>tracking</code> و <code>sources</code></h2>
<p>این دو را برای آزمون قاطی نکن:</p>
<div class="table-wrap">
<table>
<thead><tr><th>دستور</th><th>هدف</th></tr></thead>
<tbody>
<tr><td><code>chronyc tracking</code></td><td>وضعیت کلی Synchronization</td></tr>
<tr><td><code>chronyc sources</code></td><td>Time Sourceهای مورد استفاده</td></tr>
</tbody>
</table>
</div>
<p>به زبان ساده:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">tracking → "وضعیت ساعت من چطور است؟"

sources → "با چه منبع/منابعی هماهنگ می‌شوم؟"</div></div>

<h2><code>chronyc sourcestats</code> ⭐⭐</h2>
<p>برای دیدن آمار مربوط به Time Sourceها:</p>
<div class="code-container"><span class="code-label">آمار</span><div class="code-block">chronyc sourcestats</div></div>
<p>استفاده می‌شود.</p>
<p>در LPIC-1 شناخت این دستور مفید است، اما دو دستور مهم‌تر برای به خاطر سپردن:</p>
<div class="code-container"><span class="code-label">مهم‌ترین‌ها</span><div class="code-block no-prompt">chronyc tracking
chronyc sources</div></div>
<p>هستند.</p>

<h2>Chrony به عنوان NTP Server ⭐⭐</h2>
<p>Chrony فقط Client نیست.</p>
<p>می‌تواند به عنوان Time Server نیز عمل کند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">Server</span><div class="code-block no-prompt">External NTP
      │
      ↓
 Server A
 chronyd
      │
 ┌────┼────┐
 ↓    ↓    ↓
 C1   C2   C3</div></div>
<p>در این حالت Server A زمان خود را از یک مرجع دریافت می‌کند و Clientهای داخلی می‌توانند با آن Synchronize شوند.</p>
<p>Configuration مربوط به Chrony معمولاً در فایل:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/etc/chrony.conf</div></div>
<p>در خانواده RHEL/AlmaLinux قرار دارد.</p>
<p>در برخی Distributionها مسیر می‌تواند متفاوت باشد.</p>

<h2>مفهوم NTP Stratum ⭐⭐</h2>
<p>NTP منابع زمانی را به شکل سلسله‌مراتبی در نظر می‌گیرد.</p>
<p>به این سطح‌ها <strong>Stratum</strong> گفته می‌شود.</p>
<p>به‌صورت ساده:</p>
<div class="code-container"><span class="code-label">سلسله‌مراتب</span><div class="code-block no-prompt">Reference Clock
     │
  Stratum 0
     │
     ↓
 NTP Server
 Stratum 1
     │
     ↓
 Other Server
 Stratum 2
     │
     ↓
 Client</div></div>
<p>هرچه عدد Stratum بزرگ‌تر شود، منبع در زنجیره زمانی یک مرحله دورتر است.</p>
<p>برای LPIC-1، همین مدل مفهومی کافی است.</p>

<h2>Troubleshooting — زمان Synchronize نمی‌شود</h2>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">timedatectl</div></div>
<p>نشان می‌دهد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">System clock synchronized: no</div></div>
<p>از اینجا نباید مستقیم Configuration را تغییر دهیم.</p>

<h3>مرحله ۱ — وضعیت سرویس</h3>
<p>اگر Chrony استفاده می‌شود:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">systemctl status chronyd</div></div>

<h3>مرحله ۲ — وضعیت Chrony</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">chronyc tracking</div></div>

<h3>مرحله ۳ — Sourceها</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">chronyc sources -v</div></div>

<h3>مرحله ۴ — Log</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">journalctl -u chronyd</div></div>

<h3>مرحله ۵ — Network</h3>
<p>اگر Source قابل دسترس نباشد، Network یا Firewall نیز باید بررسی شود.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Synchronization Problem
        │
        ↓
timedatectl
        │
        ↓
chronyd status
        │
        ↓
chronyc tracking
        │
        ↓
chronyc sources
        │
        ↓
journalctl
        │
        ↓
Network / Firewall / Config</div></div>

<h2>چرا Firewall مهم است؟</h2>
<p>NTP معمولاً از:</p>
<div class="code-container"><span class="code-label">پورت</span><div class="code-block no-prompt">UDP port 123</div></div>
<p>استفاده می‌کند.</p>
<p>بنابراین اگر Client نتواند به NTP Server دسترسی داشته باشد، باید Connectivity و Firewall را نیز بررسی کرد.</p>
<p>در یک Lab ساده، این نکته را به خاطر بسپار:</p>
<blockquote><strong>NTP = UDP 123</strong></blockquote>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>اگر سؤال بپرسد:<br>NTP معمولاً از چه Port/Protocol استفاده می‌کند؟<br>پاسخ:<br><code>UDP 123</code></div></div>

<h2>System Time در برابر Hardware Clock</h2>
<p>یکی از نکات مهم آزمونی این بخش، تفاوت این دو است:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Hardware Clock / RTC
        │
        ↓
System Clock
        │
        ↓
Applications</div></div>
<p>می‌توان Hardware Clock را نیز با:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo hwclock</div></div>
<p>مشاهده کرد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block">sudo hwclock --show</div></div>
<p>زمان RTC را نمایش می‌دهد.</p>
<p>اما در سیستم‌های مدرن معمولاً مدیریت روزمره System Time را با ابزارهایی مانند:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block no-prompt">timedatectl</div></div>
<p>و Synchronization را با:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block no-prompt">chrony</div></div>
<p>انجام می‌دهیم.</p>

<h2>سناریوی ترکیبی</h2>

<h3>سناریو: Server زمان اشتباه دارد</h3>
<p>فرض کن یک AlmaLinux Server داری.</p>
<p>ابتدا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">date</div></div>
<p>را اجرا می‌کنی و متوجه می‌شوی ساعت اشتباه است.</p>

<h4>مرحله ۱ — بررسی کامل</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">timedatectl</div></div>
<p>ممکن است ببینی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Time zone: Asia/Tehran
System clock synchronized: no
NTP service: inactive</div></div>
<p>پس مشکل فقط Time Zone نیست.</p>

<h4>مرحله ۲ — بررسی Chrony</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">systemctl status chronyd</div></div>
<p>اگر نصب نیست:</p>
<div class="code-container"><span class="code-label">نصب</span><div class="code-block">sudo dnf install chrony</div></div>

<h4>مرحله ۳ — فعال‌سازی</h4>
<div class="code-container"><span class="code-label">فعال‌سازی</span><div class="code-block">sudo systemctl enable --now chronyd</div></div>

<h4>مرحله ۴ — بررسی Synchronization</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">chronyc tracking</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">chronyc sources -v</div></div>

<h4>مرحله ۵ — بررسی Log</h4>
<p>اگر هنوز Synchronization انجام نشده:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo journalctl -u chronyd</div></div>

<h4>مرحله ۶ — بررسی Network</h4>
<p>اگر Source در دسترس نیست:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">Client
  │
  │ UDP 123
  X
NTP Server</div></div>
<p>باید Network و Firewall بررسی شوند.</p>

<h4>نتیجه</h4>
<p>پس ما فقط ساعت را دستی تغییر ندادیم؛ <strong>علت عدم Synchronization</strong> را پیدا کردیم.</p>
<p>این تفاوت Administrator با کسی است که فقط یک Command را حفظ کرده است.</p>

<h2>اشتباهات رایج ⚠️</h2>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۱</strong><br>Time Zone همان Time Synchronization است.<br>❌<br>Time Zone مشخص می‌کند زمان چگونه نمایش داده شود؛ Synchronization مشخص می‌کند ساعت سیستم با یک مرجع زمانی هماهنگ باشد.</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۲</strong><br>RTC و System Clock یکی هستند.<br>❌<br>دو Clock متفاوت‌اند:<br><code>RTC</code><br><code>System Clock</code></div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۳</strong><br>برای Server همیشه باید ساعت را دستی تنظیم کنیم.<br>❌<br>برای Server بهتر است از Time Synchronization استفاده شود.</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۴</strong><br><code>chronyc tracking</code> لیست Serverهای NTP را نشان می‌دهد.<br>❌<br>برای Sourceها:<br><code>chronyc sources</code><br>و برای وضعیت کلی:<br><code>chronyc tracking</code></div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۵</strong><br>NTP از TCP 123 استفاده می‌کند.<br>❌<br>NTP معمولاً:<br><code>UDP/123</code><br>استفاده می‌کند.</div></div>

<h2>نکات مهم جلسه</h2>
<ol>
    <li><strong>System Clock</strong> زمانی است که Linux در حال استفاده از آن است.</li>
    <li><strong>RTC/Hardware Clock</strong> یک Clock سخت‌افزاری مستقل است.</li>
    <li>Time Synchronization برای جلوگیری از Drift و حفظ زمان دقیق مهم است.</li>
    <li><strong>NTP</strong> پروتکل Network Time Synchronization است.</li>
    <li>NTP معمولاً از <strong>UDP/123</strong> استفاده می‌کند.</li>
    <li><code>timedatectl</code> ابزار مهم مدیریت و بررسی زمان در systemd است.</li>
    <li><code>timedatectl set-timezone</code> برای تنظیم Time Zone است.</li>
    <li><code>timedatectl set-ntp true</code> برای فعال کردن Network Time Synchronization استفاده می‌شود.</li>
    <li><strong>Chrony</strong> یکی از ابزارهای رایج Time Synchronization است.</li>
    <li><code>chronyd</code> Daemon مربوط به Chrony است.</li>
    <li><code>chronyc tracking</code> وضعیت Synchronization را نشان می‌دهد.</li>
    <li><code>chronyc sources</code> منابع زمانی را نشان می‌دهد.</li>
    <li>Logهای Chrony را می‌توان با <code>journalctl -u chronyd</code> بررسی کرد.</li>
    <li>مسیر Configuration رایج Chrony در Alma/RHEL:</li>
</ol>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/etc/chrony.conf</div></div>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>فرض کن Linux یک ساعت مچی دارد و یک ساعت مرجع روی دیوار.</p>
<div class="code-container"><span class="code-label">تشبیه</span><div class="code-block no-prompt">RTC
 │
 ↓
System Clock
 │
 ↓
Linux Applications</div></div>
<p>مشکل این است که ساعت مچی ممکن است کمی جلو یا عقب بیفتد.</p>
<p>پس Linux از یک مرجع زمانی شبکه استفاده می‌کند:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Reference
   │
   ↓
NTP Server
   │
   ↓
chronyd
   │
   ↓
System Clock</div></div>
<p><code>timedatectl</code> به تو می‌گوید:</p>
<blockquote>«وضعیت کلی ساعت و Synchronization من چیست؟»</blockquote>
<p><code>chronyc tracking</code> می‌گوید:</p>
<blockquote>«Synchronization من چه وضعیتی دارد؟»</blockquote>
<p>و <code>chronyc sources</code> می‌گوید:</p>
<blockquote>«از چه منابع زمانی استفاده می‌کنم؟»</blockquote>
<p>پس اگر ساعت Server اشتباه بود، فقط:</p>
<div class="code-container"><span class="code-label">نگاه</span><div class="code-block">date</div></div>
<p>نگاه نمی‌کنیم؛ مسیر را بررسی می‌کنیم:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">Clock
 ↓
Time Zone
 ↓
NTP
 ↓
Chrony
 ↓
Source
 ↓
Network
 ↓
Logs</div></div>
<p>این مدل ذهنی برای Troubleshooting زمان بسیار مهم است.</p>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">date                              # نمایش System Time
timedatectl                       # وضعیت زمان، Time Zone و NTP
timedatectl list-timezones        # لیست Time Zoneها
timedatectl set-timezone ZONE     # تنظیم Time Zone
timedatectl set-ntp true          # فعال‌سازی NTP
hwclock --show                    # نمایش Hardware Clock / RTC
systemctl status chronyd          # وضعیت Chrony در Alma/RHEL
chronyc tracking                  # وضعیت Synchronization
chronyc sources -v                # نمایش Time Sources
journalctl -u chronyd             # Logهای Chrony</div></div>

<h2>تست پایانی — ۷ سؤال LPIC-1</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام گزینه تفاوت System Clock و Hardware Clock را درست بیان می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) هر دو دقیقاً یک Clock هستند.</button>
    <button onclick="selectOption(this)">B) System Clock توسط Linux استفاده می‌شود و RTC یک Clock سخت‌افزاری است.</button>
    <button onclick="selectOption(this)">C) RTC فقط در Network Server وجود دارد.</button>
    <button onclick="selectOption(this)">D) System Clock فقط هنگام Boot استفاده می‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>RTC سخت‌افزاری است، در حالی که Linux در اجرای معمول خود از System Clock استفاده می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>NTP معمولاً از کدام Protocol/Port استفاده می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) TCP/22</button>
    <button onclick="selectOption(this)">B) UDP/53</button>
    <button onclick="selectOption(this)">C) UDP/123</button>
    <button onclick="selectOption(this)">D) TCP/25</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>NTP معمولاً از:<br><code>UDP 123</code><br>استفاده می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>کدام دستور منابع زمانی مورد استفاده Chrony را نمایش می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>chronyc tracking</code></button>
    <button onclick="selectOption(this)">B) <code>chronyc sources</code></button>
    <button onclick="selectOption(this)">C) <code>chronyc clock</code></button>
    <button onclick="selectOption(this)">D) <code>chronyc ntp</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>chronyc sources</code> برای مشاهده Time Sources است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام دستور برای بررسی وضعیت کلی Time Configuration در یک سیستم systemd مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>timedatectl</code></button>
    <button onclick="selectOption(this)">B) <code>timectl</code></button>
    <button onclick="selectOption(this)">C) <code>clockctl</code></button>
    <button onclick="selectOption(this)">D) <code>ntpctl</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A ✅</strong><br><code>timedatectl</code> اطلاعات مهمی درباره System Time، RTC، Time Zone و Synchronization ارائه می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵ — سناریویی</p>
<p>Administrator می‌خواهد Time Zone سیستم را تغییر دهد، بدون اینکه وارد تنظیمات NTP شود. کدام دستور مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>timedatectl set-timezone Asia/Tehran</code></button>
    <button onclick="selectOption(this)">B) <code>chronyc set-zone Asia/Tehran</code></button>
    <button onclick="selectOption(this)">C) <code>ntpdate timezone Asia/Tehran</code></button>
    <button onclick="selectOption(this)">D) <code>hwclock --timezone Asia/Tehran</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A ✅</strong><br>Time Zone با <code>timedatectl set-timezone</code> تنظیم می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — Troubleshooting</p>
<p>دستور:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">timedatectl</div></div>
<p>نشان می‌دهد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">System clock synchronized: no
NTP service: inactive</div></div>
<p>روی AlmaLinux از Chrony استفاده می‌شود. بهترین قدم اولیه کدام است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) تغییر UID کاربر root</button>
    <button onclick="selectOption(this)">B) بررسی و فعال کردن <code>chronyd</code></button>
    <button onclick="selectOption(this)">C) حذف <code>/etc/passwd</code></button>
    <button onclick="selectOption(this)">D) تغییر Time Zone</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>ابتدا وضعیت سرویس:<br><code>systemctl status chronyd</code><br>و در صورت نیاز:<br><code>sudo systemctl enable --now chronyd</code><br>را بررسی می‌کنیم.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — Troubleshooting</p>
<p><code>chronyd</code> فعال است، اما Server هنوز Synchronize نمی‌شود. Administrator می‌خواهد بداند Chrony چه Time Sourceهایی را می‌بیند. کدام دستور مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>chronyc tracking</code></button>
    <button onclick="selectOption(this)">B) <code>chronyc sources -v</code></button>
    <button onclick="selectOption(this)">C) <code>timedatectl set-time</code></button>
    <button onclick="selectOption(this)">D) <code>hwclock --set</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>برای بررسی Sourceها:<br><code>chronyc sources -v</code><br>و اگر لازم باشد بعد از آن Logها را بررسی می‌کنیم:<br><code>journalctl -u chronyd</code></div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی فصل هفتم</h3>
    <p>تا اینجا مسیر فصل را این‌طور به هم وصل کن:</p>
    <div class="code-container"><span class="code-label">مسیر فصل</span><div class="code-block no-prompt">Users
  ↓
Privileges / sudo
  ↓
Services & Logs
  ↓
Time Synchronization</div></div>
    <p>و برای جلسه امروز:</p>
    <div class="code-container"><span class="code-label">مسیر جلسه</span><div class="code-block no-prompt">RTC
 ↓
System Clock
 ↓
Time Zone
 ↓
NTP
 ↓
chronyd
 ↓
chronyc
 ↓
Accurate Time</div></div>
    <p><strong>سه دستور طلایی جلسه:</strong></p>
    <div class="code-container"><span class="code-label">سه دستور</span><div class="code-block no-prompt">timedatectl
chronyc tracking
chronyc sources</div></div>
    <p>این سه را اگر همراه با مفهوم پشتشان یاد بگیری، بخش اصلی <strong>Time Management / Time Server</strong> در سطح LPIC-1 را پوشش داده‌ای.</p>
    <p><strong>جلسه بعد:</strong> فصل هشتم — <strong>شبکه در لینوکس</strong>؛ از مفاهیم پایه TCP/IP تا ابزارهای Network و DNS را شروع می‌کنیم.</p>
</div>
