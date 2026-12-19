            <h1>📘 فصل ۱۱: مفاهیم و ویژگی‌های مسیریابی و سوئیچینگ (Routing &amp; Switching Concepts)</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>روش‌های دسترسی CSMA/CD و CSMA/CA را توضیح دهید.</li>
                <li>مفاهیم دامنه برخورد، PDU، MTU و جدول ARP را تعریف کنید.</li>
                <li>تفاوت مسیریابی ایستا و پویا را تحلیل کنید.</li>
                <li>پروتکل‌های مسیریابی (RIP، OSPF، EIGRP، BGP) را مقایسه کنید.</li>
                <li>NAT و PAT را توضیح داده و کاربرد آن‌ها را تحلیل کنید.</li>
                <li>پروتکل‌های دسترس‌پذیری بالا (HA) را شناسایی کنید.</li>
            </ul>

            <h2>📍 ۱۱-۱. روش دسترسی CSMA/CD (Carrier Sense Multiple Access with Collision Detection)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>CSMA/CD</strong> یک روش دسترسی به شبکه است که در <strong>شبکه‌های اترنت (Ethernet) سیمی</strong> برای تشخیص و مدیریت <strong>برخورد (Collision)</strong> داده‌ها استفاده می‌شود. این روش در شبکه‌های <strong>نیمه‌دوطرفه (Half-Duplex)</strong> کاربرد دارد.
                </div>
            </div>

            <p><strong>مراحل عملکرد CSMA/CD:</strong></p>
            <table>
                <thead>
                    <tr><th>مرحله</th><th>نام</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۱</strong></td><td><strong>گوش دادن به شبکه (Carrier Sense)</strong></td><td>دستگاه قبل از ارسال، به شبکه گوش می‌دهد تا بررسی کند کانال آزاد است یا خیر.</td></tr>
                    <tr><td><strong>۲</strong></td><td><strong>ارسال داده</strong></td><td>اگر شبکه آزاد بود، دستگاه داده را ارسال می‌کند.</td></tr>
                    <tr><td><strong>۳</strong></td><td><strong>تشخیص برخورد (Collision Detection)</strong></td><td>دستگاه در حین ارسال، به شبکه گوش می‌دهد تا ببیند برخوردی رخ داده است یا خیر.</td></tr>
                    <tr><td><strong>۴</strong></td><td><strong>سیگنال هشدار (Jam Signal)</strong></td><td>اگر برخورد رخ داد، دستگاه یک سیگنال هشدار ارسال می‌کند تا همه دستگاه‌ها ارسال را متوقف کنند.</td></tr>
                    <tr><td><strong>۵</strong></td><td><strong>انتظار تصادفی (Random Backoff)</strong></td><td>دستگاه‌ها مدت زمان تصادفی منتظر می‌مانند و سپس دوباره تلاش می‌کنند.</td></tr>
                </tbody>
            </table>

            <p><strong>مزایا:</strong></p>
            <ul>
                <li>جلوگیری از برخوردهای بیش از حد در شبکه‌های اترنت اشتراکی</li>
                <li>استفاده کارآمد از پهنای باند</li>
                <li>مدیریت ترافیک در شبکه‌های نیمه‌دوطرفه</li>
            </ul>

            <p><strong>محدودیت‌ها:</strong></p>
            <ul>
                <li>فقط در اترنت <strong>نیمه‌دوطرفه (Half-Duplex)</strong> مؤثر است.</li>
                <li>با افزایش ترافیک، عملکرد کاهش می‌یابد (برخوردهای بیشتر).</li>
                <li>در اترنت <strong>فول‌دوطرفه (Full-Duplex)</strong> نیازی به CSMA/CD نیست.</li>
            </ul>

            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> با ظهور سوئیچ‌ها و اترنت فول‌دوطرفه، استفاده از CSMA/CD عملاً منسوخ شده است، اما درک آن برای آشنایی با تاریخچه شبکه ضروری است.
                </div>
            </div>

            <h2>📍 ۱۱-۲. روش دسترسی CSMA/CA (Carrier Sense Multiple Access with Collision Avoidance)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>CSMA/CA</strong> یک روش دسترسی به شبکه است که در <strong>شبکه‌های بی‌سیم (Wi-Fi)</strong> برای <strong>جلوگیری از برخورد</strong> داده‌ها قبل از وقوع استفاده می‌شود. در شبکه‌های بی‌سیم، تشخیص برخورد به دلیل پدیده <strong>گره پنهان (Hidden Node Problem)</strong> به راحتی ممکن نیست.
                </div>
            </div>

            <p><strong>مراحل عملکرد CSMA/CA:</strong></p>
            <table>
                <thead>
                    <tr><th>مرحله</th><th>نام</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۱</strong></td><td><strong>گوش دادن به کانال</strong></td><td>دستگاه به کانال گوش می‌دهد تا بررسی کند آزاد است یا خیر.</td></tr>
                    <tr><td><strong>۲</strong></td><td><strong>انتظار تصادفی (Random Backoff)</strong></td><td>اگر کانال مشغول بود، دستگاه مدت زمان تصادفی صبر کرده و دوباره تلاش می‌کند.</td></tr>
                    <tr><td><strong>۳</strong></td><td><strong>RTS/CTS (اختیاری)</strong></td><td>دستگاه می‌تواند پیام <strong>RTS (Request to Send)</strong> ارسال کند و منتظر <strong>CTS (Clear to Send)</strong> از طرف گیرنده بماند.</td></tr>
                    <tr><td><strong>۴</strong></td><td><strong>ارسال داده</strong></td><td>پس از اطمینان از آزادی کانال، داده ارسال می‌شود.</td></tr>
                    <tr><td><strong>۵</strong></td><td><strong>تأییدیه (ACK)</strong></td><td>گیرنده یک تأییدیه (Acknowledgment) برای تأیید دریافت موفق ارسال می‌کند.</td></tr>
                </tbody>
            </table>

            <p><strong>مزایا:</strong></p>
            <ul>
                <li>کاهش مشکل <strong>گره پنهان (Hidden Node)</strong> در شبکه‌های Wi-Fi</li>
                <li>مدیریت کارآمد ترافیک در شبکه‌های بی‌سیم</li>
            </ul>

            <p><strong>محدودیت‌ها:</strong></p>
            <ul>
                <li>تأخیر اضافی به دلیل مکانیزم‌های انتظار (RTS/CTS)</li>
                <li>کارایی کمتر نسبت به CSMA/CD در شبکه‌های با ترافیک کم</li>
                <li>سربار اضافی در شبکه</li>
            </ul>

            <p><strong>مقایسه CSMA/CD و CSMA/CA:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th><strong>CSMA/CD</strong></th><th><strong>CSMA/CA</strong></th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>نوع شبکه</strong></td><td>شبکه‌های <strong>سیمی (Ethernet)</strong></td><td>شبکه‌های <strong>بی‌سیم (Wi-Fi)</strong></td></tr>
                    <tr><td><strong>رویکرد</strong></td><td><strong>تشخیص برخورد</strong> پس از وقوع</td><td><strong>جلوگیری از برخورد</strong> قبل از وقوع</td></tr>
                    <tr><td><strong>نیاز به تشخیص برخورد</strong></td><td>دارد (امکان‌پذیر)</td><td>ندارد (غیرممکن در بی‌سیم)</td></tr>
                    <tr><td><strong>مکانیزم RTS/CTS</strong></td><td>ندارد</td><td>دارد (اختیاری)</td></tr>
                    <tr><td><strong>کارایی</strong></td><td>بالاتر</td><td>پایین‌تر (به دلیل سربار)</td></tr>
                    <tr><td><strong>وضعیت امروزی</strong></td><td>تقریباً منسوخ (در فول‌دوطرفه)</td><td>همچنان استفاده می‌شود</td></tr>
                </tbody>
            </table>

            <h2>📍 ۱۱-۳. دامنه برخورد (Collision Domain)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>دامنه برخورد (Collision Domain)</strong> بخشی از شبکه است که در آن بسته‌های داده هنگام ارسال همزمان می‌توانند با یکدیگر برخورد کنند.
                </div>
            </div>

            <p><strong>تأثیر تجهیزات بر دامنه برخورد:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ تجهیزات</th><th>📝 تأثیر بر دامنه برخورد</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>هاب (Hub)</strong></td><td>همه دستگاه‌های متصل به هاب در <strong>یک دامنه برخورد مشترک</strong> قرار دارند.</td></tr>
                    <tr><td><strong>سوئیچ (Switch)</strong></td><td>هر پورت سوئیچ یک <strong>دامنه برخورد مجزا</strong> ایجاد می‌کند.</td></tr>
                    <tr><td><strong>روتر (Router)</strong></td><td>هر اینترفیس روتر یک دامنه برخورد مجزا ایجاد می‌کند.</td></tr>
                </tbody>
            </table>

            <p><strong>راه‌های کاهش برخورد:</strong></p>
            <ul>
                <li>استفاده از سوئیچ به جای هاب</li>
                <li>پیاده‌سازی اترنت فول‌دوطرفه (Full-Duplex)</li>
                <li>استفاده از VLAN برای بخش‌بندی ترافیک</li>
            </ul>

            <p><strong>مشکلات دامنه برخورد بزرگ:</strong></p>
            <ul>
                <li>ازدحام شبکه (Network Congestion)</li>
                <li>ارسال مجدد مکرر (Retransmissions)</li>
                <li>کاهش عملکرد شبکه</li>
                <li>افزایش تأخیر (Latency)</li>
            </ul>

            <h2>📍 ۱۱-۴. واحد داده پروتکل (Protocol Data Unit - PDU)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>PDU (Protocol Data Unit)</strong> واحد داده فرمت‌شده در هر لایه از مدل OSI است که شامل داده‌های لایه بالاتر به همراه سرآیند (و گاهی پاکت) آن لایه می‌باشد.
                </div>
            </div>

            <p><strong>نام PDU در هر لایه OSI:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ لایه</th><th>📛 نام لایه</th><th>📦 PDU</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۷</strong></td><td>کاربرد (Application)</td><td><strong>Data (داده)</strong></td></tr>
                    <tr><td><strong>۶</strong></td><td>نمایش (Presentation)</td><td><strong>Data (داده)</strong></td></tr>
                    <tr><td><strong>۵</strong></td><td>جلسه (Session)</td><td><strong>Data (داده)</strong></td></tr>
                    <tr><td><strong>۴</strong></td><td>ترابری (Transport)</td><td><strong>Segment (سگمنت)</strong> – برای TCP <br> <strong>Datagram (دیتاگرام)</strong> – برای UDP</td></tr>
                    <tr><td><strong>۳</strong></td><td>شبکه (Network)</td><td><strong>Packet (بسته)</strong></td></tr>
                    <tr><td><strong>۲</strong></td><td>پیوند داده (Data Link)</td><td><strong>Frame (قاب)</strong></td></tr>
                    <tr><td><strong>۱</strong></td><td>فیزیکی (Physical)</td><td><strong>Bit (بیت)</strong></td></tr>
                </tbody>
            </table>

            <p><strong>اهمیت PDU:</strong></p>
            <ul>
                <li>استانداردسازی تبادل داده در شبکه</li>
                <li>امکان کپسوله‌سازی (Encapsulation) و غیرکپسوله‌سازی (De-encapsulation)</li>
                <li>پشتیبانی از مدیریت خطا و انتقال مطمئن</li>
                <li>تسهیل ارتباط بین لایه‌های مختلف</li>
            </ul>

            <h2>📍 ۱۱-۵. واحد انتقال حداکثر (Maximum Transmission Unit - MTU)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>MTU</strong> بزرگترین اندازه یک بسته (Packet) است که می‌تواند بدون <strong>تکه‌تکه‌سازی (Fragmentation)</strong> در یک شبکه ارسال شود.
                </div>
            </div>

            <p><strong>مقادیر رایج MTU:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ نوع شبکه</th><th>📏 MTU (بایت)</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Ethernet (استاندارد)</strong></td><td>۱۵۰۰</td></tr>
                    <tr><td><strong>PPPoE</strong></td><td>۱۴۹۲</td></tr>
                    <tr><td><strong>IPv6 (حداقل مورد نیاز)</strong></td><td>۱۲۸۰</td></tr>
                    <tr><td><strong>Token Ring</strong></td><td>۴۴۶۴</td></tr>
                    <tr><td><strong>FDDI</strong></td><td>۴۳۵۲</td></tr>
                </tbody>
            </table>

            <p><strong>اهمیت MTU:</strong></p>
            <ul>
                <li>MTU بزرگتر = <strong>سربار کمتر</strong> اما تأثیر بیشتر از دست رفتن بسته (در صورت خطا)</li>
                <li>MTU کوچکتر = <strong>سربار بیشتر</strong> اما تأخیر کمتر در ارسال مجدد</li>
            </ul>

            <p><strong>MTU و تکه‌تکه‌سازی (Fragmentation):</strong></p>
            <ul>
                <li>اگر بسته بزرگ‌تر از MTU باشد، در مسیر به قطعات کوچک‌تر تقسیم می‌شود (Fragmentation).</li>
                <li><strong>PMTUD (Path MTU Discovery):</strong> پروتکلی برای تعیین پویای اندازه مناسب MTU در طول مسیر.</li>
            </ul>

            <h2>📍 ۱۱-۶. جدول ARP (Address Resolution Protocol)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>جدول ARP</strong> یک کش (Cache) در دستگاه‌های شبکه است که <strong>نگاشت آدرس‌های IP به آدرس‌های MAC</strong> را در یک شبکه محلی (LAN) ذخیره می‌کند.
                </div>
            </div>

            <p><strong>روش کار ARP:</strong></p>
            <table>
                <thead>
                    <tr><th>مرحله</th><th>نام</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۱</strong></td><td><strong>بررسی جدول ARP</strong></td><td>دستگاه ابتدا جدول ARP خود را بررسی می‌کند تا ببیند آیا آدرس MAC مقصد از قبل موجود است یا خیر.</td></tr>
                    <tr><td><strong>۲</strong></td><td><strong>درخواست ARP (ARP Request)</strong></td><td>اگر آدرس MAC موجود نبود، دستگاه یک پیام <strong>پخش (Broadcast)</strong> با عنوان "آدرس MAC این IP چیست؟" ارسال می‌کند.</td></tr>
                    <tr><td><strong>۳</strong></td><td><strong>پاسخ ARP (ARP Reply)</strong></td><td>دستگاه مقصد با یک پیام <strong>تک‌پخش (Unicast)</strong> حاوی آدرس MAC خود پاسخ می‌دهد.</td></tr>
                    <tr><td><strong>۴</strong></td><td><strong>ذخیره در جدول</strong></td><td>نگاشت در جدول ARP ذخیره می‌شود و برای ارتباطات بعدی استفاده می‌شود.</td></tr>
                </tbody>
            </table>

            <p><strong>انواع ورودی‌های ARP:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ نوع</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>پویا (Dynamic)</strong></td><td>به‌طور خودکار یاد گرفته شده و پس از مدتی (معمولاً چند دقیقه) منقضی می‌شود.</td></tr>
                    <tr><td><strong>ایستا (Static)</strong></td><td>به‌صورت دستی تنظیم شده و منقضی نمی‌شود (برای جلوگیری از حملات ARP Spoofing استفاده می‌شود).</td></tr>
                </tbody>
            </table>

            <p><strong>امنیت ARP:</strong></p>
            <ul>
                <li><strong>ARP Spoofing/Poisoning:</strong> حمله‌ای که در آن مهاجم پاسخ‌های ARP جعلی ارسال می‌کند تا ترافیک را به سمت خود هدایت کند.</li>
                <li><strong>راه‌حل:</strong> استفاده از <strong>DAI (Dynamic ARP Inspection)</strong> در سوئیچ‌های مدیریتی.</li>
            </ul>

            <h2>📍 ۱۱-۷. مفاهیم مسیریابی (Routing Concepts)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>مسیریابی (Routing)</strong> فرآیند <strong>ارسال بسته‌های داده از یک شبکه به شبکه دیگر</strong> با استفاده از <strong>روترها</strong> است.
                </div>
            </div>

            <p><strong>انواع مسیریابی:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ نوع</th><th>📝 توضیح</th><th>🟢 مزایا</th><th>🔴 معایب</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>مسیریابی ایستا (Static Routing)</strong></td><td>مسیرها به‌صورت <strong>دستی</strong> توسط مدیر شبکه پیکربندی می‌شوند.</td><td>امن، بدون سربار، قابل پیش‌بینی</td><td>مقیاس‌پذیری محدود، نیاز به مدیریت دستی</td></tr>
                    <tr><td><strong>مسیریابی پویا (Dynamic Routing)</strong></td><td>روترها با استفاده از <strong>پروتکل‌های مسیریابی</strong>، مسیرها را به‌طور خودکار کشف و به‌روزرسانی می‌کنند.</td><td>مقیاس‌پذیر، تطبیق با تغییرات</td><td>سربار بیشتر، پیچیدگی بیشتر</td></tr>
                </tbody>
            </table>

            <p><strong>فرآیند مسیریابی:</strong></p>
            <ol>
                <li>بسته به روتر می‌رسد.</li>
                <li>روتر <strong>جدول مسیریابی</strong> خود را بررسی می‌کند.</li>
                <li>بهترین مسیر را انتخاب می‌کند.</li>
                <li>بسته را به <strong>هاپ بعدی (Next-Hop)</strong> ارسال می‌کند.</li>
            </ol>

            <p><strong>اجزای کلیدی مسیریابی:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ مؤلفه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>جدول مسیریابی (Routing Table)</strong></td><td>پایگاه داده حاوی تمام مسیرهای شناخته‌شده.</td></tr>
                    <tr><td><strong>آدرس هاپ بعدی (Next-Hop Address)</strong></td><td>روتر بعدی در مسیر که بسته باید به آن ارسال شود.</td></tr>
                    <tr><td><strong>متریک (Metric)</strong></td><td>معیاری برای انتخاب بهترین مسیر (مانند تعداد هاپ، پهنای باند، تأخیر).</td></tr>
                    <tr><td><strong>فاصله مدیریتی (Administrative Distance)</strong></td><td>معیاری برای اعتمادپذیری منابع مسیریابی (عدد کوچک‌تر = اعتماد بیشتر).</td></tr>
                </tbody>
            </table>

            <h2>📍 ۱۱-۸. مسیریابی ایستا (Static Routing)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> پیکربندی <strong>دستی</strong> ورودی‌های مسیریابی در جدول روتر. مسیرها تغییر نمی‌کنند مگر اینکه مدیر شبکه آن‌ها را به‌روزرسانی کند.
                </div>
            </div>

            <p><strong>ویژگی‌ها:</strong></p>
            <ul>
                <li><strong>قابل پیش‌بینی و ساده:</strong> پیکربندی و نگهداری آسان در شبکه‌های کوچک.</li>
                <li><strong>مصرف کم CPU و پهنای باند:</strong> به دلیل عدم وجود به‌روزرسانی‌های پویا.</li>
                <li><strong>امنیت بالا:</strong> مدیر شبکه کنترل کامل بر مسیرها دارد.</li>
            </ul>

            <p><strong>موارد استفاده:</strong></p>
            <ul>
                <li>شبکه‌های کوچک با توپولوژی پایدار</li>
                <li>مسیرهای پیش‌فرض (Default Routes)</li>
                <li>مسیرهای خاص امنیتی</li>
                <li>اتصالات WAN با پهنای باند محدود</li>
            </ul>

            <h2>📍 ۱۱-۹. مسیریابی پویا (Dynamic Routing)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> روترها به‌طور <strong>خودکار</strong> مسیرهای شبکه را بر اساس شرایط و تغییرات شبکه کشف و به‌روزرسانی می‌کنند.
                </div>
            </div>

            <p><strong>روش کار:</strong></p>
            <ol>
                <li>روترها با استفاده از پروتکل‌های مسیریابی، اطلاعات را با یکدیگر تبادل می‌کنند.</li>
                <li>با تغییر توپولوژی شبکه، به‌روزرسانی‌های خودکار انجام می‌شود.</li>
                <li>جداول مسیریابی بر اساس بهترین مسیرهای موجود، به‌روزرسانی می‌شوند.</li>
            </ol>

            <p><strong>مزایا و معایب:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 مزایا</th><th>🔴 معایب</th></tr>
                </thead>
                <tbody>
                    <tr><td>تطبیق خودکار با تغییرات شبکه</td><td>مصرف بیشتر CPU و پهنای باند</td></tr>
                    <tr><td>مقیاس‌پذیری بالا</td><td>پیچیدگی بیشتر در پیکربندی</td></tr>
                    <tr><td>کاهش مدیریت دستی</td><td>زمان همگرایی (Convergence Time) در صورت تغییرات</td></tr>
                </tbody>
            </table>

            <h2>📍 ۱۱-۱۰. پروتکل‌های مسیریابی (Routing Protocols)</h2>

            <p><strong>انواع پروتکل‌های مسیریابی:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ نوع</th><th>📝 توضیح</th><th>🖥️ مثال</th><th>🔑 ویژگی‌ها</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>فاصله‌بردار (Distance-Vector)</strong></td><td>مسیر را بر اساس <strong>تعداد هاپ</strong> تعیین می‌کند.</td><td>RIP، EIGRP*</td><td>ساده، همگرایی کند، احتمال حلقه</td></tr>
                    <tr><td><strong>وضعیت‌لینک (Link-State)</strong></td><td>نقشه کامل توپولوژی شبکه را می‌سازد و بهترین مسیر را محاسبه می‌کند.</td><td>OSPF، IS-IS</td><td>پیچیده، همگرایی سریع، مقیاس‌پذیر</td></tr>
                    <tr><td><strong>مسیربرداری (Path-Vector)</strong></td><td>مسیر کامل را به همراه ویژگی‌های آن اعلام می‌کند.</td><td><strong>BGP</strong></td><td>مقیاس‌پذیری بالا، استفاده در اینترنت</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته:</strong> EIGRP یک پروتکل ترکیبی (Hybrid) محسوب می‌شود که ویژگی‌های هر دو نوع را دارد و اختصاصی سیسکو است.
                </div>
            </div>

            <p><strong>مقایسه پروتکل‌های اصلی مسیریابی:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th><strong>RIP</strong></th><th><strong>OSPF</strong></th><th><strong>EIGRP</strong></th><th><strong>BGP</strong></th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>نوع</strong></td><td>فاصله‌بردار</td><td>وضعیت‌لینک</td><td>ترکیبی (Hybrid)</td><td>مسیربرداری (Path-Vector)</td></tr>
                    <tr><td><strong>متریک اصلی</strong></td><td>تعداد هاپ</td><td>هزینه (Cost)</td><td>ترکیبی (پهنای باند، تأخیر)</td><td>مسیر (AS-Path)</td></tr>
                    <tr><td><strong>حداکثر هاپ</strong></td><td>۱۵</td><td>نامحدود</td><td>۲۵۵</td><td>نامحدود</td></tr>
                    <tr><td><strong>وابستگی به فروشنده</strong></td><td>مستقل</td><td>مستقل</td><td><strong>اختصاصی سیسکو</strong></td><td>مستقل</td></tr>
                    <tr><td><strong>سرعت همگرایی</strong></td><td>کند</td><td><strong>سریع</strong></td><td><strong>سریع</strong></td><td>کند</td></tr>
                    <tr><td><strong>مقیاس‌پذیری</strong></td><td>پایین</td><td><strong>بالا</strong></td><td>بالا</td><td><strong>بسیار بالا</strong></td></tr>
                    <tr><td><strong>کاربرد اصلی</strong></td><td>شبکه‌های بسیار کوچک</td><td>شبکه‌های سازمانی</td><td>شبکه‌های سیسکو</td><td><strong>اینترنت (بین ASها)</strong></td></tr>
                </tbody>
            </table>

            <h2>📍 ۱۱-۱۱. پروتکل‌های وضعیت‌لینک (Link-State Routing Protocols)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> پروتکل‌های وضعیت‌لینک مانند <strong>OSPF</strong> و <strong>IS-IS</strong> با ایجاد <strong>نقشه کامل توپولوژی شبکه</strong> و استفاده از الگوریتم <strong>کوتاه‌ترین مسیر (SPF – Dijkstra)</strong>، بهترین مسیر را محاسبه می‌کنند.
                </div>
            </div>

            <p><strong>ویژگی‌ها:</strong></p>
            <ul>
                <li>استفاده از <strong>پهنای باند، تأخیر و هزینه</strong> به‌عنوان متریک (نه فقط تعداد هاپ)</li>
                <li><strong>همگرایی سریع‌تر</strong> نسبت به پروتکل‌های فاصله‌بردار</li>
                <li><strong>به‌روزرسانی‌های محرک (Triggered Updates)</strong> به جای به‌روزرسانی دوره‌ای</li>
                <li><strong>تقسیم‌بندی به مناطق (Areas)</strong> برای مقیاس‌پذیری بیشتر</li>
            </ul>

            <p><strong>مراحل عملکرد:</strong></p>
            <ol>
                <li>هر روتر با همسایگان خود همسایگی (Adjacency) برقرار می‌کند.</li>
                <li>روترها اطلاعات وضعیت لینک‌های خود (LSA – Link State Advertisement) را تبادل می‌کنند.</li>
                <li>هر روتر نقشه کامل شبکه را می‌سازد (LSDB – Link State Database).</li>
                <li>با استفاده از الگوریتم SPF (Dijkstra)، بهترین مسیر را به هر مقصد محاسبه می‌کند.</li>
            </ol>

            <h2>📍 ۱۱-۱۲. بررسی کامل NAT و PAT</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>NAT (Network Address Translation)</strong> و <strong>PAT (Port Address Translation)</strong> تکنیک‌هایی برای تغییر اطلاعات آدرس IP در هدر بسته‌ها هستند تا به <strong>چندین دستگاه در شبکه خصوصی</strong> اجازه دهند <strong>یک آدرس IP عمومی</strong> را به اشتراک بگذارند.
                </div>
            </div>

            <p><strong>انواع NAT:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ نوع</th><th>📝 توضیح</th><th>📱 کاربرد</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>NAT ایستا (Static NAT)</strong></td><td>نگاشت <strong>یک‌به‌یک</strong> یک آدرس خصوصی به یک آدرس عمومی (ثابت).</td><td>سرورهای عمومی (Web Server، Mail Server)</td></tr>
                    <tr><td><strong>NAT پویا (Dynamic NAT)</strong></td><td>از یک <strong>مجموعه آدرس عمومی</strong> استفاده می‌کند و آدرس‌های خصوصی به‌صورت پویا به آدرس‌های موجود نگاشت می‌شوند.</td><td>شبکه‌های با تعداد کاربران متغیر</td></tr>
                    <tr><td><strong>PAT (بیش‌باری – Overloading)</strong></td><td>چندین آدرس خصوصی به <strong>یک آدرس عمومی</strong> نگاشت می‌شوند که با <strong>شماره پورت‌ها</strong> از هم متمایز می‌گردند.</td><td><strong>رایج‌ترین نوع</strong> در شبکه‌های خانگی و سازمانی</td></tr>
                </tbody>
            </table>

            <p><strong>مزایای NAT/PAT:</strong></p>
            <ul>
                <li><strong>صرفه‌جویی در آدرس‌های IP عمومی</strong> (کمبود IPv4)</li>
                <li><strong>افزایش امنیت</strong> با پنهان‌سازی آدرس‌های داخلی از اینترنت</li>
                <li>انعطاف‌پذیری در مدیریت شبکه (تغییر آدرس‌های داخلی بدون تأثیر بر خارج)</li>
            </ul>

            <p><strong>محدودیت‌ها:</strong></p>
            <ul>
                <li>برخی پروتکل‌ها (مانند FTP، SIP) با NAT مشکل دارند و نیاز به <strong>ALG (Application Layer Gateway)</strong> دارند.</li>
                <li>افزایش تأخیر (Latency) به دلیل پردازش اضافی.</li>
                <li>مشکل در اتصالات ورودی (نیاز به Port Forwarding).</li>
            </ul>

            <h2>📍 ۱۱-۱۳. دسترس‌پذیری بالا (High Availability - HA)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>دسترس‌پذیری بالا (HA)</strong> اطمینان از اینکه سرویس‌ها و سیستم‌های حیاتی با <strong>حداقل یا بدون خرابی (Downtime)</strong> حتی در هنگام خرابی سخت‌افزاری یا نرم‌افزاری، عملیاتی باقی بمانند.
                </div>
            </div>

            <p><strong>روش کار HA:</strong></p>
            <ul>
                <li>استفاده از سیستم‌ها یا دستگاه‌های <strong>اضافی (Redundant)</strong></li>
                <li>انجام <strong>Failover خودکار</strong> در صورت خرابی سیستم اصلی</li>
                <li>اغلب شامل <strong>متعادل‌سازی بار</strong> برای توزیع یکنواخت ترافیک</li>
            </ul>

            <p><strong>پروتکل‌های HA:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ پروتکل</th><th>📝 توضیح</th><th>🏷️ نوع</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>VRRP (Virtual Router Redundancy Protocol)</strong></td><td>ایجاد یک روتر مجازی برای جابجایی بین روترهای فعال و پشتیبان</td><td><strong>استاندارد باز (IETF)</strong></td></tr>
                    <tr><td><strong>HSRP (Hot Standby Router Protocol)</strong></td><td>پروتکل اختصاصی سیسکو برای افزونگی روتر</td><td><strong>اختصاصی سیسکو</strong></td></tr>
                    <tr><td><strong>GLBP (Gateway Load Balancing Protocol)</strong></td><td>ارائه افزونگی و <strong>توزیع ترافیک</strong> بین چندین روتر</td><td><strong>اختصاصی سیسکو</strong></td></tr>
                    <tr><td><strong>CARP (Common Address Redundancy Protocol)</strong></td><td>جایگزین متن‌باز برای VRRP</td><td><strong>متن‌باز (Open Source)</strong></td></tr>
                </tbody>
            </table>

            <h2>🧪 تست‌های خودآزمایی فصل ۱۱ (سطح سخت و کاملاً کاربردی)</h2>

            <!-- تست ۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>یک شبکه با استفاده از هاب (Hub) پیاده‌سازی شده است. همه دستگاه‌ها در یک دامنه برخورد مشترک قرار دارند. کدام یک از اقدامات زیر <strong>بهترین</strong> راه برای کاهش برخوردها و افزایش کارایی شبکه است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> افزایش تعداد دستگاه‌های متصل به هاب</li>
                    <li><strong>ب)</strong> جایگزینی هاب با سوئیچ (Switch)</li>
                    <li><strong>ج)</strong> استفاده از کابل‌های طولانی‌تر</li>
                    <li><strong>د)</strong> افزایش سرعت ارسال داده در دستگاه‌ها</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>سوئیچ</strong> هر پورت را به یک <strong>دامنه برخورد مجزا</strong> تبدیل می‌کند، در حالی که هاب همه دستگاه‌ها را در یک دامنه برخورد مشترک قرار می‌دهد. جایگزینی هاب با سوئیچ، برخوردها را به‌شدت کاهش می‌دهد و کارایی شبکه را افزایش می‌دهد. گزینه <strong>الف</strong> (افزایش دستگاه‌ها) وضعیت را بدتر می‌کند. گزینه <strong>ج</strong> (کابل طولانی‌تر) باعث افت سیگنال می‌شود. گزینه <strong>د</strong> (افزایش سرعت) بدون تغییر تجهیزات، برخوردها را افزایش می‌دهد.
                </div>
            </div>

            <!-- تست ۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>یک روتر برای ارسال یک بسته به مقصد در یک شبکه محلی، نیاز به آدرس MAC دستگاه مقصد دارد. ابتدا جدول ARP خود را بررسی می‌کند و آدرس MAC را پیدا نمی‌کند. روتر چه اقدامی انجام می‌دهد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> بسته را به مقصد ارسال می‌کند و منتظر پاسخ می‌ماند.</li>
                    <li><strong>ب)</strong> یک <strong>درخواست ARP (ARP Request)</strong> به صورت <strong>پخش (Broadcast)</strong> در شبکه محلی ارسال می‌کند.</li>
                    <li><strong>ج)</strong> بسته را به روتر بعدی ارسال می‌کند.</li>
                    <li><strong>د)</strong> بسته را دور می‌اندازد و یک پیام خطا ارسال می‌کند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> اگر آدرس MAC مقصد در جدول ARP موجود نباشد، دستگاه یک <strong>درخواست ARP (ARP Request)</strong> به صورت <strong>پخش (Broadcast)</strong> ارسال می‌کند که از همه دستگاه‌های شبکه می‌پرسد: "آدرس MAC مربوط به این IP چیست؟" دستگاه مقصد با یک <strong>پاسخ ARP (ARP Reply)</strong> حاوی آدرس MAC خود پاسخ می‌دهد. سپس نگاشت در جدول ARP ذخیره می‌شود.
                </div>
            </div>

            <!-- تست ۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>یک شبکه سازمانی بزرگ با بیش از ۵۰۰ روتر، نیاز به یک پروتکل مسیریابی دارد که <strong>همگرایی سریع</strong>، <strong>مقیاس‌پذیری بالا</strong> و استفاده از <strong>پهنای باند به‌عنوان متریک</strong> داشته باشد. کدام پروتکل بهترین انتخاب است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> RIP، چون ساده و بدون سربار است.</li>
                    <li><strong>ب)</strong> OSPF، چون یک پروتکل وضعیت‌لینک با همگرایی سریع و مقیاس‌پذیری بالا است.</li>
                    <li><strong>ج)</strong> EIGRP، چون اختصاصی سیسکو است.</li>
                    <li><strong>د)</strong> BGP، چون برای اینترنت طراحی شده است.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>OSPF</strong> یک پروتکل <strong>وضعیت‌لینک (Link-State)</strong> است که <strong>همگرایی سریع</strong>، <strong>مقیاس‌پذیری بالا</strong> (با تقسیم به Areas) و استفاده از <strong>پهنای باند و هزینه (Cost)</strong> به‌عنوان متریک را ارائه می‌دهد. <strong>RIP</strong> همگرایی کند و محدودیت ۱۵ هاپ دارد. <strong>EIGRP</strong> اگرچه گزینه خوبی است اما <strong>اختصاصی سیسکو</strong> است و در شبکه‌های چندفروشنده (Multi-vendor) مشکل دارد. <strong>BGP</strong> برای مسیریابی بین سیستم‌های خودمختار (AS) در اینترنت طراحی شده است، نه شبکه‌های داخلی.
                </div>
            </div>

            <!-- تست ۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>یک شرکت کوچک با ۲۰ کاربر، یک روتر با یک آدرس IP عمومی دارد و همه کاربران از طریق NAT به اینترنت متصل می‌شوند. چندین کاربر همزمان از مرورگر وب استفاده می‌کنند. کدام نوع NAT به روتر اجازه می‌دهد تا ترافیک چندین کاربر را با <strong>یک آدرس عمومی</strong> از هم تفکیک کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Static NAT</li>
                    <li><strong>ب)</strong> Dynamic NAT</li>
                    <li><strong>ج)</strong> PAT (Port Address Translation)</li>
                    <li><strong>د)</strong> NAT ایستا + پویا</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>PAT (Port Address Translation)</strong> که به <strong>NAT بیش‌باری (Overloading)</strong> نیز معروف است، به چندین دستگاه خصوصی اجازه می‌دهد با <strong>یک آدرس عمومی</strong> به اینترنت متصل شوند و با استفاده از <strong>شماره پورت‌های متفاوت</strong> ترافیک آن‌ها را از هم تفکیک کند. این رایج‌ترین نوع NAT در شبکه‌های خانگی و سازمانی کوچک است. <strong>Static NAT</strong> نگاشت یک‌به‌یک است و <strong>Dynamic NAT</strong> از یک مجموعه آدرس عمومی استفاده می‌کند (نیاز به چندین آدرس عمومی دارد).
                </div>
            </div>

            <!-- تست ۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>در یک شبکه بی‌سیم (Wi-Fi)، دو دستگاه در محدوده پوشش یک نقطه دسترسی (AP) هستند اما نمی‌توانند مستقیماً یکدیگر را شناسایی کنند (مشکل گره پنهان). کدام مکانیزم در CSMA/CA به کاهش این مشکل کمک می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> تشخیص برخورد (Collision Detection)</li>
                    <li><strong>ب)</strong> RTS/CTS (Request to Send / Clear to Send)</li>
                    <li><strong>ج)</strong> ارسال همزمان داده</li>
                    <li><strong>د)</strong> افزایش توان ارسال</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> در شبکه‌های بی‌سیم، مشکل <strong>گره پنهان (Hidden Node)</strong> زمانی رخ می‌دهد که دو دستگاه در محدوده یک نقطه دسترسی (AP) باشند اما نتوانند یکدیگر را شناسایی کنند. مکانیزم <strong>RTS/CTS</strong> در CSMA/CA به کاهش این مشکل کمک می‌کند: دستگاه قبل از ارسال، یک پیام <strong>RTS</strong> به AP ارسال می‌کند و AP با پیام <strong>CTS</strong> به همه دستگاه‌ها اعلام می‌کند که کانال برای یک دستگاه خاص رزرو شده است. گزینه <strong>الف</strong> (تشخیص برخورد) در شبکه‌های بی‌سیم به‌سادگی ممکن نیست.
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

            <h2>📌 جمع‌بندی سریع فصل ۱۱ – مسیریابی و سوئیچینگ</h2>
            <table>
                <thead>
                    <tr><th>🏷️ مفهوم</th><th>🔑 خلاصه</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>CSMA/CD</strong></td><td>روش دسترسی در شبکه‌های سیمی – تشخیص برخورد پس از وقوع (منسوخ در فول‌دوطرفه)</td></tr>
                    <tr><td><strong>CSMA/CA</strong></td><td>روش دسترسی در شبکه‌های بی‌سیم – جلوگیری از برخورد قبل از وقوع (با RTS/CTS)</td></tr>
                    <tr><td><strong>دامنه برخورد</strong></td><td>بخشی از شبکه که در آن برخورد ممکن است رخ دهد – سوئیچ هر پورت را جدا می‌کند.</td></tr>
                    <tr><td><strong>PDU</strong></td><td>واحد داده در هر لایه OSI: Bit ← Frame ← Packet ← Segment ← Data</td></tr>
                    <tr><td><strong>MTU</strong></td><td>بزرگترین اندازه بسته قابل ارسال بدون تکه‌تکه‌سازی (Ethernet: ۱۵۰۰ بایت)</td></tr>
                    <tr><td><strong>ARP</strong></td><td>ترجمه آدرس IP به MAC – با درخواست پخش (Broadcast) و پاسخ تک‌پخش (Unicast)</td></tr>
                    <tr><td><strong>مسیریابی ایستا</strong></td><td>پیکربندی دستوری – امن، بدون سربار، مناسب شبکه‌های کوچک</td></tr>
                    <tr><td><strong>مسیریابی پویا</strong></td><td>خودکار با پروتکل‌ها – مقیاس‌پذیر، تطبیق با تغییرات</td></tr>
                    <tr><td><strong>RIP</strong></td><td>فاصله‌بردار، ۱۵ هاپ، ساده، همگرایی کند</td></tr>
                    <tr><td><strong>OSPF</strong></td><td>وضعیت‌لینک، همگرایی سریع، مقیاس‌پذیر، متریک: هزینه (Cost)</td></tr>
                    <tr><td><strong>EIGRP</strong></td><td>ترکیبی، اختصاصی سیسکو، همگرایی سریع</td></tr>
                    <tr><td><strong>BGP</strong></td><td>مسیربرداری، استفاده در اینترنت بین ASها</td></tr>
                    <tr><td><strong>NAT</strong></td><td>ترجمه آدرس IP – صرفه‌جویی در آدرس‌های عمومی</td></tr>
                    <tr><td><strong>PAT</strong></td><td>نوعی NAT با استفاده از پورت‌ها – رایج‌ترین نوع</td></tr>
                    <tr><td><strong>HA</strong></td><td>دسترس‌پذیری بالا – VRRP (استاندارد)، HSRP/GLBP (سیسکو)</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۱۱</strong>
                </div>
            </div>
