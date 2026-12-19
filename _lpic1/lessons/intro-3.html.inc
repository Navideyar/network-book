
<div class="section-header">
    <div class="section-badge">م</div>
    <div>
        <h1>Repository، Mirror، شبکه VM و SSH</h1>
        <div class="meta">مقدمه · بخش ۳ از ۳</div>
    </div>
</div>

<p>در دو جلسه قبل، اول ساختار Linux را شناختیم و بعد Lab را ساختیم.</p>
<p>حالا سه موضوع را به هم وصل می‌کنیم:</p>
<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Repository / Mirror
        ↓
    Packageها
        ↓
   Network
        ↓
       SSH
        ↓
مدیریت VM از سیستم اصلی</div></div>
<p>این جلسه آخرین جلسه مقدمه است و بعد از آن وارد <strong>فصل اول</strong> می‌شویم.</p>

<h2>Repository چیست؟</h2>
<p>فرض کن می‌خواهی یک برنامه روی Linux نصب کنی.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">AlmaLinux</span><div class="code-block">dnf install nginx</div></div>
<p>یا در Debian:</p>
<div class="code-container"><span class="code-label">Debian</span><div class="code-block">apt install nginx</div></div>
<p>سؤال: این Package از کجا می‌آید؟ از <strong>Repository</strong>.</p>
<p>Repository را فعلاً می‌توانیم این‌طور تصور کنیم:</p>
<blockquote>یک محل سازمان‌یافته که Packageهای مربوط به Distribution در آن قرار دارند و Package Manager از آن‌ها استفاده می‌کند.</blockquote>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">Debian</span><div class="code-block no-prompt">Debian
   ↓
Repository
   ↓
nginx.deb
vim.deb
curl.deb</div></div>
<p>و در AlmaLinux:</p>
<div class="code-container"><span class="code-label">AlmaLinux</span><div class="code-block no-prompt">AlmaLinux
   ↓
Repository
   ↓
nginx.rpm
vim.rpm
curl.rpm</div></div>

<h2>Package Manager چیست؟</h2>
<p>Package Manager برنامه‌ای است که مدیریت Packageها را انجام می‌دهد.</p>
<p>در خانواده Debian:</p>
<div class="code-container"><span class="code-label">Debian</span><div class="code-block no-prompt">apt
dpkg</div></div>
<p>و در خانواده Red Hat:</p>
<div class="code-container"><span class="code-label">Red Hat</span><div class="code-block no-prompt">dnf
rpm</div></div>
<p>مثلاً در Debian:</p>
<div class="code-container"><span class="code-label">Debian</span><div class="code-block">apt install nginx</div></div>
<p>در AlmaLinux:</p>
<div class="code-container"><span class="code-label">AlmaLinux</span><div class="code-block">dnf install nginx</div></div>
<p>در اینجا <code>apt</code> و <code>dnf</code> با Repository ارتباط برقرار می‌کنند و Package موردنیاز را دریافت و نصب می‌کنند.</p>

<h2>Repository و Mirror چه تفاوتی دارند؟</h2>
<p>این دو را با هم اشتباه نکن.</p>
<h3>Repository</h3>
<p>مجموعه/محل Packageها و Metadata مربوط به آن‌هاست.</p>
<h3>Mirror</h3>
<p>یک نسخه کپی‌شده یا همگام‌شده از Repository است که در یک سرور دیگر قرار دارد.</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Official Repository
       │
       ├──────────────┐
       ↓              ↓
   Mirror A        Mirror B
       │              │
       ↓              ↓
     User           User</div></div>
<p>چرا Mirror وجود دارد؟ برای کاهش فشار روی سرور اصلی، افزایش سرعت دانلود، توزیع جغرافیایی محتوا و دسترسی بهتر کاربران.</p>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته مهم</strong>آدرس Mirrorها ثابت و ابدی نیستند. در این دوره مفهوم و روش پیدا کردن/تنظیم Repository مهم‌تر از حفظ آدرس‌هاست.</div></div>

<h2>Repository در Debian</h2>
<p>در خانواده Debian، تنظیمات Repository در ساختار <code>/etc/apt/</code> قرار می‌گیرند.</p>
<p>مفهوم کلی:</p>
<div class="code-container"><span class="code-label">APT</span><div class="code-block no-prompt">APT
 ↓
Repository Configuration
 ↓
Repository
 ↓
Package</div></div>
<p>مثلاً یک خط Repository به شکل زیر است:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">deb http://mirror.example/debian bookworm main</div></div>
<p>ساختار این خط:</p>
<div class="code-container"><span class="code-label">اجزا</span><div class="code-block no-prompt">deb
 ↓
Repository URL
 ↓
Distribution
 ↓
Components</div></div>

<h2>Repository در AlmaLinux</h2>
<p>در AlmaLinux ساختار Repositoryها معمولاً در <code>/etc/yum.repos.d/</code> قرار دارد. فایل‌ها معمولاً پسوند <code>.repo</code> دارند.</p>
<div class="box important"><i class="fas fa-info-circle"></i><div><strong>دو مسیر مهم</strong><br>
Debian → <code>/etc/apt/</code><br>
AlmaLinux → <code>/etc/yum.repos.d/</code>
</div></div>

<h2>حالا برویم سراغ Network</h2>
<p>برای اینکه بتوانیم از Host به VM وصل شویم، VM باید شبکه داشته باشد.</p>
<p>داخل Linux دستور مهم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ip a</div></div>
<p>این دستور اطلاعات Interfaceهای شبکه و IPهای آن‌ها را نمایش می‌دهد.</p>
<p>مثلاً ممکن است چیزی شبیه این ببینی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">2: enp0s3: <BROADCAST,MULTICAST,UP,LOWER_UP>
    inet 192.168.1.100/24</div></div>
<p>قسمت مهم فعلاً <code>192.168.1.100</code> است که IP است.</p>

<h2>Network Interface چیست؟</h2>
<p>وقتی می‌زنیم <code>ip a</code> ممکن است Interfaceهایی مثل <code>eth0</code>، <code>ens3</code>، <code>enp0s3</code> ببینیم. این‌ها نام Interfaceهای شبکه هستند.</p>
<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>توجه</strong>نام Interface الزاماً در تمام سیستم‌ها یکسان نیست. نباید انتظار داشته باشی همیشه <code>eth0</code> ببینی.</div></div>

<h2>IP Address</h2>
<p>برای ارتباط شبکه‌ای، دستگاه باید آدرس داشته باشد. مثلاً <code>192.168.1.100</code>.</p>
<p>در خروجی <code>ip a</code> ممکن است ببینی <code>inet 192.168.1.100/24</code>. فعلاً <code>/24</code> را به‌عنوان بخش مربوط به Subnet/Prefix بشناس.</p>

<h2>NAT چیست؟</h2>
<p>اگر VM را روی <strong>NAT</strong> قرار دهیم، VM معمولاً از طریق Host به شبکه/اینترنت دسترسی پیدا می‌کند.</p>
<div class="code-container"><span class="code-label">NAT</span><div class="code-block no-prompt">Internet
   │
Host
   │
 NAT
   │
 VM</div></div>
<p>در NAT، VM در یک شبکه مجازی قرار می‌گیرد. این حالت برای دسترسی VM به اینترنت بسیار مناسب است اما دسترسی مستقیم از Host یا شبکه بیرونی به VM همیشه به سادگی Bridge نیست.</p>

<h2>Bridge چیست؟</h2>
<p>در حالت <strong>Bridge</strong>، ماشین مجازی را می‌توان به شکل ساده‌تر مثل یک دستگاه جداگانه در شبکه محلی دید.</p>
<div class="code-container"><span class="code-label">Bridge</span><div class="code-block no-prompt">Router
  │
  ├── Host
  │
  └── VM</div></div>
<p>در این حالت VM می‌تواند یک IP مستقل در شبکه LAN بگیرد. مثلاً <code>Host → 192.168.1.10</code> و <code>VM → 192.168.1.20</code>. بنابراین Host می‌تواند مستقیماً با IP ماشین مجازی ارتباط برقرار کند.</p>

<h2>NAT یا Bridge؟</h2>
<table>
<thead><tr><th>ویژگی</th><th>NAT</th><th>Bridge</th></tr></thead>
<tbody>
<tr><td>دسترسی VM به اینترنت</td><td>✅</td><td>✅</td></tr>
<tr><td>VM در شبکه LAN مثل یک دستگاه مستقل</td><td>معمولاً ❌</td><td>✅</td></tr>
<tr><td>IP مستقل در LAN</td><td>معمولاً ❌</td><td>✅</td></tr>
<tr><td>مناسب برای SSH از Host</td><td>نیازمند تنظیم بیشتر</td><td>معمولاً ساده‌تر</td></tr>
</tbody>
</table>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>جزئیات دقیق رفتار NAT به نرم‌افزار مجازی‌سازی و تنظیمات شبکه بستگی دارد.</div></div>

<h2>Host-only چیست؟</h2>
<p>یک حالت دیگر: <strong>Host-only</strong>. در این حالت شبکه‌ای خصوصی بین Host و VM ایجاد می‌شود. معمولاً اینترنت از این شبکه به VM ارائه نمی‌شود، مگر اینکه خودمان Routing/NAT اضافه کنیم.</p>

<h2>SSH چیست؟</h2>
<p><strong>SSH = Secure Shell</strong></p>
<p>SSH به ما اجازه می‌دهد از راه دور به سیستم Linux وصل شویم و با Shell آن کار کنیم.</p>
<div class="code-container"><span class="code-label">اتصال</span><div class="code-block no-prompt">Windows Host
      │
      │ SSH
      ↓
AlmaLinux VM</div></div>
<p>و به جای اینکه دائماً داخل پنجره VM کار کنیم، از Terminal سیستم اصلی به Linux وصل می‌شویم.</p>

<h2>پیدا کردن IP برای SSH</h2>
<p>داخل AlmaLinux یا Debian:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ip a</div></div>
<p>مثلاً <code>inet 192.168.1.100/24</code> پس IP <code>192.168.1.100</code> است.</p>

<h2>دستور SSH</h2>
<p>ساختار کلی:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">ssh username@ip_address</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ssh navid@192.168.1.100</div></div>
<p>یعنی با کاربر <code>navid</code> به سیستم دارای IP <code>192.168.1.100</code> وصل شو.</p>

<h2>اولین اتصال SSH</h2>
<p>در اولین اتصال ممکن است پیامی درباره Host Key ببینی. اگر مطمئن هستی که این همان ماشین موردنظر است، معمولاً <code>yes</code> و سپس Password را وارد می‌کنی.</p>
<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>نکته</strong>وقتی Password را در Terminal تایپ می‌کنی، معمولاً چیزی نمایش داده نمی‌شود. این طبیعی است.</div></div>

<h2>مثال کامل</h2>
<p>فرض کنیم AlmaLinux این IP را دارد: <code>192.168.1.100</code> و User ما <code>navid</code> است.</p>
<p>از سیستم Host:</p>
<div class="code-container"><span class="code-label">اتصال</span><div class="code-block">ssh navid@192.168.1.100</div></div>
<p>سپس <code>yes</code> و Password. اگر اتصال موفق باشد، وارد Shell ماشین AlmaLinux می‌شوی.</p>

<h2>اگر NAT باشد چه؟</h2>
<p>فرض کنیم VM در حالت NAT است. در این حالت ممکن است نتوانی مستقیماً <code>ssh user@VM_IP</code> را از Host اجرا کنی.</p>
<p>یک راه‌حل: <strong>Port Forwarding</strong></p>
<div class="code-container"><span class="code-label">Port Forwarding</span><div class="code-block no-prompt">Host:2222
     ↓
NAT
     ↓
VM:22</div></div>
<p>و بعد:</p>
<div class="code-container"><span class="code-label">اتصال</span><div class="code-block">ssh -p 2222 user@localhost</div></div>
<p>عدد <code>22</code> پورت استاندارد SSH است. عدد <code>2222</code> در این مثال یک Port انتخابی روی Host است.</p>

<div class="summary-box">
<h3>🧠 تصویر کلی جلسه سوم</h3>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">              Linux VM
                 │
      ┌──────────┴──────────┐
      │                     │
   Network              Repository
      │                     │
  IP Address            Package
      │                     │
   SSH / Network        apt / dnf
      │
   Host ↔ VM</div></div>
<p>و کل Lab:</p>
<div class="code-container"><span class="code-label">Lab</span><div class="code-block no-prompt">                Host
                 │
             VMware
                 │
      ┌──────────┴──────────┐
      │                     │
      ▼                     ▼
 AlmaLinux                Debian
      │                     │
  Red Hat                Debian
  Family                 Family
      │                     │
   dnf/rpm               apt/dpkg
      │                     │
      └──────────┬──────────┘
                 │
              Network
                 │
                SSH</div></div>
<p><strong>نکته ۱:</strong> Repository محل ارائه Packageها و Metadata مربوط به آن‌هاست.</p>
<p><strong>نکته ۲:</strong> Mirror یک نسخه همگام‌شده از Repository روی سرور دیگری است.</p>
<p><strong>نکته ۳:</strong> Debian: <code>/etc/apt/</code> — AlmaLinux: <code>/etc/yum.repos.d/</code></p>
<p><strong>نکته ۴:</strong> برای دیدن Interface و IP: <code>ip a</code></p>
<p><strong>نکته ۵:</strong> ساختار SSH: <code>ssh user@IP</code></p>
<p><strong>نکته ۶:</strong> در NAT ممکن است برای اتصال از Host به VM به Port Forwarding نیاز داشته باشیم.</p>
<p><strong>نکته ۷:</strong> Bridge معمولاً باعث می‌شود VM مثل یک دستگاه مستقل در شبکه LAN IP بگیرد.</p>
</div>

<h2>خودآزمایی</h2>
<div class="quiz-card"><p>❓ تست ۱: کدام گزینه تفاوت Repository و Mirror را بهتر بیان می‌کند؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) Repository فقط برای Debian است و Mirror فقط برای AlmaLinux.</button>
<button onclick="selectOption(this)">ب) Repository محل ارائه Packageهاست و Mirror نسخه‌ای همگام‌شده از Repository است.</button>
<button onclick="selectOption(this)">ج) Repository یک Network Interface است.</button>
<button onclick="selectOption(this)">د) Mirror همان Package Manager است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>Repository محل ارائه Packageها و اطلاعات مربوط به آن‌هاست. Mirror برای توزیع و ارائه همان محتوا از یک سرور دیگر استفاده می‌شود.</div></div>

<div class="quiz-card"><p>❓ تست ۲: کدام مسیر برای Repositoryهای AlmaLinux مهم است؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>/etc/apt/</code></button>
<button onclick="selectOption(this)">ب) <code>/etc/network/</code></button>
<button onclick="selectOption(this)">ج) <code>/etc/yum.repos.d/</code></button>
<button onclick="selectOption(this)">د) <code>/var/ssh/</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>در AlmaLinux فایل‌های Repository معمولاً در <code>/etc/yum.repos.d/</code> قرار دارند.</div></div>

<div class="quiz-card"><p>❓ تست ۳: برای پیدا کردن IP ماشین Linux کدام دستور مناسب است؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>ls</code></button>
<button onclick="selectOption(this)">ب) <code>ip a</code></button>
<button onclick="selectOption(this)">ج) <code>grep</code></button>
<button onclick="selectOption(this)">د) <code>tar</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>ip a</code> اطلاعات Interfaceهای شبکه و IPها را نمایش می‌دهد.</div></div>

<div class="quiz-card"><p>❓ تست ۴: می‌خواهیم با User به نام <code>ali</code> به سیستم دارای IP <code>192.168.1.50</code> از طریق SSH متصل شویم. کدام دستور درست است؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>ssh 192.168.1.50@ali</code></button>
<button onclick="selectOption(this)">ب) <code>ssh ali@192.168.1.50</code></button>
<button onclick="selectOption(this)">ج) <code>ssh ali:192.168.1.50</code></button>
<button onclick="selectOption(this)">د) <code>ssh --ali 192.168.1.50</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>ساختار SSH: <code>ssh username@ip</code> بنابراین <code>ssh ali@192.168.1.50</code> درست است.</div></div>

<div class="quiz-card"><p>❓ تست ۵ — مهم: فرض کنیم VM در حالت NAT قرار دارد و می‌خواهیم از Host به SSH داخل VM متصل شویم. کدام گزینه می‌تواند راه‌حل باشد؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) حذف کردن IP ماشین</button>
<button onclick="selectOption(this)">ب) استفاده از Port Forwarding</button>
<button onclick="selectOption(this)">ج) حذف کردن Network Adapter</button>
<button onclick="selectOption(this)">د) نصب دوباره Kernel</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>در NAT ممکن است Host نتواند مستقیماً به سرویس داخل VM دسترسی پیدا کند. یکی از راه‌ها Port Forwarding است. مثلاً <code>Host:2222 → VM:22</code> و سپس <code>ssh -p 2222 user@localhost</code>.</div></div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>پایان مقدمه — تمرین عملی</strong><br>
حالا روی AlmaLinux: <code>ip a</code> را بزن و IP را پیدا کن. سپس از Host تلاش کن <code>ssh username@IP</code> را اجرا کنی. همین کار را برای Debian هم انجام بده.<br>
اگر توانستی از Host به هر دو VM وصل شوی، <strong>مقدمه LPIC-1 تمام شده است</strong> و از جلسه بعد وارد <strong>فصل اول — کار با خط فرمان</strong> می‌شویم.
</div></div>
