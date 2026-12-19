
<div class="section-header">
    <div class="section-badge">۲</div>
    <div>
        <h1>Install in Debian + Install in RedHat</h1>
        <div class="meta">مدیریت نرم‌افزار و فرآیندها · بخش ۳ از ۸</div>
    </div>
</div>

<p>در دو جلسه قبل یاد گرفتیم نرم‌افزار در لینوکس معمولاً به شکل Package ارائه می‌شود، خانواده‌های اصلی Package را شناختیم و با نصب از Source هم آشنا شدیم. در جلسه ۳ می‌خواهیم نصب نرم‌افزار را <strong>به‌صورت عملی در Debian و Red Hat</strong> بررسی کنیم.</p>

<h2>اول یک مرور سریع</h2>

<p>تا اینجا این رابطه را داریم:</p>
<div class="code-container"><span class="code-label">مرور</span><div class="code-block no-prompt">Debian Family → .deb → dpkg / apt
Red Hat Family → .rpm → rpm / dnf</div></div>

<p>در جلسه قبل هم دیدیم که Package آماده نصب با Source Code تفاوت دارد. Package معمولاً از قبل Build شده و آماده نصب است، در حالی که در Source باید خودمان فرآیند Build را انجام دهیم.</p>

<h2>نصب نرم‌افزار در Debian</h2>

<p>فرض کنیم روی یک سیستم Debian یا Ubuntu هستیم.</p>

<p>مثلاً می‌خواهیم <code>tmux</code> را نصب کنیم.</p>

<p>ساده‌ترین روش:</p>
<div class="code-container"><span class="code-label">نصب</span><div class="code-block">sudo apt install tmux</div></div>

<p>اینجا <code>apt</code> وظیفه دارد Package موردنظر را از Repositoryهای تنظیم‌شده پیدا کند و فرآیند نصب را انجام دهد.</p>

<p>به صورت ساده:</p>
<div class="code-container"><span class="code-label">فرآیند</span><div class="code-block no-prompt">apt install
     ↓
پیدا کردن Package
     ↓
بررسی Dependency
     ↓
دانلود Packageهای لازم
     ↓
Install</div></div>

<h3>چرا از <code>apt</code> استفاده می‌کنیم؟</h3>

<p>قبلاً گفتیم <code>dpkg</code> ابزار سطح پایین‌تر Debian است.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">نصب محلی</span><div class="code-block">sudo dpkg -i tmux.deb</div></div>

<p>یک فایل <code>.deb</code> محلی را مستقیماً نصب می‌کند.</p>

<p>اما <code>apt</code> امکانات بیشتری برای مدیریت Package دارد.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">نصب از مخزن</span><div class="code-block">sudo apt install tmux</div></div>

<p>در این حالت لازم نیست خودت فایل <code>.deb</code> را دانلود و پیدا کنی.</p>

<p><code>apt</code> از Repositoryهای تنظیم‌شده استفاده می‌کند.</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">dpkg → نصب مستقیم Package محلی
apt  → Repository + Dependency + Install</div></div>

<p>این تفاوت برای LPIC-1 مهم است.</p>

<h3>جستجوی Package در Debian</h3>

<p>گاهی اسم دقیق Package را نمی‌دانیم.</p>

<p>مثلاً می‌خواهیم Packageهایی که مربوط به <code>tmux</code> هستند را پیدا کنیم.</p>

<p>می‌توانیم از:</p>
<div class="code-container"><span class="code-label">جستجو</span><div class="code-block">apt search tmux</div></div>

<p>استفاده کنیم.</p>

<p>این دستور Packageهای مرتبط را در Repositoryهای تنظیم‌شده جستجو می‌کند.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">apt search nginx
apt search python</div></div>

<h3>نمایش اطلاعات Package</h3>

<p>برای مشاهده اطلاعات یک Package می‌توانیم از:</p>
<div class="code-container"><span class="code-label">اطلاعات</span><div class="code-block">apt show tmux</div></div>

<p>استفاده کنیم.</p>

<p>مثلاً ممکن است اطلاعاتی مانند:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Package
Version
Architecture
Description
Dependencies</div></div>

<p>را مشاهده کنیم.</p>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته آزمونی</strong>
<p>این دو را اشتباه نکن:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block">apt install tmux  → نصب
apt show tmux     → نمایش اطلاعات</div></div>
</div></div>

<h3>به‌روزرسانی اطلاعات Repository در Debian</h3>

<p>یکی از دستورهای بسیار مهم:</p>
<div class="code-container"><span class="code-label">به‌روزرسانی</span><div class="code-block">sudo apt update</div></div>

<p>است.</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>دقت کن</strong>
<p><code>apt update</code> به معنی <strong>Update کردن خود نرم‌افزارهای نصب‌شده نیست</strong>.</p>
<p>این دستور اطلاعات Packageها و Repositoryها را به‌روزرسانی می‌کند.</p>
<div class="code-container"><span class="code-label">فرآیند</span><div class="code-block no-prompt">Repository → apt update → اطلاعات جدید Packageها</div></div>
<p>بعد از آن می‌توانیم Packageها را Upgrade کنیم.</p>
</div></div>

<h3>تفاوت <code>apt update</code> و <code>apt upgrade</code></h3>

<p>این یکی از نکات مهم آزمونی است.</p>

<div class="code-container"><span class="code-label">update</span><div class="code-block">sudo apt update</div></div>
<p>اطلاعات مربوط به Packageها را از Repositoryها به‌روزرسانی می‌کند.</p>

<div class="code-container"><span class="code-label">upgrade</span><div class="code-block">sudo apt upgrade</div></div>
<p>Packageهای نصب‌شده را در صورت وجود نسخه جدید، Upgrade می‌کند.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکته طلایی آزمون</strong>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">apt update  → به‌روزرسانی اطلاعات Repository
apt upgrade → به‌روزرسانی Packageهای نصب‌شده</div></div>
<p><code>update</code> لزوماً به معنی نصب نسخه جدید نرم‌افزارها نیست.</p>
</div></div>

<h3>حذف Package در Debian</h3>

<p>برای حذف یک Package می‌توانیم از:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">sudo apt remove tmux</div></div>

<p>استفاده کنیم.</p>

<p>اگر بخواهیم Package و Configurationهای مربوط به آن نیز حذف شوند، در شرایط مناسب می‌توان از:</p>
<div class="code-container"><span class="code-label">پاک‌سازی</span><div class="code-block">sudo apt purge tmux</div></div>

<p>استفاده کرد.</p>

<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">remove → حذف Package
purge  → حذف Package + Configurationهای مربوط</div></div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته آزمونی</strong><code>remove</code> و <code>purge</code> را با هم اشتباه نکن.</div></div>

<h3>نصب یک فایل <code>.deb</code> محلی</h3>

<p>حالا فرض کنیم فایل Package را خودمان دانلود کرده‌ایم:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">tmux.deb</div></div>

<p>می‌توانیم آن را با <code>dpkg</code> نصب کنیم:</p>
<div class="code-container"><span class="code-label">نصب محلی</span><div class="code-block">sudo dpkg -i tmux.deb</div></div>

<p>اما همان‌طور که در جلسه اول گفتیم، <code>dpkg</code> در مدیریت Dependencyها مثل <code>apt</code> سطح بالاتری نیست.</p>

<p>بنابراین اگر Dependency ناقص باشد، ممکن است نصب کامل انجام نشود.</p>

<p>در چنین شرایطی معمولاً <code>apt</code> برای مدیریت Dependencyها مناسب‌تر است.</p>

<h4>یک نکته درباره نصب فایل DEB با apt</h4>

<p>در سیستم‌های Debian-based می‌توان Package محلی را نیز با <code>apt</code> نصب کرد.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">نصب با apt</span><div class="code-block">sudo apt install ./tmux.deb</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>وجود <code>./</code> مهم است. <code>./tmux.deb</code> به یک فایل موجود در مسیر فعلی اشاره می‌کند.</div></div>

<h2>حالا برویم سراغ Red Hat</h2>

<p>در خانواده Red Hat وضعیت تقریباً مشابه است.</p>

<p>در این خانواده:</p>
<div class="code-container"><span class="code-label">فرمت</span><div class="code-block no-prompt">.rpm</div></div>

<p>فرمت Package است.</p>

<p>و ابزارهای مهم:</p>
<div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">rpm
dnf</div></div>

<p>هستند.</p>

<p>در جلسه‌های قبل رابطه کلی را دیدیم:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Red Hat → .rpm → rpm / dnf</div></div>

<h3>نصب Package با DNF</h3>

<p>فرض کنیم روی Fedora، Rocky Linux یا AlmaLinux هستیم.</p>

<p>برای نصب <code>tmux</code>:</p>
<div class="code-container"><span class="code-label">نصب</span><div class="code-block">sudo dnf install tmux</div></div>

<p>مشابه Debian:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">Debian: sudo apt install tmux
Red Hat: sudo dnf install tmux</div></div>

<p>در هر دو حالت Package Manager از Repository استفاده می‌کند.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکته آزمونی</strong>
<ul>
    <li>ابزار سطح بالاتر در Debian → <code>apt</code></li>
    <li>ابزار سطح بالاتر در Red Hat → <code>dnf</code></li>
</ul>
</div></div>

<h3>جستجوی Package در Red Hat</h3>

<p>برای جستجوی Package می‌توانیم از:</p>
<div class="code-container"><span class="code-label">جستجو</span><div class="code-block">dnf search tmux</div></div>

<p>استفاده کنیم.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">dnf search nginx</div></div>

<p>این دستور Packageهای مرتبط را جستجو می‌کند.</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">Debian: apt search tmux
Red Hat: dnf search tmux</div></div>

<h3>نمایش اطلاعات Package در DNF</h3>

<p>برای مشاهده اطلاعات یک Package:</p>
<div class="code-container"><span class="code-label">اطلاعات</span><div class="code-block">dnf info tmux</div></div>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">dnf info nginx</div></div>

<p>اطلاعات Package را نمایش می‌دهد.</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">Debian: apt show tmux
Red Hat: dnf info tmux</div></div>

<h3>Update و Upgrade در DNF</h3>

<p>در سیستم‌های Red Hat-based می‌توانیم از:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">sudo dnf check-update</div></div>

<p>برای بررسی Updateهای موجود استفاده کنیم.</p>

<p>همچنین:</p>
<div class="code-container"><span class="code-label">ارتقا</span><div class="code-block">sudo dnf upgrade</div></div>

<p>برای Upgrade Packageها استفاده می‌شود.</p>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>در نسخه‌های جدید، <code>dnf update</code> نیز برای به‌روزرسانی Packageها استفاده می‌شود و در عمل <code>update</code> و <code>upgrade</code> در DNF بسیار نزدیک‌اند. برای سطح LPIC-1 مهم است که بدانی <code>dnf</code> مدیریت Packageها شامل Install / Update / Upgrade / Remove را انجام می‌دهد.</div></div>

<h3>حذف Package در Red Hat</h3>

<p>برای حذف <code>tmux</code>:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">sudo dnf remove tmux</div></div>

<p>یا:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">sudo dnf erase tmux</div></div>

<p>می‌توان استفاده کرد.</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">Debian: apt remove
Red Hat: dnf remove</div></div>

<h3>نصب RPM محلی</h3>

<p>فرض کن این فایل را داریم:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">tmux-3.4-1.x86_64.rpm</div></div>

<p>می‌توانیم با ابزار <code>rpm</code> آن را نصب کنیم:</p>
<div class="code-container"><span class="code-label">نصب محلی</span><div class="code-block">sudo rpm -i tmux-3.4-1.x86_64.rpm</div></div>

<p>اینجا:</p>
<div class="code-container"><span class="code-label">نقش</span><div class="code-block no-prompt">rpm → نصب مستقیم فایل RPM</div></div>

<p>مشابه:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block">sudo dpkg -i tmux.deb</div></div>

<p>در Debian است.</p>

<p>پس یک تطابق بسیار مهم:</p>
<div class="code-container"><span class="code-label">تطابق</span><div class="code-block no-prompt">Debian: dpkg -i file.deb
Red Hat: rpm -i file.rpm</div></div>

<h3>نصب RPM محلی با DNF</h3>

<p>در سیستم‌های Red Hat-based می‌توان فایل RPM محلی را نیز با <code>dnf</code> نصب کرد.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">نصب با dnf</span><div class="code-block">sudo dnf install ./tmux-3.4-1.x86_64.rpm</div></div>

<p>مزیت استفاده از ابزار سطح بالاتر این است که مدیریت Dependencyها نیز بهتر انجام می‌شود.</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">rpm → Low-level Package Tool
dnf → High-level Package Management + Repository + Dependency</div></div>

<h2>یک مقایسه مهم بین Debian و Red Hat</h2>

<p>حالا همه چیز را کنار هم قرار دهیم:</p>

<table>
<thead><tr><th>عملیات</th><th>Debian</th><th>Red Hat</th></tr></thead>
<tbody>
<tr><td>Package Format</td><td><code>.deb</code></td><td><code>.rpm</code></td></tr>
<tr><td>ابزار سطح پایین</td><td><code>dpkg</code></td><td><code>rpm</code></td></tr>
<tr><td>ابزار سطح بالاتر</td><td><code>apt</code></td><td><code>dnf</code></td></tr>
<tr><td>نصب Package از Repository</td><td><code>apt install</code></td><td><code>dnf install</code></td></tr>
<tr><td>جستجو</td><td><code>apt search</code></td><td><code>dnf search</code></td></tr>
<tr><td>نمایش اطلاعات</td><td><code>apt show</code></td><td><code>dnf info</code></td></tr>
<tr><td>حذف</td><td><code>apt remove</code></td><td><code>dnf remove</code></td></tr>
<tr><td>نصب فایل محلی</td><td><code>dpkg -i</code></td><td><code>rpm -i</code></td></tr>
</tbody>
</table>

<p>این جدول را برای آزمون خوب بلد باش.</p>

<h2>یک مثال کامل در Debian</h2>

<p>فرض کنیم یک Ubuntu یا Debian تازه نصب کرده‌ای و می‌خواهی <code>tmux</code> نصب کنی.</p>

<h3>مرحله ۱ — Update اطلاعات Repository</h3>
<div class="code-container"><span class="code-label">مرحله ۱</span><div class="code-block">sudo apt update</div></div>

<h3>مرحله ۲ — نصب Package</h3>
<div class="code-container"><span class="code-label">مرحله ۲</span><div class="code-block">sudo apt install tmux</div></div>

<h3>مرحله ۳ — بررسی اطلاعات</h3>
<div class="code-container"><span class="code-label">مرحله ۳</span><div class="code-block">apt show tmux</div></div>

<h3>مرحله ۴ — در صورت نیاز حذف</h3>
<div class="code-container"><span class="code-label">مرحله ۴</span><div class="code-block">sudo apt remove tmux</div></div>

<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">apt update → apt install tmux → apt show tmux → apt remove tmux</div></div>

<h2>یک مثال کامل در Red Hat</h2>

<p>حالا همان کار را در Fedora / Rocky / AlmaLinux تصور کن.</p>

<h3>مرحله ۱ — بررسی Updateها</h3>
<div class="code-container"><span class="code-label">مرحله ۱</span><div class="code-block">sudo dnf check-update</div></div>

<h3>مرحله ۲ — نصب</h3>
<div class="code-container"><span class="code-label">مرحله ۲</span><div class="code-block">sudo dnf install tmux</div></div>

<h3>مرحله ۳ — مشاهده اطلاعات</h3>
<div class="code-container"><span class="code-label">مرحله ۳</span><div class="code-block">dnf info tmux</div></div>

<h3>مرحله ۴ — حذف</h3>
<div class="code-container"><span class="code-label">مرحله ۴</span><div class="code-block">sudo dnf remove tmux</div></div>

<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">dnf check-update → dnf install tmux → dnf info tmux → dnf remove tmux</div></div>

<h2>چرا <code>sudo</code>؟</h2>

<p>بیشتر عملیات نصب و حذف Packageها نیاز به دسترسی Administrator دارند.</p>

<p>به همین دلیل معمولاً دستور را با:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo</div></div>

<p>اجرا می‌کنیم.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo apt install tmux</div></div>

<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo dnf install tmux</div></div>

<p>اما دستورهایی مثل:</p>
<div class="code-container"><span class="code-label">بدون sudo</span><div class="code-block">apt search tmux
apt show tmux</div></div>

<p>معمولاً برای مشاهده اطلاعات نیاز به <code>sudo</code> ندارند.</p>

<div class="summary-box">
    <h3>🧠 نقشه ذهنی جلسه ۳</h3>
    <p>اگر بخواهیم کل جلسه را در یک نمودار خلاصه کنیم:</p>
    <div class="code-container"><span class="code-label">نقشه ذهنی</span><div class="code-block no-prompt">                  Linux Package Management
                           │
              ┌────────────┴────────────┐
              ↓                         ↓
          Debian                    Red Hat
              │                         │
            .deb                      .rpm
              │                         │
       ┌──────┴──────┐           ┌──────┴──────┐
       ↓             ↓           ↓             ↓
     dpkg           apt         rpm           dnf
       │             │           │             │
   Local File    Repository   Local File    Repository</div></div>

    <h3>دستورات مهم</h3>
    <div class="code-container"><span class="code-label">Debian</span><div class="code-block no-prompt">apt update
apt install
apt search
apt show
apt remove
apt purge

dpkg -i file.deb</div></div>

    <div class="code-container"><span class="code-label">Red Hat</span><div class="code-block no-prompt">dnf check-update
dnf install
dnf search
dnf info
dnf remove
dnf upgrade

rpm -i file.rpm</div></div>
</div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکات طلایی آزمون</strong>
<p>این قسمت را حتماً خوب یاد بگیر:</p>

<h4>۱. خانواده Debian</h4>
<div class="code-container"><span class="code-label">Debian</span><div class="code-block no-prompt">.deb → dpkg → apt</div></div>

<h4>۲. خانواده Red Hat</h4>
<div class="code-container"><span class="code-label">Red Hat</span><div class="code-block no-prompt">.rpm → rpm → dnf</div></div>

<h4>۳. نصب فایل محلی</h4>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">dpkg -i file.deb
rpm -i file.rpm</div></div>

<h4>۴. نصب از Repository</h4>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">apt install package
dnf install package</div></div>

<h4>۵. تفاوت مهم</h4>
<div class="code-container"><span class="code-label">سطح</span><div class="code-block no-prompt">dpkg / rpm → سطح پایین‌تر
apt / dnf  → مدیریت سطح بالاتر + Repository + Dependency</div></div>

<h4>۶. تفاوت <code>apt update</code> و <code>apt upgrade</code></h4>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">apt update  → به‌روزرسانی اطلاعات Repository
apt upgrade → Upgrade کردن Packageهای نصب‌شده</div></div>
</div></div>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ تست ۱: کدام دستور برای نصب یک Package به نام <code>tmux</code> از Repository در Debian صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>sudo rpm -i tmux</code></button>
    <button onclick="selectOption(this)">ب) <code>sudo apt install tmux</code></button>
    <button onclick="selectOption(this)">ج) <code>sudo dpkg -r tmux</code></button>
    <button onclick="selectOption(this)">د) <code>sudo dnf search tmux</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>sudo apt install tmux</code> برای نصب Package از Repository در سیستم‌های Debian-based استفاده می‌شود. <code>rpm</code> مربوط به خانواده Red Hat است، <code>dpkg -r</code> برای حذف است و <code>dnf search</code> برای جستجو در Red Hat است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: کدام گزینه تطابق صحیح بین نصب Package محلی در Debian و Red Hat را نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>dpkg -i file.deb</code> / <code>rpm -i file.rpm</code></button>
    <button onclick="selectOption(this)">ب) <code>apt search file.deb</code> / <code>dnf search file.rpm</code></button>
    <button onclick="selectOption(this)">ج) <code>rpm -i file.deb</code> / <code>dpkg -i file.rpm</code></button>
    <button onclick="selectOption(this)">د) <code>apt remove file.deb</code> / <code>dnf remove file.rpm</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: الف</strong><br>برای نصب مستقیم فایل Package محلی: <code>sudo dpkg -i file.deb</code> در Debian و <code>sudo rpm -i file.rpm</code> در Red Hat استفاده می‌شود. گزینه‌های B و D مربوط به جستجو و حذف هستند و گزینه C ابزارها را جابه‌جا کرده است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: وظیفه اصلی دستور <code>sudo apt update</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) حذف تمام Packageها</button>
    <button onclick="selectOption(this)">ب) نصب آخرین نسخه تمام نرم‌افزارها</button>
    <button onclick="selectOption(this)">ج) به‌روزرسانی اطلاعات Packageها از Repositoryها</button>
    <button onclick="selectOption(this)">د) تبدیل فایل <code>.deb</code> به <code>.rpm</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br><code>apt update</code> اطلاعات مربوط به Packageها و Repositoryها را به‌روزرسانی می‌کند. برای Upgrade کردن Packageهای نصب‌شده معمولاً از <code>sudo apt upgrade</code> استفاده می‌کنیم.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: کدام گزینه درباره <code>apt</code> و <code>dnf</code> صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) هر دو Package Format هستند.</button>
    <button onclick="selectOption(this)">ب) <code>apt</code> برای Debian و <code>dnf</code> برای Red Hat ابزار مدیریت Package هستند.</button>
    <button onclick="selectOption(this)">ج) <code>apt</code> فقط برای Source Code و <code>dnf</code> فقط برای Binary است.</button>
    <button onclick="selectOption(this)">د) <code>apt</code> و <code>dnf</code> هر دو ابزار سطح پایین هستند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>رابطه اصلی: <code>Debian → apt</code> و <code>Red Hat → dnf</code>. هر دو ابزارهای سطح بالاتر برای مدیریت Package هستند. فرمت‌ها <code>.deb</code> و <code>.rpm</code> هستند و ابزارهای سطح پایین <code>dpkg</code> و <code>rpm</code> می‌باشند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: کدام گزینه درباره <code>apt remove</code> و <code>apt purge</code> صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) هر دو فقط Package را نصب می‌کنند.</button>
    <button onclick="selectOption(this)">ب) <code>remove</code> برای حذف Package و <code>purge</code> برای حذف Package همراه با Configurationهای مربوط است.</button>
    <button onclick="selectOption(this)">ج) <code>remove</code> فقط در Red Hat و <code>purge</code> فقط در Fedora وجود دارد.</button>
    <button onclick="selectOption(this)">د) <code>purge</code> برای جستجوی Package استفاده می‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>sudo apt remove tmux</code> برای حذف Package و <code>sudo apt purge tmux</code> برای حذف Package به همراه Configurationهای مربوط به آن استفاده می‌شود. هر دو دستور مربوط به <code>apt</code> و خانواده Debian هستند.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>🧠 مرور ۳۰ ثانیه‌ای جلسه ۳</strong><br>
اگر فقط بخواهی مهم‌ترین مطالب جلسه را حفظ کنی:

<div class="code-container"><span class="code-label">DEBIAN</span><div class="code-block no-prompt">.deb
dpkg
apt

Install: apt install package
Local:  dpkg -i file.deb
Search: apt search package
Info:   apt show package
Remove: apt remove package
Purge:  apt purge package
Update: apt update
Upgrade: apt upgrade</div></div>

<div class="code-container"><span class="code-label">RED HAT</span><div class="code-block no-prompt">.rpm
rpm
dnf

Install: dnf install package
Local:  rpm -i file.rpm
Search: dnf search package
Info:   dnf info package
Remove: dnf remove package
Upgrade: dnf upgrade</div></div>

<p>و مهم‌ترین تطابق جلسه:</p>
<div class="code-container"><span class="code-label">تطابق</span><div class="code-block no-prompt">Debian              Red Hat
────────            ────────
.deb                .rpm
dpkg                rpm
apt                 dnf
apt install         dnf install
dpkg -i             rpm -i
apt search          dnf search
apt remove          dnf remove</div></div>

<p><strong>اگر این جدول را خوب بلد باشی، بخش بزرگی از مفاهیم جلسه ۳ را پوشش داده‌ای.</strong></p>

<p>جلسه بعدی طبق برنامه می‌رود سراغ <strong>Snap و AppImage + نصب Zabbix</strong>.</p>
</div></div>
