
<div class="section-header">
    <div class="section-badge">۴</div>
    <div>
        <h1>Compression & Archive</h1>
        <div class="meta">فایل‌ها، مجوزها و آرشیو · بخش ۲ از ۷</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>تفاوت <strong>Archive</strong> و <strong>Compression</strong> را دقیقاً توضیح بدهی.</li>
    <li>با <code>tar</code> فایل‌ها و دایرکتوری‌ها را آرشیو و استخراج کنی.</li>
    <li>با <code>gzip</code> و <code>bzip2</code> فایل‌ها را فشرده و از حالت فشرده خارج کنی.</li>
    <li>ترکیب <code>tar</code> با <code>gzip</code> و <code>bzip2</code> را درک و استفاده کنی.</li>
    <li>گزینه‌های مهم <code>tar</code> را برای سناریوهای واقعی و آزمون LPIC-1 تشخیص بدهی.</li>
</ol>

<hr>

<h2>معرفی جلسه</h2>
<p>دو مفهوم را از همین ابتدا از هم جدا کنیم:</p>
<blockquote><strong>Archive کردن ≠ Compression کردن</strong></blockquote>
<p>فرض کن ۱۰۰ فایل داریم:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">project/
├── a.txt
├── b.txt
├── c.txt
└── ...</div></div>
<p>اگر بخواهیم همه را در <strong>یک فایل</strong> قرار دهیم، از <strong>Archive</strong> استفاده می‌کنیم. اگر بخواهیم حجم داده را <strong>کم کنیم</strong>، از <strong>Compression</strong> استفاده می‌کنیم.</p>
<p>بنابراین:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">                مدیریت مجموعه فایل
                       │
             ┌─────────┴─────────┐
             │                   │
          Archive             Compress
             │                   │
       چند فایل → یک فایل    کاهش حجم
             │                   │
            tar            gzip / bzip2</div></div>
<p>و در Linux بسیار رایج است که این دو را با هم ترکیب کنیم:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Directory
   ↓
tar
   ↓
Archive
   ↓
gzip
   ↓
Compressed Archive</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">project/
   ↓
project.tar
   ↓
project.tar.gz</div></div>

<hr>

<h2>درسنامه</h2>

<h3>Archive چیست؟</h3>
<p>Archive یعنی چند فایل و دایرکتوری را در یک فایل واحد قرار دهیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">project/
├── a.txt
├── b.txt
└── images/
    └── logo.png</div></div>
<p>می‌توانیم آن را تبدیل کنیم به:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">project.tar</div></div>
<p>در این حالت:</p>
<ul>
    <li>چند فایل → یک فایل</li>
    <li>ساختار فایل‌ها حفظ می‌شود.</li>
    <li>الزاماً حجم فایل کاهش پیدا نمی‌کند.</li>
</ul>
<p>ابزار اصلی Archive در Linux:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">tar</div></div>

<hr>

<h3>Compression چیست؟</h3>
<p>Compression یعنی تلاش برای کاهش حجم داده.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">file.txt
100 MB
   ↓
compression
   ↓
30 MB</div></div>
<p>البته میزان فشرده‌سازی به نوع داده بستگی دارد. فایل‌های متنی معمولاً قابلیت فشرده‌سازی خوبی دارند، ولی فایلی که قبلاً فشرده شده، ممکن است تقریباً هیچ کاهش حجمی نداشته باشد.</p>
<p>ابزارهای مهم:</p>
<div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">gzip
bzip2</div></div>
<p>در LPIC-1 شناخت <code>gzip</code> و <code>bzip2</code> مهم است.</p>

<hr>

<h3><code>tar</code> — ابزار اصلی Archive</h3>
<p>نام <code>tar</code> از <strong>Tape Archive</strong> می‌آید. اما امروزه فقط برای Tape استفاده نمی‌شود و یکی از ابزارهای اصلی مدیریت Archive در Linux است.</p>

<h4>ساخت Archive</h4>
<p>فرض کنیم:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">project/
├── a.txt
├── b.txt
└── config/
    └── app.conf</div></div>
<p>می‌خواهیم Archive بسازیم:</p>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">tar -cf project.tar project/</div></div>
<p>دو گزینه مهم:</p>
<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">-c → create
-f → file</div></div>
<p>یعنی: یک Archive ایجاد کن و نام فایل Archive را مشخص کن.</p>
<p>نتیجه:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">project.tar</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ گزینه‌های اصلی <code>tar</code></strong><br>برای LPIC-1 این‌ها بسیار مهم‌اند:
<div class="table-wrap">
<table>
<thead><tr><th>گزینه</th><th>مفهوم</th></tr></thead>
<tbody>
<tr><td><code>c</code></td><td>Create</td></tr>
<tr><td><code>x</code></td><td>Extract</td></tr>
<tr><td><code>t</code></td><td>List contents</td></tr>
<tr><td><code>f</code></td><td>Archive file</td></tr>
<tr><td><code>v</code></td><td>Verbose</td></tr>
<tr><td><code>z</code></td><td>gzip</td></tr>
<tr><td><code>j</code></td><td>bzip2</td></tr>
</tbody>
</table>
</div>
<p>این‌ها را باید خوب بشناسی.</p>
</div></div>

<hr>

<h4>مشاهده محتویات Archive</h4>
<p>قبل از استخراج، ممکن است بخواهیم ببینیم داخل Archive چه چیزی وجود دارد.</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">tar -tf project.tar</div></div>
<p><code>-t</code> یعنی <strong>list contents</strong>.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">project/
project/a.txt
project/b.txt
project/config/
project/config/app.conf</div></div>
<p>این کار Archive را استخراج نمی‌کند.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">tar -tf archive.tar</div></div>
<p>یعنی: <strong>فقط محتویات Archive را نمایش بده.</strong></p>
</div></div>

<hr>

<h4>استخراج Archive — <code>tar -x</code></h4>
<p>برای استخراج:</p>
<div class="code-container"><span class="code-label">استخراج</span><div class="code-block">tar -xf project.tar</div></div>
<p><code>x</code> یعنی <strong>extract</strong>.</p>
<p>مثلاً اگر:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">backup/
└── project.tar</div></div>
<p>داشته باشیم و دستور زیر را اجرا کنیم:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">tar -xf project.tar</div></div>
<p>ساختار <code>project/</code> دوباره ایجاد می‌شود.</p>

<hr>

<h4><code>v</code> — نمایش جزئیات</h4>
<p>می‌توانیم <code>v</code> را هم اضافه کنیم:</p>
<div class="code-container"><span class="code-label">با جزئیات</span><div class="code-block">tar -cvf project.tar project/</div></div>
<p>در این حالت فایل‌هایی که در حال Archive شدن هستند نمایش داده می‌شوند.</p>
<p>برای استخراج:</p>
<div class="code-container"><span class="code-label">استخراج با جزئیات</span><div class="code-block">tar -xvf project.tar</div></div>
<p><code>v</code> یعنی <strong>verbose</strong>.</p>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong><br><code>v</code> برای کار کردن ضروری نیست؛ فقط اطلاعات بیشتری در خروجی نمایش می‌دهد.</div></div>

<hr>

<h4>چرا <code>f</code> مهم است؟</h4>
<p>یکی از نکات مهم <code>tar</code> این است که:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">tar -cf project.tar project/</div></div>
<p>در اینجا:</p>
<div class="code-container"><span class="code-label">تجزیه</span><div class="code-block no-prompt">-f project.tar</div></div>
<p>مشخص می‌کند فایل Archive چه نامی داشته باشد.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">-c → چه کاری؟
-f → روی چه فایل Archiveای؟</div></div>
<p>این تفاوت را برای آزمون به خاطر بسپار.</p>

<hr>

<h3>فشرده‌سازی با <code>gzip</code></h3>
<p>حالا فرض کنیم:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">project.tar</div></div>
<p>داریم. می‌توانیم آن را با <code>gzip</code> فشرده کنیم:</p>
<div class="code-container"><span class="code-label">فشرده‌سازی</span><div class="code-block">gzip project.tar</div></div>
<p>نتیجه معمولاً:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">project.tar.gz</div></div>
<p>است. یعنی:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">project.tar
    ↓ gzip
project.tar.gz</div></div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته مهم</strong><br><code>gzip</code> در حالت معمول فایل اصلی را نگه نمی‌دارد؛ فایل فشرده جای آن را می‌گیرد.</div></div>

<h4>خارج کردن gzip</h4>
<p>برای خارج کردن از حالت gzip:</p>
<div class="code-container"><span class="code-label">خارج کردن</span><div class="code-block">gunzip project.tar.gz</div></div>
<p>نتیجه:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">project.tar</div></div>

<hr>

<h3>نکته بسیار مهم: gzip خودش Archive نمی‌کند</h3>
<p>این اشتباه بسیار رایج است.</p>
<p>اگر داشته باشیم:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">project/
├── a.txt
└── b.txt</div></div>
<p>اجرای:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">gzip project/</div></div>
<p>روش مناسب برای Archive کردن یک دایرکتوری نیست. <code>gzip</code> اساساً برای <strong>فشرده‌سازی فایل</strong> است.</p>
<p>برای مجموعه‌ای از فایل‌ها معمولاً ابتدا <code>tar</code> و سپس compression انجام می‌دهیم:</p>
<div class="code-container"><span class="code-label">روش صحیح</span><div class="code-block no-prompt">project/
   ↓
tar
   ↓
project.tar
   ↓
gzip
   ↓
project.tar.gz</div></div>

<hr>

<h3>ترکیب <code>tar</code> و <code>gzip</code></h3>
<p><code>tar</code> خودش می‌تواند هنگام Archive کردن، gzip را نیز اعمال کند.</p>
<p>به‌جای:</p>
<div class="code-container"><span class="code-label">دو مرحله</span><div class="code-block">tar -cf project.tar project/
gzip project.tar</div></div>
<p>می‌توانیم مستقیماً بنویسیم:</p>
<div class="code-container"><span class="code-label">یک مرحله</span><div class="code-block">tar -czf project.tar.gz project/</div></div>
<p>اینجا:</p>
<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">c → create
z → gzip
f → filename</div></div>
<p>یعنی: یک Archive ایجاد کن، آن را با gzip فشرده کن و خروجی را در <code>project.tar.gz</code> قرار بده.</p>
<p>این یکی از مهم‌ترین Syntaxهای این جلسه است.</p>

<hr>

<h4>استخراج <code>tar.gz</code></h4>
<p>اگر داشته باشیم:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">project.tar.gz</div></div>
<p>می‌توانیم با:</p>
<div class="code-container"><span class="code-label">استخراج</span><div class="code-block">tar -xzf project.tar.gz</div></div>
<p>استخراج کنیم.</p>
<p>معنی:</p>
<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">x → extract
z → gzip
f → filename</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">tar -czf backup.tar.gz project/</div></div>
<p>ساخت Archive فشرده با gzip.</p>
<p>و:</p>
<div class="code-container"><span class="code-label">استخراج</span><div class="code-block">tar -xzf backup.tar.gz</div></div>
<p>استخراج آن.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ این دو دستور را حتماً مسلط باش:</strong><br>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">tar -czf archive.tar.gz directory/
tar -xzf archive.tar.gz</div></div>
</div></div>

<hr>

<h3><code>bzip2</code></h3>
<p>ابزار مهم دیگر <code>bzip2</code> است.</p>
<p>برای فشرده‌سازی:</p>
<div class="code-container"><span class="code-label">فشرده‌سازی</span><div class="code-block">bzip2 file.tar</div></div>
<p>معمولاً نتیجه:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">file.tar.bz2</div></div>
<p>برای خارج کردن:</p>
<div class="code-container"><span class="code-label">خارج کردن</span><div class="code-block">bunzip2 file.tar.bz2</div></div>

<hr>

<h3>ترکیب <code>tar</code> و <code>bzip2</code></h3>
<p>مشابه gzip، <code>tar</code> می‌تواند مستقیماً از bzip2 استفاده کند.</p>
<p>برای ساخت:</p>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">tar -cjf project.tar.bz2 project/</div></div>
<p>اینجا:</p>
<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">c → create
j → bzip2
f → filename</div></div>
<p>برای استخراج:</p>
<div class="code-container"><span class="code-label">استخراج</span><div class="code-block">tar -xjf project.tar.bz2</div></div>

<hr>

<h3>gzip یا bzip2؟</h3>
<p>در سطح LPIC-1 لازم نیست وارد جزئیات الگوریتم‌های پیچیده این ابزارها شویم.</p>
<p>مدل ذهنی کافی:</p>
<div class="table-wrap">
<table>
<thead><tr><th>ابزار</th><th>کاربرد</th></tr></thead>
<tbody>
<tr><td><code>tar</code></td><td>Archive</td></tr>
<tr><td><code>gzip</code></td><td>Compression</td></tr>
<tr><td><code>bzip2</code></td><td>Compression</td></tr>
</tbody>
</table>
</div>
<p>و ترکیب آن‌ها:</p>
<div class="table-wrap">
<table>
<thead><tr><th>فایل</th><th>معنی</th></tr></thead>
<tbody>
<tr><td><code>.tar</code></td><td>Archive بدون compression</td></tr>
<tr><td><code>.tar.gz</code></td><td>tar + gzip</td></tr>
<tr><td><code>.tar.bz2</code></td><td>tar + bzip2</td></tr>
</tbody>
</table>
</div>

<hr>

<h3><code>.gz</code> با <code>.tar.gz</code> یکی نیست</h3>
<p>این تفاوت خیلی مهم است.</p>
<div class="code-container"><span class="code-label">فایل gz</span><div class="code-block no-prompt">file.gz</div></div>
<p>یعنی یک فایل با gzip فشرده شده.</p>
<p>اما:</p>
<div class="code-container"><span class="code-label">فایل tar.gz</span><div class="code-block no-prompt">files.tar.gz</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">چند فایل
   ↓
tar
   ↓
Archive
   ↓
gzip
   ↓
Compressed Archive</div></div>
<p>بنابراین <code>.tar.gz</code> یک مرحله Archive و یک مرحله Compression دارد.</p>

<hr>

<h3>استخراج به دایرکتوری مشخص</h3>
<p>به‌صورت پیش‌فرض:</p>
<div class="code-container"><span class="code-label">پیش‌فرض</span><div class="code-block">tar -xf archive.tar</div></div>
<p>محتویات را در دایرکتوری فعلی استخراج می‌کند.</p>
<p>اگر بخواهیم مقصد را مشخص کنیم:</p>
<div class="code-container"><span class="code-label">با مقصد</span><div class="code-block">tar -xf archive.tar -C /tmp/restore</div></div>
<p><code>-C</code> یعنی: هنگام انجام عملیات، به این دایرکتوری برو.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">mkdir /tmp/restore
tar -xzf project.tar.gz -C /tmp/restore</div></div>
<p>حالا فایل‌ها در <code>/tmp/restore</code> استخراج می‌شوند.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br><code>-C</code> در <code>tar</code> برای مشخص کردن دایرکتوری مقصد بسیار مهم است.</div></div>

<hr>

<h3>استخراج یک فایل خاص</h3>
<p>فرض کن Archive داریم:</p>
<div class="code-container"><span class="code-label">Archive</span><div class="code-block no-prompt">project.tar</div></div>
<p>و داخل آن:</p>
<div class="code-container"><span class="code-label">محتویات</span><div class="code-block no-prompt">project/
project/a.txt
project/b.txt
project/config.txt</div></div>
<p>اگر فقط <code>a.txt</code> را بخواهیم:</p>
<div class="code-container"><span class="code-label">استخراج یک فایل</span><div class="code-block">tar -xf project.tar project/a.txt</div></div>
<p>یعنی لازم نیست کل Archive را استخراج کنیم. این قابلیت در مدیریت Backupها بسیار کاربردی است.</p>

<hr>

<h3>فشرده‌سازی یک فایل با gzip</h3>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">large.log</div></div>
<p>داریم. می‌توانیم:</p>
<div class="code-container"><span class="code-label">فشرده‌سازی</span><div class="code-block">gzip large.log</div></div>
<p>اجرا کنیم. نتیجه:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">large.log.gz</div></div>
<p>برای برگشت:</p>
<div class="code-container"><span class="code-label">برگشت</span><div class="code-block">gunzip large.log.gz</div></div>

<h4>مشاهده اطلاعات gzip</h4>
<p>برای مشاهده اطلاعات فشرده‌سازی:</p>
<div class="code-container"><span class="code-label">اطلاعات</span><div class="code-block">gzip -l large.log.gz</div></div>
<p>خروجی شامل اطلاعاتی مانند اندازه فشرده و اندازه اصلی است. این گزینه برای فهم ابزار مفید است، اما هسته اصلی LPIC-1 همان <code>gzip</code> و <code>gunzip</code> است.</p>

<hr>

<h3>یک نکته مهم درباره فایل‌های فشرده</h3>
<p>اگر یک فایل متنی داشته باشیم:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">logs.txt</div></div>
<p>و آن را gzip کنیم:</p>
<div class="code-container"><span class="code-label">فشرده‌سازی</span><div class="code-block">gzip logs.txt</div></div>
<p>دیگر:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">logs.txt</div></div>
<p>وجود ندارد و:</p>
<div class="code-container"><span class="code-label">فایل جدید</span><div class="code-block no-prompt">logs.txt.gz</div></div>
<p>داریم.</p>
<p>برای برگرداندن:</p>
<div class="code-container"><span class="code-label">برگشت</span><div class="code-block">gunzip logs.txt.gz</div></div>
<p>دوباره:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">logs.txt</div></div>
<p>ایجاد می‌شود.</p>

<hr>

<h2>نکات مهم</h2>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ تفاوت اصلی</strong><br>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">Archive       → چند فایل را در یک فایل قرار می‌دهد
Compression   → حجم داده را کاهش می‌دهد</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ ابزارها</strong><br>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">tar       → Archive
gzip      → Compression
gunzip    → Decompression
bzip2     → Compression
bunzip2   → Decompression</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ گزینه‌های مهم <code>tar</code></strong><br>
<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">c → create
x → extract
t → list
f → archive filename
v → verbose
z → gzip
j → bzip2</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ Syntaxهای ضروری</strong><br>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">tar -cf archive.tar directory/
tar -tf archive.tar
tar -xf archive.tar

tar -czf archive.tar.gz directory/
tar -xzf archive.tar.gz

tar -cjf archive.tar.bz2 directory/
tar -xjf archive.tar.bz2</div></div>
</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباهات رایج</strong><br>
<p><strong>اشتباه ۱:</strong> فکر کنیم <code>tar = compression</code> خیر. <code>tar</code> در اصل Archive می‌کند.</p>
<p><strong>اشتباه ۲:</strong> فکر کنیم <code>gzip = archive</code> خیر. <code>gzip</code> برای Compression است.</p>
<p><strong>اشتباه ۳:</strong> فکر کنیم <code>.tar.gz</code> یک نوع واحد و مستقل است. در واقع <code>tar + gzip</code> است.</p>
</div></div>

<hr>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>فرض کن می‌خواهی ۱۰۰ کتاب را برای جابه‌جایی بسته‌بندی کنی.</p>
<p>اول همه کتاب‌ها را داخل <strong>یک جعبه</strong> می‌گذاری:</p>
<div class="code-container"><span class="code-label">مرحله اول</span><div class="code-block no-prompt">100 files
   ↓
tar
   ↓
1 archive</div></div>
<p>این می‌شود <strong>Archive</strong>.</p>
<p>حالا می‌توانی جعبه را فشرده‌تر کنی:</p>
<div class="code-container"><span class="code-label">مرحله دوم</span><div class="code-block no-prompt">archive
   ↓
gzip
   ↓
smaller archive</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">tar       = جمع کردن
gzip      = فشرده کردن</div></div>
<p>و وقتی فایل را باز می‌کنیم:</p>
<div class="code-container"><span class="code-label">تجزیه</span><div class="code-block no-prompt">.tar.gz
   │
   ├── gzip → خارج کردن compression
   │
   └── tar  → خارج کردن archive</div></div>
<p>دستور:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">tar -xzf backup.tar.gz</div></div>
<p>هر دو کار را برایمان انجام می‌دهد. این دقیقاً دلیل وجود <code>tar.gz</code> در دنیای Linux است.</p>

<hr>

<h2>سناریوی ترکیبی</h2>
<p>فرض کنیم در یک سیستم، دایرکتوری زیر را داریم:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">~/project/
├── source/
│   ├── main.c
│   └── utils.c
├── config/
│   └── app.conf
└── README</div></div>
<p>می‌خواهیم از کل پروژه یک Archive فشرده ایجاد کنیم.</p>

<h4>مرحله ۱ — بررسی محتویات</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -R ~/project</div></div>
<p>ساختار را بررسی می‌کنیم.</p>

<h4>مرحله ۲ — ساخت Archive فشرده</h4>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">tar -czf project-backup.tar.gz ~/project</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">project-backup.tar.gz</div></div>
<p>داریم.</p>

<h4>مرحله ۳ — بررسی بدون استخراج</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">tar -tzf project-backup.tar.gz</div></div>
<p>اینجا:</p>
<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">t → list
z → gzip
f → filename</div></div>
<p>پس فقط محتویات را می‌بینیم.</p>

<h4>مرحله ۴ — ایجاد محل Restore</h4>
<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block">mkdir ~/restore</div></div>

<h4>مرحله ۵ — استخراج</h4>
<div class="code-container"><span class="code-label">استخراج</span><div class="code-block">tar -xzf project-backup.tar.gz -C ~/restore</div></div>
<p>حالا پروژه در:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">~/restore/project/</div></div>
<p>قرار دارد.</p>

<h4>مرحله ۶ — استخراج فقط یک فایل</h4>
<p>فرض کنیم فقط <code>README</code> را لازم داریم:</p>
<div class="code-container"><span class="code-label">استخراج یک فایل</span><div class="code-block">tar -xzf project-backup.tar.gz -C ~/restore project/README</div></div>
<p>در نتیجه مجبور نیستیم کل Archive را بازیابی کنیم.</p>

<hr>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">tar -cf a.tar DIR/             # ساخت Archive
tar -tf a.tar                  # نمایش محتویات
tar -xf a.tar                  # استخراج
tar -czf a.tar.gz DIR/         # Archive + gzip
tar -xzf a.tar.gz              # استخراج tar.gz
tar -cjf a.tar.bz2 DIR/        # Archive + bzip2
tar -xjf a.tar.bz2             # استخراج tar.bz2
gzip file                      # فشرده‌سازی gzip
gunzip file.gz                 # خارج کردن gzip
tar -xf a.tar -C /tmp/restore  # استخراج در مقصد مشخص</div></div>

<hr>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام گزینه تفاوت <code>tar</code> و <code>gzip</code> را درست بیان می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) هر دو فقط Archive می‌کنند</button>
    <button onclick="selectOption(this)">B) <code>tar</code> برای Archive و <code>gzip</code> برای Compression است</button>
    <button onclick="selectOption(this)">C) <code>tar</code> برای Compression و <code>gzip</code> برای Archive است</button>
    <button onclick="selectOption(this)">D) هر دو فقط برای Backup هستند</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>tar</code> چند فایل/دایرکتوری را در یک Archive قرار می‌دهد، در حالی که <code>gzip</code> داده را فشرده می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>دستور زیر چه کاری انجام می‌دهد؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">tar -czf backup.tar.gz project/</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) فقط <code>project</code> را gzip می‌کند</button>
    <button onclick="selectOption(this)">B) فقط یک Archive بدون فشرده‌سازی ایجاد می‌کند</button>
    <button onclick="selectOption(this)">C) یک Archive ایجاد کرده و آن را با gzip فشرده می‌کند</button>
    <button onclick="selectOption(this)">D) Archive را استخراج می‌کند</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br><code>c</code> برای Create، <code>z</code> برای gzip و <code>f</code> برای تعیین فایل Archive است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>کدام دستور فقط محتویات <code>backup.tar</code> را نمایش می‌دهد و آن را استخراج نمی‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>tar -xf backup.tar</code></button>
    <button onclick="selectOption(this)">B) <code>tar -cf backup.tar</code></button>
    <button onclick="selectOption(this)">C) <code>tar -tf backup.tar</code></button>
    <button onclick="selectOption(this)">D) <code>tar -czf backup.tar</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br><code>-t</code> برای List کردن محتویات Archive است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>فایل زیر را داریم:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">backup.tar.gz</div></div>
<p>کدام دستور آن را استخراج می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>tar -xzf backup.tar.gz</code></button>
    <button onclick="selectOption(this)">B) <code>tar -czf backup.tar.gz</code></button>
    <button onclick="selectOption(this)">C) <code>gzip backup.tar.gz</code></button>
    <button onclick="selectOption(this)">D) <code>tar -tf backup.tar.gz</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A</strong><br><code>x</code> استخراج، <code>z</code> gzip و <code>f</code> مشخص‌کننده فایل Archive است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>کدام گزینه درباره <code>project.tar.gz</code> درست است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) فقط gzip شده است</button>
    <button onclick="selectOption(this)">B) فقط tar شده است</button>
    <button onclick="selectOption(this)">C) ابتدا Archive شده و سپس با gzip فشرده شده است</button>
    <button onclick="selectOption(this)">D) یک فایل Bzip2 است</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br><code>.tar.gz</code> یعنی ترکیب <code>tar + gzip</code>.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>می‌خواهیم <code>backup.tar.gz</code> را در <code>/tmp/restore</code> استخراج کنیم. کدام دستور صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>tar -czf backup.tar.gz -C /tmp/restore</code></button>
    <button onclick="selectOption(this)">B) <code>tar -xzf backup.tar.gz -C /tmp/restore</code></button>
    <button onclick="selectOption(this)">C) <code>gzip -C /tmp/restore backup.tar.gz</code></button>
    <button onclick="selectOption(this)">D) <code>tar -tf backup.tar.gz -C /tmp/restore</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>x</code> برای استخراج و <code>-C</code> برای تعیین دایرکتوری مقصد استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>فایل زیر را داریم:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">project.tar</div></div>
<p>و داخل آن:</p>
<div class="code-container"><span class="code-label">محتویات</span><div class="code-block no-prompt">project/
project/a.txt
project/b.txt
project/config.txt</div></div>
<p>می‌خواهیم <strong>فقط <code>project/config.txt</code></strong> را استخراج کنیم. کدام دستور مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>tar -tf project.tar project/config.txt</code></button>
    <button onclick="selectOption(this)">B) <code>tar -xf project.tar project/config.txt</code></button>
    <button onclick="selectOption(this)">C) <code>tar -cf project.tar project/config.txt</code></button>
    <button onclick="selectOption(this)">D) <code>tar -czf project.tar project/config.txt</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>-x</code> عملیات استخراج را انجام می‌دهد و با مشخص کردن مسیر فایل، فقط همان عضو Archive استخراج می‌شود. گزینه A فقط محتویات را نمایش می‌دهد و چیزی استخراج نمی‌کند.</div>
</div>

<div class="box important"><i class="fas fa-flag-checkered"></i><div><strong>جمع‌بندی جلسه</strong><br>
<p>سه لایه را از هم جدا نگه دار:</p>
<div class="code-container"><span class="code-label">سه لایه</span><div class="code-block no-prompt">فایل‌ها و دایرکتوری‌ها
        ↓
      tar
        ↓
    Archive
        ↓
   gzip / bzip2
        ↓
Compressed Archive</div></div>
<p>اگر این مدل ذهنی را درست بفهمی، تقریباً تمام Syntaxهای اصلی این جلسه منطقی می‌شوند:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">tar -czf backup.tar.gz project/</div></div>
<p>یعنی: «پروژه را جمع کن → Archive بساز → با gzip فشرده کن.»</p>
<p>و:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">tar -xzf backup.tar.gz</div></div>
<p>یعنی: «gzip را باز کن → Archive را استخراج کن.»</p>
<p>در جلسه بعدی می‌رسیم به <strong>Backup و <code>dd</code></strong>؛ جایی که تفاوت «Archive کردن فایل‌ها» با «Backup گرفتن از داده/دیسک» روشن‌تر می‌شود.</p>
</div></div>
