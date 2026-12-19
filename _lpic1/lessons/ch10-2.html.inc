
<div class="section-header">
    <div class="section-badge">۱۰</div>
    <div>
        <h1>Privilege &amp; Host Scanning</h1>
        <div class="meta">امنیت و ارتباطات امن · بخش ۲ از ۴</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>تفاوت <code>su</code> و <code>sudo</code> را دقیق توضیح بدهی.</li>
    <li>با <code>su</code> به حساب کاربری دیگری، به‌خصوص <code>root</code>، تغییر هویت بدهی.</li>
    <li>با <code>sudo</code> یک Command را با Privilege کاربر دیگری، معمولاً <code>root</code>، اجرا کنی.</li>
    <li>مفهوم <strong>Host Scanning</strong> و کاربرد آن در شناسایی سرویس‌های در دسترس را بفهمی.</li>
    <li>با ابزار <code>nmap</code> یک Scan ساده انجام بدهی و خروجی آن را تفسیر کنی.</li>
</ol>

<h2>معرفی جلسه</h2>
<p>در جلسه قبل گفتیم:</p>
<div class="code-container"><span class="code-label">مرور</span><div class="code-block no-prompt">Authentication → چه کسی هستی؟
Authorization  → چه اجازه‌ای داری؟
Privilege      → چه سطح دسترسی‌ای داری؟</div></div>
<p>حالا می‌خواهیم این مفاهیم را عملی کنیم.</p>
<p>دو ابزار مهم برای مدیریت Privilege:</p>
<div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">su
sudo</div></div>
<p>و یک موضوع مهم در امنیت شبکه:</p>
<div class="code-container"><span class="code-label">Host Scanning</span><div class="code-block no-prompt">Host Scanning
      ↓
کشف Host / Port / Service
      ↓
شناخت سطح حمله (Attack Surface)</div></div>
<p>مدل کلی جلسه:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">                Security
                    │
          ┌─────────┴─────────┐
          ↓                   ↓
   Local Privilege        Network Security
          │                   │
      su / sudo              nmap
          │                   │
   Change / Elevate       Scan Host
      Identity             &amp; Ports</div></div>

<h2><code>su</code> چیست؟ ⭐⭐⭐</h2>
<p><code>su</code> مخفف <strong>Switch User</strong> است.</p>
<p>یعنی:</p>
<blockquote>Shell را با هویت یک User دیگر اجرا کن.</blockquote>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">su root</div></div>
<p>یعنی:</p>
<blockquote>به User <code>root</code> تغییر هویت بده.</blockquote>
<p>اگر فقط بنویسیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">su</div></div>
<p>در حالت معمول یعنی:</p>
<blockquote>تلاش برای تبدیل شدن به <code>root</code>.</blockquote>

<h2><code>su</code> چگونه کار می‌کند؟</h2>
<p>مثلاً User فعلی:</p>
<div class="code-container"><span class="code-label">کاربر</span><div class="code-block no-prompt">amir</div></div>
<p>است.</p>
<p>اجرا می‌کند:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">su root</div></div>
<p>سیستم معمولاً Password مربوط به حساب مقصد را درخواست می‌کند.</p>
<p>اگر احراز هویت موفق باشد:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">amir
  │
  │ su root
  ↓
root Shell</div></div>
<p>حالا Commandهای بعدی در آن Shell با Privilege مربوط به <code>root</code> اجرا می‌شوند.</p>
<p>برای خروج:</p>
<div class="code-container"><span class="code-label">خروج</span><div class="code-block">exit</div></div>
<p>و به Shell قبلی برمی‌گردیم.</p>

<h2><code>su -</code> و Login Shell ⭐⭐⭐</h2>
<p>یک تفاوت مهم:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block">su root

su - root</div></div>
<p>گزینه <code>-</code> باعث می‌شود محیط Login مربوط به User مقصد نیز تنظیم شود.</p>
<p>به همین دلیل برای یک <strong>Login Shell کامل‌تر</strong> معمولاً:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">su -</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">su - root</div></div>
<p>را می‌بینی.</p>
<p>مثلاً Environment می‌تواند تغییر کند:</p>
<div class="code-container"><span class="code-label">متغیرها</span><div class="code-block no-prompt">$HOME
$USER
$PATH</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>برای فهم LPIC-1:<br><code>su       → Switch User</code><br><code>su -     → Switch User + Login Environment</code></div></div>

<h2>خروج از <code>su</code></h2>
<p>وقتی وارد Shell کاربر دیگر شدی:</p>
<div class="code-container"><span class="code-label">خروج</span><div class="code-block">exit</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">میانبر</span><div class="code-block no-prompt">Ctrl+D</div></div>
<p>می‌تواند Shell را ببندد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">amir
 ↓
su -
 ↓
root
 ↓
exit
 ↓
amir</div></div>

<h2><code>su</code> و Password</h2>
<p>یکی از نکات مهم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">su root</div></div>
<p>برای Authentication معمولاً Password <strong>کاربر مقصد</strong> را می‌خواهد.</p>
<p>یعنی اگر:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">amir → su root</div></div>
<p>اجرا کند، Password حساب <code>root</code> مطرح است.</p>
<p>این تفاوت مهمی با <code>sudo</code> دارد.</p>

<h2><code>sudo</code> چیست؟ ⭐⭐⭐</h2>
<p><code>sudo</code> برای اجرای یک Command با <strong>Privilege کاربر دیگر</strong> استفاده می‌شود.</p>
<p>در استفاده معمول:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block">sudo command</div></div>
<p>یعنی:</p>
<blockquote>این Command را با Privilege مناسب، معمولاً <code>root</code>، اجرا کن.</blockquote>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo systemctl restart sshd</div></div>
<p>در این حالت لازم نیست وارد یک Shell دائمی <code>root</code> شوی.</p>
<p>فقط همان Command با Privilege بالاتر اجرا می‌شود.</p>

<h2>مدل ذهنی <code>sudo</code></h2>
<p>فرض کن User معمولی هستی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">amir
  │
  ├── ls
  ├── cat file
  └── sudo systemctl restart sshd
                    │
                    ↓
              Elevated Privilege
                    │
                    ↓
              Command executes</div></div>
<p>پس <code>sudo</code> برای <strong>Privilege محدود و کنترل‌شده</strong> بسیار مناسب است.</p>

<h2>چرا <code>sudo</code> از نظر امنیتی مهم است؟ ⭐⭐⭐</h2>
<p>فرض کن Administrator برای انجام یک کار فقط به Privilege بالا برای یک Command نیاز دارد.</p>
<p>دو روش:</p>

<h3>روش اول</h3>
<div class="code-container"><span class="code-label">روش اول</span><div class="code-block">su -</div></div>
<p>و بعد چندین Command را در محیط Root اجرا کند.</p>

<h3>روش دوم</h3>
<div class="code-container"><span class="code-label">روش دوم</span><div class="code-block">sudo command</div></div>
<p>فقط همان Command را با Privilege بالاتر اجرا کند.</p>
<p>روش دوم بهتر با اصل:</p>
<blockquote><strong>Least Privilege</strong></blockquote>
<p>هماهنگ است.</p>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Privilege فقط هنگام نیاز
        ↓
Attack Surface / Risk کمتر</div></div>

<h2>تفاوت اصلی <code>su</code> و <code>sudo</code> ⭐⭐⭐</h2>
<div class="table-wrap">
<table>
<thead><tr><th>ویژگی</th><th><code>su</code></th><th><code>sudo</code></th></tr></thead>
<tbody>
<tr><td>مفهوم</td><td>تغییر User</td><td>اجرای Command با Privilege دیگر</td></tr>
<tr><td>معمولاً برای</td><td>گرفتن Shell کاربر دیگر</td><td>اجرای Command خاص</td></tr>
<tr><td>Password</td><td>معمولاً Password مقصد</td><td>معمولاً Password کاربر فعلی</td></tr>
<tr><td>Shell دائمی</td><td>بله، تا <code>exit</code></td><td>خیر، معمولاً فقط همان Command</td></tr>
<tr><td>مناسب Least Privilege</td><td>کمتر</td><td>بیشتر</td></tr>
</tbody>
</table>
</div>
<p>مهم‌ترین تفاوت:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">su
↓
«من می‌خواهم تبدیل به آن User شوم.»

sudo
↓
«من فقط می‌خواهم این Command را با Privilege بالاتر اجرا کنم.»</div></div>

<h2><code>sudo -i</code> ⭐⭐</h2>
<p>اگر بخواهیم با <code>sudo</code> یک Interactive Root Login Shell بگیریم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo -i</div></div>
<p>این از نظر نتیجه شبیه ورود به یک Root Login Shell است.</p>
<p>اما برای کار معمول، اگر فقط یک Command لازم داریم، بهتر است:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo command</div></div>
<p>را استفاده کنیم.</p>

<h2><code>sudo -u</code> ⭐⭐</h2>
<p><code>sudo</code> فقط برای <code>root</code> نیست.</p>
<p>می‌توانیم مشخص کنیم Command با User دیگری اجرا شود:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo -u username command</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">sudo -u postgres psql</div></div>
<p>اینجا Command با User <code>postgres</code> اجرا می‌شود، نه الزاماً <code>root</code>.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">sudo
 ↓
Run as another user</div></div>

<h2>چه کسی اجازه استفاده از <code>sudo</code> دارد؟</h2>
<p>این موضوع توسط Configuration مربوط به <code>sudo</code> کنترل می‌شود.</p>
<p>فایل مهم:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/etc/sudoers</div></div>
<p>اما <strong>هرگز</strong> نباید آن را مثل یک فایل عادی با Editor دلخواه ویرایش کنیم.</p>
<p>ابزار استاندارد:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">visudo</div></div>
<p>است.</p>
<p><code>visudo</code> برای ویرایش و بررسی Syntax فایل sudoers طراحی شده است.</p>

<h2>چرا <code>visudo</code>؟ ⭐⭐⭐</h2>
<p>فرض کن Syntax فایل <code>sudoers</code> خراب شود.</p>
<p>ممکن است دسترسی‌های <code>sudo</code> دچار مشکل شوند.</p>
<p>بنابراین:</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block">visudo</div></div>
<p>به‌جای:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">nano /etc/sudoers</div></div>
<p>انتخاب مناسب است.</p>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br><code>/etc/sudoers → Configuration</code><br><code>visudo        → Safe editor/checking tool</code></div></div>

<h2>مثال مفهومی <code>sudoers</code></h2>
<p>فرض کن می‌خواهیم User <code>amir</code> اجازه اجرای یک Command خاص را داشته باشد.</p>
<p>ایده کلی می‌تواند چیزی شبیه این باشد:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">amir ALL=(root) /usr/bin/systemctl restart sshd</div></div>
<p>یعنی <code>amir</code> اجازه دارد آن Command مشخص را با هویت <code>root</code> اجرا کند.</p>
<p>هدف این مدل:</p>
<div class="code-container"><span class="code-label">هدف</span><div class="code-block no-prompt">به جای:
amir → همه‌چیز

ایجاد:
amir → فقط Command لازم</div></div>
<p>این دقیقاً با <strong>Least Privilege</strong> هماهنگ است.</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ یک نکته مهم امنیتی درباره <code>sudo</code></strong><br>این کار خطرناک است:<br><code>amir → sudo ALL</code><br>اگر بدون محدودیت مناسب به User اجازه اجرای هر چیزی با <code>root</code> داده شود، عملاً بخش زیادی از محدودیت‌های User از بین می‌رود.<br>پس اصل:<br><code>Permission فقط به اندازه نیاز</code><br>را حفظ می‌کنیم.</div></div>

<h2>حالا Host Scanning</h2>
<p>تا اینجا درباره امنیت <strong>داخل سیستم</strong> صحبت کردیم.</p>
<p>حالا از سیستم به شبکه نگاه کنیم.</p>
<p>سؤال:</p>
<blockquote>یک Host در شبکه چه سرویس‌هایی در دسترس دارد؟</blockquote>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Server
 │
 ├── SSH : 22
 ├── HTTP : 80
 ├── HTTPS : 443
 └── ...</div></div>
<p>برای بررسی این موضوع از ابزارهایی مانند:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">nmap</div></div>
<p>استفاده می‌شود.</p>

<h2><code>nmap</code> چیست؟ ⭐⭐⭐</h2>
<p><code>nmap</code> یک ابزار معروف برای <strong>Network Discovery و Security Scanning</strong> است.</p>
<p>در سطح LPIC-1 مهم است بدانیم می‌توان از آن برای شناسایی:</p>
<ul>
    <li>Hostهای موجود</li>
    <li>Portهای باز</li>
    <li>سرویس‌های در دسترس</li>
</ul>
<p>استفاده کرد.</p>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">nmap
  ↓
Target Host
  ↓
Scan
  ↓
Open / Closed / Filtered Ports
  ↓
Available Services</div></div>

<h2>Scan ساده یک Host ⭐⭐⭐</h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">nmap 192.168.1.10</div></div>
<p>یعنی:</p>
<blockquote>Host با این IP را Scan کن.</blockquote>
<p>خروجی می‌تواند چیزی شبیه:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">PORT    STATE SERVICE
22/tcp  open  ssh
80/tcp  open  http</div></div>
<p>باشد.</p>
<p>یعنی روی Host:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">22 → SSH
80 → HTTP</div></div>
<p>قابل دسترسی هستند.</p>

<h2>Port چیست؟</h2>
<p>قبل از ادامه باید یک تصویر ساده داشته باشیم.</p>
<p>یک Host می‌تواند سرویس‌های مختلف داشته باشد:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">             Server
                │
       ┌────────┼────────┐
       ↓        ↓        ↓
      22       80       443
       │        │        │
      SSH      HTTP     HTTPS</div></div>
<p>Port کمک می‌کند سرویس‌های شبکه روی یک Host از هم تفکیک شوند.</p>
<p>بنابراین وقتی <code>nmap</code> Port <code>22</code> را نشان می‌دهد:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">22/tcp open ssh</div></div>
<p>یعنی یک Service مرتبط با SSH روی آن Port در دسترس است.</p>

<h2><code>open</code>، <code>closed</code> و <code>filtered</code> ⭐⭐⭐</h2>
<p>یکی از مهم‌ترین قسمت‌های خروجی Scan:</p>

<h3><code>open</code></h3>
<p>یعنی:</p>
<blockquote>یک Application/Service روی آن Port در حال Listen است و قابل دسترسی است.</blockquote>

<h3><code>closed</code></h3>
<p>یعنی:</p>
<blockquote>Host پاسخ می‌دهد، اما سرویس فعالی روی آن Port وجود ندارد.</blockquote>

<h3><code>filtered</code></h3>
<p>یعنی:</p>
<blockquote>چیزی مثل Firewall مانع تعیین وضعیت دقیق Port شده است.</blockquote>
<p>پس:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">open     → Service accessible
closed   → No service listening
filtered → Filtering prevents clear determination</div></div>

<h2>پیدا کردن Hostهای فعال</h2>
<p>یکی از کاربردهای Nmap، Host Discovery است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">nmap -sn 192.168.1.0/24</div></div>
<p>گزینه:</p>
<div class="code-container"><span class="code-label">گزینه</span><div class="code-block no-prompt">-sn</div></div>
<p>برای Host Discovery بدون Port Scan معمولی استفاده می‌شود.</p>
<p>ایده:</p>
<div class="code-container"><span class="code-label">ایده</span><div class="code-block no-prompt">192.168.1.0/24
        ↓
   بررسی Hostها
        ↓
کدام Hostها پاسخ می‌دهند؟</div></div>

<h2>Scan کردن Portهای خاص ⭐⭐</h2>
<p>اگر فقط Portهای مشخصی را بخواهیم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">nmap -p 22,80,443 192.168.1.10</div></div>
<p>یعنی فقط:</p>
<div class="code-container"><span class="code-label">پورت‌ها</span><div class="code-block no-prompt">22
80
443</div></div>
<p>را بررسی کن.</p>
<p>یا یک Range:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">nmap -p 20-25 192.168.1.10</div></div>

<h2>تشخیص Version سرویس ⭐⭐</h2>
<p>یکی از قابلیت‌های مهم Nmap:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">nmap -sV 192.168.1.10</div></div>
<p>گزینه:</p>
<div class="code-container"><span class="code-label">گزینه</span><div class="code-block no-prompt">-sV</div></div>
<p>برای Service/Version Detection استفاده می‌شود.</p>
<p>مثلاً ممکن است خروجی اطلاعاتی درباره سرویس و Version آن بدهد.</p>
<p>این اطلاعات برای Administrator در شناسایی سرویس‌های در حال اجرا و بررسی سطح حمله مفید است.</p>

<h2>چرا Scanning از نظر امنیتی مهم است؟</h2>
<p>فرض کن Server فقط باید SSH ارائه دهد.</p>
<p>انتظار داریم:</p>
<div class="code-container"><span class="code-label">انتظار</span><div class="code-block no-prompt">22 → open</div></div>
<p>اما Scan نشان می‌دهد:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">22   open ssh
80   open http
3306 open mysql</div></div>
<p>حالا یک سؤال امنیتی مهم داریم:</p>
<blockquote>آیا این سرویس‌ها واقعاً باید در دسترس باشند؟</blockquote>
<p>هر Service اضافی می‌تواند:</p>
<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Service
   ↓
Port
   ↓
Potential Attack Surface</div></div>
<p>ایجاد کند.</p>
<p>بنابراین Scanning فقط برای Attack نیست؛ برای <strong>Security Audit و Troubleshooting</strong> هم کاربرد دارد.</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اصل مهم: فقط سیستم مجاز ⭐⭐⭐</strong><br>Network Scanning باید روی سیستم‌هایی انجام شود که:<br>
<ul>
    <li>متعلق به خودت هستند،</li>
    <li>یا اجازه صریح برای Scan آن‌ها داری.</li>
</ul>
<p>در Lab خودت می‌توانی دو VM داشته باشی:</p>
<div class="code-container"><span class="code-label">Lab</span><div class="code-block no-prompt">┌──────────────┐        ┌──────────────┐
│   Scanner    │ ─────→ │ Target VM    │
│   Linux      │        │ Linux        │
└──────────────┘        └──────────────┘</div></div>
<p>و از VM اول، VM دوم را Scan کنی.</p>
</div></div>

<h2>سناریوی ترکیبی</h2>
<p>فرض کن یک Administrator روی Server کار می‌کند.</p>
<p>ابتدا بررسی می‌کند User فعلی کیست:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">echo "$USER"
echo "$UID"</div></div>
<p>سپس برای Restart سرویس:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo systemctl restart sshd</div></div>
<p>به‌جای گرفتن یک Root Shell دائمی، فقط Command لازم را با Privilege بالا اجرا می‌کند.</p>
<p>حالا از یک سیستم مجاز در Lab، Server را بررسی می‌کنیم:</p>
<div class="code-container"><span class="code-label">اسکن</span><div class="code-block">nmap 192.168.1.10</div></div>
<p>خروجی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">PORT    STATE SERVICE
22/tcp  open  ssh
80/tcp  open  http</div></div>
<p>Administrator متوجه می‌شود:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">SSH  → در دسترس
HTTP → در دسترس</div></div>
<p>اگر Server قرار بوده فقط SSH ارائه دهد، وجود HTTP باید بررسی شود.</p>
<p>در نتیجه:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">sudo
 ↓
Controlled Privilege

nmap
 ↓
Network Visibility

Security Administration</div></div>
<p>این دو موضوع در واقع دو زاویه متفاوت از Security هستند:</p>
<div class="code-container"><span class="code-label">دو زاویه</span><div class="code-block no-prompt">داخل Host
   ↓
Privilege Management

بیرون Host
   ↓
Network Exposure</div></div>

<h2>Troubleshooting سناریویی</h2>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">nmap 192.168.1.10</div></div>
<p>Port <code>22</code> را <code>filtered</code> نشان می‌دهد.</p>
<p>نباید فوراً نتیجه بگیریم:</p>
<blockquote>SSH نصب نیست.</blockquote>
<p>چون:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">filtered ≠ closed</div></div>
<p>ممکن است Firewall یا یک فیلتر شبکه مانع مشاهده وضعیت واقعی شده باشد.</p>
<p>بنابراین باید بررسی‌های بیشتری انجام دهیم، مثلاً:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block no-prompt">1. آیا SSH Server اجراست؟
2. آیا روی Port 22 Listen می‌کند؟
3. Firewall چه وضعیتی دارد؟
4. آیا مسیر شبکه دسترسی را محدود می‌کند؟</div></div>
<p>این دقیقاً تفاوت مهم بین <strong>مشاهده یک علامت</strong> و <strong>تشخیص علت</strong> است.</p>

<h2>اشتباهات رایج ⚠️</h2>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۱</strong><br>فکر کنیم:<br><code>su</code><br>و:<br><code>sudo command</code><br>دقیقاً یک کار انجام می‌دهند.<br>نه.<br><code>su    → تغییر User / گرفتن Shell</code><br><code>sudo  → اجرای Command با Privilege دیگر</code></div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۲</strong><br>فکر کنیم:<br><code>filtered = closed</code><br>غلط است.<br><code>closed   → Host پاسخ داده، Service روی Port در دسترس نیست</code><br><code>filtered → Filter/Firewall مانع تشخیص شده</code></div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۳</strong><br>برای تغییر <code>sudoers</code> از Editor معمولی استفاده کنیم.<br>بهتر است:<br><code>visudo</code><br>استفاده شود.</div></div>

<h2>نکات مهم جلسه</h2>
<ul>
    <li><code>su</code> برای Switch User است.</li>
    <li><code>su -</code> محیط Login User مقصد را نیز تنظیم می‌کند.</li>
    <li><code>sudo</code> برای اجرای Command با Privilege کاربر دیگر است.</li>
    <li><code>sudo</code> معمولاً برای اجرای یک Command خاص مناسب‌تر است.</li>
    <li><code>sudo -i</code> یک Interactive Login Shell با Privilege بالا ایجاد می‌کند.</li>
    <li><code>sudo -u USER command</code> Command را با User مشخص اجرا می‌کند.</li>
    <li>فایل مهم تنظیمات <code>sudo</code>:</li>
</ul>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/etc/sudoers</div></div>
<ul>
    <li>برای ویرایش امن آن:</li>
</ul>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">visudo</div></div>
<ul>
    <li>اصل Least Privilege دلیل مهم استفاده از <code>sudo</code> به‌جای Root Shell دائمی است.</li>
    <li><code>nmap</code> برای Network Discovery و Scanning استفاده می‌شود.</li>
    <li><code>nmap IP</code> یک Scan ساده انجام می‌دهد.</li>
    <li><code>nmap -sn</code> برای Host Discovery است.</li>
    <li><code>nmap -p</code> برای تعیین Portهاست.</li>
    <li><code>nmap -sV</code> برای Service/Version Detection است.</li>
    <li><code>open</code>، <code>closed</code> و <code>filtered</code> را با هم اشتباه نکن.</li>
    <li>Scan را فقط روی سیستم‌های مجاز انجام بده.</li>
</ul>

<h2>جمع‌بندی مفهومی</h2>
<p>در جلسه قبل گفتیم:</p>
<blockquote>امنیت یعنی دسترسی مناسب به منابع.</blockquote>
<p>حالا این مفهوم را در دو جهت می‌بینیم.</p>

<h3>داخل سیستم</h3>
<div class="code-container"><span class="code-label">داخل سیستم</span><div class="code-block no-prompt">User
 ↓
Privilege
 ↓
su / sudo
 ↓
Access</div></div>
<p><code>su</code> می‌گوید:</p>
<blockquote>«می‌خواهم با هویت User دیگری کار کنم.»</blockquote>
<p><code>sudo</code> می‌گوید:</p>
<blockquote>«فقط این Command را با Privilege لازم اجرا کن.»</blockquote>
<p>و این دقیقاً به <strong>Least Privilege</strong> وصل می‌شود.</p>

<h3>در شبکه</h3>
<div class="code-container"><span class="code-label">در شبکه</span><div class="code-block no-prompt">Host
 ↓
Ports
 ↓
Services
 ↓
Attack Surface</div></div>
<p><code>nmap</code> کمک می‌کند بفهمیم:</p>
<blockquote>«از بیرون، چه چیزهایی روی این Host در دسترس هستند؟»</blockquote>
<p>پس دو ابزار امروز را این‌طور به خاطر بسپار:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">su / sudo
    ↓
Who can do what?

nmap
    ↓
What is exposed?</div></div>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">su root                    # Switch to root
su -                       # Root Login Shell
exit                       # خروج از Shell
sudo command               # اجرای Command با Privilege
sudo -i                    # Interactive root shell
sudo -u user command       # اجرای Command با User مشخص
visudo                     # ویرایش/بررسی sudoers
nmap 192.168.1.10          # Scan ساده Host
nmap -sn 192.168.1.0/24    # Host Discovery
nmap -p 22,80,443 HOST     # Scan پورت‌های مشخص
nmap -sV HOST              # تشخیص Service/Version</div></div>

<h2>تست پایانی — ۷ سؤال</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>تفاوت اصلی <code>su</code> و <code>sudo</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>su</code> فقط برای Network است و <code>sudo</code> فقط برای فایل‌ها</button>
    <button onclick="selectOption(this)">B) <code>su</code> برای Switch User و <code>sudo</code> برای اجرای Command با Privilege دیگر است</button>
    <button onclick="selectOption(this)">C) هر دو دقیقاً یک کار انجام می‌دهند</button>
    <button onclick="selectOption(this)">D) <code>sudo</code> فقط برای <code>root</code> است</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>su</code> معمولاً یک Shell با هویت User دیگر ایجاد می‌کند، درحالی‌که <code>sudo</code> برای اجرای Command مشخص با Privilege مناسب است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>کدام گزینه برای ویرایش امن فایل <code>/etc/sudoers</code> مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>nano /etc/sudoers</code></button>
    <button onclick="selectOption(this)">B) <code>cat /etc/sudoers</code></button>
    <button onclick="selectOption(this)">C) <code>visudo</code></button>
    <button onclick="selectOption(this)">D) <code>sudoers -e</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br><code>visudo</code> ابزار استاندارد برای ویرایش و بررسی Syntax فایل sudoers است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>دستور زیر چه کاری انجام می‌دهد؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo -u postgres psql</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) User فعلی را حذف می‌کند.</button>
    <button onclick="selectOption(this)">B) <code>psql</code> را با User <code>postgres</code> اجرا می‌کند.</button>
    <button onclick="selectOption(this)">C) <code>postgres</code> را به <code>root</code> تبدیل می‌کند.</button>
    <button onclick="selectOption(this)">D) یک Network Scan انجام می‌دهد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>گزینه <code>-u</code> User مورد استفاده برای اجرای Command را مشخص می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>خروجی زیر را داریم:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">PORT    STATE     SERVICE
22/tcp  filtered  ssh</div></div>
<p>کدام برداشت صحیح‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) قطعاً SSH نصب نیست.</button>
    <button onclick="selectOption(this)">B) Port قطعاً بسته است.</button>
    <button onclick="selectOption(this)">C) یک Filter یا Firewall مانع تشخیص وضعیت دقیق Port شده است.</button>
    <button onclick="selectOption(this)">D) Port قطعاً Open است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br><code>filtered</code> یعنی مکانیزم فیلترینگ مانع تعیین وضعیت دقیق شده است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵ — سناریویی</p>
<p>Administrator فقط می‌خواهد یک Service را Restart کند و نمی‌خواهد یک Root Shell دائمی باز کند. کدام گزینه مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>su -</code></button>
    <button onclick="selectOption(this)">B) <code>sudo systemctl restart &lt;service&gt;</code></button>
    <button onclick="selectOption(this)">C) <code>last</code></button>
    <button onclick="selectOption(this)">D) <code>nmap</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>این روش با اصل <strong>Least Privilege</strong> سازگارتر است؛ Privilege بالا فقط برای همان Command استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — سناریویی</p>
<p>در یک Lab مجاز، Administrator می‌خواهد بفهمد کدام Hostها در شبکه <code>192.168.1.0/24</code> فعال هستند، بدون اینکه هدف اصلی او Port Scanning باشد. کدام Command مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>nmap -sn 192.168.1.0/24</code></button>
    <button onclick="selectOption(this)">B) <code>nmap -p 22 192.168.1.0/24</code></button>
    <button onclick="selectOption(this)">C) <code>su 192.168.1.0/24</code></button>
    <button onclick="selectOption(this)">D) <code>sudo last 192.168.1.0/24</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A ✅</strong><br><code>-sn</code> برای Host Discovery استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — Troubleshooting</p>
<p>Administrator دستور زیر را اجرا می‌کند:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">nmap 192.168.1.10</div></div>
<p>و Port <code>22</code> را <code>filtered</code> می‌بیند. او نتیجه می‌گیرد:</p>
<blockquote>«پس SSH Server روی این سیستم نصب نیست.»</blockquote>
<p>این نتیجه چرا نادرست است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) چون <code>filtered</code> فقط مربوط به UDP است.</button>
    <button onclick="selectOption(this)">B) چون <code>filtered</code> می‌تواند ناشی از Firewall یا Filtering باشد و نصب نبودن SSH را ثابت نمی‌کند.</button>
    <button onclick="selectOption(this)">C) چون Nmap نمی‌تواند Port 22 را Scan کند.</button>
    <button onclick="selectOption(this)">D) چون Port 22 همیشه باید <code>open</code> باشد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>filtered</code> فقط می‌گوید Scan نتوانسته وضعیت واقعی Port را به‌طور قطعی مشخص کند. برای تشخیص علت باید وضعیت سرویس و Firewall نیز بررسی شود.</div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">su          → Switch User
su -        → Switch User + Login Environment
sudo cmd    → اجرای Command با Privilege دیگر
sudo -u     → اجرای Command با User مشخص
visudo      → مدیریت sudoers
nmap        → Network/Host Scanning
-sn         → Host Discovery
-p          → تعیین Port
-sV         → Service/Version Detection
open        → Service در دسترس
closed      → Service روی Port در دسترس نیست
filtered    → Filtering مانع تشخیص شده</div></div>
    <p><strong>جلسه بعد: جلسه ۳ فصل دهم — SSH Security (SSH Hardening)</strong></p>
</div>
