            <h1>📘 فصل ۱۵: سفر عیب‌یابی شبکه (از مبانی تا تسلط) – Network Troubleshooting Journey</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>با ساختار و منطق سناریوهای عملی عیب‌یابی آشنا شوید.</li>
                <li>مسیر یادگیری از مبانی تا موضوعات پیشرفته را درک کنید.</li>
                <li>برای هر سناریو، تجهیزات و مراحل اولیه را شناسایی کنید.</li>
                <li>برنامه‌ای عملی برای تمرین مهارت‌های شبکه تدوین نمایید.</li>
            </ul>

            <h2>📍 ۱۵-۱. معرفی فصل – سفر عیب‌یابی شبکه</h2>

            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>عنوان کامل:</strong> Network Troubleshooting Journey (From Basics to Mastery)
                </div>
            </div>

            <p><strong>محتوا و هدف:</strong> این فصل شامل مجموعه‌ای از <strong>۲۰ سناریوی عملی و گام‌به‌گام</strong> برای یادگیری عیب‌یابی شبکه از سطح <strong>مبتدی تا پیشرفته</strong> است. هر سناریو یک مشکل یا چالش خاص در دنیای واقعی را شبیه‌سازی می‌کند و دانشجو را با فرآیند <strong>تشخیص، تحلیل و رفع</strong> مشکل آشنا می‌سازد.</p>

            <p><strong>ساختار هر سناریو:</strong></p>
            <p>هر سناریو از <strong>چهار بخش اصلی</strong> تشکیل شده است:</p>
            <table>
                <thead>
                    <tr><th>🏷️ بخش</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۱. شرح سناریو (Scenario Overview)</strong></td><td>توضیح کلی سناریو، مشکل موجود و بستر شبکه</td></tr>
                    <tr><td><strong>۲. اهداف (Objectives)</strong></td><td>اهداف قابل اندازه‌گیری و مشخص که باید در پایان سناریو محقق شوند</td></tr>
                    <tr><td><strong>۳. تجهیزات مورد نیاز (Required Equipment)</strong></td><td>لیست تجهیزات سخت‌افزاری یا نرم‌افزاری مورد نیاز برای اجرا</td></tr>
                    <tr><td><strong>۴. مراحل اجرا (Steps)</strong></td><td>گام‌های عملی برای پیاده‌سازی و عیب‌یابی (در صفحات بعدی هر سناریو)</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> برای یادگیری مؤثر، توصیه می‌شود سناریوها را <strong>به ترتیب از شماره ۱ تا ۲۰</strong> اجرا کنید، زیرا هر سناریو بر دانش کسب‌شده از سناریوهای قبلی استوار است.
                </div>
            </div>

            <h2>📍 ۱۵-۲. سناریو ۱: راه‌اندازی اولیه LAN (Basic LAN Setup)</h2>

            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>عنوان سناریو:</strong> 15-1 Network Foundations: Basic LAN Setup
                </div>
            </div>

            <h3>📝 شرح سناریو (Scenario Overview)</h3>
            <p><strong>سناریو:</strong> به عنوان یک مهندس شبکه، وظیفه دارید یک <strong>شبکه محلی (LAN) پایه</strong> ایجاد کنید که در آن چندین کلاینت (کامپیوتر) به یک سوئیچ متصل شوند. هدف شما اطمینان از <strong>ارتباط مؤثر</strong> این کلاینت‌ها در داخل LAN است. این سناریو پایه‌ترین و اولین قدم در دنیای شبکه‌سازی عملی محسوب می‌شود.</p>

            <h3>🎯 اهداف (Objectives)</h3>
            <table>
                <thead>
                    <tr><th>🟢 هدف</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۱</strong></td><td>برقراری اتصال فیزیکی بین کامپیوترها و سوئیچ با استفاده از کابل‌های مناسب</td></tr>
                    <tr><td><strong>۲</strong></td><td>پیکربندی آدرس‌های IP ایستا برای هر کامپیوتر در یک زیرشبکه مشترک</td></tr>
                    <tr><td><strong>۳</strong></td><td>تأیید اتصال شبکه با استفاده از دستور <code>ping</code> بین کامپیوترها</td></tr>
                </tbody>
            </table>

            <h3>🖥️ تجهیزات مورد نیاز (Required Equipment)</h3>
            <table>
                <thead>
                    <tr><th>🏷️ تجهیزات</th><th>تعداد</th><th>توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>نرم‌افزار Cisco Packet Tracer</strong></td><td>۱</td><td>محیط شبیه‌سازی شبکه</td></tr>
                    <tr><td><strong>سوئیچ Cisco 2960</strong></td><td>۱</td><td>سوئیچ لایه ۲ برای اتصال دستگاه‌ها</td></tr>
                    <tr><td><strong>کابل اترنت Straight-Through</strong></td><td>۲</td><td>اتصال کامپیوترها به سوئیچ</td></tr>
                    <tr><td><strong>کامپیوتر (لپ‌تاپ)</strong></td><td>۱</td><td>دستگاه کلاینت اول</td></tr>
                    <tr><td><strong>کامپیوتر (دسکتاپ)</strong></td><td>۱</td><td>دستگاه کلاینت دوم</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته تمرینی:</strong> پس از اجرای این سناریو، می‌توانید با افزودن کامپیوترهای بیشتر و تغییر زیرشبکه، تمرین را گسترش دهید.
                </div>
            </div>

            <h2>📍 ۱۵-۳. فهرست کامل سناریوهای فصل ۱۵ (۲۰ سناریو)</h2>

            <p>بر اساس محتوای جزوه، فصل ۱۵ شامل <strong>۲۰ سناریوی عملی</strong> است که از مبانی تا موضوعات پیشرفته را پوشش می‌دهند:</p>

            <table>
                <thead>
                    <tr><th>📌 شماره</th><th>🏷️ عنوان سناریو</th><th>📝 موضوع اصلی</th><th>📊 سطح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۱۵-۱</strong></td><td>Basic LAN Setup</td><td>راه‌اندازی اولیه LAN</td><td>مبتدی</td></tr>
                    <tr><td><strong>۱۵-۲</strong></td><td>Setting Console Password on the Switch</td><td>تنظیم رمز کنسول روی سوئیچ</td><td>مبتدی</td></tr>
                    <tr><td><strong>۱۵-۳</strong></td><td>Creating VLANs on a Switch with 6 PCs</td><td>ایجاد VLAN روی سوئیچ با ۶ کامپیوتر</td><td>مبتدی-متوسط</td></tr>
                    <tr><td><strong>۱۵-۴</strong></td><td>Configuring Router Interface IP for Basic Routing</td><td>پیکربندی IP رابط روتر برای مسیریابی پایه</td><td>مبتدی-متوسط</td></tr>
                    <tr><td><strong>۱۵-۵</strong></td><td>Testing Switch Port Connectivity with Show Commands</td><td>تست اتصال پورت سوئیچ با دستورات Show</td><td>مبتدی</td></tr>
                    <tr><td><strong>۱۵-۶</strong></td><td>Configuring DHCP Server on Router</td><td>پیکربندی سرور DHCP روی روتر</td><td>متوسط</td></tr>
                    <tr><td><strong>۱۵-۷</strong></td><td>Configuring DNS Server</td><td>پیکربندی سرور DNS</td><td>متوسط</td></tr>
                    <tr><td><strong>۱۵-۸</strong></td><td>Configuring a Basic ACL on Router</td><td>پیکربندی ACL پایه روی روتر</td><td>متوسط</td></tr>
                    <tr><td><strong>۱۵-۹</strong></td><td>Configuring and Testing NAT (PAT) on Router</td><td>پیکربندی و تست NAT روی روتر</td><td>متوسط</td></tr>
                    <tr><td><strong>۱۵-۱۰</strong></td><td>Backing Up and Restoring Switch/Router Configuration</td><td>پشتیبان‌گیری و بازیابی پیکربندی</td><td>متوسط</td></tr>
                    <tr><td><strong>۱۵-۱۱</strong></td><td>Configuring and Testing Port Security on a Switch</td><td>پیکربندی و تست امنیت پورت روی سوئیچ</td><td>متوسط-پیشرفته</td></tr>
                    <tr><td><strong>۱۵-۱۲</strong></td><td>Configuring HSRP for High Availability</td><td>پیکربندی HSRP برای دسترس‌پذیری بالا</td><td>پیشرفته</td></tr>
                    <tr><td><strong>۱۵-۱۳</strong></td><td>Configuring Remote Management for Switches and Routers</td><td>پیکربندی مدیریت از راه‌دور</td><td>متوسط</td></tr>
                    <tr><td><strong>۱۵-۱۴</strong></td><td>Configuring Firewall Rules for ICMP Allow/Deny</td><td>پیکربندی قوانین فایروال برای ICMP</td><td>متوسط-پیشرفته</td></tr>
                    <tr><td><strong>۱۵-۱۵</strong></td><td>Troubleshooting Internet Connectivity for a New Employee</td><td>عیب‌یابی اتصال اینترنت برای کارمند جدید</td><td><strong>عیب‌یابی</strong></td></tr>
                    <tr><td><strong>۱۵-۱۶</strong></td><td>Configuring and Testing an Intranet Web Server</td><td>پیکربندی و تست سرور وب اینترانت</td><td>متوسط</td></tr>
                    <tr><td><strong>۱۵-۱۷</strong></td><td>Troubleshooting DHCP and NAT Issues</td><td>عیب‌یابی مشکلات DHCP و NAT</td><td><strong>عیب‌یابی</strong></td></tr>
                    <tr><td><strong>۱۵-۱۸</strong></td><td>Access Control List (ACL) Blocking Access</td><td>عیب‌یابی مسدودسازی دسترسی توسط ACL</td><td><strong>عیب‌یابی</strong></td></tr>
                    <tr><td><strong>۱۵-۱۹</strong></td><td>Inter-VLAN Routing Failure</td><td>عیب‌یابی خرابی مسیریابی بین VLANها</td><td><strong>عیب‌یابی</strong></td></tr>
                    <tr><td><strong>۱۵-۲۰</strong></td><td>DHCP Snooping and ARP Inspection Issue</td><td>عیب‌یابی مشکلات امنیتی لایه ۲</td><td><strong>پیشرفته</strong></td></tr>
                </tbody>
            </table>

            <h2>📊 ۱۵-۴. دسته‌بندی سناریوها بر اساس سطح و موضوع</h2>

            <h3>🔹 سطح مبتدی (سناریوهای ۱ تا ۵)</h3>
            <table>
                <thead>
                    <tr><th>🏷️ سناریو</th><th>📝 مهارت کلیدی</th></tr>
                </thead>
                <tbody>
                    <tr><td>۱۵-۱</td><td>اتصال فیزیکی و پیکربندی IP ایستا</td></tr>
                    <tr><td>۱۵-۲</td><td>امنیت پایه (رمز کنسول)</td></tr>
                    <tr><td>۱۵-۳</td><td>مفاهیم VLAN و بخش‌بندی شبکه</td></tr>
                    <tr><td>۱۵-۴</td><td>مفاهیم مسیریابی پایه و آدرس‌دهی</td></tr>
                    <tr><td>۱۵-۵</td><td>عیب‌یابی با دستورات Show</td></tr>
                </tbody>
            </table>

            <h3>🔹 سطح متوسط (سناریوهای ۶ تا ۱۴)</h3>
            <table>
                <thead>
                    <tr><th>🏷️ سناریو</th><th>📝 مهارت کلیدی</th></tr>
                </thead>
                <tbody>
                    <tr><td>۱۵-۶</td><td>پیکربندی DHCP و تخصیص خودکار IP</td></tr>
                    <tr><td>۱۵-۷</td><td>پیکربندی DNS و رزولوشن نام</td></tr>
                    <tr><td>۱۵-۸</td><td>امنیت با ACL (لیست‌های کنترل دسترسی)</td></tr>
                    <tr><td>۱۵-۹</td><td>NAT و PAT برای اتصال به اینترنت</td></tr>
                    <tr><td>۱۵-۱۰</td><td>مدیریت پیکربندی (پشتیبان‌گیری و بازیابی)</td></tr>
                    <tr><td>۱۵-۱۱</td><td>امنیت پورت (MAC Address Sticky)</td></tr>
                    <tr><td>۱۵-۱۲</td><td>دسترس‌پذیری بالا با HSRP</td></tr>
                    <tr><td>۱۵-۱۳</td><td>مدیریت از راه‌دور (SSH، Telnet)</td></tr>
                    <tr><td>۱۵-۱۴</td><td>فایروال و کنترل ترافیک ICMP</td></tr>
                </tbody>
            </table>

            <h3>🔹 سطح پیشرفته و عیب‌یابی (سناریوهای ۱۵ تا ۲۰)</h3>
            <table>
                <thead>
                    <tr><th>🏷️ سناریو</th><th>📝 مهارت کلیدی</th></tr>
                </thead>
                <tbody>
                    <tr><td>۱۵-۱۵</td><td>عیب‌یابی گام‌به‌گام اتصال اینترنت</td></tr>
                    <tr><td>۱۵-۱۶</td><td>راه‌اندازی سرور وب داخلی</td></tr>
                    <tr><td>۱۵-۱۷</td><td>عیب‌یابی ترکیبی DHCP و NAT</td></tr>
                    <tr><td>۱۵-۱۸</td><td>عیب‌یابی مسائل امنیتی (ACL)</td></tr>
                    <tr><td>۱۵-۱۹</td><td>عیب‌یابی مسیریابی بین VLANها</td></tr>
                    <tr><td>۱۵-۲۰</td><td>عیب‌یابی امنیت لایه ۲ (DHCP Snooping، ARP Inspection)</td></tr>
                </tbody>
            </table>

            <h2>📍 ۱۵-۵. مسیر پیشنهادی یادگیری با سناریوها</h2>

            <div style="background: var(--bg-card); padding: 20px; border-radius: 12px; border: 1px solid var(--border); margin: 20px 0; text-align: center;">
                <div style="display: flex; flex-wrap: wrap; justify-content: center; gap: 20px;">
                    <div style="background: var(--important-bg); padding: 15px 25px; border-radius: 10px; min-width: 180px;">
                        <strong style="color: var(--primary);">مرحله ۱ (مبتدی)</strong>
                        <div style="font-size: 1.8rem; margin: 10px 0;">📘</div>
                        <div><strong>سناریوهای ۱۵-۱ تا ۱۵-۵</strong></div>
                        <div style="font-size: 0.85rem; margin-top: 8px; text-align: right;">
                            • آشنایی با Packet Tracer<br>
                            • پیکربندی IP ایستا<br>
                            • مفاهیم VLAN پایه<br>
                            • دستورات پایه Show
                        </div>
                    </div>
                    <div style="font-size: 2rem; display: flex; align-items: center; color: var(--primary);">➡️</div>
                    <div style="background: var(--warning-bg); padding: 15px 25px; border-radius: 10px; min-width: 180px;">
                        <strong style="color: #b45309;">مرحله ۲ (متوسط)</strong>
                        <div style="font-size: 1.8rem; margin: 10px 0;">🛠️</div>
                        <div><strong>سناریوهای ۱۵-۶ تا ۱۵-۱۴</strong></div>
                        <div style="font-size: 0.85rem; margin-top: 8px; text-align: right;">
                            • سرویس‌های شبکه (DHCP/DNS)<br>
                            • امنیت (ACL، Port Security)<br>
                            • NAT و اتصال به اینترنت<br>
                            • مدیریت از راه‌دور
                        </div>
                    </div>
                    <div style="font-size: 2rem; display: flex; align-items: center; color: var(--primary);">➡️</div>
                    <div style="background: var(--note-bg); padding: 15px 25px; border-radius: 10px; min-width: 180px;">
                        <strong style="color: #166534;">مرحله ۳ (پیشرفته)</strong>
                        <div style="font-size: 1.8rem; margin: 10px 0;">🚀</div>
                        <div><strong>سناریوهای ۱۵-۱۵ تا ۱۵-۲۰</strong></div>
                        <div style="font-size: 0.85rem; margin-top: 8px; text-align: right;">
                            • عیب‌یابی سناریوهای واقعی<br>
                            • مسیریابی بین VLANها<br>
                            • امنیت پیشرفته لایه ۲<br>
                            • HSRP و دسترس‌پذیری بالا
                        </div>
                    </div>
                </div>
            </div>

            <h2>🔑 ۱۵-۶. نکات کلیدی برای اجرای موفق سناریوها</h2>

            <table>
                <thead>
                    <tr><th>🟢 نکته</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۱. ترتیب را رعایت کنید</strong></td><td>سناریوها به‌گونه‌ای طراحی شده‌اند که هر کدام بر دانش قبلی استوار است.</td></tr>
                    <tr><td><strong>۲. مستندسازی کنید</strong></td><td>برای هر سناریو، دستورات استفاده‌شده و خروجی آن‌ها را یادداشت کنید.</td></tr>
                    <tr><td><strong>۳. از Simulation Mode استفاده کنید</strong></td><td>در Packet Tracer، از حالت Simulation برای مشاهده حرکت بسته‌ها استفاده کنید.</td></tr>
                    <tr><td><strong>۴. عیب‌یابی را جدی بگیرید</strong></td><td>سناریوهای ۱۵-۱۵ تا ۱۵-۲۰ به‌طور خاص برای تقویت مهارت عیب‌یابی طراحی شده‌اند.</td></tr>
                    <tr><td><strong>۵. فراتر از سناریو بروید</strong></td><td>پس از اتمام هر سناریو، پارامترها را تغییر دهید و ببینید چه اتفاقی می‌افتد.</td></tr>
                    <tr><td><strong>۶. از ابزارهای کمکی استفاده کنید</strong></td><td>از Wireshark (در سناریوهای پیشرفته) و دستورات show برای تحلیل استفاده کنید.</td></tr>
                </tbody>
            </table>

            <h2>🧪 تست‌های خودآزمایی فصل ۱۵ (سطح سخت و کاربردی)</h2>

            <!-- تست ۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>یک دانشجو در حال اجرای سناریو ۱۵-۱ (Basic LAN Setup) است. او دو کامپیوتر را با کابل Straight-Through به یک سوئیچ متصل کرده و IPهای ایستا را پیکربندی کرده است. پس از اجرای <code>ping</code> از PC1 به PC2، پیام "Request Timed Out" دریافت می‌کند. کدام یک از موارد زیر <strong>محتمل‌ترین</strong> دلیل این مشکل است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> کابل مورد استفاده باید Crossover باشد، نه Straight-Through.</li>
                    <li><strong>ب)</strong> آدرس‌های IP در زیرشبکه‌های متفاوت پیکربندی شده‌اند.</li>
                    <li><strong>ج)</strong> سوئیچ نیاز به پیکربندی IP دارد.</li>
                    <li><strong>د)</strong> باید از کابل فیبر نوری استفاده شود.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> در یک LAN ساده با سوئیچ لایه ۲، اگر دو کامپیوتر در <strong>زیرشبکه‌های متفاوت</strong> (مثلاً یکی <code>192.168.1.10/24</code> و دیگری <code>192.168.2.10/24</code>) پیکربندی شده باشند، بدون روتر نمی‌توانند با یکدیگر ارتباط برقرار کنند و <code>ping</code> با خطای "Request Timed Out" مواجه می‌شود. گزینه <strong>الف</strong> اشتباه است چون اتصال کامپیوتر به سوئیچ نیاز به کابل <strong>Straight-Through</strong> دارد (نه Crossover). گزینه <strong>ج</strong> اشتباه است چون سوئیچ لایه ۲ برای ارتباط در یک VLAN نیازی به IP ندارد. گزینه <strong>د</strong> نیز غیرضروری است.
                </div>
            </div>

            <!-- تست ۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>بر اساس فهرست سناریوهای فصل ۱۵، کدام سناریو برای یادگیری <strong>امنیت پورت (Port Security)</strong> در سوئیچ طراحی شده است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> سناریو ۱۵-۸ (Configuring a Basic ACL on Router)</li>
                    <li><strong>ب)</strong> سناریو ۱۵-۱۱ (Configuring and Testing Port Security on a Switch)</li>
                    <li><strong>ج)</strong> سناریو ۱۵-۲۰ (DHCP Snooping and ARP Inspection Issue)</li>
                    <li><strong>د)</strong> سناریو ۱۵-۱۳ (Configuring Remote Management)</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> سناریو <strong>۱۵-۱۱</strong> با عنوان "Configuring and Testing Port Security on a Switch" به‌طور خاص برای آموزش <strong>امنیت پورت</strong> در سوئیچ طراحی شده است. این سناریو شامل مفاهیمی مانند محدود کردن تعداد آدرس‌های MAC مجاز در هر پورت و اقدامات امنیتی (مانند Shutdown یا Violation) است. گزینه <strong>الف</strong> مربوط به ACL روی روتر است، گزینه <strong>ج</strong> مربوط به امنیت لایه ۲ (DHCP Snooping) است و گزینه <strong>د</strong> مربوط به مدیریت از راه‌دور است.
                </div>
            </div>

            <!-- تست ۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>یک مهندس شبکه می‌خواهد مهارت خود را در <strong>عیب‌یابی مشکلات ترکیبی DHCP و NAT</strong> تقویت کند. کدام سناریو از فصل ۱۵ برای این هدف مناسب‌تر است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> سناریو ۱۵-۶ (Configuring DHCP Server on Router)</li>
                    <li><strong>ب)</strong> سناریو ۱۵-۹ (Configuring and Testing NAT on Router)</li>
                    <li><strong>ج)</strong> سناریو ۱۵-۱۷ (Troubleshooting DHCP and NAT Issues)</li>
                    <li><strong>د)</strong> سناریو ۱۵-۴ (Configuring Router Interface IP)</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> سناریو <strong>۱۵-۱۷</strong> با عنوان "Troubleshooting DHCP and NAT Issues" به‌طور خاص برای <strong>عیب‌یابی ترکیبی</strong> مشکلات DHCP و NAT طراحی شده است. در حالی که سناریوهای ۱۵-۶ و ۱۵-۹ به‌ترتیب پیکربندی DHCP و NAT را آموزش می‌دهند، سناریو ۱۵-۱۷ دانشجو را با سناریوی واقعی مواجه می‌کند که هر دو سرویس با هم مشکل دارند و باید عیب‌یابی شوند. گزینه <strong>د</strong> مربوط به مسیریابی پایه است.
                </div>
            </div>

            <!-- تست ۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>بر اساس دسته‌بندی سناریوهای فصل ۱۵، کدام یک از سناریوهای زیر در سطح <strong>پیشرفته</strong> قرار می‌گیرد و شامل موضوعات امنیتی لایه ۲ است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> سناریو ۱۵-۳ (Creating VLANs on a Switch)</li>
                    <li><strong>ب)</strong> سناریو ۱۵-۱۲ (Configuring HSRP for High Availability)</li>
                    <li><strong>ج)</strong> سناریو ۱۵-۲۰ (DHCP Snooping and ARP Inspection Issue)</li>
                    <li><strong>د)</strong> سناریو ۱۵-۱۰ (Backing Up and Restoring Configuration)</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> سناریو <strong>۱۵-۲۰</strong> با عنوان "DHCP Snooping and ARP Inspection Issue" یک سناریو <strong>پیشرفته</strong> است که به موضوعات امنیتی لایه ۲ مانند <strong>DHCP Snooping</strong> (جلوگیری از حملات DHCP) و <strong>ARP Inspection</strong> (جلوگیری از ARP Spoofing) می‌پردازد. گزینه <strong>الف</strong> (VLAN) سطح متوسط، گزینه <strong>ب</strong> (HSRP) سطح پیشرفته اما مربوط به دسترس‌پذیری بالا (نه امنیت لایه ۲) و گزینه <strong>د</strong> (پشتیبان‌گیری) سطح متوسط است.
                </div>
            </div>

            <!-- تست ۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>یک دانشجو تمام سناریوهای فصل ۱۵ را از شماره ۱ تا ۲۰ اجرا کرده است. کدام یک از موارد زیر <strong>بهترین</strong> توصیف از توانایی‌های کسب‌شده اوست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> او فقط با پیکربندی اولیه سوئیچ و روتر آشنا شده است.</li>
                    <li><strong>ب)</strong> او مهارت‌های کامل پیکربندی و عیب‌یابی شبکه از مبانی تا موضوعات پیشرفته (شامل امنیت، NAT، HSRP و عیب‌یابی) را کسب کرده است.</li>
                    <li><strong>ج)</strong> او فقط با عیب‌یابی مشکلات شبکه آشنا شده است.</li>
                    <li><strong>د)</strong> او مهارت کافی برای شرکت در آزمون CCIE را دارد.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> اجرای <strong>تمامی ۲۰ سناریو</strong> از مبانی (راه‌اندازی LAN) تا موضوعات پیشرفته (HSRP، DHCP Snooping، ARP Inspection، عیب‌یابی ترکیبی) به دانشجو مهارت‌های <strong>جامعی</strong> در پیکربندی و عیب‌یابی شبکه می‌دهد. گزینه <strong>الف</strong> فقط بخش کوچکی را پوشش می‌دهد. گزینه <strong>ج</strong> ناقص است چون شامل پیکربندی نیز می‌شود. گزینه <strong>د</strong> اغراق‌آمیز است (CCIE نیاز به تجربه عملی بسیار بیشتری دارد و این سناریوها عمدتاً برای سطوح CCNA و CCNP طراحی شده‌اند).
                </div>
            </div>

            <h2>📋 پاسخنامه سریع تست‌ها</h2>
            <table>
                <thead>
                    <tr><th>شماره تست</th><th>۱</th><th>۲</th><th>۳</th><th>۴</th><th>۵</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>گزینه صحیح</strong></td><td>ب</td><td>ب</td><td>ج</td><td>ج</td><td>ب</td></tr>
                </tbody>
            </table>

            <h2>📌 جمع‌بندی سریع فصل ۱۵ – سفر عیب‌یابی شبکه</h2>
            <table>
                <thead>
                    <tr><th>🏷️ موضوع</th><th>📝 خلاصه</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تعداد سناریوها</strong></td><td>۲۰ سناریوی عملی از مبتدی تا پیشرفته</td></tr>
                    <tr><td><strong>ابزار اصلی</strong></td><td><strong>Cisco Packet Tracer</strong> (برای تمام سناریوها)</td></tr>
                    <tr><td><strong>سطوح</strong></td><td>مبتدی (۱-۵)، متوسط (۶-۱۴)، پیشرفته (۱۵-۲۰)</td></tr>
                    <tr><td><strong>موضوعات کلیدی</strong></td><td>LAN پایه، VLAN، DHCP، DNS، ACL، NAT، Port Security، HSRP، عیب‌یابی</td></tr>
                    <tr><td><strong>نکته مهم</strong></td><td>سناریوها را <strong>به ترتیب</strong> اجرا کنید تا دانش به‌صورت گام‌به‌گام ساخته شود.</td></tr>
                    <tr><td><strong>نتیجه نهایی</strong></td><td>تسلط بر پیکربندی و عیب‌یابی شبکه در سطح متوسط تا پیشرفته</td></tr>
                </tbody>
            </table>

            <h2>✅ جمع‌بندی نهایی کل دوره (تمامی فصل‌ها)</h2>
            <table>
                <thead>
                    <tr><th>📌 فصل</th><th>🏷️ عنوان</th><th>📝 موضوع اصلی</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۱</strong></td><td>مفاهیم مقدماتی شبکه</td><td>تعریف شبکه، میزبان، سرور، کلاینت، ایستگاه کاری</td></tr>
                    <tr><td><strong>۲</strong></td><td>انواع شبکه از نظر وسعت</td><td>LAN، WAN، MAN، CAN، PAN، WLAN، SAN</td></tr>
                    <tr><td><strong>۳</strong></td><td>معماری شبکه</td><td>کلاینت-سرور در مقابل همتا-به-همتا</td></tr>
                    <tr><td><strong>۴</strong></td><td>توپولوژی‌های فیزیکی</td><td>Bus، Star، Ring، Mesh، Hybrid، Point-to-Point</td></tr>
                    <tr><td><strong>۵</strong></td><td>توپولوژی‌های بی‌سیم و استانداردهای ۸۰۲.۱۱</td><td>Ad Hoc، Infrastructure، Wi-Fi 4/5/6</td></tr>
                    <tr><td><strong>۶</strong></td><td>مدل مرجع OSI</td><td>۷ لایه، کپسوله‌سازی، وظایف هر لایه</td></tr>
                    <tr><td><strong>۷</strong></td><td>مدل TCP/IP</td><td>۴ لایه، مقایسه با OSI، پروتکل‌ها</td></tr>
                    <tr><td><strong>۸</strong></td><td>آشنایی با پروتکل‌ها</td><td>HTTP، HTTPS، DNS، DHCP، SSH، Telnet، FTP، SNMP</td></tr>
                    <tr><td><strong>۹</strong></td><td>کابل‌های شبکه</td><td>UTP، STP، Coaxial، SMF، MMF، RJ45، Straight/Crossover</td></tr>
                    <tr><td><strong>۱۰</strong></td><td>تجهیزات شبکه</td><td>سوئیچ، روتر، فایروال، WAP، Load Balancer، Packet Shaper</td></tr>
                    <tr><td><strong>۱۱</strong></td><td>مسیریابی و سوئیچینگ</td><td>CSMA/CD، CSMA/CA، ARP، NAT/PAT، RIP، OSPF، BGP</td></tr>
                    <tr><td><strong>۱۲</strong></td><td>آدرس‌دهی IP</td><td>IPv4، IPv6، زیرشبکه‌سازی، ماسک، APIPA، Loopback</td></tr>
                    <tr><td><strong>۱۳</strong></td><td>عیب‌یابی شبکه</td><td>Ping، Traceroute، Ipconfig، Netstat، Nslookup، Tcpdump</td></tr>
                    <tr><td><strong>۱۴</strong></td><td>ابزارهای تمرین</td><td>Packet Tracer، GNS3، EVE-NG</td></tr>
                    <tr><td><strong>۱۵</strong></td><td>سفر عیب‌یابی</td><td>۲۰ سناریوی عملی از مبانی تا پیشرفته</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۱۵</strong>
                </div>
            </div>
