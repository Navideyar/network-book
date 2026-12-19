
<div class="section-header">
    <div class="section-badge">۹</div>
    <div>
        <h1>Variables &amp; Input/Output</h1>
        <div class="meta">اسکریپت‌نویسی (Shell Scripting) · بخش ۲ از ۷</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مفهوم <strong>Variable</strong> در Bash را توضیح بدهی و مقداردهی کنی.</li>
    <li>مقدار یک Variable را با Syntax صحیح استفاده کنی.</li>
    <li>با <code>echo</code> خروجی تولید کنی.</li>
    <li>با <code>read</code> از کاربر Input بگیری.</li>
    <li>یک Script تعاملی ساده بنویسی که Input کاربر را دریافت و پردازش اولیه کند.</li>
</ol>

<h2>ساختار کلی جلسه</h2>
<p>در جلسه قبل Script ما فقط دستورهای ثابت داشت:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">#!/bin/bash

echo "Hello"
date
pwd</div></div>
<p>مشکل اینجاست که Script هیچ اطلاعاتی از کاربر دریافت نمی‌کند.</p>
<p>مثلاً اگر بخواهیم بپرسیم:</p>
<blockquote>نام شما چیست؟</blockquote>
<p>باید بتوانیم جواب کاربر را <strong>ذخیره</strong> کنیم.</p>
<p>اینجا سه مفهوم اصلی وارد می‌شوند:</p>
<div class="code-container"><span class="code-label">سه مفهوم</span><div class="code-block no-prompt">Input
  ↓
Variable
  ↓
Output</div></div>
<p>در Bash:</p>
<div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">read       → دریافت Input
Variable   → نگهداری مقدار
echo       → نمایش Output</div></div>
<p>این سه مورد پایه تقریباً تمام Scriptهای بعدی ما هستند.</p>

<h2>Variable چیست؟ ⭐⭐⭐</h2>
<p>Variable را ساده این‌طور تصور کن:</p>
<blockquote>یک نام برای نگهداری یک مقدار.</blockquote>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">name="Amir"</div></div>
<p>اینجا:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">name
 ↓
"Amir"</div></div>
<p>قرار گرفته است.</p>
<p>بعداً می‌توانیم از مقدار آن استفاده کنیم:</p>
<div class="code-container"><span class="code-label">استفاده</span><div class="code-block">echo "$name"</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Amir</div></div>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Variable
   │
   ├── Name  → name
   │
   └── Value → Amir</div></div>

<h2>Assignment در Bash ⭐⭐⭐</h2>
<p>Syntax مقداردهی:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">variable=value</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">name="Amir"
age=25
city="Baku"</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته بسیار مهم</strong><br>در Bash اطراف <code>=</code> نباید فاصله بگذاری.<br>❌ اشتباه:<br><code>name = "Amir"</code><br>✅ صحیح:<br><code>name="Amir"</code><br>این یکی از خطاهای بسیار رایج مبتدی‌هاست.</div></div>

<h2>آیا مقدار باید داخل <code>" "</code> باشد؟</h2>
<p>نه همیشه.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">age=25</div></div>
<p>صحیح است.</p>
<p>اما برای Stringهایی که فاصله دارند بهتر است از Quoting استفاده کنیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">name="Amir Ahmadi"</div></div>
<p>چون بدون Quote:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">name=Amir Ahmadi</div></div>
<p>Bash آن را به شکل صحیح به‌عنوان یک Assignment تفسیر نمی‌کند.</p>

<h2>استفاده از Variable ⭐⭐⭐</h2>
<p>برای دسترسی به مقدار Variable معمولاً از <code>$</code> استفاده می‌کنیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">name="Amir"

echo $name</div></div>
<p>یا بهتر:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "$name"</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Amir</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">name="Amir"
   ↓
$name
   ↓
Amir</div></div>

<h2>چرا <code>"${name}"</code> را هم می‌بینیم؟</h2>
<p>گاهی Variable را به شکل زیر می‌نویسیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">${name}</div></div>
<p>این Syntax مخصوصاً وقتی Variable کنار متن دیگری قرار می‌گیرد بسیار مفید است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">name="Amir"

echo "Hello ${name}"</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Hello Amir</div></div>
<p>در بسیاری از موارد این دو مشابه‌اند:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">$name
${name}</div></div>
<p>اما <code>${...}</code> مرز Variable را واضح‌تر می‌کند.</p>

<h2>یک مثال مهم برای تفاوت مرز Variable</h2>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">name="Amir"</div></div>
<p>می‌خواهیم بنویسیم:</p>
<div class="code-container"><span class="code-label">متن</span><div class="code-block no-prompt">AmirLinux</div></div>
<p>اگر بنویسیم:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">echo "$nameLinux"</div></div>
<p>Bash ممکن است Variableای به نام:</p>
<div class="code-container"><span class="code-label">متغیر</span><div class="code-block no-prompt">nameLinux</div></div>
<p>را در نظر بگیرد.</p>
<p>راه درست:</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block">echo "${name}Linux"</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">AmirLinux</div></div>
<p>پس:</p>
<blockquote><code>${variable}</code> برای مشخص کردن دقیق محدوده نام Variable بسیار مفید است.</blockquote>

<h2>Variableهای محیطی و معمولی ⭐⭐⭐</h2>
<p>در Bash با دو مفهوم مهم مواجه می‌شوی:</p>

<h3>Shell Variable</h3>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">name="Amir"</div></div>

<h3>Environment Variable</h3>
<p>Variableای که به Environment صادر شده و می‌تواند به Processهای فرزند منتقل شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">export name="Amir"</div></div>
<p>در این حالت <code>name</code> به Environment صادر می‌شود.</p>
<p>در LPIC-1 دانستن تفاوت کلی این دو مهم است:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Shell Variable
     ↓
داخل Shell

Environment Variable
     ↓
قابل انتقال به Child Processها</div></div>

<h2><code>export</code> ⭐⭐</h2>
<p>برای Export کردن Variable:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">export NAME="Amir"</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">export EDITOR=vim</div></div>
<p>حالا Processهای فرزند Shell می‌توانند این Environment Variable را دریافت کنند.</p>
<p>برای مشاهده Environment می‌توانی از:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">env</div></div>
<p>استفاده کنی.</p>
<p>یا:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">printenv</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">printenv HOME</div></div>

<h2>Variableهای آماده Bash ⭐⭐⭐</h2>
<p>Bash خودش تعدادی Variable مهم دارد.</p>
<p>چند مورد بسیار مهم:</p>
<div class="table-wrap">
<table>
<thead><tr><th>Variable</th><th>مفهوم</th></tr></thead>
<tbody>
<tr><td><code>$HOME</code></td><td>Home Directory کاربر</td></tr>
<tr><td><code>$USER</code></td><td>نام User</td></tr>
<tr><td><code>$PATH</code></td><td>مسیرهای جست‌وجوی Command</td></tr>
<tr><td><code>$PWD</code></td><td>Directory فعلی</td></tr>
<tr><td><code>$SHELL</code></td><td>Shell پیش‌فرض کاربر</td></tr>
</tbody>
</table>
</div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "$HOME"</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "$USER"</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "$PWD"</div></div>
<p>این‌ها را در Scriptهای واقعی زیاد خواهی دید.</p>

<h2><code>echo</code> — تولید Output ⭐⭐⭐</h2>
<p>برای نمایش متن یا مقدار Variable از:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">echo</div></div>
<p>استفاده می‌کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "Hello Linux"</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">name="Amir"
echo "$name"</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "User: $USER"</div></div>
<p>خروجی مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">User: amir</div></div>

<h2>چرا Quote مهم است؟</h2>
<p>این‌ها را مقایسه کن:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block">echo $name</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block">echo "$name"</div></div>
<p>برای یک مقدار ساده ممکن است نتیجه یکسان باشد.</p>
<p>اما Quoting در Shell بسیار مهم است، مخصوصاً وقتی مقدار شامل:</p>
<ul>
    <li>فاصله</li>
    <li>Wildcard</li>
    <li>کاراکترهای خاص</li>
</ul>
<p>باشد.</p>
<p>پس به‌عنوان عادت خوب:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block">echo "$name"</div></div>
<p>را ترجیح بده.</p>

<h2><code>read</code> — دریافت Input از کاربر ⭐⭐⭐</h2>
<p>حالا می‌خواهیم Script از کاربر سؤال بپرسد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">read name</div></div>
<p>Bash منتظر Input کاربر می‌ماند و مقدار واردشده را در Variable <code>name</code> قرار می‌دهد.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">User
  │
  │ input
  ↓
read
  ↓
name
  ↓
Variable</div></div>

<h2>ترکیب <code>read</code> و <code>echo</code></h2>
<p>یک Script ساده:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

echo "What is your name?"
read name

echo "Hello $name"</div></div>
<p>اگر کاربر وارد کند:</p>
<div class="code-container"><span class="code-label">ورودی</span><div class="code-block no-prompt">Amir</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">What is your name?
Hello Amir</div></div>
<p>این اولین Script واقعاً <strong>Interactive</strong> ماست.</p>

<h2><code>read -p</code> ⭐⭐⭐</h2>
<p>می‌توانیم Prompt را مستقیماً در <code>read</code> قرار دهیم.</p>
<p>به‌جای:</p>
<div class="code-container"><span class="code-label">روش اول</span><div class="code-block">echo "What is your name?"
read name</div></div>
<p>می‌توانیم بنویسیم:</p>
<div class="code-container"><span class="code-label">روش دوم</span><div class="code-block">read -p "What is your name? " name</div></div>
<p>بعد:</p>
<div class="code-container"><span class="code-label">ادامه</span><div class="code-block">echo "Hello $name"</div></div>
<p>کوتاه‌تر و تمیزتر است.</p>

<h2>چند Variable با <code>read</code></h2>
<p>می‌توانیم چند مقدار را همزمان دریافت کنیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">read first last</div></div>
<p>اگر کاربر وارد کند:</p>
<div class="code-container"><span class="code-label">ورودی</span><div class="code-block no-prompt">Amir Ahmadi</div></div>
<p>مقادیر تقریباً به این شکل قرار می‌گیرند:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">first → Amir
last  → Ahmadi</div></div>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">read -p "First and last name: " first last

echo "First: $first"
echo "Last: $last"</div></div>

<h2>اگر تعداد Inputها با Variableها برابر نباشد؟</h2>
<p>در حالت معمول <code>read</code> ورودی را بین Variableهای مشخص‌شده تقسیم می‌کند و Variable آخر می‌تواند بخش باقی‌مانده را دریافت کند.</p>
<p>برای LPIC-1 لازم نیست وارد جزئیات پیچیده Parsing شویم.</p>
<p>فعلاً مدل ساده را به خاطر بسپار:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block">read var1 var2</div></div>
<p>یعنی Input را در این Variableها قرار بده.</p>

<h2><code>read -r</code> ⭐⭐</h2>
<p>گاهی می‌بینی:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">read -r name</div></div>
<p>گزینه <code>-r</code> باعث می‌شود Backslashها در Input به شکل ویژه توسط <code>read</code> تفسیر نشوند.</p>
<p>برای Scriptهای ساده می‌توانی بیشتر با:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">read name</div></div>
<p>کار کنی؛ اما دانستن <code>read -r</code> برای آشنایی با Syntax رایج Bash مفید است.</p>

<h2>Variable و Command Substitution</h2>
<p>یک قابلیت بسیار مهم Bash این است که نتیجه یک Command را داخل Variable قرار دهیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">today=$(date)</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block">echo "$today"</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Sun Aug 30 01:45:00 ...</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">date
 ↓
Command Output
 ↓
$(date)
 ↓
Variable
 ↓
today</div></div>
<p>این قابلیت را <strong>Command Substitution</strong> می‌نامیم.</p>

<h2>چرا Command Substitution مهم است؟</h2>
<p>فرض کن می‌خواهیم نام Host سیستم را ذخیره کنیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">hostname=$(hostname)</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">current_dir=$(pwd)</div></div>
<p>بعد:</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block">echo "You are in: $current_dir"</div></div>
<p>این یعنی Script می‌تواند:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Command
  ↓
Output
  ↓
Variable
  ↓
استفاده در ادامه Script</div></div>
<p>کند.</p>

<h2>Syntax قدیمی Command Substitution</h2>
<p>ممکن است این Syntax را هم ببینی:</p>
<div class="code-container"><span class="code-label">قدیمی</span><div class="code-block">today=`date`</div></div>
<p>این روش قدیمی‌تر است.</p>
<p>Syntax پیشنهادی و رایج‌تر:</p>
<div class="code-container"><span class="code-label">جدید</span><div class="code-block">today=$(date)</div></div>
<p>برای LPIC-1 بهتر است همین مدل را به‌عنوان روش اصلی یاد بگیری.</p>

<h2>Variable را حذف کنیم؟</h2>
<p>می‌توانیم یک Variable را با:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">unset name</div></div>
<p>حذف کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">name="Amir"
echo "$name"

unset name

echo "$name"</div></div>
<p>بعد از <code>unset</code> دیگر مقدار <code>name</code> تنظیم‌شده نیست.</p>
<p>برای این جلسه دانستن <code>unset</code> کافی است؛ استفاده‌های پیشرفته‌تر را فعلاً کنار می‌گذاریم.</p>

<h2>یک نکته مهم: Variableها Type سخت‌گیرانه ندارند ⭐⭐</h2>
<p>در Bash معمولاً Variableها مثل زبان‌هایی مانند C یا Java نوع داده سخت‌گیرانه ندارند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">name="Amir"
age=25</div></div>
<p>Bash با این مقادیر به شکل Shell Variable کار می‌کند.</p>
<p>حتی:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">x="25"</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">x=25</div></div>
<p>در بسیاری از عملیات ساده مشابه به نظر می‌رسند.</p>
<p>اما وقتی وارد Arithmetic و مقایسه شویم، قواعد خاص خودشان را دارند؛ آن بخش را در جلسه Operators بررسی می‌کنیم.</p>

<h2>سناریوی ترکیبی — User Information Script</h2>
<p>حالا مفاهیم جلسه را ترکیب کنیم.</p>
<p>هدف:</p>
<blockquote>Script نام کاربر و شهر او را بپرسد و سپس اطلاعات را نمایش دهد.</blockquote>

<h3>مرحله ۱ — ایجاد Script</h3>
<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block">nano user-info.sh</div></div>
<p>محتوا:</p>
<div class="code-container"><span class="code-label">محتوا</span><div class="code-block no-prompt">#!/bin/bash

read -p "What is your name? " name
read -p "What is your city? " city

echo "Hello $name"
echo "You live in $city"
echo "Your Linux user is $USER"</div></div>

<h3>مرحله ۲ — اجرای Script</h3>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">bash user-info.sh</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">What is your name? Amir
What is your city? Baku
Hello Amir
You live in Baku
Your Linux user is amir</div></div>
<p>اینجا چند مفهوم را با هم استفاده کردیم:</p>
<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block no-prompt">read
 ↓
Variable
 ↓
echo
 ↓
Environment Variable</div></div>

<h2>سناریوی دوم — ذخیره خروجی Command</h2>
<p>فرض کن می‌خواهیم Scriptی بسازیم که نام Host و Directory فعلی را نمایش دهد.</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

current_dir=$(pwd)
host_name=$(hostname)

echo "Host: $host_name"
echo "Directory: $current_dir"</div></div>
<p>اجرای آن:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">bash system-info.sh</div></div>
<p>اینجا:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">pwd
 ↓
current_dir

hostname
 ↓
host_name</div></div>
<p>و سپس:</p>
<div class="code-container"><span class="code-label">ادامه</span><div class="code-block no-prompt">Variables
 ↓
echo
 ↓
Output</div></div>

<h2>یک اشتباه رایج ⚠️</h2>
<p>این:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">name = "Amir"</div></div>
<p>غلط است.</p>
<p>چون Bash فاصله را به‌عنوان جداسازی Command و Argument در نظر می‌گیرد.</p>
<p>صحیح:</p>
<div class="code-container"><span class="code-label">صحیح</span><div class="code-block">name="Amir"</div></div>
<p>اما در:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "$name"</div></div>
<p>وجود فاصله بین <code>echo</code> و Variable کاملاً طبیعی است.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Assignment:
name="Amir"

Command:
echo "$name"</div></div>
<p>این دو Syntax را قاطی نکن.</p>

<h2>یک اشتباه رایج دیگر ⚠️</h2>
<p>این:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">echo name</div></div>
<p>مقدار Variable را چاپ نمی‌کند.</p>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">name</div></div>
<p>برای مقدار Variable باید:</p>
<div class="code-container"><span class="code-label">صحیح</span><div class="code-block">echo "$name"</div></div>
<p>بنویسی.</p>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">name

نام Variable است.

ولی:

$name

مقدار آن را طلب می‌کند.</div></div>

<h2>نکته مهم درباره <code>read</code></h2>
<p>وقتی می‌نویسی:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">read name</div></div>
<p>Script متوقف می‌شود و منتظر Input می‌ماند.</p>
<p>پس جریان Script:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Command 1
   ↓
read
   ↓
Wait for User
   ↓
Input
   ↓
Continue
   ↓
Command 2</div></div>
<p>این پایه ساخت Scriptهای تعاملی است.</p>

<h2>نکات مهم جلسه</h2>
<ul>
    <li>Variable برای نگهداری مقدار استفاده می‌شود.</li>
    <li>Assignment در Bash: <code>name="Amir"</code></li>
    <li>اطراف <code>=</code> فاصله نمی‌گذاریم.</li>
    <li>برای استفاده از مقدار Variable از <code>$</code> استفاده می‌کنیم: <code>echo "$name"</code></li>
    <li><code>${name}</code> برای مشخص کردن مرز Variable مفید است.</li>
    <li><code>echo</code> برای Output استفاده می‌شود.</li>
    <li><code>read</code> برای دریافت Input استفاده می‌شود.</li>
    <li><code>read -p</code> برای نمایش Prompt هنگام دریافت Input مفید است.</li>
    <li><code>$HOME</code>، <code>$USER</code>، <code>$PATH</code> و <code>$PWD</code> Variableهای مهم محیط Bash هستند.</li>
    <li><code>export</code> یک Variable را به Environment صادر می‌کند.</li>
    <li><code>$(command)</code> برای <strong>Command Substitution</strong> است.</li>
    <li><code>unset</code> یک Variable را حذف می‌کند.</li>
    <li>Bash Variableها Type سخت‌گیرانه مانند زبان‌های کامپایل‌شده ندارند.</li>
    <li><code>.sh</code> یا نام فایل ربطی به Variableها ندارد؛ Script با Interpreter اجرا می‌شود.</li>
</ul>

<h2>جمع‌بندی مفهومی</h2>
<p>در جلسه قبل یاد گرفتیم:</p>
<div class="code-container"><span class="code-label">مرور</span><div class="code-block no-prompt">Script
  ↓
Commands
  ↓
Automation</div></div>
<p>اما Script ما هنوز کاملاً ثابت بود.</p>
<p>امروز آن را به یک برنامه قابل تعامل تبدیل کردیم:</p>
<div class="code-container"><span class="code-label">معماری</span><div class="code-block no-prompt">             User
              │
              │ Input
              ↓
            read
              │
              ↓
          Variable
              │
        ┌─────┴─────┐
        ↓           ↓
      echo       Command
        │        Substitution
        ↓           │
      Output      Variable</div></div>
<p>پس سه سؤال اصلی را همیشه در ذهن داشته باش:</p>
<blockquote><strong>اطلاعات را از کجا می‌گیرم؟</strong> → <code>read</code><br><strong>کجا نگه می‌دارم؟</strong> → Variable<br><strong>چطور نمایش می‌دهم؟</strong> → <code>echo</code></blockquote>
<p>و اگر اطلاعات را از یک Command بخواهیم:</p>
<div class="code-container"><span class="code-label">Command Substitution</span><div class="code-block">variable=$(command)</div></div>
<p>این پایه‌ای است که در جلسات بعد روی آن <strong>Operators، Exit Status و Conditions</strong> را می‌سازیم.</p>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">name="Amir"                    # Assignment
echo "$name"                   # استفاده از Variable
echo "${name}Linux"            # مشخص کردن مرز Variable
read name                      # دریافت Input
read -p "Name: " name          # Prompt + Input
export NAME="Amir"             # Environment Variable
echo "$HOME"                   # Home Directory
echo "$USER"                   # Current User
value=$(date)                  # Command Substitution
unset name                     # حذف Variable</div></div>

<h2>تست پایانی — ۷ سؤال</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام Assignment در Bash صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>name = "Amir"</code></button>
    <button onclick="selectOption(this)">B) <code>name="Amir"</code></button>
    <button onclick="selectOption(this)">C) <code>name =Amir</code></button>
    <button onclick="selectOption(this)">D) <code>$name="Amir"</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>در Assignment معمولی Bash نباید اطراف <code>=</code> فاصله وجود داشته باشد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>برای نمایش مقدار Variable به نام <code>name</code> کدام گزینه صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>echo name</code></button>
    <button onclick="selectOption(this)">B) <code>echo $name</code></button>
    <button onclick="selectOption(this)">C) <code>print name</code></button>
    <button onclick="selectOption(this)">D) <code>show $name</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>echo name</code> خود کلمه <code>name</code> را چاپ می‌کند، اما <code>$name</code> به مقدار Variable اشاره می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>وظیفه اصلی <code>read</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) اجرای Commandهای خارجی</button>
    <button onclick="selectOption(this)">B) دریافت Input از کاربر و قرار دادن آن در Variable</button>
    <button onclick="selectOption(this)">C) نمایش Output</button>
    <button onclick="selectOption(this)">D) تغییر Permission</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>مثلاً: <code>read username</code> Input را در <code>username</code> قرار می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام دستور نتیجه <code>date</code> را در Variable <code>today</code> قرار می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>today=date</code></button>
    <button onclick="selectOption(this)">B) <code>today=$(date)</code></button>
    <button onclick="selectOption(this)">C) <code>read today date</code></button>
    <button onclick="selectOption(this)">D) <code>echo today=date</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>این قابلیت <strong>Command Substitution</strong> نام دارد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵ — سناریویی</p>
<p>Script زیر اجرا می‌شود:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

read -p "Name: " name
echo "Hello $name"</div></div>
<p>کاربر <code>Ali</code> را وارد می‌کند. خروجی چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>Hello name</code></button>
    <button onclick="selectOption(this)">B) <code>Hello $name</code></button>
    <button onclick="selectOption(this)">C) <code>Hello Ali</code></button>
    <button onclick="selectOption(this)">D) هیچ خروجی‌ای تولید نمی‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br><code>read</code> مقدار <code>Ali</code> را داخل <code>name</code> قرار می‌دهد و <code>$name</code> مقدار آن را استخراج می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — Troubleshooting</p>
<p>کاربر Script زیر را نوشته است:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

name = "Ali"
echo "$name"</div></div>
<p>Script با خطا مواجه می‌شود. مشکل چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>echo</code> نمی‌تواند Variable را چاپ کند.</button>
    <button onclick="selectOption(this)">B) Bash از String پشتیبانی نمی‌کند.</button>
    <button onclick="selectOption(this)">C) در Assignment اطراف <code>=</code> فاصله قرار داده شده است.</button>
    <button onclick="selectOption(this)">D) Variable باید با <code>$</code> تعریف شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>باید بنویسد: <code>name="Ali"</code> نه <code>name = "Ali"</code>.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>این Script را داریم:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

current=$(pwd)
echo "Current: $current"</div></div>
<p>هدف اصلی استفاده از <code>$(pwd)</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) دریافت Input از کاربر</button>
    <button onclick="selectOption(this)">B) تبدیل <code>pwd</code> به Environment Variable</button>
    <button onclick="selectOption(this)">C) اجرای <code>pwd</code> و قرار دادن خروجی آن در Variable <code>current</code></button>
    <button onclick="selectOption(this)">D) اجرای Script با Root</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>جریان کار: <code>pwd → Output → $(pwd) → current → echo</code></div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Variable      → نگهداری مقدار
name="Ali"    → Assignment
$name         → مقدار Variable
${name}       → مرزبندی واضح Variable
echo          → Output
read          → Input
read -p       → Prompt + Input
export        → Environment Variable
$(command)    → Command Substitution
unset         → حذف Variable</div></div>
    <p><strong>جلسه بعد:</strong></p>
    <p><strong>جلسه ۳ — Operators &amp; Exit Status</strong></p>
    <p><strong><code>AND / OR</code> + <code>exit 0</code></strong></p>
</div>
