            <h1>📘 فصل ۲: انواع شبکه‌ها از نظر وسعت جغرافیایی (How Big is Your Network?)</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>انواع Networkها را بر اساس وسعت جغرافیایی تشخیص دهید.</li>
                <li>تفاوت‌های کلیدی <strong>LAN</strong>، <strong>WAN</strong>، <strong>MAN</strong>، <strong>CAN</strong>، <strong>PAN</strong>، <strong>WLAN</strong> و <strong>SAN</strong> را توضیح دهید.</li>
                <li>کاربرد هر نوع Network را در سناریوهای واقعی تحلیل کنید.</li>
                <li>مزایا و محدودیت‌های هر معماری را ارزیابی نمایید.</li>
            </ul>

            <h2>📍 ۲-۱. شبکه محلی (Local Area Network – LAN)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> Networkای که <strong>به یک موقعیت جغرافیایی محدود</strong> مانند یک ساختمان، دفتر کار یا یک دپارتمان خاص در یک سازمان، محدود می‌شود.
                </div>
            </div>
            <p><strong>ویژگی‌های کلیدی:</strong></p>
            <ul>
                <li><strong>سرعت بالا:</strong> معمولاً با سرعت‌های ۱۰۰ مگابیت تا ۱۰۰ گیگابیت بر ثانیه</li>
                <li><strong>تأخیر کم (Low Latency):</strong> به دلیل فاصله کوتاه بین دستگاه‌ها</li>
                <li><strong>مالکیت خصوصی:</strong> معمولاً متعلق به یک سازمان یا فرد است</li>
                <li><strong>هزینه پایین پیاده‌سازی:</strong> نسبت به Networkهای بزرگ‌تر</li>
            </ul>
            <table>
                <thead>
                    <tr><th>🏷️ مشخصه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>محدوده جغرافیایی</strong></td><td>تا چند کیلومتر (معمولاً یک ساختمان یا محوطه کوچک)</td></tr>
                    <tr><td><strong>سرعت</strong></td><td>بسیار بالا (۱۰/۱۰۰/۱۰۰۰ مگابیت تا ۱۰۰ گیگابیت)</td></tr>
                    <tr><td><strong>تأخیر</strong></td><td>بسیار کم (کمتر از ۱ میلی‌ثانیه)</td></tr>
                    <tr><td><strong>مالکیت</strong></td><td>خصوصی (سازمان یا فرد)</td></tr>
                    <tr><td><strong>فناوری غالب</strong></td><td>Ethernet با کابل‌های مسی یا فیبر نوری</td></tr>
                </tbody>
            </table>

            <h2>⚠️ ۲-۲. محدودیت شبکه‌های محلی (What is the Problem?)</h2>
            <div class="box important">
                <i class="fas fa-exclamation-circle"></i>
                <div>
                    <strong>مشکل اصلی:</strong> در یک <strong>LAN</strong>، برای دسترسی به منابع (Fileها، Printerها، Databaseها)، باید <strong>به‌صورت فیزیکی</strong> به آن Network متصل باشید.
                </div>
            </div>
            <p><strong>نتیجه این محدودیت:</strong></p>
            <ul>
                <li>نمی‌توانید از یک <strong>LAN</strong> به <strong>LAN</strong> دیگر بروید.</li>
                <li>امکان دسترسی از راه دور به Dataها و منابع چاپ وجود ندارد.</li>
                <li>هر <strong>LAN</strong> به‌صورت <strong>جزیره‌ای جداگانه</strong> عمل می‌کند.</li>
            </ul>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>راه‌حل:</strong> این مشکل با استفاده از دستگاهی به نام <strong>Router</strong> حل می‌شود. <strong>Router</strong> دو یا چند <strong>LAN</strong> را به یکدیگر متصل می‌کند و امکان ارتباط بین آن‌ها را فراهم می‌سازد.
                </div>
            </div>

            <h2>🌍 ۲-۳. شبکه گسترده (Wide Area Network – WAN)</h2>
            <div class="box important">
                <i class="fas fa-globe"></i>
                <div>
                    <strong>تعریف:</strong> Networkای که <strong>مناطق جغرافیایی وسیعی</strong> از جمله شهرها، کشورها و حتی قاره‌ها را پوشش می‌دهد.
                </div>
            </div>
            <p><strong>ویژگی‌های کلیدی:</strong></p>
            <ul>
                <li><strong>اتصال چندین Network:</strong> چندین <strong>LAN</strong>، <strong>MAN</strong> و حتی <strong>WAN</strong> کوچک‌تر را به هم متصل می‌کند.</li>
                <li><strong>استفاده از زیرساخت عمومی:</strong> معمولاً از اینترنت، خطوط اجاره‌ای (Leased Lines)، فیبر نوری بین‌شهری، ماهواره‌ها یا فناوری‌های Wireless دوربرد استفاده می‌کند.</li>
                <li><strong>سرعت پایین‌تر نسبت به LAN:</strong> به دلیل فاصله زیاد و محدودیت‌های زیرساخت</li>
                <li><strong>هزینه بالا:</strong> به دلیل استفاده از تجهیزات گران‌قیمت و کرایه خطوط ارتباطی</li>
            </ul>
            <table>
                <thead>
                    <tr><th>🏷️ مشخصه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>محدوده جغرافیایی</strong></td><td>از چند کیلومتر تا چند هزار کیلومتر (بین‌شهری، بین‌المللی)</td></tr>
                    <tr><td><strong>سرعت</strong></td><td>از چند مگابیت تا چند صد گیگابیت (بسته به فناوری)</td></tr>
                    <tr><td><strong>تأخیر</strong></td><td>بالا (چند ده میلی‌ثانیه تا چند صد میلی‌ثانیه)</td></tr>
                    <tr><td><strong>مالکیت</strong></td><td>عمومی (ارائه‌دهندگان خدمات) یا خصوصی (خطوط اختصاصی)</td></tr>
                    <tr><td><strong>مثال معروف</strong></td><td><strong>اینترنت</strong> بزرگترین و شناخته‌شده‌ترین <strong>WAN</strong> جهان است.</td></tr>
                </tbody>
            </table>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> اینترنت یک <strong>WAN</strong> عمومی است، اما همه <strong>WAN</strong>ها اینترنت نیستند. بسیاری از سازمان‌های بزرگ، <strong>WAN</strong>های خصوصی (مانند شبکه‌های MPLS) دارند که فقط خودشان از آن استفاده می‌کنند.
                </div>
            </div>

            <h2>🏙️ ۲-۴. شبکه شهری (Metropolitan Area Network – MAN)</h2>
            <div class="box important">
                <i class="fas fa-city"></i>
                <div>
                    <strong>تعریف:</strong> Networkای که <strong>یک منطقه شهری</strong> به وسعت ۱ تا ۵۰ کیلومتر را پوشش می‌دهد.
                </div>
            </div>
            <p><strong>ویژگی‌های کلیدی:</strong></p>
            <ul>
                <li><strong>اتصال چندین LAN:</strong> چندین Network محلی را در سطح یک شهر به هم متصل می‌کند.</li>
                <li><strong>ترکیب فناوری‌ها:</strong> می‌تواند شامل اتصالات سیمی (فیبر نوری) و Wireless (مایکروویو) باشد.</li>
                <li><strong>ارائه‌دهنده:</strong> معمولاً توسط سازمان‌های مخابراتی، شهرداری‌ها یا ارائه‌دهندگان خدمات اینترنت (<strong>ISP</strong>) ارائه می‌شود.</li>
                <li><strong>کاربرد رایج:</strong> اتصال شعبات مختلف یک بانک، بیمارستان‌ها، دانشگاه‌ها یا دفاتر دولتی در یک شهر.</li>
            </ul>
            <table>
                <thead>
                    <tr><th>🏷️ مشخصه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>محدوده جغرافیایی</strong></td><td>۱ تا ۵۰ کیلومتر (یک شهر یا منطقه شهری)</td></tr>
                    <tr><td><strong>سرعت</strong></td><td>متوسط تا بالا (چند گیگابیت بر ثانیه)</td></tr>
                    <tr><td><strong>تأخیر</strong></td><td>متوسط (چند میلی‌ثانیه)</td></tr>
                    <tr><td><strong>فناوری‌های رایج</strong></td><td>فیبر نوری (Metro Ethernet)، WiMAX، مایکروویو</td></tr>
                </tbody>
            </table>

            <h2>🏫 ۲-۵. شبکه محوطه دانشگاهی (Campus Area Network – CAN)</h2>
            <div class="box important">
                <i class="fas fa-university"></i>
                <div>
                    <strong>تعریف:</strong> Networkای که <strong>چندین ساختمان</strong> را در یک محوطه محدود (مانند دانشگاه، بیمارستان، مجتمع شرکتی یا پایگاه نظامی) به هم متصل می‌کند.
                </div>
            </div>
            <p><strong>ویژگی‌های کلیدی:</strong></p>
            <ul>
                <li><strong>ابعاد بزرگ‌تر از LAN:</strong> از نظر وسعت از <strong>LAN</strong> بزرگ‌تر اما از <strong>MAN</strong> کوچک‌تر است.</li>
                <li><strong>مالکیت خصوصی:</strong> معمولاً متعلق به یک سازمان واحد است.</li>
                <li><strong>اتصال ساختمان‌ها:</strong> چندین <strong>LAN</strong> را در ساختمان‌های مختلف به یکدیگر متصل می‌کند.</li>
                <li><strong>فاصله:</strong> معمولاً تا چند کیلومتر</li>
            </ul>
            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>تفاوت CAN با MAN:</strong> <strong>CAN</strong> متعلق به یک سازمان واحد است و در یک محدوده مشخص (محوطه دانشگاهی) قرار دارد، در حالی که <strong>MAN</strong> معمولاً توسط ارائه‌دهنده خدمات عمومی ایجاد می‌شود و کل یک شهر را پوشش می‌دهد.
                </div>
            </div>

            <h2>📱 ۲-۶. شبکه شخصی (Personal Area Network – PAN)</h2>
            <div class="box important">
                <i class="fas fa-user"></i>
                <div>
                    <strong>تعریف:</strong> Networkای با <strong>برد بسیار کوتاه</strong> (معمولاً تا ۱۰ متر) که دستگاه‌های شخصی یک فرد را به هم متصل می‌کند.
                </div>
            </div>
            <p><strong>ویژگی‌های کلیدی:</strong></p>
            <ul>
                <li><strong>برد محدود:</strong> حداکثر ۱۰ متر (معمولاً در یک اتاق)</li>
                <li><strong>کاربرد شخصی:</strong> اتصال دستگاه‌های یک کاربر</li>
                <li><strong>فناوری‌های رایج:</strong> <strong>Bluetooth</strong>، <strong>IrDA</strong>، <strong>USB</strong>، <strong>Zigbee</strong>، <strong>NFC</strong></li>
            </ul>
            <table>
                <thead>
                    <tr><th>🏷️ نوع PAN</th><th>📝 توضیح</th><th>📱 مثال</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>PAN سیمی (Wired PAN)</strong></td><td>اتصال از طریق Cable</td><td>اتصال گوشی به Computer با کابل USB</td></tr>
                    <tr><td><strong>PAN بی‌سیم (Wireless PAN – WPAN)</strong></td><td>اتصال از طریق امواج رادیویی</td><td>هدفون <strong>Bluetooth</strong>، کیبورد Wireless، ساعت هوشمند</td></tr>
                </tbody>
            </table>

            <h2>📶 ۲-۷. شبکه محلی بی‌سیم (Wireless Local Area Network – WLAN)</h2>
            <div class="box important">
                <i class="fas fa-wifi"></i>
                <div>
                    <strong>تعریف:</strong> نوعی <strong>LAN</strong> که به‌جای Cableهای فیزیکی، از <strong>فناوری Wireless (Wi-Fi)</strong> برای اتصال دستگاه‌ها در یک منطقه محدود استفاده می‌کند.
                </div>
            </div>
            <p><strong>ویژگی‌های کلیدی:</strong></p>
            <ul>
                <li><strong>حذف کابل‌کشی:</strong> نیازی به سیم‌کشی فیزیکی نیست.</li>
                <li><strong>متحرک‌پذیری (Mobility):</strong> کاربران می‌توانند در محدوده پوشش حرکت کنند.</li>
                <li><strong>فرکانس‌های کاری:</strong> معمولاً در باندهای ۲.۴ گیگاهرتز و ۵ گیگاهرتز (و اخیراً ۶ گیگاهرتز در <strong>Wi-Fi 6E</strong>)</li>
                <li><strong>استانداردهای رایج:</strong> IEEE 802.11 خانواده (<strong>Wi-Fi 4</strong>، <strong>5</strong>، <strong>6</strong>، <strong>7</strong>)</li>
            </ul>
            <table>
                <thead>
                    <tr><th>🏷️ مشخصه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>محدوده جغرافیایی</strong></td><td>مشابه <strong>LAN</strong> (یک ساختمان یا محوطه کوچک)</td></tr>
                    <tr><td><strong>رسانه انتقال</strong></td><td>امواج رادیویی (به‌جای Cable)</td></tr>
                    <tr><td><strong>مزیت اصلی</strong></td><td>تحرک و عدم نیاز به سیم‌کشی</td></tr>
                    <tr><td><strong>چالش اصلی</strong></td><td>تداخل امواج، امنیت کمتر نسبت به <strong>LAN</strong> سیمی</td></tr>
                </tbody>
            </table>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> <strong>WLAN</strong> یک زیرمجموعه از <strong>LAN</strong> است، نه یک دسته‌بندی جداگانه از نظر وسعت. بسیاری از شبکه‌های خانگی و اداری امروزی ترکیبی از <strong>LAN</strong> سیمی (Ethernet) و <strong>WLAN</strong> (Wi-Fi) هستند.
                </div>
            </div>

            <h2>💾 ۲-۸. شبکه ذخیره‌سازی (Storage Area Network – SAN)</h2>
            <div class="box important">
                <i class="fas fa-database"></i>
                <div>
                    <strong>تعریف:</strong> یک <strong>Network اختصاصی</strong> که به‌طور خاص برای اهداف <strong>ذخیره‌سازی Data</strong> طراحی شده است.
                </div>
            </div>
            <p><strong>ویژگی‌های کلیدی:</strong></p>
            <ul>
                <li><strong>جداسازی ترافیک ذخیره‌سازی:</strong> ترافیک ذخیره‌سازی از ترافیک اصلی Network جدا می‌شود تا کارایی افزایش یابد.</li>
                <li><strong>سرعت بسیار بالا:</strong> برای پشتیبانی از Databaseهای بزرگ و برنامه‌های حیاتی</li>
                <li><strong>پروتکل‌های خاص:</strong> از پروتکل‌های تخصصی مانند <strong>Fiber Channel</strong>، <strong>iSCSI</strong>، <strong>FCoE</strong> استفاده می‌کند.</li>
                <li><strong>قابلیت اطمینان بالا:</strong> معمولاً با طراحی‌های افزونه (Redundant) برای جلوگیری از خرابی</li>
            </ul>
            <table>
                <thead>
                    <tr><th>🏷️ مشخصه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>کاربرد اصلی</strong></td><td>ذخیره‌سازی متمرکز و پرسرعت Data</td></tr>
                    <tr><td><strong>سرعت</strong></td><td>بسیار بالا (تا چند ده گیگابیت بر ثانیه)</td></tr>
                    <tr><td><strong>پروتکل‌های رایج</strong></td><td><strong>Fiber Channel</strong>، <strong>iSCSI</strong>، <strong>FCoE</strong>، <strong>NVMe-oF</strong></td></tr>
                    <tr><td><strong>مقیاس‌پذیری</strong></td><td>بالا (قابلیت اضافه کردن دیسک‌های جدید)</td></tr>
                </tbody>
            </table>

            <h2>📊 جدول مقایسه جامع انواع Networkها</h2>
            <table>
                <thead>
                    <tr><th>🏷️ نوع Network</th><th>🌍 محدوده جغرافیایی</th><th>⚡ سرعت معمول</th><th>🔗 مالکیت</th><th>📱 مثال کاربردی</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>PAN</strong></td><td>تا ۱۰ متر</td><td>کم (۱ تا ۱۰۰ مگابیت)</td><td>شخصی</td><td>هدفون <strong>Bluetooth</strong>، ساعت هوشمند</td></tr>
                    <tr><td><strong>LAN</strong></td><td>تا چند کیلومتر</td><td>بسیار بالا (۱۰۰ مگابیت تا ۱۰۰ گیگابیت)</td><td>خصوصی</td><td>شبکه اداری، شبکه خانگی</td></tr>
                    <tr><td><strong>WLAN</strong></td><td>مشابه <strong>LAN</strong></td><td>متوسط تا بالا (تا چند گیگابیت)</td><td>خصوصی</td><td><strong>Wi-Fi</strong> در کافی‌شاپ، دانشگاه</td></tr>
                    <tr><td><strong>CAN</strong></td><td>چند کیلومتر (محوطه)</td><td>بالا (۱ تا ۱۰ گیگابیت)</td><td>خصوصی (سازمانی)</td><td>شبکه دانشگاه، بیمارستان</td></tr>
                    <tr><td><strong>MAN</strong></td><td>۱ تا ۵۰ کیلومتر (شهر)</td><td>متوسط تا بالا (چند گیگابیت)</td><td>عمومی/خصوصی</td><td>شبکه مخابراتی شهر</td></tr>
                    <tr><td><strong>WAN</strong></td><td>چند هزار کیلومتر (کشور/قاره)</td><td>متوسط (چند مگابیت تا چند صد گیگابیت)</td><td>عمومی (<strong>ISP</strong>)</td><td>اینترنت، شبکه بانکی بین‌المللی</td></tr>
                    <tr><td><strong>SAN</strong></td><td>داخل <strong>Data Center</strong></td><td>بسیار بالا (ده‌ها گیگابیت)</td><td>خصوصی</td><td>ذخیره‌سازی سرورهای بانک</td></tr>
                </tbody>
            </table>

            <h2>🧪 تست‌های خودآزمایی فصل ۲ (سطح سخت و کاملاً کاربردی)</h2>

            <!-- تست ۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>یک شرکت بین‌المللی دارای دفاتر در تهران، دبی و لندن است. هر دفتر دارای شبکه محلی (<strong>LAN</strong>) مختص به خود است و همه دفاتر از طریق یک شبکه اختصاصی به هم متصل شده‌اند. همچنین این شرکت از یک شبکه اختصاصی برای اتصال سرورهای ذخیره‌سازی در <strong>Data Center</strong> تهران استفاده می‌کند. کدام گزینه، دسته‌بندی صحیح این شبکه‌ها را نشان می‌دهد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> شبکه بین دفاتر = <strong>MAN</strong>، شبکه ذخیره‌سازی = <strong>LAN</strong>، شبکه داخل هر دفتر = <strong>WAN</strong></li>
                    <li><strong>ب)</strong> شبکه بین دفاتر = <strong>WAN</strong>، شبکه ذخیره‌سازی = <strong>SAN</strong>، شبکه داخل هر دفتر = <strong>LAN</strong></li>
                    <li><strong>ج)</strong> شبکه بین دفاتر = <strong>WAN</strong>، شبکه ذخیره‌سازی = <strong>CAN</strong>، شبکه داخل هر دفتر = <strong>WLAN</strong></li>
                    <li><strong>د)</strong> شبکه بین دفاتر = <strong>MAN</strong>، شبکه ذخیره‌سازی = <strong>SAN</strong>، شبکه داخل هر دفتر = <strong>WAN</strong></li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> شبکه بین دفاتر در شهرها و کشورهای مختلف، یک <strong>WAN</strong> محسوب می‌شود. شبکه اختصاصی ذخیره‌سازی که از پروتکل‌های خاص استفاده می‌کند، یک <strong>SAN</strong> است. شبکه داخلی هر دفتر نیز یک <strong>LAN</strong> است (حتی اگر Wireless باشد، باز هم زیرمجموعه <strong>LAN</strong> محسوب می‌شود).
                </div>
            </div>

            <!-- تست ۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>یک دانشگاه بزرگ با ۵ ساختمان مجزا در یک محوطه ۲ کیلومتری، تمام ساختمان‌ها را با فیبر نوری به یکدیگر متصل کرده است. همچنین هر ساختمان دارای شبکه <strong>Wi-Fi</strong> اختصاصی برای دانشجویان است. این شبکه در کدام دسته‌بندی قرار می‌گیرد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> <strong>WLAN</strong>، زیرا از <strong>Wi-Fi</strong> استفاده می‌کند.</li>
                    <li><strong>ب)</strong> <strong>MAN</strong>، زیرا بیش از ۱ کیلومتر وسعت دارد.</li>
                    <li><strong>ج)</strong> <strong>CAN</strong>، زیرا چندین ساختمان را در یک محوطه محدود به هم متصل می‌کند.</li>
                    <li><strong>د)</strong> <strong>WAN</strong>، زیرا از فیبر نوری استفاده می‌کند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> Networkای که چندین ساختمان را در یک محوطه دانشگاهی (تا چند کیلومتر) به هم متصل می‌کند، <strong>CAN (Campus Area Network)</strong> نامیده می‌شود. <strong>Wi-Fi</strong> موجود در ساختمان‌ها، یک <strong>WLAN</strong> است که خود زیرمجموعه همان <strong>CAN</strong> محسوب می‌شود. وسعت ۲ کیلومتر هنوز در محدوده <strong>CAN</strong> است و <strong>MAN</strong> نیست (<strong>MAN</strong> حداقل یک شهر را پوشش می‌دهد).
                </div>
            </div>

            <!-- تست ۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>یک <strong>Network Administrator</strong>، سه نوع اتصال را در سازمان خود مدیریت می‌کند:<br>
                ۱. اتصال لپ‌تاپ مدیرعامل به هدفون <strong>Bluetooth</strong><br>
                ۲. اتصال ساختمان اصلی به ساختمان انبار در همان محوطه (فاصله ۸۰۰ متر)<br>
                ۳. اتصال دفتر مرکزی به شعبه شهرستان (فاصله ۳۵۰ کیلومتر)</p>
                <p><strong>به‌ترتیب، نوع این سه شبکه کدام است؟</strong></p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> <strong>PAN</strong> – <strong>LAN</strong> – <strong>WAN</strong></li>
                    <li><strong>ب)</strong> <strong>PAN</strong> – <strong>CAN</strong> – <strong>WAN</strong></li>
                    <li><strong>ج)</strong> <strong>WPAN</strong> – <strong>MAN</strong> – <strong>WAN</strong></li>
                    <li><strong>د)</strong> <strong>PAN</strong> – <strong>WLAN</strong> – <strong>WAN</strong></li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong><br>
                    ۱. هدفون <strong>Bluetooth</strong> با برد کمتر از ۱۰ متر = <strong>PAN</strong> (یا دقیق‌تر <strong>WPAN</strong>)<br>
                    ۲. اتصال دو ساختمان در یک محوطه (۸۰۰ متر) = <strong>CAN</strong> (زیرا بیش از یک ساختمان در یک محدوده مشخص)<br>
                    ۳. اتصال دو شهر با فاصله ۳۵۰ کیلومتر = <strong>WAN</strong><br>
                    گزینه <strong>الف</strong> اشتباه است چون ۸۰۰ متر دیگر <strong>LAN</strong> معمولی نیست و در دسته <strong>CAN</strong> قرار می‌گیرد.
                </div>
            </div>

            <!-- تست ۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>یک ارائه‌دهنده خدمات اینترنت (<strong>ISP</strong>)، زیرساخت فیبر نوری را در سطح شهر تهران پیاده‌سازی کرده است تا چندین سازمان بزرگ را به یکدیگر و به اینترنت متصل کند. این شبکه از نظر دسته‌بندی وسعت جغرافیایی، چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> <strong>LAN</strong>، چون از فیبر نوری استفاده می‌کند.</li>
                    <li><strong>ب)</strong> <strong>WAN</strong>، چون به اینترنت متصل است.</li>
                    <li><strong>ج)</strong> <strong>CAN</strong>، چون چندین سازمان را متصل می‌کند.</li>
                    <li><strong>د)</strong> <strong>MAN</strong>، چون یک شهر را پوشش می‌دهد و توسط <strong>ISP</strong> ارائه شده است.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>د</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> Networkای که <strong>یک شهر</strong> را پوشش می‌دهد و توسط یک ارائه‌دهنده خدمات (<strong>ISP</strong> یا مخابرات) ایجاد شده است، یک <strong>MAN (Metropolitan Area Network)</strong> محسوب می‌شود. گزینه <strong>ب</strong> اشتباه است چون اتصال به اینترنت، ماهیت <strong>WAN</strong> بودن را تعیین نمی‌کند؛ وسعت جغرافیایی تعیین‌کننده است.
                </div>
            </div>

            <!-- تست ۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>در یک <strong>Data Center</strong> بزرگ، سرورهای پایگاه داده از طریق یک شبکه اختصاصی با سرعت ۳۲ گیگابیت بر ثانیه و با استفاده از پروتکل <strong>Fiber Channel</strong> به یک آرایه ذخیره‌سازی متصل شده‌اند. همزمان، کارمندان از طریق شبکه <strong>Wi-Fi</strong> به همین سرورها دسترسی دارند. کدام گزینه درباره این معماری درست است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> شبکه اتصال سرورها به ذخیره‌سازی یک <strong>WAN</strong> است و شبکه <strong>Wi-Fi</strong> یک <strong>WLAN</strong>.</li>
                    <li><strong>ب)</strong> هر دو شبکه <strong>LAN</strong> هستند، زیرا در یک ساختمان قرار دارند.</li>
                    <li><strong>ج)</strong> شبکه اتصال سرورها به ذخیره‌سازی یک <strong>SAN</strong> است و شبکه <strong>Wi-Fi</strong> یک <strong>WLAN</strong> (زیرمجموعه <strong>LAN</strong>).</li>
                    <li><strong>د)</strong> شبکه اتصال سرورها به ذخیره‌سازی یک <strong>PAN</strong> است، چون فاصله کم است.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong><br>
                    - شبکه اختصاصی با پروتکل <strong>Fiber Channel</strong> برای ذخیره‌سازی = <strong>SAN</strong><br>
                    - شبکه <strong>Wi-Fi</strong> برای کارمندان = <strong>WLAN</strong> که خود زیرمجموعه <strong>LAN</strong> است<br>
                    - گزینه <strong>ب</strong> اگرچه تا حدی درست است، اما دقیق‌ترین پاسخ، <strong>ج</strong> است چون تفاوت بین <strong>SAN</strong> و <strong>WLAN</strong> را به‌درستی مشخص می‌کند.
                </div>
            </div>

            <h2>📋 پاسخنامه سریع تست‌ها</h2>
            <table>
                <thead>
                    <tr><th>شماره تست</th><th>۱</th><th>۲</th><th>۳</th><th>۴</th><th>۵</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>گزینه صحیح</strong></td><td>ب</td><td>ج</td><td>ب</td><td>د</td><td>ج</td></tr>
                </tbody>
            </table>

            <h2>📌 جمع‌بندی سریع فصل ۲</h2>
            <table>
                <thead>
                    <tr><th>نوع Network</th><th>کلمه کلیدی</th><th>معیار تشخیص</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>PAN</strong></td><td>شخصی، برد کوتاه</td><td>کمتر از ۱۰ متر، دستگاه‌های یک فرد</td></tr>
                    <tr><td><strong>LAN</strong></td><td>محلی، ساختمان</td><td>یک ساختمان یا طبقه، مالکیت خصوصی</td></tr>
                    <tr><td><strong>WLAN</strong></td><td>Wireless محلی</td><td><strong>LAN</strong> بدون Cable، با <strong>Wi-Fi</strong></td></tr>
                    <tr><td><strong>CAN</strong></td><td>محوطه دانشگاهی</td><td>چندین ساختمان در یک محدوده مشخص</td></tr>
                    <tr><td><strong>MAN</strong></td><td>شهری</td><td>یک شهر، توسط <strong>ISP</strong> یا مخابرات</td></tr>
                    <tr><td><strong>WAN</strong></td><td>گسترده</td><td>بین‌شهری، بین‌المللی، اینترنت</td></tr>
                    <tr><td><strong>SAN</strong></td><td>ذخیره‌سازی اختصاصی</td><td>Network مجزا برای ذخیره‌سازی با پروتکل‌های خاص</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۲</strong>
                </div>
            </div>
