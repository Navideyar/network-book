
<div class="section-header">
    <div class="section-badge">۹</div>
    <div>
        <h1>Operators &amp; Exit Status</h1>
        <div class="meta">اسکریپت‌نویسی (Shell Scripting) · بخش ۳ از ۷</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مفهوم <strong>Exit Status</strong> را در Bash توضیح بدهی.</li>
    <li>مقدار Exit Status آخرین Command را با <code>$?</code> بررسی کنی.</li>
    <li>تفاوت موفقیت (<code>0</code>) و شکست (<code>non-zero</code>) را درک کنی.</li>
    <li>از <code>&amp;&amp;</code> و <code>||</code> برای کنترل اجرای Commandهای پشت سر هم استفاده کنی.</li>
    <li>با <code>exit</code> مقدار موفقیت یا خطای یک Script را تعیین کنی.</li>
</ol>

<h2>ساختار کلی جلسه</h2>
<p>تا جلسه قبل Script ما می‌توانست:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Input
  ↓
Variable
  ↓
Output</div></div>
<p>اما حالا یک سؤال مهم داریم:</p>
<blockquote><strong>از کجا بفهمیم یک Command موفق شده یا شکست خورده؟</strong></blockquote>
<p>Linux برای هر Command یک نتیجه عددی برمی‌گرداند که به آن:</p>
<p><strong>Exit Status</strong></p>
<p>می‌گوییم.</p>
<p>مدل ذهنی این جلسه:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Command
   ↓
 اجرا
   ↓
Exit Status
   │
   ├── 0       → Success
   │
   └── non-zero → Failure</div></div>
<p>بعد می‌توانیم بر اساس این نتیجه تصمیم بگیریم:</p>
<div class="code-container"><span class="code-label">تصمیم</span><div class="code-block no-prompt">Command A
   │
   ├── موفق شد → Command B
   │
   └── شکست خورد → Command C</div></div>
<p>ابزارهای اصلی امروز:</p>
<div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">$?    → Exit Status آخرین Command
&amp;&amp;    → اجرا در صورت موفقیت
||    → اجرا در صورت شکست
exit  → پایان Script با Status مشخص</div></div>

<h2>Exit Status چیست؟ ⭐⭐⭐</h2>
<p>وقتی یک Command اجرا می‌شود، معمولاً یک عدد به سیستم برمی‌گرداند.</p>
<p>این عدد نشان می‌دهد Command چگونه تمام شده است.</p>
<p>قاعده مهم:</p>
<div class="code-container"><span class="code-label">قاعده</span><div class="code-block no-prompt">0       → Success
non-zero → Failure / Error</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "Hello"</div></div>
<p>موفقیت‌آمیز است، بنابراین Exit Status آن معمولاً:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">0</div></div>
<p>است.</p>
<p>اما اگر Command ناموجودی را اجرا کنیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">unknown_command</div></div>
<p>احتمالاً یک مقدار غیرصفر دریافت می‌کنیم.</p>

<h2><code>$?</code> چیست؟ ⭐⭐⭐</h2>
<p>در Bash متغیر ویژه:</p>
<div class="code-container"><span class="code-label">متغیر</span><div class="code-block">$?</div></div>
<p>Exit Status آخرین Command اجراشده را نگه می‌دارد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "Hello"
echo $?</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Hello
0</div></div>
<p>یعنی <code>echo</code> با موفقیت اجرا شده است.</p>

<h2>یک مثال مهم</h2>
<p>ابتدا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">true
echo $?</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">0</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">false
echo $?</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">1</div></div>
<p><code>true</code> و <code>false</code> Commandهای ساده‌ای هستند که برای آزمایش وضعیت موفقیت/شکست هم بسیار مفیدند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">true
 ↓
0

false
 ↓
1</div></div>

<h2>آیا هر عدد غیرصفر یک Error خاص است؟</h2>
<p>در این سطح، مهم‌ترین قانون این است:</p>
<div class="code-container"><span class="code-label">قانون</span><div class="code-block no-prompt">0     → موفقیت
≠ 0   → عدم موفقیت</div></div>
<p>اما مقدار دقیق Exit Status غیرصفر می‌تواند بسته به Command معنای متفاوتی داشته باشد.</p>
<p>پس برای LPIC-1 این را حفظ کن:</p>
<blockquote><strong>برای تشخیص Success فقط صفر بودن مهم است؛ Non-zero یعنی Success نبوده است.</strong></blockquote>

<h2>نکته بسیار مهم درباره <code>$?</code> ⚠️</h2>
<p><code>$?</code> وضعیت <strong>آخرین Command</strong> را نشان می‌دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">false
echo "Hello"
echo $?</div></div>
<p>اینجا خروجی آخر:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">0</div></div>
<p>است، نه <code>1</code>.</p>
<p>چرا؟</p>
<p>چون قبل از <code>echo $?</code>، دستور:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">echo "Hello"</div></div>
<p>اجرا شده است.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">false
 ↓
Status = 1

echo "Hello"
 ↓
Status = 0

echo $?
 ↓
0</div></div>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>اگر می‌خواهی Exit Status یک Command را بررسی کنی، <strong>بلافاصله بعد از همان Command</strong> مقدار <code>$?</code> را بررسی کن.</div></div>

<h2><code>&amp;&amp;</code> — AND ⭐⭐⭐</h2>
<p>حالا می‌خواهیم اجرای Commandها را به نتیجه Command قبلی وابسته کنیم.</p>
<p>Syntax:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">command1 &amp;&amp; command2</div></div>
<p>معنی:</p>
<blockquote><code>command2</code> را فقط اگر <code>command1</code> موفق شد اجرا کن.</blockquote>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">mkdir test &amp;&amp; echo "Directory created"</div></div>
<p>اگر <code>mkdir</code> موفق شود:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Directory created</div></div>
<p>نمایش داده می‌شود.</p>
<p>اگر <code>mkdir</code> شکست بخورد، <code>echo</code> اجرا نمی‌شود.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">command1
   │
   ├── Success (0) ───→ command2
   │
   └── Failure ───────→ stop this chain</div></div>

<h2>مثال عملی <code>&amp;&amp;</code></h2>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">mkdir mydir &amp;&amp; echo "Success"</div></div>
<p>اگر Directory وجود نداشته باشد و ساخته شود:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Success</div></div>
<p>اما اگر ساخت آن با خطا مواجه شود، بخش دوم اجرا نمی‌شود.</p>
<p>این الگو بسیار رایج است:</p>
<div class="code-container"><span class="code-label">الگو</span><div class="code-block">command &amp;&amp; echo "Done"</div></div>
<p>یعنی:</p>
<blockquote>اگر Command موفق شد، پیام <code>Done</code> را نمایش بده.</blockquote>

<h2><code>||</code> — OR ⭐⭐⭐</h2>
<p>حالا برعکس:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">command1 || command2</div></div>
<p>معنی:</p>
<blockquote><code>command2</code> را فقط اگر <code>command1</code> شکست خورد اجرا کن.</blockquote>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">command1
   │
   ├── Success ───────→ command2 اجرا نمی‌شود
   │
   └── Failure ───────→ command2</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">mkdir test || echo "Could not create directory"</div></div>
<p>اگر <code>mkdir</code> شکست بخورد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Could not create directory</div></div>
<p>نمایش داده می‌شود.</p>

<h2>مقایسه <code>&amp;&amp;</code> و <code>||</code></h2>
<div class="table-wrap">
<table>
<thead><tr><th>Operator</th><th>Command دوم چه زمانی اجرا می‌شود؟</th></tr></thead>
<tbody>
<tr><td><code>&amp;&amp;</code></td><td>وقتی Command اول موفق شود</td></tr>
<tr><td><code>||</code></td><td>وقتی Command اول شکست بخورد</td></tr>
</tbody>
</table>
</div>
<p>به شکل خیلی ساده:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">A &amp;&amp; B
یعنی:
اگر A موفق بود → B

A || B
یعنی:
اگر A شکست خورد → B</div></div>

<h2>یک الگوی بسیار کاربردی</h2>
<p>می‌توانیم از هر دو استفاده کنیم:</p>
<div class="code-container"><span class="code-label">الگو</span><div class="code-block">command &amp;&amp; echo "Success" || echo "Failure"</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">             command
                │
       ┌────────┴────────┐
       ↓                 ↓
   Success             Failure
       │                 │
       ↓                 ↓
"Success"             "Failure"</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">mkdir backup &amp;&amp; echo "Created" || echo "Failed"</div></div>
<p>در بسیاری از Scriptهای ساده چنین الگویی را می‌بینی.</p>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته ظریف</strong><br>این الگو از نظر منطقی معادل یک <code>if ... else</code> کامل برای همه Commandها نیست؛ چون اگر Command موفق شود ولی <code>echo "Success"</code> خودش شکست بخورد، بخش <code>||</code> هم می‌تواند اجرا شود. برای منطق دقیق‌تر، در جلسه Conditions از <code>if</code> استفاده می‌کنیم.</div></div>

<h2>چند Command با <code>&amp;&amp;</code></h2>
<p>می‌توانیم چند مرحله را به هم وصل کنیم:</p>
<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block">mkdir project &amp;&amp;
cd project &amp;&amp;
echo "Project directory ready"</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">mkdir
  ↓ success
cd
  ↓ success
echo</div></div>
<p>اگر یکی از مراحل شکست بخورد، مراحل بعدی این زنجیره اجرا نمی‌شوند.</p>
<p>این برای عملیات مرحله‌ای بسیار مفید است.</p>

<h2><code>;</code> با <code>&amp;&amp;</code> چه تفاوتی دارد؟ ⭐⭐</h2>
<p>این دو را مقایسه کن:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block">command1 ; command2</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block">command1 &amp;&amp; command2</div></div>
<h3><code>;</code></h3>
<p>Command دوم را <strong>صرف‌نظر از نتیجه Command اول</strong> اجرا می‌کند.</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">A
 ↓
B</div></div>
<h3><code>&amp;&amp;</code></h3>
<p>Command دوم فقط در صورت موفقیت اولی اجرا می‌شود.</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">A
 │
 └── success → B</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">false ; echo "Hello"</div></div>
<p><code>Hello</code> نمایش داده می‌شود.</p>
<p>اما:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">false &amp;&amp; echo "Hello"</div></div>
<p><code>Hello</code> اجرا نمی‌شود.</p>

<h2><code>exit</code> چیست؟ ⭐⭐⭐</h2>
<p>حالا می‌رسیم به بخش مهم Script.</p>
<p>با:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">exit</div></div>
<p>می‌توانیم Shell یا Script را با یک Exit Status مشخص پایان دهیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">exit 0</div></div>
<p>یعنی:</p>
<blockquote>Script با موفقیت تمام شد.</blockquote>
<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">exit 1</div></div>
<p>یعنی:</p>
<blockquote>Script با وضعیت غیرموفق پایان یافت.</blockquote>

<h2><code>exit 0</code> ⭐⭐⭐</h2>
<p>مثال:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

echo "Backup completed"

exit 0</div></div>
<p>بعد از پایان Script، Exit Status آن:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">0</div></div>
<p>خواهد بود.</p>
<p>اگر Script را از Shell اجرا کنیم:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">bash backup.sh
echo $?</div></div>
<p>می‌بینیم:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">0</div></div>

<h2><code>exit 1</code></h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

echo "Backup failed"

exit 1</div></div>
<p>بعد:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">bash backup.sh
echo $?</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">1</div></div>
<p>پس Script می‌تواند نتیجه کار خودش را به Process والد اعلام کند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Script
  │
  └── exit 0
        ↓
     Success

Script
  │
  └── exit 1
        ↓
     Failure</div></div>

<h2>چرا Exit Status در Automation مهم است؟ ⭐⭐⭐</h2>
<p>فرض کن یک Script Backup داریم.</p>
<p>اگر Backup موفق باشد:</p>
<div class="code-container"><span class="code-label">موفق</span><div class="code-block no-prompt">exit 0</div></div>
<p>اگر شکست بخورد:</p>
<div class="code-container"><span class="code-label">شکست</span><div class="code-block no-prompt">exit 1</div></div>
<p>حالا یک سیستم دیگر می‌تواند بر اساس این نتیجه تصمیم بگیرد:</p>
<div class="code-container"><span class="code-label">تصمیم</span><div class="code-block no-prompt">Backup Script
      │
      ↓
Exit Status
      │
 ┌────┴────┐
 ↓         ↓
 0       non-zero
 ↓         ↓
OK       Failure</div></div>
<p>این مفهوم بعداً در:</p>
<ul>
    <li><code>if</code></li>
    <li><code>cron</code></li>
    <li>Automation</li>
    <li>Monitoring</li>
</ul>
<p>خیلی مهم می‌شود.</p>

<h2><code>exit</code> بدون عدد</h2>
<p>می‌توان نوشت:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">exit</div></div>
<p>در این حالت Shell با وضعیت فعلی/آخرین وضعیت موجود خارج می‌شود.</p>
<p>اما وقتی می‌خواهیم نتیجه Script را <strong>عمداً مشخص کنیم</strong>، بهتر است مقدار را واضح تعیین کنیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">exit 0</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">exit 1</div></div>
<p>برای این دوره، این مدل را به‌عنوان الگوی اصلی حفظ کن.</p>

<h2><code>exit</code> در Shell فعلی</h2>
<p>یک نکته مهم:</p>
<p>اگر در Shell معمولی خودت بنویسی:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">exit</div></div>
<p>ممکن است Session همان Shell بسته شود.</p>
<p>اما داخل Script:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">exit 0</div></div>
<p>معمولاً اجرای همان Script پایان پیدا می‌کند.</p>
<p>پس <code>exit</code> را با مفهوم <strong>پایان محیط/Script در حال اجرا</strong> در نظر بگیر.</p>

<h2>یک Script واقعی‌تر</h2>
<p>حالا مفاهیم امروز را ترکیب کنیم:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

mkdir backup &amp;&amp; echo "Backup directory created"

exit 0</div></div>
<p>جریان:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">mkdir backup
     │
     ├── success → echo
     │
     └── failure → echo اجرا نمی‌شود
     
بعد:
exit 0</div></div>
<p>این Script در هر حال در انتها <code>0</code> برمی‌گرداند.</p>
<p>پس یک نکته مهم:</p>
<blockquote><code>&amp;&amp;</code> و <code>||</code> فقط نحوه اجرای Commandها را کنترل می‌کنند؛ خودشان الزاماً Exit Status نهایی Script را به چیزی که انتظار داری تبدیل نمی‌کنند.</blockquote>
<p>برای کنترل دقیق نتیجه Script، باید Exit Status مناسب تعیین شود.</p>

<h2>ترکیب <code>&amp;&amp;</code> و <code>exit</code></h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

mkdir backup &amp;&amp; exit 0

echo "Could not create backup directory"
exit 1</div></div>
<p>جریان:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">mkdir backup
     │
 ┌───┴────┐
 ↓        ↓
موفق      شکست
 ↓          ↓
exit 0     echo
             ↓
           exit 1</div></div>
<p>این الگو یک مفهوم بسیار مهم را نشان می‌دهد:</p>
<blockquote>اگر عملیات اصلی موفق شد، Script را با <code>0</code> تمام کن؛ در غیر این صورت مسیر خطا را ادامه بده.</blockquote>

<h2>تفاوت <code>return</code> و <code>exit</code></h2>
<p>در آینده ممکن است <code>return</code> را ببینی.</p>
<p>برای این جلسه فقط این تفاوت را بدان:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">exit
 ↓
پایان Script / Shell جاری

return
 ↓
بازگشت از Function</div></div>
<p>در این جلسه تمرکز ما روی <code>exit</code> است.</p>

<h2>سناریوی ترکیبی — بررسی موفقیت یک عملیات</h2>
<p>فرض کن Script باید Directoryای به نام <code>backup</code> ایجاد کند.</p>
<p>اگر موفق شد:</p>
<div class="code-container"><span class="code-label">موفق</span><div class="code-block no-prompt">Backup directory created</div></div>
<p>و Script با Status صفر تمام شود.</p>
<p>اگر شکست خورد:</p>
<div class="code-container"><span class="code-label">شکست</span><div class="code-block no-prompt">Backup directory could not be created</div></div>
<p>و Status غیرصفر برگرداند.</p>
<p>Script:</p>
<div class="code-container"><span class="code-label">Script با if</span><div class="code-block no-prompt">#!/bin/bash

mkdir backup

if [ $? -eq 0 ]; then
    echo "Backup directory created"
    exit 0
else
    echo "Backup directory could not be created"
    exit 1
fi</div></div>
<p>در اینجا از <code>if</code> استفاده کردیم که هنوز کامل یاد نگرفته‌ایم؛ فقط برای نشان دادن کاربرد Exit Status است. در <strong>جلسه Conditions</strong> این Syntax را از پایه یاد می‌گیریم.</p>
<p>در همین جلسه می‌توانیم نسخه ساده‌تر را با <code>&amp;&amp;</code> و <code>||</code> ببینیم:</p>
<div class="code-container"><span class="code-label">نسخه ساده</span><div class="code-block no-prompt">#!/bin/bash

mkdir backup &amp;&amp;
    echo "Backup directory created" &amp;&amp;
    exit 0

echo "Backup directory could not be created"
exit 1</div></div>
<p>اینجا جریان کاملاً بر اساس Success/Failure پیش می‌رود.</p>

<h2>Troubleshooting — چرا <code>$?</code> چیزی نیست که انتظار داشتم؟</h2>
<p>فرض کن نوشته‌ای:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">mkdir test
echo "Directory created"
echo $?</div></div>
<p>ممکن است فکر کنی <code>$?</code> وضعیت <code>mkdir</code> را نشان می‌دهد.</p>
<p>اما نه.</p>
<p>چون آخرین Command قبل از آن:</p>
<div class="code-container"><span class="code-label">آخرین</span><div class="code-block">echo "Directory created"</div></div>
<p>بوده است.</p>
<p>درست:</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block">mkdir test
echo $?</div></div>
<p>اگر می‌خواهی نتیجه <code>mkdir</code> را بررسی کنی.</p>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ قانون طلایی</strong><br><code>$?</code> را بلافاصله بعد از Command موردنظر بررسی کن.</div></div>

<h2>نکته مهم درباره <code>&amp;&amp;</code> و <code>||</code></h2>
<p>این را خوب در ذهن نگه دار:</p>
<div class="code-container"><span class="code-label">AND</span><div class="code-block">A &amp;&amp; B</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">A موفق شد؟
   ↓ Yes
B</div></div>
<p>اما:</p>
<div class="code-container"><span class="code-label">OR</span><div class="code-block">A || B</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">A شکست خورد؟
   ↓ Yes
B</div></div>
<p>این‌ها <strong>کنترل‌کننده جریان ساده Commandها</strong> هستند و مقدمه‌ای برای ساختارهای تصمیم‌گیری پیشرفته‌تر مانند <code>if</code> محسوب می‌شوند.</p>

<h2>نکات مهم جلسه</h2>
<ul>
    <li>هر Command یک <strong>Exit Status</strong> دارد.</li>
    <li><code>0</code> معمولاً به معنی Success است.</li>
    <li><code>non-zero</code> به معنی Failure/عدم موفقیت است.</li>
    <li><code>$?</code> Exit Status آخرین Command را نشان می‌دهد.</li>
    <li>باید <code>$?</code> را بلافاصله بعد از Command موردنظر بررسی کنی.</li>
    <li><code>A &amp;&amp; B</code> → B فقط در صورت موفقیت A اجرا می‌شود.</li>
    <li><code>A || B</code> → B فقط در صورت شکست A اجرا می‌شود.</li>
    <li><code>;</code> برخلاف <code>&amp;&amp;</code> نتیجه Command قبلی را در اجرای Command بعدی لحاظ نمی‌کند.</li>
    <li><code>exit 0</code> یعنی Script با موفقیت تمام شود.</li>
    <li><code>exit 1</code> یک Failure را نشان می‌دهد.</li>
    <li>Exit Status برای Automation و Scriptهای وابسته به هم بسیار مهم است.</li>
</ul>

<h2>جمع‌بندی مفهومی</h2>
<p>تا اینجا مسیر Script ما این‌گونه شده:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">جلسه ۱
Commands
   ↓
Script

جلسه ۲
Input
   ↓
Variables
   ↓
Output

جلسه ۳
Command
   ↓
Exit Status
   ↓
تصمیم درباره ادامه اجرا</div></div>
<p>پس Script فقط مجموعه‌ای از دستورها نیست.</p>
<p>یک Script می‌تواند بفهمد:</p>
<div class="code-container"><span class="code-label">تصمیم</span><div class="code-block no-prompt">آیا عملیات قبلی موفق بود؟
        │
    ┌───┴───┐
    ↓       ↓
   Yes      No
    ↓       ↓
   &amp;&amp;       ||
    ↓       ↓
 ادامه     مسیر دیگر</div></div>
<p>و در پایان هم می‌تواند نتیجه خودش را اعلام کند:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">exit 0    → Success
exit 1    → Failure</div></div>
<p>این دقیقاً پلی است که ما را به جلسه بعد می‌رساند:</p>
<blockquote>اگر بتوانیم Success و Failure را تشخیص دهیم، حالا می‌توانیم بر اساس آن <strong>شرط</strong> بگذاریم.</blockquote>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">echo $?                    # Exit Status آخرین Command
true; echo $?              # معمولاً 0
false; echo $?             # معمولاً non-zero
A &amp;&amp; B                     # B فقط اگر A موفق شود
A || B                     # B فقط اگر A شکست بخورد
A ; B                      # B مستقل از نتیجه A اجرا می‌شود
exit 0                     # پایان موفق Script
exit 1                     # پایان ناموفق Script
bash script.sh; echo $?    # بررسی Exit Status Script</div></div>

<h2>تست پایانی — ۷ سؤال</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>در Bash، Exit Status برابر <code>0</code> معمولاً چه مفهومی دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Failure</button>
    <button onclick="selectOption(this)">B) Success</button>
    <button onclick="selectOption(this)">C) Warning</button>
    <button onclick="selectOption(this)">D) Permission Denied</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>قاعده اصلی Bash:<br><code>0 → Success</code><br><code>non-zero → Failure</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>خروجی این دستورات چیست؟</p>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">true
echo $?</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>1</code></button>
    <button onclick="selectOption(this)">B) <code>255</code></button>
    <button onclick="selectOption(this)">C) <code>0</code></button>
    <button onclick="selectOption(this)">D) هیچ چیز</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br><code>true</code> با Status صفر پایان می‌یابد و <code>$?</code> همان وضعیت را دریافت می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>معنی این دستور چیست؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">mkdir test &amp;&amp; echo "Created"</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>echo</code> همیشه اجرا می‌شود.</button>
    <button onclick="selectOption(this)">B) <code>echo</code> فقط اگر <code>mkdir</code> شکست بخورد اجرا می‌شود.</button>
    <button onclick="selectOption(this)">C) <code>echo</code> فقط اگر <code>mkdir</code> موفق شود اجرا می‌شود.</button>
    <button onclick="selectOption(this)">D) هیچ‌کدام.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br><code>&amp;&amp;</code> اجرای Command بعدی را به موفقیت Command قبلی وابسته می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام عبارت درست است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>A || B</code> یعنی B همیشه اجرا می‌شود.</button>
    <button onclick="selectOption(this)">B) <code>A || B</code> یعنی B در صورت شکست A اجرا می‌شود.</button>
    <button onclick="selectOption(this)">C) <code>A || B</code> یعنی B در صورت موفقیت A اجرا می‌شود.</button>
    <button onclick="selectOption(this)">D) <code>||</code> برای Pipe کردن Output استفاده می‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>در Bash:<br><code>A || B</code><br>یعنی اگر A موفق نشد، B را اجرا کن.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵ — سناریویی</p>
<p>کاربر این دستورات را اجرا می‌کند:</p>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">mkdir test
echo "Directory processed"
echo $?</div></div>
<p>اما می‌خواهد Exit Status مربوط به <code>mkdir</code> را بررسی کند. مشکل چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>mkdir</code> Exit Status ندارد.</button>
    <button onclick="selectOption(this)">B) باید <code>$?</code> را قبل از اجرای <code>mkdir</code> بررسی کند.</button>
    <button onclick="selectOption(this)">C) <code>echo "Directory processed"</code> قبل از <code>$?</code> اجرا شده و Exit Status قبلی را تغییر داده است.</button>
    <button onclick="selectOption(this)">D) <code>$?</code> فقط داخل Script قابل استفاده است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>باید بنویسد:<br><code>mkdir test</code><br><code>echo $?</code><br>چون <code>$?</code> وضعیت <strong>آخرین Command</strong> را نشان می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — Troubleshooting</p>
<p>Script زیر قرار است در صورت موفقیت <code>0</code> و در صورت شکست <code>1</code> برگرداند:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

mkdir backup &amp;&amp; exit 0

echo "Failed"
exit 1</div></div>
<p>اگر <code>mkdir backup</code> موفق شود، چه اتفاقی می‌افتد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>Failed</code> چاپ می‌شود و Status برابر <code>1</code> می‌شود.</button>
    <button onclick="selectOption(this)">B) Script با <code>exit 0</code> پایان می‌یابد.</button>
    <button onclick="selectOption(this)">C) هر دو <code>exit 0</code> و <code>exit 1</code> اجرا می‌شوند.</button>
    <button onclick="selectOption(this)">D) Script تا پایان فایل ادامه پیدا می‌کند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>در صورت موفقیت <code>mkdir</code>، بخش بعد از <code>&amp;&amp;</code> یعنی:<br><code>exit 0</code><br>اجرا می‌شود و Script همان‌جا پایان می‌یابد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>دو دستور زیر را مقایسه کن:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block">command1 ; command2</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block">command1 &amp;&amp; command2</div></div>
<p>اگر <code>command1</code> شکست بخورد، چه اتفاقی می‌افتد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) در هر دو حالت <code>command2</code> اجرا نمی‌شود.</button>
    <button onclick="selectOption(this)">B) در هر دو حالت <code>command2</code> اجرا می‌شود.</button>
    <button onclick="selectOption(this)">C) با <code>;</code>، <code>command2</code> اجرا می‌شود؛ با <code>&amp;&amp;</code>، اجرا نمی‌شود.</button>
    <button onclick="selectOption(this)">D) با <code>;</code>، <code>command2</code> فقط در صورت موفقیت اجرا می‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>تفاوت کلیدی:<br><code>;   → نتیجه قبلی مهم نیست</code><br><code>&amp;&amp;  → Command بعدی فقط در صورت Success</code></div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Exit Status → نتیجه اجرای Command
0           → Success
non-zero    → Failure
$?          → Status آخرین Command
&amp;&amp;          → ادامه در صورت Success
||          → ادامه در صورت Failure
;           → بدون وابستگی به نتیجه
exit 0      → پایان موفق
exit 1      → پایان ناموفق</div></div>
    <p><strong>جلسه بعد:</strong></p>
    <p><strong>جلسه ۴ — Conditions</strong></p>
    <p><strong><code>test</code> + <code>if</code></strong></p>
</div>
