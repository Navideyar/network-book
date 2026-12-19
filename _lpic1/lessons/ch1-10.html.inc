
<div class="section-header">
    <div class="section-badge">۱</div>
    <div>
        <h1>انتقال ورودی و خروجی (Redirect)</h1>
        <div class="meta">کار با خط فرمان · بخش ۱۰ از ۱۴</div>
    </div>
</div>

<p>در جلسات قبل با نحوه ساخت، نمایش، پردازش و صحت‌سنجی فایل‌ها آشنا شدیم. در این جلسه یکی از مهم‌ترین و پرکاربردترین مفاهیم خط فرمان لینوکس را یاد می‌گیریم: <strong>Redirect</strong> یا <strong>تغییر مسیر ورودی/خروجی</strong>.</p>

<p>این مفهوم پایه و اساس بسیاری از دستورات پیچیده‌تر در آینده (مثل <code>pipe</code>، اسکریپت‌نویسی و مدیریت لاگ) است، پس باید کاملاً آن را درک کنید.</p>

<h2>سه کانال اصلی در لینوکس</h2>

<p>هر دستوری که در ترمینال اجرا می‌کنید، با سه <strong>کانال ورودی/خروجی</strong> استاندارد سروکار دارد:</p>

<table>
<thead><tr><th>نام</th><th>شماره (File Descriptor)</th><th>توضیح</th></tr></thead>
<tbody>
<tr><td><strong>STDIN</strong></td><td><code>0</code></td><td>ورودی استاندارد (معمولاً صفحه‌کلید)</td></tr>
<tr><td><strong>STDOUT</strong></td><td><code>1</code></td><td>خروجی استاندارد (معمولاً صفحه نمایش)</td></tr>
<tr><td><strong>STDERR</strong></td><td><code>2</code></td><td>خروجی خطا (معمولاً صفحه نمایش)</td></tr>
</tbody>
</table>

<div class="code-container"><span class="code-label">جریان داده</span><div class="code-block no-prompt">                 ┌───────────┐
  Keyboard ─────▶│           │─────▶ Screen (STDOUT)
   (STDIN=0)      │  Command  │
                 │           │─────▶ Screen (STDERR)
                 └───────────┘</div></div>

<p>به‌طور پیش‌فرض:</p>
<ul>
    <li><strong>STDIN</strong> از صفحه‌کلید خوانده می‌شود.</li>
    <li><strong>STDOUT</strong> و <strong>STDERR</strong> هر دو روی صفحه نمایش (ترمینال) چاپ می‌شوند؛ با این تفاوت که STDOUT خروجی موفق و STDERR پیام خطا را نشان می‌دهد.</li>
</ul>

<p>مثال ساده:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls /root</div></div>

<p>اگر دسترسی کافی نداشته باشید، پیام خطا (STDERR) روی صفحه چاپ می‌شود؛ اگر دسترسی داشته باشید، لیست فایل‌ها (STDOUT) نمایش داده می‌شود. هر دو در ظاهر شبیه هم دیده می‌شوند، اما لینوکس آن‌ها را <strong>دو کانال جداگانه</strong> می‌داند و همین موضوع باعث می‌شود بتوانیم آن‌ها را جدا از هم مدیریت کنیم.</p>

<h2>جدول عملگرهای Redirect</h2>

<table>
<thead><tr><th>عملگر</th><th>عملکرد</th></tr></thead>
<tbody>
<tr><td><code>></code></td><td>انتقال STDOUT به فایل مشخص‌شده. اگر فایل وجود داشته باشد، <strong>بازنویسی (Overwrite)</strong> می‌شود؛ اگر نباشد، ساخته می‌شود.</td></tr>
<tr><td><code>>></code></td><td>انتقال STDOUT به فایل مشخص‌شده. اگر فایل وجود داشته باشد، محتوا به انتهای آن <strong>اضافه (Append)</strong> می‌شود؛ اگر نباشد، ساخته می‌شود.</td></tr>
<tr><td><code>2></code></td><td>انتقال STDERR به فایل مشخص‌شده. در صورت وجود فایل، بازنویسی می‌شود؛ در غیر این صورت ساخته می‌شود.</td></tr>
<tr><td><code>2>></code></td><td>انتقال STDERR به فایل مشخص‌شده به‌صورت Append.</td></tr>
<tr><td><code>&></code></td><td>انتقال <strong>هم‌زمان STDOUT و STDERR</strong> به فایل مشخص‌شده، به‌صورت Overwrite.</td></tr>
<tr><td><code>&>></code></td><td>انتقال <strong>هم‌زمان STDOUT و STDERR</strong> به فایل مشخص‌شده، به‌صورت Append.</td></tr>
<tr><td><code><</code></td><td>خواندن STDIN از یک فایل مشخص، به‌جای صفحه‌کلید.</td></tr>
<tr><td><code>< ... > ...</code></td><td>خواندن STDIN از یک فایل و در همان زمان انتقال STDOUT به فایل مشخص‌شده.</td></tr>
</tbody>
</table>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>نکته مهم</strong>در <strong>Bash استاندارد</strong> سینتکس صحیح برای ترکیب STDOUT و STDERR، <code>&></code> (Overwrite) و <code>&>></code> (Append) است. توجه کنید که <code>&&</code> در Bash معنای کاملاً متفاوتی دارد (اجرای دستور دوم فقط در صورت موفقیت دستور اول) و ربطی به Redirect ندارد.</div></div>

<h2><code>></code> — انتقال STDOUT (Overwrite)</h2>

<p>خروجی یک دستور را در فایل ذخیره می‌کند و اگر فایل از قبل وجود داشته باشد، <strong>کاملاً پاک و بازنویسی</strong> می‌شود.</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls -l > filelist.txt</div></div>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">ls -l
   │
   ▼  (STDOUT)
filelist.txt   (محتوای قبلی پاک می‌شود)</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>هشدار</strong>اگر دوباره همین دستور را اجرا کنید، محتوای قبلی فایل <code>filelist.txt</code> <strong>از بین می‌رود</strong> و با خروجی جدید جایگزین می‌شود.</div></div>

<h2><code>>></code> — انتقال STDOUT (Append)</h2>

<p>خروجی دستور به <strong>انتهای</strong> فایل اضافه می‌شود و محتوای قبلی فایل حفظ می‌شود.</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "Line 1" > log.txt
echo "Line 2" >> log.txt
echo "Line 3" >> log.txt</div></div>

<p>محتوای نهایی <code>log.txt</code>:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Line 1
Line 2
Line 3</div></div>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">echo "Line 1"  ──▶  >   ──▶  log.txt  (پاک و ساخته می‌شود)
echo "Line 2"  ──▶  >>  ──▶  log.txt  (اضافه می‌شود)
echo "Line 3"  ──▶  >>  ──▶  log.txt  (اضافه می‌شود)</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>کاربرد رایج</strong>نوشتن لاگ‌های پی‌درپی در یک فایل بدون از دست دادن سوابق قبلی.</div></div>

<h2><code>2></code> و <code>2>></code> — انتقال STDERR</h2>

<p>فقط پیام‌های <strong>خطا</strong> را به فایل هدایت می‌کند؛ خروجی موفق (STDOUT) همچنان روی صفحه نمایش داده می‌شود.</p>

<p>مثال: فرض کنید فایل <code>notexist.txt</code> وجود ندارد:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cat notexist.txt 2> error.log</div></div>

<p>چون دستور با خطا مواجه می‌شود، هیچ‌چیز روی صفحه چاپ نمی‌شود و پیام خطا داخل <code>error.log</code> ذخیره می‌شود.</p>

<p>مثال ترکیبی با یک فایل موجود و یک فایل ناموجود:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cat file1.txt notexist.txt 2> error.log</div></div>

<p>نتیجه:</p>
<ul>
    <li>محتوای <code>file1.txt</code> روی <strong>صفحه نمایش</strong> چاپ می‌شود (چون STDOUT است).</li>
    <li>پیام خطای مربوط به <code>notexist.txt</code> داخل <code>error.log</code> ذخیره می‌شود (چون STDERR است).</li>
</ul>

<p>برای append کردن خطاها بدون پاک کردن فایل قبلی:</p>
<div class="code-container"><span class="code-label">append</span><div class="code-block">cat notexist.txt 2>> error.log</div></div>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">cat file1.txt notexist.txt
        │              │
     STDOUT         STDERR
        │              │
        ▼              ▼
     Screen        error.log</div></div>

<h2><code>&></code> و <code>&>></code> — انتقال هم‌زمان STDOUT و STDERR</h2>

<p>گاهی می‌خواهید <strong>هم خروجی موفق و هم پیام خطا</strong>، هر دو در یک فایل واحد ذخیره شوند؛ مثلاً هنگام اجرای یک اسکریپت طولانی که می‌خواهید کل لاگ آن (چه موفق چه خطا) را نگه دارید.</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls file1.txt notexist.txt &> all_output.log</div></div>

<p>محتوای <code>all_output.log</code> شامل هم نام <code>file1.txt</code> (خروجی موفق) و هم پیام خطای مربوط به <code>notexist.txt</code> خواهد بود.</p>

<p>برای append کردن:</p>
<div class="code-container"><span class="code-label">append</span><div class="code-block">ls file1.txt notexist.txt &>> all_output.log</div></div>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">STDOUT ──┐
         ├──▶ &> / &>>  ──▶  all_output.log
STDERR ──┘</div></div>

<h3>روش جایگزین و سنتی‌تر</h3>

<p>قبل از رایج شدن <code>&></code> در نسخه‌های جدیدتر Bash، از روش زیر برای انجام همین کار استفاده می‌شد و همچنان در اسکریپت‌های قدیمی‌تر دیده می‌شود:</p>

<div class="code-container"><span class="code-label">روش سنتی</span><div class="code-block">ls file1.txt notexist.txt > all_output.log 2>&1</div></div>

<p>در این دستور، ابتدا STDOUT به فایل هدایت می‌شود و سپس <code>2>&1</code> یعنی «STDERR هم به همان‌جایی برود که STDOUT رفته است».</p>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته مهم</strong>در این روش <strong>ترتیب نوشتن</strong> اهمیت دارد. دستور <code>2>&1 > file.txt</code> نتیجه‌ی متفاوتی نسبت به <code>> file.txt 2>&1</code> می‌دهد، چون در حالت اول، STDERR هنوز به ترمینال اشاره می‌کند و فقط بعداً STDOUT تغییر مسیر می‌دهد.</div></div>

<h2><code><</code> — انتقال STDIN از فایل</h2>

<p>به‌جای اینکه ورودی یک دستور را از صفحه‌کلید تایپ کنید، می‌توانید آن را از یک فایل بخوانید.</p>

<p>مثال با دستور <code>wc</code> (شمارش):</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">wc -l < names.txt</div></div>

<p>در اینجا <code>wc</code> محتوای فایل <code>names.txt</code> را به‌جای صفحه‌کلید، به‌عنوان ورودی دریافت می‌کند و تعداد خطوط آن را می‌شمارد.</p>

<p>مثال دیگر با برنامه‌هایی که منتظر ورودی تعاملی هستند:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">mail -s "Subject" user@example.com < message.txt</div></div>

<p>در این حالت، محتوای <code>message.txt</code> به‌جای اینکه شما آن را تایپ کنید، مستقیم به‌عنوان بدنه ایمیل خوانده می‌شود.</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">names.txt
   │
   ▼ (STDIN)
  wc -l
   │
   ▼ (STDOUT)
 Screen</div></div>

<h2><code>< ... > ...</code> — ترکیب STDIN و STDOUT</h2>

<p>با نوشتن <code><</code> و <code>></code> در کنار هم در یک خط دستور، می‌توانید هم‌زمان از یک فایل به‌عنوان <strong>STDIN</strong> استفاده کنید و <strong>STDOUT</strong> را هم به فایل دیگری هدایت کنید.</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block">command <input.txt >output.txt</div></div>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">input.txt
   │
   ▼ (STDIN)
 command
   │
   ▼ (STDOUT)
output.txt</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>این حالت با علامت ترکیبی <code><></code> که در برخی جدول‌های آموزشی دیده می‌شود، از نظر مفهومی یکی است — یعنی «هم‌زمان خواندن از یک فایل و نوشتن در فایل دیگر» — و در عمل با نوشتن <code><</code> و <code>></code> پشت‌سرهم در یک خط دستور پیاده‌سازی می‌شود.</div></div>

<h2>فایل مخصوص دور ریختن — <code>/dev/null</code></h2>

<p>گاهی نمی‌خواهید نه خروجی و نه خطا را در هیچ‌کجا ذخیره کنید و فقط می‌خواهید آن‌ها <strong>نادیده گرفته شوند</strong>. برای این کار از فایل مخصوص <code>/dev/null</code> استفاده می‌شود؛ فایلی که هر چیزی به آن نوشته شود، برای همیشه از بین می‌رود.</p>

<p>نادیده گرفتن خطاها:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find / -name "*.conf" 2> /dev/null</div></div>

<p>نادیده گرفتن کامل خروجی و خطا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">command &> /dev/null</div></div>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">هر داده‌ای
    │
    ▼
 /dev/null
    │
    ▼
  (نابود می‌شود)</div></div>

<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>کاربرد رایج</strong>در اسکریپت‌ها و کرون‌جاب‌ها (Cron Jobs) برای جلوگیری از شلوغ شدن خروجی با پیام‌های غیرضروری.</div></div>

<div class="summary-box">
<h3>جدول خلاصه عملگرهای Redirect</h3>
<table>
<thead><tr><th>عملگر</th><th>کانال</th><th>عملکرد</th></tr></thead>
<tbody>
<tr><td><code>></code></td><td>STDOUT</td><td>بازنویسی فایل</td></tr>
<tr><td><code>>></code></td><td>STDOUT</td><td>اضافه کردن به انتهای فایل</td></tr>
<tr><td><code>2></code></td><td>STDERR</td><td>بازنویسی فایل خطا</td></tr>
<tr><td><code>2>></code></td><td>STDERR</td><td>اضافه کردن به انتهای فایل خطا</td></tr>
<tr><td><code>&></code></td><td>STDOUT + STDERR</td><td>بازنویسی هر دو در یک فایل</td></tr>
<tr><td><code>&>></code></td><td>STDOUT + STDERR</td><td>اضافه کردن هر دو به یک فایل</td></tr>
<tr><td><code>> file 2>&1</code></td><td>STDOUT + STDERR</td><td>روش سنتی برای ترکیب هر دو در یک فایل</td></tr>
<tr><td><code><</code></td><td>STDIN</td><td>خواندن ورودی از فایل</td></tr>
<tr><td><code>< ... > ...</code></td><td>STDIN + STDOUT</td><td>خواندن ورودی از فایل و نوشتن خروجی در فایل دیگر</td></tr>
<tr><td><code>2> /dev/null</code></td><td>STDERR</td><td>نادیده گرفتن کامل پیام‌های خطا</td></tr>
</tbody>
</table>
</div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکات مهم LPIC-1</strong>
<ul>
    <li>⭐ سه کانال استاندارد: <strong>STDIN (0)</strong>، <strong>STDOUT (1)</strong>، <strong>STDERR (2)</strong>.</li>
    <li>⭐ <code>></code> فایل را <strong>پاک و بازنویسی</strong> می‌کند؛ <code>>></code> به فایل <strong>اضافه</strong> می‌کند.</li>
    <li>⭐ برای هدایت خطا از <code>2></code> و برای هدایت هم‌زمان خروجی و خطا از <code>&></code> استفاده می‌شود.</li>
    <li>⭐ روش سنتی‌تر برای ترکیب STDOUT و STDERR: <code>command > file 2>&1</code> — و <strong>ترتیب نوشتن</strong> در این روش اهمیت دارد.</li>
    <li>⭐ <code><</code> ورودی دستور را از یک فایل به‌جای صفحه‌کلید می‌خواند.</li>
    <li>⭐ <code>/dev/null</code> یک «سیاه‌چاله» است؛ هر چیزی که به آن هدایت شود، برای همیشه حذف می‌شود.</li>
    <li>⭐ Redirect با <strong>Pipe (<code>|</code>)</strong> که در جلسه بعد می‌بینیم فرق دارد: Redirect خروجی را به <strong>فایل</strong> می‌فرستد، اما Pipe خروجی یک دستور را به <strong>ورودی دستور دیگر</strong> وصل می‌کند.</li>
</ul>
</div></div>

<h2>🧪 تمرین</h2>

<h3>تمرین ۱</h3>
<p>خروجی دستور <code>ls -l</code> را در فایلی به نام <code>list.txt</code> ذخیره کنید، سپس دوباره همان دستور را اجرا کنید و ببینید محتوای فایل چه تغییری می‌کند.</p>

<h3>تمرین ۲</h3>
<p>با استفاده از <code>echo</code> و عملگر <code>>></code> سه خط متن پشت‌سرهم به یک فایل اضافه کنید بدون آنکه خطوط قبلی پاک شوند.</p>

<h3>تمرین ۳</h3>
<p>دستوری اجرا کنید که یک فایل ناموجود را بخواند (مثلاً <code>cat notfound.txt</code>) و پیام خطای آن را با <code>2></code> در فایلی جداگانه ذخیره کنید.</p>

<h3>تمرین ۴</h3>
<p>دستوری بنویسید که هم‌زمان یک فایل موجود و یک فایل ناموجود را بخواند و با <code>&></code> هر دو خروجی (موفق و خطا) را در یک فایل واحد ذخیره کنید.</p>

<h3>تمرین ۵</h3>
<p>با استفاده از <code><</code> تعداد خطوط یک فایل را از طریق <code>wc -l</code> بدون تایپ مستقیم محاسبه کنید.</p>

<h3>تمرین ۶</h3>
<p>یک دستور بنویسید که پیام‌های خطای آن به‌طور کامل نادیده گرفته شود (با هدایت به <code>/dev/null</code>).</p>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ تست ۱: اگر فایل مقصد از قبل وجود داشته باشد، عملگر <code>></code> با آن چه می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) به انتهای آن اضافه می‌کند.</button>
    <button onclick="selectOption(this)">ب) آن را کاملاً بازنویسی (Overwrite) می‌کند.</button>
    <button onclick="selectOption(this)">ج) فایل را حذف می‌کند بدون ساخت فایل جدید.</button>
    <button onclick="selectOption(this)">د) خطا می‌دهد و دستور اجرا نمی‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>عملگر <code>></code> محتوای فایل مقصد را در صورت وجود، به‌طور کامل بازنویسی می‌کند. برای اضافه کردن بدون پاک کردن محتوای قبلی باید از <code>>></code> استفاده شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: کدام عملگر فقط پیام‌های <strong>خطا (STDERR)</strong> را به فایل هدایت می‌کند و آن را به فایل قبلی اضافه می‌کند (بدون پاک کردن)؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>></code></button>
    <button onclick="selectOption(this)">ب) <code>2></code></button>
    <button onclick="selectOption(this)">ج) <code>2>></code></button>
    <button onclick="selectOption(this)">د) <code><</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>2></code> فقط STDERR را هدایت می‌کند اما فایل را بازنویسی می‌کند، در حالی که <code>2>></code> همان کار را انجام می‌دهد ولی به‌صورت Append (اضافه به انتهای فایل). گزینه <code>></code> مربوط به STDOUT است و <code><</code> برای خواندن STDIN استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: کدام دستور، هر دو خروجی STDOUT و STDERR را هم‌زمان و به‌صورت بازنویسی در یک فایل ذخیره می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>command > file.txt</code></button>
    <button onclick="selectOption(this)">ب) <code>command 2> file.txt</code></button>
    <button onclick="selectOption(this)">ج) <code>command &> file.txt</code></button>
    <button onclick="selectOption(this)">د) <code>command < file.txt</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>&></code> هر دو کانال STDOUT و STDERR را هم‌زمان به فایل مشخص‌شده هدایت می‌کند و فایل را بازنویسی می‌کند. گزینه‌های A و B فقط یکی از دو کانال را هدایت می‌کنند و گزینه D مربوط به خواندن ورودی است، نه نوشتن خروجی.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: در دستور <code>command > file.txt 2>&1</code>، عبارت <code>2>&1</code> به چه معناست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) خروجی خطا به فایل جداگانه‌ای هدایت می‌شود.</button>
    <button onclick="selectOption(this)">ب) خروجی خطا (STDERR) به همان مقصدی هدایت می‌شود که STDOUT در حال حاضر به آن اشاره دارد.</button>
    <button onclick="selectOption(this)">ج) STDIN از فایل خوانده می‌شود.</button>
    <button onclick="selectOption(this)">د) هر دو خروجی نادیده گرفته می‌شوند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>2>&1</code> یعنی «فایل‌دیسکریپتور شماره ۲ (STDERR) را به همان‌جایی هدایت کن که فایل‌دیسکریپتور شماره ۱ (STDOUT) در حال حاضر به آن اشاره دارد». چون این عبارت بعد از <code>> file.txt</code> نوشته شده، STDOUT از قبل به <code>file.txt</code> هدایت شده و STDERR هم به همان‌جا می‌رود.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: هدف اصلی هدایت خروجی یک دستور به <code>/dev/null</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) ذخیره دائمی خروجی در یک فایل امن.</button>
    <button onclick="selectOption(this)">ب) افزایش سرعت اجرای دستور.</button>
    <button onclick="selectOption(this)">ج) نادیده گرفتن و حذف کامل خروجی یا پیام خطا.</button>
    <button onclick="selectOption(this)">د) تبدیل STDOUT به STDIN.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>/dev/null</code> یک فایل مخصوص در لینوکس است که هر داده‌ای به آن نوشته شود، بلافاصله از بین می‌رود. این روش معمولاً برای نادیده گرفتن پیام‌های غیرضروری خروجی یا خطا، به‌خصوص در اسکریپت‌ها و کرون‌جاب‌ها، استفاده می‌شود.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>جمع‌بندی جلسه ۱۰</strong><br>
Redirect یکی از مفاهیم پایه‌ای و حیاتی خط فرمان لینوکس است که با درک صحیح آن می‌توانید خروجی دستورات را به‌صورت دلخواه مدیریت کنید. مهم‌ترین نکات:
<ul>
    <li>سه کانال اصلی: STDIN (0)، STDOUT (1)، STDERR (2)</li>
    <li><code>></code> برای بازنویسی، <code>>></code> برای اضافه کردن</li>
    <li><code>2></code> و <code>2>></code> برای مدیریت خطاها</li>
    <li><code>&></code> و <code>&>></code> برای ترکیب خروجی و خطا</li>
    <li><code><</code> برای خواندن ورودی از فایل</li>
    <li><code>/dev/null</code> برای دور ریختن خروجی‌های غیرضروری</li>
</ul>
</div></div>
