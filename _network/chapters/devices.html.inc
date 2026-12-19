            <h1>📘 فصل ۱۰: تجهیزات شبکه (Network Devices)</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>تجهیزات شبکه را بر اساس لایه عملیاتی در مدل OSI دسته‌بندی کنید.</li>
                <li>تفاوت هاب، پل، سوئیچ و روتر را توضیح دهید.</li>
                <li>عملکرد فایروال، IDS، IPS و پروکسی را در امنیت شبکه شرح دهید.</li>
                <li>کاربرد تجهیزات بهینه‌سازی مانند Load Balancer و Packet Shaper را تحلیل کنید.</li>
                <li>مناسب‌ترین تجهیز را برای سناریوهای مختلف انتخاب کنید.</li>
            </ul>

            <h2>📍 ۱۰-۱. پل (Bridge) – اتصال و فیلتر کردن در لایه ۲</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>پل (Bridge)</strong> دستگاهی است که <strong>دو یا چند بخش از شبکه (Network Segments)</strong> را به هم متصل کرده و ترافیک را بر اساس <strong>آدرس MAC</strong> فیلتر می‌کند. این دستگاه در <strong>لایه ۲ (پیوند داده)</strong> مدل OSI فعالیت می‌کند.
                </div>
            </div>

            <p><strong>عملکرد کلیدی:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 عملکرد</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>فیلتر کردن ترافیک</strong></td><td>ترافیک را بر اساس آدرس MAC مقصد بررسی می‌کند و فقط در صورت نیاز آن را به بخش دیگر ارسال می‌کند.</td></tr>
                    <tr><td><strong>تقسیم دامنه برخورد (Collision Domain)</strong></td><td>هر پورت یک دامنه برخورد جداگانه ایجاد می‌کند که باعث کاهش برخوردها و افزایش کارایی می‌شود.</td></tr>
                    <tr><td><strong>یادگیری (Learning)</strong></td><td>یک جدول آدرس MAC (CAM Table) می‌سازد تا بداند هر دستگاه در کدام بخش قرار دارد.</td></tr>
                </tbody>
            </table>

            <p><strong>مزایا:</strong></p>
            <ul>
                <li>کاهش ترافیک غیرضروری در شبکه</li>
                <li>افزایش پهنای باند مؤثر</li>
                <li>افزایش امنیت با جداسازی ترافیک بین بخش‌ها</li>
                <li>توسعه ساده شبکه‌های LAN</li>
            </ul>

            <p><strong>کاربرد:</strong></p>
            <ul>
                <li>اتصال دو بخش مختلف یک شبکه محلی</li>
                <li>توسعه شبکه‌های قدیمی (امروزه کمتر استفاده می‌شود)</li>
            </ul>

            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> سوئیچ‌های مدرن در اصل <strong>پل‌های چندپورته (Multi-port Bridges)</strong> هستند و عملاً پل‌های مستقل امروزه منسوخ شده‌اند.
                </div>
            </div>

            <h2>📍 ۱۰-۲. سوئیچ (Switch) – پرکاربردترین تجهیز لایه ۲</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>سوئیچ (Switch)</strong> دستگاهی است که <strong>چندین دستگاه</strong> را در یک LAN به هم متصل کرده و داده‌ها را بر اساس <strong>آدرس MAC</strong> به‌طور هوشمندانه و فقط به پورت مقصد ارسال می‌کند.
                </div>
            </div>

            <p><strong>لایه عملیاتی:</strong> لایه ۲ (پیوند داده) – اما سوئیچ‌های لایه ۳ نیز وجود دارند که قابلیت مسیریابی دارند.</p>

            <p><strong>مزایای سوئیچ نسبت به هاب:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 مزیت</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>ارسال هدفمند</strong></td><td>داده را فقط به پورت مقصد ارسال می‌کند (نه همه پورت‌ها).</td></tr>
                    <tr><td><strong>دامنه برخورد مجزا</strong></td><td>هر پورت یک <strong>دامنه برخورد (Collision Domain)</strong> جداگانه ایجاد می‌کند.</td></tr>
                    <tr><td><strong>پهنای باند اختصاصی</strong></td><td>هر پورت پهنای باند کامل خود را دارد (بدون اشتراک‌گذاری).</td></tr>
                    <tr><td><strong>عملکرد بالاتر</strong></td><td>با کاهش برخوردها و ترافیک غیرضروری، کارایی شبکه افزایش می‌یابد.</td></tr>
                </tbody>
            </table>

            <p><strong>انواع سوئیچ:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ نوع سوئیچ</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>سوئیچ مدیریت‌نشده (Unmanaged Switch)</strong></td><td>پیکربندی ساده، بدون قابلیت تنظیم – مناسب برای شبکه‌های کوچک خانگی.</td></tr>
                    <tr><td><strong>سوئیچ مدیریتی (Managed Switch)</strong></td><td>دارای ویژگی‌های پیشرفته برای شبکه‌های سازمانی.</td></tr>
                </tbody>
            </table>

            <p><strong>ویژگی‌های سوئیچ مدیریتی:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>VLAN (شبکه محلی مجازی)</strong></td><td>تقسیم شبکه به بخش‌های مجازی مجزا برای افزایش امنیت و کاهش ترافیک پخش (Broadcast).</td></tr>
                    <tr><td><strong>QoS (کیفیت خدمات)</strong></td><td>اولویت‌بندی ترافیک (مثلاً VoIP و ویدئوکنفرانس اولویت بالاتر دارند).</td></tr>
                    <tr><td><strong>امنیت پورت (Port Security)</strong></td><td>محدود کردن دستگاه‌هایی که می‌توانند به هر پورت متصل شوند.</td></tr>
                    <tr><td><strong>مدیریت از راه دور</strong></td><td>پشتیبانی از SNMP، SSH، Telnet برای مدیریت از راه دور.</td></tr>
                    <tr><td><strong>آینه‌سازی پورت (Port Mirroring)</strong></td><td>کپی کردن ترافیک یک پورت به پورت دیگر برای عیب‌یابی و نظارت.</td></tr>
                    <tr><td><strong>STP (درخت پوشا – Spanning Tree Protocol)</strong></td><td>جلوگیری از ایجاد حلقه (Loop) در شبکه‌های با مسیرهای افزونه.</td></tr>
                </tbody>
            </table>

            <h2>📍 ۱۰-۳. نقطه دسترسی بی‌سیم (Wireless Access Point – WAP)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>نقطه دسترسی بی‌سیم (WAP)</strong> دستگاهی است که به دستگاه‌های بی‌سیم (لپ‌تاپ، گوشی، تبلت) امکان اتصال به <strong>شبکه سیمی (Ethernet)</strong> را می‌دهد.
                </div>
            </div>

            <p><strong>لایه عملیاتی:</strong> لایه ۲ (پیوند داده)</p>

            <p><strong>عملکرد:</strong></p>
            <ul>
                <li>دریافت سیگنال بی‌سیم از دستگاه‌های کلاینت</li>
                <li>تبدیل سیگنال بی‌سیم به سیگنال سیمی (و بالعکس)</li>
                <li>گسترش پوشش شبکه بی‌سیم</li>
            </ul>

            <p><strong>ویژگی‌های کلیدی:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>پشتیبانی از استانداردهای Wi-Fi</strong></td><td>802.11a/b/g/n/ac/ax (Wi-Fi 4، 5، 6، 7)</td></tr>
                    <tr><td><strong>چندین SSID</strong></td><td>ایجاد چندین شبکه بی‌سیم مجزا روی یک دستگاه</td></tr>
                    <tr><td><strong>Mesh Networking</strong></td><td>اتصال چندین WAP به یکدیگر برای پوشش گسترده بدون قطعی</td></tr>
                    <tr><td><strong>قابلیت مستقل یا توکار</strong></td><td>می‌تواند به‌صورت جداگانه یا توکار در روترها باشد</td></tr>
                </tbody>
            </table>

            <p><strong>کاربردهای اصلی:</strong></p>
            <ul>
                <li>خانه‌ها (Homes)</li>
                <li>ادارات (Offices)</li>
                <li>فضاهای عمومی (کافی‌شاپ‌ها، فرودگاه‌ها، هتل‌ها، دانشگاه‌ها)</li>
            </ul>

            <h2>📍 ۱۰-۴. فایروال (Firewall) – اولین خط دفاعی شبکه</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>فایروال (Firewall)</strong> یک دستگاه امنیتی شبکه است که <strong>ترافیک ورودی و خروجی</strong> را بر اساس <strong>قوانین امنیتی از پیش تعیین‌شده</strong> کنترل و فیلتر می‌کند.
                </div>
            </div>

            <p><strong>لایه عملیاتی:</strong> معمولاً لایه ۳ (شبکه) تا لایه ۷ (کاربرد) – بسته به نوع فایروال</p>

            <p><strong>عملکرد اصلی:</strong></p>
            <ul>
                <li>به‌عنوان <strong>مانعی</strong> بین شبکه داخلی مطمئن و شبکه‌های خارجی ناامن (مانند اینترنت) عمل می‌کند.</li>
                <li>ترافیک را بر اساس <strong>آدرس IP، پورت، پروتکل و محتوا</strong> فیلتر می‌کند.</li>
            </ul>

            <p><strong>انواع فایروال:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ نوع</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>سخت‌افزاری (Hardware Firewall)</strong></td><td>دستگاه فیزیکی جداگانه (مانند Fortinet، Palo Alto، Cisco ASA) – مناسب برای سازمان‌ها</td></tr>
                    <tr><td><strong>نرم‌افزاری (Software Firewall)</strong></td><td>برنامه نصب‌شده روی سیستم‌عامل (مانند Windows Firewall، iptables در Linux)</td></tr>
                    <tr><td><strong>ترکیبی (Combination)</strong></td><td>ترکیبی از هر دو نوع</td></tr>
                </tbody>
            </table>

            <p><strong>اهمیت فایروال:</strong></p>
            <ul>
                <li>محافظت در برابر تهدیدات سایبری (بدافزار، هک)</li>
                <li>جلوگیری از دسترسی غیرمجاز به شبکه داخلی</li>
                <li>ثبت و گزارش فعالیت‌های شبکه (Logging)</li>
                <li>جلوگیری از حملات <strong>DoS/DDoS</strong> (محروم‌سازی از سرویس)</li>
            </ul>

            <h2>📍 ۱۰-۵. فایروال نسل بعدی (Next-Generation Firewall – NGFW)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>NGFW</strong> نسخه پیشرفته فایروال سنتی است که قابلیت‌های امنیتی بیشتری را در یک دستگاه یکپارچه کرده است.
                </div>
            </div>

            <p><strong>ویژگی‌های اضافی NGFW نسبت به فایروال سنتی:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>بازرسی عمیق بسته‌ها (Deep Packet Inspection – DPI)</strong></td><td>بررسی محتوای بسته‌ها فراتر از هدر (بررسی payload)</td></tr>
                    <tr><td><strong>کنترل برنامه‌ها (Application Control)</strong></td><td>شناسایی و کنترل برنامه‌های خاص (مانند مسدودسازی Skype، تلگرام یا فیسبوک)</td></tr>
                    <tr><td><strong>سیستم پیشگیری از نفوذ (IPS)</strong></td><td>شناسایی و مسدودسازی حملات در لحظه</td></tr>
                    <tr><td><strong>شناسایی تهدیدات پیشرفته</strong></td><td>استفاده از هوش مصنوعی و یادگیری ماشین برای شناسایی تهدیدات جدید</td></tr>
                    <tr><td><strong>یکپارچه‌سازی با سیستم‌های امنیتی دیگر</strong></td><td>ارتباط با SIEM، Sandboxing، Threat Intelligence</td></tr>
                </tbody>
            </table>

            <h2>📍 ۱۰-۶. سیستم‌های تشخیص و پیشگیری از نفوذ (IDS و IPS)</h2>

            <h3>🔹 IDS (سیستم تشخیص نفوذ – Intrusion Detection System)</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> IDS ترافیک شبکه را برای <strong>فعالیت‌های مشکوک</strong> نظارت می‌کند، اما <strong>اقدامی برای مسدودسازی</strong> انجام نمی‌دهد.
                </div>
            </div>
            <p><strong>عملکرد:</strong> مشاهده → ثبت (Logging) → <strong>هشدار (Alerting)</strong></p>
            <p><strong>قرارگیری:</strong> معمولاً <strong>خارج از مسیر اصلی ترافیک (Out-of-band)</strong> – مانند یک دوربین مداربسته که فقط نظارت می‌کند.</p>

            <h3>🔹 IPS (سیستم پیشگیری از نفوذ – Intrusion Prevention System)</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> IPS به‌صورت <strong>بلادرنگ (Real-time)</strong> تهدیدات را شناسایی و <strong>مسدود</strong> می‌کند.
                </div>
            </div>
            <p><strong>عملکرد:</strong> مشاهده → تشخیص → <strong>مسدودسازی (Blocking)</strong></p>
            <p><strong>قرارگیری:</strong> معمولاً <strong>در مسیر اصلی ترافیک (In-line)</strong> – مانند یک دروازه امنیتی که جلوی ورود تهدید را می‌گیرد.</p>

            <p><strong>اهمیت هر دو:</strong></p>
            <ul>
                <li>ضروری برای استراتژی‌های مدرن امنیت سایبری (دفاع لایه‌ای)</li>
                <li>IDS برای <strong>تحلیل و بررسی</strong> و IPS برای <strong>پیشگیری فعال</strong> استفاده می‌شود.</li>
                <li>بسیاری از NGFWها IPS را به‌صورت یکپارچه دارند.</li>
            </ul>

            <h2>📍 ۱۰-۷. سرور پروکسی (Proxy Server) – واسطه کاربر و اینترنت</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>پروکسی</strong> یک واسطه بین <strong>کلاینت (کاربر)</strong> و <strong>اینترنت</strong> است. کاربر درخواست خود را به پروکسی ارسال می‌کند و پروکسی از طرف او به مقصد درخواست می‌دهد و پاسخ را دریافت و به کاربر تحویل می‌دهد.
                </div>
            </div>

            <p><strong>تشبیه:</strong> مانند یک <strong>دستیار شخصی</strong> که می‌گویید "این صفحه وب را برایم بیاور" و او می‌رود و برایتان می‌آورد.</p>

            <p><strong>مزایای سرور پروکسی:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 مزیت</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>حریم خصوصی (Privacy)</strong></td><td>پنهان‌سازی آدرس IP واقعی کاربر از مقصد</td></tr>
                    <tr><td><strong>کنترل دسترسی (Access Control)</strong></td><td>مدیران شبکه می‌توانند دسترسی به وب‌سایت‌های خاص را مسدود یا مجاز کنند.</td></tr>
                    <tr><td><strong>ذخیره‌سازی موقت (Caching)</strong></td><td>ذخیره صفحات پرطرفدار برای افزایش سرعت و کاهش مصرف پهنای باند</td></tr>
                    <tr><td><strong>مانیتورینگ و گزارش‌گیری</strong></td><td>ثبت فعالیت‌های کاربران برای امنیت و اجرای سیاست‌ها</td></tr>
                    <tr><td><strong>دور زدن محدودیت‌های منطقه‌ای</strong></td><td>کمک به کاربران برای دسترسی به محتوای محدودشده جغرافیایی</td></tr>
                </tbody>
            </table>

            <h2>📍 ۱۰-۸. متعادل‌کننده بار (Load Balancer) – توزیع هوشمند ترافیک</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>متعادل‌کننده بار (Load Balancer)</strong> دستگاه یا نرم‌افزاری است که <strong>ترافیک ورودی</strong> را بین <strong>چندین سرور پشتیبان (Backend Servers)</strong> توزیع می‌کند تا از بیش‌بار شدن یک سرور جلوگیری کند.
                </div>
            </div>

            <p><strong>لایه عملیاتی:</strong> معمولاً لایه ۴ (ترابری) تا لایه ۷ (کاربرد)</p>

            <p><strong>مزایا:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 مزیت</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>توزیع ترافیک</strong></td><td>پخش بار بین چند سرور برای جلوگیری از بیش‌بار شدن</td></tr>
                    <tr><td><strong>دسترس‌پذیری بالا (High Availability)</strong></td><td>در صورت خرابی یک سرور، سرورهای دیگر مسئولیت را بر عهده می‌گیرند.</td></tr>
                    <tr><td><strong>مقیاس‌پذیری (Scalability)</strong></td><td>افزودن یا حذف آسان سرورها با توجه به نیاز</td></tr>
                    <tr><td><strong>پاسخ‌دهی سریع‌تر</strong></td><td>ارسال درخواست‌ها به سرورهای سریع‌تر یا کم‌بارتر</td></tr>
                </tbody>
            </table>

            <p><strong>الگوریتم‌های رایج متعادل‌سازی:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ الگوریتم</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Round Robin</strong></td><td>توزیع ترتیبی درخواست‌ها به ترتیب بین سرورها (سرور ۱، ۲، ۳، سپس دوباره ۱)</td></tr>
                    <tr><td><strong>Least Connections</strong></td><td>ارسال به سروری با <strong>کمترین تعداد جلسات فعال</strong> – مناسب برای درخواست‌های طولانی</td></tr>
                    <tr><td><strong>IP Hash</strong></td><td>انتخاب سرور بر اساس آدرس IP کاربر (چسبندگی جلسه – Session Stickiness)</td></tr>
                </tbody>
            </table>

            <h2>📍 ۱۰-۹. شکل‌دهنده بسته (Packet Shaper / Traffic Shaper) – مدیریت پهنای باند</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>شکل‌دهنده بسته (Packet Shaper)</strong> دستگاه یا نرم‌افزاری است که <strong>ترافیک شبکه را تحلیل، کنترل و اولویت‌بندی</strong> می‌کند تا پهنای باند بهینه برای برنامه‌های حیاتی تضمین شود.
                </div>
            </div>

            <p><strong>لایه عملیاتی:</strong> لایه ۳ (شبکه) تا لایه ۷ (کاربرد)</p>

            <p><strong>مزایا:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 مزیت</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>بهبود عملکرد برنامه‌های کلیدی</strong></td><td>اطمینان از دریافت پهنای باند مورد نیاز توسط VoIP، کنفرانس و ابزارهای داخلی</td></tr>
                    <tr><td><strong>جلوگیری از شلوغی لینک</strong></td><td>جلوگیری از اینکه دانلودهای بزرگ یا پخش جریانی تمام پهنای باند را اشغال کنند.</td></tr>
                    <tr><td><strong>اعمال سیاست‌های کاربران</strong></td><td>محدود کردن کاربران یا گروه‌ها بر اساس سرعت، زمان یا سرویس</td></tr>
                    <tr><td><strong>پشتیبانی از استراتژی‌های QoS</strong></td><td>تضمین عملکرد با کیفیت بالا و تجربه کاربری مطلوب</td></tr>
                </tbody>
            </table>

            <p><strong>مثال کاربردی:</strong></p>
            <ul>
                <li>در یک شرکت، ترافیک <strong>ایمیل</strong> و <strong>VoIP</strong> اولویت بالاتری نسبت به دانلود فایل‌های بزرگ یا شبکه‌های اجتماعی دارند.</li>
                <li>Packet Shaper پهنای باند را به‌گونه‌ای تخصیص می‌دهد که برنامه‌های حیاتی همیشه عملکرد مطلوبی داشته باشند.</li>
            </ul>

            <h2>📊 ۱۰-۱۰. جدول مقایسه جامع تجهیزات شبکه</h2>
            <table>
                <thead>
                    <tr><th>🏷️ تجهیزات</th><th>🏷️ لایه OSI</th><th>🎯 وظیفه اصلی</th><th>🔑 ویژگی کلیدی</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>هاب (Hub)</strong></td><td>لایه ۱ (فیزیکی)</td><td>تکرار سیگنال به تمام پورت‌ها (خام)</td><td>ارسال همه‌جا، بدون فیلتر، دامنه برخورد مشترک</td></tr>
                    <tr><td><strong>پل (Bridge)</strong></td><td>لایه ۲ (پیوند داده)</td><td>اتصال و فیلتر کردن ترافیک بین دو بخش شبکه</td><td>فیلتر بر اساس MAC، تقسیم دامنه برخورد</td></tr>
                    <tr><td><strong>سوئیچ (Switch)</strong></td><td>لایه ۲ (پیوند داده)</td><td>اتصال چندین دستگاه در LAN با ارسال هوشمندانه</td><td>ارسال هدفمند بر اساس MAC، دامنه برخورد مجزا</td></tr>
                    <tr><td><strong>روتر (Router)</strong></td><td>لایه ۳ (شبکه)</td><td>مسیریابی بسته‌ها بین شبکه‌های مختلف</td><td>مسیریابی بر اساس IP، اتصال به اینترنت</td></tr>
                    <tr><td><strong>WAP</strong></td><td>لایه ۲ (پیوند داده)</td><td>اتصال دستگاه‌های بی‌سیم به شبکه سیمی</td><td>پشتیبانی از Wi-Fi، گسترش پوشش</td></tr>
                    <tr><td><strong>فایروال (Firewall)</strong></td><td>لایه ۳ تا ۷</td><td>کنترل ترافیک بر اساس قوانین امنیتی</td><td>فیلتر کردن، جلوگیری از دسترسی غیرمجاز</td></tr>
                    <tr><td><strong>NGFW</strong></td><td>لایه ۳ تا ۷</td><td>فایروال پیشرفته با IPS و DPI</td><td>بازرسی عمیق، کنترل برنامه‌ها، IPS یکپارچه</td></tr>
                    <tr><td><strong>IDS</strong></td><td>لایه ۲ تا ۷</td><td>تشخیص و هشدار تهدیدات (فعالیت غیرفعال)</td><td>نظارت، ثبت و هشدار – خارج از مسیر</td></tr>
                    <tr><td><strong>IPS</strong></td><td>لایه ۲ تا ۷</td><td>تشخیص و <strong>مسدودسازی</strong> بلادرنگ تهدیدات</td><td>در مسیر ترافیک، پیشگیری فعال</td></tr>
                    <tr><td><strong>پروکسی (Proxy)</strong></td><td>لایه ۷ (کاربرد)</td><td>واسطه بین کاربر و اینترنت</td><td>حریم خصوصی، Caching، کنترل دسترسی</td></tr>
                    <tr><td><strong>Load Balancer</strong></td><td>لایه ۴ تا ۷</td><td>توزیع ترافیک بین چند سرور</td><td>توزیع بار، دسترس‌پذیری بالا</td></tr>
                    <tr><td><strong>Packet Shaper</strong></td><td>لایه ۳ تا ۷</td><td>کنترل و اولویت‌بندی ترافیک</td><td>QoS، تخصیص پهنای باند، جلوگیری از ازدحام</td></tr>
                </tbody>
            </table>

            <h2>🧪 تست‌های خودآزمایی فصل ۱۰ (سطح سخت و کاملاً کاربردی)</h2>

            <!-- تست ۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>یک سازمان، یک سوئیچ مدیریتی (Managed Switch) خریداری کرده است. کدام یک از ویژگی‌های زیر را می‌توان روی این سوئیچ پیکربندی کرد که در سوئیچ مدیریت‌نشده (Unmanaged) وجود ندارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> اتصال چندین کامپیوتر به یکدیگر در یک شبکه محلی</li>
                    <li><strong>ب)</strong> ارسال داده بر اساس آدرس MAC مقصد</li>
                    <li><strong>ج)</strong> ایجاد VLAN و اولویت‌بندی ترافیک (QoS)</li>
                    <li><strong>د)</strong> تخصیص پهنای باند اختصاصی به هر پورت</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> سوئیچ‌های مدیریتی (Managed) قابلیت‌های پیشرفته‌ای مانند <strong>VLAN</strong>، <strong>QoS</strong>، امنیت پورت و مدیریت از راه دور را ارائه می‌دهند. گزینه‌های <strong>الف، ب و د</strong> ویژگی‌های پایه‌ای هستند که حتی سوئیچ‌های مدیریت‌نشده نیز دارند. گزینه <strong>د</strong> (پهنای باند اختصاصی) ویژگی همه سوئیچ‌هاست (بر خلاف هاب که پهنای باند مشترک دارد).
                </div>
            </div>

            <!-- تست ۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>یک مدیر شبکه می‌خواهد ترافیک کاربران اینترنت را کنترل کند تا برنامه‌های حیاتی (مانند VoIP) اولویت بالاتری داشته باشند و دانلودهای حجیم باعث کاهش کیفیت نشوند. از کدام تجهیز باید استفاده کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Load Balancer</li>
                    <li><strong>ب)</strong> Packet Shaper</li>
                    <li><strong>ج)</strong> Proxy Server</li>
                    <li><strong>د)</strong> IDS</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>Packet Shaper (Traffic Shaper)</strong> برای <strong>کنترل، اولویت‌بندی و شکل‌دهی ترافیک</strong> استفاده می‌شود و می‌تواند پهنای باند را به‌گونه‌ای تخصیص دهد که برنامه‌های حیاتی (مانند VoIP و ویدئوکنفرانس) اولویت بالاتری داشته باشند. <strong>Load Balancer</strong> ترافیک را بین سرورها توزیع می‌کند، <strong>Proxy</strong> واسطه کاربر و اینترنت است و <strong>IDS</strong> تهدیدات را تشخیص می‌دهد.
                </div>
            </div>

            <!-- تست ۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>یک وب‌سایت پربازدید، از ۵ سرور پشتیبان برای پاسخگویی به درخواست‌های کاربران استفاده می‌کند. یک دستگاه، ترافیک ورودی را بین این ۵ سرور توزیع می‌کند و در صورت خرابی یک سرور، درخواست‌ها را به سرورهای سالم هدایت می‌کند. این دستگاه چیست و در کدام لایه مدل OSI فعالیت می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Packet Shaper – لایه ۳ تا ۷</li>
                    <li><strong>ب)</strong> Load Balancer – لایه ۴ تا ۷</li>
                    <li><strong>ج)</strong> Proxy Server – لایه ۷</li>
                    <li><strong>د)</strong> Router – لایه ۳</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> دستگاهی که ترافیک ورودی را بین چندین سرور توزیع کرده و <strong>دسترس‌پذیری بالا</strong> را تضمین می‌کند، <strong>متعادل‌کننده بار (Load Balancer)</strong> است. این دستگاه معمولاً در <strong>لایه ۴ (ترابری)</strong> تا <strong>لایه ۷ (کاربرد)</strong> فعالیت می‌کند. گزینه <strong>الف</strong> برای کنترل پهنای باند است، گزینه <strong>ج</strong> واسطه کاربر و اینترنت است و گزینه <strong>د</strong> برای مسیریابی بین شبکه‌ها استفاده می‌شود.
                </div>
            </div>

            <!-- تست ۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>تفاوت اصلی بین IDS و IPS در چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> IDS در لایه ۲ فعالیت می‌کند و IPS در لایه ۳</li>
                    <li><strong>ب)</strong> IDS فقط هشدار می‌دهد، اما IPS تهدیدات را مسدود می‌کند.</li>
                    <li><strong>ج)</strong> IDS از آدرس MAC استفاده می‌کند و IPS از آدرس IP</li>
                    <li><strong>د)</strong> IDS یک دستگاه سخت‌افزاری است و IPS نرم‌افزاری است.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>IDS (سیستم تشخیص نفوذ)</strong> ترافیک را <strong>نظارت</strong> کرده و در صورت مشاهده فعالیت مشکوک <strong>هشدار (Alert)</strong> می‌دهد، اما <strong>هیچ اقدامی</strong> برای مسدودسازی انجام نمی‌دهد. <strong>IPS (سیستم پیشگیری از نفوذ)</strong> علاوه بر تشخیص، به‌صورت <strong>بلادرنگ</strong> تهدیدات را <strong>مسدود</strong> می‌کند. هر دو می‌توانند سخت‌افزاری یا نرم‌افزاری باشند و در لایه‌های مختلفی فعالیت کنند.
                </div>
            </div>

            <!-- تست ۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>یک شرکت می‌خواهد کارمندان خود را از دسترسی به شبکه‌های اجتماعی در ساعات کاری محدود کند و همچنین برای افزایش سرعت بارگذاری صفحات پرطرفدار، آن‌ها را به‌صورت محلی ذخیره (Cache) کند. از کدام تجهیز باید استفاده کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Firewall</li>
                    <li><strong>ب)</strong> Proxy Server</li>
                    <li><strong>ج)</strong> Load Balancer</li>
                    <li><strong>د)</strong> Packet Shaper</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>سرور پروکسی (Proxy Server)</strong> هر دو ویژگی مورد نظر را دارد:
                    <ul>
                        <li><strong>کنترل دسترسی:</strong> می‌تواند دسترسی به وب‌سایت‌های خاص (مانند شبکه‌های اجتماعی) را مسدود کند.</li>
                        <li><strong>ذخیره‌سازی موقت (Caching):</strong> صفحات پرطرفدار را به‌صورت محلی ذخیره می‌کند تا سرعت بارگذاری افزایش یابد و مصرف پهنای باند کاهش یابد.</li>
                    </ul>
                    فایروال می‌تواند دسترسی را مسدود کند اما Caching انجام نمی‌دهد. Packet Shaper پهنای باند را کنترل می‌کند اما Caching ندارد.
                </div>
            </div>

            <h2>📋 پاسخنامه سریع تست‌ها</h2>
            <table>
                <thead>
                    <tr><th>شماره تست</th><th>۱</th><th>۲</th><th>۳</th><th>۴</th><th>۵</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>گزینه صحیح</strong></td><td>ج</td><td>ب</td><td>ب</td><td>ب</td><td>ب</td></tr>
                </tbody>
            </table>

            <h2>📌 جمع‌بندی سریع فصل ۱۰ – تجهیزات شبکه</h2>
            <table>
                <thead>
                    <tr><th>🏷️ تجهیزات</th><th>🔑 وظیفه اصلی</th><th>🏷️ لایه OSI</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>هاب</strong></td><td>تکرار سیگنال به همه پورت‌ها (غیرهوشمند)</td><td>۱</td></tr>
                    <tr><td><strong>پل</strong></td><td>اتصال دو بخش شبکه، فیلتر بر اساس MAC</td><td>۲</td></tr>
                    <tr><td><strong>سوئیچ</strong></td><td>اتصال چند دستگاه، ارسال هدفمند بر اساس MAC</td><td>۲</td></tr>
                    <tr><td><strong>روتر</strong></td><td>مسیریابی بین شبکه‌ها بر اساس IP</td><td>۳</td></tr>
                    <tr><td><strong>WAP</strong></td><td>اتصال دستگاه‌های بی‌سیم به شبکه سیمی</td><td>۲</td></tr>
                    <tr><td><strong>فایروال</strong></td><td>کنترل و فیلتر ترافیک بر اساس قوانین امنیتی</td><td>۳-۷</td></tr>
                    <tr><td><strong>NGFW</strong></td><td>فایروال پیشرفته با IPS و DPI و کنترل برنامه</td><td>۳-۷</td></tr>
                    <tr><td><strong>IDS</strong></td><td>تشخیص و هشدار تهدیدات (فعالیت غیرفعال)</td><td>۲-۷</td></tr>
                    <tr><td><strong>IPS</strong></td><td>تشخیص و مسدودسازی بلادرنگ تهدیدات</td><td>۲-۷</td></tr>
                    <tr><td><strong>پروکسی</strong></td><td>واسطه کاربر و اینترنت، Caching، کنترل دسترسی</td><td>۷</td></tr>
                    <tr><td><strong>Load Balancer</strong></td><td>توزیع ترافیک بین سرورها، دسترس‌پذیری بالا</td><td>۴-۷</td></tr>
                    <tr><td><strong>Packet Shaper</strong></td><td>کنترل و اولویت‌بندی پهنای باند، QoS</td><td>۳-۷</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۱۰</strong>
                </div>
            </div>
