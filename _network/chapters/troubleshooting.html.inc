            <h1>📘 فصل ۱۳: چگونه شبکه خود را عیب‌یابی کنم؟ (Network Troubleshooting Tools)</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>از ابزارهای خط فرمان اصلی (Ping، Traceroute، Ipconfig، Netstat و غیره) برای عیب‌یابی شبکه استفاده کنید.</li>
                <li>پیام‌های خطای رایج هر ابزار را تفسیر کنید.</li>
                <li>مشکلات رایج شبکه (اتصال، DNS، مسیریابی، فایروال) را تشخیص دهید.</li>
                <li>مناسب‌ترین ابزار را برای هر سناریوی عیب‌یابی انتخاب کنید.</li>
            </ul>

            <h2>📍 ۱۳-۱. ابزار Ping – بررسی دسترسی به میزبان</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>Ping</strong> یک ابزار تشخیص شبکه است که برای <strong>تست دسترسی</strong> به یک میزبان در شبکه IP و <strong>اندازه‌گیری زمان رفت و برگشت</strong> پیام‌ها استفاده می‌شود. این ابزار از پروتکل <strong>ICMP (Internet Control Message Protocol)</strong> استفاده می‌کند.
                </div>
            </div>

            <p><strong>کاربردهای اصلی:</strong></p>
            <ul>
                <li>بررسی <strong>زنده بودن</strong> میزبان مقصد</li>
                <li>بررسی وضعیت مسیر شبکه</li>
                <li>اندازه‌گیری <strong>تأخیر (Latency)</strong> شبکه</li>
                <li>تشخیص قطعی یا ناپایداری شبکه</li>
            </ul>

            <p><strong>پیام‌های رایج Ping و معانی آنها:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ پیام</th><th>📝 معنی</th><th>🔍 علت احتمالی</th><th>🛠️ راه‌حل</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Reply from [IP]: bytes=x time=xms TTL=yy</strong></td><td>میزبان در دسترس است و پاسخ ICMP دریافت شده است.</td><td>هدف آنلاین است و مسیر شبکه کار می‌کند.</td><td>از TTL برای تخمین تعداد هاپ استفاده کنید. زمان کمتر از ۱۰ میلی‌ثانیه برای LAN عالی است.</td></tr>
                    <tr><td><strong>Request Timed Out</strong></td><td>پاسخی دریافت نشده است.</td><td>میزبان خاموش است، ICMP توسط فایروال مسدود شده، یا مسیر شبکه شکسته است.</td><td>اگر گیت‌وی پاسخ می‌دهد اما هدف پاسخ نمی‌دهد، مشکل احتمالاً در خود میزبان است.</td></tr>
                    <tr><td><strong>Destination Host Unreachable</strong></td><td>دستگاه محلی یا دروازه مسیری به مقصد نمی‌شناسد.</td><td>مسیر معتبر وجود ندارد، ماسک زیرشبکه اشتباه است، یا دروازه پیش‌فرض تعریف نشده است.</td><td>تنظیمات IP و ماسک زیرشبکه را بررسی کنید.</td></tr>
                    <tr><td><strong>General Failure</strong></td><td>درخواست ICMP ارسال نشده است.</td><td>آداپتور شبکه غیرفعال است، IP اختصاص نیافته، یا فایروال محلی تداخل ایجاد کرده است.</td><td>بررسی کنید که رابط فعال است و IP معتبری دارد.</td></tr>
                    <tr><td><strong>Ping به دامنه کار نمی‌کند اما به IP کار می‌کند</strong></td><td>مشکل در رزولوشن DNS است.</td><td>تنظیمات DNS اشتباه است یا سرور DNS در دسترس نیست.</td><td>از دستور <code>nslookup domain.com</code> برای بررسی DNS استفاده کنید.</td></tr>
                    <tr><td><strong>پاسخ‌های متناوب / تأخیر بالا</strong></td><td>شبکه ناپایدار است یا بسته‌ها از دست می‌روند.</td><td>تداخل بی‌سیم، نویز کابل، یا سوئیچ/روتر بیش‌بار است.</td><td>از <code>ping -t</code> (ویندوز) یا <code>ping -n 50</code> برای مشاهده نوسانات تأخیر استفاده کنید.</td></tr>
                </tbody>
            </table>

            <p><strong>نکات کاربردی Ping:</strong></p>
            <ul>
                <li>در ویندوز: <code>ping -t [IP]</code> – پینگ مداوم تا زمانی که کاربر متوقف کند (Ctrl+C)</li>
                <li>در لینوکس: <code>ping -c 4 [IP]</code> – ارسال ۴ بسته و متوقف شدن</li>
                <li><strong>TTL (Time To Live):</strong> مقدار اولیه در ویندوز ۱۲۸ و در لینوکس ۶۴ است. هر هاپ ۱ از آن کم می‌کند.</li>
            </ul>

            <h2>📍 ۱۳-۲. ابزار Traceroute / Tracert – بررسی مسیر بسته‌ها</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>Traceroute</strong> (در ویندوز: <strong>Tracert</strong>) ابزاری است که <strong>مسیر عبور بسته‌ها</strong> را از مبدأ تا مقصد با <strong>افزایش تدریجی مقدار TTL</strong> دنبال می‌کند و هر روتر (هاپ) در مسیر را نمایش می‌دهد.
                </div>
            </div>

            <p><strong>کاربردهای اصلی:</strong></p>
            <ul>
                <li>شناسایی <strong>حلقه‌های مسیریابی</strong> (Routing Loops)</li>
                <li>شناسایی تأخیرها یا بسته‌های افتاده در مسیر</li>
                <li>تشخیص <strong>نقطه خرابی</strong> در شبکه</li>
            </ul>

            <p><strong>پیام‌های رایج Traceroute و معانی آنها:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ پیام/رفتار</th><th>📝 معنی</th><th>🔍 علت احتمالی</th><th>🛠️ راه‌حل</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Hop N: IP - time=xx ms</strong></td><td>بسته با موفقیت به آن هاپ (روتر) رسیده است.</td><td>مسیر طبیعی است و روتر به ICMP پاسخ داده است.</td><td>تأخیر هر هاپ را تحلیل کنید. به دنبال افزایش ناگهانی تأخیر باشید.</td></tr>
                    <tr><td><strong>Hop N: * * * Request timed out</strong></td><td>پاسخی از آن هاپ دریافت نشده است.</td><td>ICMP توسط فایروال مسدود شده، یا روتر پاسخ نمی‌دهد.</td><td>اگر گاه‌به‌گاه است نادیده بگیرید. تأخیرهای مداوم نشان‌دهنده مشکل است.</td></tr>
                    <tr><td><strong>تأخیر طولانی بین هاپ‌ها</strong></td><td>تأخیر بالا در آن روتر یا بعد از آن.</td><td>ترافیک زیاد، تأخیر پردازش، یا مشکلات مسیریابی.</td><td>متریک‌های مسیریابی و بار را در آن گره بررسی کنید.</td></tr>
                    <tr><td><strong>هاپ نهایی به مقصد نمی‌رسد</strong></td><td>مسیر بعد از آخرین روتر پاسخ‌دهنده شکسته شده است.</td><td>مسیر شکسته یا فایروال بسته‌ها را حذف می‌کند.</td><td>روتر نهایی را Ping کنید یا از مسیر معکوس تست کنید.</td></tr>
                </tbody>
            </table>

            <p><strong>نکات کاربردی Traceroute:</strong></p>
            <ul>
                <li>ویندوز: <code>tracert google.com</code></li>
                <li>لینوکس: <code>traceroute google.com</code> (نیاز به نصب جداگانه دارد)</li>
                <li>برای تشخیص دقیق‌تر از <code>mtr</code> (My TraceRoute) در لینوکس استفاده کنید که ترکیبی از ping و traceroute است.</li>
            </ul>

            <h2>📍 ۱۳-۳. ابزار Ipconfig / Ifconfig – مشاهده پیکربندی شبکه</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>Ipconfig</strong> (ویندوز) و <strong>Ifconfig</strong> (لینوکس/یونیکس) ابزارهای خط فرمان برای <strong>مشاهده و مدیریت</strong> پیکربندی رابط شبکه هستند.
                </div>
            </div>

            <p><strong>دستورات مهم Ipconfig (ویندوز):</strong></p>
            <table>
                <thead>
                    <tr><th>🖥️ دستور</th><th>📝 هدف</th><th>🛠️ نکته عیب‌یابی</th></tr>
                </thead>
                <tbody>
                    <tr><td><code>ipconfig</code></td><td>نمایش IP، ماسک زیرشبکه و دروازه پیش‌فرض</td><td>بررسی کنید که دستگاه IP معتبری دریافت کرده است.</td></tr>
                    <tr><td><code>ipconfig /all</code></td><td>نمایش اطلاعات کامل شامل DNS، DHCP، MAC</td><td>مشخص کنید که دستگاه از DHCP استفاده می‌کند یا IP ایستا.</td></tr>
                    <tr><td><code>ipconfig /release</code></td><td>آزادسازی آدرس IP فعلی DHCP</td><td>اگر IP نادرست است مفید است.</td></tr>
                    <tr><td><code>ipconfig /renew</code></td><td>درخواست آدرس IP جدید از سرور DHCP</td><td>رفع مشکلات مربوط به انقضای اجاره DHCP.</td></tr>
                    <tr><td><code>ipconfig /flushdns</code></td><td>پاک کردن کش DNS</td><td>برای رفع مشکلات رزولوشن DNS قدیمی.</td></tr>
                </tbody>
            </table>

            <p><strong>دستورات مهم Ifconfig (لینوکس):</strong></p>
            <table>
                <thead>
                    <tr><th>🖥️ دستور</th><th>📝 هدف</th><th>🛠️ نکته عیب‌یابی</th></tr>
                </thead>
                <tbody>
                    <tr><td><code>ifconfig</code></td><td>نمایش وضعیت تمام رابط‌ها</td><td>بررسی کنید که رابط فعال است و IP به آن اختصاص داده شده است.</td></tr>
                    <tr><td><code>ifconfig eth0</code></td><td>نمایش وضعیت یک رابط خاص</td><td>بررسی دقیق یک رابط خاص.</td></tr>
                    <tr><td><code>ifconfig eth0 down/up</code></td><td>غیرفعال/فعال کردن رابط</td><td>برای بازنشانی دستی رابط یا تست.</td></tr>
                </tbody>
            </table>

            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>نکته مهم:</strong> دریافت آدرس <code>169.254.x.x</code> (APIPA) نشان‌دهنده عدم دسترسی به سرور DHCP است.
                </div>
            </div>

            <h2>📍 ۱۳-۴. ابزار Nslookup – عیب‌یابی DNS</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>Nslookup</strong> یک ابزار خط فرمان برای <strong>تست عملکرد DNS</strong> و <strong>تحلیل رکوردهای DNS</strong> است.
                </div>
            </div>

            <p><strong>دستورات و کاربردها:</strong></p>
            <table>
                <thead>
                    <tr><th>🖥️ دستور</th><th>📝 هدف</th><th>🛠️ نکته عیب‌یابی</th></tr>
                </thead>
                <tbody>
                    <tr><td><code>nslookup google.com</code></td><td>بررسی آدرس IP که دامنه به آن رزولوشن می‌شود.</td><td>اگر IP برگردانده شود، DNS کار می‌کند. اگر خطا دهد، مشکل در تنظیمات DNS است.</td></tr>
                    <tr><td><code>nslookup > server 8.8.8.8</code></td><td>تغییر سرور DNS به سرور گوگل برای تست.</td><td>بررسی اینکه مشکل مربوط به DNS محلی است یا مشکل جهانی.</td></tr>
                    <tr><td><code>nslookup > set type=MX</code></td><td>نمایش رکوردهای Mail Exchange.</td><td>برای تست تنظیمات ایمیل دامنه مفید است.</td></tr>
                    <tr><td><code>nslookup > set type=NS</code></td><td>لیست Name Serverهای دامنه.</td><td>برای عیب‌یابی انتقال‌های DNS مفید است.</td></tr>
                    <tr><td><code>nslookup > set type=TXT</code></td><td>نمایش رکوردهای TXT (مانند SPF، DKIM).</td><td>برای تنظیمات احراز هویت ایمیل.</td></tr>
                </tbody>
            </table>

            <p><strong>خطاهای رایج DNS:</strong></p>
            <ul>
                <li><strong>DNS request timed out:</strong> سرور DNS در دسترس نیست یا پورت ۵۳ مسدود شده است.</li>
                <li><strong>Non-existent domain:</strong> دامنه وجود ندارد (اشتباه تایپی یا دامنه منقضی شده).</li>
            </ul>

            <h2>📍 ۱۳-۵. ابزار Netstat – بررسی اتصالات شبکه</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>Netstat</strong> ابزاری برای نمایش اطلاعات مربوط به <strong>اتصالات شبکه فعال</strong>، <strong>پورت‌های در حال گوش‌دادن</strong>، آمار پروتکل‌ها و جدول مسیریابی است.
                </div>
            </div>

            <p><strong>دستورات و کاربردها:</strong></p>
            <table>
                <thead>
                    <tr><th>🖥️ دستور</th><th>📝 هدف</th><th>🛠️ نکته عیب‌یابی</th></tr>
                </thead>
                <tbody>
                    <tr><td><code>netstat -an</code></td><td>لیست تمام اتصالات فعال و پورت‌های در حال گوش‌دادن به صورت عددی.</td><td>بررسی کنید که آیا یک پورت خاص باز است.</td></tr>
                    <tr><td><code>netstat -ano</code></td><td>اضافه کردن PID (شناسه فرآیند) به هر اتصال.</td><td>شناسایی برنامه‌ای که از یک پورت خاص استفاده می‌کند.</td></tr>
                    <tr><td><code>netstat -s</code></td><td>نمایش آمار هر پروتکل (TCP، UDP، ICMP).</td><td>تشخیص مشکلات سطح پروتکل مانند از دست رفتن بسته.</td></tr>
                    <tr><td><code>netstat -r</code></td><td>نمایش جدول مسیریابی سیستم.</td><td>تشخیص مشکلات مربوط به گیت‌وی‌ها.</td></tr>
                </tbody>
            </table>

            <p><strong>وضعیت‌های رایج اتصالات TCP:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ وضعیت</th><th>📝 معنی</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>ESTABLISHED</strong></td><td>اتصال TCP موفقیت‌آمیز است و داده در حال تبادل است.</td></tr>
                    <tr><td><strong>LISTENING</strong></td><td>پورت باز است و منتظر اتصالات ورودی است (سرویس در حال اجرا).</td></tr>
                    <tr><td><strong>TIME_WAIT</strong></td><td>جلسه TCP پایان‌یافته اما منتظر بسته‌های دیرهنگام است.</td></tr>
                    <tr><td><strong>CLOSE_WAIT</strong></td><td>طرف مقابل اتصال را بسته اما این طرف هنوز آن را نبسته است.</td></tr>
                </tbody>
            </table>

            <h2>📍 ۱۳-۶. ابزار Tcpdump – ضبط و تحلیل بسته‌ها</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>Tcpdump</strong> یک ابزار قدرتمند در لینوکس برای <strong>ضبط و نمایش بسته‌ها</strong> در زمان واقعی از رابط شبکه است (میکروسکوپ برای ترافیک شبکه). <strong>Wireshark</strong> نسخه گرافیکی آن است.
                </div>
            </div>

            <p><strong>دستورات و فیلترهای پرکاربرد:</strong></p>
            <table>
                <thead>
                    <tr><th>🖥️ دستور</th><th>📝 فیلتر</th><th>🛠️ نکته عیب‌یابی</th></tr>
                </thead>
                <tbody>
                    <tr><td><code>tcpdump port 80</code></td><td>ضبط ترافیک HTTP روی پورت ۸۰.</td><td>نظارت بر درخواست‌های مرورگر.</td></tr>
                    <tr><td><code>tcpdump dst port 53</code></td><td>ضبط بسته‌های ارسالی به پورت ۵۳ (درخواست‌های DNS).</td><td>بررسی اینکه آیا درخواست‌های DNS به سرور می‌رسند.</td></tr>
                    <tr><td><code>tcpdump host 192.168.1.10</code></td><td>ضبط ترافیک به/از یک IP خاص.</td><td>نظارت بر فعالیت یک کلاینت خاص.</td></tr>
                    <tr><td><code>tcpdump -i eth0 tcp</code></td><td>ضبط فقط ترافیک TCP روی رابط eth0.</td><td>فیلتر کردن TCP برای سرویس‌هایی مانند HTTP یا SSH.</td></tr>
                    <tr><td><code>tcpdump -nn -v -X port 21</code></td><td>ضبط جزئیات ترافیک FTP با نمایش محموله.</td><td>بررسی اینکه آیا رمز عبور به صورت متن ساده ارسال می‌شود.</td></tr>
                    <tr><td><code>tcpdump "icmp"</code></td><td>ضبط بسته‌های ICMP (مانند ping).</td><td>تشخیص دسترسی ICMP بین دو میزبان.</td></tr>
                </tbody>
            </table>

            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>هشدار:</strong> اجرای tcpdump در شبکه‌های تولیدی نیاز به مجوز دارد و می‌تواند حجم زیادی از اطلاعات را تولید کند.
                </div>
            </div>

            <h2>📍 ۱۳-۷. ابزار Telnet – تست پورت‌ها</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>Telnet</strong> یک ابزار ساده برای <strong>اتصال به یک پورت خاص</strong> روی یک آدرس IP یا نام دامنه است. اگرچه Telnet برای مدیریت از راه دور منسوخ شده، اما همچنان برای <strong>تست باز بودن پورت‌ها</strong> کاربرد دارد.
                </div>
            </div>

            <p><strong>دستورات و کاربردها:</strong></p>
            <table>
                <thead>
                    <tr><th>🖥️ دستور</th><th>📝 هدف</th><th>🛠️ نکته عیب‌یابی</th></tr>
                </thead>
                <tbody>
                    <tr><td><code>telnet 192.168.1.10 80</code></td><td>اتصال به پورت ۸۰ روی یک سرور وب.</td><td>تست اینکه آیا سرور وب اتصالات HTTP را می‌پذیرد.</td></tr>
                    <tr><td><code>telnet google.com 443</code></td><td>تلاش برای اتصال به پورت HTTPS گوگل (۴۴۳).</td><td>اگر اتصال ناموفق باشد، فایروال یا پورت مسدود است.</td></tr>
                    <tr><td><code>telnet smtp.mail.com 25</code></td><td>تست اتصال به سرور ایمیل SMTP.</td><td>بررسی اینکه آیا سرور ایمیل خروجی قابل دسترسی است.</td></tr>
                </tbody>
            </table>

            <p><strong>تفسیر نتایج Telnet:</strong></p>
            <ul>
                <li><strong>صفحه خالی (Black Screen):</strong> پورت <strong>باز</strong> است و سرویس در حال گوش‌دادن است.</li>
                <li><strong>Connection refused:</strong> پورت <strong>بسته</strong> است یا سرویس در حال اجرا نیست.</li>
                <li><strong>Connection timed out:</strong> فایروال بسته‌ها را حذف می‌کند یا میزبان در دسترس نیست.</li>
            </ul>

            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته:</strong> Telnet در ویندوز ۱۰/۱۱ به‌طور پیش‌فرض غیرفعال است و باید از طریق "Turn Windows features on or off" فعال شود.
                </div>
            </div>

            <h2>📍 ۱۳-۸. ابزار Route – مدیریت جدول مسیریابی</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>Route</strong> دستوری برای <strong>مشاهده و مدیریت</strong> جدول مسیریابی سیستم است.
                </div>
            </div>

            <p><strong>دستورات مهم:</strong></p>
            <table>
                <thead>
                    <tr><th>🖥️ دستور</th><th>📝 هدف</th><th>🛠️ نکته عیب‌یابی</th></tr>
                </thead>
                <tbody>
                    <tr><td><code>route print</code> (ویندوز) / <code>route -n</code> (لینوکس)</td><td>نمایش جدول مسیریابی.</td><td>شناسایی مسیر پیش‌فرض و تشخیص مشکلات مسیریابی.</td></tr>
                    <tr><td><code>route add 10.0.0.0 mask 255.0.0.0 192.168.1.1</code></td><td>افزودن مسیر ایستا.</td><td>برای شبکه‌های خاص با مسیرهای دستی.</td></tr>
                    <tr><td><code>route delete 10.0.0.0</code></td><td>حذف یک مسیر.</td><td>پاک کردن مسیرهای آزمایشی نادرست.</td></tr>
                    <tr><td><code>ip route show</code> (لینوکس مدرن)</td><td>نمایش جدول مسیریابی.</td><td>روش مدرن در لینوکس.</td></tr>
                    <tr><td><code>ip route get 8.8.8.8</code></td><td>شبیه‌سازی مسیریابی به یک IP خاص.</td><td>نشان می‌دهد کدام رابط و گیت‌وی برای ترافیک انتخاب می‌شود.</td></tr>
                </tbody>
            </table>

            <p><strong>مفهوم مسیر پیش‌فرض (Default Route):</strong></p>
            <ul>
                <li>مسیر <code>0.0.0.0/0</code> به این معنی است که هر مقصدی که با مسیر دیگری مطابقت نداشته باشد، از این مسیر ارسال می‌شود.</li>
                <li><strong>Metric:</strong> عدد کوچک‌تر = اولویت بالاتر.</li>
            </ul>

            <h2>📍 ۱۳-۹. ابزار Netsh (ویندوز) – مدیریت پیشرفته شبکه</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>Netsh</strong> یک ابزار قدرتمند در ویندوز برای <strong>مشاهده، پیکربندی، بازنشانی و عیب‌یابی</strong> تنظیمات شبکه است.
                </div>
            </div>

            <p><strong>دستورات پرکاربرد:</strong></p>
            <table>
                <thead>
                    <tr><th>🖥️ دستور</th><th>📝 هدف</th><th>🛠️ نکته عیب‌یابی</th></tr>
                </thead>
                <tbody>
                    <tr><td><code>netsh interface ip show config</code></td><td>نمایش تنظیمات کامل IP برای تمام رابط‌ها.</td><td>بررسی سریع اطلاعات IP در همه آداپتورها.</td></tr>
                    <tr><td><code>netsh interface ipv4 set address name="Ethernet" static 192.168.1.100 255.255.255.0 192.168.1.1</code></td><td>تنظیم IP ایستا.</td><td>برای عیب‌یابی مشکلات DHCP.</td></tr>
                    <tr><td><code>netsh winsock reset</code></td><td>بازنشانی Winsock Catalog.</td><td>بسیاری از مشکلات اینترنت ناشی از لایه‌های شبکه خراب را حل می‌کند (<strong>نیاز به ریستارت</strong>).</td></tr>
                    <tr><td><code>netsh int ip reset</code></td><td>بازنشانی پشته IP و TCP.</td><td>مشکلات عمیق پیکربندی IP را برطرف می‌کند (<strong>نیاز به ریستارت</strong>).</td></tr>
                    <tr><td><code>netsh advfirewall show allprofiles</code></td><td>نمایش تنظیمات فایروال.</td><td>تعیین اینکه آیا فایروال سرویسی را مسدود می‌کند.</td></tr>
                    <tr><td><code>netsh wlan show profiles</code></td><td>لیست شبکه‌های Wi-Fi ذخیره‌شده.</td><td>مدیریت اتصالات بی‌سیم.</td></tr>
                    <tr><td><code>netsh wlan export profile name="WiFiName" key=clear</code></td><td>خروجی گرفتن از پروفایل Wi-Fi با رمز عبور.</td><td>برای پشتیبان‌گیری از تنظیمات Wi-Fi.</td></tr>
                </tbody>
            </table>

            <h2>📊 ۱۳-۱۰. جدول خلاصه ابزارهای عیب‌یابی شبکه</h2>
            <table>
                <thead>
                    <tr><th>🏷️ ابزار</th><th>🎯 کاربرد اصلی</th><th>🖥️ سیستم‌عامل</th><th>📝 نکته کلیدی</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Ping</strong></td><td>تست دسترسی و اندازه‌گیری تأخیر</td><td>همه</td><td>بررسی زنده بودن میزبان</td></tr>
                    <tr><td><strong>Traceroute / Tracert</strong></td><td>بررسی مسیر بسته‌ها</td><td>همه</td><td>پیدا کردن نقطه خرابی در مسیر</td></tr>
                    <tr><td><strong>Ipconfig / Ifconfig</strong></td><td>مشاهده پیکربندی شبکه</td><td>ویندوز / لینوکس</td><td>بررسی IP، ماسک، گیت‌وی</td></tr>
                    <tr><td><strong>Nslookup</strong></td><td>عیب‌یابی DNS</td><td>همه</td><td>بررسی رزولوشن نام دامنه</td></tr>
                    <tr><td><strong>Netstat</strong></td><td>بررسی اتصالات و پورت‌های باز</td><td>همه</td><td>شناسایی برنامه‌های استفاده‌کننده از پورت</td></tr>
                    <tr><td><strong>Arp</strong></td><td>مدیریت جدول ARP</td><td>همه</td><td>تشخیص ARP Spoofing</td></tr>
                    <tr><td><strong>Tcpdump</strong></td><td>ضبط و تحلیل بسته‌ها</td><td>لینوکس</td><td>تحلیل عمیق ترافیک</td></tr>
                    <tr><td><strong>Telnet</strong></td><td>تست باز بودن پورت‌ها</td><td>همه</td><td>بررسی پورت‌های خاص</td></tr>
                    <tr><td><strong>Route</strong></td><td>مدیریت جدول مسیریابی</td><td>همه</td><td>بررسی و اضافه کردن مسیرها</td></tr>
                    <tr><td><strong>Netsh</strong></td><td>مدیریت پیشرفته شبکه</td><td>ویندوز</td><td>بازنشانی Winsock و IP</td></tr>
                    <tr><td><strong>Iptables</strong></td><td>مدیریت فایروال لینوکس</td><td>لینوکس</td><td>بررسی قوانین فایروال</td></tr>
                    <tr><td><strong>Lsof</strong></td><td>شناسایی فرآیندهای استفاده‌کننده از پورت</td><td>لینوکس</td><td>جایگزین <code>netstat -ano</code> در ویندوز</td></tr>
                </tbody>
            </table>

            <h2>🧪 تست‌های خودآزمایی فصل ۱۳ (سطح سخت و کاملاً کاربردی)</h2>

            <!-- تست ۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>یک کاربر گزارش می‌دهد که نمی‌تواند به وب‌سایت <code>www.example.com</code> دسترسی پیدا کند، اما می‌تواند به آدرس IP <code>93.184.216.34</code> (آدرس همان وب‌سایت) دسترسی داشته باشد. کدام ابزار برای تشخیص این مشکل مناسب‌تر است و مشکل چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Ping – مشکل در اتصال فیزیکی است.</li>
                    <li><strong>ب)</strong> Tracert – مشکل در مسیریابی است.</li>
                    <li><strong>ج)</strong> Nslookup – مشکل در رزولوشن DNS است.</li>
                    <li><strong>د)</strong> Netstat – مشکل در پورت‌های باز است.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> وقتی کاربر می‌تواند با <strong>آدرس IP</strong> به وب‌سایت دسترسی پیدا کند اما با <strong>نام دامنه</strong> نه، مشکل در <strong>رزولوشن DNS</strong> است. ابزار <strong>Nslookup</strong> برای عیب‌یابی DNS طراحی شده است و می‌تواند نشان دهد که آیا سرور DNS به درستی پاسخ می‌دهد یا خیر. گزینه‌های دیگر برای مشکلات دیگر هستند: Ping (اتصال)، Tracert (مسیریابی)، Netstat (پورت‌ها).
                </div>
            </div>

            <!-- تست ۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>یک مدیر شبکه با دستور <code>ping 8.8.8.8 -t</code> متوجه می‌شود که برخی از بسته‌ها از دست می‌روند و تأخیر به‌طور ناگهانی از ۱۰ میلی‌ثانیه به ۲۰۰ میلی‌ثانیه افزایش می‌یابد. کدام ابزار برای <strong>پیدا کردن محل دقیق</strong> افزایش تأخیر در مسیر مناسب‌تر است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Tracert</li>
                    <li><strong>ب)</strong> Ipconfig</li>
                    <li><strong>ج)</strong> Netstat</li>
                    <li><strong>د)</strong> Arp</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> برای <strong>پیدا کردن محل دقیق</strong> افزایش تأخیر و از دست رفتن بسته در مسیر، ابزار <strong>Traceroute (Tracert)</strong> مناسب‌ترین است. این ابزار تأخیر هر هاپ (روتر) را در مسیر نمایش می‌دهد و به مدیر شبکه کمک می‌کند تا تشخیص دهد مشکل در کدام نقطه از مسیر (مثلاً روتر خاص یا لینک اینترنت) رخ داده است. Ping فقط تأخیر کلی را نشان می‌دهد، نه محل دقیق آن.
                </div>
            </div>

            <!-- تست ۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>یک برنامه سرور روی پورت TCP 8080 در حال اجرا است، اما کاربران نمی‌توانند به آن متصل شوند. مدیر شبکه می‌خواهد بررسی کند که آیا پورت ۸۰۸۰ روی سرور در حال گوش‌دادن (Listening) است یا خیر. کدام ابزارها می‌توانند این اطلاعات را نشان دهند؟ (دو گزینه)</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Ping</li>
                    <li><strong>ب)</strong> Netstat -an</li>
                    <li><strong>ج)</strong> Nslookup</li>
                    <li><strong>د)</strong> Telnet localhost 8080</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه‌های <strong>ب</strong> و <strong>د</strong><br>
                    <strong>📘 توضیح تشریحی:</strong>
                    <ul>
                        <li><strong>Netstat -an</strong> تمام پورت‌های در حال گوش‌دادن (Listening) و اتصالات فعال را نمایش می‌دهد و می‌تواند نشان دهد که پورت ۸۰۸۰ در وضعیت LISTENING است یا خیر.</li>
                        <li><strong>Telnet localhost 8080</strong> مستقیماً تلاش می‌کند به پورت ۸۰۸۰ روی خود سرور (localhost) متصل شود. اگر صفحه خالی شود، پورت باز است. اگر Connection refused بگیرد، پورت بسته است یا سرویس در حال اجرا نیست.</li>
                    </ul>
                    Ping و Nslookup برای این کار مناسب نیستند.
                </div>
            </div>

            <!-- تست ۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>یک مدیر شبکه در لینوکس با دستور <code>iptables -L</code> متوجه می‌شود که قوانین فایروال همه ترافیک ورودی روی پورت ۲۲ (SSH) را مسدود کرده‌اند. او نمی‌تواند از راه دور به سرور متصل شود. کدام دستور این مشکل را برطرف می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> <code>iptables -A INPUT -p tcp --dport 22 -j ACCEPT</code></li>
                    <li><strong>ب)</strong> <code>iptables -A OUTPUT -p tcp --dport 22 -j DROP</code></li>
                    <li><strong>ج)</strong> <code>iptables -F</code></li>
                    <li><strong>د)</strong> <code>iptables -A INPUT -p udp --dport 22 -j ACCEPT</code></li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> برای اجازه دادن به ترافیک ورودی SSH روی پورت ۲۲، از دستور <strong><code>iptables -A INPUT -p tcp --dport 22 -j ACCEPT</code></strong> استفاده می‌شود. گزینه <strong>ب</strong> ترافیک خروجی را مسدود می‌کند (اشتباه). گزینه <strong>ج</strong> (<code>-F</code>) همه قوانین را پاک می‌کند که ممکن است امنیت را کاملاً از بین ببرد (خطرناک در محیط تولید). گزینه <strong>د</strong> از پروتکل UDP استفاده می‌کند در حالی که SSH از TCP استفاده می‌کند.
                </div>
            </div>

            <!-- تست ۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>یک کاربر ویندوزی پس از نصب یک نرم‌افزار VPN، دیگر نمی‌تواند به اینترنت دسترسی پیدا کند. مدیر شبکه suspect می‌کند که پشته TCP/IP یا Winsock خراب شده است. کدام دستور Netsh این مشکل را برطرف می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> <code>netsh int ip reset</code></li>
                    <li><strong>ب)</strong> <code>netsh winsock reset</code></li>
                    <li><strong>ج)</strong> <code>netsh interface ip set address ...</code></li>
                    <li><strong>د)</strong> هر دو <code>netsh winsock reset</code> و <code>netsh int ip reset</code></li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>د</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> برای رفع مشکلات عمیق پشته شبکه در ویندوز ناشی از نرم‌افزارهای VPN یا بدافزار، معمولاً <strong>هر دو</strong> دستور زیر اجرا می‌شوند:
                    <ol>
                        <li><strong><code>netsh winsock reset</code></strong> – بازنشانی Winsock Catalog (لایه‌های سوکت شبکه)</li>
                        <li><strong><code>netsh int ip reset</code></strong> – بازنشانی پشته TCP/IP</li>
                    </ol>
                    هر دو دستور نیاز به <strong>ریستارت</strong> سیستم دارند. گزینه <strong>الف</strong> و <strong>ب</strong> هرکدام به تنهایی ممکن است کافی نباشند. گزینه <strong>ج</strong> برای تنظیم IP ایستا استفاده می‌شود، نه بازنشانی.
                </div>
            </div>

            <h2>📋 پاسخنامه سریع تست‌ها</h2>
            <table>
                <thead>
                    <tr><th>شماره تست</th><th>۱</th><th>۲</th><th>۳</th><th>۴</th><th>۵</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>گزینه صحیح</strong></td><td>ج</td><td>الف</td><td>ب، د</td><td>الف</td><td>د</td></tr>
                </tbody>
            </table>

            <h2>📌 جمع‌بندی سریع فصل ۱۳ – ابزارهای عیب‌یابی شبکه</h2>
            <table>
                <thead>
                    <tr><th>🏷️ ابزار</th><th>🎯 کاربرد اصلی</th><th>🖥️ مثال دستور</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Ping</strong></td><td>تست دسترسی و تأخیر</td><td><code>ping 8.8.8.8</code></td></tr>
                    <tr><td><strong>Tracert / Traceroute</strong></td><td>پیدا کردن مسیر و نقطه خرابی</td><td><code>tracert google.com</code></td></tr>
                    <tr><td><strong>Ipconfig / Ifconfig</strong></td><td>مشاهده پیکربندی IP</td><td><code>ipconfig /all</code></td></tr>
                    <tr><td><strong>Nslookup</strong></td><td>عیب‌یابی DNS</td><td><code>nslookup google.com</code></td></tr>
                    <tr><td><strong>Netstat</strong></td><td>بررسی پورت‌ها و اتصالات</td><td><code>netstat -ano</code></td></tr>
                    <tr><td><strong>Arp</strong></td><td>مشاهده جدول ARP (IP ↔ MAC)</td><td><code>arp -a</code></td></tr>
                    <tr><td><strong>Tcpdump</strong></td><td>ضبط و تحلیل بسته‌ها</td><td><code>tcpdump port 80</code></td></tr>
                    <tr><td><strong>Telnet</strong></td><td>تست باز بودن پورت</td><td><code>telnet 192.168.1.1 22</code></td></tr>
                    <tr><td><strong>Route</strong></td><td>مدیریت جدول مسیریابی</td><td><code>route print</code></td></tr>
                    <tr><td><strong>Netsh</strong></td><td>مدیریت پیشرفته ویندوز</td><td><code>netsh winsock reset</code></td></tr>
                    <tr><td><strong>Iptables</strong></td><td>مدیریت فایروال لینوکس</td><td><code>iptables -L</code></td></tr>
                    <tr><td><strong>Lsof</strong></td><td>شناسایی فرآیندهای استفاده‌کننده از پورت</td><td><code>lsof -i :80</code></td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۱۳</strong>
                </div>
            </div>
