
<div class="section-header">
    <div class="section-badge">۸</div>
    <div>
        <h1>Network Tools &amp; DNS</h1>
        <div class="meta">شبکه در لینوکس · بخش ۳ از ۳</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>ابزارهای اصلی بررسی و عیب‌یابی شبکه در Linux را بشناسی.</li>
    <li>تفاوت کاربرد <code>ping</code>، <code>ss</code>، <code>ip</code> و ابزارهای مسیر‌یابی مانند <code>traceroute</code> را بفهمی.</li>
    <li>مفهوم DNS و مسیر تبدیل نام به IP را درک کنی.</li>
    <li>DNS Resolver و فایل <code>/etc/resolv.conf</code> را بشناسی.</li>
    <li>با ابزارهایی مانند <code>dig</code> و <code>host</code>، DNS را تست و عیب‌یابی کنی.</li>
</ol>

<h2>ساختار کلی جلسه</h2>
<p>در جلسه قبل یاد گرفتیم شبکه را Configuration کنیم:</p>
<div class="code-container"><span class="code-label">مرور</span><div class="code-block no-prompt">Interface
    ↓
IP Address
    ↓
Route
    ↓
Gateway</div></div>
<p>حالا فرض کن Configuration را انجام داده‌ای، اما کاربر می‌گوید:</p>
<blockquote>«این سرور اینترنت ندارد.»</blockquote>
<p>از کجا بفهمیم مشکل کجاست؟</p>
<p>اینجاست که <strong>Network Tools</strong> وارد می‌شوند.</p>
<p>مدل ذهنی این جلسه:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">                Network Troubleshooting
                        │
        ┌───────────────┼────────────────┐
        ↓               ↓                ↓
     Local           Routing           DNS
    Network           Path           Resolution
        │               │                │
      ping          traceroute       dig / host
      ip              ip route        resolv.conf
      ss</div></div>

<h2><code>ping</code> — اولین تست Connectivity ⭐⭐⭐</h2>
<p>یکی از اولین ابزارهایی که برای بررسی ارتباط شبکه استفاده می‌کنیم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ping</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ping 192.168.1.1</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ping 8.8.8.8</div></div>
<p><code>ping</code> با استفاده از <strong>ICMP Echo Request/Reply</strong> بررسی می‌کند که آیا مقصد به این نوع درخواست پاسخ می‌دهد یا نه.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">64 bytes from 192.168.1.1:
icmp_seq=1 ttl=64 time=0.5 ms</div></div>
<p>یعنی مقصد پاسخ داده است.</p>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته مهم ⭐</strong><br>موفق نبودن <code>ping</code> لزوماً به معنی «قطع بودن شبکه» نیست؛ ممکن است Firewall یا خود مقصد ICMP را مسدود کرده باشد.<br>پس <code>ping</code> یک <strong>ابزار تشخیصی</strong> است، نه اثبات مطلق سالم بودن همه سرویس‌های شبکه.</div></div>

<h2><code>ping</code> را مرحله‌ای استفاده کن</h2>
<p>فرض کن Server این Configuration را دارد:</p>
<div class="code-container"><span class="code-label">تنظیمات</span><div class="code-block no-prompt">IP      : 192.168.1.10
Gateway : 192.168.1.1</div></div>
<p>ابتدا Gateway:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping 192.168.1.1</div></div>
<p>اگر موفق بود، مقصد خارجی را تست کن:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping 8.8.8.8</div></div>
<p>سپس Name Resolution:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping example.com</div></div>
<p>این ترتیب بسیار مفید است:</p>
<div class="code-container"><span class="code-label">ترتیب</span><div class="code-block no-prompt">ping Gateway
      ↓
ping External IP
      ↓
ping Domain Name</div></div>
<p>اگر:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">Gateway       → OK
External IP   → OK
Domain Name   → FAIL</div></div>
<p>به احتمال زیاد مشکل در DNS است.</p>

<h2><code>ip</code> — مشاهده Interface، Address و Route ⭐⭐⭐</h2>
<p>ابزار <code>ip</code> را در جلسه قبل دیدیم.</p>
<p>در Troubleshooting هم بسیار مهم است.</p>

<h3>Interface</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip link</div></div>

<h3>IP Address</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip addr</div></div>

<h3>Routing Table</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip route</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">ip link   → آیا Interface درست است؟
ip addr   → آیا IP درست است؟
ip route  → آیا Route درست است؟</div></div>

<h2><code>ss</code> — بررسی Socket و Portها ⭐⭐⭐</h2>
<p>حالا فرض کن:</p>
<blockquote>شبکه سالم است، اما نمی‌توانم به سرویس Web Server وصل شوم.</blockquote>
<p>در این حالت باید ببینیم آیا سرویس اصلاً روی Port موردنظر Listen می‌کند یا نه.</p>
<p>ابزار مهم:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">ss</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ss -tuln</div></div>
<p>گزینه‌ها:</p>
<div class="table-wrap">
<table>
<thead><tr><th>گزینه</th><th>مفهوم</th></tr></thead>
<tbody>
<tr><td><code>-t</code></td><td>TCP</td></tr>
<tr><td><code>-u</code></td><td>UDP</td></tr>
<tr><td><code>-l</code></td><td>Listening</td></tr>
<tr><td><code>-n</code></td><td>نمایش عددی Port/Address</td></tr>
</tbody>
</table>
</div>
<p>مثلاً ممکن است ببینی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">LISTEN 0 128 0.0.0.0:22
LISTEN 0 128 0.0.0.0:80</div></div>
<p>یعنی سیستم روی Portهای <code>22</code> و <code>80</code> در حال Listen است.</p>

<h2>چرا <code>ss</code> بعد از <code>ping</code> قرار می‌گیرد؟</h2>
<p>چون دو سؤال متفاوت داریم:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">ping
  ↓
آیا Connectivity در سطح Network وجود دارد؟

ss
  ↓
آیا سرویس روی Port موردنظر Listen می‌کند؟</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">ping server → موفق
ss          → Port 80 وجود ندارد</div></div>
<p>پس مشکل احتمالاً Network نیست؛ Web Service روی Port 80 در حال Listen نیست.</p>

<h2><code>traceroute</code> — مسیر رسیدن به مقصد ⭐⭐</h2>
<p>گاهی می‌دانیم مقصد قابل دسترسی نیست، اما می‌خواهیم بفهمیم <strong>در کدام بخش مسیر مشکل ایجاد شده است.</strong></p>
<p>برای این کار:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">traceroute</div></div>
<p>استفاده می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">traceroute 8.8.8.8</div></div>
<p>خروجی مسیر Hopهای مختلف را نشان می‌دهد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">1  192.168.1.1
2  10.x.x.x
3  ...
4  ...</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Your Host
    ↓
Gateway
    ↓
Router 1
    ↓
Router 2
    ↓
...
    ↓
Destination</div></div>
<p>هر Router در مسیر یک <strong>Hop</strong> محسوب می‌شود.</p>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br><code>ping</code> بیشتر برای بررسی <strong>Reachability</strong> است.<br><code>traceroute</code> برای بررسی <strong>مسیر رسیدن به مقصد</strong> کاربرد دارد.</div></div>

<h2>یک نکته درباره <code>traceroute</code></h2>
<p>ممکن است در بعضی سیستم‌ها دستور نصب نباشد.</p>
<p>همچنین ابزارهای مشابهی مانند:</p>
<div class="code-container"><span class="code-label">مشابه</span><div class="code-block">tracepath</div></div>
<p>ممکن است در سیستم موجود باشند.</p>
<p>در سطح LPIC-1 مهم‌تر از حفظ تمام جزئیات پیاده‌سازی این است که بدانی:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">ping       → آیا می‌توانم به مقصد برسم؟
traceroute → از چه مسیری به مقصد می‌رسم؟</div></div>

<h2>حالا وارد DNS شویم</h2>
<p>تا اینجا اگر بگوییم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ping 8.8.8.8</div></div>
<p>سیستم مستقیماً با یک IP کار می‌کند.</p>
<p>اما کاربر معمولاً نمی‌خواهد IP حفظ کند:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">8.8.8.8</div></div>
<p>بلکه می‌خواهد:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">example.com</div></div>
<p>را استفاده کند.</p>
<p>پس یک سؤال مهم ایجاد می‌شود:</p>
<blockquote>Linux چگونه <code>example.com</code> را به IP تبدیل می‌کند؟</blockquote>
<p>پاسخ:</p>
<p><strong>DNS</strong></p>

<h2>DNS چیست؟ ⭐⭐⭐</h2>
<p>DNS یعنی:</p>
<p><strong>Domain Name System</strong></p>
<p>وظیفه اصلی آن تبدیل نام‌های قابل‌خواندن برای انسان به IP Address است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">example.com
     ↓
    DNS
     ↓
93.184.216.34</div></div>
<p>بدون DNS باید IP سرویس‌ها را حفظ کنیم.</p>

<h2>DNS فقط برای Web نیست</h2>
<p>DNS در بسیاری از سرویس‌های شبکه استفاده می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ssh server.example.com</div></div>
<p>ابتدا باید:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">server.example.com
        ↓
       DNS
        ↓
      IP
        ↓
      SSH</div></div>
<p>پس اگر DNS خراب باشد، ممکن است:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ssh 192.168.1.20</div></div>
<p>کار کند ولی:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ssh server.example.com</div></div>
<p>کار نکند.</p>
<p>این یک نشانه بسیار مهم در Troubleshooting است.</p>

<h2>DNS Resolver چیست؟ ⭐⭐⭐</h2>
<p>سیستم شما معمولاً مستقیماً تمام اطلاعات DNS را خودش نمی‌داند.</p>
<p>یک <strong>DNS Resolver</strong> وظیفه دارد درخواست Name Resolution را به DNS Server مناسب ارسال کند.</p>
<p>مدل ساده:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Application
     ↓
Resolver
     ↓
DNS Server
     ↓
IP Address</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">ping example.com
       ↓
Resolver
       ↓
8.8.8.8
       ↓
IP address</div></div>

<h2><code>/etc/resolv.conf</code> ⭐⭐⭐</h2>
<p>یکی از فایل‌های مهم مرتبط با DNS در Linux:</p>
<div class="code-container"><span class="code-label">فایل</span><div class="code-block no-prompt">/etc/resolv.conf</div></div>
<p>است.</p>
<p>ممکن است محتوایی مانند این داشته باشد:</p>
<div class="code-container"><span class="code-label">محتوای فایل</span><div class="code-block no-prompt">nameserver 8.8.8.8
nameserver 1.1.1.1</div></div>
<p><code>nameserver</code> مشخص می‌کند سیستم برای DNS Query از چه DNS Serverهایی استفاده کند.</p>

<h2>مشاهده DNS Configuration</h2>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">cat /etc/resolv.conf</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">nameserver 8.8.8.8</div></div>
<p>یعنی Resolver می‌تواند Queryهای DNS را به این Server ارسال کند.</p>
<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ نکته بسیار مهم</strong><br>در بسیاری از Distributionهای مدرن، <code>/etc/resolv.conf</code> ممکن است توسط یک سرویس دیگر مدیریت شود و تغییر مستقیم آن پایدار نباشد.<br>مثلاً NetworkManager یا <code>systemd-resolved</code> ممکن است آن را مدیریت کنند.<br>پس:<br><code>/etc/resolv.conf</code> را فقط به‌عنوان <strong>محل مشاهده Resolver Configuration</strong> در نظر نگیر که همیشه بهترین محل برای تغییر دائمی DNS است.</div></div>

<h2><code>resolvectl</code> ⭐⭐</h2>
<p>در سیستم‌هایی که <code>systemd-resolved</code> استفاده می‌کنند، می‌توان وضعیت DNS را با:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">resolvectl status</div></div>
<p>بررسی کرد.</p>
<p>این دستور اطلاعاتی درباره DNS Configuration و Linkهای شبکه ارائه می‌دهد.</p>
<p>اما همه Distributionها الزاماً <code>systemd-resolved</code> را به همین شکل استفاده نمی‌کنند.</p>
<p>بنابراین ابزار مناسب به Network Stack سیستم بستگی دارد.</p>

<h2><code>host</code> — تست ساده DNS ⭐⭐⭐</h2>
<p>یکی از ساده‌ترین ابزارها برای DNS:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">host</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">host example.com</div></div>
<p>ممکن است چیزی شبیه این ببینی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">example.com has address 93.184.216.34</div></div>
<p>یعنی DNS توانسته نام را Resolve کند.</p>

<h2>Reverse DNS</h2>
<p>DNS فقط:</p>
<div class="code-container"><span class="code-label">معمول</span><div class="code-block no-prompt">Name → IP</div></div>
<p>نیست.</p>
<p>می‌توانیم برعکس هم Query کنیم:</p>
<div class="code-container"><span class="code-label">برعکس</span><div class="code-block no-prompt">IP → Name</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">host 8.8.8.8</div></div>
<p>ممکن است نام مرتبط با آن IP را نشان دهد.</p>
<p>این را <strong>Reverse DNS Lookup</strong> می‌گوییم.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Forward Lookup:
example.com → IP

Reverse Lookup:
IP → hostname</div></div>

<h2><code>dig</code> — ابزار قدرتمند DNS ⭐⭐⭐</h2>
<p>ابزار مهم دیگر:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">dig</div></div>
<p>است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">dig example.com</div></div>
<p><code>dig</code> اطلاعات بیشتری درباره DNS Query در اختیارمان قرار می‌دهد.</p>
<p>اگر فقط پاسخ کوتاه بخواهیم:</p>
<div class="code-container"><span class="code-label">کوتاه</span><div class="code-block">dig +short example.com</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">93.184.216.34</div></div>

<h2>Query کردن DNS Server مشخص</h2>
<p>می‌توانیم مشخص کنیم Query به کدام DNS Server ارسال شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">dig @8.8.8.8 example.com</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">dig @DNS_SERVER DOMAIN</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">dig @1.1.1.1 example.com</div></div>
<p>این قابلیت در Troubleshooting بسیار مفید است.</p>

<h2>چرا <code>dig @server</code> مهم است؟</h2>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">dig example.com</div></div>
<p>ناموفق است.</p>
<p>حالا:</p>
<div class="code-container"><span class="code-label">تست با سرور مشخص</span><div class="code-block">dig @8.8.8.8 example.com</div></div>
<p>موفق می‌شود.</p>
<p>این می‌تواند نشان دهد مشکل در DNS Server پیش‌فرض سیستم یا مسیر Configuration آن است، نه الزاماً خود Domain.</p>

<h2>Recordهای مهم DNS در حد LPIC-1 ⭐⭐⭐</h2>
<p>در DNS با Recordهای مختلف مواجه می‌شویم.</p>
<p>مهم‌ترین‌ها:</p>
<div class="table-wrap">
<table>
<thead><tr><th>Record</th><th>کاربرد</th></tr></thead>
<tbody>
<tr><td><code>A</code></td><td>نام → IPv4</td></tr>
<tr><td><code>AAAA</code></td><td>نام → IPv6</td></tr>
<tr><td><code>CNAME</code></td><td>Alias برای نام دیگر</td></tr>
<tr><td><code>MX</code></td><td>Mail Server</td></tr>
<tr><td><code>NS</code></td><td>Name Server</td></tr>
<tr><td><code>PTR</code></td><td>Reverse DNS</td></tr>
</tbody>
</table>
</div>
<p>برای مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">dig A example.com</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">dig AAAA example.com</div></div>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>این دو را حتماً به خاطر بسپار:<br><code>A    → IPv4</code><br><code>AAAA → IPv6</code><br>و:<br><code>PTR → Reverse Lookup</code></div></div>

<h2>تنظیم DNS در NetworkManager</h2>
<p>اگر NetworkManager مدیریت شبکه را بر عهده داشته باشد، می‌توان DNS را در Connection Profile تنظیم کرد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block">sudo nmcli connection modify ens33 ipv4.dns "8.8.8.8 1.1.1.1"</div></div>
<p>سپس Connection را دوباره فعال می‌کنیم:</p>
<div class="code-container"><span class="code-label">فعال</span><div class="code-block">sudo nmcli connection up ens33</div></div>
<p>و بررسی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">nmcli device show ens33</div></div>
<p>یا بسته به سیستم:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">resolvectl status</div></div>

<h2>DNS را با IP و Gateway اشتباه نگیریم</h2>
<p>حالا Configuration کامل را کنار هم ببین:</p>
<div class="code-container"><span class="code-label">اجزا</span><div class="code-block no-prompt">Network Interface
       │
       ├── IP Address
       │
       ├── Default Gateway
       │
       └── DNS Server</div></div>
<p>هرکدام وظیفه متفاوتی دارند:</p>
<div class="code-container"><span class="code-label">وظایف</span><div class="code-block no-prompt">IP
↓
هویت سیستم در شبکه

Gateway
↓
مسیر خروج به شبکه‌های دیگر

DNS
↓
تبدیل Name به IP</div></div>

<h2>سناریوی ترکیبی — عیب‌یابی DNS</h2>
<p>فرض کن کاربر می‌گوید:</p>
<blockquote>«این سرور اینترنت ندارد.»</blockquote>
<p>ابتدا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip link</div></div>
<p>Interface را بررسی می‌کنیم.</p>
<p>سپس:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip addr</div></div>
<p>IP را بررسی می‌کنیم.</p>
<p>بعد:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip route</div></div>
<p>Default Route را بررسی می‌کنیم.</p>
<p>حالا Gateway:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping 192.168.1.1</div></div>
<p>اگر موفق بود:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping 8.8.8.8</div></div>
<p>اگر این هم موفق بود:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping example.com</div></div>
<p>فرض کنیم نتیجه:</p>
<div class="code-container"><span class="code-label">نتایج</span><div class="code-block no-prompt">Gateway       → موفق
8.8.8.8       → موفق
example.com   → ناموفق</div></div>
<p>حالا به احتمال زیاد مشکل DNS است.</p>

<h3>مرحله بعد: DNS Configuration</h3>
<p>بررسی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">cat /etc/resolv.conf</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">nameserver 192.168.1.254</div></div>
<p>حالا مستقیم آن DNS را تست می‌کنیم:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">dig @192.168.1.254 example.com</div></div>
<p>اگر شکست خورد، یک DNS دیگر را تست می‌کنیم:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">dig @8.8.8.8 example.com</div></div>
<p>اگر این موفق شد، شواهد قوی داریم که مشکل از DNS Server یا Configuration پیش‌فرض است.</p>

<h2>یک سناریوی دیگر — مشکل Web Service</h2>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping 192.168.1.20</div></div>
<p>موفق است.</p>
<p>پس Connectivity پایه وجود دارد.</p>
<p>اما:</p>
<div class="code-container"><span class="code-label">آدرس</span><div class="code-block no-prompt">http://192.168.1.20</div></div>
<p>باز نمی‌شود.</p>
<p>بررسی می‌کنیم:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ss -tuln</div></div>
<p>اگر Port 80 در Listening نباشد:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Network → احتمالاً سالم
Web Service → احتمالاً مشکل دارد</div></div>
<p>این همان دقتی است که در Troubleshooting نیاز داریم:</p>
<blockquote>هر تست باید یک سؤال مشخص را پاسخ دهد.</blockquote>

<h2>نقشه ابزارهای جلسه</h2>
<div class="table-wrap">
<table>
<thead><tr><th>سؤال</th><th>ابزار</th></tr></thead>
<tbody>
<tr><td>Interface فعال است؟</td><td><code>ip link</code></td></tr>
<tr><td>IP درست است؟</td><td><code>ip addr</code></td></tr>
<tr><td>Route درست است؟</td><td><code>ip route</code></td></tr>
<tr><td>Gateway قابل دسترسی است؟</td><td><code>ping</code></td></tr>
<tr><td>مقصد IP قابل دسترسی است؟</td><td><code>ping</code></td></tr>
<tr><td>مسیر تا مقصد چیست؟</td><td><code>traceroute</code> / <code>tracepath</code></td></tr>
<tr><td>Port در حال Listen است؟</td><td><code>ss</code></td></tr>
<tr><td>DNS Configuration چیست؟</td><td><code>/etc/resolv.conf</code> / <code>resolvectl</code></td></tr>
<tr><td>نام Resolve می‌شود؟</td><td><code>host</code> / <code>dig</code></td></tr>
<tr><td>DNS خاصی را تست کنیم؟</td><td><code>dig @server domain</code></td></tr>
</tbody>
</table>
</div>
<p>این جدول را به‌عنوان <strong>نقشه Troubleshooting شبکه</strong> حفظ کن.</p>

<h2>نکات مهم جلسه</h2>
<ul>
    <li><code>ping</code> برای بررسی Connectivity مبتنی بر ICMP استفاده می‌شود.</li>
    <li><code>ip link</code> → Interface.</li>
    <li><code>ip addr</code> → IP Address.</li>
    <li><code>ip route</code> → Routing.</li>
    <li><code>ss</code> → Socketها و Portهای Listening.</li>
    <li><code>traceroute</code> → بررسی مسیر و Hopهای رسیدن به مقصد.</li>
    <li>DNS نام را به IP تبدیل می‌کند.</li>
    <li><code>/etc/resolv.conf</code> اطلاعات Resolver مانند <code>nameserver</code> را نشان می‌دهد.</li>
    <li><code>host</code> ابزار ساده DNS Lookup است.</li>
    <li><code>dig</code> ابزار دقیق‌تر و بسیار مفید برای DNS Troubleshooting است.</li>
    <li><code>dig @8.8.8.8 example.com</code> یعنی Query را مشخصاً به DNS Server <code>8.8.8.8</code> بفرست.</li>
    <li><code>A</code> → IPv4، <code>AAAA</code> → IPv6، <code>PTR</code> → Reverse DNS.</li>
    <li>Gateway و DNS دو مفهوم کاملاً متفاوت‌اند.</li>
    <li>موفق بودن <code>ping 8.8.8.8</code> ولی ناموفق بودن <code>ping example.com</code> یک نشانه مهم مشکل DNS است.</li>
</ul>

<h2>جمع‌بندی مفهومی</h2>
<p>کل فصل شبکه را می‌توان با چند سؤال پشت سر هم در ذهن نگه داشت:</p>
<div class="code-container"><span class="code-label">سؤال‌ها</span><div class="code-block no-prompt">1. Interface داریم؟
        ↓
2. IP داریم؟
        ↓
3. Route داریم؟
        ↓
4. Gateway کار می‌کند؟
        ↓
5. مقصد IP قابل دسترسی است؟
        ↓
6. Name Resolution کار می‌کند؟
        ↓
7. سرویس روی Port موردنظر Listen می‌کند؟</div></div>
<p>و برای هر سؤال ابزار مناسبی داریم:</p>
<div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">Interface → ip link
IP        → ip addr
Route     → ip route
Reachable → ping
Path      → traceroute
Port      → ss
DNS       → dig / host / resolvectl</div></div>
<p>اگر این زنجیره را بفهمی، دیگر Network Troubleshooting تبدیل به «حدس زدن» نمی‌شود؛ هر مرحله یک فرض مشخص را آزمایش می‌کند.</p>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">ip link                         # Interface
ip addr                         # IP Address
ip route                        # Routing Table
ping 192.168.1.1               # تست Gateway
traceroute 8.8.8.8             # مشاهده مسیر
ss -tuln                        # Portهای Listening
cat /etc/resolv.conf            # DNS Resolver Configuration
host example.com                # DNS Lookup
dig example.com                 # DNS Query
dig @8.8.8.8 example.com        # Query از DNS مشخص</div></div>

<h2>تست پایانی — ۷ سؤال</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام ابزار برای مشاهده Routing Table مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>ip route</code></button>
    <button onclick="selectOption(this)">B) <code>ip dns</code></button>
    <button onclick="selectOption(this)">C) <code>ss route</code></button>
    <button onclick="selectOption(this)">D) <code>host route</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A</strong><br><code>ip route</code> اطلاعات Routing Table را نمایش می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>کدام گزینه تفاوت <code>ping</code> و <code>traceroute</code> را بهتر بیان می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) هر دو فقط DNS را بررسی می‌کنند.</button>
    <button onclick="selectOption(this)">B) <code>ping</code> برای بررسی Reachability و <code>traceroute</code> برای بررسی مسیر استفاده می‌شود.</button>
    <button onclick="selectOption(this)">C) <code>ping</code> Portها را نشان می‌دهد و <code>traceroute</code> DNS را تنظیم می‌کند.</button>
    <button onclick="selectOption(this)">D) <code>traceroute</code> فقط برای IPv6 است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>در خروجی زیر:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">nameserver 8.8.8.8</div></div>
<p>عبارت <code>8.8.8.8</code> چه چیزی را مشخص می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Default Gateway</button>
    <button onclick="selectOption(this)">B) IP سیستم محلی</button>
    <button onclick="selectOption(this)">C) DNS Server</button>
    <button onclick="selectOption(this)">D) Broadcast Address</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br><code>nameserver</code> مشخص می‌کند DNS Query به کدام DNS Server ارسال شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام Record برای نگاشت یک Hostname به IPv4 استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) AAAA</button>
    <button onclick="selectOption(this)">B) PTR</button>
    <button onclick="selectOption(this)">C) MX</button>
    <button onclick="selectOption(this)">D) A</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: D</strong><br><code>A    → IPv4</code><br><code>AAAA → IPv6</code><br><code>PTR  → Reverse DNS</code><br><code>MX   → Mail Server</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵ — سناریویی</p>
<p>نتایج زیر را داریم:</p>
<div class="code-container"><span class="code-label">نتایج</span><div class="code-block no-prompt">ping 192.168.1.1  → موفق
ping 8.8.8.8      → موفق
ping example.com  → ناموفق</div></div>
<p>محتمل‌ترین محل بررسی بعدی کجاست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) کارت شبکه</button>
    <button onclick="selectOption(this)">B) Default Gateway</button>
    <button onclick="selectOption(this)">C) DNS Configuration</button>
    <button onclick="selectOption(this)">D) Partition Table</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>Connectivity در سطح IP برقرار است؛ بنابراین باید Name Resolution را بررسی کنیم.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — Troubleshooting</p>
<p>Administrator می‌گوید Web Server قابل دسترسی نیست. شما:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping 192.168.1.20</div></div>
<p>را اجرا می‌کنید و موفق است، اما در:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ss -tuln</div></div>
<p>هیچ Listening روی Port 80 وجود ندارد.</p>
<p>محتمل‌ترین نتیجه چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) DNS حتماً خراب است.</button>
    <button onclick="selectOption(this)">B) Interface حتماً Down است.</button>
    <button onclick="selectOption(this)">C) احتمالاً Web Service روی Port 80 Listen نمی‌کند.</button>
    <button onclick="selectOption(this)">D) Gateway حتماً اشتباه است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br><code>ping</code> نشان می‌دهد Host قابل دسترسی است، اما <code>ss</code> نشان می‌دهد Port 80 در حالت Listening نیست.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — Troubleshooting</p>
<p>دستور زیر:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">dig example.com</div></div>
<p>ناموفق است.</p>
<p>اما:</p>
<div class="code-container"><span class="code-label">تست با سرور مشخص</span><div class="code-block">dig @8.8.8.8 example.com</div></div>
<p>موفق می‌شود.</p>
<p>کدام نتیجه منطقی‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) کارت شبکه خراب است.</button>
    <button onclick="selectOption(this)">B) احتمالاً DNS Server پیش‌فرض یا Resolver Configuration مشکل دارد.</button>
    <button onclick="selectOption(this)">C) IP سیستم وجود ندارد.</button>
    <button onclick="selectOption(this)">D) Default Gateway حتماً حذف شده است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>چون Query با یک DNS مشخص موفق شده، باید DNS پیش‌فرض و Configuration مربوط به Resolver را بررسی کنیم.</div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی فصل هشتم</h3>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">ip link       → Interface
ip addr       → IP
ip route      → Route
ping          → Reachability
traceroute    → Path
ss -tuln      → Listening Ports
DNS           → Name → IP
host          → ساده برای DNS Lookup
dig           → دقیق برای DNS Troubleshooting
A             → IPv4
AAAA          → IPv6
PTR           → Reverse DNS</div></div>
    <p>با این جلسه، هسته اصلی <strong>Network Fundamentals + Network Configuration + Network Tools &amp; DNS</strong> را پوشش دادیم.</p>
</div>
