            <h1>📘 فصل ۲۱: Nmap – نقشه‌بردار شبکه (Network Mapper)</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>مفهوم و کاربردهای Nmap را توضیح دهید.</li>
                <li>Nmap را روی سیستم‌عامل لینوکس نصب و اجرا کنید.</li>
                <li>حالت‌های مختلف پورت (open، closed، filtered، unfiltered) را تشخیص دهید.</li>
                <li>تکنیک‌های اسکن مختلف (SYN، Connect، UDP، FIN/Null/Xmas) را مقایسه کنید.</li>
                <li>از گزینه‌های پیشرفته مانند تشخیص سرویس، تشخیص سیستم‌عامل و اسکریپت‌های NSE استفاده کنید.</li>
                <li>نتایج اسکن را ذخیره و تفسیر نمایید.</li>
            </ul>

            <h2>📍 ۲۱-۱. Nmap چیست؟ (What is Nmap?)</h2>

            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>Nmap</strong> مخفف <strong>Network Mapper</strong>، یک ابزار متن‌باز و قدرتمند برای <strong>کشف شبکه و ممیزی امنیتی</strong> است. این ابزار با ارسال بسته‌های خام IP به روش‌های نوآورانه، اطلاعات زیر را درباره شبکه مشخص می‌کند:
                </div>
            </div>

            <table>
                <thead>
                    <tr><th>🟢 اطلاعات قابل کشف</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>میزبان‌های در دسترس</strong></td><td>شناسایی دستگاه‌های روشن (Up) در شبکه</td></tr>
                    <tr><td><strong>سرویس‌های در حال اجرا</strong></td><td>نام و نسخه برنامه‌های در حال اجرا روی هر پورت</td></tr>
                    <tr><td><strong>سیستم‌عامل</strong></td><td>تشخیص سیستم‌عامل و نسخه آن (Windows، Linux، macOS و غیره)</td></tr>
                    <tr><td><strong>نوع فایروال</strong></td><td>شناسایی فایروال‌ها و فیلترهای بسته در حال استفاده</td></tr>
                    <tr><td><strong>توپولوژی شبکه</strong></td><td>مسیرهای ارتباطی بین میزبان‌ها (Traceroute)</td></tr>
                </tbody>
            </table>

            <p><strong>کاربردهای Nmap در مدیریت شبکه و امنیت:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ کاربرد</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>ممیزی امنیتی (Security Auditing)</strong></td><td>شناسایی پورت‌های باز غیرضروری و سرویس‌های آسیب‌پذیر</td></tr>
                    <tr><td><strong>تهیه فهرست دارایی‌ها (Asset Inventory)</strong></td><td>شناسایی تمام دستگاه‌های متصل به شبکه</td></tr>
                    <tr><td><strong>نظارت بر در دسترس بودن</strong></td><td>بررسی دوره‌ای میزبان‌ها برای اطمینان از روشن بودن</td></tr>
                    <tr><td><strong>مدیریت زمان‌بندی ارتقاء</strong></td><td>شناسایی نسخه‌های قدیمی سرویس‌ها برای برنامه‌ریزی به‌روزرسانی</td></tr>
                    <tr><td><strong>تست نفوذ (Penetration Testing)</strong></td><td>شناسایی آسیب‌پذیری‌های شبکه قبل از مهاجمان</td></tr>
                </tbody>
            </table>

            <h2>📍 ۲۱-۲. نصب و اولین اسکن (Installation &amp; First Scan)</h2>

            <h3>نصب Nmap در لینوکس (اوبونتو/دبیان)</h3>
            <div class="code-block">sudo apt update
sudo apt install nmap -y</div>

            <h3>بررسی نسخه نصب‌شده</h3>
            <div class="code-block">nmap --version</div>

            <h3>اولین اسکن (اسکن رایانه محلی)</h3>
            <p>برای تست اولیه، می‌توانید رایانه خود را اسکن کنید:</p>
            <div class="code-block">nmap localhost</div>

            <p><strong>خروجی نمونه:</strong></p>
            <div class="code-block">Starting Nmap 7.80 ( https://nmap.org ) at 2023-09-23 10:00 UTC
Nmap scan report for localhost (127.0.0.1)
Host is up (0.000097s latency).
Not shown: 997 closed ports
PORT    STATE SERVICE
22/tcp  open  ssh
80/tcp  open  http
443/tcp open  https</div>

            <p><strong>تفسیر خروجی:</strong></p>
            <table>
                <thead>
                    <tr><th>بخش</th><th>توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><code>PORT</code></td><td>شماره پورت و پروتکل (22/tcp = پورت ۲۲ TCP)</td></tr>
                    <tr><td><code>STATE</code></td><td>وضعیت پورت (open، closed، filtered)</td></tr>
                    <tr><td><code>SERVICE</code></td><td>نام سرویس شناسایی‌شده (ssh، http، https)</td></tr>
                </tbody>
            </table>

            <h2>📍 ۲۱-۳. حالت‌های پورت (Port States)</h2>

            <p>Nmap پورت‌ها را به <strong>چهار دسته</strong> اصلی طبقه‌بندی می‌کند که برای تفسیر نتایج اسکن حیاتی هستند:</p>

            <table>
                <thead>
                    <tr><th>🏷️ وضعیت</th><th>📝 توضیح</th><th>مثال</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>open (باز)</strong></td><td>یک برنامه روی پورت در حال گوش دادن به اتصالات است.</td><td>پورت ۸۰ باز = وب‌سرور در حال اجراست</td></tr>
                    <tr><td><strong>closed (بسته)</strong></td><td>پورت قابل دسترسی است، اما هیچ برنامه‌ای روی آن گوش نمی‌دهد.</td><td>پورت ۸۱ بسته = هیچ سرویسی روی این پورت نیست</td></tr>
                    <tr><td><strong>filtered (فیلتر شده)</strong></td><td>Nmap نمی‌تواند تشخیص دهد پورت باز است یا بسته، زیرا فایروال دسترسی را مسدود کرده است.</td><td>پورت ۴۴۳ فیلتر شده = فایروال ترافیک HTTPS را مسدود کرده است</td></tr>
                    <tr><td><strong>unfiltered (فیلتر نشده)</strong></td><td>پورت پاسخ می‌دهد، اما Nmap نمی‌تواند باز یا بسته بودن آن را تشخیص دهد (معمولاً در اسکن‌های ACK).</td><td>نادر است</td></tr>
                </tbody>
            </table>

            <h2>📍 ۲۱-۴. تکنیک‌های اسکن (Scan Techniques)</h2>

            <p>Nmap حدود دوازده روش مختلف برای اسکن پورت ارائه می‌دهد. در ادامه رایج‌ترین و مهم‌ترین آن‌ها را بررسی می‌کنیم.</p>

            <h3>۱. اسکن TCP SYN (-sS) – "اسکن مخفیانه" (Half-Open Scan)</h3>

            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>نام</strong></td><td>SYN Scan، Half-Open Scan</td></tr>
                    <tr><td><strong>دستور</strong></td><td><code>nmap -sS &lt;target&gt;</code></td></tr>
                    <tr><td><strong>مکانیزم</strong></td><td>ارسال بسته SYN (درخواست اتصال) ← دریافت SYN-ACK (پورت باز) یا RST (پورت بسته) ← ارسال RST (قطع اتصال بدون تکمیل سه‌طرفه)</td></tr>
                    <tr><td><strong>مزیت</strong></td><td>سرعت بالا، مخفی‌تر از Connect Scan (چون اتصال کامل ثبت نمی‌شود)</td></tr>
                    <tr><td><strong>نیازمندی</strong></td><td>دسترسی <strong>ریشه (root)</strong> در سیستم‌های یونیکس</td></tr>
                    <tr><td><strong>کاربرد</strong></td><td>رایج‌ترین و محبوب‌ترین نوع اسکن</td></tr>
                </tbody>
            </table>

            <p><strong>نحوه کار اسکن SYN:</strong></p>
            <table>
                <thead>
                    <tr><th>مرحله</th><th>عمل</th><th>توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۱</strong></td><td>Client → Target</td><td>ارسال بسته SYN (درخواست اتصال)</td></tr>
                    <tr><td><strong>۲</strong></td><td>Target → Client</td><td>ارسال SYN-ACK (پورت باز است) یا RST (پورت بسته است)</td></tr>
                    <tr><td><strong>۳</strong></td><td>Client → Target</td><td>ارسال RST (قطع اتصال بدون تکمیل سه‌طرفه)</td></tr>
                </tbody>
            </table>

            <h3>۲. اسکن TCP Connect (-sT) – "اسکن کامل"</h3>

            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>نام</strong></td><td>Connect Scan</td></tr>
                    <tr><td><strong>دستور</strong></td><td><code>nmap -sT &lt;target&gt;</code></td></tr>
                    <tr><td><strong>مکانیزم</strong></td><td>استفاده از فراخوان سیستمی <code>connect()</code> برای اتصال به پورت‌ها؛ دست دادن سه‌طرفه TCP را به طور کامل انجام می‌دهد.</td></tr>
                    <tr><td><strong>مزیت</strong></td><td>نیازی به دسترسی ریشه ندارد؛ برای IPv6 کار می‌کند.</td></tr>
                    <tr><td><strong>معایب</strong></td><td>پرسر و صدا (در لاگ‌های هدف ثبت می‌شود)، کندتر از SYN Scan</td></tr>
                    <tr><td><strong>کاربرد</strong></td><td>زمانی که کاربر مجوز اجرای اسکن SYN را ندارد یا برای اسکن میزبان‌های IPv6</td></tr>
                </tbody>
            </table>

            <h3>۳. اسکن UDP (-sU) – "اسکن پروتکل بدون اتصال"</h3>

            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>نام</strong></td><td>UDP Scan</td></tr>
                    <tr><td><strong>دستور</strong></td><td><code>nmap -sU &lt;target&gt;</code></td></tr>
                    <tr><td><strong>اهمیت</strong></td><td>پورت‌های UDP نیز به اندازه TCP دارای حفره‌های امنیتی هستند و نباید نادیده گرفته شوند.</td></tr>
                    <tr><td><strong>کاربرد</strong></td><td>شناسایی سرویس‌های UDP مانند DNS (پورت ۵۳)، SNMP (پورت ۱۶۱)، DHCP (پورت‌های ۶۷ و ۶۸)</td></tr>
                    <tr><td><strong>توجه</strong></td><td>اسکن UDP به دلیل ماهیت بدون اتصال این پروتکل، به طور قابل توجهی <strong>کندتر</strong> از اسکن TCP است.</td></tr>
                </tbody>
            </table>

            <h3>۴. اسکن FIN، NULL و Xmas (-sF، -sN، -sX) – "اسکن‌های دورزدن فایروال"</h3>

            <table>
                <thead>
                    <tr><th>🏷️ نوع</th><th>دستور</th><th>پرچم‌های ارسالی</th><th>هدف</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>FIN Scan</strong></td><td><code>nmap -sF &lt;target&gt;</code></td><td>پرچم FIN</td><td>دور زدن فایروال‌های قدیمی</td></tr>
                    <tr><td><strong>NULL Scan</strong></td><td><code>nmap -sN &lt;target&gt;</code></td><td>بدون پرچم</td><td>دور زدن فایروال‌های قدیمی</td></tr>
                    <tr><td><strong>Xmas Scan</strong></td><td><code>nmap -sX &lt;target&gt;</code></td><td>FIN + PSH + URG</td><td>دور زدن فایروال‌های قدیمی</td></tr>
                </tbody>
            </table>

            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>محدودیت:</strong> همه سیستم‌ها (به ویژه نسخه‌های ویندوز) مطابق استاندارد به این بسته‌ها پاسخ نمی‌دهند، بنابراین ممکن است نتایج قابل اعتمادی ارائه ندهند.
                </div>
            </div>

            <h2>📍 ۲۱-۵. تعیین هدف اسکن (Target Specification)</h2>

            <p>Nmap انعطاف‌پذیری بالایی در تعیین هدف دارد. روش‌های اصلی عبارتند از:</p>

            <table>
                <thead>
                    <tr><th>🏷️ روش</th><th>📝 مثال</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>یک آدرس IP</strong></td><td><code>nmap 192.168.1.1</code></td><td>اسکن یک میزبان خاص</td></tr>
                    <tr><td><strong>چند آدرس IP مجزا</strong></td><td><code>nmap 192.168.1.1 192.168.1.2 192.168.1.3</code></td><td>اسکن میزبان‌های مشخص با فاصله</td></tr>
                    <tr><td><strong>محدوده IP</strong></td><td><code>nmap 192.168.1.50-100</code></td><td>اسکن محدوده آدرس‌ها (۵۰ تا ۱۰۰)</td></tr>
                    <tr><td><strong>نشانه‌گذاری CIDR</strong></td><td><code>nmap 192.168.1.0/24</code></td><td>اسکن کل یک زیرشبکه (۲۵۶ آدرس)</td></tr>
                    <tr><td><strong>از فایل ورودی</strong></td><td><code>nmap -iL targets.txt</code></td><td>خواندن لیست میزبان‌ها از یک فایل</td></tr>
                    <tr><td><strong>ترکیب روش‌ها</strong></td><td><code>nmap 192.168.1.1 192.168.1.5-10 192.168.1.0/29</code></td><td>ترکیب روش‌های مختلف در یک دستور</td></tr>
                </tbody>
            </table>

            <h2>📍 ۲۱-۶. تشخیص سرویس و نسخه (Service/Version Detection)</h2>

            <p><strong>گزینه:</strong> <code>-sV</code></p>

            <p>با استفاده از این گزینه، Nmap پورت‌های باز را برای <strong>شناسایی نام و نسخه سرویس</strong> در حال اجرا بررسی می‌کند.</p>

            <p><strong>مثال:</strong></p>
            <div class="code-block">nmap -sV 192.168.1.1</div>

            <p><strong>خروجی نمونه:</strong></p>
            <div class="code-block">PORT    STATE SERVICE  VERSION
22/tcp  open  ssh      OpenSSH 5.3p1 Debian 3ubuntu7 (Ubuntu Linux; protocol 2.0)
80/tcp  open  http     Apache httpd 2.2.14 ((Ubuntu))
443/tcp open  ssl/http Apache httpd 2.2.14</div>

            <p><strong>اهمیت:</strong> این اطلاعات برای <strong>نقشه‌برداری دقیق</strong> و <strong>شناسایی آسیب‌پذیری‌های احتمالی</strong> سرویس‌ها بسیار مفید است. (مثلاً OpenSSH 5.3p1 ممکن است آسیب‌پذیری‌های شناخته‌شده‌ای داشته باشد.)</p>

            <h2>📍 ۲۱-۷. تشخیص سیستم‌عامل (OS Detection)</h2>

            <p><strong>گزینه:</strong> <code>-O</code></p>

            <p>با تحلیل پاسخ‌های دریافتی از میزبان، Nmap می‌تواند <strong>سیستم‌عامل و نسخه آن</strong> را حدس بزند.</p>

            <p><strong>مثال:</strong></p>
            <div class="code-block">sudo nmap -O 192.168.1.1</div>

            <p><strong>خروجی نمونه:</strong></p>
            <div class="code-block">Aggressive OS guesses: Linux 2.6.32 - 3.10 (96%), Linux 3.2 - 3.8 (92%)</div>

            <p><strong>نیازمندی:</strong> اجرای این گزینه به دسترسی <strong>ریشه</strong> نیاز دارد.</p>

            <h2>📍 ۲۱-۸. اسکن جامع و سریع</h2>

            <h3>اسکن جامع (-A) – "همه‌چیز در یک دستور"</h3>

            <p>گزینه <code>-A</code> یک اسکن <strong>تهاجمی</strong> است که چندین گزینه را به طور همزمان فعال می‌کند:</p>

            <table>
                <thead>
                    <tr><th>🟢 گزینه فعال‌شده</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><code>-O</code></td><td>تشخیص سیستم‌عامل</td></tr>
                    <tr><td><code>-sV</code></td><td>تشخیص نسخه سرویس</td></tr>
                    <tr><td><code>--script=default</code></td><td>اجرای اسکریپت‌های پیش‌فرض NSE</td></tr>
                    <tr><td><code>--traceroute</code></td><td>اجرای Traceroute</td></tr>
                </tbody>
            </table>

            <p><strong>مثال:</strong></p>
            <div class="code-block">sudo nmap -A 192.168.1.1</div>

            <h3>اسکن سریع (-F) – "۱۰۰ پورت رایج"</h3>

            <p>گزینه <code>-F</code> به جای ۱۰۰۰ پورت پیش‌فرض، تنها <strong>۱۰۰ پورت رایج</strong> را اسکن می‌کند و سرعت را به طور چشمگیری افزایش می‌دهد.</p>

            <p><strong>مثال:</strong></p>
            <div class="code-block">nmap -F 192.168.1.1</div>

            <h3>اسکن پورت‌های محبوب (--top-ports)</h3>

            <p>با این گزینه می‌توانید تعداد مشخصی از پورت‌های محبوب را اسکن کنید.</p>

            <p><strong>مثال (۲۰ پورت رایج):</strong></p>
            <div class="code-block">nmap --top-ports 20 192.168.1.1</div>

            <h2>📍 ۲۱-۹. سرعت اسکن (Timing Templates)</h2>

            <p>Nmap دارای <strong>۶ الگوی زمانی</strong> از ۰ تا ۵ است که سرعت و شدت اسکن را کنترل می‌کنند.</p>

            <table>
                <thead>
                    <tr><th>الگو</th><th>نام</th><th>توضیح و کاربرد</th></tr>
                </thead>
                <tbody>
                    <tr><td><code>-T0</code></td><td>Paranoid</td><td>بسیار کند، برای <strong>دور زدن کامل سیستم‌های تشخیص نفوذ</strong> (IDS/IPS)</td></tr>
                    <tr><td><code>-T1</code></td><td>Sneaky</td><td>کند، کمترین تأثیر بر شبکه و سیستم‌های تشخیص</td></tr>
                    <tr><td><code>-T2</code></td><td>Polite</td><td>کاهش بار شبکه، مناسب برای محیط‌های تولیدی</td></tr>
                    <tr><td><strong><code>-T3</code></strong></td><td><strong>Normal</strong></td><td><strong>حالت پیش‌فرض</strong> – تعادل بین سرعت و قابلیت اطمینان</td></tr>
                    <tr><td><code>-T4</code></td><td>Aggressive</td><td>سریع‌تر، برای شبکه‌های قابل اعتماد با اتصال خوب</td></tr>
                    <tr><td><code>-T5</code></td><td>Insane</td><td>سریع‌ترین و تهاجمی‌ترین، ممکن است باعث از دست رفتن بسته‌ها شود</td></tr>
                </tbody>
            </table>

            <p><strong>مثال:</strong></p>
            <div class="code-block">nmap -T4 192.168.1.1</div>

            <h2>📍 ۲۱-۱۰. اسکریپت‌های NSE (Nmap Scripting Engine)</h2>

            <p>یکی از قدرتمندترین ویژگی‌های Nmap، موتور اسکریپت‌نویسی آن (NSE) است که صدها اسکریپت برای تشخیص آسیب‌پذیری، شمارش سرویس‌ها و تست بروت‌فورس ارائه می‌دهد.</p>

            <p><strong>دستور پایه:</strong></p>
            <div class="code-block">nmap --script=&lt;script-name&gt; &lt;target&gt;</div>

            <p><strong>مثال‌های کاربردی:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ اسکریپت</th><th>کاربرد</th><th>دستور</th></tr>
                </thead>
                <tbody>
                    <tr><td><code>vulners</code></td><td>شناسایی آسیب‌پذیری‌های شناخته‌شده</td><td><code>nmap --script=vulners 192.168.1.1</code></td></tr>
                    <tr><td><code>http-enum</code></td><td>شمارش دایرکتوری‌های وب‌سرور</td><td><code>nmap --script=http-enum 192.168.1.1</code></td></tr>
                    <tr><td><code>ssh-brute</code></td><td>تست بروت‌فورس SSH</td><td><code>nmap --script=ssh-brute 192.168.1.1</code></td></tr>
                    <tr><td><code>smb-os-discovery</code></td><td>تشخیص سیستم‌عامل از طریق SMB</td><td><code>nmap --script=smb-os-discovery 192.168.1.1</code></td></tr>
                    <tr><td><code>default</code></td><td>اجرای اسکریپت‌های پیش‌فرض</td><td><code>nmap --script=default 192.168.1.1</code></td></tr>
                </tbody>
            </table>

            <h2>📍 ۲۱-۱۱. ذخیره نتایج (Saving Output)</h2>

            <p>Nmap امکان ذخیره نتایج اسکن را در چندین فرمت مختلف فراهم می‌کند:</p>

            <table>
                <thead>
                    <tr><th>🏷️ گزینه</th><th>📝 فرمت</th><th>📝 کاربرد</th></tr>
                </thead>
                <tbody>
                    <tr><td><code>-oN [filename]</code></td><td>متن معمولی (Normal)</td><td>برای مشاهده و گزارش‌های ساده</td></tr>
                    <tr><td><code>-oX [filename]</code></td><td>XML</td><td>برای پردازش با برنامه‌ها و ابزارهای دیگر (مانند تبدیل به HTML)</td></tr>
                    <tr><td><code>-oG [filename]</code></td><td>Grepable</td><td>برای استخراج با دستورات <code>grep</code> و اسکریپت‌نویسی</td></tr>
                    <tr><td><code>-oA [basename]</code></td><td>همه فرمت‌ها (All)</td><td>ذخیره همزمان در هر سه فرمت بالا با یک نام پایه</td></tr>
                </tbody>
            </table>

            <p><strong>مثال‌ها:</strong></p>
            <div class="code-block">nmap -oN scan_result.txt 192.168.1.1        # ذخیره به‌صورت متن معمولی
nmap -oX scan_result.xml 192.168.1.1        # ذخیره به‌صورت XML
nmap -oA scan_result 192.168.1.1            # ذخیره در هر سه فرمت</div>

            <h2>📍 ۲۱-۱۲. ترفندهای کاربردی دیگر</h2>

            <table>
                <thead>
                    <tr><th>🏷️ ترفند</th><th>گزینه</th><th>توضیح</th><th>مثال</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>فقط میزبان‌های زنده</strong></td><td><code>-sn</code></td><td>اسکن پینگ برای شناسایی میزبان‌های روشن بدون اسکن پورت‌ها</td><td><code>nmap -sn 192.168.1.0/24</code></td></tr>
                    <tr><td><strong>غیرفعال کردن DNS</strong></td><td><code>-n</code></td><td>افزایش سرعت با جلوگیری از رزولوشن معکوس DNS</td><td><code>nmap -n 192.168.1.1</code></td></tr>
                    <tr><td><strong>فقط پورت‌های باز</strong></td><td><code>--open</code></td><td>نمایش تنها پورت‌هایی که وضعیت <code>open</code> دارند</td><td><code>nmap --open 192.168.1.1</code></td></tr>
                    <tr><td><strong>اسکن همه پورت‌ها</strong></td><td><code>-p-</code></td><td>اسکن تمام ۶۵۵۳۵ پورت TCP</td><td><code>nmap -p- 192.168.1.1</code></td></tr>
                    <tr><td><strong>اسکن پورت خاص</strong></td><td><code>-p [port]</code></td><td>اسکن یک پورت خاص</td><td><code>nmap -p 80,443 192.168.1.1</code></td></tr>
                    <tr><td><strong>اسکن محدوده پورت</strong></td><td><code>-p [range]</code></td><td>اسکن محدوده پورت‌ها</td><td><code>nmap -p 1-1000 192.168.1.1</code></td></tr>
                    <tr><td><strong>تغییر سرعت ارسال</strong></td><td><code>--max-rate</code></td><td>کنترل حداکثر سرعت ارسال بسته</td><td><code>nmap --max-rate 100 192.168.1.1</code></td></tr>
                </tbody>
            </table>

            <h2>📍 ۲۱-۱۳. نمونه دستورات ترکیبی</h2>

            <h3>اسکن قدرتمند و نسبتاً سریع</h3>
            <div class="code-block">sudo nmap -sS -sV -O -T4 192.168.1.1</div>

            <h3>اسکن دقیق و کامل (همه پورت‌ها + اسکریپت‌ها)</h3>
            <div class="code-block">sudo nmap -sT -p- --script=default -sV -O 192.168.1.1</div>

            <h3>اسکن آهسته اما دقیق برای شناسایی آسیب‌پذیری‌ها (مناسب برای محیط‌های حساس)</h3>
            <div class="code-block">sudo nmap 192.168.1.1 -sT -p1-65535 --version-light --max-rate 5 --script=vulners</div>

            <h3>اسکن سریع شبکه برای شناسایی میزبان‌های زنده</h3>
            <div class="code-block">nmap -sn 192.168.1.0/24</div>

            <h3>اسکن ۲۰ پورت رایج با تشخیص سرویس</h3>
            <div class="code-block">nmap -sV --top-ports 20 192.168.1.1</div>

            <h2>📌 جمع‌بندی نهایی فصل ۲۱ – Nmap</h2>

            <table>
                <thead>
                    <tr><th>🏷️ مفهوم</th><th>📝 خلاصه</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تعریف Nmap</strong></td><td>ابزار متن‌باز برای کشف شبکه و ممیزی امنیتی</td></tr>
                    <tr><td><strong>کاربردها</strong></td><td>شناسایی میزبان‌ها، سرویس‌ها، سیستم‌عامل، فایروال‌ها</td></tr>
                    <tr><td><strong>حالت‌های پورت</strong></td><td>open، closed، filtered، unfiltered</td></tr>
                    <tr><td><strong>اسکن SYN (-sS)</strong></td><td>اسکن مخفیانه (Half-Open) – نیاز به ریشه</td></tr>
                    <tr><td><strong>اسکن Connect (-sT)</strong></td><td>اسکن کامل TCP – بدون نیاز به ریشه</td></tr>
                    <tr><td><strong>اسکن UDP (-sU)</strong></td><td>اسکن پورت‌های UDP – کندتر</td></tr>
                    <tr><td><strong>تشخیص سرویس (-sV)</strong></td><td>شناسایی نام و نسخه سرویس</td></tr>
                    <tr><td><strong>تشخیص سیستم‌عامل (-O)</strong></td><td>حدس سیستم‌عامل و نسخه – نیاز به ریشه</td></tr>
                    <tr><td><strong>اسکن جامع (-A)</strong></td><td>ترکیب -O، -sV، اسکریپت‌ها و Traceroute</td></tr>
                    <tr><td><strong>الگوهای زمانی</strong></td><td>-T0 تا -T5 (Paranoid تا Insane)</td></tr>
                    <tr><td><strong>اسکریپت‌های NSE</strong></td><td><code>--script</code> برای شناسایی آسیب‌پذیری‌ها</td></tr>
                    <tr><td><strong>ذخیره نتایج</strong></td><td>-oN (متن)، -oX (XML)، -oG (Grepable)، -oA (همه)</td></tr>
                </tbody>
            </table>

            <h2>🧪 تست‌های خودآزمایی فصل ۲۱ (سطح سخت و کاملاً کاربردی)</h2>

            <!-- تست ۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>یک مدیر امنیتی، اسکنی را روی یک شبکه اجرا می‌کند و نتیجه زیر را دریافت می‌کند:</p>
                <div class="code-block">PORT     STATE    SERVICE
22/tcp   open     ssh
80/tcp   open     http
443/tcp  filtered https
8080/tcp closed   http-proxy</div>
                <p><strong>کدام یک از تفسیرهای زیر در مورد پورت ۴۴۳ صحیح است و چه کاری باید انجام دهد؟</strong></p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> پورت ۴۴۳ باز است و یک وب‌سرور HTTPS روی آن در حال اجراست.</li>
                    <li><strong>ب)</strong> پورت ۴۴۳ فیلتر شده است؛ یعنی فایروال بین اسکنر و هدف، دسترسی به این پورت را مسدود کرده است.</li>
                    <li><strong>ج)</strong> پورت ۴۴۳ بسته است و هیچ سرویسی روی آن اجرا نمی‌شود.</li>
                    <li><strong>د)</strong> پورت ۴۴۳ فیلتر نشده است و Nmap نمی‌تواند باز یا بسته بودن آن را تشخیص دهد.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> وضعیت <strong>filtered</strong> در Nmap به این معناست که اسکنر نتوانسته به‌درستی تشخیص دهد پورت باز است یا بسته، زیرا <strong>فایروال</strong> (یا فیلتر بسته) ترافیک را مسدود کرده است. این یعنی:
                    <ul>
                        <li>فایروال در حال مسدود کردن دسترسی به پورت ۴۴۳ است.</li>
                        <li>ممکن است یک وب‌سرور HTTPS روی پورت ۴۴۳ در حال اجرا باشد اما فایروال اجازه دسترسی از خارج را نمی‌دهد.</li>
                        <li>مدیر باید تنظیمات فایروال را بررسی کند تا مشخص شود آیا این مسدودسازی عمدی است یا مشکل امنیتی.</li>
                    </ul>
                    گزینه <strong>الف</strong> (open) نادرست است. گزینه <strong>ج</strong> (closed) نادرست است. گزینه <strong>د</strong> (unfiltered) نیز نادرست است.
                </div>
            </div>

            <!-- تست ۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>یک متخصص امنیت، قصد دارد یک اسکن مخفیانه (با کمترین میزان ثبت در لاگ‌های هدف) روی یک شبکه انجام دهد. کدام تکنیک اسکن مناسب‌ترین گزینه است و چه پیش‌نیازی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> اسکن TCP Connect (-sT) – نیازی به دسترسی ریشه ندارد.</li>
                    <li><strong>ب)</strong> اسکن TCP SYN (-sS) – نیاز به دسترسی ریشه دارد و اتصال کامل TCP را ثبت نمی‌کند.</li>
                    <li><strong>ج)</strong> اسکن UDP (-sU) – نیاز به دسترسی ریشه دارد.</li>
                    <li><strong>د)</strong> اسکن FIN (-sF) – نیاز به دسترسی ریشه ندارد و مخفی‌ترین گزینه است.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> اسکن <strong>TCP SYN (-sS)</strong> که به آن <strong>Half-Open Scan</strong> نیز گفته می‌شود، به دلیل اینکه <strong>اتصال کامل TCP (Three-Way Handshake) را کامل نمی‌کند</strong>، در لاگ‌های هدف ثبت نمی‌شود و به‌عنوان یک اتصال کامل تلقی نمی‌گردد. به همین دلیل <strong>مخفی‌ترین</strong> اسکن TCP محسوب می‌شود.
                    <ul>
                        <li><strong>نیازمندی:</strong> اجرای آن نیاز به دسترسی <strong>ریشه (root)</strong> در سیستم‌های یونیکس دارد.</li>
                        <li><strong>مقایسه:</strong> گزینه <strong>الف</strong> (Connect Scan) اتصال کامل را انجام می‌دهد و در لاگ ثبت می‌شود. گزینه <strong>ج</strong> (UDP Scan) کند است و برای اسکن UDP مناسب است، نه TCP. گزینه <strong>د</strong> (FIN Scan) ممکن است برای دورزدن فایروال مفید باشد اما برای همه سیستم‌ها (به‌خصوص ویندوز) پاسخ قابل اعتمادی ندارد.</li>
                    </ul>
                </div>
            </div>

            <!-- تست ۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>یک مدیر شبکه، دستور زیر را اجرا کرده است:</p>
                <div class="code-block">sudo nmap -sV -O -T4 192.168.1.10</div>
                <p><strong>کدام یک از موارد زیر در مورد این دستور صحیح است؟</strong></p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> این دستور فقط پورت‌های UDP را اسکن می‌کند.</li>
                    <li><strong>ب)</strong> این دستور سیستم‌عامل را تشخیص می‌دهد (-O)، نسخه سرویس‌ها را شناسایی می‌کند (-sV)، و با سرعت بالا (-T4) اسکن می‌کند.</li>
                    <li><strong>ج)</strong> این دستور از اسکریپت‌های NSE برای شناسایی آسیب‌پذیری‌ها استفاده می‌کند.</li>
                    <li><strong>د)</strong> این دستور فقط ۱۰۰ پورت رایج را اسکن می‌کند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> این دستور ترکیبی از سه گزینه مهم است:
                    <ul>
                        <li><strong><code>-sV</code></strong> : تشخیص نسخه سرویس‌های در حال اجرا روی پورت‌های باز</li>
                        <li><strong><code>-O</code></strong> : تشخیص سیستم‌عامل هدف</li>
                        <li><strong><code>-T4</code></strong> : استفاده از الگوی زمانی Aggressive (سرعت بالا، مناسب برای شبکه‌های قابل اعتماد)</li>
                    </ul>
                    گزینه <strong>الف</strong> نادرست است چون این دستور TCP اسکن می‌کند، نه UDP (برای UDP از <code>-sU</code> استفاده می‌شود). گزینه <strong>ج</strong> نادرست است چون اسکریپت‌های NSE با <code>--script</code> فعال می‌شوند. گزینه <strong>د</strong> نادرست است چون <code>-F</code> برای اسکن ۱۰۰ پورت رایج استفاده می‌شود، نه <code>-T4</code>.
                </div>
            </div>

            <!-- تست ۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>یک تحلیل‌گر امنیتی، از اسکریپت NSE برای شناسایی آسیب‌پذیری‌های یک وب‌سرور استفاده می‌کند. کدام یک از دستورات زیر صحیح است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> <code>nmap --script=http-enum 192.168.1.1</code></li>
                    <li><strong>ب)</strong> <code>nmap -sU --script=vulners 192.168.1.1</code></li>
                    <li><strong>ج)</strong> <code>nmap -sS -O 192.168.1.1</code></li>
                    <li><strong>د)</strong> <code>nmap -p 80 --script=smb-os-discovery 192.168.1.1</code></li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> اسکریپت <strong><code>http-enum</code></strong> یکی از اسکریپت‌های NSE است که برای <strong>شمارش دایرکتوری‌ها و فایل‌های رایج روی وب‌سرورها</strong> استفاده می‌شود و برای شناسایی آسیب‌پذیری‌های بالقوه وب‌سرور بسیار مفید است.
                    <ul>
                        <li>گزینه <strong>ب</strong> نادرست است زیرا <code>-sU</code> اسکن UDP است و <code>vulners</code> روی TCP کار می‌کند.</li>
                        <li>گزینه <strong>ج</strong> نادرست است زیرا هیچ اسکریپتی را فعال نمی‌کند (<code>-sS</code> و <code>-O</code> هستند).</li>
                        <li>گزینه <strong>د</strong> نادرست است زیرا <code>smb-os-discovery</code> برای پروتکل SMB است، نه HTTP (وب‌سرور).</li>
                    </ul>
                </div>
            </div>

            <!-- تست ۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>یک مدیر شبکه، اسکنی را روی یک زیرشبکه <code>/24</code> اجرا کرده و نتایج را در فایل <code>scan.xml</code> ذخیره کرده است. او می‌خواهد این نتایج را به ابزار گزارش‌گیری دیگری که فقط فرمت XML را پشتیبانی می‌کند، وارد کند. کدام دستور نتایج را در فرمت مناسب ذخیره کرده است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> <code>nmap -oN scan.xml 192.168.1.0/24</code></li>
                    <li><strong>ب)</strong> <code>nmap -oX scan.xml 192.168.1.0/24</code></li>
                    <li><strong>ج)</strong> <code>nmap -oG scan.xml 192.168.1.0/24</code></li>
                    <li><strong>د)</strong> <code>nmap -oA scan 192.168.1.0/24</code></li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> برای ذخیره نتایج اسکن در فرمت <strong>XML</strong>، از گزینه <strong><code>-oX</code></strong> استفاده می‌شود. فرمت XML برای پردازش با برنامه‌ها و ابزارهای دیگر (مانند تبدیل به HTML، وارد کردن به پایگاه داده یا گزارش‌گیری) بسیار مناسب است.
                    <ul>
                        <li>گزینه <strong>الف</strong> (<code>-oN</code>) برای فرمت متن معمولی (Normal) است.</li>
                        <li>گزینه <strong>ج</strong> (<code>-oG</code>) برای فرمت Grepable (قابل استفاده با دستور <code>grep</code>) است.</li>
                        <li>گزینه <strong>د</strong> (<code>-oA</code>) نتایج را در هر سه فرمت (Normal، XML و Grepable) ذخیره می‌کند، اما اگر ابزار مقصد فقط XML را پشتیبانی می‌کند، گزینه <strong>ب</strong> دقیق‌ترین پاسخ است.</li>
                    </ul>
                </div>
            </div>

            <h2>📋 پاسخنامه سریع تست‌ها</h2>
            <table>
                <thead>
                    <tr><th>شماره تست</th><th>۱</th><th>۲</th><th>۳</th><th>۴</th><th>۵</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>گزینه صحیح</strong></td><td>ب</td><td>ب</td><td>ب</td><td>الف</td><td>ب</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۲۱</strong>
                </div>
            </div>
