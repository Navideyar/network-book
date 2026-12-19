            <h1>📘 فصل ۹: کابل‌های شبکه (Network Cables)</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>انواع کابل‌های مسی (UTP، STP، کواکسیال) را شناسایی و مقایسه کنید.</li>
                <li>تفاوت فیبر نوری تک‌حالته (SMF) و چندحالته (MMF) را توضیح دهید.</li>
                <li>کانکتورهای RJ-45 و RJ-11 را تشخیص دهید.</li>
                <li>کابل‌های Straight-Through، Crossover و Rollover را از نظر کاربرد و سیم‌کشی مقایسه کنید.</li>
                <li>مناسب‌ترین کابل را برای سناریوهای مختلف انتخاب کنید.</li>
            </ul>

            <h2>📍 ۹-۱. مقدمه‌ای بر کابل‌های مسی (Copper Cables)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> کابل‌های مسی رایج‌ترین رسانه‌های انتقال در شبکه هستند که داده‌ها را به صورت <strong>سیگنال‌های الکتریکی</strong> از طریق هادی‌های مسی منتقل می‌کنند.
                </div>
            </div>
            <p><strong>مزایا و محدودیت‌ها:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 مزایا</th><th>🔴 محدودیت‌ها</th></tr>
                </thead>
                <tbody>
                    <tr><td>مقرون‌به‌صرفه (هزینه پایین)</td><td>افت سیگنال در مسافت‌های طولانی</td></tr>
                    <tr><td>نصب و پیاده‌سازی آسان</td><td>حساسیت به <strong>تداخل الکترومغناطیسی (EMI)</strong></td></tr>
                    <tr><td>انعطاف‌پذیری بالا</td><td>پهنای باند محدودتر نسبت به فیبر نوری</td></tr>
                    <tr><td>سازگاری با تجهیزات متنوع</td><td>امنیت کمتر (قابل شنود)</td></tr>
                </tbody>
            </table>
            <p><strong>انواع کابل‌های مسی:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ نوع کابل</th><th>📝 توضیح</th><th>🛡️ محافظت در برابر EMI</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>UTP (Unshielded Twisted Pair)</strong></td><td>کابل زوج‌به‌هم‌تابیده <strong>بدون شیلد</strong> – رایج‌ترین نوع</td><td>❌ ضعیف</td></tr>
                    <tr><td><strong>STP (Shielded Twisted Pair)</strong></td><td>کابل زوج‌به‌هم‌تابیده <strong>با شیلد</strong> (محافظ فلزی)</td><td>✅ خوب</td></tr>
                    <tr><td><strong>Coaxial (کواکسیال)</strong></td><td>کابل هم‌محور با هادی مرکزی و شیلد قوی</td><td>✅ عالی</td></tr>
                </tbody>
            </table>

            <h2>📍 ۹-۲. بررسی کامل کابل کواکسیال (Coaxial Cable)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> کابل کواکسیال یک رسانه انتقال مبتنی بر مس است که از <strong>هادی مرکزی، لایه عایق، شیلد فلزی و روکش بیرونی</strong> تشکیل شده است. این ساختار آن را در برابر تداخل الکترومغناطیسی بسیار مقاوم می‌کند.
                </div>
            </div>
            <p><strong>ساختار کابل کواکسیال (از داخل به خارج):</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ لایه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>هادی مرکزی (Central Conductor)</strong></td><td>معمولاً از مس یا آلومینیوم – وظیفه حمل سیگنال</td></tr>
                    <tr><td><strong>لایه عایق (Insulating Layer)</strong></td><td>جداکننده هادی از شیلد برای جلوگیری از اتصال کوتاه</td></tr>
                    <tr><td><strong>شیلد فلزی (Shielding)</strong></td><td>محافظت در برابر تداخل الکترومغناطیسی (EMI)</td></tr>
                    <tr><td><strong>روکش بیرونی (Outer Jacket)</strong></td><td>محافظت فیزیکی کابل در برابر آسیب</td></tr>
                </tbody>
            </table>
            <p><strong>مزایا:</strong></p>
            <ul>
                <li><strong>محافظت عالی</strong> در برابر تداخل (EMI)</li>
                <li><strong>پهنای باند مناسب</strong> برای کاربردهای خاص</li>
            </ul>
            <p><strong>کاربردهای اصلی:</strong></p>
            <ul>
                <li><strong>تلویزیون کابلی (Cable TV)</strong></li>
                <li><strong>اینترنت پهن‌باند (Broadband Internet) – مانند DOCSIS</strong></li>
                <li>برخی کاربردهای شبکه‌سازی قدیمی (مانند شبکه‌های 10Base-2 و 10Base-5)</li>
            </ul>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> امروزه کابل کواکسیال در شبکه‌های کامپیوتری مدرن <strong>کمتر</strong> استفاده می‌شود و جای خود را به کابل‌های UTP و فیبر نوری داده است، اما همچنان در صنعت مخابرات و تلویزیون کاربرد گسترده دارد.
                </div>
            </div>

            <h2>📍 ۹-۳. فیبر نوری تک‌حالته (Single-mode Fiber - SMF)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> فیبر نوری تک‌حالته دارای <strong>هسته بسیار نازک</strong> (حدود ۸ تا ۱۰ میکرون) است که به <strong>یک باریکه نور</strong> اجازه می‌دهد در مسافت‌های بسیار طولانی با افت سیگنال حداقل حرکت کند.
                </div>
            </div>
            <p><strong>ویژگی‌های کلیدی:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>اندازه هسته</strong></td><td>بسیار کوچک (۸-۱۰ میکرون)</td></tr>
                    <tr><td><strong>منبع نور</strong></td><td><strong>لیزر (Laser)</strong> – دقیق و متمرکز</td></tr>
                    <tr><td><strong>مسافت قابل پوشش</strong></td><td><strong>بسیار طولانی</strong> (تا ۱۰۰+ کیلومتر)</td></tr>
                    <tr><td><strong>پهنای باند</strong></td><td><strong>بسیار بالا</strong></td></tr>
                    <tr><td><strong>هزینه</strong></td><td>بالا (تجهیزات لیزر گران‌قیمت)</td></tr>
                    <tr><td><strong>رنگ روکش استاندارد</strong></td><td>معمولاً <strong>زرد</strong></td></tr>
                </tbody>
            </table>
            <p><strong>کاربردهای اصلی:</strong></p>
            <ul>
                <li><strong>مخابرات راه‌دور (Telecommunications)</strong></li>
                <li><strong>شبکه‌های ستون فقرات (Backbone Networks)</strong></li>
                <li><strong>اتصال بین‌شهری و بین‌المللی</strong></li>
                <li><strong>مراکز داده بزرگ (Data Centers)</strong></li>
            </ul>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> به دلیل هزینه بالای تجهیزات لیزر، SMF بیشتر برای مسافت‌های طولانی استفاده می‌شود، نه برای شبکه‌های محلی (LAN).
                </div>
            </div>

            <h2>📍 ۹-۴. فیبر نوری چندحالته (Multimode Fiber - MMF)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> فیبر نوری چندحالته دارای <strong>هسته بزرگ‌تر</strong> (حدود ۵۰ تا ۶۲.۵ میکرون) است که به <strong>چندین باریکه نور</strong> (حالت‌های مختلف) اجازه می‌دهد به‌طور همزمان حرکت کنند.
                </div>
            </div>
            <p><strong>ویژگی‌های کلیدی:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>اندازه هسته</strong></td><td>بزرگ (۵۰-۶۲.۵ میکرون)</td></tr>
                    <tr><td><strong>منبع نور</strong></td><td><strong>LED</strong> یا VCSEL (ارزان‌تر از لیزر)</td></tr>
                    <tr><td><strong>مسافت قابل پوشش</strong></td><td><strong>کوتاه تا متوسط</strong> (تا حدود ۵۰۰-۲۰۰۰ متر)</td></tr>
                    <tr><td><strong>پهنای باند</strong></td><td>متوسط تا بالا</td></tr>
                    <tr><td><strong>هزینه</strong></td><td><strong>پایین‌تر</strong> نسبت به SMF</td></tr>
                    <tr><td><strong>رنگ روکش استاندارد</strong></td><td>معمولاً <strong>نارنجی</strong> (OM1/OM2) یا <strong>آبی</strong> (OM3/OM4)</td></tr>
                </tbody>
            </table>
            <p><strong>کاربردهای اصلی:</strong></p>
            <ul>
                <li><strong>شبکه‌های محلی (LAN)</strong></li>
                <li><strong>مراکز داده (Data Centers)</strong></li>
                <li><strong>اتصال ساختمان‌های یک مجتمع</strong></li>
                <li><strong>شبکه‌های دانشگاهی و سازمانی</strong></li>
            </ul>
            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>محدودیت:</strong> به دلیل پدیده <strong>پراکندگی مدال (Modal Dispersion)</strong> که باعث پهن‌شدگی پالس نور در مسافت‌های طولانی می‌شود، MMF برای مسافت‌های بلند مناسب نیست.
                </div>
            </div>

            <h2>📊 ۹-۵. مقایسه جامع فیبر نوری تک‌حالته و چندحالته</h2>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th><strong>SMF (تک‌حالته)</strong></th><th><strong>MMF (چندحالته)</strong></th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>اندازه هسته (Core)</strong></td><td>کوچک (۸-۱۰ میکرون)</td><td>بزرگ (۵۰-۶۲.۵ میکرون)</td></tr>
                    <tr><td><strong>منبع نور</strong></td><td><strong>لیزر (Laser)</strong></td><td><strong>LED / VCSEL</strong></td></tr>
                    <tr><td><strong>مسافت حداکثر</strong></td><td>بسیار طولانی (۱۰۰+ کیلومتر)</td><td>کوتاه تا متوسط (تا ۲ کیلومتر)</td></tr>
                    <tr><td><strong>پهنای باند</strong></td><td>بسیار بالا</td><td>متوسط تا بالا</td></tr>
                    <tr><td><strong>هزینه تجهیزات</strong></td><td>بالا</td><td>پایین‌تر</td></tr>
                    <tr><td><strong>هزینه نصب</strong></td><td>بالا (نیاز به تجهیزات دقیق‌تر)</td><td>پایین‌تر</td></tr>
                    <tr><td><strong>افت سیگنال</strong></td><td>بسیار کم</td><td>بیشتر</td></tr>
                    <tr><td><strong>کاربرد اصلی</strong></td><td>مخابرات راه‌دور، Backbone</td><td>LAN، دیتاسنتر، اتصالات ساختمانی</td></tr>
                    <tr><td><strong>رنگ روکش استاندارد</strong></td><td><strong>زرد</strong></td><td>نارنجی / آبی / سبز</td></tr>
                </tbody>
            </table>

            <h2>📍 ۹-۶. مروری بر کانکتورهای شبکه (Network Connectors)</h2>
            <p>کانکتورها، رابط‌های فیزیکی هستند که کابل را به دستگاه متصل می‌کنند. انتخاب کانکتور به <strong>نوع کابل، سرعت و تجهیزات</strong> بستگی دارد.</p>

            <h3>🔹 کانکتورهای فیبر نوری رایج:</h3>
            <table>
                <thead>
                    <tr><th>🏷️ کانکتور</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>SC (Subscriber Connector)</strong></td><td>کانکتور مربعی شکل با مکانیزم Push-Pull – رایج در شبکه‌های قدیمی‌تر</td></tr>
                    <tr><td><strong>LC (Lucent Connector)</strong></td><td>کانکتور کوچک با مکانیزم کلیکی (مانند RJ-45) – <strong>رایج‌ترین در شبکه‌های مدرن</strong></td></tr>
                    <tr><td><strong>ST (Straight Tip)</strong></td><td>کانکتور گرد با مکانیزم چرخشی (Bayonet) – مشابه کانکتورهای BNC</td></tr>
                    <tr><td><strong>MTP/MPO</strong></td><td>کانکتور چندفیبری (تا ۱۲ یا ۲۴ فیبر) – برای تراکم بالا</td></tr>
                </tbody>
            </table>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته:</strong> امروزه <strong>LC</strong> به دلیل اندازه کوچک و قابلیت اتصال بالا، <strong>پرکاربردترین</strong> کانکتور فیبر نوری در شبکه‌های مدرن است.
                </div>
            </div>

            <h3>🔹 کانکتورهای مسی رایج:</h3>

            <h4>📌 کانکتور RJ-45</h4>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> کانکتور استاندارد برای شبکه‌های <strong>اترنت (Ethernet)</strong> با کابل‌های UTP و STP.
                </div>
            </div>
            <p><strong>مشخصات:</strong></p>
            <ul>
                <li>دارای <strong>۸ پین (8P8C)</strong></li>
                <li>پشتیبانی از استانداردهای اترنت:
                    <ul>
                        <li>Fast Ethernet (۱۰۰ مگابیت)</li>
                        <li>Gigabit Ethernet (۱ گیگابیت)</li>
                        <li>10-Gigabit Ethernet (۱۰ گیگابیت)</li>
                    </ul>
                </li>
            </ul>
            <p><strong>کاربرد:</strong> اتصال کامپیوترها، سوئیچ‌ها، روترها، پرینترها و سایر تجهیزات شبکه.</p>

            <h4>📌 کانکتور RJ-11</h4>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> کانکتور کوچک‌تر با <strong>۴ یا ۶ پین</strong> که برای خطوط تلفن و اتصالات DSL استفاده می‌شود.
                </div>
            </div>
            <p><strong>تفاوت با RJ-45:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th><strong>RJ-45</strong></th><th><strong>RJ-11</strong></th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تعداد پین</strong></td><td>۸ پین (8P8C)</td><td>۴ یا ۶ پین (6P4C / 6P6C)</td></tr>
                    <tr><td><strong>اندازه</strong></td><td>بزرگ‌تر</td><td>کوچک‌تر</td></tr>
                    <tr><td><strong>کاربرد اصلی</strong></td><td>شبکه اترنت (داده)</td><td>خطوط تلفن، DSL (صدا/داده کم‌سرعت)</td></tr>
                    <tr><td><strong>سرعت</strong></td><td>بالا (تا ۱۰+ گیگابیت)</td><td>پایین</td></tr>
                </tbody>
            </table>
            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>هشدار:</strong> با وجود شباهت ظاهری، <strong>RJ-45 و RJ-11 با یکدیگر سازگار نیستند</strong> و نباید آن‌ها را به اشتباه در پورت یکدیگر قرار داد.
                </div>
            </div>

            <h2>📍 ۹-۷. انواع کابل‌های اترنت از نظر سیم‌کشی</h2>
            <p>سه نوع کابل اترنت بر اساس نحوه سیم‌کشی (Wiring) در دو انتهای کابل تعریف می‌شوند:</p>
            <table>
                <thead>
                    <tr><th>🏷️ نوع کابل</th><th>📝 سیم‌کشی</th><th>📱 کاربرد اصلی</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Straight-Through (مستقیم)</strong></td><td>سیم‌کشی <strong>یکسان</strong> در هر دو انتها (هر دو T568A یا هر دو T568B)</td><td>اتصال <strong>دستگاه‌های متفاوت</strong> (PC به سوئیچ، PC به روتر)</td></tr>
                    <tr><td><strong>Crossover (متقاطع)</strong></td><td>سیم‌کشی <strong>متفاوت</strong> در دو انتها (یک سر T568A، سر دیگر T568B) – پین‌های ارسال و دریافت جابجا می‌شوند</td><td>اتصال <strong>دستگاه‌های مشابه</strong> (PC به PC، سوئیچ به سوئیچ)</td></tr>
                    <tr><td><strong>Rollover (رول‌اور)</strong></td><td>سیم‌کشی <strong>معکوس</strong> (پین ۱ به ۸، پین ۲ به ۷ و ...)</td><td>اتصال به <strong>پورت کنسول (Console)</strong> تجهیزات شبکه برای پیکربندی اولیه</td></tr>
                </tbody>
            </table>

            <h3>🔹 کابل Straight-Through (مستقیم)</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> رایج‌ترین کابل اترنت که در هر دو انتها از یک استاندارد سیم‌کشی (T568A یا T568B) استفاده می‌کند.
                </div>
            </div>
            <p><strong>کاربرد:</strong> اتصال دستگاه‌های <strong>متفاوت</strong>:</p>
            <ul>
                <li>کامپیوتر به <strong>سوئیچ</strong></li>
                <li>کامپیوتر به <strong>روتر</strong></li>
                <li>سوئیچ به <strong>روتر</strong></li>
                <li>سوئیچ به <strong>پچ پنل</strong></li>
            </ul>

            <h3>🔹 کابل Crossover (متقاطع)</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> کابلی که در یک سر از استاندارد T568A و در سر دیگر از T568B استفاده می‌کند که باعث جابجایی پین‌های ارسال و دریافت می‌شود.
                </div>
            </div>
            <p><strong>کاربرد:</strong> اتصال دستگاه‌های <strong>مشابه</strong>:</p>
            <ul>
                <li>کامپیوتر به <strong>کامپیوتر</strong></li>
                <li>سوئیچ به <strong>سوئیچ</strong></li>
                <li>روتر به <strong>روتر</strong></li>
                <li>هاب به <strong>هاب</strong></li>
            </ul>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> امروزه اکثر کارت‌های شبکه و سوئیچ‌های مدرن از قابلیت <strong>Auto-MDI/MDIX</strong> پشتیبانی می‌کنند. این قابلیت به دستگاه اجازه می‌دهد به‌طور خودکار تشخیص دهد که از کابل Straight-Through یا Crossover استفاده شده است و پین‌ها را تطبیق دهد. بنابراین در شبکه‌های مدرن، <strong>استفاده از کابل Crossover عملاً منسوخ شده است</strong>.
                </div>
            </div>

            <h3>🔹 کابل Rollover (رول‌اور)</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> کابلی که سیم‌کشی آن <strong>معکوس (Reverse)</strong> است – پین ۱ به پین ۸، پین ۲ به پین ۷ و الی آخر.
                </div>
            </div>
            <p><strong>کاربرد اصلی:</strong> اتصال به <strong>پورت کنسول (Console Port)</strong> روترها و سوئیچ‌ها برای <strong>پیکربندی اولیه</strong> از طریق خط فرمان (CLI).</p>
            <p><strong>نکته:</strong> این کابل معمولاً با آداپتور RJ-45 به DB-9 (سریال) یا USB همراه است و به آن <strong>کابل کنسول</strong> نیز گفته می‌شود.</p>

            <h2>📊 ۹-۸. مقایسه انواع کابل‌های شبکه</h2>
            <table>
                <thead>
                    <tr><th>🏷️ نوع کابل</th><th>📝 کاربرد اصلی</th><th>🏷️ ویژگی کلیدی</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Straight-Through</strong></td><td>اتصال دستگاه‌های <strong>متفاوت</strong> (PC ↔ سوئیچ)</td><td>سیم‌کشی یکسان در دو انتها</td></tr>
                    <tr><td><strong>Crossover</strong></td><td>اتصال دستگاه‌های <strong>مشابه</strong> (PC ↔ PC، سوئیچ ↔ سوئیچ)</td><td>سیم‌کشی متفاوت (ارسال/دریافت جابجا)</td></tr>
                    <tr><td><strong>Rollover</strong></td><td>اتصال به <strong>پورت کنسول</strong></td><td>سیم‌کشی معکوس</td></tr>
                    <tr><td><strong>UTP</strong></td><td>شبکه‌های اترنت عمومی</td><td>بدون شیلد، ارزان، رایج‌ترین</td></tr>
                    <tr><td><strong>STP</strong></td><td>محیط‌های با تداخل بالا (EMI)</td><td>دارای شیلد، گران‌تر</td></tr>
                    <tr><td><strong>Coaxial</strong></td><td>تلویزیون کابلی، اینترنت پهن‌باند</td><td>شیلد قوی، مقاوم در برابر تداخل</td></tr>
                    <tr><td><strong>SMF (تک‌حالته)</strong></td><td>مسافت‌های بسیار طولانی (مخابرات)</td><td>هسته کوچک، لیزر، پهنای باند بالا</td></tr>
                    <tr><td><strong>MMF (چندحالته)</strong></td><td>مسافت‌های کوتاه (LAN، دیتاسنتر)</td><td>هسته بزرگ، LED، هزینه پایین‌تر</td></tr>
                </tbody>
            </table>

            <h2>🧪 تست‌های خودآزمایی فصل ۹ (سطح سخت و کاملاً کاربردی)</h2>

            <!-- تست ۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>یک شرکت، دو ساختمان را در فاصله ۵ کیلومتری از یکدیگر با استفاده از فیبر نوری متصل می‌کند. کدام نوع فیبر نوری و منبع نور برای این اتصال مناسب‌تر است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> MMF با منبع نور LED</li>
                    <li><strong>ب)</strong> SMF با منبع نور لیزر</li>
                    <li><strong>ج)</strong> UTP با سیگنال الکتریکی</li>
                    <li><strong>د)</strong> کواکسیال با سیگنال الکتریکی</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> برای مسافت <strong>۵ کیلومتر</strong>، <strong>فیبر نوری تک‌حالته (SMF)</strong> با <strong>منبع نور لیزر</strong> بهترین گزینه است زیرا افت سیگنال بسیار کمی دارد و برای مسافت‌های طولانی طراحی شده است. <strong>MMF</strong> برای مسافت‌های کوتاه (حداکثر ۲ کیلومتر) مناسب است. <strong>UTP</strong> و <strong>کواکسیال</strong> نیز برای چنین مسافتی به دلیل افت سیگنال و تداخل مناسب نیستند.
                </div>
            </div>

            <!-- تست ۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>یک تکنسین شبکه، یک کابل اترنت با سیم‌کشی T568A در یک سر و T568B در سر دیگر ساخته است. این کابل برای چه اتصالی استفاده می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> اتصال کامپیوتر به سوئیچ</li>
                    <li><strong>ب)</strong> اتصال کامپیوتر به کامپیوتر</li>
                    <li><strong>ج)</strong> اتصال کامپیوتر به پورت کنسول روتر</li>
                    <li><strong>د)</strong> اتصال کامپیوتر به تلفن</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> کابلی که در یک سر T568A و در سر دیگر T568B باشد، یک <strong>کابل Crossover</strong> است که برای اتصال <strong>دستگاه‌های مشابه</strong> مانند کامپیوتر به کامپیوتر یا سوئیچ به سوئیچ استفاده می‌شود. اگرچه در شبکه‌های مدرن با Auto-MDI/MDIX معمولاً نیازی به آن نیست، اما از نظر تعریف فنی، گزینه <strong>ب</strong> صحیح است. گزینه <strong>الف</strong> به <strong>Straight-Through</strong> نیاز دارد و گزینه <strong>ج</strong> به <strong>Rollover</strong> نیاز دارد.
                </div>
            </div>

            <!-- تست ۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>کدام یک از کانکتورهای فیبر نوری زیر به دلیل اندازه کوچک و قابلیت اتصال بالا، <strong>پرکاربردترین</strong> کانکتور در شبکه‌های مدرن محسوب می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> SC</li>
                    <li><strong>ب)</strong> ST</li>
                    <li><strong>ج)</strong> LC</li>
                    <li><strong>د)</strong> RJ-45</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> کانکتور <strong>LC (Lucent Connector)</strong> به دلیل <strong>اندازه کوچک</strong> (نصف اندازه SC)، مکانیزم کلیکی مطمئن و قابلیت تراکم بالا در پچ پنل‌ها، امروزه <strong>پرکاربردترین</strong> کانکتور فیبر نوری در شبکه‌های مدرن (به ویژه دیتاسنترها) است. <strong>SC</strong> و <strong>ST</strong> کانکتورهای قدیمی‌تر هستند و <strong>RJ-45</strong> یک کانکتور مسی است، نه فیبر نوری.
                </div>
            </div>

            <!-- تست ۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>یک مهندس شبکه در حال پیکربندی اولیه یک روتر جدید است. او باید لپ‌تاپ خود را به پورت کنسول روتر متصل کند. از کدام نوع کابل باید استفاده کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Straight-Through</li>
                    <li><strong>ب)</strong> Crossover</li>
                    <li><strong>ج)</strong> Rollover</li>
                    <li><strong>د)</strong> فیبر نوری</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> برای اتصال به <strong>پورت کنسول (Console Port)</strong> تجهیزات شبکه و انجام پیکربندی اولیه، از <strong>کابل Rollover (رول‌اور)</strong> استفاده می‌شود که سیم‌کشی معکوس دارد. <strong>Straight-Through</strong> برای اتصال دستگاه‌های متفاوت، <strong>Crossover</strong> برای دستگاه‌های مشابه و <strong>فیبر نوری</strong> برای اتصالات پرسرعت و دوربرد استفاده می‌شود.
                </div>
            </div>

            <!-- تست ۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>در یک محیط صنعتی با تجهیزات سنگین و تداخل الکترومغناطیسی (EMI) بالا، یک شبکه محلی (LAN) پیاده‌سازی می‌شود. کدام نوع کابل مسی بهترین مقاومت را در برابر این تداخل دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> UTP (بدون شیلد)</li>
                    <li><strong>ب)</strong> STP (با شیلد)</li>
                    <li><strong>ج)</strong> کواکسیال</li>
                    <li><strong>د)</strong> فیبر نوری چندحالته</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> با وجود اینکه <strong>فیبر نوری</strong> بهترین مقاومت را در برابر EMI دارد، سوال به صراحت <strong>کابل مسی</strong> را مطرح کرده است. بین کابل‌های مسی، <strong>کابل کواکسیال</strong> به دلیل شیلد فلزی قوی، بهترین محافظت را در برابر تداخل الکترومغناطیسی ارائه می‌دهد. <strong>STP</strong> نیز شیلد دارد اما کواکسیال به دلیل ساختار هم‌محور، محافظت بیشتری دارد. <strong>UTP</strong> کمترین مقاومت را در برابر EMI دارد.
                </div>
            </div>

            <h2>📋 پاسخنامه سریع تست‌ها</h2>
            <table>
                <thead>
                    <tr><th>شماره تست</th><th>۱</th><th>۲</th><th>۳</th><th>۴</th><th>۵</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>گزینه صحیح</strong></td><td>ب</td><td>ب</td><td>ج</td><td>ج</td><td>ج</td></tr>
                </tbody>
            </table>

            <h2>📌 جمع‌بندی سریع فصل ۹ – کابل‌های شبکه</h2>
            <table>
                <thead>
                    <tr><th>🏷️ نوع کابل</th><th>🔑 ویژگی کلیدی</th><th>🎯 کاربرد اصلی</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>UTP</strong></td><td>بدون شیلد، ارزان، انعطاف‌پذیر</td><td>شبکه‌های اترنت عمومی (رایج‌ترین)</td></tr>
                    <tr><td><strong>STP</strong></td><td>دارای شیلد، مقاوم در برابر EMI</td><td>محیط‌های با تداخل بالا</td></tr>
                    <tr><td><strong>Coaxial</strong></td><td>شیلد قوی، پهنای باند مناسب</td><td>تلویزیون کابلی، اینترنت پهن‌باند</td></tr>
                    <tr><td><strong>SMF</strong></td><td>هسته کوچک (۸-۱۰ میکرون)، لیزر، افت کم</td><td>مسافت‌های بسیار طولانی (مخابرات)</td></tr>
                    <tr><td><strong>MMF</strong></td><td>هسته بزرگ (۵۰-۶۲.۵ میکرون)، LED</td><td>مسافت‌های کوتاه (LAN، دیتاسنتر)</td></tr>
                    <tr><td><strong>Straight-Through</strong></td><td>سیم‌کشی یکسان در دو انتها</td><td>دستگاه‌های متفاوت (PC ↔ سوئیچ)</td></tr>
                    <tr><td><strong>Crossover</strong></td><td>سیم‌کشی متفاوت (ارسال/دریافت جابجا)</td><td>دستگاه‌های مشابه (PC ↔ PC)</td></tr>
                    <tr><td><strong>Rollover</strong></td><td>سیم‌کشی معکوس</td><td>پورت کنسول تجهیزات شبکه</td></tr>
                    <tr><td><strong>RJ-45</strong></td><td>۸ پین، برای اترنت</td><td>کانکتور مسی استاندارد شبکه</td></tr>
                    <tr><td><strong>RJ-11</strong></td><td>۴ یا ۶ پین، برای تلفن</td><td>خطوط تلفن، DSL</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۹</strong>
                </div>
            </div>
