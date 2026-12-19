
<div class="section-header">
    <div class="section-badge">۸</div>
    <div>
        <h1>Network Fundamentals</h1>
        <div class="meta">شبکه در لینوکس · بخش ۱ از ۳</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مدل ذهنی درستی از شبکه و ارتباط Client/Server داشته باشی.</li>
    <li>تفاوت <strong>MAC Address، IP Address، Port و Protocol</strong> را توضیح بدهی.</li>
    <li>مفاهیم اصلی <strong>IPv4، IPv6، Subnet و Default Gateway</strong> را درک کنی.</li>
    <li>تفاوت Network Interface، IP و Routing را در Linux تشخیص بدهی.</li>
    <li>با ابزارهای پایه‌ای مثل <code>ip</code>، <code>ping</code> و <code>ss</code> وضعیت شبکه را بررسی کنی.</li>
</ol>

<h2>معرفی جلسه</h2>
<p>در فصل‌های قبل بیشتر داخل خود سیستم Linux کار می‌کردیم. اما حالا قرار است Linux را به‌عنوان یک <strong>عضو شبکه</strong> ببینیم.</p>
<p>مثلاً وقتی یک Server به اینترنت وصل است، چند سؤال مهم داریم:</p>
<blockquote>این Server چه آدرسی دارد؟<br>از کدام Interface استفاده می‌کند؟<br>برای رسیدن به شبکه‌های دیگر از کجا عبور می‌کند؟<br>مقصد از کجا تشخیص داده می‌شود؟<br>یک Application از چه Portی استفاده می‌کند؟</blockquote>
<p>برای پاسخ به این سؤال‌ها ابتدا باید مدل ذهنی شبکه را بسازیم.</p>
<div class="code-container"><span class="code-label">مدل شبکه</span><div class="code-block no-prompt">Application
    │
    │ Protocol / Port
    ↓
   TCP/UDP
    │
    ↓
   IP
    │
    ↓
Network Interface
    │
    ↓
 Ethernet / Wi-Fi
    │
    ↓
 Network
    │
    ↓
 Destination</div></div>
<p>در این جلسه هنوز وارد Configuration کامل شبکه نمی‌شویم؛ ابتدا باید بفهمیم <strong>شبکه در Linux از چه اجزایی تشکیل شده است.</strong></p>

<h2>شبکه را خیلی ساده تصور کن ⭐⭐⭐</h2>
<p>فرض کن دو Linux Server داریم:</p>
<div class="code-container"><span class="code-label">دو سرور</span><div class="code-block no-prompt">Server A                         Server B
10.0.0.10                        10.0.0.20
    │                                │
    └────────── Network ─────────────┘</div></div>
<p>اگر A بخواهد با B ارتباط برقرار کند، باید چند چیز مشخص باشد:</p>
<div class="code-container"><span class="code-label">چه کسی؟</span><div class="code-block no-prompt">↓
IP Address

از چه برنامه‌ای؟
↓
Port

با چه روشی؟
↓
Protocol

از چه رابطی؟
↓
Network Interface</div></div>
<p>این چهار مفهوم ستون فقرات شبکه هستند.</p>

<h2>Network Interface چیست؟ ⭐⭐⭐</h2>
<p>Network Interface رابطی است که سیستم Linux از طریق آن به شبکه متصل می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">رابط‌ها</span><div class="code-block no-prompt">Linux
 │
 ├── Ethernet Interface
 │
 └── Wi-Fi Interface</div></div>
<p>در Linux Interfaceهایی با نام‌هایی مانند:</p>
<div class="code-container"><span class="code-label">نام‌ها</span><div class="code-block no-prompt">eth0
ens33
enp0s3
wlan0</div></div>
<p>ممکن است ببینی.</p>
<p>اما نام Interface به Distribution، سیستم و <strong>Predictable Network Interface Naming</strong> بستگی دارد.</p>
<p>بنابراین نباید فرض کنی هر Ethernet حتماً <code>eth0</code> است.</p>

<h2>MAC Address چیست؟ ⭐⭐⭐</h2>
<p>هر Network Interface در شبکه‌های Ethernet معمولاً یک <strong>MAC Address</strong> دارد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">00:11:22:33:44:55</div></div>
<p>MAC در لایه Data Link استفاده می‌شود و برای شناسایی Interface در شبکه محلی اهمیت دارد.</p>
<p>مدل ساده:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Network Interface
       │
       ├── MAC Address
       │
       └── IP Address</div></div>
<p>اما این دو یکی نیستند.</p>

<h2>MAC در برابر IP ⭐⭐⭐</h2>
<p>این تفاوت بسیار مهم است.</p>
<div class="table-wrap">
<table>
<thead><tr><th>مفهوم</th><th>نقش</th></tr></thead>
<tbody>
<tr><td>MAC Address</td><td>شناسایی Interface در شبکه محلی</td></tr>
<tr><td>IP Address</td><td>آدرس منطقی برای ارتباط در شبکه‌ها</td></tr>
</tbody>
</table>
</div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Server
 │
 └── Interface
       ├── MAC → 00:11:22:33:44:55
       └── IP  → 192.168.1.10</div></div>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>مدل ذهنی</strong><br>MAC را مثل <strong>شناسه کارت شبکه</strong> و IP را مثل <strong>آدرس شبکه‌ای آن Interface</strong> تصور کن.</div></div>

<h2>IP Address چیست؟ ⭐⭐⭐</h2>
<p>IP Address آدرس منطقی یک Host یا Interface در شبکه IP است.</p>
<p>دو نسخه مهم داریم:</p>
<div class="code-container"><span class="code-label">نسخه‌ها</span><div class="code-block no-prompt">IPv4
IPv6</div></div>
<p>در LPIC-1 هر دو مهم‌اند، اما IPv4 برای شروع ساده‌تر است.</p>

<h2>IPv4 ⭐⭐⭐</h2>
<p>IPv4 از یک آدرس ۳۲ بیتی استفاده می‌کند.</p>
<p>معمولاً به شکل چهار بخش Decimal نمایش داده می‌شود:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">192.168.1.10</div></div>
<p>هر بخش:</p>
<div class="code-container"><span class="code-label">محدوده</span><div class="code-block no-prompt">0 → 255</div></div>
<p>است.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">192.168.1.10
│   │   │  │
└───┴───┴──┴── 32 bits</div></div>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>IPv4:<br><code>32 bits</code><br>و IPv6:<br><code>128 bits</code><br>است.</div></div>

<h2>IPv6 ⭐⭐⭐</h2>
<p>IPv6 برای حل محدودیت فضای آدرس IPv4 طراحی شده است.</p>
<p>نمونه:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">2001:db8::10</div></div>
<p>IPv6 دارای آدرس <strong>128 بیتی</strong> است.</p>
<p>بنابراین:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">IPv4 → 32-bit
IPv6 → 128-bit</div></div>
<p>این تفاوت را حتماً بلد باش.</p>

<h2>Private IP و Public IP ⭐⭐⭐</h2>
<p>همه IPها روی اینترنت قابل استفاده نیستند.</p>
<p>در IPv4، محدوده‌های Private مهم عبارت‌اند از:</p>
<div class="code-container"><span class="code-label">محدوده‌ها</span><div class="code-block no-prompt">10.0.0.0/8
172.16.0.0/12
192.168.0.0/16</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">192.168.1.20</div></div>
<p>یک Private IP است.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">                Internet
                   │
              Public IP
                   │
              Router/NAT
                   │
          ┌────────┼────────┐
          ↓        ↓        ↓
       192.168   192.168  192.168
        .1.10     .1.20    .1.30</div></div>
<p>Private IPها معمولاً داخل شبکه‌های محلی استفاده می‌شوند.</p>

<h2>Subnet چیست؟ ⭐⭐⭐</h2>
<p>حالا یک سؤال:</p>
<p>اگر IP یک سیستم این باشد:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">192.168.1.10</div></div>
<p>از کجا بفهمیم کدام بخش مربوط به Network و کدام بخش مربوط به Host است؟</p>
<p>اینجاست که <strong>Subnet Mask / Prefix</strong> وارد می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">192.168.1.10/24</div></div>
<p><code>/24</code> یعنی:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">24 bits → Network
8 bits  → Host</div></div>
<p>برای IPv4:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">32 bits total
├──────────────┬────────
 Network       Host
   24           8</div></div>

<h2>Subnet Mask</h2>
<p>همین <code>/24</code> را می‌توان با Subnet Mask نیز نوشت:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">255.255.255.0</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">192.168.1.10/24</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">192.168.1.10
255.255.255.0</div></div>
<p>از نظر Network Prefix یک مفهوم را بیان می‌کنند.</p>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>این دو شکل را بشناس:<br><code>CIDR: 192.168.1.10/24</code><br><code>Subnet Mask: 255.255.255.0</code></div></div>

<h2>Network Address و Host</h2>
<p>در:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">192.168.1.10/24</div></div>
<p>Network:</p>
<div class="code-container"><span class="code-label">شبکه</span><div class="code-block no-prompt">192.168.1.0</div></div>
<p>است.</p>
<p>و <code>10</code> بخش Host است.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">192.168.1.10/24
└──── Network ────┘└Host┘</div></div>
<p>در یک <code>/24</code> معمولاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Network: 192.168.1.0
Hosts:   192.168.1.1 - 192.168.1.254
Broadcast: 192.168.1.255</div></div>
<p>است.</p>
<p>برای یک شبکه <code>/24</code> در حالت معمول:</p>
<div class="code-container"><span class="code-label">ظرفیت</span><div class="code-block no-prompt">256 total addresses
254 usable host addresses</div></div>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>چرا 254؟</strong><br>یکی برای Network Address و یکی برای Broadcast استفاده می‌شود.</div></div>

<h2>Default Gateway چیست؟ ⭐⭐⭐</h2>
<p>فرض کن Server ما:</p>
<div class="code-container"><span class="code-label">سرور</span><div class="code-block no-prompt">192.168.1.10</div></div>
<p>باشد و بخواهد با:</p>
<div class="code-container"><span class="code-label">مقصد</span><div class="code-block no-prompt">8.8.8.8</div></div>
<p>ارتباط برقرار کند.</p>
<p>مقصد خارج از شبکه محلی است.</p>
<p>سیستم باید بداند:</p>
<blockquote>برای شبکه‌های دیگر Packet را به کجا بفرستم؟</blockquote>
<p>جواب:</p>
<p><strong>Default Gateway</strong></p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Linux Server
192.168.1.10
      │
      │
      ↓
192.168.1.1
Gateway/Router
      │
      ↓
 Internet</div></div>

<h2>Routing چیست؟ ⭐⭐⭐</h2>
<p>Routing یعنی تصمیم‌گیری درباره اینکه Packet برای رسیدن به مقصد باید از کجا عبور کند.</p>
<p>Linux یک <strong>Routing Table</strong> دارد.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Destination
     │
     ↓
Routing Table
     │
     ↓
Next Hop / Interface
     │
     ↓
Packet Forwarding</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">192.168.1.0/24 → directly connected
default         → 192.168.1.1</div></div>
<p>یعنی:</p>
<ul>
    <li>مقصد داخل شبکه محلی است → مستقیم ارسال کن.</li>
    <li>مقصد ناشناخته/خارج از شبکه است → به Default Gateway بفرست.</li>
</ul>

<h2>Network Stack — تصویر کامل ⭐⭐⭐</h2>
<p>حالا چند مفهوم قبلی را کنار هم قرار دهیم:</p>
<div class="code-container"><span class="code-label">مدل کامل</span><div class="code-block no-prompt">Application
    │
    ↓
TCP / UDP
    │
    ↓
IP
    │
    ↓
Network Interface
    │
    ↓
Ethernet / Wi-Fi</div></div>
<p>در اینجا:</p>
<ul>
    <li>Application با <strong>Port</strong> شناخته می‌شود.</li>
    <li>TCP/UDP انتقال را مدیریت می‌کنند.</li>
    <li>IP مقصد را مشخص می‌کند.</li>
    <li>Interface مسیر خروج Packet از سیستم را فراهم می‌کند.</li>
</ul>

<h2>Port چیست؟ ⭐⭐⭐</h2>
<p>IP مشخص می‌کند:</p>
<blockquote>Packet به کدام Host برود؟</blockquote>
<p>اما وقتی به Host رسید، باید بدانیم:</p>
<blockquote>برای کدام Application است؟</blockquote>
<p>اینجا <strong>Port</strong> وارد می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">192.168.1.10:22</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">IP   → 192.168.1.10
Port → 22</div></div>
<p>Portها برای شناسایی Endpointهای سرویس‌ها استفاده می‌شوند.</p>

<h2>IP و Port را قاطی نکن</h2>
<p>این مثال را ببین:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">192.168.1.10:22</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">192.168.1.10
       ↓
     Host

22
 ↓
Port / Service Endpoint</div></div>
<p>مثلاً SSH معمولاً روی Port:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">22/TCP</div></div>
<p>کار می‌کند.</p>

<h2>TCP و UDP ⭐⭐⭐</h2>
<p>دو Protocol مهم در لایه Transport:</p>
<div class="code-container"><span class="code-label">پروتکل‌ها</span><div class="code-block no-prompt">TCP
UDP</div></div>
<p>هستند.</p>

<h3>TCP</h3>
<p>TCP اتصال‌گراست و امکاناتی مثل:</p>
<ul>
    <li>Reliable delivery</li>
    <li>ترتیب داده‌ها</li>
    <li>Retransmission</li>
</ul>
<p>را فراهم می‌کند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل TCP</span><div class="code-block no-prompt">Client
  │
  │ Connection
  ↓
Server</div></div>

<h3>UDP</h3>
<p>UDP ساده‌تر و بدون Connection-oriented delivery است.</p>
<p>Overhead کمتری دارد و Reliability و Ordering را مانند TCP فراهم نمی‌کند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل UDP</span><div class="code-block no-prompt">Client
  │
  │ Datagram
  ↓
Server</div></div>

<h2>TCP در برابر UDP</h2>
<div class="table-wrap">
<table>
<thead><tr><th>ویژگی</th><th>TCP</th><th>UDP</th></tr></thead>
<tbody>
<tr><td>Connection-oriented</td><td>✅</td><td>❌</td></tr>
<tr><td>Reliability در خود Protocol</td><td>✅</td><td>❌</td></tr>
<tr><td>Ordering</td><td>✅</td><td>❌</td></tr>
<tr><td>Overhead</td><td>بیشتر</td><td>کمتر</td></tr>
<tr><td>کاربرد</td><td>SSH، HTTP/HTTPS و بسیاری از سرویس‌ها</td><td>DNS، NTP و بسیاری از کاربردهای Real-time</td></tr>
</tbody>
</table>
</div>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong><br>این جدول به این معنی نیست که هر Application فقط یک Protocol خاص دارد؛ بعضی سرویس‌ها می‌توانند بسته به کاربرد از TCP یا UDP استفاده کنند.</div></div>

<h2>Protocol چیست؟ ⭐⭐⭐</h2>
<p>Protocol یعنی مجموعه‌ای از قواعدی که مشخص می‌کند سیستم‌ها چگونه با یکدیگر ارتباط برقرار کنند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">پروتکل‌ها</span><div class="code-block no-prompt">HTTP
DNS
SSH
DHCP
NTP</div></div>
<p>هرکدام برای هدف خاصی استفاده می‌شوند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Application
   │
   ├── HTTP
   ├── DNS
   └── SSH
        │
        ↓
     TCP/UDP
        │
        ↓
        IP</div></div>

<h2>چند Port مهم LPIC-1 ⭐⭐⭐</h2>
<p>لازم نیست صدها Port را حفظ کنی. چند مورد پرتکرار مهم‌اند:</p>
<div class="table-wrap">
<table>
<thead><tr><th>Service</th><th>Port</th><th>Protocol</th></tr></thead>
<tbody>
<tr><td>SSH</td><td>22</td><td>TCP</td></tr>
<tr><td>DNS</td><td>53</td><td>TCP/UDP</td></tr>
<tr><td>HTTP</td><td>80</td><td>TCP</td></tr>
<tr><td>HTTPS</td><td>443</td><td>TCP</td></tr>
<tr><td>SMTP</td><td>25</td><td>TCP</td></tr>
<tr><td>NTP</td><td>123</td><td>UDP</td></tr>
</tbody>
</table>
</div>
<p>در جلسات بعدی دوباره با بعضی از این‌ها کار خواهیم کرد.</p>

<h2><code>ip</code> — ابزار اصلی Network در Linux ⭐⭐⭐</h2>
<p>حالا که مدل ذهنی را ساختیم، برویم سراغ Linux.</p>
<p>ابزار مدرن و بسیار مهم:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">ip</div></div>
<p>است.</p>
<p>این ابزار برای مشاهده و مدیریت:</p>
<ul>
    <li>Interface</li>
    <li>Address</li>
    <li>Route</li>
</ul>
<p>استفاده می‌شود.</p>

<h2>مشاهده Interfaceها</h2>
<p>دستور:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ip link</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ip link show</div></div>
<p>Interfaceهای سیستم را نشان می‌دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">1: lo: <LOOPBACK,UP,LOWER_UP>
2: ens33: <BROADCAST,MULTICAST,UP,LOWER_UP></div></div>
<p>اینجا:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">lo</div></div>
<p>Interface Loopback است و:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">ens33</div></div>
<p>مثلاً یک Ethernet Interface است.</p>

<h2>Loopback چیست؟ ⭐⭐⭐</h2>
<p>Loopback یک Interface ویژه است:</p>
<div class="code-container"><span class="code-label">نام</span><div class="code-block no-prompt">lo</div></div>
<p>آدرس معروف آن:</p>
<div class="code-container"><span class="code-label">آدرس</span><div class="code-block no-prompt">127.0.0.1</div></div>
<p>است.</p>
<p>یعنی:</p>
<blockquote>خود همین سیستم.</blockquote>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Application
   │
   ↓
127.0.0.1
   │
   ↓
Same Linux System</div></div>
<p>به این Address معمولاً <strong>localhost</strong> نیز گفته می‌شود.</p>

<h2>مشاهده IP Addressها</h2>
<p>برای دیدن Addressهای Interface:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ip addr</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ip address show</div></div>
<p>مثلاً ممکن است ببینی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">inet 192.168.1.10/24</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">ip link
→ Interface

ip addr
→ Address</div></div>
<p>این دو را قاطی نکن.</p>

<h2>مشاهده Routing Table ⭐⭐⭐</h2>
<p>برای دیدن Routeها:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ip route</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">default via 192.168.1.1 dev ens33
192.168.1.0/24 dev ens33 proto kernel scope link src 192.168.1.10</div></div>
<p>معنی ساده:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">default
   ↓
192.168.1.1
   ↓
ens33</div></div>
<p>یعنی برای مقصدهایی که Route مشخص دیگری ندارند، از Gateway:</p>
<div class="code-container"><span class="code-label">Gateway</span><div class="code-block no-prompt">192.168.1.1</div></div>
<p>و Interface:</p>
<div class="code-container"><span class="code-label">Interface</span><div class="code-block no-prompt">ens33</div></div>
<p>استفاده کن.</p>

<h2>سه دستور طلایی <code>ip</code> ⭐⭐⭐</h2>
<p>این سه را خیلی خوب یاد بگیر:</p>
<div class="code-container"><span class="code-label">سه دستور</span><div class="code-block">ip link
ip addr
ip route</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">ip link
   ↓
"What interfaces do I have?"

ip addr
   ↓
"What addresses do they have?"

ip route
   ↓
"Where do packets go?"</div></div>
<p>این سه سؤال پایه‌ای Network Troubleshooting هستند.</p>

<h2><code>ping</code> — آیا مقصد قابل دسترسی است؟ ⭐⭐⭐</h2>
<p>برای تست ابتدایی Connectivity:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ping 192.168.1.1</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ping 8.8.8.8</div></div>
<p>استفاده می‌شود.</p>
<p><code>ping</code> معمولاً از <strong>ICMP Echo Request/Reply</strong> استفاده می‌کند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Client
  │
  │ ICMP Echo Request
  ↓
Server
  │
  │ ICMP Echo Reply
  ↓
Client</div></div>
<p>اگر Reply دریافت شود، یک نشانه مهم از Connectivity وجود دارد.</p>
<p>اما:</p>
<blockquote>موفقیت یا شکست <code>ping</code> به‌تنهایی ثابت نمی‌کند یک سرویس خاص سالم است.</blockquote>
<p>ممکن است ICMP مسدود باشد ولی SSH کاملاً کار کند.</p>

<h2><code>ping</code> چه چیزی را ثابت نمی‌کند؟ ⭐⭐</h2>
<p>اگر:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ping 8.8.8.8</div></div>
<p>موفق شد، فقط نشان می‌دهد یک نوع Connectivity در سطح IP/ICMP وجود دارد.</p>
<p>این به معنی سالم بودن همه چیز نیست.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">ping → OK
SSH   → FAIL</div></div>
<p>کاملاً ممکن است.</p>
<p>چرا؟</p>
<p>چون SSH از TCP/22 استفاده می‌کند و ممکن است:</p>
<ul>
    <li>Service اجرا نباشد.</li>
    <li>Port بسته باشد.</li>
    <li>Firewall مانع شود.</li>
</ul>

<h2><code>ss</code> — مشاهده Socketها ⭐⭐⭐</h2>
<p>برای دیدن وضعیت Socketهای شبکه:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ss</div></div>
<p>استفاده می‌کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">TCP</span><div class="code-block">ss -t</div></div>
<p>برای TCP.</p>
<p>یا:</p>
<div class="code-container"><span class="code-label">UDP</span><div class="code-block">ss -u</div></div>
<p>برای UDP.</p>
<p>برای دیدن Listening Socketها:</p>
<div class="code-container"><span class="code-label">Listening</span><div class="code-block">ss -l</div></div>
<p>و ترکیب بسیار مفید:</p>
<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block">ss -tuln</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">-t → TCP
-u → UDP
-l → Listening
-n → Numeric</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">LISTEN
0.0.0.0:22</div></div>
<p>می‌تواند نشان دهد یک سرویس روی Port 22 در حال Listen کردن است.</p>

<h2><code>ss</code> در Troubleshooting</h2>
<p>فرض کن User می‌گوید:</p>
<blockquote>SSH Server اجرا نمی‌شود.</blockquote>
<p>ابتدا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ss -tln</div></div>
<p>بررسی کن آیا Port مربوط به SSH در حال Listen است یا نه.</p>
<p>ممکن است:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">LISTEN 0 128 0.0.0.0:22</div></div>
<p>ببینی.</p>
<p>پس:</p>
<div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Service
   ↓
Listening Socket
   ↓
Port</div></div>
<p>این یک مرحله مهم Troubleshooting است.</p>

<h2>یک نکته مهم درباره Port</h2>
<p>Port به‌تنهایی متعلق به «کامپیوتر» نیست.</p>
<p>Port یک <strong>Endpoint منطقی برای ارتباط Network</strong> است و معمولاً توسط یک Process/Service استفاده می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Server
 │
 ├── :22  → SSH
 ├── :80  → HTTP
 └── :443 → HTTPS</div></div>
<p>این تصویر ذهنی برای فهم <code>ss</code> بسیار مفید است.</p>

<h2>Network Troubleshooting — مدل ذهنی ⭐⭐⭐</h2>
<p>فرض کن:</p>
<blockquote>«این Linux به Server دسترسی ندارد.»</blockquote>
<p>از همان ابتدا سراغ DNS یا Firewall نرو.</p>
<p>مرحله‌به‌مرحله فکر کن:</p>
<div class="code-container"><span class="code-label">مراحل</span><div class="code-block no-prompt">1. Interface
       ↓
2. IP Address
       ↓
3. Route
       ↓
4. Connectivity
       ↓
5. Port
       ↓
6. Service</div></div>
<p>ابزارهای اولیه:</p>
<div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">ip link
ip addr
ip route
ping
ss</div></div>
<p>این ترتیب بعدها در جلسات Configuration و Network Tools خیلی به کارت می‌آید.</p>

<h2>سناریوی ترکیبی</h2>

<h3>سناریو: Server به Network دسترسی ندارد</h3>
<p>فرض کن Server باید به:</p>
<div class="code-container"><span class="code-label">مقصد</span><div class="code-block no-prompt">8.8.8.8</div></div>
<p>دسترسی داشته باشد.</p>
<p>اما:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ping 8.8.8.8</div></div>
<p>Fail می‌شود.</p>

<h4>مرحله ۱ — Interface</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip link</div></div>
<p>بررسی می‌کنیم Interface اصلی <code>UP</code> باشد.</p>

<h4>مرحله ۲ — IP</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip addr</div></div>
<p>مثلاً انتظار داریم چیزی شبیه:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">192.168.1.10/24</div></div>
<p>bبینیم.</p>
<p>اگر Interface اصلاً IP نداشته باشد، مشکل قبل از Routing است.</p>

<h4>مرحله ۳ — Route</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip route</div></div>
<p>مثلاً باید چیزی شبیه:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">default via 192.168.1.1 dev ens33</div></div>
<p>وجود داشته باشد.</p>

<h4>مرحله ۴ — Gateway</h4>
<p>ابتدا Gateway را تست می‌کنیم:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping 192.168.1.1</div></div>
<p>اگر Gateway پاسخ ندهد:</p>
<div class="code-container"><span class="code-label">مشکل</span><div class="code-block no-prompt">Linux
  │
  X
Gateway</div></div>
<p>مشکل احتمالاً در Local Network، Interface، IP، کابل/Virtual Network یا Gateway است.</p>

<h4>مرحله ۵ — مقصد خارجی</h4>
<p>اگر Gateway پاسخ داد:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping 8.8.8.8</div></div>
<p>را تست می‌کنیم.</p>
<p>اگر:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">Gateway → OK
8.8.8.8 → FAIL</div></div>
<p>احتمالاً مشکل در مسیر بالاتر، Routing یا دسترسی Network است.</p>

<h4>مرحله ۶ — DNS</h4>
<p>اگر:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping 8.8.8.8</div></div>
<p>موفق شد اما:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping example.com</div></div>
<p>ناموفق بود، احتمالاً Connectivity پایه وجود دارد و باید DNS را بررسی کنیم.</p>
<p>این بخش در <strong>جلسه ۳</strong> به‌صورت جدی‌تر بررسی خواهد شد.</p>

<h2>اشتباهات رایج ⚠️</h2>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۱</strong><br>IP Address و MAC Address یکی هستند.<br>❌<br><code>MAC → Link Layer / Interface identification</code><br><code>IP  → Logical Network Address</code></div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۲</strong><br>Gateway همان DNS Server است.<br>❌<br>Gateway: <code>مسیر خروج از شبکه</code><br>DNS: <code>تبدیل Name ↔ IP</code><br>این دو کاملاً متفاوت‌اند.</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۳</strong><br>اگر <code>ping</code> موفق شد، حتماً SSH کار می‌کند.<br>❌<br><code>ping</code> معمولاً ICMP را بررسی می‌کند، نه TCP/22.</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۴</strong><br><code>ip link</code> IP Address را نشان می‌دهد.<br>❌<br>به‌صورت اصلی:<br><code>ip link → Interface</code><br><code>ip addr → Address</code></div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۵</strong><br>Default Gateway برای مقصدهای داخل همان Subnet لازم است.<br>❌<br>اگر مقصد در شبکه محلی باشد، معمولاً مستقیم از Interface ارسال می‌شود.<br>Gateway برای رسیدن به شبکه‌های دیگر استفاده می‌شود.</div></div>

<h2>نکات مهم جلسه</h2>
<ul>
    <li>Network Interface نقطه اتصال Linux به Network است.</li>
    <li>هر Interface می‌تواند MAC و IP داشته باشد.</li>
    <li>IPv4 = <strong>32-bit</strong></li>
    <li>IPv6 = <strong>128-bit</strong></li>
    <li><code>/24</code> یعنی 24 بیت Network Prefix.</li>
    <li>Private IPv4 ranges:
        <ul>
            <li><code>10.0.0.0/8</code></li>
            <li><code>172.16.0.0/12</code></li>
            <li><code>192.168.0.0/16</code></li>
        </ul>
    </li>
    <li>Default Gateway مسیر پیش‌فرض برای شبکه‌های دیگر است.</li>
    <li>Routing تعیین می‌کند Packet از کجا عبور کند.</li>
    <li>Port برای شناسایی Endpoint سرویس‌ها اهمیت دارد.</li>
    <li>TCP و UDP در Transport Layer قرار دارند.</li>
    <li><code>ip link</code> → Interface</li>
    <li><code>ip addr</code> → Address</li>
    <li><code>ip route</code> → Routing Table</li>
    <li><code>ping</code> → تست پایه Connectivity با ICMP</li>
    <li><code>ss</code> → مشاهده Socketها و Listening Ports</li>
</ul>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>برای فهم Network، یک نامه را تصور کن.</p>
<div class="code-container"><span class="code-label">تشبیه</span><div class="code-block no-prompt">IP Address
↓
آدرس ساختمان

Port
↓
شماره واحد

Protocol
↓
قواعد تحویل نامه

Network Interface
↓
درِ خروجی ساختمان</div></div>
<p>حالا Linux باید بداند:</p>
<blockquote>نامه را از کدام در خارج کنم؟</blockquote>
<p>این را <strong>Routing</strong> مشخص می‌کند.</p>
<blockquote>اگر مقصد خارج از محله باشد، نامه را به چه کسی بدهم؟</blockquote>
<p><strong>Default Gateway</strong>.</p>
<blockquote>وقتی نامه به ساختمان رسید، برای کدام برنامه است؟</blockquote>
<p><strong>Port</strong>.</p>
<p>بنابراین یک ارتباط Network را می‌توان این‌طور دید:</p>
<div class="code-container"><span class="code-label">مدل نهایی</span><div class="code-block no-prompt">Application
    │
    │ Port
    ↓
 TCP / UDP
    │
    │ IP
    ↓
 Routing
    │
    ↓
Interface
    │
    ↓
Network
    │
    ↓
Destination</div></div>
<p>و در Linux برای بررسی این زنجیره:</p>
<div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">Interface → ip link
Address   → ip addr
Routing   → ip route
Reachable → ping
Ports     → ss</div></div>
<p>این دقیقاً همان مدل ذهنی‌ای است که در جلسات بعد برای <strong>Network Configuration و DNS</strong> روی آن بنا می‌کنیم.</p>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">ip link                         # مشاهده Network Interfaceها
ip addr                         # مشاهده IP Addressها
ip route                        # مشاهده Routing Table
ping HOST                       # تست پایه Connectivity
ss -tuln                        # TCP/UDP Listening Ports
192.168.1.10/24                 # IPv4 + CIDR
10.0.0.0/8                      # Private IPv4
172.16.0.0/12                   # Private IPv4
192.168.0.0/16                  # Private IPv4</div></div>

<h2>تست پایانی — ۷ سؤال</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام گزینه تفاوت IP و MAC را درست بیان می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) هر دو دقیقاً یک مفهوم هستند.</button>
    <button onclick="selectOption(this)">B) MAC آدرس منطقی و IP آدرس سخت‌افزاری است.</button>
    <button onclick="selectOption(this)">C) MAC برای شناسایی Interface در شبکه محلی و IP برای آدرس‌دهی منطقی استفاده می‌شود.</button>
    <button onclick="selectOption(this)">D) IP فقط برای Wi-Fi و MAC فقط برای Ethernet است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>MAC و IP دو مفهوم متفاوت‌اند. یک Interface می‌تواند هم MAC و هم IP داشته باشد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>کدام عبارت درباره IPv4 و IPv6 درست است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) IPv4 برابر 128 بیت و IPv6 برابر 32 بیت است.</button>
    <button onclick="selectOption(this)">B) هر دو 32 بیت هستند.</button>
    <button onclick="selectOption(this)">C) IPv4 برابر 32 بیت و IPv6 برابر 128 بیت است.</button>
    <button onclick="selectOption(this)">D) IPv4 فقط برای Private Network استفاده می‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>این یکی از نکات پایه و پرتکرار شبکه است:<br><code>IPv4 → 32-bit</code><br><code>IPv6 → 128-bit</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>در آدرس زیر:</p>
<div class="code-container"><span class="code-label">آدرس</span><div class="code-block no-prompt">192.168.1.10/24</div></div>
<p><code>/24</code> چه چیزی را مشخص می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Port Number</button>
    <button onclick="selectOption(this)">B) 24 بیت Network Prefix</button>
    <button onclick="selectOption(this)">C) 24 بیت Host</button>
    <button onclick="selectOption(this)">D) MAC Address</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>در <code>/24</code>، 24 بیت اول Network Prefix و 8 بیت باقی‌مانده بخش Host هستند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام دستور Routing Table سیستم Linux را نمایش می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>ip link</code></button>
    <button onclick="selectOption(this)">B) <code>ip addr</code></button>
    <button onclick="selectOption(this)">C) <code>ip route</code></button>
    <button onclick="selectOption(this)">D) <code>ss -r</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br><code>ip route</code> برای مشاهده Routeهای سیستم استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵ — سناریویی</p>
<p>یک Server دارای این Configuration است:</p>
<div class="code-container"><span class="code-label">تنظیمات</span><div class="code-block no-prompt">IP: 192.168.1.10/24
Gateway: 192.168.1.1</div></div>
<p>Server می‌خواهد با:</p>
<div class="code-container"><span class="code-label">مقصد</span><div class="code-block no-prompt">192.168.1.20</div></div>
<p>ارتباط برقرار کند. این مقصد در همان Subnet قرار دارد. کدام گزینه درست‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Packet حتماً باید ابتدا به Default Gateway برود.</button>
    <button onclick="selectOption(this)">B) Packet معمولاً مستقیماً از طریق Interface محلی به مقصد ارسال می‌شود.</button>
    <button onclick="selectOption(this)">C) Packet باید ابتدا به DNS Server ارسال شود.</button>
    <button onclick="selectOption(this)">D) Packet باید از Port 53 عبور کند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>چون <code>192.168.1.0/24</code> شبکه محلی است و مقصد نیز در همین شبکه قرار دارد. Gateway برای مقصدهای خارج از شبکه استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — Troubleshooting</p>
<p>روی یک Linux Server دستور:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">ping 8.8.8.8</div></div>
<p>موفق است، اما اتصال SSH به Server دیگری برقرار نمی‌شود.</p>
<p>کدام نتیجه منطقی‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) قطعاً Network Interface خراب است.</button>
    <button onclick="selectOption(this)">B) چون Ping موفق شده، SSH حتماً باید کار کند.</button>
    <button onclick="selectOption(this)">C) باید Port و Service مربوط به SSH، مثلاً TCP/22، نیز بررسی شود.</button>
    <button onclick="selectOption(this)">D) باید MAC Address را به DNS تبدیل کنیم.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br><code>ping</code> معمولاً Connectivity مبتنی بر ICMP را بررسی می‌کند و سالم بودن آن الزاماً به معنی سالم بودن SSH نیست. برای بررسی Listening Portها می‌توان مثلاً از <code>ss -tln</code> استفاده کرد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — Troubleshooting</p>
<p>کاربر می‌گوید Server به اینترنت دسترسی ندارد. <code>ping 8.8.8.8</code> شکست می‌خورد. برای شروع Troubleshooting کدام ترتیب منطقی‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) ابتدا DNS را تغییر دهیم، سپس Hostname را عوض کنیم.</button>
    <button onclick="selectOption(this)">B) Interface → IP Address → Routing → Gateway/Connectivity را بررسی کنیم.</button>
    <button onclick="selectOption(this)">C) ابتدا Port 443 را باز کنیم.</button>
    <button onclick="selectOption(this)">D) ابتدا MAC Address را تغییر دهیم.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>قبل از رفتن سراغ DNS یا سرویس‌های خاص، لایه‌های پایه را بررسی می‌کنیم:<br><code>Interface → IP → Route → Gateway / Connectivity → DNS / Ports / Services</code><br>این ترتیب باعث می‌شود مشکل را از پایین‌ترین لایه منطقی پیدا کنیم.</div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <p>چهار مفهوم اصلی را همیشه از هم جدا کن:</p>
    <div class="code-container"><span class="code-label">چهار مفهوم</span><div class="code-block no-prompt">MAC   → Interface در شبکه محلی
IP    → آدرس منطقی Host/Interface
Port  → Endpoint سرویس
Route → مسیر رسیدن به مقصد</div></div>
    <p>و ابزارهای پایه:</p>
    <div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">ip link  → Interface
ip addr  → IP Address
ip route → Routing
ping     → Connectivity
ss       → Socket / Listening Port</div></div>
    <p><strong>مدل اصلی فصل هشتم از همین‌جا شروع می‌شود:</strong></p>
    <div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Interface
    ↓
IP Address
    ↓
Subnet
    ↓
Routing
    ↓
Gateway
    ↓
Network
    ↓
Port / Service</div></div>
    <p>در <strong>جلسه ۲ — Network Configuration</strong> همین مدل را عملی می‌کنیم و سراغ تنظیم IP، Interface، Gateway و Configuration شبکه در Linux می‌رویم.</p>
</div>
