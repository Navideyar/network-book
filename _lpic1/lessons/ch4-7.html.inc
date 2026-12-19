
<div class="section-header">
    <div class="section-badge">۴</div>
    <div>
        <h1>File Search — جستجوی فایل، دستور و محتوای سیستم</h1>
        <div class="meta">فایل‌ها، مجوزها و آرشیو · بخش ۷ از ۷</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>تفاوت <code>find</code>، <code>locate</code>، <code>which</code> و <code>whereis</code> را توضیح بدهی.</li>
    <li>با <code>find</code> فایل‌ها را بر اساس نام، نوع، زمان، اندازه و Permission پیدا کنی.</li>
    <li>با <code>find</code> روی فایل‌های پیدا‌شده عملیات انجام دهی.</li>
    <li>تفاوت جستجوی زنده (<code>find</code>) و جستجوی مبتنی بر Database (<code>locate</code>) را بفهمی.</li>
    <li>برای سناریوهای واقعی، ابزار مناسب جستجو را انتخاب کنی.</li>
</ol>

<hr>

<h2>معرفی جلسه</h2>
<p>در Linux خیلی وقت‌ها می‌دانیم <strong>چه چیزی</strong> را می‌خواهیم، اما نمی‌دانیم <strong>کجاست</strong>.</p>
<p>مثلاً: فایل <code>config.conf</code> کجاست؟ یا همه فایل‌های <code>.log</code> که بیشتر از 100MB هستند را پیدا کن. یا تمام فایل‌هایی که در 7 روز گذشته تغییر کرده‌اند را پیدا کن.</p>
<p>برای این کار چند ابزار داریم، اما مهم‌ترین آن‌ها:</p>
<div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">find
locate
which
whereis</div></div>
<p>هستند.</p>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">                File Search
                    │
       ┌────────────┼────────────┐
       ↓            ↓            ↓
     find         locate      which/whereis
       │            │              │
   جستجوی دقیق   جستجوی سریع     پیدا کردن
   و زنده         با Database      Command</div></div>
<p>در LPIC-1، <strong><code>find</code> مهم‌ترین ابزار این جلسه است.</strong></p>

<hr>

<h2>درسنامه</h2>

<h3><code>find</code> — مهم‌ترین ابزار جستجو</h3>
<p><code>find</code> برای جستجوی فایل‌ها و Directoryها در یک مسیر مشخص استفاده می‌شود.</p>
<p>Syntax کلی:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">find PATH CONDITIONS</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find /home -name "test.txt"</div></div>
<p>یعنی: در <code>/home</code> فایل یا Directoryای با نام <code>test.txt</code> پیدا کن.</p>

<hr>

<h4>اولین مثال <code>find</code></h4>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">/home/amir/
├── notes.txt
├── test.txt
├── project/
│   └── test.txt
└── backup/
    └── old.txt</div></div>
<p>اگر بزنیم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">find /home/amir -name "test.txt"</div></div>
<p>ممکن است خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/home/amir/test.txt
/home/amir/project/test.txt</div></div>
<p>باشد. <code>find</code> به‌صورت Recursive در زیرشاخه‌ها جستجو می‌کند.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>در <code>find /home/amir -name "test.txt"</code>، قسمت اول <code>/home/amir</code> <strong>محل شروع جستجو</strong> است.</div></div>

<hr>

<h4><code>-name</code></h4>
<p>رایج‌ترین شرط:</p>
<div class="code-container"><span class="code-label">نام</span><div class="code-block">-name</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find /etc -name "sshd_config"</div></div>
<p>یعنی: فایلی با همین نام پیدا کن.</p>

<hr>

<h4>حساسیت به حروف بزرگ و کوچک</h4>
<p><code>-name</code> به Case حساس است. مثلاً <code>find /tmp -name "test.txt"</code> با <code>test.txt</code> match می‌شود، اما <code>Test.txt</code> یا <code>TEST.TXT</code> لزوماً match نمی‌شوند.</p>
<p>اگر بخواهیم Case مهم نباشد:</p>
<div class="code-container"><span class="code-label">بدون حساسیت</span><div class="code-block">find /tmp -iname "test.txt"</div></div>
<p>یعنی Ignore Case.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته</strong><br>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">-name  → Case-sensitive
-iname → Case-insensitive</div></div>
</div></div>

<hr>

<h4>Wildcard با <code>find</code></h4>
<p>می‌توانیم از Pattern استفاده کنیم. مثلاً:</p>
<div class="code-container"><span class="code-label">الگو</span><div class="code-block">find /var/log -name "*.log"</div></div>
<p>یعنی: همه فایل‌هایی که نامشان با <code>.log</code> تمام می‌شود. مثلاً: <code>syslog</code>، <code>auth.log</code>، <code>kernel.log</code>، <code>app.log</code>. فقط مواردی که با <code>.log</code> تمام شوند پیدا می‌شوند.</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه رایج</strong><br>Wildcard را داخل Quote قرار بده:
<div class="code-container"><span class="code-label">درست</span><div class="code-block">find /var/log -name "*.log"</div></div>
<p>نه:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">find /var/log -name *.log</div></div>
<p>چون Shell ممکن است <code>*.log</code> را قبل از اجرای <code>find</code> خودش Expand کند.</p>
</div></div>

<hr>

<h4>جستجو بر اساس Type</h4>
<p>یکی از مهم‌ترین گزینه‌ها: <code>-type</code> برای مشخص کردن نوع Entry.</p>
<p>مهم‌ترین موارد:</p>
<div class="code-container"><span class="code-label">انواع</span><div class="code-block no-prompt">f → regular file
d → directory
l → symbolic link</div></div>
<p>مثلاً فقط فایل‌ها:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block">find /home/amir -type f</div></div>
<p>فقط Directoryها:</p>
<div class="code-container"><span class="code-label">دایرکتوری</span><div class="code-block">find /home/amir -type d</div></div>
<p>فقط Symbolic Linkها:</p>
<div class="code-container"><span class="code-label">لینک</span><div class="code-block">find /home/amir -type l</div></div>

<hr>

<h4>ترکیب <code>-type</code> و <code>-name</code></h4>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block">find /var/log -type f -name "*.log"</div></div>
<p>یعنی: فقط Regular Fileهایی که نامشان با <code>.log</code> تمام می‌شود. این بسیار بهتر از <code>find /var/log -name "*.log"</code> است اگر صراحتاً فقط فایل‌ها را بخواهیم.</p>

<hr>

<h4>جستجو در عمق مشخص — <code>-maxdepth</code></h4>
<p>فرض کن فقط می‌خواهیم در همان Directory و زیرشاخه‌های مستقیم آن جستجو کنیم. می‌توانیم از <code>-maxdepth</code> استفاده کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">حداکثر عمق</span><div class="code-block">find /home/amir -maxdepth 1 -type f</div></div>
<p>یعنی: فقط در سطح <code>/home/amir</code> جستجو کن و وارد زیرشاخه‌ها نشو.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/home/amir/a.txt        ← بررسی می‌شود
/home/amir/b.txt        ← بررسی می‌شود
/home/amir/project/x    ← بررسی نمی‌شود</div></div>

<hr>

<h4><code>-mindepth</code></h4>
<p>برعکس، <code>-mindepth</code> حداقل عمق را مشخص می‌کند. مثلاً:</p>
<div class="code-container"><span class="code-label">حداقل عمق</span><div class="code-block">find /home/amir -mindepth 1 -type f</div></div>
<p>یعنی: خود <code>/home/amir</code> را به‌عنوان نتیجه در نظر نگیر و از عمق یک به بعد جستجو کن. برای LPIC-1 دانستن مفهوم <code>-mindepth</code> کافی است؛ <code>-maxdepth</code> کاربرد رایج‌تری دارد.</p>

<hr>

<h4>جستجو بر اساس Size</h4>
<p>یکی از کاربردهای مهم:</p>
<div class="code-container"><span class="code-label">اندازه</span><div class="code-block">-size</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">بزرگ‌تر</span><div class="code-block">find /var -type f -size +100M</div></div>
<p>یعنی: فایل‌هایی بزرگ‌تر از 100MB پیدا کن.</p>
<p>مثال:</p>
<div class="code-container"><span class="code-label">بزرگ‌تر</span><div class="code-block">find /home -type f -size +1G</div></div>
<p>یعنی فایل‌های بزرگ‌تر از 1GB.</p>

<hr>

<h4>واحدهای <code>-size</code></h4>
<p>چند واحد مهم:</p>
<div class="code-container"><span class="code-label">واحدها</span><div class="code-block no-prompt">c → bytes
k → KiB
M → MiB
G → GiB</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find /tmp -type f -size +10M</div></div>

<hr>

<h4><code>+</code> و <code>-</code> در <code>-size</code></h4>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">بزرگ‌تر</span><div class="code-block">-size +100M</div></div>
<p>یعنی بزرگ‌تر از مقدار مشخص.</p>
<p>و:</p>
<div class="code-container"><span class="code-label">کوچک‌تر</span><div class="code-block">-size -10M</div></div>
<p>یعنی کوچک‌تر از مقدار مشخص.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">+100M → بزرگ‌تر
-10M  → کوچک‌تر</div></div>

<hr>

<h4>جستجو بر اساس زمان</h4>
<p><code>find</code> می‌تواند فایل‌ها را بر اساس زمان نیز پیدا کند. مهم‌ترین گزینه‌ها:</p>
<div class="code-container"><span class="code-label">زمان‌ها</span><div class="code-block no-prompt">-mtime
-atime
-ctime</div></div>
<p>در LPIC-1 باید تفاوت کلی آن‌ها را بدانی.</p>

<h5><code>mtime</code></h5>
<div class="code-container"><span class="code-label">mtime</span><div class="code-block">find /home -type f -mtime 7</div></div>
<p>بر اساس <strong>Modification Time</strong> جستجو می‌کند. یعنی زمان آخرین تغییر محتوای فایل.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">کمتر از ۷ روز</span><div class="code-block">find /home/amir -type f -mtime -7</div></div>
<p>یعنی: فایل‌هایی که در بازه کمتر از حدود 7 روز گذشته تغییر کرده‌اند.</p>

<h5><code>atime</code></h5>
<p><code>atime</code> یعنی Access Time. یعنی آخرین زمان Access شدن فایل.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">atime</span><div class="code-block">find /home/amir -type f -atime -7</div></div>
<p>فایل‌هایی را پیدا می‌کند که در حدود 7 روز اخیر Access شده‌اند.</p>

<h5><code>ctime</code></h5>
<p><code>ctime</code> را با Creation Time اشتباه نکن. در Linux معمولاً <code>ctime</code> = Change Time، یعنی زمان آخرین تغییر Metadata/Status فایل.</p>
<p>مثلاً تغییراتی مانند Permission، Ownership، برخی Metadata می‌تواند <code>ctime</code> را تغییر دهد.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">mtime → Modification
atime → Access
ctime → Change of file status/metadata</div></div>
<p>و: <code>ctime</code> لزوماً Creation Time نیست.</p>
</div></div>

<hr>

<h4><code>-user</code></h4>
<p>می‌توانیم فایل‌ها را بر اساس Owner پیدا کنیم. مثلاً:</p>
<div class="code-container"><span class="code-label">مالک</span><div class="code-block">find /home -type f -user amir</div></div>
<p>یعنی: تمام فایل‌هایی که Owner آن‌ها <code>amir</code> است.</p>

<hr>

<h4><code>-group</code></h4>
<p>برای Group:</p>
<div class="code-container"><span class="code-label">گروه</span><div class="code-block">find /shared -type f -group developers</div></div>
<p>یعنی: فایل‌هایی که Group آن‌ها <code>developers</code> است.</p>

<hr>

<h4><code>-perm</code></h4>
<p>یکی از گزینه‌های مهم و کمی ظریف: <code>-perm</code> برای جستجو بر اساس Permission استفاده می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">Permission</span><div class="code-block">find /home -type f -perm 644</div></div>
<p>یعنی فایل‌هایی با Permission مشخص <code>644</code>.</p>

<hr>

<h4>پیدا کردن فایل‌های Executable</h4>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">Executable</span><div class="code-block">find /home/amir -type f -perm /111</div></div>
<p>این مفهوم را فعلاً این‌طور نگه دار: فایل‌هایی که حداقل یکی از بیت‌های Execute را دارند. <code>111</code> یعنی: Owner → x، Group → x، Others → x. علامت <code>/</code> در این شکل از <code>-perm</code> یعنی: حداقل یکی از بیت‌های مشخص‌شده match شود.</p>

<hr>

<h4><code>-exec</code> — انجام عملیات روی نتیجه</h4>
<p>این قسمت بسیار مهم است. فرض کن می‌خواهیم تمام فایل‌های <code>.log</code> را پیدا کنیم و برایشان <code>ls -l</code> اجرا کنیم.</p>
<p>می‌توانیم بنویسیم:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">find /var/log -type f -name "*.log" -exec ls -l {} ;</div></div>
<p>قسمت‌های مهم:</p>
<div class="code-container"><span class="code-label">تجزیه</span><div class="code-block no-prompt">-exec → برای هر نتیجه یک Command اجرا کن
{}    → جای فایل پیدا‌شده قرار بگیر
;    → پایان -exec را مشخص می‌کند</div></div>

<hr>

<h4>مثال کاربردی <code>-exec</code></h4>
<p>مثلاً فایل‌های <code>.tmp</code> را پیدا کرده‌ایم و می‌خواهیم حذف کنیم:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">find /tmp -type f -name "*.tmp" -exec rm {} ;</div></div>
<p>یعنی: <code>find → پیدا کردن فایل → rm filename → فایل بعدی</code></p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ هشدار مهم</strong><br><code>-exec rm</code> می‌تواند فایل‌های واقعی را حذف کند. قبل از استفاده در سیستم واقعی، ابتدا فقط:
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">find /tmp -type f -name "*.tmp"</div></div>
<p>را اجرا کن و نتایج را بررسی کن.</p>
</div></div>

<hr>

<h4><code>-delete</code></h4>
<p>برای حذف مستقیم نتیجه‌های <code>find</code> نیز می‌توان از <code>-delete</code> استفاده کرد. مثلاً:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">find /tmp -type f -name "*.tmp" -delete</div></div>
<p>اما از نظر آموزشی، مهم‌تر است ابتدا بتوانی <code>find ...</code> را درست بنویسی و نتایج را بررسی کنی.</p>

<hr>

<h4><code>-print</code></h4>
<p>به‌صورت پیش‌فرض <code>find</code> نتایج را چاپ می‌کند. می‌توانی صریحاً بنویسی:</p>
<div class="code-container"><span class="code-label">چاپ</span><div class="code-block">find /home -type f -print</div></div>
<p>یعنی: مسیر فایل‌های پیدا‌شده را چاپ کن. برای LPIC-1 دانستن این گزینه مفید است، اما به اندازه <code>-name</code>، <code>-type</code> و <code>-exec</code> مهم نیست.</p>

<hr>

<h4>ترکیب شرط‌ها</h4>
<p>می‌توانیم چند شرط را هم‌زمان استفاده کنیم. مثلاً:</p>
<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block">find /var/log -type f -name "*.log" -size +100M</div></div>
<p>یعنی: Directory زیر <code>/var/log</code>، Regular File، نام <code>*.log</code>، بزرگ‌تر از 100M. نتیجه فقط فایل‌هایی است که <strong>همه این شرایط</strong> را داشته باشند.</p>

<hr>

<h4><code>-o</code> — OR</h4>
<p>گاهی می‌خواهیم فایل <code>.log</code> یا <code>.conf</code> را پیدا کنیم. می‌توانیم از <code>-o</code> استفاده کنیم:</p>
<div class="code-container"><span class="code-label">یا</span><div class="code-block">find /etc -type f ( -name "*.conf" -o -name "*.cfg" )</div></div>
<p>یعنی: <code>.conf</code> OR <code>.cfg</code>. پرانتزها را با <code>(</code> و <code>)</code> Escape می‌کنیم تا Shell آن‌ها را تفسیر نکند. برای LPIC-1 دانستن مفهوم <code>-o</code> کافی و مهم است.</p>

<hr>

<h4><code>find</code> و Permission</h4>
<p>با توجه به جلسه قبل می‌توانیم جستجوی Permission نیز انجام دهیم. مثلاً:</p>
<div class="code-container"><span class="code-label">Permission دقیق</span><div class="code-block">find /home -type f -perm 600</div></div>
<p>یعنی: فایل‌هایی که دقیقاً Permission <code>600</code> دارند.</p>
<p>و:</p>
<div class="code-container"><span class="code-label">حداقل یک Execute</span><div class="code-block">find /home -type f -perm /111</div></div>
<p>یعنی: فایل‌هایی که حداقل یک Execute Permission دارند.</p>

<hr>

<h3><code>locate</code></h3>
<p>حالا ابزار دوم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">locate sshd_config</div></div>
<p><code>locate</code> معمولاً سریع‌تر از <code>find</code> است، چون برای جستجو از یک <strong>Database</strong> استفاده می‌کند.</p>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">find</span><div class="code-block no-prompt">find
  ↓
Filesystem
  ↓
جستجوی مستقیم
  ↓
نتیجه</div></div>
<p>اما:</p>
<div class="code-container"><span class="code-label">locate</span><div class="code-block no-prompt">locate
  ↓
Database
  ↓
جستجو در Database
  ↓
نتیجه</div></div>

<hr>

<h4>مشکل <code>locate</code></h4>
<p>چون <code>locate</code> بر اساس Database کار می‌کند، ممکن است Database به‌روز نباشد. مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">10:00 → file ساخته شد
10:01 → locate file</div></div>
<p>ممکن است هنوز در Database وجود نداشته باشد. در نتیجه: <code>locate</code> سریع است، اما ممکن است اطلاعات قدیمی داشته باشد.</p>

<hr>

<h4><code>updatedb</code></h4>
<p>برای به‌روزرسانی Database مربوط به <code>locate</code> معمولاً:</p>
<div class="code-container"><span class="code-label">به‌روزرسانی</span><div class="code-block">sudo updatedb</div></div>
<p>استفاده می‌شود. بعد:</p>
<div class="code-container"><span class="code-label">جستجو</span><div class="code-block">locate filename</div></div>
<p>اطلاعات جدیدتری خواهد داشت.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>تفاوت کلیدی:
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">find   → جستجوی مستقیم در Filesystem
locate → جستجو در Database</div></div>
</div></div>

<hr>

<h4>چه زمانی <code>find</code> و چه زمانی <code>locate</code>؟</h4>
<div class="table-wrap">
<table>
<thead><tr><th>نیاز</th><th>ابزار مناسب</th></tr></thead>
<tbody>
<tr><td>جستجوی دقیق و شرطی</td><td><code>find</code></td></tr>
<tr><td>جستجوی سریع بر اساس نام</td><td><code>locate</code></td></tr>
<tr><td>جستجو بر اساس Size</td><td><code>find</code></td></tr>
<tr><td>جستجو بر اساس Permission</td><td><code>find</code></td></tr>
<tr><td>جستجو بر اساس Owner</td><td><code>find</code></td></tr>
<tr><td>جستجوی Databaseای سریع</td><td><code>locate</code></td></tr>
</tbody>
</table>
</div>
<p>پس: اگر فقط می‌پرسی «این فایل کجاست؟» → <code>locate</code> می‌تواند سریع باشد. ولی: اگر می‌گویی «فایل‌های بزرگ‌تر از 1GB که Owner آن‌ها فلانی است» → <code>find</code>.</p>

<hr>

<h3><code>which</code></h3>
<p>گاهی اصلاً دنبال یک File معمولی نیستیم. می‌خواهیم بدانیم: این Command از کجا اجرا می‌شود؟</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">which ls</div></div>
<p>ممکن است <code>/usr/bin/ls</code> برگرداند. <code>which</code> معمولاً مسیر Commandی را پیدا می‌کند که از طریق <code>PATH</code> قابل اجراست. مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">which python3</div></div>

<hr>

<h4>چرا <code>which</code> مهم است؟</h4>
<p>فرض کن چند نسخه از یک برنامه روی سیستم داری. می‌توانی بپرسی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">which python3</div></div>
<p>و ببینی Shell معمولاً کدام Executable را از <code>PATH</code> پیدا می‌کند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Command
   ↓
PATH
   ↓
Executable</div></div>

<hr>

<h3><code>whereis</code></h3>
<p><code>whereis</code> کمی گسترده‌تر است. مثلاً:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">whereis ls</div></div>
<p>ممکن است مسیرهایی مربوط به Binary، Source و Manual را نشان دهد. مثلاً خروجی ممکن است شبیه:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">ls: /usr/bin/ls /usr/share/man/man1/ls.1.gz</div></div>
<p>باشد.</p>
<p>تفاوت مهم:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">which   → معمولاً Executable موجود در PATH
whereis → Binary + Source + Manual locations</div></div>

<hr>

<h4><code>which</code> در برابر <code>whereis</code></h4>
<div class="table-wrap">
<table>
<thead><tr><th>ابزار</th><th>کاربرد</th></tr></thead>
<tbody>
<tr><td><code>which</code></td><td>پیدا کردن Command قابل اجرا در PATH</td></tr>
<tr><td><code>whereis</code></td><td>پیدا کردن Binary / Source / Man page</td></tr>
<tr><td><code>find</code></td><td>جستجوی قدرتمند در Filesystem</td></tr>
<tr><td><code>locate</code></td><td>جستجوی سریع در Database</td></tr>
</tbody>
</table>
</div>
<p>این جدول برای مرور امتحان بسیار مهم است.</p>

<hr>

<h3>سناریوی ترکیبی واقعی</h3>
<p>فرض کن مدیر سیستم می‌گوید: در <code>/var/log</code> فایل‌های Log بزرگ‌تر از 100MB را پیدا کن.</p>
<p>اول:</p>
<div class="code-container"><span class="code-label">جستجو</span><div class="code-block">find /var/log -type f -name "*.log" -size +100M</div></div>
<p>نتیجه مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/var/log/app.log
/var/log/old.log</div></div>
<p>حالا می‌خواهیم اطلاعاتشان را ببینیم:</p>
<div class="code-container"><span class="code-label">اطلاعات</span><div class="code-block">find /var/log -type f -name "*.log" -size +100M -exec ls -lh {} ;</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">-rw-r--r-- 1 root root 150M ... /var/log/app.log
-rw-r--r-- 1 root root 230M ... /var/log/old.log</div></div>
<p>حالا فرض کن می‌خواهیم فایل‌های Log بزرگ‌تر از 1GB را پیدا کنیم:</p>
<div class="code-container"><span class="code-label">بزرگ‌تر</span><div class="code-block">find /var/log -type f -name "*.log" -size +1G</div></div>
<p>این دقیقاً جایی است که <code>find</code> از <code>locate</code> قدرتمندتر می‌شود.</p>

<hr>

<h3>یک سناریوی دوم</h3>
<p>فرض کن می‌خواهی سریع بفهمی <code>sshd_config</code> کجاست. اگر فقط نام را می‌دانی:</p>
<div class="code-container"><span class="code-label">جستجوی سریع</span><div class="code-block">locate sshd_config</div></div>
<p>می‌تواند سریع جواب بدهد. اما اگر می‌خواهی: فایل <code>sshd_config</code> در <code>/etc</code> پیدا شود و فقط Regular File باشد. می‌نویسی:</p>
<div class="code-container"><span class="code-label">جستجوی دقیق</span><div class="code-block">find /etc -type f -name "sshd_config"</div></div>

<hr>

<h2>نکات مهم</h2>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ مهم‌ترین دستور جلسه</strong><br>
<div class="code-container"><span class="code-label">find</span><div class="code-block no-prompt">find WHERE WHAT</div></div>
<p>یا: <code>find PATH CONDITIONS ACTION</code></p>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ گزینه‌های بسیار مهم</strong><br>
<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">-name   → نام
-iname  → نام بدون حساسیت به Case
-type   → نوع
-size   → اندازه
-user   → Owner
-group  → Group
-perm   → Permission
-mtime  → Modification Time</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ عملیات</strong><br>
<div class="code-container"><span class="code-label">عملیات</span><div class="code-block no-prompt">-exec   → اجرای Command روی نتیجه
-delete → حذف نتیجه</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ ابزارهای دیگر</strong><br>
<div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">locate  → Database
which   → Executable در PATH
whereis → Binary/Source/Man</div></div>
</div></div>

<hr>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>چهار ابزار را مثل چهار سؤال مختلف تصور کن:</p>
<h4>سؤال ۱: «در کل Filesystem بگرد و دقیقاً چیزی را که می‌خواهم پیدا کن.»</h4>
<div class="code-container"><span class="code-label">پاسخ</span><div class="code-block no-prompt">find</div></div>
<h4>سؤال ۲: «فقط سریع بگو این اسم فایل کجا دیده شده.»</h4>
<div class="code-container"><span class="code-label">پاسخ</span><div class="code-block no-prompt">locate</div></div>
<p>ولی یادت باشد: Database ممکن است قدیمی باشد.</p>
<h4>سؤال ۳: «این Command از کجا اجرا می‌شود؟»</h4>
<div class="code-container"><span class="code-label">پاسخ</span><div class="code-block no-prompt">which</div></div>
<h4>سؤال ۴: «Binary یا Manual این Command کجاست؟»</h4>
<div class="code-container"><span class="code-label">پاسخ</span><div class="code-block no-prompt">whereis</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">نقشه</span><div class="code-block no-prompt">              SEARCH
                │
     ┌──────────┼──────────┐
     ↓          ↓          ↓
   Files      Commands    Database
     │          │           │
   find     which/whereis  locate</div></div>
<p>اما <strong><code>find</code> ابزار اصلی و قدرتمند جلسه است.</strong></p>

<hr>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">find /path -name "*.log"                    # جستجو بر اساس نام
find /path -type f                          # فقط فایل‌ها
find /path -type d                          # فقط Directoryها
find /path -type f -size +100M              # فایل‌های بزرگ‌تر از 100MB
find /path -type f -mtime -7                # تغییرکرده در حدود 7 روز اخیر
find /path -user amir                       # بر اساس Owner
find /path -perm 644                        # Permission مشخص
find /path -exec ls -l {} ;                # اجرای Command روی نتایج
locate filename                              # جستجو در Database
which command / whereis command             # پیدا کردن Command</div></div>

<hr>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام دستور فقط Regular Fileها را در <code>/home</code> پیدا می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>find /home -type d</code></button>
    <button onclick="selectOption(this)">B) <code>find /home -type f</code></button>
    <button onclick="selectOption(this)">C) <code>locate /home -type f</code></button>
    <button onclick="selectOption(this)">D) <code>which /home -type f</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>-type f</code> یعنی Regular File.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>کدام گزینه درباره <code>locate</code> صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) همیشه مستقیماً Filesystem را اسکن می‌کند</button>
    <button onclick="selectOption(this)">B) فقط Directoryها را جستجو می‌کند</button>
    <button onclick="selectOption(this)">C) از Database برای جستجو استفاده می‌کند</button>
    <button onclick="selectOption(this)">D) فقط Commandها را پیدا می‌کند</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br><code>locate</code> برای سرعت از Database استفاده می‌کند؛ بنابراین ممکن است اطلاعات آن به‌روز نباشد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>کدام دستور فایل‌های <code>.log</code> بزرگ‌تر از 500MB را در <code>/var/log</code> پیدا می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>find /var/log -name "*.log" -size +500M</code></button>
    <button onclick="selectOption(this)">B) <code>locate /var/log "*.log" 500M</code></button>
    <button onclick="selectOption(this)">C) <code>which /var/log -name "*.log"</code></button>
    <button onclick="selectOption(this)">D) <code>find /var/log -type d -size +500M</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A</strong><br>اگر فقط Regular Fileها را بخواهیم، بهتر است: <code>find /var/log -type f -name "*.log" -size +500M</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>برای پیدا کردن Command <code>bash</code> در مسیرهای موجود در <code>PATH</code> معمولاً از کدام دستور استفاده می‌کنیم؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>find</code></button>
    <button onclick="selectOption(this)">B) <code>locate</code></button>
    <button onclick="selectOption(this)">C) <code>which</code></button>
    <button onclick="selectOption(this)">D) <code>du</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br><code>which bash</code> مسیر Executable مورد استفاده را نشان می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>کدام گزینه درباره <code>ctime</code> صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) همیشه Creation Time است</button>
    <button onclick="selectOption(this)">B) زمان آخرین Access است</button>
    <button onclick="selectOption(this)">C) زمان تغییر وضعیت/Metadata فایل است</button>
    <button onclick="selectOption(this)">D) زمان اجرای آخرین Command است</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>در Linux، <code>ctime</code> را نباید به‌عنوان Creation Time در نظر بگیری.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>دستور زیر چه کاری انجام می‌دهد؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">find /tmp -type f -name "*.tmp" -exec rm {} ;</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) فقط فایل‌ها را نمایش می‌دهد</button>
    <button onclick="selectOption(this)">B) فایل‌های <code>.tmp</code> را پیدا کرده و برای هر نتیجه <code>rm</code> اجرا می‌کند</button>
    <button onclick="selectOption(this)">C) Database مربوط به <code>locate</code> را پاک می‌کند</button>
    <button onclick="selectOption(this)">D) فقط Directoryهای <code>.tmp</code> را حذف می‌کند</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>{}</code> با مسیر هر فایل پیدا‌شده جایگزین می‌شود. ⚠️ چون <code>rm</code> عملیات حذف انجام می‌دهد، قبل از اجرای آن بهتر است ابتدا خود <code>find</code> را بدون <code>-exec</code> آزمایش کنی.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>مدیر سیستم می‌گوید: «تمام فایل‌های معمولی زیر <code>/home</code> را پیدا کن که Owner آن‌ها <code>amir</code> است، بیشتر از 1GB حجم دارند و در 7 روز اخیر تغییر کرده‌اند.»</p>
<p>کدام گزینه مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this">A) <code>locate /home amir 1G 7</code></button>
    <button onclick="selectOption(this)">B) <code>find /home -type f -user amir -size +1G -mtime -7</code></button>
    <button onclick="selectOption(this)">C) <code>which /home -user amir -size 1G</code></button>
    <button onclick="selectOption(this)">D) <code>find /home -type d -group amir -size +1G</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>چون <code>find</code> می‌تواند چند شرط را هم‌زمان روی Filesystem اعمال کند:
<div class="code-container"><span class="code-label">شرایط</span><div class="code-block no-prompt">-type f     → Regular File
-user amir  → Owner
-size +1G   → بزرگ‌تر از 1GB
-mtime -7   → تغییرکرده در حدود 7 روز اخیر</div></div>
</div>

<div class="box important"><i class="fas fa-flag-checkered"></i><div><strong>جمع‌بندی فصل چهارم</strong><br>
<p>با پایان جلسه ۷، فصل چهارم را به این شکل در ذهن داشته باش:</p>
<div class="code-container"><span class="code-label">فصل ۴</span><div class="code-block no-prompt">فایل‌ها، مجوزها و آرشیو
│
├── 1. File & Directory Management
│
├── 2. Compression & Archive
│
├── 3. Backup & dd
│
├── 4. Hard Link & Symbolic Link
│
├── 5. File Permissions & Ownership
│      ├── chmod
│      ├── chown
│      └── chgrp
│
├── 6. ACL
│      ├── getfacl
│      └── setfacl
│
└── 7. File Search
       ├── find
       ├── locate
       ├── which
       └── whereis</div></div>
<p><strong>هسته اصلی جلسه ۷</strong></p>
<p>اگر فقط چند چیز را برای آزمون و کار عملی به خاطر بسپاری:</p>
<div class="code-container"><span class="code-label">چهار ابزار</span><div class="code-block no-prompt">find  → جستجوی دقیق در Filesystem
locate → جستجو در Database
which → پیدا کردن Executable از PATH
whereis → Binary / Source / Man</div></div>
<p>و برای <code>find</code>:</p>
<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">-name + -type + -size + -user + -group + -perm</div></div>
<p>مهم‌ترین ترکیب ذهنی تو هستند.</p>
<p><strong>با این جلسه، ۷ جلسه فصل چهارم کامل شد.</strong> قدم مفید بعدی این است که یک مرور ترکیبی از کل فصل ۴ با سناریوهای واقعی و تست‌های جامع انجام دهیم تا ارتباط <code>chmod</code>، ACL، <code>find</code>، Archive و Backup کاملاً جا بیفتد.</p>
</div></div>
