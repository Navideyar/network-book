
<div class="section-header">
    <div class="section-badge">۲</div>
    <div>
        <h1>Install Tmux From Source + RPM and DEB</h1>
        <div class="meta">مدیریت نرم‌افزار و فرآیندها · بخش ۲ از ۸</div>
    </div>
</div>

<p>در جلسه قبل یاد گرفتیم که در لینوکس نرم‌افزارها معمولاً به شکل <strong>Package</strong> نصب می‌شوند و با دو خانواده مهم آشنا شدیم:</p>

<div class="code-container"><span class="code-label">مرور</span><div class="code-block no-prompt">Debian → .deb → apt / dpkg
Red Hat → .rpm → dnf / rpm</div></div>

<p>در این جلسه یک قدم جلوتر می‌رویم و دو موضوع مهم را یاد می‌گیریم:</p>
<ol>
    <li><strong>نصب نرم‌افزار از Source Code</strong></li>
    <li><strong>ساختار و تفاوت Packageهای RPM و DEB</strong></li>
</ol>

<h2>بخش اول — نصب نرم‌افزار از Source</h2>

<h3>Source Code چیست؟</h3>

<p>وقتی یک برنامه را از اینترنت دانلود می‌کنی، ممکن است به جای یک Package آماده، <strong>کد منبع (Source Code)</strong> آن را دریافت کنی.</p>

<p>مثلاً فرض کن Source Code برنامه <code>tmux</code> را دانلود کرده‌ای:</p>
<div class="code-container"><span class="code-label">ساختار Source</span><div class="code-block no-prompt">tmux-source/
├── configure
├── Makefile.in
├── src/
├── README
└── ...</div></div>

<p>این فایل‌ها هنوز الزاماً یک برنامه نصب‌شده و آماده برای اجرا نیستند.</p>

<p>باید Source Code را روی سیستم <strong>Build</strong> کنیم.</p>

<p>یعنی:</p>
<div class="code-container"><span class="code-label">فرآیند</span><div class="code-block no-prompt">Source Code
     ↓
Configure
     ↓
Make
     ↓
Executable
     ↓
Install</div></div>

<h3>چرا اصلاً از Source نصب کنیم؟</h3>

<p>سؤال مهمی است.</p>

<p>اگر <code>apt</code> یا <code>dnf</code> وجود دارد، چرا باید خودمان برنامه را از Source بسازیم؟</p>

<p>چند دلیل ممکن است وجود داشته باشد:</p>

<h4>دلیل اول — نسخه جدیدتر</h4>

<p>ممکن است Repository تو نسخه قدیمی‌تری داشته باشد.</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">Repository: tmux 3.2
Source:     tmux 3.4</div></div>
<p>ممکن است بخواهی نسخه جدیدتر را خودت Build کنی.</p>

<h4>دلیل دوم — کنترل بیشتر</h4>

<p>در بعضی پروژه‌ها می‌توان هنگام Build بعضی قابلیت‌ها را فعال یا غیرفعال کرد.</p>

<h4>دلیل سوم — Package آماده وجود ندارد</h4>

<p>ممکن است نرم‌افزاری Package مناسب توزیع Linux تو نداشته باشد، ولی Source Code آن در اختیار باشد.</p>

<h3>مراحل کلی نصب از Source</h3>

<p>مراحل کلاسیک نصب نرم‌افزار از Source را به صورت زیر می‌توانیم خلاصه کنیم:</p>
<div class="code-container"><span class="code-label">مراحل</span><div class="code-block no-prompt">1. دریافت Source Code
        ↓
2. ./configure
        ↓
3. make
        ↓
4. make install</div></div>

<p>این چهار مرحله را باید خیلی خوب بلد باشی.</p>

<h4>مرحله اول — دریافت Source Code</h4>

<p>ابتدا Source Code برنامه را دریافت می‌کنیم.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">دانلود</span><div class="code-block">wget https://example.com/tmux.tar.gz</div></div>

<p>بعد فایل را Extract می‌کنیم:</p>
<div class="code-container"><span class="code-label">استخراج</span><div class="code-block">tar -xvf tmux.tar.gz</div></div>

<p>و وارد پوشه برنامه می‌شویم:</p>
<div class="code-container"><span class="code-label">ورود</span><div class="code-block">cd tmux-3.x</div></div>

<p>حالا Source Code برنامه در اختیار ماست.</p>

<h4>مرحله دوم — <code>./configure</code></h4>

<p>حالا یکی از دستورات مهم را اجرا می‌کنیم:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">./configure</div></div>

<p>اما این دستور دقیقاً چه کاری انجام می‌دهد؟</p>

<p><code>configure</code> معمولاً سیستم را بررسی می‌کند تا ببیند:</p>
<ul>
    <li>چه امکاناتی دارد؟</li>
    <li>چه Compilerهایی موجود هستند؟</li>
    <li>Dependencyهای لازم وجود دارند یا نه؟</li>
    <li>مسیرهای نصب چگونه باشند؟</li>
    <li>چه تنظیماتی برای Build استفاده شود؟</li>
</ul>

<p>در نهایت معمولاً فایل‌هایی مانند <code>Makefile</code> ایجاد یا آماده می‌شوند.</p>

<blockquote><code>configure</code> سیستم را برای Build کردن برنامه آماده می‌کند.</blockquote>

<h4>یک مثال ذهنی</h4>

<p>فرض کن می‌خواهی یک ماشین بسازی.</p>

<p>قبل از ساخت باید بررسی کنی:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">موتور داریم؟
چرخ داریم؟
ابزار داریم؟
قطعات لازم وجود دارند؟</div></div>

<p><code>configure</code> تقریباً چنین نقشی دارد.</p>

<div class="code-container"><span class="code-label">نقش configure</span><div class="code-block no-prompt">Source Code
     ↓
./configure
     ↓
بررسی محیط + آماده‌سازی Build</div></div>

<h4>مرحله سوم — <code>make</code></h4>

<p>بعد از <code>configure</code> معمولاً اجرا می‌کنیم:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">make</div></div>

<p><code>make</code> فرآیند Build را انجام می‌دهد.</p>

<p>یعنی Source Code را با استفاده از Compilerها و تنظیمات آماده‌شده به فایل‌های قابل اجرا تبدیل می‌کند.</p>

<div class="code-container"><span class="code-label">نقش make</span><div class="code-block no-prompt">Source Code
     ↓
make
     ↓
Compiled Program</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>تفاوت کلیدی</strong>
<ul>
    <li><code>configure</code> → آماده‌سازی</li>
    <li><code>make</code> → Build کردن</li>
</ul>
این دو را با هم اشتباه نکن.
</div></div>

<h4>مرحله چهارم — <code>make install</code></h4>

<p>بعد از اینکه برنامه با موفقیت Build شد:</p>
<div class="code-container"><span class="code-label">نصب</span><div class="code-block">make install</div></div>

<p>برنامه و فایل‌های مربوط به آن را در محل‌های مناسب سیستم نصب می‌کند.</p>

<p>معمولاً برای این مرحله به دسترسی Administrator نیاز داریم:</p>
<div class="code-container"><span class="code-label">با دسترسی root</span><div class="code-block">sudo make install</div></div>

<p>پس روند کامل:</p>
<div class="code-container"><span class="code-label">روند کامل</span><div class="code-block">./configure
make
sudo make install</div></div>

<h3>خلاصه چهار مرحله Source Installation</h3>

<p>این قسمت را برای LPIC-1 خوب حفظ کن:</p>

<table>
<thead><tr><th>مرحله</th><th>دستور</th><th>وظیفه</th></tr></thead>
<tbody>
<tr><td>۱</td><td>دریافت Source</td><td>گرفتن کد برنامه</td></tr>
<tr><td>۲</td><td><code>./configure</code></td><td>بررسی سیستم و آماده‌سازی Build</td></tr>
<tr><td>۳</td><td><code>make</code></td><td>Build/Compile کردن برنامه</td></tr>
<tr><td>۴</td><td><code>make install</code></td><td>نصب برنامه</td></tr>
</tbody>
</table>

<h3>آیا همیشه این چهار دستور کافی هستند؟</h3>

<p><strong>نه.</strong></p>

<p>این روش یک الگوی رایج و کلاسیک است، اما همه پروژه‌ها دقیقاً از این روش استفاده نمی‌کنند.</p>

<p>ممکن است پروژه‌ای از سیستم‌های Build دیگری استفاده کند، مثلاً:</p>
<div class="code-container"><span class="code-label">سیستم‌های دیگر</span><div class="code-block no-prompt">CMake
Meson
Autotools
Cargo
Python build tools</div></div>

<p>بنابراین نباید تصور کنی هر Source Code لینوکس حتماً این دستورات را دارد.</p>

<p>اما:</p>
<div class="code-container"><span class="code-label">الگوی کلاسیک</span><div class="code-block">./configure
make
make install</div></div>

<p>یک الگوی بسیار مهم و کلاسیک است که برای LPIC-1 باید بشناسی.</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>معایب نصب از Source</strong>

<p>نصب از Source همیشه بهترین روش نیست.</p>

<p>یکی از مشکلات اصلی این است که Package Manager سیستم به شکل معمول نمی‌تواند به خوبی از برنامه‌ای که دستی نصب کرده‌ای اطلاع داشته باشد.</p>

<div class="code-container"><span class="code-label">مشکل</span><div class="code-block no-prompt">apt
  ↓
Packageهای نصب‌شده را مدیریت می‌کند

اما

make install
  ↓
ممکن است خارج از مدیریت معمول Package Manager باشد</div></div>

<h4>مشکل Update چیست؟</h4>

<p>فرض کن امروز <code>tmux 3.4</code> را از Source نصب کردی.</p>

<p>یک ماه بعد <code>tmux 3.5</code> منتشر می‌شود.</p>

<p>اگر Package Manager آن را مدیریت می‌کرد، احتمالاً می‌توانستی با یک دستور ساده آن را Update کنی.</p>

<p>ولی وقتی خودت از Source نصب کرده‌ای، باید فرآیند Build و نصب نسخه جدید را دوباره انجام دهی.</p>

<div class="code-container"><span class="code-label">فرآیند مجدد</span><div class="code-block no-prompt">Download Source جدید
        ↓
./configure
        ↓
make
        ↓
make install</div></div>

<blockquote><strong>مدیریت بروزرسانی نرم‌افزارهای نصب‌شده از Source می‌تواند سخت‌تر باشد.</strong></blockquote>

<h4>توصیه مهم: روی Production تست نکن</h4>

<p>نصب از Source را بهتر است ابتدا در محیط آزمایشی انجام دهی.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">محیط‌های مناسب</span><div class="code-block no-prompt">VMware
Virtual Machine
Test Server
Lab Environment</div></div>

<p>نه اینکه مستقیماً روی سرور اصلی شرکت اجرا کنی.</p>

<p>چرا؟</p>

<ul>
    <li>ممکن است Dependency ناقص باشد.</li>
    <li>تنظیمات اشتباه شود.</li>
    <li>نسخه قبلی برنامه تحت تأثیر قرار بگیرد.</li>
    <li>فایل‌هایی در مسیرهای سیستم قرار بگیرند.</li>
    <li>حذف برنامه بعداً دشوار شود.</li>
</ul>

<blockquote><strong>قبل از نصب از Source روی سیستم‌های حساس، ابتدا در محیط آزمایشگاهی تست کن.</strong></blockquote>
</div></div>

<h2>بخش دوم — RPM و DEB</h2>

<p>حالا می‌رسیم به قسمت دوم جلسه.</p>

<p>در جلسه قبل با دو خانواده آشنا شدیم.</p>

<p>امروز ساختار خود Packageها را دقیق‌تر بررسی می‌کنیم.</p>

<h3>RPM چیست؟</h3>

<p>RPM مخفف <strong>RPM Package Manager</strong> است.</p>

<p>فرمت Package در این سیستم:</p>
<div class="code-container"><span class="code-label">فرمت</span><div class="code-block no-prompt">.rpm</div></div>

<p>RPM به طور سنتی با خانواده Red Hat ارتباط دارد.</p>

<p>مثلاً:</p>
<ul>
    <li>Red Hat</li>
    <li>CentOS</li>
    <li>Fedora</li>
</ul>

<p>از خانواده RPM هستند.</p>

<p>توزیع‌های دیگری مثل:</p>
<ul>
    <li>Rocky Linux</li>
    <li>AlmaLinux</li>
</ul>

<p>نیز در همین خانواده قرار می‌گیرند.</p>

<h3>DEB چیست؟</h3>

<p>در خانواده Debian، Packageها معمولاً با فرمت:</p>
<div class="code-container"><span class="code-label">فرمت</span><div class="code-block no-prompt">.deb</div></div>

<p>هستند.</p>

<p>توزیع‌های معروف این خانواده:</p>
<ul>
    <li>Debian</li>
    <li>Ubuntu</li>
    <li>Linux Mint</li>
</ul>

<p>هستند.</p>

<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Red Hat Family → .rpm
Debian Family → .deb</div></div>

<h3>ساختار نام یک RPM</h3>

<p>یکی از نکات مهم این جلسه ساختار نام Package است.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">tmux-3.4-1.x86_64.rpm</div></div>

<p>ساختار کلی:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">NAME-VERSION-RELEASE.ARCHITECTURE.rpm</div></div>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">تجزیه</span><div class="code-block no-prompt">tmux-3.4-1.x86_64.rpm
│    │   │    │
│    │   │    └── Architecture
│    │   └─────── Release
│    └─────────── Version
└──────────────── Name</div></div>

<h4>NAME</h4>

<p>قسمت اول نام Package:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">tmux</div></div>

<p>نام نرم‌افزار است.</p>

<h4>VERSION</h4>

<p>بعد از Name، نسخه نرم‌افزار می‌آید.</p>

<p>مثلاً <code>tmux-3.4</code>، در اینجا <code>3.4</code> نسخه نرم‌افزار است.</p>

<h4>RELEASE</h4>

<p>بعد از Version معمولاً Release قرار می‌گیرد.</p>

<p>مثلاً <code>tmux-3.4-1</code>، اینجا <code>1</code> Release است.</p>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>توجه</strong>Version و Release یکی نیستند.
<br>
ممکن است <code>Version = 3.4</code> و <code>Release = 1</code> باشد، یا <code>Version = 3.4</code> و <code>Release = 2</code>.
<br>
یعنی Package می‌تواند همان نسخه نرم‌افزار را داشته باشد ولی Release متفاوتی داشته باشد.</div></div>

<h4>ARCHITECTURE</h4>

<p>مثلاً <code>x86_64</code> معماری Package را مشخص می‌کند.</p>

<p>نمونه‌های رایج:</p>
<div class="code-container"><span class="code-label">معماری‌ها</span><div class="code-block no-prompt">x86_64
aarch64
i686</div></div>

<div class="code-container"><span class="code-label">ساختار کامل RPM</span><div class="code-block no-prompt">tmux-3.4-1.x86_64.rpm

NAME          = tmux
VERSION       = 3.4
RELEASE       = 1
ARCHITECTURE  = x86_64
FORMAT        = rpm</div></div>

<h3>ساختار نام DEB</h3>

<p>ساختار کلی DEB به صورت:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">NAME-VERSION-RELEASE.ARCHITECTURE.deb</div></div>

<p>مثلاً برای درک ساختار:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">tmux-3.4-1.amd64.deb

tmux       → NAME
3.4        → VERSION
1          → RELEASE
amd64      → ARCHITECTURE
.deb       → FORMAT</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته مهم</strong>در دنیای واقعی، نام‌گذاری Debian Packageها می‌تواند با این الگوی ساده کمی متفاوت باشد. برای سطح این جلسه و فهم تفاوت خانواده‌ها، مهم‌ترین چیزی که باید بلد باشی:
<ul>
    <li><code>.deb</code> → Debian Family</li>
    <li><code>.rpm</code> → Red Hat Family</li>
</ul>
و مفهوم بخش‌های <code>Name</code>، <code>Version</code>، <code>Release</code> و <code>Architecture</code> است.</div></div>

<h3>مقایسه RPM و DEB</h3>

<table>
<thead><tr><th>ویژگی</th><th>RPM</th><th>DEB</th></tr></thead>
<tbody>
<tr><td>خانواده اصلی</td><td>Red Hat</td><td>Debian</td></tr>
<tr><td>فرمت</td><td><code>.rpm</code></td><td><code>.deb</code></td></tr>
<tr><td>نمونه توزیع</td><td>RHEL, Fedora, CentOS</td><td>Debian, Ubuntu, Mint</td></tr>
<tr><td>ابزار سطح پایین</td><td><code>rpm</code></td><td><code>dpkg</code></td></tr>
<tr><td>ابزار سطح بالاتر</td><td><code>dnf</code></td><td><code>apt</code></td></tr>
</tbody>
</table>

<div class="code-container"><span class="code-label">نمودار نهایی</span><div class="code-block no-prompt">                 Linux Distributions
                        │
             ┌──────────┴──────────┐
             ↓                     ↓
       Debian Family          Red Hat Family
             │                     │
           .deb                   .rpm
             │                     │
           dpkg                    rpm
             │                     │
           apt                     dnf</div></div>

<h3>تفاوت Source و Package</h3>

<p>این تفاوت را حتماً یاد بگیر.</p>

<h4>Source</h4>
<div class="code-container"><span class="code-label">Source</span><div class="code-block no-prompt">Source Code
     ↓
./configure
     ↓
make
     ↓
make install</div></div>
<p>در این روش خودمان برنامه را Build می‌کنیم.</p>

<h4>Package</h4>
<div class="code-container"><span class="code-label">Package</span><div class="code-block no-prompt">Package
     ↓
Package Manager
     ↓
Install</div></div>
<p>در این روش معمولاً برنامه از قبل Build شده و آماده نصب است.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">tmux-source.tar.gz      → Source Code
tmux-3.4-1.x86_64.rpm   → Package آماده نصب</div></div>

<p>اولی Source Code است. دومی Package آماده نصب است.</p>

<div class="summary-box">
    <h3>🧠 جمع‌بندی جلسه ۲</h3>
    <p>اگر بخواهیم کل جلسه را در یک نقشه خلاصه کنیم:</p>
    <div class="code-container"><span class="code-label">نقشه ذهنی</span><div class="code-block no-prompt">                 نصب نرم‌افزار
                       │
             ┌─────────┴─────────┐
             ↓                   ↓
          Source              Package
             │                   │
      ./configure          ┌─────┴─────┐
             ↓              ↓           ↓
           make            RPM         DEB
             ↓              │           │
       make install       .rpm        .deb
                            │           │
                           rpm         dpkg
                            │           │
                           dnf         apt</div></div>

    <h3>نکات خیلی مهم برای آزمون</h3>
    <div class="code-container"><span class="code-label">نکات</span><div class="code-block no-prompt">./configure  → بررسی سیستم و آماده‌سازی Build
make         → Build / Compile
make install → Install

.rpm → Red Hat Family
.deb → Debian Family</div></div>

    <p>و ساختار نام Packageها را بشناس:</p>
    <div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">NAME-VERSION-RELEASE.ARCHITECTURE.rpm
NAME-VERSION-RELEASE.ARCHITECTURE.deb</div></div>

    <div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته مهم</strong>نصب از Source ممکن است برای نسخه‌های خاص یا نرم‌افزارهایی که Package آماده ندارند مفید باشد، اما مدیریت Update و حذف آن می‌تواند دشوارتر باشد؛ بنابراین بهتر است ابتدا در محیط آزمایشی انجام شود.</div></div>
</div>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ تست ۱: ترتیب معمول نصب یک نرم‌افزار از Source Code کدام است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>make</code> → <code>./configure</code> → <code>make install</code></button>
    <button onclick="selectOption(this)">ب) <code>./configure</code> → <code>make</code> → <code>make install</code></button>
    <button onclick="selectOption(this)">ج) <code>make install</code> → <code>make</code> → <code>./configure</code></button>
    <button onclick="selectOption(this)">د) <code>./configure</code> → <code>make install</code> → <code>make</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>ترتیب معمول: <code>./configure</code> → <code>make</code> → <code>sudo make install</code>. ابتدا <code>configure</code> محیط را بررسی و فرآیند Build را آماده می‌کند. بعد <code>make</code> برنامه را Build می‌کند. در نهایت <code>make install</code> فایل‌های ساخته‌شده را نصب می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: وظیفه اصلی <code>make</code> در فرآیند نصب از Source چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) دانلود Source Code</button>
    <button onclick="selectOption(this)">ب) بررسی Repository</button>
    <button onclick="selectOption(this)">ج) Build/Compile کردن برنامه</button>
    <button onclick="selectOption(this)">د) حذف برنامه</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br><code>make</code> فرآیند Build را اجرا می‌کند. به صورت ساده: <code>Source Code → make → Built Program</code>. دانلود Source، بررسی Repository و حذف برنامه وظایف <code>make</code> نیستند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: کدام مورد ساختار صحیح یک RPM Package را نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>NAME-VERSION-RELEASE.ARCHITECTURE.rpm</code></button>
    <button onclick="selectOption(this)">ب) <code>NAME.rpm-VERSION-RELEASE</code></button>
    <button onclick="selectOption(this)">ج) <code>VERSION-NAME.rpm-ARCHITECTURE</code></button>
    <button onclick="selectOption(this)">د) <code>ARCHITECTURE-NAME.rpm-VERSION</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: الف</strong><br>ساختار موردنظر: <code>NAME-VERSION-RELEASE.ARCHITECTURE.rpm</code>. مثال: <code>tmux-3.4-1.x86_64.rpm</code> که در آن: <code>tmux → Name</code>، <code>3.4 → Version</code>، <code>1 → Release</code>، <code>x86_64 → Architecture</code> و <code>.rpm → Package Format</code>.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: کدام گزینه درباره نصب نرم‌افزار از Source صحیح‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) همیشه از Package Manager راحت‌تر است.</button>
    <button onclick="selectOption(this)">ب) مدیریت Update آن می‌تواند دشوارتر باشد.</button>
    <button onclick="selectOption(this)">ج) فقط روی Windows انجام می‌شود.</button>
    <button onclick="selectOption(this)">د) هیچ Dependencyای لازم ندارد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>وقتی برنامه را با <code>make install</code> نصب می‌کنی، ممکن است Package Manager سیستم آن را مثل یک Package معمولی مدیریت نکند. در نتیجه <code>Update</code>، <code>Remove</code> و <code>Track installed files</code> ممکن است سخت‌تر شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: کدام گزینه تطابق صحیح بین خانواده Linux و Package Format را نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Red Hat → <code>.deb</code> / Debian → <code>.rpm</code></button>
    <button onclick="selectOption(this)">ب) Red Hat → <code>.rpm</code> / Debian → <code>.deb</code></button>
    <button onclick="selectOption(this)">ج) Red Hat → <code>.deb</code> / Debian → <code>.deb</code></button>
    <button onclick="selectOption(this)">د) Red Hat → <code>.rpm</code> / Debian → <code>.rpm</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>تطابق اصلی: <code>Red Hat Family → .rpm</code> و <code>Debian Family → .deb</code>. گزینه‌های A، C و D ترکیب اشتباهی از این دو خانواده هستند.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>🧠 مرور ۳۰ ثانیه‌ای جلسه ۲</strong><br>
اگر فقط ۳۰ ثانیه برای مرور داشتی:

<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Source Installation:
Source → ./configure → make → make install

RPM: Red Hat → .rpm → rpm → dnf

DEB: Debian → .deb → dpkg → apt</div></div>

و این چهار کلمه را حتماً به ترتیب در ذهنت داشته باش:

<strong>Configure → Build → Install</strong>

یعنی: <strong><code>./configure</code> → <code>make</code> → <code>make install</code></strong>
</div></div>
