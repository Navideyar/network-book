
<div class="section-header">
    <div class="section-badge">۶</div>
    <div>
        <h1>Intro + GUI Concepts + Install GUI</h1>
        <div class="meta">محیط گرافیکی و دسترسی از راه دور · بخش ۱ از ۵</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>تفاوت CLI و GUI را توضیح بدهی.</li>
    <li>مفهوم GUI در Linux را درک کنی.</li>
    <li>اجزای اصلی محیط گرافیکی را بشناسی.</li>
    <li>تفاوت Display System، Desktop Environment و Window Manager را بدانی.</li>
    <li>GNOME و KDE Plasma را به‌عنوان Desktop Environment بشناسی.</li>
    <li>مفهوم Display Manager را درک کنی.</li>
    <li>تفاوت X11 و Wayland را در سطح پایه بدانی.</li>
    <li>یک محیط گرافیکی را نصب کنی.</li>
    <li>تفاوت <code>multi-user.target</code> و <code>graphical.target</code> را توضیح بدهی.</li>
    <li>Default Target سیستم را بررسی و تغییر دهی.</li>
    <li>تفاوت <code>set-default</code> و <code>isolate</code> را بدانی.</li>
</ol>

<h2>از CLI تا GUI</h2>
<p>تا اینجا معمولاً با این مدل کار کرده‌ایم:</p>
<div class="code-container"><span class="code-label">CLI</span><div class="code-block no-prompt">User
 ↓
Terminal
 ↓
Shell
 ↓
Commands
 ↓
Linux</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">ls
cd /etc
systemctl status sshd</div></div>
<p>این روش را <strong>CLI</strong> می‌نامیم.</p>

<h3>CLI چیست؟</h3>
<p>CLI مخفف <strong>Command Line Interface</strong> است. یعنی کاربر با تایپ Command با سیستم ارتباط برقرار می‌کند.</p>
<p><strong>مزایای CLI:</strong></p>
<ul>
    <li>سریع</li>
    <li>سبک</li>
    <li>مناسب Server</li>
    <li>مناسب Automation</li>
    <li>مناسب Shell Script</li>
    <li>مناسب مدیریت از راه دور</li>
</ul>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">systemctl status sshd</div></div>
<p>بدون نیاز به محیط گرافیکی وضعیت یک Service را بررسی می‌کنیم.</p>

<h2>GUI چیست؟</h2>
<p>GUI مخفف <strong>Graphical User Interface</strong> است. در GUI به‌جای وارد کردن همه دستورات، با عناصر گرافیکی کار می‌کنیم. مثلاً:</p>
<ul>
    <li>Window</li>
    <li>Menu</li>
    <li>Button</li>
    <li>Icon</li>
    <li>Mouse</li>
    <li>Desktop</li>
</ul>
<p>تصور ساده:</p>
<div class="code-container"><span class="code-label">GUI</span><div class="code-block no-prompt">┌──────────────────────────────┐
│ Applications        🔊  🔋   │
├──────────────────────────────┤
│                              │
│          Desktop             │
│                              │
│     📁       🌐       🗑️     │
│                              │
└──────────────────────────────┘</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">CLI → تعامل متنی با Linux
GUI → تعامل گرافیکی با Linux</div></div>

<h2>آیا GUI جای CLI را می‌گیرد؟</h2>
<p>خیر. این نکته بسیار مهم است:</p>
<blockquote>GUI و CLI دو روش متفاوت برای تعامل با همان سیستم Linux هستند.</blockquote>
<p>حتی در یک سیستم دارای محیط گرافیکی نیز می‌توانیم Terminal را باز کنیم:</p>
<div class="code-container"><span class="code-label">GUI</span><div class="code-block no-prompt">GUI
 │
 ├── Browser
 ├── File Manager
 └── Terminal
       ↓
      Shell
       ↓
    Commands</div></div>
<p>بنابراین:</p>
<div class="code-container"><span class="code-label">Linux</span><div class="code-block no-prompt">Linux
 ├── CLI
 └── GUI</div></div>
<p>هر دو می‌توانند برای کار با سیستم استفاده شوند.</p>

<h2>Linux چگونه محیط گرافیکی را ایجاد می‌کند؟</h2>
<p>یکی از اشتباهات رایج این است که فکر کنیم:</p>
<blockquote>GUI = GNOME</blockquote>
<p>اما این درست نیست. محیط گرافیکی Linux از چند بخش تشکیل می‌شود. برای LPIC-1 این مدل ذهنی را به خاطر بسپار:</p>
<div class="code-container"><span class="code-label">معماری GUI</span><div class="code-block no-prompt">User
 ↓
Applications
 ↓
Desktop Environment
 ↓
Window Manager / Compositor
 ↓
Display System
 ↓
Linux Kernel
 ↓
Hardware</div></div>
<p>فعلاً لازم نیست وارد جزئیات داخلی هر لایه شویم. فقط باید بدانیم هر بخش چه وظیفه‌ای دارد.</p>

<h2>Display System چیست؟</h2>
<p>برای داشتن محیط گرافیکی، سیستم باید بتواند:</p>
<ul>
    <li>تصویر را روی صفحه نمایش دهد.</li>
    <li>ورودی Keyboard را دریافت کند.</li>
    <li>ورودی Mouse را دریافت کند.</li>
    <li>ارتباط برنامه‌های گرافیکی با سیستم نمایش را مدیریت کند.</li>
</ul>
<p>دو نام مهم در Linux:</p>
<div class="code-container"><span class="code-label">Display System</span><div class="code-block no-prompt">X11
Wayland</div></div>

<h2>X11 چیست؟</h2>
<p>X11 یا <strong>X Window System</strong> یک سیستم گرافیکی قدیمی‌تر و شناخته‌شده در Unix/Linux است.</p>
<p>نکته بسیار مهم:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">X11 ≠ GNOME
X11 ≠ KDE Plasma</div></div>
<p>X11 یک <strong>Desktop Environment</strong> نیست. بلکه در لایه زیرین سیستم گرافیکی قرار دارد. مدل ساده:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Application
 ↓
Desktop Environment
 ↓
X11
 ↓
Linux</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>
<p>اگر سؤال بپرسد:</p>
<blockquote>GNOME چیست؟</blockquote>
<p>پاسخ: <strong>Desktop Environment</strong></p>
<p>اگر سؤال بپرسد:</p>
<blockquote>X11 چیست؟</blockquote>
<p>پاسخ: <strong>سیستم نمایش گرافیکی</strong></p>
</div></div>

<h2>Wayland چیست؟</h2>
<p>Wayland یک معماری/Protocol جدیدتر برای سیستم گرافیکی Linux است. در بسیاری از Desktopهای مدرن استفاده می‌شود. مدل ساده:</p>
<div class="code-container"><span class="code-label">Wayland</span><div class="code-block no-prompt">Application
 ↓
Desktop / Compositor
 ↓
Wayland
 ↓
Graphics Hardware</div></div>
<p>برای LPIC-1 لازم نیست وارد جزئیات داخلی Wayland شویم. فقط تفاوت کلی را بدان:</p>
<div class="table-wrap">
<table>
<thead><tr><th>X11</th><th>Wayland</th></tr></thead>
<tbody>
<tr><td>معماری قدیمی‌تر</td><td>معماری جدیدتر</td></tr>
<tr><td>X Window System</td><td>Protocol مدرن گرافیکی</td></tr>
<tr><td>هنوز استفاده می‌شود</td><td>در Desktopهای مدرن بسیار رایج است</td></tr>
</tbody>
</table>
</div>

<h2>Desktop Environment چیست؟</h2>
<p>حالا به بخشی می‌رسیم که کاربر مستقیماً با آن ارتباط دارد. <strong>Desktop Environment یا DE</strong> مجموعه‌ای از ابزارها و اجزای گرافیکی است که یک محیط Desktop کامل ایجاد می‌کند. مثلاً:</p>
<div class="code-container"><span class="code-label">DE</span><div class="code-block no-prompt">Desktop Environment
│
├── Desktop
├── Panel
├── Settings
├── File Manager
├── Application Launcher
├── Window Management
└── Utilities</div></div>
<p>پس وقتی وارد یک Desktop می‌شویم، معمولاً فقط یک برنامه نمی‌بینیم. بلکه مجموعه‌ای از ابزارها با هم کار می‌کنند.</p>

<h2>Desktop Environmentهای معروف</h2>
<p>در سطح LPIC-1 دو نام مهم را بشناس:</p>

<h3>GNOME</h3>
<p>GNOME یک <strong>Desktop Environment</strong> است. ویژگی کلی:</p>
<ul>
    <li>محیط مدرن</li>
    <li>رابط ساده</li>
    <li>ابزارها و تنظیمات یکپارچه</li>
</ul>

<h3>KDE Plasma</h3>
<p>KDE Plasma نیز یک <strong>Desktop Environment</strong> است. ویژگی کلی:</p>
<ul>
    <li>محیط گرافیکی کامل</li>
    <li>قابلیت شخصی‌سازی زیاد</li>
    <li>ابزارها و تنظیمات یکپارچه</li>
</ul>

<h4>مقایسه ساده</h4>
<div class="table-wrap">
<table>
<thead><tr><th>GNOME</th><th>KDE Plasma</th></tr></thead>
<tbody>
<tr><td>Desktop Environment</td><td>Desktop Environment</td></tr>
<tr><td>رابط مدرن و ساده</td><td>قابلیت شخصی‌سازی زیاد</td></tr>
<tr><td>بسیار رایج</td><td>بسیار رایج</td></tr>
<tr><td>مجموعه ابزارهای یکپارچه</td><td>مجموعه ابزارهای یکپارچه</td></tr>
</tbody>
</table>
</div>
<p>نکته مهم:</p>
<blockquote>GNOME و KDE خود Linux نیستند. Linux Kernel می‌تواند بدون Desktop Environment نیز اجرا شود.</blockquote>

<h2>Window Manager چیست؟</h2>
<p>یک Desktop دارای Windowهای مختلف است. مثلاً:</p>
<div class="code-container"><span class="code-label">Window</span><div class="code-block no-prompt">┌──────────────┐
│ Terminal   X │
├──────────────┤
│              │
│              │
└──────────────┘</div></div>
<p>باید بخشی وجود داشته باشد که Windowها را مدیریت کند. این وظیفه بر عهده <strong>Window Manager</strong> است. وظایف ساده:</p>
<ul>
    <li>جابه‌جایی Window</li>
    <li>تغییر اندازه</li>
    <li>Minimize</li>
    <li>Maximize</li>
    <li>مدیریت محل قرارگیری Windowها</li>
</ul>
<p>پس:</p>
<div class="code-container"><span class="code-label">نقش</span><div class="code-block no-prompt">Window Manager
        ↓
مدیریت Windowها</div></div>

<h3>تفاوت Window Manager و Desktop Environment</h3>
<p>Window Manager فقط یکی از اجزای محیط Desktop است. اما Desktop Environment مجموعه بزرگ‌تری است:</p>
<div class="code-container"><span class="code-label">DE</span><div class="code-block no-prompt">Desktop Environment
│
├── Window Manager / Compositor
├── File Manager
├── Settings
├── Panel
└── Utilities</div></div>
<p>پس: <strong>Desktop Environment > Window Manager</strong> از نظر مجموعه امکانات.</p>

<h2>Display Manager چیست؟</h2>
<p>وقتی سیستم Boot می‌شود و صفحه Login گرافیکی را می‌بینیم:</p>
<div class="code-container"><span class="code-label">Login</span><div class="code-block no-prompt">┌────────────────────────┐
│                        │
│        Login           │
│                        │
│ Username: ______       │
│ Password: ______       │
│                        │
└────────────────────────┘</div></div>
<p>معمولاً یک <strong>Display Manager</strong> مسئول این بخش است. وظیفه اصلی:</p>
<div class="code-container"><span class="code-label">Display Manager</span><div class="code-block no-prompt">Display Manager
      ↓
Graphical Login
      ↓
Start Desktop Session</div></div>

<h3>نمونه‌های معروف</h3>
<div class="code-container"><span class="code-label">نمونه‌ها</span><div class="code-block no-prompt">GDM
SDDM
LightDM</div></div>
<p>به‌صورت کلی:</p>
<ul>
    <li>GDM → معمولاً مرتبط با GNOME</li>
    <li>SDDM → معمولاً مرتبط با KDE Plasma</li>
    <li>LightDM → گزینه‌ای سبک و عمومی</li>
</ul>

<h2>معماری GUI را یک‌جا ببین</h2>
<p>حالا تمام قطعات را کنار هم قرار دهیم:</p>
<div class="code-container"><span class="code-label">معماری کامل</span><div class="code-block no-prompt">User
 │
 ↓
Login Screen
 │
 ↓
Display Manager
 │
 ↓
Desktop Environment
 │
 ├── Applications
 │
 └── Window Manager / Compositor
           │
           ↓
      X11 / Wayland
           │
           ↓
      Linux Kernel
           │
           ↓
        Hardware</div></div>
<p>این مدل ذهنی را به خاطر بسپار.</p>

<h2>آیا Server به GUI نیاز دارد؟</h2>
<p>معمولاً خیر. یک Linux Server می‌تواند کاملاً بدون GUI اجرا شود:</p>
<div class="code-container"><span class="code-label">Server</span><div class="code-block no-prompt">Administrator
 ↓
SSH
 ↓
Shell
 ↓
Commands
 ↓
Linux Server</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">systemctl status sshd</div></div>
<p>برای اجرای این دستور به GUI نیازی نداریم.</p>

<h3>چرا بسیاری از Serverها GUI ندارند؟</h3>
<p>چون GUI معمولاً:</p>
<ul>
    <li>منابع بیشتری مصرف می‌کند.</li>
    <li>Packageهای بیشتری نیاز دارد.</li>
    <li>برای بسیاری از وظایف Server ضروری نیست.</li>
</ul>
<p>بنابراین:</p>
<blockquote>Serverهای Production معمولاً تا حد امکان بدون GUI اجرا می‌شوند، مگر اینکه نیاز مشخصی وجود داشته باشد.</blockquote>
<p>اما GUI برای موارد زیر مفید است:</p>
<ul>
    <li>Desktop</li>
    <li>Workstation</li>
    <li>آموزش</li>
    <li>استفاده‌های تعاملی</li>
    <li>برخی ابزارهای مدیریتی</li>
</ul>

<h2>نصب GUI؛ قبل از شروع چه باید بدانیم؟</h2>
<p>نصب GUI به Distribution بستگی دارد. در این درس دو خانواده را می‌شناسیم:</p>
<div class="code-container"><span class="code-label">خانواده‌ها</span><div class="code-block no-prompt">AlmaLinux
   ↓
  DNF

Debian
   ↓
  APT</div></div>
<p>یعنی روش نصب Packageها در Distributionهای مختلف ممکن است متفاوت باشد.</p>

<h2>نصب GUI در AlmaLinux</h2>
<p>در AlmaLinux می‌توان از گروه‌های نرم‌افزاری برای نصب مجموعه‌ای از Packageها استفاده کرد. ابتدا گروه‌های موجود را بررسی می‌کنیم:</p>
<div class="code-container"><span class="code-label">گروه‌ها</span><div class="code-block">sudo dnf group list</div></div>
<p>برای نصب یک محیط Desktop، بسته به نسخه و Repositoryهای سیستم، می‌توان از گروه مناسب Desktop Environment استفاده کرد. نکته:</p>
<blockquote>نام دقیق گروه ممکن است بسته به نسخه و Repository متفاوت باشد.</blockquote>
<p>بنابراین قبل از نصب، گروه‌های موجود را بررسی می‌کنیم.</p>

<h2>نصب GUI کافی نیست</h2>
<p>این نکته بسیار مهم است. فرض کن Desktop Environment را نصب کرده‌ای. آیا سیستم حتماً بعد از Boot وارد GUI می‌شود؟</p>
<blockquote>خیر، لزوماً نه.</blockquote>
<p>اینجا مفهوم <strong>systemd Target</strong> مهم می‌شود.</p>

<h2>Targetهای مهم systemd</h2>
<p>دو Target مهم:</p>
<div class="code-container"><span class="code-label">Targetها</span><div class="code-block no-prompt">multi-user.target
graphical.target</div></div>

<h3>multi-user.target</h3>
<p>این Target معمولاً سیستم را در محیط متنی چندکاربره اجرا می‌کند:</p>
<div class="code-container"><span class="code-label">CLI</span><div class="code-block no-prompt">Boot
 ↓
systemd
 ↓
multi-user.target
 ↓
CLI</div></div>

<h3>graphical.target</h3>
<p>این Target برای اجرای محیط گرافیکی استفاده می‌شود:</p>
<div class="code-container"><span class="code-label">GUI</span><div class="code-block no-prompt">Boot
 ↓
systemd
 ↓
graphical.target
 ↓
GUI</div></div>

<h4>مقایسه</h4>
<div class="code-container"><span class="code-label">systemd</span><div class="code-block no-prompt">systemd
   │
   ├── multi-user.target
   │        ↓
   │       CLI
   │
   └── graphical.target
            ↓
           GUI</div></div>

<h2>بررسی Default Target</h2>
<p>برای بررسی Target پیش‌فرض:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">systemctl get-default</div></div>
<p>مثلاً خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">multi-user.target</div></div>
<p>یعنی سیستم به‌صورت پیش‌فرض در Boot به محیط متنی می‌رود.</p>

<h2>تنظیم GUI برای Bootهای بعدی</h2>
<p>اگر بخواهیم سیستم در Bootهای آینده وارد محیط گرافیکی شود:</p>
<div class="code-container"><span class="code-label">تنظیم GUI</span><div class="code-block">sudo systemctl set-default graphical.target</div></div>
<p>برای بازگشت به محیط متنی:</p>
<div class="code-container"><span class="code-label">تنظیم CLI</span><div class="code-block">sudo systemctl set-default multi-user.target</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">set-default</span><div class="code-block no-prompt">set-default
     ↓
تغییر Default Target برای Bootهای آینده</div></div>

<h2>تغییر Target فعلی بدون Reboot</h2>
<p>اگر بخواهیم همین الان Target فعلی را تغییر دهیم:</p>
<p>برای GUI:</p>
<div class="code-container"><span class="code-label">isolate GUI</span><div class="code-block">sudo systemctl isolate graphical.target</div></div>
<p>برای محیط متنی:</p>
<div class="code-container"><span class="code-label">isolate CLI</span><div class="code-block">sudo systemctl isolate multi-user.target</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">isolate</span><div class="code-block no-prompt">isolate
   ↓
تغییر Target فعلی</div></div>

<h2>تفاوت مهم <code>set-default</code> و <code>isolate</code></h2>
<p>این بخش را حتماً به خاطر بسپار:</p>
<div class="table-wrap">
<table>
<thead><tr><th>دستور</th><th>وظیفه</th></tr></thead>
<tbody>
<tr><td><code>set-default</code></td><td>تنظیم Target پیش‌فرض برای Bootهای آینده</td></tr>
<tr><td><code>isolate</code></td><td>تغییر Target فعلی سیستم</td></tr>
</tbody>
</table>
</div>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">set-default</span><div class="code-block no-prompt">set-default
     ↓
Boot بعدی</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">isolate</span><div class="code-block no-prompt">isolate
     ↓
همین الان</div></div>

<h2>نصب GNOME در Debian</h2>
<p>در Debian برای مدیریت Packageها از <strong>APT</strong> استفاده می‌کنیم. ابتدا:</p>
<div class="code-container"><span class="code-label">update</span><div class="code-block">sudo apt update</div></div>
<p>سپس برای نصب GNOME:</p>
<div class="code-container"><span class="code-label">نصب GNOME</span><div class="code-block">sudo apt install task-gnome-desktop</div></div>
<p>برای KDE Plasma نیز می‌توان از Task مربوطه استفاده کرد:</p>
<div class="code-container"><span class="code-label">نصب KDE</span><div class="code-block">sudo apt install task-kde-desktop</div></div>
<p>نکته:</p>
<blockquote>نام دقیق Package یا Task ممکن است بسته به نسخه Debian متفاوت باشد.</blockquote>

<h2>بررسی وضعیت GUI</h2>
<p>بعد از نصب، ابتدا بررسی کن Default Target چیست:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">systemctl get-default</div></div>
<p>اگر سیستم باید با GUI Boot شود، معمولاً انتظار داریم <code>graphical.target</code> را ببینیم.</p>

<h3>بررسی Display Manager</h3>
<p>اگر GNOME استفاده می‌شود، ممکن است Display Manager مورد استفاده GDM باشد:</p>
<div class="code-container"><span class="code-label">GDM</span><div class="code-block">systemctl status gdm</div></div>
<p>اگر KDE استفاده شود، ممکن است SDDM وجود داشته باشد:</p>
<div class="code-container"><span class="code-label">SDDM</span><div class="code-block">systemctl status sddm</div></div>

<h2>سناریوی کامل</h2>

<h3>AlmaLinux بدون GUI</h3>
<p>فرض کن سیستم در CLI Boot می‌شود. ابتدا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">systemctl get-default</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">multi-user.target</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">Boot</span><div class="code-block no-prompt">Boot
 ↓
systemd
 ↓
multi-user.target
 ↓
CLI</div></div>
<p>حالا Desktop Environment را نصب می‌کنیم. بعد از نصب بررسی می‌کنیم:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">systemctl get-default</div></div>
<p>اگر همچنان <code>multi-user.target</code> باشد، می‌توانیم Target پیش‌فرض را تغییر دهیم:</p>
<div class="code-container"><span class="code-label">تغییر</span><div class="code-block">sudo systemctl set-default graphical.target</div></div>
<p>حالا مدل Boot:</p>
<div class="code-container"><span class="code-label">Boot جدید</span><div class="code-block no-prompt">Boot
 ↓
systemd
 ↓
graphical.target
 ↓
Display Manager
 ↓
Login Screen
 ↓
Desktop Environment
 ↓
Desktop</div></div>
<p>اگر بخواهیم بدون Reboot Target فعلی را تغییر دهیم:</p>
<div class="code-container"><span class="code-label">isolate</span><div class="code-block">sudo systemctl isolate graphical.target</div></div>

<h2>تفاوت <code>start</code> و <code>set-default</code></h2>
<p>این دو دستور یک کار انجام نمی‌دهند. مثلاً:</p>
<div class="code-container"><span class="code-label">start</span><div class="code-block">systemctl start gdm</div></div>
<p>یعنی: Service مربوطه را همین الان Start کن. اما:</p>
<div class="code-container"><span class="code-label">set-default</span><div class="code-block">systemctl set-default graphical.target</div></div>
<p>یعنی: Target پیش‌فرض Boot را تغییر بده. پس:</p>
<div class="code-container"><span class="code-label">start</span><div class="code-block no-prompt">start
 ↓
Service فعلی</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">set-default</span><div class="code-block no-prompt">set-default
 ↓
Bootهای آینده</div></div>

<h2>اشتباهات رایج</h2>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۱</strong><br>GNOME همان Linux است.<br><strong>❌ خیر.</strong><br>GNOME یک <strong>Desktop Environment</strong> است.</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۲</strong><br>X11 همان GNOME است.<br><strong>❌ خیر.</strong>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">X11 → سیستم نمایش گرافیکی
GNOME → Desktop Environment</div></div>
</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۳</strong><br>نصب GUI یعنی سیستم حتماً با GUI Boot می‌شود.<br><strong>❌ لزوماً نه.</strong><br>ممکن است Default Target همچنان <code>multi-user.target</code> باشد.</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۴</strong><br><code>set-default</code> و <code>isolate</code> یک کار انجام می‌دهند.<br><strong>❌ خیر.</strong>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">set-default → Bootهای آینده
isolate → وضعیت فعلی</div></div>
</div></div>

<h2>نقشه ذهنی نهایی جلسه</h2>
<p>کل جلسه را در این مدل ببین:</p>
<div class="code-container"><span class="code-label">نقشه</span><div class="code-block no-prompt">Hardware
   ↓
Linux Kernel
   ↓
X11 / Wayland
   ↓
Desktop Environment
   ↓
Applications
   ↓
User</div></div>
<p>برای ورود کاربر:</p>
<div class="code-container"><span class="code-label">Display Manager</span><div class="code-block no-prompt">Display Manager
   ↓
Login
   ↓
Desktop Session</div></div>
<p>برای انتخاب حالت Boot:</p>
<div class="code-container"><span class="code-label">systemd</span><div class="code-block no-prompt">systemd
   │
   ├── multi-user.target
   │        ↓
   │       CLI
   │
   └── graphical.target
            ↓
           GUI</div></div>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه سریع</span><div class="code-block no-prompt">CLI → محیط متنی
GUI → محیط گرافیکی

GNOME / KDE Plasma → Desktop Environment
Window Manager → مدیریت Windowها

X11 → سیستم گرافیکی قدیمی‌تر
Wayland → معماری/Protocol گرافیکی جدیدتر

GDM / SDDM → Display Manager

multi-user.target → محیط متنی
graphical.target → محیط گرافیکی

systemctl get-default → بررسی Default Target
systemctl set-default graphical.target → GUI در Bootهای آینده
systemctl set-default multi-user.target → CLI در Bootهای آینده
systemctl isolate graphical.target → تغییر Target فعلی به GUI</div></div>

<h2>نکات امتحانی LPIC-1</h2>
<p>این موارد را دقیقاً تشخیص بده:</p>

<h3>GNOME چیست؟</h3>
<div class="code-container"><span class="code-label">پاسخ</span><div class="code-block no-prompt">Desktop Environment</div></div>

<h3>KDE Plasma چیست؟</h3>
<div class="code-container"><span class="code-label">پاسخ</span><div class="code-block no-prompt">Desktop Environment</div></div>

<h3>X11 چیست؟</h3>
<div class="code-container"><span class="code-label">پاسخ</span><div class="code-block no-prompt">سیستم نمایش گرافیکی</div></div>

<h3>Display Manager چه کاری انجام می‌دهد؟</h3>
<div class="code-container"><span class="code-label">پاسخ</span><div class="code-block no-prompt">Graphical Login + Start Desktop Session</div></div>

<h3><code>graphical.target</code> چیست؟</h3>
<div class="code-container"><span class="code-label">پاسخ</span><div class="code-block no-prompt">Target مربوط به محیط گرافیکی</div></div>

<h3><code>multi-user.target</code> چیست؟</h3>
<div class="code-container"><span class="code-label">پاسخ</span><div class="code-block no-prompt">Target چندکاربره بدون محیط گرافیکی</div></div>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام گزینه یک Desktop Environment است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) X11</button>
    <button onclick="selectOption(this)">B) Wayland</button>
    <button onclick="selectOption(this)">C) GNOME</button>
    <button onclick="selectOption(this)">D) systemd</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C — GNOME</strong><br>GNOME یک Desktop Environment است. X11 و Wayland در لایه سیستم گرافیکی قرار می‌گیرند و systemd سیستم init/service manager است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>وظیفه اصلی Display Manager چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) مدیریت Partition</button>
    <button onclick="selectOption(this)">B) مدیریت Login گرافیکی و شروع Desktop Session</button>
    <button onclick="selectOption(this)">C) مدیریت Packageها</button>
    <button onclick="selectOption(this)">D) مدیریت فایل‌های <code>/etc</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>نمونه‌ها: GDM، SDDM، LightDM</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>کدام Target معمولاً برای محیط گرافیکی استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>boot.target</code></button>
    <button onclick="selectOption(this)">B) <code>network.target</code></button>
    <button onclick="selectOption(this)">C) <code>graphical.target</code></button>
    <button onclick="selectOption(this)">D) <code>shell.target</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C — <code>graphical.target</code></strong><br><code>graphical.target</code> → GUI، <code>multi-user.target</code> → CLI</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>برای مشاهده Default Target فعلی کدام دستور صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>systemctl show-default</code></button>
    <button onclick="selectOption(this)">B) <code>systemctl get-default</code></button>
    <button onclick="selectOption(this)">C) <code>systemctl default</code></button>
    <button onclick="selectOption(this)">D) <code>systemctl target</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B — <code>systemctl get-default</code></strong></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>Administrator می‌خواهد سیستم در Bootهای آینده وارد GUI شود. کدام دستور مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>systemctl isolate graphical.target</code></button>
    <button onclick="selectOption(this)">B) <code>systemctl set-default graphical.target</code></button>
    <button onclick="selectOption(this)">C) <code>systemctl start graphical.target</code></button>
    <button onclick="selectOption(this)">D) <code>systemctl enable graphical.target.service</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B — <code>systemctl set-default graphical.target</code></strong><br>چون هدف سؤال <strong>Default Boot Target</strong> است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>تفاوت صحیح <code>set-default</code> و <code>isolate</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) هر دو دقیقاً یک کار انجام می‌دهند.</button>
    <button onclick="selectOption(this)">B) <code>set-default</code> وضعیت فعلی و <code>isolate</code> Boot بعدی را تغییر می‌دهد.</button>
    <button onclick="selectOption(this)">C) <code>set-default</code> Target پیش‌فرض را تغییر می‌دهد و <code>isolate</code> Target فعلی را.</button>
    <button onclick="selectOption(this)">D) هر دو فقط برای Serviceها هستند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>این یکی از نکات مهم systemd است: <code>set-default → آینده / Boot</code> و <code>isolate → همین الان</code></div>
</div>

<div class="box important"><i class="fas fa-flag-checkered"></i><div><strong>🎯 Recall نهایی</strong><br>
<p>اگر فقط این چند نکته را از جلسه به خاطر بسپاری:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">CLI → محیط متنی
GUI → محیط گرافیکی

GNOME / KDE Plasma → Desktop Environment
X11 / Wayland → سیستم نمایش گرافیکی
Display Manager → Login گرافیکی

systemd
   ↓
multi-user.target → CLI
graphical.target  → GUI

systemctl get-default
systemctl set-default graphical.target
systemctl isolate graphical.target</div></div>
<p>پس پایه اصلی جلسه اول فصل ششم را یاد گرفته‌ای.</p>
<p><strong>مسیر جلسه بعد:</strong> در جلسه بعد وارد موضوع <strong>GUI + Accessibility</strong> می‌شویم و بررسی می‌کنیم که محیط گرافیکی Linux چگونه برای کاربران مختلف قابل استفاده‌تر می‌شود.</p>
</div></div>
