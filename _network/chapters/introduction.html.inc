            <h1>📘 فصل ۱: مفاهیم مقدماتی شبکه (Introduction to Networks)</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>مفهوم Network و دلایل استفاده از آن را توضیح دهید.</li>
                <li>اجزای اصلی یک Network را شناسایی کنید.</li>
                <li>تفاوت <strong>Host</strong>، <strong>Server</strong>، <strong>Workstation</strong> و <strong>Client</strong> را به‌درستی تشخیص دهید.</li>
                <li>نقش هر یک از تجهیزات را در سناریوهای واقعی تحلیل کنید.</li>
            </ul>

            <h2>📍 ۱-۱. Network چیست؟ (What is a Network?)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> Network به گروهی از موجودیت‌ها (انسان، دستگاه‌ها، سیستم‌ها) گفته می‌شود که از طریق رسانه‌های ارتباطی به یکدیگر متصل شده‌اند تا بتوانند <strong>Data و Information</strong> را تبادل کنند.
                </div>
            </div>
            <p>این اتصال می‌تواند به دو شکل باشد:</p>
            <ul>
                <li><strong>سیمی (Wired):</strong> با استفاده از کابل‌های مسی یا فیبر نوری</li>
                <li><strong>بی‌سیم (Wireless):</strong> با استفاده از امواج رادیویی، مادون قرمز یا ماهواره</li>
            </ul>

            <h2>✅ ۱-۲. چرا از Network استفاده می‌کنیم؟ (Reasons to Use a Network)</h2>
            <table>
                <thead>
                    <tr><th>🟢 مزیت</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>حذف محدودیت جغرافیایی</strong></td><td>ارتباط فوری بین نقاط دورافتاده بدون نیاز به حضور فیزیکی</td></tr>
                    <tr><td><strong>صرفه‌جویی در هزینه و زمان</strong></td><td>کاهش هزینه‌های سفر، پست و مخابرات</td></tr>
                    <tr><td><strong>اشتراک‌گذاری منابع (Resource Sharing)</strong></td><td>استفاده همزمان از Printer، Fileها، نرم‌افزار و Database</td></tr>
                    <tr><td><strong>امنیت و مدیریت متمرکز</strong></td><td>اعمال سیاست‌های امنیتی، Backup و کنترل دسترسی از یک نقطه مرکزی</td></tr>
                    <tr><td><strong>افزایش بهره‌وری</strong></td><td>همکاری گروهی و دسترسی آنی به اطلاعات</td></tr>
                </tbody>
            </table>

            <h2>🧩 ۱-۳. اجزای اصلی یک Network (Common Network Components)</h2>
            <p>هر Network، صرف‌نظر از اندازه، از <strong>سه دسته مؤلفه</strong> تشکیل شده است:</p>
            <table>
                <thead>
                    <tr><th>🏷️ دسته‌بندی</th><th>📌 تعریف</th><th>🖥️ مثال‌ها</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>دستگاه‌های نهایی (End Devices)</strong></td><td>مبدأ یا مقصد Data در Network هستند. به آن‌ها <strong>Host</strong> نیز گفته می‌شود.</td><td>Computer، Smartphone، Printer، Server، Tablet</td></tr>
                    <tr><td><strong>تجهیزات واسط (Intermediate Devices)</strong></td><td>Data را از مبدأ به مقصد هدایت، Routing و بازتولید می‌کنند.</td><td>Switch، Router، Access Point، Firewall، Modem</td></tr>
                    <tr><td><strong>رسانه انتقال (Media)</strong></td><td>بستری که Data از طریق آن حرکت می‌کند.</td><td>کابل مسی (CAT5e/CAT6)، فیبر نوری، امواج رادیویی (Wi-Fi)</td></tr>
                </tbody>
            </table>

            <h2>🖥️ ۱-۴. Hostها – قلب تپنده Network</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف دقیق:</strong> به هر دستگاهی که دارای <strong>IP Address منحصربه‌فرد</strong> باشد و قابلیت <strong>ارسال یا دریافت Data</strong> در Network را داشته باشد، <strong>Host</strong> گفته می‌شود.
                </div>
            </div>

            <h4>📂 انواع Hostها از نظر نقش:</h4>
            <table>
                <thead>
                    <tr><th>🗂️ نوع Host</th><th>📖 توضیح</th><th>📱 مثال</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Host کلاینت (Client Host)</strong></td><td>درخواست سرویس از Server می‌کند و ارتباط را آغاز می‌نماید.</td><td>Laptop، گوشی، Tablet، Personal Computer</td></tr>
                    <tr><td><strong>Host سرور (Server Host)</strong></td><td>به درخواست‌های Clientها پاسخ می‌دهد و سرویس ارائه می‌کند.</td><td>Web Server، Mail Server، Database Server، File Server</td></tr>
                    <tr><td><strong>Host شبکه (Networking Host)</strong></td><td>تجهیزات زیرساختی که خودشان IP دارند و مدیریت می‌شوند.</td><td>Managed Router، Layer 3 Switch، Firewall</td></tr>
                    <tr><td><strong>Host مجازی (Virtual Host)</strong></td><td>Virtual Machine هایی که روی یک Server فیزیکی اجرا می‌شوند.</td><td>VMware، Hyper-V، KVM</td></tr>
                </tbody>
            </table>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> تفاوت بین یک Computer معمولی و یک Server، در <strong>نقش (Role)</strong> آن است، نه Hardware. یک Computer قدرتمند می‌تواند هم‌زمان هم Client باشد و هم Server (در شبکه‌های Peer-to-Peer).
                </div>
            </div>

            <h2>🖥️ ۱-۵. Serverها – خدمتگزاران تخصصی Network</h2>
            <div class="box important">
                <i class="fas fa-server"></i>
                <div>
                    <strong>تعریف:</strong> Serverها Computerهایی با <strong>پردازنده‌های قوی، حافظه بالا و دیسک‌سخت سریع</strong> هستند که <strong>Network Operating System</strong> (مانند Windows Server، Linux، Unix) را اجرا می‌کنند.
                </div>
            </div>
            <p><strong>ویژگی کلیدی:</strong> <strong>تخصص‌گرایی (Dedicated)</strong> – یعنی هر Server معمولاً فقط به <strong>یک یا دو سرویس خاص</strong> اختصاص دارد تا کارایی بهینه شود.</p>

            <h4>📋 انواع Serverهای اختصاصی:</h4>
            <table>
                <thead>
                    <tr><th>🏷️ نوع Server</th><th>📝 وظیفه اصلی</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>File Server</strong></td><td>ذخیره‌سازی، مدیریت و اشتراک‌گذاری Fileها و پوشه‌ها</td></tr>
                    <tr><td><strong>Mail Server</strong></td><td>دریافت، ذخیره، ارسال و مدیریت Emailها (مانند Exchange، Postfix)</td></tr>
                    <tr><td><strong>Print Server</strong></td><td>مدیریت صف چاپ و اشتراک‌گذاری Printerهای Network</td></tr>
                    <tr><td><strong>Web Server</strong></td><td>میزبانی از Websiteها با استفاده از پروتکل HTTP/HTTPS (Apache، Nginx، IIS)</td></tr>
                    <tr><td><strong>Database Server</strong></td><td>مدیریت و ذخیره‌سازی Bankهای اطلاعاتی (SQL Server، Oracle، MySQL)</td></tr>
                </tbody>
            </table>

            <h2>🖥️ ۱-۶. Workstationها – اسب‌های مسابقه</h2>
            <div class="box important">
                <i class="fas fa-desktop"></i>
                <div>
                    <strong>تعریف:</strong> Workstation یک Computer رومیزی <strong>فوق‌پرقدرت</strong> است که برای <strong>پردازش‌های سنگین و تخصصی</strong> طراحی شده است، نه صرفاً برای کارهای روزمره اداری.
                </div>
            </div>
            <ul>
                <li><strong>ویژگی‌های Hardware:</strong></li>
                <ul>
                    <li>چندین هسته پردازشی (Intel Xeon یا AMD Threadripper)</li>
                    <li>Graphics Card حرفه‌ای (NVIDIA Quadro یا AMD Radeon Pro)</li>
                    <li>حافظه RAM بالا (۳۲ تا ۱۲۸ گیگابایت یا بیشتر)</li>
                    <li>دیسک‌های SSD با سرعت بالا</li>
                </ul>
            </ul>
            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>تفاوت کلیدی Workstation با Server:</strong> Workstation همیشه <strong>یک کاربر مستقیم</strong> پشت آن نشسته و تعامل دارد، اما Server معمولاً بدون حضور فیزیکی کاربر، به‌صورت <strong>۲۴/۷</strong> و شبانه‌روزی به درخواست‌ها پاسخ می‌دهد.
                </div>
            </div>

            <h2>🖥️ ۱-۷. Clientها – درخواست‌دهندگان سرویس</h2>
            <div class="box important">
                <i class="fas fa-user"></i>
                <div>
                    <strong>تعریف:</strong> Client به دستگاهی گفته می‌شود که <strong>ارتباط را آغاز (Initiate) می‌کند</strong> و از Serverها درخواست سرویس (File، صفحه وب، Email و...) دارد.
                </div>
            </div>
            <ul>
                <li><strong>مشخصات Clientها:</strong></li>
                <ul>
                    <li>قدرت پردازشی کمتر نسبت به Serverها</li>
                    <li>بهینه‌سازی شده برای <strong>تعامل با کاربر نهایی</strong></li>
                    <li>وابسته به Server برای دریافت منابع و سرویس‌ها</li>
                </ul>
            </ul>

            <h4>📱 انواع رایج دستگاه‌های Client:</h4>
            <table>
                <thead>
                    <tr><th>🗂️ نوع Client</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Workstationها</strong></td><td>Computerهای رومیزی با سیستم‌عامل Client (Windows، macOS، Linux)</td></tr>
                    <tr><td><strong>Laptopها</strong></td><td>Clientهای قابل حمل با باتری و اتصال Wireless</td></tr>
                    <tr><td><strong>Thin Clientها</strong></td><td>دستگاه‌های سبک که تمام پردازش را به Server واگذار می‌کنند (مفید در بانک‌ها، بیمارستان‌ها و مراکز آموزشی)</td></tr>
                    <tr><td><strong>Smart Deviceها</strong></td><td>گوشی‌ها، Tabletها، دوربین‌های مداربسته، دستگاه‌های IoT (اینترنت اشیا)</td></tr>
                </tbody>
            </table>

            <h2>📊 جدول خلاصه فصل ۱ (جمع‌بندی سریع)</h2>
            <table>
                <thead>
                    <tr><th>🏷️ مفهوم</th><th>📖 تعریف کوتاه</th><th>🖥️ مثال عینی</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Network</strong></td><td>اتصال چند دستگاه برای تبادل Data</td><td>اینترنت، شبکه داخلی سازمان، شبکه خانگی</td></tr>
                    <tr><td><strong>Host</strong></td><td>هر دستگاه دارای IP Address منحصربه‌فرد</td><td>Computer، گوشی، Managed Router، Virtual Machine</td></tr>
                    <tr><td><strong>Server</strong></td><td>Hostی که به درخواست‌ها پاسخ می‌دهد و سرویس ارائه می‌کند</td><td>Web Server، Mail Server، File Server، Database Server</td></tr>
                    <tr><td><strong>Workstation</strong></td><td>Computer قدرتمند برای پردازش‌های سنگین</td><td>مهندسی، گرافیک، علم Data، تدوین Video</td></tr>
                    <tr><td><strong>Client</strong></td><td>دستگاهی که درخواست سرویس می‌کند و ارتباط را آغاز می‌نماید</td><td>Laptop، گوشی، Tablet، Thin Client</td></tr>
                    <tr><td><strong>تجهیزات واسط</strong></td><td>هدایت، Routing و بازتولید Data</td><td>Switch، Router، Access Point، Firewall</td></tr>
                    <tr><td><strong>رسانه انتقال</strong></td><td>بستر فیزیکی یا Wireless برای حرکت Data</td><td>کابل مسی، فیبر نوری، امواج رادیویی</td></tr>
                </tbody>
            </table>

            <h2>🧪 تست‌های خودآزمایی فصل ۱ (سطح سخت و کاملاً کاربردی)</h2>

            <!-- تست ۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>یک سازمان بزرگ، ۵۰۰ دستگاه Client دارد که از طریق ۲۰ Switch لایه ۲ و ۳ Router به اینترنت متصل می‌شوند. مدیر Network می‌خواهد یکی از Switchها را از راه دور مدیریت کند. کدام گزینه در مورد این Switch درست است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> این Switch یک Host محسوب نمی‌شود، چون فقط ترافیک را Switch می‌کند.</li>
                    <li><strong>ب)</strong> این Switch یک Host شبکه (Networking Host) محسوب می‌شود، زیرا دارای IP Address است و می‌توان آن را مدیریت کرد.</li>
                    <li><strong>ج)</strong> این Switch فقط در صورتی Host است که به عنوان DHCP Server پیکربندی شده باشد.</li>
                    <li><strong>د)</strong> این Switch یک Client محسوب می‌شود، چون از Router برای خروج از Network استفاده می‌کند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> طبق تعریف دقیق Host، هر دستگاهی که IP Address داشته باشد و قابلیت ارسال یا دریافت Data داشته باشد، Host محسوب می‌شود. Switchهای مدیریتی (لایه ۳) دارای IP هستند و به عنوان <strong>Networking Host</strong> دسته‌بندی می‌شوند، نه Client و نه Server.
                </div>
            </div>

            <!-- تست ۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>یک شرکت طراحی خودرو، از ۲۰ Workstation مجهز به GPU سنگین برای شبیه‌سازی برخورد استفاده می‌کند. همچنین یک Server مرکزی برای ذخیره نتایج شبیه‌سازی وجود دارد. اگر یک مهندس بخواهد فایل شبیه‌سازی را از Server روی Workstation خود بارگیری کند، کدام عبارت درست است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Workstation در این سناریو نقش Server را دارد، چون Dataهای سنگین را پردازش می‌کند.</li>
                    <li><strong>ب)</strong> Server در این سناریو نقش Client را دارد، چون Data را در اختیار مهندس قرار می‌دهد.</li>
                    <li><strong>ج)</strong> Workstation نقش Client و Server نقش Server را دارد، چون Workstation درخواست می‌دهد و Server پاسخ می‌دهد.</li>
                    <li><strong>د)</strong> هر دو دستگاه Server محسوب می‌شوند، چون هر دو پردازنده قوی دارند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> در ارتباط Client-Server، دستگاهی که <strong>درخواست را آغاز می‌کند</strong> (مهندس از طریق Workstation) <strong>Client</strong> است و دستگاهی که <strong>پاسخ می‌دهد</strong> و سرویس اشتراک File را ارائه می‌کند، <strong>Server</strong> است. قدرت پردازش و Hardware، تعیین‌کننده نقش نیست؛ <strong>نقش (Role)</strong> در ارتباط تعیین‌کننده است.
                </div>
            </div>

            <!-- تست ۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>یک بیمارستان از Thin Clientها برای ایستگاه‌های پرستاری استفاده می‌کند تا تمام پردازش‌ها روی Server مرکزی انجام شود. یک پرستار با Thin Client، پرونده بیمار را باز می‌کند. کدام گزینه در مورد این معماری درست است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Thin Client یک Host محسوب نمی‌شود، چون سیستم‌عامل کامل ندارد.</li>
                    <li><strong>ب)</strong> اگر Server مرکزی از کار بیفتد، Thin Clientها همچنان می‌توانند به‌صورت آفلاین کار کنند.</li>
                    <li><strong>ج)</strong> Thin Client یک Host کلاینت محسوب می‌شود، زیرا درخواست سرویس می‌دهد و IP مخصوص به خود را دارد.</li>
                    <li><strong>د)</strong> در این معماری، Thin Client نقش Server را ایفا می‌کند، چون Data را نمایش می‌دهد.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> Thin Client دارای <strong>IP Address</strong> است و درخواست سرویس می‌دهد، بنابراین یک <strong>Client Host</strong> محسوب می‌شود، حتی اگر سیستم‌عامل کامل یا پردازش سنگین روی آن انجام نشود. گزینه <strong>ب</strong> کاملاً غلط است، زیرا Thin Clientها به‌شدت به Server مرکزی وابسته هستند و بدون آن عملاً غیرقابل استفاده می‌شوند.
                </div>
            </div>

            <!-- تست ۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>مدیر Network یک دانشگاه، یک Server جدید با ۱۲۸ گیگابایت RAM و ۴ پردازنده ۲۸ هسته‌ای خریداری کرده و روی آن Windows Server نصب کرده است. او می‌خواهد همزمان از آن به عنوان Web Server و File Server استفاده کند. کدام گزینه صحیح است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> این کار غیرممکن است، چون هر Server فقط به یک سرویس اختصاص دارد.</li>
                    <li><strong>ب)</strong> این کار ممکن است اما به دلیل تخصص‌گرایی Serverها، ممکن است کارایی هر دو سرویس کاهش یابد.</li>
                    <li><strong>ج)</strong> با این Hardware قدرتمند، حتماً هر دو سرویس با حداکثر کارایی اجرا می‌شوند.</li>
                    <li><strong>د)</strong> با نصب Windows Server، این دستگاه دیگر Workstation محسوب می‌شود.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> Serverها معمولاً <strong>اختصاصی (Dedicated)</strong> طراحی می‌شوند تا کارایی بهینه داشته باشند. هرچند از نظر فنی امکان اجرای چند سرویس روی یک Server وجود دارد، اما به دلیل رقابت بر سر منابع حیاتی (CPU، RAM، I/O دیسک و پهنای باند Network) ممکن است <strong>افت عملکرد</strong> شدیدی رخ دهد. Hardware قوی، <strong>تضمین‌کننده</strong> کارایی همزمان نیست و نیاز به مدیریت دقیق منابع دارد.
                </div>
            </div>

            <!-- تست ۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>یک شرکت کوچک ۱۰ نفره، همه Computerها را در یک شبکه Peer-to-Peer بدون Server اختصاصی متصل کرده است. کاربر A یک File را روی Computer خود اشتراک می‌گذارد و کاربر B آن را دانلود می‌کند. همزمان، کاربر A در حال چاپ یک سند روی Printer شبکه است. در این سناریو، Computer کاربر A چه نقشی ایفا می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> فقط نقش Client، چون از Printer استفاده می‌کند.</li>
                    <li><strong>ب)</strong> فقط نقش Server، چون File را اشتراک گذاشته است.</li>
                    <li><strong>ج)</strong> همزمان نقش Client و Server، چون هم سرویس می‌دهد (اشتراک File) و هم سرویس می‌گیرد (چاپ).</li>
                    <li><strong>د)</strong> نقش Host شبکه، چون به Printer متصل شده است.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> در شبکه‌های <strong>Peer-to-Peer</strong>، یک دستگاه می‌تواند هم‌زمان <strong>Client و Server</strong> باشد. کاربر A از Printer سرویس می‌گیرد (نقش <strong>Client</strong>) و در عین حال File خود را به کاربر B ارائه می‌دهد (نقش <strong>Server</strong>). این ویژگی اصلی و تمایز شبکه‌های Peer-to-Peer با مدل Client-Server است.
                </div>
            </div>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۱</strong>
                </div>
            </div>
