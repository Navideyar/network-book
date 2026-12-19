            <h1>📘 فصل ۸: آشنایی با پروتکل‌های شبکه (Intro to Protocols)</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>پروتکل‌های مهم شبکه را بر اساس دسته‌بندی (مدیریتی، انتقال فایل، ایمیل، وب و غیره) شناسایی کنید.</li>
                <li>پورت پیش‌فرض هر پروتکل را به خاطر بسپارید.</li>
                <li>کاربرد هر پروتکل را در سناریوهای واقعی تشخیص دهید.</li>
                <li>تفاوت پروتکل‌های مشابه (مانند Telnet در برابر SSH، یا POP3 در برابر IMAP) را توضیح دهید.</li>
            </ul>

            <h2>📊 ۸-۱. جدول خلاصه پروتکل‌های مهم (مرور سریع)</h2>
            <table>
                <thead>
                    <tr><th>🏷️ پروتکل</th><th>📝 کاربرد اصلی</th><th>🔢 پورت پیش‌فرض</th><th>🔒 امنیت</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Telnet</strong></td><td>دسترسی از راه دور (خط فرمان)</td><td>TCP 23</td><td>❌ غیرامن</td></tr>
                    <tr><td><strong>SSH</strong></td><td>دسترسی امن از راه دور (خط فرمان)</td><td>TCP 22</td><td>✅ امن (رمزنگاری)</td></tr>
                    <tr><td><strong>RDP</strong></td><td>دسترسی از راه دور (رابط گرافیکی)</td><td>TCP/UDP 3389</td><td>✅ امن</td></tr>
                    <tr><td><strong>FTP</strong></td><td>انتقال فایل</td><td>TCP 20, 21</td><td>❌ غیرامن</td></tr>
                    <tr><td><strong>TFTP</strong></td><td>انتقال فایل ساده (سبک)</td><td>UDP 69</td><td>❌ غیرامن</td></tr>
                    <tr><td><strong>SMB</strong></td><td>اشتراک فایل و چاپگر در شبکه ویندوز</td><td>TCP 445 / 139</td><td>⚠️ متوسط (با نسخه‌های جدید امن‌تر)</td></tr>
                    <tr><td><strong>SMTP</strong></td><td>ارسال ایمیل</td><td>TCP 25 / 587 / 465</td><td>⚠️ با TLS امن می‌شود</td></tr>
                    <tr><td><strong>POP3</strong></td><td>دریافت ایمیل (دانلود روی دستگاه)</td><td>TCP 110 / 995</td><td>⚠️ با TLS امن می‌شود</td></tr>
                    <tr><td><strong>IMAP</strong></td><td>دریافت ایمیل (نگهداری روی سرور)</td><td>TCP 143 / 993</td><td>⚠️ با TLS امن می‌شود</td></tr>
                    <tr><td><strong>HTTP</strong></td><td>انتقال صفحات وب (بدون رمزنگاری)</td><td>TCP 80</td><td>❌ غیرامن</td></tr>
                    <tr><td><strong>HTTPS</strong></td><td>انتقال امن صفحات وب</td><td>TCP 443</td><td>✅ امن (SSL/TLS)</td></tr>
                    <tr><td><strong>DNS</strong></td><td>ترجمه نام دامنه به آدرس IP</td><td>UDP 53</td><td>⚠️ معمولاً غیرامن (DNS-over-HTTPS امن)</td></tr>
                    <tr><td><strong>DHCP</strong></td><td>تخصیص خودکار آدرس IP</td><td>UDP 67, 68</td><td>❌ غیرامن</td></tr>
                    <tr><td><strong>SNMP</strong></td><td>مدیریت و نظارت بر تجهیزات شبکه</td><td>UDP 161, 162</td><td>⚠️ نسخه ۳ امن است</td></tr>
                    <tr><td><strong>NTP</strong></td><td>همگام‌سازی زمان شبکه</td><td>UDP 123</td><td>⚠️ متوسط</td></tr>
                </tbody>
            </table>

            <h2>📍 ۸-۲. پروتکل‌های دسترسی از راه دور (Remote Access Protocols)</h2>

            <h3>🔹 Telnet (پورت TCP 23)</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> پروتکل <strong>Telnet</strong> یک پروتکل قدیمی برای <strong>شبیه‌سازی ترمینال (Terminal Emulation)</strong> است که به کاربر اجازه می‌دهد از طریق خط فرمان (Command-Line) به یک دستگاه راه‌دور متصل شود و آن را مدیریت کند.
                </div>
            </div>
            <p><strong>ویژگی‌ها:</strong></p>
            <ul>
                <li>کاربر از طریق <strong>کلاینت Telnet</strong> به <strong>سرور Telnet</strong> متصل می‌شود.</li>
                <li>یک <strong>ترمینال مجازی (Virtual Terminal)</strong> ایجاد می‌کند که امکان اجرای دستورات روی دستگاه راه‌دور را فراهم می‌کند.</li>
                <li>تعامل به صورت <strong>متن‌محور (Text-mode)</strong> است.</li>
            </ul>
            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>محدودیت اصلی:</strong> <strong>فاقد رمزنگاری و امنیت</strong> است. تمام داده‌ها (از جمله نام کاربری و رمز عبور) به صورت <strong>متن واضح (Plain Text)</strong> ارسال می‌شوند و به راحتی قابل استراق‌سمع هستند.
                </div>
            </div>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> امروزه به دلیل ضعف امنیتی، <strong>Telnet تقریباً منسوخ شده</strong> و به جای آن از <strong>SSH</strong> استفاده می‌شود.
                </div>
            </div>

            <h3>🔹 SSH (Secure Shell) – پورت TCP 22</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>SSH (Secure Shell)</strong> یک پروتکل شبکه <strong>امن</strong> برای دسترسی رمزنگاری‌شده از راه دور به سیستم‌ها است. این پروتکل به عنوان <strong>جایگزین امن Telnet</strong> طراحی شده است.
                </div>
            </div>
            <p><strong>ویژگی‌ها و مزایا:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>ارتباط رمزنگاری‌شده</strong></td><td>تمام داده‌ها (از جمله نام کاربری و رمز عبور) رمزنگاری می‌شوند.</td></tr>
                    <tr><td><strong>احراز هویت قوی</strong></td><td>پشتیبانی از احراز هویت با <strong>کلید عمومی/خصوصی (Public/Private Key)</strong> علاوه بر رمز عبور.</td></tr>
                    <tr><td><strong>انتقال امن فایل</strong></td><td>پشتیبانی از <strong>SFTP</strong> و <strong>SCP</strong> برای انتقال امن فایل.</td></tr>
                    <tr><td><strong>تونل‌زنی (Tunneling)</strong></td><td>امکان انتقال امن سایر پروتکل‌ها از طریق کانال SSH (Port Forwarding).</td></tr>
                </tbody>
            </table>
            <p><strong>کاربردهای اصلی:</strong></p>
            <ul>
                <li>مدیریت سرورهای لینوکس و یونیکس از راه دور.</li>
                <li>انتقال امن فایل بین سیستم‌ها.</li>
                <li>ایجاد تونل برای عبور ترافیک از شبکه‌های ناامن.</li>
            </ul>

            <h3>🔹 RDP (Remote Desktop Protocol) – پورت TCP/UDP 3389</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>RDP</strong> یک پروتکل اختصاصی توسعه‌یافته توسط <strong>مایکروسافت</strong> است که به کاربران اجازه می‌دهد به‌صورت راه‌دور به یک کامپیوتر با <strong>رابط کاربری گرافیکی (GUI)</strong> دسترسی داشته باشند.
                </div>
            </div>
            <p><strong>تفاوت با Telnet و SSH:</strong></p>
            <ul>
                <li>Telnet و SSH فقط <strong>خط فرمان (Command-Line)</strong> ارائه می‌دهند.</li>
                <li>RDP <strong>دسکتاپ کامل گرافیکی</strong> (مانند ویندوز) را در اختیار کاربر قرار می‌دهد.</li>
            </ul>
            <p><strong>ویژگی‌ها:</strong></p>
            <ul>
                <li>پشتیبانی از رمزنگاری و احراز هویت.</li>
                <li>قابلیت <strong>چندسکویی (Cross-Platform):</strong> کلاینت RDP برای Windows، macOS و Linux موجود است.</li>
                <li>امکان انتقال فایل، اشتراک‌گذاری کلیپ‌بورد و چاپ از راه دور.</li>
            </ul>
            <p><strong>کاربردهای اصلی:</strong></p>
            <ul>
                <li>اتصال از راه دور به سرورهای ویندوزی.</li>
                <li>پشتیبانی فنی از راه دور برای کاربران.</li>
                <li>کار با دسکتاپ راه‌دور در محیط‌های سازمانی.</li>
            </ul>

            <h2>📍 ۸-۳. پروتکل‌های انتقال فایل</h2>

            <h3>🔹 FTP (File Transfer Protocol) – پورت‌های TCP 20 و 21</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>FTP</strong> یک پروتکل استاندارد برای <strong>انتقال فایل</strong> بین کلاینت و سرور در شبکه است.
                </div>
            </div>
            <p><strong>ویژگی‌ها:</strong></p>
            <ul>
                <li>از دو پورت استفاده می‌کند:
                    <ul>
                        <li><strong>پورت ۲۱:</strong> برای دستورات کنترلی (Control Connection)</li>
                        <li><strong>پورت ۲۰:</strong> برای انتقال داده (Data Connection)</li>
                    </ul>
                </li>
                <li>پشتیبانی از احراز هویت با نام کاربری و رمز عبور.</li>
                <li>امکان آپلود، دانلود، حذف و مدیریت فایل‌ها.</li>
            </ul>
            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>محدودیت:</strong> داده‌ها (از جمله رمز عبور) به صورت <strong>متن واضح</strong> ارسال می‌شوند. برای انتقال امن از <strong>FTPS</strong> (FTP با SSL/TLS) یا <strong>SFTP</strong> (از طریق SSH) استفاده می‌شود.
                </div>
            </div>

            <h3>🔹 TFTP (Trivial File Transfer Protocol) – پورت UDP 69</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>TFTP</strong> یک نسخه <strong>ساده‌شده و سبک</strong> از FTP است که برای انتقال سریع فایل در شرایطی که مکان دقیق فایل مشخص است، طراحی شده است.
                </div>
            </div>
            <p><strong>ویژگی‌ها و محدودیت‌ها:</strong></p>
            <table>
                <thead>
                    <tr><th>🟡 ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>سبک و سریع</strong></td><td>سربار کمتری نسبت به FTP دارد.</td></tr>
                    <tr><td><strong>بدون احراز هویت</strong></td><td>هیچ‌گونه نام کاربری یا رمز عبوری نیاز ندارد.</td></tr>
                    <tr><td><strong>بدون امنیت</strong></td><td>فاقد رمزنگاری است.</td></tr>
                    <tr><td><strong>عملکرد محدود</strong></td><td>قابلیت مرور دایرکتوری، حذف یا تغییر نام فایل را ندارد.</td></tr>
                    <tr><td><strong>بلوک‌های داده کوچک</strong></td><td>داده را در بلوک‌های کوچک ارسال می‌کند.</td></tr>
                </tbody>
            </table>
            <p><strong>کاربردهای اصلی:</strong></p>
            <ul>
                <li><strong>بوت شدن PXE:</strong> برای بارگیری سیستم‌عامل از شبکه در کامپیوترهای بدون دیسک.</li>
                <li><strong>به‌روزرسانی فریم‌ور:</strong> آپلود فریم‌ور روی روترها و سوئیچ‌ها.</li>
                <li><strong>پشتیبان‌گیری از تنظیمات:</strong> ذخیره و بازیابی تنظیمات تجهیزات شبکه.</li>
            </ul>

            <h3>🔹 SMB (Server Message Block) – پورت‌های TCP 445 و 139</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>SMB</strong> یک پروتکل شبکه است که برای <strong>اشتراک‌گذاری فایل‌ها، چاپگرها، مرور شبکه و ارتباط بین‌فرآیندی</strong> در شبکه‌های <strong>ویندوز</strong> استفاده می‌شود.
                </div>
            </div>
            <p><strong>ویژگی‌ها:</strong></p>
            <ul>
                <li>به کاربران اجازه می‌دهد به فایل‌ها، پوشه‌ها و چاپگرهای اشتراکی در شبکه دسترسی داشته باشند.</li>
                <li>نسخه‌های جدید (SMB 3.0+) از رمزنگاری و احراز هویت پیشرفته پشتیبانی می‌کنند.</li>
                <li>به عنوان <strong>CIFS (Common Internet File System)</strong> نیز شناخته می‌شود.</li>
            </ul>
            <p><strong>کاربردهای اصلی:</strong></p>
            <ul>
                <li>اشتراک‌گذاری پوشه‌ها در شبکه‌های ویندوزی.</li>
                <li>اتصال به درایوهای شبکه‌ای (Network Drives).</li>
                <li>اشتراک‌گذاری چاپگرهای شبکه.</li>
            </ul>

            <h2>📍 ۸-۴. پروتکل‌های ایمیل (Email Protocols)</h2>

            <h3>🔹 SMTP (Simple Mail Transfer Protocol) – پورت TCP 25</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>SMTP</strong> پروتکل استاندارد برای <strong>ارسال ایمیل</strong> از کلاینت به سرور و بین سرورهای ایمیل است.
                </div>
            </div>
            <p><strong>ویژگی‌ها:</strong></p>
            <ul>
                <li>از یک سیستم <strong>صف‌بندی (Spooling)</strong> استفاده می‌کند: ایمیل‌ها قبل از تحویل به‌طور موقت ذخیره می‌شوند.</li>
                <li>مسئول <strong>ارسال ایمیل‌های خروجی</strong> است.</li>
            </ul>
            <p><strong>پورت‌های رایج SMTP:</strong></p>
            <table>
                <thead>
                    <tr><th>🔢 پورت</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>TCP 25</strong></td><td>پورت پیش‌فرض SMTP (اغلب توسط ISPها برای جلوگیری از هرزنامه مسدود می‌شود).</td></tr>
                    <tr><td><strong>TCP 587</strong></td><td>پورت استاندارد برای ارسال ایمیل با احراز هویت (SMTP با STARTTLS).</td></tr>
                    <tr><td><strong>TCP 465</strong></td><td>SMTP با رمزنگاری SSL/TLS (قدیمی‌تر).</td></tr>
                </tbody>
            </table>

            <h3>🔹 POP3 (Post Office Protocol 3) – پورت TCP 110</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>POP3</strong> پروتکلی برای <strong>دریافت ایمیل</strong> از سرور است که ایمیل‌ها را <strong>روی دستگاه محلی دانلود</strong> کرده و معمولاً از روی سرور حذف می‌کند.
                </div>
            </div>
            <p><strong>ویژگی‌ها:</strong></p>
            <ul>
                <li>ایمیل‌ها روی <strong>دستگاه کاربر</strong> ذخیره می‌شوند.</li>
                <li>مناسب برای کاربرانی که فقط از <strong>یک دستگاه</strong> برای بررسی ایمیل استفاده می‌کنند.</li>
                <li>پورت امن: <strong>TCP 995</strong> (POP3 با SSL/TLS).</li>
            </ul>

            <h3>🔹 IMAP (Internet Message Access Protocol) – پورت TCP 143</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>IMAP</strong> پروتکلی برای <strong>دریافت و مدیریت ایمیل</strong> است که ایمیل‌ها را روی <strong>سرور نگهداری</strong> می‌کند تا کاربر بتواند از چندین دستگاه به آن‌ها دسترسی داشته باشد.
                </div>
            </div>
            <p><strong>ویژگی‌ها:</strong></p>
            <ul>
                <li>ایمیل‌ها روی <strong>سرور</strong> باقی می‌مانند و بین دستگاه‌ها همگام‌سازی می‌شوند.</li>
                <li>مناسب برای کاربرانی که از <strong>چندین دستگاه</strong> (گوشی، لپ‌تاپ، تبلت) استفاده می‌کنند.</li>
                <li>پورت امن: <strong>TCP 993</strong> (IMAP با SSL/TLS).</li>
            </ul>
            <p><strong>مقایسه POP3 و IMAP:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th><strong>POP3</strong></th><th><strong>IMAP</strong></th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>محل ذخیره ایمیل</strong></td><td>روی <strong>دستگاه محلی</strong></td><td>روی <strong>سرور</strong></td></tr>
                    <tr><td><strong>دسترسی از چند دستگاه</strong></td><td>❌ معمولاً نه</td><td>✅ بله (همگام‌سازی)</td></tr>
                    <tr><td><strong>مدیریت پوشه‌ها</strong></td><td>محدود</td><td>کامل (پوشه‌های سمت سرور)</td></tr>
                    <tr><td><strong>مناسب برای</strong></td><td>کاربران تک‌دستگاهی</td><td>کاربران چنددستگاهی</td></tr>
                </tbody>
            </table>

            <h2>📍 ۸-۵. پروتکل‌های مدیریت شبکه</h2>

            <h3>🔹 SNMP (Simple Network Management Protocol) – پورت‌های UDP 161 و 162</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>SNMP</strong> پروتکلی برای <strong>نظارت و مدیریت تجهیزات شبکه</strong> مانند روترها، سوئیچ‌ها، سرورها و چاپگرها است.
                </div>
            </div>
            <p><strong>روش کار:</strong></p>
            <table>
                <thead>
                    <tr><th>مرحله</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>دریافت اطلاعات (Polling)</strong></td><td>ایستگاه مدیریت SNMP در فواصل زمانی مشخص از تجهیزات اطلاعات می‌خواهد.</td></tr>
                    <tr><td><strong>خط پایه (Baseline)</strong></td><td>SNMP یک خط پایه از عملکرد عادی شبکه ایجاد می‌کند.</td></tr>
                    <tr><td><strong>هشدار (Trap)</strong></td><td>در صورت بروز مشکل، عامل SNMP یک هشدار به ایستگاه مدیریت ارسال می‌کند.</td></tr>
                </tbody>
            </table>
            <p><strong>نسخه‌های SNMP:</strong></p>
            <ul>
                <li><strong>SNMPv1 و v2c:</strong> امنیت پایین (رمز عبور به صورت متن واضح).</li>
                <li><strong>SNMPv3:</strong> امنیت بالا با رمزنگاری و احراز هویت قوی.</li>
            </ul>

            <h3>🔹 NTP (Network Time Protocol) – پورت UDP 123</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>NTP</strong> پروتکلی برای <strong>همگام‌سازی ساعت</strong> دستگاه‌های شبکه با یک منبع زمان دقیق (مانند ساعت اتمی) است.
                </div>
            </div>
            <p><strong>اهمیت NTP:</strong></p>
            <ul>
                <li>ثبت دقیق زمان رویدادها در لاگ‌ها.</li>
                <li>جلوگیری از ناسازگاری داده‌ها در پایگاه‌های داده.</li>
                <li>ضروری برای پروتکل‌های امنیتی (مانند Kerberos).</li>
                <li>هماهنگی تراکنش‌های مالی و سیستمی.</li>
            </ul>

            <h3>🔹 DNS (Domain Name System) – پورت UDP 53</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>DNS</strong> پروتکلی برای <strong>ترجمه نام‌های دامنه</strong> (مانند <code>www.example.com</code>) به <strong>آدرس‌های IP</strong> (مانند <code>192.168.1.1</code>) است.
                </div>
            </div>
            <p><strong>چرا DNS مهم است؟</strong></p>
            <ul>
                <li>کاربران مجبور نیستند آدرس‌های عددی IP را به خاطر بسپارند.</li>
                <li>امکان تغییر آدرس IP یک وب‌سایت بدون تأثیر بر کاربران (با تغییر رکورد DNS).</li>
            </ul>
            <p><strong>نحوه کار:</strong></p>
            <ol>
                <li>کاربر آدرس <code>www.google.com</code> را در مرورگر وارد می‌کند.</li>
                <li>کامپیوتر از سرور DNS می‌پرسد: "آدرس IP این دامنه چیست؟"</li>
                <li>سرور DNS پاسخ می‌دهد: <code>172.217.22.46</code></li>
                <li>مرورگر به آن IP متصل می‌شود.</li>
            </ol>

            <h3>🔹 DHCP (Dynamic Host Configuration Protocol) – پورت‌های UDP 67 و 68</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>DHCP</strong> پروتکلی برای <strong>تخصیص خودکار آدرس IP</strong> و سایر تنظیمات شبکه (ماسک زیرشبکه، دروازه پیش‌فرض، DNS) به دستگاه‌ها است.
                </div>
            </div>
            <p><strong>مراحل تخصیص IP (فرآیند DORA):</strong></p>
            <table>
                <thead>
                    <tr><th>مرحله</th><th>نام</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۱</strong></td><td><strong>D</strong>iscovery (کشف)</td><td>کلاینت یک پیام پخش (Broadcast) برای یافتن سرور DHCP ارسال می‌کند.</td></tr>
                    <tr><td><strong>۲</strong></td><td><strong>O</strong>ffer (پیشنهاد)</td><td>سرور DHCP یک آدرس IP موجود را به کلاینت پیشنهاد می‌دهد.</td></tr>
                    <tr><td><strong>۳</strong></td><td><strong>R</strong>equest (درخواست)</td><td>کلاینت درخواست خود را برای پذیرش آن آدرس IP ارسال می‌کند.</td></tr>
                    <tr><td><strong>۴</strong></td><td><strong>A</strong>cknowledgment (تأیید)</td><td>سرور تأیید نهایی را ارسال کرده و دستگاه پیکربندی می‌شود.</td></tr>
                </tbody>
            </table>
            <p><strong>پورت‌ها:</strong></p>
            <ul>
                <li><strong>UDP 67:</strong> سمت سرور (دریافت درخواست‌ها)</li>
                <li><strong>UDP 68:</strong> سمت کلاینت (دریافت پاسخ‌ها)</li>
            </ul>

            <h2>📍 ۸-۶. پروتکل‌های وب (Web Protocols)</h2>

            <h3>🔹 HTTP (Hypertext Transfer Protocol) – پورت TCP 80</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>HTTP</strong> پروتکل اصلی ارتباط در وب است که امکان انتقال صفحات وب، تصاویر، ویدئوها و سایر منابع را بین مرورگر (کلاینت) و سرور وب فراهم می‌کند.
                </div>
            </div>
            <p><strong>ویژگی‌های کلیدی:</strong></p>
            <ul>
                <li><strong>بدون وضعیت (Stateless):</strong> هر درخواست HTTP مستقل است و سرور درخواست‌های قبلی را به خاطر نمی‌سپارد.</li>
                <li><strong>درخواست-پاسخ (Request-Response):</strong> کلاینت درخواست می‌دهد و سرور پاسخ می‌دهد.</li>
                <li><strong>روش‌های اصلی (Methods):</strong> GET (دریافت)، POST (ارسال)، PUT (آپلود)، DELETE (حذف).</li>
            </ul>
            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>محدودیت:</strong> داده‌ها به صورت <strong>متن واضح</strong> ارسال می‌شوند و قابل استراق‌سمع هستند.
                </div>
            </div>

            <h3>🔹 HTTPS (Hypertext Transfer Protocol Secure) – پورت TCP 443</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>HTTPS</strong> نسخه <strong>امن</strong> HTTP است که ارتباط بین مرورگر و سرور را با استفاده از <strong>SSL/TLS</strong> رمزنگاری می‌کند.
                </div>
            </div>
            <p><strong>مزایای HTTPS:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 مزیت</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>رمزنگاری (Encryption)</strong></td><td>از داده‌های حساس (رمز عبور، اطلاعات کارت اعتباری) در برابر استراق‌سمع محافظت می‌کند.</td></tr>
                    <tr><td><strong>احراز هویت (Authentication)</strong></td><td>تأیید می‌کند که وب‌سایت معتبر است و از حملات فیشینگ جلوگیری می‌کند.</td></tr>
                    <tr><td><strong>یکپارچگی داده (Data Integrity)</strong></td><td>اطمینان می‌دهد که داده‌ها در حین انتقال تغییر نکرده‌اند.</td></tr>
                </tbody>
            </table>

            <h2>🧪 تست‌های خودآزمایی فصل ۸ (سطح سخت و کاملاً کاربردی)</h2>

            <!-- تست ۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>یک مدیر شبکه می‌خواهد از راه دور به یک سوئیچ شبکه متصل شود تا تنظیمات آن را تغییر دهد. او نیاز به اتصال امن دارد و نمی‌خواهد اطلاعات (مانند رمز عبور) به صورت متن واضح ارسال شود. کدام پروتکل باید استفاده کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Telnet</li>
                    <li><strong>ب)</strong> SSH</li>
                    <li><strong>ج)</strong> RDP</li>
                    <li><strong>د)</strong> HTTP</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>SSH</strong> یک پروتکل امن برای دسترسی از راه دور به سیستم‌ها است که تمام داده‌ها (از جمله رمز عبور) را رمزنگاری می‌کند. <strong>Telnet</strong> غیرامن است و اطلاعات را به صورت متن واضح ارسال می‌کند. <strong>RDP</strong> برای دسترسی گرافیکی به ویندوز استفاده می‌شود (نه سوئیچ‌های شبکه). <strong>HTTP</strong> نیز یک پروتکل وب است.
                </div>
            </div>

            <!-- تست ۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>یک شرکت می‌خواهد سرور ایمیل خود را راه‌اندازی کند. کاربران باید بتوانند از چندین دستگاه (گوشی، لپ‌تاپ، تبلت) به ایمیل‌های خود دسترسی داشته باشند و ایمیل‌ها روی سرور باقی بمانند. کدام پروتکل برای دریافت ایمیل مناسب‌تر است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> POP3</li>
                    <li><strong>ب)</strong> SMTP</li>
                    <li><strong>ج)</strong> IMAP</li>
                    <li><strong>د)</strong> FTP</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>IMAP</strong> ایمیل‌ها را روی <strong>سرور</strong> نگهداری می‌کند و امکان دسترسی و همگام‌سازی از چندین دستگاه را فراهم می‌کند. <strong>POP3</strong> ایمیل‌ها را روی دستگاه محلی دانلود و از سرور حذف می‌کند (مناسب برای تک‌دستگاه). <strong>SMTP</strong> برای <strong>ارسال</strong> ایمیل استفاده می‌شود (نه دریافت). <strong>FTP</strong> برای انتقال فایل است.
                </div>
            </div>

            <!-- تست ۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>یک تکنسین شبکه می‌خواهد یک فایل فریم‌ور جدید را روی یک روتر آپلود کند. روتر از یک پروتکل ساده و سبک پشتیبانی می‌کند که نیاز به احراز هویت ندارد. کدام پروتکل برای این کار مناسب است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> FTP</li>
                    <li><strong>ب)</strong> TFTP</li>
                    <li><strong>ج)</strong> SMB</li>
                    <li><strong>د)</strong> SFTP</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>TFTP</strong> یک پروتکل <strong>سبک و ساده</strong> است که <strong>بدون احراز هویت</strong> و با سربار کم، فایل‌ها را انتقال می‌دهد و معمولاً برای به‌روزرسانی فریم‌ور تجهیزات شبکه و بوت شدن PXE استفاده می‌شود. <strong>FTP</strong> و <strong>SFTP</strong> سنگین‌تر هستند و به احراز هویت نیاز دارند. <strong>SMB</strong> برای اشتراک‌گذاری فایل در شبکه ویندوز است.
                </div>
            </div>

            <!-- تست ۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>یک کاربر آدرس <code>www.google.com</code> را در مرورگر خود وارد می‌کند. قبل از اتصال مرورگر به سرور گوگل، کدام پروتکل آدرس دامنه را به آدرس IP تبدیل می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> DHCP</li>
                    <li><strong>ب)</strong> DNS</li>
                    <li><strong>ج)</strong> SNMP</li>
                    <li><strong>د)</strong> NTP</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>DNS (Domain Name System)</strong> وظیفه <strong>ترجمه نام دامنه</strong> (مثل <code>google.com</code>) به <strong>آدرس IP</strong> را بر عهده دارد. <strong>DHCP</strong> آدرس IP تخصیص می‌دهد. <strong>SNMP</strong> شبکه را مدیریت می‌کند. <strong>NTP</strong> زمان را همگام‌سازی می‌کند.
                </div>
            </div>

            <!-- تست ۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>یک دستگاه جدید به شبکه متصل می‌شود و به‌طور خودکار یک آدرس IP دریافت می‌کند. این فرآیند با استفاده از کدام پروتکل و چه پورت‌هایی انجام می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> DHCP – پورت‌های UDP 67 و 68</li>
                    <li><strong>ب)</strong> DNS – پورت UDP 53</li>
                    <li><strong>ج)</strong> SNMP – پورت‌های UDP 161 و 162</li>
                    <li><strong>د)</strong> NTP – پورت UDP 123</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>DHCP</strong> پروتکلی است که به‌طور خودکار آدرس IP و تنظیمات شبکه را به دستگاه‌ها تخصیص می‌دهد. پورت‌های آن:
                    <ul>
                        <li><strong>UDP 67:</strong> سمت سرور</li>
                        <li><strong>UDP 68:</strong> سمت کلاینت</li>
                    </ul>
                    گزینه‌های دیگر وظایف متفاوتی دارند: DNS (ترجمه نام)، SNMP (مدیریت شبکه)، NTP (همگام‌سازی زمان).
                </div>
            </div>

            <h2>📋 پاسخنامه سریع تست‌ها</h2>
            <table>
                <thead>
                    <tr><th>شماره تست</th><th>۱</th><th>۲</th><th>۳</th><th>۴</th><th>۵</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>گزینه صحیح</strong></td><td>ب</td><td>ج</td><td>ب</td><td>ب</td><td>الف</td></tr>
                </tbody>
            </table>

            <h2>📌 جمع‌بندی سریع فصل ۸ – پروتکل‌های مهم</h2>
            <table>
                <thead>
                    <tr><th>🏷️ دسته‌بندی</th><th>📛 پروتکل‌ها</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>دسترسی از راه دور</strong></td><td>Telnet (غیرامن)، SSH (امن)، RDP (گرافیکی)</td></tr>
                    <tr><td><strong>انتقال فایل</strong></td><td>FTP، TFTP (سبک)، SMB (ویندوز)</td></tr>
                    <tr><td><strong>ایمیل</strong></td><td>SMTP (ارسال)، POP3 (دریافت، تک‌دستگاه)، IMAP (دریافت، چنددستگاه)</td></tr>
                    <tr><td><strong>مدیریت شبکه</strong></td><td>SNMP (نظارت)، NTP (همگام‌سازی زمان)</td></tr>
                    <tr><td><strong>زیرساخت اینترنت</strong></td><td>DNS (ترجمه نام)، DHCP (تخصیص IP)</td></tr>
                    <tr><td><strong>وب</strong></td><td>HTTP (غیرامن)، HTTPS (امن)</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۸</strong>
                </div>
            </div>
