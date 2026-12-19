
<div class="section-header">
    <div class="section-badge">۵</div>
    <div>
        <h1>Manual Boot Linux</h1>
        <div class="meta">بوت، سیستم‌عامل و مجازی‌سازی · بخش ۳ از ۸</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>بفهمی <strong>Manual Boot</strong> چیست و چه زمانی استفاده می‌شود.</li>
    <li>نقش <code>linux</code> و <code>initrd</code>/<code>initramfs</code> را در Boot دستی بشناسی.</li>
    <li>یک Linux را از داخل محیط GRUB به‌صورت دستی Boot کنی.</li>
    <li>تفاوت Boot معمولی و Boot دستی را درک کنی.</li>
    <li>در حد LPIC-1، یک مشکل Boot را از طریق GRUB بررسی و برطرف کنی.</li>
</ol>

<hr>

<h2>معرفی جلسه</h2>
<p>در جلسه قبل دیدیم که GRUB معمولاً خودش می‌داند:</p>
<ul>
    <li>Kernel کجاست</li>
    <li>initramfs کجاست</li>
    <li>Root Filesystem کجاست</li>
    <li>چه پارامترهایی باید به Kernel بدهد</li>
</ul>
<p>اما اگر Configuration مربوط به GRUB خراب باشد یا Entry مناسبی وجود نداشته باشد، می‌توانیم بعضی اطلاعات را <strong>دستی</strong> وارد کنیم.</p>
<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">مدل ذهنی</span><div class="code-block no-prompt">GRUB Menu
   │
   ├── انتخاب Kernel
   ├── معرفی initramfs
   └── دادن Kernel Parameters
             ↓
          Kernel
             ↓
          systemd</div></div>

<p>یعنی در Manual Boot، ما به GRUB می‌گوییم:</p>
<blockquote>«Kernel اینجاست، initramfs اینجاست و Root Filesystem را از اینجا پیدا کن.»</blockquote>

<hr>

<h2>درسنامه</h2>

<h3>Manual Boot چیست؟ ⭐⭐⭐</h3>
<p>Manual Boot یعنی به‌جای اینکه GRUB تمام اطلاعات Boot را از یک Entry آماده دریافت کند، خودمان اطلاعات لازم را وارد کنیم.</p>
<p>این کار بیشتر برای:</p>
<ul>
    <li>Troubleshooting</li>
    <li>Recovery</li>
    <li>بررسی مشکل GRUB</li>
    <li>Boot کردن سیستمی که Entry آن مشکل دارد</li>
</ul>
<p>استفاده می‌شود.</p>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong><br>
Manual Boot به معنی اجرای Linux بدون Kernel یا بدون GRUB نیست.
<p>ما همچنان از GRUB استفاده می‌کنیم؛ فقط به‌جای یک Entry آماده، پارامترهای Boot را خودمان مشخص می‌کنیم.</p>
</div></div>

<hr>

<h3>چه چیزهایی برای Boot لازم داریم؟ ⭐⭐⭐</h3>
<p>برای یک Boot معمولی، GRUB باید حداقل بتواند این موارد را مشخص کند:</p>

<div class="code-container"><span class="code-label">موارد لازم</span><div class="code-block no-prompt">1. Kernel
2. initramfs
3. Root Filesystem
4. Kernel Parameters</div></div>

<p>به‌صورت ساده:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">             GRUB
              │
      ┌───────┼────────┐
      ↓       ↓        ↓
   Kernel  initramfs  root=
      │       │        │
      └───────┴────────┘
              ↓
           Linux</div></div>

<p>سه مورد اول مهم‌ترین چیزهایی هستند که باید در Boot دستی بشناسی.</p>

<hr>

<h3>دستور <code>linux</code> ⭐⭐⭐</h3>
<p>داخل محیط GRUB، دستور:</p>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block no-prompt">linux</div></div>

<p>برای معرفی <strong>Kernel Linux</strong> استفاده می‌شود.</p>
<p>ساختار کلی:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">linux &lt;path-to-kernel&gt; &lt;kernel-parameters&gt;</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">linux /vmlinuz-6.x.x root=/dev/sda2 ro</div></div>

<p>اینجا:</p>

<div class="code-container"><span class="code-label">مسیر Kernel</span><div class="code-block no-prompt">/vmlinuz-6.x.x</div></div>

<p>مسیر Kernel است.</p>
<p>و:</p>

<div class="code-container"><span class="code-label">Root</span><div class="code-block no-prompt">root=/dev/sda2</div></div>

<p>به Kernel می‌گوید Root Filesystem کجاست.</p>

<hr>

<h3>دستور <code>initrd</code> ⭐⭐⭐</h3>
<p>بعد از معرفی Kernel، باید initramfs را نیز معرفی کنیم.</p>
<p>در GRUB معمولاً از:</p>

<div class="code-container"><span class="code-label">initrd</span><div class="code-block no-prompt">initrd</div></div>

<p>استفاده می‌شود.</p>
<p>ساختار:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">initrd &lt;path-to-initramfs&gt;</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">initrd /initramfs-6.x.x.img</div></div>

<p>در برخی سیستم‌ها ممکن است فایل initramfs نام دیگری داشته باشد، اما مفهوم همان است.</p>
<p>پس:</p>

<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">linux
  ↓
Kernel

initrd
  ↓
Initial RAM Filesystem</div></div>

<hr>

<h3>چرا initramfs لازم است؟ ⭐⭐⭐</h3>
<p>ممکن است بپرسی:</p>
<blockquote>اگر Kernel خودش سیستم‌عامل را اجرا می‌کند، چرا initramfs لازم است؟</blockquote>
<p>چون Root Filesystem ممکن است برای Kernel <strong>بلافاصله قابل دسترسی نباشد</strong>.</p>
<p>مثلاً Root Filesystem ممکن است روی:</p>
<ul>
    <li>LVM</li>
    <li>RAID</li>
    <li>دیسک خاص</li>
    <li>Filesystem خاص</li>
    <li>Storageای که نیاز به Driver دارد</li>
</ul>
<p>قرار داشته باشد.</p>
<p>initramfs یک محیط کوچک و موقت در RAM است که ابزارها و Driverهای لازم برای مراحل اولیه Boot را در اختیار Kernel قرار می‌دهد.</p>
<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">نقش initramfs</span><div class="code-block no-prompt">Kernel
  │
  ↓
initramfs
  │
  ├── Driverهای لازم
  ├── ابزارهای اولیه
  └── پیدا کردن Root
          ↓
   Real Root Filesystem</div></div>

<p>بنابراین initramfs را مثل یک <strong>پل موقت بین Kernel و Root Filesystem واقعی</strong> تصور کن.</p>

<hr>

<h3>Root Filesystem را چطور مشخص کنیم؟ ⭐⭐⭐</h3>
<p>یکی از مهم‌ترین Kernel Parameters:</p>

<div class="code-container"><span class="code-label">root=</span><div class="code-block no-prompt">root=</div></div>

<p>است.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">root=/dev/sda2</div></div>

<p>یعنی Root Filesystem روی <code>/dev/sda2</code> قرار دارد.</p>
<p>اما Root می‌تواند با روش‌های دیگری نیز مشخص شود؛ مثلاً:</p>

<div class="code-container"><span class="code-label">با UUID</span><div class="code-block no-prompt">root=UUID=...</div></div>

<p>یا در سیستم‌های LVM:</p>

<div class="code-container"><span class="code-label">با LVM</span><div class="code-block no-prompt">root=/dev/mapper/almalinux-root</div></div>

<p>در Manual Boot باید مقدار درست را وارد کنیم.</p>

<hr>

<h3>پیدا کردن Kernel و initramfs در GRUB</h3>
<p>یکی از مشکلات Manual Boot این است که ابتدا باید بفهمیم فایل‌ها کجا هستند.</p>
<p>GRUB خودش می‌تواند فایل‌ها و Directoryها را بررسی کند.</p>
<p>برای مثال:</p>

<div class="code-container"><span class="code-label">ls</span><div class="code-block no-prompt">ls</div></div>

<p>در محیط GRUB ممکن است چیزی شبیه این نشان دهد:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">(hd0) (hd0,gpt1) (hd0,gpt2)</div></div>

<p>حالا می‌توانیم Partitionها را بررسی کنیم.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block no-prompt">ls (hd0,gpt2)/</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block no-prompt">ls (hd0,gpt2)/boot/</div></div>

<p>هدف این است که محل Kernel و initramfs را پیدا کنیم.</p>

<hr>

<h3>نکته مهم درباره نام‌گذاری GRUB</h3>
<p>نام‌گذاری Disk و Partition در GRUB با Linux کمی متفاوت است.</p>
<p>Linux:</p>

<div class="code-container"><span class="code-label">Linux</span><div class="code-block no-prompt">/dev/sda1
/dev/sda2</div></div>

<p>GRUB ممکن است بنویسد:</p>

<div class="code-container"><span class="code-label">GRUB (MBR)</span><div class="code-block no-prompt">(hd0,msdos1)
(hd0,msdos2)</div></div>

<p>یا برای GPT:</p>

<div class="code-container"><span class="code-label">GRUB (GPT)</span><div class="code-block no-prompt">(hd0,gpt1)
(hd0,gpt2)</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">Linux:
 /dev/sda2

GRUB:
 (hd0,msdos2)</div></div>

<p>این تفاوت را باید بشناسی، چون هنگام Manual Boot با آن روبه‌رو می‌شوی.</p>

<hr>

<h3>مراحل Manual Boot در GRUB ⭐⭐⭐</h3>
<p>فرض کنیم در GRUB هستیم و می‌خواهیم Linux را دستی Boot کنیم.</p>

<h4>مرحله 1 — پیدا کردن Partition</h4>

<div class="code-container"><span class="code-label">ls</span><div class="code-block no-prompt">ls</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">(hd0) (hd0,gpt1) (hd0,gpt2)</div></div>

<h4>مرحله 2 — پیدا کردن <code>/boot</code></h4>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block no-prompt">ls (hd0,gpt2)/boot/</div></div>

<p>اگر فایل‌هایی مانند این دیدی:</p>

<div class="code-container"><span class="code-label">فایل‌ها</span><div class="code-block no-prompt">vmlinuz-6.x.x
initramfs-6.x.x.img</div></div>

<p>یعنی Partition درست را پیدا کرده‌ای.</p>

<h4>مرحله 3 — معرفی Kernel</h4>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">linux</span><div class="code-block no-prompt">linux (hd0,gpt2)/boot/vmlinuz-6.x.x root=/dev/sda2 ro</div></div>

<h4>مرحله 4 — معرفی initramfs</h4>

<div class="code-container"><span class="code-label">initrd</span><div class="code-block no-prompt">initrd (hd0,gpt2)/boot/initramfs-6.x.x.img</div></div>

<h4>مرحله 5 — اجرای Boot</h4>

<div class="code-container"><span class="code-label">boot</span><div class="code-block no-prompt">boot</div></div>

<p>تمام.</p>
<p>زنجیره:</p>

<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">ls
 ↓
Find /boot
 ↓
linux ...
 ↓
initrd ...
 ↓
boot</div></div>

<hr>

<h3>یک مثال کامل</h3>
<p>فرض کن این ساختار را داریم:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">(hd0,gpt1) → EFI
(hd0,gpt2) → /</div></div>

<p>و داخل <code>/boot</code>:</p>

<div class="code-container"><span class="code-label">فایل‌ها</span><div class="code-block no-prompt">vmlinuz-6.12.x
initramfs-6.12.x.img</div></div>

<p>می‌توانیم در GRUB بنویسیم:</p>

<div class="code-container"><span class="code-label">linux</span><div class="code-block no-prompt">linux (hd0,gpt2)/boot/vmlinuz-6.12.x root=/dev/sda2 ro</div></div>

<p>سپس:</p>

<div class="code-container"><span class="code-label">initrd</span><div class="code-block no-prompt">initrd (hd0,gpt2)/boot/initramfs-6.12.x.img</div></div>

<p>و در نهایت:</p>

<div class="code-container"><span class="code-label">boot</span><div class="code-block no-prompt">boot</div></div>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">GRUB
 │
 ├─ linux → Kernel
 │
 ├─ initrd → initramfs
 │
 └─ boot → شروع اجرا</div></div>

<hr>

<h3>تفاوت <code>initrd</code> و <code>initramfs</code></h3>
<p>در منابع Linux ممکن است هر دو عبارت را ببینی:</p>

<div class="code-container"><span class="code-label">دو اصطلاح</span><div class="code-block no-prompt">initrd
initramfs</div></div>

<p>در سطح LPIC-1 لازم نیست وارد جزئیات داخلی پیاده‌سازی آن‌ها شوی.</p>
<p>برای این دوره کافی است بدانی:</p>
<blockquote>در GRUB از دستور <code>initrd</code> برای معرفی Image مربوط به Initial RAM Filesystem استفاده می‌شود؛ این Image معمولاً با نام <code>initramfs-...img</code> دیده می‌شود.</blockquote>
<p>پس اگر دیدی:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">initrd /initramfs-6.x.x.img</div></div>

<p>تناقضی وجود ندارد.</p>

<hr>

<h3>Manual Boot با <code>root=UUID</code></h3>
<p>در سیستم واقعی بهتر است وابستگی به نام‌هایی مثل:</p>

<div class="code-container"><span class="code-label">نام Device</span><div class="code-block no-prompt">/dev/sda2</div></div>

<p>را همیشه قطعی فرض نکنی؛ چون نام Device ممکن است در بعضی شرایط تغییر کند.</p>
<p>می‌توان Root را با UUID مشخص کرد:</p>

<div class="code-container"><span class="code-label">با UUID</span><div class="code-block no-prompt">root=UUID=xxxxxxxx-xxxx-xxxx-xxxx-xxxxxxxxxxxx</div></div>

<p>برای پیدا کردن UUID در Linux:</p>

<div class="code-container"><span class="code-label">blkid</span><div class="code-block">blkid</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/dev/sda2: UUID="abcd-1234" TYPE="xfs"</div></div>

<p>سپس:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">root=UUID=abcd-1234</div></div>

<p>را به Kernel می‌دهیم.</p>

<hr>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>یک اشتباه رایج ⚠️</strong><br>
<p>بعضی‌ها تصور می‌کنند:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block no-prompt">root=/dev/sda2</div></div>
<p>یعنی GRUB باید Partition را Mount کند.</p>
<p><strong>نه.</strong></p>
<p>این پارامتر را <strong>Kernel دریافت می‌کند</strong>.</p>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">جریان صحیح</span><div class="code-block no-prompt">GRUB
  ↓
Kernel parameter
  ↓
root=/dev/sda2
  ↓
Kernel / initramfs
  ↓
Root Filesystem</div></div>
<p>GRUB فقط این پارامتر را به Kernel منتقل می‌کند.</p>
</div></div>

<hr>

<h3>Manual Boot از GRUB Command Line</h3>
<p>دو محیط را از هم جدا کن:</p>

<h4>محیط منوی GRUB</h4>
<p>معمولاً با:</p>

<div class="code-container"><span class="code-label">e</span><div class="code-block no-prompt">e</div></div>

<p>می‌توان Entry را ویرایش کرد.</p>

<h4>محیط Command Line خود GRUB</h4>
<p>با:</p>

<div class="code-container"><span class="code-label">c</span><div class="code-block no-prompt">c</div></div>

<p>می‌توان وارد GRUB Command Line شد.</p>
<p>در آنجا دستورهایی مثل:</p>

<div class="code-container"><span class="code-label">دستورات</span><div class="code-block no-prompt">ls
linux
initrd
boot</div></div>

<p>قابل استفاده‌اند.</p>
<p>پس:</p>

<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">e → ویرایش یک Boot Entry
c → ورود به GRUB Command Line</div></div>

<p>این تفاوت در آزمون می‌تواند سؤال‌ساز باشد.</p>

<hr>

<h2>نکات مهم</h2>
<ul>
    <li>Manual Boot یعنی اطلاعات Boot را خودمان در GRUB وارد کنیم.</li>
    <li>برای Boot دستی مهم‌ترین اجزا:
        <ul>
            <li>Kernel</li>
            <li>initramfs</li>
            <li>Root Filesystem</li>
            <li>Kernel Parameters</li>
        </ul>
    </li>
    <li>دستور <code>linux</code> → معرفی Kernel.</li>
    <li>دستور <code>initrd</code> → معرفی Initial RAM Filesystem.</li>
    <li>دستور <code>boot</code> → آغاز Boot.</li>
    <li><code>root=</code> → مشخص کردن Root Filesystem برای Kernel.</li>
    <li><code>ls</code> → بررسی Disk و Partition در GRUB.</li>
    <li>GRUB ممکن است Disk را با <code>(hd0,gpt1)</code> یا <code>(hd0,msdos1)</code> نشان دهد.</li>
    <li><code>e</code> → ویرایش موقت Boot Entry.</li>
    <li><code>c</code> → ورود به GRUB Command Line.</li>
    <li><code>initramfs</code> برای فراهم کردن محیط اولیه لازم جهت رسیدن به Root Filesystem استفاده می‌شود.</li>
    <li>Manual Boot بیشتر ابزار <strong>Recovery و Troubleshooting</strong> است.</li>
</ul>

<hr>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>فرض کن GRUB یک پیک است که باید Linux را به مقصد برساند.</p>
<p>برای این کار باید بداند:</p>
<blockquote>«Kernel کجاست؟»</blockquote>
<p>با:</p>

<div class="code-container"><span class="code-label">linux</span><div class="code-block no-prompt">linux ...</div></div>

<p>جوابش را می‌دهیم.</p>
<p>بعد می‌گوییم:</p>
<blockquote>«محیط اولیه‌ای که Kernel برای پیدا کردن Root لازم دارد اینجاست.»</blockquote>
<p>با:</p>

<div class="code-container"><span class="code-label">initrd</span><div class="code-block no-prompt">initrd ...</div></div>

<p>مشخصش می‌کنیم.</p>
<p>بعد می‌گوییم:</p>
<blockquote>«Root Filesystem واقعی هم اینجاست.»</blockquote>
<p>با:</p>

<div class="code-container"><span class="code-label">root=</span><div class="code-block no-prompt">root=...</div></div>

<p>آن را به Kernel معرفی می‌کنیم.</p>
<p>در نهایت:</p>

<div class="code-container"><span class="code-label">boot</span><div class="code-block no-prompt">boot</div></div>

<p>و Kernel شروع به کار می‌کند.</p>
<p>پس Manual Boot در اصل چیزی عجیب نیست؛ فقط داریم اطلاعاتی را که GRUB معمولاً از Configuration خودش می‌خواند، <strong>دستی به آن می‌دهیم</strong>.</p>

<hr>

<h2>سناریوی ترکیبی</h2>
<p>فرض کن بعد از یک تغییر اشتباه در GRUB، Entry اصلی دیگر درست Boot نمی‌شود.</p>
<p>اما می‌دانی فایل‌های زیر وجود دارند:</p>

<div class="code-container"><span class="code-label">فایل‌ها</span><div class="code-block no-prompt">/boot/vmlinuz-6.12.x
/boot/initramfs-6.12.x.img</div></div>

<p>و Root روی:</p>

<div class="code-container"><span class="code-label">Root</span><div class="code-block no-prompt">/dev/sda2</div></div>

<p>قرار دارد.</p>

<h4>مرحله 1 — ورود به GRUB Command Line</h4>
<p>در منوی GRUB:</p>

<div class="code-container"><span class="code-label">c</span><div class="code-block no-prompt">c</div></div>

<p>را بزن.</p>

<h4>مرحله 2 — پیدا کردن Partition</h4>

<div class="code-container"><span class="code-label">ls</span><div class="code-block no-prompt">ls</div></div>

<p>فرض کنیم:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">(hd0,gpt1)
(hd0,gpt2)</div></div>

<p>داریم.</p>

<h4>مرحله 3 — بررسی Partition دوم</h4>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block no-prompt">ls (hd0,gpt2)/boot/</div></div>

<p>و می‌بینیم:</p>

<div class="code-container"><span class="code-label">فایل‌ها</span><div class="code-block no-prompt">vmlinuz-6.12.x
initramfs-6.12.x.img</div></div>

<p>پس Partition درست را پیدا کرده‌ایم.</p>

<h4>مرحله 4 — معرفی Kernel</h4>

<div class="code-container"><span class="code-label">linux</span><div class="code-block no-prompt">linux (hd0,gpt2)/boot/vmlinuz-6.12.x root=/dev/sda2 ro</div></div>

<h4>مرحله 5 — معرفی initramfs</h4>

<div class="code-container"><span class="code-label">initrd</span><div class="code-block no-prompt">initrd (hd0,gpt2)/boot/initramfs-6.12.x.img</div></div>

<h4>مرحله 6 — Boot</h4>

<div class="code-container"><span class="code-label">boot</span><div class="code-block no-prompt">boot</div></div>

<p>اگر همه چیز درست باشد:</p>

<div class="code-container"><span class="code-label">زنجیره موفق</span><div class="code-block no-prompt">GRUB
 ↓
Kernel
 ↓
initramfs
 ↓
Root Filesystem
 ↓
systemd
 ↓
Login</div></div>

<p>سیستم Boot می‌شود.</p>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته مهم سناریو</strong><br>
<p>این روش <strong>Configuration دائمی GRUB را اصلاح نمی‌کند</strong>.</p>
<p>فقط سیستم را Boot کرده‌ای.</p>
<p>بعد از ورود به Linux می‌توانی مشکل Configuration را بررسی و اصلاح کنی.</p>
<p>این دقیقاً تفاوت مهم:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Manual Boot
    ≠
Permanent GRUB Configuration</div></div>
</div></div>

<hr>

<h2>Cheat Sheet</h2>

<div class="code-container"><span class="code-label">خلاصه سریع</span><div class="code-block no-prompt">ls                         → بررسی Disk/Partition در GRUB
linux &lt;kernel&gt; root=...    → معرفی Kernel + پارامترها
initrd &lt;initramfs&gt;         → معرفی initramfs
boot                       → شروع Boot
e                          → ویرایش موقت Entry
c                          → GRUB Command Line
root=/dev/sda2             → معرفی Root Filesystem
root=UUID=...              → معرفی Root با UUID
(hd0,gpt2)                 → نام‌گذاری GRUB برای Partition
(hd0,msdos2)               → Partition در ساختار MBR</div></div>

<hr>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>برای معرفی Kernel در GRUB از کدام دستور استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>kernel</code></button>
    <button onclick="selectOption(this)">B) <code>linux</code></button>
    <button onclick="selectOption(this)">C) <code>bootkernel</code></button>
    <button onclick="selectOption(this)">D) <code>loadkernel</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>دستور <code>linux</code> مسیر Kernel و پارامترهای آن را مشخص می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>دستور <code>initrd</code> در GRUB چه کاری انجام می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Kernel را حذف می‌کند.</button>
    <button onclick="selectOption(this)">B) Root Filesystem را Mount می‌کند.</button>
    <button onclick="selectOption(this)">C) Image مربوط به Initial RAM Filesystem را معرفی می‌کند.</button>
    <button onclick="selectOption(this)">D) systemd را اجرا می‌کند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>مثلاً: <code>initrd /initramfs-6.x.x.img</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>در عبارت زیر:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block no-prompt">linux /vmlinuz-6.x root=/dev/sda2 ro</div></div>
<p>پارامتر <code>root=/dev/sda2</code> چه چیزی را مشخص می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) محل GRUB</button>
    <button onclick="selectOption(this)">B) Root Filesystem برای Kernel</button>
    <button onclick="selectOption(this)">C) محل BIOS</button>
    <button onclick="selectOption(this)">D) محل initramfs</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>این پارامتر به Kernel می‌گوید Root Filesystem را از کجا پیدا کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کاربرد دستور <code>boot</code> در GRUB چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) نمایش Partitionها</button>
    <button onclick="selectOption(this)">B) نمایش Kernel</button>
    <button onclick="selectOption(this)">C) آغاز Boot بر اساس اطلاعاتی که مشخص کرده‌ایم</button>
    <button onclick="selectOption(this)">D) ورود به BIOS</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>پس یک توالی ساده Manual Boot می‌تواند این باشد: <code>linux ...</code> → <code>initrd ...</code> → <code>boot</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>کدام گزینه درباره <code>e</code> و <code>c</code> صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) هر دو BIOS را باز می‌کنند.</button>
    <button onclick="selectOption(this)">B) <code>e</code> برای ویرایش Entry و <code>c</code> برای Command Line است.</button>
    <button onclick="selectOption(this)">C) <code>e</code> برای اجرای Kernel و <code>c</code> برای حذف Kernel است.</button>
    <button onclick="selectOption(this)">D) هر دو برای تغییر دائمی GRUB هستند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>e</code> → ویرایش موقت Entry، <code>c</code> → ورود به GRUB Command Line</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>چرا initramfs در فرآیند Boot مهم است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) چون جایگزین Firmware است.</button>
    <button onclick="selectOption(this)">B) چون محیط و ابزارهای اولیه لازم برای رسیدن به Root Filesystem را فراهم می‌کند.</button>
    <button onclick="selectOption(this)">C) چون Boot Loader را نصب می‌کند.</button>
    <button onclick="selectOption(this)">D) چون User Accountها را ایجاد می‌کند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>مثلاً Root ممکن است روی LVM یا Storageای باشد که برای دسترسی اولیه به Driver یا ابزار خاصی نیاز دارد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>در GRUB دستور زیر را اجرا کرده‌ای:</p>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block no-prompt">linux (hd0,gpt2)/boot/vmlinuz-6.x root=/dev/sda2 ro
initrd (hd0,gpt2)/boot/initramfs-6.x.img</div></div>
<p>حالا برای آغاز Boot چه کاری باید انجام دهی؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>systemctl start boot</code></button>
    <button onclick="selectOption(this)">B) <code>grub-start</code></button>
    <button onclick="selectOption(this)">C) <code>boot</code></button>
    <button onclick="selectOption(this)">D) <code>startx</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>در این مرحله GRUB Kernel و initramfs را می‌شناسد و Root نیز مشخص شده است؛ با <code>boot</code> فرآیند اجرا آغاز می‌شود.</div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <p>اگر قرار باشد Manual Boot را در <strong>یک جمله</strong> حفظ کنی:</p>
    <blockquote><strong>Kernel را با <code>linux</code> معرفی کن، initramfs را با <code>initrd</code> معرفی کن، Root را با <code>root=</code> مشخص کن و با <code>boot</code> اجرا کن.</strong></blockquote>
    <div class="code-container"><span class="code-label">زنجیره طلایی</span><div class="code-block no-prompt">ls
 ↓
linux ...
 ↓
initrd ...
 ↓
boot</div></div>
    <p>جلسه بعد وارد یکی از کاربردی‌ترین بخش‌های این فصل می‌شویم: <strong>Single User Mode در AlmaLinux 9 و Reset کردن Root Password در AlmaLinux 10</strong>؛ جایی که همین مفاهیم Boot و Kernel Parameters را در یک سناریوی واقعی Recovery به کار می‌بریم.</p>
</div>
