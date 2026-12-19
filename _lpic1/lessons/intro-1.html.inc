
        <div class="section-header">
            <div class="section-badge">م</div>
            <div>
                <h1>Linux و ساختار سیستم‌عامل</h1>
                <div class="meta">مقدمه · بخش ۱ از ۳</div>
            </div>
        </div>
        <p>در این جلسه می‌خواهیم یک پایه خیلی مهم بسازیم:</p>
        <blockquote><strong>Linux دقیقاً چیست؟ GNU چیست؟ GNU/Linux چیست؟ Distribution چیست؟</strong></blockquote>
        <p>اگر این مفاهیم را درست بفهمی، در ادامه وقتی با AlmaLinux، Debian، Ubuntu، <code>bash</code>، <code>apt</code>، <code>dnf</code> و... کار می‌کنیم، همه‌چیز منطقی‌تر می‌شود.</p>

        <h2>سیستم‌عامل چیست؟</h2>
        <p>اول از خود Linux شروع نکنیم.</p>
        <p>فرض کن یک کامپیوتر داریم:</p>
        <ul>
            <li>CPU</li>
            <li>RAM</li>
            <li>SSD/HDD</li>
            <li>کارت شبکه</li>
            <li>Keyboard</li>
            <li>Mouse</li>
            <li>Monitor</li>
        </ul>
        <p>سخت‌افزار به‌تنهایی برای کاربر قابل استفاده نیست.</p>
        <p>مثلاً یک برنامه می‌خواهد اطلاعاتی روی SSD بنویسد. آیا برنامه مستقیماً باید با SSD صحبت کند؟ معمولاً نه.</p>
        <p>اینجاست که <strong>Operating System یا سیستم‌عامل</strong> وارد می‌شود.</p>
        <div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">User
  ↓
Applications
  ↓
Operating System
  ↓
Hardware</div></div>
        <p>سیستم‌عامل واسطه‌ای بین نرم‌افزارها، کاربر و سخت‌افزار است.</p>
        <div class="box important"><i class="fas fa-info-circle"></i><div><strong>وظایف مهم سیستم‌عامل</strong>سیستم‌عامل منابع سیستم را مدیریت می‌کند، از جمله: CPU، RAM، Storage، Network، ورودی/خروجی‌ها و اجرای برنامه‌ها.</div></div>
        <p>مثلاً وقتی چند برنامه همزمان باز هستند، سیستم‌عامل باید منابع CPU و RAM را بین آن‌ها مدیریت کند.</p>

        <h2>Kernel چیست؟</h2>
        <p>حالا به قلب سیستم‌عامل می‌رسیم:</p>
        <p><strong>Kernel هسته سیستم‌عامل است.</strong></p>
        <p>Kernel پایین‌ترین بخش اصلی سیستم‌عامل است که مستقیماً با سخت‌افزار و منابع سیستم درگیر است.</p>
        <div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Applications
      ↓
   Kernel
      ↓
  Hardware</div></div>
        <p>Kernel کارهایی مثل مدیریت CPU، Memory، Storage، Devices و Network را برعهده دارد.</p>
        <div class="box note"><i class="fas fa-lightbulb"></i><div><strong>یک مثال ساده</strong>فرض کن برنامه‌ای می‌گوید: «من ۵۰۰MB حافظه RAM لازم دارم.» برنامه خودش تصمیم نمی‌گیرد کدام قسمت RAM را بردارد. درخواست به سیستم‌عامل و Kernel می‌رسد و Kernel منابع لازم را مدیریت می‌کند.</div></div>

        <h2>Linux چیست؟</h2>
        <p>اینجا یکی از مهم‌ترین نکات دوره LPIC-1 است.</p>
        <p>وقتی می‌گوییم <strong>Linux</strong>، از نظر دقیق، منظور <strong>Linux Kernel</strong> است.</p>
        <div class="code-container"><span class="code-label">تعریف</span><div class="code-block no-prompt">Linux = Kernel</div></div>
        <p>Linux Kernel توسط <strong>Linus Torvalds</strong> در سال <strong>۱۹۹۱</strong> ایجاد شد.</p>
        <div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>نکته مهم</strong>Linux به‌تنهایی یک سیستم‌عامل کامل برای استفاده معمولی نیست. یعنی اگر فقط Kernel لینوکس را داشته باشیم، چیزهایی مثل Shell، دستورات معمولی، ابزارهای مدیریت فایل، کامپایلر و برنامه‌های کاربردی را به شکل یک سیستم آماده در اختیار نداریم.</div></div>
        <p>پس:</p>
        <div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Linux = Kernel
نه: Linux = تمام سیستم‌عامل</div></div>
        <p>این تفاوت را برای LPIC-1 خوب یاد بگیر.</p>

        <h2>GNU چیست؟</h2>
        <p>حالا سؤال مهم: اگر Linux فقط Kernel است، پس ابزارهای لازم برای کار با آن از کجا می‌آیند؟</p>
        <p>اینجا به <strong>GNU</strong> می‌رسیم.</p>
        <p>GNU یک پروژه نرم‌افزاری آزاد است که توسط <strong>Richard Stallman</strong> در سال <strong>۱۹۸۳</strong> آغاز شد. هدف پروژه GNU ایجاد یک سیستم‌عامل آزاد بود.</p>
        <p>GNU مجموعه‌ای از ابزارها و نرم‌افزارهای پایه را فراهم کرد. چند مورد مهم:</p>
        <h3>Bash</h3>
        <p>یکی از Shellهای معروف:</p>
        <div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Bash</div></div>
        <p>محیطی است که می‌توانیم در آن دستورات Linux را اجرا کنیم.</p>
        <div class="code-container"><span class="code-label">دستورات</span><div class="code-block">ls
cd
pwd
cp
mv
rm</div></div>
        <h3>GCC</h3>
        <p>کامپایلر معروف GNU:</p>
        <div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">GCC</div></div>
        <p>برای کامپایل برنامه‌ها استفاده می‌شود.</p>
        <h3>glibc</h3>
        <p>یکی از کتابخانه‌های مهم سیستم در محیط GNU/Linux است. برنامه‌ها برای انجام بسیاری از عملیات استاندارد به کتابخانه‌های سیستم نیاز دارند.</p>
        <h3>Coreutils</h3>
        <p>مجموعه‌ای از ابزارهای پایه GNU است. دستوراتی مثل <code>ls</code>، <code>cp</code>، <code>mv</code>، <code>rm</code>، <code>cat</code> در این مجموعه قرار دارند.</p>

        <h2>پس GNU + Linux چه می‌شود؟</h2>
        <p>حالا قطعات را کنار هم بگذاریم:</p>
        <div class="code-container"><span class="code-label">ترکیب</span><div class="code-block no-prompt">Linux Kernel
      +
GNU Tools
      ↓
GNU/Linux</div></div>
        <p>یعنی <strong>Linux Kernel</strong> هسته را فراهم می‌کند و <strong>GNU</strong> بسیاری از ابزارهای پایه‌ای موردنیاز را فراهم می‌کند.</p>
        <p>به همین دلیل از نظر فنی اصطلاح <strong>GNU/Linux</strong> دقیق‌تر از صرفاً «Linux» است. البته در مکالمات روزمره تقریباً همه می‌گویند Linux، ولی وقتی درباره ساختار سیستم صحبت می‌کنیم، باید تفاوت را بدانیم.</p>

        <h2>آیا GNU/Linux هم یک سیستم کامل و آماده است؟</h2>
        <p>هنوز نه به معنای چیزی که کاربر عادی انتظار دارد. برای اینکه یک سیستم قابل استفاده و آماده داشته باشیم، اجزای دیگری هم لازم هستند.</p>
        <div class="code-container"><span class="code-label">ساختار توزیع</span><div class="code-block no-prompt">            Distribution
                 │
    ┌────────────┴────────────┐
    │                         │
Linux Kernel              GNU Tools
    │                         │
    └────────────┬────────────┘
                 │
          Other Software
                 │
   ┌─────────────┼─────────────┐
   │             │             │
Package       Applications   Configuration
Manager</div></div>
        <p>و اگر سیستم Desktop باشد، محیط گرافیکی و برنامه‌های گرافیکی هم اضافه می‌شوند.</p>

        <h2>Distribution چیست؟</h2>
        <p>اینجا می‌رسیم به یکی از مهم‌ترین مفاهیم.</p>
        <p>احتمالاً اسم این‌ها را زیاد شنیده‌ای: Debian، Ubuntu، Fedora، AlmaLinux، Rocky Linux، Arch Linux. این‌ها <strong>Distribution</strong> یا توزیع‌های Linux هستند.</p>
        <p>به زبان ساده:</p>
        <blockquote>یک مجموعه آماده از Linux Kernel + ابزارهای سیستم + Package Manager + نرم‌افزارها + تنظیمات و اجزای دیگر که به‌صورت یک سیستم قابل نصب و استفاده ارائه می‌شود.</blockquote>
        <div class="code-container"><span class="code-label">تعریف</span><div class="code-block no-prompt">Linux Kernel
     +
GNU / System Tools
     +
Package Manager
     +
Repositories
     +
Applications
     +
Configuration
     ↓
Linux Distribution</div></div>

        <h2>چرا Distributionهای مختلف داریم؟</h2>
        <p>همه توزیع‌ها یک هدف و فلسفه یکسان ندارند.</p>
        <ul>
            <li><strong>Debian</strong> — تمرکز زیادی روی پایداری، ساختار منظم و سیستم بسته‌بندی Debian دارد.</li>
            <li><strong>Ubuntu</strong> — بر پایه Debian ساخته شده و روی سادگی استفاده و آماده بودن سیستم تمرکز دارد.</li>
            <li><strong>Fedora</strong> — به فناوری‌ها و نرم‌افزارهای نسبتاً جدیدتر و اکوسیستم Red Hat نزدیک است.</li>
            <li><strong>AlmaLinux</strong> — از خانواده توزیع‌های سازگار با اکوسیستم RHEL و برای محیط‌های سروری و سازمانی مهم است.</li>
            <li><strong>Arch Linux</strong> — رویکرد حداقلی و قابل سفارشی‌سازی دارد و کاربر کنترل بیشتری روی ساخت سیستم دارد.</li>
        </ul>

        <h2>خانواده‌های مهم برای LPIC-1</h2>
        <p>برای ما این قسمت خیلی مهم است. در طول دوره با دو خانواده مهم زیاد سروکار خواهیم داشت:</p>
        <div class="code-container"><span class="code-label">خانواده‌ها</span><div class="code-block no-prompt">Debian Family
│
├── Debian
└── Ubuntu

Red Hat Family
│
├── RHEL
├── AlmaLinux
├── Rocky Linux
└── Fedora</div></div>
        <p>این خانواده‌ها در بعضی قسمت‌ها تفاوت‌های مهمی دارند. مثلاً در مدیریت Package:</p>
        <p><strong>Debian</strong> با ابزارهایی مثل <code>apt</code> و <code>dpkg</code> کار می‌کنیم و Packageها معمولاً <code>.deb</code> هستند.</p>
        <p><strong>Red Hat / AlmaLinux</strong> با ابزارهایی مثل <code>dnf</code> و <code>rpm</code> کار می‌کنیم و Packageها معمولاً <code>.rpm</code> هستند.</p>
        <p>این تفاوت در ادامه دوره خیلی مهم خواهد شد.</p>

        <div class="summary-box">
            <h3>🧠 جمع‌بندی جلسه اول</h3>
            <p>تا اینجا باید این زنجیره کاملاً برایت روشن شده باشد:</p>
            <div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Hardware
    ↓
Linux Kernel
    ↓
GNU/System Tools
    ↓
Package Manager + Repositories + Other Components
    ↓
Linux Distribution</div></div>
            <p>و مثال:</p>
            <div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">          Linux Distribution
                 │
      ┌──────────┴──────────┐
      ↓                     ↓
   Debian                AlmaLinux
      │                     │
   .deb                   .rpm
      │                     │
 apt / dpkg            dnf / rpm</div></div>
            <p><strong>۱. Linux چیست؟</strong> — Linux در معنای دقیق، Kernel است.</p>
            <p><strong>۲. GNU چیست؟</strong> — پروژه‌ای آزاد که مجموعه‌ای از ابزارها و نرم‌افزارهای پایه را فراهم می‌کند.</p>
            <p><strong>۳. GNU/Linux چیست؟</strong> — ترکیب Linux Kernel با ابزارهای GNU و سایر اجزای لازم سیستم.</p>
            <p><strong>۴. Distribution چیست؟</strong> — یک سیستم Linux بسته‌بندی‌شده و قابل استفاده که Kernel، ابزارها، Package Manager، Repositoryها و سایر اجزا را در اختیار کاربر قرار می‌دهد.</p>
            <p><strong>۵. دو خانواده مهمی که در Lab ما با آن‌ها کار می‌کنیم؟</strong> — Debian-based و Red Hat-based</p>
        </div>

        <h2>خودآزمایی</h2>
        <div class="quiz-card"><p>❓ تست ۱: کدام گزینه دقیق‌ترین تعریف Linux است؟</p>
            <div class="quiz-options">
                <button onclick="selectOption(this)">الف) یک محیط Desktop</button>
                <button onclick="selectOption(this)">ب) یک Package Manager</button>
                <button onclick="selectOption(this)">ج) یک Kernel</button>
                <button onclick="selectOption(this)">د) یک Distribution</button>
            </div>
            <div class="quiz-answer"><strong>✅ پاسخ: ج — یک Kernel</strong><br>Linux در معنای دقیق، Kernel است. گزینه‌های A، B و D اشتباه هستند. نکته امتحانی: هرجا سؤال پرسید «Linux چیست؟» اولین پاسخ در ذهن: <strong>Kernel</strong></div>
        </div>

        <div class="quiz-card"><p>❓ تست ۲: کدام گزینه نقش GNU را بهتر توضیح می‌دهد؟</p>
            <div class="quiz-options">
                <button onclick="selectOption(this)">الف) فقط مدیریت سخت‌افزار را انجام می‌دهد.</button>
                <button onclick="selectOption(this)">ب) مجموعه‌ای از ابزارها و نرم‌افزارهای پایه برای سیستم است.</button>
                <button onclick="selectOption(this)">ج) یک Distribution مبتنی بر Debian است.</button>
                <button onclick="selectOption(this)">د) یک Hypervisor برای اجرای VM است.</button>
            </div>
            <div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>GNU مجموعه‌ای از ابزارهای مهم سیستم را فراهم می‌کند؛ از جمله Bash، GCC، glibc و Coreutils. گزینه A مربوط به نقش Kernel است، C غلط است و D مربوط به Virtualization است. نکته: <code>Linux → Kernel</code> و <code>GNU → Tools</code></div>
        </div>

        <div class="quiz-card"><p>❓ تست ۳: کدام گزینه یک Linux Distribution است؟</p>
            <div class="quiz-options">
                <button onclick="selectOption(this)">الف) Kernel</button>
                <button onclick="selectOption(this)">ب) Bash</button>
                <button onclick="selectOption(this)">ج) AlmaLinux</button>
                <button onclick="selectOption(this)">د) GCC</button>
            </div>
            <div class="quiz-answer"><strong>✅ پاسخ: ج — AlmaLinux</strong><br>AlmaLinux یک Distribution است. Kernel → هسته، Bash → Shell، GCC → Compiler، AlmaLinux → Distribution. نکته: اگر در گزینه‌ها نام‌هایی مثل Debian، Ubuntu، AlmaLinux یا Fedora دیدی، احتمالاً با Distribution طرف هستی.</div>
        </div>

        <div class="quiz-card"><p>❓ تست ۴: کدام گزینه ارتباط صحیح را نشان می‌دهد؟</p>
            <div class="quiz-options">
                <button onclick="selectOption(this)">الف) Linux = Package Manager</button>
                <button onclick="selectOption(this)">ب) GNU = Kernel</button>
                <button onclick="selectOption(this)">ج) Linux = Kernel</button>
                <button onclick="selectOption(this)">د) AlmaLinux = Kernel</button>
            </div>
            <div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>رابطه صحیح: <code>Linux → Kernel</code>، <code>GNU → Tools</code>، <code>AlmaLinux → Distribution</code>. پس فقط گزینه C صحیح است.</div>
        </div>

        <div class="quiz-card"><p>❓ تست ۵ — مهم‌تر: کدام گزینه تفاوت صحیح خانواده Debian و Red Hat را نشان می‌دهد؟</p>
            <div class="quiz-options">
                <button onclick="selectOption(this)">الف) Debian از <code>dnf</code> و AlmaLinux از <code>apt</code> استفاده می‌کند.</button>
                <button onclick="selectOption(this)">ب) Debian معمولاً از <code>apt/dpkg</code> و AlmaLinux از <code>dnf/rpm</code> استفاده می‌کند.</button>
                <button onclick="selectOption(this)">ج) هر دو فقط از <code>dpkg</code> استفاده می‌کنند.</button>
                <button onclick="selectOption(this)">د) هر دو فقط از <code>rpm</code> استفاده می‌کنند.</button>
            </div>
            <div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>ساختار کلی: <code>Debian Family → apt / dpkg → .deb</code> و <code>Red Hat Family → dnf / rpm → .rpm</code>. این تفاوت را حتماً یاد بگیر چون در فصل دوم مستقیماً با آن کار خواهید کرد.</div>
        </div>
        