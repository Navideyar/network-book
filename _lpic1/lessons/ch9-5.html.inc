
<div class="section-header">
    <div class="section-badge">۹</div>
    <div>
        <h1>Loops &amp; User Interaction</h1>
        <div class="meta">اسکریپت‌نویسی (Shell Scripting) · بخش ۵ از ۷</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مفهوم <strong>Loop</strong> و دلیل استفاده از آن در Shell Script را توضیح بدهی.</li>
    <li>با حلقه <code>for</code> مجموعه‌ای از مقادیر را یکی‌یکی پردازش کنی.</li>
    <li>از <code>select</code> برای ساخت منوی تعاملی ساده استفاده کنی.</li>
    <li><code>for</code> و <code>select</code> را در یک سناریوی واقعی ترکیب کنی.</li>
    <li>تفاوت کاربرد <code>for</code> و <code>select</code> را تشخیص بدهی.</li>
</ol>

<h2>ساختار کلی جلسه</h2>
<p>تا جلسه قبل Script ما توانست <strong>تصمیم بگیرد</strong>:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Input
  ↓
Variable
  ↓
Condition
  ↓
if / else
  ↓
Decision</div></div>
<p>اما یک مشکل داریم:</p>
<blockquote>اگر بخواهیم یک کار را برای <strong>چندین مقدار</strong> انجام دهیم چه؟</blockquote>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">file1
file2
file3
file4
file5</div></div>
<p>به‌جای اینکه پنج بار بنویسیم:</p>
<div class="code-container"><span class="code-label">تکرار</span><div class="code-block">echo "file1"
echo "file2"
echo "file3"
...</div></div>
<p>می‌توانیم از <strong>Loop</strong> استفاده کنیم:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">List of values
      ↓
     for
      ↓
value 1 → action
value 2 → action
value 3 → action
...</div></div>
<p>از طرف دیگر، اگر بخواهیم از کاربر بخواهیم یکی از چند گزینه را انتخاب کند، <code>select</code> مناسب است:</p>
<div class="code-container"><span class="code-label">منو</span><div class="code-block no-prompt">Menu
 ├── 1) Option A
 ├── 2) Option B
 └── 3) Option C
        ↓
      User
        ↓
     Selection</div></div>

<h2>Loop چیست؟ ⭐⭐⭐</h2>
<p>Loop یعنی:</p>
<blockquote>اجرای تکراری یک مجموعه دستور تا زمانی که شرایط لازم برقرار باشد یا مجموعه‌ای از مقادیر تمام شود.</blockquote>
<p>در این جلسه تمرکز ما روی <code>for</code> است.</p>
<p>مثلاً می‌خواهیم این کار را انجام دهیم:</p>
<div class="code-container"><span class="code-label">تکرار</span><div class="code-block">echo "Linux"
echo "Bash"
echo "LPIC"</div></div>
<p>می‌توانیم آن را به شکل یک Loop بنویسیم:</p>
<div class="code-container"><span class="code-label">حلقه</span><div class="code-block">for item in Linux Bash LPIC
do
    echo "$item"
done</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Linux
Bash
LPIC</div></div>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Linux ──→ echo
Bash  ──→ echo
LPIC  ──→ echo</div></div>

<h2>ساختار <code>for</code> ⭐⭐⭐</h2>
<p>Syntax اصلی:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">for variable in list
do
    commands
done</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">for name in Ali Reza Sara
do
    echo "Hello $name"
done</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Hello Ali
Hello Reza
Hello Sara</div></div>
<p>در هر تکرار، Variable مقدار بعدی را می‌گیرد:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Iteration 1 → name=Ali
Iteration 2 → name=Reza
Iteration 3 → name=Sara</div></div>

<h2><code>do</code> و <code>done</code></h2>
<p>در ساختار:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">for item in A B C
do
    echo "$item"
done</div></div>
<p>سه بخش اصلی داریم:</p>
<div class="code-container"><span class="code-label">اجزا</span><div class="code-block no-prompt">for  → شروع Loop
do   → شروع دستورات تکرارشونده
done → پایان Loop</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">for
 ↓
انتخاب مقدار
 ↓
do
 ↓
اجرای دستورات
 ↓
done
 ↓
مقدار بعدی
 ↓
...</div></div>

<h2><code>for</code> با فایل‌ها ⭐⭐⭐</h2>
<p>یکی از کاربردهای بسیار مهم <code>for</code> کار با مجموعه فایل‌هاست.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">for file in *.txt
do
    echo "$file"
done</div></div>
<p>اگر Directory شامل:</p>
<div class="code-container"><span class="code-label">فایل‌ها</span><div class="code-block no-prompt">a.txt
b.txt
c.txt
image.jpg</div></div>
<p>باشد، خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">a.txt
b.txt
c.txt</div></div>
<p>خواهد بود.</p>
<p>چون:</p>
<div class="code-container"><span class="code-label">الگو</span><div class="code-block">*.txt</div></div>
<p>فقط فایل‌هایی را که با <code>.txt</code> تمام می‌شوند Match می‌کند.</p>
<p>این موضوع را از مبحث Wildcardهای فصل فایل‌ها به یاد داشته باش.</p>

<h2>پردازش فایل‌ها</h2>
<p>حالا می‌توانیم روی هر فایل کاری انجام دهیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">for file in *.txt
do
    echo "Processing: $file"
done</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Processing: a.txt
Processing: b.txt
Processing: c.txt</div></div>
<p>این الگو در Administration بسیار رایج است:</p>
<div class="code-container"><span class="code-label">الگو</span><div class="code-block no-prompt">Files
  ↓
for
  ↓
One file at a time
  ↓
Action</div></div>

<h2>استفاده از Command در <code>for</code></h2>
<p>می‌توانیم نتیجه یک Command را هم وارد Loop کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">for user in $(whoami)
do
    echo "User: $user"
done</div></div>
<p>اما برای LPIC-1 لازم نیست روی Command Substitution تمرکز زیادی داشته باشیم؛ مفهوم مهم این است که <code>for</code> می‌تواند روی مجموعه‌ای از مقادیر کار کند.</p>
<p>مثال کاربردی‌تر:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">for user in root admin guest
do
    echo "Checking $user"
done</div></div>

<h2><code>for</code> و <code>*</code> — یک نکته مهم ⚠️</h2>
<p>این:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">for file in *
do
    echo "$file"
done</div></div>
<p>یعنی:</p>
<blockquote>روی موارد موجود در Directory فعلی یکی‌یکی Loop بزن.</blockquote>
<p>ممکن است شامل فایل‌ها و Directoryها باشد.</p>
<p>اگر فقط فایل‌های خاصی می‌خواهی:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">for file in *.log
do
    echo "$file"
done</div></div>
<p>بهتر است Pattern مناسب انتخاب شود.</p>

<h2>یک مثال واقعی — بررسی فایل‌های Log</h2>
<p>فرض کن در <code>/var/log</code> هستیم و می‌خواهیم فایل‌های <code>.log</code> را یکی‌یکی ببینیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">for file in /var/log/*.log
do
    echo "Log file: $file"
done</div></div>
<p>اینجا:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">/var/log/*.log
      ↓
چند فایل
      ↓
for
      ↓
هر فایل → $file
      ↓
echo</div></div>

<h2><code>select</code> چیست؟ ⭐⭐⭐</h2>
<p>حالا برویم سراغ بخش دوم جلسه.</p>
<p><code>select</code> برای ساخت یک <strong>منوی ساده در Shell</strong> استفاده می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">منو</span><div class="code-block no-prompt">1) Start
2) Stop
3) Restart
4) Exit
#?</div></div>
<p>کاربر عدد را انتخاب می‌کند.</p>
<p>این دقیقاً کاربرد اصلی <code>select</code> است:</p>
<blockquote>نمایش چند گزینه و دریافت انتخاب کاربر.</blockquote>

<h2>Syntax <code>select</code> ⭐⭐⭐</h2>
<p>ساختار اصلی:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">select variable in list
do
    commands
done</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">select choice in Start Stop Restart Exit
do
    echo "You selected: $choice"
done</div></div>
<p>Shell چیزی شبیه این نمایش می‌دهد:</p>
<div class="code-container"><span class="code-label">منو</span><div class="code-block no-prompt">1) Start
2) Stop
3) Restart
4) Exit
#?</div></div>
<p>اگر کاربر <code>2</code> وارد کند:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">You selected: Stop</div></div>

<h2><code>select</code> چگونه کار می‌کند؟</h2>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">select choice in Start Stop Restart
do
    echo "$choice"
done</div></div>
<p>جریان:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">          select
             ↓
      نمایش گزینه‌ها
             ↓
      دریافت انتخاب
             ↓
     انتخاب کاربر → $choice
             ↓
          do
             ↓
          command</div></div>
<p>نکته مهم:</p>
<p><code>select</code> خودش یک Loop است.</p>
<p>یعنی منو را نمایش می‌دهد و دوباره منتظر انتخاب می‌ماند.</p>

<h2>Variable مربوط به <code>select</code></h2>
<p>در:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">select choice in Start Stop Restart</div></div>
<p>Variable:</p>
<div class="code-container"><span class="code-label">متغیر</span><div class="code-block">$choice</div></div>
<p>مقدار <strong>متن گزینه انتخاب‌شده</strong> را دریافت می‌کند.</p>
<p>مثلاً کاربر:</p>
<div class="code-container"><span class="code-label">ورودی</span><div class="code-block no-prompt">2</div></div>
<p>را انتخاب کند:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">$choice = Stop</div></div>
<p>همچنین Bash مقدار انتخاب عددی را در Variable ویژه:</p>
<div class="code-container"><span class="code-label">متغیر</span><div class="code-block">$REPLY</div></div>
<p>قرار می‌دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">User enters: 2

$choice → Stop
$REPLY  → 2</div></div>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>این تفاوت مهم است:<br><code>$choice → متن گزینه</code><br><code>$REPLY  → شماره انتخاب واردشده</code></div></div>

<h2>چرا <code>$REPLY</code> مهم است؟</h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">select choice in Start Stop Exit
do
    echo "Number: $REPLY"
    echo "Choice: $choice"
done</div></div>
<p>اگر کاربر <code>2</code> را انتخاب کند:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Number: 2
Choice: Stop</div></div>
<p>پس اگر بخواهی با <strong>شماره گزینه</strong> کار کنی، <code>$REPLY</code> مفید است.</p>

<h2>خروج از <code>select</code></h2>
<p>چون <code>select</code> یک Loop است، اگر هیچ مکانیزم خروجی نداشته باشیم، منو می‌تواند ادامه پیدا کند.</p>
<p>یک روش رایج:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">select choice in Start Stop Exit
do
    case "$choice" in
        Start)
            echo "Starting..."
            ;;
        Stop)
            echo "Stopping..."
            ;;
        Exit)
            break
            ;;
    esac
done</div></div>
<p>اینجا از <code>case</code> استفاده شده که جزئیات آن در این دوره موضوع اصلی این جلسه نیست؛ فقط برای نشان دادن خروج از منوی <code>select</code> است.</p>
<p>دستور مهم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">break</div></div>
<p>یعنی:</p>
<blockquote>از Loop فعلی خارج شو.</blockquote>

<h2><code>break</code> در Loop ⭐⭐⭐</h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">for item in A B C
do
    echo "$item"
    break
done</div></div>
<p>فقط:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">A</div></div>
<p>چاپ می‌شود.</p>
<p>چون <code>break</code> اجرای Loop را متوقف می‌کند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">A
 ↓
echo
 ↓
break
 ↓
Exit Loop</div></div>
<p>این برای <code>select</code> هم بسیار مهم است.</p>

<h2>یک منوی کاربردی</h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

select choice in "Show Date" "Show User" "Exit"
do
    case "$choice" in
        "Show Date")
            date
            ;;
        "Show User")
            whoami
            ;;
        "Exit")
            break
            ;;
    esac
done</div></div>
<p>منو:</p>
<div class="code-container"><span class="code-label">منو</span><div class="code-block no-prompt">1) Show Date
2) Show User
3) Exit
#?</div></div>
<p>اگر <code>1</code>:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">date</div></div>
<p>اجرا می‌شود.</p>
<p>اگر <code>2</code>:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">whoami</div></div>
<p>اجرا می‌شود.</p>
<p>اگر <code>3</code>:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">break</div></div>
<p>و Loop تمام می‌شود.</p>

<h2><code>select</code> و انتخاب نامعتبر</h2>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">select choice in Start Stop Exit
do
    echo "Choice: $choice"
done</div></div>
<p>اگر کاربر عددی خارج از محدوده وارد کند، مثلاً:</p>
<div class="code-container"><span class="code-label">ورودی</span><div class="code-block no-prompt">8</div></div>
<p>گزینه متناظر وجود ندارد و Variable معمولاً مقدار خالی خواهد داشت، در حالی که شماره واردشده در <code>$REPLY</code> باقی می‌ماند.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">$choice → empty
$REPLY  → 8</div></div>
<p>این نکته در طراحی منوی واقعی مهم است.</p>

<h2><code>for</code> در برابر <code>select</code></h2>
<p>این دو را با هم اشتباه نکن.</p>
<div class="table-wrap">
<table>
<thead><tr><th>ویژگی</th><th><code>for</code></th><th><code>select</code></th></tr></thead>
<tbody>
<tr><td>هدف اصلی</td><td>تکرار روی مجموعه</td><td>منوی تعاملی</td></tr>
<tr><td>Input</td><td>List</td><td>انتخاب کاربر</td></tr>
<tr><td>Loop</td><td>بله</td><td>بله</td></tr>
<tr><td>کاربرد</td><td>پردازش چند مقدار</td><td>دریافت انتخاب</td></tr>
<tr><td>Variable</td><td>مقدار فعلی</td><td>گزینه انتخاب‌شده</td></tr>
</tbody>
</table>
</div>
<p>مدل ساده:</p>
<div class="code-container"><span class="code-label">for</span><div class="code-block no-prompt">for
 ↓
مجموعه مقادیر
 ↓
پردازش خودکار</div></div>
<p>در مقابل:</p>
<div class="code-container"><span class="code-label">select</span><div class="code-block no-prompt">select
 ↓
منو
 ↓
کاربر
 ↓
انتخاب
 ↓
عملیات</div></div>

<h2>ترکیب <code>for</code> و <code>select</code></h2>
<p>حالا یک سناریوی واقعی‌تر.</p>
<p>فرض کن Script ابتدا لیستی از چند فایل دارد و سپس از کاربر می‌خواهد عملیاتی را انتخاب کند.</p>
<p>برای مثال ساده:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

for file in *.txt
do
    echo "Found: $file"
done

select choice in "Continue" "Exit"
do
    case "$choice" in
        "Continue")
            echo "Continuing..."
            break
            ;;
        "Exit")
            echo "Exiting..."
            break
            ;;
    esac
done</div></div>
<p>اینجا دو نوع Loop داریم، اما نقش آنها متفاوت است:</p>
<div class="code-container"><span class="code-label">نقش‌ها</span><div class="code-block no-prompt">for
 ↓
پردازش خودکار فایل‌ها

select
 ↓
تعامل با کاربر</div></div>

<h2>سناریوی ترکیبی — بررسی چند فایل و منوی کاربر</h2>
<p>فرض کن در یک Directory چند فایل Backup داریم:</p>
<div class="code-container"><span class="code-label">فایل‌ها</span><div class="code-block no-prompt">backup1.tar
backup2.tar
backup3.tar</div></div>
<p>می‌خواهیم:</p>
<ol>
    <li>با <code>for</code> فایل‌ها را پیدا کنیم.</li>
    <li>تعداد/نام آن‌ها را به کاربر نشان دهیم.</li>
    <li>با <code>select</code> از کاربر بخواهیم ادامه دهد یا خارج شود.</li>
</ol>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

echo "Available backups:"

for file in *.tar
do
    echo "- $file"
done

select choice in "Continue" "Exit"
do
    case "$choice" in
        "Continue")
            echo "Backup operation can continue."
            break
            ;;
        "Exit")
            echo "Exiting."
            break
            ;;
    esac
done</div></div>
<p>ارتباط مفاهیم:</p>
<div class="code-container"><span class="code-label">ارتباط</span><div class="code-block no-prompt">*.tar
  ↓
for
  ↓
نمایش فایل‌ها
  ↓
select
  ↓
انتخاب کاربر
  ↓
Action</div></div>
<p>این یک استفاده طبیعی از دو Loop متفاوت است.</p>

<h2>یک نکته مهم درباره <code>for</code></h2>
<p>اگر List خالی باشد، باید حواسمان به رفتار Patternها باشد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">for file in *.xyz
do
    echo "$file"
done</div></div>
<p>اگر هیچ فایل <code>.xyz</code> وجود نداشته باشد، بسته به تنظیمات Shell ممکن است خود Pattern به‌عنوان مقدار ظاهر شود:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">*.xyz</div></div>
<p>برای Scriptهای ساده LPIC-1 لازم نیست وارد تنظیمات پیشرفته Globbing شویم؛ فقط بدان:</p>
<blockquote>فرض نکن Pattern همیشه حداقل یک فایل پیدا می‌کند.</blockquote>

<h2>اشتباه رایج ⚠️</h2>
<p>این:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">for file *.txt</div></div>
<p>❌ Syntax درست نیست.</p>
<p>باید:</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block">for file in *.txt</div></div>
<p>باشد.</p>
<p>کلمه <code>in</code> بخشی از Syntax اصلی <code>for</code> است.</p>

<h2>اشتباه رایج دیگر ⚠️</h2>
<p>این:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">select choice Start Stop Exit</div></div>
<p>❌ درست نیست.</p>
<p>ساختار:</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block">select choice in Start Stop Exit</div></div>
<p>است.</p>
<p>دقیقاً مثل <code>for</code>، کلمه <code>in</code> در Syntax مهم است.</p>

<h2>نکات مهم جلسه</h2>
<ul>
    <li>Loop برای اجرای تکراری دستورات استفاده می‌شود.</li>
    <li><code>for</code> برای پردازش مجموعه‌ای از مقادیر بسیار مهم است.</li>
    <li>Syntax اصلی: <code>for var in list; do commands; done</code></li>
    <li><code>select</code> برای ساخت منوی تعاملی ساده است.</li>
    <li>Syntax: <code>select var in list; do commands; done</code></li>
    <li>در <code>select</code>، <code>$REPLY</code> شماره انتخاب کاربر را نگه می‌دارد.</li>
    <li>Variable مربوط به <code>select</code> معمولاً متن گزینه انتخاب‌شده را نگه می‌دارد.</li>
    <li><code>break</code> برای خروج از Loop استفاده می‌شود.</li>
    <li><code>for</code> بیشتر <strong>پردازش خودکار</strong> انجام می‌دهد.</li>
    <li><code>select</code> بیشتر <strong>تعامل با کاربر</strong> ایجاد می‌کند.</li>
    <li><code>for</code> می‌تواند با Wildcardهایی مانند <code>*.txt</code> برای پردازش فایل‌ها استفاده شود.</li>
</ul>

<h2>جمع‌بندی مفهومی</h2>
<p>تا جلسه قبل Script می‌توانست بگوید:</p>
<div class="code-container"><span class="code-label">تصمیم</span><div class="code-block no-prompt">اگر شرط درست بود
    → این کار را انجام بده</div></div>
<p>امروز یک قابلیت جدید اضافه کردیم:</p>
<blockquote>«این کار را برای چند مقدار انجام بده.»</blockquote>
<p>با:</p>
<div class="code-container"><span class="code-label">for</span><div class="code-block no-prompt">for</div></div>
<p>و همچنین:</p>
<blockquote>«از کاربر بخواه یکی از چند گزینه را انتخاب کند.»</blockquote>
<p>با:</p>
<div class="code-container"><span class="code-label">select</span><div class="code-block no-prompt">select</div></div>
<p>پس ساختار ذهنی ما اکنون:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Input
  ↓
Variables
  ↓
Conditions
  ↓
Decision
  ↓
┌───────────────┐
│               │
for           select
│               │
پردازش        تعامل
تکراری        با کاربر</div></div>
<p><code>for</code> به Script اجازه می‌دهد <strong>کار تکراری را خودکار کند</strong>؛ <code>select</code> اجازه می‌دهد <strong>کاربر در اجرای Script نقش داشته باشد</strong>.</p>
<p>و <code>break</code> راه خروج از این Loopهاست.</p>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">for x in A B C; do echo "$x"; done
for file in *.txt; do echo "$file"; done
select choice in Start Stop Exit; do ...; done
$choice                     # متن گزینه انتخاب‌شده در select
$REPLY                      # شماره انتخاب کاربر
break                       # خروج از Loop
for x in list               # شروع for
do ... done                 # بدنه Loop
select x in list            # شروع منوی select</div></div>

<h2>تست پایانی — ۷ سؤال</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام Syntax برای <code>for</code> صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>for item list</code></button>
    <button onclick="selectOption(this)">B) <code>for item in list do echo "$item" done</code></button>
    <button onclick="selectOption(this)">C) <code>for item = list</code></button>
    <button onclick="selectOption(this)">D) <code>for (item in list)</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>Syntax استاندارد:<br><code>for variable in list; do commands; done</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>هدف اصلی <code>select</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) فشرده‌سازی فایل‌ها</button>
    <button onclick="selectOption(this)">B) ساخت منوی تعاملی ساده</button>
    <button onclick="selectOption(this)">C) تغییر Permission</button>
    <button onclick="selectOption(this)">D) اجرای Command در Background</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>select</code> برای ساخت Menu و دریافت انتخاب کاربر در Shell استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>در Script زیر:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block">select choice in Start Stop Exit
do
    echo "$choice"
    echo "$REPLY"
done</div></div>
<p>اگر کاربر <code>2</code> را انتخاب کند، چه چیزی انتظار داریم؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>$choice=2</code> و <code>$REPLY=Stop</code></button>
    <button onclick="selectOption(this)">B) <code>$choice=Stop</code> و <code>$REPLY=2</code></button>
    <button onclick="selectOption(this)">C) هر دو <code>2</code></button>
    <button onclick="selectOption(this)">D) هر دو <code>Stop</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>در <code>select</code>:<br><code>$choice → متن گزینه</code><br><code>$REPLY  → شماره انتخاب</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>دستور <code>break</code> در یک Loop چه کاری انجام می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Loop را از ابتدا اجرا می‌کند.</button>
    <button onclick="selectOption(this)">B) فقط Iteration فعلی را دوباره اجرا می‌کند.</button>
    <button onclick="selectOption(this)">C) از Loop خارج می‌شود.</button>
    <button onclick="selectOption(this)">D) Script را همیشه با <code>exit 0</code> پایان می‌دهد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br><code>break</code> اجرای Loop فعلی را متوقف می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵ — سناریویی</p>
<p>Directory شامل این فایل‌هاست:</p>
<div class="code-container"><span class="code-label">فایل‌ها</span><div class="code-block no-prompt">a.txt
b.txt
image.jpg
c.txt</div></div>
<p>خروجی کد زیر کدام است؟</p>
<div class="code-container"><span class="code-label">کد</span><div class="code-block">for file in *.txt
do
    echo "$file"
done</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) فقط <code>image.jpg</code></button>
    <button onclick="selectOption(this)">B) همه فایل‌ها</button>
    <button onclick="selectOption(this)">C) <code>a.txt</code>، <code>b.txt</code> و <code>c.txt</code></button>
    <button onclick="selectOption(this)">D) هیچ فایل</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>Pattern <code>*.txt</code> فقط نام‌هایی را Match می‌کند که با <code>.txt</code> تمام شوند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — Troubleshooting</p>
<p>کاربر این Script را نوشته:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block">select choice Start Stop Exit
do
    echo "$choice"
done</div></div>
<p>منو به شکل مورد انتظار ساخته نمی‌شود. مشکل اصلی چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) باید <code>for</code> استفاده شود.</button>
    <button onclick="selectOption(this)">B) باید <code>in</code> بین Variable و List قرار گیرد.</button>
    <button onclick="selectOption(this)">C) <code>select</code> نمی‌تواند Menu بسازد.</button>
    <button onclick="selectOption(this)">D) باید <code>$choice</code> حذف شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>Syntax درست:<br><code>select choice in Start Stop Exit; do echo "$choice"; done</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>می‌خواهیم Scriptی داشته باشیم که:</p>
<ol>
    <li>تمام فایل‌های <code>.log</code> را یکی‌یکی پردازش کند.</li>
    <li>سپس از کاربر بخواهد بین <code>Continue</code> و <code>Exit</code> انتخاب کند.</li>
</ol>
<p>کدام طراحی مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) استفاده از <code>select</code> برای فایل‌ها و <code>for</code> برای انتخاب کاربر</button>
    <button onclick="selectOption(this)">B) استفاده از <code>for</code> برای فایل‌ها و <code>select</code> برای انتخاب کاربر</button>
    <button onclick="selectOption(this)">C) استفاده از <code>exit</code> برای هر دو کار</button>
    <button onclick="selectOption(this)">D) استفاده از <code>break</code> برای پردازش فایل‌ها و <code>for</code> برای Menu</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>چون:<br><code>for → پردازش مجموعه فایل‌ها</code><br><code>select → انتخاب تعاملی کاربر</code><br>این دقیقاً کاربرد طبیعی این دو ابزار است.</div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Loop       → اجرای تکراری
for        → پردازش مجموعه مقادیر
in         → معرفی List
do/done    → بدنه Loop
select     → منوی تعاملی
$choice    → متن گزینه انتخاب‌شده
$REPLY     → شماره انتخاب
break      → خروج از Loop
*.txt      → پردازش فایل‌های txt</div></div>
    <p><strong>جلسه بعد:</strong></p>
    <p><strong>جلسه ۶ — Shell Utilities &amp; Process Execution</strong></p>
    <p><strong><code>bc</code> + <code>nohup</code></strong></p>
</div>
