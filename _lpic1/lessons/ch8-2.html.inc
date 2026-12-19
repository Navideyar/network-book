
<div class="section-header">
    <div class="section-badge">۸</div>
    <div>
        <h1>Network Configuration</h1>
        <div class="meta">شبکه در لینوکس · بخش ۲ از ۳</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>IP، Subnet Mask/Prefix و Default Gateway را برای یک Interface درک و تنظیم کنی.</li>
    <li>وضعیت و Configuration شبکه را با <code>ip</code> بررسی کنی.</li>
    <li>تفاوت <strong>Temporary/Runtime Configuration</strong> و <strong>Persistent Configuration</strong> را بفهمی.</li>
    <li>مفهوم DHCP و Static IP را مقایسه کنی.</li>
    <li>یک سناریوی ساده Network Configuration را مرحله‌به‌مرحله عیب‌یابی و اجرا کنی.</li>
</ol>

<h2>ساختار کلی جلسه</h2>
<p>در جلسه قبل فهمیدیم:</p>
<div class="code-container"><span class="code-label">مرور</span><div class="code-block no-prompt">Interface
    ↓
IP Address
    ↓
Subnet
    ↓
Routing
    ↓
Gateway</div></div>
<p>حالا سؤال طبیعی این است:</p>
<blockquote>این اطلاعات را چطور روی Linux تنظیم کنیم؟</blockquote>
<p>برای مثال فرض کن یک Server داریم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Interface : ens33
IP        : 192.168.1.10/24
Gateway   : 192.168.1.1</div></div>
<p>می‌خواهیم Linux را طوری تنظیم کنیم که بتواند در شبکه محلی و سپس شبکه‌های دیگر ارتباط برقرار کند.</p>

<h2>Static IP در برابر DHCP ⭐⭐⭐</h2>
<p>قبل از Configuration باید مشخص کنیم IP را <strong>چه کسی تعیین می‌کند؟</strong></p>
<p>دو روش اصلی داریم:</p>
<div class="code-container"><span class="code-label">روش‌ها</span><div class="code-block no-prompt">             IP Configuration
                    │
          ┌─────────┴─────────┐
          ↓                   ↓
       Static                DHCP
          │                   │
   Administrator          DHCP Server
      تعیین می‌کند          تعیین می‌کند</div></div>

<h3>Static IP</h3>
<p>Administrator خودش IP را مشخص می‌کند:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">192.168.1.10/24
Gateway: 192.168.1.1</div></div>
<p>برای Serverها معمولاً مناسب است چون آدرس باید قابل پیش‌بینی باشد.</p>

<h3>DHCP</h3>
<p>سیستم از DHCP Server درخواست Configuration می‌کند و معمولاً اطلاعاتی مثل:</p>
<ul>
    <li>IP Address</li>
    <li>Prefix/Subnet Mask</li>
    <li>Default Gateway</li>
    <li>DNS Server</li>
</ul>
<p>را دریافت می‌کند.</p>
<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br><code>Static → دستی و قابل پیش‌بینی</code><br><code>DHCP   → دریافت خودکار Configuration</code></div></div>

<h2>تنظیم Runtime با <code>ip</code> ⭐⭐⭐</h2>
<p>یکی از مهم‌ترین ابزارهای Linux برای Network Configuration:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">ip</div></div>
<p>است.</p>
<p>در جلسه قبل از آن برای مشاهده استفاده کردیم؛ حالا می‌توانیم با آن Configuration را نیز تغییر دهیم.</p>
<p>فرض کن Interface ما:</p>
<div class="code-container"><span class="code-label">Interface</span><div class="code-block no-prompt">ens33</div></div>
<p>است.</p>
<p>ابتدا وضعیت را ببین:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip link show ens33</div></div>

<h2>فعال و غیرفعال کردن Interface</h2>
<p>برای فعال کردن:</p>
<div class="code-container"><span class="code-label">فعال</span><div class="code-block">sudo ip link set ens33 up</div></div>
<p>برای غیرفعال کردن:</p>
<div class="code-container"><span class="code-label">غیرفعال</span><div class="code-block">sudo ip link set ens33 down</div></div>
<p>بعد بررسی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip link show ens33</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">state UP</div></div>
<p>یعنی Interface فعال است.</p>
<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه رایج</strong><br>فعال بودن Interface به معنی داشتن IP نیست.<br>ممکن است:<br><code>Interface → UP</code><br><code>IP         → ندارد</code><br>پس این دو را جداگانه بررسی کن.</div></div>

<h2>افزودن IP Address ⭐⭐⭐</h2>
<p>فرض کنیم می‌خواهیم این IP را اضافه کنیم:</p>
<div class="code-container"><span class="code-label">IP</span><div class="code-block no-prompt">192.168.1.10/24</div></div>
<p>دستور:</p>
<div class="code-container"><span class="code-label">افزودن</span><div class="code-block">sudo ip addr add 192.168.1.10/24 dev ens33</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip addr show ens33</div></div>
<p>را اجرا کن.</p>
<p>باید IP را ببینی.</p>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">ens33
  │
  └── 192.168.1.10/24</div></div>

<h2>حذف IP</h2>
<p>برای حذف همان Address:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">sudo ip addr del 192.168.1.10/24 dev ens33</div></div>
<p>و سپس:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip addr show ens33</div></div>

<h2>چرا <code>ip addr add</code> مهم است؟</h2>
<p>چون به ما نشان می‌دهد IP Address چیزی نیست که «خود Interface باشد».</p>
<p>رابط:</p>
<div class="code-container"><span class="code-label">رابط</span><div class="code-block no-prompt">ens33</div></div>
<p>یک Interface است.</p>
<p>و:</p>
<div class="code-container"><span class="code-label">آدرس</span><div class="code-block no-prompt">192.168.1.10/24</div></div>
<p>یک Address است که روی آن Interface قرار گرفته است.</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Interface
   │
   └── IP Address</div></div>
<p>این همان تفاوت مفهومی جلسه قبل است که حالا به شکل عملی می‌بینیم.</p>

<h2>Default Gateway را تنظیم کنیم ⭐⭐⭐</h2>
<p>حالا Interface و IP داریم:</p>
<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block no-prompt">ens33
192.168.1.10/24</div></div>
<p>اما برای رسیدن به شبکه‌های خارج از Subnet به Default Route نیاز داریم.</p>
<p>مثلاً Gateway:</p>
<div class="code-container"><span class="code-label">Gateway</span><div class="code-block no-prompt">192.168.1.1</div></div>
<p>دستور:</p>
<div class="code-container"><span class="code-label">افزودن</span><div class="code-block">sudo ip route add default via 192.168.1.1 dev ens33</div></div>
<p>بررسی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip route</div></div>
<p>باید چیزی شبیه این ببینی:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">default via 192.168.1.1 dev ens33</div></div>

<h2>حالا کل Configuration را کنار هم ببین</h2>
<div class="code-container"><span class="code-label">همه دستورات</span><div class="code-block">sudo ip link set ens33 up

sudo ip addr add 192.168.1.10/24 dev ens33

sudo ip route add default via 192.168.1.1 dev ens33</div></div>
<p>و بررسی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip addr show ens33
ip route</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">             ens33
               │
       ┌───────┴────────┐
       ↓                ↓
192.168.1.10/24    Default Route
                        │
                        ↓
                  192.168.1.1</div></div>

<h2>تست Configuration ⭐⭐⭐</h2>
<p>صرفاً اینکه دستورها بدون Error اجرا شدند کافی نیست.</p>
<p>باید ارتباط را آزمایش کنیم.</p>

<h3>تست Interface</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip link show ens33</div></div>

<h3>تست IP</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip addr show ens33</div></div>

<h3>تست Route</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip route</div></div>

<h3>تست Gateway</h3>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping 192.168.1.1</div></div>

<h3>تست IP خارجی</h3>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping 8.8.8.8</div></div>
<p>این تست‌ها به ترتیب به ما کمک می‌کنند بفهمیم مشکل در کدام بخش است.</p>

<h2>یک نکته بسیار مهم: Configuration با <code>ip</code> دائمی نیست ⭐⭐⭐</h2>
<p>دستورهایی مانند:</p>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">ip addr add ...
ip route add ...
ip link set ...</div></div>
<p>معمولاً <strong>Runtime Configuration</strong> هستند.</p>
<p>یعنی Configuration فعلی Kernel را تغییر می‌دهند، اما نباید فرض کنیم بعد از Reboot همچنان باقی می‌مانند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">ip command
    ↓
Kernel / Current Runtime
    ↓
Network works
    ↓
Reboot
    ↓
ممکن است Configuration از بین برود</div></div>
<p>پس برای Server واقعی باید Configuration را در سیستم مدیریت شبکه به شکل <strong>Persistent</strong> ذخیره کنیم.</p>

<h2>Persistent Configuration ⭐⭐⭐</h2>
<p>روش Persistent Configuration به Distribution و Network Stack مورد استفاده بستگی دارد.</p>
<p>در سیستم‌های امروزی ممکن است با ابزارهایی مانند:</p>
<div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">NetworkManager
systemd-networkd
netplan</div></div>
<p>مواجه شوی.</p>
<p>برای LPIC-1 مهم است <strong>مفهوم</strong> را بفهمی:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Runtime Configuration
        ≠
Persistent Configuration</div></div>
<p>یعنی اجرای <code>ip</code> برای تست و تغییر فوری عالی است، اما برای Configuration دائمی باید تنظیمات را در سیستم مدیریت شبکه ثبت کنی.</p>

<h2>NetworkManager ⭐⭐⭐</h2>
<p>در بسیاری از Distributionهای امروزی، مخصوصاً خانواده‌های RHEL و سیستم‌های Desktop، <strong>NetworkManager</strong> نقش مهمی دارد.</p>
<p>ابزار خط فرمان آن:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block">nmcli</div></div>
<p>است.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">nmcli
  ↓
NetworkManager
  ↓
Network Interface
  ↓
Linux Network</div></div>
<p>پس اگر روی سیستمی NetworkManager فعال باشد، برای Configuration دائمی معمولاً بهتر است از ابزارهای آن استفاده کنیم.</p>

<h2>مشاهده Connectionها با <code>nmcli</code></h2>
<p>دستور:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">nmcli connection show</div></div>
<p>Connectionهای مدیریت‌شده توسط NetworkManager را نشان می‌دهد.</p>
<p>برای مشاهده Deviceها:</p>
<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block">nmcli device status</div></div>
<p>تفاوت مفهومی مهم:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Device
  ↓
Network Interface واقعی/Kernel

Connection
  ↓
پروفایل Configuration</div></div>
<p>ممکن است یک Device وجود داشته باشد اما Connection Profile جداگانه‌ای برای آن تعریف شده باشد.</p>

<h2>مشاهده وضعیت Network با <code>nmcli</code></h2>
<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block">nmcli device status</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">DEVICE  TYPE      STATE      CONNECTION
ens33   ethernet  connected  ens33
lo      loopback  unmanaged  --</div></div>
<p>این خروجی به تو می‌گوید:</p>
<ul>
    <li>چه Deviceهایی وجود دارند.</li>
    <li>نوع آنها چیست.</li>
    <li>وضعیت Connection چیست.</li>
    <li>کدام Connection Profile فعال است.</li>
</ul>

<h2>Static IP با <code>nmcli</code> ⭐⭐⭐</h2>
<p>فرض کنیم یک Connection به نام:</p>
<div class="code-container"><span class="code-label">نام</span><div class="code-block no-prompt">ens33</div></div>
<p>داریم و می‌خواهیم Static IP تنظیم کنیم.</p>
<p>نمونه:</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block">sudo nmcli connection modify ens33 \
    ipv4.method manual \
    ipv4.addresses 192.168.1.10/24 \
    ipv4.gateway 192.168.1.1</div></div>
<p>اگر DNS هم بخواهیم:</p>
<div class="code-container"><span class="code-label">DNS</span><div class="code-block">sudo nmcli connection modify ens33 \
    ipv4.dns "8.8.8.8"</div></div>
<p>سپس Connection را فعال کنیم:</p>
<div class="code-container"><span class="code-label">فعال</span><div class="code-block">sudo nmcli connection up ens33</div></div>
<p>و بررسی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip addr
ip route</div></div>

<h2>چرا <code>ipv4.method manual</code>؟</h2>
<p>NetworkManager باید بداند IP چگونه دریافت شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">auto
یا
manual</div></div>
<p>در Configuration IPv4، مفهوم مهم این است:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">DHCP
   ↓
دریافت خودکار

manual
   ↓
Static Configuration</div></div>
<p>بنابراین وقتی می‌خواهیم Static IP بدهیم، باید روش مناسب را مشخص کنیم.</p>

<h2>DHCP با <code>nmcli</code> ⭐⭐⭐</h2>
<p>اگر بخواهیم IPv4 از DHCP دریافت شود:</p>
<div class="code-container"><span class="code-label">تنظیم</span><div class="code-block">sudo nmcli connection modify ens33 \
    ipv4.method auto</div></div>
<p>سپس:</p>
<div class="code-container"><span class="code-label">فعال</span><div class="code-block">sudo nmcli connection up ens33</div></div>
<p>NetworkManager تلاش می‌کند Configuration را از DHCP دریافت کند.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Linux
  │
  │ DHCP Request
  ↓
DHCP Server
  │
  ├── IP
  ├── Prefix
  ├── Gateway
  └── DNS
  ↓
Linux</div></div>

<h2>DHCP در برابر Static — کاربرد واقعی</h2>
<div class="table-wrap">
<table>
<thead><tr><th>ویژگی</th><th>Static</th><th>DHCP</th></tr></thead>
<tbody>
<tr><td>تعیین IP</td><td>Administrator</td><td>DHCP Server</td></tr>
<tr><td>مناسب برای Serverهای مشخص</td><td>معمولاً بله</td><td>بسته به طراحی</td></tr>
<tr><td>Configuration دستی</td><td>بیشتر</td><td>کمتر</td></tr>
<tr><td>مدیریت مرکزی</td><td>کمتر</td><td>بیشتر</td></tr>
<tr><td>تغییر خودکار</td><td>خیر</td><td>بله</td></tr>
</tbody>
</table>
</div>
<div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong><br>DHCP فقط «IP» نمی‌دهد؛ می‌تواند اطلاعات دیگری مثل Gateway و DNS را نیز ارائه کند.</div></div>

<h2>Gateway و DNS را قاطی نکن ⭐⭐⭐</h2>
<p>این اشتباه خیلی رایج است.</p>

<h3>Gateway</h3>
<p>مسیر رسیدن به شبکه‌های دیگر:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">Linux → Gateway → Other Network</div></div>

<h3>DNS</h3>
<p>تبدیل Name به IP:</p>
<div class="code-container"><span class="code-label">تبدیل</span><div class="code-block no-prompt">example.com
     ↓
 DNS
     ↓
IP Address</div></div>
<p>بنابراین:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Gateway ≠ DNS</div></div>
<p>در Configuration ممکن است هر دو را داشته باشیم:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">IP      → 192.168.1.10/24
Gateway → 192.168.1.1
DNS     → DNS Server</div></div>

<h2>بررسی DNS فعلی</h2>
<p>در سیستم‌هایی که از <code>systemd-resolved</code> استفاده می‌کنند، ممکن است از:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">resolvectl status</div></div>
<p>برای مشاهده وضعیت DNS استفاده شود.</p>
<p>اما توجه کن:</p>
<blockquote>DNS Configuration یک موضوع مستقل از IP و Routing نیست؛ بلکه بعد از برقرار شدن Connectivity پایه بررسی می‌شود.</blockquote>
<p>در جلسه بعد که وارد <strong>Network Tools &amp; DNS</strong> شویم، این بخش را دقیق‌تر کار خواهیم کرد.</p>

<h2>تفاوت <code>ip</code> و <code>nmcli</code> ⭐⭐⭐</h2>
<p>این دو را کنار هم ببین:</p>
<div class="table-wrap">
<table>
<thead><tr><th>ابزار</th><th>کاربرد اصلی</th></tr></thead>
<tbody>
<tr><td><code>ip</code></td><td>مشاهده و تغییر مستقیم Runtime Network Configuration</td></tr>
<tr><td><code>nmcli</code></td><td>مدیریت NetworkManager و Connection Profiles</td></tr>
</tbody>
</table>
</div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">ip addr</div></div>
<p>برای دیدن Addressها.</p>
<p>و:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">nmcli connection show</div></div>
<p>برای دیدن Connection Profileها.</p>

<h3>مدل ذهنی</h3>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">             Network Configuration
                     │
          ┌──────────┴──────────┐
          ↓                     ↓
         ip                   nmcli
          │                     │
 Runtime / Kernel        NetworkManager
          │                     │
          └──────────┬──────────┘
                     ↓
                  Network</div></div>

<h2>سناریوی ترکیبی — تنظیم یک Server</h2>
<p>فرض کن یک Linux Server داریم.</p>
<p>مشخصات موردنظر:</p>
<div class="code-container"><span class="code-label">مشخصات</span><div class="code-block no-prompt">Interface : ens33
IP        : 192.168.10.20/24
Gateway   : 192.168.10.1
DNS       : 8.8.8.8</div></div>
<p>می‌خواهیم ابتدا Runtime Configuration را تست کنیم.</p>

<h4>مرحله ۱ — Interface</h4>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip link show ens33</div></div>
<p>اگر Down بود:</p>
<div class="code-container"><span class="code-label">فعال</span><div class="code-block">sudo ip link set ens33 up</div></div>

<h4>مرحله ۲ — IP</h4>
<div class="code-container"><span class="code-label">افزودن</span><div class="code-block">sudo ip addr add 192.168.10.20/24 dev ens33</div></div>
<p>بررسی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip addr show ens33</div></div>

<h4>مرحله ۳ — Route</h4>
<div class="code-container"><span class="code-label">افزودن</span><div class="code-block">sudo ip route add default via 192.168.10.1 dev ens33</div></div>
<p>بررسی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip route</div></div>

<h4>مرحله ۴ — Gateway</h4>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping 192.168.10.1</div></div>
<p>اگر پاسخ گرفتیم، شبکه محلی و Gateway احتمالاً درست هستند.</p>

<h4>مرحله ۵ — Internet</h4>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping 8.8.8.8</div></div>
<p>اگر موفق شد، Connectivity در سطح IP تا مقصد خارجی داریم.</p>

<h4>مرحله ۶ — DNS</h4>
<p>حالا Name Resolution را تست می‌کنیم:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping example.com</div></div>
<p>اگر:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block no-prompt">ping 8.8.8.8 → موفق
ping example.com → ناموفق</div></div>
<p>مشکل احتمالاً در DNS است، نه Interface یا Default Gateway.</p>
<p>این تفکیک در Troubleshooting بسیار مهم است.</p>

<h2>یک نکته مهم درباره Duplicate IP ⚠️</h2>
<p>دو سیستم نباید در یک شبکه محلی به‌صورت معمول یک IP یکسان داشته باشند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block no-prompt">Server A → 192.168.1.10
Server B → 192.168.1.10</div></div>
<p>می‌تواند باعث مشکلات جدی Connectivity شود.</p>
<p>پس هنگام Static Configuration همیشه مطمئن شو IP انتخاب‌شده قبلاً توسط سیستم دیگری استفاده نشده باشد.</p>

<h2>ترتیب استاندارد Troubleshooting</h2>
<p>اگر Network کار نمی‌کند، از این ترتیب استفاده کن:</p>
<div class="code-container"><span class="code-label">ترتیب</span><div class="code-block no-prompt">1. Interface
       ↓
2. IP Address
       ↓
3. Subnet
       ↓
4. Routing / Gateway
       ↓
5. IP Connectivity
       ↓
6. DNS
       ↓
7. Port / Service</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block">ip link
ip addr
ip route
ping <gateway>
ping 8.8.8.8</div></div>
<p>و بعد سراغ DNS و Service می‌رویم.</p>

<h2>نکته مهم درباره تغییرات <code>ip</code></h2>
<p>فرض کن اجرا کردی:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo ip addr add 192.168.1.10/24 dev ens33</div></div>
<p>و بلافاصله:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ip addr</div></div>
<p>IP را می‌بینی.</p>
<p>اما اگر بعد از Reboot ناپدید شد، الزاماً مشکلی در Linux وجود ندارد.</p>
<p>دلیل این است که:</p>
<div class="code-container"><span class="code-label">دلیل</span><div class="code-block no-prompt">ip
↓
Runtime Configuration</div></div>
<p>را تغییر داده‌ای، نه لزوماً Configuration دائمی را.</p>

<h2>نکات مهم جلسه</h2>
<ol>
    <li><strong>Interface، IP و Route سه چیز متفاوت‌اند.</strong></li>
    <li><code>ip link</code> → وضعیت Interface.</li>
    <li><code>ip addr</code> → IP Address.</li>
    <li><code>ip route</code> → Routing Table.</li>
    <li><code>ip link set ... up/down</code> → فعال/غیرفعال کردن Interface.</li>
    <li><code>ip addr add ...</code> → افزودن IP در Runtime.</li>
    <li><code>ip route add default via ...</code> → افزودن Default Route.</li>
    <li><code>ip</code> معمولاً برای Runtime Configuration بسیار مناسب است.</li>
    <li><code>NetworkManager</code> و <code>nmcli</code> برای مدیریت Connectionها و Configuration پایدار بسیار مهم‌اند.</li>
    <li>Static IP دستی است؛ DHCP Configuration را خودکار دریافت می‌کند.</li>
    <li>Gateway مسیر است؛ DNS Name Resolution است.</li>
    <li>در Troubleshooting از Interface شروع کن و مرحله‌به‌مرحله جلو برو.</li>
</ol>

<h2>جمع‌بندی مفهومی</h2>
<p>جلسه قبل فهمیدیم Linux برای ارتباط شبکه‌ای به چند قطعه نیاز دارد:</p>
<div class="code-container"><span class="code-label">قطعات</span><div class="code-block no-prompt">Interface
IP
Subnet
Route
Gateway</div></div>
<p>این جلسه یاد گرفتیم این قطعات را <strong>چگونه روی سیستم قرار دهیم.</strong></p>
<p>با <code>ip</code> می‌توانیم مستقیماً Runtime را تغییر دهیم:</p>
<div class="code-container"><span class="code-label">دستورات</span><div class="code-block no-prompt">Interface → ip link
IP        → ip addr
Route     → ip route</div></div>
<p>اما اگر بخواهیم Configuration مدیریت‌شده و پایدار داشته باشیم، بسته به سیستم از Network Management Stack استفاده می‌کنیم؛ در بسیاری از سیستم‌ها:</p>
<div class="code-container"><span class="code-label">مدیریت</span><div class="code-block no-prompt">NetworkManager
      ↓
    nmcli</div></div>
<p>و از اینجا به بعد یک اصل مهم داریم:</p>
<blockquote><strong>اول Configuration را درست کن، بعد آن را مرحله‌به‌مرحله تست کن.</strong></blockquote>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">اصل</span><div class="code-block no-prompt">Configure
   ↓
Verify Interface
   ↓
Verify IP
   ↓
Verify Route
   ↓
Verify Connectivity
   ↓
Verify DNS</div></div>
<p>این مدل ذهنی پایه جلسه بعد است؛ جایی که سراغ <strong>Network Tools و DNS</strong> می‌رویم.</p>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">ip link show                              # مشاهده Interface
sudo ip link set ens33 up                 # فعال کردن Interface
sudo ip addr add 192.168.1.10/24 dev ens33 # افزودن IP
ip addr show ens33                        # مشاهده IP
sudo ip route add default via 192.168.1.1 dev ens33
ip route                                  # مشاهده Routing Table
nmcli device status                       # وضعیت Deviceها
nmcli connection show                     # Connection Profileها
sudo nmcli connection up ens33            # فعال‌سازی Connection</div></div>

<h2>تست پایانی — ۷ سؤال</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام دستور برای افزودن IP <code>192.168.1.10/24</code> به Interface <code>ens33</code> صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>ip route add 192.168.1.10/24 dev ens33</code></button>
    <button onclick="selectOption(this)">B) <code>ip addr add 192.168.1.10/24 dev ens33</code></button>
    <button onclick="selectOption(this)">C) <code>ip link add 192.168.1.10/24 dev ens33</code></button>
    <button onclick="selectOption(this)">D) <code>ip gateway add 192.168.1.10/24 dev ens33</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>ip addr</code> برای مدیریت IP Address استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>کدام دستور Default Gateway را مشخص می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>ip addr add 192.168.1.1/24</code></button>
    <button onclick="selectOption(this)">B) <code>ip link set gateway up</code></button>
    <button onclick="selectOption(this)">C) <code>ip route add default via 192.168.1.1</code></button>
    <button onclick="selectOption(this)">D) <code>ip dns add 192.168.1.1</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>Gateway بخشی از Routing است، بنابراین با <code>ip route</code> مدیریت می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>کدام گزینه درباره <code>ip</code> صحیح‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) فقط DNS را مدیریت می‌کند.</button>
    <button onclick="selectOption(this)">B) فقط Portهای TCP را نمایش می‌دهد.</button>
    <button onclick="selectOption(this)">C) می‌تواند Interface، Address و Route را مشاهده و در Runtime مدیریت کند.</button>
    <button onclick="selectOption(this)">D) فقط برای DHCP Client استفاده می‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>سه دستور کلیدی:<br><code>ip link</code><br><code>ip addr</code><br><code>ip route</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام گزینه تفاوت Static IP و DHCP را درست بیان می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Static IP همیشه از DNS دریافت می‌شود.</button>
    <button onclick="selectOption(this)">B) DHCP فقط MAC Address را تعیین می‌کند.</button>
    <button onclick="selectOption(this)">C) Static IP به‌صورت دستی تعیین می‌شود و DHCP می‌تواند Configuration شبکه را خودکار ارائه کند.</button>
    <button onclick="selectOption(this)">D) هیچ تفاوتی ندارند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>DHCP می‌تواند IP، Prefix، Gateway و اطلاعات دیگری مانند DNS را ارائه کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵ — سناریویی</p>
<p>Administrator دستور زیر را اجرا کرده است:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo ip addr add 192.168.1.10/24 dev ens33</div></div>
<p>بعد از Reboot، IP دیگر وجود ندارد. بهترین توضیح چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>ip addr add</code> همیشه IP را خراب می‌کند.</button>
    <button onclick="selectOption(this)">B) Interface حتماً سوخته است.</button>
    <button onclick="selectOption(this)">C) تغییر با <code>ip</code> یک Runtime Configuration بوده و برای Persistent شدن باید Configuration دائمی Network تنظیم شود.</button>
    <button onclick="selectOption(this)">D) IP باید با <code>ping</code> فعال شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>این دقیقاً تفاوت مهم:<br><code>Runtime</code><br><code>vs</code><br><code>Persistent</code><br>است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — Troubleshooting</p>
<p>Server دارای این وضعیت است:</p>
<div class="code-container"><span class="code-label">وضعیت</span><div class="code-block no-prompt">Interface → UP
IP        → 192.168.1.10/24
Gateway   → 192.168.1.1</div></div>
<p>اما:</p>
<div class="code-container"><span class="code-label">تست</span><div class="code-block">ping 192.168.1.1</div></div>
<p>ناموفق است.</p>
<p>کدام کار منطقی‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) ابتدا DNS را تغییر دهیم.</button>
    <button onclick="selectOption(this)">B) مستقیماً Port 443 را بررسی کنیم.</button>
    <button onclick="selectOption(this)">C) Configuration Interface، IP/Subnet و ارتباط Local Network را بررسی کنیم.</button>
    <button onclick="selectOption(this)">D) hostname را تغییر دهیم.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>اگر حتی Gateway قابل دسترسی نیست، هنوز نباید مشکل را به DNS یا Application نسبت دهیم.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — Troubleshooting</p>
<p>این نتایج را داریم:</p>
<div class="code-container"><span class="code-label">نتایج</span><div class="code-block no-prompt">ping 192.168.1.1  → موفق
ping 8.8.8.8      → موفق
ping example.com  → ناموفق</div></div>
<p>محتمل‌ترین مشکل کدام است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Interface قطع است.</button>
    <button onclick="selectOption(this)">B) Default Gateway وجود ندارد.</button>
    <button onclick="selectOption(this)">C) احتمالاً DNS/Name Resolution مشکل دارد.</button>
    <button onclick="selectOption(this)">D) Subnet Mask قطعاً اشتباه است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>دو تست اول نشان می‌دهند Connectivity پایه و دسترسی به مقصد IP خارجی وجود دارد. اگر Name کار نمی‌کند، باید DNS را بررسی کنیم.</div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Interface → ip link
IP        → ip addr
Route     → ip route

Runtime   → ip
Persistent → NetworkManager / nmcli (بسته به سیستم)

Static → دستی
DHCP   → خودکار

Gateway → مسیر به شبکه‌های دیگر
DNS     → Name → IP</div></div>
    <p><strong>قاعده طلایی Troubleshooting:</strong></p>
    <div class="code-container"><span class="code-label">قاعده</span><div class="code-block no-prompt">Interface
   ↓
IP
   ↓
Route/Gateway
   ↓
IP Connectivity
   ↓
DNS
   ↓
Port/Service</div></div>
    <p><strong>جلسه بعد — Network Tools &amp; DNS:</strong> از همین جا ادامه می‌دهیم و سراغ ابزارهای دیاگنوستیک شبکه مثل <code>ping</code>، <code>traceroute</code>، <code>dig</code>، <code>nslookup</code> و <code>ss</code> می‌رویم.</p>
</div>
