
<div class="section-header">
    <div class="section-badge">۱</div>
    <div>
        <h1>ویرایشگر جریانی sed</h1>
        <div class="meta">کار با خط فرمان · بخش ۱۲ از ۱۴</div>
    </div>
</div>

<h2><code>sed</code> چیست؟</h2>
<p><code>sed</code> مخفف <strong>Stream Editor</strong> (ویرایشگر جریانی) است.</p>

<blockquote><code>sed</code> یک ابزار خط فرمانی است که ورودی را به‌صورت <strong>خط‌به‌خط</strong> پردازش می‌کند و بدون باز کردن فایل در ویرایشگر، عملیات <strong>جستجو، جایگزینی، حذف و استخراج متن</strong> را روی آن انجام می‌دهد.</blockquote>

<p>نکته کلیدی در نام «Stream Editor» همین‌جاست: <code>sed</code> فایل را مثل یک <strong>جریان (Stream)</strong> از داده می‌بیند؛ یعنی محتوا را خط‌به‌خط از ابتدا تا انتها می‌خواند، روی هر خط دستور شما را اعمال می‌کند و نتیجه را می‌فرستد بیرون — دقیقاً مثل یک خط تولید کارخانه که هر قطعه (خط) از جلوی یک ایستگاه کاری (دستور <code>sed</code>) رد می‌شود.</p>

<div class="code-container"><span class="code-label">جریان داده</span><div class="code-block no-prompt">خط ۱ ──┐
خط ۲ ──┤
خط ۳ ──┼──▶  [ sed 'command' ]  ──▶  خروجی پردازش‌شده
خط ۴ ──┤
خط ۵ ──┘</div></div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته بسیار مهم: sed فایل اصلی را تغییر نمی‌دهد!</strong><br>
به‌طور پیش‌فرض، <code>sed</code>:
<ul>
    <li>نتیجه را روی <strong>خروجی استاندارد (STDOUT)</strong> یعنی صفحه نمایش چاپ می‌کند.</li>
    <li><strong>هیچ فایلی را بدون گزینه‌ی صریح (مثل <code>-i</code>) تغییر نمی‌دهد.</strong></li>
</ul>
</div></div>

<p>یعنی وقتی دستوری مثل زیر را اجرا می‌کنید:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sed 's/root/admin/' /etc/passwd</div></div>

<p>فایل <code>/etc/passwd</code> <strong>دست‌نخورده</strong> باقی می‌ماند و فقط یک <strong>نسخه‌ی تغییریافته</strong> از آن روی صفحه نمایش داده می‌شود. این ویژگی باعث می‌شود <code>sed</code> ابزاری <strong>امن</strong> برای تست کردن تغییرات باشد، قبل از اینکه واقعاً چیزی را در فایل اصلی دستکاری کنید.</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">/etc/passwd (فایل اصلی، دست‌نخورده)
        │
        ▼
       sed
        │
        ▼
 خروجی روی صفحه نمایش (نسخه تغییریافته)</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>برای اینکه تغییرات واقعاً روی خود فایل ذخیره شوند، باید از گزینه <code>-i</code> استفاده کنید که در بخش سوم همین جلسه به‌طور کامل توضیح می‌دهیم.</div></div>

<h2>ساختار کلی دستور <code>sed</code></h2>

<p>ساختار پایه:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">sed [options] 'command' file</div></div>

<table>
<thead><tr><th>بخش</th><th>توضیح</th></tr></thead>
<tbody>
<tr><td><code>options</code></td><td>گزینه‌های اختیاری مثل <code>-i</code> (ویرایش مستقیم فایل) یا <code>-n</code> (فقط نمایش نتایج مشخص)</td></tr>
<tr><td><code>command</code></td><td>دستوری که می‌خواهید روی هر خط اجرا شود (مثل جستجو و جایگزینی، یا حذف خط)</td></tr>
<tr><td><code>file</code></td><td>فایلی که می‌خواهید پردازش شود (اختیاری؛ در صورت نبودن، <code>sed</code> از STDIN می‌خواند)</td></tr>
</tbody>
</table>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>نکته</strong>دستور <code>sed</code> معمولاً داخل <strong>کوتیشن تکی (<code>'...'</code>)</strong> نوشته می‌شود تا Shell کاراکترهای خاص مثل <code>/</code>، <code>$</code> یا <code>*</code> را به‌اشتباه تفسیر نکند.</div></div>

<h3>مهم‌ترین کاربرد <code>sed</code>: جستجو و جایگزینی (Substitute)</h3>

<p>پرکاربردترین دستور داخلی <code>sed</code>، دستور <strong><code>s</code> (Substitute)</strong> است که برای <strong>جایگزین کردن یک عبارت با عبارت دیگر</strong> استفاده می‌شود.</p>

<p>ساختار کلی دستور <code>s</code>:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">s/الگوی جستجو/عبارت جایگزین/flags</div></div>

<div class="code-container"><span class="code-label">اجزا</span><div class="code-block no-prompt">   s        /   root   /   admin   /
   │            │            │
دستور جایگزینی   الگوی جستجو    عبارت جایگزین</div></div>

<h4>مثال ۱: جایگزینی ساده (فقط اولین مورد در هر خط)</h4>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sed 's/root/admin/' /etc/passwd</div></div>

<p>این دستور در <strong>هر خط</strong> از فایل <code>/etc/passwd</code>، به‌دنبال کلمه <code>root</code> می‌گردد و <strong>فقط اولین مورد پیدا‌شده در هر خط</strong> را با <code>admin</code> جایگزین می‌کند و نتیجه را روی صفحه نمایش می‌دهد.</p>

<p>مثال ورودی:</p>
<div class="code-container"><span class="code-label">ورودی</span><div class="code-block no-prompt">root:x:0:0:root:/root:/bin/bash</div></div>

<p>خروجی بعد از اجرای دستور بالا:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">admin:x:0:0:root:/root:/bin/bash</div></div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>دقت کنید</strong>فقط <strong>اولین</strong> <code>root</code> در خط تبدیل به <code>admin</code> شد؛ دو <code>root</code> دیگر در همان خط دست‌نخورده باقی ماندند. این رفتار پیش‌فرض <code>s</code> است.</div></div>

<h4>مثال ۲: جایگزینی همه موارد در هر خط با فلگ <code>g</code></h4>

<p>اگر بخواهید <strong>همه</strong> موارد تکرار در هر خط جایگزین شوند (نه فقط اولین مورد)، باید از فلگ <code>g</code> (Global) استفاده کنید:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sed 's/bash/sh/g' /etc/passwd</div></div>

<p>این دستور تمام کلماتی که با <code>bash</code> مطابقت دارند را در هر خط، با <code>sh</code> جایگزین می‌کند.</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">sed 's/الگو/جایگزین/'     →  فقط اولین مورد در هر خط
sed 's/الگو/جایگزین/g'    →  همه موارد در هر خط</div></div>

<h4>چند فلگ رایج دیگر برای دستور <code>s</code></h4>

<table>
<thead><tr><th>فلگ</th><th>عملکرد</th></tr></thead>
<tbody>
<tr><td>(بدون فلگ)</td><td>فقط اولین مورد در هر خط جایگزین می‌شود</td></tr>
<tr><td><code>g</code></td><td>همه موارد در هر خط جایگزین می‌شوند (Global)</td></tr>
<tr><td><code>2</code></td><td>فقط دومین مورد در هر خط جایگزین می‌شود</td></tr>
<tr><td><code>gi</code> یا <code>ig</code></td><td>همه موارد و بدون توجه به بزرگی/کوچکی حروف (Case-Insensitive)</td></tr>
<tr><td><code>p</code></td><td>خط تغییریافته را چاپ می‌کند (معمولاً همراه گزینه <code>-n</code> استفاده می‌شود)</td></tr>
</tbody>
</table>

<p>مثال بدون توجه به حروف بزرگ و کوچک:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sed 's/root/admin/gi' file.txt</div></div>

<h2>ویرایش مستقیم فایل با <code>-i</code> (In-Place Editing)</h2>

<p>همان‌طور که گفتیم، <code>sed</code> به‌طور پیش‌فرض فقط خروجی را نمایش می‌دهد و فایل اصلی را تغییر نمی‌دهد. اما در بسیاری از کارهای واقعی مدیریت سیستم (مثل تغییر یک فایل پیکربندی)، شما می‌خواهید تغییر واقعاً <strong>روی خود فایل ذخیره شود</strong>. برای این کار از گزینه‌ی <strong><code>-i</code> (In-Place)</strong> استفاده می‌کنیم.</p>

<blockquote>گزینه <code>-i</code> تغییرات را <strong>مستقیماً روی خود فایل</strong> اعمال می‌کند؛ یعنی به‌جای چاپ نتیجه روی صفحه، فایل اصلی با محتوای جدید بازنویسی می‌شود.</blockquote>

<p>مثال کاربردی و بسیار رایج: فعال کردن ورود کاربر <code>root</code> از طریق SSH در فایل تنظیمات سرویس SSH:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sed -i 's/PermitRootLogin no/PermitRootLogin yes/' /etc/ssh/sshd_config</div></div>

<div class="code-container"><span class="code-label">تغییر</span><div class="code-block no-prompt">قبل از اجرا (داخل فایل sshd_config):
PermitRootLogin no

بعد از اجرا (داخل همان فایل، بازنویسی شده):
PermitRootLogin yes</div></div>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">/etc/ssh/sshd_config
        │
        ▼
   sed -i 's/no/yes/'
        │
        ▼
/etc/ssh/sshd_config   (خود فایل تغییر کرد!)</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>نکات ایمنی بسیار مهم درباره <code>-i</code></strong><br>
چون <code>-i</code> فایل اصلی را <strong>بازنویسی</strong> می‌کند و هیچ Undo ساده‌ای وجود ندارد، رعایت این نکات ضروری است:
<ol>
    <li><strong>همیشه ابتدا بدون <code>-i</code> تست کنید.</strong> یعنی اول دستور را بدون <code>-i</code> اجرا کنید، خروجی روی صفحه را بررسی کنید، و فقط زمانی که مطمئن شدید نتیجه درست است، <code>-i</code> را اضافه کنید.</li>
    <li><strong>از فایل مهم، پشتیبان (Backup) بگیرید.</strong> بسیاری از نسخه‌های <code>sed</code> (مثل GNU sed در لینوکس) به شما اجازه می‌دهند هم‌زمان با ویرایش، یک نسخه پشتیبان هم بسازید:</li>
</ol>
</div></div>

<div class="code-container"><span class="code-label">پشتیبان</span><div class="code-block">sed -i.bak 's/no/yes/' /etc/ssh/sshd_config</div></div>

<p>در این حالت، قبل از اعمال تغییرات، یک فایل با نام <code>sshd_config.bak</code> (شامل محتوای اصلی و دست‌نخورده) ساخته می‌شود.</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">sed -i.bak 's/no/yes/' file.conf
         │
         ├──▶ file.conf.bak   (نسخه پشتیبان از قبل تغییر)
         └──▶ file.conf       (نسخه تغییریافته)</div></div>

<h2>حذف خطوط با <code>sed</code> (Deleting Lines)</h2>

<p>یکی دیگر از کاربردهای بسیار رایج <code>sed</code>، حذف خط یا محدوده‌ای از خطوط از یک فایل یا خروجی است. برای این کار از دستور <strong><code>d</code> (Delete)</strong> استفاده می‌شود.</p>

<h3>حذف یک خط مشخص</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sed '5d' file</div></div>
<p>این دستور <strong>خط پنجم</strong> فایل <code>file</code> را حذف می‌کند و بقیه خطوط را (بدون تغییر خط ۵) نمایش می‌دهد.</p>

<div class="code-container"><span class="code-label">نمایش</span><div class="code-block no-prompt">خط ۱
خط ۲
خط ۳
خط ۴
خط ۵   ◀── حذف می‌شود
خط ۶</div></div>

<h3>حذف یک محدوده از خطوط</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sed '10,20d' file</div></div>
<p>این دستور همه‌ی خطوط از شماره <strong>۱۰ تا ۲۰</strong> (هر دو شامل) را حذف می‌کند.</p>

<div class="code-container"><span class="code-label">نمایش</span><div class="code-block no-prompt">خط ۹
خط ۱۰  ◀┐
خط ۱۱   │
  ...    ├── همه این خطوط حذف می‌شوند
خط ۱۹   │
خط ۲۰  ◀┘
خط ۲۱</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>یادتان باشد</strong>مثل همیشه، این دستورات بدون <code>-i</code> فقط <strong>نمایش</strong> می‌دهند که فایل بدون آن خطوط چه شکلی خواهد بود؛ فایل اصلی دست‌نخورده باقی می‌ماند مگر اینکه <code>-i</code> را هم اضافه کنید:</div></div>
<div class="code-container"><span class="code-label">ذخیره</span><div class="code-block">sed -i '10,20d' file</div></div>

<h4>چند مثال کاربردی دیگر حذف خط</h4>

<p>حذف <strong>آخرین خط</strong> فایل:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sed '$d' file</div></div>
<p>(علامت <code>$</code> در <code>sed</code> به معنای «آخرین خط» است.)</p>

<p>حذف خطوطی که با یک الگوی خاص مطابقت دارند (مثلاً حذف تمام خطوطی که با <code>#</code> شروع می‌شوند، یعنی خطوط کامنت):</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sed '/^#/d' file</div></div>

<p>حذف خطوط خالی:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sed '/^$/d' file</div></div>

<h2>مروری بر آدرس‌دهی خطوط در <code>sed</code></h2>

<p>قبل از این‌که سراغ تست‌ها برویم، لازم است با مفهوم <strong>آدرس‌دهی خط (Line Addressing)</strong> در <code>sed</code> بیشتر آشنا شوید، چون در اکثر دستورات <code>sed</code> (چه جایگزینی، چه حذف) از همین مفهوم استفاده می‌شود.</p>

<table>
<thead><tr><th>آدرس</th><th>معنی</th><th>مثال</th></tr></thead>
<tbody>
<tr><td><code>N</code></td><td>فقط خط شماره N</td><td><code>sed '5d' file</code></td></tr>
<tr><td><code>N,M</code></td><td>از خط N تا خط M</td><td><code>sed '10,20d' file</code></td></tr>
<tr><td><code>$</code></td><td>آخرین خط فایل</td><td><code>sed '$d' file</code></td></tr>
<tr><td><code>/pattern/</code></td><td>خطوطی که با الگو (Regex) مطابقت دارند</td><td><code>sed '/root/d' file</code></td></tr>
<tr><td><code>N,$</code></td><td>از خط N تا انتهای فایل</td><td><code>sed '5,$d' file</code></td></tr>
</tbody>
</table>

<div class="code-container"><span class="code-label">انواع آدرس</span><div class="code-block no-prompt">فایل
 │
 ├── آدرس عددی (5، 10,20)
 ├── آدرس نمادین ($ = آخرین خط)
 └── آدرس الگویی (/pattern/)</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>همین مفهوم آدرس‌دهی، هم برای دستور <code>d</code> (حذف) و هم برای دستور <code>s</code> (جایگزینی) قابل استفاده است. مثلاً:</div></div>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sed '1,5s/root/admin/' file</div></div>
<p>یعنی «فقط در خطوط ۱ تا ۵، کلمه <code>root</code> را با <code>admin</code> جایگزین کن»؛ نه در کل فایل.</p>

<div class="summary-box">
<h3>جدول خلاصه دستورات مهم <code>sed</code></h3>
<table>
<thead><tr><th>دستور</th><th>عملکرد</th></tr></thead>
<tbody>
<tr><td><code>sed 's/old/new/' file</code></td><td>جایگزینی اولین مورد <code>old</code> با <code>new</code> در هر خط (فقط نمایش)</td></tr>
<tr><td><code>sed 's/old/new/g' file</code></td><td>جایگزینی همه موارد <code>old</code> با <code>new</code> در هر خط</td></tr>
<tr><td><code>sed 's/old/new/gi' file</code></td><td>جایگزینی همه موارد، بدون توجه به بزرگی/کوچکی حروف</td></tr>
<tr><td><code>sed -i 's/old/new/' file</code></td><td>جایگزینی و <strong>ذخیره مستقیم</strong> روی خود فایل</td></tr>
<tr><td><code>sed -i.bak 's/old/new/' file</code></td><td>جایگزینی، ذخیره روی فایل + ساخت نسخه پشتیبان <code>.bak</code></td></tr>
<tr><td><code>sed 'Nd' file</code></td><td>حذف خط شماره N</td></tr>
<tr><td><code>sed 'N,Md' file</code></td><td>حذف خطوط از N تا M</td></tr>
<tr><td><code>sed '$d' file</code></td><td>حذف آخرین خط</td></tr>
<tr><td><code>sed '/pattern/d' file</code></td><td>حذف خطوطی که با الگوی مشخص مطابقت دارند</td></tr>
</tbody>
</table>
</div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکات مهم LPIC-1</strong>
<ul>
    <li>⭐ <code>sed</code> مخفف <strong>Stream Editor</strong> است و فایل را به‌صورت <strong>خط‌به‌خط</strong> پردازش می‌کند.</li>
    <li>⭐ به‌طور پیش‌فرض، <code>sed</code> هیچ فایلی را تغییر <strong>نمی‌دهد</strong> و فقط نتیجه را روی STDOUT چاپ می‌کند.</li>
    <li>⭐ برای ذخیره‌ی واقعی تغییرات روی فایل، باید از گزینه‌ی <strong><code>-i</code> (In-Place)</strong> استفاده کرد.</li>
    <li>⭐ دستور <code>s/old/new/</code> بدون فلگ فقط <strong>اولین</strong> مورد در هر خط را تغییر می‌دهد؛ برای تغییر <strong>همه</strong> موارد باید از فلگ <code>g</code> استفاده کرد.</li>
    <li>⭐ دستور <code>d</code> برای <strong>حذف خط</strong> استفاده می‌شود؛ می‌توان با یک عدد (<code>5d</code>)، یک محدوده (<code>10,20d</code>)، نماد <code>$</code> (آخرین خط) یا یک الگو (<code>/pattern/d</code>) آدرس‌دهی کرد.</li>
    <li>⭐ قبل از اجرای <code>sed -i</code> روی فایل‌های مهم (مثل فایل‌های پیکربندی سیستم)، حتماً یا ابتدا بدون <code>-i</code> تست کنید، یا با <code>-i.bak</code> یک نسخه پشتیبان بسازید.</li>
    <li>⭐ دستور <code>sed</code> باید داخل کوتیشن تکی (<code>'...'</code>) نوشته شود تا Shell کاراکترهای خاص را اشتباه تفسیر نکند.</li>
</ul>
</div></div>

<h2>🧪 تمرین</h2>

<h3>تمرین ۱</h3>
<p>یک فایل متنی بسازید که چند بار کلمه‌ی <code>test</code> در خطوط مختلف آن تکرار شده باشد. با <code>sed 's/test/exam/'</code> فقط اولین مورد هر خط را جایگزین کنید و نتیجه را با حالتی که از فلگ <code>g</code> استفاده می‌کنید مقایسه کنید.</p>

<h3>تمرین ۲</h3>
<p>یک کپی از فایل <code>/etc/passwd</code> بگیرید (مثلاً با نام <code>passwd_test</code>) و با دستور زیر همه‌ی موارد <code>bash</code> را در آن به <code>sh</code> تغییر دهید، بدون این‌که فایل اصلی سیستم را تغییر دهید:</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">sed 's/bash/sh/g' passwd_test</div></div>

<h3>تمرین ۳</h3>
<p>روی همان فایل <code>passwd_test</code>، این‌بار با استفاده از <code>-i.bak</code> تغییرات را واقعاً روی فایل ذخیره کنید و بررسی کنید که فایل <code>passwd_test.bak</code> ساخته شده باشد.</p>

<h3>تمرین ۴</h3>
<p>یک فایل ۱۰ خطی بسازید و با <code>sed '5d'</code> خط پنجم را حذف کنید. سپس با <code>sed '3,7d'</code> بررسی کنید خطوط ۳ تا ۷ چطور حذف می‌شوند.</p>

<h3>تمرین ۵</h3>
<p>در همان فایل ۱۰ خطی، آخرین خط را با <code>sed '$d'</code> حذف کنید.</p>

<h3>تمرین ۶</h3>
<p>یک فایل بسازید که چند خط آن با <code>#</code> شروع شود (مثل یک فایل کانفیگ واقعی). با دستور <code>sed '/^#/d' file</code> تمام خطوط کامنت را حذف کنید و فقط خطوط تنظیمات واقعی را ببینید.</p>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ تست ۱: دستور <code>sed</code> مخفف چیست و چه کاری انجام می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) System Editor؛ یک ویرایشگر گرافیکی برای فایل‌های سیستمی</button>
    <button onclick="selectOption(this)">ب) Stream Editor؛ ابزاری که ورودی را خط‌به‌خط پردازش کرده و عملیاتی مثل جستجو، جایگزینی و حذف را انجام می‌دهد</button>
    <button onclick="selectOption(this)">ج) Search Editor؛ فقط برای جستجوی متن در فایل‌ها</button>
    <button onclick="selectOption(this)">د) Secure Editor؛ ویرایشگری برای فایل‌های رمزنگاری‌شده</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>sed</code> مخفف Stream Editor است و همان‌طور که از نامش پیداست، ورودی را به‌صورت جریانی و خط‌به‌خط پردازش می‌کند و بدون نیاز به باز کردن فایل در یک ویرایشگر تعاملی، عملیات جستجو، جایگزینی، حذف و استخراج متن را انجام می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: با اجرای دستور زیر روی فایل <code>/etc/passwd</code>، چه اتفاقی برای خود فایل <code>/etc/passwd</code> می‌افتد؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sed 's/root/admin/' /etc/passwd</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) فایل به‌طور کامل بازنویسی می‌شود و کلمه <code>root</code> در آن با <code>admin</code> جایگزین می‌شود.</button>
    <button onclick="selectOption(this)">ب) فایل حذف می‌شود.</button>
    <button onclick="selectOption(this)">ج) فایل هیچ تغییری نمی‌کند؛ فقط نسخه‌ی تغییریافته روی صفحه نمایش چاپ می‌شود.</button>
    <button onclick="selectOption(this)">د) یک فایل جدید به نام <code>admin</code> به‌طور خودکار ساخته می‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>sed</code> به‌طور پیش‌فرض هیچ فایلی را تغییر نمی‌دهد. بدون استفاده از گزینه <code>-i</code>، فقط یک نسخه‌ی تغییریافته از محتوا روی خروجی استاندارد (صفحه نمایش) چاپ می‌شود و فایل اصلی دست‌نخورده باقی می‌ماند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: تفاوت دستورات زیر چیست؟</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block">sed 's/bash/sh/' file
sed 's/bash/sh/g' file</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) هیچ تفاوتی ندارند.</button>
    <button onclick="selectOption(this)">ب) دستور اول فقط اولین مورد <code>bash</code> در هر خط را جایگزین می‌کند؛ دستور دوم همه موارد در هر خط را جایگزین می‌کند.</button>
    <button onclick="selectOption(this)">ج) دستور اول فایل را مستقیم تغییر می‌دهد؛ دستور دوم فقط نمایش می‌دهد.</button>
    <button onclick="selectOption(this)">د) دستور دوم فقط روی خط اول فایل عمل می‌کند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>بدون فلگ <code>g</code>، دستور <code>s</code> فقط اولین مورد مطابقت‌یافته در هر خط را جایگزین می‌کند. فلگ <code>g</code> (Global) باعث می‌شود همه‌ی موارد تکرارشده در هر خط جایگزین شوند، نه فقط اولین مورد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: کدام گزینه، تغییرات <code>sed</code> را مستقیماً روی خود فایل اعمال می‌کند (به‌جای چاپ روی صفحه)؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>-g</code></button>
    <button onclick="selectOption(this)">ب) <code>-n</code></button>
    <button onclick="selectOption(this)">ج) <code>-i</code></button>
    <button onclick="selectOption(this)">د) <code>-d</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>گزینه <code>-i</code> (In-Place) باعث می‌شود <code>sed</code> به‌جای نمایش نتیجه روی صفحه، خود فایل را با محتوای جدید بازنویسی کند. <code>-g</code> اصلاً یک گزینه معتبر برای <code>sed</code> نیست (فلگ <code>g</code> مربوط به دستور <code>s</code> است، نه یک option سطح بالا)، و <code>-d</code>/<code>-n</code> کاربردهای دیگری دارند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: دستور زیر روی یک فایل چه کاری انجام می‌دهد؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sed '10,20d' file</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) فقط خط ۱۰ را حذف می‌کند.</button>
    <button onclick="selectOption(this)">ب) خطوط ۱۰ تا ۲۰ را حذف می‌کند.</button>
    <button onclick="selectOption(this)">ج) خطوط ۱۰ تا ۲۰ را با یک خط خالی جایگزین می‌کند و بقیه فایل را حذف می‌کند.</button>
    <button onclick="selectOption(this)">د) فایل را بین خط ۱۰ و ۲۰ به دو فایل جداگانه تقسیم می‌کند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>ترکیب <code>N,M</code> در <code>sed</code> یک محدوده از خطوط را مشخص می‌کند و دستور <code>d</code> آن محدوده را حذف می‌کند. بنابراین <code>10,20d</code> یعنی «همه‌ی خطوط از شماره ۱۰ تا شماره ۲۰ (هر دو شامل) حذف شوند» و بقیه فایل بدون تغییر باقی می‌ماند.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>جمع‌بندی جلسه ۱۲</strong><br>
<code>sed</code> یکی از قدرتمندترین ابزارهای ویرایش جریانی در لینوکس است که بدون باز کردن فایل‌ها، تغییرات سریع و خودکار را امکان‌پذیر می‌کند. مهم‌ترین نکات:
<ul>
    <li><code>sed</code> مخفف Stream Editor است و ورودی را خط‌به‌خط پردازش می‌کند.</li>
    <li>به‌طور پیش‌فرض فقط خروجی را نمایش می‌دهد و فایل اصلی را تغییر نمی‌دهد.</li>
    <li>برای ذخیره تغییرات روی فایل از <code>-i</code> استفاده می‌شود (با احتیاط و پشتیبان‌گیری).</li>
    <li>دستور <code>s/old/new/</code> برای جایگزینی، <code>s/old/new/g</code> برای جایگزینی همه موارد.</li>
    <li>دستور <code>d</code> برای حذف خطوط با آدرس‌دهی عددی، الگویی یا نمادین.</li>
    <li><code>sed</code> همراه با Pipe و در اسکریپت‌نویسی کاربرد بسیار گسترده‌ای دارد.</li>
</ul>
</div></div>
