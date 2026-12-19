
<div class="section-header">
    <div class="section-badge">۷</div>
    <div>
        <h1>Linux Users &amp; User Management</h1>
        <div class="meta">مدیریت کاربران، لاگ و سرور زمان · بخش ۱ از ۴</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مفهوم <strong>User، UID، GID و Group</strong> را توضیح بدهی.</li>
    <li>تفاوت <strong>Normal User</strong> و <strong>root</strong> را در Linux درک کنی.</li>
    <li>فایل‌های اصلی اطلاعات کاربران و گروه‌ها را بشناسی.</li>
    <li>با <code>useradd</code> یک کاربر ایجاد و گزینه‌های مهم آن را مدیریت کنی.</li>
    <li>با <code>passwd</code> برای کاربر رمز عبور تعیین یا تغییر کنی و وضعیت حساب را بررسی کنی.</li>
</ol>

<h2>معرفی جلسه</h2>
<p>تا اینجا در فصل‌های قبلی بارها با دستوراتی مثل:</p>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">sudo
systemctl
ls
cp
rm</div></div>
<p>کار کردیم.</p>
<p>اما یک سؤال بنیادی وجود دارد:</p>
<blockquote>Linux از کجا می‌فهمد <strong>چه کسی</strong> این دستور را اجرا کرده و چه دسترسی‌هایی دارد؟</blockquote>
<p>پاسخ در سیستم <strong>User &amp; Group Management</strong> است.</p>
<p>در Linux تقریباً هر عملی به یک هویت نسبت داده می‌شود:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">                Linux
                  │
          ┌───────┴───────┐
          ↓               ↓
        User            Group
          │               │
          ↓               ↓
         UID             GID
          │               │
          └───────┬───────┘
                  ↓
          Permissions
                  ↓
             Resources</div></div>
<p>بنابراین مدیریت User فقط ساختن یک Login نیست؛ پایه‌ی <strong>Permission، Ownership، Process و Security</strong> در Linux است.</p>

<h2>User در Linux دقیقاً چیست؟ ⭐⭐⭐</h2>
<p>در Linux هر کاربر یک هویت دارد که سیستم آن را با یک <strong>UID — User ID</strong> می‌شناسد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">amir
  ↓
UID = 1000</div></div>
<p>نکته مهم:</p>
<blockquote>Linux در سطح سیستم بیشتر با <strong>UID</strong> کار می‌کند، نه اسم کاربر.</blockquote>
<p>یعنی نام:</p>
<div class="code-container"><span class="code-label">نام</span><div class="code-block no-prompt">amir</div></div>
<p>برای انسان قابل‌فهم است، اما Kernel در نهایت UID را مبنا قرار می‌دهد.</p>

<h2>Username در مقابل UID</h2>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Username: ali
UID:      1001</div></div>
<p>وقتی فایل متعلق به <code>ali</code> باشد، سیستم در واقع مالکیت را به UID مربوط به او نسبت می‌دهد.</p>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Username
   │
   │ mapping
   ↓
 UID
   │
   ↓
 Kernel</div></div>
<p>به همین دلیل UID اهمیت زیادی دارد.</p>

<h2>User و Group ⭐⭐⭐</h2>
<p>Linux فقط User ندارد؛ <strong>Group</strong> نیز دارد.</p>
<p>Group راهی برای قرار دادن چند User در یک مجموعه است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Developers
├── ali
├── sara
└── reza</div></div>
<p>بعد می‌توان Permission خاصی را به Group بدهیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">File
 │
 ├── Owner  → ali
 │
 └── Group  → developers</div></div>
<p>در نتیجه اعضای <code>developers</code> می‌توانند بر اساس Permissionهای Group به فایل دسترسی داشته باشند.</p>
<p>این موضوع در فصل Permissions بسیار مهم‌تر خواهد شد؛ فعلاً باید رابطه را بفهمی:</p>
<div class="code-container"><span class="code-label">رابطه</span><div class="code-block no-prompt">User
  ↓
Group
  ↓
Permissions</div></div>

<h2>GID چیست؟ ⭐⭐⭐</h2>
<p>همان‌طور که هر User یک UID دارد، هر Group نیز یک:</p>
<blockquote><strong>GID — Group ID</strong></blockquote>
<p>دارد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">User:
ali
UID = 1001

Group:
developers
GID = 1002</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">UID → User
GID → Group</div></div>
<p>این یکی از نکات ساده ولی پرتکرار آزمونی است.</p>

<h2>root چیست؟ ⭐⭐⭐</h2>
<p>در Linux یک User ویژه داریم:</p>
<div class="code-container"><span class="code-label">root</span><div class="code-block no-prompt">root</div></div>
<p>که معمولاً دارای:</p>
<div class="code-container"><span class="code-label">UID</span><div class="code-block no-prompt">UID = 0</div></div>
<p>است.</p>
<p><code>root</code> بالاترین سطح دسترسی در سیستم را دارد.</p>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Normal User
     │
     ├── محدودیت دسترسی
     │
     ↓
Resources

root
 │
 └── دسترسی بسیار گسترده</div></div>
<p>به همین دلیل کار کردن دائمی با root ایده خوبی نیست؛ یک اشتباه ساده می‌تواند آسیب جدی ایجاد کند.</p>

<h2>آیا UID=0 فقط root است؟</h2>
<p>از دید Linux، شناسه مهم است:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">UID 0</div></div>
<p>به‌طور معمول هویت superuser را مشخص می‌کند.</p>
<p>نام کاربری <code>root</code> صرفاً نام رایج این حساب است.</p>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>اگر سؤال بپرسد:<br>UID مربوط به root چیست؟<br>پاسخ:<br><code>0</code></div></div>

<h2>User Information کجا ذخیره می‌شود؟ ⭐⭐⭐</h2>
<p>حالا باید ببینیم Linux اطلاعات Userها را از کجا می‌خواند.</p>
<p>فایل مهم:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/etc/passwd</div></div>
<p>این فایل اطلاعات پایه Userها را نگه می‌دارد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">cat /etc/passwd</div></div>
<p>ممکن است خطی شبیه این ببینی:</p>
<div class="code-container"><span class="code-label">خط</span><div class="code-block no-prompt">ali:x:1001:1001:Ali User:/home/ali:/bin/bash</div></div>
<p>این خط را باید بلد باشی بخوانی.</p>

<h2>ساختار <code>/etc/passwd</code> ⭐⭐⭐</h2>
<p>ساختار کلی:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">username:
password:
UID:
GID:
GECOS:
home:
shell</div></div>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">ali:x:1001:1001:Ali User:/home/ali:/bin/bash</div></div>
<div class="table-wrap">
<table>
<thead><tr><th>فیلد</th><th>مثال</th><th>معنی</th></tr></thead>
<tbody>
<tr><td>1</td><td><code>ali</code></td><td>Username</td></tr>
<tr><td>2</td><td><code>x</code></td><td>اطلاعات Password در فایل shadow</td></tr>
<tr><td>3</td><td><code>1001</code></td><td>UID</td></tr>
<tr><td>4</td><td><code>1001</code></td><td>Primary GID</td></tr>
<tr><td>5</td><td><code>Ali User</code></td><td>GECOS / توضیحات</td></tr>
<tr><td>6</td><td><code>/home/ali</code></td><td>Home Directory</td></tr>
<tr><td>7</td><td><code>/bin/bash</code></td><td>Login Shell</td></tr>
</tbody>
</table>
</div>
<p>فیلدها با <code>:</code> از هم جدا می‌شوند.</p>

<h2>نکته مهم درباره Password ⭐⭐⭐</h2>
<p>ممکن است در <code>/etc/passwd</code> چیزی مثل:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">ali:x:1001:...</div></div>
<p>ببینی.</p>
<p>آیا <code>x</code> رمز عبور کاربر است؟</p>
<p>❌ خیر.</p>
<p>در سیستم‌های مدرن، اطلاعات حساس Password معمولاً در:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/etc/shadow</div></div>
<p>نگهداری می‌شود.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">/etc/passwd
      │
      ├── Username
      ├── UID
      ├── GID
      ├── Home
      └── Shell

/etc/shadow
      │
      └── Password-related data</div></div>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br><code>/etc/passwd → اطلاعات اصلی User</code><br><code>/etc/shadow → اطلاعات Password</code></div></div>

<h2><code>/etc/group</code> ⭐⭐⭐</h2>
<p>اطلاعات Groupها در:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/etc/group</div></div>
<p>قرار دارد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">cat /etc/group</div></div>
<p>خطی مانند:</p>
<div class="code-container"><span class="code-label">خط</span><div class="code-block no-prompt">developers:x:1002:ali,sara</div></div>
<p>ساختار کلی:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">group_name:
password:
GID:
members</div></div>
<p>بنابراین:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">/etc/passwd → User
/etc/group  → Group
/etc/shadow → Password</div></div>
<p>این سه فایل را کنار هم به خاطر بسپار.</p>

<h2>اطلاعات User را چگونه ببینیم؟ ⭐⭐⭐</h2>
<p>به جای خواندن مستقیم فایل‌ها، دستور مناسب‌تری داریم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">id</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">id ali</div></div>
<p>ممکن است:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">uid=1001(ali) gid=1001(ali) groups=1001(ali),1002(developers)</div></div>
<p>را ببینی.</p>
<p>از همین یک خروجی می‌توانی بفهمی:</p>
<ul>
    <li>UID چیست؟</li>
    <li>Primary GID چیست؟</li>
    <li>User عضو چه Groupهایی است؟</li>
</ul>

<h2><code>id</code> بدون Username</h2>
<p>اگر فقط بنویسی:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">id</div></div>
<p>اطلاعات User فعلی را می‌بینی.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">uid=1000(amir) gid=1000(amir) groups=1000(amir),10(wheel)</div></div>
<p>اینجا مثلاً:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">UID = 1000
Primary GID = 1000
Groups = 1000, 10</div></div>

<h2>Primary Group چیست؟ ⭐⭐⭐</h2>
<p>هر User یک <strong>Primary Group</strong> دارد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">User:
ali

Primary Group:
ali</div></div>
<p>اما User می‌تواند عضو Groupهای دیگری نیز باشد:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">ali
├── Primary Group → ali
├── developers
└── docker</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">Primary Group ≠ تنها Group کاربر</div></div>
<p>ممکن است یک User عضو چند Group باشد.</p>

<h2>Normal User چگونه ساخته می‌شود؟</h2>
<p>حالا که مدل User را فهمیدیم، می‌رسیم به کار اصلی این جلسه:</p>
<blockquote>ساختن User.</blockquote>
<p>دستور اصلی:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">useradd</div></div>
<p>است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo useradd ali</div></div>
<p>یک User با نام <code>ali</code> ایجاد می‌کند.</p>
<p>اما یک نکته مهم وجود دارد:</p>
<blockquote>ایجاد User و آماده‌کردن کامل حساب برای Login دو مفهوم نزدیک ولی یکسان نیستند.</blockquote>
<p>برای همین بعد از ساخت User معمولاً باید Home Directory، Shell و Password را نیز در نظر بگیریم.</p>

<h2>ایجاد User با Home Directory ⭐⭐⭐</h2>
<p>برای ایجاد Home Directory معمولاً از:</p>
<div class="code-container"><span class="code-label">گزینه</span><div class="code-block">-m</div></div>
<p>استفاده می‌کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo useradd -m ali</div></div>
<p>نتیجه:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/home/ali</div></div>
<p>ایجاد می‌شود.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">useradd -m ali
      │
      ├── User
      └── /home/ali</div></div>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته مهم</strong><br>در بسیاری از سیستم‌ها تنظیمات پیش‌فرض <code>useradd</code> می‌تواند روی رفتار Home Directory اثر بگذارد؛ اما در آزمون و کار عملی، اگر می‌خواهی صراحتاً Home ساخته شود، <code>-m</code> انتخاب روشنی است.</div></div>

<h2>تعیین Login Shell ⭐⭐⭐</h2>
<p>Shell مشخص می‌کند بعد از Login، چه برنامه‌ای به عنوان Command Interpreter اجرا شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo useradd -m -s /bin/bash ali</div></div>
<p>اینجا:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">-m
→ ساخت Home

-s /bin/bash
→ تعیین Login Shell</div></div>
<p>می‌توانی Shell را در <code>/etc/passwd</code> ببینی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">grep '^ali:' /etc/passwd</div></div>
<p>و انتهای خط را بررسی کنی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/bin/bash</div></div>

<h2>تعیین Primary Group ⭐⭐⭐</h2>
<p>فرض کن Group زیر را داریم:</p>
<div class="code-container"><span class="code-label">گروه</span><div class="code-block no-prompt">developers</div></div>
<p>و می‌خواهیم User جدید Primary Group آن باشد.</p>
<p>از:</p>
<div class="code-container"><span class="code-label">گزینه</span><div class="code-block">-g</div></div>
<p>استفاده می‌کنیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo useradd -m -g developers ali</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">ali
 │
 └── Primary Group → developers</div></div>
<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه رایج</strong><br><code>-g</code> را با افزودن User به چند Group اشتباه نکن.<br><code>-g → Primary Group</code><br>برای Supplemental Groups از گزینه دیگری استفاده می‌شود که کمی بعد می‌بینیم.</div></div>

<h2>افزودن User به Supplemental Groups ⭐⭐⭐</h2>
<p>یک User می‌تواند علاوه بر Primary Group، عضو Groupهای دیگری نیز باشد.</p>
<p>برای این کار:</p>
<div class="code-container"><span class="code-label">گزینه</span><div class="code-block">-G</div></div>
<p>استفاده می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo useradd -m -G developers,admins ali</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">ali
 │
 ├── Primary Group
 │
 ├── developers
 │
 └── admins</div></div>
<p>تفاوت بسیار مهم:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">-g → Primary Group
-G → Supplementary Groups</div></div>
<p>این یکی از مواردی است که در LPIC-1 باید دقیق بلد باشی.</p>

<h2>ساخت یک User کامل</h2>
<p>حالا چند مفهوم را ترکیب کنیم.</p>
<p>می‌خواهیم:</p>
<ul>
    <li>User به نام <code>ali</code></li>
    <li>Home داشته باشد</li>
    <li>Bash داشته باشد</li>
    <li>Primary Group او <code>developers</code> باشد</li>
    <li>عضو <code>docker</code> نیز باشد</li>
</ul>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo useradd -m -s /bin/bash -g developers -G docker ali</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">                  ali
                   │
        ┌──────────┼──────────┐
        ↓          ↓          ↓
     /home/ali   bash     developers
                              │
                              ↓
                           Primary
                   
                   docker
                     ↓
                 Supplementary</div></div>

<h2>Password — <code>passwd</code> ⭐⭐⭐</h2>
<p>حالا User ساخته شده، اما برای Login معمولاً باید Password تعیین کنیم.</p>
<p>دستور:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo passwd ali</div></div>
<p>سیستم Password را از تو می‌خواهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">پیام</span><div class="code-block no-prompt">New password:
Retype new password:</div></div>
<p>بعد از تعیین Password، User می‌تواند با Credential مناسب Login کند.</p>

<h2>تغییر Password User فعلی</h2>
<p>اگر کاربر بخواهد Password خودش را تغییر دهد:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">passwd</div></div>
<p>اما Administrator می‌تواند Password User دیگری را تغییر دهد:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo passwd ali</div></div>
<p>این تفاوت را در ذهن داشته باش:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">passwd
→ Password حساب فعلی

passwd USER
→ Password آن User</div></div>

<h2>بررسی User ایجادشده</h2>
<p>بعد از:</p>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">sudo useradd -m -s /bin/bash ali
sudo passwd ali</div></div>
<p>می‌توانیم بررسی کنیم:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">id ali</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">grep '^ali:' /etc/passwd</div></div>
<p>همچنین:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -ld /home/ali</div></div>
<p>این کار یک عادت خوب Administrator است:</p>
<blockquote>بعد از تغییر Configuration، نتیجه را Verify کن.</blockquote>

<h2><code>useradd</code> و Defaultها</h2>
<p>دستور:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">useradd</div></div>
<p>اگر بدون گزینه‌های زیاد استفاده شود، بخشی از تنظیمات را از Defaultهای سیستم می‌گیرد.</p>
<p>برای دیدن Defaultهای <code>useradd</code>:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">useradd -D</div></div>
<p>ممکن است مواردی مثل:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">GROUP=
HOME=/home
INACTIVE=
EXPIRE=
SHELL=/bin/bash
SKEL=/etc/skel</div></div>
<p>را ببینی.</p>
<p>در LPIC-1 لازم نیست تمام جزئیات Default Configuration را حفظ کنی؛ مفهوم مهم این است:</p>
<blockquote><code>useradd</code> فقط یک User را از صفر و بدون Configuration نمی‌سازد؛ بخشی از رفتار آن می‌تواند از Defaultهای سیستم بیاید.</blockquote>

<h2><code>/etc/skel</code> چیست؟ ⭐⭐</h2>
<p>وقتی Home User جدید ایجاد می‌شود، Linux می‌تواند فایل‌های اولیه را از:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/etc/skel</div></div>
<p>کپی کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/etc/skel
├── .bashrc
├── .bash_profile
└── ...</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">/etc/skel
     │
     │ copy
     ↓
/home/ali</div></div>
<p>بنابراین <code>/etc/skel</code> را می‌توان به‌عنوان <strong>Template اولیه Home Directory</strong> در نظر گرفت.</p>

<h2>Username فقط یک نام نیست</h2>
<p>وقتی این دستور را می‌زنی:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo useradd -m ali</div></div>
<p>در واقع چند چیز در سیستم ایجاد یا تنظیم می‌شود:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">ali
 │
 ├── UID
 ├── Primary GID
 ├── Home Directory
 ├── Login Shell
 └── Account information</div></div>
<p>بنابراین User Management یک زنجیره است، نه صرفاً ساخت یک نام کاربری.</p>

<h2>بررسی Login Shell</h2>
<p>برای دیدن Shell یک User:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">grep '^ali:' /etc/passwd</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">ali:x:1001:1001::/home/ali:/bin/bash</div></div>
<p>آخرین فیلد:</p>
<div class="code-container"><span class="code-label">Shell</span><div class="code-block no-prompt">/bin/bash</div></div>
<p>Login Shell است.</p>
<p>اگر حسابی Shellی مثل:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">/usr/sbin/nologin</div></div>
<p>داشته باشد، معمولاً برای Login تعاملی مناسب نیست.</p>
<p>این مفهوم در مباحث Security و Service Accounts مهم‌تر خواهد شد.</p>

<h2>User ID و Home Directory را اشتباه نکن</h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">ali
UID = 1001
Home = /home/ali</div></div>
<p>این‌ها دو مفهوم کاملاً متفاوت هستند:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">UID
→ شناسه عددی User

Home
→ محل فایل‌های شخصی User</div></div>

<h2>روند کامل ایجاد User</h2>
<p>حالا کل جلسه را در یک جریان ببین:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">             Create User
                  │
                  ▼
              useradd
                  │
       ┌──────────┼──────────┐
       ↓          ↓          ↓
      UID        GID       Shell
       │          │          │
       └──────────┼──────────┘
                  ↓
             Home Directory
                  │
                  ↓
              passwd
                  │
                  ↓
             Ready Account</div></div>
<p>اگر Groupهای اضافی نیاز باشد:</p>
<div class="code-container"><span class="code-label">گروه</span><div class="code-block">useradd -G group1,group2</div></div>

<h2>Troubleshooting — User ساخته شده ولی Login نمی‌شود</h2>
<p>سناریو:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo useradd -m ali</div></div>
<p>سپس User نمی‌تواند Login کند.</p>
<p>به جای حدس زدن، مرحله‌به‌مرحله بررسی کن.</p>

<h3>1. User واقعاً وجود دارد؟</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">id ali</div></div>

<h3>2. Home ساخته شده؟</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -ld /home/ali</div></div>

<h3>3. Login Shell چیست؟</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">grep '^ali:' /etc/passwd</div></div>

<h3>4. Password تنظیم شده؟</h3>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block">sudo passwd ali</div></div>

<h3>5. وضعیت Account چیست؟</h3>
<p>در صورت نیاز:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo passwd -S ali</div></div>
<p>این نوع بررسی مرحله‌ای بهتر از اجرای تصادفی چند دستور است.</p>

<h2>تفاوت <code>useradd</code> و <code>passwd</code></h2>
<p>این دو را کنار هم به خاطر بسپار:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">useradd
   ↓
Create / configure account

passwd
   ↓
Set / change password</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">الگو</span><div class="code-block">sudo useradd -m ali
sudo passwd ali</div></div>
<p>یک الگوی رایج برای ساخت User است.</p>

<h2>نکات امتحانی مهم ⭐⭐⭐</h2>

<h3>UID</h3>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">root → UID 0</div></div>

<h3>فایل‌های اصلی</h3>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">/etc/passwd → User information
/etc/shadow → Password information
/etc/group  → Group information</div></div>

<h3>دستورها</h3>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">id USER
→ UID/GID/Groups

useradd
→ Create User

passwd
→ Set/change Password</div></div>

<h3>گزینه‌های مهم <code>useradd</code></h3>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">-m → Create Home Directory
-s → Login Shell
-g → Primary Group
-G → Supplementary Groups</div></div>
<p>این چهار گزینه را حتماً مسلط باش.</p>

<h2>اشتباهات رایج ⚠️</h2>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۱</strong><br><code>-g</code> یعنی اضافه کردن User به Groupهای اضافی.<br>❌<br><code>-g → Primary Group</code><br><code>-G → Supplementary Groups</code></div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۲</strong><br><code>/etc/passwd</code> رمز عبور را به صورت متن ساده نگه می‌دارد.<br>❌<br>اطلاعات Password در <code>/etc/shadow</code> نگهداری می‌شود و در <code>/etc/passwd</code> معمولاً <code>x</code> می‌بینی.</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۳</strong><br>UID همان Home Directory است.<br>❌<br><code>UID → شناسه عددی</code><br><code>Home → محل فایل‌های User</code></div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۴</strong><br>ساخت User با <code>useradd</code> همیشه به معنی آماده بودن کامل برای Login است.<br>❌<br>باید مواردی مانند Home، Shell و Password را متناسب با نیاز بررسی/تنظیم کنی.</div></div>

<h2>سناریوی ترکیبی</h2>

<h3>سناریو: ساخت کاربر یک تیم توسعه</h3>
<p>فرض کن مدیر یک Server هستی.</p>
<p>تیم توسعه یک User جدید به نام:</p>
<div class="code-container"><span class="code-label">نام</span><div class="code-block no-prompt">sara</div></div>
<p>می‌خواهد.</p>
<p>شرایط:</p>
<ul>
    <li>Home Directory داشته باشد.</li>
    <li>Shell آن Bash باشد.</li>
    <li>Primary Group آن <code>developers</code> باشد.</li>
    <li>عضو Group <code>docker</code> نیز باشد.</li>
    <li>Password تنظیم شود.</li>
</ul>

<h4>مرحله ۱ — مطمئن شو Groupها وجود دارند</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">getent group developers
getent group docker</div></div>
<p>اگر Groupها وجود داشته باشند، ادامه می‌دهیم.</p>

<h4>مرحله ۲ — ساخت User</h4>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">sudo useradd -m -s /bin/bash -g developers -G docker sara</div></div>
<p>اینجا:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">-m
→ /home/sara

-s /bin/bash
→ Bash

-g developers
→ Primary Group

-G docker
→ Supplementary Group</div></div>

<h4>مرحله ۳ — تعیین Password</h4>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block">sudo passwd sara</div></div>

<h4>مرحله ۴ — Verify</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">id sara</div></div>
<p>باید UID، GID و Groupها را ببینی.</p>
<p>سپس:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">grep '^sara:' /etc/passwd</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -ld /home/sara</div></div>

<h4>نتیجه</h4>
<p>در نهایت:</p>
<div class="code-container"><span class="code-label">ساختار نهایی</span><div class="code-block no-prompt">                    sara
                     │
          ┌──────────┼───────────┐
          ↓          ↓           ↓
     UID مثلا 1001  Bash     /home/sara
                     │
                     │
              ┌──────┴──────┐
              ↓             ↓
        developers        docker
         Primary        Supplementary</div></div>
<p>این دقیقاً نوع تفکری است که در مدیریت واقعی User به آن نیاز داری.</p>

<h2>نکات مهم جلسه</h2>
<ol>
    <li>Linux هویت User را در سطح سیستم با <strong>UID</strong> می‌شناسد.</li>
    <li><code>root</code> معمولاً <strong>UID=0</strong> دارد.</li>
    <li>هر User یک <strong>Primary Group</strong> دارد و می‌تواند عضو Groupهای اضافی نیز باشد.</li>
    <li><code>id</code> برای مشاهده UID، GID و Groupهای User بسیار مهم است.</li>
    <li><code>/etc/passwd</code> اطلاعات پایه Userها را نگه می‌دارد.</li>
    <li><code>/etc/shadow</code> اطلاعات Password را نگه می‌دارد.</li>
    <li><code>/etc/group</code> اطلاعات Groupها را نگه می‌دارد.</li>
    <li><code>useradd</code> برای ساخت User و <code>passwd</code> برای تنظیم Password استفاده می‌شود.</li>
    <li>در <code>useradd</code>: <code>-m</code> = Home، <code>-s</code> = Shell، <code>-g</code> = Primary Group، <code>-G</code> = Supplementary Groups.</li>
    <li>بعد از تغییرات، با <code>id</code>، <code>/etc/passwd</code> و Home Directory نتیجه را Verify کن.</li>
</ol>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>فرض کن Linux یک شرکت بزرگ است.</p>
<p>هر شخص یک:</p>
<div class="code-container"><span class="code-label">نام</span><div class="code-block no-prompt">Username</div></div>
<p>دارد، اما سیستم برای شناسایی واقعی او از:</p>
<div class="code-container"><span class="code-label">UID</span><div class="code-block no-prompt">UID</div></div>
<p>استفاده می‌کند.</p>
<p>افراد را می‌توان داخل تیم‌هایی قرار داد:</p>
<div class="code-container"><span class="code-label">تیم</span><div class="code-block no-prompt">Group</div></div>
<p>که آن هم یک:</p>
<div class="code-container"><span class="code-label">GID</span><div class="code-block no-prompt">GID</div></div>
<p>دارد.</p>
<p>بعد Permissionها بر اساس این هویت‌ها اعمال می‌شوند.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">User
 ↓
UID
 ↓
Group / GID
 ↓
Permissions
 ↓
Access to Resources</div></div>
<p>وقتی می‌گویی:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">useradd ali</div></div>
<p>در واقع داری یک <strong>هویت جدید در سیستم</strong> ایجاد می‌کنی.</p>
<p>وقتی می‌گویی:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">passwd ali</div></div>
<p>برای آن هویت Credential تعیین می‌کنی.</p>
<p>و وقتی می‌گویی:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">id ali</div></div>
<p>از Linux می‌پرسی:</p>
<blockquote>«این User دقیقاً چه هویتی دارد و عضو چه گروه‌هایی است؟»</blockquote>
<p>این نگاه مفهومی پایه‌ی جلسات بعدی است؛ چون وقتی به <code>sudo</code> و Permissionها برسیم، دقیقاً از همین <strong>User + UID + Group + GID</strong> استفاده خواهیم کرد.</p>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">id USER                         # UID/GID/Groups
cat /etc/passwd                 # اطلاعات پایه User
cat /etc/group                  # اطلاعات Group
sudo useradd -m USER            # ایجاد User + Home
sudo useradd -m -s /bin/bash USER
sudo useradd -m -g GROUP USER   # Primary Group
sudo useradd -m -G G1,G2 USER   # Supplementary Groups
sudo passwd USER                # تعیین/تغییر Password
useradd -D                      # Defaultهای useradd</div></div>
<p><strong>حفظی‌های کلیدی:</strong></p>
<div class="code-container"><span class="code-label">حفظی</span><div class="code-block no-prompt">root → UID 0
passwd → User
shadow → Password
group → Group
-g → Primary
-G → Supplementary</div></div>

<h2>تست پایانی — ۷ سؤال LPIC-1</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>UID مربوط به <code>root</code> معمولاً چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>1</code></button>
    <button onclick="selectOption(this)">B) <code>1000</code></button>
    <button onclick="selectOption(this)">C) <code>0</code></button>
    <button onclick="selectOption(this)">D) <code>65535</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br><code>root</code> دارای UID برابر <code>0</code> است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>کدام فایل اطلاعات اصلی Userها را نگه می‌دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>/etc/group</code></button>
    <button onclick="selectOption(this)">B) <code>/etc/passwd</code></button>
    <button onclick="selectOption(this)">C) <code>/etc/shadow</code></button>
    <button onclick="selectOption(this)">D) <code>/etc/users</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>/etc/passwd</code> اطلاعات پایه‌ای مانند Username، UID، GID، Home و Shell را نگه می‌دارد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>Administrator می‌خواهد User جدیدی ایجاد کند که Home Directory آن نیز ساخته شود. کدام دستور مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>useradd -G /home ali</code></button>
    <button onclick="selectOption(this)">B) <code>useradd -m ali</code></button>
    <button onclick="selectOption(this)">C) <code>passwd -m ali</code></button>
    <button onclick="selectOption(this)">D) <code>groupadd -m ali</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>گزینه <code>-m</code> برای ایجاد Home Directory استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>تفاوت <code>-g</code> و <code>-G</code> در <code>useradd</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>-g</code> برای Password و <code>-G</code> برای Shell است.</button>
    <button onclick="selectOption(this)">B) <code>-g</code> برای Primary Group و <code>-G</code> برای Supplementary Groups است.</button>
    <button onclick="selectOption(this)">C) هر دو دقیقاً یک کار انجام می‌دهند.</button>
    <button onclick="selectOption(this)">D) <code>-g</code> برای Home و <code>-G</code> برای UID است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>این تفاوت را باید دقیق بلد باشی:<br><code>-g → Primary Group</code><br><code>-G → Supplementary Groups</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>کدام دستور اطلاعات UID، GID و Groupهای کاربر <code>sara</code> را نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>passwd sara</code></button>
    <button onclick="selectOption(this)">B) <code>id sara</code></button>
    <button onclick="selectOption(this)">C) <code>useradd sara</code></button>
    <button onclick="selectOption(this)">D) <code>groupadd sara</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>id</code> برای مشاهده هویت عددی و عضویت‌های Group بسیار مناسب است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — سناریویی</p>
<p>Administrator دستور زیر را اجرا کرده است:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo useradd sara</div></div>
<p>اما User نمی‌تواند به شکل مورد انتظار وارد محیط Bash شود. اولین بررسی مناسب کدام است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) بررسی Login Shell در <code>/etc/passwd</code></button>
    <button onclick="selectOption(this)">B) حذف <code>/etc/shadow</code></button>
    <button onclick="selectOption(this)">C) اجرای <code>lpq</code></button>
    <button onclick="selectOption(this)">D) تغییر Timezone</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A ✅</strong><br>Login Shell یکی از اطلاعات مهم Account است و در <code>/etc/passwd</code> قرار دارد.<br>برای بررسی:<br><code>grep '^sara:' /etc/passwd</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>می‌خواهی User جدیدی به نام <code>ali</code> ایجاد کنی که:</p>
<ul>
    <li>Home Directory داشته باشد؛</li>
    <li><code>/bin/bash</code> به عنوان Shell داشته باشد؛</li>
    <li><code>developers</code> Primary Group او باشد؛</li>
    <li>عضو Supplementary Group به نام <code>docker</code> نیز باشد.</li>
</ul>
<p>کدام دستور درست است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>useradd -m -s /bin/bash -g developers -G docker ali</code></button>
    <button onclick="selectOption(this)">B) <code>useradd -G developers -g docker -s /home/ali ali</code></button>
    <button onclick="selectOption(this)">C) <code>passwd -m -s /bin/bash ali</code></button>
    <button onclick="selectOption(this)">D) <code>useradd -m -G developers -g docker /bin/bash ali</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A ✅</strong><br>چون:<br><code>-m              → Home</code><br><code>-s /bin/bash    → Shell</code><br><code>-g developers   → Primary Group</code><br><code>-G docker       → Supplementary Group</code></div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی جلسه</h3>
    <p>اگر فقط <strong>یک دقیقه</strong> برای مرور وقت داری، این را بخوان:</p>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">User       → UID
Group      → GID
root       → UID 0

/etc/passwd → User info
/etc/shadow → Password info
/etc/group  → Group info

id USER → UID/GID/Groups

useradd -m USER            → User + Home
useradd -s /bin/bash USER  → Shell
useradd -g GROUP USER      → Primary Group
useradd -G GROUP USER      → Supplementary Group

passwd USER → Set/Change Password</div></div>
    <p><strong>جلسه بعد:</strong> <code>sudo</code> و مدیریت Privilege؛ یعنی حالا که فهمیدیم <strong>چه کسی</strong> هستیم، می‌رویم سراغ اینکه <strong>چه کاری اجازه داریم انجام دهیم</strong>.</p>
</div>
