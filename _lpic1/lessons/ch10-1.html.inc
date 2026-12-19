
<div class="section-header">
    <div class="section-badge">۱۰</div>
    <div>
        <h1>Security Fundamentals</h1>
        <div class="meta">امنیت و ارتباطات امن · بخش ۱ از ۴</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مفهوم <strong>امنیت در Linux</strong> و اصول پایه آن را درک کنی.</li>
    <li>تفاوت <strong>Authentication، Authorization و Privilege</strong> را بفهمی.</li>
    <li>مفهوم <strong>Least Privilege</strong> را در مدیریت سیستم به‌درستی به کار ببری.</li>
    <li>نقش User، Group و Permission را در مدل امنیتی Linux درک کنی.</li>
    <li>با مفهوم <strong>Security Variables</strong> و Variableهای محیطی مرتبط با امنیت آشنا شوی.</li>
</ol>

<h2>ساختار کلی جلسه</h2>
<p>تا اینجا بیشتر روی این سؤال کار می‌کردیم:</p>
<blockquote>«چطور Linux را مدیریت و کنترل کنیم؟»</blockquote>
<p>در فصل دهم سؤال مهم‌تر می‌شود:</p>
<blockquote><strong>چه کسی اجازه انجام چه کاری را دارد و چگونه از سیستم محافظت کنیم؟</strong></blockquote>
<p>مدل ذهنی امنیت Linux را این‌طور ببین:</p>
<div class="code-container"><span class="code-label">مدل امنیت</span><div class="code-block no-prompt">                 Linux Security
                       │
          ┌────────────┼────────────┐
          ↓            ↓            ↓
   Authentication  Authorization  Privilege
      «کی هستی؟»   «چه مجازی؟»   «چه سطحی؟»
          │            │            │
          └────────────┼────────────┘
                       ↓
                Access Control
                       ↓
              Protect Resources</div></div>
<p>در جلسات بعد، همین مدل را عملی‌تر می‌کنیم:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">Session 1 → Security Fundamentals
Session 2 → su / sudo + Host Scanning
Session 3 → SSH Security
Session 4 → GPG</div></div>
<p>پس این جلسه قرار نیست هنوز وارد Hardening یا SSH شویم؛ ابتدا باید <strong>مدل امنیتی Linux</strong> را درست بفهمیم.</p>

<h2>امنیت در Linux یعنی چه؟ ⭐⭐⭐</h2>
<p>امنیت فقط به معنی «جلوگیری از هک شدن» نیست.</p>
<p>در مدیریت Linux، امنیت یعنی:</p>
<blockquote>منابع سیستم فقط به افراد و Processهایی دسترسی داشته باشند که واقعاً مجاز هستند.</blockquote>
<p>منابع می‌توانند شامل این‌ها باشند:</p>
<ul>
    <li>Files</li>
    <li>Directories</li>
    <li>Processes</li>
    <li>Network Services</li>
    <li>System Configuration</li>
    <li>User Accounts</li>
</ul>
<p>مثلاً فرض کن یک فایل داریم:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/etc/shadow</div></div>
<p>این فایل اطلاعات حساسی درباره حساب‌های کاربری دارد.</p>
<p>طبیعی است که هر User معمولی نباید بتواند آن را تغییر دهد.</p>
<p>بنابراین Linux باید بتواند تشخیص دهد:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">User
 ↓
چه کسی است؟
 ↓
چه مجوزی دارد؟
 ↓
چه عملی می‌خواهد انجام دهد؟
 ↓
Allow / Deny</div></div>
<p>این هسته اصلی Security در Linux است.</p>

<h2>Authentication چیست؟ ⭐⭐⭐</h2>
<p><strong>Authentication</strong> یعنی:</p>
<blockquote>اثبات اینکه «تو چه کسی هستی».</blockquote>
<p>مثلاً وقتی Login می‌کنی:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Username
+
Password
      ↓
Authentication
      ↓
User identified</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ssh amir@server</div></div>
<p>سرور باید ابتدا هویت کاربر را مشخص کند.</p>
<p>روش‌های Authentication می‌توانند شامل موارد مختلفی باشند، اما در سطح LPIC-1 مهم است مفهوم را درست بفهمی:</p>
<blockquote>Authentication = <strong>Who are you?</strong></blockquote>

<h2>Authorization چیست؟ ⭐⭐⭐</h2>
<p>بعد از اینکه Linux فهمید:</p>
<blockquote>این User کیست؟</blockquote>
<p>سؤال بعدی:</p>
<blockquote>چه کارهایی اجازه دارد انجام دهد؟</blockquote>
<p>این می‌شود:</p>
<p><strong>Authorization</strong></p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">User: amir

Read /home/amir/file.txt     → Allowed
Modify /etc/shadow           → Denied</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Authentication
      ↓
Who are you?
      ↓
Authorization
      ↓
What can you do?</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>این دو را با هم اشتباه نکن:<br><code>Authentication → Identity</code><br><code>Authorization  → Permissions</code></div></div>

<h2>Privilege چیست؟ ⭐⭐⭐</h2>
<p>Privilege یعنی سطح دسترسی یا اختیاری که User یا Process برای انجام عملیات دارد.</p>
<p>در Linux مهم‌ترین User از این نظر:</p>
<div class="code-container"><span class="code-label">root</span><div class="code-block no-prompt">root</div></div>
<p>است.</p>
<p><code>root</code> معمولاً دسترسی بسیار گسترده‌ای به سیستم دارد.</p>
<p>در مقابل، User معمولی دارای محدودیت‌های بیشتری است.</p>
<p>مدل ساده:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">Regular User
    ↓
Limited privileges

root
    ↓
Very high privileges</div></div>
<p>به همین دلیل اجرای همه کارها با <code>root</code> ایده خوبی نیست.</p>

<h2>اصل Least Privilege ⭐⭐⭐</h2>
<p>یکی از مهم‌ترین اصول امنیتی:</p>
<blockquote>هر User یا Process باید فقط <strong>حداقل Privilege لازم</strong> برای انجام وظیفه‌اش را داشته باشد.</blockquote>
<p>مثلاً اگر یک کاربر فقط باید یک فایل را بخواند:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Read</div></div>
<p>نباید لزوماً:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block no-prompt">Read + Write + Execute</div></div>
<p>داشته باشد.</p>
<p>یا اگر یک Administrator فقط باید یک Command خاص را اجرا کند، لازم نیست تمام Session را با <code>root</code> اجرا کند.</p>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Too Much Privilege
        ↓
   Larger Risk
        ↓
    Security ↓

Minimum Required Privilege
        ↓
    Smaller Risk
        ↓
    Security ↑</div></div>
<p>این اصل در جلسات <code>su</code> و <code>sudo</code> اهمیت زیادی پیدا می‌کند.</p>

<h2>چرا Root خطرناک است؟ ⭐⭐⭐</h2>
<p><code>root</code> می‌تواند عملیات بسیار حساسی انجام دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خطرناک</span><div class="code-block">rm -rf /some/path</div></div>
<p>یا تغییر فایل‌های مهم سیستم.</p>
<p>مشکل این نیست که <code>root</code> «بد» است؛ مشکل این است که:</p>
<blockquote>یک اشتباه با Privilege بالا می‌تواند خسارت بزرگی ایجاد کند.</blockquote>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">Regular User
   ↓
Permission denied

root
   ↓
Operation allowed</div></div>
<p>پس امنیت فقط درباره جلوگیری از حمله نیست؛ درباره <strong>کاهش خطای انسانی</strong> هم هست.</p>

<h2>User و Group در مدل امنیتی Linux</h2>
<p>Linux دسترسی را تا حد زیادی بر اساس User و Group کنترل می‌کند.</p>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">User
 ├── UID
 └── Groups</div></div>
<p>هر User یک هویت دارد و می‌تواند عضو یک یا چند Group باشد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">alice
 ├── primary group
 └── secondary groups</div></div>
<p>این Groupها اجازه می‌دهند دسترسی را به‌صورت گروهی مدیریت کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">گروه</span><div class="code-block no-prompt">Developers
   │
   ├── alice
   ├── bob
   └── charlie</div></div>
<p>و یک فایل می‌تواند برای Group مربوطه Permission مشخصی داشته باشد.</p>

<h2>ارتباط User/Group با Permission</h2>
<p>این قسمت را از فصل فایل‌ها به یاد بیاور:</p>
<div class="code-container"><span class="code-label">سه دسته</span><div class="code-block no-prompt">Owner
Group
Others</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">-rw-r-----</div></div>
<p>سه بخش Permission داریم:</p>
<div class="code-container"><span class="code-label">تقسیم</span><div class="code-block no-prompt">rw- | r-- | ---
 │      │      │
 │      │      └── Others
 │      └───────── Group
 └──────────────── Owner</div></div>
<p>امنیت فایل به این شکل با هویت User و Group ارتباط پیدا می‌کند.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">User
  ↓
Identity
  ↓
Owner / Group membership
  ↓
Permission
  ↓
Allow / Deny</div></div>
<p>این اتصال مفهومی بسیار مهم است.</p>

<h2>Security فقط Permission نیست</h2>
<p>ممکن است یک User Permission فایل را داشته باشد، اما همچنان در سطح سیستم محدود باشد.</p>
<p>امنیت Linux لایه‌های مختلفی دارد:</p>
<div class="code-container"><span class="code-label">لایه‌ها</span><div class="code-block no-prompt">              Security
                  │
       ┌──────────┼──────────┐
       ↓          ↓          ↓
     Users      Files      Network
       │          │          │
     Groups    Permissions  Services
       │
     Privilege</div></div>
<p>در ادامه فصل:</p>
<ul>
    <li><code>su</code> و <code>sudo</code> → Privilege</li>
    <li>Host Scanning → Network exposure</li>
    <li>SSH → Secure Remote Access</li>
    <li>GPG → Encryption / Digital Security</li>
</ul>
<p>را بررسی می‌کنیم.</p>

<h2>Security Variables</h2>
<p>حالا به بخش <strong>Variables</strong> برسیم.</p>
<p>در Linux Environment Variableهایی وجود دارند که اطلاعاتی درباره محیط اجرای User یا Shell نگه می‌دارند.</p>
<p>برای مشاهده Environment:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">env</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">printenv</div></div>
<p>این Variableها مستقیماً «سیستم امنیتی» نیستند، اما برای فهم رفتار Session و Commandها مهم‌اند.</p>

<h2><code>$USER</code> ⭐⭐⭐</h2>
<p>یکی از Variableهای مهم:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">echo "$USER"</div></div>
<p>که معمولاً نام User فعلی را نشان می‌دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">amir</div></div>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">$USER
  ↓
Current username</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">if [ "$USER" = "root" ]; then
    echo "Running as root"
fi</div></div>
<p>اینجا Variable را در یک شرط Shell Script استفاده کرده‌ایم.</p>

<h2><code>$HOME</code> ⭐⭐</h2>
<p>Variable مهم دیگر:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">echo "$HOME"</div></div>
<p>مسیر Home User فعلی را نشان می‌دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/home/amir</div></div>
<p>در User <code>root</code> معمولاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/root</div></div>
<p>است.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">$USER → نام User
$HOME → Home Directory</div></div>

<h2><code>$UID</code> ⭐⭐⭐</h2>
<p>یک Variable مهم دیگر:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">echo "$UID"</div></div>
<p>شناسه عددی User فعلی را نشان می‌دهد.</p>
<p>مثلاً ممکن است:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">1000</div></div>
<p>باشد.</p>
<p>برای <code>root</code> معمولاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">0</div></div>
<p>است.</p>
<p>این نکته برای تشخیص Root بودن User در Script بسیار مفید است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">if [ "$UID" -eq 0 ]; then
    echo "Running as root"
else
    echo "Not root"
fi</div></div>
<p>اینجا از مفاهیم جلسه Conditions فصل قبل هم استفاده کردیم.</p>

<h2>چرا <code>$UID</code> مهم است؟ ⭐⭐⭐</h2>
<p>فرض کن Scriptی نوشته‌ای که فقط Administrator باید آن را اجرا کند.</p>
<p>می‌توانی بررسی کنی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">if [ "$UID" -ne 0 ]; then
    echo "You must be root."
    exit 1
fi</div></div>
<p>یعنی:</p>
<blockquote>اگر UID برابر 0 نیست، اجازه ادامه نده.</blockquote>
<p>جریان:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Script
  ↓
Check $UID
  ↓
Is UID = 0?
 ┌───────┴───────┐
 ↓               ↓
Yes              No
 ↓               ↓
Continue       exit 1</div></div>
<p>این یک کاربرد واقعی Security در Shell Script است.</p>

<h2><code>$EUID</code> ⭐⭐</h2>
<p>در Bash Variable دیگری هم وجود دارد:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">echo "$EUID"</div></div>
<p>که <strong>Effective User ID</strong> را نشان می‌دهد.</p>
<p>در بسیاری از حالت‌های معمول:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">UID = EUID</div></div>
<p>اما مفهومی که باید بفهمی این است:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">UID  → User ID
EUID → Effective User ID</div></div>
<p>برای سناریوهای معمول LPIC-1، <code>$UID</code> و مفهوم Root بودن مهم‌تر است؛ <code>$EUID</code> را بیشتر به‌عنوان یک مفهوم تکمیلی بشناس.</p>

<h2><code>$PATH</code> و Security ⭐⭐⭐</h2>
<p>قبلاً با <code>PATH</code> کار کرده‌ایم.</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">echo "$PATH"</div></div>
<p><code>PATH</code> مشخص می‌کند Shell برای پیدا کردن executableها در چه Directoryهایی جست‌وجو کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/usr/local/bin:/usr/bin:/bin</div></div>
<p>چرا از نظر امنیتی مهم است؟</p>
<p>چون اگر Directory نامناسبی در <code>PATH</code> قرار گیرد، ممکن است Shell به‌جای برنامه موردنظر، یک executable دیگر را پیدا کند.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">PATH
 ↓
Command lookup
 ↓
Security implications</div></div>
<p>در Administration بهتر است به <code>PATH</code> اعتماد کورکورانه نداشته باشیم؛ مخصوصاً در Scriptهای حساس.</p>

<h2>یک مثال امنیتی با <code>$PATH</code></h2>
<p>فرض کن Script نوشته:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">backup</div></div>
<p>به‌جای:</p>
<div class="code-container"><span class="code-label">مسیر کامل</span><div class="code-block">/usr/local/bin/backup</div></div>
<p>Shell باید <code>backup</code> را از مسیرهای موجود در <code>PATH</code> پیدا کند.</p>
<p>اگر محیط اجرای Script متفاوت باشد، ممکن است:</p>
<ul>
    <li>Command پیدا نشود.</li>
    <li>Command دیگری پیدا شود.</li>
</ul>
<p>به همین دلیل برای Scriptهای حساس، استفاده از مسیر کامل می‌تواند رفتار را قابل‌پیش‌بینی‌تر کند.</p>
<p>این همان مشکلی است که قبلاً هنگام بحث <code>cron</code> هم دیدیم.</p>

<h2><code>$SHELL</code> ⭐⭐</h2>
<p>می‌توانیم Shell فعلی User را ببینیم:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">echo "$SHELL"</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/bin/bash</div></div>
<p>یعنی Shell پیش‌فرض User، <code>bash</code> است.</p>
<p>دقت کن:</p>
<blockquote><code>$SHELL</code> لزوماً به معنی Shellای که همین لحظه Process فعلی را اجرا می‌کند نیست؛ بیشتر Shell پیش‌فرض Login User را نشان می‌دهد.</blockquote>
<p>برای سطح LPIC-1 همین تمایز را بدان کافی است.</p>

<h2>جمع‌بندی Variableهای مهم</h2>
<div class="table-wrap">
<table>
<thead><tr><th>Variable</th><th>مفهوم</th></tr></thead>
<tbody>
<tr><td><code>$USER</code></td><td>نام User</td></tr>
<tr><td><code>$HOME</code></td><td>Home Directory</td></tr>
<tr><td><code>$UID</code></td><td>User ID</td></tr>
<tr><td><code>$EUID</code></td><td>Effective User ID</td></tr>
<tr><td><code>$SHELL</code></td><td>Shell پیش‌فرض User</td></tr>
<tr><td><code>$PATH</code></td><td>مسیر جست‌وجوی Executableها</td></tr>
</tbody>
</table>
</div>
<p>از میان این‌ها برای بخش امنیتی امروز، مهم‌ترین‌ها:</p>
<div class="code-container"><span class="code-label">مهم‌ترین</span><div class="code-block no-prompt">$USER
$UID
$EUID
$PATH</div></div>

<h2>یک Script امنیتی ساده</h2>
<p>حالا چند مفهوم را ترکیب کنیم:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

echo "User: $USER"
echo "UID: $UID"
echo "Home: $HOME"

if [ "$UID" -eq 0 ]; then
    echo "You are root."
else
    echo "You are a regular user."
fi</div></div>
<p>مثلاً برای User معمولی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">User: amir
UID: 1000
Home: /home/amir
You are a regular user.</div></div>
<p>و برای <code>root</code>:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">User: root
UID: 0
Home: /root
You are root.</div></div>
<p>این مثال در واقع پیوند فصل ۹ و ۱۰ است:</p>
<div class="code-container"><span class="code-label">پیوند</span><div class="code-block no-prompt">Variables
   +
test / if
   +
Security</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه رایج</strong><br>این را با هم قاطی نکن:<br><code>$USER</code><br>و:<br><code>$UID</code><br>اولی:<br>> نام User<br>دومی:<br>> عدد شناسه User<br>مثلاً:<br><code>USER = amir</code><br><code>UID  = 1000</code></div></div>

<h2>یک نکته مهم درباره Security</h2>
<p>امنیت یک زنجیره است:</p>
<div class="code-container"><span class="code-label">زنجیره امنیت</span><div class="code-block no-prompt">Identity
   ↓
Authentication
   ↓
User / Group
   ↓
Authorization
   ↓
Privilege
   ↓
Access</div></div>
<p>اگر یکی از این لایه‌ها اشتباه طراحی شود، امنیت کل سیستم می‌تواند ضعیف شود.</p>
<p>به همین دلیل در جلسات بعد:</p>
<div class="code-container"><span class="code-label">موضوع</span><div class="code-block no-prompt">su / sudo</div></div>
<p>را یاد می‌گیریم تا ببینیم User چگونه می‌تواند Privilege خود را تغییر دهد یا به‌صورت کنترل‌شده از Privilege بالاتر استفاده کند.</p>

<h2>سناریوی ترکیبی</h2>
<p>فرض کن یک Administrator یک Script حساس نوشته و می‌خواهد:</p>
<ol>
    <li>نام User را نمایش دهد.</li>
    <li>بررسی کند آیا Script با Root اجرا شده است.</li>
    <li>اگر Root نبود، اجرای Script را متوقف کند.</li>
    <li>مسیر Home را نمایش دهد.</li>
</ol>
<p>Script:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

echo "Current user: $USER"
echo "Home: $HOME"

if [ "$UID" -ne 0 ]; then
    echo "Error: This script must be run as root."
    exit 1
fi

echo "Running with root privileges."</div></div>

<h3>اجرای User معمولی</h3>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Current user: amir
Home: /home/amir
Error: This script must be run as root.</div></div>
<p>Script با:</p>
<div class="code-container"><span class="code-label">خروج</span><div class="code-block">exit 1</div></div>
<p>متوقف می‌شود.</p>

<h3>اجرای Root</h3>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Current user: root
Home: /root
Running with root privileges.</div></div>
<p>اینجا سه مفهوم به هم وصل شده‌اند:</p>
<div class="code-container"><span class="code-label">سه مفهوم</span><div class="code-block no-prompt">$USER
  ↓
Identity

$UID
  ↓
Privilege Check

if + exit
  ↓
Access Control</div></div>

<h2>نکات مهم جلسه</h2>
<ul>
    <li><strong>Authentication</strong> یعنی تشخیص/اثبات هویت: «چه کسی هستی؟»</li>
    <li><strong>Authorization</strong> یعنی تعیین مجوز: «چه کاری اجازه داری انجام دهی؟»</li>
    <li><code>root</code> دارای Privilege بسیار بالاست.</li>
    <li>اصل <strong>Least Privilege</strong> یعنی فقط حداقل دسترسی لازم را بده.</li>
    <li>User و Group پایه مهم کنترل دسترسی در Linux هستند.</li>
    <li><code>$USER</code> نام User فعلی را می‌دهد.</li>
    <li><code>$UID</code> شناسه عددی User است.</li>
    <li><code>UID=0</code> مربوط به <code>root</code> است.</li>
    <li><code>$EUID</code> شناسه مؤثر User را نشان می‌دهد.</li>
    <li><code>$HOME</code> مسیر Home User است.</li>
    <li><code>$PATH</code> در پیدا کردن Executableها نقش دارد و از نظر امنیتی مهم است.</li>
    <li><code>$SHELL</code> معمولاً Shell پیش‌فرض Login User را نشان می‌دهد.</li>
</ul>

<h2>جمع‌بندی مفهومی</h2>
<p>امنیت Linux را با این سؤال‌ها به خاطر بسپار:</p>
<blockquote><strong>اول: تو کی هستی؟</strong></blockquote>
<div class="code-container"><span class="code-label">Authentication</span><div class="code-block no-prompt">Authentication</div></div>
<blockquote><strong>دوم: چه اجازه‌ای داری؟</strong></blockquote>
<div class="code-container"><span class="code-label">Authorization</span><div class="code-block no-prompt">Authorization</div></div>
<blockquote><strong>سوم: با چه سطح دسترسی‌ای کار می‌کنی؟</strong></blockquote>
<div class="code-container"><span class="code-label">Privilege</span><div class="code-block no-prompt">Privilege</div></div>
<p>و یک اصل مهم روی همه این‌ها قرار می‌گیرد:</p>
<div class="code-container"><span class="code-label">اصل</span><div class="code-block no-prompt">Least Privilege</div></div>
<p>یعنی:</p>
<blockquote>«به اندازه لازم دسترسی بده، نه بیشتر.»</blockquote>
<p>در Shell Script هم می‌توانیم از اطلاعاتی مثل:</p>
<div class="code-container"><span class="code-label">متغیرها</span><div class="code-block">$USER
$UID
$EUID</div></div>
<p>استفاده کنیم تا رفتار Script را بر اساس هویت و Privilege کاربر کنترل کنیم.</p>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">echo "$USER"       # نام User
echo "$UID"        # User ID
echo "$EUID"       # Effective UID
echo "$HOME"       # Home Directory
echo "$SHELL"      # Shell پیش‌فرض
echo "$PATH"       # مسیر جست‌وجوی Commandها
env                # Environment Variables
printenv           # نمایش Environment
[ "$UID" -eq 0 ]   # بررسی root بودن
exit 1             # توقف با Exit Status غیرموفق</div></div>

<h2>تست پایانی — ۷ سؤال</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام گزینه تفاوت Authentication و Authorization را درست بیان می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Authentication برای Permission و Authorization برای Password است.</button>
    <button onclick="selectOption(this)">B) Authentication هویت را مشخص می‌کند و Authorization مجوز را تعیین می‌کند.</button>
    <button onclick="selectOption(this)">C) هر دو دقیقاً یک مفهوم هستند.</button>
    <button onclick="selectOption(this)">D) Authorization فقط برای <code>root</code> است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>Authentication → Who are you?</code><br><code>Authorization  → What can you do?</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>کدام Variable معمولاً نام User فعلی را نگه می‌دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>$UID</code></button>
    <button onclick="selectOption(this)">B) <code>$HOME</code></button>
    <button onclick="selectOption(this)">C) <code>$USER</code></button>
    <button onclick="selectOption(this)">D) <code>$PATH</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br><code>$USER</code> نام User را نشان می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>کدام مقدار <code>UID</code> نشان‌دهنده User <code>root</code> است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>1</code></button>
    <button onclick="selectOption(this)">B) <code>1000</code></button>
    <button onclick="selectOption(this)">C) <code>65535</code></button>
    <button onclick="selectOption(this)">D) <code>0</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: D ✅</strong><br>در Linux، <code>root</code> دارای UID برابر <code>0</code> است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>اصل Least Privilege چه می‌گوید؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) همه کاربران باید Root باشند.</button>
    <button onclick="selectOption(this)">B) هر User باید بیشترین دسترسی ممکن را داشته باشد.</button>
    <button onclick="selectOption(this)">C) هر User یا Process فقط دسترسی لازم برای وظیفه خود را داشته باشد.</button>
    <button onclick="selectOption(this)">D) Permissionها باید حذف شوند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>هدف Least Privilege کاهش سطح خطر ناشی از سوءاستفاده یا خطا است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵ — سناریویی</p>
<p>یک Administrator می‌خواهد Script فقط در صورت اجرای آن توسط <code>root</code> ادامه پیدا کند. کدام شرط مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>if [ "$USER" = "1000" ]; then</code></button>
    <button onclick="selectOption(this)">B) <code>if [ "$UID" -eq 0 ]; then</code></button>
    <button onclick="selectOption(this)">C) <code>if [ "$HOME" -eq 0 ]; then</code></button>
    <button onclick="selectOption(this)">D) <code>if [ "$PATH" -eq 0 ]; then</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>UID=0</code> نشان‌دهنده <code>root</code> است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — Troubleshooting</p>
<p>یک Script در Terminal به‌درستی اجرا می‌شود، اما در یک محیط دیگر Command موردنظر پیدا نمی‌شود. کدام Variable می‌تواند یکی از موارد مهم برای بررسی باشد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>$HOME</code></button>
    <button onclick="selectOption(this)">B) <code>$USER</code></button>
    <button onclick="selectOption(this)">C) <code>$PATH</code></button>
    <button onclick="selectOption(this)">D) <code>$UID</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br><code>PATH</code> مشخص می‌کند Shell در چه Directoryهایی برای پیدا کردن Executableها جست‌وجو کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>کاربری با مشخصات زیر Script را اجرا کرده است:</p>
<div class="code-container"><span class="code-label">مشخصات</span><div class="code-block no-prompt">USER=amir
UID=1000</div></div>
<p>Script شامل این کد است:</p>
<div class="code-container"><span class="code-label">کد</span><div class="code-block">if [ "$UID" -ne 0 ]; then
    echo "Access denied"
    exit 1
fi

echo "Continue"</div></div>
<p>خروجی چه خواهد بود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) فقط <code>Continue</code></button>
    <button onclick="selectOption(this)">B) <code>Access denied</code> و سپس توقف Script</button>
    <button onclick="selectOption(this)">C) <code>Access denied</code> و سپس <code>Continue</code></button>
    <button onclick="selectOption(this)">D) هیچ خروجی‌ای تولید نمی‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>چون:<br><code>UID = 1000</code><br><code>1000 -ne 0 → True</code><br>بنابراین <code>Access denied</code> چاپ می‌شود و <code>exit 1</code> اجرای Script را متوقف می‌کند.</div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Authentication  → «کی هستی؟»
Authorization   → «چه مجازی؟»
Privilege       → «با چه سطح دسترسی؟»
Least Privilege → حداقل دسترسی لازم
$USER           → نام User
$UID            → User ID
UID=0           → root
$EUID           → Effective UID
$PATH           → مسیر جست‌وجوی Command</div></div>
    <p><strong>جلسه بعد:</strong></p>
    <p><strong>جلسه ۲ — Privilege &amp; Host Scanning</strong></p>
    <p><code>su</code> و <code>sudo</code> + Scan Host</p>
</div>
