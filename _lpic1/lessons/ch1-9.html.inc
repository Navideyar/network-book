
<div class="section-header">
    <div class="section-badge">۱</div>
    <div>
        <h1>دستور grep (جستجو در متن)</h1>
        <div class="meta">کار با خط فرمان · بخش ۹ از ۱۴</div>
    </div>
</div>

<p>در جلسات قبل با ویرایش فایل‌ها، Pipe و ابزارهای مختلف لینوکس آشنا شدیم. اما زمانی که فایل‌ها بزرگ می‌شوند (مثلاً فایل‌های Log یا فایل‌های تنظیمات)، پیدا کردن یک عبارت به‌صورت دستی تقریباً غیرممکن است.</p>

<p>در این جلسه با یکی از مهم‌ترین ابزارهای لینوکس یعنی <strong><code>grep</code></strong> آشنا می‌شویم؛ ابزاری که تقریباً هر مدیر سیستم روزانه از آن استفاده می‌کند.</p>

<h2>grep چیست؟</h2>
<p><strong>grep</strong> مخفف عبارت <strong>Global Regular Expression Print</strong> است.</p>
<p>این ابزار خطوطی را که با یک <strong>الگو (Pattern)</strong> مطابقت داشته باشند، از میان فایل‌ها یا ورودی استاندارد (Standard Input) پیدا کرده و نمایش می‌دهد.</p>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>به بیان ساده</strong>grep = جستجوی متن در فایل‌ها یا خروجی دستورات</div></div>

<h3>کاربردهای grep</h3>
<p>مدیران سیستم معمولاً از <code>grep</code> برای کارهای زیر استفاده می‌کنند:</p>
<ul>
    <li>جستجو در فایل‌های Log</li>
    <li>جستجو در فایل‌های تنظیمات (Configuration Files)</li>
    <li>پیدا کردن کاربران</li>
    <li>بررسی خطاهای سیستم</li>
    <li>فیلتر کردن خروجی دستورات</li>
    <li>جستجو در چندین فایل به‌صورت هم‌زمان</li>
</ul>

<p>مثال:</p>
<p>فرض کنید فایل <code>/etc/passwd</code> شامل صدها کاربر باشد. برای پیدا کردن کاربر <code>root</code> کافی است:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep root /etc/passwd</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">root:x:0:0:root:/root:/bin/bash</div></div>

<h2>ساختار کلی دستور grep</h2>
<p>ساختار کلی:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">grep [options] pattern file(s)</div></div>
<p>اجزای دستور:</p>
<div class="code-container"><span class="code-label">اجزا</span><div class="code-block no-prompt">grep
 │
 ├── Options (اختیاری)
 │
 ├── Pattern (عبارت جستجو)
 │
 └── File(s)</div></div>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep root /etc/passwd</div></div>
<p>یعنی: در فایل <code>/etc/passwd</code> به دنبال عبارت <code>root</code> بگرد.</p>

<h2>Pattern چیست؟</h2>
<p>Pattern همان عبارتی است که می‌خواهیم آن را جستجو کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep Linux file.txt</div></div>
<p>یعنی هر خطی که کلمه Linux را داشته باشد نمایش بده.</p>
<p>اگر فایل:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">Linux
Ubuntu
CentOS
Linux Server
Debian</div></div>
<p>باشد، خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Linux
Linux Server</div></div>

<h2>جستجوی ساده</h2>
<p>نمونه:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep root /etc/passwd</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">root:x:0:0:root:/root:/bin/bash</div></div>
<p>مثال دیگر:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep bash /etc/passwd</div></div>
<p>تمام کاربرانی که Shell آن‌ها <code>bash</code> باشد نمایش داده می‌شوند.</p>

<h2>گزینه‌های مهم grep</h2>

<h3>جستجوی بدون توجه به بزرگی و کوچکی حروف</h3>
<p>گزینه <code>-i</code></p>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep -i error /var/log/messages</div></div>
<p>عبارات زیر همگی پیدا می‌شوند:</p>
<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">ERROR
Error
error
ErRoR</div></div>

<h3>نمایش خطوطی که <strong>مطابقت ندارند</strong></h3>
<p>گزینه <code>-v</code></p>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep -v bash /etc/passwd</div></div>
<p>یعنی تمام خطوطی که <code>bash</code> ندارند.</p>
<p>اگر فایل:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">root:/bin/bash
user:/bin/sh
test:/bin/bash</div></div>
<p>باشد، خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">user:/bin/sh</div></div>

<h3>نمایش شماره خطوط</h3>
<div class="code-container"><span class="code-label">شماره خط</span><div class="code-block">grep -n root file.txt</div></div>
<p>نمونه خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">3:root
18:root user</div></div>

<h3>شمارش تعداد خطوط پیدا شده</h3>
<div class="code-container"><span class="code-label">شمارش</span><div class="code-block">grep -c root file.txt</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">5</div></div>

<h3>جستجو در چند فایل</h3>
<div class="code-container"><span class="code-label">چند فایل</span><div class="code-block">grep root file1 file2 file3</div></div>

<h3>جستجوی بازگشتی در پوشه‌ها</h3>
<div class="code-container"><span class="code-label">بازگشتی</span><div class="code-block">grep -r root /etc</div></div>
<p>یا</p>
<div class="code-container"><span class="code-label">بازگشتی</span><div class="code-block">grep -R root /etc</div></div>

<h2>Regular Expression (عبارات منظم)</h2>
<p>قدرت واقعی <code>grep</code> زمانی مشخص می‌شود که از <strong>Regular Expression</strong> یا <strong>Regex</strong> استفاده کنیم. Regex به ما اجازه می‌دهد الگوهای پیچیده را جستجو کنیم.</p>

<h3>علامت <code>^</code> (ابتدای خط)</h3>
<p>کاراکتر <code>^</code> به معنی <strong>ابتدای خط</strong> است.</p>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep "^root" /etc/passwd</div></div>
<p>یعنی خط‌هایی را پیدا کن که با <code>root</code> شروع می‌شوند.</p>
<p>نمونه:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">root:x:0:0
admin:x:1:1
myroot:x:2:2</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">root:x:0:0</div></div>

<h3>علامت <code>$</code> (انتهای خط)</h3>
<p>کاراکتر <code>$</code> به معنی <strong>انتهای خط</strong> است.</p>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep "sh$" /etc/passwd</div></div>
<p>یعنی خط‌هایی که با <code>sh</code> تمام می‌شوند.</p>
<p>نمونه:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/bin/bash
/bin/sh
/bin/zsh</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/bin/bash
/bin/sh
/bin/zsh</div></div>
<p>زیرا هر سه با <code>sh</code> پایان می‌یابند.</p>

<h3>علامت <code>.</code> (هر کاراکتر)</h3>
<p>نقطه <code>.</code> یعنی <strong>هر یک کاراکتر</strong>.</p>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep "r.ot" file.txt</div></div>
<p>پیدا می‌کند:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">root
riot
r9ot</div></div>

<h3>علامت <code>*</code></h3>
<p>یعنی <strong>صفر یا چند بار تکرار</strong>.</p>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep "ab*" file.txt</div></div>
<p>مطابقت می‌دهد:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">a
ab
abb
abbb</div></div>

<h3>علامت <code>.*</code></h3>
<p>یکی از پرکاربردترین الگوها: <code>.*</code> یعنی <strong>هر تعداد کاراکتر</strong>.</p>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep "^root.*bash$" /etc/passwd</div></div>
<p>یعنی خطی که با <code>root</code> شروع شود و با <code>bash</code> تمام شود.</p>

<h2>خط خالی (Empty Line)</h2>
<p>گاهی لازم است فقط خطوط خالی را پیدا کنیم.</p>
<p>الگو:</p>
<div class="code-container"><span class="code-label">خط خالی</span><div class="code-block">grep "^$" file.txt</div></div>
<p>توضیح:</p>
<div class="code-container"><span class="code-label">توضیح</span><div class="code-block no-prompt">^   ابتدای خط
$   انتهای خط
اگر ابتدای خط بلافاصله به انتهای خط برسد،
یعنی هیچ کاراکتری وجود ندارد.
=> خط خالی</div></div>
<div class="code-container"><span class="code-label">نمودار</span><div class="code-block no-prompt">^$
││
└┴── هیچ کاراکتری بین آن‌ها نیست</div></div>

<h2>چند مثال مهم</h2>
<h3>پیدا کردن کاربر root</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep root /etc/passwd</div></div>

<h3>حذف خطوط دارای bash</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep -v bash /etc/passwd</div></div>

<h3>جستجوی بدون حساسیت به حروف</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep -i error /var/log/messages</div></div>

<h3>پیدا کردن خطوطی که با root شروع می‌شوند</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep "^root" /etc/passwd</div></div>

<h3>پیدا کردن خطوطی که با sh تمام می‌شوند</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep "sh$" /etc/passwd</div></div>

<h3>پیدا کردن خطوط خالی</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">grep "^$" file.txt</div></div>

<h2>استفاده از grep همراه با Pipe</h2>
<p>یکی از رایج‌ترین کاربردهای <code>grep</code>، استفاده همراه با Pipe است.</p>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ps aux | grep ssh</div></div>
<p>جریان اجرا:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">ps aux
    │
    ▼
لیست پردازه‌ها
    │
    ▼
grep ssh
    │
    ▼
فقط پردازه‌های ssh</div></div>
<p>مثال دیگر:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls -l | grep ".txt$"</div></div>
<p>خروجی: فقط فایل‌هایی که پسوند txt دارند.</p>

<h2>تفاوت Pattern معمولی و Regex</h2>
<table>
<thead><tr><th>Pattern</th><th>معنی</th></tr></thead>
<tbody>
<tr><td><code>root</code></td><td>وجود عبارت root در هر جای خط</td></tr>
<tr><td><code>^root</code></td><td>شروع خط با root</td></tr>
<tr><td><code>root$</code></td><td>پایان خط با root</td></tr>
<tr><td><code>^$</code></td><td>خط خالی</td></tr>
<tr><td><code>sh$</code></td><td>پایان خط با sh</td></tr>
<tr><td><code>.*</code></td><td>هر تعداد کاراکتر</td></tr>
</tbody>
</table>

<div class="summary-box">
<h3>جدول خلاصه دستورات مهم</h3>
<table>
<thead><tr><th>دستور</th><th>عملکرد</th></tr></thead>
<tbody>
<tr><td><code>grep root file</code></td><td>جستجوی عبارت root</td></tr>
<tr><td><code>grep -i pattern file</code></td><td>بدون حساسیت به حروف</td></tr>
<tr><td><code>grep -v pattern file</code></td><td>نمایش خطوط غیرمطابق</td></tr>
<tr><td><code>grep -n pattern file</code></td><td>نمایش شماره خطوط</td></tr>
<tr><td><code>grep -c pattern file</code></td><td>شمارش خطوط پیدا شده</td></tr>
<tr><td><code>grep -r pattern dir</code></td><td>جستجو در پوشه</td></tr>
<tr><td><code>grep "^root"</code></td><td>شروع خط با root</td></tr>
<tr><td><code>grep "sh$"</code></td><td>پایان خط با sh</td></tr>
<tr><td><code>grep "^$"</code></td><td>خط‌های خالی</td></tr>
</tbody>
</table>
</div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکات مهم LPIC-1</strong>
<ul>
    <li>⭐ <code>grep</code> مخفف <strong>Global Regular Expression Print</strong> است.</li>
    <li>⭐ ساختار کلی دستور: <code>grep [options] pattern file</code></li>
    <li>⭐ گزینه <code>-i</code> حساسیت به حروف کوچک و بزرگ را از بین می‌برد.</li>
    <li>⭐ گزینه <code>-v</code> خطوط <strong>غیرمطابق</strong> را نمایش می‌دهد.</li>
    <li>⭐ <code>^</code> یعنی <strong>ابتدای خط</strong>.</li>
    <li>⭐ <code>$</code> یعنی <strong>انتهای خط</strong>.</li>
    <li>⭐ <code>^$</code> یعنی <strong>خط کاملاً خالی</strong>.</li>
    <li>⭐ <code>grep</code> معمولاً همراه با <strong>Pipe (<code>|</code>)</strong> استفاده می‌شود.</li>
</ul>
</div></div>

<h2>🧪 تمرین</h2>
<h3>تمرین ۱</h3>
<p>کاربر <code>root</code> را در فایل <code>/etc/passwd</code> پیدا کنید.</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">grep root /etc/passwd</div></div>

<h3>تمرین ۲</h3>
<p>تمام کاربرانی که Shell آن‌ها <code>bash</code> نیست را نمایش دهید.</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">grep -v bash /etc/passwd</div></div>

<h3>تمرین ۳</h3>
<p>بدون حساسیت به بزرگی و کوچکی حروف، عبارت <code>error</code> را در یک فایل Log جستجو کنید.</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">grep -i error /var/log/messages</div></div>

<h3>تمرین ۴</h3>
<p>خط‌هایی را پیدا کنید که با <code>root</code> شروع می‌شوند.</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">grep "^root" /etc/passwd</div></div>

<h3>تمرین ۵</h3>
<p>خط‌های خالی یک فایل را پیدا کنید.</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">grep "^$" file.txt</div></div>

<h2>خودآزمایی</h2>
<div class="quiz-card"><p>❓ تست ۱: عبارت <code>grep</code> مخفف کدام گزینه است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) General Report Program</button>
    <button onclick="selectOption(this)">ب) Global Regular Expression Print</button>
    <button onclick="selectOption(this)">ج) Graphical Report Process</button>
    <button onclick="selectOption(this)">د) General Regular Print</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>grep</code> از عبارت <strong>Global Regular Expression Print</strong> گرفته شده است. سایر گزینه‌ها نام‌های ساختگی هستند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: کدام دستور تمام خطوطی را که <strong>با <code>root</code> شروع می‌شوند</strong> نمایش می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>grep "root$" file</code></button>
    <button onclick="selectOption(this)">ب) <code>grep "^root" file</code></button>
    <button onclick="selectOption(this)">ج) <code>grep "^$" file</code></button>
    <button onclick="selectOption(this)">د) <code>grep "root" file</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>نماد <code>^</code> به ابتدای خط اشاره می‌کند. <code>root$</code> پایان خط را بررسی می‌کند، <code>^$</code> خطوط خالی را پیدا می‌کند و <code>root</code> بدون نماد، وجود عبارت را در هر جای خط جستجو می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: کدام دستور خطوطی را نمایش می‌دهد که <strong>عبارت <code>bash</code> را ندارند؟</strong></p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>grep bash /etc/passwd</code></button>
    <button onclick="selectOption(this)">ب) <code>grep -v bash /etc/passwd</code></button>
    <button onclick="selectOption(this)">ج) <code>grep -i bash /etc/passwd</code></button>
    <button onclick="selectOption(this)">د) <code>grep -c bash /etc/passwd</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>گزینه <code>-v</code> نتیجه جستجو را معکوس می‌کند و خطوط غیرمطابق را نمایش می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: الگوی <code>^$</code> چه مفهومی دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) خطوطی که با <code>$</code> شروع می‌شوند.</button>
    <button onclick="selectOption(this)">ب) خطوطی که با <code>^</code> پایان می‌یابند.</button>
    <button onclick="selectOption(this)">ج) خطوط کاملاً خالی.</button>
    <button onclick="selectOption(this)">د) تمام خطوط فایل.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>^</code> ابتدای خط و <code>$</code> انتهای خط را نشان می‌دهد. اگر هیچ کاراکتری بین آن‌ها نباشد، خط خالی است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: کدام دستور بدون توجه به بزرگی و کوچکی حروف، عبارت <code>error</code> را جستجو می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>grep error file</code></button>
    <button onclick="selectOption(this)">ب) <code>grep -v error file</code></button>
    <button onclick="selectOption(this)">ج) <code>grep -i error file</code></button>
    <button onclick="selectOption(this)">د) <code>grep -n error file</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>گزینه <code>-i</code> جستجو را نسبت به حروف بزرگ و کوچک غیرحساس می‌کند؛ بنابراین <code>ERROR</code>، <code>Error</code> و <code>error</code> همگی پیدا خواهند شد.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>جمع‌بندی جلسه ۹</strong><br>
<code>grep</code> یکی از قدرتمندترین ابزارهای جستجو در لینوکس است که با ترکیب Regex و Pipe می‌تواند کارهای بسیار پیچیده‌ای را انجام دهد. مهم‌ترین نکات:
<ul>
    <li><code>grep [options] pattern file</code> ساختار اصلی</li>
    <li><code>-i</code> برای جستجوی غیرحساس به حروف</li>
    <li><code>-v</code> برای نمایش خطوط غیرمطابق</li>
    <li><code>^</code> ابتدای خط، <code>$</code> انتهای خط</li>
    <li><code>^$</code> خطوط خالی</li>
    <li>ترکیب با Pipe: <code>command | grep pattern</code></li>
</ul>
</div></div>
