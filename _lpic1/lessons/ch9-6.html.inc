
<div class="section-header">
    <div class="section-badge">۹</div>
    <div>
        <h1>Shell Utilities &amp; Process Execution</h1>
        <div class="meta">اسکریپت‌نویسی (Shell Scripting) · بخش ۶ از ۷</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>بفهمی چرا برای محاسبات عددی در Shell به ابزاری مثل <code>bc</code> نیاز داریم.</li>
    <li>از <code>bc</code> برای محاسبات ساده و expressionهای عددی استفاده کنی.</li>
    <li>مفهوم اجرای Process در پس‌زمینه و مشکل بسته‌شدن Terminal را درک کنی.</li>
    <li>با <code>nohup</code> یک Command را طوری اجرا کنی که با خروج از Terminal معمولاً ادامه پیدا کند.</li>
    <li><code>bc</code> و <code>nohup</code> را در سناریوهای واقعی Shell Script تشخیص و استفاده کنی.</li>
</ol>

<h2>ساختار کلی جلسه</h2>
<p>تا اینجا Script ما می‌تواند:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Input
  ↓
Variables
  ↓
Conditions
  ↓
Loops
  ↓
Automation</div></div>
<p>اما دو نیاز مهم باقی مانده است:</p>

<h3>نیاز اول: محاسبات</h3>
<p>Shell برای محاسبات صحیح ساده مناسب است، اما برای محاسبات اعشاری ابزار مناسبی مثل <code>bc</code> در اختیارمان می‌گذارد.</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Shell Script
     ↓
   bc
     ↓
محاسبه عددی</div></div>

<h3>نیاز دوم: اجرای کارهای طولانی</h3>
<p>فرض کن Script یک عملیات طولانی اجرا می‌کند و تو از SSH خارج می‌شوی.</p>
<p>اگر Process به Terminal وابسته باشد، ممکن است اجرای آن متوقف شود.</p>
<p>اینجا:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">nohup</div></div>
<p>مهم می‌شود.</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Command
   ↓
 nohup
   ↓
ادامه اجرای Process
حتی پس از خروج از Terminal</div></div>

<h2><code>bc</code> چیست؟ ⭐⭐⭐</h2>
<p><code>bc</code> یک <strong>Calculator</strong> در محیط Linux است که برای انجام محاسبات عددی استفاده می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">bc</div></div>
<p>و سپس:</p>
<div class="code-container"><span class="code-label">ورودی</span><div class="code-block no-prompt">10 + 20</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">30</div></div>
<p>برای خروج:</p>
<div class="code-container"><span class="code-label">خروج</span><div class="code-block no-prompt">quit</div></div>
<p>اما کاربرد مهم‌تر <code>bc</code> در Script است؛ جایی که می‌خواهیم نتیجه محاسبه را در یک Variable قرار دهیم.</p>

<h2>چرا <code>bc</code> لازم است؟ ⭐⭐⭐</h2>
<p>Shell در محاسبات ساده Integer خوب عمل می‌کند:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo $((10 + 20))</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">30</div></div>
<p>اما وقتی محاسبات اعشاری داریم، <code>bc</code> بسیار مناسب‌تر است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "10 / 3" | bc</div></div>
<p>نتیجه:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">3</div></div>
<p>چون <code>bc</code> در حالت عادی برای تقسیم Integer، قسمت اعشاری را نمایش نمی‌دهد.</p>
<p>برای نتیجه اعشاری:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "scale=2; 10 / 3" | bc</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">3.33</div></div>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br><code>scale</code> تعداد رقم‌های اعشاری موردنظر را مشخص می‌کند.</div></div>

<h2>روش اصلی استفاده از <code>bc</code> در Script</h2>
<p>یکی از الگوهای مهم:</p>
<div class="code-container"><span class="code-label">الگو</span><div class="code-block">echo "expression" | bc</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "15 * 4" | bc</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">60</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">result=$(echo "15 * 4" | bc)
echo "$result"</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">60</div></div>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Expression
    ↓
  echo
    ↓
   pipe
    ↓
   bc
    ↓
 Result
    ↓
Variable</div></div>

<h2>عملگرهای ساده در <code>bc</code> ⭐⭐</h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "10 + 5" | bc
echo "10 - 5" | bc
echo "10 * 5" | bc
echo "10 / 5" | bc</div></div>
<div class="table-wrap">
<table>
<thead><tr><th>عملگر</th><th>کاربرد</th></tr></thead>
<tbody>
<tr><td><code>+</code></td><td>جمع</td></tr>
<tr><td><code>-</code></td><td>تفریق</td></tr>
<tr><td><code>*</code></td><td>ضرب</td></tr>
<tr><td><code>/</code></td><td>تقسیم</td></tr>
<tr><td><code>%</code></td><td>باقی‌مانده</td></tr>
</tbody>
</table>
</div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "17 % 5" | bc</div></div>
<p>نتیجه:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">2</div></div>

<h2>محاسبه اعشاری با <code>scale</code> ⭐⭐⭐</h2>
<p>فرض کن می‌خواهیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">10 ÷ 3</div></div>
<p>را با دو رقم اعشار حساب کنیم.</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "scale=2; 10 / 3" | bc</div></div>
<p>نتیجه:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">3.33</div></div>
<p>برای سه رقم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "scale=3; 10 / 3" | bc</div></div>
<p>نتیجه:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">3.333</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">scale=2
   ↓
دو رقم اعشار</div></div>

<h2>مثال عملی با Variable</h2>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">متغیرها</span><div class="code-block">a=25
b=4</div></div>
<p>می‌خواهیم تقسیم کنیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">result=$(echo "scale=2; $a / $b" | bc)
echo "$result"</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">6.25</div></div>
<p>اینجا از مفاهیم جلسات قبل هم استفاده کردیم:</p>
<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Variable
   ↓
Expression
   ↓
bc
   ↓
Command Substitution
   ↓
Variable</div></div>

<h2><code>bc</code> در Script تعاملی</h2>
<p>می‌توانیم مقدار را از کاربر بگیریم:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

read -p "Enter first number: " a
read -p "Enter second number: " b

result=$(echo "$a + $b" | bc)

echo "Result: $result"</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Enter first number: 15
Enter second number: 27
Result: 42</div></div>

<h2><code>bc</code> فقط Calculator ساده نیست ⭐⭐</h2>
<p><code>bc</code> می‌تواند Expressionهای پیچیده‌تری را هم ارزیابی کند، اما برای سطح LPIC-1 لازم نیست وارد امکانات پیشرفته آن شویم.</p>
<p>هسته‌ای که باید بلد باشی:</p>
<div class="code-container"><span class="code-label">الگو</span><div class="code-block">echo "expression" | bc</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">الگو</span><div class="code-block">echo "scale=2; expression" | bc</div></div>

<h2>حالا برویم سراغ <code>nohup</code></h2>
<p>فرض کن این Command را اجرا کنیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">./backup.sh</div></div>
<p>اگر چند ساعت طول بکشد، Terminal باید باز بماند.</p>
<p>اگر از SSH خارج شویم چه اتفاقی می‌افتد؟</p>
<p>بسته به نحوه اجرای Process و مدیریت Signalها، Process ممکن است با خروج Session متوقف شود.</p>
<p>ما می‌خواهیم بگوییم:</p>
<blockquote>این Process را طوری اجرا کن که به Hangup شدن Terminal وابسته نباشد.</blockquote>
<p>ابزار:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">nohup</div></div>

<h2><code>nohup</code> چیست؟ ⭐⭐⭐</h2>
<p><code>nohup</code> مخفف:</p>
<blockquote><strong>No Hang Up</strong></blockquote>
<p>است.</p>
<p>هدف آن این است که Command را در برابر Signal مربوط به Hangup (<code>SIGHUP</code>) مقاوم کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">nohup ./backup.sh &amp;</div></div>
<p>دو مفهوم اینجا مهم‌اند:</p>
<div class="code-container"><span class="code-label">مفاهیم</span><div class="code-block no-prompt">nohup → نادیده گرفتن SIGHUP
&amp;     → اجرای Process در Background</div></div>
<p>این دو را با هم قاطی نکن.</p>

<h2>تفاوت <code>nohup</code> و <code>&amp;</code> ⭐⭐⭐</h2>
<p>این موضوع بسیار مهم است.</p>

<h3>فقط <code>&amp;</code></h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">./backup.sh &amp;</div></div>
<p>یعنی:</p>
<blockquote>Process را در Background اجرا کن.</blockquote>
<p>اما به‌تنهایی تضمین نمی‌کند که Process بعد از خروج از Session ادامه دهد.</p>

<h3><code>nohup</code></h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">nohup ./backup.sh</div></div>
<p>یعنی Command نسبت به Hangup مقاوم شود.</p>

<h3>ترکیب رایج</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">nohup ./backup.sh &amp;</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block no-prompt">Background
     +
Ignore Hangup</div></div>
<p>این الگو بسیار رایج است.</p>

<h2>مدل ذهنی <code>nohup</code></h2>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Terminal / SSH
      │
      │ starts
      ↓
   Process
      │
      ├── &amp; → Background
      │
      └── nohup → Ignore SIGHUP
                    ↓
             خروج کاربر از Session
                    ↓
              Process can continue</div></div>
<p>پس:</p>
<blockquote><code>&amp;</code> درباره <strong>Background</strong> است؛ <code>nohup</code> درباره <strong>Hangup</strong>.</blockquote>

<h2>اجرای <code>nohup</code></h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">nohup ./long-task.sh &amp;</div></div>
<p>معمولاً اگر Output را Redirect نکرده باشی، <code>nohup</code> خروجی را به فایلی مانند:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">nohup.out</div></div>
<p>هدایت می‌کند، در صورتی که خروجی قبلاً جای دیگری Redirect نشده باشد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">nohup ./long-task.sh &amp;</div></div>
<p>ممکن است پیامی شبیه این ببینی:</p>
<div class="code-container"><span class="code-label">پیام</span><div class="code-block no-prompt">appending output to 'nohup.out'</div></div>

<h2>چرا <code>nohup.out</code> مهم است؟ ⭐⭐</h2>
<p>فرض کن Script این را دارد:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block">echo "Backup started"
echo "Backup finished"</div></div>
<p>اگر اجرا کنیم:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">nohup ./backup.sh &amp;</div></div>
<p>ممکن است خروجی در:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">nohup.out</div></div>
<p>قرار گیرد.</p>
<p>بعداً می‌توانیم آن را ببینیم:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">cat nohup.out</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">tail nohup.out</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Process
  ↓
nohup
  ↓
Output → nohup.out</div></div>
<p>البته اگر خودمان Output را Redirect کنیم، می‌توانیم فایل دلخواه تعیین کنیم.</p>

<h2>Redirect کردن Output با <code>nohup</code></h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">nohup ./backup.sh &gt; backup.log 2&gt;&amp;1 &amp;</div></div>
<p>اینجا:</p>
<div class="code-container"><span class="code-label">جزئیات</span><div class="code-block no-prompt">&gt; backup.log</div></div>
<p>خروجی استاندارد را به <code>backup.log</code> می‌فرستد.</p>
<p>و:</p>
<div class="code-container"><span class="code-label">جزئیات</span><div class="code-block no-prompt">2&gt;&amp;1</div></div>
<p>خطاها را هم به همان مقصد می‌فرستد.</p>
<p>در نتیجه:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">stdout ─┐
        ├──→ backup.log
stderr ─┘</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">جزئیات</span><div class="code-block no-prompt">&amp; → Background</div></div>
<p>این Syntax در Administration بسیار کاربردی است.</p>

<h2><code>nohup</code> به معنی Daemon نیست ⚠️</h2>
<p>یک اشتباه رایج:</p>
<blockquote><code>nohup</code> یعنی Process تبدیل به Service/Daemon می‌شود.</blockquote>
<p>❌ خیر.</p>
<p><code>nohup</code> فقط یک روش ساده برای مقاوم‌تر کردن اجرای یک Command در برابر Hangup است.</p>
<p>برای مدیریت واقعی Serviceها در Linux معمولاً از <code>systemd</code> استفاده می‌شود که در فصل‌های قبلی با آن آشنا شدیم.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">nohup ≠ systemd service</div></div>

<h2>بررسی Process</h2>
<p>بعد از اجرای:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">nohup ./backup.sh &amp;</div></div>
<p>می‌توانیم Process را بررسی کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ps</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ps aux</div></div>
<p>هدف این جلسه آموزش کامل <code>ps</code> نیست؛ فقط می‌خواهیم بدانیم Process واقعاً در حال اجراست یا نه.</p>

<h2>یک سناریوی واقعی — اجرای Backup طولانی</h2>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">اسکریپت</span><div class="code-block">./backup.sh</div></div>
<p>یک Backup طولانی انجام می‌دهد.</p>
<p>اجرای معمولی:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">./backup.sh</div></div>
<p>مشکل:</p>
<div class="code-container"><span class="code-label">مشکل</span><div class="code-block no-prompt">SSH Session
    ↓
backup
    ↓
Connection lost
    ↓
احتمال توقف Process</div></div>
<p>راهکار:</p>
<div class="code-container"><span class="code-label">راهکار</span><div class="code-block">nohup ./backup.sh &gt; backup.log 2&gt;&amp;1 &amp;</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">SSH Session
    ↓
nohup + background
    ↓
backup
    ↓
SSH disconnect
    ↓
Process can continue
    ↓
Output → backup.log</div></div>
<p>بعداً می‌توانیم وضعیت Log را ببینیم:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">tail -f backup.log</div></div>

<h2>ترکیب <code>bc</code> و <code>nohup</code></h2>
<p>این دو ابزار ارتباط مستقیمی با هم ندارند؛ اما هر دو در Scriptهای عملی مفیدند.</p>
<p>مثلاً یک Script می‌تواند:</p>
<ol>
    <li>حجم فایل‌ها را محاسبه کند.</li>
    <li>نتیجه را با <code>bc</code> پردازش کند.</li>
    <li>یک کار طولانی را با <code>nohup</code> اجرا کند.</li>
</ol>
<p>مثال مفهومی:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

size1=10
size2=20

total=$(echo "$size1 + $size2" | bc)

echo "Total: $total GB"

nohup ./backup.sh &gt; backup.log 2&gt;&amp;1 &amp;</div></div>
<p>در اینجا:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">bc
 ↓
محاسبه

nohup
 ↓
اجرای طولانی در Background</div></div>

<h2>سناریوی ترکیبی کامل</h2>
<p>فرض کن مدیر سیستم می‌خواهد یک Backup طولانی را اجرا کند و قبل از شروع، مجموع اندازه دو مجموعه داده را محاسبه کند.</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

read -p "First size (GB): " size1
read -p "Second size (GB): " size2

total=$(echo "$size1 + $size2" | bc)

echo "Total data: $total GB"

nohup ./backup.sh &gt; backup.log 2&gt;&amp;1 &amp;

echo "Backup started in background."</div></div>
<p>جریان:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">User Input
    ↓
Variables
    ↓
    bc
    ↓
Total Size
    ↓
nohup + &amp;
    ↓
Background Backup
    ↓
backup.log</div></div>
<p>این Script چند مفهوم دوره را کنار هم قرار می‌دهد:</p>
<div class="code-container"><span class="code-label">مفاهیم</span><div class="code-block no-prompt">read
variables
command substitution
pipe
bc
nohup
&amp;
redirection</div></div>

<h2>Troubleshooting — چرا <code>nohup</code> ادامه نداد؟</h2>
<p>اگر اجرای:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">nohup ./backup.sh &amp;</div></div>
<p>مشکل داشت، چند مورد پایه را بررسی کن.</p>

<h3>۱. آیا Script قابل اجراست؟</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -l backup.sh</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">chmod +x backup.sh</div></div>

<h3>۲. آیا Process هنوز وجود دارد؟</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ps aux | grep backup.sh</div></div>

<h3>۳. Log را بررسی کن</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">cat nohup.out</div></div>
<p>یا اگر Redirect کرده‌ای:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">tail backup.log</div></div>
<p>نکته مهم:</p>
<blockquote><code>nohup</code> تضمین نمی‌کند که خود برنامه هیچ خطایی نداشته باشد.</blockquote>
<p>اگر Script به دلیل یک خطای داخلی متوقف شود، <code>nohup</code> نمی‌تواند آن را نجات دهد.</p>

<h2>یک اشتباه مهم درباره <code>nohup</code> ⚠️</h2>
<p>این:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">nohup ./backup.sh</div></div>
<p>لزوماً به این معنی نیست که Process در Background اجرا شده است.</p>
<p>اگر می‌خواهی Terminal آزاد شود:</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block">nohup ./backup.sh &amp;</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">nohup → مقاومت در برابر Hangup
&amp;     → Background</div></div>
<p>این دو نقش متفاوت دارند.</p>

<h2>نکات مهم جلسه</h2>
<ul>
    <li><code>bc</code> یک Calculator مناسب برای Shell است.</li>
    <li>الگوی اصلی: <code>echo "expression" | bc</code></li>
    <li>برای محاسبات اعشاری از <code>scale</code> استفاده می‌شود: <code>echo "scale=2; 10 / 3" | bc</code></li>
    <li><code>nohup</code> برای اجرای Command بدون وابستگی عادی به Hangup Session استفاده می‌شود.</li>
    <li><code>&amp;</code> Process را در Background اجرا می‌کند.</li>
    <li>این دو مفهوم متفاوت‌اند: <code>nohup ≠ &amp;</code></li>
    <li>الگوی رایج: <code>nohup command &amp;</code></li>
    <li>خروجی <code>nohup</code> در صورت عدم Redirect معمولاً به <code>nohup.out</code> می‌رود.</li>
    <li>برای اجرای طولانی همراه با Log: <code>nohup command &gt; app.log 2&gt;&amp;1 &amp;</code></li>
    <li><code>nohup</code> جایگزین <code>systemd</code> نیست.</li>
</ul>

<h2>جمع‌بندی مفهومی</h2>
<p>در Shell Script دو مشکل متفاوت داریم.</p>

<h3>مشکل اول: محاسبات</h3>
<p>Shell ممکن است برای محاسبات ساده کافی باشد، اما برای محاسبات اعشاری می‌توانیم از:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">bc</div></div>
<p>استفاده کنیم:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Expression
   ↓
 bc
   ↓
Result</div></div>

<h3>مشکل دوم: Session</h3>
<p>یک Process ممکن است به Session یا Terminal وابستگی داشته باشد.</p>
<p>برای اجرای ساده و طولانی:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">nohup</div></div>
<p>به ما کمک می‌کند Process در برابر Hangup مقاوم باشد.</p>
<p>و:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">&amp;</div></div>
<p>آن را به Background می‌فرستد.</p>
<p>بنابراین:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">bc
 ↓
محاسبه

nohup + &amp;
 ↓
اجرای طولانی</div></div>
<p>دو ابزار متفاوت برای دو مسئله متفاوت‌اند.</p>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">echo "10 + 20" | bc                 # محاسبه
echo "scale=2; 10 / 3" | bc        # اعشاری
result=$(echo "$a + $b" | bc)      # ذخیره نتیجه
nohup command &amp;                     # Background + Ignore SIGHUP
nohup command &gt; app.log 2&gt;&amp;1 &amp;      # اجرای طولانی + Log
cat nohup.out                       # خروجی پیش‌فرض nohup
ps aux                              # بررسی Process
tail -f app.log                     # مشاهده زنده Log
nohup ≠ &amp;                           # نقش‌های متفاوت</div></div>

<h2>تست پایانی — ۷ سؤال</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>هدف اصلی <code>bc</code> در Linux چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) مدیریت Processها</button>
    <button onclick="selectOption(this)">B) انجام محاسبات عددی</button>
    <button onclick="selectOption(this)">C) مدیریت کاربران</button>
    <button onclick="selectOption(this)">D) مدیریت Network</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>bc</code> یک Calculator/Language برای محاسبات عددی است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>کدام دستور نتیجه <code>10 / 3</code> را با دو رقم اعشار محاسبه می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>echo "10 / 3" | bc</code></button>
    <button onclick="selectOption(this)">B) <code>echo "scale=2; 10 / 3" | bc</code></button>
    <button onclick="selectOption(this)">C) <code>bc "scale 2"</code></button>
    <button onclick="selectOption(this)">D) <code>echo "10 % 3" | bc</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>scale=2</code> دقت اعشاری را مشخص می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>وظیفه اصلی <code>&amp;</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) نادیده گرفتن SIGHUP</button>
    <button onclick="selectOption(this)">B) اجرای Command در Background</button>
    <button onclick="selectOption(this)">C) Redirect کردن Error</button>
    <button onclick="selectOption(this)">D) اجرای Command با <code>root</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>&amp;</code> باعث اجرای Command در Background می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام دستور برای یک اجرای طولانی از طریق SSH مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>./backup.sh</code></button>
    <button onclick="selectOption(this)">B) <code>./backup.sh &amp;</code></button>
    <button onclick="selectOption(this)">C) <code>nohup ./backup.sh &amp;</code></button>
    <button onclick="selectOption(this)">D) <code>bc ./backup.sh</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>ترکیب <code>nohup</code> و <code>&amp;</code> هم Command را در Background اجرا می‌کند و هم آن را نسبت به Hangup مقاوم می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵ — سناریویی</p>
<p>مدیر سیستم این دستور را اجرا کرده:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">./backup.sh &amp;</div></div>
<p>سپس از SSH خارج شده و Backup متوقف شده است.</p>
<p>کدام گزینه مفهوم مناسب‌تری برای اجرای مجدد دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>./backup.sh &amp;&amp;</code></button>
    <button onclick="selectOption(this)">B) <code>nohup ./backup.sh &amp;</code></button>
    <button onclick="selectOption(this)">C) <code>bc ./backup.sh</code></button>
    <button onclick="selectOption(this)">D) <code>./backup.sh |</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>&amp;</code> به‌تنهایی فقط Background بودن را مشخص می‌کند؛ <code>nohup</code> برای جلوگیری از اثر معمول Hangup Session به کار می‌رود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — Troubleshooting</p>
<p>کاربر دستور زیر را اجرا کرده:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">nohup ./backup.sh &amp;</div></div>
<p>اما بعد از خروج از SSH، Backup متوقف شده است. او فرض می‌کند <code>nohup</code> خراب است. کدام بررسی منطقی‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) بررسی کند آیا Script خودش به دلیل خطا متوقف شده است.</button>
    <button onclick="selectOption(this)">B) <code>bc</code> را حذف کند.</button>
    <button onclick="selectOption(this)">C) <code>&amp;</code> را حذف کند.</button>
    <button onclick="selectOption(this)">D) فقط رنگ Terminal را تغییر دهد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A ✅</strong><br><code>nohup</code> فقط مسئله Hangup را هدف قرار می‌دهد؛ اگر خود Script خطا داشته باشد، همچنان ممکن است متوقف شود. باید Process و Log را بررسی کرد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>می‌خواهیم یک Backup طولانی را در Background اجرا کنیم و هم <code>stdout</code> و هم <code>stderr</code> در <code>backup.log</code> ذخیره شوند. کدام گزینه درست است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>nohup ./backup.sh &gt; backup.log &amp;</code></button>
    <button onclick="selectOption(this)">B) <code>nohup ./backup.sh 2&gt; backup.log &amp;</code></button>
    <button onclick="selectOption(this)">C) <code>nohup ./backup.sh &gt; backup.log 2&gt;&amp;1 &amp;</code></button>
    <button onclick="selectOption(this)">D) <code>./backup.sh | bc</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>چون:<br><code>&gt; backup.log → stdout</code><br><code>2&gt;&amp;1         → stderr را به همان مقصد stdout</code><br><code>&amp;            → Background</code><br><code>nohup        → Ignore Hangup</code><br>در نتیجه هر دو نوع خروجی در <code>backup.log</code> قرار می‌گیرند.</div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">bc          → محاسبات عددی
scale       → تعداد رقم اعشار
| bc        → ارسال Expression به bc
nohup       → مقاومت در برابر SIGHUP
&amp;           → Background
nohup + &amp;   → اجرای طولانی مستقل‌تر از Session
nohup.out   → خروجی پیش‌فرض nohup
&gt; log       → stdout به فایل
2&gt;&amp;1        → stderr همان مقصد stdout</div></div>
    <p><strong>جلسه بعد:</strong></p>
    <p><strong>جلسه ۷ — Job Scheduling &amp; Login History</strong></p>
    <p><strong><code>at</code> + <code>cron</code> + <code>last</code></strong></p>
</div>
