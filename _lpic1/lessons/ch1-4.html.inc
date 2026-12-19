
<div class="section-header">
    <div class="section-badge">۱</div>
    <div>
        <h1>Variable + History</h1>
        <div class="meta">کار با خط فرمان · بخش ۴ از ۱۴</div>
    </div>
</div>

<p>در این جلسه با یکی از مهم‌ترین مفاهیم لینوکس یعنی <strong>متغیرها (Variables)</strong> آشنا می‌شویم و یاد می‌گیریم چگونه از <strong>تاریخچه دستورات (History)</strong> استفاده کنیم. این مبحث در آزمون <strong>LPIC-1</strong> اهمیت زیادی دارد.</p>

<h2>Variable (متغیر)</h2>

<h3>متغیر چیست؟</h3>
<p>متغیر (<strong>Variable</strong>) محلی در حافظه است که لینوکس اطلاعات موردنیاز برنامه‌ها و Shell را در آن ذخیره می‌کند.</p>
<p>این اطلاعات می‌تواند شامل موارد زیر باشد:</p>
<ul>
    <li>نام کاربر</li>
    <li>مسیر فعلی</li>
    <li>مسیر فایل‌های اجرایی</li>
    <li>ویرایشگر پیش‌فرض</li>
    <li>مسیر Home کاربر</li>
    <li>و ...</li>
</ul>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>به زبان ساده</strong>Variable = محلی برای نگهداری اطلاعات</div></div>

<h3>نمایش متغیرهای محیطی</h3>
<p>برای مشاهده تمام متغیرهای محیطی از دستور زیر استفاده می‌کنیم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">env</div></div>
<p>نمونه خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">USER=ali
HOME=/home/ali
PATH=/usr/local/bin:/usr/bin:/bin
SHELL=/bin/bash</div></div>
<p>هر خط شامل یک متغیر و مقدار آن است.</p>

<h3>مشاهده مقدار یک متغیر</h3>
<p>برای مشاهده مقدار یک متغیر از علامت <code>$</code> استفاده می‌کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo $USER</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">ali</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo $HOME</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/home/ali</div></div>

<h2>انواع متغیرها</h2>
<p>متغیرها به دو دسته تقسیم می‌شوند.</p>

<h3>Local Variable</h3>
<p>فقط در همان Shell فعلی قابل استفاده است.</p>
<p>ایجاد متغیر:</p>
<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block">name="Ali"</div></div>
<p>نمایش مقدار:</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block">echo $name</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Ali</div></div>
<p>اگر یک Shell جدید باز کنید، این متغیر وجود نخواهد داشت.</p>

<h3>Environment Variable</h3>
<p>این متغیرها علاوه بر Shell فعلی، به برنامه‌هایی که از آن اجرا می‌شوند نیز منتقل می‌شوند.</p>
<p>برای تبدیل یک متغیر به Environment Variable از <code>export</code> استفاده می‌کنیم.</p>
<div class="code-container"><span class="code-label">تبدیل</span><div class="code-block">export name="Ali"</div></div>
<p>اکنون این متغیر برای برنامه‌های اجرا شده نیز قابل مشاهده است.</p>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته LPIC-1 ⭐</strong>در Shellهای مختلف مانند <code>bash</code> و <code>csh</code> روش تعریف متغیر متفاوت است، اما در آزمون LPIC-1 معمولاً منظور <strong>Bash</strong> است.</div></div>

<h2>متغیرهای مهم</h2>

<h3>PATH</h3>
<p>یکی از مهم‌ترین متغیرهای لینوکس است. این متغیر مشخص می‌کند Shell هنگام اجرای یک دستور، فایل اجرایی را در چه مسیرهایی جستجو کند.</p>
<p>مشاهده مقدار:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">echo $PATH</div></div>
<p>نمونه خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/usr/local/bin:/usr/bin:/bin</div></div>
<p>هر مسیر با علامت <code>:</code> از مسیر بعدی جدا می‌شود.</p>

<h4>نحوه عملکرد PATH</h4>
<p>فرض کنید دستور زیر را اجرا می‌کنید:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ls</div></div>
<p>Shell به ترتیب این مسیرها را بررسی می‌کند:</p>
<div class="code-container"><span class="code-label">مسیرها</span><div class="code-block no-prompt">PATH
 │
 ├── /usr/local/bin
 ├── /usr/bin
 └── /bin</div></div>
<p>به محض اینکه فایل <code>ls</code> را پیدا کند، آن را اجرا می‌کند.</p>

<h4>اضافه کردن مسیر جدید</h4>
<div class="code-container"><span class="code-label">افزودن</span><div class="code-block">export PATH=$PATH:/opt/scripts</div></div>
<p>اکنون Shell پوشه <code>/opt/scripts</code> را نیز برای یافتن برنامه‌ها بررسی می‌کند.</p>

<h3>EDITOR</h3>
<p>این متغیر مشخص می‌کند ویرایشگر پیش‌فرض سیستم چیست.</p>
<p>مشاهده:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">echo $EDITOR</div></div>
<p>تنظیم:</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block">export EDITOR=nano</div></div>
<p>یا</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block">export EDITOR=vim</div></div>
<p>برنامه‌هایی مانند <code>crontab -e</code> از این متغیر استفاده می‌کنند.</p>

<h3>PS1</h3>
<p>متغیری است که ظاهر Prompt ترمینال را مشخص می‌کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">echo $PS1</div></div>
<p>نمونه:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">\u@\h:\w$</div></div>
<p>معنی کاراکترها:</p>
<table>
<thead><tr><th>کد</th><th>توضیح</th></tr></thead>
<tbody>
<tr><td><code>\u</code></td><td>نام کاربر</td></tr>
<tr><td><code>\h</code></td><td>نام سیستم (Host)</td></tr>
<tr><td><code>\w</code></td><td>مسیر جاری</td></tr>
</tbody>
</table>
<p>مثال:</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block">export PS1="\u@\h:\w$ "</div></div>
<p>خروجی Prompt:</p>
<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">ali@server:/home/ali$</div></div>

<h3>SHLVL</h3>
<p>تعداد Shellهای تو در تو را نشان می‌دهد.</p>
<p>نمایش:</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block">echo $SHLVL</div></div>
<p>نمونه خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">1</div></div>
<p>اگر دوباره Bash اجرا کنید:</p>
<div class="code-container"><span class="code-label">شل جدید</span><div class="code-block">bash</div></div>
<p>اکنون:</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block">echo $SHLVL</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">2</div></div>

<h3>SHELL</h3>
<p>شل پیش‌فرض کاربر را نشان می‌دهد.</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block">echo $SHELL</div></div>
<p>نمونه خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/bin/bash</div></div>
<p>این مقدار معمولاً در فایل زیر مشخص می‌شود:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/etc/passwd</div></div>

<h2>History</h2>
<p>یکی از امکانات بسیار مفید Bash، نگهداری تاریخچه دستورات است.</p>

<h3>HISTFILE</h3>
<p>فایل ذخیره تاریخچه دستورات را مشخص می‌کند.</p>
<p>نمایش:</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block">echo $HISTFILE</div></div>
<p>معمولاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/home/ali/.bash_history</div></div>

<h3>دستور history</h3>
<p>برای مشاهده دستورات قبلی:</p>
<div class="code-container"><span class="code-label">تاریخچه</span><div class="code-block">history</div></div>
<p>نمونه خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">1 pwd
2 ls
3 cd /etc
4 cat file.txt</div></div>

<h4>پاک کردن History</h4>
<div class="code-container"><span class="code-label">پاک کردن</span><div class="code-block">history -c</div></div>
<p>تاریخچه نشست فعلی پاک می‌شود.</p>

<h4>ذخیره در فایل</h4>
<div class="code-container"><span class="code-label">ذخیره</span><div class="code-block">history -w</div></div>
<p>تاریخچه فعلی را در فایل <code>HISTFILE</code> ذخیره می‌کند.</p>

<h2>اجرای مجدد دستورات</h2>

<h3>اجرای یک دستور با شماره</h3>
<p>اگر خروجی History به شکل زیر باشد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">98 ls
99 pwd
100 df -h</div></div>
<p>برای اجرای دستور شماره 100:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">!100</div></div>

<h3>اجرای آخرین دستور</h3>
<div class="code-container"><span class="code-label">آخرین</span><div class="code-block">!!</div></div>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo !!</div></div>
<p>اگر آخرین دستور را بدون <code>sudo</code> اجرا کرده باشید، این روش بسیار کاربردی است.</p>

<h3>استفاده از آخرین آرگومان</h3>
<p>فرض کنید:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">mkdir project</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">استفاده</span><div class="code-block">cd !$</div></div>
<p>در واقع Bash آن را به شکل زیر اجرا می‌کند:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block">cd project</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>نکته مهم</strong>متغیر <code>$HISTFILE</code> فقط مسیر فایل تاریخچه را نشان می‌دهد و برای اجرای دستورات استفاده نمی‌شود.</div></div>

<div class="summary-box">
<h3>🎯 نکات مهم LPIC-1</h3>
<ul>
    <li>✔ متغیرهای محیطی را با <code>env</code> مشاهده کنید.</li>
    <li>✔ برای مشاهده مقدار متغیر از <code>echo $VARIABLE</code> استفاده می‌شود.</li>
    <li>✔ <code>export</code> متغیر را به Environment Variable تبدیل می‌کند.</li>
    <li>✔ <code>PATH</code> مسیر جستجوی فایل‌های اجرایی را مشخص می‌کند.</li>
    <li>✔ <code>EDITOR</code> ویرایشگر پیش‌فرض را تعیین می‌کند.</li>
    <li>✔ <code>PS1</code> ظاهر Prompt را تغییر می‌دهد.</li>
    <li>✔ <code>SHELL</code> شل پیش‌فرض کاربر را نمایش می‌دهد.</li>
    <li>✔ <code>history</code> تاریخچه دستورات را نمایش می‌دهد.</li>
    <li>✔ <code>!!</code> آخرین دستور را اجرا می‌کند.</li>
    <li>✔ <code>!number</code> دستور موردنظر را با شماره اجرا می‌کند.</li>
    <li>✔ <code>!$</code> آخرین آرگومان دستور قبلی را استفاده می‌کند.</li>
</ul>
</div>

<h2>🧪 تمرین</h2>
<h3>تمرین ۱</h3>
<p>مقدار متغیرهای زیر را مشاهده کنید:</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">echo $USER
echo $HOME
echo $PATH
echo $SHELL</div></div>

<h3>تمرین ۲</h3>
<p>یک متغیر محلی ایجاد کنید:</p>
<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block">city="Tehran"
echo $city</div></div>

<h3>تمرین ۳</h3>
<p>آن را به یک متغیر محیطی تبدیل کنید:</p>
<div class="code-container"><span class="code-label">تبدیل</span><div class="code-block">export city</div></div>

<h3>تمرین ۴</h3>
<p>تاریخچه دستورات را مشاهده کنید.</p>
<div class="code-container"><span class="code-label">تاریخچه</span><div class="code-block">history</div></div>

<h3>تمرین ۵</h3>
<p>آخرین دستور را دوباره اجرا کنید.</p>
<div class="code-container"><span class="code-label">آخرین</span><div class="code-block">!!</div></div>

<h2>خودآزمایی</h2>
<div class="quiz-card"><p>❓ تست ۱: کدام دستور تمام متغیرهای محیطی را نمایش می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>history</code></button>
    <button onclick="selectOption(this)">ب) <code>echo</code></button>
    <button onclick="selectOption(this)">ج) <code>env</code></button>
    <button onclick="selectOption(this)">د) <code>export</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>دستور <code>env</code> تمام Environment Variableها را نمایش می‌دهد. <code>echo</code> فقط مقدار یک متغیر را نشان می‌دهد، <code>export</code> برای تعریف متغیر محیطی استفاده می‌شود و <code>history</code> ارتباطی با متغیرها ندارد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: کدام متغیر مسیر جستجوی فایل‌های اجرایی را مشخص می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>EDITOR</code></button>
    <button onclick="selectOption(this)">ب) <code>PATH</code></button>
    <button onclick="selectOption(this)">ج) <code>SHELL</code></button>
    <button onclick="selectOption(this)">د) <code>HOME</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>PATH</code> شامل مسیرهایی است که Shell برای پیدا کردن دستورات در آن‌ها جستجو می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: کدام دستور مقدار متغیر <code>PATH</code> را نمایش می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>env PATH</code></button>
    <button onclick="selectOption(this)">ب) <code>echo $PATH</code></button>
    <button onclick="selectOption(this)">ج) <code>history PATH</code></button>
    <button onclick="selectOption(this)">د) <code>PATH</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>برای نمایش مقدار یک متغیر در Bash باید از <code>echo</code> همراه با <code>$</code> استفاده کرد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: کدام دستور آخرین فرمان اجراشده را دوباره اجرا می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>!1</code></button>
    <button onclick="selectOption(this)">ب) <code>!$</code></button>
    <button onclick="selectOption(this)">ج) <code>!!</code></button>
    <button onclick="selectOption(this)">د) <code>history</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>!!</code> آخرین دستور را مجدداً اجرا می‌کند. <code>!$</code> آخرین آرگومان دستور قبلی را برمی‌گرداند و <code>!1</code> دستور شماره ۱ تاریخچه را اجرا می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: متغیر <code>PS1</code> چه کاربردی دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) تعیین شل پیش‌فرض</button>
    <button onclick="selectOption(this)">ب) ذخیره تاریخچه دستورات</button>
    <button onclick="selectOption(this)">ج) تغییر ظاهر Prompt ترمینال</button>
    <button onclick="selectOption(this)">د) تعیین مسیر فایل‌های اجرایی</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>PS1</code> قالب نمایش Prompt را مشخص می‌کند و می‌توان با آن اطلاعاتی مانند نام کاربر، نام میزبان و مسیر جاری را در خط فرمان نمایش داد.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>جمع‌بندی جلسه ۴</strong><br>
اگر بخواهیم مهم‌ترین مطالب این جلسه را مرور کنیم:
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">env                    → نمایش تمام متغیرهای محیطی
echo $PATH            → نمایش مسیرهای جستجوی دستورات
export VAR=value      → تعریف متغیر محیطی
history               → نمایش تاریخچه دستورات
!!                    → اجرای آخرین دستور
!25                   → اجرای دستور شماره ۲۵
!$                    → استفاده از آخرین آرگومان دستور قبلی</div></div>
<strong>سه نکته‌ای که حتماً باید بلد باشید:</strong>
<ol>
    <li><code>PATH</code> مشخص می‌کند Shell فایل‌های اجرایی را در چه مسیرهایی جستجو کند.</li>
    <li><code>export</code> یک متغیر محلی را به متغیر محیطی تبدیل می‌کند.</li>
    <li><code>history</code>، <code>!!</code>، <code>!number</code> و <code>!$</code> از دستورات مهم و پرتکرار Bash و آزمون LPIC-1 هستند.</li>
</ol>
</div></div>
