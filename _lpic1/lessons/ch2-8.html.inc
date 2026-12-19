
<div class="section-header">
    <div class="section-badge">۲</div>
    <div>
        <h1>مرور و جمع‌بندی فصل دوم — مدیریت نرم‌افزار و فرآیندها</h1>
        <div class="meta">مدیریت نرم‌افزار و فرآیندها · بخش ۸ از ۸</div>
    </div>
</div>

<p>به آخرین جلسه فصل دوم رسیدیم. در این جلسه به جای مطلب جدید، کل مسیری که طی کردیم را مرور می‌کنیم، مفاهیم پراکنده را کنار هم می‌چینیم و یک نقشه ذهنی واحد از کل فصل می‌سازیم.</p>

<p>مسیر فصل دوم تا اینجا:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">1. Basic Installations
2. Install Tmux From Source + RPM and DEB
3. Install in Debian + Install in RedHat
4. Snap and AppImage + Install Zabbix
5. ldd + top and ps
6. tmux
7. kill
8. مرور و جمع‌بندی  ← اینجا هستیم</div></div>

<h2>بخش اول — مرور نصب نرم‌افزار</h2>

<h3>دو خانواده اصلی Package Management</h3>

<p>کل فصل با دو خانواده اصلی توزیع‌های Linux شروع شد:</p>

<div class="code-container"><span class="code-label">خانواده‌ها</span><div class="code-block no-prompt">Debian Family              Red Hat Family
     │                          │
   .deb                       .rpm
     │                          │
 dpkg / apt                dnf (rpm)</div></div>

<p>جدول جامع دستورات:</p>

<table>
<thead><tr><th>عملیات</th><th>Debian (<code>apt</code>)</th><th>Red Hat (<code>dnf</code>)</th></tr></thead>
<tbody>
<tr><td>نصب Package</td><td><code>sudo apt install name</code></td><td><code>sudo dnf install name</code></td></tr>
<tr><td>حذف Package</td><td><code>sudo apt remove name</code></td><td><code>sudo dnf remove name</code></td></tr>
<tr><td>به‌روزرسانی لیست Repository</td><td><code>sudo apt update</code></td><td>(خودکار در <code>dnf</code>)</td></tr>
<tr><td>ارتقای Packageها</td><td><code>sudo apt upgrade</code></td><td><code>sudo dnf upgrade</code></td></tr>
<tr><td>ابزار سطح پایین</td><td><code>dpkg -i file.deb</code></td><td><code>rpm -i file.rpm</code></td></tr>
</tbody>
</table>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکته آزمونی</strong>
<div class="code-container"><span class="code-label">سطح ابزارها</span><div class="code-block no-prompt">dpkg و rpm → ابزارهای سطح پایین (Low-Level) — به Dependency توجه نمی‌کنند
apt و dnf  → ابزارهای سطح بالا (High-Level) — Dependencyها را هم مدیریت می‌کنند</div></div>
</div></div>

<h3>نصب از Source Code</h3>

<p>روش سنتی دیگر، کامپایل از Source است؛ سه مرحله کلاسیک:</p>

<div class="code-container"><span class="code-label">مراحل</span><div class="code-block no-prompt">Source Code → ./configure → make → make install</div></div>

<div class="code-container"><span class="code-label">توضیح</span><div class="code-block no-prompt">configure  → بررسی محیط و آماده‌سازی Makefile
make       → کامپایل کد
make install → کپی فایل‌های نهایی به مسیرهای سیستم</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>نصب از Source معمولاً به Package Manager سیستم شناخته نمی‌شود؛ یعنی به‌راحتی با <code>apt remove</code> یا <code>dnf remove</code> قابل حذف نیست، مگر با ابزارهایی مانند <code>make uninstall</code> (در صورت وجود) یا حذف دستی.</div></div>

<h3>روش‌های جایگزین نصب</h3>

<p>در کنار Package Manager و Source، سه روش دیگر را هم دیدیم:</p>

<div class="code-container"><span class="code-label">روش‌ها</span><div class="code-block no-prompt">روش‌های جایگزین نصب
│
├── Repository اختصاصی پروژه (مثل Zabbix)
├── Snap
└── AppImage</div></div>

<h4>Snap</h4>
<div class="code-container"><span class="code-label">Snap</span><div class="code-block no-prompt">Snap → بسته‌های نسبتاً مستقل (Containerized) → مدیریت با ابزار: snap</div></div>

<p>دستورات کلیدی:</p>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">snap find name
sudo snap install name
snap list
sudo snap remove name</div></div>

<h4>AppImage</h4>
<div class="code-container"><span class="code-label">AppImage</span><div class="code-block no-prompt">AppImage → فایل اجرایی قابل حمل → بدون نیاز به نصب سنتی</div></div>

<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">chmod +x program.AppImage
./program.AppImage</div></div>

<h4>مقایسه نهایی</h4>
<table>
<thead><tr><th>ویژگی</th><th>Snap</th><th>AppImage</th></tr></thead>
<tbody>
<tr><td>مدل</td><td>Package مدیریت‌شده</td><td>فایل اجرایی مستقل</td></tr>
<tr><td>ابزار مدیریت</td><td><code>snap</code></td><td>نیازی ندارد</td></tr>
<tr><td>نصب سنتی</td><td>دارد</td><td>ندارد</td></tr>
</tbody>
</table>

<h4>Zabbix و Repository اختصاصی پروژه</h4>
<div class="code-container"><span class="code-label">Zabbix</span><div class="code-block no-prompt">پروژه (مثل Zabbix) → Repository رسمی خودش را ارائه می‌دهد → معرفی به Package Manager سیستم → نصب با apt / dnf</div></div>

<p>Zabbix خودش یک نرم‌افزار <strong>Monitoring شبکه</strong>، رایگان و Open Source است که روی سرورهای Linux نصب می‌شود.</p>

<h2>بخش دوم — مرور Libraryها و <code>ldd</code></h2>

<h3>Static در برابر Shared Library</h3>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">Static Library → هنگام Compile داخل برنامه کپی می‌شود
Shared Library → هنگام اجرای برنامه از فایل جداگانه Load می‌شود</div></div>

<p>مسیرهای جستجوی Library به این ترتیب:</p>
<div class="code-container"><span class="code-label">مسیرها</span><div class="code-block no-prompt">1. LD_LIBRARY_PATH
2. PATH برنامه
3. /etc/ld.so.conf.d/
4. /etc/ld.so.conf
5. /lib*/
6. /usr/lib*/</div></div>

<h3><code>ldd</code> و <code>chroot</code></h3>

<div class="code-container"><span class="code-label">ldd</span><div class="code-block">ldd /usr/bin/ls</div></div>
<p>→ نمایش Libraryهای موردنیاز یک برنامه.</p>

<div class="code-container"><span class="code-label">chroot</span><div class="code-block no-prompt">chroot → Change Root → Restricted Environment / Jail</div></div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته آزمونی</strong>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">ldd      → نمایش Library Dependencies
ldconfig → مدیریت/به‌روزرسانی Cache سیستمی Libraryها</div></div>
</div></div>

<h2>بخش سوم — مرور Processها</h2>

<h3>Process و PID</h3>

<div class="code-container"><span class="code-label">تعریف</span><div class="code-block no-prompt">هر برنامه/فرمان در حال اجرا → Process → PID (Process ID)</div></div>

<h3><code>ps</code> در برابر <code>top</code></h3>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">ps  → Snapshot (عکس لحظه‌ای)
top → Dynamic (نمایش مداوم و به‌روزرسانی‌شونده)</div></div>

<table>
<thead><tr><th>دستور</th><th>نوع نمایش</th><th>کاربرد رایج</th></tr></thead>
<tbody>
<tr><td><code>ps</code></td><td>Snapshot</td><td><code>ps aux</code>، <code>ps -ef</code></td></tr>
<tr><td><code>top</code></td><td>Dynamic</td><td>مانیتورینگ لحظه‌ای CPU/RAM</td></tr>
</tbody>
</table>

<h2>بخش چهارم — مرور <code>tmux</code></h2>

<h3>مفهوم اصلی</h3>

<div class="code-container"><span class="code-label">تعریف</span><div class="code-block no-prompt">tmux → Terminal Multiplexer → Session مستقل از اتصال Terminal</div></div>

<p>سلسله‌مراتب:</p>
<div class="code-container"><span class="code-label">ترتیب</span><div class="code-block no-prompt">Session > Window > Pane</div></div>

<p>Prefix پیش‌فرض:</p>
<div class="code-container"><span class="code-label">Prefix</span><div class="code-block no-prompt">Ctrl+b</div></div>

<h3>دستورات و Key Bindingهای کلیدی</h3>

<table>
<thead><tr><th>از Shell</th><th>داخل Session (Prefix: <code>Ctrl+b</code>)</th></tr></thead>
<tbody>
<tr><td><code>tmux new -s name</code></td><td><code>d</code> → Detach</td></tr>
<tr><td><code>tmux ls</code></td><td><code>c</code> → Window جدید</td></tr>
<tr><td><code>tmux attach -t name</code></td><td><code>n</code> / <code>p</code> → Window بعدی/قبلی</td></tr>
<tr><td><code>tmux kill-session -t name</code></td><td><code>%</code> / <code>"</code> → تقسیم افقی/عمودی Pane</td></tr>
</tbody>
</table>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکته آزمونی</strong>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Detach (Ctrl+b d) → Session زنده می‌ماند، فقط پنهان می‌شود
kill-session → Session کاملاً حذف می‌شود</div></div>
</div></div>

<h2>بخش پنجم — مرور <code>kill</code> و مدیریت Processهای پس‌زمینه</h2>

<h3>Foreground / Background</h3>

<div class="code-container"><span class="code-label">یادآوری</span><div class="code-block no-prompt">command &     → اجرای مستقیم در Background
jobs          → نمایش Jobهای Shell فعلی
Ctrl+Z        → توقف موقت (Foreground → Stopped)
bg %number    → ادامه در Background
fg %number    → بازگشت به Foreground</div></div>

<h3><code>kill</code> و Signalها</h3>

<div class="code-container"><span class="code-label">دستورات</span><div class="code-block no-prompt">kill PID        → ارسال SIGTERM (پیش‌فرض، شماره 15)
kill -9 PID     → ارسال SIGKILL (اجباری، شماره 9)
killall name    → پایان همه Processهای هم‌نام
kill %number    → پایان دادن به یک Job پس‌زمینه</div></div>

<p>جدول نهایی Signalها:</p>

<table>
<thead><tr><th>Signal</th><th>شماره</th><th>ویژگی</th></tr></thead>
<tbody>
<tr><td><code>SIGTERM</code></td><td>15</td><td>پیش‌فرض <code>kill</code>، قابل مدیریت توسط برنامه</td></tr>
<tr><td><code>SIGINT</code></td><td>2</td><td>معادل <code>Ctrl+C</code>، قابل مدیریت توسط برنامه</td></tr>
<tr><td><code>SIGKILL</code></td><td>9</td><td>اجباری، غیرقابل‌نادیده‌گیری</td></tr>
<tr><td><code>SIGSTOP</code></td><td>—</td><td>توقف اجباری، غیرقابل‌نادیده‌گیری</td></tr>
</tbody>
</table>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکته طلایی</strong>
<div class="code-container"><span class="code-label">تقسیم‌بندی</span><div class="code-block no-prompt">قابل نادیده‌گیری   → SIGTERM, SIGINT
غیرقابل نادیده‌گیری → SIGKILL, SIGSTOP</div></div>
</div></div>

<h2>نقشه ذهنی کل فصل دوم</h2>

<div class="code-container"><span class="code-label">نقشه</span><div class="code-block no-prompt">                          فصل دوم
                             │
        ┌─────────────┬──────┴──────┬─────────────┐
        ↓             ↓             ↓             ↓
    نصب Package    Library         Process        tmux
        │             │             │             │
  apt/dnf, dpkg/     Static/       PID, ps,     Session/
  rpm, Source,       Shared,       top          Window/
  Snap, AppImage,    ldd,                       Pane
  Zabbix             chroot
                                    │
                                    ↓
                              kill / Signal
                              foreground/
                              background</div></div>

<div class="summary-box">
    <h3>⭐ نکات طلایی نهایی فصل دوم (چکیده کامل)</h3>
    <div class="code-container"><span class="code-label">چکیده</span><div class="code-block no-prompt">1. apt/dpkg → Debian     |  dnf/rpm → Red Hat
2. Source: configure → make → make install
3. Snap → بسته مستقل + ابزار snap
4. AppImage → فایل اجرایی قابل حمل، بدون نصب سنتی
5. Zabbix → Monitoring شبکه، Free و Open Source
6. Static Library → زمان Compile  |  Shared Library → زمان Run
7. ldd → نمایش Library Dependencies
8. chroot → تغییر Root Directory / Jail
9. PID → شناسه یکتای هر Process
10. ps → Snapshot   |   top → Dynamic
11. tmux → Terminal Multiplexer، Session > Window > Pane، Prefix = Ctrl+b
12. Detach (Ctrl+b d) → Session زنده می‌ماند  |  kill-session → حذف کامل
13. kill PID → SIGTERM (15، پیش‌فرض)
14. kill -9 PID → SIGKILL (9، اجباری)
15. killall name → بر اساس نام، نه PID
16. SIGKILL و SIGSTOP → غیرقابل‌نادیده‌گیری
17. Ctrl+C = SIGINT (2)</div></div>
</div>

<h2>خودآزمایی جامع فصل دوم</h2>

<div class="quiz-card"><p>❓ تست ۱: کدام ابزار برای نصب Packageهای <code>.rpm</code> به همراه مدیریت خودکار Dependency استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>dpkg</code></button>
    <button onclick="selectOption(this)">ب) <code>dnf</code></button>
    <button onclick="selectOption(this)">ج) <code>snap</code></button>
    <button onclick="selectOption(this)">د) <code>ldd</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>dnf</code> ابزار سطح بالای مدیریت Package در خانواده Red Hat است که علاوه بر نصب <code>.rpm</code>، Dependencyها را نیز به‌طور خودکار مدیریت می‌کند. <code>dpkg</code> مربوط به Debian است، <code>snap</code> یک روش جایگزین است و <code>ldd</code> برای نمایش Library Dependencyهاست.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: کدام گزینه به‌درستی مراحل نصب از Source Code را نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>make install</code> → <code>make</code> → <code>./configure</code></button>
    <button onclick="selectOption(this)">ب) <code>./configure</code> → <code>make</code> → <code>make install</code></button>
    <button onclick="selectOption(this)">ج) <code>apt install</code> → <code>make</code> → <code>dnf install</code></button>
    <button onclick="selectOption(this)">د) <code>snap install</code> → <code>./configure</code> → <code>make</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>ترتیب صحیح نصب از Source Code: <code>./configure → make → make install</code>. گزینه‌های A، C و D ترکیب اشتباهی از مراحل یا ابزارهای دیگر هستند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: اگر بخواهیم Libraryهای موردنیاز یک برنامه را ببینیم و همچنین بدانیم که Process فعلی چه PID ای دارد، به‌ترتیب از کدام دستورات استفاده می‌کنیم؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>top</code> و سپس <code>chroot</code></button>
    <button onclick="selectOption(this)">ب) <code>ldd</code> و سپس <code>ps</code></button>
    <button onclick="selectOption(this)">ج) <code>snap find</code> و سپس <code>kill</code></button>
    <button onclick="selectOption(this)">د) <code>bg</code> و سپس <code>fg</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>برای دیدن Libraryهای موردنیاز یک برنامه از <code>ldd</code> استفاده می‌شود، و برای دیدن PID Processهای در حال اجرا (به‌صورت Snapshot) از <code>ps</code> استفاده می‌کنیم.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: کدام گزینه درباره تفاوت <code>Ctrl+b d</code> و <code>tmux kill-session -t name</code> در <code>tmux</code> صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) هر دو Session را کاملاً حذف می‌کنند.</button>
    <button onclick="selectOption(this)">ب) <code>Ctrl+b d</code> Session را حذف می‌کند و <code>kill-session</code> آن را زنده نگه می‌دارد.</button>
    <button onclick="selectOption(this)">ج) <code>Ctrl+b d</code> فقط از Session خارج می‌شود و Session زنده می‌ماند، اما <code>kill-session</code> آن را کاملاً حذف می‌کند.</button>
    <button onclick="selectOption(this)">د) این دو فقط در نسخه‌های مختلف Linux کاربرد دارند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br><code>Ctrl+b d</code> عملیات Detach را انجام می‌دهد؛ یعنی فقط از دید ما خارج می‌شود ولی Session در پس‌زمینه فعال باقی می‌ماند. در مقابل، <code>tmux kill-session -t name</code> Session را به‌طور کامل از بین می‌برد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: کدام گزینه بهترین توصیف تفاوت <code>SIGTERM</code> و <code>SIGKILL</code> است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) هر دو دقیقاً یک عملکرد دارند و تفاوتی ندارند.</button>
    <button onclick="selectOption(this)">ب) <code>SIGTERM</code> قابل مدیریت توسط برنامه است و فرصت پایان مرتب می‌دهد، اما <code>SIGKILL</code> اجباری و غیرقابل‌نادیده‌گیری است.</button>
    <button onclick="selectOption(this)">ج) <code>SIGTERM</code> فقط برای Jobهای پس‌زمینه است و <code>SIGKILL</code> فقط برای Foreground.</button>
    <button onclick="selectOption(this)">د) <code>SIGKILL</code> قابل مدیریت است اما <code>SIGTERM</code> غیرقابل‌نادیده‌گیری است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>SIGTERM</code> (سیگنال پیش‌فرض <code>kill</code>، شماره ۱۵) به برنامه اجازه می‌دهد قبل از پایان، عملیات تمیزکاری انجام دهد. اما <code>SIGKILL</code> (شماره ۹) بدون هیچ مهلتی، Process را به‌صورت اجباری و غیرقابل‌نادیده‌گیری متوقف می‌کند.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>🎯 جمع‌بندی نهایی فصل دوم</strong><br>
فصل دوم LPIC-1 را با چهار محور اصلی جمع‌بندی می‌کنیم:

<div class="code-container"><span class="code-label">چهار محور</span><div class="code-block no-prompt">1. نصب نرم‌افزار
   apt/dpkg, dnf/rpm, Source, Snap, AppImage, Repository اختصاصی (Zabbix)

2. Library
   Static vs Shared, ldd, chroot

3. Process
   PID, ps (Snapshot), top (Dynamic)

4. مدیریت Session و Process
   tmux (Session/Window/Pane)
   kill, killall, Signal (SIGTERM/SIGKILL/SIGSTOP/SIGINT)
   foreground/background (&, jobs, fg, bg, Ctrl+Z)</div></div>

<p>با این جلسه، فصل دوم به پایان رسید. هر زمان آماده بودی، می‌توانیم وارد <strong>فصل سوم</strong> دوره LPIC-1 شویم.</p>
</div></div>
