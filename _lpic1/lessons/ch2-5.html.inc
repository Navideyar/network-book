
<div class="section-header">
    <div class="section-badge">۲</div>
    <div>
        <h1>ldd + top and ps</h1>
        <div class="meta">مدیریت نرم‌افزار و فرآیندها · بخش ۵ از ۸</div>
    </div>
</div>

<p>در جلسه قبل با روش‌های مختلف نصب نرم‌افزار مثل Snap و AppImage آشنا شدیم. در این جلسه وارد دو مبحث مهم‌تر می‌شویم:</p>
<ol>
    <li><strong>کتابخانه‌ها (Libraries) و دستور <code>ldd</code></strong></li>
    <li><strong>پردازش‌ها (Processes) و دستورات <code>ps</code> و <code>top</code></strong></li>
</ol>

<h2>بخش اول — Library در Linux</h2>

<h3>کتابخانه چیست؟</h3>

<p>وقتی یک برنامه نوشته می‌شود، خیلی از کارها را لازم نیست برنامه‌نویس از صفر پیاده‌سازی کند.</p>

<p>مثلاً یک برنامه ممکن است نیاز داشته باشد:</p>
<ul>
    <li>فایل باز کند</li>
    <li>اطلاعات بخواند</li>
    <li>با حافظه کار کند</li>
    <li>عملیات محاسباتی انجام دهد</li>
    <li>با سیستم‌عامل ارتباط برقرار کند</li>
</ul>

<p>برای این کارها می‌توان از <strong>Library</strong>ها استفاده کرد.</p>

<blockquote>کتابخانه سیستم مجموعه‌ای از آیتم‌ها مانند توابع برنامه است.</blockquote>

<p>و <strong>Function</strong>ها ماژول‌های مستقلی از کد هستند که یک کار مشخص انجام می‌دهند؛ مثلاً باز کردن و خواندن یک فایل.</p>

<h3>چرا Library داریم؟</h3>

<p>فرض کنیم ۱۰ برنامه مختلف داریم که همگی برای خواندن فایل به یک سری توابع نیاز دارند.</p>

<p>اگر هر برنامه این توابع را داخل خودش قرار دهد:</p>
<div class="code-container"><span class="code-label">بدون Library</span><div class="code-block no-prompt">Program 1 → Function
Program 2 → Function
Program 3 → Function
...
Program 10 → Function</div></div>

<p>کد زیادی تکرار می‌شود.</p>

<p>اما با Library:</p>
<div class="code-container"><span class="code-label">با Library</span><div class="code-block no-prompt">             Library
          ↙    ↓    ↘
      Program 1  Program 2  Program 3</div></div>

<p>چندین برنامه می‌توانند از توابع مشترک استفاده کنند.</p>

<p>این یکی از مزیت‌های Library است.</p>

<h3>انواع Library در Linux</h3>

<p>در Linux به‌طور کلی با دو نوع Library مهم روبه‌رو هستیم:</p>
<div class="code-container"><span class="code-label">انواع</span><div class="code-block no-prompt">Static Libraries
Shared Libraries</div></div>

<h4>Static Library</h4>

<p>در <strong>Static Library</strong>، کتابخانه هنگام کامپایل داخل برنامه قرار می‌گیرد.</p>

<p>به شکل ساده:</p>
<div class="code-container"><span class="code-label">فرآیند</span><div class="code-block no-prompt">Library → Compile → Program</div></div>

<p>یعنی هنگام ساخت برنامه، کد موردنیاز Library داخل برنامه قرار می‌گیرد.</p>

<p>در نتیجه برنامه برای آن قسمت از کد، وابستگی زمان اجرای کمتری به Library خارجی دارد.</p>

<h4>Shared Library</h4>

<p>در <strong>Shared Library</strong>، کتابخانه به شکل جداگانه وجود دارد و برنامه هنگام اجرا از آن استفاده می‌کند.</p>

<div class="code-container"><span class="code-label">فرآیند</span><div class="code-block no-prompt">Program
   │
   └──────→ Shared Library</div></div>

<p>در واقع توابع موردنیاز در زمان اجرای برنامه در حافظه بارگذاری و به برنامه متصل می‌شوند.</p>

<h4>یک مثال ساده برای درک تفاوت</h4>

<p>فرض کنیم برنامه <code>A</code> به یک Library نیاز دارد.</p>

<h5>Static</h5>
<div class="code-container"><span class="code-label">Static</span><div class="code-block no-prompt">Library → داخل Program کپی می‌شود → Program</div></div>

<h5>Shared</h5>
<div class="code-container"><span class="code-label">Shared</span><div class="code-block no-prompt">Program → در زمان اجرا → Shared Library</div></div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته آزمونی</strong>
<ul>
    <li><strong>Static</strong> → هنگام کامپایل داخل برنامه قرار می‌گیرد.</li>
    <li><strong>Shared</strong> → هنگام اجرا از Library جداگانه استفاده می‌شود.</li>
</ul>
<p>اگر سؤال پرسید: «کدام نوع Library هنگام اجرای برنامه بارگذاری می‌شود؟» پاسخ: <strong>Shared Library</strong></p>
</div></div>

<h4>شباهت با Windows</h4>

<p>اگر قبلاً با Windows کار کرده باشی، احتمالاً فایل‌های <code>.dll</code> را دیده‌ای.</p>

<p>Libraryهای پویا در Linux از نظر مفهوم شبیه Dynamic Link Libraryهای Windows هستند.</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">Windows: .dll
   ↕
Linux: Shared Library</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>این به معنی یکسان بودن ساختار داخلی آن‌ها نیست؛ منظور، شباهت مفهومی Dynamic/Shared Library است.</div></div>

<h3>سیستم Library را از کجا پیدا می‌کند؟</h3>

<p>وقتی یک برنامه به یک Shared Library نیاز دارد، سیستم باید بتواند آن Library را پیدا کند.</p>

<p>مسیرهای جستجو به این ترتیب هستند:</p>
<div class="code-container"><span class="code-label">مسیرهای جستجو</span><div class="code-block no-prompt">1. LD_LIBRARY_PATH
2. PATH برنامه
3. /etc/ld.so.conf.d/
4. /etc/ld.so.conf
5. /lib*/
6. /usr/lib*/</div></div>

<p>این ترتیب را برای آزمون جدی بگیر.</p>

<h4><code>LD_LIBRARY_PATH</code></h4>

<p>یکی از موارد مهم:</p>
<div class="code-container"><span class="code-label">متغیر</span><div class="code-block no-prompt">LD_LIBRARY_PATH</div></div>

<p>این یک <strong>Environment Variable</strong> است که می‌تواند مسیرهای موردنظر برای پیدا کردن Shared Libraryها را مشخص کند.</p>

<p>مثلاً از نظر مفهومی:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">LD_LIBRARY_PATH → /home/user/mylibs → Search Library</div></div>

<p>پس اگر Library در یک مسیر غیرمعمول قرار داشته باشد، می‌توان مسیر آن را از طریق <code>LD_LIBRARY_PATH</code> معرفی کرد.</p>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته آزمونی</strong>
<p><code>LD_LIBRARY_PATH</code> را با <code>PATH</code> معمولی اشتباه نکن.</p>
<ul>
    <li><code>PATH</code> → برای پیدا کردن <strong>Executable</strong>ها</li>
    <li><code>LD_LIBRARY_PATH</code> → برای مسیر جستجوی Libraryها</li>
</ul>
</div></div>

<h4>مسیرهای Configuration مربوط به Library</h4>

<p>دو مسیر مهم دیگر:</p>
<div class="code-container"><span class="code-label">مسیرها</span><div class="code-block no-prompt">/etc/ld.so.conf.d/
/etc/ld.so.conf</div></div>

<p>هستند.</p>

<p>این مسیرها در فرآیند پیدا کردن Libraryها نقش دارند.</p>

<p>در نهایت مسیرهای معمولی مانند:</p>
<div class="code-container"><span class="code-label">مسیرها</span><div class="code-block no-prompt">/lib*/
/usr/lib*/</div></div>

<p>نیز در این فرآیند قرار دارند.</p>

<h2>بخش دوم — دستور <code>ldd</code></h2>

<p>حالا می‌رسیم به مهم‌ترین دستور این بخش.</p>

<h3><code>ldd</code> چیست؟</h3>

<p>دستور <code>ldd</code> برای مشاهده <strong>Libraryهای موردنیاز یک برنامه</strong> استفاده می‌شود.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ldd /usr/bin/ls</div></div>

<p>یعنی:</p>
<blockquote>به من نشان بده برنامه <code>/usr/bin/ls</code> به چه Libraryهایی نیاز دارد.</blockquote>

<h3>اجرای <code>ldd</code></h3>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">ldd /usr/bin/ls</div></div>

<p>خروجی می‌تواند شبیه این باشد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">linux-vdso.so.1
libselinux.so.1 => /lib/x86_64-linux-gnu/libselinux.so.1
libc.so.6 => /lib/x86_64-linux-gnu/libc.so.6
libpcre2-8.so.0 => /lib/x86_64-linux-gnu/libpcre2-8.so.0
/lib64/ld-linux-x86-64.so.2</div></div>

<h3>خروجی <code>ldd</code> را چطور بخوانیم؟</h3>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">libc.so.6 => /lib/x86_64-linux-gnu/libc.so.6</div></div>

<p>یعنی برنامه به Library زیر نیاز دارد:</p>
<div class="code-container"><span class="code-label">نام Library</span><div class="code-block no-prompt">libc.so.6</div></div>

<p>و سیستم آن را در این مسیر پیدا کرده:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/lib/x86_64-linux-gnu/libc.so.6</div></div>

<p>پس <code>ldd</code> هم <strong>نام Library</strong> و هم محل پیدا شدن آن را به ما نشان می‌دهد.</p>

<h3><code>ldd</code> چه کاربردی دارد؟</h3>

<p>فرض کن برنامه‌ای اجرا نمی‌شود و احتمال می‌دهیم یک Dependency یا Library لازم را ندارد.</p>

<p>می‌توانیم بررسی کنیم:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ldd ./myprogram</div></div>

<p>و ببینیم چه Libraryهایی موردنیاز آن هستند.</p>

<div class="code-container"><span class="code-label">کاربرد</span><div class="code-block no-prompt">Program → ldd → Required Libraries</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکته آزمونی</strong>
<p>اگر سؤال پرسید: «کدام دستور Dependencyهای Shared Library یک برنامه را نشان می‌دهد؟»</p>
<p>پاسخ: <code>ldd program</code></p>
</div></div>

<h3><code>ldconfig</code></h3>

<p>دستور <code>ldconfig -V</code> برای نمایش اطلاعات مربوط به Library Configuration/Cache استفاده می‌شود.</p>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته مهم</strong>
<p><code>ldconfig</code> را با <code>ldd</code> اشتباه نگیری:</p>
<ul>
    <li><code>ldd</code> → Libraryهای موردنیاز یک برنامه</li>
    <li><code>ldconfig</code> → مدیریت/به‌روزرسانی اطلاعات Libraryهای سیستم</li>
</ul>
</div></div>

<h2>بخش سوم — <code>chroot</code></h2>

<h3><code>chroot</code> چیست؟</h3>

<p><code>chroot</code> ریشه دایرکتوری یک فرمان یا Process را تغییر می‌دهد.</p>

<p>یعنی به زبان ساده می‌توانیم محیطی ایجاد کنیم که یک Process، یک Directory مشخص را به عنوان <code>/</code> ببیند.</p>

<h3>Jail چیست؟</h3>

<p>یکی از کاربردهای <code>chroot</code> ایجاد یک محیط محدود یا <strong>Jail</strong> است.</p>

<p>تصور کن سیستم اصلی این است:</p>
<div class="code-container"><span class="code-label">سیستم اصلی</span><div class="code-block no-prompt">/
├── home
├── etc
├── usr
├── var
└── ...</div></div>

<p>ولی می‌خواهیم یک Process را در محیط محدودتری قرار دهیم:</p>
<div class="code-container"><span class="code-label">Jail</span><div class="code-block no-prompt">/jail
├── bin
├── etc
├── lib
└── ...</div></div>

<p>برای آن Process می‌توان <code>/jail</code> را به عنوان Root محیط در نظر گرفت.</p>

<div class="code-container"><span class="code-label">فرآیند</span><div class="code-block no-prompt">chroot → Change Root → Restricted Environment / Jail</div></div>

<p>طبق اسلاید، یکی از کاربردهای آن محدود کردن دسترسی کاربر به یک Directory خاص است.</p>

<h2>بخش چهارم — Process در Linux</h2>

<p>حالا از Libraryها فاصله می‌گیریم و وارد قسمت دوم جلسه می‌شویم.</p>

<h3>Process چیست؟</h3>

<p>هر برنامه، فرمان، ابزار یا سرویسی که در Linux در حال اجرا باشد، یک <strong>Process</strong> محسوب می‌شود.</p>

<p>مثلاً وقتی اجرا می‌کنیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">firefox</div></div>

<p>یک Process ایجاد می‌شود.</p>

<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">python
sleep 100</div></div>

<p>هرکدام می‌توانند Process ایجاد کنند.</p>

<h3>PID چیست؟</h3>

<p>هر Process در Linux یک شماره منحصربه‌فرد دارد که به آن <strong>PID</strong> می‌گوییم.</p>

<p>PID مخفف <strong>Process ID</strong> است.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Process        PID
──────────     ────
bash           1250
python         1842
firefox        2310</div></div>

<p>پس اگر بخواهیم یک Process مشخص را شناسایی کنیم، PID آن بسیار مهم است.</p>

<h3>چرا PID مهم است؟</h3>

<p>در جلسات بعدی که به <code>kill</code> می‌رسیم، از PID برای مشخص کردن Process موردنظر استفاده خواهیم کرد.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Process → PID = 1234 → kill 1234</div></div>

<p>بنابراین:</p>
<blockquote>PID مثل شماره شناسایی یک Process است.</blockquote>

<h3>اولین Process</h3>

<p>به صورت سنتی اولین Process پس از راه‌اندازی Kernel، <code>init</code> بوده است.</p>

<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Kernel → init → Other Processes</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>در سیستم‌های Linux مدرن، معمولاً <code>systemd</code> نقش PID 1 را بر عهده دارد؛ اما در مباحث کلاسیک LPIC، مفهوم تاریخی <strong>init به عنوان اولین Process</strong> مطرح شده است.</div></div>

<p>بنابراین برای درک مفهوم:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">PID 1 → اولین Process سیستم</div></div>

<h2>بخش پنجم — دستور <code>ps</code></h2>

<h3><code>ps</code> چیست؟</h3>

<p>دستور <code>ps</code> برای مشاهده Processها استفاده می‌شود.</p>

<p>اما یک نکته مهم دارد:</p>
<blockquote><code>ps</code> یک <strong>Snapshot یا عکس لحظه‌ای</strong> از Processها به ما می‌دهد.</blockquote>

<h3>اجرای <code>ps</code></h3>

<p>اگر فقط بنویسیم:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">ps</div></div>

<p>ممکن است چیزی شبیه این ببینیم:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">PID TTY          TIME CMD
1234 pts/0    00:00:00 bash
1456 pts/0    00:00:00 ps</div></div>

<p>یعنی Processهای مرتبط با Session فعلی نمایش داده می‌شوند.</p>

<h3><code>ps aux</code></h3>

<p>یکی از حالت‌های بسیار معروف:</p>
<div class="code-container"><span class="code-label">نمایش کامل</span><div class="code-block">ps aux</div></div>

<p>این دستور اطلاعات گسترده‌تری از Processهای سیستم نمایش می‌دهد.</p>

<p>مثلاً ممکن است ستون‌هایی مثل:</p>
<div class="code-container"><span class="code-label">ستون‌ها</span><div class="code-block no-prompt">USER
PID
%CPU
%MEM
STAT
START
TIME
COMMAND</div></div>

<p>را ببینیم.</p>

<h3><code>ps -ef</code></h3>

<p>یک حالت بسیار رایج دیگر:</p>
<div class="code-container"><span class="code-label">نمایش کامل</span><div class="code-block">ps -ef</div></div>

<p>این هم برای مشاهده Processهای سیستم استفاده می‌شود.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">ستون‌ها</span><div class="code-block no-prompt">UID
PID
PPID
C
STIME
TTY
TIME
CMD</div></div>

<p>را می‌توانیم ببینیم.</p>

<p>در LPIC مهم‌تر از حفظ تمام ستون‌ها، این است که بدانیم:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">ps → Snapshot → Process List</div></div>

<h2>بخش ششم — دستور <code>top</code></h2>

<h3><code>top</code> چیست؟</h3>

<p>دستور <code>top</code> هم برای مشاهده Processها استفاده می‌شود.</p>

<p>اما تفاوت مهمی با <code>ps</code> دارد.</p>

<p><code>top</code> یک نمای <strong>لحظه‌ای و پویا</strong> ارائه می‌کند و اطلاعات را مرتباً به‌روزرسانی می‌کند.</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">ps  → Snapshot → یک عکس
top → Dynamic → Refresh → Refresh → Refresh</div></div>

<h3>اجرای <code>top</code></h3>

<p>فقط کافی است بنویسیم:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">top</div></div>

<p>و Enter بزنیم.</p>

<p>یک محیط متنی باز می‌شود که اطلاعات Processها را به شکل مداوم نمایش می‌دهد.</p>

<p>معمولاً می‌توانیم اطلاعاتی مانند:</p>
<div class="code-container"><span class="code-label">اطلاعات</span><div class="code-block no-prompt">PID
USER
CPU
MEMORY
TIME
COMMAND</div></div>

<p>را مشاهده کنیم.</p>

<h3>تفاوت اصلی <code>ps</code> و <code>top</code></h3>

<p>این بخش را خیلی خوب یاد بگیر:</p>

<table>
<thead><tr><th>دستور</th><th>نوع نمایش</th></tr></thead>
<tbody>
<tr><td><code>ps</code></td><td>Snapshot / عکس لحظه‌ای</td></tr>
<tr><td><code>top</code></td><td>Dynamic / پویا و مداوم</td></tr>
</tbody>
</table>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکات آزمونی مهم</strong>
<ul>
    <li>اگر سؤال پرسید: «کدام دستور Processها را به صورت پویا و مداوم نمایش می‌دهد؟» → <code>top</code></li>
    <li>اگر پرسید: «کدام دستور Snapshot از Processها می‌دهد؟» → <code>ps</code></li>
</ul>
</div></div>

<h3>یک مثال عملی</h3>

<p>فرض کنیم می‌خواهیم ببینیم چه Processهایی روی سیستم در حال اجرا هستند.</p>

<p>ابتدا:</p>
<div class="code-container"><span class="code-label">Snapshot</span><div class="code-block">ps</div></div>

<p>یک Snapshot می‌گیریم.</p>

<p>بعد:</p>
<div class="code-container"><span class="code-label">پویا</span><div class="code-block">top</div></div>

<p>را اجرا می‌کنیم.</p>

<p>حالا اگر یک Process جدید اجرا شود، <code>top</code> می‌تواند در Refreshهای بعدی آن را نمایش دهد.</p>

<p>ولی خروجی قبلی <code>ps</code> خودش به‌صورت خودکار تغییر نمی‌کند.</p>

<p>برای گرفتن Snapshot جدید باید دوباره <code>ps</code> را اجرا کنیم.</p>

<h3>ارتباط <code>ps</code> و <code>top</code> با جلسه بعد</h3>

<p>در جلسه بعد به دستور <code>kill</code> می‌رسیم.</p>

<p>برای Kill کردن یک Process معمولاً ابتدا باید PID آن را بدانیم.</p>

<p>مثلاً:</p>
<div class="code-container"><span class="code-label">روش</span><div class="code-block no-prompt">ps → PID → kill PID</div></div>

<p>یا:</p>
<div class="code-container"><span class="code-label">روش</span><div class="code-block no-prompt">top → PID → kill PID</div></div>

<p>پس جلسه امروز پایه مهمی برای جلسه بعد است.</p>

<div class="summary-box">
    <h3>🧠 نقشه ذهنی جلسه ۵</h3>
    <div class="code-container"><span class="code-label">نقشه</span><div class="code-block no-prompt">                  Linux
                    │
        ┌───────────┴───────────┐
        ↓                       ↓
    Libraries                Processes
        │                       │
   ┌────┴────┐              ┌───┴────┐
   ↓         ↓              ↓        ↓
 Static    Shared           ps       top
                         Snapshot   Dynamic
       │
       ↓
      ldd
       ↓
Required Libraries</div></div>

    <div class="code-container"><span class="code-label">Process</span><div class="code-block no-prompt">Process → PID → Process ID → kill</div></div>

    <h3>نکات طلایی آزمون</h3>
    <h4>Library</h4>
    <div class="code-container"><span class="code-label">Static</span><div class="code-block no-prompt">→ هنگام Compile داخل برنامه قرار می‌گیرد</div></div>
    <div class="code-container"><span class="code-label">Shared</span><div class="code-block no-prompt">→ هنگام اجرای برنامه Load می‌شود</div></div>

    <h4><code>ldd</code></h4>
    <div class="code-container"><span class="code-label">مثال</span><div class="code-block">ldd /usr/bin/ls</div></div>
    <p>→ نمایش Libraryهای موردنیاز یک برنامه</p>

    <h4><code>chroot</code></h4>
    <div class="code-container"><span class="code-label">کاربرد</span><div class="code-block no-prompt">Change Root → Restricted Environment / Jail</div></div>

    <h4>Process</h4>
    <div class="code-container"><span class="code-label">تعریف</span><div class="code-block no-prompt">Running Program → Process → PID</div></div>

    <h4><code>ps</code></h4>
    <div class="code-container"><span class="code-label">نوع</span><div class="code-block no-prompt">Snapshot</div></div>

    <h4><code>top</code></h4>
    <div class="code-container"><span class="code-label">نوع</span><div class="code-block no-prompt">Dynamic / Continuous</div></div>
</div>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ تست ۱: کدام گزینه درباره Shared Library صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) همیشه هنگام کامپایل داخل برنامه کپی می‌شود.</button>
    <button onclick="selectOption(this)">ب) هنگام اجرای برنامه می‌تواند در حافظه بارگذاری و به برنامه متصل شود.</button>
    <button onclick="selectOption(this)">ج) فقط در Windows وجود دارد.</button>
    <button onclick="selectOption(this)">د) هیچ برنامه‌ای نمی‌تواند از Shared Library استفاده کند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>Shared Library برخلاف Static Library به صورت جداگانه وجود دارد و هنگام اجرای برنامه می‌تواند در حافظه بارگذاری شود و مورد استفاده برنامه قرار بگیرد. گزینه A مربوط به Static Library است و گزینه‌های C و D نادرست هستند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: دستور <code>ldd /usr/bin/ls</code> چه کاری انجام می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Process مربوط به <code>ls</code> را متوقف می‌کند.</button>
    <button onclick="selectOption(this)">ب) Package مربوط به <code>ls</code> را نصب می‌کند.</button>
    <button onclick="selectOption(this)">ج) Libraryهای موردنیاز برنامه <code>ls</code> را نمایش می‌دهد.</button>
    <button onclick="selectOption(this)">د) فایل <code>ls</code> را حذف می‌کند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br><code>ldd</code> برای نمایش Libraryهای موردنیاز یک برنامه استفاده می‌شود. گزینه‌های A، B و D مربوط به عملیات دیگر هستند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: تفاوت اصلی <code>ps</code> و <code>top</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>ps</code> فقط برای نصب Package و <code>top</code> برای حذف Package است.</button>
    <button onclick="selectOption(this)">ب) <code>ps</code> Snapshot از Processها می‌دهد و <code>top</code> نمایش پویا و مداوم ارائه می‌کند.</button>
    <button onclick="selectOption(this)">ج) <code>ps</code> فقط روی Red Hat کار می‌کند و <code>top</code> فقط روی Debian.</button>
    <button onclick="selectOption(this)">د) هر دو فقط اطلاعات Libraryها را نمایش می‌دهند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>ps</code> یک Snapshot لحظه‌ای از Processها ارائه می‌دهد، در حالی که <code>top</code> اطلاعات را به‌صورت پویا و مداوم به‌روزرسانی می‌کند. گزینه‌های A، C و D نادرست هستند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: PID مخفف چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Package Installation Directory</button>
    <button onclick="selectOption(this)">ب) Process Internal Data</button>
    <button onclick="selectOption(this)">ج) Process ID</button>
    <button onclick="selectOption(this)">د) Program Installation Device</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج</strong><br>PID مخفف <strong>Process ID</strong> است و به هر Process یک شناسه عددی منحصربه‌فرد اختصاص می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: کاربرد <code>chroot</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) تغییر Root Directory یک فرمان یا Process و ایجاد محیط محدود</button>
    <button onclick="selectOption(this)">ب) نمایش Processها به صورت Dynamic</button>
    <button onclick="selectOption(this)">ج) نمایش Libraryهای موردنیاز یک برنامه</button>
    <button onclick="selectOption(this)">د) نصب Packageهای Debian</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: الف</strong><br><code>chroot</code> برای تغییر ریشه دایرکتوری یک فرمان یا Process استفاده می‌شود و می‌تواند برای ایجاد یک محیط محدود یا <strong>Jail</strong> به کار رود. گزینه‌های B، C و D مربوط به <code>top</code>، <code>ldd</code> و Package Manager هستند.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>🎯 مرور نهایی جلسه ۵</strong><br>
اگر بخواهی جلسه را خیلی سریع مرور کنی:

<div class="code-container"><span class="code-label">LIBRARY</span><div class="code-block no-prompt">Static  → هنگام Compile داخل برنامه
Shared  → هنگام Run/Execution بارگذاری</div></div>

<div class="code-container"><span class="code-label">ldd</span><div class="code-block">ldd /usr/bin/ls</div></div>
<p>→ Libraryهای موردنیاز <code>ls</code></p>

<div class="code-container"><span class="code-label">chroot</span><div class="code-block no-prompt">Change Root → Jail / Restricted Environment</div></div>

<p>و برای Processها:</p>
<div class="code-container"><span class="code-label">Process</span><div class="code-block no-prompt">Program در حال اجرا → Process → PID</div></div>

<div class="code-container"><span class="code-label">ps</span><div class="code-block no-prompt">→ Snapshot</div></div>

<div class="code-container"><span class="code-label">top</span><div class="code-block no-prompt">→ Dynamic / Continuous</div></div>

<p>این چهار کلمه را مخصوصاً به خاطر بسپار:</p>
<ul>
    <li><strong><code>ldd</code></strong> = Library Dependencies</li>
    <li><strong><code>PID</code></strong> = Process ID</li>
    <li><strong><code>ps</code></strong> = Snapshot</li>
    <li><strong><code>top</code></strong> = Dynamic</li>
</ul>

<p>جلسه بعد طبق برنامه وارد <strong><code>tmux</code></strong> می‌شویم و بعد از آن در جلسه ۷ سراغ <strong><code>kill</code> و مدیریت Processها</strong> خواهیم رفت.</p>
</div></div>
