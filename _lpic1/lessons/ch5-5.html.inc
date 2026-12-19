
<div class="section-header">
    <div class="section-badge">۵</div>
    <div>
        <h1>Systemd + Send Message</h1>
        <div class="meta">بوت، سیستم‌عامل و مجازی‌سازی · بخش ۵ از ۸</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>نقش <code>systemd</code> را به‌عنوان <strong>PID 1</strong> و مدیر اصلی سرویس‌ها توضیح بدهی.</li>
    <li>با مفهوم <strong>Unit، Service و Target</strong> کار کنی.</li>
    <li>سرویس‌ها را با <code>systemctl</code> بررسی، اجرا، متوقف، Restart و Enable کنی.</li>
    <li>تفاوت <code>start</code>، <code>stop</code>، <code>restart</code>، <code>enable</code> و <code>disable</code> را بفهمی.</li>
    <li>وضعیت و Target پیش‌فرض سیستم را مدیریت کنی.</li>
    <li>در Linux برای ارسال پیام به کاربران Logged-in از ابزارهای مناسب استفاده کنی.</li>
</ol>

<hr>

<h2>معرفی جلسه</h2>
<p>تا اینجا زنجیره Boot را داریم:</p>

<div class="code-container"><span class="code-label">زنجیره Boot</span><div class="code-block no-prompt">BIOS / UEFI
     ↓
   GRUB
     ↓
   Kernel
     ↓
 systemd (PID 1)
     ↓
 Services + Targets
     ↓
   Login</div></div>

<p>در جلسه قبل دیدیم که <code>systemd</code> بعد از Kernel وارد عمل می‌شود.</p>
<p>حالا می‌خواهیم بفهمیم:</p>
<blockquote><strong>systemd دقیقاً چطور سیستم را مدیریت می‌کند؟</strong></blockquote>
<p>مدل ذهنی این جلسه:</p>

<div class="code-container"><span class="code-label">مدل ذهنی</span><div class="code-block no-prompt">                  systemd
                     │
        ┌────────────┼────────────┐
        ↓            ↓            ↓
     Service       Target       Other Units
        │            │
        ↓            ↓
      sshd       multi-user
      cron       graphical
      ...        ...</div></div>

<p>ابزار اصلی ما برای صحبت کردن با systemd:</p>

<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">systemctl</div></div>

<p>است.</p>

<hr>

<h2>درسنامه</h2>

<h3>systemd چیست؟ ⭐⭐⭐</h3>
<p><code>systemd</code> یک <strong>system and service manager</strong> است.</p>
<p>یعنی بعد از Boot شدن Kernel، وظیفه دارد بخش بزرگی از User Space را مدیریت کند.</p>
<p>مهم‌ترین وظایف آن در سطح LPIC-1:</p>
<ul>
    <li>مدیریت سرویس‌ها</li>
    <li>مدیریت Targetها</li>
    <li>مدیریت Unitها</li>
    <li>اجرای سرویس‌ها در زمان Boot</li>
    <li>مدیریت Dependency بین Unitها</li>
    <li>مدیریت وضعیت سیستم</li>
    <li>مدیریت بعضی Processها و منابع سیستم</li>
</ul>
<p>و مهم‌تر از همه:</p>

<div class="code-container"><span class="code-label">PID 1</span><div class="code-block no-prompt">systemd = PID 1</div></div>

<p>در Linuxهای مدرن.</p>

<hr>

<h3>Unit چیست؟ ⭐⭐⭐</h3>
<p>systemd تقریباً همه چیز را در قالب مفهومی به نام <strong>Unit</strong> مدیریت می‌کند.</p>
<p>Unit یک نوع Resource یا Component قابل مدیریت توسط systemd است.</p>
<p>انواع مهم Unitها:</p>

<div class="table-wrap">
<table>
<thead><tr><th>نوع</th><th>پسوند</th><th>کاربرد</th></tr></thead>
<tbody>
<tr><td>Service</td><td><code>.service</code></td><td>سرویس</td></tr>
<tr><td>Target</td><td><code>.target</code></td><td>وضعیت/گروهی از Unitها</td></tr>
<tr><td>Socket</td><td><code>.socket</code></td><td>Socket activation</td></tr>
<tr><td>Mount</td><td><code>.mount</code></td><td>Mount Point</td></tr>
<tr><td>Timer</td><td><code>.timer</code></td><td>زمان‌بندی</td></tr>
<tr><td>Device</td><td><code>.device</code></td><td>Device</td></tr>
</tbody>
</table>
</div>

<p>برای LPIC-1، مهم‌ترین‌ها:</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐⭐⭐ <code>service</code> و <code>target</code></strong><br>
هستند.</div></div>

<hr>

<h3>Service چیست؟ ⭐⭐⭐</h3>
<p>Service معمولاً یک برنامه یا Daemon است که systemd آن را مدیریت می‌کند.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">sshd</span><div class="code-block no-prompt">sshd.service</div></div>

<p>سرویس SSH است.</p>
<p>یا:</p>

<div class="code-container"><span class="code-label">chronyd</span><div class="code-block no-prompt">chronyd.service</div></div>

<p>برای سرویس زمان‌بندی سیستم.</p>
<p>یا:</p>

<div class="code-container"><span class="code-label">httpd</span><div class="code-block no-prompt">httpd.service</div></div>

<p>برای Web Server در سیستم‌هایی که Apache استفاده می‌کنند.</p>
<p>پس:</p>

<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">systemd
   ↓
Service
   ↓
Daemon / Program</div></div>

<hr>

<h3><code>systemctl</code> — ابزار اصلی مدیریت systemd ⭐⭐⭐</h3>
<p>برای مدیریت systemd از:</p>

<div class="code-container"><span class="code-label">systemctl</span><div class="code-block">systemctl</div></div>

<p>استفاده می‌کنیم.</p>
<p>مثلاً برای دیدن وضعیت SSH:</p>

<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block">systemctl status sshd</div></div>

<p>ممکن است خروجی چیزی شبیه این باشد:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">● sshd.service - OpenSSH server daemon
     Loaded: loaded
     Active: active (running)</div></div>

<p>قسمت مهم:</p>

<div class="code-container"><span class="code-label">Active</span><div class="code-block no-prompt">Active: active (running)</div></div>

<p>یعنی سرویس در حال اجراست.</p>

<hr>

<h3><code>start</code> ⭐⭐⭐</h3>
<p>برای <strong>اجرای سرویس در همین لحظه</strong>:</p>

<div class="code-container"><span class="code-label">start</span><div class="code-block">sudo systemctl start sshd</div></div>

<p>یعنی:</p>
<blockquote>SSH را الان اجرا کن.</blockquote>
<p>نکته مهم:</p>
<p><code>start</code> به‌تنهایی باعث نمی‌شود سرویس بعد از Reboot دوباره اجرا شود.</p>

<hr>

<h3><code>stop</code> ⭐⭐⭐</h3>
<p>برای متوقف کردن سرویس:</p>

<div class="code-container"><span class="code-label">stop</span><div class="code-block">sudo systemctl stop sshd</div></div>

<p>یعنی:</p>
<blockquote>SSH را الان متوقف کن.</blockquote>
<p>باز هم این تغییر لزوماً دائمی نیست.</p>

<hr>

<h3><code>restart</code> ⭐⭐⭐</h3>
<p>برای Restart کردن:</p>

<div class="code-container"><span class="code-label">restart</span><div class="code-block">sudo systemctl restart sshd</div></div>

<p>یعنی:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Stop
 ↓
Start</div></div>

<p>معمولاً زمانی استفاده می‌شود که Configuration سرویس را تغییر داده‌ای و می‌خواهی سرویس دوباره راه‌اندازی شود.</p>

<hr>

<h3><code>reload</code> ⭐⭐</h3>
<p>گاهی سرویس قابلیت Reload کردن Configuration را دارد:</p>

<div class="code-container"><span class="code-label">reload</span><div class="code-block">sudo systemctl reload sshd</div></div>

<p>تفاوت مفهومی:</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">restart
   ↓
Service دوباره اجرا می‌شود

reload
   ↓
Configuration دوباره خوانده می‌شود
بدون Restart کامل، در صورت پشتیبانی سرویس</div></div>

<p>اما همه سرویس‌ها <code>reload</code> را پشتیبانی نمی‌کنند.</p>
<p>برای LPIC-1 مهم است تفاوت <code>restart</code> و <code>reload</code> را بدانی.</p>

<hr>

<h3><code>enable</code> و <code>disable</code> ⭐⭐⭐</h3>
<p>اینجا یکی از مهم‌ترین تفاوت‌ها را داریم.</p>

<h4><code>enable</code></h4>

<div class="code-container"><span class="code-label">enable</span><div class="code-block">sudo systemctl enable sshd</div></div>

<p>یعنی:</p>
<blockquote>این سرویس را برای اجرای خودکار در Boot تنظیم کن.</blockquote>
<p>اما الزاماً <strong>همین الان سرویس را اجرا نمی‌کند</strong>.</p>

<h4><code>disable</code></h4>

<div class="code-container"><span class="code-label">disable</span><div class="code-block">sudo systemctl disable sshd</div></div>

<p>یعنی:</p>
<blockquote>اجرای خودکار این سرویس در Boot را غیرفعال کن.</blockquote>
<p>اما الزاماً سرویس در حال اجرای فعلی را Stop نمی‌کند.</p>
<p>پس:</p>

<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">start
  → الان اجرا کن

enable
  → در Boot اجرا کن</div></div>

<p>این دو را با هم اشتباه نکن.</p>

<hr>

<h3><code>enable --now</code> ⭐⭐</h3>
<p>اگر هم بخواهی سرویس:</p>
<ol>
    <li>همین الان اجرا شود</li>
    <li>در Bootهای بعدی هم اجرا شود</li>
</ol>
<p>می‌توانی:</p>

<div class="code-container"><span class="code-label">enable --now</span><div class="code-block">sudo systemctl enable --now sshd</div></div>

<p>استفاده کنی.</p>
<p>به‌صورت مفهومی:</p>

<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block no-prompt">enable
  +
start</div></div>

<hr>

<h3>جدول طلایی <code>systemctl</code> ⭐⭐⭐</h3>

<div class="table-wrap">
<table>
<thead><tr><th>دستور</th><th>عملکرد</th></tr></thead>
<tbody>
<tr><td><code>systemctl start X</code></td><td>اجرای X الآن</td></tr>
<tr><td><code>systemctl stop X</code></td><td>توقف X الآن</td></tr>
<tr><td><code>systemctl restart X</code></td><td>Restart الآن</td></tr>
<tr><td><code>systemctl reload X</code></td><td>Reload Configuration، در صورت پشتیبانی</td></tr>
<tr><td><code>systemctl enable X</code></td><td>اجرای خودکار در Boot</td></tr>
<tr><td><code>systemctl disable X</code></td><td>عدم اجرای خودکار در Boot</td></tr>
<tr><td><code>systemctl enable --now X</code></td><td>Enable + Start</td></tr>
<tr><td><code>systemctl status X</code></td><td>نمایش وضعیت</td></tr>
</tbody>
</table>
</div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>
<p>این دو جمله را دقیق حفظ کن:</p>
<blockquote><code>start</code> = <strong>الان</strong></blockquote>
<blockquote><code>enable</code> = <strong>Bootهای بعدی</strong></blockquote>
</div></div>

<hr>

<h3>بررسی فعال بودن سرویس در Boot</h3>
<p>برای اینکه بفهمی سرویس برای Boot فعال شده یا نه:</p>

<div class="code-container"><span class="code-label">is-enabled</span><div class="code-block">systemctl is-enabled sshd</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">enabled</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">disabled</div></div>

<p>برای وضعیت اجرای فعلی:</p>

<div class="code-container"><span class="code-label">is-active</span><div class="code-block">systemctl is-active sshd</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">active</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">تفکیک</span><div class="code-block no-prompt">is-active
   ↓
الان اجراست؟

is-enabled
   ↓
برای Boot فعال است؟</div></div>

<p>این تفکیک بسیار مهم است.</p>

<hr>

<h3>لیست کردن Serviceها ⭐⭐</h3>
<p>برای مشاهده Service Unitها:</p>

<div class="code-container"><span class="code-label">list-units</span><div class="code-block">systemctl list-units --type=service</div></div>

<p>این دستور Unitهای Service فعال/Loaded را نشان می‌دهد.</p>
<p>برای دیدن Serviceهای نصب‌شده، حتی اگر در حال حاضر Active نباشند، می‌توان از:</p>

<div class="code-container"><span class="code-label">list-unit-files</span><div class="code-block">systemctl list-unit-files --type=service</div></div>

<p>استفاده کرد.</p>
<p>در LPIC-1 لازم نیست همه تفاوت‌های این دو را حفظ کنی؛ فقط بدان:</p>

<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">list-units
    ↓
Unitهای Loaded/موجود در وضعیت فعلی

list-unit-files
    ↓
Unit Fileهای نصب‌شده و وضعیت Enable/Disable</div></div>

<hr>

<h3>Dependency چیست؟ ⭐⭐⭐</h3>
<p>یک سرویس ممکن است به سرویس یا Unit دیگری وابسته باشد.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Network
   ↓
Application</div></div>

<p>اگر Application بدون Network نتواند کار کند، systemd باید این Dependency را مدیریت کند.</p>
<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">وابستگی</span><div class="code-block no-prompt">Unit A
  │
  ↓ depends on
Unit B</div></div>

<p>systemd بر اساس Dependencyها ترتیب مناسب Start شدن Unitها را مدیریت می‌کند.</p>
<p>این یکی از دلایل مهم قدرت systemd است.</p>

<hr>

<h3>Target چیست؟ ⭐⭐⭐</h3>
<p>جلسه قبل گفتیم Target را می‌توانیم مثل <strong>هدف یا وضعیت سیستم</strong> تصور کنیم.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">multi-user</span><div class="code-block no-prompt">multi-user.target</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">graphical</span><div class="code-block no-prompt">graphical.target</div></div>

<p>Target خودش معمولاً برنامه‌ای نیست که مثل یک Daemon اجرا شود.</p>
<p>بلکه راهی برای <strong>گروه‌بندی Unitها و تعریف یک وضعیت موردنظر سیستم</strong> است.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">graphical.target
       │
       ├── display manager
       ├── network
       ├── services
       └── ...</div></div>

<hr>

<h3>دیدن Target پیش‌فرض ⭐⭐⭐</h3>
<p>برای دیدن Target پیش‌فرض:</p>

<div class="code-container"><span class="code-label">get-default</span><div class="code-block">systemctl get-default</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">graphical.target</div></div>

<p>یعنی سیستم به‌طور پیش‌فرض قصد دارد با محیط گرافیکی Boot شود.</p>
<p>اگر:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">multi-user.target</div></div>

<p>باشد، محیط چندکاربره بدون GUI هدف پیش‌فرض است.</p>

<hr>

<h3>تغییر Target پیش‌فرض ⭐⭐⭐</h3>
<p>فرض کن می‌خواهی سیستم به‌صورت پیش‌فرض بدون GUI Boot شود:</p>

<div class="code-container"><span class="code-label">set-default</span><div class="code-block">sudo systemctl set-default multi-user.target</div></div>

<p>یا برای GUI:</p>

<div class="code-container"><span class="code-label">set-default</span><div class="code-block">sudo systemctl set-default graphical.target</div></div>

<p>تفاوت مهم:</p>

<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">get-default
   ↓
فقط مشاهده

set-default
   ↓
تغییر Target پیش‌فرض برای Bootهای بعدی</div></div>

<hr>

<h3><code>isolate</code> ⭐⭐⭐</h3>
<p>در جلسه قبل با آن برخورد کردیم:</p>

<div class="code-container"><span class="code-label">isolate</span><div class="code-block">sudo systemctl isolate rescue.target</div></div>

<p><code>isolate</code> یعنی systemd را به Target مشخص‌شده ببرد و Unitهایی را که در Target جدید لازم نیستند، متوقف کند.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo systemctl isolate multi-user.target</div></div>

<p>ممکن است سیستم را از محیط گرافیکی به محیط چندکاربره بدون GUI ببرد.</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ توجه</strong><br>
چون <code>isolate</code> می‌تواند سرویس‌های فعلی را متوقف کند، باید با دقت استفاده شود.</div></div>

<hr>

<h3>Restart کردن سیستم با systemctl</h3>
<p>systemd فقط سرویس‌ها را مدیریت نمی‌کند.</p>
<p>می‌توانیم سیستم را نیز مدیریت کنیم.</p>
<p>برای Reboot:</p>

<div class="code-container"><span class="code-label">reboot</span><div class="code-block">sudo systemctl reboot</div></div>

<p>برای خاموش کردن:</p>

<div class="code-container"><span class="code-label">poweroff</span><div class="code-block">sudo systemctl poweroff</div></div>

<p>در سطح LPIC-1 دانستن این دو مفید است.</p>

<hr>

<h3>Send Message — ارسال پیام به کاربران ⭐⭐⭐</h3>
<p>حالا بخش دوم جلسه.</p>
<p>فرض کن روی یک Server چند کاربر Login هستند و می‌خواهی به همه اعلام کنی:</p>
<blockquote>«سرور تا ۵ دقیقه دیگر Restart می‌شود.»</blockquote>
<p>Linux ابزارهایی برای ارسال پیام به کاربران Logged-in دارد.</p>
<p>مهم‌ترین ابزار:</p>

<div class="code-container"><span class="code-label">wall</span><div class="code-block">wall</div></div>

<p>است.</p>

<hr>

<h3>دستور <code>wall</code> ⭐⭐⭐</h3>
<p><code>wall</code> مخفف:</p>
<blockquote>Write All</blockquote>
<p>است.</p>
<p>پیام را برای کاربران Logged-in روی Terminalهایشان ارسال می‌کند.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">wall</span><div class="code-block">wall</div></div>

<p>بعد متن را وارد کن:</p>

<div class="code-container"><span class="code-label">متن</span><div class="code-block no-prompt">Server will reboot in 5 minutes.</div></div>

<p>و با:</p>

<div class="code-container"><span class="code-label">خروج</span><div class="code-block no-prompt">Ctrl+D</div></div>

<p>پیام را ارسال کن.</p>

<h4>روش سریع</h4>
<p>می‌توانی پیام را به‌صورت Argument هم بدهی:</p>

<div class="code-container"><span class="code-label">ارسال سریع</span><div class="code-block">wall "Server will reboot in 5 minutes."</div></div>

<p>پیام برای کاربران Logged-in ارسال می‌شود.</p>

<hr>

<h3>مثال کاربردی</h3>
<p>فرض کن چند کاربر روی Server هستند:</p>

<div class="code-container"><span class="code-label">کاربران</span><div class="code-block no-prompt">user1
user2
admin</div></div>

<p>می‌خواهی قبل از Maintenance به همه هشدار بدهی:</p>

<div class="code-container"><span class="code-label">هشدار</span><div class="code-block">sudo wall "System maintenance starts in 10 minutes."</div></div>

<p>روی Terminal کاربران پیامی شبیه این ظاهر می‌شود:</p>

<div class="code-container"><span class="code-label">پیام</span><div class="code-block no-prompt">Broadcast message from root@server

System maintenance starts in 10 minutes.</div></div>

<hr>

<h3><code>write</code> — ارسال به یک کاربر خاص ⭐⭐</h3>
<p>اگر نمی‌خواهی پیام برای همه ارسال شود و فقط یک User خاص را هدف بگیری، ابزار:</p>

<div class="code-container"><span class="code-label">write</span><div class="code-block">write</div></div>

<p>مناسب است.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block">write ali</div></div>

<p>بعد متن را وارد می‌کنی.</p>
<p>برای پایان:</p>

<div class="code-container"><span class="code-label">خروج</span><div class="code-block no-prompt">Ctrl+D</div></div>

<p>بنابراین:</p>

<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">wall
 ↓
همه کاربران Logged-in

write
 ↓
یک کاربر مشخص</div></div>

<hr>

<h3>پیدا کردن کاربران Logged-in</h3>
<p>برای دیدن کاربران فعلی:</p>

<div class="code-container"><span class="code-label">who</span><div class="code-block">who</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">ali      pts/0
reza     pts/1</div></div>

<p>حالا اگر بخواهی به <code>ali</code> پیام بدهی:</p>

<div class="code-container"><span class="code-label">ارسال</span><div class="code-block">write ali</div></div>

<p>پس این سه ابزار را کنار هم ببین:</p>

<div class="code-container"><span class="code-label">سه ابزار</span><div class="code-block no-prompt">who
 ↓
چه کسانی Login هستند؟

write
 ↓
پیام به یک User

wall
 ↓
پیام به همه</div></div>

<p>این یک سناریوی واقعی و کاربردی است.</p>

<hr>

<h3>نکته درباره <code>mesg</code> ⭐⭐</h3>
<p>کاربر می‌تواند دریافت پیام‌های Terminal را کنترل کند.</p>
<p>ابزار:</p>

<div class="code-container"><span class="code-label">mesg</span><div class="code-block">mesg</div></div>

<p>برای کنترل این قابلیت استفاده می‌شود.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">فعال</span><div class="code-block">mesg y</div></div>

<p>اجازه دریافت پیام را می‌دهد.</p>
<p>و:</p>

<div class="code-container"><span class="code-label">غیرفعال</span><div class="code-block">mesg n</div></div>

<p>آن را غیرفعال می‌کند.</p>
<p>در سطح LPIC-1 مهم‌تر از حفظ تمام جزئیات این است که بدانی:</p>
<blockquote><code>write</code> و <code>wall</code> برای ارسال پیام به Terminalهای کاربران هستند و <code>mesg</code> می‌تواند دریافت برخی پیام‌های Terminal را کنترل کند.</blockquote>

<hr>

<h3>ارتباط Systemd و Send Message</h3>
<p>این دو موضوع ظاهراً جدا هستند، اما در مدیریت Server به هم مربوط می‌شوند.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">سناریو</span><div class="code-block">sudo wall "Server will reboot in 5 minutes."</div></div>

<p>بعد:</p>

<div class="code-container"><span class="code-label">Reboot</span><div class="code-block">sudo systemctl reboot</div></div>

<p>سناریوی واقعی:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Users Logged-in
      ↑
     wall
      ↑
 Administrator
      ↓
 systemctl reboot
      ↓
    Reboot</div></div>

<p>این دقیقاً کاری است که یک Linux Administrator ممکن است انجام دهد.</p>

<hr>

<h2>نکات مهم</h2>

<h3>systemd</h3>
<ul>
    <li><code>systemd</code> در سیستم‌های مدرن معمولاً <strong>PID 1</strong> است.</li>
    <li><code>systemctl</code> ابزار اصلی مدیریت systemd است.</li>
    <li>Service یک Unit قابل مدیریت است.</li>
    <li>Target وضعیت/گروهی از Unitها را تعریف می‌کند.</li>
    <li><code>start</code> → اجرا الآن</li>
    <li><code>stop</code> → توقف الآن</li>
    <li><code>restart</code> → Restart الآن</li>
    <li><code>reload</code> → Reload Configuration، در صورت پشتیبانی</li>
    <li><code>enable</code> → اجرای خودکار در Boot</li>
    <li><code>disable</code> → عدم اجرای خودکار در Boot</li>
    <li><code>enable --now</code> → Enable + Start</li>
    <li><code>get-default</code> → مشاهده Target پیش‌فرض</li>
    <li><code>set-default</code> → تغییر Target پیش‌فرض</li>
    <li><code>isolate</code> → تغییر فعال سیستم به یک Target مشخص</li>
</ul>

<h3>Send Message</h3>
<ul>
    <li><code>wall</code> → پیام به همه کاربران Logged-in</li>
    <li><code>write USER</code> → پیام به یک User</li>
    <li><code>who</code> → مشاهده کاربران Logged-in</li>
    <li><code>mesg</code> → کنترل دریافت پیام‌های Terminal</li>
</ul>

<hr>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>اگر systemd را مثل <strong>مدیر یک ساختمان</strong> تصور کنیم:</p>
<ul>
    <li>Serviceها = کارمندهای ساختمان</li>
    <li>Targetها = وضعیت موردنظر ساختمان</li>
    <li>systemd = مدیر</li>
    <li><code>systemctl</code> = تلفنی که با مدیر صحبت می‌کنیم</li>
</ul>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block">systemctl start sshd</div></div>

<p>یعنی:</p>
<blockquote>«مدیر، SSH را همین الان راه بینداز.»</blockquote>
<p>اما:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block">systemctl enable sshd</div></div>

<p>یعنی:</p>
<blockquote>«مدیر، از این به بعد هنگام Boot هم SSH را راه بینداز.»</blockquote>
<p>این دو جمله خیلی شبیه‌اند، اما <strong>زمان اثرشان متفاوت است</strong>.</p>
<p>و:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block">systemctl get-default</div></div>

<p>یعنی:</p>
<blockquote>«هدف پیش‌فرض ساختمان هنگام شروع چیست؟»</blockquote>
<p>در بخش پیام‌رسانی هم:</p>

<div class="code-container"><span class="code-label">who</span><div class="code-block">who</div></div>

<p>می‌پرسیم:</p>
<blockquote>«چه کسانی داخل ساختمان هستند؟»</blockquote>

<div class="code-container"><span class="code-label">write</span><div class="code-block">write ali</div></div>

<p>یعنی:</p>
<blockquote>«فقط به Ali پیام بده.»</blockquote>
<p>و:</p>

<div class="code-container"><span class="code-label">wall</span><div class="code-block">wall</div></div>

<p>یعنی:</p>
<blockquote>«به همه اعلام کن.»</blockquote>

<hr>

<h2>سناریوی ترکیبی</h2>

<h3>سناریو: Maintenance یک Server</h3>
<p>فرض کن Administrator یک Server را مدیریت می‌کند.</p>
<p>قرار است SSH Server را Restart کند و سپس سیستم را Reboot کند.</p>
<p>چند کاربر هم به سیستم Login هستند.</p>

<h4>مرحله 1 — بررسی کاربران</h4>

<div class="code-container"><span class="code-label">who</span><div class="code-block">who</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">ali      pts/0
reza     pts/1</div></div>

<h4>مرحله 2 — اعلام Maintenance</h4>

<div class="code-container"><span class="code-label">wall</span><div class="code-block">sudo wall "System maintenance will start in 5 minutes."</div></div>

<p>تمام کاربران پیام را دریافت می‌کنند.</p>

<h4>مرحله 3 — بررسی SSH</h4>

<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block">systemctl status sshd</div></div>

<p>اگر سرویس Running باشد:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Active: active (running)</div></div>

<h4>مرحله 4 — Restart کردن SSH</h4>

<div class="code-container"><span class="code-label">restart</span><div class="code-block">sudo systemctl restart sshd</div></div>

<h4>مرحله 5 — اطمینان از فعال بودن SSH در Boot</h4>

<div class="code-container"><span class="code-label">is-enabled</span><div class="code-block">systemctl is-enabled sshd</div></div>

<p>اگر:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">enabled</div></div>

<p>باشد، SSH در Boot بعدی نیز فعال خواهد شد.</p>

<h4>مرحله 6 — اعلام Reboot</h4>

<div class="code-container"><span class="code-label">اعلام</span><div class="code-block">sudo wall "Server will reboot now."</div></div>

<h4>مرحله 7 — Reboot</h4>

<div class="code-container"><span class="code-label">reboot</span><div class="code-block">sudo systemctl reboot</div></div>

<h4>نکته سناریو</h4>
<p>در این سناریو چند مفهوم را با هم ترکیب کردیم:</p>

<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block no-prompt">who
 ↓
Users

wall
 ↓
Communication

systemctl status
 ↓
Service Status

systemctl restart
 ↓
Service Management

systemctl is-enabled
 ↓
Boot Configuration

systemctl reboot
 ↓
System Management</div></div>

<p>این دقیقاً همان چیزی است که باید در سطح LPIC-1 بتوانی انجام دهی.</p>

<hr>

<h2>Cheat Sheet</h2>

<div class="code-container"><span class="code-label">خلاصه سریع</span><div class="code-block no-prompt">systemctl status X          → وضعیت سرویس
systemctl start X           → اجرای الآن
systemctl stop X            → توقف الآن
systemctl restart X         → Restart الآن
systemctl enable X          → اجرای خودکار در Boot
systemctl enable --now X    → Enable + Start
systemctl get-default       → Target پیش‌فرض
systemctl set-default X     → تغییر Target پیش‌فرض
wall "MESSAGE"              → پیام به همه کاربران
write USER                  → پیام به یک کاربر
who                         → کاربران Logged-in</div></div>

<hr>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام دستور سرویس را <strong>همین الآن</strong> اجرا می‌کند ولی الزاماً آن را برای Boot بعدی فعال نمی‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>systemctl enable sshd</code></button>
    <button onclick="selectOption(this)">B) <code>systemctl start sshd</code></button>
    <button onclick="selectOption(this)">C) <code>systemctl get-default</code></button>
    <button onclick="selectOption(this)">D) <code>systemctl disable sshd</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>start</code> مربوط به وضعیت فعلی است: <code>start → الآن</code> و <code>enable → Boot</code>.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>مدیر سیستم می‌خواهد SSH را هم همین الآن اجرا کند و هم در Bootهای بعدی فعال باشد. کدام دستور مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>systemctl enable sshd</code></button>
    <button onclick="selectOption(this)">B) <code>systemctl start sshd</code></button>
    <button onclick="selectOption(this)">C) <code>systemctl enable --now sshd</code></button>
    <button onclick="selectOption(this)">D) <code>systemctl reload sshd</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br><code>enable --now</code> هر دو کار را انجام می‌دهد: <code>enable + start</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>کدام دستور Target پیش‌فرض سیستم را نشان می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>systemctl show-target</code></button>
    <button onclick="selectOption(this)">B) <code>systemctl get-default</code></button>
    <button onclick="selectOption(this)">C) <code>systemctl target</code></button>
    <button onclick="selectOption(this)">D) <code>systemctl default</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>مثلاً: <code>systemctl get-default</code> ممکن است <code>graphical.target</code> را نمایش دهد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>Administrator می‌خواهد به تمام کاربران Logged-in هشدار بدهد که Server در حال Maintenance است. کدام ابزار مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>write</code></button>
    <button onclick="selectOption(this)">B) <code>wall</code></button>
    <button onclick="selectOption(this)">C) <code>who</code></button>
    <button onclick="selectOption(this)">D) <code>mesg</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>wall</code> برای ارسال Broadcast Message به کاربران Logged-in استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>کدام گزینه درباره <code>write</code> و <code>wall</code> صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>write</code> به همه کاربران و <code>wall</code> به یک کاربر پیام می‌دهد.</button>
    <button onclick="selectOption(this)">B) هر دو فقط برای Restart کردن systemd هستند.</button>
    <button onclick="selectOption(this)">C) <code>write</code> برای یک User مشخص و <code>wall</code> برای همه کاربران Logged-in است.</button>
    <button onclick="selectOption(this)">D) هر دو فقط پیام را داخل Log ذخیره می‌کنند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>مدل ساده: <code>write USER → یک کاربر</code> و <code>wall → همه کاربران</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>Administrator می‌خواهد بفهمد SSH در Bootهای بعدی به‌صورت خودکار اجرا خواهد شد یا خیر. کدام دستور مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>systemctl is-active sshd</code></button>
    <button onclick="selectOption(this)">B) <code>systemctl is-enabled sshd</code></button>
    <button onclick="selectOption(this)">C) <code>systemctl status boot sshd</code></button>
    <button onclick="selectOption(this)">D) <code>systemctl get-default sshd</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>is-enabled</code> درباره Enable بودن سرویس برای Boot سؤال می‌کند. در مقابل <code>systemctl is-active sshd</code> می‌پرسد: «آیا سرویس همین الآن Active است؟»</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>یک Administrator می‌خواهد سیستم را از محیط گرافیکی به Target چندکاربره بدون GUI ببرد، بدون اینکه Target پیش‌فرض Bootهای آینده را تغییر دهد. کدام دستور مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>systemctl set-default multi-user.target</code></button>
    <button onclick="selectOption(this)">B) <code>systemctl isolate multi-user.target</code></button>
    <button onclick="selectOption(this)">C) <code>systemctl enable multi-user.target</code></button>
    <button onclick="selectOption(this)">D) <code>systemctl start graphical.target</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>isolate</code> وضعیت فعلی سیستم را به Target مشخص‌شده می‌برد. در مقابل <code>systemctl set-default multi-user.target</code> Target پیش‌فرض را برای Bootهای آینده تغییر می‌دهد. پس: <code>isolate → الآن</code> و <code>set-default → Bootهای بعدی</code></div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <p>اگر از این جلسه فقط این چند خط را بلد باشی، هسته اصلی را یاد گرفته‌ای:</p>
    <div class="code-container"><span class="code-label">هسته اصلی</span><div class="code-block no-prompt">systemd → PID 1 / Service Manager
systemctl start X → اجرای الآن
systemctl enable X → اجرای خودکار در Boot
systemctl enable --now X → هر دو
systemctl get-default → Target پیش‌فرض
systemctl isolate X → تغییر Target فعلی
wall "msg" → پیام به همه کاربران
write USER → پیام به یک کاربر</div></div>
    <p>جلسه بعد وارد <strong>Virtualisation</strong> می‌شویم و از مدیریت سیستم‌عامل وارد دنیای VMها، Hypervisor و تفاوت Virtual Machine با سیستم فیزیکی می‌شویم.</p>
</div>
