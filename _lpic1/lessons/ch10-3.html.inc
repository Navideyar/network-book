
<div class="section-header">
    <div class="section-badge">۱۰</div>
    <div>
        <h1>SSH Security</h1>
        <div class="meta">امنیت و ارتباطات امن · بخش ۳ از ۴</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>معماری و مفهوم امنیتی <strong>SSH</strong> را توضیح بدهی.</li>
    <li>فایل‌ها و تنظیمات اصلی SSH Server را بشناسی.</li>
    <li>تفاوت <strong>Password Authentication</strong> و <strong>Public Key Authentication</strong> را بفهمی.</li>
    <li>تنظیمات مهم SSH برای Hardening را شناسایی و تغییر دهی.</li>
    <li>بعد از تغییر تنظیمات SSH، سرویس را به‌درستی بررسی و Reload/Restart کنی.</li>
</ol>

<h2>معرفی جلسه</h2>
<p>در جلسه قبل با <code>sudo</code> و <code>nmap</code> دیدیم که امنیت فقط داخل سیستم نیست؛ سرویس‌های شبکه هم بخشی از سطح حمله هستند.</p>
<p>یکی از مهم‌ترین سرویس‌ها در Linux:</p>
<div class="code-container"><span class="code-label">سرویس</span><div class="code-block no-prompt">SSH</div></div>
<p>است.</p>
<p>SSH به ما اجازه می‌دهد از راه دور به سیستم Linux متصل شویم:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Client
   │
   │ SSH
   ↓
Linux Server
   │
   └── Authentication
          ↓
       Access</div></div>
<p>اما یک SSH Server که بدون تنظیمات مناسب روی شبکه باز باشد، می‌تواند هدف حمله قرار بگیرد.</p>
<p>بنابراین سؤال اصلی این جلسه:</p>
<blockquote><strong>چطور SSH را طوری تنظیم کنیم که Remote Access امن‌تر شود؟</strong></blockquote>

<h2>SSH چیست؟ ⭐⭐⭐</h2>
<p><strong>SSH = Secure Shell</strong></p>
<p>پروتکلی برای دسترسی امن به سیستم‌های Remote است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ssh amir@192.168.1.10</div></div>
<p>یعنی:</p>
<blockquote>با User <code>amir</code> به Host مشخص‌شده متصل شو.</blockquote>
<p>SSH علاوه بر Remote Shell برای کارهایی مثل انتقال امن فایل نیز استفاده می‌شود، اما تمرکز ما در این جلسه روی <strong>Remote Login و Security</strong> است.</p>

<h2>چرا SSH امن است؟</h2>
<p>SSH ارتباط را رمزنگاری می‌کند.</p>
<p>به‌صورت مفهومی:</p>
<div class="code-container"><span class="code-label">ارتباط امن</span><div class="code-block no-prompt">SSH Client
    │
    │ Encrypted Connection
    ↓
SSH Server</div></div>
<p>بنابراین برخلاف روش‌های قدیمی و ناامن Remote Login، اطلاعات ارتباط SSH به شکل Plain Text روی شبکه منتقل نمی‌شوند.</p>
<p>اما یک نکته مهم:</p>
<blockquote><strong>Encrypted بودن SSH به این معنی نیست که تنظیمات SSH Server خودبه‌خود امن هستند.</strong></blockquote>
<p>ممکن است SSH رمزنگاری داشته باشد، ولی:</p>
<div class="code-container"><span class="code-label">ریسک‌ها</span><div class="code-block no-prompt">Root Login
Password Authentication
Weak Password
Unnecessary Users</div></div>
<p>ریسک ایجاد کنند.</p>
<p>اینجاست که <strong>SSH Hardening</strong> مطرح می‌شود.</p>

<h2>SSH Client و SSH Server ⭐⭐⭐</h2>
<p>دو طرف ارتباط را از هم جدا کن:</p>
<div class="code-container"><span class="code-label">دو طرف</span><div class="code-block no-prompt">SSH Client
     │
     │ connection
     ↓
SSH Server</div></div>
<p>در Linux معمولاً:</p>

<h3>Client</h3>
<div class="code-container"><span class="code-label">کلاینت</span><div class="code-block">ssh user@host</div></div>

<h3>Server</h3>
<p>سرویسی که اتصال SSH را دریافت می‌کند.</p>
<p>معمولاً:</p>
<div class="code-container"><span class="code-label">سرور</span><div class="code-block no-prompt">sshd</div></div>
<p>نام Daemon مربوط به SSH Server است.</p>

<h2>فایل Configuration اصلی SSH Server ⭐⭐⭐</h2>
<p>فایل مهم SSH Server:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/etc/ssh/sshd_config</div></div>
<p>است.</p>
<p>این فایل تنظیمات <code>sshd</code> را کنترل می‌کند.</p>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">/etc/ssh/sshd_config
          │
          ↓
        sshd
          │
          ↓
Remote SSH Access</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">ssh

sshd</div></div>
<p>را با هم اشتباه نکن.</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">ssh  → Client
sshd → Server Daemon</div></div>

<h2>Port پیش‌فرض SSH ⭐⭐⭐</h2>
<p>SSH به‌صورت پیش‌فرض از:</p>
<div class="code-container"><span class="code-label">پورت</span><div class="code-block no-prompt">TCP 22</div></div>
<p>استفاده می‌کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ssh amir@192.168.1.10</div></div>
<p>در حالت معمول Client به Port <code>22</code> متصل می‌شود.</p>
<p>می‌توان Port را در:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/etc/ssh/sshd_config</div></div>
<p>با Directive زیر تغییر داد:</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block no-prompt">Port 2222</div></div>
<p>سپس باید Configuration جدید اعمال شود.</p>

<h2>تغییر Port آیا امنیت را حل می‌کند؟</h2>
<p>این یک نکته مهم است.</p>
<p>تغییر:</p>
<div class="code-container"><span class="code-label">تغییر</span><div class="code-block no-prompt">22 → 2222</div></div>
<p>ممکن است تعداد برخی Scanهای ساده و خودکار را کاهش دهد، اما:</p>
<blockquote><strong>Security Control اصلی محسوب نمی‌شود.</strong></blockquote>
<p>اگر مهاجم Port جدید را پیدا کند، دوباره سرویس SSH در دسترس است.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Change Port
    ↓
Minor Noise Reduction

نه:

    ↓
Complete Security</div></div>
<p>برای Hardening باید سراغ Authentication و Access Control هم برویم.</p>

<h2>جلوگیری از Root Login ⭐⭐⭐</h2>
<p>یکی از تنظیمات مهم SSH:</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block no-prompt">PermitRootLogin</div></div>
<p>است.</p>
<p>برای جلوگیری از Login مستقیم <code>root</code> از طریق SSH می‌توان تنظیم کرد:</p>
<div class="code-container"><span class="code-label">غیرفعال</span><div class="code-block no-prompt">PermitRootLogin no</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Remote SSH
    │
    ↓
root login?
    │
    └── no → Denied</div></div>
<p>چرا مهم است؟</p>
<p>چون اگر مهاجم بتواند مستقیماً Root Login انجام دهد، یک هدف بسیار حساس را مستقیماً در اختیار دارد.</p>
<p>روش امن‌تر معمولاً:</p>
<div class="code-container"><span class="code-label">روش امن</span><div class="code-block no-prompt">Remote Login
     ↓
Regular User
     ↓
sudo
     ↓
Administrative Action</div></div>
<p>است.</p>
<p>این دقیقاً به <strong>Least Privilege</strong> جلسه قبل وصل می‌شود.</p>

<h2>Password Authentication ⭐⭐⭐</h2>
<p>یکی از روش‌های رایج Authentication:</p>
<div class="code-container"><span class="code-label">روش</span><div class="code-block no-prompt">Username + Password</div></div>
<p>است.</p>
<p>در SSH می‌توان تنظیم مربوط به آن را کنترل کرد:</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block no-prompt">PasswordAuthentication</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">غیرفعال</span><div class="code-block no-prompt">PasswordAuthentication no</div></div>
<p>یعنی:</p>
<blockquote>Password Authentication برای SSH غیرفعال شود.</blockquote>
<p>اما قبل از این کار باید مطمئن شویم روش دیگری برای Login، مانند <strong>Public Key Authentication</strong>، به‌درستی کار می‌کند.</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ نکته بسیار مهم</strong><br>اگر Password را خاموش کنی و Key Authentication درست تنظیم نشده باشد، ممکن است خودت را از Server بیرون بیندازی.</div></div>

<h2>Public Key Authentication ⭐⭐⭐</h2>
<p>یکی از مهم‌ترین روش‌های امن Authentication در SSH استفاده از <strong>Public/Private Key Pair</strong> است.</p>
<p>دو کلید داریم:</p>
<div class="code-container"><span class="code-label">دو کلید</span><div class="code-block no-prompt">Private Key 🔐
     +
Public Key 🔓</div></div>
<p>Private Key باید نزد Client باقی بماند.</p>
<p>Public Key روی Server قرار می‌گیرد.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Client                         Server
  │                              │
  │ Private Key                 │ Public Key
  │                              │
  └──────── SSH Authentication ──┘</div></div>
<p>اصل بسیار مهم:</p>
<blockquote><strong>Private Key را روی Server قرار نمی‌دهیم.</strong></blockquote>

<h2>چرا Key Authentication بهتر است؟</h2>
<p>در محیط‌های مدیریتی، استفاده از Key می‌تواند نسبت به Password Authentication امنیت و کنترل بهتری فراهم کند، مخصوصاً وقتی:</p>
<ul>
    <li>Private Key به‌خوبی محافظت شود.</li>
    <li>برای آن Passphrase تعیین شود.</li>
    <li>Password Login در صورت نیاز غیرفعال شود.</li>
</ul>
<p>جریان:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Client
 ↓
Private Key
 ↓
Authentication
 ↓
Server verifies
 ↓
Login</div></div>

<h2>ساخت Key Pair با <code>ssh-keygen</code> ⭐⭐⭐</h2>
<p>برای ایجاد Key Pair:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ssh-keygen</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Generating public/private ed25519 key pair.</div></div>
<p>در نسخه‌های جدید OpenSSH، استفاده از الگوریتم‌های مدرن مانند <code>ed25519</code> رایج است.</p>
<p>می‌توان صریحاً نوشت:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ssh-keygen -t ed25519</div></div>
<p>در نتیجه معمولاً دو فایل ایجاد می‌شود:</p>
<div class="code-container"><span class="code-label">فایل‌ها</span><div class="code-block no-prompt">~/.ssh/id_ed25519
~/.ssh/id_ed25519.pub</div></div>

<h2>تفاوت دو فایل Key ⭐⭐⭐</h2>
<div class="code-container"><span class="code-label">Private</span><div class="code-block no-prompt">id_ed25519
    ↓
Private Key 🔐</div></div>
<div class="code-container"><span class="code-label">Public</span><div class="code-block no-prompt">id_ed25519.pub
    ↓
Public Key</div></div>

<h3>Private Key</h3>
<p>باید محرمانه باقی بماند.</p>

<h3>Public Key</h3>
<p>می‌تواند روی Server قرار بگیرد.</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه بسیار مهم</strong><br>فایل <code>.pub</code> را با Private Key اشتباه نکن.</div></div>

<h2>انتقال Public Key به Server</h2>
<p>ابزار رایج:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ssh-copy-id user@server</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ssh-copy-id amir@192.168.1.10</div></div>
<p>این کار Public Key را در حساب کاربر روی Server قرار می‌دهد.</p>
<p>معمولاً در:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">~/.ssh/authorized_keys</div></div>
<p>قرار می‌گیرد.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Client
 │
 ├── Private Key
 │
 └── Public Key ─────→ Server
                         │
                         ↓
                  ~/.ssh/authorized_keys</div></div>

<h2><code>authorized_keys</code> ⭐⭐⭐</h2>
<p>روی Server، کلیدهای Public مجاز یک User معمولاً در:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">~/.ssh/authorized_keys</div></div>
<p>قرار می‌گیرند.</p>
<p>یعنی:</p>
<blockquote>این Public Keyها اجازه Authentication برای این User را دارند.</blockquote>
<p>پس ارتباط مهم:</p>
<div class="code-container"><span class="code-label">ارتباط</span><div class="code-block no-prompt">Client Private Key
       ↕
Server authorized_keys
       ↓
Public Key Authentication</div></div>

<h2>Permissionهای <code>.ssh</code> ⭐⭐</h2>
<p>SSH نسبت به Permissionهای فایل‌های مربوط به Authentication حساس است.</p>
<p>برای Directory:</p>
<div class="code-container"><span class="code-label">دایرکتوری</span><div class="code-block no-prompt">~/.ssh</div></div>
<p>و فایل:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">~/.ssh/authorized_keys</div></div>
<p>باید Permissionهای مناسبی داشته باشند.</p>
<p>یک حالت رایج:</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block">chmod 700 ~/.ssh
chmod 600 ~/.ssh/authorized_keys</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">.ssh             → 700
authorized_keys  → 600</div></div>
<p>مفهوم مهم‌تر از حفظ اعداد:</p>
<blockquote>اطلاعات Authentication نباید برای کاربران غیرمجاز قابل نوشتن باشند.</blockquote>

<h2>بررسی Configuration قبل از Restart</h2>
<p>یکی از اشتباهات خطرناک:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block no-prompt">Edit sshd_config
      ↓
Restart SSH
      ↓
Oops! Configuration broken
      ↓
Remote access lost</div></div>
<p>پس قبل از اعمال Configuration باید Syntax را بررسی کنیم.</p>
<p>برای OpenSSH می‌توان از:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sshd -t</div></div>
<p>استفاده کرد.</p>
<p>اگر خطایی وجود نداشته باشد، معمولاً خروجی‌ای نمی‌دهد.</p>
<p>مدل صحیح:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Edit
 ↓
sshd -t
 ↓
No error?
 ├── No → Apply
 └── Yes → Fix</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br><code>sshd -t</code> را به‌عنوان:<br><strong>Test configuration validity</strong><br>به خاطر بسپار.</div></div>

<h2>اعمال Configuration جدید</h2>
<p>بعد از تغییر:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/etc/ssh/sshd_config</div></div>
<p>باید Configuration جدید توسط <code>sshd</code> خوانده شود.</p>
<p>در سیستم‌های systemd معمولاً می‌توان:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo systemctl reload sshd</div></div>
<p>را استفاده کرد.</p>
<p>در برخی توزیع‌ها نام Unit ممکن است متفاوت باشد، مثلاً:</p>
<div class="code-container"><span class="code-label">نام</span><div class="code-block no-prompt">ssh.service</div></div>
<p>بنابراین اگر نام سرویس را نمی‌دانی، ابتدا وضعیت Service را بررسی کن.</p>

<h2>چرا <code>reload</code> مفید است؟</h2>
<p>تفاوت مفهومی:</p>
<div class="code-container"><span class="code-label">reload</span><div class="code-block no-prompt">reload</div></div>
<p>یعنی:</p>
<blockquote>Configuration جدید را دوباره بخوان.</blockquote>
<p>در حالی که:</p>
<div class="code-container"><span class="code-label">restart</span><div class="code-block no-prompt">restart</div></div>
<p>یعنی:</p>
<blockquote>Service را متوقف و دوباره اجرا کن.</blockquote>
<p>برای تغییر Configuration سرویس‌هایی مثل SSH، <code>reload</code> در صورت پشتیبانی مناسب است چون می‌تواند اختلال کمتری ایجاد کند.</p>

<h2>بررسی وضعیت SSH</h2>
<p>بعد از تغییر:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo systemctl status sshd</div></div>
<p>و در صورت نیاز:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo ss -tlnp</div></div>
<p>می‌توان بررسی کرد که SSH روی چه Portی در حال Listen است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">LISTEN ... 0.0.0.0:22</div></div>
<p>یا اگر Port را تغییر داده‌ای:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">LISTEN ... 0.0.0.0:2222</div></div>

<h2><code>ss</code> و SSH</h2>
<p>در اینجا <code>ss</code> را فقط به اندازه نیاز می‌شناسیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ss -tlnp</div></div>
<p>به‌صورت مفهومی:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">-t → TCP
-l → Listening
-n → Numeric
-p → Process</div></div>
<p>پس:</p>
<blockquote>چه TCP Portهایی در حال Listen هستند و چه Processی آن‌ها را باز کرده؟</blockquote>
<p>این ابزار در Troubleshooting SSH بسیار کاربردی است.</p>

<h2>محدود کردن Authentication ⭐⭐</h2>
<p>یکی از اصول Hardening:</p>
<blockquote>هر روش Authentication غیرضروری را غیرفعال کن.</blockquote>
<p>مثلاً اگر تصمیم گرفته‌ای فقط Key Authentication داشته باشی:</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block no-prompt">Public Key
    ↓
Allowed

Password
    ↓
Disabled</div></div>
<p>اما این تغییر باید <strong>بعد از تست موفق Key Login</strong> انجام شود.</p>

<h2>یک ترتیب امن برای Hardening ⭐⭐⭐</h2>
<p>فرض کن SSH Server را تازه تنظیم کرده‌ای.</p>
<p>ترتیب منطقی:</p>
<div class="code-container"><span class="code-label">ترتیب</span><div class="code-block no-prompt">1. Create regular user
          ↓
2. Configure sudo
          ↓
3. Create SSH key
          ↓
4. Test key login
          ↓
5. Disable root SSH login
          ↓
6. Optionally disable password authentication
          ↓
7. Test configuration: sshd -t
          ↓
8. Reload SSH
          ↓
9. Test new SSH session
          ↓
10. Scan / verify exposed ports</div></div>
<p>این ترتیب مهم است چون نمی‌خواهیم:</p>
<blockquote>ابتدا روش فعلی Login را غیرفعال کنیم و بعد تازه دنبال روش جایگزین بگردیم.</blockquote>

<h2><code>ssh_config</code> در مقابل <code>sshd_config</code> ⭐⭐⭐</h2>
<p>یکی از سؤال‌های پرتکرار:</p>
<div class="code-container"><span class="code-label">دو فایل</span><div class="code-block no-prompt">ssh_config
sshd_config</div></div>
<p>با هم فرق دارند.</p>

<h3>Client</h3>
<div class="code-container"><span class="code-label">کلاینت</span><div class="code-block no-prompt">/etc/ssh/ssh_config</div></div>
<p>تنظیمات SSH Client.</p>

<h3>Server</h3>
<div class="code-container"><span class="code-label">سرور</span><div class="code-block no-prompt">/etc/ssh/sshd_config</div></div>
<p>تنظیمات SSH Server.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Client
 ↓
ssh_config

Server
 ↓
sshd_config</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">ssh   → Client
sshd  → Server</div></div>
<p>این چهار مورد را کنار هم حفظ کن.</p>

<h2>Host Key و User Key را قاطی نکن</h2>
<p>SSH از Keyهای مختلفی در معماری خود استفاده می‌کند.</p>
<p>در سطح LPIC-1 فعلاً مهم‌ترین چیزی که برای Authentication کاربر باید بفهمی:</p>
<div class="code-container"><span class="code-label">User Key</span><div class="code-block no-prompt">User's Private/Public Key</div></div>
<p>است.</p>
<p>در مقابل، Server نیز Host Key دارد که به Client کمک می‌کند هویت Host را شناسایی کند.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">User Authentication
        ↓
User Key Pair

Server Identity
        ↓
Host Key</div></div>
<p>هر دو مهم‌اند، اما نقش یکسانی ندارند.</p>

<h2>اولین اتصال SSH و Host Key</h2>
<p>وقتی برای اولین بار به یک Server متصل می‌شوی:</p>
<div class="code-container"><span class="code-label">اتصال</span><div class="code-block">ssh amir@192.168.1.10</div></div>
<p>SSH ممکن است درباره Host Key هشدار دهد و از تو بخواهد آن را تأیید کنی.</p>
<p>هدف این است که Client بتواند هویت Host را در دفعات بعد بررسی کند.</p>
<p>به زبان ساده:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">First connection
      ↓
Host Key
      ↓
Confirm / Store
      ↓
Future connection
      ↓
Compare</div></div>
<p>این مکانیزم برای مقابله با حملاتی مانند <strong>Man-in-the-Middle</strong> اهمیت دارد.</p>

<h2>SSH Hardening فقط چند دستور نیست</h2>
<p>Hardening یعنی کاهش سطح حمله.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">SSH Server
    │
    ├── Root Login?       → Disable if possible
    ├── Password Login?   → Disable if key-only desired
    ├── Users?            → Limit unnecessary access
    ├── Port?             → Know what is exposed
    └── Configuration?    → Validate before applying</div></div>
<p>پس Hardening یک <strong>فرآیند کاهش ریسک</strong> است، نه فقط تغییر Port.</p>

<h2>سناریوی ترکیبی — Hardening یک SSH Server</h2>
<p>فرض کن یک Linux Server داریم:</p>
<div class="code-container"><span class="code-label">سرور</span><div class="code-block no-prompt">192.168.1.10</div></div>
<p>و User:</p>
<div class="code-container"><span class="code-label">کاربر</span><div class="code-block no-prompt">amir</div></div>
<p>قرار است Administrator فقط با SSH Key وارد شود.</p>

<h3>مرحله ۱ — ایجاد Key روی Client</h3>
<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block">ssh-keygen -t ed25519</div></div>

<h3>مرحله ۲ — انتقال Public Key</h3>
<div class="code-container"><span class="code-label">انتقال</span><div class="code-block">ssh-copy-id amir@192.168.1.10</div></div>

<h3>مرحله ۳ — تست</h3>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ssh amir@192.168.1.10</div></div>
<p>اگر موفق بود، حالا سراغ Hardening می‌رویم.</p>

<h3>مرحله ۴ — ویرایش Server Configuration</h3>
<div class="code-container"><span class="code-label">ویرایش</span><div class="code-block">sudo vi /etc/ssh/sshd_config</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">تنظیمات</span><div class="code-block no-prompt">PermitRootLogin no
PasswordAuthentication no</div></div>

<h3>مرحله ۵ — بررسی Syntax</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo sshd -t</div></div>

<h3>مرحله ۶ — Reload</h3>
<div class="code-container"><span class="code-label">اعمال</span><div class="code-block">sudo systemctl reload sshd</div></div>

<h3>مرحله ۷ — تست یک Session جدید</h3>
<p><strong>Session فعلی را نبند تا مطمئن شوی اتصال جدید کار می‌کند.</strong></p>
<p>در Terminal دوم:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ssh amir@192.168.1.10</div></div>
<p>اگر موفق شد:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Key Authentication → OK
Root Login          → Disabled
Password Login      → Disabled</div></div>
<p>حالا Hardening با ریسک بسیار کمتری انجام شده است.</p>

<h2>Troubleshooting سناریو</h2>
<p>فرض کن بعد از تغییر:</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block no-prompt">PasswordAuthentication no</div></div>
<p>دیگر نمی‌توانی وارد Server شوی.</p>
<p>سؤال اول:</p>
<blockquote>آیا Key Authentication قبلاً تست شده بود؟</blockquote>
<p>اگر نه، مشکل قابل پیش‌بینی است.</p>
<p>برای عیب‌یابی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block no-prompt">1. آیا Private Key در Client وجود دارد؟
2. آیا Public Key روی Server قرار دارد؟
3. authorized_keys درست است؟
4. Permissionها مناسب‌اند؟
5. sshd_config Syntax صحیح است؟
6. sshd در حال اجراست؟
7. آیا Port درست است؟</div></div>
<p>و از Client می‌توان برای مشاهده جزئیات اتصال استفاده کرد:</p>
<div class="code-container"><span class="code-label">Debug</span><div class="code-block">ssh -v amir@192.168.1.10</div></div>
<p><code>-v</code> اطلاعات Debug بیشتری درباره روند اتصال نشان می‌دهد.</p>

<h2>یک نکته مهم درباره تغییر Port</h2>
<p>فرض کن در Server نوشته‌ای:</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block no-prompt">Port 2222</div></div>
<p>ولی Client هنوز می‌زند:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">ssh amir@192.168.1.10</div></div>
<p>Client به Port پیش‌فرض <code>22</code> تلاش می‌کند.</p>
<p>باید Port را مشخص کنی:</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block">ssh -p 2222 amir@192.168.1.10</div></div>
<p>گزینه:</p>
<div class="code-container"><span class="code-label">گزینه</span><div class="code-block no-prompt">-p</div></div>
<p>در <code>ssh</code> برای تعیین Port مقصد است.</p>

<h2>ارتباط با جلسه قبل: <code>nmap</code></h2>
<p>در جلسه قبل گفتیم:</p>
<div class="code-container"><span class="code-label">اسکن</span><div class="code-block">nmap 192.168.1.10</div></div>
<p>حالا بعد از Hardening می‌توانیم دوباره وضعیت Network Exposure را بررسی کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">قبل و بعد</span><div class="code-block no-prompt">Before:
22/tcp open ssh

After:
2222/tcp open ssh</div></div>
<p>اما همان‌طور که گفتیم:</p>
<blockquote>تغییر Port به‌تنهایی Hardening کامل نیست.</blockquote>
<p>کنترل اصلی باید روی:</p>
<div class="code-container"><span class="code-label">کنترل‌ها</span><div class="code-block no-prompt">Authentication
Authorization
Privilege</div></div>
<p>هم اعمال شود.</p>

<h2>نکات مهم جلسه</h2>
<ul>
    <li>SSH برای Remote Access امن استفاده می‌شود.</li>
    <li>Client معمولاً با <code>ssh</code> و Server با <code>sshd</code> کار می‌کند.</li>
    <li>فایل اصلی Server:</li>
</ul>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/etc/ssh/sshd_config</div></div>
<ul>
    <li>Port پیش‌فرض SSH:</li>
</ul>
<div class="code-container"><span class="code-label">پورت</span><div class="code-block no-prompt">TCP 22</div></div>
<ul>
    <li><code>PermitRootLogin no</code> برای جلوگیری از Root Login مستقیم استفاده می‌شود.</li>
    <li><code>PasswordAuthentication no</code> Password Login را غیرفعال می‌کند.</li>
    <li>قبل از غیرفعال کردن Password باید Key Login را تست کرد.</li>
    <li><code>ssh-keygen -t ed25519</code> برای ساخت Key Pair مناسب است.</li>
    <li>Private Key باید محرمانه باقی بماند.</li>
    <li>Public Key روی Server قرار می‌گیرد.</li>
    <li><code>~/.ssh/authorized_keys</code> کلیدهای مجاز User را نگه می‌دارد.</li>
    <li><code>sshd -t</code> برای بررسی Syntax Configuration بسیار مهم است.</li>
    <li><code>systemctl reload sshd</code> برای اعمال Configuration جدید مناسب است.</li>
    <li><code>ssh_config</code> مربوط به Client و <code>sshd_config</code> مربوط به Server است.</li>
    <li>تغییر Port به‌تنهایی Security کامل ایجاد نمی‌کند.</li>
    <li>هنگام Hardening، همیشه یک Session فعلی را تا زمان تست اتصال جدید باز نگه دار.</li>
</ul>

<h2>جمع‌بندی مفهومی</h2>
<p>SSH در اصل یک مسیر Remote به سیستم است:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">Remote Client
      ↓
     SSH
      ↓
Authentication
      ↓
User
      ↓
Privilege
      ↓
System Access</div></div>
<p>پس اگر بخواهیم SSH را امن‌تر کنیم، باید همین مسیر را محدود کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Root Login
    ↓
   NO

Password Authentication
    ↓
   NO
       ↓
Public Key
    ↓
   YES
       ↓
Regular User
       ↓
sudo</div></div>
<p>این مدل مستقیماً به جلسه قبل وصل می‌شود:</p>
<div class="code-container"><span class="code-label">اتصال</span><div class="code-block no-prompt">Least Privilege
      +
Controlled Authentication
      +
Limited Remote Access
      ↓
Better SSH Security</div></div>
<p>و مهم‌تر از همه:</p>
<blockquote><strong>Hardening را مرحله‌ای انجام بده و بعد از هر تغییر مطمئن شو هنوز یک مسیر معتبر برای دسترسی داری.</strong></blockquote>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">ssh user@host                    # SSH Client
ssh -p 2222 user@host            # اتصال به Port مشخص
ssh-keygen -t ed25519            # ساخت Key Pair
ssh-copy-id user@host            # انتقال Public Key
sshd -t                          # بررسی Syntax
sudo systemctl reload sshd       # اعمال Config
sudo systemctl status sshd       # وضعیت SSH Server
nmap HOST                        # بررسی Portهای در دسترس
PermitRootLogin no               # جلوگیری از Root Login
PasswordAuthentication no        # غیرفعال کردن Password Login</div></div>

<h2>تست پایانی — ۷ سؤال</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>فایل اصلی تنظیمات SSH Server کدام است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>/etc/ssh/ssh_config</code></button>
    <button onclick="selectOption(this)">B) <code>/etc/ssh/sshd_config</code></button>
    <button onclick="selectOption(this)">C) <code>/etc/ssh/config</code></button>
    <button onclick="selectOption(this)">D) <code>/etc/sshd</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>sshd_config</code> مربوط به SSH Server است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>کدام گزینه برای جلوگیری از Login مستقیم <code>root</code> از طریق SSH مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>PermitRootLogin no</code></button>
    <button onclick="selectOption(this)">B) <code>RootLogin yes</code></button>
    <button onclick="selectOption(this)">C) <code>AllowRoot yes</code></button>
    <button onclick="selectOption(this)">D) <code>RootAccess enable</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A ✅</strong><br><code>PermitRootLogin no</code> ورود مستقیم Root از طریق SSH را غیرفعال می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>کدام گزینه تفاوت Client و Server را درست بیان می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>ssh</code> Server و <code>sshd</code> Client است.</button>
    <button onclick="selectOption(this)">B) هر دو فقط Client هستند.</button>
    <button onclick="selectOption(this)">C) <code>ssh</code> Client و <code>sshd</code> Server Daemon است.</button>
    <button onclick="selectOption(this)">D) <code>sshd</code> فقط برای FTP است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>این یکی از نکات پایه و مهم SSH است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام فایل معمولاً Public Keyهای مجاز یک User را روی Server نگه می‌دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>~/.ssh/id_ed25519</code></button>
    <button onclick="selectOption(this)">B) <code>~/.ssh/id_ed25519.pub</code></button>
    <button onclick="selectOption(this)">C) <code>~/.ssh/authorized_keys</code></button>
    <button onclick="selectOption(this)">D) <code>/etc/passwd</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br><code>authorized_keys</code> محل نگهداری Public Keyهای مجاز برای Authentication آن User است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵ — سناریویی</p>
<p>Administrator قصد دارد در SSH Server گزینه زیر را فعال کند:</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block no-prompt">PasswordAuthentication no</div></div>
<p>اما هنوز هیچ Key Authenticationای را آزمایش نکرده است. خطر اصلی چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) SSH سریع‌تر می‌شود.</button>
    <button onclick="selectOption(this)">B) Port 22 خودکار بسته می‌شود.</button>
    <button onclick="selectOption(this)">C) ممکن است Administrator دیگر نتواند به Server Login کند.</button>
    <button onclick="selectOption(this)">D) <code>sudo</code> حذف می‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>باید ابتدا روش جایگزین Authentication را تنظیم و <strong>تست</strong> کرد، سپس روش قبلی را غیرفعال کرد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — Troubleshooting</p>
<p>Administrator فایل <code>/etc/ssh/sshd_config</code> را تغییر داده و قبل از Reload می‌خواهد مطمئن شود Syntax آن درست است. کدام دستور مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>sshd -t</code></button>
    <button onclick="selectOption(this)">B) <code>ssh -r</code></button>
    <button onclick="selectOption(this)">C) <code>ssh-test-config</code></button>
    <button onclick="selectOption(this)">D) <code>nmap -t</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A ✅</strong><br><code>sshd -t</code> برای Test کردن Configuration مربوط به <code>sshd</code> استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>Administrator Port SSH را از <code>22</code> به <code>2222</code> تغییر داده است. اکنون دستور زیر اجرا نمی‌شود:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ssh amir@192.168.1.10</div></div>
<p>کدام گزینه محتمل‌ترین اصلاح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>ssh -p 2222 amir@192.168.1.10</code></button>
    <button onclick="selectOption(this)">B) <code>ssh -p 22 amir@192.168.1.10</code></button>
    <button onclick="selectOption(this)">C) <code>sudo last amir</code></button>
    <button onclick="selectOption(this)">D) <code>nmap -sn 192.168.1.10</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A ✅</strong><br>وقتی Port SSH تغییر کرده، Client نیز باید Port جدید را بداند:<br><code>ssh -p 2222 amir@192.168.1.10</code></div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">SSH          → Secure Remote Access
ssh          → Client
sshd         → Server
sshd_config  → Server Configuration
22           → Default SSH Port
PermitRootLogin no → Disable direct root login
PasswordAuthentication no → Disable password login
ssh-keygen   → Create Key Pair
authorized_keys → Allowed Public Keys
sshd -t      → Test Configuration</div></div>
    <p><strong>جلسه بعد: جلسه ۴ فصل دهم — GPG</strong></p>
</div>
