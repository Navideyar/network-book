
<div class="section-header">
    <div class="section-badge">۴</div>
    <div>
        <h1>Hard Link &amp; Symbolic Link</h1>
        <div class="meta">فایل‌ها، مجوزها و آرشیو · بخش ۴ از ۷</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>تفاوت <strong>File Name، Inode و File Data</strong> را به‌صورت مفهومی توضیح بدهی.</li>
    <li>تفاوت <strong>Hard Link</strong> و <strong>Symbolic Link</strong> را دقیقاً درک کنی.</li>
    <li>با <code>ln</code>، Hard Link و Symbolic Link ایجاد کنی.</li>
    <li>رفتار Linkها هنگام حذف یا تغییر فایل اصلی را پیش‌بینی کنی.</li>
    <li>محدودیت‌ها و کاربردهای هر نوع Link را در سطح LPIC-1 تشخیص بدهی.</li>
</ol>

<hr>

<h2>معرفی جلسه</h2>
<p>قبل از شروع یک سوءتفاهم مهم را برطرف کنیم:</p>
<p>وقتی می‌گوییم:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">notes.txt</div></div>
<p>این اسم، خودِ داده فایل نیست. در Linux بین <strong>نام فایل، inode و داده فایل</strong> ارتباط وجود دارد.</p>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">نام فایل
   │
   ↓
inode
   │
   ↓
File Data</div></div>
<p>این مدل پایه‌ای است که برای فهم Hard Link و Symbolic Link لازم داریم.</p>
<p>بعد از این جلسه، دو نوع ارتباط مهم را خواهیم داشت:</p>
<div class="code-container"><span class="code-label">دو نوع Link</span><div class="code-block no-prompt">Hard Link
    ↓
چند نام → یک inode → یک data

Symbolic Link
    ↓
یک link → مسیر یک فایل/دایرکتوری دیگر</div></div>

<hr>

<h2>درسنامه</h2>

<h3>اول از همه: Inode چیست؟</h3>
<p>در Linux هر فایل دارای یک <strong>inode</strong> است. inode اطلاعاتی درباره فایل نگه می‌دارد؛ مثل:</p>
<ul>
    <li>نوع فایل</li>
    <li>مالک</li>
    <li>مجوزها</li>
    <li>اندازه</li>
    <li>timestampها</li>
    <li>محل بلوک‌های داده</li>
    <li>تعداد Hard Linkها</li>
</ul>
<p>اما نکته مهم:</p>
<blockquote><strong>نام فایل در inode ذخیره نمی‌شود.</strong></blockquote>
<p>نام فایل در دایرکتوری به inode اشاره می‌کند.</p>
<p>مدل ساده:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Directory
   │
   ├── notes.txt ──────┐
   │                   ↓
   │                 inode 1234
   │                   │
   │                   ↓
   │                File Data
   │
   └── ...</div></div>
<p>پس: <code>notes.txt</code> یک نام است که به inode اشاره می‌کند.</p>

<hr>

<h3>Hard Link چیست؟</h3>
<p>حالا می‌توانیم مفهوم اصلی را بسازیم.</p>
<p>فرض کنیم:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">notes.txt
   │
   ↓
inode 100
   │
   ↓
Data</div></div>
<p>اگر یک Hard Link ایجاد کنیم:</p>
<div class="code-container"><span class="code-label">Hard Link</span><div class="code-block no-prompt">notes.txt ─────┐
               ↓
             inode 100
               │
               ↓
              Data
               ↑
               │
backup.txt ────┘</div></div>
<p>یعنی: دو نام مختلف داریم که به <strong>یک inode و در نتیجه به همان داده</strong> اشاره می‌کنند.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">notes.txt
backup.txt</div></div>
<p>دو فایل مستقل با دو کپی از داده نیستند. هر دو به یک فایل واقعی در سطح inode اشاره دارند.</p>

<hr>

<h3>ساخت Hard Link با <code>ln</code></h3>
<p>Syntax:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">ln SOURCE LINK_NAME</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">touch notes.txt
ln notes.txt backup.txt</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">notes.txt
backup.txt</div></div>
<p>ولی هر دو:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">      ┌── notes.txt
      │
inode ┤
      │
      └── backup.txt</div></div>
<p>به یک inode اشاره می‌کنند.</p>

<hr>

<h3>چگونه Hard Link را تشخیص دهیم؟</h3>
<p>با:</p>
<div class="code-container"><span class="code-label">تشخیص</span><div class="code-block">ls -li</div></div>
<p>گزینه <code>-i</code> شماره inode را نمایش می‌دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">12345 -rw-r--r-- 2 amir amir 100 Aug 26  notes.txt
12345 -rw-r--r-- 2 amir amir 100 Aug 26  backup.txt</div></div>
<p>به این قسمت دقت کن: <code>12345</code> هر دو یکسان هستند. یعنی هر دو نام به یک inode اشاره می‌کنند.</p>
<p>عدد <code>2</code> هم تعداد Hard Linkهای آن inode را نشان می‌دهد.</p>

<hr>

<h3>مهم‌ترین ویژگی Hard Link</h3>
<p>فرض کنیم:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">notes.txt ───→ inode 12345 ←─── backup.txt
                         │
                         ↓
                        Data</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">rm notes.txt</div></div>
<p>چه اتفاقی می‌افتد؟ آیا داده حذف می‌شود؟</p>
<p><strong>خیر.</strong> چون هنوز <code>backup.txt → inode 12345</code> وجود دارد.</p>
<p>بنابراین:</p>
<div class="code-container"><span class="code-label">قبل و بعد</span><div class="code-block no-prompt">قبل:

notes.txt ──┐
             ├── inode → Data
backup.txt ──┘

بعد از rm notes.txt:

backup.txt ─────→ inode → Data</div></div>
<p>فایل از طریق <code>backup.txt</code> همچنان قابل دسترسی است.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>حذف یکی از Hard Linkها، داده را تا زمانی که حداقل یک Hard Link باقی مانده باشد حذف نمی‌کند.</div></div>

<hr>

<h3>تغییر محتوا چه می‌شود؟</h3>
<p>فرض کنیم:</p>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">echo "Hello" > notes.txt</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">notes.txt
backup.txt</div></div>
<p>Hard Link هستند. اگر بنویسیم:</p>
<div class="code-container"><span class="code-label">تغییر</span><div class="code-block">echo "Linux" > backup.txt</div></div>
<p>چه اتفاقی برای <code>notes.txt</code> می‌افتد؟ محتوای آن هم تغییر می‌کند.</p>
<p>چرا؟ چون:</p>
<div class="code-container"><span class="code-label">دلیل</span><div class="code-block no-prompt">notes.txt ──┐
            ├──→ یک inode → یک data
backup.txt ─┘</div></div>
<p>پس هر دو به همان داده دسترسی دارند.</p>

<hr>

<h3>Hard Link در واقع «کپی» نیست</h3>
<p>این نکته خیلی مهم است.</p>
<p>اگر بنویسی:</p>
<div class="code-container"><span class="code-label">کپی</span><div class="code-block">cp notes.txt backup.txt</div></div>
<p>یک کپی مستقل از داده ایجاد می‌شود. مدل:</p>
<div class="code-container"><span class="code-label">مدل کپی</span><div class="code-block no-prompt">notes.txt  → inode A → Data A
backup.txt → inode B → Data B</div></div>
<p>اما:</p>
<div class="code-container"><span class="code-label">لینک</span><div class="code-block">ln notes.txt backup.txt</div></div>
<p>می‌گوید:</p>
<div class="code-container"><span class="code-label">مدل لینک</span><div class="code-block no-prompt">notes.txt  ──┐
             ├──→ inode A → Data A
backup.txt  ─┘</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">cp → کپی داده
ln → ایجاد Link</div></div>

<hr>

<h3>Symbolic Link چیست؟</h3>
<p>حالا نوع دوم: <strong>Symbolic Link</strong> یا <strong>Symlink</strong>.</p>
<p>برخلاف Hard Link، خودش یک فایل مستقل است که به <strong>مسیر فایل مقصد</strong> اشاره می‌کند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">myfile.txt
    │
    ↓
  inode A
    │
    ↓
   Data


shortcut.txt
    │
    ↓
Symbolic Link
    │
    ↓
"path/to/myfile.txt"</div></div>
<p>یعنی Symlink تقریباً مثل یک <strong>میانبر</strong> است.</p>

<hr>

<h3>ساخت Symbolic Link</h3>
<p>برای ساخت Symlink:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">ln -s TARGET LINK_NAME</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ln -s notes.txt shortcut.txt</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">shortcut.txt
      │
      ↓
   notes.txt
      │
      ↓
    inode
      │
      ↓
     Data</div></div>

<hr>

<h3>تشخیص Symbolic Link</h3>
<p>با:</p>
<div class="code-container"><span class="code-label">تشخیص</span><div class="code-block">ls -l</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">lrwxrwxrwx 1 amir amir 9 Aug 26 shortcut.txt -> notes.txt</div></div>
<p>به دو چیز توجه کن:</p>
<h4>حرف اول:</h4>
<div class="code-container"><span class="code-label">نوع</span><div class="code-block no-prompt">l</div></div>
<p>یعنی Symbolic Link. در مقایسه:</p>
<div class="code-container"><span class="code-label">انواع</span><div class="code-block no-prompt">- → regular file
d → directory
l → symbolic link</div></div>
<p>و این بخش:</p>
<div class="code-container"><span class="code-label">مقصد</span><div class="code-block no-prompt">shortcut.txt -> notes.txt</div></div>
<p>نشان می‌دهد Symlink به چه چیزی اشاره می‌کند.</p>

<hr>

<h3>تفاوت اصلی Hard Link و Symbolic Link</h3>
<p>جدول زیر را خوب یاد بگیر:</p>
<div class="table-wrap">
<table>
<thead><tr><th>ویژگی</th><th>Hard Link</th><th>Symbolic Link</th></tr></thead>
<tbody>
<tr><td>اشاره به</td><td>inode</td><td>Path</td></tr>
<tr><td>inode مستقل دارد؟</td><td>خیر؛ inode مشترک</td><td>بله</td></tr>
<tr><td>داده مستقل دارد؟</td><td>خیر</td><td>خود Symlink فقط مسیر را نگه می‌دارد</td></tr>
<tr><td>می‌تواند به دایرکتوری اشاره کند؟</td><td>معمولاً خیر</td><td>بله</td></tr>
<tr><td>می‌تواند روی Filesystem دیگر باشد؟</td><td>خیر</td><td>بله</td></tr>
<tr><td>با حذف Target</td><td>معمولاً همچنان کار می‌کند</td><td>Broken می‌شود</td></tr>
<tr><td>ساخت</td><td><code>ln</code></td><td><code>ln -s</code></td></tr>
</tbody>
</table>
</div>

<hr>

<h3>چرا Hard Link نمی‌تواند معمولاً روی Filesystem دیگر باشد؟</h3>
<p>این موضوع را مفهومی ببین. Hard Link مستقیماً به <code>inode</code> اشاره می‌کند. inode مربوط به یک Filesystem خاص است.</p>
<p>پس نمی‌توانی:</p>
<div class="code-container"><span class="code-label">غیرمجاز</span><div class="code-block no-prompt">Filesystem A
inode 123
       ↑
       │
Hard Link
       │
Filesystem B</div></div>
<p>داشته باشی.</p>
<p>بنابراین:</p>
<blockquote>Hard Link و Target باید روی یک Filesystem باشند.</blockquote>
<p>اما Symbolic Link فقط یک مسیر را ذخیره می‌کند؛ بنابراین می‌تواند به یک مسیر در Filesystem دیگری اشاره کند.</p>

<hr>

<h3>چرا Symbolic Link می‌تواند به Directory اشاره کند؟</h3>
<p>Hard Link ساختار Filesystem را پیچیده می‌کند و به همین دلیل ایجاد Hard Link برای دایرکتوری‌ها معمولاً توسط Linux اجازه داده نمی‌شود. اما Symlink فقط یک reference به مسیر است.</p>
<p>بنابراین:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ln -s /var/log logs</div></div>
<p>می‌تواند یک Symlink به دایرکتوری ایجاد کند. مثلاً:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">logs/
   ↓
/var/log/</div></div>

<hr>

<h3>حذف Target در Symbolic Link</h3>
<p>این یکی از مهم‌ترین تفاوت‌هاست.</p>
<p>فرض کنیم:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">notes.txt
   ↑
   │
shortcut.txt</div></div>
<p>یعنی <code>shortcut.txt → notes.txt</code>.</p>
<p>حالا:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">rm notes.txt</div></div>
<p>چه اتفاقی می‌افتد؟ Symlink هنوز وجود دارد:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">shortcut.txt → notes.txt
                   X</div></div>
<p>ولی Target دیگر وجود ندارد. در نتیجه Symlink تبدیل به <strong>Broken Symbolic Link</strong> می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -l</div></div>
<p>ممکن است نشان دهد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">shortcut.txt -> notes.txt</div></div>
<p>در حالی که <code>notes.txt</code> وجود ندارد.</p>

<hr>

<h3>تفاوت حذف Target در Hard Link</h3>
<p>در Hard Link:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">notes.txt ──┐
             ├── inode → Data
backup.txt ──┘</div></div>
<p>اگر:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">rm notes.txt</div></div>
<p>بزنیم:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">backup.txt ─────→ inode → Data</div></div>
<p>داده همچنان وجود دارد.</p>
<p>پس:</p>
<blockquote>Hard Link: Target مستقل ندارد. چون هر نام مستقیماً به inode اشاره می‌کند.</blockquote>
<p>این یکی از مهم‌ترین تفاوت‌های مفهومی دو Link است.</p>

<hr>

<h3>Hard Link Count</h3>
<p>قبلاً دیدیم:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -l</div></div>
<p>ممکن است چیزی شبیه این نشان دهد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">-rw-r--r-- 2 amir amir 100 notes.txt</div></div>
<p>عدد <code>2</code> تعداد Hard Linkهای inode است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">notes.txt ──┐
             ├──→ inode
backup.txt ──┘</div></div>
<p>پس Link Count = 2 است.</p>
<p>اگر یک Hard Link دیگر بسازیم:</p>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">ln notes.txt third.txt</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">notes.txt ──┐
backup.txt ─┼──→ inode
third.txt ──┘</div></div>
<p>و تعداد = 3 می‌شود.</p>

<hr>

<h3><code>ls -i</code> و <code>ls -l</code></h3>
<p>برای بررسی Linkها دو دستور خیلی مفیدند:</p>
<div class="code-container"><span class="code-label">ls -li</span><div class="code-block">ls -li</div></div>
<p>که inode number و اطلاعات معمول فایل را نشان می‌دهد.</p>
<p>و:</p>
<div class="code-container"><span class="code-label">ls -l</span><div class="code-block">ls -l</div></div>
<p>برای دیدن Symlink و مقصد آن بسیار مفید است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">lrwxrwxrwx ... shortcut -> notes.txt</div></div>

<hr>

<h3>یک مثال کامل</h3>
<p>ابتدا:</p>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">touch original.txt
echo "Hello Linux" > original.txt</div></div>

<h4>Hard Link</h4>
<div class="code-container"><span class="code-label">Hard Link</span><div class="code-block">ln original.txt hard.txt</div></div>

<h4>Symbolic Link</h4>
<div class="code-container"><span class="code-label">Symbolic Link</span><div class="code-block">ln -s original.txt soft.txt</div></div>

<p>حالا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -li</div></div>
<p>ممکن است چیزی شبیه:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">12345 -rw-r--r-- 2 amir amir 12 original.txt
12345 -rw-r--r-- 2 amir amir 12 hard.txt
12346 lrwxrwxrwx 1 amir amir 12 soft.txt -> original.txt</div></div>
<p>دقت کن:</p>
<div class="code-container"><span class="code-label">تجزیه</span><div class="code-block no-prompt">original.txt → inode 12345
hard.txt     → inode 12345

soft.txt     → inode 12346
                  │
                  └── "original.txt"</div></div>
<p>این یک مثال بسیار مهم برای فهم کل جلسه است.</p>

<hr>

<h3>اگر <code>original.txt</code> را حذف کنیم؟</h3>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">rm original.txt</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">hard.txt
</div></div>
<p>هنوز کار می‌کند. ولی:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">soft.txt</div></div>
<p>Broken می‌شود.</p>
<p>چرا؟</p>
<h4>Hard Link:</h4>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">hard.txt → inode → Data</div></div>
<h4>Symlink:</h4>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">soft.txt → "original.txt" → X</div></div>

<hr>

<h3>اگر <code>hard.txt</code> را حذف کنیم؟</h3>
<p>اگر:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">original.txt ──┐
                ├── inode → Data
hard.txt ──────┘</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">rm hard.txt</div></div>
<p>بزنیم:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">original.txt → inode → Data</div></div>
<p>داده همچنان باقی است.</p>
<p>یعنی هیچ‌کدام از Linkها «نسخه اصلی» نیستند.</p>
<blockquote>در Hard Link، همه نام‌ها به یک inode مشترک اشاره می‌کنند.</blockquote>

<hr>

<h3>Absolute و Relative Symbolic Link</h3>
<p>می‌توانیم Symlink را با مسیر Absolute بسازیم:</p>
<div class="code-container"><span class="code-label">مطلق</span><div class="code-block">ln -s /home/amir/project/data.txt data</div></div>
<p>یا با مسیر Relative:</p>
<div class="code-container"><span class="code-label">نسبی</span><div class="code-block">ln -s ../data.txt data</div></div>
<p>برای LPIC-1 مهم است بدانی که Symlink می‌تواند مسیر Absolute یا Relative داشته باشد. اما در کار عملی باید حواست باشد Relative Symlink نسبت به <strong>محل خود Symlink</strong> تفسیر می‌شود، نه الزاماً دایرکتوری فعلی Shell.</p>

<hr>

<h3>اشتباه رایج با <code>ln</code></h3>
<p>این:</p>
<div class="code-container"><span class="code-label">Hard Link</span><div class="code-block">ln file1 file2</div></div>
<p>یک <strong>Hard Link</strong> می‌سازد.</p>
<p>اما:</p>
<div class="code-container"><span class="code-label">Symbolic Link</span><div class="code-block">ln -s file1 file2</div></div>
<p>یک <strong>Symbolic Link</strong> می‌سازد.</p>
<p>پس: <code>-s → Symbolic</code> را به خاطر بسپار.</p>

<hr>

<h2>نکات مهم</h2>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ مدل ذهنی اصلی</strong><br>
<div class="code-container"><span class="code-label">Hard Link</span><div class="code-block no-prompt">name ──┐
       ├──→ inode → data
name ──┘</div></div>
<div class="code-container"><span class="code-label">Symbolic Link</span><div class="code-block no-prompt">link → path → target → inode → data</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ ساخت</strong><br>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">ln file hardlink
ln -s file symlink</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ تشخیص</strong><br>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">ls -li   → بررسی inode
ls -l    → مشاهده Symlink و Target</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ حذف Target</strong><br>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Hard Link:
Target name حذف شود → Link دیگر همچنان کار می‌کند

Symbolic Link:
Target حذف شود → Symlink broken می‌شود</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ محدودیت‌ها</strong><br>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Hard Link:
- معمولاً برای directory مجاز نیست
- باید روی همان filesystem باشد

Symbolic Link:
- می‌تواند به directory اشاره کند
- می‌تواند به filesystem دیگری اشاره کند</div></div>
</div></div>

<hr>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>تصور کن یک خانه داریم. خود خانه: <code>inode + data</code> و پلاک آدرس خانه: <code>filename</code>.</p>
<h4>Hard Link</h4>
<p>یعنی برای همان خانه <strong>یک پلاک دوم</strong> نصب کنیم:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">name A ──┐
         ├──→ همان خانه
name B ──┘</div></div>
<p>اگر پلاک اول را برداری، خانه هنوز وجود دارد چون پلاک دوم هنوز آن را پیدا می‌کند.</p>
<h4>Symbolic Link</h4>
<p>اما Symlink مثل یک تابلو است که می‌گوید: «برای رفتن به خانه، برو به این آدرس.»</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Symlink → Path → Target</div></div>
<p>اگر خانه را خراب کنی، تابلو هنوز سر جایش است؛ ولی دیگر مقصدی وجود ندارد.</p>
<p>بنابراین جمله طلایی این جلسه:</p>
<blockquote><strong>Hard Link یک نام دیگر برای همان inode است؛ Symbolic Link یک مسیر به سمت Target است.</strong></blockquote>

<hr>

<h2>سناریوی ترکیبی</h2>
<p>فرض کنیم یک پروژه داریم:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">~/project/
├── data/
│   └── config.txt
└── links/</div></div>

<h4>مرحله ۱ — ساخت ساختار</h4>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">mkdir -p ~/project/{data,links}</div></div>

<h4>مرحله ۲ — ایجاد فایل</h4>
<div class="code-container"><span class="code-label">ساخت فایل</span><div class="code-block">echo "production=true" > ~/project/data/config.txt</div></div>

<h4>مرحله ۳ — ایجاد Hard Link</h4>
<div class="code-container"><span class="code-label">Hard Link</span><div class="code-block">ln ~/project/data/config.txt ~/project/links/config-hard.txt</div></div>

<h4>مرحله ۴ — ایجاد Symbolic Link</h4>
<div class="code-container"><span class="code-label">Symbolic Link</span><div class="code-block">ln -s ~/project/data/config.txt ~/project/links/config-soft.txt</div></div>

<p>حالا:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">project/
├── data/
│   └── config.txt
│
└── links/
    ├── config-hard.txt
    └── config-soft.txt</div></div>
<p>مدل واقعی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">config.txt ────────┐
                   │
config-hard.txt ───┴──→ inode → Data

config-soft.txt ───────→ "config.txt"</div></div>

<h4>مرحله ۵ — بررسی inode</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -li ~/project/data/config.txt        ~/project/links/config-hard.txt        ~/project/links/config-soft.txt</div></div>
<p>انتظار داریم <code>config.txt</code> و <code>config-hard.txt</code> شماره inode یکسان داشته باشند. اما <code>config-soft.txt</code> inode متفاوتی دارد.</p>

<h4>مرحله ۶ — تغییر محتوا از طریق Hard Link</h4>
<div class="code-container"><span class="code-label">تغییر</span><div class="code-block">echo "debug=false" >> ~/project/links/config-hard.txt</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">cat ~/project/data/config.txt</div></div>
<p>محتوای جدید را می‌بینی. چون:</p>
<div class="code-container"><span class="code-label">دلیل</span><div class="code-block no-prompt">config.txt
     │
     ├── همان inode
     │
config-hard.txt</div></div>

<h4>مرحله ۷ — حذف Target</h4>
<p>حالا:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">rm ~/project/data/config.txt</div></div>
<p>بررسی کن:</p>
<div class="code-container"><span class="code-label">بررسی Hard</span><div class="code-block">cat ~/project/links/config-hard.txt</div></div>
<p>هنوز کار می‌کند. ولی:</p>
<div class="code-container"><span class="code-label">بررسی Soft</span><div class="code-block">cat ~/project/links/config-soft.txt</div></div>
<p>با خطا مواجه می‌شود؛ چون Target دیگر وجود ندارد.</p>
<p>این آزمایش اگر روی VM انجامش بدهی، تفاوت Hard Link و Symlink را خیلی خوب در ذهنت تثبیت می‌کند.</p>

<hr>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">ln file hardlink                  # ایجاد Hard Link
ln -s file symlink                # ایجاد Symbolic Link
ls -li                            # نمایش inode و اطلاعات فایل
ls -l                             # نمایش Symlink → Target
rm hardlink                       # حذف فقط آن نام
rm symlink                        # حذف خود Symlink

Hard Link → inode مشترک
Symlink   → path به Target
Hard Link → همان filesystem
Symlink   → می‌تواند filesystem دیگر باشد
Hard Link → معمولاً directory نه
Symlink   → directory بله</div></div>

<hr>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام دستور یک Symbolic Link ایجاد می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>ln file link</code></button>
    <button onclick="selectOption(this)">B) <code>ln -s file link</code></button>
    <button onclick="selectOption(this)">C) <code>cp -s file link</code></button>
    <button onclick="selectOption(this)">D) <code>link -s file link</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>گزینه <code>-s</code> در <code>ln</code> برای ایجاد Symbolic Link است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>کدام عبارت درباره Hard Link درست است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) به مسیر فایل اشاره می‌کند</button>
    <button onclick="selectOption(this)">B) یک کپی مستقل از داده ایجاد می‌کند</button>
    <button onclick="selectOption(this)">C) به همان inode فایل اشاره می‌کند</button>
    <button onclick="selectOption(this)">D) همیشه می‌تواند روی Filesystem دیگری قرار داشته باشد</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>Hard Link یک نام دیگر برای همان inode است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>فرض کنید:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ln original.txt hard.txt</div></div>
<p>اجرا شده است. سپس:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">rm original.txt</div></div>
<p>چه اتفاقی برای <code>hard.txt</code> می‌افتد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) بلافاصله Broken می‌شود</button>
    <button onclick="selectOption(this)">B) حذف می‌شود</button>
    <button onclick="selectOption(this)">C) همچنان قابل استفاده است</button>
    <button onclick="selectOption(this)">D) تبدیل به Symbolic Link می‌شود</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>تا زمانی که حداقل یک Hard Link به inode باقی باشد، داده قابل دسترسی است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام دستور برای مشاهده شماره inode فایل مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>ls -a</code></button>
    <button onclick="selectOption(this)">B) <code>ls -i</code></button>
    <button onclick="selectOption(this)">C) <code>ls -h</code></button>
    <button onclick="selectOption(this)">D) <code>ls -r</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>-i</code> شماره inode را نمایش می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>کدام مورد درباره Symbolic Link صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) همیشه همان inode Target را دارد</button>
    <button onclick="selectOption(this)">B) نمی‌تواند به Directory اشاره کند</button>
    <button onclick="selectOption(this)">C) می‌تواند به Target در Filesystem دیگری اشاره کند</button>
    <button onclick="selectOption(this)">D) با حذف Target همچنان بدون مشکل کار می‌کند</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>Symlink مسیر Target را دنبال می‌کند و محدود به همان Filesystem نیست.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>خروجی زیر را داریم:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">1234 -rw-r--r-- 2 amir amir 100 file1
1234 -rw-r--r-- 2 amir amir 100 file2</div></div>
<p>کدام نتیجه درست است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>file1</code> و <code>file2</code> دو فایل کاملاً مستقل هستند</button>
    <button onclick="selectOption(this)">B) هر دو به یک inode اشاره می‌کنند</button>
    <button onclick="selectOption(this)">C) <code>file2</code> یک Symbolic Link است</button>
    <button onclick="selectOption(this)">D) یکی از آن‌ها Directory است</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>شماره inode هر دو <code>1234</code> است؛ بنابراین دو نام برای همان inode هستند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>دستورات زیر اجرا شده‌اند:</p>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">touch data.txt
ln data.txt hard.txt
ln -s data.txt soft.txt
rm data.txt</div></div>
<p>کدام گزینه صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) هم <code>hard.txt</code> و هم <code>soft.txt</code> بدون مشکل کار می‌کنند</button>
    <button onclick="selectOption(this)">B) <code>hard.txt</code> کار می‌کند ولی <code>soft.txt</code> Broken است</button>
    <button onclick="selectOption(this)">C) <code>hard.txt</code> Broken است ولی <code>soft.txt</code> کار می‌کند</button>
    <button onclick="selectOption(this)">D) هر دو حذف می‌شوند</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>ساختار بعد از حذف: <code>hard.txt → inode → Data</code> و <code>soft.txt → "data.txt" → X</code>. Hard Link هنوز inode و داده را در اختیار دارد؛ اما Symlink دیگر Target خود را پیدا نمی‌کند.</div>
</div>

<div class="box important"><i class="fas fa-flag-checkered"></i><div><strong>جمع‌بندی نهایی</strong><br>
<p>کل جلسه را در این دو شکل حفظ کن:</p>
<div class="code-container"><span class="code-label">HARD LINK</span><div class="code-block no-prompt">file1 ─────┐
            ├────→ inode ───→ data
file2 ─────┘</div></div>
<div class="code-container"><span class="code-label">SYMBOLIC LINK</span><div class="code-block no-prompt">symlink ───→ path ───→ target ───→ inode ───→ data</div></div>
<p>پس اگر در آزمون پرسیدند:</p>
<blockquote><strong>کدام Link به inode اشاره می‌کند؟</strong> → Hard Link</blockquote>
<blockquote><strong>کدام Link مسیر Target را نگه می‌دارد؟</strong> → Symbolic Link</blockquote>
<blockquote><strong>کدام Link می‌تواند Broken شود؟</strong> → Symbolic Link</blockquote>
<p>این سه ارتباط، هسته اصلی جلسه ۴ هستند.</p>
<p><strong>گام بعدی منطقی:</strong> جلسه ۵ را با <strong>File Permissions & Ownership</strong> شروع می‌کنیم؛ آنجا همین inode و اطلاعات فایل را به بخش <code>rwx</code>، مالک، گروه و <code>chmod/chown</code> وصل می‌کنیم.</p>
</div></div>
