
<div class="section-header">
    <div class="section-badge">۴</div>
    <div>
        <h1>Intro + File & Directory Management</h1>
        <div class="meta">فایل‌ها، مجوزها و آرشیو · بخش ۱ از ۷</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مدل فایل و دایرکتوری در Linux را درست درک کنی.</li>
    <li>فایل‌ها و دایرکتوری‌ها را با <code>touch</code>، <code>mkdir</code> و <code>rmdir</code> ایجاد و حذف کنی.</li>
    <li>فایل‌ها و دایرکتوری‌ها را با <code>cp</code> و <code>mv</code> کپی و جابه‌جا/تغییرنام کنی.</li>
    <li>فایل‌ها را با <code>rm</code> به‌صورت امن و کنترل‌شده حذف کنی.</li>
    <li>از مسیرهای Absolute/Relative، فایل‌های مخفی و Wildcardها در مدیریت فایل استفاده کنی.</li>
</ol>

<hr>

<h2>معرفی جلسه</h2>
<p>در Linux تقریباً همه‌چیز حول <strong>Filesystem</strong> می‌چرخد. برنامه‌ها، تنظیمات، لاگ‌ها، کاربران، دستگاه‌ها و داده‌های ما در قالب فایل و دایرکتوری در یک ساختار درختی قرار می‌گیرند.</p>
<p>مدل ذهنی ساده:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/
├── etc/
├── home/
│   └── amir/
│       ├── notes.txt
│       └── projects/
│           └── linux.txt
├── var/
├── tmp/
└── usr/</div></div>
<p>ما در این جلسه یاد می‌گیریم چطور این درخت را <strong>ایجاد، مشاهده، کپی، جابه‌جا، تغییرنام و حذف</strong> کنیم.</p>

<hr>

<h2>درسنامه</h2>

<h3>فایل و دایرکتوری در Linux</h3>
<p>در Linux، دایرکتوری در اصل محلی برای نگهداری <strong>نام فایل‌ها و ارتباط آن‌ها با فایل‌ها</strong> است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/home/amir/
├── notes.txt
├── photo.jpg
└── projects/</div></div>
<p>اینجا:</p>
<ul>
    <li><code>notes.txt</code> → فایل</li>
    <li><code>photo.jpg</code> → فایل</li>
    <li><code>projects</code> → دایرکتوری</li>
</ul>
<p>یک نکته مهم:</p>
<blockquote>پسوند فایل در Linux تعیین‌کننده نوع واقعی فایل نیست.</blockquote>
<p>مثلاً این فایل:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">report.txt</div></div>
<p>صرفاً به خاطر <code>.txt</code> بودن، الزاماً یک فایل متنی نیست.</p>
<p>برای تشخیص نوع واقعی فایل می‌توانیم از <code>file</code> استفاده کنیم.</p>
<div class="code-container"><span class="code-label">تشخیص</span><div class="code-block">file report.txt</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">report.txt: ASCII text</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>در Linux برخلاف تصور رایج، سیستم‌عامل برای تشخیص نوع فایل به <code>.txt</code>، <code>.jpg</code> و ... وابسته نیست.</div></div>

<hr>

<h3>مسیرها — Absolute و Relative</h3>
<p>برای مدیریت فایل باید بدانیم <strong>فایل کجاست</strong>. دو نوع مسیر اصلی داریم.</p>

<h4>Absolute Path</h4>
<p>از ریشه <code>/</code> شروع می‌شود. مثلاً:</p>
<div class="code-container"><span class="code-label">مطلق</span><div class="code-block no-prompt">/home/amir/notes.txt</div></div>
<p>این مسیر مستقل از دایرکتوری فعلی است.</p>

<h4>Relative Path</h4>
<p>از دایرکتوری فعلی شروع می‌شود. فرض کن الان اینجا هستیم:</p>
<div class="code-container"><span class="code-label">محل فعلی</span><div class="code-block no-prompt">/home/amir</div></div>
<p>و فایل اینجاست:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/home/amir/notes.txt</div></div>
<p>می‌توانیم بنویسیم:</p>
<div class="code-container"><span class="code-label">نسبی</span><div class="code-block no-prompt">notes.txt</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">نسبی با نقطه</span><div class="code-block no-prompt">./notes.txt</div></div>
<p><code>./</code> یعنی: دایرکتوری فعلی</p>
<p>و:</p>
<div class="code-container"><span class="code-label">والد</span><div class="code-block no-prompt">..</div></div>
<p>یعنی: دایرکتوری والد</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">یک سطح بالا</span><div class="code-block">cd ..</div></div>
<p>یعنی یک سطح به بالا برو.</p>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">/home/amir/projects/
                  ↑
                 ..
                  |
              current
                  .</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته مهم</strong><br>
<div class="code-container"><span class="code-label">نمادها</span><div class="code-block no-prompt">/       → Root
.       → Current Directory
..      → Parent Directory</div></div>
</div></div>

<hr>

<h3>مشاهده محتویات — <code>ls</code></h3>
<p>برای دیدن محتویات یک دایرکتوری:</p>
<div class="code-container"><span class="code-label">لیست</span><div class="code-block">ls</div></div>
<p>برای دیدن جزئیات:</p>
<div class="code-container"><span class="code-label">جزئیات</span><div class="code-block">ls -l</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">-rw-r--r-- 1 amir amir 120 Aug 26 notes.txt
drwxr-xr-x 2 amir amir 4096 Aug 26 projects</div></div>
<p>فعلاً مهم‌ترین چیزی که باید بفهمی:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">-        → فایل معمولی
d        → دایرکتوری</div></div>
<p>بقیه بخش‌های این خروجی، مخصوصاً <strong>Permissions و Ownership</strong>، در جلسات بعدی به‌صورت کامل بررسی می‌شوند.</p>

<h4>فایل‌های مخفی</h4>
<p>در Linux، فایل‌هایی که نامشان با <code>.</code> شروع می‌شود، به‌صورت معمول در <code>ls</code> نمایش داده نمی‌شوند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">.bashrc</div></div>
<p>یک فایل مخفی است.</p>
<p>برای مشاهده آن‌ها:</p>
<div class="code-container"><span class="code-label">همه</span><div class="code-block">ls -a</div></div>
<p>و برای مشاهده جزئیات:</p>
<div class="code-container"><span class="code-label">جزئیات کامل</span><div class="code-block">ls -la</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">.
..
.bashrc
notes.txt</div></div>
<p>دقت کن:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">.   → current directory
..  → parent directory</div></div>
<p>بنابراین <code>.</code> و <code>..</code> هم در خروجی <code>ls -a</code> دیده می‌شوند.</p>

<hr>

<h3>ایجاد فایل — <code>touch</code></h3>
<p>ساده‌ترین روش ایجاد یک فایل خالی:</p>
<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block">touch notes.txt</div></div>
<p>اگر فایل وجود نداشته باشد، ایجاد می‌شود. اگر فایل <strong>از قبل وجود داشته باشد</strong>، <code>touch</code> محتوای آن را پاک نمی‌کند؛ عمدتاً timestamp آن را به‌روزرسانی می‌کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">touch report.txt</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه رایج</strong><br>فکر نکن:
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">touch file.txt</div></div>
<p>یعنی «ساختن یک فایل جدید در هر حالت». اگر فایل وجود داشته باشد، <code>touch</code> آن را overwrite نمی‌کند.</p>
</div></div>

<hr>

<h3>ایجاد دایرکتوری — <code>mkdir</code></h3>
<p>برای ساخت دایرکتوری:</p>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">mkdir projects</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">.
└── projects/</div></div>

<h4>ساخت چند دایرکتوری تو در تو</h4>
<p>فرض کن می‌خواهیم این ساختار را بسازیم:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">project/
└── linux/
    └── notes/</div></div>
<p>اگر <code>project</code> وجود نداشته باشد، این دستور:</p>
<div class="code-container"><span class="code-label">خطا</span><div class="code-block">mkdir project/linux/notes</div></div>
<p>خطا می‌دهد؛ چون والدها هنوز وجود ندارند.</p>
<p>برای ساخت کل مسیر:</p>
<div class="code-container"><span class="code-label">ساخت با والد</span><div class="code-block">mkdir -p project/linux/notes</div></div>
<p>گزینه <code>-p</code> باعث می‌شود دایرکتوری‌های والد موردنیاز نیز ساخته شوند.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ بسیار مهم</strong><br>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block">mkdir -p A/B/C</div></div>
<p>یعنی: اگر A و B وجود ندارند، آن‌ها را هم بساز و در نهایت C را ایجاد کن.</p>
</div></div>

<hr>

<h3>کپی کردن — <code>cp</code></h3>
<p>برای کپی کردن فایل:</p>
<div class="code-container"><span class="code-label">کپی</span><div class="code-block">cp source.txt destination.txt</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cp notes.txt backup.txt</div></div>
<p>ساختار:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">notes.txt
backup.txt</div></div>
<p>محتوای <code>backup.txt</code> کپی <code>notes.txt</code> است.</p>

<h4>کپی فایل به داخل دایرکتوری</h4>
<p>فرض کنیم:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">notes.txt
backup/</div></div>
<p>می‌خواهیم فایل را داخل <code>backup</code> کپی کنیم:</p>
<div class="code-container"><span class="code-label">کپی به مسیر</span><div class="code-block">cp notes.txt backup/</div></div>
<p>نتیجه:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">backup/
└── notes.txt</div></div>

<h4>کپی دایرکتوری</h4>
<p>اگر بخواهی یک دایرکتوری را کپی کنی، باید محتویات آن نیز کپی شوند. برای این کار معمولاً از:</p>
<div class="code-container"><span class="code-label">کپی بازگشتی</span><div class="code-block">cp -r source_dir destination_dir</div></div>
<p>استفاده می‌شود. مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cp -r project project_backup</div></div>
<p>ساختار:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">project/
├── notes.txt
└── linux/

project_backup/
├── notes.txt
└── linux/</div></div>
<p><code>-r</code> یعنی <strong>recursive</strong>؛ یعنی وارد زیرشاخه‌ها شود و آن‌ها را نیز کپی کند.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block">cp file1 file2</div></div>
<p>→ کپی فایل</p>
<div class="code-container"><span class="code-label">دایرکتوری</span><div class="code-block">cp -r dir1 dir2</div></div>
<p>→ کپی دایرکتوری و محتویات آن</p>
</div></div>

<hr>

<h3>جابه‌جایی و تغییرنام — <code>mv</code></h3>
<p>دستور <code>mv</code> دو کاربرد بسیار مهم دارد:</p>
<ol>
    <li>جابه‌جا کردن</li>
    <li>تغییرنام</li>
</ol>

<h4>جابه‌جایی فایل</h4>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">notes.txt
backup/</div></div>
<p>داریم.</p>
<div class="code-container"><span class="code-label">جابه‌جایی</span><div class="code-block">mv notes.txt backup/</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">backup/
└── notes.txt</div></div>
<p>فایل از محل قبلی <strong>جابه‌جا شده</strong> است.</p>

<h4>تغییرنام</h4>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">تغییرنام</span><div class="code-block">mv old.txt new.txt</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">old.txt → new.txt</div></div>
<p>در واقع <code>mv</code> وقتی مقصد در همان دایرکتوری باشد، عملاً برای تغییرنام استفاده می‌شود.</p>

<h4>جابه‌جایی و تغییرنام همزمان</h4>
<div class="code-container"><span class="code-label">همزمان</span><div class="code-block">mv notes.txt backup/final.txt</div></div>
<p>هم فایل را به <code>backup/</code> منتقل می‌کند و هم نامش را به <code>final.txt</code> تغییر می‌دهد.</p>

<hr>

<h3>حذف فایل — <code>rm</code></h3>
<p>برای حذف فایل:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">rm notes.txt</div></div>
<p>پس از اجرای این دستور، فایل حذف می‌شود.</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ نکته بسیار مهم</strong><br>در خط فرمان Linux معمولاً چیزی شبیه Recycle Bin به شکل پیش‌فرض وجود ندارد. بنابراین <code>rm file.txt</code> را باید جدی بگیری.</div></div>

<h4>حذف چند فایل</h4>
<div class="code-container"><span class="code-label">چند فایل</span><div class="code-block">rm file1.txt file2.txt</div></div>

<h4>حذف دایرکتوری</h4>
<p>دایرکتوری خالی را می‌توان با:</p>
<div class="code-container"><span class="code-label">حذف خالی</span><div class="code-block">rmdir emptydir</div></div>
<p>حذف کرد. اما اگر دایرکتوری محتویات داشته باشد:</p>
<div class="code-container"><span class="code-label">خطا</span><div class="code-block">rmdir project</div></div>
<p>معمولاً خطا می‌دهد.</p>
<p>برای حذف دایرکتوری به همراه محتویات:</p>
<div class="code-container"><span class="code-label">حذف بازگشتی</span><div class="code-block">rm -r project</div></div>
<p><code>-r</code> یعنی recursive.</p>

<h4><code>rm -r</code> و خطر آن</h4>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">project/
├── a.txt
├── b.txt
└── data/
    └── important.txt</div></div>
<p>اجرای:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">rm -r project</div></div>
<p>کل این ساختار را حذف می‌کند. بنابراین:</p>
<blockquote><code>rm -r</code> یکی از دستوراتی است که باید با دقت زیادی استفاده شود.</blockquote>

<h4><code>rm -i</code></h4>
<p>برای اینکه قبل از حذف تأیید بگیرد:</p>
<div class="code-container"><span class="code-label">حذف با تأیید</span><div class="code-block">rm -i file.txt</div></div>
<p>ممکن است بپرسد:</p>
<div class="code-container"><span class="code-label">پیام</span><div class="code-block no-prompt">remove regular file 'file.txt'?</div></div>
<p>و باید پاسخ بدهی <code>y</code> یا <code>n</code>. این گزینه برای جلوگیری از حذف اشتباه مفید است.</p>

<hr>

<h3>Wildcardها — الگوهای مهم در مدیریت فایل</h3>
<p>Wildcardها در کار با تعداد زیادی فایل بسیار مهم‌اند. سه مورد اصلی:</p>
<div class="table-wrap">
<table>
<thead><tr><th>الگو</th><th>مفهوم</th></tr></thead>
<tbody>
<tr><td><code>*</code></td><td>هر تعداد کاراکتر</td></tr>
<tr><td><code>?</code></td><td>دقیقاً یک کاراکتر</td></tr>
<tr><td><code>[...]</code></td><td>یکی از کاراکترهای مشخص‌شده</td></tr>
</tbody>
</table>
</div>

<h4><code>*</code></h4>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls *.txt</div></div>
<p>یعنی فایل‌هایی که با <code>.txt</code> تمام می‌شوند. مثلاً:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">a.txt
notes.txt
report.txt</div></div>

<h4><code>?</code></h4>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls file?.txt</div></div>
<p>می‌تواند match کند:</p>
<div class="code-container"><span class="code-label">مطابق</span><div class="code-block no-prompt">file1.txt
file2.txt</div></div>
<p>ولی مثلاً:</p>
<div class="code-container"><span class="code-label">نامطابق</span><div class="code-block no-prompt">file10.txt</div></div>
<p>با این الگو match نمی‌شود، چون <code>?</code> فقط <strong>یک کاراکتر</strong> را می‌گیرد.</p>

<h4><code>[ ]</code></h4>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls file[123].txt</div></div>
<p>می‌تواند این‌ها را match کند:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">file1.txt
file2.txt
file3.txt</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>این‌ها را خوب حفظ کن:
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">*       → صفر یا بیشتر کاراکتر
?       → دقیقاً یک کاراکتر
[abc]   → یکی از a یا b یا c</div></div>
<p>Wildcardها با <strong>Regular Expression</strong> یکی نیستند. این دو مفهوم را با هم قاطی نکن.</p>
</div></div>

<hr>

<h3>یک نکته مهم درباره <code>cp</code> و <code>mv</code></h3>
<p>فرض کن داریم:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/home/amir/project/
├── a.txt
└── b.txt</div></div>
<p>و می‌خواهیم:</p>
<div class="code-container"><span class="code-label">کپی</span><div class="code-block">cp a.txt b.txt</div></div>
<p>اگر <code>b.txt</code> وجود داشته باشد، بسته به شرایط و مجوزها، محتوای آن می‌تواند با محتوای <code>a.txt</code> جایگزین شود.</p>
<p>برای جلوگیری از overwrite ناخواسته، گزینه <code>-i</code> مفید است:</p>
<div class="code-container"><span class="code-label">کپی با تأیید</span><div class="code-block">cp -i a.txt b.txt</div></div>
<p>و برای <code>mv</code>:</p>
<div class="code-container"><span class="code-label">جابه‌جایی با تأیید</span><div class="code-block">mv -i a.txt b.txt</div></div>
<p>در این حالت قبل از overwrite تأیید می‌خواهد.</p>

<hr>

<h2>نکات مهم</h2>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ مدیریت فایل</strong><br>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">touch → ایجاد فایل
mkdir → ایجاد دایرکتوری
cp    → کپی
mv    → جابه‌جایی / تغییرنام
rm    → حذف فایل
rmdir → حذف دایرکتوری خالی</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ مسیرها</strong><br>
<div class="code-container"><span class="code-label">نمادها</span><div class="code-block no-prompt">/      → Root
.      → Current Directory
..     → Parent Directory</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ دایرکتوری تو در تو</strong><br>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">mkdir -p A/B/C</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ کپی دایرکتوری</strong><br>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">cp -r source destination</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ حذف recursive</strong><br>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">rm -r directory</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ فایل‌های مخفی</strong><br>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ls -a</div></div>
<p>فایل‌هایی که نامشان با <code>.</code> شروع می‌شود، hidden هستند.</p>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ Wildcard</strong><br>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">*       → چندین/صفر یا بیشتر کاراکتر
?       → یک کاراکتر
[...]   → یکی از مجموعه کاراکترها</div></div>
</div></div>

<hr>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>فرض کن Linux یک <strong>کتابخانه بزرگ</strong> است.</p>
<ul>
    <li>دایرکتوری‌ها مثل قفسه هستند.</li>
    <li>فایل‌ها مثل کتاب‌های داخل قفسه‌اند.</li>
    <li>Path آدرس کتاب است.</li>
    <li><code>mkdir</code> یک قفسه جدید می‌سازد.</li>
    <li><code>touch</code> یک کتاب خالی ایجاد می‌کند.</li>
    <li><code>cp</code> از یک کتاب کپی می‌گیرد.</li>
    <li><code>mv</code> کتاب را به قفسه دیگری می‌برد یا اسمش را عوض می‌کند.</li>
    <li><code>rm</code> کتاب را حذف می‌کند.</li>
    <li><code>ls</code> محتویات قفسه را نشان می‌دهد.</li>
</ul>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/home/amir/
      │
      ├── notes.txt
      ├── report.txt
      │
      └── projects/
          ├── linux.txt
          └── bash.txt</div></div>
<p>اگر بگویی:</p>
<div class="code-container"><span class="code-label">کپی</span><div class="code-block">cp notes.txt projects/</div></div>
<p>یک نسخه از <code>notes.txt</code> وارد <code>projects</code> می‌شود.</p>
<p>اگر بگویی:</p>
<div class="code-container"><span class="code-label">جابه‌جایی</span><div class="code-block">mv report.txt projects/</div></div>
<p>خود فایل منتقل می‌شود.</p>
<p>اگر بگویی:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">rm notes.txt</div></div>
<p>دیگر <code>notes.txt</code> در آن محل وجود ندارد.</p>
<p>این هسته اصلی <strong>File & Directory Management</strong> است.</p>

<hr>

<h2>سناریوی ترکیبی</h2>
<p>فرض کنیم می‌خواهیم یک محیط تمرینی برای Linux بسازیم.</p>
<p>ابتدا:</p>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">mkdir -p ~/lpic4/lab/{docs,backup}</div></div>
<p>حالا ساختارمان:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">~/lpic4/lab/
├── docs/
└── backup/</div></div>
<p>چند فایل آزمایشی بسازیم:</p>
<div class="code-container"><span class="code-label">ساخت فایل‌ها</span><div class="code-block">touch ~/lpic4/lab/docs/notes.txt
touch ~/lpic4/lab/docs/report.txt
touch ~/lpic4/lab/docs/test.txt</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">lab/
├── docs/
│   ├── notes.txt
│   ├── report.txt
│   └── test.txt
└── backup/</div></div>

<h4>مرحله ۱ — کپی</h4>
<p>می‌خواهیم <code>notes.txt</code> را backup کنیم:</p>
<div class="code-container"><span class="code-label">کپی</span><div class="code-block">cp ~/lpic4/lab/docs/notes.txt ~/lpic4/lab/backup/</div></div>
<p>نتیجه:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">lab/
├── docs/
│   ├── notes.txt
│   ├── report.txt
│   └── test.txt
│
└── backup/
    └── notes.txt</div></div>

<h4>مرحله ۲ — تغییرنام</h4>
<p>حالا نسخه backup را تغییرنام می‌دهیم:</p>
<div class="code-container"><span class="code-label">تغییرنام</span><div class="code-block">mv ~/lpic4/lab/backup/notes.txt    ~/lpic4/lab/backup/notes-backup.txt</div></div>

<h4>مرحله ۳ — کپی چند فایل با Wildcard</h4>
<p>می‌خواهیم تمام فایل‌های <code>.txt</code> داخل <code>docs</code> را ببینیم:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">ls ~/lpic4/lab/docs/*.txt</div></div>

<h4>مرحله ۴ — حذف فایل آزمایشی</h4>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">rm ~/lpic4/lab/docs/test.txt</div></div>
<p>در پایان:</p>
<div class="code-container"><span class="code-label">نتیجه نهایی</span><div class="code-block no-prompt">lab/
├── docs/
│   ├── notes.txt
│   └── report.txt
│
└── backup/
    └── notes-backup.txt</div></div>
<p>در این سناریو چند مفهوم اصلی را با هم استفاده کردیم:</p>
<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">mkdir → touch → cp → mv → rm → wildcard</div></div>
<p>این دقیقاً همان زنجیره‌ای است که باید در کار عملی بتوانی بدون فکر کردن زیاد اجرا کنی.</p>

<hr>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">ls -la                  # نمایش همه فایل‌ها با جزئیات
file FILE               # تشخیص نوع فایل
touch FILE              # ایجاد فایل / به‌روزرسانی timestamp
mkdir -p A/B/C          # ساخت دایرکتوری‌های تو در تو
cp SRC DST              # کپی فایل
cp -r SRC DST           # کپی دایرکتوری
mv SRC DST              # جابه‌جایی یا تغییرنام
rm FILE                 # حذف فایل
rm -r DIR               # حذف دایرکتوری و محتویات
rmdir DIR               # حذف دایرکتوری خالی</div></div>

<hr>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام دستور یک دایرکتوری تو در تو را حتی اگر والدهای آن وجود نداشته باشند ایجاد می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>mkdir A/B/C</code></button>
    <button onclick="selectOption(this)">B) <code>mkdir -p A/B/C</code></button>
    <button onclick="selectOption(this)">C) <code>touch A/B/C</code></button>
    <button onclick="selectOption(this)">D) <code>rmdir -p A/B/C</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>-p</code> باعث ایجاد parent directoryهای موردنیاز می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>فرض کنید فایل <code>notes.txt</code> از قبل وجود دارد. اجرای زیر چه اتفاقی می‌اندازد؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">touch notes.txt</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) محتوای فایل حذف می‌شود</button>
    <button onclick="selectOption(this)">B) فایل به دایرکتوری تبدیل می‌شود</button>
    <button onclick="selectOption(this)">C) فایل حذف و دوباره ساخته می‌شود</button>
    <button onclick="selectOption(this)">D) محتوای فایل حفظ می‌شود و timestamp آن می‌تواند به‌روزرسانی شود</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: D</strong><br><code>touch</code> فایل موجود را truncate نمی‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>کدام دستور برای کپی کردن یک دایرکتوری به همراه محتویات آن مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>cp dir1 dir2</code></button>
    <button onclick="selectOption(this)">B) <code>cp -r dir1 dir2</code></button>
    <button onclick="selectOption(this)">C) <code>mv -r dir1 dir2</code></button>
    <button onclick="selectOption(this)">D) <code>touch -r dir1 dir2</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>برای کپی recursive دایرکتوری از <code>cp -r</code> استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>دستور زیر چه کاری انجام می‌دهد؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">mv old.txt new.txt</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) یک کپی از <code>old.txt</code> می‌سازد</button>
    <button onclick="selectOption(this)">B) فایل را حذف می‌کند</button>
    <button onclick="selectOption(this)">C) نام فایل را تغییر می‌دهد</button>
    <button onclick="selectOption(this)">D) فایل را فشرده می‌کند</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>وقتی مقصد در همان محل باشد، <code>mv</code> برای تغییرنام استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>کدام گزینه فایل‌هایی مانند <code>a.txt</code> و <code>report.txt</code> را match می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>*.txt</code></button>
    <button onclick="selectOption(this)">B) <code>?.txt</code></button>
    <button onclick="selectOption(this)">C) <code>[txt]</code></button>
    <button onclick="selectOption(this)">D) <code>*.?</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A</strong><br><code>*</code> می‌تواند تعداد صفر یا بیشتری کاراکتر را match کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>فرض کنید:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">project/
└── notes.txt</div></div>
<p>کدام دستور کل <code>project</code> و محتویاتش را حذف می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>rm project</code></button>
    <button onclick="selectOption(this)">B) <code>rmdir project</code></button>
    <button onclick="selectOption(this)">C) <code>rm -r project</code></button>
    <button onclick="selectOption(this)">D) <code>delete -r project</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br><code>rm -r</code> به‌صورت recursive وارد دایرکتوری شده و محتویات آن را نیز حذف می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>در دایرکتوری فعلی فایل‌های زیر وجود دارند:</p>
<div class="code-container"><span class="code-label">فایل‌ها</span><div class="code-block no-prompt">a.txt
b.txt
c.log
file1.txt
file2.txt</div></div>
<p>کدام دستور فقط <code>a.txt</code>، <code>b.txt</code> و <code>file1.txt</code> و <code>file2.txt</code> را match می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>ls *.txt</code></button>
    <button onclick="selectOption(this)">B) <code>ls ??.txt</code></button>
    <button onclick="selectOption(this)">C) <code>ls *.log</code></button>
    <button onclick="selectOption(this)">D) <code>ls [ab].txt</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A</strong><br>الگوی <code>*.txt</code> تمام نام‌هایی را که با <code>.txt</code> تمام می‌شوند match می‌کند. گزینه D فقط <code>a.txt</code> و <code>b.txt</code> را match می‌کند و <code>file1.txt</code> و <code>file2.txt</code> را شامل نمی‌شود.</div>
</div>

<div class="box important"><i class="fas fa-flag-checkered"></i><div><strong>جمع‌بندی نهایی جلسه</strong><br>
<p>اگر بخواهیم کل جلسه را در یک نقشه ذهنی خلاصه کنیم:</p>
<div class="code-container"><span class="code-label">نقشه</span><div class="code-block no-prompt">                File & Directory Management
                         │
        ┌────────────────┼────────────────┐
        │                │                │
     Create            Move/Copy        Delete
        │                │                │
   ┌────┴────┐       ┌───┴───┐        ┌───┴────┐
   │         │       │       │        │        │
 touch    mkdir     cp      mv       rm      rmdir
                              │
                       move / rename</div></div>
<p>و سه مفهوم پایه‌ای که باید از این جلسه کاملاً جا افتاده باشند:</p>
<div class="code-container"><span class="code-label">سه مفهوم</span><div class="code-block no-prompt">Path        → فایل کجاست؟
Command     → با فایل چه کاری می‌خواهیم انجام دهیم؟
Wildcard    → روی کدام فایل‌ها می‌خواهیم عمل کنیم؟</div></div>
<p>جلسه بعدی از همین نقطه وارد <strong>Compression & Archive</strong> می‌شود و تفاوت مهم بین «فشرده‌سازی» و «آرشیو کردن» را می‌سازیم.</p>
</div></div>
