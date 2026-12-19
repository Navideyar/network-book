
<div class="section-header">
    <div class="section-badge">۷</div>
    <div>
        <h1>Privilege Management — <code>sudo</code></h1>
        <div class="meta">مدیریت کاربران، لاگ و سرور زمان · بخش ۲ از ۴</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مفهوم <strong>Privilege</strong> و تفاوت User عادی با <code>root</code> را توضیح بدهی.</li>
    <li>دلیل استفاده از <code>sudo</code> به‌جای Login دائمی با <code>root</code> را درک کنی.</li>
    <li>ساختار و منطق فایل <code>/etc/sudoers</code> را بشناسی.</li>
    <li>با <code>visudo</code> و Syntax اصلی <code>sudoers</code> کار کنی.</li>
    <li>دسترسی <code>sudo</code> را برای User و Group در حد LPIC-1 تنظیم و عیب‌یابی کنی.</li>
</ol>

<h2>معرفی جلسه</h2>
<p>در جلسه قبل یاد گرفتیم:</p>
<div class="code-container"><span class="code-label">مرور</span><div class="code-block no-prompt">User
  ↓
UID
  ↓
Group</div></div>
<p>اما حالا سؤال طبیعی بعدی این است:</p>
<blockquote>اگر <code>ali</code> یک User عادی باشد، چگونه می‌تواند یک دستور مدیریتی مثل <code>systemctl restart ...</code> را اجرا کند؟</blockquote>
<p>اینجاست که <strong>Privilege Management</strong> وارد می‌شود.</p>
<p>مدل کلی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Normal User
     │
     │ sudo
     ▼
Privilege Elevation
     │
     ▼
Command as root</div></div>
<p>هدف <code>sudo</code> این نیست که User را برای همیشه تبدیل به <code>root</code> کند؛ بلکه اجازه می‌دهد <strong>یک دستور مشخص را با Privilege بالاتر اجرا کند</strong>.</p>

<h2>Privilege یعنی چه؟ ⭐⭐⭐</h2>
<p>Privilege یعنی سطح دسترسی User برای انجام عملیات مختلف روی سیستم.</p>
<p>یک User عادی معمولاً نمی‌تواند هر کاری انجام دهد:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">systemctl restart sshd</div></div>
<p>ممکن است با خطای Permission مواجه شود.</p>
<p>اما:</p>
<div class="code-container"><span class="code-label">با sudo</span><div class="code-block">sudo systemctl restart sshd</div></div>
<p>می‌تواند دستور را با Privilege مناسب اجرا کند؛ البته فقط اگر User مجاز به استفاده از آن باشد.</p>

<h2>چرا با root کار نکنیم؟ ⭐⭐⭐</h2>
<p>فرض کن Administrator همیشه با:</p>
<div class="code-container"><span class="code-label">root</span><div class="code-block no-prompt">root</div></div>
<p>کار کند.</p>
<p>در این حالت یک اشتباه ساده مثل:</p>
<div class="code-container"><span class="code-label">خطرناک</span><div class="code-block">rm -rf ...</div></div>
<p>می‌تواند خسارت بسیار زیادی ایجاد کند.</p>
<p>اما با <code>sudo</code>:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Normal User
     │
     ├── command 1 → normal privilege
     ├── command 2 → normal privilege
     └── sudo command → elevated privilege</div></div>
<p>Privilege فقط زمانی بالا می‌رود که لازم باشد.</p>
<p>مزایای مهم:</p>
<ul>
    <li>کاهش استفاده مستقیم از <code>root</code></li>
    <li>کنترل بهتر دسترسی</li>
    <li>امکان محدود کردن دستورات</li>
    <li>ثبت فعالیت‌های مدیریتی</li>
</ul>

<h2><code>sudo</code> دقیقاً چه کار می‌کند؟ ⭐⭐⭐</h2>
<p><code>sudo</code> مخفف:</p>
<blockquote><strong>superuser do</strong></blockquote>
<p>است.</p>
<p>وقتی می‌نویسی:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo command</div></div>
<p>درخواست اجرای <code>command</code> با Privilege بالاتر ایجاد می‌کنی.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo systemctl restart cups</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">User
 │
 │ sudo
 ▼
sudo Policy
 │
 ├── Allowed? → Yes → Execute
 │
 └── Allowed? → No  → Deny</div></div>
<p>بنابراین <code>sudo</code> فقط یک دستور نیست؛ پشت آن یک <strong>Policy</strong> وجود دارد که مشخص می‌کند چه کسی چه کاری می‌تواند انجام دهد.</p>

<h2><code>sudo</code> User را به root تبدیل نمی‌کند ⭐⭐⭐</h2>
<p>این نکته مهم است.</p>
<p>وقتی:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo systemctl restart sshd</div></div>
<p>را اجرا می‌کنی، User همچنان همان User است.</p>
<p>فقط همان Command با Privilege بالاتر اجرا می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">ali
 │
 ├── ls
 │    → ali
 │
 └── sudo systemctl ...
      → elevated privilege</div></div>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br><code>sudo</code> را این‌طور تصور کن:<br><strong>Run a command with elevated privileges</strong><br>نه:<br>تبدیل دائمی User به root.</div></div>

<h2>چه کسی اجازه استفاده از <code>sudo</code> دارد؟ ⭐⭐⭐</h2>
<p>هر User به‌صورت خودکار نمی‌تواند از <code>sudo</code> استفاده کند.</p>
<p>مجوزها از طریق Configuration مربوط به <code>sudo</code> تعیین می‌شوند.</p>
<p>فایل اصلی:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/etc/sudoers</div></div>

<h2><code>/etc/sudoers</code> ⭐⭐⭐</h2>
<p>فایل:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">/etc/sudoers</div></div>
<p>Policy مربوط به <code>sudo</code> را مشخص می‌کند.</p>
<p>مثلاً یک Rule می‌تواند مفهومی شبیه این باشد:</p>
<div class="code-container"><span class="code-label">Rule</span><div class="code-block no-prompt">ali ALL=(ALL) ALL</div></div>
<p>یعنی <code>ali</code> می‌تواند طبق این Rule از <code>sudo</code> برای اجرای دستورات مجاز استفاده کند.</p>
<p>ساختار کلی Rule مهم است:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">WHO    WHERE    AS-WHO    WHAT</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">User/Group
    │
    ↓
Host
    │
    ↓
Run as User
    │
    ↓
Commands</div></div>

<h2>Syntax اصلی sudoers ⭐⭐⭐</h2>
<p>فرمت رایج:</p>
<div class="code-container"><span class="code-label">فرمت</span><div class="code-block no-prompt">User Host=(Runas) Commands</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">ali ALL=(ALL) ALL</div></div>
<div class="table-wrap">
<table>
<thead><tr><th>بخش</th><th>معنی</th></tr></thead>
<tbody>
<tr><td><code>ali</code></td><td>چه کسی؟</td></tr>
<tr><td><code>ALL</code></td><td>روی کدام Host؟</td></tr>
<tr><td><code>(ALL)</code></td><td>به نام چه Userی اجرا کند؟</td></tr>
<tr><td><code>ALL</code></td><td>چه دستورهایی؟</td></tr>
</tbody>
</table>
</div>
<p>برای LPIC-1 باید این ساختار را بفهمی.</p>

<h2>یک مثال محدودتر</h2>
<p>فرض کن می‌خواهیم <code>ali</code> فقط بتواند <code>systemctl restart nginx</code> را با Privilege بالاتر اجرا کند.</p>
<p>می‌توان Rule محدودتری نوشت، مانند:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">ali ALL=(root) /usr/bin/systemctl restart nginx</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">ali
 │
 └── sudo
      │
      └── systemctl restart nginx</div></div>
<p>اما:</p>
<div class="code-container"><span class="code-label">ممنوع</span><div class="code-block">sudo systemctl stop nginx</div></div>
<p>لزوماً مجاز نخواهد بود.</p>
<p>این یکی از مزایای مهم <code>sudo</code> است:</p>
<blockquote>می‌توان Privilege را <strong>دقیقاً به عملیات موردنیاز</strong> محدود کرد.</blockquote>

<h2>چرا نباید <code>/etc/sudoers</code> را با ویرایشگر معمولی تغییر دهیم؟ ⭐⭐⭐</h2>
<p>ممکن است وسوسه شوی:</p>
<div class="code-container"><span class="code-label">روش اشتباه</span><div class="code-block">sudo nano /etc/sudoers</div></div>
<p>اما روش استاندارد:</p>
<div class="code-container"><span class="code-label">روش صحیح</span><div class="code-block">sudo visudo</div></div>
<p>است.</p>
<p><code>visudo</code> برای ویرایش امن <code>sudoers</code> طراحی شده و Syntax فایل را بررسی می‌کند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">sudoers
   ↑
 visudo
   │
   ├── Edit
   └── Syntax Check</div></div>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>اگر سؤال بپرسد:<br>بهترین روش ویرایش <code>/etc/sudoers</code> چیست؟<br>پاسخ:<br><code>visudo</code></div></div>

<h2>چرا Syntax Check مهم است؟</h2>
<p>فرض کن یک اشتباه Syntax در <code>sudoers</code> ایجاد کنی.</p>
<p>در نتیجه ممکن است Policy مربوط به <code>sudo</code> دچار مشکل شود.</p>
<p><code>visudo</code> قبل از اعمال تغییرات، Syntax را بررسی می‌کند.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Wrong syntax
     ↓
sudoers problem
     ↓
Privilege management problem</div></div>
<p>بنابراین <code>visudo</code> یک ابزار مهم Administrator است.</p>

<h2>Groupها و sudo ⭐⭐⭐</h2>
<p>در جلسه قبل دیدیم User می‌تواند عضو چند Group باشد.</p>
<p>حالا می‌توانیم به جای اینکه برای تک‌تک Userها Rule بنویسیم، برای یک Group Rule تعریف کنیم.</p>
<p>در <code>sudoers</code>، Group با <code>%</code> مشخص می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">%developers ALL=(ALL) ALL</div></div>
<p>یعنی اعضای Group:</p>
<div class="code-container"><span class="code-label">گروه</span><div class="code-block no-prompt">developers</div></div>
<p>طبق این Rule می‌توانند از <code>sudo</code> استفاده کنند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">developers
├── ali
├── sara
└── reza
       │
       ↓
     sudo</div></div>
<p>این روش برای مدیریت چند Administrator بسیار کاربردی است.</p>

<h2>ارتباط جلسه قبل با این جلسه</h2>
<p>حالا دو جلسه را به هم وصل کنیم:</p>
<p>جلسه قبل:</p>
<div class="code-container"><span class="code-label">جلسه ۱</span><div class="code-block no-prompt">User
 ↓
UID
 ↓
Group</div></div>
<p>جلسه فعلی:</p>
<div class="code-container"><span class="code-label">جلسه ۲</span><div class="code-block no-prompt">Group
 ↓
sudo Policy
 ↓
Privilege</div></div>
<p>پس Group فقط برای Permission فایل‌ها نیست؛ می‌تواند در <strong>Privilege Management</strong> نیز نقش داشته باشد.</p>

<h2>فایل‌های مهم sudo</h2>
<p>در سیستم‌های رایج، علاوه بر:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/etc/sudoers</div></div>
<p>ممکن است Configurationهای جداگانه در:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/etc/sudoers.d/</div></div>
<p>قرار داشته باشند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/etc/sudoers
      │
      └── include
             │
             ↓
       /etc/sudoers.d/
             ├── ...
             └── ...</div></div>
<p>این ساختار باعث می‌شود Ruleها را بتوان مرتب‌تر و جداگانه مدیریت کرد.</p>
<p>برای LPIC-1 مهم است بدانی:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">/etc/sudoers
/etc/sudoers.d/</div></div>
<p>هر دو می‌توانند در Configuration <code>sudo</code> نقش داشته باشند.</p>

<h2>بررسی اینکه User چه sudoهایی دارد ⭐⭐⭐</h2>
<p>یکی از دستورات مفید:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo -l</div></div>
<p>است.</p>
<p>یعنی:</p>
<blockquote>List کردن sudo privileges مربوط به User.</blockquote>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo -l</div></div>
<p>ممکن است نشان دهد User چه دستورهایی را می‌تواند اجرا کند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">sudo -l
   ↓
"What am I allowed to sudo?"</div></div>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br><code>sudo -l</code> را با <code>sudo -L</code> اشتباه نکن.<br>برای بررسی Privilegeهای User، گزینه مهم:<br><code>-l</code></div></div>

<h2>اجرای Shell با Privilege بالاتر</h2>
<p>یک سؤال مهم:</p>
<blockquote>آیا می‌توان با <code>sudo</code> یک Shell با Privilege بالا گرفت؟</blockquote>
<p>بله، مثلاً:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo -i</div></div>
<p>می‌تواند یک Login Shell با هویت root ایجاد کند، اگر Policy اجازه دهد.</p>
<p>پس تفاوت:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">sudo command
→ یک Command با Privilege بالاتر

sudo -i
→ ورود به یک root login shell</div></div>
<p>در استفاده روزمره معمولاً بهتر است فقط همان دستوری را که نیاز داری با <code>sudo</code> اجرا کنی.</p>

<h2><code>sudo -u</code> ⭐⭐</h2>
<p>به‌صورت پیش‌فرض <code>sudo</code> معمولاً Command را با هویت <code>root</code> اجرا می‌کند، اما می‌توان User مقصد را مشخص کرد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo -u alice id</div></div>
<p>یعنی:</p>
<blockquote>دستور <code>id</code> را با هویت <code>alice</code> اجرا کن.</blockquote>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Current User
     │
     │ sudo -u alice
     ↓
   alice
     │
     ↓
   command</div></div>
<p>در سطح LPIC-1، شناخت مفهوم <code>-u</code> کافی و مهم است.</p>

<h2>Password و sudo ⭐⭐⭐</h2>
<p>در بسیاری از Configurationهای معمول، وقتی User از <code>sudo</code> استفاده می‌کند، ممکن است Password خودش درخواست شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo systemctl restart nginx</div></div>
<p>ممکن است:</p>
<div class="code-container"><span class="code-label">پیام</span><div class="code-block no-prompt">[sudo] password for ali:</div></div>
<p>نمایش دهد.</p>
<p>نکته مهم:</p>
<blockquote>User معمولاً Password <strong>خودش</strong> را وارد می‌کند، نه Password root.</blockquote>
<p>این یکی از تفاوت‌های مفهومی <code>sudo</code> با Login مستقیم به root است.</p>

<h2>اعتبار زمانی sudo</h2>
<p>بعد از وارد کردن Password، <code>sudo</code> معمولاً برای مدتی Credential را cache می‌کند تا User مجبور نباشد برای هر Command دوباره Password وارد کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo command1
sudo command2
sudo command3</div></div>
<p>ممکن است فقط اولین Command Password بخواهد.</p>
<p>در سطح LPIC-1 لازم نیست وارد جزئیات Timeout Configuration شوی؛ فقط مفهوم <strong>credential caching</strong> را بدان.</p>

<h2><code>sudo</code> و Audit ⭐⭐</h2>
<p>یکی از مزایای <code>sudo</code> این است که استفاده از Privilegeها را می‌توان در لاگ‌ها ثبت کرد.</p>
<p>این موضوع برای Administrator مهم است:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">User
 ↓
sudo
 ↓
Privileged Command
 ↓
Log / Audit</div></div>
<p>بنابراین مشخص‌تر است که چه Userای یک عملیات مدیریتی انجام داده است.</p>
<p>این موضوع با مبحث Log Management در جلسه بعد ارتباط پیدا خواهد کرد.</p>

<h2>Troubleshooting — کاربر sudo ندارد</h2>
<p>سناریو:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo systemctl restart sshd</div></div>
<p>و User با خطایی شبیه عدم اجازه مواجه می‌شود.</p>
<p>به ترتیب فکر کن.</p>

<h3>مرحله ۱ — User چه کسی است؟</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">id</div></div>

<h3>مرحله ۲ — آیا sudo privilege دارد؟</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo -l</div></div>

<h3>مرحله ۳ — Groupهای User چیست؟</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">id username</div></div>

<h3>مرحله ۴ — Ruleهای sudo را بررسی کن</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo visudo</div></div>
<p>و در صورت نیاز فایل‌های:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/etc/sudoers.d/</div></div>
<p>را نیز بررسی کن.</p>
<p>مدل Troubleshooting:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">User
 ↓
Group membership
 ↓
sudo Policy
 ↓
Allowed Command?
 ↓
Execute / Deny</div></div>

<h2>سناریوی ترکیبی</h2>

<h3>سناریو: تیم Administrator</h3>
<p>فرض کن در Server گروهی به نام:</p>
<div class="code-container"><span class="code-label">گروه</span><div class="code-block no-prompt">sysadmins</div></div>
<p>داری.</p>
<p>می‌خواهی Userهای این گروه بتوانند دستورات مدیریتی را با <code>sudo</code> اجرا کنند.</p>

<h4>مرحله ۱ — بررسی Group</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">getent group sysadmins</div></div>
<p>فرض کنیم:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">sysadmins:x:1100:ali,sara</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">ali
sara
   ↓
sysadmins</div></div>

<h4>مرحله ۲ — ایجاد Rule</h4>
<p>فایل <code>sudoers</code> را مستقیم با <code>nano</code> ویرایش نمی‌کنیم.</p>
<div class="code-container"><span class="code-label">ویرایش</span><div class="code-block">sudo visudo</div></div>
<p>یک Rule مانند زیر می‌تواند اضافه شود:</p>
<div class="code-container"><span class="code-label">Rule</span><div class="code-block no-prompt">%sysadmins ALL=(ALL) ALL</div></div>

<h4>مرحله ۳ — تست</h4>
<p>با User <code>ali</code>:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo -l</div></div>
<p>باید بتواند Privilegeهای خود را ببیند.</p>
<p>سپس مثلاً:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">sudo systemctl status sshd</div></div>
<p>را اجرا می‌کند.</p>

<h4>مرحله ۴ — چرا Group بهتر است؟</h4>
<p>اگر بعداً User جدیدی به تیم اضافه شود:</p>
<div class="code-container"><span class="code-label">کاربر جدید</span><div class="code-block no-prompt">reza → sysadmins</div></div>
<p>به‌جای ساختن Rule جدید برای <code>reza</code>، عضویت او در Group باعث می‌شود همان Policy را دریافت کند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">                 sudo Policy
                     ↑
                     │
                sysadmins
              ┌──────┼──────┐
              ↓      ↓      ↓
             ali    sara   reza</div></div>
<p>این یکی از دلایل مهم استفاده از Groupها در مدیریت Privilege است.</p>

<h2>یک نکته مهم درباره <code>sudo</code> و Group</h2>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">کاربر</span><div class="code-block no-prompt">ali</div></div>
<p>عضو Group مناسب شده است، اما در همان Session هنوز نتیجه مورد انتظار را نمی‌بینی.</p>
<p>گاهی تغییر عضویت Group برای Session فعلی نیاز به <strong>Login مجدد</strong> دارد تا Group membership جدید اعمال شود.</p>
<p>بنابراین اگر:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">id</div></div>
<p>هنوز Group جدید را نشان نمی‌دهد، فقط <code>sudo</code> را مقصر ندان.</p>
<p>ابتدا Membership واقعی Session را بررسی کن.</p>

<h2>اشتباهات رایج ⚠️</h2>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۱</strong><br><code>sudo</code> User را برای همیشه root می‌کند.<br>❌<br>معمولاً فقط Command موردنظر با Privilege بالاتر اجرا می‌شود.</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۲</strong><br>برای تغییر <code>/etc/sudoers</code> از <code>nano</code> استفاده کنیم.<br>❌ روش استاندارد:<br><code>sudo visudo</code></div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۳</strong><br><code>-g</code> در <code>useradd</code> همان Groupی است که برای sudo استفاده می‌شود.<br>❌<br><code>-g</code> مربوط به <strong>Primary Group</strong> است.<br>اینکه Group بتواند sudo استفاده کند، به <strong>sudo Policy</strong> مربوط است.</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۴</strong><br><code>sudo -l</code> یعنی Logout.<br>❌<br><code>sudo -l → List sudo privileges</code></div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۵</strong><br>Password موردنیاز sudo همیشه Password root است.<br>❌ در حالت معمول Password خود User درخواست می‌شود.</div></div>

<h2>نکات مهم جلسه</h2>
<ol>
    <li><code>sudo</code> برای اجرای Command با <strong>Elevated Privilege</strong> استفاده می‌شود.</li>
    <li>استفاده محدود از Privilege بهتر از کار دائمی با <code>root</code> است.</li>
    <li>Policy اصلی <code>sudo</code> در <code>/etc/sudoers</code> قرار دارد.</li>
    <li>ویرایش امن آن با <code>visudo</code> انجام می‌شود.</li>
    <li>ساختار مهم Rule:<br><code>User Host=(Runas) Commands</code></li>
    <li><code>%group</code> در <code>sudoers</code> برای تعریف Rule برای Group استفاده می‌شود.</li>
    <li><code>/etc/sudoers.d/</code> نیز می‌تواند شامل Ruleهای sudo باشد.</li>
    <li><code>sudo -l</code> برای مشاهده Privilegeهای User است.</li>
    <li><code>sudo -i</code> برای گرفتن Login Shell با Privilege بالا، در صورت مجاز بودن، استفاده می‌شود.</li>
    <li><code>sudo -u USER</code> اجرای Command با هویت User مشخص را ممکن می‌کند.</li>
</ol>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>در جلسه قبل فهمیدیم:</p>
<blockquote>Linux باید بداند «این شخص کیست؟»</blockquote>
<p>و جواب:</p>
<div class="code-container"><span class="code-label">جواب</span><div class="code-block no-prompt">User → UID → Group/GID</div></div>
<p>حالا سؤال جدید:</p>
<blockquote>«این شخص چه کارهایی می‌تواند انجام دهد؟»</blockquote>
<p>اینجا Permission و Privilege مطرح می‌شوند.</p>
<p><code>sudo</code> یک پل بین User عادی و عملیات مدیریتی است:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Normal User
     │
     │ sudo
     ▼
 Policy Check
     │
 ┌───┴────┐
 │        │
Allowed  Denied
 │
 ▼
Privileged Command</div></div>
<p>و این Policy می‌تواند بر اساس:</p>
<div class="code-container"><span class="code-label">معیارها</span><div class="code-block no-prompt">User
Group
Host
Target User
Command</div></div>
<p>تعریف شود.</p>
<p>پس <code>sudo</code> را صرفاً یک دستور حفظ نکن؛ آن را یک <strong>سیستم کنترل و اعطای Privilege</strong> ببین.</p>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">sudo COMMAND                  → اجرای Command با Privilege بالاتر
sudo -l                       → نمایش sudo privileges
sudo -i                       → Login shell با هویت root
sudo -u USER COMMAND          → اجرای Command با هویت USER
/etc/sudoers                  → Policy اصلی sudo
/etc/sudoers.d/               → Ruleهای جداگانه
visudo                        → ویرایش/بررسی امن sudoers
User Host=(Runas) Commands    → Syntax اصلی Rule
%GROUP ALL=(ALL) ALL          → Rule برای Group</div></div>

<h2>تست پایانی — ۷ سؤال LPIC-1</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>هدف اصلی <code>sudo</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) تغییر دائمی UID کاربر</button>
    <button onclick="selectOption(this)">B) اجرای Command با Privilege بالاتر طبق Policy</button>
    <button onclick="selectOption(this)">C) ایجاد User جدید</button>
    <button onclick="selectOption(this)">D) تغییر Password root</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>sudo</code> برای اجرای Command با Privilege بالاتر و بر اساس Policy استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>بهترین روش استاندارد برای ویرایش <code>/etc/sudoers</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>nano /etc/sudoers</code></button>
    <button onclick="selectOption(this)">B) <code>cat /etc/sudoers</code></button>
    <button onclick="selectOption(this)">C) <code>visudo</code></button>
    <button onclick="selectOption(this)">D) <code>passwd sudoers</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br><code>visudo</code> برای ویرایش و بررسی Syntax فایل <code>sudoers</code> طراحی شده است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>در Rule زیر:</p>
<div class="code-container"><span class="code-label">Rule</span><div class="code-block no-prompt">ali ALL=(ALL) ALL</div></div>
<p>آخرین <code>ALL</code> چه چیزی را مشخص می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) User</button>
    <button onclick="selectOption(this)">B) Host</button>
    <button onclick="selectOption(this)">C) Commands</button>
    <button onclick="selectOption(this)">D) Password</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>ساختار کلی:<br><code>User Host=(Runas) Commands</code><br>بنابراین آخرین <code>ALL</code> مربوط به Commandهاست.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام گزینه برای مشاهده sudo privilegeهای User فعلی مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>sudo -l</code></button>
    <button onclick="selectOption(this)">B) <code>sudo -g</code></button>
    <button onclick="selectOption(this)">C) <code>sudo -p</code></button>
    <button onclick="selectOption(this)">D) <code>sudo -x</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A ✅</strong><br><code>sudo -l</code> یعنی List کردن مجوزهای sudo.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵ — سناریویی</p>
<p>Administrator می‌خواهد تمام اعضای Group به نام <code>sysadmins</code> بتوانند از <code>sudo</code> استفاده کنند. کدام Rule مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>sysadmins ALL=(ALL) ALL</code></button>
    <button onclick="selectOption(this)">B) <code>%sysadmins ALL=(ALL) ALL</code></button>
    <button onclick="selectOption(this)">C) <code>@sysadmins ALL=(ALL) ALL</code></button>
    <button onclick="selectOption(this)">D) <code>#sysadmins ALL=(ALL) ALL</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>در <code>sudoers</code> برای مشخص کردن Group از <code>%</code> استفاده می‌شود:<br><code>%sysadmins</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — Troubleshooting</p>
<p>User می‌گوید عضو Group <code>sysadmins</code> شده اما هنوز <code>sudo</code> برای او کار نمی‌کند. اولین بررسی منطقی کدام است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) حذف <code>/etc/sudoers</code></button>
    <button onclick="selectOption(this)">B) بررسی <code>id</code> و عضویت واقعی User در Group</button>
    <button onclick="selectOption(this)">C) تغییر UID به 0</button>
    <button onclick="selectOption(this)">D) حذف Password User</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>ابتدا باید ببینی Session واقعاً Group جدید را دارد:<br><code>id</code><br>اگر عضویت Group جدید هنوز در Session دیده نمی‌شود، ممکن است Login مجدد لازم باشد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>می‌خواهی <code>ali</code> فقط بتواند با <code>sudo</code> سرویس <code>nginx</code> را Restart کند و نتواند با همان Rule سرویس‌های دیگر را متوقف یا Restart کند. کدام رویکرد مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>ali ALL=(ALL) ALL</code></button>
    <button onclick="selectOption(this)">B) <code>ali ALL=(root) /usr/bin/systemctl restart nginx</code></button>
    <button onclick="selectOption(this)">C) <code>%ali ALL=(ALL) ALL</code></button>
    <button onclick="selectOption(this)">D) <code>ali ALL=(root) /bin/bash</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>چون Rule را به یک Command مشخص محدود کرده‌ای:<br><code>ali → sudo → systemctl restart nginx</code><br>گزینه A بیش از حد دسترسی می‌دهد و D عملاً Shell با Privilege بالا در اختیار User قرار می‌دهد.</div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <p>اگر فقط چند نکته را بخواهی حفظ کنی:</p>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">sudo → Elevated Privilege طبق Policy
/etc/sudoers → sudo Policy
visudo → ویرایش امن sudoers
User Host=(Runas) Commands → Syntax
%GROUP → Rule برای Group
sudo -l → دیدن Privileges
sudo -i → Root Login Shell
sudo -u USER → اجرا با هویت User</div></div>
    <p>و ارتباط دو جلسه:</p>
    <div class="code-container"><span class="code-label">ارتباط</span><div class="code-block no-prompt">User
 ↓
UID / GID / Groups
 ↓
sudo Policy
 ↓
Privilege
 ↓
Allowed Command</div></div>
    <p><strong>جلسه بعد</strong> وارد بخش <code>Mail Server &amp; Log Management</code> می‌شویم و یاد می‌گیریم Linux چگونه رویدادها و فعالیت‌های سیستم را ثبت و مدیریت می‌کند.</p>
</div>
