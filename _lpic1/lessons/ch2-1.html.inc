
<div class="section-header">
    <div class="section-badge">۲</div>
    <div>
        <h1>Basic Installations — مبانی نصب نرم‌افزار در Linux</h1>
        <div class="meta">مدیریت نرم‌افزار و فرآیندها · بخش ۱ از ۸</div>
    </div>
</div>

<p>در این جلسه می‌خواهیم <strong>از پایه بفهمیم نرم‌افزار در لینوکس چطور نصب می‌شود</strong> و مهم‌تر از آن، تفاوت خانواده‌های مختلف لینوکس و روش‌های نصب را یاد بگیریم.</p>

<blockquote>هدف این جلسه این نیست که فقط چند دستور حفظ کنی؛ باید در پایان بتوانی تشخیص بدهی <strong>چه نوع بسته‌ای داری، روی چه توزیعی هستی و برای نصب باید از چه ابزاری استفاده کنی.</strong></blockquote>

<h2>نرم‌افزار در Linux چطور نصب می‌شود؟</h2>

<p>در ویندوز معمولاً با فایل‌هایی مثل:</p>
<div class="code-container"><span class="code-label">ویندوز</span><div class="code-block no-prompt">setup.exe
program.msi</div></div>

<p>مواجه می‌شویم.</p>

<p>اما در لینوکس معمولاً نرم‌افزارها به شکل <strong>Package (بسته)</strong> توزیع می‌شوند.</p>

<p>یک Package فقط خود برنامه نیست؛ می‌تواند شامل موارد مختلفی باشد، مثل:</p>
<ul>
    <li>فایل‌های اجرایی برنامه</li>
    <li>فایل‌های Configuration</li>
    <li>مستندات</li>
    <li>کتابخانه‌های موردنیاز</li>
    <li>اطلاعات مربوط به نسخه</li>
    <li>اطلاعات وابستگی‌ها</li>
    <li>اطلاعات مربوط به نصب و حذف برنامه</li>
</ul>

<p>مثلاً فرض کن می‌خواهیم <code>tmux</code> نصب کنیم.</p>

<p>در لینوکس ممکن است یک بسته‌ای شبیه این داشته باشیم:</p>
<div class="code-container"><span class="code-label">Debian</span><div class="code-block no-prompt">tmux_3.4-1_amd64.deb</div></div>

<p>یا در خانواده Red Hat:</p>
<div class="code-container"><span class="code-label">Red Hat</span><div class="code-block no-prompt">tmux-3.4-1.x86_64.rpm</div></div>

<p>هر دو می‌توانند مربوط به <strong>tmux</strong> باشند، ولی فرمت Package آنها متفاوت است.</p>

<h2>دو خانواده اصلی Packageها</h2>

<p>یکی از مهم‌ترین چیزهایی که در LPIC-1 باید بلد باشی این است که توزیع‌های Linux از سیستم‌های Package Management متفاوتی استفاده می‌کنند.</p>

<p>به صورت ساده دو خانواده بسیار مهم داریم:</p>
<div class="code-container"><span class="code-label">خانواده‌ها</span><div class="code-block no-prompt">Debian Family
       ↓
     .deb
       ↓
     apt

Red Hat Family
       ↓
     .rpm
       ↓
   yum / dnf</div></div>

<h3>خانواده Debian</h3>

<p>توزیع‌هایی مثل:</p>
<ul>
    <li>Debian</li>
    <li>Ubuntu</li>
    <li>Linux Mint</li>
    <li>Kali Linux</li>
</ul>

<p>در خانواده Debian قرار می‌گیرند.</p>

<p>فرمت Package اصلی این خانواده:</p>
<div class="code-container"><span class="code-label">فرمت</span><div class="code-block no-prompt">.deb</div></div>

<p>است. مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">nginx_1.24.deb</div></div>

<p>برای مدیریت Packageها معمولاً با ابزارهایی مثل:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">apt</div></div>

<p>کار می‌کنیم.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo apt install nginx</div></div>

<p>یعنی:</p>
<blockquote>از مخازن تنظیم‌شده، بسته nginx را پیدا کن، وابستگی‌هایش را بررسی کن و نصبش کن.</blockquote>

<h3>خانواده Red Hat</h3>

<p>خانواده مهم دیگر:</p>
<ul>
    <li>Red Hat Enterprise Linux (RHEL)</li>
    <li>Fedora</li>
    <li>Rocky Linux</li>
    <li>AlmaLinux</li>
</ul>

<p>است.</p>

<p>فرمت Package اصلی این خانواده:</p>
<div class="code-container"><span class="code-label">فرمت</span><div class="code-block no-prompt">.rpm</div></div>

<p>است. مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">nginx-1.24.rpm</div></div>

<p>در سیستم‌های جدید Red Hat معمولاً از:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">dnf</div></div>

<p>استفاده می‌شود.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo dnf install nginx</div></div>

<p>در سیستم‌های قدیمی‌تر یا برخی محیط‌ها ممکن است:</p>
<div class="code-container"><span class="code-label">ابزار قدیمی</span><div class="code-block">yum</div></div>

<p>را ببینی. مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo yum install nginx</div></div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>رابطه مهم</strong>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Debian → .deb → apt
Red Hat → .rpm → dnf / yum</div></div>
</div></div>

<h2>یک نکته بسیار مهم: Package Format با Package Manager یکی نیست</h2>

<p>این مورد در آزمون مهم است.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">.deb</div></div>

<p>یک <strong>فرمت Package</strong> است.</p>

<p>ولی:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">apt</div></div>

<p>یک <strong>Package Management Tool</strong> است.</p>

<p>یعنی این دو یکی نیستند.</p>

<p>همین موضوع برای Red Hat هم وجود دارد:</p>

<div class="code-container"><span class="code-label">Red Hat</span><div class="code-block no-prompt">.rpm → فرمت Package
dnf → ابزار مدیریت Package</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>نکات آزمونی</strong>
<ul>
    <li>❌ <code>apt</code> فرمت Package نیست.</li>
    <li>❌ <code>.deb</code> ابزار نصب نیست.</li>
    <li>❌ <code>dnf</code> فرمت Package نیست.</li>
    <li>✅ <code>.deb</code> → Package Format</li>
    <li>✅ <code>apt</code> → ابزار مدیریت Package</li>
    <li>✅ <code>.rpm</code> → Package Format</li>
    <li>✅ <code>dnf</code> → ابزار مدیریت Package</li>
</ul>
</div></div>

<h2>نصب Offline و Online</h2>

<p>حالا به یکی از مفاهیم مهم جلسه می‌رسیم.</p>

<p>به صورت ساده نصب نرم‌افزار را می‌توانیم به دو حالت تقسیم کنیم:</p>
<div class="code-container"><span class="code-label">روش‌های نصب</span><div class="code-block no-prompt">نصب محلی (Offline / Local)
نصب از Repository (Online / Repository-based)</div></div>

<h3>نصب محلی — Local Installation</h3>

<p>فرض کن یک فایل Package روی سیستم خودت داری.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">tmux.deb</div></div>

<p>و این فایل در مسیر فعلی قرار دارد.</p>

<p>در Debian می‌توانی از ابزارهایی مثل <code>dpkg</code> برای نصب مستقیم فایل استفاده کنی:</p>
<div class="code-container"><span class="code-label">نصب محلی Debian</span><div class="code-block">sudo dpkg -i tmux.deb</div></div>

<p>اینجا فایل Package <strong>از روی کامپیوتر خودت</strong> نصب می‌شود.</p>

<p>در خانواده Red Hat هم می‌توان Package محلی RPM را مستقیماً با <code>rpm</code> نصب کرد:</p>
<div class="code-container"><span class="code-label">نصب محلی Red Hat</span><div class="code-block">sudo rpm -i tmux.rpm</div></div>

<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Local Package
      ↓
 ┌───────────┐
 │  Debian   │ → dpkg
 └───────────┘

 ┌───────────┐
 │ Red Hat   │ → rpm
 └───────────┘</div></div>

<h3>نصب Online / Repository-based</h3>

<p>حالا فرض کن فایل <code>.deb</code> یا <code>.rpm</code> را نداری.</p>

<p>می‌خواهی خود سیستم آن را از اینترنت دریافت کند.</p>

<p>اینجا ابزارهایی مثل:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">apt</div></div>

<p>و:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">dnf</div></div>

<p>خیلی مهم می‌شوند.</p>

<p>مثلاً در Debian:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo apt install nginx</div></div>

<p>سیستم تقریباً این کارها را انجام می‌دهد:</p>
<div class="code-container"><span class="code-label">مراحل</span><div class="code-block no-prompt">1. Repositoryها را بررسی می‌کند
          ↓
2. Package موردنظر را پیدا می‌کند
          ↓
3. Dependencyها را بررسی می‌کند
          ↓
4. Packageهای لازم را دانلود می‌کند
          ↓
5. آنها را نصب می‌کند</div></div>

<p>در Red Hat هم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo dnf install nginx</div></div>

<p>عملکرد مشابهی دارد.</p>

<h2>Dependency چیست؟</h2>

<p>یکی از مهم‌ترین مفاهیم Package Management همین <strong>Dependency</strong> است.</p>

<p>فرض کن برنامه‌ای به سه کتابخانه دیگر نیاز دارد:</p>
<div class="code-container"><span class="code-label">وابستگی</span><div class="code-block no-prompt">MyProgram
   │
   ├── Library A
   ├── Library B
   └── Library C</div></div>

<p>یعنی MyProgram بدون این کتابخانه‌ها ممکن است درست کار نکند.</p>

<p>به این نیازها می‌گوییم:</p>
<blockquote><strong>Dependency</strong></blockquote>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Program A
   ↓
needs
   ↓
Library B</div></div>

<p>در این حالت <code>Library B</code> یک Dependency برای Program A است.</p>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>مدیریت Dependencyها یکی از دلایل اصلی استفاده از Package Managerهای سطح بالا مثل <code>apt</code> و <code>dnf</code> است.</div></div>

<h2>چرا apt و dnf مهم‌تر از dpkg و rpm هستند؟</h2>

<p>این سؤال خیلی مهم است.</p>

<p><code>dpkg</code> و <code>rpm</code> می‌توانند Package را نصب کنند، اما در مدیریت Dependencyها محدودتر از ابزارهای سطح بالاتر هستند.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo dpkg -i program.deb</div></div>

<p>ممکن است با خطای Dependency مواجه شود.</p>

<p>اما:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo apt install program</div></div>

<p>می‌تواند Repositoryها را بررسی کند و Dependencyهای لازم را نیز دریافت کند.</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">dpkg / rpm
     ↓
کار با Packageهای محلی و سطح پایین‌تر

apt / dnf
     ↓
مدیریت Package + Repository + Dependency</div></div>

<p>این تفاوت را خوب یاد بگیر.</p>

<h2>Repository چیست؟</h2>

<p>حالا می‌رسیم به مفهوم <strong>Repository</strong>.</p>

<p>Repository را می‌توانی مثل یک <strong>انبار نرم‌افزاری</strong> در نظر بگیری.</p>

<p>در آنجا تعداد زیادی Package قرار دارد. مثلاً:</p>
<div class="code-container"><span class="code-label">مخزن</span><div class="code-block no-prompt">Repository
│
├── nginx
├── tmux
├── vim
├── curl
├── git
├── python3
└── ...</div></div>

<p>وقتی اجرا می‌کنی:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo apt install tmux</div></div>

<p>سیستم معمولاً Package را از Repositoryهای تنظیم‌شده دریافت می‌کند.</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Computer
    │
    │ درخواست tmux
    ↓
Repository
    │
    │ tmux package
    ↓
Computer</div></div>

<h3>Repository الزاماً به معنی اینترنت نیست</h3>

<p>یک نکته ظریف:</p>

<p>Repository می‌تواند روی اینترنت باشد، اما الزاماً نباید اینترنتی باشد.</p>

<p>می‌توان Repository داخلی در یک شبکه هم داشت. مثلاً در یک شرکت:</p>
<div class="code-container"><span class="code-label">شبکه داخلی</span><div class="code-block no-prompt">          Internal Network

PC1 ───────┐
PC2 ───────┤
PC3 ───────┼──→ Internal Repository Server
PC4 ───────┘</div></div>

<p>در این حالت کامپیوترها Packageها را از یک Repository داخلی دریافت می‌کنند.</p>

<p>پس مفهوم اصلی Repository:</p>
<blockquote>منبع سازمان‌یافته‌ای برای ارائه Packageها.</blockquote>

<h2>Binary چیست؟</h2>

<p>حالا یک اصطلاح مهم دیگر:</p>

<p><strong>Binary</strong></p>

<p>Binary معمولاً به فایل اجرایی یا داده‌ای در قالب باینری اشاره دارد.</p>

<p>در بحث نصب نرم‌افزار، وقتی Package نصب می‌شود، فایل‌های اجرایی برنامه در مسیرهای مختلف سیستم قرار می‌گیرند.</p>

<p>مثلاً ممکن است executable یک برنامه در:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/usr/bin/</div></div>

<p>قرار بگیرد. مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">/usr/bin/tmux
/usr/bin/ls
/usr/bin/curl</div></div>

<p>وقتی اجرا می‌کنی:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">tmux</div></div>

<p>Shell فایل اجرایی مناسب را پیدا کرده و اجرا می‌کند.</p>

<h3>ارتباط Package با Binary</h3>

<p>این رابطه را خوب در ذهنت نگه دار:</p>
<div class="code-container"><span class="code-label">رابطه</span><div class="code-block no-prompt">Package
   ↓
شامل فایل‌های مختلف
   ↓
Binary + Config + Documentation + ...
   ↓
بعد از نصب در مسیرهای مناسب قرار می‌گیرند</div></div>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">tmux.deb
    ↓
    نصب
    ↓
/usr/bin/tmux</div></div>

<p>پس:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">tmux.deb        → خود Package است.
/usr/bin/tmux   → فایل اجرایی نصب‌شده است.</div></div>

<p>این دو را با هم اشتباه نکن.</p>

<div class="summary-box">
    <h3>🧠 جمع‌بندی جلسه</h3>
    <p>تا اینجا باید این تصویر را در ذهنت داشته باشی:</p>
    <div class="code-container"><span class="code-label">نقشه ذهنی</span><div class="code-block no-prompt">                    Linux Software
                          │
             ┌────────────┴────────────┐
             ↓                         ↓
        Debian Family             Red Hat Family
             │                         │
          .deb                       .rpm
             │                         │
        apt / dpkg                dnf / rpm
             │                         │
             └──────────┬──────────────┘
                        ↓
                    Packages
                        │
              ┌─────────┴─────────┐
              ↓                   ↓
          Local Install       Repository
              │                   │
        dpkg / rpm            apt / dnf
                                  │
                                  ↓
                             Dependencies</div></div>

    <h3>جدول حفظی مهم</h3>
    <table>
        <thead><tr><th>مفهوم</th><th>Debian</th><th>Red Hat</th></tr></thead>
        <tbody>
            <tr><td>فرمت Package</td><td><code>.deb</code></td><td><code>.rpm</code></td></tr>
            <tr><td>ابزار سطح پایین</td><td><code>dpkg</code></td><td><code>rpm</code></td></tr>
            <tr><td>ابزار مدیریت Package</td><td><code>apt</code></td><td><code>dnf</code></td></tr>
            <tr><td>ابزار قدیمی‌تر</td><td>—</td><td><code>yum</code></td></tr>
            <tr><td>Repository</td><td>دارد</td><td>دارد</td></tr>
        </tbody>
    </table>
</div>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ تست ۱: کدام گزینه رابطه صحیح را نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Debian → <code>.rpm</code> → <code>dnf</code></button>
    <button onclick="selectOption(this)">ب) Debian → <code>.deb</code> → <code>apt</code></button>
    <button onclick="selectOption(this)">ج) Red Hat → <code>.deb</code> → <code>apt</code></button>
    <button onclick="selectOption(this)">د) Red Hat → <code>.deb</code> → <code>rpm</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>در خانواده Debian از <code>.deb</code> و <code>apt</code> استفاده می‌شود. گزینه‌های A، C و D ترکیب اشتباهی از فرمت‌ها و ابزارهای دو خانواده هستند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: کدام دستور برای نصب یک فایل <code>.deb</code> محلی با <code>dpkg</code> مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>sudo dpkg -i program.deb</code></button>
    <button onclick="selectOption(this)">ب) <code>sudo rpm -i program.deb</code></button>
    <button onclick="selectOption(this)">ج) <code>sudo apt -r program.deb</code></button>
    <button onclick="selectOption(this)">د) <code>sudo dnf install program.deb</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: الف</strong><br><code>dpkg -i</code> دستور استاندارد برای نصب فایل‌های <code>.deb</code> محلی است. گزینه‌های B و D مربوط به خانواده Red Hat و گزینه C syntax اشتباهی دارد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: مهم‌ترین مزیت استفاده از <code>apt</code> یا <code>dnf</code> نسبت به نصب مستقیم Package با ابزارهای سطح پایین چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) تبدیل فایل <code>.deb</code> به <code>.rpm</code></button>
    <button onclick="selectOption(this)">ب) مدیریت Repository و Dependencyها</button>
    <button onclick="selectOption(this)">ج) تبدیل Binary به Source Code</button>
    <button onclick="selectOption(this)">د) حذف Shell از سیستم</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>apt</code> و <code>dnf</code> می‌توانند Repositoryها را مدیریت کرده، Packageها را پیدا کنند و Dependencyهای موردنیاز را به‌طور خودکار دریافت و نصب کنند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: Repository در Linux چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) پوشه‌ای که فقط فایل‌های Configuration در آن قرار دارند.</button>
    <button onclick="selectOption(this)">ب) برنامه‌ای برای اجرای Processها.</button>
    <button onclick="selectOption(this)">ج) منبعی سازمان‌یافته برای ارائه Packageهای نرم‌افزاری.</button>
    <button onclick="selectOption(this)">د) فایل اجرایی اصلی یک برنامه.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>Repository یک انبار Packageهای نرم‌افزاری است که Package Manager از آن برای دریافت و نصب بسته‌ها استفاده می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: کدام گزینه درباره <code>.deb</code> و <code>apt</code> صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) هر دو فرمت Package هستند.</button>
    <button onclick="selectOption(this)">ب) <code>.deb</code> ابزار مدیریت Package و <code>apt</code> فرمت Package است.</button>
    <button onclick="selectOption(this)">ج) <code>.deb</code> فرمت Package و <code>apt</code> ابزار مدیریت Package است.</button>
    <button onclick="selectOption(this)">د) هر دو فقط در Red Hat استفاده می‌شوند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br><code>.deb</code> فرمت Package و <code>apt</code> ابزار مدیریت Package است. این یکی از نکات مهم تمایز در آزمون LPIC-1 است.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>⭐ نکات طلایی جلسه ۱</strong><br>
اگر بخواهی برای آزمون خیلی سریع مرور کنی، این‌ها را حتماً بلد باش:
<ul>
    <li><code>Debian → .deb → apt / dpkg</code></li>
    <li><code>Red Hat → .rpm → dnf / rpm</code></li>
    <li>Local Package → <code>dpkg</code> / <code>rpm</code></li>
    <li>Repository-based Installation → <code>apt</code> / <code>dnf</code></li>
    <li>Repository → منبع Packageها</li>
    <li>Dependency → نرم‌افزار یا کتابخانه‌ای که یک برنامه به آن نیاز دارد</li>
    <li>Binary → فایل اجرایی باینری برنامه</li>
</ul>
</div></div>
