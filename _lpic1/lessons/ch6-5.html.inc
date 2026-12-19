
<div class="section-header">
    <div class="section-badge">۶</div>
    <div>
        <h1>مرور و جمع‌بندی فصل</h1>
        <div class="meta">محیط گرافیکی و دسترسی از راه دور · بخش ۵ از ۵</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>معماری کلی GUI در Linux را توضیح بدهی.</li>
    <li>تفاوت <strong>Desktop Environment، Window Manager، Display Manager، X11 و Wayland</strong> را تشخیص بدهی.</li>
    <li>Local و Remote GUI و فناوری‌هایی مثل <strong>X11، VNC، RDP، SPICE و XDMCP</strong> را از هم تفکیک کنی.</li>
    <li>مفاهیم Accessibility، Time Management و Printing را در سطح LPIC-1 مدیریت و Troubleshoot کنی.</li>
    <li>از روی یک سناریو، ابزار یا دستور مناسب را انتخاب کنی.</li>
</ol>

<h2>تصویر بزرگ فصل</h2>
<p>اگر کل فصل ۶ را در یک تصویر ببینیم:</p>
<div class="code-container"><span class="code-label">نقشه</span><div class="code-block no-prompt">                         Linux GUI
                            │
          ┌─────────────────┼─────────────────┐
          │                 │                 │
          ▼                 ▼                 ▼
       GUI Stack        Accessibility      Access
          │                 │                 │
    ┌─────┴─────┐       ┌───┴────┐       ┌────┴────┐
    │           │       │        │       │         │
   X11       Wayland   Reader  Magnifier Local   Remote
    │                                      │         │
    ├─ X Server                            │    ┌────┼─────┐
    ├─ Window Manager                      │    │    │     │
    └─ Display Manager                     │   X11  VNC   RDP
                                           │              │
                                           │            SPICE
                                           │            XDMCP
                                           │
                          ┌────────────────┴────────────────┐
                          ▼                                 ▼
                         Time                            Printing
                          │                                 │
                    ┌─────┼─────┐                         CUPS
                    │     │     │                           │
                   RTC  NTP  TZ                        Queue / Job</div></div>
<p>این نمودار را اگر بفهمی، بخش بزرگی از فصل را فهمیده‌ای.</p>

<h2>بخش اول — GUI را درست تفکیک کنیم ⭐⭐⭐</h2>
<p>یکی از پرتکرارترین مشکلات مبتدی‌ها این است که همه این‌ها را یکی می‌دانند:</p>
<div class="code-container"><span class="code-label">مفاهیم</span><div class="code-block no-prompt">GNOME
KDE
X11
Wayland
GDM
KWin</div></div>
<p>اما این‌ها یک چیز نیستند.</p>

<h3>X11 و Wayland</h3>
<p>این‌ها در سطح <strong>Graphical Display System / Protocol</strong> قرار دارند. به شکل ساده:</p>
<div class="code-container"><span class="code-label">لایه</span><div class="code-block no-prompt">Applications
      │
      ▼
GUI System
 ┌────┴────┐
 │         │
X11     Wayland</div></div>

<h3>Desktop Environment</h3>
<p>مثل:</p>
<ul>
    <li>GNOME</li>
    <li>KDE Plasma</li>
    <li>Xfce</li>
</ul>
<p>Desktop Environment مجموعه‌ای از اجزای گرافیکی است که محیط کاری کامل کاربر را می‌سازد. مثلاً:</p>
<div class="code-container"><span class="code-label">GNOME</span><div class="code-block no-prompt">GNOME
├── Panel
├── Settings
├── File Manager
├── Applications
└── Desktop UI</div></div>
<p>پس: <strong>GNOME ≠ X11</strong> — GNOME یک Desktop Environment است.</p>

<h3>Window Manager ⭐⭐⭐</h3>
<p>Window Manager وظیفه مدیریت Windowها را دارد:</p>
<div class="code-container"><span class="code-label">Window</span><div class="code-block no-prompt">┌───────────────┐
│ Terminal   X  │
├───────────────┤
│               │
│    Window     │
│               │
└───────────────┘</div></div>
<p>نکته مهم: Window Manager با Desktop Environment یکی نیست. Desktop Environment معمولاً مجموعه‌ای بزرگ‌تر از ابزارهاست که Window Management فقط یکی از بخش‌های آن است.</p>

<h3>Display Manager ⭐⭐⭐</h3>
<p>Display Manager صفحه Login گرافیکی را ارائه می‌کند. مدل:</p>
<div class="code-container"><span class="code-label">Login</span><div class="code-block no-prompt">Boot
 │
 ▼
Display Manager
 │
 ▼
Login Screen
 │
 ▼
User
 │
 ▼
Desktop Session</div></div>
<p>نمونه‌های معروف:</p>
<ul>
    <li>GDM</li>
    <li>SDDM</li>
    <li>LightDM</li>
</ul>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ Recall</strong><br>
<code>GDM → Login Manager</code><br>
<code>GNOME → Desktop Environment</code><br>
این دو را قاطی نکن.</div></div>

<h2>نصب GUI ⭐⭐⭐</h2>
<p>در یک Linux Server ممکن است GUI اصلاً نصب نشده باشد. مدل کلی:</p>
<div class="code-container"><span class="code-label">نصب</span><div class="code-block no-prompt">Minimal Server
      │
      │ Install GUI packages
      ▼
Desktop Environment
      │
      ▼
Display Manager
      │
      ▼
Graphical Login</div></div>
<p>در توزیع‌های مختلف ابزار نصب متفاوت است؛ بنابراین چیزی که برای LPIC-1 باید بفهمی این است که: نصب GUI فقط نصب یک Package نیست؛ معمولاً مجموعه‌ای از اجزای Desktop، Display Manager و وابستگی‌های آن نصب می‌شوند.</p>

<h2>Accessibility ⭐⭐⭐</h2>
<p>هدف Accessibility این است که افراد با محدودیت‌های مختلف بتوانند از سیستم استفاده کنند. چند نمونه مهم:</p>
<div class="table-wrap">
<table>
<thead><tr><th>قابلیت</th><th>کاربرد</th></tr></thead>
<tbody>
<tr><td>Screen Reader</td><td>خواندن محتوای صفحه</td></tr>
<tr><td>Magnifier</td><td>بزرگ‌نمایی</td></tr>
<tr><td>On-Screen Keyboard</td><td>ورود اطلاعات بدون Keyboard فیزیکی</td></tr>
<tr><td>Sticky Keys</td><td>اجرای Shortcutهای چندکلیدی به شکل آسان‌تر</td></tr>
<tr><td>Bounce Keys</td><td>جلوگیری از ثبت تکراری کلید</td></tr>
<tr><td>Mouse Keys</td><td>کنترل Mouse با Keyboard</td></tr>
</tbody>
</table>
</div>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">User
 │
 ▼
Accessibility Layer
 │
 ├── Visual
 ├── Motor
 ├── Keyboard
 └── Input Assistance</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong><br>Accessibility فقط «بزرگ کردن فونت» نیست. هدف: <strong>قابل‌استفاده کردن سیستم برای کاربر با نیازهای متفاوت</strong></div></div>

<h2>Local vs Remote Access ⭐⭐⭐</h2>
<p>حالا یکی از مهم‌ترین تفکیک‌های فصل:</p>

<h3>Local</h3>
<div class="code-container"><span class="code-label">محلی</span><div class="code-block no-prompt">Keyboard
   │
Mouse
   │
Monitor
   │
   ▼
Linux</div></div>
<p>کاربر مستقیماً با همان سیستم کار می‌کند.</p>

<h3>Remote</h3>
<div class="code-container"><span class="code-label">راه دور</span><div class="code-block no-prompt">Client
   │
   │ Network
   ▼
Linux</div></div>
<p>کاربر از سیستم دیگری به GUI دسترسی پیدا می‌کند.</p>

<h2>X11 Remote Display ⭐⭐⭐</h2>
<p>در X11 این جمله را همیشه به خاطر داشته باش:</p>
<blockquote>X Server نمایش را مدیریت می‌کند.</blockquote>
<p>ممکن است Client و Server روی دو ماشین باشند.</p>
<div class="code-container"><span class="code-label">X11</span><div class="code-block no-prompt">Application
(X Client)
    │
    │ X11
    ▼
X Server
    │
    ▼
Display</div></div>
<p>این برخلاف تصور اولیه است که فکر کنیم Server یعنی جایی که برنامه اجرا می‌شود. در معماری X11، نام‌گذاری از دید <strong>Display</strong> انجام می‌شود.</p>

<h2><code>$DISPLAY</code> ⭐⭐⭐</h2>
<p>یکی از مهم‌ترین متغیرهای محیطی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">echo $DISPLAY</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">:0</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">GUI Application
      │
      ▼
   DISPLAY
      │
      ▼
 X Server
      │
      ▼
 Screen</div></div>
<p>اگر برنامه GUI اجرا شود ولی نتواند Display پیدا کند، <code>$DISPLAY</code> یکی از اولین چیزهایی است که باید بررسی شود.</p>

<h2><code>xhost</code> و <code>xauth</code> ⭐⭐⭐</h2>
<p>این دو را به صورت یک جفت یاد بگیر:</p>
<div class="code-container"><span class="code-label">xhost</span><div class="code-block no-prompt">xhost
  ↓
Host-based Access Control

xauth
  ↓
X Authentication Credentials</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه رایج</strong><br>این‌ها را با هم یکی ندان: <code>xhost ≠ xauth</code></div></div>

<h2>X11 Forwarding ⭐⭐⭐</h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">SSH -X</span><div class="code-block">ssh -X user@server</div></div>
<p>هدف: اجرای X Application روی Server و نمایش آن روی Client.</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Server
┌──────────────┐
│ GUI App      │
└──────┬───────┘
       │ X11
       ▼
Client
┌──────────────┐
│ Display      │
└──────────────┘</div></div>
<p>اما این را با Remote Desktop کامل اشتباه نکن.</p>

<h2>Remote Desktop Protocolها ⭐⭐⭐</h2>
<p>این بخش را به صورت جدول حفظ کن:</p>
<div class="table-wrap">
<table>
<thead><tr><th>فناوری</th><th>کلید ذهنی</th></tr></thead>
<tbody>
<tr><td><strong>X11</strong></td><td>X Applications / Display</td></tr>
<tr><td><strong>XDMCP</strong></td><td>X Display Manager</td></tr>
<tr><td><strong>VNC</strong></td><td>Remote Desktop</td></tr>
<tr><td><strong>RDP</strong></td><td>Remote Desktop</td></tr>
<tr><td><strong>SPICE</strong></td><td>Remote GUI / Virtualization</td></tr>
</tbody>
</table>
</div>
<p>اگر سؤال سناریویی بود، اول ببین <strong>چه چیزی قرار است از راه دور منتقل شود</strong>.</p>

<h2>Time Management ⭐⭐⭐</h2>
<p>سه مفهوم اصلی:</p>
<div class="code-container"><span class="code-label">زمان</span><div class="code-block no-prompt">Hardware Clock
      │
      ▼
System Clock
      │
      ▼
Local Time</div></div>
<p>اما NTP هم در وسط قرار دارد:</p>
<div class="code-container"><span class="code-label">NTP</span><div class="code-block no-prompt">Network Time Source
       │
       │ NTP
       ▼
System Clock</div></div>

<h3>Hardware Clock vs System Clock</h3>
<div class="table-wrap">
<table>
<thead><tr><th>مورد</th><th>معنی</th></tr></thead>
<tbody>
<tr><td>Hardware Clock / RTC</td><td>ساعت سخت‌افزاری</td></tr>
<tr><td>System Clock</td><td>ساعت مدیریت‌شده توسط Kernel</td></tr>
</tbody>
</table>
</div>
<p>دستورات:</p>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">date</div></div>
<p>برای دیدن زمان سیستم.</p>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">hwclock</div></div>
<p>برای مشاهده Hardware Clock.</p>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">timedatectl</div></div>
<p>برای مدیریت وضعیت زمان.</p>

<h2>Timezone ⭐⭐⭐</h2>
<p>Timezone را با ساعت اشتباه نکن.</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Correct Time
     │
     ▼
Timezone
     │
     ▼
Local Time</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">timedatectl</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">لیست</span><div class="code-block">timedatectl list-timezones</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">تغییر</span><div class="code-block">sudo timedatectl set-timezone Asia/Baku</div></div>

<h2>NTP ⭐⭐⭐</h2>
<p>NTP برای:</p>
<blockquote>Synchronize کردن ساعت</blockquote>
<p>است. نه برای تعیین Timezone. پس:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">NTP → درستی زمان
Timezone → نحوه نمایش زمان محلی</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>سؤال پرتله</strong><br>
اگر UTC درست است ولی ساعت محلی اشتباه است؟ اول <strong>Timezone</strong> را بررسی کن.</div></div>

<h2>Printing در Linux ⭐⭐⭐</h2>
<p>مدل اصلی چاپ:</p>
<div class="code-container"><span class="code-label">مدل چاپ</span><div class="code-block no-prompt">Application
     │
     ▼
    CUPS
     │
     ▼
Print Queue
     │
     ▼
Print Job
     │
     ▼
Printer</div></div>
<p>اگر این زنجیره را بفهمی، تقریباً کل مفهوم Printing فصل را فهمیده‌ای.</p>

<h2>CUPS</h2>
<p><strong>CUPS = Common UNIX Printing System</strong></p>
<p>نقش اصلی: مدیریت سیستم چاپ و ارتباط با Printerها.</p>

<h3>Print Job vs Print Queue</h3>
<p>این دو را قاطی نکن.</p>
<h4>Print Job</h4>
<p>یک کار چاپ مشخص:</p>
<div class="code-container"><span class="code-label">Job</span><div class="code-block no-prompt">report.pdf → Job #15</div></div>
<h4>Queue</h4>
<p>محل انتظار Jobها:</p>
<div class="code-container"><span class="code-label">Queue</span><div class="code-block no-prompt">Queue
├── Job 15
├── Job 16
└── Job 17</div></div>

<h2>دستورات مهم Printer ⭐⭐⭐</h2>

<h3>ارسال برای چاپ</h3>
<div class="code-container"><span class="code-label">lp</span><div class="code-block">lp report.pdf</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">lpr</span><div class="code-block">lpr report.pdf</div></div>

<h3>مشاهده Printerها</h3>
<div class="code-container"><span class="code-label">lpstat</span><div class="code-block">lpstat -p</div></div>

<h3>مشاهده Jobها</h3>
<div class="code-container"><span class="code-label">lpstat</span><div class="code-block">lpstat -o</div></div>

<h3>Default Printer</h3>
<div class="code-container"><span class="code-label">lpstat</span><div class="code-block">lpstat -d</div></div>

<h3>لغو Job</h3>
<div class="code-container"><span class="code-label">لغو</span><div class="code-block">cancel 15</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">lprm</span><div class="code-block">lprm 15</div></div>

<h2>CUPS Web Interface</h2>
<p>CUPS معمولاً Web Interface دارد:</p>
<div class="code-container"><span class="code-label">آدرس</span><div class="code-block no-prompt">localhost:631</div></div>
<p>عدد مهم:</p>
<div class="code-container"><span class="code-label">پورت</span><div class="code-block no-prompt">631 → CUPS / IPP</div></div>
<p><strong>IPP = Internet Printing Protocol</strong></p>
<p>پس:</p>
<div class="code-container"><span class="code-label">CUPS</span><div class="code-block no-prompt">CUPS
 │
 ├── Local Printing
 │
 └── Network Printing
          │
          └── IPP</div></div>

<h2>Troubleshooting Mindset ⭐⭐⭐</h2>
<p>این بخش از حفظ کردن دستورات مهم‌تر است. فرض کن: «Printer کار نمی‌کند.» نگو فوراً <code>systemctl restart cups</code>. اول سؤال بپرس:</p>

<h4>1. Printer وجود دارد؟</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lpstat -p</div></div>

<h4>2. Job ایجاد شده؟</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lpstat -o</div></div>

<h4>3. Job در Queue گیر کرده؟</h4>
<p>اگر بله، مشکل را از Queue/Printer بررسی کن.</p>

<h4>4. سرویس CUPS سالم است؟</h4>
<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block">systemctl status cups</div></div>

<h4>5. اگر Job اشتباه است:</h4>
<div class="code-container"><span class="code-label">لغو</span><div class="code-block">cancel JOB_ID</div></div>
<p>این مدل تفکر در آزمون‌های سناریویی بسیار ارزشمند است.</p>

<h2>یک سناریوی ترکیبی فصل</h2>
<p>فرض کن مدیر یک Linux Workstation هستی. کاربر می‌گوید: «من از راه دور به سیستم وصل می‌شوم، اما GUI Application اجرا نمی‌شود. همچنین ساعت سیستم یک ساعت اشتباه نشان می‌دهد و Printer هم یک Job گیر کرده دارد.» بیاییم مرحله‌به‌مرحله فکر کنیم.</p>

<h3>مشکل ۱ — GUI Remote</h3>
<p>اول مشخص می‌کنیم: آیا کاربر Remote Desktop کامل می‌خواهد یا فقط یک Application؟ اگر فقط Application باشد: X11 Forwarding و موارد زیر را بررسی می‌کنیم:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">echo $DISPLAY</div></div>
<p>و در صورت نیاز: <code>xauth</code>، <code>xhost</code></p>

<h3>مشکل ۲ — زمان</h3>
<p>ابتدا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">timedatectl</div></div>
<p>بررسی می‌کنیم: <code>Time zone</code>، <code>System clock synchronized</code>، <code>NTP service</code>. اگر Timezone غلط باشد: <code>sudo timedatectl set-timezone &lt;ZONE&gt;</code>. اگر Synchronization مشکل داشته باشد، وضعیت سرویس زمان را بررسی می‌کنیم.</p>

<h3>مشکل ۳ — Printer</h3>
<p>اول:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lpstat -p</div></div>
<p>بعد:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lpstat -o</div></div>
<p>اگر Job مثلاً شماره 25 باشد: <code>cancel 25</code>. و اگر خود CUPS مشکل داشته باشد: <code>systemctl status cups</code></p>

<h2>نکات امتحانی نهایی ⭐⭐⭐</h2>

<h3>GUI</h3>
<div class="code-container"><span class="code-label">GUI</span><div class="code-block no-prompt">GNOME/KDE/Xfce → Desktop Environment
GDM/SDDM/LightDM → Display Manager</div></div>

<h3>X11</h3>
<div class="code-container"><span class="code-label">X11</span><div class="code-block no-prompt">X Client → X Server → Display</div></div>

<h3>Remote</h3>
<div class="code-container"><span class="code-label">Remote</span><div class="code-block no-prompt">X11       → X Applications
XDMCP     → X Display Manager
VNC       → Remote Desktop
RDP       → Remote Desktop
SPICE     → Remote GUI / VM</div></div>

<h3>X Authentication</h3>
<div class="code-container"><span class="code-label">X Auth</span><div class="code-block no-prompt">xhost → Access Control
xauth → Authentication</div></div>

<h3>Time</h3>
<div class="code-container"><span class="code-label">Time</span><div class="code-block no-prompt">date        → System Time
hwclock     → Hardware Clock
timedatectl → Time/Timezone/Synchronization
NTP         → Time Synchronization</div></div>

<h3>Printing</h3>
<div class="code-container"><span class="code-label">Printing</span><div class="code-block no-prompt">CUPS       → Printing System
lp/lpr     → Submit Job
lpstat     → Inspect
cancel     → Cancel Job
631        → CUPS/IPP</div></div>

<h2>اشتباهات پرتکرار LPIC-1 ⚠️</h2>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۱</strong><br>GNOME همان X11 است.<br><strong>❌ غلط.</strong><br><code>GNOME → Desktop Environment</code><br><code>X11 → Graphical System/Protocol</code></div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۲</strong><br>X Server همان کامپیوتری است که برنامه روی آن اجرا می‌شود.<br><strong>❌ لزوماً نه.</strong><br>X Server جایی است که Display را مدیریت می‌کند.</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۳</strong><br>NTP Timezone را تنظیم می‌کند.<br><strong>❌</strong><br><code>NTP → Synchronization</code><br><code>Timezone → Local Time Representation</code></div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۴</strong><br>CUPS خود Printer است.<br><strong>❌</strong><br>CUPS <strong>سیستم مدیریت چاپ</strong> است.</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۵</strong><br>Print Job و Queue یکی هستند.<br><strong>❌</strong><br><code>Job → یک کار چاپ</code><br><code>Queue → صف کارهای چاپ</code></div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۶</strong><br>SSH -X یک Remote Desktop کامل است.<br><strong>❌</strong><br><code>ssh -X</code> برای <strong>X11 Forwarding</strong> است؛ معمولاً برای اجرای Applicationهای گرافیکی، نه ارائه Desktop کامل.</div></div>

<h2>مرور سریع کل فصل</h2>
<div class="table-wrap">
<table>
<thead><tr><th>مفهوم</th><th>باید چه چیزی یادت بماند؟</th></tr></thead>
<tbody>
<tr><td>X11</td><td>سیستم/پروتکل گرافیکی و Remote X</td></tr>
<tr><td>Wayland</td><td>سیستم مدرن Display</td></tr>
<tr><td>Desktop Environment</td><td>محیط کاری کامل</td></tr>
<tr><td>Window Manager</td><td>مدیریت Windowها</td></tr>
<tr><td>Display Manager</td><td>Login گرافیکی</td></tr>
<tr><td>Accessibility</td><td>قابل‌استفاده کردن GUI برای نیازهای مختلف</td></tr>
<tr><td>VNC</td><td>Remote Desktop</td></tr>
<tr><td>RDP</td><td>Remote Desktop Protocol</td></tr>
<tr><td>SPICE</td><td>Remote GUI، مخصوصاً VM</td></tr>
<tr><td>XDMCP</td><td>ارتباط با X Display Manager</td></tr>
<tr><td><code>$DISPLAY</code></td><td>مقصد X Display</td></tr>
<tr><td><code>xhost</code></td><td>کنترل دسترسی X</td></tr>
<tr><td><code>xauth</code></td><td>X Authentication</td></tr>
<tr><td>RTC</td><td>Hardware Clock</td></tr>
<tr><td>System Clock</td><td>ساعت Kernel</td></tr>
<tr><td>NTP</td><td>Synchronization</td></tr>
<tr><td>Timezone</td><td>تبدیل/نمایش Local Time</td></tr>
<tr><td>CUPS</td><td>سیستم چاپ</td></tr>
<tr><td>Queue</td><td>صف Jobها</td></tr>
<tr><td><code>lp</code> / <code>lpr</code></td><td>ارسال Job</td></tr>
<tr><td><code>lpstat</code></td><td>بررسی Printer/Job</td></tr>
<tr><td><code>cancel</code></td><td>حذف Job</td></tr>
<tr><td>IPP</td><td>Network Printing</td></tr>
<tr><td>631</td><td>پورت رایج CUPS/IPP</td></tr>
</tbody>
</table>
</div>

<h2>Cheat Sheet نهایی فصل — حداکثر ۸ خط</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block">timedatectl                         # وضعیت Time/Timezone/NTP
timedatectl set-timezone ZONE      # تغییر Timezone
date                                # System Clock
hwclock                             # Hardware Clock / RTC
lp FILE / lpr FILE                  # ارسال Print Job
lpstat -p / lpstat -o               # Printer / Queue
cancel JOB_ID                       # لغو Print Job
echo $DISPLAY | xhost | xauth       # X Display / Access / Authentication</div></div>
<p>و برای حفظ مفهومی:</p>
<div class="code-container"><span class="code-label">کلید مفهومی</span><div class="code-block no-prompt">GNOME → Desktop
GDM → Login
X11 → Display
VNC/RDP → Remote Desktop
SPICE → VM GUI
NTP → Time Sync
CUPS → Printing</div></div>

<h2>تست نهایی فصل — ۷ سؤال ترکیبی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام گزینه ترتیب مفهومی درست را نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) GNOME → Display Manager → X11</button>
    <button onclick="selectOption(this)">B) Display Manager → Login → Desktop Session</button>
    <button onclick="selectOption(this)">C) Printer → CUPS → Application</button>
    <button onclick="selectOption(this)">D) NTP → Timezone → RTC</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>Display Manager صفحه Login را فراهم می‌کند و بعد از Authentication، Desktop Session شروع می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>یک برنامه GUI روی Server اجرا شده اما کاربر می‌خواهد آن را روی سیستم Client ببیند. کدام مفهوم مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) CUPS</button>
    <button onclick="selectOption(this)">B) X11 Forwarding</button>
    <button onclick="selectOption(this)">C) NTP</button>
    <button onclick="selectOption(this)">D) RDP فقط برای همین منظور</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>X11 Forwarding برای انتقال نمایش X Application به Client مناسب است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>ساعت UTC سیستم درست است ولی Local Time اشتباه است. محتمل‌ترین مشکل چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) CUPS</button>
    <button onclick="selectOption(this)">B) XDMCP</button>
    <button onclick="selectOption(this)">C) Timezone</button>
    <button onclick="selectOption(this)">D) Print Queue</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>Timezone تعیین می‌کند زمان محلی چگونه نسبت به UTC نمایش داده شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام دستور برای بررسی Jobهای موجود در Print Queue مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>lpstat -o</code></button>
    <button onclick="selectOption(this)">B) <code>date -q</code></button>
    <button onclick="selectOption(this)">C) <code>hwclock -p</code></button>
    <button onclick="selectOption(this)">D) <code>xauth -o</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A — <code>lpstat -o</code></strong><br><code>lpstat -o</code> برای مشاهده Jobهای چاپ استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>کدام گزینه تفاوت <code>xhost</code> و <code>xauth</code> را درست بیان می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) هر دو فقط برای Printer هستند.</button>
    <button onclick="selectOption(this)">B) xhost برای Access Control و xauth برای X Authentication است.</button>
    <button onclick="selectOption(this)">C) xauth برای Timezone و xhost برای NTP است.</button>
    <button onclick="selectOption(this)">D) هیچ تفاوتی ندارند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>این تفکیک یکی از نکات مهم X11 است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>کدام فناوری بیشترین ارتباط را با Remote Graphical Access به Virtual Machine دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) SPICE</button>
    <button onclick="selectOption(this)">B) Sticky Keys</button>
    <button onclick="selectOption(this)">C) CUPS</button>
    <button onclick="selectOption(this)">D) <code>hwclock</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A — SPICE</strong><br>SPICE در محیط‌های Virtualization اهمیت ویژه‌ای دارد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>مدیر سیستم باید:</p>
<ul>
    <li>یک GUI Application را از Server اجرا کند؛</li>
    <li>کل Desktop یک سیستم دیگر را از راه دور کنترل کند؛</li>
    <li>یک Print Job را لغو کند؛</li>
    <li>Timezone سیستم را اصلاح کند.</li>
</ul>
<p>کدام ترکیب مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) X11 Forwarding + VNC/RDP + <code>cancel</code> + <code>timedatectl set-timezone</code></button>
    <button onclick="selectOption(this)">B) CUPS + NTP + <code>xauth</code> + <code>hwclock</code></button>
    <button onclick="selectOption(this)">C) SPICE + <code>date</code> + <code>lp</code> + <code>xhost</code></button>
    <button onclick="selectOption(this)">D) XDMCP + <code>lpr</code> + <code>date</code> + CUPS</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A</strong><br>چون: <code>GUI Application → X11 Forwarding</code>، <code>Desktop کامل → VNC/RDP</code>، <code>Cancel Job → cancel</code>، <code>Timezone → timedatectl set-timezone</code></div>
</div>

<div class="box important"><i class="fas fa-flag-checkered"></i><div><strong>🧠 جمع‌بندی نهایی فصل ۶</strong><br>
<p>اگر بخواهم کل فصل را در یک جمله فاینمنی بگویم:</p>
<blockquote>Linux برای ساخت محیط گرافیکی به یک Stack گرافیکی و Desktop نیاز دارد؛ برای دسترسی کاربران ابزارهای Local/Remote دارد؛ برای کاربران دارای نیازهای خاص Accessibility فراهم می‌کند؛ و در کنار GUI باید زمان و چاپ سیستم را نیز مدیریت کنیم.</blockquote>
<p>و نقشه نهایی:</p>
<div class="code-container"><span class="code-label">نقشه نهایی</span><div class="code-block no-prompt">                     Linux GUI
                         │
        ┌────────────────┼────────────────┐
        │                │                │
        ▼                ▼                ▼
   GUI Architecture  Accessibility    GUI Access
        │                                │
   ┌────┼────┐                      ┌────┴────┐
   │    │    │                      │         │
  X11  DE   DM                    Local     Remote
   │                                      ┌──┼───┐
   │                                      │  │   │
   ▼                                     X11 VNC RDP
DISPLAY                                     │
                                           SPICE
                                           XDMCP

        ┌───────────────────────┐
        │                       │
        ▼                       ▼
      Time                   Printing
        │                       │
  RTC/System/NTP              CUPS
  Timezone                    Queue
                              Job
                              lp/lpr
                              lpstat
                              cancel</div></div>
<p><strong>برای آزمون LPIC-1، مهم‌ترین مهارت این فصل حفظ کردن فهرست دستورات نیست؛ تشخیص درستِ «این مشکل مربوط به کدام لایه است؟» است.</strong></p>
</div></div>
