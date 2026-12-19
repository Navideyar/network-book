
<div class="section-header">
    <div class="section-badge">۱</div>
    <div>
        <h1>xargs – تبدیل کنندهٔ خروجی به آرگومان</h1>
        <div class="meta">کار با خط فرمان · بخش ۱۳ از ۱۴</div>
    </div>
</div>

<p>در جلسات قبل با ابزارهایی مثل <code>grep</code>، <code>find</code> و <code>sed</code> آشنا شدیم. حالا می‌خواهیم یکی از ابزارهای بسیار مهم خط فرمان لینوکس را یاد بگیریم:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">xargs</div></div>
<p><code>xargs</code> در نگاه اول ساده است، اما یکی از ابزارهایی است که اگر منطق آن را درست متوجه شوید، ترکیب کردن چند دستور لینوکس برای انجام کارهای پیچیده بسیار راحت‌تر می‌شود.</p>
<p>در <strong>LPIC-1</strong> نیز باید بتوانید:</p>
<ul>
    <li>مفهوم <code>xargs</code> را توضیح دهید.</li>
    <li>تفاوت <code>xargs</code> و Pipe را بدانید.</li>
    <li>از <code>-n</code> استفاده کنید.</li>
    <li>از <code>-I</code> برای جایگزینی ورودی استفاده کنید.</li>
    <li>مشکل نام فایل‌های دارای فاصله را تشخیص دهید.</li>
    <li>ترکیب <code>find -print0 | xargs -0</code> را بشناسید.</li>
    <li>گزینه‌های <code>-p</code>، <code>-t</code> و <code>-r</code> را تشخیص دهید.</li>
    <li>خروجی <code>xargs</code> را در ذهن خود به دستور واقعی تبدیل کنید.</li>
</ul>

<h2>بخش اول — <code>xargs</code> چیست؟</h2>

<h3>تعریف ساده</h3>
<p><code>xargs</code> ورودی استاندارد (<code>stdin</code>) را می‌گیرد و آن را به <strong>آرگومان‌های یک دستور</strong> تبدیل می‌کند.</p>
<blockquote><code>xargs</code> خروجی یک دستور را می‌گیرد و آن را به چیزی تبدیل می‌کند که بتوانیم به‌عنوان آرگومان به دستور دیگری بدهیم.</blockquote>
<p>ساختار ذهنی:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Command 1
   │
   │ stdout
   ▼
 xargs
   │
   │ arguments
   ▼
Command 2</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "file1 file2 file3" | xargs rm</div></div>
<p>تقریباً یعنی:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">rm file1 file2 file3</div></div>
<p>پس <code>xargs</code> در اینجا خروجی <code>echo</code> را به آرگومان‌های <code>rm</code> تبدیل کرده است.</p>

<h2>بخش دوم — تفاوت Pipe و <code>xargs</code></h2>
<p>این یکی از مهم‌ترین مفاهیم این جلسه است.</p>

<h3>Pipe چیست؟</h3>
<p>وقتی می‌نویسیم:</p>
<div class="code-container"><span class="code-label">Pipe</span><div class="code-block">command1 | command2</div></div>
<p>خروجی <code>command1</code> به <strong>stdin</strong> دستور دوم فرستاده می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "hello world" | wc -w</div></div>
<p><code>wc</code> می‌تواند از <code>stdin</code> بخواند، بنابراین Pipe برای آن مناسب است.</p>

<h3>اما <code>xargs</code> چه می‌کند؟</h3>
<p><code>xargs</code> خروجی را به <strong>آرگومان خط فرمان</strong> تبدیل می‌کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "file1 file2" | xargs rm</div></div>
<p>تقریباً تبدیل می‌شود به:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">rm file1 file2</div></div>

<div class="table-wrap">
    <table>
        <thead><tr><th>Pipe</th><th><code>xargs</code></th></tr></thead>
        <tbody>
            <tr><td>خروجی را به <code>stdin</code> می‌دهد</td><td>خروجی را به آرگومان تبدیل می‌کند</td></tr>
            <tr><td>مناسب دستورهایی که از stdin می‌خوانند</td><td>مناسب دستورهایی که آرگومان می‌گیرند</td></tr>
            <tr><td><code>grep</code>، <code>wc</code> و ...</td><td><code>rm</code>، <code>cp</code>، <code>chmod</code> و ...</td></tr>
        </tbody>
    </table>
</div>

<div class="box important"><i class="fas fa-star"></i><div><strong>قانون طلایی</strong><br>
این جمله را برای آزمون به خاطر بسپار:
<div class="code-container"><span class="code-label">قانون</span><div class="code-block no-prompt">Pipe → stdin
xargs → arguments</div></div>
</div></div>

<h2>بخش سوم — ساختار کلی <code>xargs</code></h2>
<p>ساختار معمول:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">command1 | xargs [options] command2</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find . -name "*.log" | xargs wc -l</div></div>
<p>اجزای آن:</p>
<div class="code-container"><span class="code-label">اجزا</span><div class="code-block no-prompt">find
 │
 │ output
 ▼
xargs
 │
 │ arguments
 ▼
wc -l</div></div>
<p>اگر <code>find</code> این خروجی را بدهد:</p>
<div class="code-container"><span class="code-label">خروجی find</span><div class="code-block no-prompt">./a.log
./b.log
./c.log</div></div>
<p><code>xargs</code> می‌تواند چیزی شبیه این اجرا کند:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">wc -l ./a.log ./b.log ./c.log</div></div>

<h2>بخش چهارم — اگر دستور مشخص نکنیم چه می‌شود؟</h2>
<p>اگر بعد از <code>xargs</code> دستوری مشخص نکنیم، دستور پیش‌فرض <code>echo</code> استفاده می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "one two three" | xargs</div></div>
<p>تقریباً نتیجه:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">echo one two three</div></div>
<p>و خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">one two three</div></div>
<p>بنابراین:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">xargs</div></div>
<p>به‌صورت پیش‌فرض با <code>echo</code> کار می‌کند.</p>
<div class="box important"><i class="fas fa-star"></i><div><strong>نکته آزمونی</strong><br>
اگر سؤال گفت: «What is the default command used by xargs?» پاسخ: <code>echo</code></div></div>

<h2>بخش پنجم — اولین مثال‌های عملی</h2>

<h3>مثال ۱</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "one two three" | xargs echo</div></div>
<p>تقریباً:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">echo one two three</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">one two three</div></div>

<h3>مثال ۲ — ساخت چند دایرکتوری</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "dir1 dir2 dir3" | xargs mkdir</div></div>
<p>تقریباً:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">mkdir dir1 dir2 dir3</div></div>
<p>در نتیجه سه دایرکتوری ساخته می‌شود:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">dir1
dir2
dir3</div></div>

<h3>مثال ۳ — حذف چند فایل</h3>
<p>فرض کنید فایل‌های زیر وجود دارند:</p>
<div class="code-container"><span class="code-label">فایل‌ها</span><div class="code-block no-prompt">a.txt
b.txt
c.txt</div></div>
<p>می‌توانیم بنویسیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "a.txt b.txt c.txt" | xargs rm</div></div>
<p>که تقریباً معادل است با:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">rm a.txt b.txt c.txt</div></div>

<h2>بخش ششم — <code>xargs</code> چگونه ورودی را تقسیم می‌کند؟</h2>
<p>این قسمت بسیار مهم است.</p>
<p>به‌صورت پیش‌فرض <code>xargs</code> ورودی را بر اساس <strong>whitespace</strong> تقسیم می‌کند.</p>
<p>Whitespace شامل مواردی مانند:</p>
<ul>
    <li>Space</li>
    <li>Tab</li>
    <li>Newline</li>
</ul>
<p>است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "A B C D" | xargs echo</div></div>
<p>به آرگومان‌های زیر تبدیل می‌شود:</p>
<div class="code-container"><span class="code-label">آرگومان‌ها</span><div class="code-block no-prompt">A
B
C
D</div></div>
<p>و دستور تقریباً می‌شود:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">echo A B C D</div></div>
<p>اما نکته مهم این است که <code>xargs</code> لزوماً برای هر آرگومان یک بار دستور را اجرا نمی‌کند.</p>
<p>در حالت عادی سعی می‌کند چند آرگومان را در یک اجرای دستور قرار دهد.</p>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "A B C D" | xargs echo</div></div>
<p>تقریباً:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">echo A B C D</div></div>
<p>و نه:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">echo A
echo B
echo C
echo D</div></div>
<p>برای کنترل تعداد آرگومان‌ها از <code>-n</code> استفاده می‌کنیم.</p>

<h2>بخش هفتم — گزینه <code>-n</code></h2>
<p>گزینه:</p>
<div class="code-container"><span class="code-label">گزینه</span><div class="code-block">-n number</div></div>
<p>تعداد آرگومان‌هایی را که در <strong>هر بار اجرای دستور</strong> استفاده می‌شوند مشخص می‌کند.</p>

<h3><code>-n 1</code></h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "A B C D" | xargs -n 1 echo</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">A
B
C
D</div></div>
<p>چرا؟ چون در هر اجرای <code>echo</code> فقط یک آرگومان قرار می‌گیرد.</p>
<p>تقریباً:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">echo A
echo B
echo C
echo D</div></div>

<h3><code>-n 2</code></h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "A B C D" | xargs -n 2 echo</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">A B
C D</div></div>
<p>تقریباً:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">echo A B
echo C D</div></div>

<h3><code>-n 3</code></h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "A B C D E" | xargs -n 3 echo</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">A B C
D E</div></div>
<p>تقریباً:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">echo A B C
echo D E</div></div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته بسیار مهم</strong><br>
<code>-n</code> به معنی «دستور چند بار اجرا شود» نیست. بلکه «در هر اجرای دستور چند آرگومان قرار بگیرد» است. تعداد اجرا از تعداد کل آرگومان‌ها و مقدار <code>-n</code> به دست می‌آید. مثلاً ۱۰ آرگومان با <code>-n 2</code> یعنی تقریباً ۵ بار اجرا.</div></div>

<h2>بخش هشتم — گزینه <code>-I</code> و Placeholder</h2>
<p>گاهی نمی‌خواهیم ورودی فقط در انتهای دستور قرار بگیرد.</p>
<p>مثلاً می‌خواهیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">echo "a.txt b.txt" | ...</div></div>
<p>را به شکل زیر استفاده کنیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">echo "Processing a.txt"
echo "Processing b.txt"</div></div>
<p>اینجاست که <code>-I</code> بسیار مهم می‌شود.</p>
<p>ساختار:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">xargs -I PLACEHOLDER command PLACEHOLDER</div></div>
<p>رایج‌ترین Placeholder:</p>
<div class="code-container"><span class="code-label">جای‌گذار</span><div class="code-block no-prompt">{}</div></div>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "a.txt b.txt" | xargs -I {} echo "Processing {}"</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Processing a.txt
Processing b.txt</div></div>

<h2>بخش نهم — <code>-I</code> چگونه کار می‌کند؟</h2>
<p>در این دستور:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">xargs -I {} echo "File: {}"</div></div>
<p><code>{}</code> یک جای خالی است. هر ورودی جای <code>{}</code> قرار می‌گیرد.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">ورودی</span><div class="code-block no-prompt">a.txt</div></div>
<p>تبدیل می‌شود به:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">echo "File: a.txt"</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">ورودی</span><div class="code-block no-prompt">b.txt</div></div>
<p>تبدیل می‌شود به:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">echo "File: b.txt"</div></div>

<h2>بخش دهم — تفاوت اصلی <code>-n</code> و <code>-I</code></h2>
<p>این تفاوت را خوب یاد بگیر.</p>

<h3><code>-n</code></h3>
<p>تمرکز روی <strong>تعداد آرگومان‌ها در هر اجرا</strong> است.</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "A B C D" | xargs -n 2 echo</div></div>
<p>تقریباً:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">echo A B
echo C D</div></div>

<h3><code>-I</code></h3>
<p>تمرکز روی <strong>محل قرار گرفتن ورودی</strong> است.</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "A B C" | xargs -I {} echo "Value={}"</div></div>
<p>تقریباً:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">echo "Value=A"
echo "Value=B"
echo "Value=C"</div></div>
<div class="box important"><i class="fas fa-star"></i><div><strong>نکته مهم LPIC-1</strong><br>
برای سؤال‌های آزمون:
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">-n → number of arguments
-I → replace input at a specific location</div></div>
</div></div>

<h2>بخش یازدهم — مثال بسیار مهم با <code>cp</code></h2>
<p>فرض کنید:</p>
<div class="code-container"><span class="code-label">فایل‌ها</span><div class="code-block no-prompt">file1.txt
file2.txt
file3.txt</div></div>
<p>داریم.</p>
<p>اگر بنویسیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "file1.txt file2.txt file3.txt" | xargs cp -t /backup/</div></div>
<p>تقریباً:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">cp -t /backup/ file1.txt file2.txt file3.txt</div></div>
<p>یعنی همه فایل‌ها در یک اجرای <code>cp</code> کپی می‌شوند.</p>
<p>اما با <code>-I</code>:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "file1.txt file2.txt file3.txt" |
xargs -I {} cp {} /backup/</div></div>
<p>تقریباً:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">cp file1.txt /backup/
cp file2.txt /backup/
cp file3.txt /backup/</div></div>
<p>یعنی دستور برای هر ورودی جداگانه اجرا می‌شود.</p>

<h2>بخش دوازدهم — ترکیب <code>find</code> و <code>xargs</code></h2>
<p>یکی از مهم‌ترین کاربردهای <code>xargs</code>:</p>
<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block no-prompt">find + xargs</div></div>
<p>است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find . -name "*.log" | xargs wc -l</div></div>
<p>اگر <code>find</code> این موارد را پیدا کند:</p>
<div class="code-container"><span class="code-label">خروجی find</span><div class="code-block no-prompt">./app.log
./error.log
./system.log</div></div>
<p><code>xargs</code> آن‌ها را به آرگومان‌های <code>wc</code> تبدیل می‌کند:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">wc -l ./app.log ./error.log ./system.log</div></div>

<h2>بخش سیزدهم — چرا <code>find -exec</code> را هم باید بشناسیم؟</h2>
<p>یک نکته مهم: <code>xargs</code> تنها راه اجرای یک دستور روی خروجی <code>find</code> نیست.</p>
<p><code>find</code> خودش گزینه‌ای به نام:</p>
<div class="code-container"><span class="code-label">گزینه</span><div class="code-block">-exec</div></div>
<p>دارد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find . -name "*.log" -exec wc -l {} \;</div></div>
<p>این دستور نیز روی فایل‌های پیدا شده <code>wc -l</code> را اجرا می‌کند.</p>
<p>بنابراین:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">find ... | xargs ...

find ... -exec ...</div></div>
<p>دو روش متفاوت برای انجام کار روی خروجی <code>find</code> هستند. برای LPIC-1 باید مفهوم هر دو را بدانید.</p>

<h2>بخش چهاردهم — مشکل بزرگ: نام فایل‌های دارای فاصله</h2>
<p>اینجا یکی از مهم‌ترین دام‌های <code>xargs</code> قرار دارد.</p>
<p>فرض کنید فایلی داریم:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">my file.txt</div></div>
<p>دستور زیر را اجرا می‌کنیم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">find . -name "*.txt" | xargs rm</div></div>
<p><code>find</code> ممکن است خروجی بدهد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">./my file.txt</div></div>
<p>اما <code>xargs</code> به‌صورت پیش‌فرض whitespace را جداکننده می‌داند. در نتیجه ممکن است آن را به شکل زیر تفسیر کند:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">./my
file.txt</div></div>
<p>در نتیجه:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">rm ./my file.txt</div></div>
<p>عملاً به معنای دو آرگومان است:</p>
<div class="code-container"><span class="code-label">آرگومان‌ها</span><div class="code-block no-prompt">./my
file.txt</div></div>
<p>نه یک فایل به نام:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">my file.txt</div></div>
<p>این می‌تواند باعث خطا یا حتی حذف اشتباه فایل‌ها شود.</p>

<h2>بخش پانزدهم — راه‌حل امن: <code>-print0</code> و <code>-0</code></h2>
<p>راه‌حل استاندارد:</p>
<div class="code-container"><span class="code-label">راه‌حل</span><div class="code-block">find . -name "*.txt" -print0 | xargs -0 rm</div></div>
<p>این دو گزینه باید با هم یاد گرفته شوند.</p>

<h3><code>find -print0</code></h3>
<p>به‌جای جدا کردن فایل‌ها با newline، آن‌ها را با کاراکتر NULL جدا می‌کند.</p>
<div class="code-container"><span class="code-label">گزینه</span><div class="code-block">-print0</div></div>
<p>یعنی:</p>
<blockquote>Print each result followed by a null character.</blockquote>

<h3><code>xargs -0</code></h3>
<p>به <code>xargs</code> می‌گوید: ورودی را با NULL جدا کن، نه whitespace.</p>
<p>بنابراین:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find . -name "*.txt" -print0 | xargs -0 rm</div></div>
<p>نام:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">my file.txt</div></div>
<p>را به‌عنوان <strong>یک آرگومان کامل</strong> حفظ می‌کند.</p>

<h2>بخش شانزدهم — چرا NULL مهم است؟</h2>
<p>فرض کنید این فایل‌ها را داریم:</p>
<div class="code-container"><span class="code-label">فایل‌ها</span><div class="code-block no-prompt">file1.txt
my file.txt
backup file.txt</div></div>
<p>با روش عادی:</p>
<div class="code-container"><span class="code-label">روش عادی</span><div class="code-block">find . -name "*.txt" | xargs ...</div></div>
<p>ممکن است فاصله باعث شکسته شدن نام‌ها شود.</p>
<p>اما:</p>
<div class="code-container"><span class="code-label">روش امن</span><div class="code-block">find . -name "*.txt" -print0 | xargs -0 ...</div></div>
<p>داده‌ها به شکل منطقی زیر جدا می‌شوند:</p>
<div class="code-container"><span class="code-label">داده</span><div class="code-block no-prompt">file1.txt\0
my file.txt\0
backup file.txt\0</div></div>
<p>در نتیجه:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">file1.txt
my file.txt
backup file.txt</div></div>
<p>هر کدام یک آرگومان مستقل هستند.</p>
<div class="box important"><i class="fas fa-star"></i><div><strong>قانون طلایی</strong><br>
این دو را همیشه کنار هم به خاطر بسپار:
<div class="code-container"><span class="code-label">قانون</span><div class="code-block no-prompt">-print0  ↔  -0</div></div>
</div></div>

<h2>بخش هفدهم — گزینه <code>-p</code></h2>
<p>گزینه:</p>
<div class="code-container"><span class="code-label">گزینه</span><div class="code-block">-p</div></div>
<p>مخفف Prompt است. قبل از اجرای دستور، از کاربر تأیید می‌گیرد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "file1.txt file2.txt" | xargs -p rm</div></div>
<p><code>xargs</code> دستور پیشنهادی را نمایش می‌دهد و از شما تأیید می‌خواهد.</p>
<p>این گزینه مخصوصاً برای دستورات خطرناک مثل <code>rm</code> می‌تواند مفید باشد.</p>
<div class="box important"><i class="fas fa-star"></i><div><strong>نکته آزمونی</strong><br>
<div class="code-container"><span class="code-label">یادآوری</span><div class="code-block no-prompt">-p → Prompt</div></div>
یعنی: قبل از اجرای هر دستور از کاربر تأیید بگیر.</div></div>

<h2>بخش هجدهم — گزینه <code>-t</code></h2>
<p>گزینه:</p>
<div class="code-container"><span class="code-label">گزینه</span><div class="code-block">-t</div></div>
<p>دستور ساخته‌شده را قبل از اجرای آن نمایش می‌دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "a.txt b.txt" | xargs -t rm</div></div>
<p>ممکن است چیزی شبیه این نمایش دهد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">rm a.txt b.txt</div></div>
<p>سپس دستور اجرا می‌شود.</p>
<div class="box important"><i class="fas fa-star"></i><div><strong>به خاطر سپاری</strong><br>
<div class="code-container"><span class="code-label">یادآوری</span><div class="code-block no-prompt">-t → trace</div></div>
یعنی: دستور را قبل از اجرا ببین.</div></div>

<h2>بخش نوزدهم — گزینه <code>-r</code></h2>
<p>یکی از رفتارهای مهم <code>xargs</code> این است که اگر ورودی وجود نداشته باشد، در بعضی پیاده‌سازی‌ها ممکن است دستور را بدون آرگومان اجرا کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find . -name "*.xyz" | xargs rm</div></div>
<p>اگر هیچ فایل <code>.xyz</code> پیدا نشود، ممکن است <code>rm</code> بدون آرگومان اجرا شود.</p>
<p>برای جلوگیری از این رفتار:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find . -name "*.xyz" | xargs -r rm</div></div>
<p><code>-r</code> یعنی: اگر ورودی خالی بود، دستور را اجرا نکن.</p>
<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته مهم</strong><br>
رفتار <code>-r</code> در نسخه‌های مختلف <code>xargs</code> ممکن است متفاوت باشد؛ در GNU <code>xargs</code> این گزینه رایج است. برای LPIC-1 معمولاً دانستن مفهوم آن کافی است:
<div class="code-container"><span class="code-label">یادآوری</span><div class="code-block no-prompt">-r → no-run-if-empty</div></div>
</div></div>

<h2>بخش بیستم — گزینه <code>-0</code></h2>
<p>گزینه:</p>
<div class="code-container"><span class="code-label">گزینه</span><div class="code-block">-0</div></div>
<p>برای کار با ورودی‌هایی است که با NULL جدا شده‌اند.</p>
<p>معمولاً همراه:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find ... -print0</div></div>
<p>استفاده می‌شود.</p>
<p>الگوی بسیار مهم:</p>
<div class="code-container"><span class="code-label">الگو</span><div class="code-block">find ... -print0 | xargs -0 command</div></div>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find /tmp -name "*.tmp" -print0 | xargs -0 rm</div></div>

<h2>بخش بیست‌ویکم — <code>xargs</code> و تعداد اجرای دستور</h2>
<p>یکی از نکات مهم این است که <code>xargs</code> لزوماً برای هر ورودی یک بار دستور را اجرا نمی‌کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "A B C D" | xargs echo</div></div>
<p>یک اجرای تقریبی:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">echo A B C D</div></div>
<p>اما:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "A B C D" | xargs -n 2 echo</div></div>
<p>تقریباً:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">echo A B
echo C D</div></div>
<p>بنابراین <code>xargs</code> می‌تواند چندین ورودی را در یک اجرای دستور جمع کند. این کار از نظر کارایی مهم است.</p>

<h2>بخش بیست‌ودوم — چرا <code>xargs</code> می‌تواند مفید باشد؟</h2>
<p>فرض کنید ۱۰۰۰ فایل داریم. به‌جای اینکه الزاماً ۱۰۰۰ بار یک دستور اجرا شود، <code>xargs</code> می‌تواند چند فایل را در یک اجرای دستور قرار دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find . -name "*.log" -print0 | xargs -0 -n 20 wc -l</div></div>
<p>یعنی: در هر اجرای <code>wc</code> حداکثر ۲۰ فایل قرار بده. این می‌تواند تعداد اجرای processها را کاهش دهد.</p>

<h2>بخش بیست‌وسوم — مثال‌های کاربردی مهم</h2>

<h3>مثال ۱ — حذف فایل‌های <code>.tmp</code></h3>
<p>روش امن:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find . -name "*.tmp" -print0 | xargs -0 rm</div></div>

<h3>مثال ۲ — شمارش خطوط فایل‌ها</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find . -name "*.c" -print0 | xargs -0 wc -l</div></div>

<h3>مثال ۳ — فشرده‌سازی</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find . -name "*.log" -print0 | xargs -0 gzip</div></div>

<h3>مثال ۴ — تغییر permission</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find . -name "*.sh" -print0 | xargs -0 chmod +x</div></div>
<p>تقریباً:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">chmod +x file1.sh file2.sh file3.sh</div></div>

<h3>مثال ۵ — تغییر مالکیت</h3>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find . -user olduser -print0 | xargs -0 chown newuser</div></div>

<h2>بخش بیست‌وچهارم — یک الگوی بسیار مهم برای LPIC</h2>
<p>اگر سؤال چیزی شبیه این گفت: «تمام فایل‌های پیدا شده توسط <code>find</code> را به یک دستور دیگر بده، در حالی که نام فایل‌ها ممکن است شامل فاصله باشد.»</p>
<p>الگوی ذهنی:</p>
<div class="code-container"><span class="code-label">الگو</span><div class="code-block">find ... -print0 | xargs -0 ...</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">find /home -name "*.log" -print0 | xargs -0 wc -l</div></div>

<h2>بخش بیست‌وپنجم — <code>xargs -I</code> در یک سناریوی واقعی</h2>
<p>فرض کنید فایل <code>users.txt</code> شامل:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">ali
reza
sara</div></div>
<p>است. می‌خواهیم برای هر کاربر پیام چاپ کنیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cat users.txt | xargs -I {} echo "User: {}"</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">User: ali
User: reza
User: sara</div></div>
<p>تقریباً:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">echo "User: ali"
echo "User: reza"
echo "User: sara"</div></div>

<h2>بخش بیست‌وششم — استفاده از Placeholder در وسط دستور</h2>
<p>مزیت مهم <code>-I</code> این است که ورودی می‌تواند در هر جای دستور قرار بگیرد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "ali reza sara" | xargs -I {} echo "Hello {}"</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "a.txt b.txt" | xargs -I {} mv {} {}.bak</div></div>
<p>در مثال دوم، برای هر فایل:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">mv a.txt a.txt.bak
mv b.txt b.txt.bak</div></div>
<p>اجرا می‌شود.</p>

<h2>بخش بیست‌وهفتم — دام مهم <code>xargs -I</code></h2>
<p>وقتی از <code>-I {}</code> استفاده می‌کنیم، <code>xargs</code> معمولاً ورودی را به‌صورت یک logical line در نظر می‌گیرد و برای هر مورد جایگزینی انجام می‌دهد. بنابراین رفتار <code>-I</code> را با رفتار عادی <code>xargs</code> یکی ندانید.</p>
<p>برای آزمون، این تفاوت مهم است:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">xargs
    → جمع کردن آرگومان‌ها و اجرای دستور

xargs -n
    → کنترل تعداد آرگومان در هر اجرا

xargs -I
    → جایگزینی ورودی در محل مشخص</div></div>

<h2>بخش بیست‌وهشتم — گزینه‌های مهم <code>xargs</code></h2>
<div class="table-wrap">
    <table>
        <thead><tr><th>گزینه</th><th>معنی</th><th>کاربرد</th></tr></thead>
        <tbody>
            <tr><td><code>-n N</code></td><td>حداکثر N آرگومان در هر اجرا</td><td>کنترل تعداد آرگومان</td></tr>
            <tr><td><code>-I {}</code></td><td>جایگزینی ورودی</td><td>قرار دادن ورودی در محل مشخص</td></tr>
            <tr><td><code>-0</code></td><td>NULL-delimited input</td><td>ورودی امن از <code>find -print0</code></td></tr>
            <tr><td><code>-p</code></td><td>Prompt</td><td>تأیید قبل از اجرا</td></tr>
            <tr><td><code>-t</code></td><td>Trace</td><td>نمایش دستور قبل از اجرا</td></tr>
            <tr><td><code>-r</code></td><td>No-run-if-empty</td><td>در صورت ورودی خالی اجرا نکن</td></tr>
        </tbody>
    </table>
</div>

<div class="box important"><i class="fas fa-star"></i><div><strong>مهم‌ترین‌ها برای LPIC-1</strong><br>
اگر بخواهیم اولویت‌بندی کنیم:
<div class="code-container"><span class="code-label">اولویت</span><div class="code-block no-prompt">★★★★★  -n
★★★★★  -I
★★★★★  -0
★★★★★  -print0 در find
★★★★☆  -p
★★★★☆  -t
★★★☆☆  -r</div></div>
</div></div>

<h2>بخش بیست‌ونهم — الگوهای مهم برای حفظ کردن</h2>

<h3>الگو ۱</h3>
<div class="code-container"><span class="code-label">الگو ۱</span><div class="code-block">command1 | xargs command2</div></div>
<p>یعنی: خروجی command1 → آرگومان command2</p>

<h3>الگو ۲</h3>
<div class="code-container"><span class="code-label">الگو ۲</span><div class="code-block">... | xargs -n 1 command</div></div>
<p>یعنی: هر بار یک آرگومان.</p>

<h3>الگو ۳</h3>
<div class="code-container"><span class="code-label">الگو ۳</span><div class="code-block">... | xargs -I {} command {}</div></div>
<p>یعنی: ورودی را در محل <code>{}</code> قرار بده.</p>

<h3>الگو ۴</h3>
<div class="code-container"><span class="code-label">الگو ۴</span><div class="code-block">find ... -print0 | xargs -0 command</div></div>
<p>یعنی: نام فایل‌ها را به‌صورت امن، حتی با فاصله، منتقل کن.</p>

<h3>الگو ۵</h3>
<div class="code-container"><span class="code-label">الگو ۵</span><div class="code-block">... | xargs -p command</div></div>
<p>یعنی: قبل از اجرا تأیید بگیر.</p>

<h3>الگو ۶</h3>
<div class="code-container"><span class="code-label">الگو ۶</span><div class="code-block">... | xargs -t command</div></div>
<p>یعنی: دستور در حال اجرا را نمایش بده.</p>

<h2>بخش سی‌ام — دام‌های آزمون LPIC-1</h2>

<h3>دام ۱</h3>
<p><code>xargs</code> خروجی را به <code>stdin</code> نمی‌دهد. بلکه آن را به <code>arguments</code> تبدیل می‌کند.</p>

<h3>دام ۲</h3>
<p><code>-n 1</code> به معنی «فقط یک بار اجرا کن» نیست. بلکه: در هر اجرا یک آرگومان قرار بده.</p>

<h3>دام ۳</h3>
<p><code>-I</code> برای تعداد آرگومان نیست. برای <code>replacement</code> است.</p>

<h3>دام ۴</h3>
<p><code>-print0</code> مربوط به <code>find</code> است: <code>find ... -print0</code> اما <code>-0</code> مربوط به <code>xargs</code> است: <code>xargs -0</code></p>

<h3>دام ۵</h3>
<p>این دو را با هم اشتباه نکن: <code>-p → prompt</code> و <code>-t → trace</code></p>

<h2>بخش سی‌ویکم — جمع‌بندی جلسه</h2>
<p><code>xargs</code> پلی بین <strong>stdin</strong> و <strong>command-line arguments</strong> ایجاد می‌کند.</p>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">stdin
  ↓
xargs
  ↓
arguments
  ↓
command</div></div>
<p>مهم‌ترین گزینه‌ها:</p>
<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">-n   → تعداد آرگومان در هر اجرا
-I   → جایگزینی ورودی
-0   → ورودی NULL-delimited
-p   → تأیید قبل از اجرا
-t   → نمایش دستور قبل از اجرا
-r   → اجرا نکردن در صورت ورودی خالی</div></div>
<p>و مهم‌ترین ترکیب جلسه:</p>
<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block">find ... -print0 | xargs -0 ...</div></div>
<p>این ترکیب برای جلوگیری از مشکل نام فایل‌های دارای فاصله و کاراکترهای خاص بسیار مهم است.</p>

<div class="summary-box">
    <h3>🧠 خلاصه فوق‌سریع برای شب امتحان</h3>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Pipe:
output → stdin

xargs:
stdin → arguments

-n:
number of arguments

-I:
input replacement

-0:
NULL-separated input

-print0:
NULL-separated output from find

-p:
prompt

-t:
trace

-r:
no run if empty

Default command:
echo</div></div>
    <p>و مهم‌ترین الگوی جلسه:</p>
    <div class="code-container"><span class="code-label">الگوی نهایی</span><div class="code-block">find . -name "*.log" -print0 | xargs -0 wc -l</div></div>
</div>

<h2>🧪 تمرین‌های کاربردی</h2>

<h3>تمرین ۱ — شروع ساده</h3>
<p>دستور زیر را اجرا کنید:</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">echo "one two three four" | xargs -n 1 echo</div></div>
<p><strong>سؤال:</strong> چرا چهار خط خروجی تولید می‌شود؟</p>
<p><strong>پاسخ:</strong> چون <code>-n 1</code> باعث می‌شود در هر اجرای <code>echo</code> فقط یک آرگومان قرار بگیرد.</p>

<h3>تمرین ۲ — گروه‌بندی</h3>
<p>دستور زیر را اجرا کنید:</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">echo "1 2 3 4 5 6" | xargs -n 2 echo</div></div>
<p><strong>انتظار:</strong></p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">1 2
3 4
5 6</div></div>
<p><strong>سؤال:</strong> تقریباً چه دستورهایی اجرا شده‌اند؟</p>
<p><strong>پاسخ:</strong></p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">echo 1 2
echo 3 4
echo 5 6</div></div>

<h3>تمرین ۳ — Placeholder</h3>
<p>دستور زیر را اجرا کنید:</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">echo "Ali Reza Sara" | xargs -I {} echo "User: {}"</div></div>
<p><strong>سؤال:</strong> چرا هر نام در یک خط جداگانه نمایش داده می‌شود؟</p>
<p><strong>پاسخ:</strong> چون <code>-I {}</code> باعث می‌شود ورودی در محل <code>{}</code> جایگزین شود و برای هر ورودی دستور اجرا شود.</p>

<h3>تمرین ۴ — کار با <code>find</code></h3>
<p>دستور زیر را تحلیل کنید:</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">find . -name "*.log" -print0 | xargs -0 wc -l</div></div>
<p><strong>سؤال:</strong> نقش هر بخش چیست؟</p>
<p><strong>پاسخ:</strong></p>
<div class="code-container"><span class="code-label">تحلیل</span><div class="code-block no-prompt">find
    → فایل‌ها را پیدا می‌کند.

-name "*.log"
    → فقط فایل‌های log

-print0
    → خروجی را با NULL جدا می‌کند.

xargs -0
    → ورودی NULL-separated را دریافت می‌کند.

wc -l
    → تعداد خطوط را محاسبه می‌کند.</div></div>

<h3>تمرین ۵ — تشخیص مشکل</h3>
<p>دستور زیر را ببینید:</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">find . -name "*.txt" | xargs rm</div></div>
<p>فرض کنید یکی از فایل‌ها نام زیر را دارد:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">my notes.txt</div></div>
<p><strong>سؤال:</strong> چه مشکلی ممکن است رخ دهد؟</p>
<p><strong>پاسخ:</strong> <code>xargs</code> به‌صورت پیش‌فرض whitespace را جداکننده در نظر می‌گیرد. در نتیجه <code>my notes.txt</code> ممکن است به دو آرگومان <code>my</code> و <code>notes.txt</code> تبدیل شود. روش امن:</p>
<div class="code-container"><span class="code-label">راه‌حل</span><div class="code-block">find . -name "*.txt" -print0 | xargs -0 rm</div></div>

<h3>تمرین ۶ — <code>-p</code></h3>
<p>دستور زیر را اجرا کنید:</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">echo "a.txt b.txt" | xargs -p rm</div></div>
<p><strong>سؤال:</strong> وظیفه <code>-p</code> چیست؟</p>
<p><strong>پاسخ:</strong> قبل از اجرای دستور از کاربر تأیید می‌گیرد.</p>

<h3>تمرین ۷ — <code>-t</code></h3>
<p>دستور:</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">echo "a.txt b.txt" | xargs -t rm</div></div>
<p><strong>سؤال:</strong> <code>-t</code> چه چیزی را تغییر می‌دهد؟</p>
<p><strong>پاسخ:</strong> دستور ساخته‌شده را قبل از اجرای آن نمایش می‌دهد.</p>

<h3>تمرین ۸ — سؤال ترکیبی</h3>
<p>دستور زیر را تحلیل کنید:</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">find /var/log -name "*.log" -print0 | xargs -0 -n 5 wc -l</div></div>
<p><strong>پاسخ:</strong> این دستور:</p>
<ol>
    <li>فایل‌های <code>.log</code> را پیدا می‌کند.</li>
    <li>نتایج را با NULL جدا می‌کند.</li>
    <li><code>xargs -0</code> آن‌ها را به‌صورت امن دریافت می‌کند.</li>
    <li>در هر اجرای <code>wc</code> حداکثر ۵ فایل قرار می‌دهد.</li>
    <li>تعداد خطوط فایل‌ها را محاسبه می‌کند.</li>
</ol>

<h2>📝 تست‌های LPIC-1 — جلسه ۱۳</h2>

<div class="quiz-card"><p>❓ تست ۱: وظیفه اصلی <code>xargs</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) تبدیل stdout به stdin</button>
    <button onclick="selectOption(this)">ب) تبدیل stdin به آرگومان‌های خط فرمان</button>
    <button onclick="selectOption(this)">ج) حذف فایل‌های موقت</button>
    <button onclick="selectOption(this)">د) ویرایش فایل‌های متنی</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>xargs</code> ورودی استاندارد را گرفته و آن را به آرگومان‌های یک دستور تبدیل می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: کدام گزینه تفاوت اصلی Pipe و <code>xargs</code> را درست بیان می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Pipe آرگومان می‌سازد و <code>xargs</code> stdin می‌سازد.</button>
    <button onclick="selectOption(this)">ب) هر دو دقیقاً یک کار انجام می‌دهند.</button>
    <button onclick="selectOption(this)">ج) Pipe خروجی را به stdin می‌دهد، در حالی که <code>xargs</code> آن را به آرگومان تبدیل می‌کند.</button>
    <button onclick="selectOption(this)">د) <code>xargs</code> فقط برای <code>find</code> است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>این یکی از مهم‌ترین نکات این جلسه است: <code>Pipe → stdin</code> و <code>xargs → arguments</code>.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: خروجی دستور زیر چیست؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">echo "A B C D" | xargs -n 2 echo</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) A B C D</button>
    <button onclick="selectOption(this)">ب) A B
C D</button>
    <button onclick="selectOption(this)">ج) A
B
C
D</button>
    <button onclick="selectOption(this)">د) هیچ خروجی‌ای ندارد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>-n 2</code> یعنی در هر اجرای <code>echo</code> حداکثر دو آرگومان قرار بگیرد.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: کدام گزینه برای قرار دادن ورودی در محل مشخصی از دستور استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>-n</code></button>
    <button onclick="selectOption(this)">ب) <code>-p</code></button>
    <button onclick="selectOption(this)">ج) <code>-I</code></button>
    <button onclick="selectOption(this)">د) <code>-t</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>-I</code> یک replacement string تعریف می‌کند: <code>xargs -I {} command {}</code></div>
</div>

<div class="quiz-card"><p>❓ تست ۵: در دستور زیر <code>{}</code> چه نقشی دارد؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">echo "a.txt b.txt" | xargs -I {} echo "File: {}"</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) تعداد آرگومان‌ها را تعیین می‌کند.</button>
    <button onclick="selectOption(this)">ب) یک Placeholder است.</button>
    <button onclick="selectOption(this)">ج) دستور <code>echo</code> را فعال می‌کند.</button>
    <button onclick="selectOption(this)">د) ورودی را NULL-separated می‌کند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>{}</code> محل قرارگیری ورودی است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۶: برای کار با فایل‌هایی که نامشان شامل فاصله است، کدام روش مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>find . -name "*.txt" | xargs rm</code></button>
    <button onclick="selectOption(this)">ب) <code>find . -name "*.txt" -print0 | xargs -0 rm</code></button>
    <button onclick="selectOption(this)">ج) <code>find . -name "*.txt" -print0 | xargs rm</code></button>
    <button onclick="selectOption(this)">د) <code>find . -name "*.txt" | xargs -0 rm</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>هر دو طرف باید از یک روش جداسازی استفاده کنند: <code>find -print0</code> و <code>xargs -0</code>.</div>
</div>

<div class="quiz-card"><p>❓ تست ۷: گزینه <code>-p</code> چه کاری انجام می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) دستور را چاپ می‌کند ولی اجرا نمی‌کند.</button>
    <button onclick="selectOption(this)">ب) قبل از اجرای دستور از کاربر تأیید می‌گیرد.</button>
    <button onclick="selectOption(this)">ج) ورودی را به NULL تبدیل می‌کند.</button>
    <button onclick="selectOption(this)">د) تعداد آرگومان‌ها را محدود می‌کند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br><code>p</code> را به خاطر Prompt به یاد بسپار.</div>
</div>

<div class="quiz-card"><p>❓ تست ۸: گزینه <code>-t</code> چه کاری انجام می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) دستور ساخته‌شده را قبل از اجرا نمایش می‌دهد.</button>
    <button onclick="selectOption(this)">ب) اجرای دستور را متوقف می‌کند.</button>
    <button onclick="selectOption(this)">ج) ورودی را یک آرگومان در نظر می‌گیرد.</button>
    <button onclick="selectOption(this)">د) ورودی خالی را حذف می‌کند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: الف</strong><br><code>-t</code> از Trace می‌آید و برای مشاهده دستور اجراشده مفید است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۹: کدام گزینه به <code>xargs</code> می‌گوید در صورت خالی بودن ورودی دستور را اجرا نکند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>-n</code></button>
    <button onclick="selectOption(this)">ب) <code>-I</code></button>
    <button onclick="selectOption(this)">ج) <code>-r</code></button>
    <button onclick="selectOption(this)">د) <code>-p</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br><code>-r</code> در GNU <code>xargs</code> به معنی <code>no-run-if-empty</code> است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۱۰ — تست مفهومی سخت: دستور زیر را در نظر بگیرید:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">echo "A B C D E" | xargs -n 2 echo</div></div>
<p>تقریباً چند بار <code>echo</code> اجرا می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) ۱</button>
    <button onclick="selectOption(this)">ب) ۲</button>
    <button onclick="selectOption(this)">ج) ۳</button>
    <button onclick="selectOption(this)">د) ۵</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>پنج آرگومان داریم و در هر اجرا دو آرگومان قرار می‌گیرد: <code>A B</code>، <code>C D</code>، <code>E</code> → بنابراین ۳ بار اجرا.</div>
</div>

<div class="summary-box">
    <h3>🎯 نکات طلایی جلسه ۱۳</h3>
    <ol>
        <li><strong>مهم‌ترین مفهوم:</strong> <code>xargs = stdin → arguments</code></li>
        <li><strong>Pipe را اشتباه نکن:</strong> <code>| → stdin</code> و <code>xargs → arguments</code></li>
        <li><strong><code>-n</code>:</strong> <code>-n N</code> یعنی در هر اجرای دستور، حداکثر N آرگومان.</li>
        <li><strong><code>-I</code>:</strong> <code>-I {}</code> یعنی <code>{}</code> را با ورودی جایگزین کن.</li>
        <li><strong>فایل‌های دارای فاصله:</strong> همیشه الگوی <code>find ... -print0 | xargs -0 ...</code> را به خاطر بسپار.</li>
        <li><strong>گزینه‌های کوچک ولی مهم:</strong> <code>-p → Prompt</code>، <code>-t → Trace</code>، <code>-r → no run if empty</code></li>
        <li><strong>دستور پیش‌فرض:</strong> اگر command مشخص نشود: <code>echo</code></li>
        <li><strong>نکته بسیار مهم:</strong> <code>xargs</code> لزوماً برای هر ورودی یک process جداگانه ایجاد نمی‌کند؛ می‌تواند چندین آرگومان را در یک اجرای دستور قرار دهد. با <code>-n</code> می‌توانیم این تعداد را کنترل کنیم.</li>
    </ol>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>🧠 نقشه ذهنی نهایی</strong><br>
<div class="code-container"><span class="code-label">نقشه</span><div class="code-block no-prompt">                    xargs
                      │
          ┌───────────┴───────────┐
          │                       │
       ورودی                    خروجی
        stdin                 arguments
          │                       │
          └───────────┬───────────┘
                      ▼
                   command
                      │
          ┌───────────┼───────────┐
          │           │           │
         -n          -I          -0
     تعداد args    جایگزینی    NULL input
                      │
          ┌───────────┴───────────┐
          │                       │
         -p                      -t
       Prompt                   Trace

             find + xargs
                  │
                  ▼
       -print0 | xargs -0
                  │
                  ▼
          Safe filenames</div></div>
<p>اگر فقط <strong>۵ چیز</strong> از این جلسه یادت بماند، این‌ها باشند:</p>
<div class="code-container"><span class="code-label">۵ نکته</span><div class="code-block no-prompt">1. command | xargs command
2. xargs → arguments
3. xargs -n 2
4. xargs -I {}
5. find ... -print0 | xargs -0 ...</div></div>
<p>این پنج مورد هسته اصلی <code>xargs</code> برای LPIC-1 هستند.</p>
</div></div>
