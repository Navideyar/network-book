
<div class="section-header">
    <div class="section-badge">۴</div>
    <div>
        <h1>Backup &amp; <code>dd</code></h1>
        <div class="meta">فایل‌ها، مجوزها و آرشیو · بخش ۳ از ۷</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مفهوم <strong>Backup</strong> و تفاوت آن با Archive و Compression را توضیح بدهی.</li>
    <li>روش‌های پایه Backup در Linux را بشناسی و برای سناریوی مناسب انتخاب کنی.</li>
    <li>مفهوم <strong>Image/Clone</strong> و تفاوت آن با کپی معمولی فایل‌ها را درک کنی.</li>
    <li>با <code>dd</code> داده را از یک ورودی به یک خروجی کپی کنی.</li>
    <li>از <code>dd</code> برای Backup/Restore یک دیسک یا پارتیشن در سناریوهای LPIC-1 استفاده کنی و خطرات آن را بشناسی.</li>
</ol>

<hr>

<h2>معرفی جلسه</h2>
<p>در جلسه قبل گفتیم:</p>
<div class="code-container"><span class="code-label">مرور</span><div class="code-block no-prompt">tar       → Archive
gzip      → Compression</div></div>
<p>اما <strong>Backup</strong> مفهوم بزرگ‌تری است. Backup یعنی:</p>
<blockquote>ایجاد یک نسخه قابل بازیابی از داده، با هدف محافظت در برابر از دست رفتن اطلاعات.</blockquote>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">اطلاعات اصلی
     │
     ├──────────────→ Backup
     │
     └──────────────→ در صورت خرابی/حذف → Restore</div></div>
<p>نکته مهم: Backup الزاماً به معنی <code>tar</code> یا <code>dd</code> نیست. ممکن است Backup به شکل کپی فایل‌ها، Archive، Image، Snapshot یا ابزارهای تخصصی Backup انجام شود.</p>
<p>در سطح LPIC-1 تمرکز این جلسه روی مفهوم Backup و ابزار مهم <code>dd</code> است.</p>

<hr>

<h2>درسنامه</h2>

<h3>Backup دقیقاً چیست؟</h3>
<p>فرض کن این اطلاعات را داریم:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/home/amir/documents/
├── report.txt
├── notes.txt
└── project/</div></div>
<p>اگر این داده‌ها تنها یک نسخه داشته باشند:</p>
<div class="code-container"><span class="code-label">بدون Backup</span><div class="code-block no-prompt">Original Data
     │
     X
   خرابی</div></div>
<p>با Backup:</p>
<div class="code-container"><span class="code-label">با Backup</span><div class="code-block no-prompt">Original Data
     │
     └──────────→ Backup
                    │
                 خرابی اصل
                    ↓
                  Restore
                    ↓
              Original Data</div></div>
<p>پس هدف Backup این نیست که فقط «یک فایل دیگر داشته باشیم». هدف اصلی:</p>
<blockquote><strong>توانایی بازیابی اطلاعات پس از خراب شدن یا از بین رفتن نسخه اصلی.</strong></blockquote>

<hr>

<h3>Backup با Archive چه تفاوتی دارد؟</h3>
<p>این دو مفهوم به هم مرتبط‌اند ولی یکی نیستند.</p>
<h4>Archive</h4>
<p>هدف: چند فایل را در یک مجموعه قرار دادن. مثلاً:</p>
<div class="code-container"><span class="code-label">Archive</span><div class="code-block">tar -cf project.tar project/</div></div>
<h4>Backup</h4>
<p>هدف: داشتن نسخه‌ای قابل بازیابی از داده. مثلاً:</p>
<div class="code-container"><span class="code-label">Backup</span><div class="code-block">cp -a project/ /backup/project/</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">Backup فشرده</span><div class="code-block">tar -czf project-backup.tar.gz project/</div></div>
<p>بنابراین یک Archive <strong>می‌تواند ابزار Backup باشد</strong>، ولی هر Archive الزاماً به معنی یک استراتژی Backup کامل نیست.</p>

<hr>

<h3>Backup با Compression چه تفاوتی دارد؟</h3>
<p>Compression فقط حجم را کاهش می‌دهد. مثلاً:</p>
<div class="code-container"><span class="code-label">Compression</span><div class="code-block no-prompt">100 MB
  ↓ gzip
30 MB</div></div>
<p>ولی Backup می‌گوید:</p>
<div class="code-container"><span class="code-label">Backup</span><div class="code-block no-prompt">داده اصلی
    ↓
نسخه محافظتی</div></div>
<p>پس ممکن است Backup + Compression با هم استفاده شوند. مثلاً:</p>
<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block">tar -czf home-backup.tar.gz /home/amir/</div></div>
<p>اینجا:</p>
<div class="code-container"><span class="code-label">تجزیه</span><div class="code-block no-prompt">Backup هدف است
tar     → Archive
gzip    → Compression</div></div>

<hr>

<h3>File-Level Backup و Disk-Level Backup</h3>
<p>یک تفاوت مهم دیگر:</p>
<h4>File-Level</h4>
<p>روی فایل‌ها و دایرکتوری‌ها کار می‌کنیم. مثلاً:</p>
<div class="code-container"><span class="code-label">File-Level</span><div class="code-block no-prompt">/home/amir/
    ↓
backup
    ↓
/backup/amir/</div></div>
<p>ابزارهایی مثل <code>cp</code> و <code>tar</code> می‌توانند در چنین Backupهایی استفاده شوند.</p>
<h4>Disk-Level</h4>
<p>به جای تک‌تک فایل‌ها، با خود <strong>دیسک یا پارتیشن</strong> کار می‌کنیم. مثلاً:</p>
<div class="code-container"><span class="code-label">Disk-Level</span><div class="code-block no-prompt">/dev/sda1
    ↓
Backup Image</div></div>
<p>در اینجا ابزار مهم ما <code>dd</code> است.</p>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">File-Level Backup
      │
      └── فایل‌ها و دایرکتوری‌ها

Disk-Level Backup
      │
      └── بلوک‌های یک device/partition</div></div>
<p>این تفاوت برای فهم <code>dd</code> بسیار مهم است.</p>

<hr>

<h3><code>dd</code> چیست؟</h3>
<p><code>dd</code> یک ابزار بسیار ساده اما قدرتمند برای <strong>کپی کردن داده از یک Input به یک Output</strong> است.</p>
<p>مدل ذهنی آن:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Input
  │
  │  dd
  ↓
Output</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">dd if=input.img of=output.img</div></div>
<p>دو گزینه اصلی:</p>
<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">if → input file
of → output file</div></div>
<p>اما عبارت <code>file</code> در <code>if</code> و <code>of</code> کمی گمراه‌کننده است. در Linux، <code>if</code> و <code>of</code> می‌توانند به deviceها نیز اشاره کنند. مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">dd if=/dev/sda of=disk.img</div></div>
<p>یعنی: داده را از <code>/dev/sda</code> بخوان و در <code>disk.img</code> بنویس.</p>

<hr>

<h3>چرا <code>dd</code> با <code>cp</code> فرق دارد؟</h3>
<p><code>cp</code> معمولاً با <strong>فایل‌ها و دایرکتوری‌ها</strong> کار می‌کند. اما <code>dd</code> می‌تواند مستقیماً با <strong>block device</strong> کار کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">cp</span><div class="code-block">cp file.img backup.img</div></div>
<p>یک فایل را کپی می‌کند.</p>
<p>ولی:</p>
<div class="code-container"><span class="code-label">dd</span><div class="code-block">dd if=/dev/sdb of=backup.img</div></div>
<p>می‌تواند داده خام یک device را در یک Image قرار دهد.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">/dev/sdb
   │
   │ dd
   ↓
disk.img</div></div>
<p>در نتیجه <code>disk.img</code> می‌تواند نمایی از محتوای خام آن دیسک باشد.</p>

<hr>

<h3><code>if</code> و <code>of</code></h3>
<p>این دو را خیلی خوب یاد بگیر:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">if = input file
of = output file</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">dd if=/dev/sdb of=backup.img</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">/dev/sdb
   │
   │ READ
   ↓
  dd
   │
   │ WRITE
   ↓
backup.img</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br><code>if</code> به معنی <strong>input</strong> است، نه «input format». <code>of</code> به معنی <strong>output</strong> است.</div></div>

<hr>

<h3><code>dd</code> و Block Size</h3>
<p><code>dd</code> داده را در قالب blockها پردازش می‌کند. گزینه مهم:</p>
<div class="code-container"><span class="code-label">گزینه</span><div class="code-block">bs</div></div>
<p>یعنی <strong>block size</strong>. مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">dd if=input.img of=output.img bs=4M</div></div>
<p>یعنی اندازه هر block را 4 MiB در نظر بگیر.</p>
<p>برای LPIC-1 باید مفهوم <code>bs</code> را بشناسی؛ لازم نیست وارد بهینه‌سازی‌های پیچیده عملکرد <code>dd</code> شوی.</p>

<hr>

<h3><code>count</code></h3>
<p>گزینه <code>count</code> تعداد blockهایی را که باید کپی شوند مشخص می‌کند. مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">dd if=input.img of=output.img bs=1M count=100</div></div>
<p>یعنی: 100 block با اندازه 1 MiB کپی کن. در نتیجه تقریباً 100 MiB داده منتقل می‌شود.</p>

<hr>

<h3><code>skip</code> و <code>seek</code></h3>
<p>این دو گزینه کمی مهم‌ترند، ولی در سطح LPIC-1 بیشتر باید مفهومشان را بدانی.</p>
<h4><code>skip</code></h4>
<p>تعداد blockهایی را که از <strong>ورودی</strong> رد می‌کند مشخص می‌کند.</p>
<div class="code-container"><span class="code-label">skip</span><div class="code-block no-prompt">Input:
[1][2][3][4][5][6]
       ↑
     skip</div></div>
<h4><code>seek</code></h4>
<p>تعداد blockهایی را که در <strong>خروجی</strong> رد می‌کند مشخص می‌کند.</p>
<div class="code-container"><span class="code-label">seek</span><div class="code-block no-prompt">Output:
[ ][ ][1][2][3]
 ↑
seek</div></div>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">skip → جلو رفتن در Input
seek → جلو رفتن در Output</div></div>

<hr>

<h3>Backup گرفتن از یک پارتیشن با <code>dd</code></h3>
<p>فرض کنیم یک پارتیشن داریم: <code>/dev/sdb1</code> و می‌خواهیم یک Image از آن بسازیم:</p>
<div class="code-container"><span class="code-label">Backup</span><div class="code-block">sudo dd if=/dev/sdb1 of=sdb1.img bs=4M</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">/dev/sdb1
     │
     │ dd
     ↓
 sdb1.img</div></div>
<p>حالا اگر داده اصلی از بین برود، Image می‌تواند برای Restore استفاده شود.</p>

<hr>

<h3>Restore با <code>dd</code></h3>
<p>فرض کنیم <code>sdb1.img</code> داریم و می‌خواهیم آن را روی یک پارتیشن بنویسیم:</p>
<div class="code-container"><span class="code-label">Restore</span><div class="code-block">sudo dd if=sdb1.img of=/dev/sdb1 bs=4M</div></div>
<p>جهت داده برعکس شده:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">sdb1.img
    │
    │ dd
    ↓
/dev/sdb1</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">جهت</span><div class="code-block no-prompt">Backup:
device → image

Restore:
image → device</div></div>
<p>این مدل ذهنی را حفظ کن.</p>

<hr>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ خطر بسیار مهم <code>dd</code></strong><br>
<p><code>dd</code> یکی از خطرناک‌ترین ابزارهای معمول Linux است؛ چون اگر <code>of</code> را اشتباه مشخص کنی، ممکن است اطلاعات مقصد را overwrite کنی.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خطرناک</span><div class="code-block">dd if=backup.img of=/dev/sda</div></div>
<p>این دستور روی <strong>خود دیسک <code>/dev/sda</code></strong> می‌نویسد. اگر <code>/dev/sda</code> دیسک سیستم باشد، می‌تواند باعث نابودی داده‌ها شود.</p>
<p>بنابراین همیشه قبل از اجرای <code>dd</code>:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lsblk</div></div>
<p>را بررسی کن. و مطمئن شو:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">if  → منبع درست
of  → مقصد درست</div></div>
</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه رایج</strong><br>
<p>این دو دستور را با هم قاطی نکن:</p>
<div class="code-container"><span class="code-label">Backup</span><div class="code-block">dd if=/dev/sdb of=backup.img</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">Restore</span><div class="code-block">dd if=backup.img of=/dev/sdb</div></div>
<p>اولی: Disk → Image</p>
<p>دومی: Image → Disk</p>
</div></div>

<hr>

<h3>Backup از کل دیسک</h3>
<p>فرض کنیم <code>/dev/sdb</code> یک دیسک آزمایشی است. می‌توانیم:</p>
<div class="code-container"><span class="code-label">Backup کل دیسک</span><div class="code-block">sudo dd if=/dev/sdb of=disk-backup.img bs=4M</div></div>
<p>توجه کن که این بار <code>/dev/sdb</code> را گرفته‌ایم، نه <code>/dev/sdb1</code>. یعنی Backup از <strong>کل دیسک</strong> است.</p>
<p>این تفاوت مهم است.</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">/dev/sdb
│
├── Partition 1
├── Partition 2
└── ...

در حالی که:

/dev/sdb1
فقط یک پارتیشن است.</div></div>

<hr>

<h3>Backup از MBR</h3>
<p>یکی از مثال‌های کلاسیک <code>dd</code> در Linux، Backup گرفتن از بخش ابتدایی یک دیسک است. در ساختار MBR، اطلاعات مهمی در ابتدای دیسک قرار دارد.</p>
<p>برای مثال آموزشی:</p>
<div class="code-container"><span class="code-label">Backup MBR</span><div class="code-block">sudo dd if=/dev/sda of=mbr-backup.bin bs=512 count=1</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">تجزیه</span><div class="code-block no-prompt">if=/dev/sda
        ↓
bs=512
        ↓
count=1</div></div>
<p>در نتیجه اولین block با اندازه 512 بایت خوانده می‌شود. یعنی 512 bytes.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>در سناریوی کلاسیک MBR: <strong>First sector = 512 bytes</strong> و <code>dd</code> می‌تواند برای Backup گرفتن از این بخش استفاده شود.</div></div>

<hr>

<h3>Restore بخش MBR</h3>
<p>اگر Backup مربوط به همان بخش را داشته باشیم: <code>mbr-backup.bin</code>، می‌توان آن را روی ابتدای دیسک نوشت:</p>
<div class="code-container"><span class="code-label">Restore MBR</span><div class="code-block">sudo dd if=mbr-backup.bin of=/dev/sda bs=512 count=1</div></div>
<p>اما این کار <strong>بسیار حساس</strong> است. چون نوشتن روی ابتدای دیسک می‌تواند اطلاعات مهم پارتیشن‌بندی/Boot را تغییر دهد. برای تمرین، بهتر است این کار را روی دیسک آزمایشی VM انجام دهی، نه دیسک اصلی.</p>

<hr>

<h3>نمایش Progress</h3>
<p>یکی از مشکلات قدیمی <code>dd</code> این است که ممکن است هنگام اجرا خروجی زیادی نشان ندهد. در سیستم‌های GNU/Linux جدید می‌توان از <code>status=progress</code> استفاده کرد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">با پیشرفت</span><div class="code-block">sudo dd if=/dev/sdb of=disk.img bs=4M status=progress</div></div>
<p>این گزینه مقدار پیشرفت عملیات را نمایش می‌دهد.</p>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته مهم</strong><br>در سطح LPIC-1 دانستن <code>status=progress</code> مفید است، ولی هسته اصلی <code>dd</code> همچنان: <code>if</code>، <code>of</code>، <code>bs</code>، <code>count</code>، <code>skip</code> و <code>seek</code> است.</div></div>

<hr>

<h3><code>dd</code> برای Clone</h3>
<p>فرض کنیم دو دیسک داریم: <code>/dev/sdb</code> و <code>/dev/sdc</code> و می‌خواهیم محتوای <code>sdb</code> را روی <code>sdc</code> بنویسیم:</p>
<div class="code-container"><span class="code-label">Clone</span><div class="code-block">sudo dd if=/dev/sdb of=/dev/sdc bs=4M status=progress</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">/dev/sdb
   │
   │ dd
   ↓
/dev/sdc</div></div>
<p>این یک <strong>Disk Clone</strong> است. اما بسیار دقت کن: مقصد باید حداقل ظرفیت مناسب داشته باشد و محتوای مقصد overwrite خواهد شد. این یکی از مهم‌ترین سناریوهای خطرناک <code>dd</code> است.</p>

<hr>

<h3><code>dd</code> برای ساخت Image از یک فایل</h3>
<p><code>dd</code> فقط برای device نیست. مثلاً:</p>
<div class="code-container"><span class="code-label">ساخت فایل</span><div class="code-block">dd if=/dev/zero of=test.img bs=1M count=100</div></div>
<p>اینجا:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">/dev/zero
     ↓
  dd
     ↓
 test.img</div></div>
<p>یک فایل Image ساخته می‌شود. <code>/dev/zero</code> یک device ویژه است که هنگام خواندن، صفرها تولید می‌کند. در این سناریو حدود 100 MiB داده صفر نوشته می‌شود.</p>

<hr>

<h3>یک نکته مهم درباره Backup واقعی</h3>
<p>یک Backup خوب فقط به این معنی نیست که <code>backup.img</code> ساخته‌ایم. باید بتوانیم آن را <strong>Restore</strong> کنیم.</p>
<p>مدل درست:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Backup
   ↓
Storage
   ↓
Verification
   ↓
Restore when needed</div></div>
<p>بنابراین:</p>
<blockquote>Backup بدون امکان Restore، Backup قابل‌اعتمادی نیست.</blockquote>
<p>در دنیای واقعی همچنین محل Backup نباید تنها روی همان دیسکی باشد که داده اصلی قرار دارد؛ چون خرابی همان دیسک می‌تواند هر دو را از بین ببرد.</p>

<hr>

<h2>نکات مهم</h2>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ تفاوت سه مفهوم</strong><br>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Archive
→ جمع کردن چند فایل در یک مجموعه

Compression
→ کاهش حجم

Backup
→ ایجاد نسخه قابل بازیابی</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ <code>dd</code></strong><br>
<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">if  → Input
of  → Output
bs  → Block Size
count → تعداد Block
skip → رد کردن Blockهای Input
seek → رد کردن Blockهای Output</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ جهت Backup و Restore</strong><br>
<div class="code-container"><span class="code-label">جهت</span><div class="code-block no-prompt">Backup:
Device → Image

Restore:
Image → Device</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ دیسک و پارتیشن</strong><br>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">/dev/sdb
   ↓
کل دیسک

/dev/sdb1
   ↓
یک پارتیشن</div></div>
</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ مهم‌ترین هشدار</strong><br>در <code>dd</code>: <code>of = مقصد</code>. مقصد را اشتباه انتخاب کنی، ممکن است اطلاعات آن overwrite شود. قبل از عملیات: <code>lsblk</code> را بررسی کن.</div></div>

<hr>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>سه سؤال از خودت بپرس:</p>
<h4>سؤال اول: «می‌خواهم چند فایل را یکی کنم؟»</h4>
<p>از <code>tar</code> استفاده کن.</p>
<h4>سؤال دوم: «می‌خواهم حجم را کم کنم؟»</h4>
<p>از <code>gzip</code> / <code>bzip2</code> استفاده کن.</p>
<h4>سؤال سوم: «می‌خواهم یک نسخه قابل بازیابی از داده داشته باشم؟»</h4>
<p>این می‌شود Backup و بسته به نوع Backup می‌توانی از ابزارهای مختلفی استفاده کنی. اگر بخواهی با <strong>بلوک‌های خام یک دیسک یا پارتیشن</strong> کار کنی:</p>
<div class="code-container"><span class="code-label">dd</span><div class="code-block no-prompt">         dd
Input ────────→ Output</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">Backup</span><div class="code-block no-prompt">/dev/sdb ─────→ disk.img</div></div>
<p>یعنی Backup/Image. و:</p>
<div class="code-container"><span class="code-label">Restore</span><div class="code-block no-prompt">disk.img ─────→ /dev/sdb</div></div>
<p>یعنی Restore.</p>
<p>پس کل <code>dd</code> را می‌توانی با یک جمله به خاطر بسپاری:</p>
<blockquote><strong><code>dd</code> داده خام را از یک ورودی به یک خروجی کپی می‌کند.</strong></blockquote>

<hr>

<h2>سناریوی ترکیبی</h2>
<p>فرض کنیم در VM یک دیسک آزمایشی داریم: <code>/dev/sdb</code>. می‌خواهیم از آن Backup بگیریم و بعد آن را بررسی کنیم.</p>

<h4>مرحله ۱ — شناسایی دیسک</h4>
<div class="code-container"><span class="code-label">شناسایی</span><div class="code-block">lsblk</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">NAME   SIZE
sda     30G
sdb     20G</div></div>
<p>اطمینان داریم که <code>sdb</code> دیسک آزمایشی است.</p>

<h4>مرحله ۲ — ساخت Image</h4>
<div class="code-container"><span class="code-label">ساخت Image</span><div class="code-block">sudo dd if=/dev/sdb          of=~/disk-backup.img          bs=4M          status=progress</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">/dev/sdb
   │
   │  dd
   ↓
disk-backup.img</div></div>

<h4>مرحله ۳ — بررسی Image</h4>
<p>حالا فایل داریم: <code>~/disk-backup.img</code>. اندازه آن را می‌توانیم ببینیم:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -lh ~/disk-backup.img</div></div>

<h4>مرحله ۴ — فشرده‌سازی Backup</h4>
<p>چون Image ممکن است بزرگ باشد، می‌توانیم آن را فشرده کنیم:</p>
<div class="code-container"><span class="code-label">فشرده‌سازی</span><div class="code-block">gzip ~/disk-backup.img</div></div>
<p>حالا <code>disk-backup.img.gz</code> داریم. اینجا سه مفهوم با هم ترکیب شده‌اند:</p>
<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block no-prompt">Disk
 ↓
dd
 ↓
Image
 ↓
gzip
 ↓
Compressed Backup</div></div>

<h4>مرحله ۵ — Restore</h4>
<p>ابتدا:</p>
<div class="code-container"><span class="code-label">خارج کردن</span><div class="code-block">gunzip disk-backup.img.gz</div></div>
<p>حالا <code>disk-backup.img</code> داریم. برای Restore روی دیسک آزمایشی:</p>
<div class="code-container"><span class="code-label">Restore</span><div class="code-block">sudo dd if=disk-backup.img          of=/dev/sdb          bs=4M          status=progress</div></div>
<p>جهت:</p>
<div class="code-container"><span class="code-label">جهت</span><div class="code-block no-prompt">disk-backup.img
       │
       ↓
    /dev/sdb</div></div>
<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ توجه</strong><br>این دستور <strong>کل محتوای <code>/dev/sdb</code> را overwrite می‌کند</strong>. این سناریو را فقط روی دیسک آزمایشی انجام بده.</div></div>

<hr>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">dd if=SRC of=DST                         # کپی داده خام
dd if=/dev/sdb of=disk.img bs=4M         # Disk → Image
dd if=disk.img of=/dev/sdb bs=4M         # Image → Disk
bs=4M                                     # اندازه Block
count=100                                 # تعداد Block
skip=10                                   # رد کردن Blockهای Input
seek=10                                   # رد کردن Blockهای Output
status=progress                           # نمایش پیشرفت
dd if=/dev/sda of=mbr.bin bs=512 count=1 # Backup بخش اول دیسک</div></div>

<hr>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام گزینه تفاوت Backup و Compression را بهتر بیان می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Backup همیشه حجم داده را کاهش می‌دهد</button>
    <button onclick="selectOption(this)">B) Compression همیشه یک نسخه قابل بازیابی ایجاد می‌کند</button>
    <button onclick="selectOption(this)">C) Backup با هدف ایجاد نسخه قابل بازیابی انجام می‌شود، Compression با هدف کاهش حجم</button>
    <button onclick="selectOption(this)">D) Backup و Compression دقیقاً یک مفهوم هستند</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>Compression صرفاً روی حجم تمرکز دارد، در حالی که هدف Backup امکان بازیابی داده است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>در دستور زیر:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">dd if=/dev/sdb of=disk.img</div></div>
<p><code>if</code> و <code>of</code> به چه معنا هستند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) input format و output format</button>
    <button onclick="selectOption(this)">B) input file و output file</button>
    <button onclick="selectOption(this)">C) input folder و output folder</button>
    <button onclick="selectOption(this)">D) image file و original file</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>if</code> منبع Input و <code>of</code> مقصد Output را مشخص می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>کدام دستور یک Image از <code>/dev/sdb</code> ایجاد می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>dd if=disk.img of=/dev/sdb</code></button>
    <button onclick="selectOption(this)">B) <code>dd if=/dev/sdb of=disk.img</code></button>
    <button onclick="selectOption(this)">C) <code>dd input=/dev/sdb output=disk.img</code></button>
    <button onclick="selectOption(this)">D) <code>dd /dev/sdb disk.img</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>جهت Backup: Device → Image است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>در دستور زیر:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">dd if=input.img of=output.img bs=1M count=100</div></div>
<p>تقریباً چه مقدار داده کپی می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) 100 بایت</button>
    <button onclick="selectOption(this)">B) 1 MiB</button>
    <button onclick="selectOption(this)">C) 100 MiB</button>
    <button onclick="selectOption(this)">D) 1 GiB</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>چون <code>bs = 1 MiB</code> و <code>count = 100</code>، پس 100 × 1 = 100 MiB.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>در <code>dd</code> گزینه <code>skip</code> چه کاری انجام می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) تعدادی block را از Input رد می‌کند</button>
    <button onclick="selectOption(this)">B) تعدادی block را از Output رد می‌کند</button>
    <button onclick="selectOption(this)">C) عملیات را متوقف می‌کند</button>
    <button onclick="selectOption(this)">D) فایل را فشرده می‌کند</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A</strong><br>مدل ذهنی: <code>skip → Input</code>، <code>seek → Output</code>.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>کدام دستور برای نمایش میزان پیشرفت <code>dd</code> مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>progress=yes</code></button>
    <button onclick="selectOption(this)">B) <code>show=progress</code></button>
    <button onclick="selectOption(this)">C) <code>status=progress</code></button>
    <button onclick="selectOption(this)">D) <code>verbose=yes</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>مثلاً: <code>dd if=/dev/sdb of=disk.img status=progress</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>فرض کن <code>backup.img</code> یک Image معتبر از <code>/dev/sdb</code> است. می‌خواهیم آن را روی همان دیسک آزمایشی Restore کنیم. کدام دستور جهت صحیح را دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>dd if=/dev/sdb of=backup.img</code></button>
    <button onclick="selectOption(this)">B) <code>dd if=backup.img of=/dev/sdb</code></button>
    <button onclick="selectOption(this)">C) <code>dd input=/dev/sdb output=backup.img</code></button>
    <button onclick="selectOption(this)">D) <code>dd if=backup.img of=/dev/sda</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>در Restore جهت داده: Image → Device است. گزینه D از نظر Syntax می‌تواند معتبر باشد، اما <code>/dev/sda</code> یک مقصد متفاوت است و در یک سیستم واقعی ممکن است دیسک اصلی باشد؛ بنابراین نباید صرفاً به خاطر معتبر بودن Syntax آن را انتخاب کرد.</div>
</div>

<div class="box important"><i class="fas fa-flag-checkered"></i><div><strong>جمع‌بندی نهایی</strong><br>
<p>جلسه امروز یک زنجیره مهم را کامل کرد:</p>
<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">                 File Management
                       │
              ┌────────┴────────┐
              │                 │
           Archive          Backup
              │                 │
             tar              cp/tar/dd
                                │
                         ┌──────┴──────┐
                         │             │
                    File-Level    Disk-Level
                                       │
                                      dd
                                       │
                              ┌────────┴────────┐
                              │                 │
                           Device            Image
                              │                 │
                              └────── dd ───────┘</div></div>
<p>مهم‌ترین چیزی که از این جلسه باید در ذهنت بماند این است:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">tar  → چند فایل را یکجا می‌کند
gzip → حجم را کم می‌کند
Backup → امکان بازیابی را فراهم می‌کند
dd   → داده خام را از Input به Output کپی می‌کند</div></div>
<p>و در <code>dd</code> همیشه قبل از اجرا این سؤال را بپرس:</p>
<blockquote><strong><code>if</code> منبع است یا مقصد؟ <code>of</code> منبع است یا مقصد؟</strong></blockquote>
<p><code>if</code> = منبع، <code>of</code> = مقصد.</p>
<p>جلسه بعدی می‌رویم سراغ <strong>Hard Link و Symbolic Link</strong>؛ یکی از مفاهیم مهم و نسبتاً مفهومی فصل که بهتر است قبل از ورود به Permissions کاملاً جا بیفتد.</p>
</div></div>
