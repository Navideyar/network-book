
<div class="section-header">
    <div class="section-badge">۵</div>
    <div>
        <h1>Boot Loader</h1>
        <div class="meta">بوت، سیستم‌عامل و مجازی‌سازی · بخش ۲ از ۸</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>نقش <strong>Boot Loader</strong> را در فرآیند Boot توضیح بدهی.</li>
    <li>ساختار کلی <strong>GRUB2</strong> را بشناسی.</li>
    <li>تفاوت نقش GRUB با BIOS/UEFI و Kernel را تشخیص بدهی.</li>
    <li>فایل‌های مهم مربوط به Boot و GRUB را بشناسی.</li>
    <li>مفهوم <strong>GRUB Menu، Boot Entry و Default Entry</strong> را درک کنی.</li>
    <li>مفهوم <strong>Kernel Parameters</strong> را بفهمی و در حد LPIC-1 از آن‌ها استفاده کنی.</li>
    <li>تفاوت بین تغییر موقت Boot Entry و تنظیمات دائمی GRUB را بدانی.</li>
    <li>کاربرد GRUB در انتخاب Kernel و Troubleshooting را درک کنی.</li>
</ol>

<hr>

<h2>معرفی جلسه</h2>
<p>در جلسه قبل دیدیم که فرآیند کلی Boot در Linux را می‌توان به‌صورت زیر تصور کرد:</p>

<div class="code-container"><span class="code-label">زنجیره بوت</span><div class="code-block no-prompt">BIOS / UEFI
     ↓
    GRUB
     ↓
   Kernel
     ↓
  systemd
     ↓
 Services
     ↓
  Login</div></div>

<p>در این جلسه روی بخش <strong>GRUB</strong> تمرکز می‌کنیم.</p>
<p>GRUB یک <strong>Boot Loader</strong> است که بین Firmware و Kernel قرار می‌گیرد.</p>

<div class="code-container"><span class="code-label">جایگاه GRUB</span><div class="code-block no-prompt">Firmware
    │
    │ اجرای Boot Loader
    ↓
  GRUB
    │
    │ انتخاب و Load کردن Kernel
    ↓
  Kernel</div></div>

<p>بنابراین اگر GRUB مشکل داشته باشد، ممکن است Kernel سالم باشد اما سیستم اصلاً به مرحله اجرای Kernel نرسد.</p>

<hr>

<h2>درسنامه</h2>

<h3>Boot Loader چیست؟ ⭐⭐⭐</h3>
<p><strong>Boot Loader</strong> برنامه‌ای است که در مراحل ابتدایی Boot اجرا می‌شود و وظیفه دارد Kernel را برای اجرا Load کرده و فرآیند انتقال کنترل به Kernel را آغاز کند.</p>
<p>در بسیاری از سیستم‌های Linux، Boot Loader مورد استفاده:</p>

<div class="code-container"><span class="code-label">GRUB 2</span><div class="code-block no-prompt">GRUB 2</div></div>

<p>است.</p>
<p>GRUB مخفف:</p>

<div class="code-container"><span class="code-label">GRUB</span><div class="code-block no-prompt">GRand Unified Bootloader</div></div>

<p>است.</p>
<p>GRUB می‌تواند:</p>
<ul>
    <li>Kernelهای مختلف را نمایش دهد.</li>
    <li>یک Kernel را برای Boot انتخاب کند.</li>
    <li>Kernel را Load کند.</li>
    <li>Initial RAM filesystem یا <strong>initramfs</strong> را Load کند.</li>
    <li>Kernel Parameters را به Kernel منتقل کند.</li>
    <li>در سیستم‌های چندبوت، Boot Entryهای سیستم‌عامل‌های مختلف را ارائه دهد.</li>
</ul>
<p>پس GRUB را نباید با خود Kernel یا سیستم‌عامل اشتباه گرفت.</p>

<hr>

<h3>GRUB دقیقاً چه چیزی را Boot می‌کند؟ ⭐⭐⭐</h3>
<p>برای اینکه Linux بتواند Boot شود، GRUB باید اطلاعات لازم برای اجرای Kernel را در اختیار داشته باشد.</p>
<p>به‌صورت ساده:</p>

<div class="code-container"><span class="code-label">اجزای Boot</span><div class="code-block no-prompt">GRUB
 │
 ├── Kernel
 │
 ├── initramfs
 │
 └── Kernel Parameters
        ↓
      Kernel
        ↓
 Root Filesystem</div></div>

<p>یک Boot Entry ممکن است مفهوماً چیزی شبیه این داشته باشد:</p>

<div class="code-container"><span class="code-label">Boot Entry</span><div class="code-block no-prompt">linux /vmlinuz-... root=/dev/...
initrd /initramfs-...</div></div>

<p>در این مثال:</p>

<div class="code-container"><span class="code-label">تجزیه</span><div class="code-block no-prompt">linux
  ↓
Kernel را مشخص می‌کند

initrd
  ↓
initramfs را مشخص می‌کند</div></div>

<p>لازم نیست در این مرحله Syntax داخلی GRUB را به‌صورت کامل حفظ کنی.</p>
<p>مهم این است که بدانی:</p>
<blockquote><strong>GRUB Kernel و initramfs را برای Boot در اختیار سیستم قرار می‌دهد و Kernel Parameters را نیز به Kernel منتقل می‌کند.</strong></blockquote>

<hr>

<h3><code>/boot</code> چیست؟ ⭐⭐⭐</h3>
<p>در Linux، فایل‌های مهم مربوط به فرآیند Boot معمولاً در:</p>

<div class="code-container"><span class="code-label">/boot</span><div class="code-block no-prompt">/boot</div></div>

<p>قرار دارند.</p>
<p>برای مشاهده محتویات آن:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -lh /boot</div></div>

<p>ممکن است فایل‌هایی شبیه موارد زیر ببینی:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">vmlinuz-...
initramfs-....img
grub2/</div></div>

<h4>Kernel</h4>
<p>فایل‌هایی با نامی شبیه:</p>

<div class="code-container"><span class="code-label">vmlinuz</span><div class="code-block no-prompt">vmlinuz-...</div></div>

<p>معمولاً Kernelهای نصب‌شده روی سیستم هستند.</p>

<h4>initramfs</h4>
<p>فایل‌هایی شبیه:</p>

<div class="code-container"><span class="code-label">initramfs</span><div class="code-block no-prompt">initramfs-....img</div></div>

<p>نیز وجود دارند.</p>
<p><strong>initramfs</strong> یک محیط اولیه است که در مراحل ابتدایی Boot مورد استفاده قرار می‌گیرد تا Kernel بتواند امکانات و درایورهای لازم برای رسیدن به Root Filesystem را در اختیار داشته باشد.</p>
<p>فعلاً این مدل ذهنی کافی است:</p>

<div class="code-container"><span class="code-label">ساختار /boot</span><div class="code-block no-prompt">/boot
 │
 ├── vmlinuz
 │      ↓
 │    Kernel
 │
 └── initramfs
        ↓
   محیط اولیه Boot</div></div>

<hr>

<h3>چرا ممکن است چند Kernel داشته باشیم؟ ⭐⭐⭐</h3>
<p>ممکن است چند Kernel روی یک سیستم Linux نصب شده باشد.</p>
<p>برای مثال:</p>

<div class="code-container"><span class="code-label">چند Kernel</span><div class="code-block no-prompt">/boot/
├── vmlinuz-...
├── vmlinuz-...
├── initramfs-...
└── ...</div></div>

<p>فرض کن:</p>

<div class="code-container"><span class="code-label">نسخه‌ها</span><div class="code-block no-prompt">Kernel 6.x     ← نسخه جدید
Kernel 5.x     ← نسخه قبلی</div></div>

<p>اگر Kernel جدید مشکل داشته باشد، ممکن است بتوانی از طریق GRUB نسخه قبلی را انتخاب کنی.</p>
<p>به همین دلیل وجود چند Kernel می‌تواند برای <strong>Recovery و Troubleshooting</strong> مفید باشد.</p>
<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">انتخاب Kernel</span><div class="code-block no-prompt">              GRUB
                │
       ┌────────┴────────┐
       ↓                 ↓
   Kernel جدید       Kernel قبلی
       │                 │
       ↓                 ↓
    Boot OK?          Recovery</div></div>

<hr>

<h3>منوی GRUB ⭐⭐⭐</h3>
<p>هنگام Boot ممکن است منویی شبیه این ببینی:</p>

<div class="code-container"><span class="code-label">منوی GRUB</span><div class="code-block no-prompt">GNU GRUB

AlmaLinux
AlmaLinux (recovery...)
Firmware Setup</div></div>

<p>هر گزینه یک <strong>Boot Entry</strong> است.</p>
<p>هر Entry مشخص می‌کند که سیستم با چه Kernel و چه تنظیماتی Boot شود.</p>
<p>GRUB براساس تنظیمات خود یک Entry را به‌صورت پیش‌فرض انتخاب می‌کند.</p>
<p>اگر کاربر گزینه دیگری انتخاب نکند، پس از پایان زمان انتظار، Entry پیش‌فرض Boot می‌شود.</p>
<p>این موضوع ما را به دو مفهوم مهم می‌رساند:</p>

<div class="code-container"><span class="code-label">مفاهیم</span><div class="code-block no-prompt">Boot Entry
Default Entry</div></div>

<hr>

<h3>Kernel Parameters چیست؟ ⭐⭐⭐</h3>
<p>GRUB می‌تواند هنگام اجرای Kernel، پارامترهایی را به آن منتقل کند.</p>
<p>برای مثال:</p>

<div class="code-container"><span class="code-label">root</span><div class="code-block no-prompt">root=/dev/mapper/almalinux-root</div></div>

<p>مشخص می‌کند Root Filesystem از کجا در دسترس Kernel قرار گیرد.</p>
<p>یا:</p>

<div class="code-container"><span class="code-label">ro</span><div class="code-block no-prompt">ro</div></div>

<p>به Kernel می‌گوید Root Filesystem را در ابتدا به‌صورت Read-Only mount کند.</p>
<p>پارامتر:</p>

<div class="code-container"><span class="code-label">quiet</span><div class="code-block no-prompt">quiet</div></div>

<p>برای کاهش پیام‌های نمایشی Boot استفاده می‌شود.</p>
<p>یک مثال مهم دیگر:</p>

<div class="code-container"><span class="code-label">systemd.unit</span><div class="code-block no-prompt">systemd.unit=multi-user.target</div></div>

<p>به systemd می‌گوید Boot را با Target مشخص‌شده ادامه دهد.</p>
<p>در این جلسه لازم نیست همه Kernel Parameters را حفظ کنی.</p>
<p>مهم این است که بدانی:</p>
<blockquote><strong>GRUB می‌تواند پارامترهایی را همراه با Kernel در زمان Boot به Kernel منتقل کند.</strong></blockquote>

<hr>

<h3>ویرایش موقت GRUB ⭐⭐⭐</h3>
<p>یکی از مهارت‌های مهم هنگام Troubleshooting این است که بتوانی <strong>برای همان Boot</strong> پارامترهای Kernel را موقتاً تغییر دهی.</p>
<p>در منوی GRUB:</p>
<ol>
    <li>Entry موردنظر را انتخاب کن.</li>
    <li>کلید <code>e</code> را بزن.</li>
    <li>خط مربوط به Kernel را پیدا کن.</li>
    <li>پارامتر موردنظر را تغییر بده.</li>
    <li>با <code>Ctrl+x</code> یا در برخی سیستم‌ها <code>F10</code> Boot کن.</li>
</ol>
<p>مثلاً اگر Entry شامل:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">linux ... root=/dev/... quiet</div></div>

<p>باشد، می‌توانی پارامترهای آن را برای همان Boot تغییر دهی.</p>

<h4>چرا این تغییر موقت است؟</h4>
<p>چون ویرایش Entry با <code>e</code>، Configuration دائمی GRUB را تغییر نمی‌دهد.</p>
<p>پس:</p>

<div class="code-container"><span class="code-label">فرآیند ویرایش</span><div class="code-block no-prompt">GRUB Menu
    ↓
    e
    ↓
Edit Boot Entry
    ↓
Ctrl+x / F10
    ↓
Boot</div></div>

<p>بعد از Reboot، این تغییر معمولاً از بین می‌رود.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته مهم</strong><br>
ویرایش Boot Entry با <code>e</code> با تغییر دائمی Configuration GRUB متفاوت است.
<p>این قابلیت در Troubleshooting اهمیت زیادی دارد، چون می‌توانی بدون تغییر دائمی سیستم، یک Kernel Parameter را آزمایش کنی.</p>
</div></div>

<hr>

<h3>GRUB Configuration ⭐⭐⭐</h3>
<p>تا اینجا دیدیم که GRUB باید بداند:</p>
<ul>
    <li>چه Kernelهایی وجود دارند.</li>
    <li>initramfs کجاست.</li>
    <li>چه Kernel Parametersای استفاده شوند.</li>
    <li>کدام Boot Entry به‌صورت پیش‌فرض انتخاب شود.</li>
</ul>
<p>این اطلاعات از Configuration مربوط به GRUB به دست می‌آیند.</p>
<p>در سیستم‌های GRUB2 یک فایل مهم وجود دارد:</p>

<div class="code-container"><span class="code-label">grub.cfg</span><div class="code-block no-prompt">grub.cfg</div></div>

<p>در بسیاری از سیستم‌های RHEL/AlmaLinux مسیرهایی مانند:</p>

<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/boot/grub2/grub.cfg</div></div>

<p>را می‌بینی.</p>
<p>اما محل دقیق Configuration و نحوه مدیریت آن می‌تواند به نوع Boot و پیکربندی سیستم وابسته باشد.</p>
<p>بنابراین در اینجا بهتر است به‌جای حفظ یک مسیر ثابت، این مفهوم را به خاطر بسپاری:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">GRUB Configuration
        ↓
   Boot Entries
        ↓
Kernel + initramfs + Parameters</div></div>

<hr>

<h4>آیا <code>grub.cfg</code> را مستقیماً ویرایش کنیم؟</h4>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>خیر.</strong> ⚠️
<p>فایل:</p>
<div class="code-container"><span class="code-label">grub.cfg</span><div class="code-block no-prompt">grub.cfg</div></div>
<p>معمولاً یک فایل <strong>تولیدشده</strong> است.</p>
<p>برای تنظیمات دائمی معمولاً با فایل‌هایی مانند:</p>
<div class="code-container"><span class="code-label">/etc/default/grub</span><div class="code-block no-prompt">/etc/default/grub</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">/etc/grub.d/</span><div class="code-block no-prompt">/etc/grub.d/</div></div>
<p>کار می‌کنیم و سپس Configuration مناسب GRUB را تولید می‌کنیم.</p>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">تولید</span><div class="code-block no-prompt">/etc/default/grub
        +
/etc/grub.d/
        ↓
GRUB Configuration
        ↓
grub.cfg</div></div>
</div></div>

<hr>

<h3><code>/etc/default/grub</code> ⭐⭐⭐</h3>
<p>فایل:</p>

<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/etc/default/grub</div></div>

<p>برای تنظیمات عمومی GRUB بسیار مهم است.</p>
<p>برای مشاهده آن:</p>

<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">cat /etc/default/grub</div></div>

<p>ممکن است مواردی شبیه این ببینی:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">GRUB_TIMEOUT=5
GRUB_DEFAULT=0
GRUB_CMDLINE_LINUX="..."</div></div>

<p>سه مورد مهم:</p>

<h4><code>GRUB_TIMEOUT</code></h4>
<p>مدت زمانی را مشخص می‌کند که GRUB برای انتخاب کاربر منتظر می‌ماند.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">GRUB_TIMEOUT=5</div></div>

<p>یعنی حدود ۵ ثانیه.</p>

<hr>

<h4><code>GRUB_DEFAULT</code></h4>
<p>مشخص می‌کند کدام Boot Entry به‌صورت پیش‌فرض انتخاب شود.</p>
<p>برای مثال:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">GRUB_DEFAULT=0</div></div>

<p>به اولین Entry اشاره می‌کند.</p>
<p>مقدارهای دیگری مانند <code>saved</code> نیز ممکن است استفاده شوند، اما برای سطح فعلی مهم‌تر است که مفهوم <strong>Default Entry</strong> را درک کنی.</p>

<hr>

<h4><code>GRUB_CMDLINE_LINUX</code></h4>
<p>برای تعیین Kernel Parameters استفاده می‌شود.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">GRUB_CMDLINE_LINUX="quiet"</div></div>

<p>یعنی پارامتر <code>quiet</code> در Command Line مربوط به Kernel قرار گیرد.</p>

<hr>

<h3><code>/etc/grub.d/</code> ⭐⭐</h3>
<p>Directory زیر:</p>

<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/etc/grub.d/</div></div>

<p>شامل Scriptهایی است که در تولید Configuration مربوط به GRUB نقش دارند.</p>
<p>ممکن است فایل‌هایی مانند این ببینی:</p>

<div class="code-container"><span class="code-label">فایل‌ها</span><div class="code-block no-prompt">10_linux
20_linux_xen
30_os-prober
40_custom</div></div>

<p>در سطح LPIC-1 لازم نیست تک‌تک این Scriptها را بشناسی.</p>
<p>فقط این رابطه را به خاطر بسپار:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">/etc/default/grub
        +
/etc/grub.d/
        ↓
GRUB Configuration
        ↓
grub.cfg</div></div>

<hr>

<h3>ساخت مجدد Configuration ⭐⭐⭐</h3>
<p>وقتی تنظیمات دائمی GRUB را تغییر می‌دهی، باید Configuration مناسب GRUB تولید شود.</p>
<p>در سیستم‌های RHEL/AlmaLinux ابزارهایی مانند:</p>

<div class="code-container"><span class="code-label">grub2-mkconfig</span><div class="code-block no-prompt">grub2-mkconfig</div></div>

<p>برای تولید Configuration استفاده می‌شوند.</p>
<p>برای مثال، بسته به نوع Boot و ساختار سیستم، ممکن است از دستوری مانند این استفاده شود:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo grub2-mkconfig -o /boot/grub2/grub.cfg</div></div>

<p>این دستور Configuration جدید را تولید می‌کند.</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ نکته مهم</strong><br>
مسیر خروجی مناسب می‌تواند به نوع Boot سیستم و پیکربندی آن وابسته باشد.
<p>بنابراین دو مفهوم را از هم جدا کن:</p>
<div class="code-container"><span class="code-label">تغییر موقت</span><div class="code-block no-prompt">تغییر موقت
    ↓
GRUB Menu → e</div></div>
<p>در مقابل:</p>
<div class="code-container"><span class="code-label">تغییر دائمی</span><div class="code-block no-prompt">تغییر دائمی
    ↓
GRUB Configuration
    ↓
تولید مجدد Configuration</div></div>
</div></div>

<hr>

<h3>تغییر Boot Entry پیش‌فرض ⭐⭐⭐</h3>
<p>فرض کن سیستم چند Kernel دارد:</p>

<div class="code-container"><span class="code-label">Kernelها</span><div class="code-block no-prompt">Kernel A → جدید
Kernel B → قبلی</div></div>

<p>و می‌خواهی یکی از آن‌ها به‌صورت پیش‌فرض Boot شود.</p>
<p>اینجا مفهوم:</p>

<div class="code-container"><span class="code-label">GRUB_DEFAULT</span><div class="code-block no-prompt">GRUB_DEFAULT</div></div>

<p>مهم می‌شود.</p>
<p>تنظیمات مربوط به Default Entry را می‌توان در Configuration مربوط به GRUB مشخص کرد و سپس Configuration را مجدداً تولید کرد.</p>
<p>اما دقت کن:</p>
<blockquote><strong>انتخاب یک Entry به‌صورت دائمی با ویرایش آن Entry هنگام Boot دو موضوع متفاوت هستند.</strong></blockquote>
<p>مقایسه:</p>

<div class="code-container"><span class="code-label">موقت</span><div class="code-block no-prompt">e
↓
تغییر موقت
↓
فقط همان Boot</div></div>

<p>در مقابل:</p>

<div class="code-container"><span class="code-label">دائمی</span><div class="code-block no-prompt">GRUB_DEFAULT
↓
تنظیم دائمی
↓
Bootهای بعدی</div></div>

<hr>

<h3>GRUB و سیستم‌های چندبوت</h3>
<p>GRUB فقط برای Linux نیست.</p>
<p>در یک سیستم چندبوت ممکن است Boot Entryهایی مانند این داشته باشی:</p>

<div class="code-container"><span class="code-label">چندبوت</span><div class="code-block no-prompt">GRUB
 │
 ├── AlmaLinux
 ├── Debian
 └── Windows</div></div>

<p>در این حالت کاربر می‌تواند از طریق GRUB سیستم‌عامل موردنظر خود را انتخاب کند.</p>
<p>بنابراین یکی از وظایف مهم Boot Loader این است که <strong>Entryهای قابل Boot را در اختیار کاربر قرار دهد.</strong></p>

<hr>

<h3>BIOS/UEFI، GRUB، Kernel و systemd را قاطی نکن! ⭐⭐⭐</h3>
<p>این قسمت بسیار مهم است.</p>

<div class="table-wrap">
<table>
<thead><tr><th>جزء</th><th>نقش</th></tr></thead>
<tbody>
<tr><td>BIOS/UEFI</td><td>Firmware و آغاز فرآیند Boot</td></tr>
<tr><td>GRUB</td><td>Boot Loader</td></tr>
<tr><td>Kernel</td><td>هسته Linux</td></tr>
<tr><td>initramfs</td><td>محیط اولیه مورد استفاده در مراحل ابتدایی Boot</td></tr>
<tr><td>systemd</td><td>اولین Process مهم User Space / PID 1</td></tr>
<tr><td><code>/boot</code></td><td>محل فایل‌های مهم مربوط به Boot</td></tr>
<tr><td><code>grub.cfg</code></td><td>Configuration تولیدشده برای GRUB</td></tr>
</tbody>
</table>
</div>

<p>مدل نهایی:</p>

<div class="code-container"><span class="code-label">زنجیره کامل</span><div class="code-block no-prompt">┌──────────────┐
│ BIOS / UEFI  │  Firmware
└──────┬───────┘
       ↓
┌──────────────┐
│     GRUB     │  Boot Loader
└──────┬───────┘
       ↓
┌──────────────┐
│    Kernel    │  هسته Linux
└──────┬───────┘
       ↓
┌──────────────┐
│   systemd    │  PID 1
└──────┬───────┘
       ↓
   Services
       ↓
     Login</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">تفاوت‌ها</span><div class="code-block no-prompt">BIOS/UEFI ≠ GRUB
GRUB ≠ Kernel
Kernel ≠ systemd</div></div>

<p>هرکدام نقش متفاوتی در فرآیند Boot دارند.</p>

<hr>

<h2>نکات مهم</h2>
<ul>
    <li><strong>GRUB2</strong> یکی از Boot Loaderهای رایج Linux است.</li>
    <li>GRUB بین Firmware و Kernel قرار دارد.</li>
    <li>GRUB می‌تواند چند Kernel را در اختیار کاربر قرار دهد.</li>
    <li>فایل‌های مهم Boot معمولاً در <code>/boot</code> قرار دارند.</li>
    <li><code>vmlinuz-*</code> معمولاً فایل Kernel است.</li>
    <li><code>initramfs</code> محیط اولیه موردنیاز در مراحل ابتدایی Boot را فراهم می‌کند.</li>
    <li>GRUB می‌تواند Kernel Parameters را به Kernel منتقل کند.</li>
    <li>با <code>e</code> می‌توان Boot Entry را به‌صورت <strong>موقت</strong> ویرایش کرد.</li>
    <li>تغییر با <code>e</code> باعث تغییر دائمی Configuration نمی‌شود.</li>
    <li><code>/etc/default/grub</code> یکی از محل‌های اصلی تنظیمات عمومی GRUB است.</li>
    <li><code>/etc/grub.d/</code> شامل Scriptهای تولید Configuration است.</li>
    <li><code>grub.cfg</code> معمولاً فایل Configuration تولیدشده است.</li>
    <li>بهتر است <code>grub.cfg</code> را مستقیماً ویرایش نکنی.</li>
    <li><code>grub2-mkconfig</code> برای تولید Configuration مربوط به GRUB استفاده می‌شود.</li>
    <li><code>GRUB_TIMEOUT</code> زمان انتظار منوی GRUB را مشخص می‌کند.</li>
    <li><code>GRUB_DEFAULT</code> Entry پیش‌فرض را مشخص می‌کند.</li>
    <li><code>GRUB_CMDLINE_LINUX</code> برای Kernel Parameters استفاده می‌شود.</li>
    <li>GRUB می‌تواند در Recovery و Troubleshooting بسیار مهم باشد.</li>
</ul>

<hr>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>GRUB را مثل <strong>مدیر تحویل سیستم به Kernel</strong> تصور کن.</p>
<p>Firmware ابتدا سیستم را آماده می‌کند.</p>
<p>بعد GRUB اجرا می‌شود.</p>
<p>GRUB بررسی می‌کند:</p>
<blockquote>«کدام Boot Entry را باید اجرا کنم؟»</blockquote>
<p>اگر چند Kernel داشته باشی، می‌تواند امکان انتخاب Kernel مناسب را فراهم کند.</p>
<p>سپس اطلاعات لازم برای Boot را در اختیار Kernel قرار می‌دهد:</p>

<div class="code-container"><span class="code-label">اطلاعات</span><div class="code-block no-prompt">Kernel
+
initramfs
+
Kernel Parameters</div></div>

<p>بعد Kernel اجرا می‌شود و فرآیند وارد User Space می‌شود.</p>
<p>در سیستم‌های معمول Linux، systemd به‌عنوان PID 1 اجرا می‌شود و ادامه راه‌اندازی سیستم را مدیریت می‌کند.</p>
<p>پس:</p>

<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Firmware
   ↓
  GRUB
   ↓
 Kernel
   ↓
 systemd
   ↓
Services
   ↓
 Login</div></div>

<p>و مهم‌ترین نکته:</p>
<blockquote><strong>GRUB مسئول انتخاب و تحویل Kernel برای Boot است؛ Kernel هسته Linux است؛ systemd در User Space و بعد از Kernel اجرا می‌شود.</strong></blockquote>

<hr>

<h2>سناریوی ترکیبی</h2>
<p>فرض کن روی AlmaLinux دو Kernel نصب شده:</p>

<div class="code-container"><span class="code-label">Kernelها</span><div class="code-block no-prompt">Kernel A → جدید
Kernel B → قبلی</div></div>

<p>بعد از یک Update، سیستم با Kernel جدید Boot نمی‌شود.</p>

<h4>مرحله 1 — GRUB را باز کن</h4>
<p>سیستم را Reboot کن و منوی GRUB را مشاهده کن.</p>

<h4>مرحله 2 — Kernel قبلی را انتخاب کن</h4>
<p>از Entryهای موجود، Kernel قبلی را انتخاب کن.</p>
<p>مثلاً ممکن است گزینه‌ای برای Kernel قبلی یا Advanced Options وجود داشته باشد.</p>

<h4>مرحله 3 — سیستم را Boot کن</h4>
<p>اگر Kernel قبلی بدون مشکل اجرا شد، احتمال دارد مشکل مربوط به Kernel جدید یا اجزای مرتبط با آن باشد.</p>

<h4>مرحله 4 — Kernelهای موجود را بررسی کن</h4>
<p>بعد از Login:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -lh /boot/vmlinuz*</div></div>

<h4>مرحله 5 — Configuration را بررسی کن</h4>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">cat /etc/default/grub</div></div>

<h4>مرحله 6 — اگر نیاز به تغییر موقت Kernel Parameter داری</h4>
<p>در Boot بعدی:</p>

<div class="code-container"><span class="code-label">ویرایش موقت</span><div class="code-block no-prompt">GRUB Menu
    ↓
    e
    ↓
Edit Kernel Line
    ↓
Ctrl+x</div></div>

<p>این تغییر فقط برای همان Boot اعمال می‌شود.</p>

<h4>نتیجه</h4>
<p>GRUB در این سناریو دو قابلیت بسیار مهم در اختیار ما قرار می‌دهد:</p>

<div class="code-container"><span class="code-label">قابلیت‌ها</span><div class="code-block no-prompt">انتخاب Kernel
      +
تغییر موقت Kernel Parameters</div></div>

<p>هر دو قابلیت در Troubleshooting اهمیت زیادی دارند.</p>

<hr>

<h2>Cheat Sheet</h2>

<div class="code-container"><span class="code-label">خلاصه سریع</span><div class="code-block no-prompt">GRUB2 → Boot Loader

/boot → فایل‌های مهم Boot

vmlinuz → Linux Kernel

initramfs → محیط اولیه Boot

e → ویرایش موقت Boot Entry

Ctrl+x / F10 → اجرای Entry و Boot

/etc/default/grub → تنظیمات عمومی GRUB

/etc/grub.d/ → Scriptهای تولید Configuration

grub2-mkconfig → تولید Configuration مربوط به GRUB

GRUB_TIMEOUT → زمان انتظار Menu

GRUB_DEFAULT → Entry پیش‌فرض

GRUB_CMDLINE_LINUX → Kernel Parameters</div></div>

<hr>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>وظیفه اصلی GRUB چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) مدیریت RAM</button>
    <button onclick="selectOption(this)">B) مدیریت سرویس‌های Linux</button>
    <button onclick="selectOption(this)">C) Load کردن Kernel و آغاز فرآیند Boot</button>
    <button onclick="selectOption(this)">D) مدیریت کاربران</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>GRUB یک Boot Loader است و بین Firmware و Kernel قرار دارد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>کدام گزینه معمولاً Kernel Linux را در <code>/boot</code> نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>grub.cfg</code></button>
    <button onclick="selectOption(this)">B) <code>vmlinuz-*</code></button>
    <button onclick="selectOption(this)">C) <code>passwd</code></button>
    <button onclick="selectOption(this)">D) <code>systemd.service</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>فایل‌هایی با نام <code>vmlinuz-*</code> معمولاً Kernelهای نصب‌شده هستند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>کاربر هنگام نمایش منوی GRUB کلید <code>e</code> را فشار می‌دهد. چه اتفاقی می‌افتد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) GRUB حذف می‌شود.</button>
    <button onclick="selectOption(this)">B) BIOS وارد Setup می‌شود.</button>
    <button onclick="selectOption(this)">C) Boot Entry برای همان Boot قابل ویرایش می‌شود.</button>
    <button onclick="selectOption(this)">D) Kernel جدید نصب می‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>ویرایش با <code>e</code> معمولاً موقتی است و Configuration دائمی سیستم را تغییر نمی‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام گزینه برای تعیین زمان انتظار منوی GRUB استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>GRUB_TIMEOUT</code></button>
    <button onclick="selectOption(this)">B) <code>GRUB_KERNEL</code></button>
    <button onclick="selectOption(this)">C) <code>GRUB_WAIT</code></button>
    <button onclick="selectOption(this)">D) <code>GRUB_TIME</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A</strong><br>مثلاً: <code>GRUB_TIMEOUT=5</code> یعنی GRUB حدود ۵ ثانیه برای انتخاب کاربر منتظر بماند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>کدام گزینه رابطه صحیح را نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>/etc/default/grub</code> → تنظیمات عمومی GRUB</button>
    <button onclick="selectOption(this)">B) <code>/etc/default/grub</code> → Linux Kernel</button>
    <button onclick="selectOption(this)">C) <code>vmlinuz</code> → GRUB Configuration</button>
    <button onclick="selectOption(this)">D) <code>grub.cfg</code> → systemd service</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A</strong><br><code>/etc/default/grub</code> یکی از محل‌های اصلی تنظیمات عمومی GRUB است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>برای تولید Configuration مربوط به GRUB در یک سیستم AlmaLinux/RHEL-based کدام ابزار مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>systemctl grub restart</code></button>
    <button onclick="selectOption(this)">B) <code>grub2-mkconfig</code></button>
    <button onclick="selectOption(this)">C) <code>kernel-build</code></button>
    <button onclick="selectOption(this)">D) <code>systemd-config</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>grub2-mkconfig</code> برای تولید Configuration مربوط به GRUB استفاده می‌شود. مسیر خروجی مناسب می‌تواند بسته به نوع Boot سیستم متفاوت باشد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>سیستم بعد از نصب یک Kernel جدید Boot نمی‌شود. کاربر می‌خواهد بدون تغییر دائمی تنظیمات، Kernel قدیمی را Boot کند. بهترین راه چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) حذف systemd</button>
    <button onclick="selectOption(this)">B) ویرایش <code>/etc/passwd</code></button>
    <button onclick="selectOption(this)">C) انتخاب Kernel قدیمی از GRUB</button>
    <button onclick="selectOption(this)">D) تغییر Partition Table</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>GRUB می‌تواند چند Kernel را در اختیار کاربر قرار دهد؛ بنابراین انتخاب Kernel قبلی یکی از روش‌های مفید برای Recovery و Troubleshooting است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۸ — سناریویی</p>
<p>کاربر در منوی GRUB با فشردن <code>e</code> یک Kernel Parameter را تغییر می‌دهد. سیستم Boot می‌شود، اما بعد از Reboot تغییر از بین رفته است. علت چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Kernel تغییرات را پاک کرده است.</button>
    <button onclick="selectOption(this)">B) تغییر با <code>e</code> فقط برای همان Boot موقت بوده است.</button>
    <button onclick="selectOption(this)">C) systemd Configuration را پاک کرده است.</button>
    <button onclick="selectOption(this)">D) initramfs دوباره ساخته شده است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>ویرایش Boot Entry با <code>e</code> Configuration دائمی GRUB را تغییر نمی‌دهد.</div>
</div>

<div class="summary-box">
    <h3>🎯 جمع‌بندی نهایی</h3>
    <p>فقط این زنجیره را به خاطر بسپار:</p>
    <div class="code-container"><span class="code-label">زنجیره طلایی</span><div class="code-block no-prompt">BIOS / UEFI
     ↓
    GRUB
     ↓
Kernel + initramfs
     ↓
  systemd
     ↓
 Services
     ↓
  Login</div></div>
    <p>و مهم‌تر از همه:</p>
    <blockquote><strong>GRUB انتخاب و تحویل Kernel را انجام می‌دهد؛ Kernel هسته Linux است؛ systemd بعد از Kernel وارد User Space می‌شود.</strong></blockquote>
    <p>در جلسه بعد، می‌رویم سراغ <strong>Manual Boot Linux</strong>؛ یعنی وقتی Boot معمولی انجام نمی‌شود، چگونه Kernel و initramfs را به‌صورت دستی برای Boot معرفی کنیم.</p>
</div>
