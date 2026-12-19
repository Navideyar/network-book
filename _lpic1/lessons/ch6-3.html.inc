
<div class="section-header">
    <div class="section-badge">۶</div>
    <div>
        <h1>Remote Desktop + Local Access</h1>
        <div class="meta">محیط گرافیکی و دسترسی از راه دور · بخش ۳ از ۵</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>تفاوت Local Access و Remote Access را توضیح بدهی.</li>
    <li>مفهوم Virtual Terminal و TTY را در سطح پایه بشناسی.</li>
    <li>کاربرد SSH را بدانی.</li>
    <li>مفهوم X11 Forwarding را درک کنی.</li>
    <li>تفاوت X11 Forwarding و Remote Desktop را بدانی.</li>
    <li>VNC را به‌عنوان یک فناوری Remote Desktop بشناسی.</li>
    <li>بر اساس نیاز، روش مناسب دسترسی را انتخاب کنی.</li>
</ol>

<h2>معرفی جلسه</h2>
<p>در جلسه‌های قبل با محیط گرافیکی Linux و قابلیت‌های Accessibility آشنا شدیم. حالا یک سؤال مهم مطرح می‌شود:</p>
<blockquote>اگر سیستم Linux جلوی ما نباشد، چگونه به آن دسترسی پیدا کنیم؟</blockquote>
<p>برای پاسخ به این سؤال ابتدا باید دو مفهوم اصلی را بشناسیم:</p>
<div class="code-container"><span class="code-label">Access</span><div class="code-block no-prompt">Access
│
├── Local Access
│
└── Remote Access</div></div>
<p>سپس بررسی می‌کنیم که برای هر نوع نیاز، چه روشی مناسب است.</p>

<h2>Local Access و Remote Access</h2>
<p>برای دسترسی به یک سیستم Linux دو حالت کلی داریم:</p>
<div class="code-container"><span class="code-label">دسترسی</span><div class="code-block no-prompt">Access
│
├── Local Access
│
└── Remote Access</div></div>

<h3>Local Access</h3>
<p>یعنی کاربر مستقیماً با همان سیستم Linux کار می‌کند. مثلاً:</p>
<div class="code-container"><span class="code-label">Local</span><div class="code-block no-prompt">Keyboard + Monitor
        ↓
    Linux System</div></div>
<p>یا در یک ماشین مجازی:</p>
<div class="code-container"><span class="code-label">VM</span><div class="code-block no-prompt">Linux VM
    ↓
VM Console
    ↓
Login</div></div>
<p>در Local Access، برای دسترسی به خود سیستم نیازی به Network نداریم.</p>

<h3>Remote Access</h3>
<p>یعنی کاربر از طریق Network به سیستم دیگری متصل می‌شود.</p>
<div class="code-container"><span class="code-label">Remote</span><div class="code-block no-prompt">Administrator PC
       │
       │ Network
       ↓
 Linux Server</div></div>
<p>این روش در مدیریت Linux بسیار مهم است، زیرا Administrator معمولاً لازم نیست کنار Server حضور فیزیکی داشته باشد.</p>

<h2>Local Access در Linux</h2>
<p>وقتی مستقیماً کنار سیستم هستیم، می‌توانیم از دو محیط استفاده کنیم:</p>
<div class="code-container"><span class="code-label">Local Access</span><div class="code-block no-prompt">Local Access
│
├── Text Console
│
└── GUI</div></div>

<h2>Virtual Terminal و TTY ⭐⭐⭐</h2>
<p>Linux می‌تواند چند محیط متنی یا Console داشته باشد. به این محیط‌های متنی معمولاً <strong>Virtual Terminal</strong> گفته می‌شود. ممکن است با ترکیب‌هایی مانند:</p>
<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block no-prompt">Ctrl + Alt + F1
Ctrl + Alt + F2</div></div>
<p>بین Virtual Terminalها جابه‌جا شویم.</p>
<p>نکته مهم:</p>
<blockquote>شماره و رفتار دقیق Function Keyها ممکن است بسته به Distribution و Desktop متفاوت باشد.</blockquote>

<h3>TTY چیست؟</h3>
<p>در Linux اصطلاح <strong>TTY</strong> را زیاد می‌بینیم. در سطح پایه:</p>
<blockquote>TTY یک Terminal یا Console متنی برای تعامل با سیستم است.</blockquote>
<p>برای دیدن Terminal فعلی:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">tty</div></div>
<p>ممکن است خروجی مانند زیر باشد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/dev/tty2</div></div>
<p>یعنی Shell فعلی به یک Terminal مشخص متصل است.</p>

<h2>Local GUI Access</h2>
<p>اگر محیط گرافیکی نصب و فعال باشد، Local Access می‌تواند به این شکل باشد:</p>
<div class="code-container"><span class="code-label">GUI</span><div class="code-block no-prompt">Monitor
   ↓
Display Manager
   ↓
Login
   ↓
Desktop Environment
   ↓
Applications</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Monitor
   ↓
GDM
   ↓
GNOME
   ↓
Terminal</div></div>
<p>این همان ساختاری است که در جلسه اول با آن آشنا شدیم.</p>

<h2>Remote Access چیست؟</h2>
<p>حالا فرض کن Server در یک مکان دیگر قرار دارد:</p>
<div class="code-container"><span class="code-label">Remote</span><div class="code-block no-prompt">Your PC
   │
   │ Network
   ↓
Linux Server</div></div>
<p>ما از طریق Network به Server متصل می‌شویم. روش‌های اصلی Remote Access را می‌توان این‌گونه دسته‌بندی کرد:</p>
<div class="code-container"><span class="code-label">روش‌ها</span><div class="code-block no-prompt">Remote Access
│
├── Command Line
│     └── SSH
│
├── GUI Application
│     └── SSH + X11 Forwarding
│
└── Full Desktop
      └── Remote Desktop / VNC</div></div>
<p>این مهم‌ترین نقشه ذهنی جلسه است.</p>

<h2>SSH — مهم‌ترین روش Remote Access ⭐⭐⭐</h2>
<p>SSH مخفف <strong>Secure Shell</strong> است. SSH مهم‌ترین روش برای دسترسی متنی و مدیریت Linux از راه دور است. با SSH می‌توانیم:</p>
<ul>
    <li>Login کنیم.</li>
    <li>Command اجرا کنیم.</li>
    <li>سیستم را مدیریت کنیم.</li>
    <li>فایل منتقل کنیم.</li>
</ul>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Client
   │
   │ SSH
   ↓
Server
   ↓
Shell</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ssh user@192.168.1.100</div></div>
<p>یعنی: با کاربر <code>user</code> به سیستم دارای IP <code>192.168.1.100</code> متصل شو.</p>

<h2>چرا SSH مهم است؟</h2>
<p>SSH ارتباط Remote را به‌صورت امن برقرار می‌کند. به همین دلیل برای مدیریت Linux Server بسیار رایج است. مثلاً اگر فقط می‌خواهیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">systemctl status sshd</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">df -h</div></div>
<p>را اجرا کنیم، نیازی به Remote Desktop نداریم.</p>
<div class="code-container"><span class="code-label">Need</span><div class="code-block no-prompt">Need:
Run Commands
     ↓
    SSH</div></div>

<h2>SSH فقط برای Command Line نیست</h2>
<p>یک نکته مهم:</p>
<blockquote>SSH فقط برای اجرای Command نیست.</blockquote>
<p>در بعضی شرایط می‌توان از SSH برای اجرای برنامه‌های گرافیکی نیز استفاده کرد. این مفهوم را با <strong>X11 Forwarding</strong> می‌شناسیم.</p>

<h2>X11 Forwarding ⭐⭐⭐</h2>
<p>فرض کن یک برنامه گرافیکی روی Linux Server وجود دارد. می‌خواهیم:</p>
<ul>
    <li>برنامه روی Server اجرا شود.</li>
    <li>Window برنامه روی سیستم Client نمایش داده شود.</li>
</ul>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Linux Server
    │
    │ GUI Application
    ↓
X11 Forwarding
    │
    │ SSH
    ↓
Client
    ↓
Window</div></div>
<p>برای اتصال می‌توان از:</p>
<div class="code-container"><span class="code-label">اتصال</span><div class="code-block">ssh -X user@server</div></div>
<p>استفاده کرد. بعد از اتصال، در صورت وجود زیرساخت لازم، می‌توان یک برنامه X11 مانند:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">xclock</div></div>
<p>را اجرا کرد.</p>

<h2>تفاوت مهم X11 Forwarding و Remote Desktop ⭐⭐⭐</h2>
<p>این دو مفهوم را با هم اشتباه نگیر.</p>
<div class="code-container"><span class="code-label">X11 Forwarding</span><div class="code-block no-prompt">SSH + X11 Forwarding
        ↓
اجرای یک GUI Application</div></div>
<p>اما:</p>
<div class="code-container"><span class="code-label">Remote Desktop</span><div class="code-block no-prompt">Remote Desktop
        ↓
دسترسی به Desktop Session</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">X11 Forwarding → یک برنامه گرافیکی
Remote Desktop → کل محیط Desktop</div></div>

<h2>Remote Desktop چیست؟ ⭐⭐⭐</h2>
<p>در Remote Desktop، کاربر می‌تواند محیط گرافیکی سیستم مقصد را از راه دور مشاهده و کنترل کند.</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Local Computer
      │
      │ Network
      ↓
Remote Linux
      ↓
Desktop Session</div></div>
<p>مثلاً Administrator می‌تواند:</p>
<ul>
    <li>Windowها را ببیند.</li>
    <li>File Manager را باز کند.</li>
    <li>برنامه‌های GUI را اجرا کند.</li>
    <li>با Desktop سیستم مقصد کار کند.</li>
</ul>

<h2>VNC ⭐⭐⭐</h2>
<p>یکی از فناوری‌های معروف Remote Desktop <strong>VNC</strong> است. VNC مخفف <strong>Virtual Network Computing</strong> است. VNC برای مشاهده و کنترل Desktop از راه دور استفاده می‌شود.</p>

<h3>VNC Client و VNC Server</h3>
<p>در VNC دو بخش اصلی داریم:</p>

<h4>VNC Server</h4>
<p>روی سیستم مقصد قرار می‌گیرد:</p>
<div class="code-container"><span class="code-label">Server</span><div class="code-block no-prompt">Remote Linux
     ↓
VNC Server</div></div>

<h4>VNC Client</h4>
<p>روی سیستم کاربر یا Administrator قرار می‌گیرد:</p>
<div class="code-container"><span class="code-label">Client</span><div class="code-block no-prompt">Administrator PC
      ↓
VNC Client</div></div>
<p>مدل کامل:</p>
<div class="code-container"><span class="code-label">مدل کامل</span><div class="code-block no-prompt">VNC Client
     │
     │ Network
     ↓
VNC Server
     ↓
Remote Desktop</div></div>
<p>پس همیشه این ارتباط را به خاطر بسپار:</p>
<div class="code-container"><span class="code-label">Client → Server</span><div class="code-block no-prompt">Client
   ↓ connects to
Server</div></div>

<h2>SSH و Remote Desktop چه تفاوتی دارند؟ ⭐⭐⭐</h2>
<div class="table-wrap">
<table>
<thead><tr><th>SSH</th><th>Remote Desktop / VNC</th></tr></thead>
<tbody>
<tr><td>معمولاً Command Line</td><td>محیط گرافیکی</td></tr>
<tr><td>Shell Session</td><td>Desktop Session</td></tr>
<tr><td>سبک‌تر</td><td>معمولاً منابع بیشتری نیاز دارد</td></tr>
<tr><td>مناسب مدیریت Server</td><td>مناسب کنترل GUI</td></tr>
<tr><td>مثال: <code>ssh</code></td><td>مثال: VNC</td></tr>
</tbody>
</table>
</div>
<p>مدل ساده:</p>
<div class="code-container"><span class="code-label">Command</span><div class="code-block no-prompt">می‌خواهم Command اجرا کنم
        ↓
       SSH</div></div>
<p>اما:</p>
<div class="code-container"><span class="code-label">Desktop</span><div class="code-block no-prompt">می‌خواهم کل Desktop را کنترل کنم
        ↓
Remote Desktop / VNC</div></div>

<h2>چه زمانی از کدام روش استفاده کنیم؟</h2>
<p>بهترین روش این است که ابتدا نیاز خود را مشخص کنیم.</p>
<div class="table-wrap">
<table>
<thead><tr><th>نیاز</th><th>روش مناسب</th></tr></thead>
<tbody>
<tr><td>حضور مستقیم کنار سیستم</td><td>Local Access</td></tr>
<tr><td>اجرای Command روی Server</td><td>SSH</td></tr>
<tr><td>مدیریت Server</td><td>SSH</td></tr>
<tr><td>اجرای یک GUI Application</td><td>SSH + X11 Forwarding</td></tr>
<tr><td>کنترل کامل Desktop</td><td>Remote Desktop / VNC</td></tr>
</tbody>
</table>
</div>
<p>پس همیشه این سؤال را بپرس:</p>
<blockquote>می‌خواهم دقیقاً چه چیزی را کنترل کنم؟</blockquote>

<h2>سناریوی عملی</h2>
<p>فرض کن یک Linux Server داریم:</p>
<div class="code-container"><span class="code-label">Server</span><div class="code-block no-prompt">Server
IP: 192.168.1.50</div></div>
<p>و Administrator می‌خواهد از Laptop خود با آن کار کند.</p>

<h4>حالت اول: اجرای Command</h4>
<div class="code-container"><span class="code-label">SSH</span><div class="code-block">ssh admin@192.168.1.50</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Laptop
   │
   │ SSH
   ↓
Server
   ↓
Shell</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">systemctl status sshd</div></div>
<p>در این حالت:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">SSH کافی است.</div></div>

<h4>حالت دوم: اجرای یک برنامه گرافیکی</h4>
<p>Administrator می‌خواهد یک برنامه GUI روی Server اجرا کند.</p>
<div class="code-container"><span class="code-label">X11 Forwarding</span><div class="code-block">ssh -X admin@192.168.1.50</div></div>
<p>سپس:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">xclock</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Laptop
   ↑
GUI Window
   │
SSH + X11 Forwarding
   │
Server
   ↓
GUI Application</div></div>

<h4>حالت سوم: کنترل کامل Desktop</h4>
<p>Administrator می‌خواهد:</p>
<div class="code-container"><span class="code-label">Desktop</span><div class="code-block no-prompt">Desktop
├── Window
├── File Manager
├── Browser
└── GUI Applications</div></div>
<p>را کنترل کند. در این حالت:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Remote Desktop
      ↓
     VNC</div></div>
<p>می‌تواند مناسب باشد.</p>

<h2>نکته امنیتی مهم</h2>
<p>دسترسی از راه دور باید با توجه به Security مدیریت شود. مفاهیم مهم:</p>
<ul>
    <li>Authentication</li>
    <li>Firewall</li>
    <li>Encryption</li>
    <li>محدود کردن دسترسی</li>
</ul>
<p>نکته اصلی:</p>
<blockquote>وقتی به GUI نیاز نداریم، برای مدیریت معمول Linux Server، SSH معمولاً انتخاب مناسب‌تر و سبک‌تری است.</blockquote>

<h2>اشتباهات رایج</h2>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۱</strong><br>SSH یعنی Remote Desktop.<br><strong>❌ خیر.</strong>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">SSH → Remote Shell</div></div>
</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۲</strong><br><code>ssh -X</code> کل Desktop را منتقل می‌کند.<br><strong>❌ خیر.</strong>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">ssh -X → X11 Forwarding → اجرای GUI Application</div></div>
<p>نه لزوماً انتقال کامل Desktop.</p>
</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۳</strong><br>VNC همان SSH است.<br><strong>❌ خیر.</strong>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">SSH → Secure Shell
VNC → Remote Desktop</div></div>
</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۴</strong><br>برای مدیریت هر Linux Server باید GUI داشته باشیم.<br><strong>❌ خیر.</strong><br>بسیاری از Linux Serverها کاملاً از طریق <code>SSH → Command Line</code> مدیریت می‌شوند.</div></div>

<h2>جمع‌بندی مفهومی</h2>
<p>کل جلسه را با این مسیر به خاطر بسپار:</p>
<div class="code-container"><span class="code-label">نقشه</span><div class="code-block no-prompt">Access
│
├── Local
│     │
│     ├── Virtual Terminal / TTY
│     │
│     └── Local GUI
│
└── Remote
      │
      ├── Command
      │      ↓
      │     SSH
      │
      ├── GUI Application
      │      ↓
      │ SSH + X11 Forwarding
      │
      └── Full Desktop
             ↓
        Remote Desktop / VNC</div></div>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه سریع</span><div class="code-block no-prompt">Local Access → دسترسی مستقیم به سیستم
Remote Access → دسترسی از طریق Network

TTY → Terminal / Console متنی
SSH → Remote Shell
ssh user@host → اتصال SSH
ssh -X user@host → X11 Forwarding

X11 Forwarding → اجرای GUI Application
Remote Desktop → دسترسی به Desktop کامل
VNC → فناوری Remote Desktop
VNC Server → سیستم مقصد
VNC Client → سیستم کاربر</div></div>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>Administrator می‌خواهد از راه دور روی Server دستور اجرا کند. بهترین انتخاب چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) VNC</button>
    <button onclick="selectOption(this)">B) SSH</button>
    <button onclick="selectOption(this)">C) GNOME</button>
    <button onclick="selectOption(this)">D) Orca</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B — SSH</strong><br>SSH برای اجرای Command و مدیریت Server از راه دور مناسب‌ترین انتخاب است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>دستور زیر چه کاری انجام می‌دهد؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ssh -X user@server</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) نصب GUI</button>
    <button onclick="selectOption(this)">B) اتصال SSH همراه با X11 Forwarding</button>
    <button onclick="selectOption(this)">C) انتقال کامل Desktop</button>
    <button onclick="selectOption(this)">D) Reboot کردن Server</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>ssh -X</code> امکان X11 Forwarding را فعال می‌کند و اجازه می‌دهد برنامه‌های GUI روی Server اجرا شده و روی Client نمایش داده شوند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>Administrator می‌خواهد کل Desktop یک Linux Server را کنترل کند. کدام گزینه مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) SSH</button>
    <button onclick="selectOption(this)">B) <code>ls</code></button>
    <button onclick="selectOption(this)">C) VNC / Remote Desktop</button>
    <button onclick="selectOption(this)">D) <code>systemctl</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C — VNC / Remote Desktop</strong><br>برای کنترل کامل Desktop از راه دور، Remote Desktop یا VNC انتخاب مناسب‌تری است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>تفاوت X11 Forwarding و Remote Desktop چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) هیچ تفاوتی ندارند.</button>
    <button onclick="selectOption(this)">B) X11 Forwarding برای اجرای برنامه گرافیکی و Remote Desktop برای دسترسی به Desktop کامل است.</button>
    <button onclick="selectOption(this)">C) X11 Forwarding فقط برای Local Access است.</button>
    <button onclick="selectOption(this)">D) Remote Desktop فقط Command اجرا می‌کند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>X11 Forwarding فقط یک برنامه GUI خاص را به Client منتقل می‌کند، در حالی که Remote Desktop کل محیط Desktop را در اختیار کاربر قرار می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>VNC Server معمولاً کجا قرار دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) روی سیستم مقصد</button>
    <button onclick="selectOption(this)">B) فقط روی Client</button>
    <button onclick="selectOption(this)">C) روی Keyboard</button>
    <button onclick="selectOption(this)">D) داخل Shell</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A — روی سیستم مقصد</strong><br>VNC Server روی سیستمی که قرار است از راه دور کنترل شود (مقصد) اجرا می‌شود و VNC Client روی سیستم کاربر قرار می‌گیرد.</div>
</div>

<div class="box important"><i class="fas fa-flag-checkered"></i><div><strong>🎯 Recall نهایی</strong><br>
<p>فقط این سؤال را از خودت بپرس:</p>
<blockquote><strong>«می‌خواهم چه چیزی را کنترل کنم؟»</strong></blockquote>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">دسترسی مستقیم → Local Access
Command → SSH
یک GUI Application → SSH + X11 Forwarding
کل Desktop → Remote Desktop / VNC</div></div>
<p>اگر این چهار ارتباط را به خاطر بسپاری، مهم‌ترین مفاهیم جلسه را یاد گرفته‌ای.</p>
<p><strong>مسیر جلسه بعد:</strong> در جلسه بعد وارد موضوع <strong>Time Management + Printer Management</strong> می‌شویم و با دو موضوع مهم مدیریت سیستم آشنا خواهیم شد: مدیریت زمان در Linux و مدیریت Printer در Linux.</p>
</div></div>
