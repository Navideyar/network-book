
<div class="section-header">
    <div class="section-badge">۲</div>
    <div>
        <h1>Snap and AppImage + Install Zabbix</h1>
        <div class="meta">مدیریت نرم‌افزار و فرآیندها · بخش ۴ از ۸</div>
    </div>
</div>

<p>در جلسات قبل با روش‌های سنتی نصب نرم‌افزار در لینوکس آشنا شدیم: <code>apt</code>/<code>dpkg</code> در Debian و <code>dnf</code>/<code>rpm</code> در Red Hat. در این جلسه با <strong>روش‌های جدیدتر و جایگزین</strong> نصب نرم‌افزار آشنا می‌شویم و سپس یک <strong>نصب عملی Zabbix</strong> (سیستم مانیتورینگ شبکه) را انجام می‌دهیم.</p>

<h2>روش‌های دیگر نصب نرم‌افزار در لینوکس</h2>

<p>روش‌های جایگزین برای نصب نرم‌افزار در لینوکس (غیر از <code>apt</code>/<code>dpkg</code> و <code>dnf</code>/<code>rpm</code>):</p>

<ul>
    <li><strong>استفاده از مخازن هر پروژه</strong> — خود پروژه مخزن مخصوص خود را ارائه می‌دهد (مثلاً مخزن رسمی Zabbix)</li>
    <li><strong>نصب از طریق کد برنامه (Source)</strong> — کامپایل و نصب دستی از کد منبع (جلسه ۲)</li>
    <li><strong>استفاده از برنامه‌های دیگر مثل Snap</strong> — بسته‌های containerized و مستقل</li>
    <li><strong>استفاده از AppImage</strong> — فایل اجرایی قابل حمل که نیازی به نصب ندارد</li>
</ul>

<h2>Snap — نصب‌های containerized</h2>

<p><strong>Snap</strong> یک سیستم بسته‌بندی و انتشار نرم‌افزار است که توسط Canonical (سازندهٔ اوبونتو) توسعه یافته. بسته‌های Snap <strong>خودکفا (self-contained)</strong> هستند و تمام وابستگی‌های خود را همراه دارند.</p>

<h3>ویژگی‌های Snap</h3>
<ul>
    <li><strong>ایزوله (Sandbox)</strong> — هر Snap در محیطی جدا از سیستم اصلی اجرا می‌شود.</li>
    <li><strong>بروزرسانی خودکار</strong> — Snapها به‌طور خودکار در پس‌زمینه بروزرسانی می‌شوند.</li>
    <li><strong>قابل اجرا روی اکثر توزیع‌ها</strong> — Snap روی اکثر توزیع‌های لینوکس (حتی برخی توزیع‌های غیر Debian/Ubuntu) قابل اجراست.</li>
    <li><strong>نیاز به <code>snapd</code></strong> — برای اجرای Snapها، سرویس <code>snapd</code> باید روی سیستم نصب و فعال باشد.</li>
</ul>

<h3>نصب snapd</h3>

<p>در Debian/Ubuntu:</p>
<div class="code-container"><span class="code-label">نصب snapd</span><div class="code-block">sudo apt update
sudo apt install snapd</div></div>

<p>در AlmaLinux/RHEL:</p>
<div class="code-container"><span class="code-label">نصب snapd</span><div class="code-block">sudo dnf install epel-release
sudo dnf install snapd
sudo systemctl enable --now snapd.socket</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>بعد از نصب <code>snapd</code>، ممکن است نیاز به خروج و ورود مجدد به سیستم یا ری‌استارت Shell داشته باشید تا متغیرهای محیطی <code>snap</code> به‌درستی بارگذاری شوند.</div></div>

<h3>دستورات پایه Snap</h3>

<div class="code-container"><span class="code-label">جستجوی یک بسته</span><div class="code-block">snap find package-name</div></div>

<div class="code-container"><span class="code-label">نصب یک بسته</span><div class="code-block">sudo snap install package-name</div></div>

<div class="code-container"><span class="code-label">نصب با کانال خاص (stable/candidate/beta/edge)</span><div class="code-block">sudo snap install package-name --channel=stable</div></div>

<div class="code-container"><span class="code-label">لیست بسته‌های نصب‌شده</span><div class="code-block">snap list</div></div>

<div class="code-container"><span class="code-label">بروزرسانی یک بسته</span><div class="code-block">sudo snap refresh package-name</div></div>

<div class="code-container"><span class="code-label">بروزرسانی همه بسته‌ها</span><div class="code-block">sudo snap refresh</div></div>

<div class="code-container"><span class="code-label">نمایش اطلاعات یک بسته</span><div class="code-block">snap info package-name</div></div>

<div class="code-container"><span class="code-label">حذف یک بسته</span><div class="code-block">sudo snap remove package-name</div></div>

<h3>مثال عملی: نصب Firefox با Snap</h3>

<div class="code-container"><span class="code-label">نصب Firefox</span><div class="code-block">sudo snap install firefox</div></div>

<p>بعد از نصب، Firefox به‌عنوان یک برنامه مستقل در دسترس خواهد بود و به‌طور خودکار بروزرسانی می‌شود.</p>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته LPIC-1</strong>در برخی توزیع‌ها (مخصوصاً اوبونتو)، Snap به‌عنوان روش پیش‌فرض نصب برخی برنامه‌ها (مثل Firefox) استفاده می‌شود. آشنایی با دستورات پایه Snap می‌تواند در آزمون مفید باشد.</div></div>

<h2>AppImage — فایل‌های اجرایی قابل حمل</h2>

<p><strong>AppImage</strong> یک فرمت قابل‌اجرای مستقل است که <strong>نیازی به نصب ندارد</strong>. فقط کافی است فایل را دانلود کرده، مجوز اجرا بدهید و اجرا کنید.</p>

<h3>ویژگی‌های AppImage</h3>
<ul>
    <li><strong>قابل حمل (Portable)</strong> — یک فایل واحد که در هر سیستم لینوکسی قابل اجراست.</li>
    <li><strong>بدون نیاز به نصب</strong> — نیازی به <code>sudo</code> یا نصب ندارد.</li>
    <li><strong>بدون نیاز به دامون (Daemon)</strong> — برخلاف Snap، نیازی به سرویس پس‌زمینه ندارد.</li>
    <li><strong>خودکفا</strong> — تمام وابستگی‌ها را همراه دارد.</li>
</ul>

<h3>مثال کار با AppImage</h3>

<p>فرض کنید می‌خواهید برنامه <code>Obsidian</code> را با AppImage اجرا کنید:</p>

<div class="code-container"><span class="code-label">دانلود AppImage</span><div class="code-block">wget https://github.com/obsidianmd/obsidian-releases/releases/download/v1.5.3/Obsidian-1.5.3.AppImage</div></div>

<div class="code-container"><span class="code-label">دادن مجوز اجرا</span><div class="code-block">chmod +x Obsidian-1.5.3.AppImage</div></div>

<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">./Obsidian-1.5.3.AppImage</div></div>

<p>و برنامه اجرا می‌شود! بدون نیاز به نصب یا دسترسی root.</p>

<h3>مقایسه Snap و AppImage</h3>

<table>
<thead><tr><th>ویژگی</th><th>Snap</th><th>AppImage</th></tr></thead>
<tbody>
<tr><td>نیاز به نصب</td><td>✅ نیاز به نصب با <code>snap install</code></td><td>❌ فقط دانلود و اجرا</td></tr>
<tr><td>نیاز به دامون (Daemon)</td><td>✅ نیاز به <code>snapd</code></td><td>❌ بدون نیاز به دامون</td></tr>
<tr><td>بروزرسانی خودکار</td><td>✅ به‌طور خودکار</td><td>❌ دستی</td></tr>
<tr><td>اجرا در محیط ایزوله</td><td>✅ Sandbox</td><td>❌ معمولاً بدون ایزوله</td></tr>
<tr><td>قابل اجرا روی اکثر توزیع‌ها</td><td>✅ (با نصب snapd)</td><td>✅ (مستقیم)</td></tr>
</tbody>
</table>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>هر دو روش برای سناریوهایی مناسب هستند که نرم‌افزار موردنظر در مخازن اصلی موجود نیست یا به نسخهٔ جدیدتری نیاز دارید. Snap مدیریت ساده‌تری دارد، اما AppImage سبک‌تر و قابل‌حمل‌تر است.</div></div>

<h2>Zabbix — یک سیستم مانیتورینگ شبکه</h2>

<p><strong>Zabbix</strong> یک نرم‌افزار <strong>مانیتورینگ شبکه</strong> است که به صورت <strong>رایگان</strong> و <strong>متن‌باز</strong> در دسترس است و بر روی <strong>سرورهای لینوکسی</strong> نصب می‌شود.</p>

<p>در این بخش، Zabbix را به‌صورت عملی روی یک سرور Debian/Ubuntu نصب می‌کنیم.</p>

<h3>مراحل نصب Zabbix (Debian/Ubuntu)</h3>

<h4>مرحله ۱: اضافه کردن مخزن رسمی Zabbix</h4>

<p>ابتدا مخزن رسمی Zabbix را به سیستم اضافه می‌کنیم:</p>

<div class="code-container"><span class="code-label">اضافه کردن مخزن</span><div class="code-block">wget https://repo.zabbix.com/zabbix/6.4/ubuntu/pool/main/z/zabbix-release/zabbix-release_6.4-1+ubuntu22.04_all.deb
sudo dpkg -i zabbix-release_6.4-1+ubuntu22.04_all.deb
sudo apt update</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>نسخهٔ Zabbix و معماری سیستم ممکن است متفاوت باشد. همیشه از وب‌سایت رسمی Zabbix آخرین نسخه را بررسی کنید.</div></div>

<h4>مرحله ۲: نصب Zabbix Server و Frontend</h4>

<div class="code-container"><span class="code-label">نصب سرویس‌ها</span><div class="code-block">sudo apt install -y zabbix-server-mysql zabbix-frontend-php zabbix-apache-conf zabbix-sql-scripts</div></div>

<h4>مرحله ۳: نصب و راه‌اندازی MariaDB (پایگاه داده)</h4>

<div class="code-container"><span class="code-label">نصب MariaDB</span><div class="code-block">sudo apt install -y mariadb-server
sudo systemctl start mariadb
sudo systemctl enable mariadb</div></div>

<p>سپس امنیت MariaDB را تنظیم کنید:</p>
<div class="code-container"><span class="code-label">امنیت</span><div class="code-block">sudo mysql_secure_installation</div></div>

<h4>مرحله ۴: ایجاد پایگاه داده Zabbix</h4>

<p>وارد MySQL شوید و پایگاه داده و کاربر Zabbix را ایجاد کنید:</p>

<div class="code-container"><span class="code-label">ایجاد پایگاه داده</span><div class="code-block no-prompt">sudo mysql -u root -p</div></div>

<p>سپس دستورات SQL زیر را اجرا کنید:</p>

<div class="code-container"><span class="code-label">دستورات SQL</span><div class="code-block no-prompt">CREATE DATABASE zabbix CHARACTER SET utf8mb4 COLLATE utf8mb4_bin;
CREATE USER 'zabbix'@'localhost' IDENTIFIED BY 'your_strong_password';
GRANT ALL PRIVILEGES ON zabbix.* TO 'zabbix'@'localhost';
FLUSH PRIVILEGES;
EXIT;</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>هشدار</strong>حتماً <code>your_strong_password</code> را با یک رمز عبور قوی و واقعی جایگزین کنید. این رمز را در مرحله بعد در فایل پیکربندی Zabbix وارد خواهید کرد.</div></div>

<h4>مرحله ۵: ایمپورت کردن اسکیما (Schema) Zabbix</h4>

<div class="code-container"><span class="code-label">ایمپورت اسکیما</span><div class="code-block">zcat /usr/share/zabbix-sql-scripts/mysql/server.sql.gz | mysql -u zabbix -p zabbix</div></div>

<p>رمز عبور کاربر <code>zabbix</code> را که در مرحله قبل تعیین کردید وارد کنید.</p>

<h4>مرحله ۶: تنظیم فایل پیکربندی Zabbix Server</h4>

<div class="code-container"><span class="code-label">ویرایش پیکربندی</span><div class="code-block">sudo nano /etc/zabbix/zabbix_server.conf</div></div>

<p>خط زیر را پیدا کرده و رمز عبور را تنظیم کنید:</p>

<div class="code-container"><span class="code-label">تنظیم رمز</span><div class="code-block no-prompt">DBPassword=your_strong_password</div></div>

<p>فایل را ذخیره کرده و خارج شوید (<code>Ctrl+O</code>، <code>Enter</code>، <code>Ctrl+X</code>).</p>

<h4>مرحله ۷: راه‌اندازی سرویس‌ها</h4>

<div class="code-container"><span class="code-label">راه‌اندازی سرویس‌ها</span><div class="code-block">sudo systemctl restart zabbix-server zabbix-agent apache2
sudo systemctl enable zabbix-server zabbix-agent apache2</div></div>

<h4>مرحله ۸: بررسی وضعیت سرویس‌ها</h4>

<div class="code-container"><span class="code-label">بررسی وضعیت</span><div class="code-block">sudo systemctl status zabbix-server
sudo systemctl status zabbix-agent
sudo systemctl status apache2</div></div>

<h4>مرحله ۹: دسترسی به رابط وب Zabbix</h4>

<p>پس از نصب، می‌توانید از طریق مرورگر به آدرس زیر به رابط وب Zabbix دسترسی داشته باشید:</p>

<div class="code-container"><span class="code-label">آدرس</span><div class="code-block no-prompt">http://your-server-ip/zabbix</div></div>

<p>مراحل Setup Wizard را طی کنید و اطلاعات پایگاه داده را وارد کنید تا نصب کامل شود.</p>

<h3>نصب Zabbix روی AlmaLinux/RHEL</h3>

<p>نصب Zabbix روی AlmaLinux مشابه است، با این تفاوت که دستورات <code>apt</code> با <code>dnf</code> جایگزین می‌شوند:</p>

<h4>مراحل سریع</h4>

<div class="code-container"><span class="code-label">نصب مخزن</span><div class="code-block">sudo rpm -Uvh https://repo.zabbix.com/zabbix/6.4/rhel/9/x86_64/zabbix-release-6.4-1.el9.noarch.rpm
sudo dnf clean all</div></div>

<div class="code-container"><span class="code-label">نصب سرویس‌ها</span><div class="code-block">sudo dnf install -y zabbix-server-mysql zabbix-web-mysql zabbix-apache-conf zabbix-sql-scripts</div></div>

<p>سپس مراحل ایجاد پایگاه داده (با MariaDB) و ایمپورت اسکیما مشابه Debian است. فقط مسیر فایل اسکیما در <code>/usr/share/zabbix-sql-scripts/mysql/server.sql.gz</code> قرار دارد.</p>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته LPIC-1</strong>Zabbix یک مثال عملی از نصب نرم‌افزار از <strong>مخزن اختصاصی پروژه</strong> است. این روش در آزمون LPIC-1 اهمیت دارد زیرا بسیاری از نرم‌افزارهای تخصصی مخزن مخصوص خود را دارند و از مخازن اصلی توزیع استفاده نمی‌کنند.</div></div>

<h2>مقایسه روش‌های نصب نرم‌افزار</h2>

<table>
<thead><tr><th>روش</th><th>ابزارها</th><th>مزایا</th><th>معایب</th></tr></thead>
<tbody>
<tr><td>Package Manager (مخزن اصلی)</td><td><code>apt</code>, <code>dnf</code></td><td>خودکار، مدیریت وابستگی‌ها، بروزرسانی آسان</td><td>نیاز به اینترنت، ممکن است نسخه قدیمی باشد</td></tr>
<tr><td>نصب دستی بسته (.deb/.rpm)</td><td><code>dpkg</code>, <code>rpm</code></td><td>کنترل کامل، بدون نیاز به مخزن</td><td>مدیریت وابستگی‌ها دستی است</td></tr>
<tr><td>نصب از سورس</td><td><code>./configure</code>, <code>make</code></td><td>بهینه‌سازی برای سیستم، آخرین نسخه</td><td>زمان‌بر، نیاز به کامپایلر</td></tr>
<tr><td>مخزن اختصاصی پروژه</td><td><code>apt</code>/<code>dnf</code> با مخزن اضافی</td><td>نسخه‌های به‌روز، مدیریت وابستگی‌ها</td><td>نیاز به تنظیم مخزن</td></tr>
<tr><td>Snap</td><td><code>snap</code></td><td>خودکفا، ایزوله، بروزرسانی خودکار</td><td>حجم بالا، نیاز به <code>snapd</code></td></tr>
<tr><td>AppImage</td><td>فایل AppImage</td><td>قابل حمل، بدون نصب، بدون نیاز به دامون</td><td>بروزرسانی دستی، حجم بالا</td></tr>
</tbody>
</table>

<div class="summary-box">
    <h3>🧠 جمع‌بندی جلسه ۴</h3>
    <p>در این جلسه با روش‌های مدرن و جایگزین نصب نرم‌افزار آشنا شدیم:</p>
    <ul>
        <li><strong>Snap</strong> — بسته‌های خودکفا با بروزرسانی خودکار و اجرای ایزوله</li>
        <li><strong>AppImage</strong> — فایل‌های اجرایی قابل حمل بدون نیاز به نصب</li>
        <li><strong>مخزن اختصاصی پروژه</strong> — مانند مخزن Zabbix برای نصب نسخه‌های به‌روز</li>
    </ul>
    <p>همچنین <strong>Zabbix</strong> را به‌عنوان یک مثال عملی از مانیتورینگ شبکه نصب کردیم و مراحل آن را گام‌به‌گام طی کردیم.</p>

    <div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>نکته مهم</strong>در LPIC-1، آشنایی با روش‌های مختلف نصب نرم‌افزار اهمیت دارد. هر روش مزایا و معایب خاص خود را دارد و انتخاب روش مناسب به نیاز شما بستگی دارد.</div></div>
</div>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ تست ۱: کدام یک از گزینه‌ها یک ویژگی <strong>Snap</strong> است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) نیاز به <code>snapd</code> دارد.</button>
    <button onclick="selectOption(this)">ب) نیازی به نصب ندارد و فقط با دانلود اجرا می‌شود.</button>
    <button onclick="selectOption(this)">ج) فقط روی Debian/Ubuntu قابل اجراست.</button>
    <button onclick="selectOption(this)">د) بروزرسانی دستی دارد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: الف</strong><br>Snap نیاز به سرویس <code>snapd</code> دارد. AppImage نیازی به نصب ندارد، Snap روی اکثر توزیع‌ها قابل اجراست و بروزرسانی خودکار دارد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: برای اجرای یک فایل AppImage، پس از دانلود، کدام مرحله <strong>ضروری</strong> است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) نصب با <code>snap install</code></button>
    <button onclick="selectOption(this)">ب) نصب با <code>dpkg -i</code></button>
    <button onclick="selectOption(this)">ج) دادن مجوز اجرا با <code>chmod +x</code></button>
    <button onclick="selectOption(this)">د) استخراج با <code>tar -xvf</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>فایل AppImage باید مجوز اجرا داشته باشد: <code>chmod +x file.AppImage</code>. سپس با <code>./file.AppImage</code> اجرا می‌شود. نیازی به نصب یا استخراج ندارد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: در نصب Zabbix روی Debian/Ubuntu، کدام یک از مراحل <strong>قبل از ایمپورت اسکیما</strong> باید انجام شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) ویرایش فایل <code>zabbix_server.conf</code></button>
    <button onclick="selectOption(this)">ب) راه‌اندازی سرویس Zabbix</button>
    <button onclick="selectOption(this)">ج) ایجاد پایگاه داده و کاربر Zabbix در MySQL</button>
    <button onclick="selectOption(this)">د) دسترسی به رابط وب Zabbix</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>قبل از ایمپورت اسکیما، باید پایگاه داده و کاربر Zabbix را در MySQL ایجاد کنید. سپس اسکیما ایمپورت می‌شود و بعد از آن فایل پیکربندی تنظیم و سرویس‌ها راه‌اندازی می‌شوند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: کدام یک از روش‌های زیر <strong>بدون نیاز به دسترسی root (sudo)</strong> قابل استفاده است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>snap install</code></button>
    <button onclick="selectOption(this)">ب) <code>dpkg -i</code></button>
    <button onclick="selectOption(this)">ج) اجرای فایل AppImage</button>
    <button onclick="selectOption(this)">د) <code>apt install</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>فایل AppImage فقط نیاز به مجوز اجرا دارد و می‌توان آن را بدون <code>sudo</code> اجرا کرد. <code>snap install</code>، <code>dpkg -i</code> و <code>apt install</code> همگی به دسترسی root نیاز دارند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: یکی از مزایای اصلی استفاده از <strong>مخزن اختصاصی پروژه</strong> (مثل Zabbix) نسبت به مخزن اصلی توزیع چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) حجم Package کمتر است.</button>
    <button onclick="selectOption(this)">ب) نسخهٔ نرم‌افزار معمولاً به‌روزتر است.</button>
    <button onclick="selectOption(this)">ج) نیازی به اینترنت ندارد.</button>
    <button onclick="selectOption(this)">د) نیازی به مدیریت وابستگی‌ها نیست.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>مخزن اختصاصی پروژه معمولاً نسخه‌های جدیدتر و به‌روزتری نسبت به مخازن اصلی توزیع ارائه می‌دهد. با این حال، همچنان به اینترنت و مدیریت وابستگی‌ها نیاز دارد.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>🧠 مرور ۳۰ ثانیه‌ای جلسه ۴</strong><br>
اگر فقط بخواهی مهم‌ترین مطالب جلسه را حفظ کنی:

<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Snap:
- نیاز به snapd
- بروزرسانی خودکار
- ایزوله (Sandbox)

AppImage:
- بدون نصب
- قابل حمل
- chmod +x → اجرا

Zabbix:
- سیستم مانیتورینگ شبکه
- نصب از مخزن اختصاصی
- نیاز به MySQL/MariaDB</div></div>
</div></div>
