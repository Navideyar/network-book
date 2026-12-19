
<div class="section-header">
    <div class="section-badge">۵</div>
    <div>
        <h1>Intro + Boot Linux</h1>
        <div class="meta">بوت، سیستم‌عامل و مجازی‌سازی · بخش ۱ از ۸</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مراحل بوت Linux را از روشن شدن سیستم تا نمایش Login توضیح بدهی.</li>
    <li>تفاوت نقش <strong>BIOS/UEFI، Boot Loader، Kernel و systemd</strong> را در فرآیند بوت درک کنی.</li>
    <li>بفهمی <code>init</code> و <code>systemd</code> چه نقشی در شروع User Space دارند.</li>
    <li>با مفهوم <strong>Runlevel / Target</strong> و ارتباط آن با وضعیت کاری سیستم آشنا شوی.</li>
    <li>مشکلات بوت را به مرحله‌ای که در آن اتفاق افتاده مرتبط کنی.</li>
</ol>

<hr>

<h2>معرفی جلسه</h2>
<p>وقتی کامپیوتر را روشن می‌کنی، Linux یک‌دفعه اجرا نمی‌شود. چند مرحله پشت سر هم اتفاق می‌افتد.</p>
<p>مدل ذهنی اصلی این جلسه:</p>

<div class="code-container"><span class="code-label">زنجیره بوت</span><div class="code-block no-prompt">Power On
   ↓
BIOS / UEFI
   ↓
Boot Loader (GRUB)
   ↓
Linux Kernel
   ↓
systemd (PID 1)
   ↓
Services / Targets
   ↓
Login</div></div>

<p>هر مرحله وظیفه متفاوتی دارد.</p>
<p>مثلاً:</p>
<ul>
    <li>BIOS/UEFI → سخت‌افزار اولیه و پیدا کردن مسیر Boot</li>
    <li>GRUB → انتخاب و Load کردن Kernel</li>
    <li>Kernel → راه‌اندازی هسته Linux و سخت‌افزارهای لازم</li>
    <li>systemd → راه‌اندازی User Space و سرویس‌ها</li>
    <li>Login → سیستم آماده استفاده کاربر است</li>
</ul>
<p>اگر این زنجیره را خوب بفهمی، جلسات بعدی فصل پنجم خیلی راحت‌تر می‌شوند.</p>

<hr>

<h2>درسنامه</h2>

<h3>مرحله اول: Power On</h3>
<p>با فشردن دکمه Power، سیستم هنوز Linux را اجرا نکرده است.</p>
<p>ابتدا Firmware سیستم اجرا می‌شود:</p>

<div class="code-container"><span class="code-label">مرحله اول</span><div class="code-block no-prompt">Power
  ↓
Firmware
  ↓
Find Boot Device</div></div>

<p>Firmware بسته به نوع سیستم معمولاً یکی از این دو است:</p>
<ul>
    <li><strong>BIOS</strong></li>
    <li><strong>UEFI</strong></li>
</ul>

<hr>

<h3>BIOS و UEFI ⭐⭐⭐</h3>

<h4>BIOS چیست؟</h4>
<p>BIOS یک Firmware قدیمی است که هنگام روشن شدن سیستم اجرا می‌شود.</p>
<p>کارهای اصلی آن در حد مورد نیاز LPIC-1:</p>
<ul>
    <li>بررسی اولیه سخت‌افزار</li>
    <li>آماده‌سازی اولیه سیستم</li>
    <li>پیدا کردن وسیله‌ای که باید از آن Boot شود</li>
    <li>انتقال کنترل به Boot Loader</li>
</ul>
<p>یکی از محدودیت‌های مهم BIOS این است که با ساختار قدیمی <strong>MBR</strong> کار می‌کند.</p>
<p>در حالت BIOS/MBR، Boot Loader معمولاً از ابتدای دیسک شروع می‌شود.</p>

<hr>

<h4>UEFI چیست؟</h4>
<p>UEFI نسل جدیدتر Firmware است که جایگزین BIOS شده است.</p>
<p>UEFI امکانات بیشتری دارد و معمولاً با <strong>GPT</strong> استفاده می‌شود.</p>
<p>در UEFI، برخلاف BIOS قدیمی، Boot Loader می‌تواند به‌صورت یک فایل در <strong>EFI System Partition (ESP)</strong> قرار داشته باشد.</p>
<p>مدل ساده:</p>

<div class="code-container"><span class="code-label">BIOS</span><div class="code-block no-prompt">BIOS
  ↓
MBR
  ↓
Boot Loader</div></div>

<div class="code-container"><span class="code-label">UEFI</span><div class="code-block no-prompt">UEFI
  ↓
EFI System Partition
  ↓
Boot Loader</div></div>

<h4>تفاوت مهم</h4>
<div class="table-wrap">
<table>
<thead><tr><th>BIOS</th><th>UEFI</th></tr></thead>
<tbody>
<tr><td>قدیمی‌تر</td><td>جدیدتر</td></tr>
<tr><td>معمولاً با MBR</td><td>معمولاً با GPT</td></tr>
<tr><td>محدودتر</td><td>امکانات بیشتر</td></tr>
<tr><td>Boot از ساختار قدیمی دیسک</td><td>Boot از EFI System Partition</td></tr>
</tbody>
</table>
</div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>
<code>GPT</code> و <code>MBR</code> نوع Partition Table هستند، در حالی که <code>BIOS</code> و <code>UEFI</code> Firmware هستند. این چهار مفهوم را با هم اشتباه نکن.</div></div>

<hr>

<h3>مرحله دوم: Boot Loader ⭐⭐⭐</h3>
<p>بعد از Firmware، نوبت <strong>Boot Loader</strong> است.</p>
<p>در بیشتر سیستم‌های Linux امروزی، Boot Loader مورد استفاده <strong>GRUB</strong> است.</p>
<p>GRUB مخفف:</p>
<blockquote>GRand Unified Bootloader</blockquote>
<p>وظیفه اصلی GRUB این است که:</p>
<ol>
    <li>Kernel مناسب را پیدا کند.</li>
    <li>در صورت وجود چند Kernel یا سیستم‌عامل، امکان انتخاب بدهد.</li>
    <li>Kernel را در حافظه Load کند.</li>
    <li>پارامترهای لازم را به Kernel بدهد.</li>
    <li>اجرای Kernel را آغاز کند.</li>
</ol>
<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">GRUB</span><div class="code-block no-prompt">BIOS / UEFI
     ↓
    GRUB
     ↓
Linux Kernel</div></div>

<p>مثلاً ممکن است هنگام روشن شدن سیستم چنین چیزی ببینی:</p>

<div class="code-container"><span class="code-label">منوی GRUB</span><div class="code-block no-prompt">GRUB Menu

AlmaLinux
Advanced options for AlmaLinux</div></div>

<p>انتخاب یک گزینه باعث می‌شود GRUB Kernel مربوطه را اجرا کند.</p>

<hr>

<h3>مرحله سوم: Linux Kernel ⭐⭐⭐</h3>
<p>حالا Kernel وارد عمل می‌شود.</p>
<p>Kernel مهم‌ترین بخش سیستم‌عامل Linux است.</p>
<p>به زبان ساده:</p>
<blockquote>Kernel واسطه اصلی بین نرم‌افزارها و سخت‌افزار سیستم است.</blockquote>
<p>Kernel وظایفی مانند این‌ها را بر عهده دارد:</p>
<ul>
    <li>مدیریت CPU</li>
    <li>مدیریت Memory</li>
    <li>مدیریت Processها</li>
    <li>مدیریت Deviceها</li>
    <li>مدیریت Filesystemها</li>
    <li>فراهم کردن System Callها</li>
</ul>
<p>در فرآیند Boot، Kernel ابتدا بخش‌های ضروری خودش را راه‌اندازی می‌کند.</p>
<p>سپس باید یک Process اصلی را برای User Space اجرا کند.</p>
<p>اینجا به مفهوم مهم <strong>PID 1</strong> می‌رسیم.</p>

<hr>

<h3>PID 1 و init ⭐⭐⭐</h3>
<p>در Linux هر Process یک شناسه دارد که به آن <strong>PID</strong> می‌گوییم.</p>
<p>اولین Process سیستم:</p>

<div class="code-container"><span class="code-label">PID 1</span><div class="code-block no-prompt">PID = 1</div></div>

<p>است.</p>
<p>این Process نقش بسیار مهمی در User Space دارد.</p>
<p>در سیستم‌های قدیمی Linux معمولاً برنامه‌ای به نام:</p>

<div class="code-container"><span class="code-label">init</span><div class="code-block no-prompt">init</div></div>

<p>به‌عنوان Process شماره 1 اجرا می‌شد.</p>
<p>اما در Linuxهای مدرن، معمولاً:</p>

<div class="code-container"><span class="code-label">systemd</span><div class="code-block no-prompt">systemd</div></div>

<p>به‌عنوان PID 1 اجرا می‌شود.</p>
<p>یعنی:</p>

<div class="code-container"><span class="code-label">Kernel → systemd</span><div class="code-block no-prompt">Kernel
   ↓
systemd
   ↓
PID 1</div></div>

<p>برای مثال:</p>

<div class="code-container"><span class="code-label">بررسی PID 1</span><div class="code-block">ps -p 1 -f</div></div>

<p>ممکن است چیزی شبیه این ببینی:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">UID   PID  PPID  CMD
root    1     0  /usr/lib/systemd/systemd</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>یک نکته مهم</strong><br>
در منابع Linux ممکن است هنوز عبارت <strong>init</strong> را زیاد ببینی.
<p>دلیلش این است که:</p>
<ul>
    <li><code>init</code> یک مفهوم تاریخی و عمومی برای اولین Process سیستم است.</li>
    <li><code>systemd</code> در سیستم‌های مدرن نقش init system را انجام می‌دهد.</li>
</ul>
پس:
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">init = مفهوم/نقش
systemd = پیاده‌سازی مدرن این نقش</div></div>
</div></div>

<hr>

<h3>systemd چه کاری انجام می‌دهد؟ ⭐⭐⭐</h3>
<p>Kernel به‌تنهایی یک محیط کامل برای کاربر ایجاد نمی‌کند.</p>
<p>بعد از اجرای Kernel، باید چیزهای زیادی راه‌اندازی شوند:</p>

<div class="code-container"><span class="code-label">سرویس‌ها</span><div class="code-block no-prompt">Network
SSH
Logging
Storage
Services
Login
...</div></div>

<p>این وظیفه عمدتاً بر عهده <strong>systemd</strong> است.</p>
<p>systemd:</p>
<ul>
    <li>سرویس‌ها را مدیریت می‌کند.</li>
    <li>سرویس‌ها را در زمان Boot راه‌اندازی می‌کند.</li>
    <li>Dependency بین سرویس‌ها را مدیریت می‌کند.</li>
    <li>وضعیت‌های مختلف سیستم را مدیریت می‌کند.</li>
    <li>Processهای مهم User Space را مدیریت می‌کند.</li>
</ul>
<p>به همین دلیل systemd یکی از مهم‌ترین اجزای Linux مدرن است.</p>

<hr>

<h3>Target چیست؟ ⭐⭐⭐</h3>
<p>systemd برای تعریف وضعیت موردنظر سیستم از مفهوم <strong>Target</strong> استفاده می‌کند.</p>
<p>Target را فعلاً مثل یک <strong>هدف یا وضعیت سیستم</strong> در نظر بگیر.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">graphical.target</span><div class="code-block no-prompt">graphical.target</div></div>

<p>یعنی سیستم برای یک محیط گرافیکی آماده شود.</p>
<p>یا:</p>

<div class="code-container"><span class="code-label">multi-user.target</span><div class="code-block no-prompt">multi-user.target</div></div>

<p>یعنی سیستم برای کار چندکاربره بدون محیط گرافیکی آماده شود.</p>
<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">systemd و Target</span><div class="code-block no-prompt">systemd
   │
   ├── network
   ├── ssh
   ├── logging
   ├── ...
   │
   └── target
         ↓
   وضعیت موردنظر سیستم</div></div>

<p>چند Target مهم:</p>

<div class="table-wrap">
<table>
<thead><tr><th>Target</th><th>مفهوم</th></tr></thead>
<tbody>
<tr><td><code>multi-user.target</code></td><td>سیستم چندکاربره، معمولاً بدون GUI</td></tr>
<tr><td><code>graphical.target</code></td><td>سیستم چندکاربره با محیط گرافیکی</td></tr>
<tr><td><code>rescue.target</code></td><td>حالت تعمیر/Rescue</td></tr>
<tr><td><code>emergency.target</code></td><td>حداقل محیط برای شرایط اضطراری</td></tr>
</tbody>
</table>
</div>

<p>فعلاً لازم نیست تمام Targetهای systemd را حفظ کنی؛ مفهوم Target مهم‌تر است.</p>

<hr>

<h3>ارتباط Runlevel و Target ⭐⭐</h3>
<p>اگر قبلاً درباره Linux قدیمی مطالعه کرده باشی، احتمالاً با <strong>Runlevel</strong> برخورد کرده‌ای.</p>
<p>در سیستم‌های قدیمی SysV init از Runlevel استفاده می‌شد.</p>
<p>در systemd، Targetها تا حدی جایگزین آن مفهوم شده‌اند.</p>
<p>به‌صورت ساده:</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">SysV init              systemd

Runlevel 3   ───────→  multi-user.target

Runlevel 5   ───────→  graphical.target</div></div>

<p>بنابراین اگر در سؤال LPIC-1 دیدی:</p>
<blockquote>چه چیزی جایگزین مفهوم Runlevel در systemd شده؟</blockquote>
<p>پاسخ:</p>
<p><strong>Target</strong></p>

<hr>

<h3>مرحله نهایی: Login</h3>
<p>وقتی systemd سرویس‌های ضروری و Target موردنظر را آماده کرد، سیستم به مرحله‌ای می‌رسد که کاربر می‌تواند Login کند.</p>
<p>در سیستم متنی:</p>

<div class="code-container"><span class="code-label">Login متنی</span><div class="code-block no-prompt">login:</div></div>

<p>و در سیستم گرافیکی:</p>

<div class="code-container"><span class="code-label">Login گرافیکی</span><div class="code-block no-prompt">Graphical Login</div></div>

<p>در نهایت زنجیره کامل ما این است:</p>

<div class="code-container"><span class="code-label">زنجیره کامل بوت</span><div class="code-block no-prompt">Power On
   ↓
BIOS / UEFI
   ↓
GRUB
   ↓
Linux Kernel
   ↓
systemd (PID 1)
   ↓
Services / Target
   ↓
Login</div></div>

<p>این دیاگرام را خوب یاد بگیر؛ بخش بزرگی از مباحث جلسات بعدی روی همین ساختار سوار می‌شود.</p>

<hr>

<h3>یک مثال واقعی</h3>
<p>فرض کن سیستم AlmaLinux را روشن می‌کنی.</p>

<h4>مرحله 1</h4>
<p>Firmware اجرا می‌شود:</p>
<div class="code-container"><span class="code-label">UEFI</span><div class="code-block no-prompt">UEFI</div></div>

<h4>مرحله 2</h4>
<p>UEFI Boot Loader را پیدا می‌کند:</p>
<div class="code-container"><span class="code-label">GRUB</span><div class="code-block no-prompt">GRUB</div></div>

<h4>مرحله 3</h4>
<p>GRUB، Kernel را Load می‌کند:</p>
<div class="code-container"><span class="code-label">vmlinuz</span><div class="code-block no-prompt">vmlinuz-...</div></div>

<h4>مرحله 4</h4>
<p>Kernel اجرا می‌شود.</p>

<h4>مرحله 5</h4>
<p>Kernel، Process شماره 1 را اجرا می‌کند:</p>
<div class="code-container"><span class="code-label">systemd</span><div class="code-block no-prompt">systemd
PID 1</div></div>

<h4>مرحله 6</h4>
<p>systemd سرویس‌های موردنیاز را راه‌اندازی می‌کند و Target مناسب را فعال می‌کند.</p>

<h4>مرحله 7</h4>
<p>در نهایت Login در اختیار کاربر قرار می‌گیرد.</p>

<hr>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>یک نکته بسیار مهم درباره Boot</strong><br>
گاهی وقتی می‌گوییم:
<blockquote>«Linux Boot شد»</blockquote>
منظورمان فقط اجرای Kernel نیست.
<p>Boot یک <strong>فرآیند زنجیره‌ای</strong> است:</p>
<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Firmware
   ↓
Boot Loader
   ↓
Kernel
   ↓
User Space / systemd
   ↓
Services
   ↓
Login</div></div>
<p>این دیدگاه برای Troubleshooting هم بسیار مهم است.</p>

<div class="table-wrap">
<table>
<thead><tr><th>مشکل</th><th>احتمالاً مربوط به</th></tr></thead>
<tbody>
<tr><td>Firmware دیسک را نمی‌بیند</td><td>BIOS/UEFI / Hardware</td></tr>
<tr><td>منوی GRUB نمی‌آید</td><td>Boot Loader</td></tr>
<tr><td>Kernel اجرا نمی‌شود</td><td>Kernel / Boot parameters</td></tr>
<tr><td>Kernel اجرا شده ولی Services مشکل دارند</td><td>systemd</td></tr>
<tr><td>سیستم بالا آمده ولی Login مشکل دارد</td><td>User Space / Login services</td></tr>
</tbody>
</table>
</div>
</div></div>

<hr>

<h2>نکات مهم جلسه</h2>
<ol>
    <li><strong>BIOS/UEFI Firmware است، نه Boot Loader.</strong></li>
    <li><strong>GRUB Boot Loader رایج Linux است.</strong></li>
    <li>GRUB، Kernel را Load و اجرا می‌کند.</li>
    <li>Kernel هسته سیستم‌عامل است و مدیریت منابع سیستم را بر عهده دارد.</li>
    <li>اولین Process سیستم <strong>PID 1</strong> دارد.</li>
    <li>در Linuxهای مدرن معمولاً <code>systemd</code> همان PID 1 است.</li>
    <li>systemd سرویس‌ها و وضعیت‌های سیستم را مدیریت می‌کند.</li>
    <li>در systemd مفهوم <strong>Target</strong> جایگزین/معادل مفهومی Runlevelهای قدیمی شده است.</li>
    <li><code>multi-user.target</code> معمولاً محیط چندکاربره بدون GUI است.</li>
    <li><code>graphical.target</code> برای محیط گرافیکی است.</li>
    <li><strong>MBR/GPT مربوط به Partition Table هستند؛ BIOS/UEFI مربوط به Firmware.</strong></li>
</ol>

<hr>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>اگر بخواهم کل جلسه را خیلی ساده توضیح بدهم:</p>
<p>وقتی دکمه Power را می‌زنی، Linux هنوز وجود ندارد که اجرا شود. ابتدا <strong>Firmware</strong> یعنی BIOS یا UEFI سیستم را آماده می‌کند و دنبال چیزی می‌گردد که بتواند سیستم را Boot کند.</p>
<p>آن چیز معمولاً <strong>GRUB</strong> است.</p>
<p>GRUB مثل یک مدیر شروع کار است؛ Kernel مناسب را پیدا می‌کند و آن را در حافظه قرار می‌دهد.</p>
<p>بعد <strong>Kernel</strong> کنترل اصلی سیستم را به دست می‌گیرد و منابع سخت‌افزاری و هسته سیستم‌عامل را آماده می‌کند.</p>
<p>اما Kernel به‌تنهایی قرار نیست سرویس‌هایی مثل Network و SSH و Login را مدیریت کند. بنابراین اولین Process یعنی <strong>PID 1</strong> اجرا می‌شود.</p>
<p>در Linuxهای مدرن این Process معمولاً <strong>systemd</strong> است.</p>
<p>systemd سپس سیستم را به وضعیت موردنظر می‌رساند؛ مثلاً <code>multi-user.target</code> یا <code>graphical.target</code>.</p>
<p>در نهایت کاربر به صفحه Login می‌رسد.</p>
<blockquote><strong>Firmware سیستم را پیدا می‌کند → GRUB Kernel را می‌آورد → Kernel سیستم را راه می‌اندازد → systemd User Space را آماده می‌کند → کاربر Login می‌کند.</strong></blockquote>

<hr>

<h2>سناریوی ترکیبی</h2>
<p>فرض کن یک سرور AlmaLinux داری که بعد از روشن کردن، سیستم تا Login پیش نمی‌رود.</p>
<p>می‌خواهیم مرحله‌به‌مرحله محل مشکل را مشخص کنیم.</p>

<h4>مرحله 1 — آیا Firmware اجرا می‌شود؟</h4>
<p>اگر سیستم حتی POST/UEFI را نشان نمی‌دهد، هنوز وارد Linux نشده‌ای.</p>
<div class="code-container"><span class="code-label">Hardware / Firmware</span><div class="code-block no-prompt">Hardware / Firmware</div></div>
<p>پس بررسی را باید از BIOS/UEFI و سخت‌افزار شروع کنی.</p>

<h4>مرحله 2 — آیا GRUB ظاهر می‌شود؟</h4>
<p>اگر Firmware اجرا می‌شود ولی GRUB مشکل دارد:</p>
<div class="code-container"><span class="code-label">مشکل در GRUB</span><div class="code-block no-prompt">UEFI
  ↓
GRUB  ← مشکل</div></div>
<p>در اینجا Kernel هنوز وارد فرآیند نشده است.</p>

<h4>مرحله 3 — آیا Kernel شروع می‌شود؟</h4>
<p>اگر GRUB ظاهر می‌شود و Kernel انتخاب می‌شود ولی Kernel نمی‌تواند Boot شود، مشکل مربوط به مرحله Kernel یا پارامترهای Boot است.</p>

<h4>مرحله 4 — Kernel اجرا شده ولی Services بالا نمی‌آیند</h4>
<p>اگر Kernel اجرا شده ولی سیستم در مراحل بعدی متوقف می‌شود، باید به User Space و systemd فکر کنی:</p>
<div class="code-container"><span class="code-label">مشکل در systemd</span><div class="code-block no-prompt">Kernel
   ↓
systemd
   ↓
Services</div></div>

<h4>مرحله 5 — سیستم بالا آمده ولی GUI نمی‌آید</h4>
<p>ممکن است سیستم به:</p>
<div class="code-container"><span class="code-label">multi-user.target</span><div class="code-block no-prompt">multi-user.target</div></div>
<p>رسیده باشد اما:</p>
<div class="code-container"><span class="code-label">graphical.target</span><div class="code-block no-prompt">graphical.target</div></div>
<p>فعال نشده یا سرویس‌های گرافیکی مشکل داشته باشند.</p>
<p>این مثال نشان می‌دهد دانستن ترتیب Boot فقط برای امتحان نیست؛ برای <strong>عیب‌یابی واقعی Linux</strong> هم ضروری است.</p>

<hr>

<h2>Cheat Sheet</h2>

<div class="code-container"><span class="code-label">خلاصه سریع</span><div class="code-block no-prompt">BIOS/UEFI → Firmware سیستم
GRUB → Boot Loader
GRUB → Load/Run Kernel
Kernel → هسته سیستم‌عامل
PID 1 → اولین Process سیستم
systemd → init system مدرن و PID 1
multi-user.target → محیط چندکاربره بدون GUI
graphical.target → محیط چندکاربره با GUI
MBR/GPT → Partition Table
BIOS/UEFI ≠ MBR/GPT</div></div>

<hr>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>ترتیب صحیح فرآیند Boot در یک Linux مدرن کدام است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Kernel → GRUB → UEFI → systemd</button>
    <button onclick="selectOption(this)">B) UEFI → GRUB → Kernel → systemd</button>
    <button onclick="selectOption(this)">C) GRUB → UEFI → systemd → Kernel</button>
    <button onclick="selectOption(this)">D) systemd → Kernel → GRUB → UEFI</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>ابتدا Firmware اجرا می‌شود، سپس Boot Loader، بعد Kernel و در نهایت systemd.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>کدام مورد معمولاً Process با PID شماره 1 در Linuxهای مدرن است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) GRUB</button>
    <button onclick="selectOption(this)">B) bash</button>
    <button onclick="selectOption(this)">C) systemd</button>
    <button onclick="selectOption(this)">D) kernel</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>Kernel اولین Process User Space یعنی PID 1 را اجرا می‌کند و در سیستم‌های مدرن معمولاً <code>systemd</code> است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>وظیفه اصلی GRUB چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) مدیریت RAM</button>
    <button onclick="selectOption(this)">B) مدیریت User Accountها</button>
    <button onclick="selectOption(this)">C) Load کردن Kernel و آغاز اجرای آن</button>
    <button onclick="selectOption(this)">D) مدیریت Network</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>GRUB وظیفه Boot Loader را دارد و Kernel را برای اجرا آماده می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام گزینه درباره GPT و UEFI صحیح‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) هر دو Boot Loader هستند.</button>
    <button onclick="selectOption(this)">B) GPT یک Firmware و UEFI یک Partition Table است.</button>
    <button onclick="selectOption(this)">C) GPT یک Partition Table و UEFI یک Firmware است.</button>
    <button onclick="selectOption(this)">D) هر دو Process سیستم هستند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>این یکی از اشتباهات رایج است: <code>UEFI → Firmware</code> و <code>GPT → Partition Table</code>.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>در systemd، کدام مورد برای یک سیستم چندکاربره بدون محیط گرافیکی مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>graphical.target</code></button>
    <button onclick="selectOption(this)">B) <code>multi-user.target</code></button>
    <button onclick="selectOption(this)">C) <code>emergency.target</code></button>
    <button onclick="selectOption(this)">D) <code>boot.target</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>multi-user.target</code> وضعیت معمول سیستم چندکاربره بدون GUI را نشان می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>کدام مورد بهترین توضیح برای رابطه <code>init</code> و <code>systemd</code> است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) init یک Boot Loader و systemd یک Kernel است.</button>
    <button onclick="selectOption(this)">B) systemd یک Firmware جدید است.</button>
    <button onclick="selectOption(this)">C) init یک مفهوم/نقش برای اولین Process سیستم است و systemd یک init system مدرن است.</button>
    <button onclick="selectOption(this)">D) init و systemd هر دو Partition Table هستند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>این تمایز مهم است؛ به همین دلیل ممکن است در منابع قدیمی‌تر همچنان عبارت <code>init</code> را ببینی.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>سیستمی روشن می‌شود، Firmware و GRUB به‌درستی نمایش داده می‌شوند و Kernel نیز اجرا می‌شود؛ اما هنگام راه‌اندازی سرویس‌ها سیستم متوقف می‌شود. کدام بخش محتمل‌تر است که نیاز به بررسی داشته باشد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) BIOS/UEFI</button>
    <button onclick="selectOption(this)">B) GRUB</button>
    <button onclick="selectOption(this)">C) systemd و سرویس‌های User Space</button>
    <button onclick="selectOption(this)">D) Partition Table</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>چون Firmware، GRUB و Kernel از مراحل اولیه عبور کرده‌اند، مشکل احتمالاً در مرحله User Space و مدیریت سرویس‌هاست.</div>
</div>

<div class="summary-box">
    <h3>🎯 جمع‌بندی نهایی</h3>
    <p>اگر فقط <strong>یک زنجیره</strong> از این جلسه یادت بماند، این باشد:</p>
    <div class="code-container"><span class="code-label">زنجیره طلایی</span><div class="code-block no-prompt">Power On
   ↓
BIOS / UEFI
   ↓
GRUB
   ↓
Linux Kernel
   ↓
systemd (PID 1)
   ↓
Targets + Services
   ↓
Login</div></div>
    <p>جلسه بعدی دقیقاً روی یکی از مهم‌ترین قطعات این زنجیره یعنی <strong>Boot Loader و GRUB</strong> عمیق‌تر می‌شویم.</p>
</div>
