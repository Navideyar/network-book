
<div class="section-header">
    <div class="section-badge">۵</div>
    <div>
        <h1>Single User Mode AlmaLinux 9 + Reset Root Password AlmaLinux 10</h1>
        <div class="meta">بوت، سیستم‌عامل و مجازی‌سازی · بخش ۴ از ۸</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مفهوم <strong>Single User / Rescue / Emergency Mode</strong> را در Linux درک کنی.</li>
    <li>تفاوت <code>multi-user.target</code>، <code>rescue.target</code> و <code>emergency.target</code> را بشناسی.</li>
    <li>در AlmaLinux 9 از GRUB وارد محیط تعمیراتی شوی.</li>
    <li>در AlmaLinux 10، در صورت فراموشی Root Password، با <code>rd.break</code> رمز را Reset کنی.</li>
    <li>نقش <code>chroot</code>، <code>/sysroot</code> و <code>/.autorelabel</code> را در فرآیند Recovery توضیح بدهی.</li>
</ol>

<hr>

<h2>معرفی جلسه</h2>
<p>تا اینجا سه جلسه اول را به Boot اختصاص دادیم:</p>

<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">جلسه 1
Boot Process
   ↓
جلسه 2
GRUB
   ↓
جلسه 3
Manual Boot
   ↓
جلسه 4
Recovery / Single User</div></div>

<p>حالا می‌خواهیم از همین مفاهیم در یک سناریوی واقعی استفاده کنیم:</p>
<blockquote><strong>اگر نتوانیم با Root وارد سیستم شویم یا سیستم نیاز به تعمیر داشته باشد، چطور قبل از Boot کامل وارد یک محیط حداقلی شویم؟</strong></blockquote>
<p>اینجا مفهوم <strong>Single User Mode</strong> مطرح می‌شود.</p>
<p>اما یک نکته مهم:</p>
<p>در سیستم‌های جدید مبتنی بر systemd، چیزی که به‌صورت سنتی «Single User Mode» نامیده می‌شد، دیگر دقیقاً یک Runlevel مستقل نیست؛ بیشتر با Targetهایی مثل <code>rescue.target</code> و <code>emergency.target</code> کار می‌کنیم.</p>

<hr>

<h2>درسنامه</h2>

<h3>Single User Mode چیست؟ ⭐⭐⭐</h3>
<p>در حالت عادی Linux تقریباً همه اجزای سیستم را راه‌اندازی می‌کند:</p>

<div class="code-container"><span class="code-label">Boot عادی</span><div class="code-block no-prompt">Kernel
 ↓
systemd
 ↓
Network
 ↓
SSH
 ↓
Services
 ↓
GUI / Login</div></div>

<p>اما در حالت تعمیراتی، نمی‌خواهیم همه سرویس‌ها اجرا شوند.</p>
<p>می‌خواهیم چیزی شبیه این داشته باشیم:</p>

<div class="code-container"><span class="code-label">محیط Recovery</span><div class="code-block no-prompt">Kernel
   ↓
systemd
   ↓
Minimal Environment
   ↓
Root Shell</div></div>

<p>این محیط برای کارهایی مثل:</p>
<ul>
    <li>تعمیر سیستم</li>
    <li>تغییر تنظیمات</li>
    <li>بررسی Filesystem</li>
    <li>رفع بعضی مشکلات Boot</li>
    <li>تغییر Password</li>
</ul>
<p>مناسب است.</p>

<hr>

<h3>Single User Mode در سیستم‌های قدیمی</h3>
<p>در سیستم‌های قدیمی SysV init، Runlevelها اهمیت زیادی داشتند.</p>
<p>به‌صورت کلاسیک:</p>

<div class="code-container"><span class="code-label">Runlevel 1</span><div class="code-block no-prompt">Runlevel 1
    ↓
Single User Mode</div></div>

<p>یعنی سیستم با حداقل سرویس‌ها و معمولاً برای کارهای مدیریتی/تعمیراتی اجرا می‌شد.</p>
<p>اما در systemd دیگر بهتر است این مدل ذهنی را داشته باشیم:</p>

<div class="code-container"><span class="code-label">تکامل</span><div class="code-block no-prompt">Traditional SysV
       ↓
Runlevel 1
       ↓
Single User

systemd
       ↓
rescue.target</div></div>

<p>بنابراین در Linux مدرن، وقتی می‌گوییم Single User Mode، اغلب منظورمان یک <strong>محیط حداقلی برای Recovery</strong> است.</p>

<hr>

<h3><code>rescue.target</code> ⭐⭐⭐</h3>
<p>یکی از Targetهای systemd:</p>

<div class="code-container"><span class="code-label">rescue.target</span><div class="code-block no-prompt">rescue.target</div></div>

<p>است.</p>
<p>این Target یک محیط تعمیراتی نسبتاً کامل‌تر از Emergency ایجاد می‌کند.</p>
<p>به‌صورت مفهومی:</p>

<div class="code-container"><span class="code-label">مفهوم</span><div class="code-block no-prompt">rescue.target
      ↓
حداقل سرویس‌های ضروری
      ↓
Root Shell</div></div>

<p>کاربرد:</p>
<ul>
    <li>Troubleshooting</li>
    <li>تعمیر سیستم</li>
    <li>تغییر تنظیمات</li>
    <li>کارهای مدیریتی</li>
</ul>

<hr>

<h3><code>emergency.target</code> ⭐⭐⭐</h3>
<p>یک مرحله حتی حداقلی‌تر:</p>

<div class="code-container"><span class="code-label">emergency.target</span><div class="code-block no-prompt">emergency.target</div></div>

<p>است.</p>
<p>در این حالت سیستم با حداقل امکانات ممکن بالا می‌آید.</p>
<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">multi-user.target
      ↓
سیستم عادی

rescue.target
      ↓
سیستم حداقلی برای تعمیر

emergency.target
      ↓
حداقل‌ترین محیط برای Recovery</div></div>

<hr>

<h3>تفاوت Rescue و Emergency</h3>

<div class="table-wrap">
<table>
<thead><tr><th>Target</th><th>هدف</th></tr></thead>
<tbody>
<tr><td><code>multi-user.target</code></td><td>کار عادی چندکاربره</td></tr>
<tr><td><code>graphical.target</code></td><td>کار عادی با GUI</td></tr>
<tr><td><code>rescue.target</code></td><td>محیط تعمیراتی نسبتاً کامل</td></tr>
<tr><td><code>emergency.target</code></td><td>حداقل محیط اضطراری</td></tr>
</tbody>
</table>
</div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>
<code>rescue.target</code> و <code>emergency.target</code> را یکی ندان.
<p><code>emergency.target</code> محیط بسیار محدودتری فراهم می‌کند.</p>
</div></div>

<hr>

<h3>ورود به Rescue Mode از طریق systemd</h3>
<p>اگر سیستم به‌طور عادی Boot شده باشد و دسترسی مدیریتی داشته باشیم، می‌توانیم Target را تغییر دهیم.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">تغییر Target</span><div class="code-block">sudo systemctl isolate rescue.target</div></div>

<p>دستور <code>isolate</code> یعنی systemd را به Target موردنظر ببریم و سرویس‌هایی را که برای آن Target لازم نیستند متوقف کنیم.</p>
<p>یا برای دیدن Target پیش‌فرض:</p>

<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">systemctl get-default</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">graphical.target</div></div>

<hr>

<h3>اما اگر اصلاً نتوانیم وارد Linux شویم چه؟</h3>
<p>اینجا GRUB وارد بازی می‌شود.</p>
<p>در جلسه ۲ یاد گرفتیم که می‌توانیم Entry مربوط به Kernel را با:</p>

<div class="code-container"><span class="code-label">e</span><div class="code-block no-prompt">e</div></div>

<p>ویرایش کنیم.</p>
<p>پس می‌توانیم یک Kernel Parameter به آن اضافه کنیم.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">rescue</span><div class="code-block no-prompt">systemd.unit=rescue.target</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">emergency</span><div class="code-block no-prompt">systemd.unit=emergency.target</div></div>

<p>این یعنی:</p>
<blockquote>«بعد از Boot شدن Kernel، systemd را با این Target اجرا کن.»</blockquote>
<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">GRUB
  ↓
Kernel
  ↓
systemd.unit=rescue.target
  ↓
rescue.target</div></div>

<p>این دقیقاً اتصال مفهومی جلسه ۲ و جلسه ۴ است.</p>

<hr>

<h3>Reset کردن Root Password — سناریوی اصلی ⭐⭐⭐</h3>
<p>حالا به مهم‌ترین بخش جلسه می‌رسیم.</p>
<p>فرض کن:</p>
<ul>
    <li>AlmaLinux نصب است.</li>
    <li>سیستم سالم است.</li>
    <li>Root Password را فراموش کرده‌ای.</li>
    <li>هیچ کاربر دیگری با <code>sudo</code> نداری.</li>
</ul>
<p>در این شرایط نمی‌توانی ساده بگویی:</p>

<div class="code-container"><span class="code-label">غیرممکن</span><div class="code-block">sudo passwd root</div></div>

<p>چون اصلاً حساب مدیریتی دیگری نداری.</p>
<p>پس باید <strong>قبل از Boot کامل سیستم</strong> وارد محیط Recovery شویم.</p>
<p>در سیستم‌های RHEL/AlmaLinux مدرن، روش استاندارد استفاده از:</p>

<div class="code-container"><span class="code-label">rd.break</span><div class="code-block no-prompt">rd.break</div></div>

<p>است.</p>

<hr>

<h3><code>rd.break</code> چیست؟ ⭐⭐⭐</h3>
<p><code>rd.break</code> یک Kernel Parameter است.</p>
<p>وقتی آن را به خط Kernel در GRUB اضافه می‌کنیم، فرآیند Boot در مرحله <strong>initramfs</strong> متوقف می‌شود.</p>
<p>یعنی:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">GRUB
 ↓
Kernel
 ↓
initramfs
 ↓
⛔ rd.break
 ↓
Recovery Shell
 ↓
systemd</div></div>

<p>هنوز Boot معمولی سیستم کامل نشده است.</p>
<p>به همین دلیل می‌توانیم Root Filesystem سیستم را برای تعمیر آماده کنیم.</p>

<hr>

<h3>مرحله اول — ورود به GRUB</h3>
<p>سیستم را Reboot کن.</p>
<p>وقتی منوی GRUB ظاهر شد:</p>

<div class="code-container"><span class="code-label">e</span><div class="code-block no-prompt">e</div></div>

<p>را بزن.</p>
<p>خطی شبیه این پیدا می‌کنی:</p>

<div class="code-container"><span class="code-label">خط Kernel</span><div class="code-block no-prompt">linux ... root=/dev/mapper/almalinux-root ro ...</div></div>

<p>به انتهای همین خط اضافه کن:</p>

<div class="code-container"><span class="code-label">اضافه کردن</span><div class="code-block no-prompt">rd.break</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">linux ... root=/dev/mapper/almalinux-root ro ... rd.break</div></div>

<p>سپس:</p>

<div class="code-container"><span class="code-label">Boot</span><div class="code-block no-prompt">Ctrl + X</div></div>

<p>را بزن.</p>

<hr>

<h3>مرحله دوم — ورود به Shell</h3>
<p>سیستم Boot می‌شود اما قبل از انتقال کامل کنترل به سیستم نصب‌شده، وارد محیطی شبیه این می‌شوی:</p>

<div class="code-container"><span class="code-label">محیط Recovery</span><div class="code-block no-prompt">switch_root:/#</div></div>

<p>اینجا یک نکته بسیار مهم وجود دارد:</p>
<blockquote>این هنوز محیط عادی Linux نصب‌شده نیست.</blockquote>
<p>ما در محیط <strong>initramfs</strong> هستیم.</p>

<hr>

<h3>چرا <code>/sysroot</code> داریم؟ ⭐⭐⭐</h3>
<p>در این مرحله Root Filesystem واقعی سیستم معمولاً در:</p>

<div class="code-container"><span class="code-label">/sysroot</span><div class="code-block no-prompt">/sysroot</div></div>

<p>قرار دارد.</p>
<p>یعنی:</p>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">initramfs environment
        │
        └── /sysroot
               ↓
        Real Linux System
               ↓
        /etc
        /var
        /home
        /usr
        ...</div></div>

<p>پس اگر بخواهیم Password سیستم واقعی را تغییر دهیم، باید وارد <code>/sysroot</code> شویم.</p>
<p>اما یک مشکل داریم:</p>

<div class="code-container"><span class="code-label">مشکل</span><div class="code-block no-prompt">/sysroot</div></div>

<p>معمولاً <strong>Read-Only</strong> است.</p>
<p>پس ابتدا باید آن را Read-Write کنیم.</p>

<hr>

<h3>مرحله سوم — Remount کردن <code>/sysroot</code> ⭐⭐⭐</h3>
<p>دستور:</p>

<div class="code-container"><span class="code-label">Remount</span><div class="code-block">mount -o remount,rw /sysroot</div></div>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">remount
   ↓
دوباره Mount کن

rw
   ↓
Read-Write

/sysroot
   ↓
Root Filesystem واقعی</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">switch_root:/# mount -o remount,rw /sysroot</div></div>

<hr>

<h3>مرحله چهارم — <code>chroot</code> ⭐⭐⭐</h3>
<p>حالا باید محیط Root سیستم نصب‌شده را به محیط فعلی تبدیل کنیم:</p>

<div class="code-container"><span class="code-label">chroot</span><div class="code-block">chroot /sysroot</div></div>

<p><code>chroot</code> یعنی:</p>
<blockquote><strong>Change Root Directory</strong></blockquote>
<p>قبل:</p>

<div class="code-container"><span class="code-label">قبل</span><div class="code-block no-prompt">/
└── sysroot
      └── real Linux</div></div>

<p>بعد:</p>

<div class="code-container"><span class="code-label">بعد</span><div class="code-block no-prompt">/
├── etc
├── var
├── home
├── usr
└── ...</div></div>

<p>یعنی از این لحظه به بعد، <code>/sysroot</code> برای ما به‌عنوان <code>/</code> سیستم نصب‌شده دیده می‌شود.</p>

<hr>

<h3>چرا <code>chroot</code> لازم است؟</h3>
<p>فرض کن بدون <code>chroot</code> این را اجرا کنی:</p>

<div class="code-container"><span class="code-label">passwd</span><div class="code-block">passwd</div></div>

<p>ممکن است Command در محیط initramfs اجرا شود، نه در سیستم نصب‌شده.</p>
<p>ما می‌خواهیم تغییر روی:</p>

<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/sysroot/etc/shadow</div></div>

<p>سیستم واقعی اعمال شود.</p>
<p>با:</p>

<div class="code-container"><span class="code-label">chroot</span><div class="code-block">chroot /sysroot</div></div>

<p>سیستم فایل واقعی تبدیل به Root محیط فعلی می‌شود.</p>
<p>پس:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">initramfs
   ↓
chroot /sysroot
   ↓
Real Linux /
   ↓
passwd</div></div>

<hr>

<h3>مرحله پنجم — تغییر Password ⭐⭐⭐</h3>
<p>حالا:</p>

<div class="code-container"><span class="code-label">passwd</span><div class="code-block">passwd</div></div>

<p>را اجرا کن.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Changing password for user root.
New password:
Retype new password:
passwd: all authentication tokens updated successfully.</div></div>

<p>در این مرحله Root Password جدید تعیین شده است.</p>
<p>اما هنوز یک مسئله مهم داریم:</p>
<p><strong>SELinux</strong></p>

<hr>

<h3>SELinux و <code>.autorelabel</code> ⭐⭐⭐</h3>
<p>وقتی Password را در این محیط Recovery تغییر می‌دهیم، ممکن است Context مربوط به فایل‌ها نیاز به Relabel شدن داشته باشد.</p>
<p>به همین دلیل:</p>

<div class="code-container"><span class="code-label">autorelabel</span><div class="code-block">touch /.autorelabel</div></div>

<p>را اجرا می‌کنیم.</p>
<p>این فایل به سیستم می‌گوید:</p>
<blockquote>در Boot بعدی، SELinux Contextهای فایل‌ها را دوباره بررسی و Relabel کن.</blockquote>
<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">زنجیره SELinux</span><div class="code-block no-prompt">passwd
  ↓
تغییر Password
  ↓
touch /.autorelabel
  ↓
Boot بعدی
  ↓
SELinux Relabel
  ↓
Login با Password جدید</div></div>

<hr>

<h3>چرا <code>.autorelabel</code> مهم است؟</h3>
<p>فرض کن این مرحله را فراموش کنیم:</p>

<div class="code-container"><span class="code-label">فراموشی</span><div class="code-block">touch /.autorelabel</div></div>

<p>ممکن است Password درست تغییر کرده باشد، اما SELinux Context مناسب نباشد و Login بعدی دچار مشکل شود.</p>
<p>پس در RHEL/AlmaLinux:</p>
<blockquote><strong>Reset Password + SELinux = باید به Relabel توجه کنیم.</strong></blockquote>

<hr>

<h3>خروج از Recovery</h3>
<p>حالا داخل <code>chroot</code> هستیم.</p>
<p>اول:</p>

<div class="code-container"><span class="code-label">خروج اول</span><div class="code-block">exit</div></div>

<p>این دستور ما را از:</p>

<div class="code-container"><span class="code-label">chroot</span><div class="code-block no-prompt">chroot</div></div>

<p>خارج می‌کند.</p>
<p>دوباره:</p>

<div class="code-container"><span class="code-label">خروج دوم</span><div class="code-block">exit</div></div>

<p>این بار از Shell مربوط به <code>initramfs</code> خارج می‌شویم و فرآیند Boot ادامه پیدا می‌کند.</p>
<p>پس دو <code>exit</code> داریم:</p>

<div class="code-container"><span class="code-label">دو خروج</span><div class="code-block no-prompt">exit
 ↓
خروج از chroot

exit
 ↓
خروج از Recovery / ادامه Boot</div></div>

<hr>

<h3>کل سناریو را یکجا ببین</h3>

<div class="code-container"><span class="code-label">زنجیره کامل</span><div class="code-block no-prompt">GRUB
  │
  │ e
  ↓
Edit linux line
  │
  │ + rd.break
  ↓
Ctrl+x
  │
  ↓
initramfs
  │
  ↓
switch_root:/#
  │
  ├── mount -o remount,rw /sysroot
  │
  ├── chroot /sysroot
  │
  ├── passwd
  │
  ├── touch /.autorelabel
  │
  ├── exit
  │
  └── exit
  ↓
Normal Boot
  ↓
SELinux Relabel
  ↓
Login</div></div>

<p>این <strong>مهم‌ترین زنجیره عملی این جلسه</strong> است.</p>

<hr>

<h3>AlmaLinux 9 در برابر AlmaLinux 10</h3>
<p>از نظر مفهوم، روش Recovery در AlmaLinux 9 و 10 بسیار مشابه است:</p>

<div class="code-container"><span class="code-label">روش مشترک</span><div class="code-block no-prompt">GRUB
 ↓
e
 ↓
rd.break
 ↓
Ctrl+x
 ↓
/sysroot
 ↓
remount rw
 ↓
chroot
 ↓
passwd
 ↓
SELinux relabel</div></div>

<p>بنابراین نکته آموزشی مهم این است:</p>
<blockquote>تفاوت نسخه 9 و 10 را نباید به شکل «دو روش کاملاً متفاوت» تصور کنی؛ هسته Recovery همان <strong>GRUB → <code>rd.break</code> → <code>/sysroot</code> → <code>chroot</code> → <code>passwd</code> → SELinux relabel</strong> است.</blockquote>

<hr>

<h3>روش جایگزین <code>init=/bin/bash</code> ⭐⭐</h3>
<p>یک روش دیگر وجود دارد:</p>

<div class="code-container"><span class="code-label">init=/bin/bash</span><div class="code-block no-prompt">init=/bin/bash</div></div>

<p>این روش به‌جای اجرای init system، مستقیماً Bash را اجرا می‌کند.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">linux ... rw init=/bin/bash</div></div>

<p>در این حالت مستقیماً وارد Bash می‌شوی.</p>
<p>اما برای LPIC-1:</p>
<blockquote>روش اصلی و مهم‌تر را <strong><code>rd.break</code></strong> یاد بگیر.</blockquote>
<p><code>init=/bin/bash</code> را فقط به‌عنوان روش جایگزین بشناس.</p>

<hr>

<h3>Single User Mode با Password Recovery یکی نیست</h3>
<p>این نکته خیلی مهم است.</p>
<p>ما سه مفهوم داریم:</p>

<div class="code-container"><span class="code-label">سه مفهوم</span><div class="code-block no-prompt">rescue.target
emergency.target
rd.break</div></div>

<p>این‌ها یک چیز نیستند.</p>

<h4><code>rescue.target</code></h4>
<p>محیط تعمیراتی systemd.</p>

<h4><code>emergency.target</code></h4>
<p>محیط بسیار حداقلی systemd.</p>

<h4><code>rd.break</code></h4>
<p>Boot را در <strong>initramfs</strong> متوقف می‌کند.</p>
<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">تفکیک</span><div class="code-block no-prompt">Normal Boot
     ↓
systemd
     ├── rescue.target
     └── emergency.target


GRUB
  ↓
Kernel
  ↓
initramfs
  └── rd.break</div></div>

<p>این تفاوت را برای آزمون حتماً بلد باش.</p>

<hr>

<h2>نکات مهم</h2>
<ol>
    <li>Single User Mode یک اصطلاح قدیمی‌تر است؛ در systemd بیشتر با <code>rescue.target</code> مرتبط است.</li>
    <li><code>emergency.target</code> از <code>rescue.target</code> حداقلی‌تر است.</li>
    <li>برای Reset Root Password در RHEL/AlmaLinux، روش مهم <code>rd.break</code> است.</li>
    <li><code>rd.break</code> فرآیند Boot را در مرحله initramfs متوقف می‌کند.</li>
    <li><code>/sysroot</code> محل Mount شدن Root Filesystem واقعی سیستم در این محیط است.</li>
    <li><code>/sysroot</code> ابتدا Read-Only است.</li>
    <li>برای تغییر Password:
        <div class="code-container"><span class="code-label">کد</span><div class="code-block">mount -o remount,rw /sysroot</div></div>
    </li>
    <li>برای ورود به سیستم نصب‌شده:
        <div class="code-container"><span class="code-label">کد</span><div class="code-block">chroot /sysroot</div></div>
    </li>
    <li>برای تغییر Root Password:
        <div class="code-container"><span class="code-label">کد</span><div class="code-block">passwd</div></div>
    </li>
    <li>برای SELinux:
        <div class="code-container"><span class="code-label">کد</span><div class="code-block">touch /.autorelabel</div></div>
    </li>
    <li>دو <code>exit</code> داریم: یکی خروج از <code>chroot</code> و دیگری خروج از Recovery Shell.</li>
    <li><code>rd.break</code> با <code>rescue.target</code> یکی نیست.</li>
</ol>

<hr>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>فرض کن کل سیستم قفل شده و Password اصلی را فراموش کرده‌ای.</p>
<p>نمی‌توانی وارد Linux شوی تا <code>passwd</code> اجرا کنی.</p>
<p>پس از <strong>قبل از ورود کامل به Linux</strong> وارد می‌شوی.</p>
<p>GRUB را باز می‌کنی و می‌گویی:</p>

<div class="code-container"><span class="code-label">rd.break</span><div class="code-block no-prompt">rd.break</div></div>

<p>یعنی:</p>
<blockquote>«قبل از اینکه Boot کامل شود، همین‌جا متوقف شو.»</blockquote>
<p>وارد initramfs می‌شوی.</p>
<p>Root واقعی سیستم در:</p>

<div class="code-container"><span class="code-label">/sysroot</span><div class="code-block no-prompt">/sysroot</div></div>

<p>قرار دارد.</p>
<p>آن را Read-Write می‌کنی:</p>

<div class="code-container"><span class="code-label">remount</span><div class="code-block">mount -o remount,rw /sysroot</div></div>

<p>بعد می‌گویی:</p>
<blockquote>«از اینجا به بعد <code>/sysroot</code> را Root سیستم من حساب کن.»</blockquote>

<div class="code-container"><span class="code-label">chroot</span><div class="code-block">chroot /sysroot</div></div>

<p>حالا:</p>

<div class="code-container"><span class="code-label">passwd</span><div class="code-block">passwd</div></div>

<p>و Password تغییر می‌کند.</p>
<p>چون SELinux داریم:</p>

<div class="code-container"><span class="code-label">autorelabel</span><div class="code-block">touch /.autorelabel</div></div>

<p>و بعد خارج می‌شوی.</p>
<p>پس کل ایده در یک جمله:</p>
<blockquote><strong>قبل از Boot کامل وارد initramfs می‌شویم، Root واقعی را در <code>/sysroot</code> قابل‌نوشتن می‌کنیم، با <code>chroot</code> وارد آن می‌شویم، Password را تغییر می‌دهیم و برای SELinux Relabel را فعال می‌کنیم.</strong></blockquote>

<hr>

<h2>سناریوی ترکیبی</h2>

<h3>سناریو: Root Password فراموش شده در AlmaLinux</h3>
<p>فرض کن AlmaLinux 10 روی VM نصب است و فقط Console ماشین را در اختیار داری.</p>
<p>Password کاربر <code>root</code> را فراموش کرده‌ای.</p>

<h4>مرحله 1 — Reboot</h4>
<p>سیستم را Restart کن.</p>
<p>در GRUB:</p>

<div class="code-container"><span class="code-label">e</span><div class="code-block no-prompt">e</div></div>

<p>را بزن.</p>

<h4>مرحله 2 — پیدا کردن خط Kernel</h4>
<p>خطی شبیه:</p>

<div class="code-container"><span class="code-label">خط Kernel</span><div class="code-block no-prompt">linux ... root=/dev/mapper/almalinux-root ro ...</div></div>

<p>را پیدا کن.</p>
<p>به انتهای آن:</p>

<div class="code-container"><span class="code-label">rd.break</span><div class="code-block no-prompt">rd.break</div></div>

<p>اضافه کن.</p>

<h4>مرحله 3 — Boot</h4>

<div class="code-container"><span class="code-label">Boot</span><div class="code-block no-prompt">Ctrl + X</div></div>

<h4>مرحله 4 — بررسی محیط</h4>
<p>به چیزی شبیه:</p>

<div class="code-container"><span class="code-label">محیط</span><div class="code-block no-prompt">switch_root:/#</div></div>

<p>می‌رسی.</p>
<p>یعنی هنوز در محیط initramfs هستی.</p>

<h4>مرحله 5 — Read-Write کردن Root</h4>

<div class="code-container"><span class="code-label">remount</span><div class="code-block">mount -o remount,rw /sysroot</div></div>

<h4>مرحله 6 — ورود به سیستم واقعی</h4>

<div class="code-container"><span class="code-label">chroot</span><div class="code-block">chroot /sysroot</div></div>

<h4>مرحله 7 — تغییر Password</h4>

<div class="code-container"><span class="code-label">passwd</span><div class="code-block">passwd</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">New password:
Retype new password:
passwd: all authentication tokens updated successfully.</div></div>

<h4>مرحله 8 — SELinux</h4>

<div class="code-container"><span class="code-label">autorelabel</span><div class="code-block">touch /.autorelabel</div></div>

<h4>مرحله 9 — خروج</h4>

<div class="code-container"><span class="code-label">خروج</span><div class="code-block">exit
exit</div></div>

<p>سیستم Boot می‌شود و SELinux ممکن است قبل از Login فرآیند Relabel را انجام دهد. این فرآیند بسته به اندازه Filesystem می‌تواند زمان‌بر باشد.</p>

<h4>نتیجه</h4>
<p>بعد از پایان Boot:</p>

<div class="code-container"><span class="code-label">Login</span><div class="code-block no-prompt">login: root
Password: &lt;new-password&gt;</div></div>

<p>و می‌توانی با Password جدید وارد شوی.</p>

<hr>

<h2>Cheat Sheet</h2>

<div class="code-container"><span class="code-label">خلاصه سریع</span><div class="code-block no-prompt">rescue.target                    → محیط تعمیراتی systemd
emergency.target                 → حداقل محیط اضطراری
GRUB → e                         → ویرایش Boot Entry
rd.break                         → توقف Boot در initramfs
mount -o remount,rw /sysroot     → RW کردن Root واقعی
chroot /sysroot                  → ورود به سیستم نصب‌شده
passwd                           → تغییر Root Password
touch /.autorelabel              → Relabel کردن SELinux در Boot بعدی
exit                             → خروج از chroot
exit                             → خروج از Recovery و ادامه Boot</div></div>

<hr>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>در systemd، کدام Target بیشتر با مفهوم سنتی Single User Mode مرتبط است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>graphical.target</code></button>
    <button onclick="selectOption(this)">B) <code>multi-user.target</code></button>
    <button onclick="selectOption(this)">C) <code>rescue.target</code></button>
    <button onclick="selectOption(this)">D) <code>network.target</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br><code>rescue.target</code> محیط تعمیراتی و حداقلی برای مدیریت سیستم فراهم می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>پارامتر <code>rd.break</code> چه کاری انجام می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) GRUB را حذف می‌کند.</button>
    <button onclick="selectOption(this)">B) Boot را در مرحله initramfs متوقف می‌کند.</button>
    <button onclick="selectOption(this)">C) systemd را برای همیشه غیرفعال می‌کند.</button>
    <button onclick="selectOption(this)">D) Kernel را حذف می‌کند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>rd.break</code> برای ورود به محیط Recovery قبل از ادامه کامل فرآیند Boot استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>بعد از اجرای <code>rd.break</code>، چرا از دستور زیر استفاده می‌کنیم؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">mount -o remount,rw /sysroot</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) برای نصب GRUB</button>
    <button onclick="selectOption(this)">B) برای Read-Write کردن Root Filesystem واقعی</button>
    <button onclick="selectOption(this)">C) برای اجرای Kernel</button>
    <button onclick="selectOption(this)">D) برای فعال کردن Network</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>Root واقعی در <code>/sysroot</code> قرار دارد و ابتدا Read-Only است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>هدف اصلی <code>chroot /sysroot</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) تغییر Firmware</button>
    <button onclick="selectOption(this)">B) تغییر Root Directory به سیستم نصب‌شده</button>
    <button onclick="selectOption(this)">C) حذف initramfs</button>
    <button onclick="selectOption(this)">D) Restart کردن systemd</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>بعد از <code>chroot</code>، <code>/sysroot</code> از دید محیط فعلی به‌عنوان <code>/</code> سیستم نصب‌شده دیده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>بعد از تغییر Root Password در محیط Recovery، چرا معمولاً این دستور را اجرا می‌کنیم؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">touch /.autorelabel</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) برای نصب SELinux</button>
    <button onclick="selectOption(this)">B) برای فعال کردن Relabel شدن SELinux در Boot بعدی</button>
    <button onclick="selectOption(this)">C) برای حذف Password</button>
    <button onclick="selectOption(this)">D) برای Restart کردن GRUB</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>این کار باعث می‌شود SELinux در Boot بعدی Contextهای فایل‌ها را دوباره تنظیم کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>کدام ترتیب برای Reset Root Password با <code>rd.break</code> صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>passwd → chroot → rd.break → mount</code></button>
    <button onclick="selectOption(this)">B) <code>rd.break → mount /sysroot → chroot → passwd</code></button>
    <button onclick="selectOption(this)">C) <code>chroot → GRUB → passwd → rd.break</code></button>
    <button onclick="selectOption(this)">D) <code>mount → GRUB → systemctl → passwd</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>ترتیب منطقی: <code>GRUB</code> → <code>rd.break</code> → <code>mount -o remount,rw /sysroot</code> → <code>chroot /sysroot</code> → <code>passwd</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>کاربر Root Password را فراموش کرده و هیچ حساب کاربری دارای <code>sudo</code> هم ندارد. سیستم AlmaLinux به GRUB می‌رسد. بهترین روش Recovery کدام است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) اجرای <code>sudo passwd root</code></button>
    <button onclick="selectOption(this)">B) حذف <code>/etc/shadow</code></button>
    <button onclick="selectOption(this)">C) افزودن <code>rd.break</code> به خط Kernel در GRUB و سپس Reset کردن Password از محیط Recovery</button>
    <button onclick="selectOption(this)">D) تغییر GPT به MBR</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>چون کاربر نمی‌تواند وارد سیستم شود، باید قبل از Boot کامل وارد محیط Recovery شویم. روش <code>rd.break</code> دقیقاً برای چنین سناریویی مناسب است.</div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <p>این زنجیره را برای امتحان و کار عملی حفظ کن:</p>
    <div class="code-container"><span class="code-label">زنجیره طلایی</span><div class="code-block no-prompt">GRUB
 ↓
e
 ↓
linux ... rd.break
 ↓
Ctrl+x
 ↓
switch_root:/#
 ↓
mount -o remount,rw /sysroot
 ↓
chroot /sysroot
 ↓
passwd
 ↓
touch /.autorelabel
 ↓
exit
 ↓
exit</div></div>
    <p>و سه مفهوم را از هم جدا نگه دار:</p>
    <div class="code-container"><span class="code-label">سه مفهوم</span><div class="code-block no-prompt">rescue.target   → Recovery در systemd
emergency.target → Recovery حداقلی‌تر در systemd
rd.break        → توقف Boot در initramfs</div></div>
    <p>این جلسه پایه عملی بسیار خوبی برای جلسه بعد یعنی <strong>Systemd + Send Message</strong> است؛ آنجا همین Targetها و مدیریت سرویس‌ها را از حالت Recovery خارج کرده و در مدیریت عادی سیستم بررسی می‌کنیم.</p>
</div>
