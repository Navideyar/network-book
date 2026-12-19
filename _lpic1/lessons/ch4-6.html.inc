
<div class="section-header">
    <div class="section-badge">۴</div>
    <div>
        <h1>ACL — Access Control Lists</h1>
        <div class="meta">فایل‌ها، مجوزها و آرشیو · بخش ۶ از ۷</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>بفهمی چرا Permissionهای معمول Linux همیشه کافی نیستند.</li>
    <li>مفهوم <strong>ACL</strong> و تفاوت آن با Permissionهای معمول <code>rwx</code> را توضیح بدهی.</li>
    <li>با <code>getfacl</code> وضعیت ACL یک فایل یا Directory را مشاهده کنی.</li>
    <li>با <code>setfacl</code> برای یک User یا Group دسترسی تعریف و حذف کنی.</li>
    <li>مفهوم <strong>Mask</strong> در ACL را در حد LPIC-1 درست درک کنی.</li>
    <li>ACL پیش‌فرض (<strong>Default ACL</strong>) را برای Directory بشناسی و استفاده کنی.</li>
</ol>

<hr>

<h2>معرفی جلسه</h2>
<p>در جلسه قبل سیستم Permission معمول Linux را یاد گرفتیم:</p>
<div class="code-container"><span class="code-label">Permission معمول</span><div class="code-block no-prompt">Owner
Group
Others</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">-rwxr-x---</div></div>
<p>این مدل برای بسیاری از موارد کافی است. اما یک مشکل داریم.</p>
<p>فرض کن فایل <code>project.txt</code> این وضعیت را دارد:</p>
<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block no-prompt">Owner  → amir
Group  → developers
Others → ---</div></div>
<p>حالا می‌خواهیم:</p>
<div class="code-container"><span class="code-label">نیاز</span><div class="code-block no-prompt">amir      → rw-
developers → r--
ali       → rw-
sara      → r--</div></div>
<p>چه کنیم؟ با Permissionهای معمول، فقط سه دسته داریم: Owner، Group و Others. نمی‌توانیم مستقیماً بگوییم <code>ali → rw-</code> و <code>sara → r--</code>.</p>
<p>اینجاست که <strong>ACL</strong> وارد می‌شود.</p>

<hr>

<h2>مدل ذهنی ACL</h2>
<p>Permission معمول:</p>
<div class="code-container"><span class="code-label">معمول</span><div class="code-block no-prompt">             File
              │
       ┌──────┼──────┐
       ↓      ↓      ↓
     Owner   Group  Others</div></div>
<p>ACL:</p>
<div class="code-container"><span class="code-label">ACL</span><div class="code-block no-prompt">                File
                  │
        ┌─────────┼──────────┐
        ↓         ↓          ↓
      Owner    Users/Groups  Others
                  │
            ┌─────┼─────┐
            ↓     ↓     ↓
           ali   sara  dev</div></div>
<p>یعنی: ACL اجازه می‌دهد برای Userها و Groupهای مشخص، دسترسی‌های دقیق‌تری تعریف کنیم.</p>

<hr>

<h2>چرا ACL لازم است؟</h2>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">project/
└── report.txt</div></div>
<p>مالک: <code>amir</code>، گروه: <code>developers</code> و Permission: <code>-rw-r-----</code></p>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Owner  → rw-
Group  → r--
Others → ---</div></div>
<p>حالا مدیر می‌گوید: فقط <code>ali</code> هم باید بتواند فایل را بخواند و ویرایش کند؛ اما نمی‌خواهم او را Owner کنم و نمی‌خواهم کل Group را تغییر بدهم.</p>
<p>Permission معمول راه مستقیمی برای این کار ندارد. ACL:</p>
<div class="code-container"><span class="code-label">ACL</span><div class="code-block no-prompt">Owner       → rw-
Group       → r--
ali         → rw-
Others      → ---</div></div>
<p>دقیقاً برای همین سناریو طراحی شده است.</p>

<hr>

<h2>ACL چیست؟</h2>
<p>ACL مخفف <strong>Access Control List</strong> است. ACL یک فهرست از قوانین دسترسی برای یک File یا Directory است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">User::rw-
User:ali:rw-
Group::r--
Group:developers:r--
Mask::rw-
Other::---</div></div>
<p>یعنی علاوه بر Owner/Group/Others، می‌توانیم Entryهای اضافی داشته باشیم.</p>

<hr>

<h2>ابزارهای اصلی ACL</h2>
<p>در Linux دو دستور اصلی را باید بلد باشی:</p>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">getfacl
setfacl</div></div>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">getfacl → مشاهده ACL
setfacl → تغییر ACL</div></div>

<hr>

<h3>مشاهده ACL با <code>getfacl</code></h3>
<p>فرض کنیم:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">getfacl report.txt</div></div>
<p>خروجی معمول ممکن است چیزی شبیه این باشد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt"># file: report.txt
# owner: amir
# group: developers
user::rw-
group::r--
other::---</div></div>
<p>این را بخوانیم.</p>
<div class="code-container"><span class="code-label">user::rw-</span><div class="code-block no-prompt">Owner فایل → rw-</div></div>
<div class="code-container"><span class="code-label">group::r--</span><div class="code-block no-prompt">Group اصلی فایل → r--</div></div>
<div class="code-container"><span class="code-label">other::---</span><div class="code-block no-prompt">Others → هیچ دسترسی ندارند.</div></div>

<hr>

<h3>ACL Entry را چگونه بخوانیم؟</h3>
<p>فرمت کلی:</p>
<div class="code-container"><span class="code-label">فرمت</span><div class="code-block no-prompt">user::rwx
user:USERNAME:rwx
group::rwx
group:GROUPNAME:rwx
mask::rwx
other::rwx</div></div>
<p>تفاوت بسیار مهم:</p>
<div class="code-container"><span class="code-label">owner</span><div class="code-block no-prompt">user::rw- → Owner</div></div>
<p>اما:</p>
<div class="code-container"><span class="code-label">user مشخص</span><div class="code-block no-prompt">user:ali:rw- → User مشخصی به نام ali</div></div>
<p>همین‌طور:</p>
<div class="code-container"><span class="code-label">group اصلی</span><div class="code-block no-prompt">group::r-- → Group اصلی فایل</div></div>
<p>اما:</p>
<div class="code-container"><span class="code-label">group مشخص</span><div class="code-block no-prompt">group:developers:r-- → Group مشخص developers</div></div>

<hr>

<h3>اولین ACL برای یک User</h3>
<p>فرض کنیم <code>report.txt</code> داریم و می‌خواهیم <code>ali</code> بتواند آن را بخواند و تغییر دهد.</p>
<p>می‌نویسیم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">setfacl -m u:ali:rw report.txt</div></div>
<p>قسمت‌ها:</p>
<div class="code-container"><span class="code-label">تجزیه</span><div class="code-block no-prompt">-m → Modify ACL
u:ali:rw → user ali با دسترسی rw</div></div>
<p>پس: برای User <code>ali</code> دسترسی <code>rw</code> اضافه/تنظیم کن.</p>

<hr>

<h3>بررسی نتیجه</h3>
<p>بعد:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">getfacl report.txt</div></div>
<p>ممکن است ببینی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt"># file: report.txt
# owner: amir
# group: developers
user::rw-
user:ali:rw-
group::r--
mask::rw-
other::---</div></div>
<p>حالا ACL اضافی داریم: <code>user:ali:rw-</code></p>

<hr>

<h3>چرا <code>ls -l</code> تغییر می‌کند؟</h3>
<p>یک نکته جالب: قبل:</p>
<div class="code-container"><span class="code-label">قبل</span><div class="code-block no-prompt">-rw-r-----</div></div>
<p>بعد از ایجاد ACL ممکن است:</p>
<div class="code-container"><span class="code-label">بعد</span><div class="code-block no-prompt">-rw-rw----+</div></div>
<p>یا شکل دیگری ببینی که یک <code>+</code> دارد. این <code>+</code> بسیار مهم است.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>اگر در خروجی <code>ls -l</code> بعد از Permissionها علامت <code>+</code> دیدی، معمولاً یعنی فایل دارای ACL اضافی است. مثلاً <code>-rw-r-----+</code> یعنی علاوه بر Permissionهای معمول، ACL هم وجود دارد.</div></div>

<hr>

<h3>ACL برای Group</h3>
<p>می‌توانیم به یک Group مشخص نیز Permission بدهیم. مثلاً:</p>
<div class="code-container"><span class="code-label">گروه</span><div class="code-block">setfacl -m g:testers:r-- report.txt</div></div>
<p>یعنی: <code>g → group</code>، <code>testers → نام Group</code>، <code>r-- → Permission</code></p>
<p>حالا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">getfacl report.txt</div></div>
<p>ممکن است:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">user::rw-
user:ali:rw-
group::r--
group:testers:r--
mask::rw-
other::---</div></div>

<hr>

<h3>حذف ACL یک User</h3>
<p>اگر بخواهیم ACL مربوط به <code>ali</code> را حذف کنیم:</p>
<div class="code-container"><span class="code-label">حذف User</span><div class="code-block">setfacl -x u:ali report.txt</div></div>
<p>گزینه <code>-x</code> یعنی حذف ACL Entry.</p>
<p>پس: <code>-m → modify/add</code> و <code>-x → remove</code></p>

<hr>

<h3>حذف ACL یک Group</h3>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">حذف Group</span><div class="code-block">setfacl -x g:testers report.txt</div></div>
<p>یعنی ACL مربوط به Group <code>testers</code> حذف شود.</p>

<hr>

<h3>حذف تمام ACLهای اضافی</h3>
<p>اگر بخواهیم ACLهای اضافی را حذف کنیم و فایل را به Permission معمول برگردانیم:</p>
<div class="code-container"><span class="code-label">حذف همه</span><div class="code-block">setfacl -b report.txt</div></div>
<p>گزینه <code>-b</code> یعنی Remove all extended ACL entries.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ تفاوت مهم</strong><br><code>-x</code> یک Entry مشخص را حذف می‌کند. اما <code>-b</code> ACLهای Extended را حذف می‌کند.</div></div>

<hr>

<h3>بخش مهم جلسه: Mask</h3>
<p>یکی از قسمت‌هایی که در ACL ممکن است در ابتدا گیج‌کننده باشد: <code>mask</code>. اما مفهومش را ساده یاد می‌گیریم.</p>
<p>Mask مشخص می‌کند <strong>حداکثر Permission مؤثر</strong> برای این موارد چقدر باشد:</p>
<div class="code-container"><span class="code-label">موارد</span><div class="code-block no-prompt">Named User
Named Group
Owning Group</div></div>
<p>یعنی اگر بنویسیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">user:ali:rwx
mask::r--</div></div>
<p>آیا <code>ali</code> واقعاً <code>rwx</code> دارد؟ <strong>خیر.</strong> Permission مؤثر او: <code>r--</code></p>

<hr>

<h3>مثال Mask</h3>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">user:ali:rwx
mask::r-x</div></div>
<p>در این حالت: Requested = <code>rwx</code>، Mask = <code>r-x</code>، دسترسی مؤثر = <code>r-x</code>. یعنی <code>w</code> توسط Mask محدود شده است.</p>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">ACL Entry
   │
   ↓
Requested Permission
   │
   AND
   ↓
Mask
   │
   ↓
Effective Permission</div></div>
<p>برای LPIC-1 همین مفهوم کافی است.</p>

<hr>

<h3>چرا Mask مهم است؟</h3>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">setfacl -m u:ali:rwx report.txt</div></div>
<p>ولی ACL:</p>
<div class="code-container"><span class="code-label">ACL</span><div class="code-block no-prompt">mask::r--</div></div>
<p>باشد. در ظاهر می‌بینی: <code>user:ali:rwx</code> اما ممکن است Permission مؤثر: <code>effective:r--</code> باشد.</p>
<p>پس: <strong>Mask می‌تواند Permission مؤثر Userهای نام‌برده و Groupهای نام‌برده را محدود کند.</strong></p>

<hr>

<h3><code>getfacl</code> و Effective Permission</h3>
<p>گاهی <code>getfacl</code> این را نشان می‌دهد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">user:ali:rwx        #effective:r--</div></div>
<p>یعنی: ACL Entry = <code>rwx</code>، Effective = <code>r--</code>. علت: <code>mask::r--</code></p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>وقتی ACL می‌خوانی، فقط به <code>user:ali:rwx</code> نگاه نکن. <strong>Mask</strong> را هم بررسی کن.</div></div>

<hr>

<h3>ACL روی Directory</h3>
<p>ACL فقط برای فایل نیست. می‌توانیم روی Directory هم ACL بگذاریم. مثلاً:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">setfacl -m u:ali:rwx project/</div></div>
<p>یعنی User <code>ali</code> روی Directory <code>project</code> دسترسی <code>rwx</code> داشته باشد. اما یک نکته مهم داریم: اگر فایل‌های جدیدی داخل Directory ایجاد شوند، آیا ACL <code>project/</code> خودکار روی آن‌ها اعمال می‌شود؟ لزوماً نه. برای این کار <strong>Default ACL</strong> داریم.</p>

<hr>

<h3>Default ACL چیست؟</h3>
<p>Default ACL یک ACL است که روی Directory تنظیم می‌شود و به‌عنوان ACL پیش‌فرض برای <strong>فایل‌ها و دایرکتوری‌های جدید داخل آن</strong> استفاده می‌شود.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">project/
    │
    │ Default ACL
    ↓
new-file.txt
new-dir/
    │
    └── inherited ACL</div></div>
<p>این برای محیط‌های اشتراکی بسیار مفید است.</p>

<hr>

<h3>ساخت Default ACL</h3>
<p>فرض کنیم می‌خواهیم User <code>ali</code> روی فایل‌ها و دایرکتوری‌های جدید داخل <code>project/</code> دسترسی داشته باشد.</p>
<p>می‌نویسیم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">setfacl -m d:u:ali:rwX project/</div></div>
<p>حرف <code>d</code> یعنی <strong>default</strong> و <code>u:ali:rwX</code> یعنی Default ACL برای User <code>ali</code>.</p>

<hr>

<h3><code>X</code> چیست؟</h3>
<p>در این جلسه با <code>X</code> ممکن است روبه‌رو شوی. در ACL/Permission، <code>X</code> به‌صورت شرطی Execute را اضافه می‌کند:</p>
<ul>
    <li>برای Directoryها</li>
    <li>و برای فایل‌هایی که از قبل Execute دارند</li>
</ul>
<p>این با <code>x</code> متفاوت است. در سطح LPIC-1 مهم است مفهومش را بدانی، ولی لازم نیست وارد جزئیات پیچیده آن شوی.</p>

<hr>

<h3>Default ACL را ببینیم</h3>
<p>بعد از:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">setfacl -m d:u:ali:rwX project/</div></div>
<p>اگر:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">getfacl project/</div></div>
<p>بزنیم، ممکن است چیزی شبیه این ببینیم:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">user::rwx
user:ali:rwx
group::r-x
mask::rwx
other::r-x

default:user::rwx
default:user:ali:rwx
default:group::r-x
default:mask::rwx
default:other::r-x</div></div>
<p>قسمت <code>default:</code> یعنی این Entryها مربوط به ACL پیش‌فرض Directory هستند.</p>

<hr>

<h3>ACL معمولی در برابر Default ACL</h3>
<p>این تفاوت را خوب حفظ کن:</p>
<h4>ACL معمولی</h4>
<div class="code-container"><span class="code-label">معمولی</span><div class="code-block">setfacl -m u:ali:rw file</div></div>
<p>روی <strong>همین File</strong> اعمال می‌شود.</p>
<h4>Default ACL</h4>
<div class="code-container"><span class="code-label">Default</span><div class="code-block">setfacl -m d:u:ali:rwX directory</div></div>
<p>برای <strong>Entryهای جدید داخل Directory</strong> به‌عنوان ACL پیش‌فرض استفاده می‌شود.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">ACL
 ↓
همین object

Default ACL
 ↓
objects جدید داخل directory</div></div>

<hr>

<h3>یک مثال واقعی</h3>
<p>فرض کن تیم ما این ساختار را دارد:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">project/
├── source/
├── docs/
└── config/</div></div>
<p>مالک: <code>amir</code>. می‌خواهیم:</p>
<div class="code-container"><span class="code-label">نیاز</span><div class="code-block no-prompt">amir → rwx
developers → rwx
ali → rwx
others → ---</div></div>
<p>اما نمی‌خواهیم <code>ali</code> را Owner کنیم. می‌توانیم از ACL استفاده کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">setfacl -m u:ali:rwx project/
setfacl -m g:developers:rwx project/</div></div>

<hr>

<h3>یک سناریوی بهتر: Directory اشتراکی</h3>
<p>فرض کنیم <code>/shared/project/</code> داریم. می‌خواهیم:</p>
<div class="code-container"><span class="code-label">نیاز</span><div class="code-block no-prompt">developers → rwx
ali        → rwx
others     → ---</div></div>
<p>ابتدا:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo setfacl -m g:developers:rwx /shared/project
sudo setfacl -m u:ali:rwx /shared/project</div></div>
<p>بررسی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">getfacl /shared/project</div></div>
<p>حالا <code>ali</code> و <code>developers</code> ACL مشخص دارند.</p>

<hr>

<h3>Default ACL برای فایل‌های جدید</h3>
<p>حالا می‌خواهیم فایل‌هایی که بعداً داخل Directory ایجاد می‌شوند نیز ACL مناسب داشته باشند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo setfacl -m d:g:developers:rwx /shared/project
sudo setfacl -m d:u:ali:rwx /shared/project</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">/shared/project/
       │
       ├── file1 → ACL inherited
       ├── file2 → ACL inherited
       └── file3 → ACL inherited</div></div>
<p>این کاربرد بسیار مهم ACL در محیط‌های اشتراکی است.</p>

<hr>

<h3>تفاوت Permission معمول و ACL</h3>
<p>Permission معمول: Owner، Group، Others</p>
<p>ACL: Owner، Named Users، Owning Group، Named Groups، Mask، Others</p>
<p>یعنی ACL سیستم Permission معمول را جایگزین نمی‌کند؛ بلکه آن را <strong>گسترش می‌دهد</strong>.</p>

<hr>

<h3>آیا ACL جایگزین <code>chmod</code> است؟</h3>
<p>خیر. هنوز <code>chmod</code> برای Permissionهای معمول بسیار مهم است. ACL برای زمانی است که مدل Owner / Group / Others برای نیاز ما کافی نیست.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Simple requirement
       ↓
chmod

Specific users/groups
       ↓
ACL</div></div>

<hr>

<h3>ارتباط ACL با Ownership</h3>
<p>فرض کن: Owner = <code>amir</code>، Group = <code>developers</code> و ACL: <code>user:ali:rw-</code> داریم. ACL باعث نمی‌شود <code>ali</code> مالک فایل شود.</p>
<p>پس: <code>chown</code> و <code>setfacl</code> کار متفاوتی انجام می‌دهند.</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">chown   → Ownership
chmod   → Basic Permissions
setfacl → Extended Access Rules</div></div>

<hr>

<h3>نکته مهم درباره Group ACL</h3>
<p>ممکن است این دو را ببینی:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">group::r--
group:developers:rwx</div></div>
<p>اولی: Group مالک فایل. دومی: یک Named Group مشخص. این دو یکی نیستند.</p>

<hr>

<h3>یک مثال کامل از <code>getfacl</code></h3>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt"># file: project.txt
# owner: amir
# group: developers
user::rw-
user:ali:rw-
user:sara:r--
group::r--
group:developers:rwx
mask::rwx
other::---</div></div>
<p>تفسیر:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">Owner:
amir → rw-

Named Users:
ali  → rw-
sara → r--

Owning Group:
developers → r--

Named Group:
developers → rwx

Others:
--- 

Mask:
rwx</div></div>
<p>اما توجه کن اگر یک Group هم به‌عنوان Owning Group و هم به‌عنوان Named Group در ACL ظاهر شود، باید Entryها را دقیق بخوانی؛ صرفاً دیدن نام Group کافی نیست.</p>

<hr>

<h3>حذف Default ACL</h3>
<p>اگر Default ACL دیگر لازم نباشد، می‌توانیم آن را حذف کنیم. مثلاً:</p>
<div class="code-container"><span class="code-label">حذف Default</span><div class="code-block">setfacl -k project/</div></div>
<p>گزینه <code>-k</code> برای حذف Default ACL دایرکتوری است.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">-b → حذف Extended ACL
-k → حذف Default ACL</div></div>
<p>این دو را قاطی نکن.</p>

<hr>

<h2>نکات مهم</h2>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ دستورات اصلی</strong><br>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block no-prompt">getfacl → مشاهده
setfacl → تنظیم</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ گزینه‌های مهم</strong><br>
<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">-m → Modify
-x → حذف یک Entry
-b → حذف Extended ACL
-k → حذف Default ACL</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ User و Group</strong><br>
<div class="code-container"><span class="code-label">قالب</span><div class="code-block no-prompt">u:ali:rw-
g:developers:rwx</div></div>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ Default ACL</strong><br>
<div class="code-container"><span class="code-label">قالب</span><div class="code-block no-prompt">d:u:ali:rwx</div></div>
<p>یعنی ACL پیش‌فرض برای User <code>ali</code> روی یک Directory.</p>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ Mask</strong><br>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">mask</div></div>
<p>حداکثر Permission مؤثر برای Named User/Group و Owning Group را محدود می‌کند.</p>
</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ <code>ls -l</code></strong><br>
وجود <code>+</code> بعد از Permissionها معمولاً نشان‌دهنده وجود ACL اضافی است.</div></div>

<hr>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>Permission معمول Linux مثل این است که برای یک ساختمان سه دسته کلید داشته باشیم: Owner، Group و Others. اما یک روز می‌گویی: «می‌خواهم فقط علی هم وارد شود.» نمی‌خواهی Owner را عوض کنی، Group را عوض کنی یا Others را باز کنی. پس یک قانون اضافی ایجاد می‌کنی: ACL: <code>ali → rwx</code>.</p>
<p>اگر این قوانین را بخواهی برای فایل‌های آینده یک Directory هم داشته باشی: Default ACL اضافه می‌کنی. و Mask مثل سقفی است که می‌گوید: «حتی اگر برای این User یا Group بیشتر تعریف کردی، Permission مؤثرش از این حد بالاتر نرود.»</p>
<p>در نتیجه:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">chmod
  ↓
Basic permissions

ACL
  ↓
Fine-grained permissions

Default ACL
  ↓
Permissions for new objects</div></div>

<hr>

<h2>سناریوی ترکیبی</h2>
<p>می‌خواهیم یک Directory اشتراکی بسازیم: <code>/shared/project</code></p>
<p>شرایط:</p>
<div class="code-container"><span class="code-label">شرایط</span><div class="code-block no-prompt">Owner       → amir
Group       → developers
ali         → rwx
developers  → rwx
Others      → ---</div></div>
<p>و می‌خواهیم فایل‌های جدید نیز ACL مربوط به <code>ali</code> و <code>developers</code> را دریافت کنند.</p>

<h4>مرحله ۱ — ساخت Directory</h4>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">sudo mkdir -p /shared/project</div></div>

<h4>مرحله ۲ — تعیین Group</h4>
<div class="code-container"><span class="code-label">گروه</span><div class="code-block">sudo chgrp developers /shared/project</div></div>

<h4>مرحله ۳ — Permission پایه</h4>
<div class="code-container"><span class="code-label">Permission</span><div class="code-block">sudo chmod 770 /shared/project</div></div>
<p>یعنی: Owner → rwx، Group → rwx، Others → ---</p>

<h4>مرحله ۴ — اضافه کردن User مشخص</h4>
<div class="code-container"><span class="code-label">ACL</span><div class="code-block">sudo setfacl -m u:ali:rwx /shared/project</div></div>

<h4>مرحله ۵ — بررسی</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">getfacl /shared/project</div></div>
<p>حالا باید ACL مربوط به <code>ali</code> را ببینیم.</p>

<h4>مرحله ۶ — Default ACL</h4>
<p>برای اینکه فایل‌های جدید نیز ACL مناسب داشته باشند:</p>
<div class="code-container"><span class="code-label">Default</span><div class="code-block">sudo setfacl -m d:u:ali:rwx /shared/project
sudo setfacl -m d:g:developers:rwx /shared/project</div></div>

<h4>مرحله ۷ — بررسی نهایی</h4>
<div class="code-container"><span class="code-label">بررسی نهایی</span><div class="code-block">getfacl /shared/project</div></div>
<p>باید دو نوع Entry ببینی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">user:ali:rwx
group:developers:rwx

default:user:ali:rwx
default:group:developers:rwx</div></div>
<p>مدل نهایی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">/shared/project
       │
       ├── ACL
       │    ├── ali
       │    └── developers
       │
       └── Default ACL
              │
              ├── new file  → inherited
              └── new dir   → inherited</div></div>
<p>این دقیقاً یک سناریوی واقعی استفاده از ACL است.</p>

<hr>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">getfacl file                         # مشاهده ACL
setfacl -m u:ali:rw file             # ACL برای User
setfacl -m g:dev:rwx dir             # ACL برای Group
setfacl -x u:ali file                 # حذف ACL یک User
setfacl -b file                       # حذف Extended ACL
setfacl -m d:u:ali:rwx dir            # Default ACL
setfacl -k dir                        # حذف Default ACL

u:name:perm   → User مشخص
g:name:perm   → Group مشخص
mask          → حداکثر Permission مؤثر
+ در ls -l    → معمولاً ACL اضافی وجود دارد</div></div>

<hr>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>هدف اصلی ACL چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) فشرده‌سازی فایل‌ها</button>
    <button onclick="selectOption(this)">B) ایجاد Permissionهای دقیق‌تر برای Userها و Groupهای مشخص</button>
    <button onclick="selectOption(this)">C) تغییر مالکیت فایل</button>
    <button onclick="selectOption(this)">D) ایجاد Hard Link</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>ACL سیستم Permission معمول را گسترش می‌دهد و امکان تعریف دسترسی برای Userها و Groupهای مشخص را فراهم می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>کدام دستور ACL یک فایل را نمایش می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>lsacl</code></button>
    <button onclick="selectOption(this)">B) <code>showacl</code></button>
    <button onclick="selectOption(this)">C) <code>getfacl</code></button>
    <button onclick="selectOption(this)">D) <code>catacl</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br><code>getfacl file</code> برای مشاهده ACL استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>دستور زیر چه کاری انجام می‌دهد؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">setfacl -m u:ali:rw report.txt</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) مالک فایل را به <code>ali</code> تغییر می‌دهد</button>
    <button onclick="selectOption(this)">B) Group فایل را به <code>ali</code> تغییر می‌دهد</button>
    <button onclick="selectOption(this)">C) برای User <code>ali</code> دسترسی <code>rw</code> تنظیم می‌کند</button>
    <button onclick="selectOption(this)">D) ACL مربوط به <code>ali</code> را حذف می‌کند</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br><code>u → user</code>، <code>ali → username</code>، <code>rw → permissions</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>در ACL، <code>mask</code> چه نقشی دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) نام فایل را مشخص می‌کند</button>
    <button onclick="selectOption(this)">B) Owner فایل را مشخص می‌کند</button>
    <button onclick="selectOption(this)">C) حداکثر Permission مؤثر برخی ACL Entryها را محدود می‌کند</button>
    <button onclick="selectOption(this)">D) ACL را حذف می‌کند</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>Mask می‌تواند Permission مؤثر Named Userها، Named Groupها و Owning Group را محدود کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>اگر داشته باشیم:</p>
<div class="code-container"><span class="code-label">ACL</span><div class="code-block no-prompt">user:ali:rwx
mask::r--</div></div>
<p>Permission مؤثر <code>ali</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>rwx</code></button>
    <button onclick="selectOption(this)">B) <code>rw-</code></button>
    <button onclick="selectOption(this)">C) <code>r--</code></button>
    <button onclick="selectOption(this)">D) <code>---</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>Mask اجازه نمی‌دهد Permission مؤثر از <code>r--</code> بیشتر شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>کدام دستور برای ایجاد Default ACL برای User <code>ali</code> روی Directory مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>setfacl -x u:ali:rwx project/</code></button>
    <button onclick="selectOption(this)">B) <code>setfacl -m u:ali:rwx project/</code></button>
    <button onclick="selectOption(this)">C) <code>setfacl -m d:u:ali:rwx project/</code></button>
    <button onclick="selectOption(this)">D) <code>chmod d:u:ali:rwx project/</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>وجود <code>d:</code> نشان‌دهنده Default ACL است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>فایل زیر را داریم:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">-rw-r-----+ 1 amir developers 100 report.txt</div></div>
<p>علامت <code>+</code> بعد از Permissionها چه چیزی را نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) فایل Symbolic Link است</button>
    <button onclick="selectOption(this)">B) فایل دارای ACL اضافی است</button>
    <button onclick="selectOption(this)">C) فایل Executable است</button>
    <button onclick="selectOption(this)">D) فایل دارای Hard Link است</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>علامت <code>+</code> معمولاً نشان می‌دهد که علاوه بر Permissionهای معمول، Extended ACL روی فایل وجود دارد.</div>
</div>

<div class="box important"><i class="fas fa-flag-checkered"></i><div><strong>جمع‌بندی نهایی</strong><br>
<p>اگر جلسه ۵ را این‌طور خلاصه کنیم:</p>
<div class="code-container"><span class="code-label">جلسه ۵</span><div class="code-block no-prompt">chmod
   ↓
Owner / Group / Others</div></div>
<p>جلسه ۶ یک لایه دقیق‌تر روی آن اضافه می‌کند:</p>
<div class="code-container"><span class="code-label">جلسه ۶</span><div class="code-block no-prompt">ACL
 │
 ├── Named User
 ├── Named Group
 ├── Mask
 └── Default ACL</div></div>
<p>چهار چیزی که برای LPIC-1 باید خیلی خوب بلد باشی:</p>
<div class="code-container"><span class="code-label">چهار مورد</span><div class="code-block no-prompt">getfacl
setfacl -m
setfacl -x
Default ACL + Mask</div></div>
<p>و تفاوت اصلی:</p>
<blockquote><strong>Permission معمول برای سه دسته اصلی است؛ ACL وقتی وارد می‌شود که بخواهیم دسترسی‌های دقیق‌تری برای Userها و Groupهای مشخص تعریف کنیم.</strong></blockquote>
<p>جلسه بعدی می‌رویم سراغ <strong>File Search</strong> و ابزارهای <code>find</code>، <code>locate</code> و <code>which</code>/<code>whereis</code> و یاد می‌گیریم چطور در Linux فایل‌ها را دقیق و شرطی پیدا کنیم.</p>
</div></div>
