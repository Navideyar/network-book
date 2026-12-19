
<div class="section-header">
    <div class="section-badge">۲</div>
    <div>
        <h1>tmux — Terminal Multiplexer</h1>
        <div class="meta">مدیریت نرم‌افزار و فرآیندها · بخش ۶ از ۸</div>
    </div>
</div>

<p>در جلسه قبل با Libraryها (<code>ldd</code>)، Processها، <code>ps</code> و <code>top</code> آشنا شدیم. یاد گرفتیم چطور Processهای در حال اجرا را ببینیم — یکی به صورت Snapshot (<code>ps</code>) و دیگری به صورت Dynamic (<code>top</code>).</p>

<p>در این جلسه سراغ ابزاری می‌رویم که ارتباط مستقیمی با کار روزمره روی سرورهای Linux دارد:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block no-prompt">tmux</div></div>

<p>یعنی <strong>Terminal Multiplexer</strong>. این ابزار به ما کمک می‌کند چند Session و چند پنجره ترمینال را همزمان مدیریت کنیم، حتی اگر اتصال SSH ما قطع شود.</p>

<h2>مشکلی که <code>tmux</code> حل می‌کند</h2>

<p>فرض کن روی یک سرور از راه دور با SSH وصل شده‌ای و یک فرآیند طولانی اجرا می‌کنی:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">./long-backup-script.sh</div></div>

<p>حالا اگر اتصال اینترنت قطع شود یا SSH بسته شود، چه اتفاقی می‌افتد؟</p>
<div class="code-container"><span class="code-label">مشکل</span><div class="code-block no-prompt">SSH Connection → Disconnect → Terminal بسته می‌شود → Process متوقف می‌شود</div></div>

<p>این دقیقاً مشکلی است که <code>tmux</code> حل می‌کند.</p>

<h2><code>tmux</code> چیست؟</h2>

<p><code>tmux</code> مخفف <strong>Terminal Multiplexer</strong> است.</p>

<p>طبق تعریف کلی، <code>tmux</code> به ما اجازه می‌دهد:</p>
<div class="code-container"><span class="code-label">کاربرد</span><div class="code-block no-prompt">چند Terminal Session
      ↓
داخل یک اتصال SSH واحد
      ↓
مدیریت شوند</div></div>

<p>نکته مهم‌تر این است که یک Session در <code>tmux</code> می‌تواند حتی بعد از قطع شدن اتصال SSH، در پس‌زمینه سرور به کار خودش ادامه دهد.</p>

<h2>ایده اصلی: Session مستقل از Terminal</h2>

<p>به این شکل به موضوع نگاه کن:</p>
<div class="code-container"><span class="code-label">Terminal معمولی</span><div class="code-block no-prompt">Terminal معمولی → Process به Terminal وابسته است → Terminal بسته شود → Process متوقف می‌شود</div></div>

<p>اما:</p>
<div class="code-container"><span class="code-label">tmux</span><div class="code-block no-prompt">tmux Session → Process به Session وابسته است، نه به Terminal → Terminal بسته شود → Session روی سرور باقی می‌ماند</div></div>

<blockquote><strong>Session در <code>tmux</code> مستقل از اتصال ترمینال است.</strong></blockquote>

<h2>نصب <code>tmux</code></h2>

<p>مثل هر Package دیگری، <code>tmux</code> را می‌توان با Package Manager توزیع نصب کرد.</p>

<h3>Debian / Ubuntu</h3>
<div class="code-container"><span class="code-label">نصب</span><div class="code-block">sudo apt install tmux</div></div>

<h3>Red Hat / CentOS</h3>
<div class="code-container"><span class="code-label">نصب</span><div class="code-block">sudo dnf install tmux</div></div>

<p>این دقیقاً همان الگویی است که در جلسات اول این فصل با آن آشنا شدیم:</p>
<div class="code-container"><span class="code-label">الگو</span><div class="code-block no-prompt">Repository → Package Manager → Package → Install</div></div>

<h2>اجرای اولین Session</h2>

<p>برای شروع یک Session جدید کافی است بنویسیم:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">tmux</div></div>

<p>با اجرای این دستور، یک صفحه جدید باز می‌شود و در پایین صفحه یک نوار وضعیت (Status Bar) سبزرنگ ظاهر می‌شود.</p>

<p>به‌صورت مفهومی:</p>
<div class="code-container"><span class="code-label">فرآیند</span><div class="code-block no-prompt">tmux → New Session → Status Bar پایین صفحه</div></div>

<p>این یعنی الان داخل یک Session از <code>tmux</code> هستیم.</p>

<h2>Prefix Key چیست؟</h2>

<p>مهم‌ترین مفهومی که باید در <code>tmux</code> یاد بگیری، <strong>Prefix Key</strong> است.</p>

<p><code>tmux</code> اکثر دستورات داخلی خودش را از طریق یک ترکیب کلید خاص اجرا می‌کند، نه به‌صورت مستقیم.</p>

<p>Prefix پیش‌فرض:</p>
<div class="code-container"><span class="code-label">Prefix</span><div class="code-block no-prompt">Ctrl + b</div></div>

<p>است.</p>

<p>یعنی برای اجرای اکثر دستورات داخل <code>tmux</code>، ابتدا <code>Ctrl+b</code> را می‌زنیم، سپس کلید مربوط به دستور موردنظر را می‌زنیم.</p>

<div class="code-container"><span class="code-label">روش</span><div class="code-block no-prompt">Ctrl+b → سپس یک کلید دیگر → اجرای دستور tmux</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکته آزمونی</strong>
<p>Prefix پیش‌فرض <code>tmux</code>:</p>
<div class="code-container"><span class="code-label">tmux</span><div class="code-block no-prompt">Ctrl+b</div></div>
<p>را با Prefix پیش‌فرض <code>screen</code> که:</p>
<div class="code-container"><span class="code-label">screen</span><div class="code-block no-prompt">Ctrl+a</div></div>
<p>است اشتباه نگیر. این دو ابزار مشابه هم هستند اما Prefix پیش‌فرضشان متفاوت است.</p>
</div></div>

<h2>مفاهیم پایه: Session، Window، Pane</h2>

<p>قبل از رفتن سراغ دستورات، باید سه مفهوم اصلی <code>tmux</code> را بشناسیم:</p>
<div class="code-container"><span class="code-label">سلسله‌مراتب</span><div class="code-block no-prompt">Session
   │
   └── Window (مثل تب)
          │
          └── Pane (تقسیم صفحه)</div></div>

<h3>Session</h3>
<p>یک محیط کاری مستقل که می‌تواند شامل چند Window باشد.</p>

<h3>Window</h3>
<p>شبیه یک تب در Terminal است؛ هر Window یک صفحه کامل ترمینال است.</p>

<h3>Pane</h3>
<p>هر Window می‌تواند به چند Pane تقسیم شود؛ یعنی چند صفحه ترمینال کنار هم یا زیر هم.</p>

<p>به‌صورت تصویری:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Session
├── Window 0
│      ├── Pane 1
│      └── Pane 2
└── Window 1
       └── Pane 1</div></div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته آزمونی</strong>
<p>ترتیب سلسله‌مراتبی را دقیق به خاطر بسپار:</p>
<div class="code-container"><span class="code-label">ترتیب</span><div class="code-block no-prompt">Session > Window > Pane</div></div>
</div></div>

<h2>ساخت Session با نام مشخص</h2>

<p>بهتر است Sessionها را بدون نام رها نکنیم، چون مدیریت چند Session بی‌نام سخت می‌شود.</p>

<p>برای ساخت یک Session با نام دلخواه:</p>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">tmux new -s session-name</div></div>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">tmux new -s backup</div></div>

<p>ساختار دستور:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">tmux → new → -s → session-name</div></div>

<p><code>-s</code> مخفف <code>session</code> است و نام Session را مشخص می‌کند.</p>

<h2>جدا شدن از Session (Detach)</h2>

<p>فرض کن داخل یک Session هستیم و می‌خواهیم بدون بستن Session از آن خارج شویم؛ یعنی Session در پس‌زمینه به کارش ادامه دهد.</p>

<p>برای این کار:</p>
<div class="code-container"><span class="code-label">Detach</span><div class="code-block no-prompt">Ctrl+b → d</div></div>

<p>یعنی ابتدا Prefix را می‌زنیم، سپس حرف <code>d</code> (مخفف detach).</p>

<p>بعد از این کار، به Terminal اصلی برمی‌گردیم، اما Session و هر Processی که داخلش در حال اجراست، همچنان روی سرور فعال باقی می‌ماند.</p>

<div class="code-container"><span class="code-label">فرآیند</span><div class="code-block no-prompt">tmux Session → Ctrl+b d → Detach → Session در پس‌زمینه باقی می‌ماند</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکته آزمونی مهم</strong>
<p>Detach کردن به معنی بستن یا از بین رفتن Session <strong>نیست</strong>. Session همچنان زنده است و فقط از دید ما پنهان شده.</p>
</div></div>

<h2>مشاهده لیست Sessionها</h2>

<p>برای دیدن اینکه چه Sessionهایی در حال حاضر باز هستند:</p>
<div class="code-container"><span class="code-label">لیست</span><div class="code-block">tmux ls</div></div>

<p>خروجی می‌تواند شبیه این باشد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">backup: 1 windows (created ...)
monitor: 2 windows (created ...)</div></div>

<p>یعنی این دستور به ما نشان می‌دهد چند Session باز است و هرکدام چند Window دارند.</p>

<div class="code-container"><span class="code-label">کاربرد</span><div class="code-block no-prompt">tmux ls → List of Sessions</div></div>

<h2>بازگشت به یک Session (Attach)</h2>

<p>حالا فرض کن Session را Detach کرده‌ایم و می‌خواهیم دوباره به آن وصل شویم.</p>

<div class="code-container"><span class="code-label">اتصال</span><div class="code-block">tmux attach -t session-name</div></div>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">tmux attach -t backup</div></div>

<p>ساختار دستور:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">tmux → attach → -t → session-name</div></div>

<p><code>-t</code> مخفف <code>target</code> است و مشخص می‌کند به کدام Session می‌خواهیم وصل شویم.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکته آزمونی</strong>
<p>چرخه کامل کار با یک Session را حتماً به خاطر بسپار:</p>
<div class="code-container"><span class="code-label">چرخه</span><div class="code-block no-prompt">tmux new -s backup
      ↓
   کار می‌کنیم
      ↓
   Ctrl+b d  (Detach)
      ↓
tmux ls  (بررسی Sessionها)
      ↓
tmux attach -t backup  (بازگشت)</div></div>
</div></div>

<h2>چرا این چرخه اهمیت دارد؟</h2>

<p>تصور کن روی سرور از راه دور یک Process طولانی اجرا کرده‌ای:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">tmux new -s backup
./long-backup-script.sh</div></div>

<p>بعد Session را Detach می‌کنی و کامپیوترت را خاموش می‌کنی یا SSH را می‌بندی.</p>

<p>فردا دوباره به سرور SSH می‌زنی و می‌نویسی:</p>
<div class="code-container"><span class="code-label">ادامه</span><div class="code-block">tmux attach -t backup</div></div>

<p>و دقیقاً همان صفحه‌ای که دیروز رها کرده بودی را می‌بینی؛ Process همچنان (در صورت کامل نشدن) در حال اجراست.</p>

<div class="code-container"><span class="code-label">سناریو</span><div class="code-block no-prompt">روز اول
   ↓
tmux new -s backup + اجرای Script
   ↓
Detach
   ↓
قطع اتصال SSH

روز بعد
   ↓
tmux attach -t backup
   ↓
همان محیط قبلی</div></div>

<h2>ساخت Window جدید</h2>

<p>داخل یک Session می‌توانیم چند Window داشته باشیم.</p>

<p>برای ساخت Window جدید:</p>
<div class="code-container"><span class="code-label">Window جدید</span><div class="code-block no-prompt">Ctrl+b → c</div></div>

<p><code>c</code> مخفف create است.</p>

<div class="code-container"><span class="code-label">فرآیند</span><div class="code-block no-prompt">Ctrl+b c → Window جدید ساخته می‌شود</div></div>

<h2>جابه‌جایی بین Windowها</h2>

<p>برای رفتن به Window بعدی یا قبلی:</p>
<div class="code-container"><span class="code-label">جابه‌جایی</span><div class="code-block no-prompt">Ctrl+b n  → Window بعدی (next)
Ctrl+b p  → Window قبلی (previous)</div></div>

<p>برای رفتن مستقیم به یک شماره Window خاص:</p>
<div class="code-container"><span class="code-label">شماره</span><div class="code-block no-prompt">Ctrl+b 0
Ctrl+b 1
Ctrl+b 2</div></div>

<p>یعنی هر Window با یک شماره مشخص می‌شود، از ۰ شروع می‌شود.</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Window 0   Window 1   Window 2
   ↓           ↓           ↓
Ctrl+b 0   Ctrl+b 1   Ctrl+b 2</div></div>

<h2>تقسیم صفحه با Pane</h2>

<p>یکی از قابلیت‌های معروف <code>tmux</code>، توانایی تقسیم یک Window به چند Pane است.</p>

<h3>تقسیم افقی (کنار هم)</h3>
<div class="code-container"><span class="code-label">افقی</span><div class="code-block no-prompt">Ctrl+b → %</div></div>

<h3>تقسیم عمودی (زیر هم)</h3>
<div class="code-container"><span class="code-label">عمودی</span><div class="code-block no-prompt">Ctrl+b → "</div></div>

<p>به‌صورت تصویری:</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block no-prompt">Ctrl+b %                Ctrl+b "

┌───────┬───────┐        ┌───────────────┐
│       │       │        │               │
│ Pane1 │ Pane2 │        │     Pane1     │
│       │       │        ├───────────────┤
└───────┴───────┘        │     Pane2     │
                          └───────────────┘</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکته آزمونی</strong>
<p>خیلی از افراد این دو را برعکس به خاطر می‌سپارند؛ حتماً چند بار تمرین کن:</p>
<div class="code-container"><span class="code-label">یادآوری</span><div class="code-block no-prompt">%  → تقسیم افقی (Pane کنار هم)
"  → تقسیم عمودی (Pane زیر هم)</div></div>
</div></div>

<h2>جابه‌جایی بین Paneها</h2>

<p>برای جابه‌جایی بین Paneهای مختلف داخل یک Window:</p>
<div class="code-container"><span class="code-label">جابه‌جایی</span><div class="code-block no-prompt">Ctrl+b → جهت‌نما (Arrow Keys)</div></div>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Ctrl+b →
Ctrl+b ↓</div></div>

<p>باعث می‌شود بین Paneها حرکت کنیم.</p>

<h2>بستن یک Pane یا Window</h2>

<p>برای بستن Pane یا Window فعلی، معمولاً کافی است دستور داخل آن Shell را ببندیم:</p>
<div class="code-container"><span class="code-label">بستن</span><div class="code-block">exit</div></div>

<p>یا:</p>
<div class="code-container"><span class="code-label">میانبر</span><div class="code-block no-prompt">Ctrl+d</div></div>

<p>با این کار، اگر آن Pane آخرین Pane باقی‌مانده در Window باشد، Window هم بسته می‌شود؛ و اگر آن Window آخرین Window باقی‌مانده در Session باشد، Session نیز بسته می‌شود.</p>

<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">exit → بستن Pane → اگر آخرین Pane بود → بستن Window → اگر آخرین Window بود → بستن Session</div></div>

<h2>حذف کامل یک Session</h2>

<p>اگر بخواهیم مستقیماً و بدون ورود به Session، آن را از بین ببریم:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">tmux kill-session -t session-name</div></div>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">tmux kill-session -t backup</div></div>

<p>این با Detach کردن فرق دارد:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">Detach (Ctrl+b d) → Session زنده می‌ماند
kill-session → Session کاملاً از بین می‌رود</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکته آزمونی مهم</strong>
<p>این تفاوت یکی از رایج‌ترین نکاتی است که در آزمون‌ها اشتباه گرفته می‌شود:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Detach → Session زنده است، فقط پنهان شده
kill-session → Session و هرچه داخلش در حال اجرا بود، حذف می‌شود</div></div>
</div></div>

<h2>تغییر نام Session</h2>

<p>برای تغییر نام یک Session:</p>
<div class="code-container"><span class="code-label">تغییر نام</span><div class="code-block no-prompt">Ctrl+b → $</div></div>

<p>با این کار می‌توانیم نام جدیدی برای Session وارد کنیم؛ کار مفیدی برای مدیریت بهتر چند Session همزمان.</p>

<h2>جمع‌بندی دستورات مهم Shell</h2>

<p>جدول زیر دستورات اصلی <code>tmux</code> که از بیرون Session (در Shell معمولی) اجرا می‌شوند را نشان می‌دهد:</p>

<table>
<thead><tr><th>دستور</th><th>کاربرد</th></tr></thead>
<tbody>
<tr><td><code>tmux</code></td><td>ساخت Session جدید بدون نام</td></tr>
<tr><td><code>tmux new -s name</code></td><td>ساخت Session جدید با نام مشخص</td></tr>
<tr><td><code>tmux ls</code></td><td>نمایش لیست Sessionها</td></tr>
<tr><td><code>tmux attach -t name</code></td><td>اتصال به یک Session موجود</td></tr>
<tr><td><code>tmux kill-session -t name</code></td><td>حذف کامل یک Session</td></tr>
</tbody>
</table>

<h2>جمع‌بندی Key Bindingهای مهم (داخل Session)</h2>

<p>جدول زیر مهم‌ترین ترکیب‌کلیدهایی که داخل یک Session با Prefix (<code>Ctrl+b</code>) اجرا می‌شوند را نشان می‌دهد:</p>

<table>
<thead><tr><th>ترکیب کلید</th><th>کاربرد</th></tr></thead>
<tbody>
<tr><td><code>Ctrl+b d</code></td><td>Detach از Session</td></tr>
<tr><td><code>Ctrl+b c</code></td><td>ساخت Window جدید</td></tr>
<tr><td><code>Ctrl+b n</code></td><td>رفتن به Window بعدی</td></tr>
<tr><td><code>Ctrl+b p</code></td><td>رفتن به Window قبلی</td></tr>
<tr><td><code>Ctrl+b 0..9</code></td><td>رفتن به Window با شماره مشخص</td></tr>
<tr><td><code>Ctrl+b %</code></td><td>تقسیم افقی صفحه (Pane کنار هم)</td></tr>
<tr><td><code>Ctrl+b "</code></td><td>تقسیم عمودی صفحه (Pane زیر هم)</td></tr>
<tr><td><code>Ctrl+b ↑↓←→</code></td><td>جابه‌جایی بین Paneها</td></tr>
<tr><td><code>Ctrl+b $</code></td><td>تغییر نام Session</td></tr>
</tbody>
</table>

<h2><code>tmux</code> در برابر کار بدون <code>tmux</code></h2>

<p>برای جمع‌بندی بهتر، دو سناریو را کنار هم مقایسه می‌کنیم:</p>

<h3>بدون <code>tmux</code></h3>
<div class="code-container"><span class="code-label">بدون tmux</span><div class="code-block no-prompt">SSH Connect → اجرای Process طولانی → قطع اتصال → Process متوقف می‌شود</div></div>

<h3>با <code>tmux</code></h3>
<div class="code-container"><span class="code-label">با tmux</span><div class="code-block no-prompt">SSH Connect → tmux new -s work → اجرای Process طولانی → Ctrl+b d (Detach) → قطع اتصال → Process همچنان در حال اجراست → SSH Connect دوباره → tmux attach -t work → ادامه کار از همان‌جا</div></div>

<h2>نقشه کلی جلسه</h2>

<div class="code-container"><span class="code-label">نقشه</span><div class="code-block no-prompt">                     tmux
                       │
        ┌──────────────┼──────────────┐
        ↓               ↓               ↓
     Session          Window            Pane
        │               │                │
   new / ls /      c / n / p /      % / " / arrows
   attach / kill    0..9
   -session</div></div>

<div class="summary-box">
    <h3>⭐ نکات طلایی آزمون</h3>
    
    <h4>۱. تعریف <code>tmux</code></h4>
    <div class="code-container"><span class="code-label">تعریف</span><div class="code-block no-prompt">tmux → Terminal Multiplexer → چند Session/Window/Pane داخل یک اتصال</div></div>

    <h4>۲. Prefix پیش‌فرض</h4>
    <div class="code-container"><span class="code-label">Prefix</span><div class="code-block no-prompt">Ctrl+b</div></div>

    <h4>۳. سلسله‌مراتب</h4>
    <div class="code-container"><span class="code-label">ترتیب</span><div class="code-block no-prompt">Session > Window > Pane</div></div>

    <h4>۴. دستورات اصلی از Shell</h4>
    <div class="code-container"><span class="code-label">دستورات</span><div class="code-block">tmux new -s name
tmux ls
tmux attach -t name
tmux kill-session -t name</div></div>

    <h4>۵. Detach در برابر kill-session</h4>
    <div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Ctrl+b d → Session زنده می‌ماند
tmux kill-session -t name → Session کاملاً حذف می‌شود</div></div>

    <h4>۶. تقسیم Pane</h4>
    <div class="code-container"><span class="code-label">یادآوری</span><div class="code-block no-prompt">%  → افقی (کنار هم)
"  → عمودی (زیر هم)</div></div>
</div>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ تست ۱: <code>tmux</code> مخفف چیست و چه کاربردی دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Terminal Multiplexer؛ اجازه می‌دهد چند Session/Window داخل یک اتصال مدیریت شوند.</button>
    <button onclick="selectOption(this)">ب) Text Manager Utility؛ ابزار ویرایش متن است.</button>
    <button onclick="selectOption(this)">ج) Task Monitor Utility؛ برای Monitoring شبکه استفاده می‌شود.</button>
    <button onclick="selectOption(this)">د) Transfer Multiple UNIX؛ برای انتقال فایل بین سرورهاست.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: الف</strong><br><code>tmux</code> مخفف Terminal Multiplexer است و به کاربر اجازه می‌دهد چند Session، Window و Pane ترمینال را داخل یک اتصال واحد مدیریت کند، حتی بعد از قطع اتصال.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: Prefix پیش‌فرض در <code>tmux</code> کدام است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>Ctrl+a</code></button>
    <button onclick="selectOption(this)">ب) <code>Ctrl+b</code></button>
    <button onclick="selectOption(this)">ج) <code>Ctrl+x</code></button>
    <button onclick="selectOption(this)">د) <code>Alt+t</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>Prefix پیش‌فرض <code>tmux</code> برابر با <code>Ctrl+b</code> است. <code>Ctrl+a</code> Prefix پیش‌فرض ابزار <code>screen</code> است، نه <code>tmux</code>.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: کدام دستور یک Session جدید با نام <code>backup</code> می‌سازد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>tmux ls backup</code></button>
    <button onclick="selectOption(this)">ب) <code>tmux attach -t backup</code></button>
    <button onclick="selectOption(this)">ج) <code>tmux new -s backup</code></button>
    <button onclick="selectOption(this)">د) <code>tmux kill-session -t backup</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>برای ساخت Session جدید با نام مشخص از دستور <code>tmux new -s backup</code> استفاده می‌شود. گزینه‌های A، B و D به ترتیب برای لیست، اتصال و حذف Session هستند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: تفاوت اصلی بین Detach کردن یک Session و اجرای <code>tmux kill-session</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) هیچ تفاوتی ندارند و هر دو Session را حذف می‌کنند.</button>
    <button onclick="selectOption(this)">ب) Detach کردن Session را متوقف می‌کند اما <code>kill-session</code> آن را در پس‌زمینه نگه می‌دارد.</button>
    <button onclick="selectOption(this)">ج) Detach کردن Session را زنده نگه می‌دارد و در پس‌زمینه فعال است، اما <code>kill-session</code> آن را کاملاً حذف می‌کند.</button>
    <button onclick="selectOption(this)">د) هر دو فقط روی Windowها تأثیر می‌گذارند، نه روی Session.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>Detach کردن (<code>Ctrl+b d</code>) فقط ما را از دید Session خارج می‌کند، در حالی که Session و هر Processی که داخلش اجرا می‌شود، در پس‌زمینه به کار خود ادامه می‌دهد. اما <code>tmux kill-session -t name</code> باعث حذف کامل Session می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: کدام ترکیب کلید برای تقسیم افقی صفحه (Paneها کنار هم) در <code>tmux</code> استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>Ctrl+b "</code></button>
    <button onclick="selectOption(this)">ب) <code>Ctrl+b %</code></button>
    <button onclick="selectOption(this)">ج) <code>Ctrl+b c</code></button>
    <button onclick="selectOption(this)">د) <code>Ctrl+b d</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>برای تقسیم افقی صفحه (Paneها کنار هم) از ترکیب <code>Ctrl+b %</code> استفاده می‌شود. <code>Ctrl+b "</code> برای تقسیم عمودی (زیر هم) است، <code>Ctrl+b c</code> برای ساخت Window جدید و <code>Ctrl+b d</code> برای Detach است.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>🧠 مرور ۳۰ ثانیه‌ای جلسه ۶</strong><br>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">tmux → Terminal Multiplexer → Session / Window / Pane

tmux new -s name    → ساخت Session
tmux ls             → لیست Sessionها
tmux attach -t name → اتصال به Session
tmux kill-session -t name → حذف Session

Ctrl+b d   → Detach (Session زنده می‌ماند)
Ctrl+b c   → Window جدید
Ctrl+b %   → تقسیم افقی
Ctrl+b "   → تقسیم عمودی</div></div>

<p>و مهم‌ترین نکته جلسه:</p>
<blockquote><strong>Session در <code>tmux</code> مستقل از اتصال Terminal است؛ Detach کردن Session را نمی‌کشد، فقط آن را در پس‌زمینه پنهان می‌کند.</strong></blockquote>

<p>در جلسه بعدی طبق فهرست دوره می‌رویم سراغ <strong>جلسه ۷: <code>kill</code></strong>؛ یعنی حالا که با PID و Processها (از جلسه ۵) و مدیریت Session با <code>tmux</code> آشنا شدیم، یاد می‌گیریم چطور یک Process را با استفاده از PID آن متوقف یا Kill کنیم.</p>
</div></div>
