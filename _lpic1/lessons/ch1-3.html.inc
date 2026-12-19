
<div class="section-header">
    <div class="section-badge">۱</div>
    <div>
        <h1>Show File + Make File</h1>
        <div class="meta">کار با خط فرمان · بخش ۳ از ۱۴</div>
    </div>
</div>

<p>در این جلسه می‌خواهیم یاد بگیریم چطور در لینوکس:</p>
<ul>
    <li>محتوای فایل را ببینیم.</li>
    <li>فایل جدید بسازیم.</li>
    <li>با فایل‌های متنی کار کنیم.</li>
    <li>تفاوت چند دستور مهم مثل <code>cat</code>، <code>less</code>، <code>head</code>، <code>tail</code> و <code>touch</code> را بفهمیم.</li>
</ul>

<h2>Show File</h2>
<p>فرض کن داخل لینوکس یک فایل به اسم <code>test.txt</code> داریم:</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block">cat test.txt</div></div>
<p>خروجی مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Hello Linux
This is my first file.
LPIC-1</div></div>
<p>دستور <code>cat</code> یکی از ساده‌ترین روش‌ها برای <strong>نمایش محتوای فایل</strong> است.</p>
<h3>ساختار کلی</h3>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">cat filename</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cat /home/user/test.txt</div></div>

<h2><code>cat</code></h2>
<p><code>cat</code> مخفف <strong>concatenate</strong> است. یکی از کاربردهای اصلی آن نمایش محتوای فایل است.</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cat test.txt</div></div>
<p>اگر فایل ۵ خط داشته باشد، هر ۵ خط را نمایش می‌دهد.</p>
<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>نکته مهم LPIC</strong>اگر فایل خیلی بزرگ باشد، <code>cat</code> ممکن است انتخاب مناسبی نباشد؛ چون کل محتوا را یک‌باره داخل ترمینال می‌ریزد. برای فایل‌های بزرگ‌تر معمولاً از <code>less</code> استفاده می‌کنیم.</div></div>

<h2><code>less</code></h2>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">less test.txt</div></div>
<p>به‌جای اینکه کل فایل را یک‌باره نمایش دهد، امکان حرکت داخل فایل را می‌دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">less /var/log/syslog</div></div>
<p>در <code>less</code> می‌توانی:</p>
<ul>
    <li>با <code>↑</code> و <code>↓</code> حرکت کنی.</li>
    <li>با <code>Page Up</code> و <code>Page Down</code> جابه‌جا شوی.</li>
    <li>با <code>/</code> جستجو کنی.</li>
    <li>با <code>q</code> خارج شوی.</li>
</ul>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">جستجو</span><div class="code-block no-prompt">/error</div></div>
<p>برای پیدا کردن عبارت <code>error</code>.</p>
<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته</strong>برای خروج از <code>less</code>: <code>q</code></div></div>

<h2><code>more</code></h2>
<p>دستور دیگری برای مشاهده فایل:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">more test.txt</div></div>
<p><code>more</code> و <code>less</code> هر دو برای مشاهده فایل‌های متنی هستند. ولی <code>less</code> امکانات بیشتری دارد و در استفاده روزمره معمولاً کاربردی‌تر است.</p>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته جالب</strong>یک نکته جالب برای حفظ کردن: <strong>less is more</strong> یعنی اسم <code>less</code> عمداً یک شوخی با <code>more</code> است. 😄</div></div>

<h2><code>head</code></h2>
<p>گاهی اصلاً نمی‌خواهیم کل فایل را ببینیم. مثلاً فقط می‌خواهیم <strong>۱۰ خط اول</strong> را ببینیم:</p>
<div class="code-container"><span class="code-label">ابتدا</span><div class="code-block">head test.txt</div></div>
<p>به‌صورت پیش‌فرض <code>10 lines</code> نمایش داده می‌شود.</p>
<h3>مشخص کردن تعداد خطوط</h3>
<p>مثلاً ۵ خط اول:</p>
<div class="code-container"><span class="code-label">۵ خط</span><div class="code-block">head -n 5 test.txt</div></div>
<p>یا شکل کوتاه‌تر:</p>
<div class="code-container"><span class="code-label">کوتاه</span><div class="code-block">head -5 test.txt</div></div>
<p>هر دو در محیط‌های رایج لینوکس قابل استفاده‌اند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">head -n 3 /var/log/syslog</div></div>
<p>یعنی سه خط اول فایل را نمایش بده.</p>

<h2><code>tail</code></h2>
<p>برعکس <code>head</code>، دستور <code>tail</code> قسمت <strong>انتهایی فایل</strong> را نمایش می‌دهد.</p>
<div class="code-container"><span class="code-label">انتها</span><div class="code-block">tail test.txt</div></div>
<p>به‌صورت پیش‌فرض ۱۰ خط آخر را نشان می‌دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">۵ خط آخر</span><div class="code-block">tail -n 5 test.txt</div></div>
<p>یعنی ۵ خط آخر فایل را نشان بده.</p>

<h2><code>head</code> در مقابل <code>tail</code></h2>
<p>خیلی مهم است:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">head  → ابتدای فایل
tail  → انتهای فایل</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">head -n 3 file.txt</div></div>
<p>سه خط اول.</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">tail -n 3 file.txt</div></div>
<p>سه خط آخر.</p>

<h2>Make File</h2>
<p>حالا می‌رسیم به ساخت فایل. یکی از مهم‌ترین دستورات:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">touch</div></div>

<h2><code>touch</code></h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block">touch test.txt</div></div>
<p>اگر <code>test.txt</code> وجود نداشته باشد، یک فایل خالی ایجاد می‌شود.</p>
<p>بعد:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls</div></div>
<p>ممکن است ببینی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">test.txt</div></div>

<h3>اگر فایل از قبل وجود داشته باشد چه؟</h3>
<p>فرض کن <code>test.txt</code> از قبل وجود دارد. اگر بزنیم:</p>
<div class="code-container"><span class="code-label">دوباره</span><div class="code-block">touch test.txt</div></div>
<p>فایل پاک نمی‌شود و محتوای آن هم از بین نمی‌رود.</p>
<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته خیلی مهم</strong><code>touch</code> معمولاً برای ایجاد فایل خالی یا تغییر timestamp فایل استفاده می‌شود، نه پاک کردن محتوا.</div></div>

<h2>ساخت چند فایل با <code>touch</code></h2>
<p>می‌توانیم چند فایل را هم‌زمان ایجاد کنیم:</p>
<div class="code-container"><span class="code-label">چند فایل</span><div class="code-block">touch file1.txt file2.txt file3.txt</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls</div></div>
<p>ممکن است ببینی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">file1.txt  file2.txt  file3.txt</div></div>

<h2>ساخت فایل در مسیر مشخص</h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block">touch /tmp/test.txt</div></div>
<p>فایل در <code>/tmp</code> ساخته می‌شود.</p>
<p>برای اطمینان:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls /tmp</div></div>

<h2>ساخت فایل با <code>></code></h2>
<p>یک روش دیگر:</p>
<div class="code-container"><span class="code-label">با echo</span><div class="code-block">echo "Hello Linux" > test.txt</div></div>
<p>اگر <code>test.txt</code> وجود نداشته باشد، ساخته می‌شود. محتوای آن:</p>
<div class="code-container"><span class="code-label">محتوای فایل</span><div class="code-block no-prompt">Hello Linux</div></div>
<p>خواهد بود.</p>
<p>بعد:</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block">cat test.txt</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Hello Linux</div></div>
<p>اینجا با یک مفهوم بسیار مهم به نام <strong>Redirection</strong> روبه‌رو می‌شویم که در جلسه ۱۱ کامل یاد می‌گیریم.</p>

<h2>اضافه کردن محتوا با <code>>></code></h2>
<p>تفاوت مهم:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">> 
>></div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">overwrite</span><div class="code-block">echo "Hello" > test.txt</div></div>
<p>اگر فایل قبلاً محتوا داشته باشد، محتوای قبلی <strong>جایگزین</strong> می‌شود.</p>
<p>اما:</p>
<div class="code-container"><span class="code-label">append</span><div class="code-block">echo "Linux" >> test.txt</div></div>
<p>محتوا را به <strong>انتهای فایل اضافه</strong> می‌کند.</p>
<p>مثلاً ابتدا:</p>
<div class="code-container"><span class="code-label">قبل</span><div class="code-block no-prompt">Hello</div></div>
<p>بعد:</p>
<div class="code-container"><span class="code-label">بعد</span><div class="code-block">echo "Linux" >> test.txt</div></div>
<p>فایل تبدیل می‌شود به:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Hello
Linux</div></div>
<p>این تفاوت را حتماً یاد بگیر:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">>   → ایجاد/جایگزینی
>>  → اضافه کردن به انتها</div></div>

<h2>مثال عملی کامل</h2>
<p>بیایید یک فایل بسازیم:</p>
<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block">touch students.txt</div></div>
<p>حالا چند خط داخل آن قرار دهیم:</p>
<div class="code-container"><span class="code-label">نوشتن</span><div class="code-block">echo "Ali" > students.txt
echo "Reza" >> students.txt
echo "Sara" >> students.txt</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block">cat students.txt</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Ali
Reza
Sara</div></div>
<p>اگر بزنیم:</p>
<div class="code-container"><span class="code-label">head</span><div class="code-block">head -n 2 students.txt</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Ali
Reza</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">tail</span><div class="code-block">tail -n 2 students.txt</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Reza
Sara</div></div>

<div class="summary-box">
<h3>🧠 نکات مهم LPIC-1 این جلسه ⭐</h3>
<p>این موارد را خوب بلد باش:</p>
<table>
<thead><tr><th>دستور</th><th>کاربرد</th></tr></thead>
<tbody>
<tr><td><code>cat</code></td><td>نمایش محتوای فایل</td></tr>
<tr><td><code>less</code></td><td>مشاهده فایل به‌صورت صفحه‌ای</td></tr>
<tr><td><code>more</code></td><td>مشاهده صفحه‌ای فایل</td></tr>
<tr><td><code>head</code></td><td>نمایش ابتدای فایل</td></tr>
<tr><td><code>tail</code></td><td>نمایش انتهای فایل</td></tr>
<tr><td><code>touch</code></td><td>ایجاد فایل خالی / تغییر timestamp</td></tr>
<tr><td><code>></code></td><td>ایجاد یا overwrite کردن خروجی</td></tr>
<tr><td><code>>></code></td><td>اضافه کردن خروجی به انتهای فایل</td></tr>
</tbody>
</table>
<p>و این دو مورد را خیلی خوب به خاطر بسپار:</p>
<div class="code-container"><span class="code-label">head</span><div class="code-block no-prompt">⬅️ اول فایل</div></div>
<div class="code-container"><span class="code-label">tail</span><div class="code-block no-prompt">➡️ آخر فایل</div></div>
</div>

<h2>🧪 تمرین</h2>
<p>داخل ترمینال این کارها را انجام بده:</p>
<h3>تمرین ۱</h3>
<p>یک فایل بساز:</p>
<div class="code-container"><span class="code-label">ساخت</span><div class="code-block">touch test.txt</div></div>
<h3>تمرین ۲</h3>
<p>داخلش این سه خط را قرار بده:</p>
<div class="code-container"><span class="code-label">محتوای فایل</span><div class="code-block no-prompt">Linux
LPIC-1
Terminal</div></div>
<h3>تمرین ۳</h3>
<p>محتوای فایل را با <code>cat</code> ببین.</p>
<h3>تمرین ۴</h3>
<p>فقط خط اول را با <code>head</code> نمایش بده.</p>
<h3>تمرین ۵</h3>
<p>فقط خط آخر را با <code>tail</code> نمایش بده.</p>

<h2>خودآزمایی</h2>
<div class="quiz-card"><p>❓ تست ۱: کدام دستور برای نمایش محتوای یک فایل متنی مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>mkdir file.txt</code></button>
    <button onclick="selectOption(this)">ب) <code>cat file.txt</code></button>
    <button onclick="selectOption(this)">ج) <code>cd file.txt</code></button>
    <button onclick="selectOption(this)">د) <code>touch file.txt</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>cat file.txt</code> محتوای فایل را نمایش می‌دهد. <code>touch</code> معمولاً برای ایجاد فایل یا تغییر timestamp است، نه نمایش محتوای آن.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: خروجی دستور زیر چیست؟ <code>head -n 5 file.txt</code></p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) پنج خط آخر فایل</button>
    <button onclick="selectOption(this)">ب) پنج کلمه اول فایل</button>
    <button onclick="selectOption(this)">ج) پنج خط اول فایل</button>
    <button onclick="selectOption(this)">د) کل فایل</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>head</code> قسمت ابتدایی فایل را نمایش می‌دهد. گزینه <code>-n 5</code> یعنی پنج خط نمایش بده. پس <code>head → اول فایل</code> و <code>-n 5 → پنج خط</code>.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: کدام دستور ۱۰ خط آخر فایل را نمایش می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>head file.txt</code></button>
    <button onclick="selectOption(this)">ب) <code>tail file.txt</code></button>
    <button onclick="selectOption(this)">ج) <code>cat -10 file.txt</code></button>
    <button onclick="selectOption(this)">د) <code>less -10 file.txt</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>tail file.txt</code> به‌صورت پیش‌فرض ۱۰ خط آخر فایل را نمایش می‌دهد. اگر بخواهیم صریح بنویسیم: <code>tail -n 10 file.txt</code>.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: اگر فایل <code>test.txt</code> از قبل حاوی اطلاعات باشد، اجرای کدام دستور محتوای قبلی را جایگزین می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>echo "Linux" >> test.txt</code></button>
    <button onclick="selectOption(this)">ب) <code>touch test.txt</code></button>
    <button onclick="selectOption(this)">ج) <code>echo "Linux" > test.txt</code></button>
    <button onclick="selectOption(this)">د) <code>cat test.txt</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>علامت <code>></code> باعث می‌شود خروجی به فایل نوشته شود و اگر فایل قبلاً وجود داشته باشد، محتوای قبلی overwrite می‌شود. اما <code>>></code> محتوای جدید را به انتهای فایل اضافه می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: کدام عبارت درباره <code>touch</code> صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) همیشه محتوای فایل را پاک می‌کند.</button>
    <button onclick="selectOption(this)">ب) فقط برای حذف فایل استفاده می‌شود.</button>
    <button onclick="selectOption(this)">ج) می‌تواند یک فایل خالی ایجاد کند.</button>
    <button onclick="selectOption(this)">د) محتوای فایل را نمایش می‌دهد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>مثلاً <code>touch test.txt</code> اگر فایل وجود نداشته باشد، آن را ایجاد می‌کند. اگر فایل از قبل وجود داشته باشد، محتوای آن را پاک نمی‌کند.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>جمع‌بندی نهایی جلسه ۳</strong><br>
اگر بخواهم جلسه امروز را در چند خط خلاصه کنم:
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">cat file.txt   → محتوای فایل را ببین.
less file.txt  → فایل را صفحه‌ای مشاهده کن.
head file.txt  → اول فایل را ببین.
tail file.txt  → آخر فایل را ببین.
touch file.txt → فایل ایجاد کن.
echo "Hello" > file.txt   → فایل را ایجاد/overwrite کن.
echo "Hello" >> file.txt  → به انتهای فایل اضافه کن.</div></div>
<strong>سه نکته‌ای که حتماً باید بلد باشی:</strong>
<ol>
    <li><code>head = beginning</code> و <code>tail = ending</code></li>
    <li><code>> = overwrite</code> و <code>>> = append</code></li>
    <li>با <code>touch</code> فایل موجود حذف یا خالی نمی‌شود؛ در صورت نبودن فایل، می‌تواند آن را ایجاد کند.</li>
</ol>
</div></div>
