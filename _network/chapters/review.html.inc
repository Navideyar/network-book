            <h1>📘 فصل ۲۲: مرور سوالات پرتکرار (بررسی و جمع‌بندی)</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>تعاریف پایه شبکه و مفاهیم کلیدی را مرور کنید.</li>
                <li>انواع شبکه‌ها از نظر وسعت جغرافیایی را تشخیص دهید.</li>
                <li>توپولوژی‌های مختلف شبکه و مزایا/معایب آن‌ها را مقایسه کنید.</li>
                <li>پروتکل‌های کاربردی و پورت‌های استاندارد آن‌ها را شناسایی نمایید.</li>
                <li>مفاهیم پیشرفته شبکه (NAT، VLAN، IPv6، Routing، Security) را مرور کنید.</li>
                <li>انواع حملات شبکه و روش‌های مقابله با آن‌ها را بشناسید.</li>
                <li>دانش خود را برای آزمون‌های شبکه و امنیت تثبیت نمایید.</li>
            </ul>

            <!-- ============ بخش اول: مفاهیم پایه شبکه (سوالات ۱ تا ۱۵) ============ -->
            <h2>📍 بخش اول: مفاهیم پایه شبکه (تعاریف، انواع شبکه، توپولوژی)</h2>

            <h3>سوالات ۱ تا ۱۵</h3>

            <!-- سوال ۱ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱</strong></p>
                <p>کدام یک از موارد زیر <strong>بهترین</strong> تعریف برای شبکه است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> مجموعه‌ای از کامپیوترهای متصل به اینترنت</li>
                    <li><strong>ب)</strong> گروه یا سیستم از افراد یا چیزهای به هم متصل</li>
                    <li><strong>ج)</strong> مجموعه‌ای از سرورها و کلاینت‌ها</li>
                    <li><strong>د)</strong> اتصال دو یا چند کامپیوتر با کابل</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> شبکه به معنای اتصال و ارتباط بین موجودیت‌های مختلف (انسان‌ها، دستگاه‌ها، سیستم‌ها) برای تبادل اطلاعات است. تعریف جامع‌تر از صرفاً کامپیوتر یا کابل است.
                </div>
            </div>

            <!-- سوال ۲ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۲</strong></p>
                <p>کدام یک از موارد زیر <strong>از دلایل استفاده از شبکه</strong> محسوب نمی‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> اشتراک‌گذاری منابع</li>
                    <li><strong>ب)</strong> صرفه‌جویی در زمان و هزینه</li>
                    <li><strong>ج)</strong> افزایش قیمت سخت‌افزار</li>
                    <li><strong>د)</strong> حذف محدودیت‌های جغرافیایی</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> شبکه باعث کاهش هزینه‌ها می‌شود (از طریق اشتراک‌گذاری منابع و کاهش نیاز به خرید تجهیزات تکراری)، نه افزایش قیمت سخت‌افزار.
                </div>
            </div>

            <!-- سوال ۳ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۳</strong></p>
                <p>کدام دستگاه به عنوان <strong>میزبان (Host)</strong> در شبکه شناخته نمی‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> کامپیوتر شخصی</li>
                    <li><strong>ب)</strong> سرور</li>
                    <li><strong>ج)</strong> سوئیچ غیرمدیریتی</li>
                    <li><strong>د)</strong> گوشی هوشمند</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> میزبان به دستگاهی گفته می‌شود که دارای <strong>آدرس IP</strong> باشد و بتواند داده ارسال یا دریافت کند. سوئیچ غیرمدیریتی (لایه ۲) معمولاً آدرس IP ندارد و به عنوان میزبان محسوب نمی‌شود. سوئیچ‌های مدیریتی (لایه ۳) که IP دارند، میزبان شبکه محسوب می‌شوند.
                </div>
            </div>

            <!-- سوال ۴ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۴</strong></p>
                <p>کدام نوع سرور وظیفه <strong>مدیریت چاپگرها</strong> در شبکه را بر عهده دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> File Server</li>
                    <li><strong>ب)</strong> Mail Server</li>
                    <li><strong>ج)</strong> Print Server</li>
                    <li><strong>د)</strong> Web Server</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> سرور چاپ (Print Server) وظیفه مدیریت چاپگرهای موجود در شبکه، کنترل صف چاپ و اشتراک‌گذاری پرینترها را بر عهده دارد.
                </div>
            </div>

            <!-- سوال ۵ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۵</strong></p>
                <p>کدام یک از موارد زیر <strong>ویژگی کلاینت‌ها</strong> در شبکه است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> ارائه سرویس به سرورها</li>
                    <li><strong>ب)</strong> درخواست و مصرف سرویس‌های ارائه‌شده توسط سرورها</li>
                    <li><strong>ج)</strong> مدیریت کل شبکه</li>
                    <li><strong>د)</strong> ذخیره‌سازی اطلاعات همه کاربران</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> کلاینت‌ها دستگاه‌های سمت کاربر هستند که سرویس‌های ارائه‌شده توسط سرورها را درخواست و مصرف می‌کنند و ارتباط را آغاز می‌نمایند. سرورها سرویس ارائه می‌دهند (گزینه‌های الف، ج و د مربوط به سرورهاست).
                </div>
            </div>

            <!-- سوال ۶ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۶</strong></p>
                <p><strong>LAN</strong> مخفف چیست و چه ویژگی‌هایی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Local Area Network – محدود به یک موقعیت جغرافیایی خاص</li>
                    <li><strong>ب)</strong> Large Area Network – پوشش چندین کشور</li>
                    <li><strong>ج)</strong> Local Access Network – اتصال به اینترنت</li>
                    <li><strong>د)</strong> Limited Area Network – بسیار کوچک</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> شبکه محلی (LAN) معمولاً به یک موقعیت جغرافیایی خاص مانند ساختمان اداری، دفتر کار خانگی یا یک دپارتمان محدود می‌شود و سرعت بالایی دارد.
                </div>
            </div>

            <!-- سوال ۷ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۷</strong></p>
                <p>کدام دستگاه برای <strong>اتصال دو LAN</strong> به یکدیگر استفاده می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> سوئیچ</li>
                    <li><strong>ب)</strong> هاب</li>
                    <li><strong>ج)</strong> روتر</li>
                    <li><strong>د)</strong> تکرارکننده</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> روتر (Router) دستگاهی است که برای اتصال دو یا چند شبکه محلی (LAN) یا شبکه‌های مختلف به یکدیگر استفاده می‌شود. سوئیچ و هاب برای اتصال دستگاه‌ها در یک LAN استفاده می‌شوند.
                </div>
            </div>

            <!-- سوال ۸ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۸</strong></p>
                <p><strong>WAN</strong> چه نوع شبکه‌ای است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> شبکه‌ای که یک ساختمان را پوشش می‌دهد</li>
                    <li><strong>ب)</strong> شبکه‌ای که مناطق جغرافیایی وسیعی مانند کشورها را پوشش می‌دهد</li>
                    <li><strong>ج)</strong> شبکه‌ای شخصی با برد حداکثر ۱۰ متر</li>
                    <li><strong>د)</strong> شبکه‌ای مختص دانشگاه‌ها</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> شبکه گسترده (WAN) مناطق جغرافیایی وسیعی از جمله شهرها، کشورها یا حتی قاره‌ها را پوشش می‌دهد. اینترنت بزرگترین WAN شناخته‌شده است.
                </div>
            </div>

            <!-- سوال ۹ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۹</strong></p>
                <p>کدام شبکه برای <strong>اتصال دستگاه‌های شخصی تا فاصله ۱۰ متر</strong> استفاده می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> LAN</li>
                    <li><strong>ب)</strong> MAN</li>
                    <li><strong>ج)</strong> PAN</li>
                    <li><strong>د)</strong> CAN</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> شبکه شخصی (PAN – Personal Area Network) معمولاً محدوده‌ای تا ۱۰ متر بین دستگاه‌های شخصی را پوشش می‌دهد و از فناوری‌هایی مانند بلوتوث، USB و NFC استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۱۰ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۰</strong></p>
                <p>کدام شبکه معمولاً از <strong>پروتکل Fiber Channel</strong> استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> LAN</li>
                    <li><strong>ب)</strong> WAN</li>
                    <li><strong>ج)</strong> SAN</li>
                    <li><strong>د)</strong> WLAN</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> شبکه ذخیره‌سازی (SAN – Storage Area Network) یک شبکه اختصاصی برای ذخیره‌سازی است که از پروتکل‌های خاص مانند <strong>Fiber Channel</strong>، iSCSI و FCoE برای انتقال سریع و کارآمد داده استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۱۱ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۱</strong></p>
                <p>در توپولوژی <strong>ستاره (Star)</strong>، تمام دستگاه‌ها به چه چیزی متصل می‌شوند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> یک کابل اصلی</li>
                    <li><strong>ب)</strong> یک دستگاه مرکزی (هاب یا سوئیچ)</li>
                    <li><strong>ج)</strong> یک حلقه بسته</li>
                    <li><strong>د)</strong> تمام دستگاه‌های دیگر</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> در توپولوژی ستاره، تمام دستگاه‌ها با کابل‌های مجزا به یک دستگاه مرکزی مانند هاب، سوئیچ یا نقطه دسترسی متصل می‌شوند. این رایج‌ترین توپولوژی در شبکه‌های امروزی است.
                </div>
            </div>

            <!-- سوال ۱۲ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۲</strong></p>
                <p><strong>مهمترین عیب</strong> توپولوژی ستاره چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> هزینه پایین</li>
                    <li><strong>ب)</strong> عیب‌یابی دشوار</li>
                    <li><strong>ج)</strong> نقطه شکست واحد (Single Point of Failure)</li>
                    <li><strong>د)</strong> عدم مقیاس‌پذیری</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> اگر دستگاه مرکزی (هاب/سوئیچ) خراب شود، <strong>کل شبکه از کار می‌افتد</strong>. این مهمترین عیب توپولوژی ستاره است. با این حال، هزینه پایین (گزینه الف) یک مزیت است، عیب‌یابی (گزینه ب) در ستاره آسان است و مقیاس‌پذیری (گزینه د) بالاست.
                </div>
            </div>

            <!-- سوال ۱۳ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۳</strong></p>
                <p>کدام توپولوژی <strong>بالاترین قابلیت اطمینان</strong> را دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Bus</li>
                    <li><strong>ب)</strong> Ring</li>
                    <li><strong>ج)</strong> Mesh</li>
                    <li><strong>د)</strong> Star</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> توپولوژی مش (Mesh) به دلیل وجود <strong>مسیرهای متعدد (Redundancy)</strong> بین دستگاه‌ها، بالاترین قابلیت اطمینان و تحمل‌پذیری خطا (Fault Tolerance) را دارد. اگر یک مسیر خراب شود، داده از مسیرهای جایگزین عبور می‌کند.
                </div>
            </div>

            <!-- سوال ۱۴ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۴</strong></p>
                <p>در توپولوژی <strong>نقطه به چند نقطه (Point-to-Multipoint)</strong>، یک دستگاه مرکزی به چه تعداد دستگاه متصل می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> فقط یک دستگاه</li>
                    <li><strong>ب)</strong> دو دستگاه</li>
                    <li><strong>ج)</strong> چندین دستگاه</li>
                    <li><strong>د)</strong> هیچ دستگاهی</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> در توپولوژی نقطه به چند نقطه، یک دستگاه مرکزی به <strong>چندین دستگاه مقصد</strong> متصل می‌شود. این توپولوژی در شبکه‌های مخابراتی و اینترنت روستایی کاربرد دارد.
                </div>
            </div>

            <!-- سوال ۱۵ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۵</strong></p>
                <p>تفاوت اصلی بین توپولوژی <strong>Ad Hoc</strong> و <strong>Infrastructure</strong> در شبکه‌های بی‌سیم چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Ad Hoc از کابل استفاده می‌کند، Infrastructure بی‌سیم است</li>
                    <li><strong>ب)</strong> Ad Hoc بدون نقطه دسترسی است، Infrastructure از نقطه دسترسی استفاده می‌کند</li>
                    <li><strong>ج)</strong> Ad Hoc سریع‌تر است</li>
                    <li><strong>د)</strong> Infrastructure امنیت کمتری دارد</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> در توپولوژی <strong>Ad Hoc</strong>، دستگاه‌ها مستقیماً و <strong>بدون نقطه دسترسی (Access Point)</strong> با هم ارتباط برقرار می‌کنند. در توپولوژی <strong>Infrastructure</strong>، دستگاه‌ها از طریق یک <strong>نقطه دسترسی مرکزی</strong> متصل می‌شوند که معمولاً به شبکه سیمی و اینترنت متصل است. بیش از ۹۵٪ شبکه‌های بی‌سیم از توپولوژی Infrastructure استفاده می‌کنند.
                </div>
            </div>



            <h3>📊 جدول جمع‌بندی سریع بخش اول</h3>
            <table>
                <thead>
                    <tr><th>🏷️ مبحث</th><th>📝 نکته کلیدی</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تعریف شبکه</strong></td><td>گروهی از موجودیت‌های به هم متصل برای تبادل اطلاعات</td></tr>
                    <tr><td><strong>میزبان (Host)</strong></td><td>دستگاهی با آدرس IP که داده ارسال/دریافت می‌کند</td></tr>
                    <tr><td><strong>سرور چاپ (Print Server)</strong></td><td>مدیریت چاپگرها و صف چاپ</td></tr>
                    <tr><td><strong>کلاینت</strong></td><td>درخواست‌دهنده سرویس از سرور</td></tr>
                    <tr><td><strong>LAN</strong></td><td>محدود به یک موقعیت جغرافیایی</td></tr>
                    <tr><td><strong>WAN</strong></td><td>پوشش مناطق وسیع (کشورها، قاره‌ها)</td></tr>
                    <tr><td><strong>PAN</strong></td><td>برد تا ۱۰ متر، دستگاه‌های شخصی</td></tr>
                    <tr><td><strong>SAN</strong></td><td>شبکه اختصاصی ذخیره‌سازی با Fiber Channel</td></tr>
                    <tr><td><strong>توپولوژی ستاره</strong></td><td>اتصال به دستگاه مرکزی، عیب: Single Point of Failure</td></tr>
                    <tr><td><strong>توپولوژی مش</strong></td><td>بالاترین قابلیت اطمینان با مسیرهای متعدد</td></tr>
                    <tr><td><strong>Ad Hoc</strong></td><td>بی‌سیم بدون نقطه دسترسی</td></tr>
                    <tr><td><strong>Infrastructure</strong></td><td>بی‌سیم با نقطه دسترسی (رایج‌ترین)</td></tr>
                </tbody>
            </table>

            <!-- ============ بخش دوم: پروتکل‌ها و مفاهیم پیشرفته (سوالات ۴۶ تا ۹۰) ============ -->
            <h2>📍 بخش دوم: پروتکل‌های کاربردی، مفاهیم پیشرفته، ابزارهای عیب‌یابی و امنیت</h2>

            <h3>سوالات ۴۶ تا ۹۰</h3>

            <!-- سوال ۴۶ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۴۶</strong></p>
                <p>پروتکل <strong>HTTP</strong> از کدام پورت استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> TCP 80</li>
                    <li><strong>ب)</strong> TCP 443</li>
                    <li><strong>ج)</strong> UDP 53</li>
                    <li><strong>د)</strong> TCP 25</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> HTTP (Hypertext Transfer Protocol) از پورت TCP 80 برای انتقال صفحات وب استفاده می‌کند. HTTPS نسخه امن آن از پورت TCP 443 استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۴۷ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۴۷</strong></p>
                <p>پروتکل <strong>HTTPS</strong> چه تفاوتی با HTTP دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> HTTPS سریع‌تر است</li>
                    <li><strong>ب)</strong> HTTPS از رمزنگاری SSL/TLS استفاده می‌کند</li>
                    <li><strong>ج)</strong> HTTPS از پورت ۸۰ استفاده می‌کند</li>
                    <li><strong>د)</strong> HTTPS فقط برای ایمیل استفاده می‌شود</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> HTTPS نسخه امن HTTP است که با استفاده از SSL/TLS، ارتباط بین مرورگر و سرور را رمزنگاری می‌کند و از پورت TCP 443 استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۴۸ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۴۸</strong></p>
                <p>کدام پروتکل برای <strong>ارسال ایمیل</strong> استفاده می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> POP3</li>
                    <li><strong>ب)</strong> IMAP</li>
                    <li><strong>ج)</strong> SMTP</li>
                    <li><strong>د)</strong> FTP</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> SMTP (Simple Mail Transfer Protocol) پروتکل استاندارد برای <strong>ارسال</strong> ایمیل در شبکه است. POP3 و IMAP برای <strong>دریافت</strong> ایمیل استفاده می‌شوند.
                </div>
            </div>

            <!-- سوال ۴۹ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۴۹</strong></p>
                <p>پورت پیش‌فرض <strong>SMTP</strong> کدام است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> TCP 25</li>
                    <li><strong>ب)</strong> TCP 110</li>
                    <li><strong>ج)</strong> TCP 143</li>
                    <li><strong>د)</strong> TCP 465</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> SMTP به طور پیش‌فرض از پورت TCP 25 استفاده می‌کند. پورت‌های ۵۸۷ (با احراز هویت) و ۴۶۵ (با SSL/TLS) نیز برای SMTP استفاده می‌شوند.
                </div>
            </div>

            <!-- سوال ۵۰ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۵۰</strong></p>
                <p>کدام پروتکل برای <strong>دریافت ایمیل و دانلود آن بر روی دستگاه</strong> استفاده می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> SMTP</li>
                    <li><strong>ب)</strong> POP3</li>
                    <li><strong>ج)</strong> IMAP</li>
                    <li><strong>د)</strong> HTTP</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> POP3 (Post Office Protocol version 3) ایمیل‌ها را از سرور دانلود کرده و معمولاً از روی سرور حذف می‌کند. IMAP ایمیل‌ها را روی سرور نگه می‌دارد و امکان دسترسی از چند دستگاه را فراهم می‌کند.
                </div>
            </div>

            <!-- سوال ۵۱ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۵۱</strong></p>
                <p>پروتکل <strong>IMAP</strong> چه مزیتی نسبت به POP3 دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> سریع‌تر است</li>
                    <li><strong>ب)</strong> ایمیل‌ها را روی سرور نگه می‌دارد و امکان دسترسی از چند دستگاه را فراهم می‌کند</li>
                    <li><strong>ج)</strong> امنیت بیشتری دارد</li>
                    <li><strong>د)</strong> از رمزنگاری پشتیبانی می‌کند</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> IMAP (Internet Message Access Protocol) ایمیل‌ها را روی سرور نگه می‌دارد و به کاربران امکان می‌دهد از چندین دستگاه به ایمیل‌های خود دسترسی داشته باشند، در حالی که POP3 ایمیل‌ها را دانلود و معمولاً از سرور حذف می‌کند.
                </div>
            </div>

            <!-- سوال ۵۲ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۵۲</strong></p>
                <p>پروتکل <strong>DHCP</strong> چه وظیفه‌ای دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> ترجمه نام دامنه به IP</li>
                    <li><strong>ب)</strong> اختصاص خودکار آدرس IP به دستگاه‌ها</li>
                    <li><strong>ج)</strong> رمزنگاری ارتباطات</li>
                    <li><strong>د)</strong> مسیریابی بسته‌ها</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> DHCP (Dynamic Host Configuration Protocol) به طور خودکار آدرس IP، ماسک زیرشبکه، دروازه پیش‌فرض و سرور DNS را به دستگاه‌ها اختصاص می‌دهد.
                </div>
            </div>

            <!-- سوال ۵۳ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۵۳</strong></p>
                <p>پورت‌های مورد استفاده <strong>DHCP</strong> کدامند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> UDP 67 و 68</li>
                    <li><strong>ب)</strong> TCP 67 و 68</li>
                    <li><strong>ج)</strong> UDP 53</li>
                    <li><strong>د)</strong> TCP 25</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> DHCP از پورت UDP 67 برای سرور و UDP 68 برای کلاینت استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۵۴ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۵۴</strong></p>
                <p><strong>مراحل تخصیص آدرس توسط DHCP</strong> به ترتیب کدام است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Request → Offer → Discovery → Acknowledgment</li>
                    <li><strong>ب)</strong> Discovery → Offer → Request → Acknowledgment</li>
                    <li><strong>ج)</strong> Offer → Discovery → Request → Acknowledgment</li>
                    <li><strong>د)</strong> Discovery → Request → Offer → Acknowledgment</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> مراحل DHCP به ترتیب عبارتند از: ۱. Discovery (کشف) – ۲. Offer (پیشنهاد) – ۳. Request (درخواست) – ۴. Acknowledgment (تأیید).
                </div>
            </div>

            <!-- سوال ۵۵ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۵۵</strong></p>
                <p>پروتکل <strong>DNS</strong> چه وظیفه‌ای دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> اختصاص آدرس IP</li>
                    <li><strong>ب)</strong> ترجمه نام دامنه به آدرس IP</li>
                    <li><strong>ج)</strong> رمزنگاری ارتباطات</li>
                    <li><strong>د)</strong> مسیریابی بسته‌ها</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> DNS (Domain Name System) نام‌های دامنه (مانند www.google.com) را به آدرس‌های IP ترجمه می‌کند.
                </div>
            </div>

            <!-- سوال ۵۶ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۵۶</strong></p>
                <p>پروتکل <strong>DNS</strong> از کدام پورت استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> TCP 53</li>
                    <li><strong>ب)</strong> UDP 53</li>
                    <li><strong>ج)</strong> UDP 67</li>
                    <li><strong>د)</strong> TCP 25</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> DNS معمولاً از پورت UDP 53 استفاده می‌کند، اما برای تراکنش‌های بزرگ (بیش از ۵۱۲ بایت) ممکن است از TCP 53 نیز استفاده شود.
                </div>
            </div>

            <!-- سوال ۵۷ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۵۷</strong></p>
                <p>پروتکل <strong>FTP</strong> برای چه کاری استفاده می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> ارسال ایمیل</li>
                    <li><strong>ب)</strong> انتقال فایل بین کامپیوترها</li>
                    <li><strong>ج)</strong> مرور وب</li>
                    <li><strong>د)</strong> مدیریت چاپگرها</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> FTP (File Transfer Protocol) برای انتقال فایل‌ها بین کامپیوترها در شبکه استفاده می‌شود و از پورت‌های TCP 21 (کنترل) و 20 (داده) استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۵۸ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۵۸</strong></p>
                <p>پروتکل <strong>TFTP</strong> چه تفاوتی با FTP دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> TFTP سریع‌تر و سبک‌تر است اما قابلیت احراز هویت ندارد</li>
                    <li><strong>ب)</strong> TFTP امنیت بیشتری دارد</li>
                    <li><strong>ج)</strong> TFTP از TCP استفاده می‌کند</li>
                    <li><strong>د)</strong> TFTP برای ایمیل استفاده می‌شود</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> TFTP (Trivial File Transfer Protocol) نسخه ساده‌شده FTP است که از UDP استفاده می‌کند، سبک‌تر و سریع‌تر است اما <strong>احراز هویت و امنیت ندارد</strong>. معمولاً برای انتقال فایل‌های پیکربندی در شبکه‌های داخلی استفاده می‌شود.
                </div>
            </div>

            <!-- سوال ۵۹ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۵۹</strong></p>
                <p>پروتکل <strong>SSH</strong> چه کاربردی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> دسترسی امن از راه دور به سیستم‌ها</li>
                    <li><strong>ب)</strong> انتقال فایل</li>
                    <li><strong>ج)</strong> ارسال ایمیل</li>
                    <li><strong>د)</strong> مرور وب</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> SSH (Secure Shell) یک پروتکل امن برای دسترسی از راه دور به سیستم‌ها است که جایگزین Telnet ناامن شده است. از پورت TCP 22 استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۶۰ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۶۰</strong></p>
                <p>پروتکل <strong>Telnet</strong> چه مشکلی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> کند است</li>
                    <li><strong>ب)</strong> از رمزنگاری پشتیبانی نمی‌کند</li>
                    <li><strong>ج)</strong> فقط در ویندوز کار می‌کند</li>
                    <li><strong>د)</strong> گران است</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> Telnet اطلاعات را به صورت <strong>متن ساده (Plain Text)</strong> ارسال می‌کند و از رمزنگاری پشتیبانی نمی‌کند، بنابراین SSH جایگزین امن آن شده است.
                </div>
            </div>

            <!-- سوال ۶۱ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۶۱</strong></p>
                <p>پروتکل <strong>SNMP</strong> برای چه کاری استفاده می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> مدیریت و نظارت بر تجهیزات شبکه</li>
                    <li><strong>ب)</strong> انتقال فایل</li>
                    <li><strong>ج)</strong> ارسال ایمیل</li>
                    <li><strong>د)</strong> مرور وب</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> SNMP (Simple Network Management Protocol) برای مدیریت و نظارت بر تجهیزات شبکه مانند روترها، سوئیچ‌ها و سرورها استفاده می‌شود.
                </div>
            </div>

            <!-- سوال ۶۲ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۶۲</strong></p>
                <p>پورت‌های پروتکل <strong>SNMP</strong> کدامند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> UDP 161 و 162</li>
                    <li><strong>ب)</strong> TCP 161 و 162</li>
                    <li><strong>ج)</strong> UDP 53</li>
                    <li><strong>د)</strong> TCP 25</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> SNMP از پورت UDP 161 برای ارتباط مدیر (Manager) و عامل (Agent) و UDP 162 برای دریافت تله‌ها (Traps) استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۶۳ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۶۳</strong></p>
                <p>پروتکل <strong>NTP</strong> چه وظیفه‌ای دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> همگام‌سازی زمان بین دستگاه‌های شبکه</li>
                    <li><strong>ب)</strong> انتقال فایل</li>
                    <li><strong>ج)</strong> ارسال ایمیل</li>
                    <li><strong>د)</strong> مدیریت چاپگرها</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> NTP (Network Time Protocol) زمان دستگاه‌های شبکه را با یک منبع دقیق زمانی همگام‌سازی می‌کند. دقت آن تا چند میلی‌ثانیه در شبکه‌های محلی است.
                </div>
            </div>

            <!-- سوال ۶۴ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۶۴</strong></p>
                <p>پروتکل <strong>SMB</strong> برای چه کاری استفاده می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> اشتراک‌گذاری فایل و چاپگر در شبکه‌های ویندوز</li>
                    <li><strong>ب)</strong> انتقال فایل</li>
                    <li><strong>ج)</strong> ارسال ایمیل</li>
                    <li><strong>د)</strong> مرور وب</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> SMB (Server Message Block) پروتکل اصلی برای اشتراک‌گذاری فایل‌ها، چاپگرها و ارتباط بین فرآیندی در شبکه‌های مایکروسافت ویندوز است.
                </div>
            </div>

            <!-- سوال ۶۵ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۶۵</strong></p>
                <p><strong>NAT</strong> چه کاربردی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> ترجمه آدرس‌های خصوصی به عمومی</li>
                    <li><strong>ب)</strong> رمزنگاری ارتباطات</li>
                    <li><strong>ج)</strong> مسیریابی بسته‌ها</li>
                    <li><strong>د)</strong> تشخیص خطا</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> NAT (Network Address Translation) آدرس‌های IP خصوصی (مانند 192.168.x.x) را به آدرس‌های IP عمومی ترجمه می‌کند تا چندین دستگاه بتوانند با یک آدرس عمومی به اینترنت متصل شوند.
                </div>
            </div>

            <!-- سوال ۶۶ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۶۶</strong></p>
                <p><strong>PAT</strong> چه تفاوتی با NAT دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> PAT از پورت‌ها برای تمایز بین دستگاه‌ها استفاده می‌کند</li>
                    <li><strong>ب)</strong> PAT سریع‌تر است</li>
                    <li><strong>ج)</strong> PAT امنیت بیشتری دارد</li>
                    <li><strong>د)</strong> PAT فقط در ویندوز کار می‌کند</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> PAT (Port Address Translation) که به عنوان <strong>NAT Overload</strong> نیز شناخته می‌شود، با استفاده از شماره پورت‌های متفاوت، چندین آدرس خصوصی را به <strong>یک آدرس عمومی</strong> نگاشت می‌کند. این رایج‌ترین نوع NAT در شبکه‌های خانگی و سازمانی است.
                </div>
            </div>

            <!-- سوال ۶۷ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۶۷</strong></p>
                <p><strong>VLAN</strong> چه مزیتی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> افزایش امنیت و کاهش ترافیک پخش (Broadcast)</li>
                    <li><strong>ب)</strong> افزایش سرعت شبکه</li>
                    <li><strong>ج)</strong> کاهش هزینه‌ها</li>
                    <li><strong>د)</strong> افزایش برد شبکه</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> VLAN (Virtual Local Area Network) با تقسیم شبکه به بخش‌های منطقی مجزا، <strong>امنیت</strong> را افزایش داده و <strong>ترافیک پخش (Broadcast)</strong> را کاهش می‌دهد. هر VLAN یک دامنه پخش مجزا است.
                </div>
            </div>

            <!-- سوال ۶۸ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۶۸</strong></p>
                <p><strong>دامنه برخورد (Collision Domain)</strong> چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> بخشی از شبکه که در آن بسته‌ها می‌توانند با یکدیگر برخورد کنند</li>
                    <li><strong>ب)</strong> بخشی از شبکه که در آن بسته‌ها پخش می‌شوند</li>
                    <li><strong>ج)</strong> محدوده آدرس‌های IP</li>
                    <li><strong>د)</strong> محدوده آدرس‌های MAC</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> دامنه برخورد بخشی از شبکه است که در آن بسته‌های داده هنگام ارسال همزمان می‌توانند با یکدیگر برخورد کنند. <strong>سوئیچ</strong> به ازای هر پورت یک دامنه برخورد مجزا ایجاد می‌کند، در حالی که <strong>هاب</strong> همه پورت‌ها را در یک دامنه برخورد قرار می‌دهد.
                </div>
            </div>

            <!-- سوال ۶۹ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۶۹</strong></p>
                <p><strong>CSMA/CD</strong> در چه نوع شبکه‌هایی استفاده می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> شبکه‌های بی‌سیم</li>
                    <li><strong>ب)</strong> شبکه‌های اترنت سیمی</li>
                    <li><strong>ج)</strong> شبکه‌های تلفن</li>
                    <li><strong>د)</strong> شبکه‌های فیبر نوری</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> CSMA/CD (Carrier Sense Multiple Access with Collision Detection) در شبکه‌های <strong>اترنت سیمی</strong> برای تشخیص و مدیریت برخوردها استفاده می‌شود. دستگاه ابتدا کانال را بررسی می‌کند و در صورت برخورد، مجدداً ارسال می‌کند.
                </div>
            </div>

            <!-- سوال ۷۰ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۷۰</strong></p>
                <p><strong>CSMA/CA</strong> در چه نوع شبکه‌هایی استفاده می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> شبکه‌های بی‌سیم</li>
                    <li><strong>ب)</strong> شبکه‌های اترنت سیمی</li>
                    <li><strong>ج)</strong> شبکه‌های تلفن</li>
                    <li><strong>د)</strong> شبکه‌های فیبر نوری</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> CSMA/CA (Carrier Sense Multiple Access with Collision Avoidance) در شبکه‌های <strong>بی‌سیم</strong> برای <strong>جلوگیری از برخوردها</strong> استفاده می‌شود، زیرا در شبکه‌های بی‌سیم تشخیص برخورد (مانند CSMA/CD) به راحتی امکان‌پذیر نیست.
                </div>
            </div>

            <!-- سوال ۷۱ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۷۱</strong></p>
                <p><strong>MTU</strong> مخفف چیست و چه کاربردی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Maximum Transmission Unit – بزرگترین اندازه بسته قابل ارسال بدون تکه‌تکه‌سازی</li>
                    <li><strong>ب)</strong> Minimum Transmission Unit – کوچکترین اندازه بسته</li>
                    <li><strong>ج)</strong> Medium Transfer Unit – واحد انتقال متوسط</li>
                    <li><strong>د)</strong> Main Transfer Unit – واحد انتقال اصلی</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> MTU بزرگترین اندازه بسته‌ای است که می‌توان <strong>بدون تکه‌تکه‌سازی (Fragmentation)</strong> در شبکه ارسال کرد. MTU پیش‌فرض برای اترنت <strong>۱۵۰۰ بایت</strong> است.
                </div>
            </div>

            <!-- سوال ۷۲ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۷۲</strong></p>
                <p><strong>IPv6</strong> چند بیت آدرس دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> ۳۲ بیت</li>
                    <li><strong>ب)</strong> ۶۴ بیت</li>
                    <li><strong>ج)</strong> ۱۲۸ بیت</li>
                    <li><strong>د)</strong> ۲۵۶ بیت</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> IPv6 از آدرس‌های <strong>۱۲۸ بیتی</strong> استفاده می‌کند که امکان ایجاد تعداد بسیار زیادی آدرس منحصربه‌فرد را فراهم می‌کند (در مقایسه با IPv4 که ۳۲ بیت است).
                </div>
            </div>

            <!-- سوال ۷۳ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۷۳</strong></p>
                <p>کدام یک از موارد زیر <strong>مزیت IPv6</strong> نسبت به IPv4 است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> فضای آدرس بزرگتر</li>
                    <li><strong>ب)</strong> پیکربندی خودکار (بدون نیاز به DHCP)</li>
                    <li><strong>ج)</strong> عدم نیاز به NAT</li>
                    <li><strong>د)</strong> همه موارد فوق</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>د</strong><br>
                    <strong>📘 نکته:</strong> IPv6 مزایای متعددی دارد: فضای آدرس بزرگتر (۱۲۸ بیت در مقابل ۳۲ بیت)، پیکربندی خودکار (SLAAC) بدون نیاز به DHCP، عدم نیاز به NAT (هر دستگاه می‌تواند آدرس عمومی داشته باشد)، امنیت بهبودیافته (IPsec داخلی) و مسیریابی کارآمدتر.
                </div>
            </div>

            <!-- سوال ۷۴ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۷۴</strong></p>
                <p><strong>ماسک زیرشبکه (Subnet Mask)</strong> چه کاربردی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> تشخیص بخش شبکه از بخش میزبان در آدرس IP</li>
                    <li><strong>ب)</strong> تعیین سرعت شبکه</li>
                    <li><strong>ج)</strong> تشخیص خطا</li>
                    <li><strong>د)</strong> رمزنگاری داده</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> ماسک زیرشبکه برای تشخیص <strong>بخش شبکه (Network)</strong> از <strong>بخش میزبان (Host)</strong> در یک آدرس IP استفاده می‌شود. مثلاً در آدرس 192.168.1.10 با ماسک 255.255.255.0، بخش شبکه 192.168.1 و بخش میزبان 10 است.
                </div>
            </div>

            <!-- سوال ۷۵ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۷۵</strong></p>
                <p>کدام گزینه در مورد <strong>Ping</strong> درست است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> برای بررسی مسیر بسته‌ها استفاده می‌شود</li>
                    <li><strong>ب)</strong> برای تست اتصال به یک میزبان استفاده می‌شود</li>
                    <li><strong>ج)</strong> برای نمایش جدول مسیریابی استفاده می‌شود</li>
                    <li><strong>د)</strong> برای ترجمه نام دامنه استفاده می‌شود</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> Ping با ارسال بسته‌های ICMP Echo Request، <strong>اتصال</strong> به یک میزبان را تست و زمان رفت و برگشت (RTT) را اندازه‌گیری می‌کند.
                </div>
            </div>

            <!-- سوال ۷۶ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۷۶</strong></p>
                <p>پیام <strong>"Request Timed Out"</strong> در Ping نشان‌دهنده چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> میزبان در دسترس است</li>
                    <li><strong>ب)</strong> پاسخی دریافت نشده است</li>
                    <li><strong>ج)</strong> مسیر یافت شد</li>
                    <li><strong>د)</strong> نام دامنه ترجمه شد</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> پیام "Request Timed Out" نشان می‌دهد که میزبان مقصد به درخواست ICMP پاسخ نداده است. دلایل احتمالی: میزبان خاموش است، فایروال ICMP را مسدود کرده است، مسیر شبکه شکسته است یا میزبان در شبکه دیگری است و روتر پاسخ نمی‌دهد.
                </div>
            </div>

            <!-- سوال ۷۷ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۷۷</strong></p>
                <p>کدام دستور در ویندوز <strong>جدول ARP</strong> را نمایش می‌دهد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> arp -a</li>
                    <li><strong>ب)</strong> arp -d</li>
                    <li><strong>ج)</strong> arp -s</li>
                    <li><strong>د)</strong> ipconfig /all</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> دستور <code>arp -a</code> در ویندوز جدول ARP (نگاشت IP به MAC) را نمایش می‌دهد. <code>arp -d</code> جدول را پاک می‌کند و <code>arp -s</code> یک ورودی ثابت اضافه می‌کند.
                </div>
            </div>

            <!-- سوال ۷۸ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۷۸</strong></p>
                <p>کدام ابزار برای <strong>اسکن پورت‌های شبکه</strong> استفاده می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Nmap</li>
                    <li><strong>ب)</strong> Ping</li>
                    <li><strong>ج)</strong> Traceroute</li>
                    <li><strong>د)</strong> Ipconfig</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>Nmap</strong> یک ابزار قدرتمند برای کشف شبکه و اسکن پورت‌ها است که اطلاعاتی درباره میزبان‌های در دسترس، سرویس‌های در حال اجرا و سیستم‌عامل ارائه می‌دهد.
                </div>
            </div>

            <!-- سوال ۷۹ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۷۹</strong></p>
                <p>کدام گزینه در مورد <strong>Nmap</strong> درست است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> فقط در ویندوز کار می‌کند</li>
                    <li><strong>ب)</strong> یک ابزار متن‌باز برای کشف شبکه است</li>
                    <li><strong>ج)</strong> فقط پورت‌های TCP را اسکن می‌کند</li>
                    <li><strong>د)</strong> گران است</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> Nmap یک ابزار <strong>متن‌باز</strong> و رایگان است که در سیستم‌عامل‌های مختلف (ویندوز، لینوکس، macOS) کار می‌کند و می‌تواند پورت‌های <strong>TCP و UDP</strong> را اسکن کند.
                </div>
            </div>

            <!-- سوال ۸۰ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۸۰</strong></p>
                <p>اسکن <strong>TCP SYN</strong> در Nmap چه ویژگی‌ای دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> به آن "اسکن مخفیانه" نیز گفته می‌شود</li>
                    <li><strong>ب)</strong> کامل‌ترین اسکن است</li>
                    <li><strong>ج)</strong> فقط پورت‌های UDP را اسکن می‌کند</li>
                    <li><strong>د)</strong> کندترین اسکن است</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> اسکن TCP SYN (Half-Open Scan) به دلیل اینکه <strong>اتصال کامل TCP (Three-Way Handshake) را انجام نمی‌دهد</strong>، "اسکن مخفیانه" نامیده می‌شود و در لاگ‌های سیستم کمتر ثبت می‌شود. نیاز به دسترسی ریشه دارد.
                </div>
            </div>

            <!-- سوال ۸۱ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۸۱</strong></p>
                <p>کدام گزینه در مورد <strong>Syslog</strong> درست است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> از پورت TCP 514 استفاده می‌کند</li>
                    <li><strong>ب)</strong> یک پروتکل استاندارد برای ارسال لاگ‌ها است</li>
                    <li><strong>ج)</strong> فقط در ویندوز کار می‌کند</li>
                    <li><strong>د)</strong> از رمزنگاری پشتیبانی می‌کند</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> Syslog یک پروتکل استاندارد برای ارسال پیام‌های لاگ از تجهیزات شبکه به یک سرور مرکزی است و معمولاً از پورت <strong>UDP 514</strong> استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۸۲ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۸۲</strong></p>
                <p><strong>سطح شدت (Severity Level)</strong> ۰ در Syslog به چه معناست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Emergency – سیستم غیرقابل استفاده است</li>
                    <li><strong>ب)</strong> Alert – اقدام فوری مورد نیاز است</li>
                    <li><strong>ج)</strong> Error – خطا رخ داده است</li>
                    <li><strong>د)</strong> Debug – اطلاعات اشکال‌زدایی</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> سطح شدت ۰ (Emergency) به معنای <strong>"سیستم غیرقابل استفاده است"</strong> مانند خرابی کامل سیستم. سطوح از ۰ (بحرانی‌ترین) تا ۷ (کم‌اهمیت‌ترین) دسته‌بندی می‌شوند.
                </div>
            </div>

            <!-- سوال ۸۳ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۸۳</strong></p>
                <p>کدام ابزار برای <strong>مشاهده مسیر بسته‌ها</strong> از مبدا تا مقصد استفاده می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Ping</li>
                    <li><strong>ب)</strong> Traceroute</li>
                    <li><strong>ج)</strong> Ipconfig</li>
                    <li><strong>د)</strong> Nslookup</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> <strong>Traceroute</strong> (و معادل ویندوزی آن <code>tracert</code>) با افزایش تدریجی مقدار TTL، <strong>مسیر عبور بسته‌ها</strong> از مبدا تا مقصد را نشان می‌دهد.
                </div>
            </div>

            <!-- سوال ۸۴ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۸۴</strong></p>
                <p><strong>حمله DDoS</strong> چه تفاوتی با DoS دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> DDoS از چندین منبع انجام می‌شود، DoS از یک منبع</li>
                    <li><strong>ب)</strong> DDoS کندتر است</li>
                    <li><strong>ج)</strong> DDoS فقط به وب‌سایت‌ها حمله می‌کند</li>
                    <li><strong>د)</strong> DoS امنیت بیشتری دارد</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> DDoS (Distributed Denial of Service) از <strong>چندین منبع</strong> (معمولاً یک شبکه بات – Botnet) برای حمله استفاده می‌کند، در حالی که DoS از <strong>یک منبع</strong> واحد انجام می‌شود. DDoS تشخیص و مسدودسازی را بسیار دشوارتر می‌کند.
                </div>
            </div>

            <!-- سوال ۸۵ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۸۵</strong></p>
                <p><strong>حمله فیشینگ (Phishing)</strong> چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> حمله به شبکه بی‌سیم</li>
                    <li><strong>ب)</strong> فریب کاربران برای افشای اطلاعات شخصی</li>
                    <li><strong>ج)</strong> اسکن پورت‌های شبکه</li>
                    <li><strong>د)</strong> حمله به سرور DNS</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> فیشینگ روشی برای کلاهبرداری است که در آن مهاجم با ارسال پیام‌های جعلی (ایمیل، پیامک)، کاربران را فریب می‌دهد تا اطلاعات شخصی مانند رمز عبور یا شماره کارت اعتباری را افشا کنند.
                </div>
            </div>

            <!-- سوال ۸۶ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۸۶</strong></p>
                <p><strong>حمله مرد میانی (MITM)</strong> چگونه انجام می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> مهاجم خود را بین فرستنده و گیرنده قرار می‌دهد</li>
                    <li><strong>ب)</strong> مهاجم رمز عبور را حدس می‌زند</li>
                    <li><strong>ج)</strong> مهاجم شبکه را از کار می‌اندازد</li>
                    <li><strong>د)</strong> مهاجم فایل‌ها را رمزنگاری می‌کند</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> در حمله MITM، مهاجم به طور مخفیانه <strong>ارتباط بین دو طرف</strong> را رهگیری و احتمالاً تغییر می‌دهد، در حالی که هر دو طرف فکر می‌کنند مستقیماً با یکدیگر در ارتباط هستند.
                </div>
            </div>

            <!-- سوال ۸۷ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۸۷</strong></p>
                <p><strong>باج‌افزار (Ransomware)</strong> چه کاری انجام می‌دهد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> فایل‌ها را رمزنگاری کرده و برای رمزگشایی باج می‌خواهد</li>
                    <li><strong>ب)</strong> شبکه را از کار می‌اندازد</li>
                    <li><strong>ج)</strong> رمزهای عبور را سرقت می‌کند</li>
                    <li><strong>د)</strong> اسکن پورت انجام می‌دهد</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> باج‌افزار فایل‌های قربانی را <strong>رمزنگاری</strong> می‌کند و برای بازگرداندن دسترسی به آنها، درخواست <strong>باج</strong> (معمولاً به صورت ارز دیجیتال مانند بیت‌کوین) می‌کند. معروف‌ترین نمونه‌ها: WannaCry، Petya و Locky.
                </div>
            </div>

            <!-- سوال ۸۸ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۸۸</strong></p>
                <p><strong>اصل حداقل دسترسی (Principle of Least Privilege)</strong> یعنی چه؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> به کاربران فقط دسترسی‌های ضروری را اعطا کنید</li>
                    <li><strong>ب)</strong> به همه کاربران دسترسی کامل بدهید</li>
                    <li><strong>ج)</strong> دسترسی را فقط به مدیران محدود کنید</li>
                    <li><strong>د)</strong> از رمزنگاری استفاده کنید</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> اصل حداقل دسترسی یعنی به هر کاربر فقط <strong>حداقل دسترسی‌هایی</strong> که برای انجام وظایف خود نیاز دارد، اعطا شود تا خطر سوءاستفاده و نفوذ کاهش یابد.
                </div>
            </div>

            <!-- سوال ۸۹ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۸۹</strong></p>
                <p><strong>امنیت فیزیکی</strong> چه ارتباطی با امنیت سایبری دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> امنیت فیزیکی اولین لایه دفاعی در امنیت سایبری است</li>
                    <li><strong>ب)</strong> امنیت فیزیکی ربطی به امنیت سایبری ندارد</li>
                    <li><strong>ج)</strong> امنیت فیزیکی جایگزین امنیت سایبری می‌شود</li>
                    <li><strong>د)</strong> امنیت فیزیکی فقط برای سرورها مهم است</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> امنیت فیزیکی <strong>اولین و مهم‌ترین لایه دفاعی</strong> است. اگر مهاجم به صورت فیزیکی به تجهیزات (اتاق سرور، سوئیچ‌ها، روترها) دسترسی پیدا کند، تمام لایه‌های امنیت منطقی (فایروال، رمزهای عبور، رمزنگاری) بی‌اثر می‌شوند.
                </div>
            </div>

            <!-- سوال ۹۰ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۹۰</strong></p>
                <p>کدام یک از موارد زیر <strong>بخشی از امنیت فیزیکی</strong> محسوب می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> کنترل دسترسی به ساختمان (کارت هوشمند، دوربین، نگهبان)</li>
                    <li><strong>ب)</strong> فایروال</li>
                    <li><strong>ج)</strong> آنتی‌ویروس</li>
                    <li><strong>د)</strong> رمزنگاری</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>کنترل دسترسی به ساختمان</strong> (کارت‌های هوشمند، نگهبانان، دوربین‌های مداربسته، قفل‌ها) بخشی از <strong>امنیت فیزیکی</strong> است. فایروال، آنتی‌ویروس و رمزنگاری بخشی از <strong>امنیت منطقی (سایبری)</strong> محسوب می‌شوند.
                </div>
            </div>



            <!-- ============ بخش سوم: توپولوژی‌ها و مدل OSI (سوالات ۹۱ تا ۱۳۵) ============ -->
            <h2>📍 بخش سوم: توپولوژی‌ها، استانداردهای بی‌سیم، مدل OSI، تجهیزات و مفاهیم پیشرفته</h2>

            <h3>سوالات ۹۱ تا ۱۳۵</h3>

            <!-- سوال ۹۱ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۹۱</strong></p>
                <p>کدام توپولوژی از یک <strong>کابل اصلی با دو انتهای پایانی (Terminated)</strong> استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Star</li>
                    <li><strong>ب)</strong> Bus</li>
                    <li><strong>ج)</strong> Ring</li>
                    <li><strong>د)</strong> Mesh</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> توپولوژی <strong>Bus</strong> از یک کابل اصلی (Backbone) با دو انتهای پایانی استفاده می‌کند که تمام دستگاه‌ها به آن متصل می‌شوند. اگر کابل اصلی قطع شود، <strong>کل شبکه از کار می‌افتد</strong>.
                </div>
            </div>

            <!-- سوال ۹۲ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۹۲</strong></p>
                <p>در توپولوژی <strong>حلقه (Ring)</strong>، داده‌ها چگونه انتقال می‌یابند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> به صورت پخش (Broadcast) به همه دستگاه‌ها</li>
                    <li><strong>ب)</strong> به صورت ترتیبی از دستگاهی به دستگاه دیگر در یک حلقه</li>
                    <li><strong>ج)</strong> از طریق یک دستگاه مرکزی</li>
                    <li><strong>د)</strong> از طریق مسیرهای متعدد</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> در توپولوژی حلقه، داده‌ها به صورت <strong>ترتیبی</strong> از یک دستگاه به دستگاه دیگر در یک مسیر دایره‌ای حرکت می‌کنند تا به مقصد برسند.
                </div>
            </div>

            <!-- سوال ۹۳ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۹۳</strong></p>
                <p>در توپولوژی <strong>مش کامل (Full Mesh)</strong>، هر دستگاه به چند دستگاه متصل است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> فقط به یک دستگاه</li>
                    <li><strong>ب)</strong> به دو دستگاه</li>
                    <li><strong>ج)</strong> به تمام دستگاه‌های دیگر</li>
                    <li><strong>د)</strong> به یک دستگاه مرکزی</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> در توپولوژی مش کامل، هر دستگاه به <strong>تمام دستگاه‌های دیگر</strong> در شبکه متصل است که بالاترین سطح افزونگی و قابلیت اطمینان را فراهم می‌کند.
                </div>
            </div>

            <!-- سوال ۹۴ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۹۴</strong></p>
                <p>کدام توپولوژی <strong>بیشترین هزینه کابل‌کشی</strong> را دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Bus</li>
                    <li><strong>ب)</strong> Star</li>
                    <li><strong>ج)</strong> Ring</li>
                    <li><strong>د)</strong> Mesh</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>د</strong><br>
                    <strong>📘 نکته:</strong> توپولوژی <strong>Mesh</strong> به دلیل اتصالات متعدد بین دستگاه‌ها، بیشترین هزینه کابل‌کشی و سخت‌افزار را دارد. برای N دستگاه در Full Mesh، تعداد اتصالات برابر با <code>N(N-1)/2</code> است.
                </div>
            </div>

            <!-- سوال ۹۵ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۹۵</strong></p>
                <p>کدام توپولوژی در شبکه‌های <strong>Wi-Fi خانگی</strong> بیشتر استفاده می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Ad Hoc</li>
                    <li><strong>ب)</strong> Infrastructure</li>
                    <li><strong>ج)</strong> Mesh</li>
                    <li><strong>د)</strong> Ring</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> توپولوژی <strong>Infrastructure</strong> با استفاده از یک نقطه دسترسی (Access Point) مرکزی، رایج‌ترین توپولوژی در شبکه‌های Wi-Fi خانگی و سازمانی است (بیش از ۹۵٪ شبکه‌ها).
                </div>
            </div>

            <!-- سوال ۹۶ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۹۶</strong></p>
                <p>استاندارد <strong>802.11n</strong> در چه باندهای فرکانسی کار می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> فقط ۲.۴ گیگاهرتز</li>
                    <li><strong>ب)</strong> فقط ۵ گیگاهرتز</li>
                    <li><strong>ج)</strong> ۲.۴ و ۵ گیگاهرتز</li>
                    <li><strong>د)</strong> ۶ گیگاهرتز</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> استاندارد 802.11n (Wi-Fi 4) در هر دو باند <strong>۲.۴ و ۵ گیگاهرتز</strong> کار می‌کند و حداکثر نرخ داده <strong>۶۰۰ مگابیت بر ثانیه</strong> را ارائه می‌دهد.
                </div>
            </div>

            <!-- سوال ۹۷ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۹۷</strong></p>
                <p>کدام استاندارد بی‌سیم <strong>اولین بار</strong> از باند ۵ گیگاهرتز استفاده کرد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> 802.11a</li>
                    <li><strong>ب)</strong> 802.11b</li>
                    <li><strong>ج)</strong> 802.11g</li>
                    <li><strong>د)</strong> 802.11n</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> استاندارد <strong>802.11a</strong> که در سال ۱۹۹۹ تصویب شد، اولین استانداردی بود که از باند <strong>۵ گیگاهرتز</strong> استفاده کرد و نرخ داده ۵۴ مگابیت بر ثانیه را ارائه می‌داد.
                </div>
            </div>

            <!-- سوال ۹۸ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۹۸</strong></p>
                <p>برد معمولی <strong>داخل ساختمان</strong> برای استاندارد 802.11ac چقدر است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> ۱۰۰ فوت</li>
                    <li><strong>ب)</strong> ۱۲۵ فوت</li>
                    <li><strong>ج)</strong> ۹۰ فوت</li>
                    <li><strong>د)</strong> ۲۲۵ فوت</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> برد معمولی داخل ساختمان برای <strong>802.11ac (Wi-Fi 5)</strong> حدود <strong>۹۰ فوت (۲۷ متر)</strong> است، در حالی که در فضای باز تا ۱۰۰۰ فوت (۳۰۰ متر) می‌رسد.
                </div>
            </div>

            <!-- سوال ۹۹ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۹۹</strong></p>
                <p>کدام یک از موارد زیر <strong>مزیت استاندارد 802.11ax</strong> نسبت به نسخه‌های قبلی است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> سرعت بالاتر و کارایی بهتر در محیط‌های شلوغ</li>
                    <li><strong>ب)</strong> فقط در باند ۲.۴ گیگاهرتز کار می‌کند</li>
                    <li><strong>ج)</strong> برد کمتر دارد</li>
                    <li><strong>د)</strong> هزینه بیشتری دارد</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>802.11ax (Wi-Fi 6)</strong> علاوه بر سرعت بالاتر (~۹.۶ گیگابیت بر ثانیه)، <strong>کارایی بهتری در محیط‌های شلوغ</strong> با دستگاه‌های متعدد ارائه می‌دهد (با استفاده از OFDMA و MU-MIMO پیشرفته) و از هر دو باند ۲.۴، ۵ و ۶ گیگاهرتز پشتیبانی می‌کند.
                </div>
            </div>

            <!-- سوال ۱۰۰ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۰۰</strong></p>
                <p>کدام لایه از مدل OSI وظیفه <strong>رمزنگاری و فشرده‌سازی داده</strong> را بر عهده دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> لایه کاربرد</li>
                    <li><strong>ب)</strong> لایه نمایش</li>
                    <li><strong>ج)</strong> لایه جلسه</li>
                    <li><strong>د)</strong> لایه ترابری</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> لایه <strong>نمایش (Presentation Layer – لایه ۶)</strong> وظیفه <strong>رمزنگاری، فشرده‌سازی و ترجمه فرمت</strong> داده را بر عهده دارد.
                </div>
            </div>

            <!-- سوال ۱۰۱ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۰۱</strong></p>
                <p>کدام لایه از مدل OSI وظیفه <strong>کنترل دیالوگ (Dialog Control)</strong> را بر عهده دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> لایه کاربرد</li>
                    <li><strong>ب)</strong> لایه نمایش</li>
                    <li><strong>ج)</strong> لایه جلسه</li>
                    <li><strong>د)</strong> لایه ترابری</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> لایه <strong>جلسه (Session Layer – لایه ۵)</strong> وظیفه ایجاد، مدیریت و پایان دادن به جلسات ارتباطی و <strong>کنترل دیالوگ</strong> (سیمپلکس، نیمه‌دوطرفه، دوطرفه) بین دستگاه‌ها را بر عهده دارد.
                </div>
            </div>

            <!-- سوال ۱۰۲ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۰۲</strong></p>
                <p>کدام لایه از مدل OSI وظیفه <strong>تشخیص خطا (Error Detection)</strong> را بر عهده دارد اما <strong>تصحیح خطا</strong> را انجام نمی‌دهد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> لایه فیزیکی</li>
                    <li><strong>ب)</strong> لایه پیوند داده</li>
                    <li><strong>ج)</strong> لایه شبکه</li>
                    <li><strong>د)</strong> لایه ترابری</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> لایه <strong>پیوند داده (Data Link Layer – لایه ۲)</strong> تشخیص خطا را انجام می‌دهد (با استفاده از CRC) اما <strong>تصحیح خطا</strong> را به لایه‌های بالاتر (به ویژه لایه ترابری) واگذار می‌کند.
                </div>
            </div>

            <!-- سوال ۱۰۳ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۰۳</strong></p>
                <p><strong>PDU</strong> در لایه ترابری برای TCP چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> بیت</li>
                    <li><strong>ب)</strong> قاب</li>
                    <li><strong>ج)</strong> بسته</li>
                    <li><strong>د)</strong> سگمنت</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>د</strong><br>
                    <strong>📘 نکته:</strong> در لایه ترابری، PDU برای <strong>TCP</strong> "سگمنت (Segment)" و برای <strong>UDP</strong> "دیتاگرام (Datagram)" نامیده می‌شود.
                </div>
            </div>

            <!-- سوال ۱۰۴ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۰۴</strong></p>
                <p><strong>کپسوله‌سازی (Encapsulation)</strong> در مدل OSI به چه معناست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> افزودن هدر به داده در هر لایه هنگام عبور از لایه‌های بالاتر به پایین‌تر</li>
                    <li><strong>ب)</strong> حذف هدر از داده هنگام عبور از لایه‌های پایین‌تر به بالاتر</li>
                    <li><strong>ج)</strong> رمزنگاری داده</li>
                    <li><strong>د)</strong> فشرده‌سازی داده</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>کپسوله‌سازی</strong> فرآیند افزودن هدر (و گاهی تریلر) به داده در هر لایه هنگام عبور از لایه‌های بالاتر به پایین‌تر است. ترتیب: Data → Segment → Packet → Frame → Bit.
                </div>
            </div>

            <!-- سوال ۱۰۵ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۰۵</strong></p>
                <p>مدل <strong>TCP/IP</strong> شامل چند لایه است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> ۴ لایه</li>
                    <li><strong>ب)</strong> ۵ لایه</li>
                    <li><strong>ج)</strong> ۷ لایه</li>
                    <li><strong>د)</strong> ۳ لایه</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> مدل TCP/IP اصلی <strong>۴ لایه</strong> دارد: (۱) Network Interface، (۲) Internet، (۳) Transport، (۴) Application. برخی منابع آن را <strong>۵ لایه</strong> نیز در نظر می‌گیرند.
                </div>
            </div>

            <!-- سوال ۱۰۶ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۰۶</strong></p>
                <p>کدام لایه در مدل TCP/IP معادل ترکیبی از لایه‌های <strong>فیزیکی و پیوند داده</strong> در مدل OSI است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Application</li>
                    <li><strong>ب)</strong> Transport</li>
                    <li><strong>ج)</strong> Internet</li>
                    <li><strong>د)</strong> Network Interface</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>د</strong><br>
                    <strong>📘 نکته:</strong> لایه <strong>Network Interface</strong> در مدل TCP/IP معادل ترکیبی از لایه‌های <strong>فیزیکی و پیوند داده</strong> در مدل OSI است و مسئول اتصال فیزیکی و ارسال فریم‌ها است.
                </div>
            </div>

            <!-- سوال ۱۰۷ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۰۷</strong></p>
                <p>کدام لایه در مدل TCP/IP معادل لایه <strong>شبکه</strong> در مدل OSI است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Application</li>
                    <li><strong>ب)</strong> Transport</li>
                    <li><strong>ج)</strong> Internet</li>
                    <li><strong>د)</strong> Network Interface</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> لایه <strong>Internet</strong> در مدل TCP/IP معادل لایه <strong>شبکه (Network)</strong> در مدل OSI است و وظیفه <strong>مسیریابی و آدرس‌دهی IP</strong> را بر عهده دارد.
                </div>
            </div>

            <!-- سوال ۱۰۸ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۰۸</strong></p>
                <p>کدام تجهیز شبکه در <strong>لایه ۳</strong> مدل OSI کار می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> سوئیچ</li>
                    <li><strong>ب)</strong> هاب</li>
                    <li><strong>ج)</strong> روتر</li>
                    <li><strong>د)</strong> تکرارکننده</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> <strong>روتر</strong> در لایه شبکه (لایه ۳) مدل OSI کار می‌کند و وظیفه <strong>مسیریابی</strong> بسته‌ها بین شبکه‌های مختلف را بر عهده دارد.
                </div>
            </div>

            <!-- سوال ۱۰۹ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۰۹</strong></p>
                <p><strong>هاب (Hub)</strong> در کدام لایه از مدل OSI کار می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> لایه فیزیکی</li>
                    <li><strong>ب)</strong> لایه پیوند داده</li>
                    <li><strong>ج)</strong> لایه شبکه</li>
                    <li><strong>د)</strong> لایه ترابری</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>هاب</strong> یک دستگاه <strong>لایه فیزیکی (لایه ۱)</strong> است که سیگنال را بدون هیچ گونه پردازش یا فیلتری به <strong>تمام پورت‌ها</strong> ارسال می‌کند.
                </div>
            </div>

            <!-- سوال ۱۱۰ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۱۰</strong></p>
                <p><strong>تفاوت اصلی سوئیچ و هاب</strong> چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> سوئیچ بر اساس آدرس MAC تصمیم‌گیری می‌کند، هاب سیگنال را به همه پورت‌ها ارسال می‌کند</li>
                    <li><strong>ب)</strong> سوئیچ سریع‌تر است</li>
                    <li><strong>ج)</strong> هاب گران‌تر است</li>
                    <li><strong>د)</strong> سوئیچ فقط در شبکه‌های بی‌سیم استفاده می‌شود</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>سوئیچ</strong> با استفاده از آدرس MAC، داده را فقط به <strong>پورت مقصد</strong> ارسال می‌کند، در حالی که <strong>هاب</strong> داده را به <strong>تمام پورت‌ها</strong> ارسال می‌کند.
                </div>
            </div>

            <!-- سوال ۱۱۱ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۱۱</strong></p>
                <p><strong>پل (Bridge)</strong> چه وظیفه‌ای دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> اتصال دو بخش از شبکه و فیلتر کردن بر اساس آدرس MAC</li>
                    <li><strong>ب)</strong> تقویت سیگنال</li>
                    <li><strong>ج)</strong> مسیریابی بین شبکه‌ها</li>
                    <li><strong>د)</strong> اختصاص آدرس IP</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>پل (Bridge)</strong> دو بخش از شبکه را به هم متصل کرده و ترافیک را بر اساس <strong>آدرس MAC</strong> فیلتر می‌کند تا از شلوغی شبکه جلوگیری کند.
                </div>
            </div>

            <!-- سوال ۱۱۲ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۱۲</strong></p>
                <p><strong>فایروال نسل بعدی (NGFW)</strong> چه قابلیت اضافی نسبت به فایروال سنتی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> بازرسی عمیق بسته‌ها (DPI) و کنترل برنامه‌ها</li>
                    <li><strong>ب)</strong> مسیریابی</li>
                    <li><strong>ج)</strong> سوئیچینگ</li>
                    <li><strong>د)</strong> فقط سرعت بالاتر</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> NGFW علاوه بر قابلیت‌های فایروال سنتی، <strong>بازرسی عمیق بسته‌ها (DPI)</strong>، <strong>کنترل برنامه‌ها</strong> و <strong>سیستم پیشگیری از نفوذ (IPS)</strong> را نیز ارائه می‌دهد.
                </div>
            </div>

            <!-- سوال ۱۱۳ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۱۳</strong></p>
                <p><strong>شکل‌دهنده ترافیک (Traffic Shaper)</strong> چه کاربردی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> اولویت‌بندی و کنترل پهنای باند برای برنامه‌های حیاتی</li>
                    <li><strong>ب)</strong> مسیریابی بسته‌ها</li>
                    <li><strong>ج)</strong> رمزنگاری داده</li>
                    <li><strong>د)</strong> تشخیص خطا</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> شکل‌دهنده ترافیک با <strong>اولویت‌بندی و کنترل پهنای باند</strong>، اطمینان می‌دهد که برنامه‌های حیاتی مانند VoIP عملکرد روانی داشته باشند.
                </div>
            </div>

            <!-- سوال ۱۱۴ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۱۴</strong></p>
                <p><strong>الگوریتم Round Robin</strong> در Load Balancer چگونه کار می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> درخواست‌ها را به صورت ترتیبی بین سرورها توزیع می‌کند</li>
                    <li><strong>ب)</strong> درخواست را به سرور با کمترین اتصال ارسال می‌کند</li>
                    <li><strong>ج)</strong> درخواست را بر اساس IP کاربر توزیع می‌کند</li>
                    <li><strong>د)</strong> درخواست را به سرور تصادفی ارسال می‌کند</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>Round Robin</strong> درخواست‌ها را به صورت <strong>ترتیبی و چرخشی</strong> بین سرورها توزیع می‌کند (سرور ۱ ← سرور ۲ ← سرور ۳ ← بازگشت به سرور ۱).
                </div>
            </div>

            <!-- سوال ۱۱۵ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۱۵</strong></p>
                <p><strong>CSMA/CD</strong> مخفف چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Carrier Sense Multiple Access with Collision Detection</li>
                    <li><strong>ب)</strong> Carrier Sense Multiple Access with Collision Avoidance</li>
                    <li><strong>ج)</strong> Central System Multiple Access with Collision Detection</li>
                    <li><strong>د)</strong> Central System Multiple Access with Collision Avoidance</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> CSMA/CD روش دسترسی در شبکه‌های <strong>اترنت سیمی</strong> برای <strong>تشخیص و مدیریت برخوردها</strong> است.
                </div>
            </div>

            <!-- سوال ۱۱۶ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۱۶</strong></p>
                <p><strong>CSMA/CA</strong> مخفف چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Carrier Sense Multiple Access with Collision Detection</li>
                    <li><strong>ب)</strong> Carrier Sense Multiple Access with Collision Avoidance</li>
                    <li><strong>ج)</strong> Central System Multiple Access with Collision Detection</li>
                    <li><strong>د)</strong> Central System Multiple Access with Collision Avoidance</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> CSMA/CA روش دسترسی در شبکه‌های <strong>بی‌سیم</strong> برای <strong>جلوگیری از برخوردها</strong> است.
                </div>
            </div>

            <!-- سوال ۱۱۷ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۱۷</strong></p>
                <p>کدام یک از موارد زیر <strong>دامنه برخورد (Collision Domain)</strong> را کاهش می‌دهد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> استفاده از هاب</li>
                    <li><strong>ب)</strong> استفاده از سوئیچ</li>
                    <li><strong>ج)</strong> استفاده از تکرارکننده</li>
                    <li><strong>د)</strong> استفاده از کابل طولانی‌تر</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> <strong>سوئیچ</strong> به ازای هر پورت یک دامنه برخورد مجزا ایجاد می‌کند، در حالی که <strong>هاب</strong> همه دستگاه‌ها را در <strong>یک دامنه برخورد</strong> قرار می‌دهد.
                </div>
            </div>

            <!-- سوال ۱۱۸ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۱۸</strong></p>
                <p><strong>دامنه پخش (Broadcast Domain)</strong> در کدام لایه تعریف می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> لایه فیزیکی</li>
                    <li><strong>ب)</strong> لایه پیوند داده</li>
                    <li><strong>ج)</strong> لایه شبکه</li>
                    <li><strong>د)</strong> لایه ترابری</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> دامنه پخش در <strong>لایه شبکه (لایه ۳)</strong> تعریف می‌شود و <strong>روترها</strong> مرز دامنه پخش هستند. سوئیچ‌ها دامنه پخش را جدا نمی‌کنند (مگر با VLAN).
                </div>
            </div>

            <!-- سوال ۱۱۹ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۱۹</strong></p>
                <p><strong>VLAN</strong> چه تأثیری بر دامنه‌های برخورد و پخش دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> دامنه برخورد را کاهش می‌دهد</li>
                    <li><strong>ب)</strong> دامنه پخش را کاهش می‌دهد</li>
                    <li><strong>ج)</strong> هر دو دامنه را کاهش می‌دهد</li>
                    <li><strong>د)</strong> هیچ تأثیری ندارد</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> <strong>VLAN</strong> <strong>دامنه پخش</strong> را کاهش می‌دهد (هر VLAN یک دامنه پخش مجزا است)، در حالی که <strong>سوئیچ</strong> دامنه برخورد را کاهش می‌دهد.
                </div>
            </div>

            <!-- سوال ۱۲۰ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۲۰</strong></p>
                <p><strong>RIP</strong> چه نوع پروتکل مسیریابی است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Link-State</li>
                    <li><strong>ب)</strong> Distance-Vector</li>
                    <li><strong>ج)</strong> Hybrid</li>
                    <li><strong>د)</strong> Static</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> <strong>RIP</strong> یک پروتکل <strong>Distance-Vector</strong> است که بر اساس <strong>تعداد هاپ</strong> تصمیم‌گیری می‌کند و حداکثر ۱۵ هاپ را پشتیبانی می‌کند.
                </div>
            </div>

            <!-- سوال ۱۲۱ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۲۱</strong></p>
                <p><strong>OSPF</strong> چه نوع پروتکل مسیریابی است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Link-State</li>
                    <li><strong>ب)</strong> Distance-Vector</li>
                    <li><strong>ج)</strong> Hybrid</li>
                    <li><strong>د)</strong> Static</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>OSPF</strong> یک پروتکل <strong>Link-State</strong> است که نقشه کامل شبکه را ساخته و بر اساس <strong>هزینه (Cost)</strong> بهترین مسیر را انتخاب می‌کند.
                </div>
            </div>

            <!-- سوال ۱۲۲ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۲۲</strong></p>
                <p><strong>مهمترین تفاوت</strong> بین مسیریابی ایستا و پویا چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> مسیریابی ایستا دستی است، پویا خودکار</li>
                    <li><strong>ب)</strong> مسیریابی ایستا سریع‌تر است</li>
                    <li><strong>ج)</strong> مسیریابی پویا امن‌تر است</li>
                    <li><strong>د)</strong> مسیریابی ایستا از الگوریتم استفاده می‌کند</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> در <strong>مسیریابی ایستا</strong>، مسیرها به صورت <strong>دستی</strong> توسط مدیر شبکه تنظیم می‌شوند، در حالی که در <strong>مسیریابی پویا</strong>، روترها به طور <strong>خودکار</strong> مسیرها را کشف و به‌روزرسانی می‌کنند.
                </div>
            </div>

            <!-- سوال ۱۲۳ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۲۳</strong></p>
                <p><strong>BGP</strong> چه نوع پروتکل مسیریابی است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Distance-Vector</li>
                    <li><strong>ب)</strong> Link-State</li>
                    <li><strong>ج)</strong> Hybrid (Path-Vector)</li>
                    <li><strong>د)</strong> Static</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> <strong>BGP</strong> یک پروتکل مسیریابی <strong>Path-Vector</strong> است که برای مسیریابی بین <strong>سیستم‌های خودمختار (AS)</strong> در اینترنت استفاده می‌شود.
                </div>
            </div>

            <!-- سوال ۱۲۴ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۲۴</strong></p>
                <p><strong>Administrative Distance</strong> در مسیریابی چه کاربردی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> اولویت پروتکل‌های مسیریابی را تعیین می‌کند</li>
                    <li><strong>ب)</strong> سرعت مسیر را تعیین می‌کند</li>
                    <li><strong>ج)</strong> هزینه مسیر را تعیین می‌کند</li>
                    <li><strong>د)</strong> تعداد هاپ را تعیین می‌کند</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>Administrative Distance</strong> اولویت پروتکل‌های مسیریابی را تعیین می‌کند؛ <strong>عدد کمتر = اولویت بالاتر</strong>. (مثلاً Static: ۱، OSPF: ۱۱۰، RIP: ۱۲۰)
                </div>
            </div>

            <!-- سوال ۱۲۵ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۲۵</strong></p>
                <p><strong>متریک (Metric)</strong> در مسیریابی چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> معیاری برای انتخاب بهترین مسیر</li>
                    <li><strong>ب)</strong> نام پروتکل مسیریابی</li>
                    <li><strong>ج)</strong> نوع روتر</li>
                    <li><strong>د)</strong> سرعت رابط</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>متریک</strong> معیاری مانند <strong>تعداد هاپ، پهنای باند، تأخیر یا هزینه</strong> است که برای انتخاب بهترین مسیر استفاده می‌شود.
                </div>
            </div>

            <!-- سوال ۱۲۶ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۲۶</strong></p>
                <p>کدام گزینه در مورد <strong>VLAN Trunking</strong> درست است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> امکان عبور ترافیک چندین VLAN از یک لینک</li>
                    <li><strong>ب)</strong> اتصال دو سوئیچ به صورت سری</li>
                    <li><strong>ج)</strong> ایجاد VLAN جدید</li>
                    <li><strong>د)</strong> حذف VLAN</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>Trunking</strong> به سوئیچ‌ها امکان می‌دهد ترافیک <strong>چندین VLAN</strong> را از طریق <strong>یک لینک واحد</strong> عبور دهند.
                </div>
            </div>

            <!-- سوال ۱۲۷ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۲۷</strong></p>
                <p>پروتکل <strong>802.1Q</strong> چه کاربردی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> استاندارد VLAN Tagging</li>
                    <li><strong>ب)</strong> پروتکل مسیریابی</li>
                    <li><strong>ج)</strong> استاندارد بی‌سیم</li>
                    <li><strong>د)</strong> پروتکل امنیتی</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>802.1Q</strong> استاندارد <strong>VLAN Tagging</strong> است که برای شناسایی VLANها در شبکه‌های اترنت استفاده می‌شود.
                </div>
            </div>

            <!-- سوال ۱۲۸ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۲۸</strong></p>
                <p><strong>STP (Spanning Tree Protocol)</strong> چه کاربردی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> جلوگیری از حلقه‌های شبکه در توپولوژی‌های افزونه</li>
                    <li><strong>ب)</strong> مسیریابی بسته‌ها</li>
                    <li><strong>ج)</strong> اختصاص آدرس IP</li>
                    <li><strong>د)</strong> رمزنگاری داده</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>STP</strong> با غیرفعال کردن برخی از مسیرها، از ایجاد <strong>حلقه (Loop)</strong> در شبکه‌های سوئیچینگ جلوگیری می‌کند.
                </div>
            </div>

            <!-- سوال ۱۲۹ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۲۹</strong></p>
                <p><strong>EtherChannel</strong> چه کاربردی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> ترکیب چندین لینک فیزیکی برای افزایش پهنای باند و افزونگی</li>
                    <li><strong>ب)</strong> ایجاد VLAN جدید</li>
                    <li><strong>ج)</strong> مسیریابی بین شبکه‌ها</li>
                    <li><strong>د)</strong> رمزنگاری داده</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>EtherChannel</strong> چندین لینک فیزیکی را به <strong>یک لینک منطقی</strong> ترکیب می‌کند تا <strong>پهنای باند</strong> افزایش یابد و <strong>افزونگی</strong> ایجاد شود.
                </div>
            </div>

            <!-- سوال ۱۳۰ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۳۰</strong></p>
                <p><strong>Port Security</strong> در سوئیچ چه کاری انجام می‌دهد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> محدود کردن تعداد آدرس‌های MAC مجاز در یک پورت</li>
                    <li><strong>ب)</strong> افزایش سرعت پورت</li>
                    <li><strong>ج)</strong> ایجاد VLAN</li>
                    <li><strong>د)</strong> مسیریابی</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>Port Security</strong> با محدود کردن تعداد آدرس‌های MAC مجاز در یک پورت، از اتصال دستگاه‌های غیرمجاز جلوگیری می‌کند.
                </div>
            </div>

            <!-- سوال ۱۳۱ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۳۱</strong></p>
                <p><strong>مد خرابی (Violation Mode)</strong> در Port Security چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> عکسی که سوئیچ در صورت نقض امنیت انجام می‌دهد</li>
                    <li><strong>ب)</strong> نوع کابل</li>
                    <li><strong>ج)</strong> سرعت پورت</li>
                    <li><strong>د)</strong> تنظیمات VLAN</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> در صورت نقض امنیت (اتصال دستگاه غیرمجاز)، سوئیچ می‌تواند پورت را <strong>Shutdown</strong>، <strong>Restrict</strong> یا <strong>Protect</strong> کند.
                </div>
            </div>

            <!-- سوال ۱۳۲ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۳۲</strong></p>
                <p><strong>DHCP Snooping</strong> چه کاربردی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> جلوگیری از حملات DHCP Server جعلی</li>
                    <li><strong>ب)</strong> اختصاص آدرس IP</li>
                    <li><strong>ج)</strong> مسیریابی</li>
                    <li><strong>د)</strong> رمزنگاری</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>DHCP Snooping</strong> با اعتماد فقط به پورت‌های مشخص به عنوان DHCP Server، از حملات <strong>Rogue DHCP Server</strong> جلوگیری می‌کند.
                </div>
            </div>

            <!-- سوال ۱۳۳ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۳۳</strong></p>
                <p><strong>Dynamic ARP Inspection (DAI)</strong> چه کاربردی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> جلوگیری از حملات ARP Spoofing</li>
                    <li><strong>ب)</strong> اختصاص آدرس IP</li>
                    <li><strong>ج)</strong> مسیریابی</li>
                    <li><strong>د)</strong> رمزنگاری</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>DAI</strong> با اعتبارسنجی بسته‌های ARP، از حملات <strong>ARP Spoofing</strong> و <strong>MITM</strong> جلوگیری می‌کند.
                </div>
            </div>

            <!-- سوال ۱۳۴ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۳۴</strong></p>
                <p><strong>Syslog Severity Level</strong> ۳ نشان‌دهنده چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Emergency</li>
                    <li><strong>ب)</strong> Alert</li>
                    <li><strong>ج)</strong> Error</li>
                    <li><strong>د)</strong> Warning</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 نکته:</strong> سطح شدت <strong>۳ (Error)</strong> نشان‌دهنده <strong>خطای استاندارد</strong> مانند خرابی یک رابط است.
                </div>
            </div>

            <!-- سوال ۱۳۵ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۳۵</strong></p>
                <p>کدام گزینه در مورد <strong>SIEM</strong> درست است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> فقط لاگ‌ها را جمع‌آوری می‌کند</li>
                    <li><strong>ب)</strong> لاگ‌ها را جمع‌آوری، تحلیل و همبستگی می‌کند</li>
                    <li><strong>ج)</strong> فقط در شبکه‌های بی‌سیم کار می‌کند</li>
                    <li><strong>د)</strong> جایگزین فایروال می‌شود</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> <strong>SIEM</strong> با جمع‌آوری، نرمال‌سازی، <strong>همبستگی</strong> و تحلیل لاگ‌ها، تهدیدات امنیتی را شناسایی و به تیم امنیتی هشدار می‌دهد.
                </div>
            </div>



            <!-- ============ بخش چهارم: امنیت و پورت‌ها (سوالات ۱۳۶ تا ۱۸۰) ============ -->
            <h2>📍 بخش چهارم: امنیت شبکه، پروتکل‌ها و پورت‌ها، مفاهیم پیشرفته و جمع‌بندی نهایی</h2>

            <h3>سوالات ۱۳۶ تا ۱۸۰</h3>

            <!-- سوال ۱۳۶ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۳۶</strong></p>
                <p><strong>حمله انکار سرویس توزیع‌شده (DDoS)</strong> معمولاً از چه روشی استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> یک کامپیوتر قدرتمند</li>
                    <li><strong>ب)</strong> شبکه بات (Botnet) از کامپیوترهای آلوده</li>
                    <li><strong>ج)</strong> یک سرور قدرتمند</li>
                    <li><strong>د)</strong> یک روتر</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> در حمله DDoS، مهاجم از یک <strong>شبکه بات (شامل هزاران کامپیوتر آلوده)</strong> برای تولید ترافیک عظیم و از کار انداختن هدف استفاده می‌کند. تشخیص و مسدودسازی آن بسیار دشوارتر از DoS است.
                </div>
            </div>

            <!-- سوال ۱۳۷ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۳۷</strong></p>
                <p><strong>حمله انکار سرویس (DoS)</strong> چه تأثیری بر شبکه دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> افزایش سرعت شبکه</li>
                    <li><strong>ب)</strong> غیرقابل دسترس کردن سرویس برای کاربران مجاز</li>
                    <li><strong>ج)</strong> افزایش امنیت</li>
                    <li><strong>د)</strong> بهبود عملکرد</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> هدف اصلی حملات <strong>DoS</strong> و <strong>DDoS</strong>، <strong>غیرقابل دسترس کردن سرویس‌ها</strong> و منابع شبکه برای کاربران عادی است. این حملات با مصرف کامل منابع هدف (پردازنده، حافظه، پهنای باند) انجام می‌شوند.
                </div>
            </div>

            <!-- سوال ۱۳۸ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۳۸</strong></p>
                <p>کدام یک از موارد زیر <strong>مثال حمله مهندسی اجتماعی (Social Engineering)</strong> است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> اسکن پورت</li>
                    <li><strong>ب)</strong> فیشینگ (Phishing)</li>
                    <li><strong>ج)</strong> حمله بروت‌فورس</li>
                    <li><strong>د)</strong> حمله DDoS</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> <strong>فیشینگ</strong> یکی از رایج‌ترین انواع حملات <strong>مهندسی اجتماعی</strong> است که در آن مهاجم با فریب کاربر (از طریق ایمیل، پیامک یا تماس تلفنی)، اطلاعات حساس را به دست می‌آورد. مهندسی اجتماعی از ضعف‌های انسانی سوءاستفاده می‌کند، نه ضعف‌های فنی.
                </div>
            </div>

            <!-- سوال ۱۳۹ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۳۹</strong></p>
                <p><strong>نقطه دسترسی مخرب (Rogue Access Point)</strong> چه خطری ایجاد می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> افزایش سرعت شبکه</li>
                    <li><strong>ب)</strong> شنود ترافیک و سرقت اطلاعات</li>
                    <li><strong>ج)</strong> بهبود پوشش Wi-Fi</li>
                    <li><strong>د)</strong> کاهش هزینه‌ها</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> نقطه دسترسی مخرب می‌تواند ترافیک کاربران را <strong>شنود</strong> کرده و اطلاعات حساس مانند رمزهای عبور، اطلاعات بانکی و ایمیل‌ها را جمع‌آوری کند. همچنین می‌تواند حملات <strong>مرد میانی (MITM)</strong> را اجرا کند.
                </div>
            </div>

            <!-- سوال ۱۴۰ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۴۰</strong></p>
                <p><strong>حمله بروت‌فورس (Brute Force)</strong> چگونه انجام می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> امتحان تمام ترکیب‌های ممکن رمز عبور</li>
                    <li><strong>ب)</strong> ارسال ایمیل‌های جعلی</li>
                    <li><strong>ج)</strong> نصب بدافزار</li>
                    <li><strong>د)</strong> اسکن پورت</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> در حمله بروت‌فورس، مهاجم با استفاده از نرم‌افزارهای خودکار، <strong>تمام ترکیب‌های ممکن</strong> رمز عبور را امتحان می‌کند. پیشگیری: استفاده از رمزهای پیچیده، محدودیت تلاش‌های ناموفق و MFA.
                </div>
            </div>

            <!-- سوال ۱۴۱ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۴۱</strong></p>
                <p><strong>حمله مرد میانی (MITM)</strong> در چه لایه‌هایی از مدل OSI ممکن است رخ دهد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> فقط لایه فیزیکی</li>
                    <li><strong>ب)</strong> لایه‌های ۲، ۳ و بالاتر</li>
                    <li><strong>ج)</strong> فقط لایه کاربرد</li>
                    <li><strong>د)</strong> فقط لایه ترابری</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> حملات MITM می‌توانند در لایه‌های مختلف مدل OSI رخ دهند: <strong>لایه ۲</strong> (ARP Spoofing)، <strong>لایه ۳</strong> (IP Spoofing)، <strong>لایه ۶</strong> (حملات SSL/TLS) و <strong>لایه ۷</strong> (حملات وب مانند Session Hijacking).
                </div>
            </div>

            <!-- سوال ۱۴۲ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۴۲</strong></p>
                <p><strong>باج‌افزار (Ransomware)</strong> معمولاً چگونه وارد سیستم می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> از طریق ایمیل‌های فیشینگ یا لینک‌های مخرب</li>
                    <li><strong>ب)</strong> از طریق اسکن پورت</li>
                    <li><strong>ج)</strong> از طریق حمله DDoS</li>
                    <li><strong>د)</strong> از طریق مهندسی اجتماعی</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> باج‌افزار معمولاً از طریق <strong>ایمیل‌های فیشینگ</strong> با پیوست‌های مخرب، <strong>لینک‌های آلوده</strong> در وب‌سایت‌ها و <strong>آسیب‌پذیری‌های نرم‌افزاری</strong> (مانند EternalBlue در WannaCry) وارد سیستم می‌شود.
                </div>
            </div>

            <!-- سوال ۱۴۳ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۴۳</strong></p>
                <p><strong>WannaCry</strong> چه نوع حمله‌ای بود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> باج‌افزار (Ransomware)</li>
                    <li><strong>ب)</strong> فیشینگ</li>
                    <li><strong>ج)</strong> DDoS</li>
                    <li><strong>د)</strong> MITM</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>WannaCry</strong> یک <strong>باج‌افزار</strong> معروف بود که در سال ۲۰۱۷ با استفاده از آسیب‌پذیری <strong>EternalBlue</strong> (در پروتکل SMB)، بیش از ۲۰۰٬۰۰۰ سیستم را در ۱۵۰ کشور آلوده کرد.
                </div>
            </div>

            <!-- سوال ۱۴۴ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۴۴</strong></p>
                <p><strong>ARP Spoofing</strong> چه نوع حمله‌ای است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> حمله به جدول ARP برای رهگیری ترافیک</li>
                    <li><strong>ب)</strong> حمله به سرور DNS</li>
                    <li><strong>ج)</strong> حمله به رمز عبور</li>
                    <li><strong>د)</strong> حمله به فایروال</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> در حمله <strong>ARP Spoofing</strong>، مهاجم با ارسال بسته‌های ARP جعلی، جدول ARP دستگاه‌ها را تغییر داده و ترافیک را به سمت خود هدایت می‌کند. این یک نوع حمله <strong>MITM</strong> در لایه ۲ است.
                </div>
            </div>

            <!-- سوال ۱۴۵ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۴۵</strong></p>
                <p><strong>DNS Spoofing</strong> چه نوع حمله‌ای است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> تغییر رکوردهای DNS برای هدایت کاربران به سایت‌های جعلی</li>
                    <li><strong>ب)</strong> حمله به سرور DHCP</li>
                    <li><strong>ج)</strong> حمله به رمز عبور</li>
                    <li><strong>د)</strong> حمله به فایروال</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> در حمله <strong>DNS Spoofing</strong>، مهاجم رکوردهای DNS را تغییر می‌دهد تا کاربران را به جای سایت اصلی، به یک <strong>سایت جعلی</strong> هدایت کند. این یک نوع حمله <strong>MITM</strong> در لایه کاربرد است.
                </div>
            </div>

            <!-- سوال ۱۴۶ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۴۶</strong></p>
                <p><strong>Zero-Day Vulnerability</strong> چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> آسیب‌پذیری که هنوز برای تولیدکننده نرم‌افزار شناخته‌شده نیست</li>
                    <li><strong>ب)</strong> یک روز قبل از حمله</li>
                    <li><strong>ج)</strong> آسیب‌پذیری که به‌روز شده است</li>
                    <li><strong>د)</strong> یک نوع بدافزار</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> آسیب‌پذیری <strong>Zero-Day</strong> به حفره امنیتی گفته می‌شود که هنوز برای تولیدکننده نرم‌افزار <strong>شناخته‌شده نیست</strong> و بنابراین <strong>هیچ وصله‌ای</strong> برای آن وجود ندارد. مهاجمان می‌توانند از این آسیب‌پذیری‌ها قبل از انتشار وصله سوءاستفاده کنند.
                </div>
            </div>

            <!-- سوال ۱۴۷ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۴۷</strong></p>
                <p><strong>دفاع در عمق (Defense in Depth)</strong> به چه معناست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> استفاده از چندین لایه امنیتی</li>
                    <li><strong>ب)</strong> استفاده از یک فایروال قوی</li>
                    <li><strong>ج)</strong> استفاده از رمزهای عبور پیچیده</li>
                    <li><strong>د)</strong> استفاده از آنتی‌ویروس</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>دفاع در عمق</strong> یک استراتژی امنیتی است که از <strong>چندین لایه دفاعی</strong> استفاده می‌کند: لایه فیزیکی (کنترل دسترسی به تجهیزات)، لایه شبکه (فایروال، IDS/IPS)، لایه برنامه (احراز هویت، رمزنگاری) و لایه داده (رمزنگاری داده‌ها، پشتیبان‌گیری). اگر یک لایه شکسته شود، لایه‌های دیگر همچنان محافظت می‌کنند.
                </div>
            </div>

            <!-- سوال ۱۴۸ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۴۸</strong></p>
                <p>پروتکل <strong>FTP</strong> از کدام پورت‌ها استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> TCP 20 و 21</li>
                    <li><strong>ب)</strong> TCP 22</li>
                    <li><strong>ج)</strong> UDP 69</li>
                    <li><strong>د)</strong> TCP 25</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> FTP از پورت <strong>TCP 20</strong> برای <strong>انتقال داده (Data)</strong> و پورت <strong>TCP 21</strong> برای <strong>کنترل (Control)</strong> (اتصال و ارسال دستورات) استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۱۴۹ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۴۹</strong></p>
                <p>پروتکل <strong>SSH</strong> از کدام پورت استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> TCP 22</li>
                    <li><strong>ب)</strong> TCP 23</li>
                    <li><strong>ج)</strong> TCP 21</li>
                    <li><strong>د)</strong> UDP 22</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> SSH از پورت <strong>TCP 22</strong> برای <strong>دسترسی امن از راه دور</strong> استفاده می‌کند و جایگزین Telnet (پورت ۲۳) شده است.
                </div>
            </div>

            <!-- سوال ۱۵۰ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۵۰</strong></p>
                <p>پروتکل <strong>Telnet</strong> از کدام پورت استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> TCP 22</li>
                    <li><strong>ب)</strong> TCP 23</li>
                    <li><strong>ج)</strong> TCP 21</li>
                    <li><strong>د)</strong> UDP 23</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> Telnet از پورت <strong>TCP 23</strong> استفاده می‌کند اما به دلیل <strong>عدم رمزنگاری</strong> (ارسال متن ساده)، <strong>SSH</strong> جایگزین امن آن شده است.
                </div>
            </div>

            <!-- سوال ۱۵۱ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۵۱</strong></p>
                <p>پروتکل <strong>SMTP</strong> از کدام پورت‌ها استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> TCP 25 (پیش‌فرض)، TCP 587 (با احراز هویت)، TCP 465 (با SSL)</li>
                    <li><strong>ب)</strong> TCP 110</li>
                    <li><strong>ج)</strong> TCP 143</li>
                    <li><strong>د)</strong> TCP 25 فقط</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> SMTP از پورت <strong>TCP 25</strong> به عنوان پیش‌فرض استفاده می‌کند، اما پورت‌های <strong>۵۸۷</strong> (با احراز هویت – Submission) و <strong>۴۶۵</strong> (با SSL/TLS – SMTPS) نیز برای ارسال ایمیل استفاده می‌شوند.
                </div>
            </div>

            <!-- سوال ۱۵۲ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۵۲</strong></p>
                <p>پروتکل <strong>POP3</strong> از کدام پورت‌ها استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> TCP 110 و TCP 995 (با SSL)</li>
                    <li><strong>ب)</strong> TCP 143</li>
                    <li><strong>ج)</strong> TCP 25</li>
                    <li><strong>د)</strong> TCP 587</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> POP3 از پورت <strong>TCP 110</strong> به صورت پیش‌فرض و <strong>TCP 995</strong> برای اتصال امن (POP3S) استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۱۵۳ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۵۳</strong></p>
                <p>پروتکل <strong>IMAP</strong> از کدام پورت‌ها استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> TCP 143 و TCP 993 (با SSL)</li>
                    <li><strong>ب)</strong> TCP 110</li>
                    <li><strong>ج)</strong> TCP 25</li>
                    <li><strong>د)</strong> TCP 587</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> IMAP از پورت <strong>TCP 143</strong> به صورت پیش‌فرض و <strong>TCP 993</strong> برای اتصال امن (IMAPS) استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۱۵۴ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۵۴</strong></p>
                <p>پروتکل <strong>HTTP</strong> از کدام پورت استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> TCP 80</li>
                    <li><strong>ب)</strong> TCP 443</li>
                    <li><strong>ج)</strong> UDP 80</li>
                    <li><strong>د)</strong> TCP 8080</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> HTTP از پورت <strong>TCP 80</strong> استفاده می‌کند. پورت <strong>۸۰۸۰</strong> نیز گاهی برای <strong>پراکسی</strong> یا تست استفاده می‌شود.
                </div>
            </div>

            <!-- سوال ۱۵۵ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۵۵</strong></p>
                <p>پروتکل <strong>HTTPS</strong> از کدام پورت استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> TCP 443</li>
                    <li><strong>ب)</strong> TCP 80</li>
                    <li><strong>ج)</strong> UDP 443</li>
                    <li><strong>د)</strong> TCP 8443</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> HTTPS (HTTP Secure) از پورت <strong>TCP 443</strong> برای ارتباط <strong>رمزنگاری‌شده</strong> با SSL/TLS استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۱۵۶ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۵۶</strong></p>
                <p>پروتکل <strong>DNS</strong> از کدام پورت‌ها استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> UDP 53 (اصلی)، TCP 53 (برای تراکنش‌های بزرگ)</li>
                    <li><strong>ب)</strong> TCP 53 فقط</li>
                    <li><strong>ج)</strong> UDP 53 فقط</li>
                    <li><strong>د)</strong> TCP 25</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> DNS معمولاً از <strong>UDP 53</strong> برای تراکنش‌های کوچک و <strong>TCP 53</strong> برای تراکنش‌های بزرگ (مانند انتقال منطقه - Zone Transfer) استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۱۵۷ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۵۷</strong></p>
                <p>پروتکل <strong>DHCP</strong> از کدام پورت‌ها استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> UDP 67 (سرور) و UDP 68 (کلاینت)</li>
                    <li><strong>ب)</strong> TCP 67 و 68</li>
                    <li><strong>ج)</strong> UDP 53</li>
                    <li><strong>د)</strong> UDP 161 و 162</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> DHCP سرور از پورت <strong>UDP 67</strong> و کلاینت از پورت <strong>UDP 68</strong> استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۱۵۸ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۵۸</strong></p>
                <p>پروتکل <strong>SNMP</strong> از کدام پورت‌ها استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> UDP 161 (درخواست‌ها) و UDP 162 (تله‌ها)</li>
                    <li><strong>ب)</strong> TCP 161 و 162</li>
                    <li><strong>ج)</strong> UDP 53</li>
                    <li><strong>د)</strong> UDP 67 و 68</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> SNMP از پورت <strong>UDP 161</strong> برای ارتباط مدیر (Manager) و عامل (Agent) و <strong>UDP 162</strong> برای دریافت <strong>تله‌ها (Traps)</strong> استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۱۵۹ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۵۹</strong></p>
                <p>پروتکل <strong>Syslog</strong> از کدام پورت استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> UDP 514</li>
                    <li><strong>ب)</strong> TCP 514</li>
                    <li><strong>ج)</strong> UDP 161</li>
                    <li><strong>د)</strong> TCP 25</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> Syslog معمولاً از پورت <strong>UDP 514</strong> برای ارسال پیام‌های لاگ استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۱۶۰ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۶۰</strong></p>
                <p>پروتکل <strong>TFTP</strong> از کدام پورت استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> UDP 69</li>
                    <li><strong>ب)</strong> TCP 69</li>
                    <li><strong>ج)</strong> UDP 68</li>
                    <li><strong>د)</strong> TCP 21</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> TFTP از پورت <strong>UDP 69</strong> برای انتقال فایل استفاده می‌کند (برخلاف FTP که از TCP استفاده می‌کند). TFTP سبک، سریع، اما <strong>بدون احراز هویت</strong> است.
                </div>
            </div>

            <!-- سوال ۱۶۱ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۶۱</strong></p>
                <p>پروتکل <strong>RDP</strong> از کدام پورت استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> TCP/UDP 3389</li>
                    <li><strong>ب)</strong> TCP 22</li>
                    <li><strong>ج)</strong> TCP 23</li>
                    <li><strong>د)</strong> UDP 3389 فقط</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> RDP (Remote Desktop Protocol) از پورت <strong>TCP/UDP 3389</strong> برای دسترسی از راه دور با رابط گرافیکی استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۱۶۲ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۶۲</strong></p>
                <p>پروتکل <strong>NTP</strong> از کدام پورت استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> UDP 123</li>
                    <li><strong>ب)</strong> TCP 123</li>
                    <li><strong>ج)</strong> UDP 53</li>
                    <li><strong>د)</strong> TCP 25</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> NTP (Network Time Protocol) از پورت <strong>UDP 123</strong> برای همگام‌سازی زمان استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۱۶۳ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۶۳</strong></p>
                <p>پروتکل <strong>LDAP</strong> از کدام پورت استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> TCP/UDP 389</li>
                    <li><strong>ب)</strong> TCP 636</li>
                    <li><strong>ج)</strong> UDP 389 فقط</li>
                    <li><strong>د)</strong> TCP 443</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> LDAP از پورت <strong>TCP/UDP 389</strong> استفاده می‌کند و <strong>LDAPS</strong> (امن) از پورت <strong>TCP 636</strong> استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۱۶۴ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۶۴</strong></p>
                <p>پروتکل <strong>Kerberos</strong> از کدام پورت استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> UDP/TCP 88</li>
                    <li><strong>ب)</strong> TCP 88 فقط</li>
                    <li><strong>ج)</strong> UDP 88 فقط</li>
                    <li><strong>د)</strong> TCP 389</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> Kerberos از پورت <strong>UDP/TCP 88</strong> برای احراز هویت مبتنی بر بلیط استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۱۶۵ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۶۵</strong></p>
                <p>پروتکل <strong>RADIUS</strong> از کدام پورت‌ها استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> UDP 1812 (احراز هویت) و UDP 1813 (حسابداری)</li>
                    <li><strong>ب)</strong> TCP 1812 و 1813</li>
                    <li><strong>ج)</strong> UDP 1645 و 1646 (قدیمی)</li>
                    <li><strong>د)</strong> هر دو موارد الف و ج</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>د</strong><br>
                    <strong>📘 نکته:</strong> RADIUS جدیدتر از پورت‌های <strong>UDP 1812</strong> (احراز هویت) و <strong>UDP 1813</strong> (حسابداری) استفاده می‌کند. نسخه‌های قدیمی از <strong>UDP 1645</strong> و <strong>UDP 1646</strong> استفاده می‌کردند.
                </div>
            </div>

            <!-- سوال ۱۶۶ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۶۶</strong></p>
                <p>پروتکل <strong>TACACS+</strong> از کدام پورت استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> TCP 49</li>
                    <li><strong>ب)</strong> UDP 49</li>
                    <li><strong>ج)</strong> TCP 1812</li>
                    <li><strong>د)</strong> UDP 1812</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>TACACS+</strong> پروتکل اختصاصی <strong>سیسکو</strong> است که از پورت <strong>TCP 49</strong> برای احراز هویت، مجوزدهی و حسابداری استفاده می‌کند و سه وظیفه AAA را از هم جدا می‌کند.
                </div>
            </div>

            <!-- سوال ۱۶۷ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۶۷</strong></p>
                <p><strong>IPv4</strong> چند بیت آدرس دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> ۳۲ بیت</li>
                    <li><strong>ب)</strong> ۶۴ بیت</li>
                    <li><strong>ج)</strong> ۱۲۸ بیت</li>
                    <li><strong>د)</strong> ۱۶ بیت</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> IPv4 از آدرس‌های <strong>۳۲ بیتی</strong> استفاده می‌کند که حدود <strong>۴٫۳ میلیارد</strong> آدرس منحصربه‌فرد را فراهم می‌کند.
                </div>
            </div>

            <!-- سوال ۱۶۸ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۶۸</strong></p>
                <p>آدرس IPv4 <strong>127.0.0.1</strong> چه کاربردی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> آدرس Loopback برای تست محلی</li>
                    <li><strong>ب)</strong> آدرس Gateway پیش‌فرض</li>
                    <li><strong>ج)</strong> آدرس Broadcast</li>
                    <li><strong>د)</strong> آدرس Network</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> آدرس <strong>127.0.0.1 (Loopback)</strong> برای <strong>تست و عیب‌یابی</strong> شبکه به صورت محلی استفاده می‌شود و ترافیک هرگز به شبکه ارسال نمی‌شود.
                </div>
            </div>

            <!-- سوال ۱۶۹ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۶۹</strong></p>
                <p>آدرس IPv4 <strong>255.255.255.255</strong> چه کاربردی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> آدرس Broadcast محدود</li>
                    <li><strong>ب)</strong> آدرس Loopback</li>
                    <li><strong>ج)</strong> آدرس Network</li>
                    <li><strong>د)</strong> آدرس Multicast</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> آدرس <strong>255.255.255.255</strong> آدرس <strong>Broadcast محدود (Limited Broadcast)</strong> است که به <strong>همه دستگاه‌های شبکه محلی</strong> ارسال می‌شود و توسط روترها به شبکه‌های دیگر ارسال نمی‌شود.
                </div>
            </div>

            <!-- سوال ۱۷۰ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۷۰</strong></p>
                <p><strong>Subnetting</strong> چه مزیتی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> کاهش ترافیک پخش (Broadcast) و افزایش امنیت</li>
                    <li><strong>ب)</strong> افزایش سرعت اینترنت</li>
                    <li><strong>ج)</strong> کاهش هزینه‌ها</li>
                    <li><strong>د)</strong> افزایش برد شبکه</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>Subnetting</strong> با تقسیم شبکه به زیرشبکه‌های کوچکتر، <strong>ترافیک پخش (Broadcast)</strong> را کاهش می‌دهد، <strong>امنیت</strong> را افزایش می‌دهد و <strong>استفاده کارآمدتر</strong> از آدرس‌های IP را امکان‌پذیر می‌سازد.
                </div>
            </div>

            <!-- سوال ۱۷۱ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۷۱</strong></p>
                <p><strong>VLSM (Variable Length Subnet Mask)</strong> چه کاربردی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> استفاده از ماسک‌های زیرشبکه با طول‌های مختلف در یک شبکه</li>
                    <li><strong>ب)</strong> یک نوع پروتکل مسیریابی</li>
                    <li><strong>ج)</strong> یک نوع کابل</li>
                    <li><strong>د)</strong> یک نوع فایروال</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>VLSM</strong> به مدیران شبکه اجازه می‌دهد از <strong>ماسک‌های زیرشبکه با طول‌های مختلف</strong> در یک شبکه استفاده کنند تا <strong>استفاده بهینه</strong> از آدرس‌های IP انجام شود.
                </div>
            </div>

            <!-- سوال ۱۷۲ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۷۲</strong></p>
                <p><strong>CIDR (Classless Inter-Domain Routing)</strong> چه مزیتی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> استفاده کارآمدتر از آدرس‌های IP</li>
                    <li><strong>ب)</strong> افزایش سرعت شبکه</li>
                    <li><strong>ج)</strong> کاهش هزینه‌ها</li>
                    <li><strong>د)</strong> افزایش امنیت</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>CIDR</strong> با حذف کلاس‌های سنتی (A, B, C)، <strong>استفاده کارآمدتر</strong> از فضای آدرس IP را امکان‌پذیر می‌سازد و از نشانه‌گذاری مانند <code>/24</code> استفاده می‌کند.
                </div>
            </div>

            <!-- سوال ۱۷۳ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۷۳</strong></p>
                <p><strong>Public IP</strong> و <strong>Private IP</strong> چه تفاوتی دارند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Public IP در اینترنت قابل مسیریابی است، Private IP در شبکه محلی استفاده می‌شود</li>
                    <li><strong>ب)</strong> Private IP در اینترنت قابل مسیریابی است</li>
                    <li><strong>ج)</strong> هر دو در اینترنت قابل مسیریابی هستند</li>
                    <li><strong>د)</strong> هیچ تفاوتی ندارند</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> آدرس‌های <strong>Public</strong> در اینترنت <strong>قابل مسیریابی</strong> هستند، در حالی که آدرس‌های <strong>Private</strong> (مانند 10.x.x.x، 172.16.x.x، 192.168.x.x) فقط در <strong>شبکه محلی</strong> استفاده می‌شوند و برای دسترسی به اینترنت به <strong>NAT</strong> نیاز دارند.
                </div>
            </div>

            <!-- سوال ۱۷۴ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۷۴</strong></p>
                <p>آدرس‌های <strong>Private IP</strong> شامل کدام محدوده‌ها هستند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> 10.0.0.0/8، 172.16.0.0/12، 192.168.0.0/16</li>
                    <li><strong>ب)</strong> 11.0.0.0/8</li>
                    <li><strong>ج)</strong> 8.0.0.0/8</li>
                    <li><strong>د)</strong> 100.0.0.0/8</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> سه محدوده اصلی آدرس‌های خصوصی (RFC 1918) عبارتند از: <strong>10.0.0.0/8</strong> (یک کلاس A کامل)، <strong>172.16.0.0/12</strong> (۱۶ کلاس B) و <strong>192.168.0.0/16</strong> (۲۵۶ کلاس C).
                </div>
            </div>

            <!-- سوال ۱۷۵ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۷۵</strong></p>
                <p><strong>NAT Overload</strong> چه نام دیگری دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> PAT (Port Address Translation)</li>
                    <li><strong>ب)</strong> Static NAT</li>
                    <li><strong>ج)</strong> Dynamic NAT</li>
                    <li><strong>د)</strong> Double NAT</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>NAT Overload</strong> که به عنوان <strong>PAT</strong> نیز شناخته می‌شود، با استفاده از شماره <strong>پورت‌های متفاوت</strong>، چندین آدرس خصوصی را به <strong>یک آدرس عمومی</strong> نگاشت می‌کند.
                </div>
            </div>

            <!-- سوال ۱۷۶ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۷۶</strong></p>
                <p><strong>VRRP</strong> مخفف چیست و چه کاربردی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Virtual Router Redundancy Protocol – ایجاد افزونگی برای روترها</li>
                    <li><strong>ب)</strong> Virtual Routing Protocol – مسیریابی مجازی</li>
                    <li><strong>ج)</strong> Volume Routing Protocol – مسیریابی حجمی</li>
                    <li><strong>د)</strong> Voice Routing Protocol – مسیریابی صوتی</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>VRRP</strong> یک پروتکل <strong>استاندارد (غیراختصاصی)</strong> برای ایجاد <strong>افزونگی روترها</strong> است که مشابه <strong>HSRP</strong> سیسکو عمل می‌کند. (پورت: IP Protocol 112)
                </div>
            </div>

            <!-- سوال ۱۷۷ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۷۷</strong></p>
                <p><strong>GLBP</strong> چه مزیتی نسبت به HSRP و VRRP دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> توزیع بار (Load Balancing) بین روترهای فعال</li>
                    <li><strong>ب)</strong> سرعت بیشتر</li>
                    <li><strong>ج)</strong> امنیت بیشتر</li>
                    <li><strong>د)</strong> هزینه کمتر</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>GLBP (Gateway Load Balancing Protocol)</strong> علاوه بر افزونگی، <strong>توزیع بار</strong> را نیز بین چندین روتر فعال فراهم می‌کند (برخلاف HSRP و VRRP که فقط <strong>یک روتر فعال</strong> دارند و بقیه در حالت Standby هستند).
                </div>
            </div>

            <!-- سوال ۱۷۸ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۷۸</strong></p>
                <p><strong>CDP (Cisco Discovery Protocol)</strong> چه کاربردی دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> کشف همسایگان سیسکو در شبکه</li>
                    <li><strong>ب)</strong> مسیریابی بسته‌ها</li>
                    <li><strong>ج)</strong> اختصاص آدرس IP</li>
                    <li><strong>د)</strong> رمزنگاری داده</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>CDP</strong> یک پروتکل <strong>اختصاصی سیسکو</strong> برای <strong>کشف و شناسایی</strong> سایر تجهیزات سیسکو متصل به شبکه است. اطلاعاتی مانند نام دستگاه، پلتفرم و پورت‌های متصل را ارائه می‌دهد.
                </div>
            </div>

            <!-- سوال ۱۷۹ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۷۹</strong></p>
                <p><strong>LLDP (Link Layer Discovery Protocol)</strong> چه تفاوتی با CDP دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> LLDP یک استاندارد باز (IEEE 802.1AB) است</li>
                    <li><strong>ب)</strong> LLDP فقط در ویندوز کار می‌کند</li>
                    <li><strong>ج)</strong> LLDP کندتر است</li>
                    <li><strong>د)</strong> LLDP امنیت بیشتری دارد</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 نکته:</strong> <strong>LLDP</strong> یک استاندارد <strong>باز (IEEE 802.1AB)</strong> برای کشف همسایگان در شبکه است که توسط <strong>تولیدکنندگان مختلف</strong> پشتیبانی می‌شود (برخلاف CDP که <strong>اختصاصی سیسکو</strong> است).
                </div>
            </div>

            <!-- سوال ۱۸۰ -->
            <div class="quiz-question">
                <p><strong>❓ سوال ۱۸۰</strong></p>
                <p>کدام یک از موارد زیر <strong>بهترین توصیه</strong> برای موفقیت در آزمون شبکه است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> فقط حفظ کردن پورت‌ها کافی است</li>
                    <li><strong>ب)</strong> ترکیبی از مطالعه مفاهیم، تمرین عملی با شبیه‌سازها و مرور سوالات پرتکرار</li>
                    <li><strong>ج)</strong> فقط خواندن کتاب کافی است</li>
                    <li><strong>د)</strong> فقط تمرین با تجهیزات واقعی کافی است</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 نکته:</strong> موفقیت در آزمون‌های شبکه نیاز به <strong>ترکیبی از سه رویکرد</strong> دارد: (۱) مطالعه عمیق مفاهیم تئوری، (۲) تمرین عملی با شبیه‌سازها (Packet Tracer، GNS3) و (۳) مرور سوالات پرتکرار و تست‌های شبیه‌سازی‌شده. هیچ‌یک از گزینه‌های تکی (الف، ج، د) به تنهایی کافی نیستند.
                </div>
            </div>


            <!-- ============ جدول جمع‌بندی کامل پورت‌های مهم ============ -->
            <h2>📊 جدول جمع‌بندی کامل پورت‌های مهم (مرجع سریع)</h2>
            <table>
                <thead>
                    <tr><th>🏷️ پروتکل</th><th>🔢 پورت</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>FTP (Data)</strong></td><td>TCP 20</td><td>انتقال داده</td></tr>
                    <tr><td><strong>FTP (Control)</strong></td><td>TCP 21</td><td>کنترل اتصال و دستورات</td></tr>
                    <tr><td><strong>SSH</strong></td><td>TCP 22</td><td>دسترسی امن از راه دور</td></tr>
                    <tr><td><strong>Telnet</strong></td><td>TCP 23</td><td>دسترسی از راه دور (ناامن)</td></tr>
                    <tr><td><strong>SMTP</strong></td><td>TCP 25</td><td>ارسال ایمیل</td></tr>
                    <tr><td><strong>DNS</strong></td><td>UDP/TCP 53</td><td>ترجمه نام دامنه به IP</td></tr>
                    <tr><td><strong>DHCP (Server)</strong></td><td>UDP 67</td><td>اختصاص آدرس به کلاینت</td></tr>
                    <tr><td><strong>DHCP (Client)</strong></td><td>UDP 68</td><td>دریافت آدرس از سرور</td></tr>
                    <tr><td><strong>TFTP</strong></td><td>UDP 69</td><td>انتقال فایل سبک</td></tr>
                    <tr><td><strong>HTTP</strong></td><td>TCP 80</td><td>مرور وب (بدون رمزنگاری)</td></tr>
                    <tr><td><strong>Kerberos</strong></td><td>UDP/TCP 88</td><td>احراز هویت مبتنی بر بلیط</td></tr>
                    <tr><td><strong>POP3</strong></td><td>TCP 110</td><td>دریافت ایمیل (دانلود روی دستگاه)</td></tr>
                    <tr><td><strong>NTP</strong></td><td>UDP 123</td><td>همگام‌سازی زمان</td></tr>
                    <tr><td><strong>IMAP</strong></td><td>TCP 143</td><td>دریافت ایمیل (نگهداری روی سرور)</td></tr>
                    <tr><td><strong>SNMP (Requests)</strong></td><td>UDP 161</td><td>مدیریت و نظارت</td></tr>
                    <tr><td><strong>SNMP (Traps)</strong></td><td>UDP 162</td><td>دریافت تله‌ها</td></tr>
                    <tr><td><strong>LDAP</strong></td><td>TCP/UDP 389</td><td>احراز هویت دایرکتوری</td></tr>
                    <tr><td><strong>HTTPS</strong></td><td>TCP 443</td><td>مرور وب (با رمزنگاری)</td></tr>
                    <tr><td><strong>SMTPS</strong></td><td>TCP 465</td><td>ارسال ایمیل با SSL</td></tr>
                    <tr><td><strong>Syslog</strong></td><td>UDP 514</td><td>ارسال لاگ به سرور مرکزی</td></tr>
                    <tr><td><strong>LDAPS</strong></td><td>TCP 636</td><td>LDAP امن</td></tr>
                    <tr><td><strong>POP3S</strong></td><td>TCP 995</td><td>دریافت ایمیل با SSL</td></tr>
                    <tr><td><strong>IMAPS</strong></td><td>TCP 993</td><td>دریافت ایمیل با SSL</td></tr>
                    <tr><td><strong>RADIUS (Auth)</strong></td><td>UDP 1812</td><td>احراز هویت متمرکز</td></tr>
                    <tr><td><strong>RADIUS (Acct)</strong></td><td>UDP 1813</td><td>حسابداری</td></tr>
                    <tr><td><strong>RDP</strong></td><td>TCP/UDP 3389</td><td>دسترسی از راه دور گرافیکی</td></tr>
                </tbody>
            </table>

            <!-- ============ جمع‌بندی نهایی ============ -->
            <h2>📌 توصیه‌های نهایی برای موفقیت در آزمون</h2>
            <table>
                <thead>
                    <tr><th>🟢 موضوع</th><th>📝 توصیه</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>مدل OSI</strong></td><td>۷ لایه، ترتیب، وظایف، PDUها را کامل حفظ کنید.</td></tr>
                    <tr><td><strong>پورت‌های پروتکل‌ها</strong></td><td>پورت‌های کلیدی (HTTP:80، HTTPS:443، DNS:53، DHCP:67/68، FTP:20/21، SSH:22، SMTP:25، POP3:110، IMAP:143، SNMP:161/162، RDP:3389) را به خاطر بسپارید.</td></tr>
                    <tr><td><strong>TCP vs UDP</strong></td><td>تفاوت‌ها را به خوبی درک کنید.</td></tr>
                    <tr><td><strong>حملات شبکه</strong></td><td>DoS، DDoS، Phishing، MITM، Ransomware، Brute Force، ARP Spoofing، DNS Spoofing را بشناسید.</td></tr>
                    <tr><td><strong>ابزارهای عملی</strong></td><td>Ping، Traceroute، Nmap، Packet Tracer را تمرین کنید.</td></tr>
                    <tr><td><strong>مسیریابی</strong></td><td>Static، Dynamic، RIP، OSPF، EIGRP، BGP، Administrative Distance، Metric را مرور کنید.</td></tr>
                    <tr><td><strong>سوئیچینگ</strong></td><td>VLAN، Trunk (802.1Q)، STP، Port Security، EtherChannel را به خاطر بسپارید.</td></tr>
                    <tr><td><strong>امنیت</strong></td><td>Firewall، IDS/IPS، Proxy، SIEM، AAA، MFA، اصل حداقل دسترسی را مرور کنید.</td></tr>
                    <tr><td><strong>IP Addressing</strong></td><td>IPv4، IPv6، Subnetting، VLSM، CIDR، Public vs Private IP، NAT/PAT را بدانید.</td></tr>
                    <tr><td><strong>افزونگی</strong></td><td>HSRP، VRRP، GLBP، CDP، LLDP را بشناسید.</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان کامل فصل ۲۲</strong> — شما با موفقیت تمام ۱۸۰ سوال پرتکرار را مرور کردید. این آخرین فصل از جزوه جامع Network+ است.
                </div>
            </div>
