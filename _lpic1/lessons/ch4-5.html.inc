
<div class="section-header">
    <div class="section-badge">۴</div>
    <div>
        <h1>File Permissions &amp; Ownership</h1>
        <div class="meta">فایل‌ها، مجوزها و آرشیو · بخش ۵ از ۷</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>ساختار مجوزهای فایل در Linux را از روی <code>ls -l</code> بخوانی.</li>
    <li>تفاوت <strong>Owner، Group و Others</strong> را بفهمی.</li>
    <li>مجوزهای <code>r</code>، <code>w</code> و <code>x</code> را برای <strong>فایل و دایرکتوری</strong> درست تفسیر کنی.</li>
    <li>با <code>chmod</code> به دو روش Symbolic و Numeric مجوزها را تغییر بدهی.</li>
    <li>با <code>chown</code> و <code>chgrp</code> مالک و گروه فایل را مدیریت کنی.</li>
    <li>اثر مجوزها را در سناریوهای واقعی تشخیص بدهی.</li>
</ol>

<hr>

<h2>معرفی جلسه</h2>
<p>تا اینجا با فایل‌ها، inode و Linkها آشنا شدیم. حالا سؤال مهم این است:</p>
<blockquote>چه کسی اجازه دارد یک فایل را بخواند، تغییر دهد یا اجرا کند؟</blockquote>
<p>Linux برای پاسخ به این سؤال یک سیستم Permission دارد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -l report.txt</div></div>
<p>ممکن است ببینی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">-rw-r--r-- 1 amir developers 1200 Aug 26 report.txt</div></div>
<p>این قسمت:</p>
<div class="code-container"><span class="code-label">Permission</span><div class="code-block no-prompt">-rw-r--r--</div></div>
<p>به ما می‌گوید چه کسانی چه دسترسی‌هایی دارند.</p>
<p>مدل ذهنی کلی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">                File
                  │
        ┌─────────┼─────────┐
        ↓         ↓         ↓
      Owner      Group    Others
        │         │         │
       rw-       r--       r--</div></div>
<p>در این جلسه یاد می‌گیریم این سه بخش دقیقاً چه معنایی دارند.</p>

<hr>

<h2>درسنامه</h2>

<h3>خروجی <code>ls -l</code> را بخوانیم</h3>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -l report.txt</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">-rw-r--r-- 1 amir developers 1200 Aug 26 10:30 report.txt</div></div>
<p>بیاییم آن را جدا کنیم:</p>
<div class="code-container"><span class="code-label">تجزیه</span><div class="code-block no-prompt">-rw-r--r-- 1 amir developers 1200 Aug 26 10:30 report.txt
│ │───────│   │      │
│ │       │   │      └── Group
│ │       │   └───────── Owner
│ │       └───────────── Permissions
└─────────────────────── File Type</div></div>
<p>بخش Permission خودش سه قسمت دارد:</p>
<div class="code-container"><span class="code-label">سه بخش</span><div class="code-block no-prompt">-rw-r--r--
 │  │  │
 │  │  └── Others
 │  └───── Group
 └──────── Owner</div></div>

<hr>

<h3>حرف اول چیست؟</h3>
<p>اولین کاراکتر نوع فایل را مشخص می‌کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">انواع</span><div class="code-block no-prompt">-    regular file
d    directory
l    symbolic link</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">-rw-r--r--</div></div>
<p>یعنی یک <strong>Regular File</strong>.</p>
<p>و:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">drwxr-xr-x</div></div>
<p>یعنی یک <strong>Directory</strong>.</p>
<p>و:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">lrwxrwxrwx</div></div>
<p>یعنی یک <strong>Symbolic Link</strong>.</p>

<hr>

<h3>سه دسته کاربر</h3>
<p>Linux مجوزها را برای سه دسته اصلی بررسی می‌کند:</p>
<div class="code-container"><span class="code-label">سه دسته</span><div class="code-block no-prompt">Owner
Group
Others</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">-rwxr-x---</div></div>
<p>تقسیم کنیم:</p>
<div class="code-container"><span class="code-label">تقسیم</span><div class="code-block no-prompt">rwx | r-x | ---
 ↑     ↑     ↑
Owner Group Others</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Owner  → rwx
Group  → r-x
Others → ---</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>این سه دسته را با هم قاطی نکن:
<blockquote><strong>Owner، Group و Others سه مجموعه دسترسی هستند، نه سه نوع Permission.</strong></blockquote>
<p>نوع Permissionها: <code>r</code>، <code>w</code> و <code>x</code> هستند.</p>
</div></div>

<hr>

<h3>Permissionهای <code>r</code>، <code>w</code> و <code>x</code></h3>
<p>برای فایل معمولی:</p>
<div class="table-wrap">
<table>
<thead><tr><th>Permission</th><th>معنی</th></tr></thead>
<tbody>
<tr><td><code>r</code></td><td>Read</td></tr>
<tr><td><code>w</code></td><td>Write</td></tr>
<tr><td><code>x</code></td><td>Execute</td></tr>
</tbody>
</table>
</div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">rw-</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Read  ✓
Write ✓
Execute ✗</div></div>

<hr>

<h3><code>r</code> روی فایل یعنی چه؟</h3>
<p>اگر فایل:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">-r--------</div></div>
<p>باشد، کاربر مربوطه اجازه دارد محتوای فایل را بخواند. مثلاً:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">cat file.txt</div></div>
<p>می‌تواند موفق باشد.</p>

<hr>

<h3><code>w</code> روی فایل یعنی چه؟</h3>
<p><code>w</code> یعنی امکان تغییر محتوای فایل. مثلاً:</p>
<div class="code-container"><span class="code-label">تغییر</span><div class="code-block">echo "Hello" >> file.txt</div></div>
<p>یا ویرایش فایل. اما یک نکته مهم وجود دارد:</p>
<blockquote>Permission فایل و Permission دایرکتوری با هم فرق دارند.</blockquote>
<p>بعداً این تفاوت را دقیق می‌بینیم.</p>

<hr>

<h3><code>x</code> روی فایل یعنی چه؟</h3>
<p>برای Regular File، <code>x</code> یعنی فایل می‌تواند به‌عنوان برنامه/Executable اجرا شود. مثلاً:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">./script.sh</div></div>
<p>اگر فایل Permission مناسب نداشته باشد:</p>
<div class="code-container"><span class="code-label">خطا</span><div class="code-block no-prompt">Permission denied</div></div>
<p>ممکن است دریافت کنی.</p>

<hr>

<h3>Permission روی Directory</h3>
<p>اینجا یکی از مهم‌ترین قسمت‌های جلسه است. برای Directory، <code>r</code>، <code>w</code> و <code>x</code> همان معنی قبلی را ندارند.</p>
<div class="table-wrap">
<table>
<thead><tr><th>Permission</th><th>روی Directory</th></tr></thead>
<tbody>
<tr><td><code>r</code></td><td>دیدن لیست نام فایل‌ها</td></tr>
<tr><td><code>w</code></td><td>ایجاد، حذف و تغییر نام Entryها</td></tr>
<tr><td><code>x</code></td><td>ورود/Traverse و دسترسی به Entryها</td></tr>
</tbody>
</table>
</div>
<p>این را خیلی خوب یاد بگیر.</p>

<hr>

<h3><code>r</code> روی Directory</h3>
<p>فرض کنیم:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/home/amir/data/</div></div>
<p>اگر Directory دارای <code>r</code> باشد، می‌توانی لیست نام Entryهای داخل آن را بخوانی.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ls data/</div></div>
<p>اما <code>r</code> به‌تنهایی به معنی امکان دسترسی کامل به فایل‌های داخل Directory نیست.</p>

<hr>

<h3><code>x</code> روی Directory</h3>
<p>این Permission بسیار مهم است. <code>x</code> روی Directory یعنی: اجازه Traverse کردن Directory و دسترسی به Entryهای آن را داری.</p>
<p>مثلاً اگر:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/home/amir/data/</div></div>
<p>را بخواهی طی کنی، Permission <code>x</code> برای عبور از Directory مهم است.</p>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">/home
  │
  x
  ↓
amir
  │
  x
  ↓
data</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>برای کار واقعی با فایل داخل یک Directory، معمولاً داشتن <code>x</code> روی Directory ضروری است.</div></div>

<hr>

<h3><code>w</code> روی Directory</h3>
<p><code>w</code> روی Directory اجازه تغییر Entryهای داخل آن را می‌دهد؛ مثلاً:</p>
<ul>
    <li>ایجاد فایل</li>
    <li>حذف فایل</li>
    <li>تغییر نام Entry</li>
</ul>
<p>این نکته خیلی مهم است:</p>
<blockquote>حذف یک فایل بیشتر به Permission دایرکتوری مربوط است تا Permission خود فایل.</blockquote>
<p>مثلاً ممکن است:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">file.txt</div></div>
<p>قابل نوشتن نباشد، ولی اگر Directory قابل نوشتن باشد، کاربر ممکن است بتواند خود فایل را حذف کند.</p>

<hr>

<h3>ترکیب Permissionهای Directory</h3>
<p>سه Permission دایرکتوری را این‌طور به خاطر بسپار:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">r → دیدن نام‌ها
w → تغییر Entryها
x → عبور و دسترسی</div></div>
<p>برای کار عادی با محتویات Directory معمولاً ترکیب <code>rwx</code> مورد نیاز است.</p>

<hr>

<h3>مثال مهم</h3>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">Permission</span><div class="code-block no-prompt">drwxr-x---</div></div>
<p>داریم. تقسیم:</p>
<div class="code-container"><span class="code-label">تقسیم</span><div class="code-block no-prompt">rwx | r-x | ---</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Owner  → rwx
Group  → r-x
Others → ---</div></div>
<p>Owner می‌تواند: list، create/delete، traverse انجام دهد. Group می‌تواند: list و traverse انجام دهد ولی اجازه ایجاد/حذف ندارد. Others هیچ دسترسی ندارند.</p>

<hr>

<h3>Permissionهای عددی</h3>
<p>تا اینجا با شکل <code>rwx</code> کار کردیم. روش دیگر، استفاده از عدد است.</p>
<p>ارزش‌ها:</p>
<div class="code-container"><span class="code-label">ارزش‌ها</span><div class="code-block no-prompt">r = 4
w = 2
x = 1</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">محاسبه</span><div class="code-block no-prompt">rwx = 4 + 2 + 1 = 7
rw- = 4 + 2     = 6
r-x = 4     + 1 = 5
r-- = 4         = 4
-wx =     2 + 1 = 3
-w- =     2     = 2
--x =         1 = 1
--- = 0</div></div>
<p>جدول مهم:</p>
<div class="table-wrap">
<table>
<thead><tr><th>Symbolic</th><th>Numeric</th></tr></thead>
<tbody>
<tr><td><code>rwx</code></td><td>7</td></tr>
<tr><td><code>rw-</code></td><td>6</td></tr>
<tr><td><code>r-x</code></td><td>5</td></tr>
<tr><td><code>r--</code></td><td>4</td></tr>
<tr><td><code>-wx</code></td><td>3</td></tr>
<tr><td><code>-w-</code></td><td>2</td></tr>
<tr><td><code>--x</code></td><td>1</td></tr>
<tr><td><code>---</code></td><td>0</td></tr>
</tbody>
</table>
</div>

<hr>

<h3>سه رقم Permission</h3>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">755</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">تجزیه</span><div class="code-block no-prompt">7 | 5 | 5
│   │   │
│   │   └── Others
│   └────── Group
└────────── Owner</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">7 = rwx
5 = r-x
5 = r-x</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">نهایی</span><div class="code-block no-prompt">755 → rwxr-xr-x</div></div>

<hr>

<h3>مثال <code>644</code></h3>
<div class="code-container"><span class="code-label">644</span><div class="code-block no-prompt">6 → rw-
4 → r--
4 → r--</div></div>
<p>پس: <code>rw-r--r--</code>. این Permission برای یک فایل معمولی بسیار رایج است.</p>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Owner  → read + write
Group  → read
Others → read</div></div>

<hr>

<h3>مثال <code>700</code></h3>
<div class="code-container"><span class="code-label">700</span><div class="code-block no-prompt">rwx------</div></div>
<p>فقط Owner دسترسی دارد. برای دایرکتوری شخصی یا فایل‌های حساس می‌تواند کاربرد داشته باشد.</p>

<hr>

<h3><code>chmod</code></h3>
<p>برای تغییر Permission از <code>chmod</code> استفاده می‌کنیم.</p>
<p>Syntax:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">chmod MODE FILE</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">chmod 755 script.sh</div></div>
<p>یعنی: Owner → rwx، Group → r-x، Others → r-x</p>

<hr>

<h3>روش Symbolic در <code>chmod</code></h3>
<p>می‌توانیم به جای عدد از حروف استفاده کنیم.</p>
<p>سه دسته:</p>
<div class="code-container"><span class="code-label">دسته‌ها</span><div class="code-block no-prompt">u → user/owner
g → group
o → others
a → all</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">chmod u+x script.sh</div></div>
<p>یعنی: Execute را برای Owner اضافه کن.</p>

<h4>اضافه کردن Permission</h4>
<div class="code-container"><span class="code-label">اضافه</span><div class="code-block">chmod g+w file.txt</div></div>
<p>یعنی: Write را برای Group اضافه کن.</p>

<h4>حذف Permission</h4>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">chmod o-r file.txt</div></div>
<p>یعنی: Read را از Others حذف کن.</p>

<h4>تعیین دقیق Permission</h4>
<div class="code-container"><span class="code-label">تعیین</span><div class="code-block">chmod u=rwx,g=rx,o= file</div></div>
<p>نتیجه: <code>rwxr-x---</code></p>

<hr>

<h3><code>+</code>، <code>-</code> و <code>=</code></h3>
<p>در Symbolic <code>chmod</code>:</p>
<div class="code-container"><span class="code-label">عملگرها</span><div class="code-block no-prompt">+ → اضافه کردن
- → حذف کردن
= → تعیین دقیق</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال‌ها</span><div class="code-block">chmod u+x file
chmod g-w file
chmod o=r file</div></div>

<hr>

<h3><code>a</code></h3>
<p><code>a</code> یعنی همه: <code>u + g + o</code>.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">chmod a+r file.txt</div></div>
<p>یعنی Read را برای Owner، Group و Others اضافه کن.</p>

<hr>

<h3>Recursive Permission</h3>
<p>گزینه <code>-R</code> یعنی عملیات را به شکل Recursive روی محتویات Directory هم اعمال کن.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">chmod -R 755 project/</div></div>
<p>اما با این گزینه باید دقت کرد. چرا؟ چون فایل‌ها و دایرکتوری‌ها معمولاً Permissionهای یکسانی ندارند. مثلاً Directory → 755 و File → 644. پس اجرای کورکورانه <code>chmod -R 755 project/</code> ممکن است فایل‌ها را هم Executable کند.</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه رایج</strong><br><code>chmod -R 755</code> را فقط چون «همه‌چیز باید 755 باشد» استفاده نکن.</div></div>

<hr>

<h3>Ownership</h3>
<p>Permission فقط یک بخش از کنترل دسترسی است. هر فایل یک Owner و Group هم دارد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -l report.txt</div></div>
<p>ممکن است:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">-rw-r--r-- 1 amir developers 1200 report.txt</div></div>
<p>اینجا: Owner → amir، Group → developers</p>

<hr>

<h3><code>chown</code></h3>
<p>برای تغییر Owner از <code>chown</code> استفاده می‌کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">تغییر Owner</span><div class="code-block">sudo chown ali report.txt</div></div>
<p>یعنی Owner فایل را به <code>ali</code> تغییر بده.</p>
<p>می‌توانیم Owner و Group را با هم مشخص کنیم:</p>
<div class="code-container"><span class="code-label">همزمان</span><div class="code-block">sudo chown ali:developers report.txt</div></div>
<p>یعنی: Owner → ali، Group → developers</p>

<hr>

<h3><code>chgrp</code></h3>
<p>اگر فقط Group را بخواهیم تغییر دهیم:</p>
<div class="code-container"><span class="code-label">تغییر Group</span><div class="code-block">sudo chgrp developers report.txt</div></div>
<p>یعنی: Owner → بدون تغییر، Group → developers</p>

<hr>

<h3>تفاوت <code>chown</code> و <code>chgrp</code></h3>
<p>خیلی ساده:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">chown → Owner
chgrp → Group</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">همزمان</span><div class="code-block">chown ali:developers file</div></div>
<p>می‌تواند هر دو را تعیین کند.</p>

<hr>

<h3>تغییر Owner و Permission دو چیز متفاوت‌اند</h3>
<p>این دو را قاطی نکن:</p>
<div class="code-container"><span class="code-label">chown</span><div class="code-block">chown ali file</div></div>
<p>یعنی: مالک را تغییر بده.</p>
<p>اما:</p>
<div class="code-container"><span class="code-label">chmod</span><div class="code-block">chmod 600 file</div></div>
<p>یعنی: Permission را تغییر بده.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">File
 │
 ├── Ownership
 │     ├── Owner
 │     └── Group
 │
 └── Permissions
       ├── r
       ├── w
       └── x</div></div>

<hr>

<h3>چه کسی می‌تواند <code>chown</code> کند؟</h3>
<p>در سیستم‌های معمول Linux، تغییر Owner معمولاً نیازمند دسترسی مناسب، اغلب <code>root</code> است. مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo chown ali file.txt</div></div>
<p>برای LPIC-1 لازم نیست وارد جزئیات سیاست‌های پیچیده سیستم‌های مختلف شویم؛ اصل مهم این است: تغییر مالکیت فایل یک عملیات privileged است.</p>

<hr>

<h3><code>chmod</code> و مالکیت</h3>
<p>برای تغییر Permission معمولاً Owner فایل یا <code>root</code> می‌تواند Permission را تغییر دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">chmod 600 private.txt</div></div>
<p>اگر Owner باشی، می‌توانی Permission فایل خودت را تغییر دهی.</p>

<hr>

<h3>Permission و اجرای Command</h3>
<p>فرض کنیم:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">-rw-r--r-- script.sh</div></div>
<p>فایل <code>x</code> ندارد. اگر:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">./script.sh</div></div>
<p>اجرا کنی، ممکن است <code>Permission denied</code> بگیری.</p>
<p>می‌توانی:</p>
<div class="code-container"><span class="code-label">اصلاح</span><div class="code-block">chmod u+x script.sh</div></div>
<p>بزنی. حالا: <code>-rwxr--r--</code> و Owner اجازه Execute دارد.</p>

<hr>

<h3>یک نکته مهم: <code>x</code> به معنی «فقط اجرا» نیست</h3>
<p>برای فایل معمولی، <code>x</code> یعنی اجازه اجرای آن به‌عنوان executable. اما اینکه یک Script واقعاً قابل اجرا باشد، به موارد دیگری مثل وجود Interpreter مناسب نیز بستگی دارد.</p>
<p>در سطح LPIC-1 فعلاً همین مدل را نگه دار:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">x روی فایل → Execute</div></div>

<hr>

<h3>Permission برای Directory — سناریوی مهم</h3>
<p>فرض کنیم:</p>
<div class="code-container"><span class="code-label">Permission</span><div class="code-block no-prompt">drwxr-xr-x project/</div></div>
<p>یعنی: Owner → rwx، Group → r-x، Others → r-x</p>
<p>Owner می‌تواند: ls، cd، create، delete، rename انجام دهد. Others می‌توانند: ls، cd ولی نمی‌توانند Entry جدید ایجاد یا حذف کنند.</p>

<hr>

<h3>چرا حذف فایل به Permission فایل وابسته نیست؟</h3>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">project/
└── secret.txt</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">Permission</span><div class="code-block no-prompt">secret.txt → -r--------
project/    → drwxrwxrwx</div></div>
<p>ممکن است کاربر نتواند محتوای <code>secret.txt</code> را تغییر دهد، اما اگر Permission مناسب روی Directory داشته باشد، ممکن است بتواند:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">rm secret.txt</div></div>
<p>را انجام دهد. چرا؟ چون حذف کردن یک <strong>Entry از Directory</strong> است. این یکی از نکات بسیار مهم LPIC-1 است.</p>

<hr>

<h3>خلاصه Permission فایل و Directory</h3>
<p>این جدول را به‌عنوان مدل ذهنی نگه دار:</p>
<div class="table-wrap">
<table>
<thead><tr><th>Permission</th><th>File</th><th>Directory</th></tr></thead>
<tbody>
<tr><td><code>r</code></td><td>خواندن محتوا</td><td>دیدن نام Entryها</td></tr>
<tr><td><code>w</code></td><td>تغییر محتوا</td><td>ایجاد/حذف/تغییر نام Entryها</td></tr>
<tr><td><code>x</code></td><td>اجرا</td><td>Traverse / دسترسی به Entryها</td></tr>
</tbody>
</table>
</div>

<hr>

<h2>نکات مهم</h2>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ سه بخش Permission</strong><br>
<div class="code-container"><span class="code-label">بخش‌ها</span><div class="code-block no-prompt">u → Owner
g → Group
o → Others</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ سه Permission</strong><br>
<div class="code-container"><span class="code-label">ارزش‌ها</span><div class="code-block no-prompt">r = 4
w = 2
x = 1</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ تبدیل‌های مهم</strong><br>
<div class="code-container"><span class="code-label">تبدیل</span><div class="code-block no-prompt">7 = rwx
6 = rw-
5 = r-x
4 = r--</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ دستورات اصلی</strong><br>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block no-prompt">chmod → Permission
chown → Owner
chgrp → Group</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ Directory</strong><br>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">r → دیدن نام‌ها
w → تغییر Entryها
x → Traverse</div></div>
</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ نکته بسیار مهم</strong><br>برای حذف یک فایل، Permission دایرکتوری بسیار مهم است؛ نه صرفاً Permission خود فایل.</div></div>

<hr>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>فرض کن یک ساختمان داریم:</p>
<div class="code-container"><span class="code-label">تشبیه</span><div class="code-block no-prompt">Directory = ساختمان
File      = اتاق</div></div>
<p>Linux باید مشخص کند: چه کسی می‌تواند وارد شود؟ چه کسی می‌تواند چیزی را ببیند؟ چه کسی می‌تواند تغییر ایجاد کند؟</p>
<p>برای هر فایل/دایرکتوری سه گروه داریم: Owner، Group و Others و برای هر گروه سه Permission: Read، Write و Execute.</p>
<p>اما معنی آن‌ها برای File و Directory کمی متفاوت است.</p>
<p>برای <strong>File</strong>:</p>
<div class="code-container"><span class="code-label">File</span><div class="code-block no-prompt">r → بخوان
w → تغییر بده
x → اجرا کن</div></div>
<p>برای <strong>Directory</strong>:</p>
<div class="code-container"><span class="code-label">Directory</span><div class="code-block no-prompt">r → محتویات/نام‌ها را ببین
w → Entryها را تغییر بده
x → وارد/Traverse شو</div></div>
<p>و این Permissionها با <code>chmod</code> تغییر می‌کنند. در کنار آن:</p>
<div class="code-container"><span class="code-label">مالکیت</span><div class="code-block no-prompt">chown → مالک
chgrp → گروه</div></div>
<p>را کنترل می‌کنند.</p>
<p>پس ساختار کلی:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">                    FILE
                     │
          ┌──────────┴──────────┐
          │                     │
      Ownership             Permissions
          │                     │
     ┌────┴────┐          ┌─────┼─────┐
     │         │          │     │     │
   Owner     Group        r     w     x</div></div>

<hr>

<h2>سناریوی ترکیبی</h2>
<p>فرض کنیم می‌خواهیم یک دایرکتوری پروژه برای گروه <code>developers</code> بسازیم.</p>

<h4>مرحله ۱ — ساخت Directory</h4>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">mkdir project</div></div>

<h4>مرحله ۲ — ایجاد فایل</h4>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">touch project/app.conf</div></div>

<h4>مرحله ۳ — مشاهده وضعیت</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -l project/</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">-rw-r--r-- 1 amir amir 0 app.conf</div></div>

<h4>مرحله ۴ — تغییر Group</h4>
<p>فرض کنیم گروه <code>developers</code> وجود دارد:</p>
<div class="code-container"><span class="code-label">تغییر Group</span><div class="code-block">sudo chgrp developers project/app.conf</div></div>
<p>حالا: Owner → amir، Group → developers</p>

<h4>مرحله ۵ — تعیین Permission</h4>
<p>می‌خواهیم: Owner → rw، Group → r، Others → none. پس: <code>640</code></p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block">chmod 640 project/app.conf</div></div>
<p>نتیجه: <code>-rw-r-----</code></p>
<p>یعنی: Owner → rw-، Group → r--، Others → ---</p>

<h4>مرحله ۶ — ساخت Script</h4>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">touch project/run.sh</div></div>
<p>می‌خواهیم Owner بتواند آن را اجرا کند و دیگران فقط بتوانند آن را بخوانند: <code>rwxr-xr--</code> که می‌شود <code>754</code>.</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block">chmod 754 project/run.sh</div></div>

<h4>مرحله ۷ — بررسی نهایی</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -l project/</div></div>
<p>ممکن است:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">-rw-r----- 1 amir developers 0 app.conf
-rwxr-xr-- 1 amir amir       0 run.sh</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">app.conf:
→ Owner: read/write
→ Group: read
→ Others: none

run.sh:
→ Owner: read/write/execute
→ Group: read/execute
→ Others: read</div></div>
<p>در این سناریو سه مفهوم اصلی را با هم استفاده کردیم: <code>chmod</code>، <code>chgrp</code> و Permission interpretation.</p>

<hr>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">ls -l file                         # نمایش Permission و Ownership
ls -li file                        # نمایش inode + اطلاعات فایل
chmod 755 file                     # تغییر Permission عددی
chmod u+x file                     # افزودن Execute به Owner
chmod g-w file                     # حذف Write از Group
chmod o=r file                     # تعیین دقیق Read برای Others
chmod -R 755 dir/                  # تغییر Recursive
chown user file                    # تغییر Owner
chown user:group file              # تغییر Owner و Group
chgrp group file                   # تغییر Group

r=4  w=2  x=1
u=Owner  g=Group  o=Others</div></div>

<hr>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>خروجی زیر را در نظر بگیر:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">-rwxr-x---</div></div>
<p>Permission مربوط به Group چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>rwx</code></button>
    <button onclick="selectOption(this)">B) <code>r-x</code></button>
    <button onclick="selectOption(this)">C) <code>---</code></button>
    <button onclick="selectOption(this)">D) <code>-x-</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>تقسیم: <code>rwx | r-x | ---</code> به ترتیب <code>u</code>، <code>g</code> و <code>o</code> هستند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>عدد <code>754</code> معادل کدام Permission است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>rwxr-xr--</code></button>
    <button onclick="selectOption(this)">B) <code>rwxr-x--x</code></button>
    <button onclick="selectOption(this)">C) <code>rw-r--r--</code></button>
    <button onclick="selectOption(this)">D) <code>rwxrwxr--</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A</strong><br><code>7 = rwx</code>، <code>5 = r-x</code>، <code>4 = r--</code> پس <code>rwxr-xr--</code>.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>کدام دستور Owner فایل را تغییر می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>chmod</code></button>
    <button onclick="selectOption(this)">B) <code>chgrp</code></button>
    <button onclick="selectOption(this)">C) <code>chown</code></button>
    <button onclick="selectOption(this)">D) <code>ls</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br><code>chown</code> برای تغییر مالکیت استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>فرض کن یک Directory دارای Permission زیر است:</p>
<div class="code-container"><span class="code-label">Permission</span><div class="code-block no-prompt">drwxr-xr-x</div></div>
<p>کاربر Others چه کاری <strong>نمی‌تواند</strong> انجام دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) وارد Directory شود</button>
    <button onclick="selectOption(this)">B) نام فایل‌ها را ببیند</button>
    <button onclick="selectOption(this)">C) فایل جدیدی در Directory ایجاد کند</button>
    <button onclick="selectOption(this)">D) مسیر Directory را Traverse کند</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>Others دارای <code>r-x</code> هستند ولی <code>w</code> ندارند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>کدام گزینه درباره <code>x</code> روی Directory درست است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) فقط اجازه خواندن محتوای فایل‌ها را می‌دهد</button>
    <button onclick="selectOption(this)">B) اجازه Traverse و دسترسی به Entryها را می‌دهد</button>
    <button onclick="selectOption(this)">C) اجازه حذف همه فایل‌ها را می‌دهد</button>
    <button onclick="selectOption(this)">D) Directory را Executable می‌کند</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>x</code> روی Directory با مفهوم Traverse مرتبط است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>دستور زیر اجرا شده است:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">chmod g+w report.txt</div></div>
<p>چه اتفاقی می‌افتد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Write برای Owner اضافه می‌شود</button>
    <button onclick="selectOption(this)">B) Write برای Group اضافه می‌شود</button>
    <button onclick="selectOption(this)">C) Write برای Others حذف می‌شود</button>
    <button onclick="selectOption(this)">D) کل Permission برابر <code>777</code> می‌شود</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>g → Group</code> و <code>+w → افزودن Write</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>فایل زیر را داریم:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">-r-------- 1 amir developers 100 secret.txt</div></div>
<p>و Directory حاوی آن:</p>
<div class="code-container"><span class="code-label">Directory</span><div class="code-block no-prompt">drwxrwxrwx 2 amir developers 4096 project</div></div>
<p>کاربری که Owner فایل نیست، اما به Directory دسترسی مناسب دارد، ممکن است بتواند <code>secret.txt</code> را حذف کند، حتی اگر نتواند محتوای آن را تغییر دهد. چرا؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) چون <code>r</code> روی فایل به معنی Delete است</button>
    <button onclick="selectOption(this)">B) چون Delete شدن فایل فقط به <code>x</code> فایل وابسته است</button>
    <button onclick="selectOption(this)">C) چون حذف Entry به Permission دایرکتوری وابسته است</button>
    <button onclick="selectOption(this)">D) چون <code>chown</code> خودکار Permission را تغییر می‌دهد</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>حذف فایل در واقع حذف <strong>نام/Entry آن از Directory</strong> است. بنابراین Permission دایرکتوری در این عملیات نقش کلیدی دارد.</div>
</div>

<div class="box important"><i class="fas fa-flag-checkered"></i><div><strong>جمع‌بندی نهایی</strong><br>
<p>اگر بخواهی کل جلسه ۵ را در یک نقشه ذهنی نگه داری:</p>
<div class="code-container"><span class="code-label">نقشه</span><div class="code-block no-prompt">                    Linux File
                        │
          ┌─────────────┴─────────────┐
          ↓                           ↓
     Ownership                    Permission
          │                           │
    ┌─────┴─────┐              ┌──────┼──────┐
    ↓           ↓              ↓      ↓      ↓
  Owner       Group            r      w      x
                                 │
                    ┌────────────┴────────────┐
                    ↓                         ↓
                  File                    Directory
                    │                         │
             read/write/execute       list/modify/traverse</div></div>
<p>و چهار دستور اصلی این جلسه:</p>
<div class="code-container"><span class="code-label">چهار دستور</span><div class="code-block no-prompt">chmod → Permission
chown → Owner
chgrp → Group
ls -l → مشاهده وضعیت</div></div>
<p><strong>هسته امتحانی جلسه:</strong> اگر بتوانی خروجی <code>ls -l</code> را بخوانی، <code>rwx</code> را برای File و Directory درست تفسیر کنی، <code>644/755/700</code> را تبدیل کنی و تفاوت <code>chmod</code>/<code>chown</code>/<code>chgrp</code> را بدانی، بخش اصلی Permissions در سطح LPIC-1 را پوشش داده‌ای.</p>
</div></div>
