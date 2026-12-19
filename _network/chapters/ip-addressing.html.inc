            <h1>📘 فصل ۱۲: آدرس‌دهی پروتکل اینترنت (IP Addressing)</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>کارت رابط شبکه (NIC) و آدرس MAC را توضیح دهید.</li>
                <li>مفاهیم دروازه پیش‌فرض، Loopback و APIPA را تعریف کنید.</li>
                <li>تفاوت آدرس IPv4 و IPv6 را تحلیل کنید.</li>
                <li>ماسک زیرشبکه و نماد CIDR را تفسیر کنید.</li>
                <li>انواع آدرس‌های IPv6 را تشخیص دهید.</li>
            </ul>

            <h2>📍 ۱۲-۱. کارت رابط شبکه (Network Interface Card – NIC)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>کارت رابط شبکه (NIC)</strong> یک قطعه سخت‌افزاری است که به دستگاه (کامپیوتر، سرور، چاپگر و غیره) امکان <strong>اتصال به شبکه</strong> (سیمی یا بی‌سیم) را می‌دهد.
                </div>
            </div>

            <p><strong>انواع NIC:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ نوع</th><th>📝 توضیح</th><th>🔌 کانکتور</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>NIC اترنت (سیمی)</strong></td><td>کارت شبکه با پورت RJ45 برای اتصال با کابل</td><td>RJ-45</td></tr>
                    <tr><td><strong>NIC بی‌سیم (Wi-Fi)</strong></td><td>کارت شبکه برای اتصال به شبکه‌های بی‌سیم</td><td>آنتن (داخلی یا خارجی)</td></tr>
                    <tr><td><strong>فیبر نوری</strong></td><td>کارت شبکه با پورت فیبر نوری برای سرعت‌های بالا</td><td>SC، LC، ST</td></tr>
                </tbody>
            </table>

            <p><strong>ویژگی‌های کلیدی NIC:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>آدرس MAC منحصربه‌فرد</strong></td><td>هر NIC دارای یک آدرس MAC ۴۸ بیتی است که توسط سازنده در کارت حک می‌شود.</td></tr>
                    <tr><td><strong>سرعت‌های پشتیبانی‌شده</strong></td><td>معمولاً ۱۰/۱۰۰/۱۰۰۰ مگابیت بر ثانیه (گیگابیت) یا ۱۰ گیگابیت بر ثانیه.</td></tr>
                    <tr><td><strong>حالت انتقال</strong></td><td>پشتیبانی از <strong>Full-Duplex</strong> (ارسال و دریافت همزمان) یا <strong>Half-Duplex</strong> (ارسال یا دریافت در یک زمان).</td></tr>
                    <tr><td><strong>پشتیبانی از Wake-on-LAN</strong></td><td>قابلیت روشن کردن دستگاه از راه دور با ارسال بسته‌های خاص.</td></tr>
                </tbody>
            </table>

            <p><strong>اهمیت NIC:</strong></p>
            <ul>
                <li>بدون NIC، دستگاه نمی‌تواند به شبکه متصل شود.</li>
                <li>داده‌های دیجیتال کامپیوتر را به سیگنال‌های قابل انتقال در شبکه تبدیل می‌کند.</li>
                <li>داده‌های دریافتی را برای کامپیوتر قابل فهم می‌سازد.</li>
            </ul>

            <h2>📍 ۱۲-۲. آدرس MAC (Media Access Control Address)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>آدرس MAC</strong> یک <strong>شناسه منحصربه‌فرد</strong> ۴۸ بیتی است که به کارت رابط شبکه (NIC) اختصاص داده می‌شود و برای <strong>شناسایی دستگاه در شبکه محلی (LAN)</strong> استفاده می‌شود.
                </div>
            </div>

            <p><strong>فرمت آدرس MAC:</strong></p>
            <ul>
                <li>به صورت <strong>هگزادسیمال</strong> (۰-۹ و A-F) نوشته می‌شود.</li>
                <li>طول: <strong>۴۸ بیت</strong> = <strong>۶ بایت</strong></li>
                <li>مثال: <code>00:1A:2B:3C:4D:5E</code></li>
                <li><strong>ساختار:</strong>
                    <ul>
                        <li><strong>۲۴ بیت اول (OUI):</strong> شناسه سازنده (Organizationally Unique Identifier) – اختصاص‌یافته به شرکت سازنده</li>
                        <li><strong>۲۴ بیت دوم:</strong> شناسه منحصربه‌فرد دستگاه (توسط سازنده اختصاص داده می‌شود)</li>
                    </ul>
                </li>
            </ul>

            <p><strong>نحوه عملکرد آدرس MAC:</strong></p>
            <ul>
                <li>دستگاه‌ها از آدرس MAC برای شناسایی یکدیگر در <strong>شبکه محلی</strong> استفاده می‌کنند.</li>
                <li>در <strong>لایه ۲ (پیوند داده)</strong> مدل OSI استفاده می‌شود.</li>
                <li>در فریم‌های اترنت (Ethernet Frames) به عنوان آدرس مبدأ و مقصد قرار می‌گیرد.</li>
            </ul>

            <p><strong>ویژگی‌ها:</strong></p>
            <ul>
                <li><strong>به‌طور جهانی منحصربه‌فرد</strong> – توسط سازنده سخت‌افزار اختصاص داده می‌شود.</li>
                <li><strong>دائمی و غیرقابل تغییر</strong> – اگرچه امکان تغییر نرم‌افزاری (MAC Spoofing) وجود دارد.</li>
            </ul>

            <p><strong>مقایسه آدرس MAC و IP:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th><strong>آدرس MAC</strong></th><th><strong>آدرس IP</strong></th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>لایه OSI</strong></td><td>لایه ۲ (پیوند داده)</td><td>لایه ۳ (شبکه)</td></tr>
                    <tr><td><strong>طول</strong></td><td>۴۸ بیت (۶ بایت)</td><td>۳۲ بیت (IPv4) / ۱۲۸ بیت (IPv6)</td></tr>
                    <tr><td><strong>نوع</strong></td><td><strong>فیزیکی</strong> (سخت‌افزاری)</td><td><strong>منطقی</strong> (نرم‌افزاری)</td></tr>
                    <tr><td><strong>تغییرپذیری</strong></td><td>دائمی (غیرقابل تغییر)</td><td>قابل تغییر (دستی یا DHCP)</td></tr>
                    <tr><td><strong>محدوده</strong></td><td><strong>محلی</strong> (شبکه داخلی)</td><td><strong>جهانی</strong> (اینترنت)</td></tr>
                    <tr><td><strong>شناسایی</strong></td><td>شناسایی دستگاه فیزیکی</td><td>شناسایی موقعیت دستگاه در شبکه</td></tr>
                </tbody>
            </table>

            <h2>📍 ۱۲-۳. دروازه پیش‌فرض (Default Gateway)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>دروازه پیش‌فرض (Default Gateway)</strong> یک دستگاه شبکه (معمولاً <strong>روتر</strong>) است که به‌عنوان <strong>واسطه</strong> برای ارسال بسته‌ها از <strong>شبکه محلی</strong> به <strong>شبکه‌های خارجی</strong> (از جمله اینترنت) عمل می‌کند.
                </div>
            </div>

            <p><strong>عملکرد:</strong></p>
            <ul>
                <li>وقتی دستگاهی قصد ارتباط با <strong>IP خارج از زیرشبکه خود</strong> را دارد، بسته را به <strong>دروازه پیش‌فرض</strong> ارسال می‌کند.</li>
                <li>دروازه با استفاده از <strong>جدول مسیریابی</strong> خود، بسته را به مقصد مناسب هدایت می‌کند.</li>
            </ul>

            <p><strong>پیکربندی معمول:</strong></p>
            <ul>
                <li>دروازه پیش‌فرض معمولاً <strong>اولین آدرس IP</strong> در زیرشبکه است.</li>
                <li>مثال‌ها:
                    <ul>
                        <li>شبکه خانگی: <code>192.168.1.1</code></li>
                        <li>شبکه سازمانی: <code>10.0.0.1</code></li>
                    </ul>
                </li>
            </ul>

            <p><strong>اهمیت:</strong></p>
            <ul>
                <li>شبکه‌های محلی را به شبکه‌های خارجی متصل می‌کند.</li>
                <li><strong>دسترسی به اینترنت</strong> را ممکن می‌سازد.</li>
                <li>ارتباط بین زیرشبکه‌های مختلف را فراهم می‌کند.</li>
            </ul>

            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>نکته مهم:</strong> بدون دروازه پیش‌فرض، دستگاه‌ها فقط می‌توانند با دستگاه‌های <strong>داخل زیرشبکه خود</strong> ارتباط برقرار کنند و به اینترنت دسترسی نخواهند داشت.
                </div>
            </div>

            <h2>📍 ۱۲-۴. آدرس Loopback و APIPA</h2>

            <h3>🔹 آدرس Loopback (127.0.0.1)</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>آدرس Loopback</strong> یک آدرس ویژه است که برای <strong>تست و عیب‌یابی</strong> پشته شبکه (TCP/IP) به‌صورت محلی و <strong>بدون نیاز به اتصال فیزیکی به شبکه</strong> استفاده می‌شود.
                </div>
            </div>

            <p><strong>مشخصات:</strong></p>
            <ul>
                <li>محدوده: کل محدوده <code>127.0.0.0/8</code> (از <code>127.0.0.1</code> تا <code>127.255.255.254</code>)</li>
                <li>معروف‌ترین: <code>127.0.0.1</code> (که به <code>localhost</code> نیز معروف است)</li>
            </ul>

            <p><strong>کاربردها:</strong></p>
            <ul>
                <li>تست پشته TCP/IP محلی با دستور <code>ping 127.0.0.1</code></li>
                <li>عیب‌یابی برنامه‌های شبکه بدون اتصال به شبکه</li>
                <li>ارتباطات داخلی برنامه‌ها</li>
            </ul>

            <h3>🔹 APIPA (Automatic Private IP Addressing)</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>APIPA</strong> مکانیزمی در سیستم‌عامل‌های ویندوز است که وقتی دستگاهی <strong>نمی‌تواند آدرس IP را از سرور DHCP دریافت کند</strong>، به‌طور خودکار یک آدرس از محدوده <code>169.254.x.x</code> به خود اختصاص می‌دهد.
                </div>
            </div>

            <p><strong>مشخصات:</strong></p>
            <ul>
                <li>محدوده: <code>169.254.0.1</code> تا <code>169.254.255.254</code></li>
                <li>ماسک زیرشبکه: <code>255.255.0.0</code> (<code>/16</code>)</li>
            </ul>

            <p><strong>دلایل استفاده از APIPA:</strong></p>
            <ul>
                <li>عدم دسترسی به سرور DHCP</li>
                <li>خرابی یا قطعی سرور DHCP</li>
                <li>پیکربندی نادرست شبکه</li>
            </ul>

            <p><strong>کاربرد و محدودیت:</strong></p>
            <ul>
                <li>امکان ارتباط دستگاه‌ها در یک <strong>شبکه محلی (همان زیرشبکه)</strong></li>
                <li><strong>عدم دسترسی به شبکه‌های خارجی</strong> (اینترنت)</li>
                <li>دریافت آدرس APIPA نشان‌دهنده <strong>مشکل در DHCP</strong> است و نیاز به عیب‌یابی دارد.</li>
            </ul>

            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>نکته مهم:</strong> اگر دستگاهی آدرس IP با محدوده <code>169.254.x.x</code> دریافت کند، یعنی نتوانسته با سرور DHCP ارتباط برقرار کند. این یک نشانه عالی برای عیب‌یابی شبکه است.
                </div>
            </div>

            <h2>📍 ۱۲-۵. مروری بر زیرشبکه‌سازی (Subnetting)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>زیرشبکه‌سازی (Subnetting)</strong> فرآیند <strong>تقسیم یک شبکه بزرگ</strong> به <strong>زیرشبکه‌های کوچک‌تر و قابل‌مدیریت‌تر</strong> است.
                </div>
            </div>

            <p><strong>اهداف زیرشبکه‌سازی:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 هدف</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>بهبود کارایی</strong></td><td>کاهش ترافیک پخش (Broadcast Traffic) با محدود کردن دامنه پخش</td></tr>
                    <tr><td><strong>افزایش امنیت</strong></td><td>جداسازی بخش‌های مختلف شبکه از یکدیگر</td></tr>
                    <tr><td><strong>مدیریت آسان‌تر</strong></td><td>سازماندهی بهتر دستگاه‌ها بر اساس بخش یا طبقه</td></tr>
                    <tr><td><strong>صرفه‌جویی در آدرس‌های IP</strong></td><td>استفاده کارآمد از فضای آدرس‌دهی</td></tr>
                </tbody>
            </table>

            <p><strong>اجزای زیرشبکه‌سازی:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ مؤلفه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>آدرس شبکه (Network Address)</strong></td><td>آدرس شروع زیرشبکه (همه بیت‌های میزبان صفر)</td></tr>
                    <tr><td><strong>آدرس پخش (Broadcast Address)</strong></td><td>آدرس پایان زیرشبکه (همه بیت‌های میزبان یک)</td></tr>
                    <tr><td><strong>ماسک زیرشبکه (Subnet Mask)</strong></td><td>تعیین می‌کند کدام بخش از آدرس IP شبکه و کدام بخش میزبان است.</td></tr>
                    <tr><td><strong>میزبان‌های قابل استفاده (Usable Hosts)</strong></td><td>آدرس‌هایی که می‌توان به دستگاه‌ها اختصاص داد (آدرس شبکه و پخش قابل استفاده نیستند).</td></tr>
                </tbody>
            </table>

            <h2>📍 ۱۲-۶. مروری بر ماسک زیرشبکه (Subnet Mask)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>ماسک زیرشبکه</strong> عددی است که برای <strong>تشخیص بخش شبکه از بخش میزبان</strong> در یک آدرس IP استفاده می‌شود.
                </div>
            </div>

            <p><strong>نمایش ماسک زیرشبکه:</strong></p>
            <ul>
                <li><strong>نماد اعشاری (Dotted Decimal):</strong> مانند <code>255.255.255.0</code></li>
                <li><strong>نماد CIDR:</strong> مانند <code>/24</code> (تعداد بیت‌های شبکه)</li>
            </ul>

            <p><strong>مثال‌های کاربردی:</strong></p>
            <table>
                <thead>
                    <tr><th>آدرس IP</th><th>ماسک (CIDR)</th><th>تعداد کل آدرس‌ها</th><th>میزبان‌های قابل استفاده</th></tr>
                </thead>
                <tbody>
                    <tr><td><code>192.168.100.100</code></td><td><code>/24</code></td><td>۲۵۶</td><td>۲۵۴</td></tr>
                    <tr><td><code>192.168.100.157</code></td><td><code>/28</code></td><td>۱۶</td><td>۱۴</td></tr>
                    <tr><td><code>172.16.30.139</code></td><td><code>/27</code></td><td>۳۲</td><td>۳۰</td></tr>
                    <tr><td><code>172.200.185.178</code></td><td><code>/29</code></td><td>۸</td><td>۶</td></tr>
                    <tr><td><code>172.200.185.178</code></td><td><code>/20</code></td><td>۴۰۹۶</td><td>۴۰۹۴</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> هرچه عدد بعد از <code>/</code> بزرگ‌تر باشد، زیرشبکه کوچک‌تر و تعداد میزبان‌های قابل استفاده کمتر است.
                </div>
            </div>

            <h2>📍 ۱۲-۷. مروری بر IPv6</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>IPv6</strong> جدیدترین نسخه پروتکل اینترنت است که برای <strong>جایگزینی IPv4</strong> به دلیل <strong>کمبود آدرس</strong> طراحی شده است.
                </div>
            </div>

            <p><strong>ویژگی‌های کلیدی IPv6:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>فضای آدرس بزرگتر</strong></td><td>آدرس‌های <strong>۱۲۸ بیتی</strong> – امکان ایجاد <strong>۳.۴ × ۱۰³⁸</strong> آدرس منحصربه‌فرد</td></tr>
                    <tr><td><strong>پیکربندی خودکار (SLAAC)</strong></td><td>در بسیاری از موارد نیازی به DHCP نیست (Stateless Address Autoconfiguration)</td></tr>
                    <tr><td><strong>بدون نیاز به NAT</strong></td><td>آدرس‌های عمومی به وفور موجود هستند</td></tr>
                    <tr><td><strong>امنیت بهبودیافته</strong></td><td>پشتیبانی <strong>داخلی</strong> از <strong>IPsec</strong> برای رمزنگاری و احراز هویت</td></tr>
                    <tr><td><strong>مسیریابی کارآمد</strong></td><td>جداول مسیریابی کوچک‌تر و کارآمدتر</td></tr>
                    <tr><td><strong>کیفیت خدمات (QoS)</strong></td><td>پشتیبانی بهتر از QoS با فیلد Flow Label</td></tr>
                    <tr><td><strong>حذف Broadcast</strong></td><td>به جای پخش (Broadcast) از <strong>Multicast</strong> استفاده می‌شود.</td></tr>
                </tbody>
            </table>

            <p><strong>فرمت آدرس IPv6:</strong></p>
            <ul>
                <li>به صورت <strong>هگزادسیمال</strong> با جداکننده <strong>دو نقطه (:)</strong> نوشته می‌شود.</li>
                <li>مثال کامل: <code>2001:0db8:85a3:0000:0000:8a2e:0370:7334</code></li>
                <li><strong>قوانین خلاصه‌سازی:</strong>
                    <ol>
                        <li>صفرهای ابتدایی هر بخش قابل حذف هستند.</li>
                        <li>یک دنباله از صفرهای متوالی را می‌توان با <code>::</code> جایگزین کرد (فقط یک بار).</li>
                    </ol>
                </li>
                <li>مثال خلاصه‌شده: <code>2001:db8:85a3::8a2e:370:7334</code></li>
            </ul>

            <p><strong>انواع آدرس‌های IPv6:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ نوع</th><th>📝 توضیح</th><th>📱 مثال</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Unicast</strong></td><td>یک‌به‌یک – یک فرستنده، یک گیرنده</td><td>آدرس معمولی یک دستگاه</td></tr>
                    <tr><td><strong>Multicast</strong></td><td>یک‌به‌چند – یک فرستنده، چند گیرنده</td><td>پخش ویدئو، کنفرانس</td></tr>
                    <tr><td><strong>Anycast</strong></td><td>یک‌به‌نزدیک‌ترین – یک فرستنده، نزدیک‌ترین گیرنده در گروه</td><td>CDN، سرویس‌های DNS</td></tr>
                </tbody>
            </table>

            <h2>📊 ۱۲-۸. مقایسه جامع IPv4 و IPv6</h2>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th><strong>IPv4</strong></th><th><strong>IPv6</strong></th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>طول آدرس</strong></td><td>۳۲ بیت</td><td><strong>۱۲۸ بیت</strong></td></tr>
                    <tr><td><strong>تعداد آدرس</strong></td><td>~۴.۳ میلیارد</td><td><strong>~۳.۴ × ۱۰³⁸</strong> (تقریباً نامحدود)</td></tr>
                    <tr><td><strong>فرمت</strong></td><td>اعشاری با نقطه (<code>192.168.1.1</code>)</td><td>هگزادسیمال با دو نقطه (<code>2001:db8::1</code>)</td></tr>
                    <tr><td><strong>NAT</strong></td><td>معمولاً <strong>نیاز است</strong></td><td><strong>نیازی نیست</strong></td></tr>
                    <tr><td><strong>امنیت</strong></td><td>اختیاری (IPsec اضافه می‌شود)</td><td><strong>داخلی</strong> (IPsec اجباری)</td></tr>
                    <tr><td><strong>پیکربندی</strong></td><td>دستی یا DHCP</td><td><strong>خودکار (SLAAC)</strong> یا DHCPv6</td></tr>
                    <tr><td><strong>پخش (Broadcast)</strong></td><td><strong>دارد</strong></td><td><strong>ندارد</strong> (استفاده از Multicast)</td></tr>
                    <tr><td><strong>کیفیت خدمات (QoS)</strong></td><td>محدود</td><td>بهبودیافته با فیلد Flow Label</td></tr>
                    <tr><td><strong>سرآیند (Header)</strong></td><td>پیچیده‌تر و بزرگ‌تر</td><td><strong>ساده‌تر و کارآمدتر</strong></td></tr>
                </tbody>
            </table>

            <h2>🧪 تست‌های خودآزمایی فصل ۱۲ (سطح سخت و کاملاً کاربردی)</h2>

            <!-- تست ۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>یک کامپیوتر جدید به شبکه متصل می‌شود و آدرس IP <code>169.254.120.5</code> را دریافت می‌کند. این آدرس نشان‌دهنده چیست و چه اقدامی باید انجام داد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> آدرس معتبر از سرور DHCP دریافت شده است.</li>
                    <li><strong>ب)</strong> دستگاه یک آدرس Loopback دریافت کرده است.</li>
                    <li><strong>ج)</strong> دستگاه نتوانسته با سرور DHCP ارتباط برقرار کند و آدرس APIPA دریافت کرده است.</li>
                    <li><strong>د)</strong> دستگاه به درستی به اینترنت متصل است.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> آدرس‌های محدوده <code>169.254.0.0/16</code> توسط مکانیزم <strong>APIPA</strong> به دستگاه‌هایی اختصاص داده می‌شود که <strong>نمی‌توانند با سرور DHCP ارتباط برقرار کنند</strong>. این نشان‌دهنده مشکل در DHCP (خرابی سرور، قطع کابل، یا پیکربندی اشتباه) است. دستگاه با این آدرس فقط می‌تواند با دستگاه‌های دیگر در همان زیرشبکه ارتباط برقرار کند و به اینترنت دسترسی ندارد. گزینه <strong>الف</strong> اشتباه است چون آدرس‌های DHCP معمولاً در محدوده‌های دیگر هستند. گزینه <strong>ب</strong> (Loopback) مربوط به <code>127.0.0.1</code> است.
                </div>
            </div>

            <!-- تست ۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>یک مدیر شبکه می‌خواهد شبکه <code>192.168.10.0/24</code> را به زیرشبکه‌های کوچک‌تر با ۳۰ میزبان قابل استفاده در هر زیرشبکه تقسیم کند. از کدام ماسک زیرشبکه باید استفاده کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> <code>/26</code> (۶۴ آدرس کل، ۶۲ میزبان قابل استفاده)</li>
                    <li><strong>ب)</strong> <code>/27</code> (۳۲ آدرس کل، ۳۰ میزبان قابل استفاده)</li>
                    <li><strong>ج)</strong> <code>/28</code> (۱۶ آدرس کل، ۱۴ میزبان قابل استفاده)</li>
                    <li><strong>د)</strong> <code>/29</code> (۸ آدرس کل، ۶ میزبان قابل استفاده)</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> برای داشتن <strong>۳۰ میزبان قابل استفاده</strong>، به زیرشبکه‌ای با حداقل <strong>۳۲ آدرس کل</strong> نیاز داریم (۳۰ میزبان + ۱ آدرس شبکه + ۱ آدرس پخش = ۳۲). ماسک <code>/27</code> دقیقاً ۳۲ آدرس کل (2^(32-27) = 2^5 = 32) و <strong>۳۰ میزبان قابل استفاده</strong> (۳۲ - ۲ = ۳۰) ارائه می‌دهد. گزینه <strong>الف</strong> (<code>/26</code>) ۶۲ میزبان می‌دهد (بیش از نیاز)، گزینه <strong>ج</strong> (<code>/28</code>) فقط ۱۴ میزبان و گزینه <strong>د</strong> (<code>/29</code>) فقط ۶ میزبان می‌دهد.
                </div>
            </div>

            <!-- تست ۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>کدام یک از موارد زیر <strong>تفاوت کلیدی</strong> بین آدرس MAC و آدرس IP را به‌درستی بیان می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> آدرس MAC ۳۲ بیتی است و آدرس IP ۴۸ بیتی است.</li>
                    <li><strong>ب)</strong> آدرس MAC در لایه ۳ (شبکه) و آدرس IP در لایه ۲ (پیوند داده) استفاده می‌شود.</li>
                    <li><strong>ج)</strong> آدرس MAC یک آدرس <strong>فیزیکی و دائمی</strong> است، در حالی که آدرس IP یک آدرس <strong>منطقی و قابل تغییر</strong> است.</li>
                    <li><strong>د)</strong> آدرس MAC برای ارتباط در اینترنت استفاده می‌شود و آدرس IP برای ارتباط در شبکه محلی.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> تفاوت اصلی این است که <strong>آدرس MAC</strong> یک آدرس <strong>فیزیکی (سخت‌افزاری)</strong> است که توسط سازنده در کارت شبکه حک می‌شود و <strong>دائمی</strong> است، در حالی که <strong>آدرس IP</strong> یک آدرس <strong>منطقی (نرم‌افزاری)</strong> است که توسط مدیر شبکه یا DHCP اختصاص داده می‌شود و <strong>قابل تغییر</strong> است. گزینه <strong>الف</strong> برعکس است (MAC ۴۸ بیت و IP ۳۲ بیت برای IPv4). گزینه <strong>ب</strong> برعکس است (MAC در لایه ۲ و IP در لایه ۳). گزینه <strong>د</strong> نیز برعکس است.
                </div>
            </div>

            <!-- تست ۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>یک آدرس IPv6 به صورت <code>2001:0db8:0000:0000:0000:8a2e:0370:7334</code> نوشته شده است. کدام یک نمایش خلاصه‌شده صحیح این آدرس است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> <code>2001:db8:0:0:0:8a2e:370:7334</code></li>
                    <li><strong>ب)</strong> <code>2001:db8::8a2e:370:7334</code></li>
                    <li><strong>ج)</strong> <code>2001:db8:0:0:0:0:8a2e:370:7334</code></li>
                    <li><strong>د)</strong> <code>2001:db8::8a2e::7334</code></li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> قوانین خلاصه‌سازی IPv6:
                    <ul>
                        <li>صفرهای ابتدایی هر بخش حذف می‌شوند: <code>0db8 → db8</code>، <code>0000 → 0</code>، <code>0370 → 370</code></li>
                        <li>یک دنباله از صفرهای متوالی با <code>::</code> جایگزین می‌شود: <code>0000:0000:0000</code> → <code>::</code></li>
                    </ul>
                    بنابراین <code>2001:0db8:0000:0000:0000:8a2e:0370:7334</code> → <code>2001:db8::8a2e:370:7334</code>
                    گزینه <strong>الف</strong> صفرها را خلاصه نکرده است. گزینه <strong>ج</strong> فقط صفرهای ابتدایی را حذف کرده اما <code>::</code> استفاده نکرده است. گزینه <strong>د</strong> دو بار از <code>::</code> استفاده کرده که مجاز نیست (فقط یک بار مجاز است).
                </div>
            </div>

            <!-- تست ۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>یک سازمان می‌خواهد شبکه محلی خود را به زیرشبکه‌های کوچک‌تر تقسیم کند تا ترافیک پخش (Broadcast) را کاهش دهد و امنیت را افزایش دهد. این فرآیند چه نام دارد و چه مؤلفه‌ای برای تعیین مرزهای زیرشبکه استفاده می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> مسیریابی (Routing) – جدول مسیریابی</li>
                    <li><strong>ب)</strong> زیرشبکه‌سازی (Subnetting) – ماسک زیرشبکه</li>
                    <li><strong>ج)</strong> کپسوله‌سازی (Encapsulation) – سرآیند (Header)</li>
                    <li><strong>د)</strong> آدرس‌دهی (Addressing) – دروازه پیش‌فرض</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> فرآیند تقسیم یک شبکه بزرگ به زیرشبکه‌های کوچک‌تر، <strong>زیرشبکه‌سازی (Subnetting)</strong> نام دارد و <strong>ماسک زیرشبکه (Subnet Mask)</strong> مؤلفه‌ای است که تعیین می‌کند کدام بخش از آدرس IP، شبکه و کدام بخش، میزبان است. گزینه <strong>الف</strong> (مسیریابی) مربوط به ارسال بسته‌ها بین شبکه‌هاست. گزینه <strong>ج</strong> (کپسوله‌سازی) مربوط به افزودن سرآیند در هر لایه است. گزینه <strong>د</strong> (آدرس‌دهی) عمومی‌تر است و دروازه پیش‌فرض برای خروج از شبکه محلی استفاده می‌شود.
                </div>
            </div>

            <h2>📋 پاسخنامه سریع تست‌ها</h2>
            <table>
                <thead>
                    <tr><th>شماره تست</th><th>۱</th><th>۲</th><th>۳</th><th>۴</th><th>۵</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>گزینه صحیح</strong></td><td>ج</td><td>ب</td><td>ج</td><td>ب</td><td>ب</td></tr>
                </tbody>
            </table>

            <h2>📌 جمع‌بندی سریع فصل ۱۲ – آدرس‌دهی IP</h2>
            <table>
                <thead>
                    <tr><th>🏷️ مفهوم</th><th>🔑 خلاصه</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>NIC</strong></td><td>کارت رابط شبکه – اتصال دستگاه به شبکه، دارای آدرس MAC منحصربه‌فرد</td></tr>
                    <tr><td><strong>آدرس MAC</strong></td><td>۴۸ بیت، هگزادسیمال، فیزیکی و دائمی، در لایه ۲ (پیوند داده)</td></tr>
                    <tr><td><strong>آدرس IP</strong></td><td>۳۲ بیت (IPv4) / ۱۲۸ بیت (IPv6)، منطقی و قابل تغییر، در لایه ۳ (شبکه)</td></tr>
                    <tr><td><strong>دروازه پیش‌فرض</strong></td><td>روتر برای خروج از شبکه محلی به شبکه‌های خارجی</td></tr>
                    <tr><td><strong>Loopback</strong></td><td><code>127.0.0.1</code> – برای تست محلی بدون اتصال به شبکه</td></tr>
                    <tr><td><strong>APIPA</strong></td><td><code>169.254.0.0/16</code> – وقتی DHCP در دسترس نباشد</td></tr>
                    <tr><td><strong>زیرشبکه‌سازی</strong></td><td>تقسیم شبکه بزرگ به زیرشبکه‌های کوچک‌تر برای کاهش Broadcast و افزایش امنیت</td></tr>
                    <tr><td><strong>ماسک زیرشبکه</strong></td><td>تعیین مرز شبکه و میزبان (مانند <code>/24</code> یا <code>255.255.255.0</code>)</td></tr>
                    <tr><td><strong>IPv6</strong></td><td>۱۲۸ بیت، بدون نیاز به NAT، پیکربندی خودکار (SLAAC)، امنیت داخلی (IPsec)</td></tr>
                    <tr><td><strong>انواع آدرس IPv6</strong></td><td>Unicast (یک‌به‌یک)، Multicast (یک‌به‌چند)، Anycast (یک‌به‌نزدیک‌ترین)</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۱۲</strong>
                </div>
            </div>
