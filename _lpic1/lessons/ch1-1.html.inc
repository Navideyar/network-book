
<div class="section-header">
    <div class="section-badge">۱</div>
    <div>
        <h1>Terminal, Shell, Command</h1>
        <div class="meta">کار با خط فرمان · بخش ۱ از ۱۴</div>
    </div>
</div>

<p>در این جلسه می‌خواهیم سه مفهوم پایه‌ای ولی <strong>خیلی مهم</strong> لینوکس را یاد بگیریم:</p>
<blockquote><strong>Terminal → Shell → Command</strong></blockquote>
<p>اگر این سه مورد را درست بفهمی، خیلی از مباحث بعدی لینوکس برایت راحت‌تر می‌شود.</p>

<h2>Terminal چیست؟</h2>
<p><strong>Terminal</strong> یا ترمینال محیطی است که از طریق آن می‌توانیم با سیستم‌عامل ارتباط برقرار کنیم و دستورات را وارد کنیم.</p>
<p>مثلاً وقتی در لینوکس یک پنجره باز می‌کنی و چیزی شبیه این می‌بینی:</p>
<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">user@linux:~$</div></div>
<p>این محیط، <strong>Terminal</strong> است.</p>
<p>ما داخل Terminal دستور وارد می‌کنیم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ls</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">pwd</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">mkdir test</div></div>
<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته مهم</strong>Terminal خودش دستورها را اجرا نمی‌کند. Terminal بیشتر نقش <strong>محیط ورودی/خروجی</strong> را دارد.</div></div>
<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">تو
 ↓
Terminal
 ↓
Shell
 ↓
Command
 ↓
Linux</div></div>

<h2>Shell چیست؟</h2>
<p><strong>Shell</strong> برنامه‌ای است که دستورات متنی ما را دریافت می‌کند، آن‌ها را تفسیر می‌کند و از سیستم‌عامل می‌خواهد کاری را انجام دهد.</p>
<p>معروف‌ترین Shell در لینوکس:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Bash</div></div>
<p>است. Bash مخفف <strong>Bourne Again SHell</strong> است.</p>
<p>اما Shellهای دیگری هم وجود دارند، مثل:</p>
<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">sh
bash
zsh
fish
ksh</div></div>
<p>مثلاً ممکن است Terminal تو از Bash استفاده کند.</p>
<p>می‌توانی با این دستور Shell فعلی را بررسی کنی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">echo $SHELL</div></div>
<p>ممکن است خروجی چیزی شبیه این باشد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/bin/bash</div></div>
<p>یعنی Shell پیش‌فرض کاربر Bash است.</p>

<h2>تفاوت Terminal و Shell</h2>
<p>این قسمت برای LPIC-1 مهم است.</p>
<p>فرض کن Terminal را مثل یک <strong>اتاق</strong> در نظر بگیریم. Shell کسی است که داخل آن اتاق نشسته و حرف‌های تو را می‌فهمد.</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Terminal
   │
   ▼
 Bash
   │
   ▼
 دستور
   │
   ▼
 Linux</div></div>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نتیجه</strong>Terminal ≠ Shell<br>Terminal محیطی برای تعامل با Shell است. Shell برنامه‌ای است که دستورات را تفسیر می‌کند.</div></div>

<h2>Command چیست؟</h2>
<p><strong>Command</strong> یا دستور، چیزی است که به Shell می‌دهیم تا یک عملیات انجام دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">pwd</div></div>
<p>یک command است. یا:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ls</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">mkdir test</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">cat file.txt</div></div>
<p>همه Command هستند.</p>

<h2>یک مثال واقعی</h2>
<p>وقتی این را می‌نویسی:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ls</div></div>
<p>چه اتفاقی می‌افتد؟</p>
<div class="code-container"><span class="code-label">روند</span><div class="code-block no-prompt">Terminal
   ↓
Shell (مثلاً Bash)
   ↓
بررسی دستور ls
   ↓
اجرای ls
   ↓
نمایش فایل‌ها و پوشه‌ها</div></div>
<p>در واقع تو مستقیماً با Kernel صحبت نمی‌کنی.</p>

<h2>Shell چطور Command را پیدا می‌کند؟</h2>
<p>وقتی می‌نویسی <code>ls</code>، Bash باید بفهمد برنامه <code>ls</code> کجاست.</p>
<p>معمولاً مسیرهایی مثل این در متغیر <code>PATH</code> قرار دارند:</p>
<div class="code-container"><span class="code-label">مسیرها</span><div class="code-block no-prompt">/bin
/usr/bin
/usr/local/bin</div></div>
<p>مثلاً ممکن است <code>ls</code> در این مسیر باشد:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/usr/bin/ls</div></div>
<p>بعداً در مبحث <code>PATH</code> بیشتر با این موضوع کار خواهیم کرد.</p>

<h2>Command می‌تواند Argument داشته باشد</h2>
<p>دستورها می‌توانند <strong>Argument</strong> دریافت کنند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls /home</div></div>
<p>اینجا <code>ls</code> دستور است و <code>/home</code> یک Argument است.</p>
<p>مثال دیگر:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">mkdir test</div></div>
<p>اینجا <code>mkdir</code> Command و <code>test</code> Argument است.</p>

<h2>Option چیست؟</h2>
<p>دستورها معمولاً Option هم دارند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls -l</div></div>
<p>اینجا <code>ls</code> Command است و <code>-l</code> Option است.</p>
<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls -la /home</div></div>
<p>داریم:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Command → ls
Option  → -l
Option  → -a
Argument → /home</div></div>
<p>البته بعضی دستورها شکل‌های متفاوتی برای Option دارند. مثلاً <code>--help</code> یک <strong>Long Option</strong> است.</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls --help</div></div>

<h2>Command معمولاً سه بخش دارد</h2>
<p>یک ساختار ساده برای ذهن:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">command   option   argument
   │         │         │
   ▼         ▼         ▼
  ls        -l       /home</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls -l /home</div></div>
<p>اما دقت کن که <strong>همه Commandها الزاماً Option یا Argument ندارند.</strong></p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">pwd</div></div>
<p>فقط یک Command است.</p>

<h2>Commandهای داخلی و خارجی</h2>
<p>این قسمت برای LPIC-1 مهم است.</p>
<p>در Shellها دو نوع کلی Command داریم:</p>
<h3>Built-in Command</h3>
<p>دستورهایی که خود Shell درون خودش دارد. مثلاً در Bash:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">cd</div></div>
<p>یک Bash Built-in است. همچنین <code>echo</code>، <code>pwd</code>، <code>history</code> ممکن است به‌صورت Built-in در Bash وجود داشته باشند.</p>
<h3>External Command</h3>
<p>برنامه‌ای جدا از Shell است که روی سیستم وجود دارد. مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ls</div></div>
<p>معمولاً یک برنامه خارجی است. مسیر آن را می‌توانیم با:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">which ls</div></div>
<p>بررسی کنیم. مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">/usr/bin/ls</div></div>

<h2>چطور بفهمیم یک Command چیست؟</h2>
<p>یکی از دستورات بسیار مهم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">type</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">type cd</div></div>
<p>ممکن است بگوید:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">cd is a shell builtin</div></div>
<p>ولی:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">type ls</div></div>
<p>ممکن است بگوید:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">ls is /usr/bin/ls</div></div>
<p>این دستور برای فهمیدن ماهیت Command بسیار کاربردی است.</p>

<h2>چند دستور پایه که از همین الان باید بشناسی</h2>
<p>فعلاً لازم نیست همه را عمیق یاد بگیری.</p>
<table>
<thead><tr><th>Command</th><th>کاربرد</th></tr></thead>
<tbody>
<tr><td><code>pwd</code></td><td>نمایش مسیر فعلی</td></tr>
<tr><td><code>ls</code></td><td>نمایش فایل‌ها و پوشه‌ها</td></tr>
<tr><td><code>cd</code></td><td>تغییر مسیر</td></tr>
<tr><td><code>mkdir</code></td><td>ساخت پوشه</td></tr>
<tr><td><code>touch</code></td><td>ساخت فایل خالی</td></tr>
<tr><td><code>cat</code></td><td>نمایش محتوای فایل</td></tr>
<tr><td><code>echo</code></td><td>چاپ متن</td></tr>
<tr><td><code>history</code></td><td>نمایش دستورات قبلی</td></tr>
<tr><td><code>man</code></td><td>نمایش Manual</td></tr>
</tbody>
</table>
<p>این‌ها را در جلسات بعدی عمیق‌تر یاد می‌گیریم.</p>

<h2>Prompt چیست؟</h2>
<p>وقتی Terminal را باز می‌کنی، معمولاً چیزی شبیه این می‌بینی:</p>
<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">navid@debian:~$</div></div>
<p>این را <strong>Shell Prompt</strong> می‌گوییم. Prompt به تو نشان می‌دهد که Shell آماده دریافت دستور است.</p>
<p>مثلاً <code>$</code> یعنی معمولاً کاربر معمولی هستی. اما <code>#</code> معمولاً نشان‌دهنده Shell کاربر <code>root</code> است.</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">root@server:~#</div></div>
<div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته آزمونی مهم</strong>به‌طور معمول: <code>$ → Regular User</code> و <code># → root</code>. البته این صرفاً یک convention برای Prompt است و می‌توان آن را تغییر داد.</div></div>

<h2>Kernel کجای این داستان است؟</h2>
<p>Linux در معنای دقیق، <strong>Kernel</strong> است. Kernel مسئول ارتباط با سخت‌افزار و مدیریت منابع سیستم است.</p>
<div class="code-container"><span class="code-label">زنجیره کامل</span><div class="code-block no-prompt">User
  ↓
Terminal
  ↓
Shell
  ↓
Command / Program
  ↓
Kernel
  ↓
Hardware</div></div>
<p>برای مثال وقتی یک برنامه نیاز به خواندن اطلاعات از دیسک دارد، در نهایت از امکانات Kernel استفاده می‌کند.</p>

<div class="summary-box">
<h3>🧠 جمع‌بندی جلسه</h3>
<p>این چهار مفهوم را فعلاً خیلی خوب در ذهنت نگه دار:</p>
<div class="code-container"><span class="code-label">مفاهیم</span><div class="code-block no-prompt">Terminal
   ↓
محیط تعامل با سیستم

Shell
   ↓
مفسر دستورات

Command
   ↓
دستوری که به Shell می‌دهیم

Kernel
   ↓
هسته سیستم‌عامل و واسط اصلی با سخت‌افزار</div></div>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>Terminal و Shell یکی نیستند.</div></div>
</div>

<h2>🧪 تمرین عملی</h2>
<p>داخل AlmaLinux یا Debian این دستورات را اجرا کن:</p>
<div class="code-container"><span class="code-label">تمرین</span><div class="code-block">echo $SHELL
type cd
type ls
which ls
pwd</div></div>
<p>خروجی‌ها را نگاه کن و سعی کن برای خودت توضیح بدهی هرکدام چه چیزی را نشان می‌دهند.</p>

<h2>خودآزمایی</h2>
<div class="quiz-card"><p>❓ تست ۱: کدام گزینه تفاوت Terminal و Shell را درست بیان می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Terminal دستورها را تفسیر می‌کند و Shell فقط خروجی را نمایش می‌دهد.</button>
    <button onclick="selectOption(this)">ب) Terminal محیط تعامل است و Shell دستورات را تفسیر و اجرا می‌کند.</button>
    <button onclick="selectOption(this)">ج) Terminal بخشی از Kernel است و Shell بخشی از Hardware.</button>
    <button onclick="selectOption(this)">د) Terminal و Shell دقیقاً یک مفهوم هستند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>Terminal محیطی است که از طریق آن با سیستم تعامل می‌کنیم، درحالی‌که Shell وظیفه دریافت و تفسیر دستورات را دارد. مثال: <code>Terminal → Bash → Command</code>.</div>
</div>

<div class="quiz-card"><p>❓ تست ۲: کدام مورد نمونه‌ای از Shell در لینوکس است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) Bash</button>
    <button onclick="selectOption(this)">ب) Kernel</button>
    <button onclick="selectOption(this)">ج) Terminal</button>
    <button onclick="selectOption(this)">د) GRUB</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: الف</strong><br><code>Bash</code> یک Shell است. <code>Zsh</code>، <code>Fish</code>، <code>Ksh</code> نمونه‌های دیگری از Shell هستند. <code>Kernel</code> هسته سیستم‌عامل است، <code>Terminal</code> محیط تعامل با Shell است و <code>GRUB</code> Boot Loader است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۳: دستور زیر را در نظر بگیر: <code>ls -l /home</code>. کدام گزینه ساختار آن را درست مشخص می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>ls</code> = Argument ، <code>-l</code> = Command ، <code>/home</code> = Option</button>
    <button onclick="selectOption(this)">ب) <code>ls</code> = Command ، <code>-l</code> = Option ، <code>/home</code> = Argument</button>
    <button onclick="selectOption(this)">ج) <code>ls</code> = Option ، <code>-l</code> = Argument ، <code>/home</code> = Command</button>
    <button onclick="selectOption(this)">د) هر سه Argument هستند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>ساختار دستور: <code>ls → Command</code>، <code>-l → Option</code>، <code>/home → Argument</code>. یعنی دستور <code>ls</code> را با Option <code>-l</code> روی مسیر <code>/home</code> اجرا کن.</div>
</div>

<div class="quiz-card"><p>❓ تست ۴: کدام دستور برای تشخیص اینکه <code>cd</code> یک Built-in است یا External Command مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>type cd</code></button>
    <button onclick="selectOption(this)">ب) <code>pwd cd</code></button>
    <button onclick="selectOption(this)">ج) <code>ls cd</code></button>
    <button onclick="selectOption(this)">د) <code>cat cd</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: الف</strong><br>دستور <code>type cd</code> به Shell می‌گوید نوع <code>cd</code> را مشخص کند. در Bash معمولاً خروجی <code>cd is a shell builtin</code> است. این نکته برای LPIC-1 مهم است.</div>
</div>

<div class="quiz-card"><p>❓ تست ۵: اگر Prompt به شکل زیر باشد: <code>root@server:~#</code> علامت <code>#</code> معمولاً چه مفهومی دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) سیستم در حالت Shutdown است.</button>
    <button onclick="selectOption(this)">ب) کاربر یک کاربر عادی است.</button>
    <button onclick="selectOption(this)">ج) Shell معمولاً با دسترسی root در حال اجراست.</button>
    <button onclick="selectOption(this)">د) Shell از Bash استفاده نمی‌کند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>به‌صورت معمول <code>$ → Regular User</code> و <code># → root</code> است. بنابراین <code>root@server:~#</code> معمولاً نشان می‌دهد که Shell با کاربر <code>root</code> اجرا شده است.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>چیزهایی که باید از جلسه ۱ بلد باشی</strong><br>
قبل از رفتن به جلسه بعد، باید بتوانی این‌ها را بدون نگاه کردن توضیح بدهی:
<ul>
<li>Terminal چیست؟</li>
<li>Shell چیست؟</li>
<li>تفاوت Terminal و Shell چیست؟</li>
<li>Command چیست؟</li>
<li>Option و Argument چه هستند؟</li>
<li>Built-in و External Command چه تفاوتی دارند؟</li>
<li><code>type</code> چه کاربردی دارد؟</li>
<li><code>PATH</code> به‌طور کلی چه نقشی دارد؟</li>
<li><code>$</code> و <code>#</code> در Prompt معمولاً چه مفهومی دارند؟</li>
<li>رابطه‌ی <strong>User → Terminal → Shell → Command → Kernel</strong> چیست؟</li>
</ul>
اگر این‌ها را فهمیدی، <strong>جلسه ۱ کامل است</strong>.
</div></div>
