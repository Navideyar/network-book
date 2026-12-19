
<div class="section-header">
    <div class="section-badge">۹</div>
    <div>
        <h1>Shell Fundamentals</h1>
        <div class="meta">اسکریپت‌نویسی (Shell Scripting) · بخش ۱ از ۷</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مفهوم <strong>Shell</strong> و نقش آن بین کاربر و سیستم‌عامل را توضیح بدهی.</li>
    <li>تفاوت <strong>Shell، Terminal و Kernel</strong> را درک کنی.</li>
    <li>Shellهای رایج Linux و مفهوم <strong>Shell پیش‌فرض</strong> را بشناسی.</li>
    <li>یک Script ساده بنویسی، اجرا کنی و با <code>shebang</code> آشنا باشی.</li>
    <li>تفاوت اجرای مستقیم Script و اجرای آن توسط یک Shell را بفهمی.</li>
</ol>

<h2>معرفی جلسه</h2>
<p>تا اینجا بیشتر با Linux از طریق دستورهای جداگانه کار کردیم:</p>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">ls
pwd
ip addr
df -h</div></div>
<p>اما تصور کن بخواهی ۲۰ دستور را پشت سر هم اجرا کنی، یا یک کار تکراری را هر روز انجام بدهی.</p>
<p>اینجاست که <strong>Shell Scripting</strong> وارد می‌شود.</p>
<p>مدل کلی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">User
  │
  │ commands
  ↓
Shell
  │
  ↓
Kernel
  │
  ↓
Hardware / System Resources</div></div>
<p><strong>Shell</strong> فقط محلی برای تایپ دستور نیست؛ یک محیط و زبان برای اجرای دستورها و ساختن برنامه‌های ساده است.</p>

<h2>Shell چیست؟ ⭐⭐⭐</h2>
<p><strong>Shell</strong> برنامه‌ای است که دستورات کاربر را دریافت می‌کند و آنها را اجرا می‌کند.</p>
<p>مثلاً وقتی می‌نویسی:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls</div></div>
<p>Shell دستور را دریافت کرده و اجرای آن را مدیریت می‌کند.</p>
<p>به زبان ساده:</p>
<blockquote>Shell واسطه‌ای بین کاربر و سیستم‌عامل است که علاوه بر اجرای Commandها، امکاناتی برای کنترل و خودکارسازی آنها فراهم می‌کند.</blockquote>

<h2>Shell، Terminal و Kernel را قاطی نکن ⭐⭐⭐</h2>
<p>این سه مفهوم بسیار مهم‌اند.</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">┌──────────────┐
│     User     │
└──────┬───────┘
       ↓
┌──────────────┐
│   Terminal   │
└──────┬───────┘
       ↓
┌──────────────┐
│    Shell     │
└──────┬───────┘
       ↓
┌──────────────┐
│    Kernel    │
└──────┬───────┘
       ↓
    Hardware</div></div>

<h3>Terminal</h3>
<p>Terminal محیطی است که ورودی و خروجی متنی را در اختیار کاربر قرار می‌دهد.</p>
<p>مثلاً Terminal Emulatorهای گرافیکی:</p>
<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">GNOME Terminal
Konsole
xterm</div></div>

<h3>Shell</h3>
<p>برنامه‌ای است که Commandها را تفسیر و اجرا می‌کند.</p>
<p>مثل:</p>
<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">bash
zsh
sh
ksh</div></div>

<h3>Kernel</h3>
<p>هسته سیستم‌عامل است و منابع سیستم مانند CPU، Memory، Deviceها و Processها را مدیریت می‌کند.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br><code>Terminal ≠ Shell ≠ Kernel</code><br>Terminal محل تعامل است؛ Shell مفسر Command است؛ Kernel هسته سیستم‌عامل است.</div></div>

<h2>چرا Shell اهمیت دارد؟</h2>
<p>فرض کن هر روز باید این کارها را انجام دهی:</p>
<div class="code-container"><span class="code-label">کارها</span><div class="code-block no-prompt">1. وارد Directory خاص شو
2. فایل‌های قدیمی را پیدا کن
3. آنها را فشرده کن
4. Backup بگیر
5. نتیجه را گزارش کن</div></div>
<p>می‌توانی هر بار دستی دستورها را اجرا کنی.</p>
<p>اما Shell به تو اجازه می‌دهد آنها را در یک فایل قرار دهی:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">backup.sh</div></div>
<p>و بعد فقط آن Script را اجرا کنی.</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">چندین دستور
    ↓
Shell Script
    ↓
یک اجرای ساده</div></div>
<p>این پایه <strong>Automation</strong> در Linux است.</p>

<h2>Shellهای رایج ⭐⭐⭐</h2>
<p>در Linux Shellهای مختلفی وجود دارند.</p>
<p>برخی Shellهای مهم:</p>
<div class="table-wrap">
<table>
<thead><tr><th>Shell</th><th>توضیح</th></tr></thead>
<tbody>
<tr><td><code>sh</code></td><td>نام/استاندارد تاریخی خانواده Bourne Shell</td></tr>
<tr><td><code>bash</code></td><td>Bourne Again Shell؛ بسیار رایج</td></tr>
<tr><td><code>zsh</code></td><td>Shell محبوب دیگر</td></tr>
<tr><td><code>ksh</code></td><td>KornShell</td></tr>
</tbody>
</table>
</div>
<p>برای LPIC-1، <strong>Bash</strong> اهمیت ویژه‌ای دارد.</p>
<div class="code-container"><span class="code-label">Bash</span><div class="code-block">bash</div></div>

<h2>Shell فعلی را چطور بفهمیم؟</h2>
<p>یک روش رایج:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">echo $SHELL</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/bin/bash</div></div>
<p>این معمولاً Shell پیش‌فرض Login User را نشان می‌دهد.</p>
<p>اما یک نکته ظریف:</p>
<blockquote><code>$SHELL</code> را نباید همیشه به معنی «Shellی که همین لحظه Process فعلی را اجرا می‌کند» در نظر گرفت.</blockquote>
<p>برای دیدن Shell Process فعلی می‌توان از:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ps -p $$ -o comm=</div></div>
<p>استفاده کرد.</p>
<p>در سطح LPIC-1 مهم است این دو مفهوم را از هم جدا بدانی:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">$SHELL
   ↓
Shell پیش‌فرض/ثبت‌شده کاربر

Process فعلی
   ↓
Shellی که اکنون در حال اجراست</div></div>

<h2>Login Shell چیست؟ ⭐⭐</h2>
<p>هنگام Login کردن، سیستم برای User یک Shell مشخص دارد.</p>
<p>این اطلاعات معمولاً در:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/etc/passwd</div></div>
<p>ثبت می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خط</span><div class="code-block no-prompt">amir:x:1000:1000:Amir:/home/amir:/bin/bash</div></div>
<p>آخرین فیلد:</p>
<div class="code-container"><span class="code-label">Shell</span><div class="code-block no-prompt">/bin/bash</div></div>
<p>Login Shell کاربر است.</p>
<p>می‌توانی آن را با:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">grep '^amir:' /etc/passwd</div></div>
<p>مشاهده کنی.</p>
<p>البته برای بررسی کاربر فعلی، روش ساده‌تر:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">getent passwd "$USER"</div></div>

<h2>Bash چیست؟ ⭐⭐⭐</h2>
<p><strong>Bash</strong> مخفف:</p>
<blockquote>Bourne Again Shell</blockquote>
<p>است.</p>
<p>Bash هم یک Command Interpreter است و هم امکاناتی برای Shell Programming فراهم می‌کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">echo "Hello"</div></div>
<p>یک Command ساده است.</p>
<p>اما می‌توانیم چند دستور را در یک فایل قرار دهیم:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

echo "Starting backup..."
date
echo "Backup finished."</div></div>
<p>این دیگر یک <strong>Shell Script</strong> است.</p>

<h2>Shell Script چیست؟ ⭐⭐⭐</h2>
<p>Shell Script یک فایل متنی است که شامل مجموعه‌ای از Commandها و ساختارهای Shell است که Shell می‌تواند آنها را اجرا کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">#!/bin/bash

echo "Hello"
pwd
date</div></div>
<p>این Script سه کار انجام می‌دهد:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">echo
  ↓
pwd
  ↓
date</div></div>
<p>Shell آنها را به ترتیب اجرا می‌کند.</p>

<h2>آیا Script حتماً باید <code>.sh</code> باشد؟</h2>
<p>خیر.</p>
<p>این یک نکته مهم است.</p>
<p>پسوند:</p>
<div class="code-container"><span class="code-label">پسوند</span><div class="code-block no-prompt">.sh</div></div>
<p>یک قرارداد رایج است، اما Linux برای تشخیص Script به آن وابسته نیست.</p>
<p>مثلاً فایلی به نام:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">backup</div></div>
<p>هم می‌تواند Shell Script باشد.</p>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br><code>.sh</code> <strong>اجباری نیست.</strong><br>محتوای فایل و نحوه اجرای آن مهم است.</div></div>

<h2>اولین Script</h2>
<p>یک فایل ایجاد کن:</p>
<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block">nano hello.sh</div></div>
<p>و داخل آن:</p>
<div class="code-container"><span class="code-label">محتوا</span><div class="code-block no-prompt">#!/bin/bash

echo "Hello Linux"
echo "Today is:"
date</div></div>
<p>ذخیره کن.</p>
<p>محتوای Script:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">#!/bin/bash
    ↓
Shebang

echo
    ↓
Command

date
    ↓
Command</div></div>

<h2>Shebang چیست؟ ⭐⭐⭐</h2>
<p>خط اول:</p>
<div class="code-container"><span class="code-label">Shebang</span><div class="code-block no-prompt">#!/bin/bash</div></div>
<p>را <strong>Shebang</strong> می‌گوییم.</p>
<p>این خط مشخص می‌کند Script برای اجرا باید با چه Interpreterای اجرا شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">#!/bin/bash</div></div>
<p>یعنی:</p>
<blockquote>این فایل را با <code>/bin/bash</code> اجرا کن.</blockquote>
<p>نمونه دیگر:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">#!/bin/sh</div></div>
<p>یعنی Interpreter موردنظر <code>sh</code> است.</p>

<h2>چرا Shebang مهم است؟</h2>
<p>فرض کن Script با امکانات خاص Bash نوشته شده است:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">#!/bin/bash</div></div>
<p>اگر آن را با Shell دیگری اجرا کنیم، ممکن است رفتار متفاوتی داشته باشد.</p>
<p>بنابراین Shebang کمک می‌کند Script بگوید:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Script
  │
  └── Shebang
        ↓
     /bin/bash
        ↓
      Bash
        ↓
    Execute Script</div></div>

<h2>اجرای Script — روش اول ⭐⭐⭐</h2>
<p>حتی بدون Executable بودن فایل، می‌توانی Script را مستقیماً به Bash بدهی:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">bash hello.sh</div></div>
<p>در این حالت:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">bash
 ↓
hello.sh</div></div>
<p>Bash فایل را می‌خواند و اجرا می‌کند.</p>

<h2>اجرای Script — روش دوم ⭐⭐⭐</h2>
<p>می‌توانی Script را Executable کنی:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">chmod +x hello.sh</div></div>
<p>سپس:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">./hello.sh</div></div>
<p>اینجا Shebang اهمیت پیدا می‌کند.</p>
<p>سیستم از Shebang متوجه می‌شود که Script باید با:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/bin/bash</div></div>
<p>اجرا شود.</p>

<h2>چرا <code>./hello.sh</code>؟</h2>
<p>ممکن است بپرسی چرا نمی‌نویسیم:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">hello.sh</div></div>
<p>ولی می‌نویسیم:</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block">./hello.sh</div></div>
<p>دلیل آن <strong>PATH</strong> است.</p>
<p>Shell برای پیدا کردن Commandهای بدون مسیر، Directoryهای موجود در <code>$PATH</code> را جست‌وجو می‌کند.</p>
<p>معمولاً Directory فعلی:</p>
<div class="code-container"><span class="code-label">نقطه</span><div class="code-block no-prompt">.</div></div>
<p>به دلایل امنیتی در <code>$PATH</code> نیست.</p>
<p>بنابراین اگر فایل در Directory فعلی باشد، مسیر آن را مشخص می‌کنیم:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block">./hello.sh</div></div>
<p>یعنی:</p>
<blockquote>فایل <code>hello.sh</code> در همین Directory فعلی را اجرا کن.</blockquote>

<h2><code>$PATH</code> چیست؟ ⭐⭐⭐</h2>
<p><code>PATH</code> یک Environment Variable است که Directoryهای قابل جست‌وجو برای اجرای Commandها را مشخص می‌کند.</p>
<p>مشاهده:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">echo $PATH</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/usr/local/bin:/usr/bin:/bin</div></div>
<p>Shell هنگام اجرای:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls</div></div>
<p>در این مسیرها دنبال <code>ls</code> می‌گردد.</p>
<p>اما برای:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">./hello.sh</div></div>
<p>مسیر را خودمان مشخص کرده‌ایم.</p>

<h2>دو روش اجرای Script را مقایسه کن</h2>
<div class="table-wrap">
<table>
<thead><tr><th>روش</th><th>نیاز به <code>chmod +x</code></th><th>Shebang</th></tr></thead>
<tbody>
<tr><td><code>bash hello.sh</code></td><td>خیر</td><td>برای این اجرا لازم نیست</td></tr>
<tr><td><code>./hello.sh</code></td><td>بله</td><td>مهم است</td></tr>
</tbody>
</table>
</div>
<p>این تفاوت برای آزمون مهم است.</p>

<h2>اجرای Script با <code>sh</code></h2>
<p>می‌توانی بنویسی:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">sh hello.sh</div></div>
<p>اما اگر Script مخصوص Bash باشد، بهتر است آن را با Bash اجرا کنی:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">bash hello.sh</div></div>
<p>یا با Executable کردن و استفاده از Shebang:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">./hello.sh</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه رایج</strong><br>اینکه:<br><code>sh</code><br>و:<br><code>bash</code><br>را همیشه دقیقاً یکسان فرض کنیم، اشتباه است.<br>Bash امکانات و Syntaxهایی دارد که ممکن است در Shellهای دیگر وجود نداشته باشند.</div></div>

<h2>اجرای دستورات پشت سر هم</h2>
<p>یکی از ساده‌ترین پایه‌های Scripting این است که چند Command را پشت سر هم قرار دهیم:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

echo "Start"
pwd
ls
date
echo "End"</div></div>
<p>Bash آنها را به ترتیب اجرا می‌کند.</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Start
  ↓
pwd
  ↓
ls
  ↓
date
  ↓
End</div></div>
<p>این ساده‌ترین شکل Automation است.</p>

<h2>Comment در Shell Script ⭐⭐</h2>
<p>برای نوشتن توضیح داخل Script از:</p>
<div class="code-container"><span class="code-label">نماد</span><div class="code-block">#</div></div>
<p>استفاده می‌کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">#!/bin/bash

# Show current directory
pwd

# Show current date
date</div></div>
<p>Shell خطوط Comment را اجرا نمی‌کند.</p>
<p>Comment برای خوانایی Script بسیار مفید است.</p>

<h2>Script یک Program کامپایل‌شده نیست</h2>
<p>در سطح مقدماتی می‌توانی این مدل ذهنی را داشته باشی:</p>
<div class="code-container"><span class="code-label">کامپایل</span><div class="code-block no-prompt">Compiled Program
   ↓
Compile
   ↓
Executable Machine Code</div></div>
<p>ولی Shell Script معمولاً:</p>
<div class="code-container"><span class="code-label">اسکریپت</span><div class="code-block no-prompt">Shell Script
   ↓
Shell Interpreter
   ↓
Execute Commands</div></div>
<p>است.</p>
<p>به همین دلیل Shell را <strong>Interpreted</strong> در نظر می‌گیریم.</p>

<h2>خطا در Script</h2>
<p>اگر یک Command اشتباه باشد، Shell ممکن است Error تولید کند و در حالت عادی اجرای دستورات بعدی را ادامه دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">#!/bin/bash

echo "Start"
command_that_does_not_exist
echo "End"</div></div>
<p>ممکن است ببینی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Start
command_that_does_not_exist: command not found
End</div></div>
<p>یعنی وقوع Error لزوماً به معنی توقف خودکار Script نیست.</p>
<p>این موضوع در جلسات بعد که به <strong>Exit Status و کنترل اجرای Script</strong> برسیم بسیار مهم می‌شود.</p>
<p>فعلاً فقط این را به خاطر بسپار:</p>
<blockquote>Shell Script به‌صورت خودکار همیشه با اولین خطا متوقف نمی‌شود.</blockquote>

<h2>یک سناریوی ترکیبی — ساخت اولین Automation</h2>
<p>فرض کن می‌خواهیم Scriptی بسازیم که اطلاعات پایه سیستم را نمایش دهد.</p>

<h3>مرحله ۱ — ایجاد فایل</h3>
<div class="code-container"><span class="code-label">ایجاد</span><div class="code-block">nano system-info.sh</div></div>
<p>محتوا:</p>
<div class="code-container"><span class="code-label">محتوا</span><div class="code-block no-prompt">#!/bin/bash

# System information

echo "=== System Information ==="

echo "User:"
whoami

echo "Current Directory:"
pwd

echo "Date:"
date

echo "Kernel:"
uname -r</div></div>

<h3>مرحله ۲ — Executable کردن</h3>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">chmod +x system-info.sh</div></div>

<h3>مرحله ۳ — اجرا</h3>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">./system-info.sh</div></div>
<p>حالا به‌جای اجرای جداگانه:</p>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">whoami
pwd
date
uname -r</div></div>
<p>فقط یک Script اجرا کردیم.</p>
<p>این دقیقاً فلسفه اصلی Shell Scripting است:</p>
<div class="code-container"><span class="code-label">فلسفه</span><div class="code-block no-prompt">Repeated Commands
       ↓
     Script
       ↓
   Automation</div></div>

<h2>اگر <code>./system-info.sh</code> خطا داد چه کنیم؟</h2>
<p>اگر:</p>
<div class="code-container"><span class="code-label">خطا</span><div class="code-block">./system-info.sh</div></div>
<p>اجرا نشد و مثلاً Permission Denied دیدی، بررسی کن:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -l system-info.sh</div></div>
<p>باید Permission اجرای فایل وجود داشته باشد.</p>
<p>در صورت نیاز:</p>
<div class="code-container"><span class="code-label">اصلاح</span><div class="code-block">chmod +x system-info.sh</div></div>
<p>اگر مشکل از Interpreter باشد، خط اول را بررسی کن:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">head -n 1 system-info.sh</div></div>
<p>باید مثلاً:</p>
<div class="code-container"><span class="code-label">Shebang</span><div class="code-block no-prompt">#!/bin/bash</div></div>
<p>باشد.</p>

<h2>نقشه مفهومی جلسه</h2>
<div class="code-container"><span class="code-label">نقشه</span><div class="code-block no-prompt">                    Linux
                      │
                   Kernel
                      │
                    Shell
                      │
        ┌─────────────┴─────────────┐
        ↓                           ↓
   Interactive                  Scripting
   Commands                       │
        │                         ↓
       ls                     Script File
       pwd                        │
       ip                         ↓
       df                    Shebang
                                  │
                                  ↓
                              Interpreter
                                  │
                                  ↓
                              Execution</div></div>
<p>این همان پلی است که ما را از <strong>Command Line</strong> وارد <strong>Shell Scripting</strong> می‌کند.</p>

<h2>نکات مهم جلسه</h2>
<ul>
    <li>Shell مفسر Command و محیط اجرای Shell Commands است.</li>
    <li>Terminal با Shell یکی نیست.</li>
    <li>Kernel با Shell یکی نیست.</li>
    <li>Bash مهم‌ترین Shell موردنظر ما در این بخش است.</li>
    <li>Shell Script فایل متنی شامل Commandها و ساختارهای Shell است.</li>
    <li>پسوند <code>.sh</code> اجباری نیست.</li>
    <li><code>#!/bin/bash</code> یک <strong>Shebang</strong> است و Interpreter را مشخص می‌کند.</li>
    <li><code>bash script.sh</code> بدون Executable Permission هم قابل اجراست.</li>
    <li><code>./script.sh</code> نیازمند Executable Permission و مسیر مناسب است.</li>
    <li><code>$PATH</code> مسیرهایی است که Shell برای یافتن Commandها جست‌وجو می‌کند.</li>
    <li><code>#</code> برای Comment استفاده می‌شود.</li>
    <li>Shell Script معمولاً توسط Interpreter اجرا می‌شود.</li>
    <li>وقوع یک Error لزوماً باعث توقف خودکار Script نمی‌شود.</li>
</ul>

<h2>جمع‌بندی مفهومی</h2>
<p>اگر بخواهیم کل جلسه را در یک تصویر ببینیم:</p>
<div class="code-container"><span class="code-label">تصویر</span><div class="code-block no-prompt">Terminal
   ↓
Shell
   ↓
Command</div></div>
<p>وقتی تعداد Commandها زیاد شود:</p>
<div class="code-container"><span class="code-label">اتوماسیون</span><div class="code-block no-prompt">Command 1
Command 2
Command 3
Command 4
    ↓
Shell Script
    ↓
Automation</div></div>
<p>و Script باید بداند با چه Shellای اجرا شود:</p>
<div class="code-container"><span class="code-label">Shebang</span><div class="code-block no-prompt">#!/bin/bash
      ↓
    Bash
      ↓
   Execute</div></div>
<p>پس Shell Scripting در اصل چیز پیچیده‌ای نیست:</p>
<blockquote><strong>ما دستورهایی را که می‌توانستیم دستی در Shell اجرا کنیم، داخل یک فایل قرار می‌دهیم تا بتوانیم آنها را منظم، تکرارشونده و قابل‌خودکارسازی اجرا کنیم.</strong></blockquote>
<p>در جلسات بعد، همین Script ساده را به یک برنامه واقعی‌تر تبدیل می‌کنیم؛ ابتدا با <strong>Variables و Input/Output</strong>.</p>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">echo $SHELL                    # Shell پیش‌فرض کاربر
echo $PATH                     # مسیر جست‌وجوی Commandها
bash script.sh                 # اجرای Script با Bash
chmod +x script.sh             # Executable کردن
./script.sh                    # اجرای مستقیم Script
#!/bin/bash                    # Shebang
# comment                      # Comment
ps -p $$ -o comm=              # Shell Process فعلی
getent passwd "$USER"          # اطلاعات User و Login Shell</div></div>

<h2>تست پایانی — ۷ سؤال</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام گزینه تفاوت Terminal و Shell را درست بیان می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Terminal هسته سیستم‌عامل است و Shell سخت‌افزار را مدیریت می‌کند.</button>
    <button onclick="selectOption(this)">B) Terminal محیط تعامل متنی است و Shell Commandها را تفسیر و اجرا می‌کند.</button>
    <button onclick="selectOption(this)">C) Shell همان Kernel است.</button>
    <button onclick="selectOption(this)">D) هیچ تفاوتی ندارند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>Terminal و Shell دو مفهوم متفاوت‌اند و Kernel نیز لایه‌ای کاملاً متفاوت است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>هدف اصلی خط زیر چیست؟</p>
<div class="code-container"><span class="code-label">خط</span><div class="code-block no-prompt">#!/bin/bash</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) ایجاد User جدید</button>
    <button onclick="selectOption(this)">B) تعیین Directory فعلی</button>
    <button onclick="selectOption(this)">C) مشخص کردن Interpreter مورد استفاده برای اجرای Script</button>
    <button onclick="selectOption(this)">D) فعال کردن Network</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>این خط <strong>Shebang</strong> است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>کدام دستور بدون نیاز به Executable Permission می‌تواند Script را با Bash اجرا کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>./script.sh</code></button>
    <button onclick="selectOption(this)">B) <code>bash script.sh</code></button>
    <button onclick="selectOption(this)">C) <code>chmod script.sh</code></button>
    <button onclick="selectOption(this)">D) <code>run script.sh</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>در این حالت خود <code>bash</code> فایل Script را می‌خواند و اجرا می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام عبارت درباره <code>.sh</code> صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Linux فقط فایل‌های <code>.sh</code> را به‌عنوان Script می‌شناسد.</button>
    <button onclick="selectOption(this)">B) <code>.sh</code> یک پسوند اجباری برای Bash Script است.</button>
    <button onclick="selectOption(this)">C) <code>.sh</code> قرارداد رایجی برای Shell Script است اما اجباری نیست.</button>
    <button onclick="selectOption(this)">D) <code>.sh</code> مشخص می‌کند فایل Binary است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>نام فایل تعیین‌کننده اصلی نیست.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵ — سناریویی</p>
<p>فایلی به نام <code>backup.sh</code> در Directory فعلی وجود دارد. کاربر اجرا می‌کند:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">backup.sh</div></div>
<p>و Shell می‌گوید:</p>
<div class="code-container"><span class="code-label">خطا</span><div class="code-block no-prompt">command not found</div></div>
<p>اما فایل واقعاً وجود دارد. محتمل‌ترین دلیل چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Bash نمی‌تواند Script اجرا کند.</button>
    <button onclick="selectOption(this)">B) Directory فعلی احتمالاً در <code>$PATH</code> نیست.</button>
    <button onclick="selectOption(this)">C) فایل حتماً خراب است.</button>
    <button onclick="selectOption(this)">D) DNS مشکل دارد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>باید مسیر فایل را مشخص کنیم:<br><code>./backup.sh</code><br>البته فایل باید Executable باشد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — Troubleshooting</p>
<p>کاربر این Script را ساخته است:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

echo "Hello"</div></div>
<p>سپس:</p>
<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">./hello.sh</div></div>
<p>را اجرا می‌کند و می‌گیرد:</p>
<div class="code-container"><span class="code-label">خطا</span><div class="code-block no-prompt">Permission denied</div></div>
<p>بهترین اقدام چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) تغییر DNS</button>
    <button onclick="selectOption(this)">B) نصب Kernel جدید</button>
    <button onclick="selectOption(this)">C) دادن Executable Permission با <code>chmod +x hello.sh</code></button>
    <button onclick="selectOption(this)">D) اجرای <code>ip route</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>اگر می‌خواهیم Script را مستقیماً با <code>./</code> اجرا کنیم، فایل باید Executable باشد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>Script زیر اجرا شده است:</p>
<div class="code-container"><span class="code-label">Script</span><div class="code-block no-prompt">#!/bin/bash

echo "Start"
unknown_command
echo "End"</div></div>
<p>خروجی شامل Error مربوط به <code>unknown_command</code> است، اما <code>End</code> نیز نمایش داده می‌شود.</p>
<p>کدام توضیح درست‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Bash همیشه بعد از اولین Error متوقف می‌شود.</button>
    <button onclick="selectOption(this)">B) Shell Script بدون نیاز به شرط خاصی الزاماً تمام دستورات بعدی را اجرا نمی‌کند.</button>
    <button onclick="selectOption(this)">C) Error یک Command لزوماً باعث توقف خودکار Script نمی‌شود.</button>
    <button onclick="selectOption(this)">D) <code>echo</code> فقط در صورت موفق بودن همه Commandها اجرا می‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>این موضوع مقدمه‌ای برای <strong>Exit Status و کنترل جریان اجرای Script</strong> است که در جلسه‌های بعدی یاد می‌گیریم.</div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Terminal → محیط تعامل
Shell    → مفسر Command
Kernel   → هسته سیستم‌عامل

Bash     → Shell اصلی این دوره
Script   → مجموعه Commandها در یک فایل
Shebang  → تعیین Interpreter
PATH     → مسیر جست‌وجوی Commandها

bash x.sh → اجرا با Bash
./x.sh    → اجرای مستقیم + نیاز به Execute Permission</div></div>
    <p><strong>جلسه بعد:</strong></p>
    <p><strong>Variables &amp; Input/Output — <code>Variables</code> + <code>echo</code> + <code>read</code></strong></p>
</div>
