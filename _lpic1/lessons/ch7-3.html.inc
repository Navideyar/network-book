
<div class="section-header">
    <div class="section-badge">۷</div>
    <div>
        <h1>Mail Server &amp; Log Management</h1>
        <div class="meta">مدیریت کاربران، لاگ و سرور زمان · بخش ۳ از ۴</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مفهوم <strong>Mail Server</strong> و جایگاه آن در Linux را توضیح بدهی.</li>
    <li>تفاوت <strong>MTA</strong>، <strong>MDA</strong> و <strong>MUA</strong> را در حد LPIC-1 تشخیص بدهی.</li>
    <li>مفهوم <strong>Log</strong> و اهمیت آن برای مدیریت و Troubleshooting سیستم را درک کنی.</li>
    <li>محل و روش‌های اصلی بررسی Logها، به‌خصوص <code>journalctl</code> و فایل‌های <code>/var/log</code> را بشناسی.</li>
    <li>یک Mail Server ساده را نصب و وضعیت سرویس و Logهای آن را بررسی کنی.</li>
</ol>

<h2>معرفی جلسه</h2>
<p>در جلسه قبل یاد گرفتیم چگونه دسترسی Userها را مدیریت کنیم.</p>
<p>اما Administrator فقط User و Permission را مدیریت نمی‌کند؛ باید بتواند بفهمد:</p>
<blockquote>«در سیستم چه اتفاقی افتاده؟»</blockquote>
<p>اینجاست که <strong>Log Management</strong> اهمیت پیدا می‌کند.</p>
<p>از طرف دیگر، Linux می‌تواند نقش یک <strong>Mail Server</strong> را نیز ایفا کند؛ مثلاً برای ارسال Mailهای سیستمی، Notificationها یا سرویس‌های داخلی.</p>
<p>پس جلسه امروز دو موضوع دارد که در عمل به هم مرتبط‌اند:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Linux Server
    │
    ├──────────────┐
    ↓              ↓
Mail Service      Logging
    │              │
    ↓              ↓
Mail Flow       Events
                   │
                   ↓
             Troubleshooting</div></div>
<p>در بخش Mail، هدف ما یادگیری معماری و نصب یک MTA ساده در حد LPIC-1 است؛ نه ساخت یک Mail Server عمومی و پیچیده روی اینترنت.</p>

<h2>Mail Server چیست؟ ⭐⭐⭐</h2>
<p>Mail Server سیستمی است که وظیفه دریافت، ارسال یا انتقال Email را بر عهده دارد.</p>
<p>اما یک اشتباه رایج این است که تصور کنیم «Mail Server» فقط یک برنامه است.</p>
<p>در واقع Mail System از چند نقش تشکیل می‌شود.</p>
<div class="code-container"><span class="code-label">جریان Mail</span><div class="code-block no-prompt">Sender
  │
  ↓
MUA
  │
  ↓
MTA
  │
  ↓
MTA
  │
  ↓
MDA
  │
  ↓
Mailbox</div></div>
<p>سه اصطلاح مهم:</p>
<ul>
    <li><strong>MUA</strong> → Mail User Agent</li>
    <li><strong>MTA</strong> → Mail Transfer Agent</li>
    <li><strong>MDA</strong> → Mail Delivery Agent</li>
</ul>

<h2>MUA چیست؟</h2>
<p><strong>MUA</strong> برنامه‌ای است که User با آن Email را می‌خواند یا ایجاد می‌کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">User
 │
 ↓
MUA
 │
 └── Compose / Read Mail</div></div>
<p>در محیط Desktop، یک Mail Client می‌تواند نقش MUA را داشته باشد.</p>
<p>در Linux حتی ابزارهای Command-Line نیز می‌توانند برای کار با Mail استفاده شوند.</p>
<p>در سطح LPIC-1 لازم نیست وارد جزئیات Clientهای مختلف شویم؛ مهم است بدانی:</p>
<blockquote>MUA رابط User با سیستم Email است.</blockquote>

<h2>MTA چیست؟ ⭐⭐⭐</h2>
<p><strong>MTA — Mail Transfer Agent</strong></p>
<p>وظیفه اصلی MTA انتقال Mail بین سیستم‌های Mail است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Server A
   │
   │ SMTP
   ↓
Server B</div></div>
<p>MTA در این مسیر نقش انتقال‌دهنده را دارد.</p>
<p>نمونه‌های شناخته‌شده:</p>
<ul>
    <li>Postfix</li>
    <li>Sendmail</li>
    <li>Exim</li>
</ul>
<p>در Linux، <strong>Postfix</strong> یکی از انتخاب‌های رایج برای آموزش و پیاده‌سازی MTA است.</p>

<h2>MDA چیست؟</h2>
<p><strong>MDA — Mail Delivery Agent</strong></p>
<p>وظیفه MDA تحویل Mail به Mailbox مقصد است.</p>
<p>مدل ساده:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">MTA
 │
 ↓
MDA
 │
 ↓
Mailbox</div></div>
<p>پس تفاوت را این‌طور به خاطر بسپار:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">MUA → User با Mail کار می‌کند
MTA → Mail را انتقال می‌دهد
MDA → Mail را تحویل Mailbox می‌دهد</div></div>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>اگر سؤال بپرسد:<br>کدام Component وظیفه انتقال Mail بین Mail Serverها را دارد؟<br>پاسخ:<br><strong>MTA</strong></div></div>

<h2>SMTP چیست؟ ⭐⭐⭐</h2>
<p>برای انتقال Mail، پروتکل بسیار مهمی وجود دارد:</p>
<blockquote><strong>SMTP — Simple Mail Transfer Protocol</strong></blockquote>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Mail Client / Server
       │
       │ SMTP
       ↓
Mail Server</div></div>
<p>SMTP عمدتاً برای <strong>ارسال و انتقال Mail</strong> استفاده می‌شود.</p>
<p>در LPIC-1 باید SMTP را با پروتکل‌های دریافت Mail اشتباه نگیری.</p>

<h2>نصب Postfix</h2>
<p>برای مثال عملی، فرض کنیم روی یک سیستم مبتنی بر Debian هستیم.</p>
<p>نصب:</p>
<div class="code-container"><span class="code-label">نصب</span><div class="code-block">sudo apt update
sudo apt install postfix</div></div>
<p>در زمان نصب ممکن است Configuration اولیه از تو پرسیده شود.</p>
<p>برای یک Lab ساده، معمولاً می‌توان Mail Server را برای محیط محلی تنظیم کرد.</p>
<p>بعد وضعیت سرویس را بررسی کن:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">systemctl status postfix</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">systemctl is-active postfix</div></div>

<h2>در AlmaLinux چه کنیم؟</h2>
<p>روی خانواده RHEL/AlmaLinux، نصب Package با <code>dnf</code> انجام می‌شود:</p>
<div class="code-container"><span class="code-label">نصب</span><div class="code-block">sudo dnf install postfix</div></div>
<p>سپس:</p>
<div class="code-container"><span class="code-label">فعال‌سازی</span><div class="code-block">sudo systemctl enable --now postfix</div></div>
<p>و بررسی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">systemctl status postfix</div></div>
<p>پس تفاوت اصلی Package Managerها:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Debian/Ubuntu
    ↓
apt

AlmaLinux/RHEL
    ↓
dnf</div></div>
<p>اما مفهوم Service Management همان است:</p>
<div class="code-container"><span class="code-label">یکسان</span><div class="code-block no-prompt">systemctl</div></div>

<h2>آیا Mail Server باید حتماً روی Internet باشد؟</h2>
<p>❌ خیر.</p>
<p>برای Lab، می‌توانیم یک Mail Server محلی داشته باشیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">محلی</span><div class="code-block no-prompt">Linux Server
   │
   ├── Postfix
   │
   └── Local Mail</div></div>
<p>این برای یادگیری:</p>
<ul>
    <li>نصب</li>
    <li>Service</li>
    <li>Configuration</li>
    <li>Mail Queue</li>
    <li>Logs</li>
</ul>
<p>کاملاً مناسب است.</p>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته مهم</strong><br>راه‌اندازی یک Mail Server عمومی روی Internet موضوع بسیار بزرگ‌تری است و نیازمند DNS، SPF، DKIM، DMARC، TLS، Anti-Spam و موارد دیگر است.<br>این‌ها هدف این جلسه LPIC-1 نیستند.</div></div>

<h2>Mail Queue چیست؟ ⭐⭐</h2>
<p>گاهی Mail بلافاصله تحویل داده نمی‌شود.</p>
<p>MTA می‌تواند Mail را در یک <strong>Queue</strong> قرار دهد تا بعداً آن را پردازش یا ارسال کند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Application
    │
    ↓
   MTA
    │
    ↓
  Queue
    │
    ↓
 Delivery</div></div>
<p>در Postfix، دستور:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">mailq</div></div>
<p>برای مشاهده Mail Queue استفاده می‌شود.</p>
<p>ممکن است خروجی چیزی شبیه این باشد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Mail queue is empty</div></div>
<p>این یعنی در حال حاضر Mail منتظر پردازش نیست.</p>

<h2>چرا Logها مهم‌اند؟ ⭐⭐⭐</h2>
<p>حالا از Mail Server فاصله بگیریم و به بخش مهم‌تر جلسه برسیم.</p>
<p>فرض کن سرویس اجرا نمی‌شود:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">systemctl status postfix</div></div>
<p>Status اطلاعاتی می‌دهد، اما همیشه تمام جزئیات مشکل را نشان نمی‌دهد.</p>
<p>اینجاست که Log وارد می‌شود.</p>
<p>Log می‌تواند اطلاعاتی مثل این ثبت کند:</p>
<div class="code-container"><span class="code-label">اطلاعات</span><div class="code-block no-prompt">Time
User / Process
Event
Error
Service</div></div>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">System Event
     │
     ↓
   Log
     │
     ├── What?
     ├── When?
     ├── Which service?
     └── What error?
          │
          ↓
    Troubleshooting</div></div>

<h2>Log فقط برای خطا نیست</h2>
<p>این نکته مهم است.</p>
<p>Logها فقط Error نیستند.</p>
<p>ممکن است شامل موارد زیر باشند:</p>
<div class="code-container"><span class="code-label">انواع</span><div class="code-block no-prompt">INFO
WARNING
ERROR
Authentication event
Service event
Kernel event</div></div>
<p>پس:</p>
<blockquote>Log = تاریخچه‌ای از رویدادهای مهم سیستم</blockquote>
<p>نه فقط «لیست خطاها».</p>

<h2>Log در Linux کجا قرار دارد؟ ⭐⭐⭐</h2>
<p>یک محل بسیار مهم:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/var/log/</div></div>
<p>است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls /var/log/</div></div>
<p>ممکن است فایل‌ها و Directoryهایی مثل این ببینی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/var/log/
├── messages
├── secure
├── cron
├── maillog
└── ...</div></div>
<p>نام دقیق فایل‌ها بسته به Distribution و Configuration متفاوت است.</p>

<h2><code>/var/log/messages</code> و <code>/var/log/secure</code> ⭐⭐</h2>
<p>در خانواده RHEL/AlmaLinux، فایل‌هایی مثل:</p>
<div class="code-container"><span class="code-label">messages</span><div class="code-block no-prompt">/var/log/messages</div></div>
<p>برای بسیاری از پیام‌های عمومی سیستم استفاده می‌شوند.</p>
<p>و:</p>
<div class="code-container"><span class="code-label">secure</span><div class="code-block no-prompt">/var/log/secure</div></div>
<p>برای رویدادهای مرتبط با Authentication و Security بسیار مهم است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo tail /var/log/secure</div></div>
<p>می‌تواند آخرین خطوط مربوط به رویدادهای امنیتی را نشان دهد.</p>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong><br>در Debian/Ubuntu نام فایل‌ها متفاوت است و بسیاری از رویدادها در:<br><code>/var/log/auth.log</code><br>و فایل‌های دیگر قرار می‌گیرند.<br>پس <strong>نام فایل Log را کورکورانه بین Distributionها یکی فرض نکن.</strong></div></div>

<h2>Mail Log ⭐⭐⭐</h2>
<p>Mail Server نیز رویدادهای خود را Log می‌کند.</p>
<p>در سیستم‌های خانواده RHEL ممکن است:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/var/log/maillog</div></div>
<p>را ببینی.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">دنبال کردن</span><div class="code-block">sudo tail -f /var/log/maillog</div></div>
<p>گزینه <code>-f</code> باعث می‌شود فایل را به‌صورت زنده دنبال کنی.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Postfix
   │
   ├── Mail event
   ├── Delivery
   ├── Error
   └── Connection
          │
          ↓
      Mail Log</div></div>

<h2><code>tail</code> برای Troubleshooting ⭐⭐⭐</h2>
<p>یکی از ساده‌ترین ابزارهای بررسی Log:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">tail</div></div>
<p>است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">tail /var/log/messages</div></div>
<p>آخرین خطوط فایل را نشان می‌دهد.</p>
<p>برای تعداد مشخص:</p>
<div class="code-container"><span class="code-label">تعداد</span><div class="code-block">tail -n 20 /var/log/messages</div></div>
<p>یعنی ۲۰ خط آخر.</p>
<p>برای دنبال کردن زنده:</p>
<div class="code-container"><span class="code-label">دنبال کردن</span><div class="code-block">tail -f /var/log/messages</div></div>
<p>این دستور برای Troubleshooting بسیار کاربردی است.</p>

<h2>Log و <code>grep</code></h2>
<p>معمولاً نمی‌خواهی صدها یا هزاران خط Log را بخوانی.</p>
<p>می‌توانی با <code>grep</code> جست‌وجو کنی.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep -i error /var/log/messages</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep -i postfix /var/log/maillog</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Large Log
   │
   ↓
 grep keyword
   │
   ↓
Relevant Events</div></div>
<p>این ترکیب در کار واقعی بسیار مهم است:</p>
<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block no-prompt">tail
grep</div></div>

<h2><code>journalctl</code> — Log سیستم‌عامل مدرن ⭐⭐⭐</h2>
<p>در سیستم‌هایی که از <strong>systemd</strong> استفاده می‌کنند، یک ابزار بسیار مهم داریم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">journalctl</div></div>
<p>این ابزار برای مشاهده <strong>systemd journal</strong> است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">journalctl</div></div>
<p>لاگ Journal را نمایش می‌دهد.</p>
<p>اما خروجی می‌تواند بسیار زیاد باشد.</p>
<p>پس معمولاً با گزینه‌های مختلف آن را محدود می‌کنیم.</p>

<h2>Log یک Service با <code>journalctl</code> ⭐⭐⭐</h2>
<p>اگر می‌خواهی Log مربوط به Postfix را ببینی:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">journalctl -u postfix</div></div>
<p><code>-u</code> یعنی:</p>
<blockquote>فقط Unit مربوطه را بررسی کن.</blockquote>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">journalctl
    │
    └── -u postfix
           ↓
      Postfix Logs</div></div>
<p>این روش بسیار بهتر از جست‌وجوی کور در کل Journal است.</p>

<h2>Logهای Boot</h2>
<p>برای مشاهده Logهای Boot:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">journalctl -b</div></div>
<p>می‌توانی Journal مربوط به Boot فعلی را ببینی.</p>
<p>این دستور در Troubleshooting سیستم بسیار کاربردی است.</p>

<h2>Logهای جدیدتر</h2>
<p>برای مشاهده جدیدترین Eventها:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">journalctl -n</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">تعداد</span><div class="code-block">journalctl -n 20</div></div>
<p>آخرین ۲۰ Event را نشان می‌دهد.</p>
<p>مشابه مفهوم:</p>
<div class="code-container"><span class="code-label">مشابه</span><div class="code-block no-prompt">tail -n 20</div></div>
<p>اما برای systemd Journal.</p>

<h2>دنبال کردن Log به صورت زنده</h2>
<p>در Journal نیز می‌توان Log را دنبال کرد:</p>
<div class="code-container"><span class="code-label">دنبال کردن</span><div class="code-block">journalctl -f</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo journalctl -u postfix -f</div></div>
<p>یعنی:</p>
<blockquote>Logهای Postfix را به‌صورت زنده دنبال کن.</blockquote>
<p>این برای Debug کردن سرویس بسیار مفید است.</p>

<h2>سطح اهمیت Logها — Log Level ⭐⭐</h2>
<p>رویدادها می‌توانند Severityهای مختلفی داشته باشند.</p>
<p>به‌صورت ساده:</p>
<div class="code-container"><span class="code-label">سطوح</span><div class="code-block no-prompt">emerg
alert
crit
err
warning
notice
info
debug</div></div>
<p>از شدیدترین وضعیت‌ها به سمت اطلاعات Debug حرکت می‌کنیم.</p>
<p>در LPIC-1 مهم است مفهوم را بفهمی:</p>
<div class="code-container"><span class="code-label">مفهوم</span><div class="code-block no-prompt">Severity
   ↓
How serious is this event?</div></div>
<p>لازم نیست تمام جزئیات داخلی Logging Framework را حفظ کنی.</p>

<h2>Syslog چیست؟ ⭐⭐⭐</h2>
<p>یکی از مفاهیم مهم Linux Logging:</p>
<blockquote><strong>Syslog</strong></blockquote>
<p>است.</p>
<p>Syslog یک استاندارد/مکانیزم برای ثبت و انتقال پیام‌های Log است و در Linux سنتی، سرویس‌هایی مانند:</p>
<ul>
    <li><code>rsyslog</code></li>
    <li><code>syslog-ng</code></li>
</ul>
<p>می‌توانند در این حوزه نقش داشته باشند.</p>
<p>در سیستم‌های مدرن systemd نیز:</p>
<div class="code-container"><span class="code-label">سرویس</span><div class="code-block no-prompt">systemd-journald</div></div>
<p>نقش مهمی در جمع‌آوری Journal دارد.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Applications / Kernel / Services
          │
          ↓
     Logging System
       ┌───────┐
       │       │
       ↓       ↓
   journald   rsyslog
       │       │
       ↓       ↓
    Journal  Log Files</div></div>
<p>این دو را یکی فرض نکن:</p>
<blockquote><code>journald</code> و <code>rsyslog</code> دو جزء متفاوت‌اند، هرچند می‌توانند در یک سیستم کنار هم کار کنند.</blockquote>

<h2><code>logger</code> — ایجاد Log از Command Line ⭐⭐</h2>
<p>Linux ابزاری به نام:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">logger</div></div>
<p>دارد که می‌توان با آن یک پیام را وارد سیستم Logging کرد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">logger "LPIC test message"</div></div>
<p>بعد می‌توانی بسته به Configuration سیستم آن را در Journal یا مقصد Log مناسب پیدا کنی.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">journalctl -n 20</div></div>
<p>این ابزار برای تست Logging مفید است.</p>

<h2>Mail Server + Log</h2>
<p>حالا دو بخش جلسه را به هم وصل کنیم.</p>
<p>فرض کن Postfix نصب شده اما Mail ارسال نمی‌شود.</p>
<p>نباید فقط حدس بزنیم.</p>

<h3>مرحله اول</h3>
<p>وضعیت Service:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">systemctl status postfix</div></div>

<h3>مرحله دوم</h3>
<p>Log مربوط به Service:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">journalctl -u postfix</div></div>

<h3>مرحله سوم</h3>
<p>اگر سیستم از Mail Log فایل‌محور استفاده کند:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo tail -n 50 /var/log/maillog</div></div>

<h3>مرحله چهارم</h3>
<p>فیلتر کردن Error:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo grep -i error /var/log/maillog</div></div>
<p>مدل کامل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Problem
  │
  ↓
systemctl status
  │
  ↓
journalctl -u postfix
  │
  ↓
/var/log/maillog
  │
  ↓
grep / tail
  │
  ↓
Root Cause</div></div>
<p>این دقیقاً همان رویکردی است که یک Linux Administrator باید داشته باشد.</p>

<h2><code>logger</code> و Troubleshooting</h2>
<p>فرض کن می‌خواهی مطمئن شوی Logging سیستم درست کار می‌کند.</p>
<p>یک پیام تست ایجاد کن:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">logger "LPIC logging test"</div></div>
<p>سپس:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">journalctl -n 20</div></div>
<p>اگر پیام را مشاهده کردی، یک تست ساده از مسیر Logging انجام داده‌ای.</p>

<h2>تفاوت <code>tail -f</code> و <code>journalctl -f</code></h2>
<p>هر دو برای مشاهده زنده مفیدند:</p>
<div class="code-container"><span class="code-label">tail -f</span><div class="code-block">tail -f /var/log/maillog</div></div>
<p>روی یک <strong>فایل</strong> کار می‌کند.</p>
<p>در مقابل:</p>
<div class="code-container"><span class="code-label">journalctl -f</span><div class="code-block">journalctl -f</div></div>
<p>Journal را دنبال می‌کند.</p>
<p>و:</p>
<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block">journalctl -u postfix -f</div></div>
<p>فقط Eventهای Postfix را دنبال می‌کند.</p>

<h2>سناریوی ترکیبی</h2>

<h3>سناریو: Postfix اجرا نمی‌شود</h3>
<p>فرض کن روی AlmaLinux Postfix نصب کرده‌ای:</p>
<div class="code-container"><span class="code-label">نصب</span><div class="code-block">sudo dnf install postfix</div></div>
<p>اما وقتی بررسی می‌کنی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">systemctl status postfix</div></div>
<p>سرویس مشکل دارد.</p>

<h4>مرحله ۱ — وضعیت</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">systemctl status postfix</div></div>
<p>از اینجا یک دید اولیه می‌گیری.</p>

<h4>مرحله ۲ — Journal</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo journalctl -u postfix -n 50</div></div>
<p>آخرین ۵۰ Event مربوط به Postfix را بررسی می‌کنی.</p>

<h4>مرحله ۳ — Mail Log</h4>
<p>اگر Mail Log فایل‌محور فعال باشد:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo tail -n 50 /var/log/maillog</div></div>

<h4>مرحله ۴ — جستجوی Error</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo grep -i error /var/log/maillog</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo journalctl -u postfix | grep -i error</div></div>

<h4>مرحله ۵ — اصلاح و Verify</h4>
<p>بعد از اصلاح Configuration:</p>
<div class="code-container"><span class="code-label">راه‌اندازی مجدد</span><div class="code-block">sudo systemctl restart postfix</div></div>
<p>سپس:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">systemctl is-active postfix</div></div>
<p>و دوباره Log را بررسی می‌کنیم:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo journalctl -u postfix -n 30</div></div>

<h2>چرا <code>status</code> به‌تنهایی کافی نیست؟</h2>
<p>یک Administrator خوب این اشتباه را نمی‌کند:</p>
<div class="code-container"><span class="code-label">روش غلط</span><div class="code-block no-prompt">Service failed
   ↓
restart
   ↓
failed
   ↓
restart
   ↓
failed</div></div>
<p>این فقط تکرار مشکل است.</p>
<p>رویکرد درست:</p>
<div class="code-container"><span class="code-label">روش درست</span><div class="code-block no-prompt">Status
  ↓
Logs
  ↓
Error
  ↓
Cause
  ↓
Fix
  ↓
Verify</div></div>
<p>این الگو را در کل Linux Administration به خاطر بسپار.</p>

<h2>نکته مهم درباره Distributionها ⭐⭐⭐</h2>
<p>Logging در همه Linuxها دقیقاً یکسان نیست.</p>
<p>مثلاً ممکن است در AlmaLinux با:</p>
<div class="code-container"><span class="code-label">AlmaLinux</span><div class="code-block no-prompt">/var/log/maillog
/var/log/secure
/var/log/messages</div></div>
<p>زیاد مواجه شوی.</p>
<p>در Debian ممکن است:</p>
<div class="code-container"><span class="code-label">Debian</span><div class="code-block no-prompt">/var/log/auth.log</div></div>
<p>را ببینی.</p>
<p>از طرف دیگر systemd Journal می‌تواند از طریق:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">journalctl</div></div>
<p>در دسترس باشد.</p>
<p>بنابراین:</p>
<blockquote><strong>مفهوم Logging ثابت است، اما محل و روش ذخیره‌سازی می‌تواند بسته به Distribution و Configuration متفاوت باشد.</strong></blockquote>

<h2>نکات مهم جلسه</h2>
<ol>
    <li>Mail System معمولاً از نقش‌های <strong>MUA، MTA و MDA</strong> تشکیل می‌شود.</li>
    <li><strong>MTA</strong> مسئول انتقال Mail است.</li>
    <li><strong>SMTP</strong> پروتکل مهم انتقال Mail است.</li>
    <li>Postfix یک MTA رایج در Linux است.</li>
    <li><code>mailq</code> برای مشاهده Mail Queue در Postfix کاربرد دارد.</li>
    <li>Log تاریخچه رویدادهای مهم سیستم است و برای Troubleshooting حیاتی است.</li>
    <li><code>/var/log</code> محل مهم فایل‌های Log است.</li>
    <li><code>journalctl</code> ابزار اصلی مشاهده systemd Journal است.</li>
    <li><code>journalctl -u SERVICE</code> Log یک Service را نمایش می‌دهد.</li>
    <li><code>journalctl -f</code> و <code>tail -f</code> برای مشاهده زنده Log کاربرد دارند.</li>
    <li><code>grep</code> برای فیلتر کردن Log بسیار مفید است.</li>
    <li>Syslog و <code>rsyslog</code> را با <code>systemd-journald</code> یکی ندان.</li>
    <li>در Troubleshooting:</li>
</ol>
<div class="code-container"><span class="code-label">الگو</span><div class="code-block no-prompt">status → logs → cause → fix → verify</div></div>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>Mail Server را یک اداره پست تصور کن:</p>
<div class="code-container"><span class="code-label">تشبیه</span><div class="code-block no-prompt">MUA
↓
مشتری Mail را آماده می‌کند

MTA
↓
Mail را بین مراکز انتقال می‌دهد

MDA
↓
Mail را داخل Mailbox مقصد تحویل می‌دهد</div></div>
<p>اما حالا یک سؤال مهم‌تر:</p>
<blockquote>اگر این اداره پست درست کار نکند، از کجا بفهمیم مشکل کجاست؟</blockquote>
<p>از <strong>Log</strong>.</p>
<p>Linux اتفاقات مهم را ثبت می‌کند:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Event
  ↓
Logging
  ↓
Journal / Log File
  ↓
Administrator
  ↓
Troubleshooting</div></div>
<p>به همین دلیل <code>journalctl</code>، <code>/var/log</code>، <code>tail</code> و <code>grep</code> فقط چند دستور پراکنده نیستند؛ ابزارهای مختلف برای پاسخ به یک سؤال مشترک‌اند:</p>
<blockquote><strong>«چه اتفاقی افتاده و چرا؟»</strong></blockquote>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">sudo apt install postfix              # Debian/Ubuntu
sudo dnf install postfix              # Alma/RHEL
systemctl status postfix              # وضعیت سرویس
mailq                                 # Mail Queue
ls /var/log/                          # فایل‌های Log
tail -f /var/log/maillog              # دنبال کردن Mail Log
journalctl                            # مشاهده Journal
journalctl -u postfix                 # Log یک Service
journalctl -u postfix -f              # دنبال کردن زنده
logger "test message"                 # ایجاد Log تست</div></div>

<h2>تست پایانی — ۷ سؤال LPIC-1</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام Component وظیفه اصلی انتقال Mail بین Mail Serverها را بر عهده دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) MUA</button>
    <button onclick="selectOption(this)">B) MTA</button>
    <button onclick="selectOption(this)">C) MDA</button>
    <button onclick="selectOption(this)">D) Shell</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>MTA یا Mail Transfer Agent مسئول انتقال Mail است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>کدام پروتکل برای انتقال Mail استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) SSH</button>
    <button onclick="selectOption(this)">B) DNS</button>
    <button onclick="selectOption(this)">C) SMTP</button>
    <button onclick="selectOption(this)">D) NTP</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>SMTP پروتکل مهم انتقال Mail است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>کدام دستور برای مشاهده Queue مربوط به Postfix مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>mailq</code></button>
    <button onclick="selectOption(this)">B) <code>mail-log</code></button>
    <button onclick="selectOption(this)">C) <code>postfix-log</code></button>
    <button onclick="selectOption(this)">D) <code>queuectl</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A ✅</strong><br><code>mailq</code> Queue مربوط به Mail را نمایش می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام دستور Log مربوط به Unit به نام <code>postfix</code> را در systemd Journal نمایش می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>journalctl -u postfix</code></button>
    <button onclick="selectOption(this)">B) <code>journalctl -p postfix</code></button>
    <button onclick="selectOption(this)">C) <code>tail -u postfix</code></button>
    <button onclick="selectOption(this)">D) <code>systemctl log postfix</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A ✅</strong><br>گزینه <code>-u</code> برای محدود کردن Journal به یک Unit استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵ — سناریویی</p>
<p>Postfix اجرا می‌شود اما ارسال Mail با خطا مواجه شده است. Administrator می‌خواهد Eventهای مربوط به Postfix را به‌صورت زنده مشاهده کند. کدام دستور مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>journalctl -u postfix -f</code></button>
    <button onclick="selectOption(this)">B) <code>passwd postfix</code></button>
    <button onclick="selectOption(this)">C) <code>useradd postfix</code></button>
    <button onclick="selectOption(this)">D) <code>df postfix</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A ✅</strong><br><code>-u postfix</code> لاگ را به سرویس محدود می‌کند و <code>-f</code> آن را به‌صورت زنده دنبال می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — Troubleshooting</p>
<p>روی AlmaLinux دستور زیر نشان می‌دهد Postfix Failed شده است:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">systemctl status postfix</div></div>
<p>بهترین قدم بعدی برای پیدا کردن علت چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) چند بار <code>systemctl restart postfix</code> اجرا کنیم.</button>
    <button onclick="selectOption(this)">B) UID کاربر root را تغییر دهیم.</button>
    <button onclick="selectOption(this)">C) Logهای Postfix را با <code>journalctl -u postfix</code> بررسی کنیم.</button>
    <button onclick="selectOption(this)">D) <code>/etc/passwd</code> را حذف کنیم.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br><code>status</code> وضعیت کلی را نشان می‌دهد؛ برای فهمیدن علت Failure باید Log را بررسی کنیم.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — Troubleshooting</p>
<p>Administrator می‌خواهد آخرین خطوط یک Mail Log فایل‌محور را ببیند و سپس آن را به‌صورت زنده دنبال کند. کدام گزینه درست است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>tail -n 50 /var/log/maillog</code><br><code>tail -f /var/log/maillog</code></button>
    <button onclick="selectOption(this)">B) <code>journalctl -m /var/log/maillog</code></button>
    <button onclick="selectOption(this)">C) <code>passwd -f /var/log/maillog</code></button>
    <button onclick="selectOption(this)">D) <code>cat -r /var/log/maillog</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A ✅</strong><br><code>tail -n 50</code> آخرین ۵۰ خط را نشان می‌دهد و <code>tail -f</code> فایل را به‌صورت زنده دنبال می‌کند.</div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">MUA → User / Mail Client
MTA → Transfer Mail
MDA → Deliver to Mailbox
SMTP → Mail Transfer

/var/log → Log files
journalctl → systemd Journal
journalctl -u SERVICE → Service logs
journalctl -f → Follow Journal
tail -f FILE → Follow log file
grep → Search/filter logs
mailq → Postfix Mail Queue</div></div>
    <p><strong>الگوی طلایی Troubleshooting:</strong></p>
    <div class="code-container"><span class="code-label">الگو</span><div class="code-block no-prompt">Service Problem
      ↓
systemctl status
      ↓
journalctl / /var/log
      ↓
grep / tail
      ↓
Find Cause
      ↓
Fix
      ↓
Verify</div></div>
    <p><strong>جلسه بعد:</strong> Time Management؛ یعنی وقتی Logها زمان اشتباه ثبت می‌شوند، چگونه Timezone و Synchronization را مدیریت کنیم.</p>
</div>
