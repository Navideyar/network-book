            <h1>📘 فصل ۵: توپولوژی‌های بی‌سیم و استانداردهای ۸۰۲.۱۱ (Wireless Topologies &amp; 802.11 Standards)</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>دو نوع اصلی توپولوژی بی‌سیم (Ad Hoc و Infrastructure) را تشخیص دهید.</li>
                <li>مزایا، معایب و کاربردهای هر توپولوژی بی‌سیم را تحلیل کنید.</li>
                <li>استانداردهای خانواده ۸۰۲.۱۱ را از نظر فرکانس، سرعت و برد مقایسه نمایید.</li>
                <li>مناسب‌ترین استاندارد بی‌سیم را برای سناریوهای مختلف انتخاب کنید.</li>
            </ul>

            <h2>📍 ۵-۱. مقدمه‌ای بر توپولوژی‌های بی‌سیم</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> توپولوژی بی‌سیم، <strong>چیدمان منطقی و فیزیکی</strong> دستگاه‌ها را در یک شبکه بدون سیم تعریف می‌کند و مشخص می‌سازد که دستگاه‌ها چگونه با یکدیگر ارتباط برقرار می‌کنند.
                </div>
            </div>
            <p><strong>دو دسته‌بندی اصلی توپولوژی‌های بی‌سیم:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ نوع توپولوژی</th><th>📝 توضیح مختصر</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Ad Hoc (همتا-به-همتا / مستقل)</strong></td><td>دستگاه‌ها مستقیماً و بدون نقطه دسترسی با هم ارتباط برقرار می‌کنند.</td></tr>
                    <tr><td><strong>Infrastructure (زیرساختی / مدیریت‌شده)</strong></td><td>دستگاه‌ها از طریق یک <strong>نقطه دسترسی (Access Point)</strong> به شبکه متصل می‌شوند.</td></tr>
                </tbody>
            </table>

            <h2>📍 ۵-۲. توپولوژی Ad Hoc (مستقل) – اتصال مستقیم بدون زیرساخت</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف و ساختار:</strong>
                    <ul>
                        <li>یک شبکه بی‌سیم که در آن دستگاه‌ها (کلاینت‌ها) <strong>به‌طور مستقیم و بدون واسطه</strong> با یکدیگر ارتباط برقرار می‌کنند.</li>
                        <li><strong>هیچ نقطه دسترسی (AP)</strong> یا زیرساخت شبکه‌ای وجود ندارد.</li>
                        <li>به این حالت <strong>IBSS (Independent Basic Service Set)</strong> نیز گفته می‌شود.</li>
                    </ul>
                </div>
            </div>
            <p><strong>مزایا:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 مزیت</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>راه‌اندازی سریع و آسان</strong></td><td>نیازی به تجهیزات اضافی (نقطه دسترسی) نیست.</td></tr>
                    <tr><td><strong>هزینه بسیار پایین</strong></td><td>بدون نیاز به خرید Access Point یا روتر بی‌سیم.</td></tr>
                    <tr><td><strong>انعطاف‌پذیری بالا</strong></td><td>مناسب برای اتصالات موقت و اضطراری.</td></tr>
                    <tr><td><strong>غیرمتمرکز</strong></td><td>هیچ نقطه شکست واحدی وجود ندارد.</td></tr>
                </tbody>
            </table>
            <p><strong>معایب:</strong></p>
            <table>
                <thead>
                    <tr><th>🔴 عیب</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>برد محدود</strong></td><td>هر دستگاه فقط با دستگاه‌های مجاور خود ارتباط دارد.</td></tr>
                    <tr><td><strong>مقیاس‌پذیری بسیار پایین</strong></td><td>معمولاً برای <strong>۲ تا ۱۰ دستگاه</strong> مناسب است.</td></tr>
                    <tr><td><strong>امنیت پایین</strong></td><td>هیچ مدیریت متمرکزی برای احراز هویت و رمزگذاری وجود ندارد.</td></tr>
                    <tr><td><strong>عملکرد ضعیف در تعداد بالا</strong></td><td>با افزایش دستگاه‌ها، تداخل و کاهش سرعت رخ می‌دهد.</td></tr>
                </tbody>
            </table>
            <p><strong>کاربردهای اصلی Ad Hoc:</strong></p>
            <ul>
                <li><strong>شرایط اضطراری</strong> (زلزله، سیل) که زیرساخت شبکه تخریب شده است.</li>
                <li><strong>مناطق دورافتاده</strong> بدون پوشش اینترنت یا Wi-Fi.</li>
                <li><strong>گروه‌های کاری کوچک</strong> و موقت (مثلاً یک تیم ۵ نفره در یک جلسه).</li>
                <li><strong>ارتباط دستگاه‌های IoT</strong> در فواصل بسیار کوتاه.</li>
            </ul>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> حالت <strong>Wi-Fi Direct</strong> در گوشی‌های هوشمند، نوعی توپولوژی Ad Hoc مدرن است که به دو دستگاه اجازه می‌دهد مستقیماً بدون روتر به هم متصل شوند.
                </div>
            </div>

            <h2>📍 ۵-۳. توپولوژی Infrastructure (زیرساختی) – رایج‌ترین و استاندارد</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف و ساختار:</strong>
                    <ul>
                        <li>یک شبکه بی‌سیم که در آن دستگاه‌ها (کلاینت‌ها) از طریق یک یا چند <strong>نقطه دسترسی (Access Point – AP)</strong> به شبکه متصل می‌شوند.</li>
                        <li>Access Point معمولاً به یک <strong>شبکه سیمی (Ethernet)</strong> و <strong>اینترنت</strong> متصل است.</li>
                        <li>به این حالت <strong>BSS (Basic Service Set)</strong> گفته می‌شود و با چندین AP، <strong>ESS (Extended Service Set)</strong> تشکیل می‌شود.</li>
                    </ul>
                </div>
            </div>
            <p><strong>مزایا:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 مزیت</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>مدیریت متمرکز</strong></td><td>تمام دستگاه‌ها از طریق AP مدیریت می‌شوند.</td></tr>
                    <tr><td><strong>امنیت بالا</strong></td><td>امکان احراز هویت (WPA2/WPA3)، رمزگذاری و کنترل دسترسی.</td></tr>
                    <tr><td><strong>مقیاس‌پذیری بالا</strong></td><td>با افزودن APهای بیشتر، می‌توان هزاران کاربر را پوشش داد.</td></tr>
                    <tr><td><strong>اتصال به شبکه سیمی و اینترنت</strong></td><td>دستگاه‌ها از طریق AP به منابع سیمی دسترسی دارند.</td></tr>
                    <tr><td><strong>رومینگ (Roaming)</strong></td><td>کاربران می‌توانند بین APهای مختلف حرکت کنند بدون قطع اتصال.</td></tr>
                </tbody>
            </table>
            <p><strong>معایب:</strong></p>
            <table>
                <thead>
                    <tr><th>🔴 عیب</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>هزینه بالاتر</strong></td><td>نیاز به خرید Access Point، کابل‌کشی و تجهیزات شبکه.</td></tr>
                    <tr><td><strong>نقطه شکست واحد</strong></td><td>اگر AP از کار بیفتد، تمام دستگاه‌های متصل به آن قطع می‌شوند.</td></tr>
                    <tr><td><strong>پیچیدگی راه‌اندازی</strong></td><td>نیاز به پیکربندی تخصصی برای شبکه‌های بزرگ.</td></tr>
                </tbody>
            </table>
            <p><strong>کاربردهای اصلی Infrastructure:</strong></p>
            <ul>
                <li><strong>شبکه‌های خانگی</strong> (متداول‌ترین)</li>
                <li><strong>شبکه‌های سازمانی</strong> (ادارات، دانشگاه‌ها، بیمارستان‌ها)</li>
                <li><strong>مکان‌های عمومی</strong> (کافی‌شاپ‌ها، فرودگاه‌ها، هتل‌ها)</li>
                <li><strong>شبکه‌های شهری و مخابراتی</strong></li>
            </ul>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> بیش از <strong>۹۵٪ شبکه‌های بی‌سیم</strong> امروزی از توپولوژی Infrastructure استفاده می‌کنند.
                </div>
            </div>

            <h2>📍 ۵-۴. معرفی استانداردهای خانواده ۸۰۲.۱۱ (Wi-Fi)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> خانواده <strong>۸۰۲.۱۱</strong> مجموعه‌ای از استانداردهای <strong>IEEE</strong> (موسسه مهندسان برق و الکترونیک) برای <strong>شبکه‌های محلی بی‌سیم (WLAN)</strong> است. این استانداردها پروتکل‌ها، فرکانس‌ها، سرعت‌ها و روش‌های مدولاسیون را تعریف می‌کنند.
                </div>
            </div>
            <p><strong>مفاهیم پایه:</strong></p>
            <ul>
                <li><strong>باند فرکانسی (Frequency Band):</strong> امواج رادیویی در بازه‌های ۲.۴ گیگاهرتز، ۵ گیگاهرتز و اخیراً ۶ گیگاهرتز.</li>
                <li><strong>نرخ داده (Data Rate):</strong> حداکثر سرعت انتقال داده بر حسب مگابیت یا گیگابیت بر ثانیه.</li>
                <li><strong>برد (Range):</strong> حداکثر فاصله مؤثر برای ارتباط پایدار.</li>
            </ul>

            <h3>📊 ۵-۵. جدول جامع استانداردهای ۸۰۲.۱۱ (نسل‌های Wi-Fi)</h3>
            <div class="table-wrapper">
                <table class="wide-table">
                    <thead>
                        <tr><th>🏷️ استاندارد</th><th>📅 سال</th><th>📡 فرکانس</th><th>⚡ حداکثر نرخ داده</th><th>📏 برد داخلی</th><th>📏 برد خارجی</th><th>🆕 نام تجاری</th></tr>
                    </thead>
                    <tbody>
                        <tr><td><strong>802.11</strong></td><td>۱۹۹۷</td><td>۲.۴ GHz</td><td>۲ Mbps</td><td>۶۰ فوت</td><td>۳۰۰ فوت</td><td>Wi-Fi 0</td></tr>
                        <tr><td><strong>802.11a</strong></td><td>۱۹۹۹</td><td>۵ GHz</td><td>۵۴ Mbps</td><td>۱۰۰ فوت</td><td>۴۰۰ فوت</td><td>Wi-Fi 1</td></tr>
                        <tr><td><strong>802.11b</strong></td><td>۱۹۹۹</td><td>۲.۴ GHz</td><td>۱۱ Mbps</td><td>۱۰۰ فوت</td><td>۴۵۰ فوت</td><td>Wi-Fi 1</td></tr>
                        <tr><td><strong>802.11g</strong></td><td>۲۰۰۳</td><td>۲.۴ GHz</td><td>۵۴ Mbps</td><td>۱۲۵ فوت</td><td>۴۵۰ فوت</td><td>Wi-Fi 2</td></tr>
                        <tr><td><strong>802.11n</strong></td><td>۲۰۰۹</td><td>۲.۴/۵ GHz</td><td><strong>۶۰۰ Mbps</strong></td><td>۲۲۵ فوت</td><td>۸۲۵ فوت</td><td><strong>Wi-Fi 4</strong></td></tr>
                        <tr><td><strong>802.11ac</strong></td><td>۲۰۱۴</td><td>۵ GHz</td><td><strong>~۶.۹ Gbps</strong></td><td>۹۰ فوت</td><td>۱۰۰۰ فوت</td><td><strong>Wi-Fi 5</strong></td></tr>
                        <tr><td><strong>802.11ax</strong></td><td>۲۰۲۱</td><td>۲.۴/۵/۶ GHz</td><td><strong>~۹.۶ Gbps</strong></td><td>۲۵۰ فوت</td><td>۱۰۰۰+ فوت</td><td><strong>Wi-Fi 6</strong></td></tr>
                        <tr><td><strong>802.11be</strong></td><td>۲۰۲۴</td><td>۲.۴/۵/۶ GHz</td><td><strong>~۴۶ Gbps</strong></td><td>مشابه</td><td>مشابه</td><td><strong>Wi-Fi 7</strong></td></tr>
                    </tbody>
                </table>
            </div>
            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>نکته مهم:</strong> نام‌های تجاری <strong>Wi-Fi 4، 5، 6 و 7</strong> توسط اتحادیه Wi-Fi Alliance برای ساده‌سازی نام‌گذاری استانداردها معرفی شده‌اند.
                </div>
            </div>

            <h3>📌 ۵-۶. مقایسه دقیق استانداردهای کلیدی</h3>
            <div class="table-wrapper">
                <table class="wide-table">
                    <thead>
                        <tr><th>🏷️ ویژگی</th><th><strong>Wi-Fi 4</strong></th><th><strong>Wi-Fi 5</strong></th><th><strong>Wi-Fi 6</strong></th></tr>
                    </thead>
                    <tbody>
                        <tr><td><strong>باند فرکانسی</strong></td><td>۲.۴ و ۵ GHz</td><td>۵ GHz</td><td>۲.۴، ۵ و ۶ GHz</td></tr>
                        <tr><td><strong>حداکثر نرخ داده</strong></td><td>۶۰۰ Mbps</td><td>~۶.۹ Gbps</td><td>~۹.۶ Gbps</td></tr>
                        <tr><td><strong>فناوری کلیدی</strong></td><td>MIMO</td><td>MU-MIMO</td><td>OFDMA، MU-MIMO</td></tr>
                        <tr><td><strong>کارایی ترافیک بالا</strong></td><td>متوسط</td><td>خوب</td><td><strong>عالی</strong></td></tr>
                        <tr><td><strong>مصرف انرژی</strong></td><td>معمولی</td><td>معمولی</td><td><strong>کمتر</strong></td></tr>
                        <tr><td><strong>برد</strong></td><td>خوب</td><td>متوسط</td><td>خوب</td></tr>
                        <tr><td><strong>کاربرد اصلی</strong></td><td>شبکه خانگی</td><td>استریم ۴K، بازی</td><td>محیط‌های پرتراکم</td></tr>
                    </tbody>
                </table>
            </div>

            <h3>🔑 ۵-۷. مفاهیم کلیدی در استانداردهای بی‌سیم</h3>
            <table>
                <thead>
                    <tr><th>🏷️ مفهوم</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>MIMO</strong></td><td>استفاده از چندین آنتن برای ارسال و دریافت همزمان داده.</td></tr>
                    <tr><td><strong>MU-MIMO</strong></td><td>ارتباط همزمان با چندین دستگاه.</td></tr>
                    <tr><td><strong>OFDMA</strong></td><td>تقسیم کانال به زیرکانال‌های کوچکتر (ویژگی Wi-Fi 6).</td></tr>
                    <tr><td><strong>باند ۲.۴ GHz</strong></td><td>برد بیشتر، تداخل بیشتر.</td></tr>
                    <tr><td><strong>باند ۵ GHz</strong></td><td>سرعت بیشتر، برد کوتاه‌تر.</td></tr>
                    <tr><td><strong>باند ۶ GHz</strong></td><td>جدیدترین باند، پهنای باند وسیع‌تر.</td></tr>
                </tbody>
            </table>

            <h2>🧪 تست‌های خودآزمایی فصل ۵</h2>

            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>یک گروه ۲۰ نفره در منطقه دورافتاده بدون زیرساخت مخابراتی هستند. کدام توپولوژی بی‌سیم بهترین انتخاب است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Infrastructure</li>
                    <li><strong>ب)</strong> Ad Hoc</li>
                    <li><strong>ج)</strong> Mesh</li>
                    <li><strong>د)</strong> Hybrid</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح:</strong> در شرایط بدون زیرساخت، <strong>Ad Hoc</strong> تنها گزینه ممکن است زیرا دستگاه‌ها مستقیماً و بدون نیاز به تجهیزات اضافی با هم ارتباط برقرار می‌کنند.
                </div>
            </div>

            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>یک کافی‌شاپ با روتر بی‌سیم، از کدام توپولوژی استفاده می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Ad Hoc</li>
                    <li><strong>ب)</strong> Infrastructure</li>
                    <li><strong>ج)</strong> Mesh</li>
                    <li><strong>د)</strong> Ring</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح:</strong> شبکه‌های کافی‌شاپ از <strong>Infrastructure</strong> استفاده می‌کنند زیرا دستگاه‌ها از طریق یک نقطه دسترسی مرکزی (روتر) به شبکه متصل می‌شوند.
                </div>
            </div>

            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>استاندارد 802.11ac در کدام باند کار می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> ۲.۴ GHz</li>
                    <li><strong>ب)</strong> ۵ GHz</li>
                    <li><strong>ج)</strong> ۶ GHz</li>
                    <li><strong>د)</strong> هر سه باند</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح:</strong> <strong>802.11ac (Wi-Fi 5)</strong> عمدتاً در <strong>باند ۵ گیگاهرتز</strong> کار می‌کند.
                </div>
            </div>

            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>کدام استاندارد برای محیط‌های پرتراکم مناسب‌تر است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> 802.11n</li>
                    <li><strong>ب)</strong> 802.11ac</li>
                    <li><strong>ج)</strong> 802.11ax</li>
                    <li><strong>د)</strong> 802.11a</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح:</strong> <strong>802.11ax (Wi-Fi 6)</strong> با OFDMA و MU-MIMO پیشرفته برای محیط‌های پرتراکم بهینه شده است.
                </div>
            </div>

            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>برای فاصله دور با چند دیوار، کدام باند مناسب‌تر است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> ۵ GHz</li>
                    <li><strong>ب)</strong> ۲.۴ GHz</li>
                    <li><strong>ج)</strong> ۶ GHz</li>
                    <li><strong>د)</strong> هر سه یکسان</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح:</strong> <strong>باند ۲.۴ گیگاهرتز</strong> به دلیل طول موج بلندتر، نفوذپذیری بیشتری از میان موانع دارد.
                </div>
            </div>

            <h2>📋 پاسخنامه سریع تست‌ها</h2>
            <table>
                <thead>
                    <tr><th>شماره تست</th><th>۱</th><th>۲</th><th>۳</th><th>۴</th><th>۵</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>گزینه صحیح</strong></td><td>ب</td><td>ب</td><td>ب</td><td>ج</td><td>ب</td></tr>
                </tbody>
            </table>

            <h2>📌 جمع‌بندی سریع فصل ۵</h2>
            <div class="table-wrapper">
                <table class="wide-table">
                    <thead>
                        <tr><th>🏷️ توپولوژی/استاندارد</th><th>🔑 ویژگی کلیدی</th><th>⚠️ محدودیت</th><th>🎯 کاربرد اصلی</th></tr>
                    </thead>
                    <tbody>
                        <tr><td><strong>Ad Hoc</strong></td><td>بدون AP، اتصال مستقیم</td><td>برد کم، مقیاس‌پذیری پایین</td><td>شرایط اضطراری</td></tr>
                        <tr><td><strong>Infrastructure</strong></td><td>با AP، مدیریت متمرکز</td><td>نیاز به تجهیزات</td><td>۹۵٪ شبکه‌های بی‌سیم</td></tr>
                        <tr><td><strong>Wi-Fi 4</strong></td><td>۲.۴/۵ GHz، ۶۰۰ Mbps</td><td>قدیمی</td><td>شبکه خانگی</td></tr>
                        <tr><td><strong>Wi-Fi 5</strong></td><td>۵ GHz، ~۶.۹ Gbps</td><td>برد کمتر</td><td>استریم ۴K، بازی</td></tr>
                        <tr><td><strong>Wi-Fi 6</strong></td><td>OFDMA، ~۹.۶ Gbps</td><td>نیاز به دستگاه پشتیبان</td><td>محیط‌های پرتراکم</td></tr>
                    </tbody>
                </table>
            </div>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۵</strong>
                </div>
            </div>
