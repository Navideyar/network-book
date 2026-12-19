
<div class="section-header">
    <div class="section-badge">۱</div>
    <div>
        <h1>ویرایشگر nano و مقایسه با vi</h1>
        <div class="meta">کار با خط فرمان · بخش ۷ از ۱۴</div>
    </div>
</div>

<p>در جلسه قبل با ویرایشگر <strong><code>vi</code></strong> آشنا شدیم؛ ویرایشگری قدرتمند که تقریباً روی تمام سیستم‌های لینوکسی وجود دارد. اما بسیاری از کاربران تازه‌کار، کار با <code>vi</code> را در ابتدا کمی دشوار می‌دانند، زیرا دارای حالت‌های مختلف (Mode) است.</p>

<p>در این جلسه با <strong>ویرایشگر <code>nano</code></strong> آشنا می‌شویم؛ ویرایشگری ساده، کاربرپسند و مناسب برای ویرایش سریع فایل‌های متنی. همچنین در پایان، <code>nano</code> را با <code>vi</code> مقایسه می‌کنیم تا بدانید در چه شرایطی از هرکدام استفاده کنید.</p>

<h2>nano چیست؟</h2>
<p><code>nano</code> یک ویرایشگر متنی مبتنی بر ترمینال (Terminal-Based Text Editor) است که برای ویرایش فایل‌های متنی در محیط خط فرمان استفاده می‌شود.</p>
<p>مزیت اصلی <code>nano</code> نسبت به <code>vi</code> این است که <strong>حالت‌های مختلف ندارد</strong> و از همان لحظه‌ای که فایل را باز می‌کنید، می‌توانید مستقیماً شروع به تایپ کنید.</p>
<p>برای باز کردن یک فایل:</p>
<div class="code-container"><span class="code-label">باز کردن</span><div class="code-block">nano file.txt</div></div>
<p>اگر فایل وجود نداشته باشد، هنگام ذخیره کردن ایجاد خواهد شد.</p>

<h3>اگر nano نصب نباشد...</h3>
<p>در بعضی از توزیع‌های مینیمال لینوکس، ممکن است <code>nano</code> به‌صورت پیش‌فرض نصب نباشد.</p>
<p>در Debian و Ubuntu:</p>
<div class="code-container"><span class="code-label">نصب</span><div class="code-block">sudo apt install nano</div></div>
<p>در RHEL و CentOS:</p>
<div class="code-container"><span class="code-label">نصب</span><div class="code-block">sudo dnf install nano</div></div>

<h2>اجرای nano</h2>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">nano test.txt</div></div>
<p>بعد از اجرای دستور، محیطی مشابه زیر مشاهده می‌کنید:</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block no-prompt">+-------------------------------------------+
|                                           |
|   اینجا متن خود را بنویسید...              |
|                                           |
|                                           |
+-------------------------------------------+

^G Help     ^O Write Out    ^X Exit
^K Cut      ^U Paste        ^W Search</div></div>
<p>قسمت پایین صفحه، مهم‌ترین میانبرهای صفحه‌کلید را نمایش می‌دهد.</p>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته مهم</strong>در <code>nano</code> برخلاف <code>vi</code>:
<ul>
    <li>Command Mode وجود ندارد.</li>
    <li>Insert Mode وجود ندارد.</li>
    <li>Ex Mode وجود ندارد.</li>
</ul>
از همان ابتدا می‌توانید تایپ کنید.
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">اجرای nano
      │
      ▼
+---------------------+
| مستقیماً تایپ کنید |
+---------------------+</div></div>
</div></div>

<h2>ذخیره فایل</h2>
<p>بعد از ویرایش فایل، برای ذخیره کردن:</p>
<div class="code-container"><span class="code-label">ذخیره</span><div class="code-block no-prompt">Ctrl + O</div></div>
<p>در پایین صفحه پیام زیر نمایش داده می‌شود:</p>
<div class="code-container"><span class="code-label">پیام</span><div class="code-block no-prompt">File Name to Write:</div></div>
<p>اگر نام فایل درست است:</p>
<div class="code-container"><span class="code-label">تأیید</span><div class="code-block no-prompt">Enter</div></div>
<p>را فشار دهید.</p>

<h2>خروج از nano</h2>
<p>برای خروج:</p>
<div class="code-container"><span class="code-label">خروج</span><div class="code-block no-prompt">Ctrl + X</div></div>
<p>اگر فایل ذخیره نشده باشد، پیام زیر نمایش داده می‌شود:</p>
<div class="code-container"><span class="code-label">پیام</span><div class="code-block no-prompt">Save modified buffer?
Y Yes
N No</div></div>
<p>اگر <code>Y</code> را انتخاب کنید، فایل ذخیره می‌شود. اگر <code>N</code> را انتخاب کنید، تغییرات از بین می‌رود.</p>

<h2>جستجو در فایل</h2>
<p>برای جستجوی یک عبارت:</p>
<div class="code-container"><span class="code-label">جستجو</span><div class="code-block no-prompt">Ctrl + W</div></div>
<p>سپس عبارت موردنظر را وارد کنید.</p>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Linux</div></div>
<p>در صورت وجود، مکان‌نما روی اولین نتیجه قرار می‌گیرد.</p>

<h2>بریدن (Cut) متن</h2>
<p>برای بریدن خط جاری:</p>
<div class="code-container"><span class="code-label">بریدن</span><div class="code-block no-prompt">Ctrl + K</div></div>
<p>مثال:</p>
<p>قبل:</p>
<div class="code-container"><span class="code-label">قبل</span><div class="code-block no-prompt">Line 1
Line 2
Line 3</div></div>
<p>اگر مکان‌نما روی خط دوم باشد و <code>Ctrl + K</code> را فشار دهید:</p>
<p>بعد:</p>
<div class="code-container"><span class="code-label">بعد</span><div class="code-block no-prompt">Line 1
Line 3</div></div>

<h2>چسباندن (Paste)</h2>
<p>برای چسباندن متن بریده‌شده:</p>
<div class="code-container"><span class="code-label">چسباندن</span><div class="code-block no-prompt">Ctrl + U</div></div>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Ctrl + K
Ctrl + U</div></div>

<h2>دریافت راهنما (Help)</h2>
<p>برای مشاهده راهنمای کامل <code>nano</code>:</p>
<div class="code-container"><span class="code-label">راهنما</span><div class="code-block no-prompt">Ctrl + G</div></div>
<p>این صفحه تقریباً تمام میانبرهای موجود را نمایش می‌دهد.</p>

<h2>رفتن به شماره خط</h2>
<p>گاهی فایل بسیار بزرگ است و می‌خواهید مستقیماً به یک خط مشخص بروید.</p>
<p>میانبر:</p>
<div class="code-container"><span class="code-label">رفتن به خط</span><div class="code-block no-prompt">Ctrl + _</div></div>
<p>سپس شماره خط را وارد کنید.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">125</div></div>

<h2>نمایش شماره خطوط</h2>
<p>برای اجرای nano همراه با شماره خطوط:</p>
<div class="code-container"><span class="code-label">با شماره خط</span><div class="code-block">nano -l file.txt</div></div>
<p>نمونه:</p>
<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">1  Linux
2  Ubuntu
3  Debian</div></div>

<h2>باز کردن فایل فقط برای خواندن</h2>
<p>گاهی نمی‌خواهید فایل به‌طور تصادفی تغییر کند.</p>
<div class="code-container"><span class="code-label">فقط خواندنی</span><div class="code-block">nano -v file.txt</div></div>
<p>در این حالت فایل فقط قابل مشاهده است.</p>

<h2>جستجو و جایگزینی (Replace)</h2>
<p>برای جایگزین کردن متن:</p>
<div class="code-container"><span class="code-label">جایگزینی</span><div class="code-block no-prompt">Ctrl + \</div></div>
<p>ابتدا عبارت قدیمی را وارد کنید:</p>
<div class="code-container"><span class="code-label">قدیمی</span><div class="code-block no-prompt">Linux</div></div>
<p>سپس عبارت جدید:</p>
<div class="code-container"><span class="code-label">جدید</span><div class="code-block no-prompt">Ubuntu</div></div>

<h2>مقایسه <code>nano</code> و <code>vi</code></h2>
<p>هر دو ویرایشگر برای ویرایش فایل‌های متنی استفاده می‌شوند، اما تفاوت‌های مهمی دارند.</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">               Text Editor
                    │
        ┌───────────┴───────────┐
        │                       │
      nano                     vi
        │                       │
   ساده و سریع            حرفه‌ای و قدرتمند</div></div>

<h3>مقایسه از نظر یادگیری</h3>
<h4>nano</h4>
<ul>
    <li>بسیار ساده</li>
    <li>مناسب کاربران تازه‌کار</li>
    <li>بدون حالت (Mode)</li>
</ul>
<h4>vi</h4>
<ul>
    <li>نیاز به یادگیری دستورات</li>
    <li>دارای حالت‌های مختلف</li>
    <li>مناسب مدیران سیستم</li>
</ul>

<h3>مقایسه از نظر امکانات</h3>
<table>
<thead><tr><th>ویژگی</th><th>nano</th><th>vi</th></tr></thead>
<tbody>
<tr><td>یادگیری</td><td>آسان</td><td>نسبتاً سخت</td></tr>
<tr><td>حالت‌های مختلف</td><td>❌ ندارد</td><td>✅ دارد</td></tr>
<tr><td>کار با ماوس</td><td>در برخی ترمینال‌ها محدود</td><td>معمولاً خیر</td></tr>
<tr><td>ویرایش سریع</td><td>✅</td><td>✅</td></tr>
<tr><td>امکانات پیشرفته</td><td>کمتر</td><td>بسیار زیاد</td></tr>
<tr><td>روی اکثر سیستم‌ها نصب است</td><td>گاهی خیر</td><td>تقریباً همیشه</td></tr>
</tbody>
</table>

<h3>مقایسه از نظر آزمون LPIC-1</h3>
<p>در آزمون LPIC-1 معمولاً تأکید بیشتری روی <strong><code>vi</code></strong> وجود دارد، زیرا تقریباً روی تمام سیستم‌های لینوکسی موجود است و مدیران سیستم باید بتوانند با آن کار کنند.</p>
<p>با این حال، آشنایی با <code>nano</code> نیز مهم است؛ زیرا در بسیاری از توزیع‌ها به‌عنوان ویرایشگر پیش‌فرض یا انتخاب محبوب کاربران تازه‌کار استفاده می‌شود.</p>

<div class="summary-box">
<h3>جدول خلاصه دستورات مهم nano</h3>
<table>
<thead><tr><th>دستور</th><th>عملکرد</th></tr></thead>
<tbody>
<tr><td><code>nano file</code></td><td>باز کردن فایل</td></tr>
<tr><td><code>Ctrl + O</code></td><td>ذخیره فایل</td></tr>
<tr><td><code>Ctrl + X</code></td><td>خروج</td></tr>
<tr><td><code>Ctrl + W</code></td><td>جستجو</td></tr>
<tr><td><code>Ctrl + K</code></td><td>بریدن خط</td></tr>
<tr><td><code>Ctrl + U</code></td><td>چسباندن</td></tr>
<tr><td><code>Ctrl + G</code></td><td>راهنما</td></tr>
<tr><td><code>Ctrl + _</code></td><td>رفتن به شماره خط</td></tr>
<tr><td><code>Ctrl + \</code></td><td>جستجو و جایگزینی</td></tr>
<tr><td><code>nano -v</code></td><td>فقط خواندنی</td></tr>
<tr><td><code>nano -l</code></td><td>نمایش شماره خطوط</td></tr>
</tbody>
</table>
</div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکات مهم LPIC-1</strong>
<ul>
    <li>⭐ <code>nano</code> <strong>حالت‌های مختلف (Mode)</strong> ندارد و از همان ابتدا آماده تایپ است.</li>
    <li>⭐ برای ذخیره فایل از <strong><code>Ctrl + O</code></strong> استفاده می‌شود.</li>
    <li>⭐ برای خروج از برنامه از <strong><code>Ctrl + X</code></strong> استفاده می‌شود.</li>
    <li>⭐ <code>Ctrl + K</code> خط جاری را <strong>Cut</strong> می‌کند.</li>
    <li>⭐ <code>Ctrl + U</code> متن بریده‌شده را <strong>Paste</strong> می‌کند.</li>
    <li>⭐ <code>Ctrl + W</code> برای جستجو و <code>Ctrl + \</code> برای جستجو و جایگزینی استفاده می‌شود.</li>
    <li>⭐ در آزمون LPIC-1، معمولاً تسلط بر <code>vi</code> اهمیت بیشتری دارد، اما آشنایی با <code>nano</code> نیز لازم است.</li>
</ul>
</div></div>

<h2>🧪 تمرین</h2>
<h3>تمرین ۱</h3>
<p>یک فایل جدید ایجاد کنید:</p>
<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block">nano notes.txt</div></div>

<h3>تمرین ۲</h3>
<p>چند خط متن در فایل بنویسید.</p>

<h3>تمرین ۳</h3>
<p>فایل را با <code>Ctrl + O</code> ذخیره کنید و سپس <code>Enter</code> را فشار دهید.</p>

<h3>تمرین ۴</h3>
<p>یکی از خطوط را با <code>Ctrl + K</code> ببرید و سپس با <code>Ctrl + U</code> در محل دیگری قرار دهید.</p>

<h3>تمرین ۵</h3>
<p>عبارت <code>Linux</code> را با <code>Ubuntu</code> جایگزین کنید. <code>Ctrl + \</code></p>

<h3>تمرین ۶</h3>
<p>از برنامه خارج شوید. <code>Ctrl + X</code></p>

<h2>خودآزمایی</h2>
<div class="quiz-card"><p>❓ تست ۱: بعد از اجرای دستور <code>nano file.txt</code>، در چه حالتی قرار دارید؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Command Mode</button>
    <button onclick="selectOption(this)">ب) Insert Mode</button>
    <button onclick="selectOption(this)">ج) Ex Mode</button>
    <button onclick="selectOption(this)">د) آماده تایپ مستقیم</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: د</strong><br><code>nano</code> مانند <code>vi</code> حالت‌های مختلف ندارد و بلافاصله پس از باز شدن می‌توانید شروع به تایپ کنید. بنابراین گزینه‌های A، B و C که مربوط به حالت‌های <code>vi</code> هستند، نادرست‌اند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: کدام میانبر برای ذخیره فایل در <code>nano</code> استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>Ctrl + X</code></button>
    <button onclick="selectOption(this)">ب) <code>Ctrl + O</code></button>
    <button onclick="selectOption(this)">ج) <code>Ctrl + K</code></button>
    <button onclick="selectOption(this)">د) <code>Ctrl + W</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>Ctrl + O</code> فایل را ذخیره می‌کند. <code>Ctrl + X</code> برای خروج، <code>Ctrl + K</code> برای بریدن خط و <code>Ctrl + W</code> برای جستجو استفاده می‌شوند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: برای جستجو در فایل از کدام میانبر استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>Ctrl + G</code></button>
    <button onclick="selectOption(this)">ب) <code>Ctrl + U</code></button>
    <button onclick="selectOption(this)">ج) <code>Ctrl + W</code></button>
    <button onclick="selectOption(this)">د) <code>Ctrl + O</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>Ctrl + W</code> پنجره جستجو را باز می‌کند. <code>Ctrl + G</code> راهنما، <code>Ctrl + U</code> چسباندن و <code>Ctrl + O</code> ذخیره فایل است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: کدام ویژگی، <code>nano</code> را از <code>vi</code> متمایز می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) فقط روی لینوکس اجرا می‌شود.</button>
    <button onclick="selectOption(this)">ب) دارای Command Mode است.</button>
    <button onclick="selectOption(this)">ج) از همان ابتدا امکان تایپ مستقیم را فراهم می‌کند.</button>
    <button onclick="selectOption(this)">د) امکان ذخیره فایل ندارد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>مهم‌ترین تفاوت <code>nano</code> با <code>vi</code> این است که نیازی به ورود به Insert Mode ندارد و مستقیماً آماده ویرایش است. سایر گزینه‌ها نادرست هستند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: برای بریدن خط جاری و سپس چسباندن آن، کدام ترکیب صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>Ctrl + W</code> سپس <code>Ctrl + G</code></button>
    <button onclick="selectOption(this)">ب) <code>Ctrl + K</code> سپس <code>Ctrl + U</code></button>
    <button onclick="selectOption(this)">ج) <code>Ctrl + O</code> سپس <code>Ctrl + X</code></button>
    <button onclick="selectOption(this)">د) <code>Ctrl + X</code> سپس <code>Ctrl + O</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>Ctrl + K</code> خط جاری را Cut می‌کند و <code>Ctrl + U</code> همان متن را Paste می‌کند. گزینه‌های دیگر مربوط به جستجو، راهنما، ذخیره یا خروج هستند.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>جمع‌بندی جلسه ۷</strong><br>
<code>nano</code> یک ویرایشگر ساده و کاربرپسند است که برای ویرایش سریع فایل‌های متنی بسیار مناسب است. مهم‌ترین نکات:
<ul>
    <li><code>nano</code> برخلاف <code>vi</code> حالت‌های مختلف ندارد.</li>
    <li>ذخیره فایل: <code>Ctrl + O</code></li>
    <li>خروج: <code>Ctrl + X</code></li>
    <li>جستجو: <code>Ctrl + W</code></li>
    <li>بریدن خط: <code>Ctrl + K</code></li>
    <li>چسباندن: <code>Ctrl + U</code></li>
    <li>جستجو و جایگزینی: <code>Ctrl + \</code></li>
    <li>در آزمون LPIC-1، <code>vi</code> اهمیت بیشتری دارد اما آشنایی با <code>nano</code> نیز مفید است.</li>
</ul>
</div></div>
