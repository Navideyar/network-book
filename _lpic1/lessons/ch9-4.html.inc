
<div class="section-header">
    <div class="section-badge">۹</div>
    <div>
        <h1>Conditions — test + if</h1>
        <div class="meta">اسکریپت‌نویسی (Shell Scripting) · بخش ۴ از ۷</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مفهوم <strong>Condition</strong> و تصمیم‌گیری در Shell Script را درک کنی.</li>
    <li>با دستور <code>test</code> شرایط مربوط به فایل‌ها، Stringها و اعداد را بررسی کنی.</li>
    <li>Syntax ساختار <code>if</code> را بنویسی و نتیجه شرط را کنترل کنی.</li>
    <li>از <code>if / else / elif</code> برای ساخت تصمیم‌های چندحالته استفاده کنی.</li>
    <li>یک Script واقعی برای بررسی وضعیت فایل یا Directory بنویسی.</li>
</ol>

<h2>ساختار کلی جلسه</h2>
<p>تا اینجا Script ما می‌توانست:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Input
  ↓
Variable
  ↓
Command
  ↓
Exit Status</div></div>
<p>و با <code>&amp;&amp;</code> و <code>||</code> می‌توانستیم اجرای Commandها را به نتیجه قبلی وابسته کنیم.</p>
<p>اما حالا می‌خواهیم چیزی قدرتمندتر داشته باشیم:</p>
<blockquote><strong>اگر یک شرط درست بود، یک کار انجام بده؛ اگر غلط بود، کار دیگری انجام بده.</strong></blockquote>
<p>اینجاست که <code>test</code> و <code>if</code> وارد می‌شوند.</p>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">             Condition
                 │
            ┌────┴────┐
            ↓         ↓
          True       False
            │         │
            ↓         ↓
         Action A   Action B</div></div>
<p>در Bash:</p>
<div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">test → بررسی شرط
if   → تصمیم‌گیری بر اساس نتیجه test</div></div>
<p>و نکته‌ای که از جلسه قبل می‌دانیم:</p>
<div class="code-container"><span class="code-label">ارتباط</span><div class="code-block no-prompt">test
 ↓
Exit Status
 ↓
0 = True
non-zero = False</div></div>
<p>این ارتباط را خوب بفهم؛ چون اساس Conditions در Bash همین است.</p>

<h2><code>test</code> چیست؟ ⭐⭐⭐</h2>
<p><code>test</code> یک Command است که یک شرط را بررسی می‌کند و نتیجه را از طریق <strong>Exit Status</strong> اعلام می‌کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">test -f file.txt</div></div>
<p>یعنی:</p>
<blockquote>آیا <code>file.txt</code> یک فایل معمولی است؟</blockquote>
<p>اگر پاسخ بله باشد:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Exit Status = 0</div></div>
<p>اگر خیر باشد:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Exit Status ≠ 0</div></div>
<p>پس <code>test</code> معمولاً چیزی چاپ نمی‌کند؛ نتیجه را از طریق Exit Status برمی‌گرداند.</p>

<h2>ارتباط <code>test</code> با جلسه قبل ⭐⭐⭐</h2>
<p>جلسه قبل گفتیم:</p>
<div class="code-container"><span class="code-label">مرور</span><div class="code-block no-prompt">0       → Success
non-zero → Failure</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">test -f file.txt</div></div>
<p>در واقع سؤال می‌پرسد:</p>
<blockquote>آیا شرط درست است؟</blockquote>
<p>اگر درست باشد:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">0</div></div>
<p>اگر غلط باشد:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">non-zero</div></div>
<p>پس در Bash:</p>
<div class="code-container"><span class="code-label">قاعده</span><div class="code-block no-prompt">Condition True
     ↓
Exit Status = 0</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">قاعده</span><div class="code-block no-prompt">Condition False
     ↓
Exit Status ≠ 0</div></div>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>در Shell، <code>0</code> به‌عنوان <strong>True/Success</strong> و مقدار غیرصفر به‌عنوان <strong>False/Failure</strong> در منطق شرط‌ها در نظر گرفته می‌شود.</div></div>

<h2>تست وجود فایل — <code>-e</code> ⭐⭐⭐</h2>
<p>یکی از مهم‌ترین تست‌ها:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">test -e file.txt</div></div>
<p>گزینه <code>-e</code> بررسی می‌کند که Path موردنظر وجود دارد یا نه.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">test -e /etc/passwd
echo $?</div></div>
<p>اگر وجود داشته باشد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">0</div></div>

<h2>تست File معمولی — <code>-f</code> ⭐⭐⭐</h2>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">test -f file.txt</div></div>
<p>بررسی می‌کند که Path وجود دارد و یک <strong>Regular File</strong> است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">test -f /etc/passwd</div></div>
<p>معمولاً True خواهد بود.</p>
<p>تفاوت مهم:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">-e → آیا وجود دارد؟
-f → آیا Regular File است؟
-d → آیا Directory است؟</div></div>

<h2>تست Directory — <code>-d</code> ⭐⭐⭐</h2>
<p>برای بررسی Directory:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">test -d /etc</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">test -d backup</div></div>
<p>اگر <code>backup</code> یک Directory باشد، شرط True است.</p>

<h2>تست Permissionها ⭐⭐</h2>
<p>چند تست مهم:</p>
<div class="table-wrap">
<table>
<thead><tr><th>گزینه</th><th>بررسی</th></tr></thead>
<tbody>
<tr><td><code>-r</code></td><td>قابل خواندن بودن</td></tr>
<tr><td><code>-w</code></td><td>قابل نوشتن بودن</td></tr>
<tr><td><code>-x</code></td><td>قابل اجرا بودن</td></tr>
</tbody>
</table>
</div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">test -r file.txt</div></div>
<p>یعنی:</p>
<blockquote>آیا <code>file.txt</code> برای کاربر قابل خواندن است؟</blockquote>
<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">test -x script.sh</div></div>
<p>یعنی:</p>
<blockquote>آیا فایل Executable است؟</blockquote>
<p>این گزینه‌ها برای Troubleshooting Scriptها بسیار کاربردی‌اند.</p>

<h2>تست Stringها ⭐⭐⭐</h2>
<p><code>test</code> فقط برای فایل‌ها نیست.</p>
<p>می‌توانیم String را هم بررسی کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">test -z "$name"</div></div>
<p>یعنی:</p>
<blockquote>آیا String خالی است؟</blockquote>
<p>و:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">test -n "$name"</div></div>
<p>یعنی:</p>
<blockquote>آیا String خالی نیست؟</blockquote>
<p>پس:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">-z → Zero length
-n → Non-zero length</div></div>
<h3>مثال</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">name="Amir"

test -n "$name"
echo $?</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">0</div></div>
<p>چون <code>name</code> خالی نیست.</p>

<h2>مقایسه Stringها ⭐⭐⭐</h2>
<p>برای مقایسه Stringها می‌توانیم از:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block">test "$a" = "$b"</div></div>
<p>استفاده کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">name="Amir"

test "$name" = "Amir"
echo $?</div></div>
<p>اگر برابر باشند:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">0</div></div>
<p>اما:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">test "$name" = "Ali"
echo $?</div></div>
<p>نتیجه غیرصفر خواهد بود.</p>

<h2><code>!=</code> برای نابرابری</h2>
<p>برای بررسی متفاوت بودن دو String:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block">test "$name" != "Ali"</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">name="Amir"

test "$name" != "Ali"
echo $?</div></div>
<p>چون دو مقدار متفاوت‌اند، شرط True است و Status برابر <code>0</code> می‌شود.</p>

<h2>مقایسه عددی ⭐⭐⭐</h2>
<p>یکی از جاهایی که مبتدی‌ها اشتباه می‌کنند:</p>
<p>در Bash برای مقایسه عددی از:</p>
<div class="code-container"><span class="code-label">عملگرها</span><div class="code-block no-prompt">-eq
-ne
-gt
-ge
-lt
-le</div></div>
<p>استفاده می‌کنیم.</p>
<div class="table-wrap">
<table>
<thead><tr><th>Operator</th><th>معنی</th></tr></thead>
<tbody>
<tr><td><code>-eq</code></td><td>برابر</td></tr>
<tr><td><code>-ne</code></td><td>نابرابر</td></tr>
<tr><td><code>-gt</code></td><td>بزرگ‌تر از</td></tr>
<tr><td><code>-ge</code></td><td>بزرگ‌تر یا مساوی</td></tr>
<tr><td><code>-lt</code></td><td>کوچک‌تر از</td></tr>
<tr><td><code>-le</code></td><td>کوچک‌تر یا مساوی</td></tr>
</tbody>
</table>
</div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">test "$age" -ge 18</div></div>
<p>یعنی:</p>
<blockquote>آیا <code>age</code> بزرگ‌تر یا مساوی ۱۸ است؟</blockquote>

<h2>اشتباه رایج ⚠️</h2>
<p>این دو را با هم قاطی نکن:</p>
<h3>String</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">test "$name" = "Amir"</div></div>
<h3>Number</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">test "$age" -eq 18</div></div>
<p>در Bash:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">String comparison → =
Numeric comparison → -eq</div></div>
<p>پس این:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">test "$age" = 18</div></div>
<p>برای مقایسه عددی انتخاب مناسب و استاندارد این درس نیست؛ برای مقایسه عددی از <code>-eq</code> و دوستانش استفاده کن.</p>

<h2>چرا <code>if</code> لازم داریم؟ ⭐⭐⭐</h2>
<p>حالا <code>test</code> را بلدیم، ولی هنوز فقط می‌توانیم نتیجه آن را ببینیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">test -f file.txt
echo $?</div></div>
<p>این برای Script واقعی چندان مفید نیست.</p>
<p>ما می‌خواهیم بگوییم:</p>
<div class="code-container"><span class="code-label">منطق</span><div class="code-block no-prompt">اگر فایل وجود داشت
    → پیام A
در غیر این صورت
    → پیام B</div></div>
<p>برای این کار از <code>if</code> استفاده می‌کنیم.</p>

<h2>ساختار <code>if</code> ⭐⭐⭐</h2>
<p>Syntax اصلی:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">if condition
then
    commands
fi</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">if test -f file.txt
then
    echo "File exists"
fi</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">اگر file.txt یک Regular File بود
        ↓
   File exists</div></div>

<h2>شکل رایج‌تر با <code>[</code> ⭐⭐⭐</h2>
<p>در Bash بسیار زیاد این Syntax را می‌بینی:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">if [ -f file.txt ]
then
    echo "File exists"
fi</div></div>
<p>در اینجا:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block">[</div></div>
<p>در واقع شکل دیگری از Command <code>test</code> است.</p>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">معادل</span><div class="code-block">test -f file.txt</div></div>
<p>از نظر مفهوم معادل:</p>
<div class="code-container"><span class="code-label">معادل</span><div class="code-block">[ -f file.txt ]</div></div>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته بسیار مهم</strong><br>در Syntax زیر فاصله‌ها مهم‌اند:<br><code>[ -f file.txt ]</code><br>این غلط است:<br><code>[-f file.txt]</code><br>و این هم غلط است:<br><code>[ -f file.txt]</code><br>چون <code>]</code> باید جدا باشد.<br>به همین دلیل همیشه به این شکل بنویس:<br><code>[ condition ]</code></div></div>

<h2><code>then</code> و <code>fi</code></h2>
<p>در ساختار:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">if [ condition ]
then
    command
fi</div></div>
<p>داریم:</p>
<div class="code-container"><span class="code-label">اجزا</span><div class="code-block no-prompt">if  → شروع شرط
then → دستورات در صورت True
fi   → پایان if</div></div>
<p><code>fi</code> در واقع <code>if</code> به‌صورت برعکس است.</p>

<h2><code>else</code> ⭐⭐⭐</h2>
<p>اگر بخواهیم برای حالت False هم کاری انجام دهیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">if [ -f file.txt ]
then
    echo "File exists"
else
    echo "File does not exist"
fi</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">             -f file.txt?
                  │
            ┌─────┴─────┐
            ↓           ↓
          True        False
            ↓           ↓
     File exists   File does not exist</div></div>
<p>این یکی از مهم‌ترین ساختارهای Bash Script است.</p>

<h2><code>elif</code> ⭐⭐⭐</h2>
<p>اگر بیش از دو حالت داشته باشیم:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">if [ condition1 ]
then
    command1
elif [ condition2 ]
then
    command2
else
    command3
fi</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">if [ "$age" -lt 18 ]
then
    echo "Minor"
elif [ "$age" -eq 18 ]
then
    echo "Exactly 18"
else
    echo "Adult"
fi</div></div>
<p>جریان:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">age < 18 ?
   │
  No
   ↓
age = 18 ?
   │
 ┌─┴─┐
Yes  No
 ↓    ↓
18   >18</div></div>

<h2>مثال عملی — بررسی فایل</h2>
<p>یک Script بنویسیم:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

read -p "Enter filename: " file

if [ -f "$file" ]
then
    echo "Regular file exists."
else
    echo "Regular file does not exist."
fi</div></div>
<p>اجرا:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">bash check-file.sh</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Enter filename: /etc/passwd
Regular file exists.</div></div>
<p>اگر:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Enter filename: /tmp/abc123</div></div>
<p>و چنین فایل Regularای وجود نداشته باشد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Regular file does not exist.</div></div>
<p>اینجا چهار مفهوم را به هم متصل کرده‌ایم:</p>
<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">read
 ↓
Variable
 ↓
test
 ↓
if
 ↓
Output</div></div>

<h2>چرا Variable را داخل Quote گذاشتیم؟</h2>
<p>نوشتیم:</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block">[ -f "$file" ]</div></div>
<p>نه:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">[ -f $file ]</div></div>
<p>چون ممکن است مقدار Variable شامل فاصله یا کاراکترهای خاص باشد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">My File.txt</div></div>
<p>استفاده از:</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block">"$file"</div></div>
<p>باعث می‌شود مقدار به‌عنوان یک واحد در نظر گرفته شود.</p>
<p>این عادت را از همین حالا حفظ کن.</p>

<h2>بررسی Directory</h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

read -p "Directory: " dir

if [ -d "$dir" ]
then
    echo "Directory exists."
else
    echo "Directory does not exist."
fi</div></div>
<p>حالا Script می‌تواند بر اساس نوع Path تصمیم بگیرد.</p>

<h2>ترکیب چند شرط با <code>&amp;&amp;</code> و <code>||</code> ⭐⭐</h2>
<p>از جلسه قبل می‌توانیم از Logical Operators هم استفاده کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">if [ -f "$file" ] &amp;&amp; [ -r "$file" ]
then
    echo "File exists and is readable."
fi</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">منطق</span><div class="code-block no-prompt">Regular File؟
     AND
Readable؟
     ↓
  True</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">if [ -f "$file" ] || [ -d "$file" ]
then
    echo "Path exists."
fi</div></div>
<p>یعنی Path یا File است یا Directory.</p>

<h2><code>test</code> با <code>if</code> در برابر <code>&amp;&amp;</code></h2>
<p>می‌توانیم یک کار ساده را با:</p>
<div class="code-container"><span class="code-label">ساده</span><div class="code-block">[ -f "$file" ] &amp;&amp; echo "Exists"</div></div>
<p>انجام دهیم.</p>
<p>اما وقتی منطق پیچیده‌تر می‌شود:</p>
<div class="code-container"><span class="code-label">پیچیده</span><div class="code-block">if [ -f "$file" ]
then
    echo "File exists"
else
    echo "File missing"
fi</div></div>
<p>خواناتر است.</p>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">یک تصمیم خیلی ساده
    ↓
&amp;&amp; / ||

منطق تصمیم‌گیری واقعی
    ↓
if / elif / else</div></div>

<h2>بررسی چند نوع شرط</h2>
<p>یک مثال کاربردی‌تر:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

read -p "Enter path: " path

if [ -f "$path" ]
then
    echo "It is a regular file."
elif [ -d "$path" ]
then
    echo "It is a directory."
else
    echo "Path does not exist or is another type."
fi</div></div>
<p>اینجا Script ابتدا:</p>
<div class="code-container"><span class="code-label">مرحله ۱</span><div class="code-block no-prompt">Regular File?</div></div>
<p>را بررسی می‌کند.</p>
<p>اگر نه:</p>
<div class="code-container"><span class="code-label">مرحله ۲</span><div class="code-block no-prompt">Directory?</div></div>
<p>را بررسی می‌کند.</p>
<p>و اگر هیچ‌کدام:</p>
<div class="code-container"><span class="code-label">مرحله ۳</span><div class="code-block no-prompt">Other / Missing</div></div>

<h2>ترتیب شرط‌ها مهم است ⭐⭐</h2>
<p>فرض کن می‌خواهیم نوع یک Path را بررسی کنیم.</p>
<p>ترتیب:</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block">if [ -f "$path" ]</div></div>
<p>و سپس:</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block">elif [ -d "$path" ]</div></div>
<p>کاملاً منطقی است.</p>
<p>چون <code>if</code> از بالا به پایین بررسی می‌شود و وقتی یک شرط True شود، شاخه مناسب اجرا شده و ادامه زنجیره بررسی نمی‌شود.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">if
 ↓ False
elif
 ↓ False
elif
 ↓ True
Action
 ↓
Done</div></div>

<h2>شرط روی Variable</h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">#!/bin/bash

read -p "Enter username: " username

if [ "$username" = "root" ]
then
    echo "You entered root."
else
    echo "You are not root."
fi</div></div>
<p>این یک <strong>String Comparison</strong> است.</p>
<p>در مقابل:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">read -p "Enter age: " age

if [ "$age" -ge 18 ]
then
    echo "Adult"
else
    echo "Minor"
fi</div></div>
<p>این یک <strong>Numeric Comparison</strong> است.</p>

<h2>سناریوی ترکیبی — بررسی فایل Backup</h2>
<p>فرض کن می‌خواهیم Scriptی بسازیم که قبل از انجام Backup بررسی کند:</p>
<ol>
    <li>آیا Directory مقصد وجود دارد؟</li>
    <li>آیا قابل نوشتن است؟</li>
</ol>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

backup_dir="/backup"

if [ -d "$backup_dir" ] &amp;&amp; [ -w "$backup_dir" ]
then
    echo "Backup directory is ready."
else
    echo "Backup directory is not usable."
    exit 1
fi

echo "Starting backup..."</div></div>
<p>جریان:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">          /backup
             │
       ┌─────┴─────┐
       ↓           ↓
   Directory?    Writable?
       │           │
       └─────┬─────┘
             ↓
          Both True?
          /       \
        Yes       No
         ↓         ↓
      Start      exit 1
      Backup</div></div>
<p>این مثال دقیقاً ارتباط جلسه‌های قبلی را نشان می‌دهد:</p>
<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">test
 ↓
if
 ↓
Exit Status
 ↓
exit</div></div>

<h2>Troubleshooting — چرا <code>if</code> من کار نمی‌کند؟</h2>
<p>یکی از رایج‌ترین خطاها:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">if [-f "$file"]</div></div>
<p>❌ غلط.</p>
<p>باید فاصله وجود داشته باشد:</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block">if [ -f "$file" ]</div></div>
<p>چون <code>[</code> یک Command است و <code>]</code> نیز باید به‌صورت Argument جداگانه در نظر گرفته شود.</p>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ قانون ساده</strong><br>همیشه:<br><code>[ condition ]</code><br>با فاصله بنویس.</div></div>

<h2>Troubleshooting — String خالی</h2>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">read -p "Name: " name

if [ $name = "root" ]</div></div>
<p>اگر کاربر چیزی وارد نکند، ممکن است Syntax شرط خراب شود.</p>
<p>بهتر:</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block">if [ "$name" = "root" ]</div></div>
<p>Quote کردن Variableها در شرط‌ها عادت بسیار مهمی است.</p>

<h2>یک نکته مهم درباره <code>test</code></h2>
<p><code>test</code> خودش تصمیم نهایی را انجام نمی‌دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">test -f file.txt</div></div>
<p>فقط نتیجه شرط را از طریق Exit Status می‌دهد.</p>
<p>بعد:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">if test -f file.txt</div></div>
<p>از آن نتیجه برای تصمیم‌گیری استفاده می‌کند.</p>
<p>بنابراین:</p>
<div class="code-container"><span class="code-label">ارتباط</span><div class="code-block no-prompt">test
 ↓
Condition Result
 ↓
Exit Status
 ↓
if
 ↓
Decision</div></div>
<p>این ارتباط، هسته اصلی جلسه است.</p>

<h2>نکات مهم جلسه</h2>
<ul>
    <li><code>test</code> برای بررسی Conditionها استفاده می‌شود.</li>
    <li><code>test</code> نتیجه را از طریق Exit Status اعلام می‌کند.</li>
    <li>در Conditionها:
        <ul>
            <li><code>0</code> → True / Success</li>
            <li>non-zero → False / Failure</li>
        </ul>
    </li>
    <li><code>-e</code> → وجود Path</li>
    <li><code>-f</code> → Regular File</li>
    <li><code>-d</code> → Directory</li>
    <li><code>-r</code> → Readable</li>
    <li><code>-w</code> → Writable</li>
    <li><code>-x</code> → Executable</li>
    <li><code>-z</code> → String خالی</li>
    <li><code>-n</code> → String غیرخالی</li>
    <li>String comparison: <code>[ "$a" = "$b" ]</code></li>
    <li>Numeric comparison: <code>[ "$a" -eq "$b" ]</code></li>
    <li><code>if</code> برای تصمیم‌گیری استفاده می‌شود.</li>
    <li><code>elif</code> برای شرط بعدی و <code>else</code> برای حالت باقی‌مانده است.</li>
    <li><code>fi</code> پایان <code>if</code> است.</li>
    <li>در <code>[ condition ]</code> فاصله‌ها ضروری‌اند.</li>
    <li>بهتر است Variableها را داخل Quote قرار دهی.</li>
</ul>

<h2>جمع‌بندی مفهومی</h2>
<p>در جلسه قبل یاد گرفتیم:</p>
<div class="code-container"><span class="code-label">مرور</span><div class="code-block no-prompt">Command
   ↓
Exit Status
   ↓
Success / Failure</div></div>
<p>امروز از همین مکانیزم برای ساختن <strong>تصمیم‌گیری</strong> استفاده کردیم:</p>
<div class="code-container"><span class="code-label">تصمیم‌گیری</span><div class="code-block no-prompt">             test
              ↓
        Exit Status
              ↓
       ┌──────┴──────┐
       ↓             ↓
      0          non-zero
       ↓             ↓
     True           False
       ↓             ↓
      if           else</div></div>
<p>بنابراین <code>if</code> چیزی جادویی نیست.</p>
<p>در پشت صحنه، Shell دارد نتیجه یک Command یا Condition را بررسی می‌کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">if [ -f "$file" ]</div></div>
<p>را می‌توان ذهنی این‌طور بخوانی:</p>
<blockquote>«اگر تست <code>-f</code> برای این فایل موفق بود، این دستورات را اجرا کن.»</blockquote>
<p>و حالا Script ما از یک مجموعه Command ساده تبدیل شده به چیزی که <strong>می‌تواند تصمیم بگیرد</strong>.</p>
<p>جلسه بعد این منطق را برای <strong>Loops و User Interaction</strong> گسترش می‌دهیم؛ یعنی کاری می‌کنیم Script بتواند چندین بار عملیات را تکرار کند.</p>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">test -f file                 # Regular File؟
test -d dir                  # Directory؟
test -e path                 # وجود Path؟
test -r file                 # Readable؟
test -w file                 # Writable؟
[ "$a" = "$b" ]              # String comparison
[ "$n" -eq 10 ]              # Numeric comparison
if [ condition ]; then ... fi
if ...; then ... elif ...; else ...; fi</div></div>

<h2>تست پایانی — ۷ سؤال</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام گزینه یک Regular File را بررسی می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>[ -d "$file" ]</code></button>
    <button onclick="selectOption(this)">B) <code>[ -f "$file" ]</code></button>
    <button onclick="selectOption(this)">C) <code>[ -r "$file" ]</code></button>
    <button onclick="selectOption(this)">D) <code>[ -x "$file" ]</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>-f</code> مشخصاً Regular File بودن Path را بررسی می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>اگر شرط زیر True باشد، Exit Status آن چیست؟</p>
<div class="code-container"><span class="code-label">شرط</span><div class="code-block">test -d /etc</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>1</code></button>
    <button onclick="selectOption(this)">B) <code>255</code></button>
    <button onclick="selectOption(this)">C) <code>0</code></button>
    <button onclick="selectOption(this)">D) همیشه <code>-1</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>در Shell، True/Success با Exit Status صفر نشان داده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>کدام گزینه مقایسه عددی صحیح را نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>[ "$age" = 18 ]</code></button>
    <button onclick="selectOption(this)">B) <code>[ "$age" -eq 18 ]</code></button>
    <button onclick="selectOption(this)">C) <code>[ "$age" == 18 ]</code></button>
    <button onclick="selectOption(this)">D) <code>[ "$age" equal 18 ]</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>برای مقایسه عددی در <code>test</code> از <code>-eq</code> استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>وظیفه <code>else</code> در ساختار زیر چیست؟</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">if [ condition ]
then
    command1
else
    command2
fi</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) اجرای <code>command2</code> در صورت True بودن شرط</button>
    <button onclick="selectOption(this)">B) اجرای <code>command2</code> در صورت False بودن شرط</button>
    <button onclick="selectOption(this)">C) پایان Script</button>
    <button onclick="selectOption(this)">D) اجرای همزمان هر دو Command</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>else</code> مسیر جایگزین برای زمانی است که شرط <code>if</code> False باشد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵ — سناریویی</p>
<p>کاربر Script زیر را نوشته:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block">file="/tmp/my file.txt"

if [ -f $file ]
then
    echo "Exists"
fi</div></div>
<p>فایل وجود دارد، اما Script ممکن است با خطای Syntax یا رفتار نادرست مواجه شود. بهترین اصلاح چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) حذف <code>$</code></button>
    <button onclick="selectOption(this)">B) تبدیل <code>-f</code> به <code>-d</code></button>
    <button onclick="selectOption(this)">C) قرار دادن Variable داخل Quote</button>
    <button onclick="selectOption(this)">D) حذف <code>[</code> و <code>]</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>بهتر است بنویسیم:<br><code>if [ -f "$file" ]</code><br>چون مقدار Variable شامل فاصله است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — Troubleshooting</p>
<p>این Script درست اجرا نمی‌شود:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block">if [-f "$file"]
then
    echo "Exists"
fi</div></div>
<p>مشکل چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>-f</code> وجود ندارد.</button>
    <button onclick="selectOption(this)">B) <code>if</code> فقط با <code>-d</code> کار می‌کند.</button>
    <button onclick="selectOption(this)">C) اطراف Condition داخل <code>[</code> و <code>]</code> فاصله وجود ندارد.</button>
    <button onclick="selectOption(this)">D) <code>then</code> باید حذف شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>Syntax صحیح:<br><code>if [ -f "$file" ]</code><br><code>then</code><br><code>    echo "Exists"</code><br><code>fi</code><br><code>[</code> یک Command است و عناصر آن باید جدا باشند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>می‌خواهیم فقط زمانی پیام زیر را نمایش دهیم که Directory <code>/backup</code> هم وجود داشته باشد و هم Writable باشد:</p>
<div class="code-container"><span class="code-label">پیام</span><div class="code-block no-prompt">Backup is ready</div></div>
<p>کدام گزینه صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>if [ -d /backup ] || [ -w /backup ] then echo "Backup is ready" fi</code></button>
    <button onclick="selectOption(this)">B) <code>if [ -d /backup ] &amp;&amp; [ -w /backup ] then echo "Backup is ready" fi</code></button>
    <button onclick="selectOption(this)">C) <code>if [ -f /backup ] &amp;&amp; [ -r /backup ] then echo "Backup is ready" fi</code></button>
    <button onclick="selectOption(this)">D) <code>if [ -e /backup ] = [ -w /backup ] then echo "Backup is ready" fi</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>چون <strong>هر دو شرط</strong> باید درست باشند:<br><code>Directory</code><br><code>   AND</code><br><code>Writable</code><br>بنابراین <code>&amp;&amp;</code> مناسب است.</div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">test          → بررسی شرط
0             → True / Success
non-zero      → False / Failure
-f            → Regular File
-d            → Directory
-r/-w/-x      → Read / Write / Execute
-z/-n         → Empty / Non-empty String
=             → String comparison
-eq/-gt/-lt   → Numeric comparison
if/elif/else  → تصمیم‌گیری</div></div>
    <p><strong>جلسه بعد:</strong></p>
    <p><strong>جلسه ۵ — Loops &amp; User Interaction</strong></p>
    <p><strong><code>select</code> + <code>for</code></strong></p>
</div>
