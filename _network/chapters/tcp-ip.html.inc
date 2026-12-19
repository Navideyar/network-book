            <h1>📘 فصل ۷: مدل TCP/IP (TCP/IP Model)</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>ساختار ۴ لایه مدل TCP/IP را شرح دهید.</li>
                <li>هر لایه را با لایه‌های متناظر در مدل OSI مقایسه کنید.</li>
                <li>پروتکل‌های کلیدی هر لایه (IP، TCP، UDP، HTTP، و غیره) را شناسایی کنید.</li>
                <li>کاربرد عملی مدل TCP/IP را در اینترنت توضیح دهید.</li>
            </ul>

            <h2>📍 ۷-۱. مروری بر مدل TCP/IP</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> مدل <strong>TCP/IP</strong> یک مدل مفهومی و عملی برای استانداردسازی ارتباطات شبکه است که مبنای اصلی <strong>اینترنت</strong> و شبکه‌های امروزی را تشکیل می‌دهد.
                </div>
            </div>
            <p><strong>تفاوت‌های کلیدی با مدل OSI:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th><strong>مدل OSI</strong></th><th><strong>مدل TCP/IP</strong></th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تعداد لایه‌ها</strong></td><td>۷ لایه</td><td><strong>۴ لایه</strong> (در برخی منابع ۵ لایه)</td></tr>
                    <tr><td><strong>رویکرد</strong></td><td><strong>تئوری و آموزشی</strong></td><td><strong>عملی و پیاده‌سازی‌شده</strong></td></tr>
                    <tr><td><strong>توسعه‌دهنده</strong></td><td>ISO (سازمان استاندارد)</td><td>DARPA (صنعت و دانشگاه)</td></tr>
                    <tr><td><strong>کاربرد اصلی</strong></td><td>مرجع آموزشی و استاندارد نظری</td><td><strong>اینترنت و شبکه‌های واقعی</strong></td></tr>
                </tbody>
            </table>
            <p><strong>چهار لایه مدل TCP/IP:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ شماره لایه</th><th>📛 نام لایه</th><th>معادل در OSI</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۴</strong></td><td><strong>کاربرد (Application)</strong></td><td>لایه‌های ۷، ۶ و ۵ (کاربرد، نمایش، جلسه)</td></tr>
                    <tr><td><strong>۳</strong></td><td><strong>ترابری (Transport)</strong></td><td>لایه ۴ (ترابری)</td></tr>
                    <tr><td><strong>۲</strong></td><td><strong>اینترنت (Internet)</strong></td><td>لایه ۳ (شبکه)</td></tr>
                    <tr><td><strong>۱</strong></td><td><strong>رابط شبکه (Network Interface)</strong></td><td>لایه‌های ۲ و ۱ (پیوند داده و فیزیکی)</td></tr>
                </tbody>
            </table>

            <h2>📍 ۷-۲. لایه رابط شبکه (Network Interface Layer) – پایین‌ترین لایه</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> پایین‌ترین لایه در مدل TCP/IP که مسئول <strong>اتصال فیزیکی</strong> بین دستگاه‌ها و <strong>انتقال داده</strong> از طریق شبکه است. این لایه معادل ترکیبی از لایه‌های <strong>فیزیکی</strong> و <strong>پیوند داده</strong> در مدل OSI است.
                </div>
            </div>
            <p><strong>وظایف اصلی:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 وظیفه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تبدیل داده به سیگنال</strong></td><td>تبدیل داده‌های دیجیتال به سیگنال‌های الکتریکی، نوری یا امواج رادیویی برای انتقال</td></tr>
                    <tr><td><strong>آدرس‌دهی فیزیکی</strong></td><td>مدیریت <strong>آدرس MAC</strong> برای شناسایی دستگاه‌ها در شبکه محلی (LAN)</td></tr>
                    <tr><td><strong>قاب‌بندی (Framing)</strong></td><td>بسته‌بندی داده‌ها در قالب <strong>قاب (Frame)</strong> برای انتقال</td></tr>
                    <tr><td><strong>تشخیص خطا</strong></td><td>تشخیص خطاهای فیزیکی در انتقال (مانند CRC)</td></tr>
                </tbody>
            </table>
            <p><strong>تجهیزات و فناوری‌های کلیدی:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ فناوری/تجهیزات</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Ethernet</strong></td><td>پروتکل استاندارد برای شبکه‌های سیمی LAN (با کابل مسی یا فیبر نوری)</td></tr>
                    <tr><td><strong>Wi-Fi (802.11)</strong></td><td>فناوری بی‌سیم برای شبکه‌های محلی</td></tr>
                    <tr><td><strong>ARP (Address Resolution Protocol)</strong></td><td>ترجمه آدرس <strong>IP به MAC</strong> (پیدا کردن آدرس فیزیکی بر اساس آدرس منطقی)</td></tr>
                    <tr><td><strong>PPP (Point-to-Point Protocol)</strong></td><td>پروتکل ارتباط مستقیم بین دو دستگاه (معمولاً در اتصالات WAN)</td></tr>
                    <tr><td><strong>سخت‌افزار</strong></td><td>کابل‌های شبکه، سوئیچ (Switch)، کارت شبکه (NIC)، آنتن‌های Wi-Fi، هاب</td></tr>
                </tbody>
            </table>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> در مدل TCP/IP، برخلاف OSI، لایه رابط شبکه <strong>هیچ‌گونه تضمینی برای تحویل داده</strong> نمی‌دهد و صرفاً مسئول ارسال فیزیکی داده‌هاست. قابلیت اطمینان در لایه‌های بالاتر (ترابری) تأمین می‌شود.
                </div>
            </div>

            <h2>📍 ۷-۳. لایه اینترنت (Internet Layer) – مسیریابی و آدرس‌دهی منطقی</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> لایه اینترنت مسئول <strong>مسیریابی (Routing)</strong> و <strong>انتقال بسته‌ها (Packet Forwarding)</strong> بین شبکه‌های مختلف است. این لایه معادل <strong>لایه شبکه (Network Layer)</strong> در مدل OSI است.
                </div>
            </div>
            <p><strong>وظایف اصلی:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 وظیفه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>آدرس‌دهی منطقی</strong></td><td>اختصاص <strong>آدرس IP</strong> (منحصربه‌فرد در سطح جهانی) به هر دستگاه</td></tr>
                    <tr><td><strong>مسیریابی (Routing)</strong></td><td>تعیین <strong>بهترین مسیر</strong> برای ارسال بسته‌ها از مبدأ به مقصد در میان شبکه‌های مختلف</td></tr>
                    <tr><td><strong>ارسال بسته (Packet Forwarding)</strong></td><td>انتقال بسته‌ها از یک شبکه به شبکه دیگر بر اساس جدول مسیریابی</td></tr>
                    <tr><td><strong>تقسیم‌بندی (Fragmentation)</strong></td><td>در صورت نیاز، تقسیم بسته‌های بزرگ به بسته‌های کوچک‌تر برای عبور از شبکه‌های با MTU متفاوت</td></tr>
                </tbody>
            </table>
            <p><strong>پروتکل‌های کلیدی لایه اینترنت:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ پروتکل</th><th>📝 توضیح</th><th>🖥️ کاربرد</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>IP (Internet Protocol)</strong></td><td>پروتکل اصلی لایه اینترنت برای آدرس‌دهی و مسیریابی</td><td><strong>IPv4</strong> (۳۲ بیت) و <strong>IPv6</strong> (۱۲۸ بیت)</td></tr>
                    <tr><td><strong>ICMP (Internet Control Message Protocol)</strong></td><td>ارسال پیام‌های خطا و گزارش‌های تشخیصی</td><td>دستور <strong>ping</strong> و <strong>traceroute</strong></td></tr>
                    <tr><td><strong>BGP (Border Gateway Protocol)</strong></td><td>پروتکل مسیریابی بین شبکه‌های مستقل (اتصال ارائه‌دهندگان اینترنت به یکدیگر)</td><td>مسیریابی در مقیاس اینترنت</td></tr>
                    <tr><td><strong>OSPF (Open Shortest Path First)</strong></td><td>پروتکل مسیریابی داخلی برای پیدا کردن کوتاه‌ترین مسیر</td><td>شبکه‌های سازمانی بزرگ</td></tr>
                </tbody>
            </table>

            <h2>📍 ۷-۴. لایه ترابری (Transport Layer) – ارتباط End-to-End</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> لایه ترابری مسئول <strong>انتقال قابل اعتماد یا کارآمد</strong> داده بین دو دستگاه (مبدأ و مقصد) از طریق شبکه است. این لایه معادل <strong>لایه ترابری (Transport Layer)</strong> در مدل OSI است.
                </div>
            </div>
            <p><strong>وظایف اصلی:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 وظیفه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تقسیم‌بندی (Segmentation)</strong></td><td>تقسیم داده‌های بزرگ به قطعات کوچک‌تر (Segment)</td></tr>
                    <tr><td><strong>شماره‌گذاری (Sequencing)</strong></td><td>اختصاص شماره توالی به هر قطعه برای بازسازی در مقصد</td></tr>
                    <tr><td><strong>کنترل جریان (Flow Control)</strong></td><td>مدیریت نرخ ارسال داده برای جلوگیری از ازدحام گیرنده</td></tr>
                    <tr><td><strong>کنترل ازدحام (Congestion Control)</strong></td><td>کاهش نرخ ارسال در صورت شلوغی شبکه</td></tr>
                    <tr><td><strong>بررسی خطا (Error Checking)</strong></td><td>تشخیص خطا و درخواست ارسال مجدد (در TCP)</td></tr>
                </tbody>
            </table>
            <p><strong>دو پروتکل اصلی لایه ترابری:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th><strong>TCP</strong></th><th><strong>UDP</strong></th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>نام کامل</strong></td><td>Transmission Control Protocol</td><td>User Datagram Protocol</td></tr>
                    <tr><td><strong>نوع اتصال</strong></td><td><strong>اتصال‌گرا</strong> (نیاز به Handshake)</td><td><strong>بدون اتصال</strong> (ارسال مستقیم)</td></tr>
                    <tr><td><strong>قابلیت اطمینان</strong></td><td><strong>قابل اعتماد</strong> (تضمین تحویل)</td><td><strong>غیرقابل اعتماد</strong> (تحویل تضمین نمی‌شود)</td></tr>
                    <tr><td><strong>کنترل جریان</strong></td><td>دارد</td><td>ندارد</td></tr>
                    <tr><td><strong>کنترل ازدحام</strong></td><td>دارد</td><td>ندارد</td></tr>
                    <tr><td><strong>تأییدیه (ACK)</strong></td><td>دارد</td><td>ندارد</td></tr>
                    <tr><td><strong>ارسال مجدد</strong></td><td>دارد</td><td>ندارد</td></tr>
                    <tr><td><strong>سرعت</strong></td><td>کندتر</td><td><strong>سریع‌تر</strong></td></tr>
                    <tr><td><strong>سربار (Overhead)</strong></td><td>بالا (Header بزرگتر)</td><td>پایین (Header کوچکتر)</td></tr>
                    <tr><td><strong>کاربرد اصلی</strong></td><td>وب (HTTP/HTTPS)، ایمیل (SMTP)، انتقال فایل (FTP)</td><td>استریم ویدئو، VoIP، بازی‌های آنلاین، DNS</td></tr>
                </tbody>
            </table>

            <h2>📍 ۷-۵. لایه کاربرد (Application Layer) – نزدیک‌ترین لایه به کاربر</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> بالاترین لایه در مدل TCP/IP که مسئول ارائه <strong>سرویس‌های شبکه به‌طور مستقیم به برنامه‌های کاربردی</strong> است. این لایه معادل ترکیبی از لایه‌های <strong>کاربرد، نمایش و جلسه</strong> در مدل OSI است.
                </div>
            </div>
            <p><strong>وظایف اصلی:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 وظیفه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>سرویس‌های برنامه</strong></td><td>ارائه پروتکل‌ها و سرویس‌ها برای برنامه‌های نرم‌افزاری جهت ارتباط از طریق شبکه</td></tr>
                    <tr><td><strong>رابط کاربر-شبکه</strong></td><td>به عنوان رابط بین برنامه‌های کاربردی و شبکه عمل می‌کند</td></tr>
                    <tr><td><strong>مدیریت جلسه</strong></td><td>ایجاد و مدیریت جلسات ارتباطی (ادغام شده از لایه جلسه OSI)</td></tr>
                    <tr><td><strong>رمزنگاری و ترجمه داده</strong></td><td>رمزگذاری، فشرده‌سازی و تبدیل فرمت داده (ادغام شده از لایه نمایش OSI)</td></tr>
                </tbody>
            </table>
            <p><strong>پروتکل‌های کلیدی لایه کاربرد:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ پروتکل</th><th>📝 توضیح</th><th>🖥️ پورت پیش‌فرض</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>HTTP</strong></td><td>انتقال صفحات وب (بدون رمزنگاری)</td><td>۸۰</td></tr>
                    <tr><td><strong>HTTPS</strong></td><td>انتقال صفحات وب (با رمزنگاری SSL/TLS)</td><td>۴۴۳</td></tr>
                    <tr><td><strong>FTP</strong></td><td>انتقال فایل بین کلاینت و سرور</td><td>۲۱ (کنترل)، ۲۰ (داده)</td></tr>
                    <tr><td><strong>SMTP</strong></td><td>ارسال ایمیل از کلاینت به سرور</td><td>۲۵</td></tr>
                    <tr><td><strong>POP3</strong></td><td>دریافت ایمیل از سرور (دانلود و حذف از سرور)</td><td>۱۱۰</td></tr>
                    <tr><td><strong>IMAP</strong></td><td>دریافت و مدیریت ایمیل روی سرور (همگام‌سازی)</td><td>۱۴۳</td></tr>
                    <tr><td><strong>DNS</strong></td><td>ترجمه نام دامنه (مثل google.com) به آدرس IP</td><td>۵۳</td></tr>
                    <tr><td><strong>DHCP</strong></td><td>تخصیص خودکار آدرس IP به دستگاه‌ها</td><td>۶۷ (سرور) / ۶۸ (کلاینت)</td></tr>
                    <tr><td><strong>SSH</strong></td><td>دسترسی امن از راه دور به سیستم‌ها (جایگزین Telnet)</td><td>۲۲</td></tr>
                    <tr><td><strong>Telnet</strong></td><td>دسترسی از راه دور (غیرامن – قدیمی)</td><td>۲۳</td></tr>
                    <tr><td><strong>SNMP</strong></td><td>مدیریت و نظارت بر تجهیزات شبکه</td><td>۱۶۱ (پرسش) / ۱۶۲ (تله)</td></tr>
                </tbody>
            </table>

            <h2>📊 ۷-۶. مقایسه جامع لایه‌های مدل OSI و TCP/IP</h2>
            <table>
                <thead>
                    <tr><th>مدل OSI (۷ لایه)</th><th>مدل TCP/IP (۴ لایه)</th><th>پروتکل‌های مهم</th></tr>
                </thead>
                <tbody>
                    <tr><td>لایه ۷: <strong>کاربرد (Application)</strong></td><td>لایه ۴: <strong>کاربرد (Application)</strong></td><td>HTTP، HTTPS، FTP، SMTP، POP3، IMAP، DNS، DHCP، SSH</td></tr>
                    <tr><td>لایه ۶: <strong>نمایش (Presentation)</strong></td><td>↑ (ادغام در لایه کاربرد)</td><td>SSL/TLS، JPEG، MPEG، ASCII، EBCDIC</td></tr>
                    <tr><td>لایه ۵: <strong>جلسه (Session)</strong></td><td>↑ (ادغام در لایه کاربرد)</td><td>NetBIOS، RPC، مدیریت جلسه</td></tr>
                    <tr><td>لایه ۴: <strong>ترابری (Transport)</strong></td><td>لایه ۳: <strong>ترابری (Transport)</strong></td><td><strong>TCP</strong> (قابل اعتماد)، <strong>UDP</strong> (سریع)</td></tr>
                    <tr><td>لایه ۳: <strong>شبکه (Network)</strong></td><td>لایه ۲: <strong>اینترنت (Internet)</strong></td><td><strong>IP</strong> (IPv4/IPv6)، ICMP، BGP، OSPF، ARP*</td></tr>
                    <tr><td>لایه ۲: <strong>پیوند داده (Data Link)</strong></td><td>لایه ۱: <strong>رابط شبکه (Network Interface)</strong></td><td>Ethernet، Wi-Fi، PPP، ARP*، MAC addressing</td></tr>
                    <tr><td>لایه ۱: <strong>فیزیکی (Physical)</strong></td><td>↑ (ادغام در لایه رابط شبکه)</td><td>کابل‌ها، فیبر نوری، امواج رادیویی، هاب، تکرارکننده</td></tr>
                </tbody>
            </table>
            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>نکته مهم:</strong> پروتکل <strong>ARP</strong> اگرچه از نظر مفهومی بین لایه‌های ۲ و ۳ قرار می‌گیرد، اما در مدل TCP/IP معمولاً به لایه <strong>رابط شبکه</strong> نسبت داده می‌شود.
                </div>
            </div>

            <h2>🔑 ۷-۷. خلاصه وظایف هر لایه در مدل TCP/IP</h2>
            <table>
                <thead>
                    <tr><th>🏷️ لایه</th><th>🎯 وظیفه اصلی</th><th>📦 واحد داده (PDU)</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>کاربرد (Application)</strong></td><td>ارائه سرویس به برنامه‌های کاربردی (وب، ایمیل، DNS)</td><td><strong>Data (داده)</strong></td></tr>
                    <tr><td><strong>ترابری (Transport)</strong></td><td>ارتباط End-to-End، کنترل جریان، TCP/UDP</td><td><strong>Segment / Datagram</strong></td></tr>
                    <tr><td><strong>اینترنت (Internet)</strong></td><td>مسیریابی، آدرس‌دهی IP، ارسال بسته بین شبکه‌ها</td><td><strong>Packet (بسته)</strong></td></tr>
                    <tr><td><strong>رابط شبکه (Network Interface)</strong></td><td>اتصال فیزیکی، قاب‌بندی، آدرس MAC، انتقال بیت</td><td><strong>Frame / Bit</strong></td></tr>
                </tbody>
            </table>

            <h2>🧪 تست‌های خودآزمایی فصل ۷ (سطح سخت و کاملاً کاربردی)</h2>

            <!-- تست ۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>کدام یک از موارد زیر <strong>تفاوت اصلی</strong> بین مدل TCP/IP و مدل OSI را به‌درستی بیان می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> مدل TCP/IP ۷ لایه دارد و مدل OSI ۴ لایه دارد.</li>
                    <li><strong>ب)</strong> مدل TCP/IP یک مدل تئوری و آموزشی است، در حالی که OSI یک مدل عملی است.</li>
                    <li><strong>ج)</strong> مدل TCP/IP لایه‌های <strong>نمایش (Presentation)</strong> و <strong>جلسه (Session)</strong> را در لایه کاربرد ادغام کرده است.</li>
                    <li><strong>د)</strong> مدل OSI از آدرس IP استفاده می‌کند، اما TCP/IP از آدرس MAC استفاده می‌کند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> اصلی‌ترین تفاوت ساختاری این است که مدل TCP/IP لایه‌های <strong>نمایش (لایه ۶)</strong> و <strong>جلسه (لایه ۵)</strong> را در <strong>لایه کاربرد</strong> ادغام کرده است، در حالی که OSI آن‌ها را به‌عنوان لایه‌های مجزا تعریف می‌کند. گزینه <strong>الف</strong> برعکس است. گزینه <strong>ب</strong> نیز برعکس است (TCP/IP عملی و OSI تئوری است). گزینه <strong>د</strong> نیز نادرست است.
                </div>
            </div>

            <!-- تست ۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>پروتکل ARP (Address Resolution Protocol) در کدام لایه از مدل TCP/IP فعالیت می‌کند و وظیفه آن چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> لایه اینترنت – ترجمه آدرس IP به نام دامنه</li>
                    <li><strong>ب)</strong> لایه رابط شبکه – ترجمه آدرس <strong>IP به MAC</strong></li>
                    <li><strong>ج)</strong> لایه ترابری – ترجمه شماره پورت به نام سرویس</li>
                    <li><strong>د)</strong> لایه کاربرد – ترجمه نام دامنه به آدرس IP</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>ARP (Address Resolution Protocol)</strong> در <strong>لایه رابط شبکه (Network Interface Layer)</strong> فعالیت می‌کند و وظیفه آن <strong>ترجمه آدرس IP (منطقی) به آدرس MAC (فیزیکی)</strong> است تا دستگاه‌ها بتوانند در یک شبکه محلی (LAN) یکدیگر را شناسایی کنند. گزینه <strong>د</strong> مربوط به پروتکل <strong>DNS</strong> است که در لایه کاربرد فعالیت می‌کند.
                </div>
            </div>

            <!-- تست ۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>یک برنامه استریمینگ ویدئو (مانند تماشای فیلم آنلاین) از کدام پروتکل لایه ترابری استفاده می‌کند و چرا؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> TCP، زیرا نیاز به تحویل قابل اعتماد و بدون خطای همه بسته‌ها دارد.</li>
                    <li><strong>ب)</strong> UDP، زیرا تأخیر کم (Low Latency) مهم‌تر از تحویل همه بسته‌هاست.</li>
                    <li><strong>ج)</strong> ICMP، زیرا برای ارسال پیام‌های خطا طراحی شده است.</li>
                    <li><strong>د)</strong> HTTP، زیرا در لایه کاربرد فعالیت می‌کند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> برنامه‌های استریمینگ ویدئو و صوتی (مانند YouTube، Netflix، VoIP) از <strong>UDP</strong> استفاده می‌کنند زیرا:
                    <ul>
                        <li><strong>تأخیر کم (Low Latency)</strong> بسیار حیاتی است.</li>
                        <li>از دست دادن چند بسته داده (فریم) چندان محسوس نیست و می‌توان آن را تحمل کرد.</li>
                        <li><strong>سربار کمتر</strong> UDP نسبت به TCP باعث سرعت بیشتر می‌شود.</li>
                    </ul>
                    TCP اگرچه قابل اعتماد است، اما به دلیل تأییدیه‌ها و کنترل ازدحام، تأخیر بیشتری ایجاد می‌کند.
                </div>
            </div>

            <!-- تست ۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>یک مدیر شبکه، یک روتر را پیکربندی می‌کند تا بهترین مسیر را برای ارسال بسته‌ها به مقصدهای مختلف انتخاب کند. روتر از کدام یک از پروتکل‌های زیر برای <strong>مسیریابی بین شبکه‌های مختلف</strong> (در مقیاس اینترنت) استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> ARP، برای ترجمه آدرس IP به MAC</li>
                    <li><strong>ب)</strong> DHCP، برای تخصیص خودکار آدرس IP</li>
                    <li><strong>ج)</strong> BGP، برای مسیریابی بین سیستم‌های خودمختار (AS)</li>
                    <li><strong>د)</strong> UDP، برای ارسال سریع داده</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>BGP (Border Gateway Protocol)</strong> یک پروتکل <strong>لایه اینترنت (Internet Layer)</strong> است که برای <strong>مسیریابی بین سیستم‌های خودمختار (AS)</strong> در مقیاس اینترنت استفاده می‌شود. این پروتکل تعیین می‌کند که بسته‌ها چگونه از یک شبکه به شبکه دیگر (مثلاً از شبکه ایران به شبکه اروپا) منتقل شوند. گزینه <strong>الف</strong> مربوط به لایه رابط شبکه، گزینه <strong>ب</strong> مربوط به لایه کاربرد و گزینه <strong>د</strong> مربوط به لایه ترابری است.
                </div>
            </div>

            <!-- تست ۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>در مدل TCP/IP، اگر یک بسته در مسیر انتقال خراب شود یا گم شود، کدام لایه مسئول <strong>تشخیص گم‌شدگی و ارسال مجدد</strong> آن است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> لایه رابط شبکه، با استفاده از CRC</li>
                    <li><strong>ب)</strong> لایه اینترنت، با استفاده از مسیریابی مجدد</li>
                    <li><strong>ج)</strong> لایه ترابری، با استفاده از مکانیزم تأییدیه (ACK) در TCP</li>
                    <li><strong>د)</strong> لایه کاربرد، با استفاده از پروتکل HTTP</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> در مدل TCP/IP، <strong>لایه ترابری (Transport Layer)</strong> و به‌طور خاص پروتکل <strong>TCP</strong> مسئول <strong>تشخیص گم‌شدگی و ارسال مجدد (Retransmission)</strong> است. TCP با استفاده از مکانیزم <strong>تأییدیه (ACK)</strong> و <strong>زمان‌بندی مجدد (Timeout)</strong>، بسته‌های گم‌شده را شناسایی کرده و دوباره ارسال می‌کند. لایه رابط شبکه فقط خطا را تشخیص می‌دهد (نه تصحیح)، لایه اینترنت به مسیریابی می‌پردازد و لایه کاربرد به TCP برای قابلیت اطمینان اعتماد می‌کند.
                </div>
            </div>

            <h2>📋 پاسخنامه سریع تست‌ها</h2>
            <table>
                <thead>
                    <tr><th>شماره تست</th><th>۱</th><th>۲</th><th>۳</th><th>۴</th><th>۵</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>گزینه صحیح</strong></td><td>ج</td><td>ب</td><td>ب</td><td>ج</td><td>ج</td></tr>
                </tbody>
            </table>

            <h2>📌 جمع‌بندی سریع فصل ۷ – مدل TCP/IP</h2>
            <table>
                <thead>
                    <tr><th>🏷️ لایه</th><th>🔑 وظیفه کلیدی</th><th>🖥️ پروتکل‌های مهم</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>لایه ۴: کاربرد (Application)</strong></td><td>سرویس‌های کاربردی، رمزنگاری، مدیریت جلسه</td><td>HTTP، HTTPS، FTP، SMTP، DNS، DHCP، SSH</td></tr>
                    <tr><td><strong>لایه ۳: ترابری (Transport)</strong></td><td>ارتباط End-to-End، کنترل جریان، قابلیت اطمینان</td><td><strong>TCP</strong> (قابل اعتماد)، <strong>UDP</strong> (سریع)</td></tr>
                    <tr><td><strong>لایه ۲: اینترنت (Internet)</strong></td><td>مسیریابی، آدرس‌دهی IP، ارسال بین شبکه‌ها</td><td><strong>IP</strong>، ICMP، BGP، OSPF</td></tr>
                    <tr><td><strong>لایه ۱: رابط شبکه (Network Interface)</strong></td><td>اتصال فیزیکی، قاب‌بندی، آدرس MAC، انتقال بیت</td><td>Ethernet، Wi-Fi، ARP، PPP</td></tr>
                    <tr><td><strong>مقایسه با OSI</strong></td><td colspan="2">TCP/IP: ۴ لایه، عملی، اینترنت <br> OSI: ۷ لایه، تئوری، استاندارد <br> TCP/IP لایه‌های ۵، ۶ و ۷ OSI را در لایه کاربرد ادغام کرده است.</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۷</strong>
                </div>
            </div>
