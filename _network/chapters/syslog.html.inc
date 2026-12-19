            <h1>📘 فصل ۱۷: مانیتورینگ متمرکز با Syslog (Centralized Monitoring with Syslog)</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>مفهوم و ساختار پروتکل Syslog را توضیح دهید.</li>
                <li>سطوح شدت (Severity Levels) Syslog را به‌درستی تشخیص دهید.</li>
                <li>پیکربندی اولیه Syslog روی تجهیزات شبکه را شرح دهید.</li>
                <li>ابزارهای مختلف سرور Syslog را مقایسه و انتخاب کنید.</li>
                <li>از لاگ‌ها برای عیب‌یابی و شناسایی حملات استفاده نمایید.</li>
                <li>بهترین روش‌های مدیریت لاگ را پیاده‌سازی کنید.</li>
            </ul>

            <h2>📍 ۱۷-۱. مقدمه‌ای بر Syslog و اهمیت آن</h2>

            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف Syslog:</strong> یک <strong>پروتکل استاندارد</strong> برای ارسال پیام‌های لاگ و رویداد از تجهیزات شبکه (روترها، سوئیچ‌ها، فایروال‌ها، سرورها) به یک <strong>سرور لاگ مرکزی</strong> است.
                </div>
            </div>

            <p><strong>چرا Syslog برای مدیران شبکه حیاتی است؟</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 دلیل</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تشخیص مشکلات</strong></td><td>لاگ‌ها اولین خط دفاعی برای شناسایی خرابی‌ها، قطعی لینک‌ها و تغییرات ناخواسته هستند.</td></tr>
                    <tr><td><strong>امنیت شبکه</strong></td><td>امکان شناسایی زودهنگام حملات (مانند تلاش‌های مکرر برای ورود غیرمجاز) را فراهم می‌کند.</td></tr>
                    <tr><td><strong>انطباق‌پذیری (Compliance)</strong></td><td>برای ممیزی‌ها و رعایت استانداردهایی مانند GDPR، HIPAA و ISO 27001 ضروری است.</td></tr>
                    <tr><td><strong>دید عملیاتی</strong></td><td>دید جامعی از وضعیت تمام تجهیزات شبکه در یک نقطه مرکزی ارائه می‌دهد.</td></tr>
                    <tr><td><strong>عیب‌یابی سریع‌تر</strong></td><td>به جای بررسی تک‌تک تجهیزات، همه لاگ‌ها در یک مکان قابل بررسی هستند.</td></tr>
                </tbody>
            </table>

            <p><strong>نتایج مورد انتظار از پیاده‌سازی Syslog:</strong></p>
            <ul>
                <li>توانایی پیکربندی Syslog روی روترها و سوئیچ‌های سیسکو</li>
                <li>انتخاب ابزار سرور Syslog مناسب برای سازمان</li>
                <li>تفسیر پیام‌های لاگ برای عیب‌یابی</li>
                <li>شناسایی و پاسخ به رویدادهای اساسی شبکه</li>
            </ul>

            <h2>📍 ۱۷-۲. Syslog چیست و چگونه کار می‌کند؟</h2>

            <p><strong>روش کار Syslog:</strong></p>
            <table>
                <thead>
                    <tr><th>مرحله</th><th>توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۱</strong></td><td>تجهیزات شبکه (روتر، سوئیچ، فایروال) پیام‌های لاگ تولید می‌کنند.</td></tr>
                    <tr><td><strong>۲</strong></td><td>لاگ‌ها با استفاده از <strong>پورت UDP 514</strong> به سرور Syslog ارسال می‌شوند.</td></tr>
                    <tr><td><strong>۳</strong></td><td>سرور Syslog لاگ‌ها را دریافت، ذخیره و دسته‌بندی می‌کند.</td></tr>
                    <tr><td><strong>۴</strong></td><td>مدیران شبکه از این سرور برای بررسی، جستجو و تحلیل متمرکز لاگ‌ها استفاده می‌کنند.</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>مزیت استفاده از UDP:</strong> پروتکل UDP سبک و سریع است و سربار کمی به تجهیزات شبکه تحمیل می‌کند. با این حال، به دلیل عدم تأیید دریافت، ممکن است برخی پیام‌ها در شبکه گم شوند (برای لاگ‌های غیربحرانی قابل قبول است).
                </div>
            </div>

            <p><strong>ساختار یک پیام Syslog استاندارد:</strong></p>
            <table>
                <thead>
                    <tr><th>بخش</th><th>توضیح</th><th>مثال</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Timestamp (برچسب زمانی)</strong></td><td>زمان وقوع رویداد</td><td><code>Mar 15 14:32:18</code></td></tr>
                    <tr><td><strong>Hostname (نام میزبان)</strong></td><td>نام دستگاهی که رویداد را تولید کرده</td><td><code>Router-Core-01</code></td></tr>
                    <tr><td><strong>Facility (تسهیلات)</strong></td><td>منبع تولیدکننده پیام (مانند <code>local7</code> برای سیسکو)</td><td><code>local7</code></td></tr>
                    <tr><td><strong>Severity (سطح شدت)</strong></td><td>اهمیت رویداد (۰ تا ۷)</td><td><code>3</code> (Error)</td></tr>
                    <tr><td><strong>پیام توصیفی</strong></td><td>توضیح کامل رویداد</td><td><code>Interface GigabitEthernet0/1 is down</code></td></tr>
                </tbody>
            </table>

            <p><strong>مثال یک پیام کامل Syslog:</strong></p>
            <div class="code-block">Mar 15 14:32:18 Router-Core-01 local7: 3: Interface GigabitEthernet0/1 is down, line protocol is down</div>

            <h2>📍 ۱۷-۳. سطوح شدت Syslog (Severity Levels)</h2>

            <p>سطوح شدت Syslog بر اساس <strong>اهمیت رویداد</strong> از ۰ (بحرانی‌ترین) تا ۷ (کم‌اهمیت‌ترین) دسته‌بندی می‌شوند:</p>

            <table>
                <thead>
                    <tr><th>کد</th><th>سطح شدت (فارسی)</th><th>سطح شدت (انگلیسی)</th><th>توضیح</th><th>مثال</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۰</strong></td><td><strong>اضطراری</strong></td><td><strong>Emergency</strong></td><td>سیستم غیرقابل استفاده است - خرابی کامل</td><td><code>System is unusable - power failure</code></td></tr>
                    <tr><td><strong>۱</strong></td><td><strong>هشدار</strong></td><td><strong>Alert</strong></td><td>اقدام فوری مورد نیاز است</td><td><code>Disk space is 0% on /var</code></td></tr>
                    <tr><td><strong>۲</strong></td><td><strong>بحرانی</strong></td><td><strong>Critical</strong></td><td>شرایط بحرانی (هنوز اضطراری نیست)</td><td><code>Temperature threshold exceeded on CPU</code></td></tr>
                    <tr><td><strong>۳</strong></td><td><strong>خطا</strong></td><td><strong>Error</strong></td><td>خطای استاندارد</td><td><code>Interface Gig0/1 is down</code></td></tr>
                    <tr><td><strong>۴</strong></td><td><strong>اخطار</strong></td><td><strong>Warning</strong></td><td>هشدار - مشکل بالقوه در حال توسعه</td><td><code>High CPU utilization: 85%</code></td></tr>
                    <tr><td><strong>۵</strong></td><td><strong>توجه</strong></td><td><strong>Notice</strong></td><td>اطلاع مهم (بدون مشکل واقعی)</td><td><code>Configuration changed by admin</code></td></tr>
                    <tr><td><strong>۶</strong></td><td><strong>اطلاعاتی</strong></td><td><strong>Informational</strong></td><td>اطلاعات عمومی</td><td><code>OSPF adjacency established with 10.0.0.2</code></td></tr>
                    <tr><td><strong>۷</strong></td><td><strong>اشکال‌زدایی</strong></td><td><strong>Debug</strong></td><td>سطح اشکال‌زدایی (فقط برای عیب‌یابی)</td><td><code>Packet received on interface Gig0/1</code></td></tr>
                </tbody>
            </table>

            <p><strong>نکات کلیدی:</strong></p>
            <ul>
                <li>هرچه عدد کوچک‌تر باشد، رویداد <strong>بحرانی‌تر</strong> است.</li>
                <li>سطح <strong>۷ (Debug)</strong> برای محیط‌های عملیاتی نامناسب است و می‌تواند حجم عظیمی از لاگ تولید کند.</li>
                <li>در پیکربندی معمول، سطوح <strong>۰ تا ۳</strong> نیازمند توجه فوری هستند و برای هشدار (Alerting) مناسب‌اند.</li>
                <li>سطوح <strong>۴ تا ۶</strong> برای گزارش‌گیری و عیب‌یابی استفاده می‌شوند.</li>
            </ul>


            <h2>📍 ۱۷-۴. معرفی ابزارهای سرور Syslog</h2>

            <h3>🔹 ۱. کیوی Syslog Server (Kiwi Syslog)</h3>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>پلتفرم</strong></td><td>ویندوز (رابط گرافیکی کاربرپسند)</td></tr>
                    <tr><td><strong>نوع</strong></td><td>رایگان (نسخه پایه) و پولی (نسخه حرفه‌ای)</td></tr>
                    <tr><td><strong>ویژگی‌های کلیدی</strong></td><td>دریافت و نمایش لحظه‌ای لاگ‌ها، فیلتر بر اساس سطح شدت، برجسته‌سازی الگوهای خاص، ارسال هشدار از طریق صدا یا ایمیل، ذخیره‌سازی در فایل یا پایگاه داده</td></tr>
                    <tr><td><strong>نقاط قوت</strong></td><td>نصب آسان، رابط گرافیکی ساده، مناسب برای محیط‌های کوچک و متوسط</td></tr>
                    <tr><td><strong>محدودیت‌ها</strong></td><td>مقیاس‌پذیری محدود برای سازمان‌های بسیار بزرگ</td></tr>
                </tbody>
            </table>
            <p><strong>سناریو نمونه با کیوی:</strong> سوئیچ سیسکو یک لاگ خطا (سطح ۳) ارسال می‌کند. کیوی فقط سطوح ۰ تا ۳ را فیلتر کرده و نمایش می‌دهد. مدیر شبکه با دیدن پیام <code>Interface GigabitEthernet0/1 is down</code>، رابط را بررسی کرده و مشکل را برطرف می‌کند.</p>

            <h3>🔹 ۲. گریلاگ (Graylog)</h3>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>پلتفرم</strong></td><td>لینوکس (و ویندوز) - متن‌باز (Open Source)</td></tr>
                    <tr><td><strong>نوع</strong></td><td>جمع‌آوری‌کننده لاگ در سطح سازمانی</td></tr>
                    <tr><td><strong>ویژگی‌های کلیدی</strong></td><td>جستجو و فیلتر پیشرفته، داشبوردهای لحظه‌ای (Real-time)، هشداردهی هوشمند هنگام تشخیص الگوهای خاص، ذخیره‌سازی طولانی‌مدت، یکپارچه‌سازی با ابزارهای امنیتی</td></tr>
                    <tr><td><strong>نقاط قوت</strong></td><td>مقیاس‌پذیری بالا، مناسب برای سازمان‌های بزرگ، قابلیت تحلیل پیشرفته</td></tr>
                </tbody>
            </table>
            <p><strong>مثال فیلتر در گریلاگ:</strong></p>
            <div class="code-block">facility:local7 AND severity:3 AND source:switch-1</div>
            <p>این فیلتر تمام لاگ‌های خطا (سطح ۳) از سوئیچ شماره ۱ را نمایش می‌دهد.</p>

            <h3>🔹 ۳. Syslog-ng</h3>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>پلتفرم</strong></td><td>لینوکس (متن‌باز)</td></tr>
                    <tr><td><strong>نوع</strong></td><td>جمع‌آوری‌کننده لاگ با کارایی بالا</td></tr>
                    <tr><td><strong>ویژگی‌های کلیدی</strong></td><td>مسیریابی و فیلتر پیشرفته، گزینه‌های خروجی سفارشی (پایگاه داده، فایل، شبکه)، پشتیبانی از TLS برای رمزنگاری</td></tr>
                    <tr><td><strong>نقاط قوت</strong></td><td>کارایی بالا، انعطاف‌پذیری در پیکربندی، مناسب برای محیط‌های با ترافیک بالا</td></tr>
                </tbody>
            </table>

            <h3>🔹 ۴. TFTPD32 (اکنون TFTPD64)</h3>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>پلتفرم</strong></td><td>ویندوز (رایگان)</td></tr>
                    <tr><td><strong>نوع</strong></td><td>ابزار سبک و چندمنظوره</td></tr>
                    <tr><td><strong>ویژگی‌های کلیدی</strong></td><td>ترکیب سرویس‌های TFTP، DHCP، Syslog و DNS در یک برنامه واحد</td></tr>
                    <tr><td><strong>نقاط قوت</strong></td><td>سادگی، نصب سریع، مناسب برای محیط‌های آزمایشی و شبکه‌های کوچک</td></tr>
                    <tr><td><strong>محدودیت‌ها</strong></td><td>عدم وجود رابط گرافیکی پیشرفته برای تحلیل لاگ</td></tr>
                </tbody>
            </table>

            <h2>📊 ۱۷-۵. جدول مقایسه ابزارهای Syslog</h2>
            <table>
                <thead>
                    <tr><th>نام ابزار</th><th>پلتفرم</th><th>ویژگی‌های کلیدی</th><th>نقاط قوت</th><th>مناسب برای</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>کیوی Syslog</strong></td><td>ویندوز</td><td>دریافت‌کننده لاگ با رابط گرافیکی، فیلتر و هشدار</td><td>نصب آسان، رایگان، کاربرپسند</td><td>شبکه‌های کوچک و متوسط</td></tr>
                    <tr><td><strong>گریلاگ</strong></td><td>لینوکس/ویندوز</td><td>جمع‌آوری لاگ، داشبورد، تحلیل پیشرفته</td><td>مقیاس‌پذیر، مناسب سازمانی</td><td>سازمان‌های بزرگ</td></tr>
                    <tr><td><strong>Syslog-ng</strong></td><td>لینوکس</td><td>جمع‌آوری‌کننده با کارایی بالا، مسیریابی پیشرفته</td><td>عملکرد بالا، انعطاف‌پذیر</td><td>محیط‌های با ترافیک بالا</td></tr>
                    <tr><td><strong>TFTPD32/64</strong></td><td>ویندوز</td><td>ابزار چندمنظوره (Syslog، DHCP، TFTP)</td><td>ساده، سبک، چندمنظوره</td><td>محیط‌های آزمایشی، شبکه‌های کوچک</td></tr>
                </tbody>
            </table>

            <h2>📍 ۱۷-۶. فیلتر و تحلیل لاگ‌های Syslog</h2>

            <h3>🔹 فیلتر کردن لاگ‌ها در کیوی Syslog:</h3>
            <ul>
                <li>امکان فیلتر بر اساس <strong>سطح شدت (Severity)</strong> - مثلاً فقط نمایش سطوح ۰ تا ۳</li>
                <li>فیلتر بر اساس <strong>نام میزبان (Hostname)</strong> - مثلاً فقط لاگ‌های روتر مرکزی</li>
                <li>فیلتر بر اساس <strong>متن پیام</strong> - مثلاً جستجوی عبارت <code>interface down</code></li>
                <li><strong>برجسته‌سازی (Highlighting):</strong> کیوی می‌تواند کلمات کلیدی خاص را با رنگ متفاوت نمایش دهد (مانند <code>ERROR</code> یا <code>FAILED</code>).</li>
            </ul>

            <h3>🔹 تحلیل پیشرفته در گریلاگ:</h3>
            <ul>
                <li><strong>جستجوی سریع:</strong> امکان جستجوی سریع در میان میلیون‌ها لاگ با استفاده از عبارت‌های جستجو</li>
                <li><strong>داشبوردهای سفارشی:</strong> ایجاد ویجت‌های مختلف برای نمایش گرافیکی رویدادها</li>
                <li><strong>هشدارهای هوشمند:</strong> تعریف قانون برای ارسال هشدار هنگام تشخیص الگوهای خاص (مثلاً بیش از ۵ تلاش ناموفق ورود در ۱ دقیقه)</li>
                <li><strong>یکپارچه‌سازی:</strong> قابلیت اتصال به ابزارهای امنیتی مانند SIEM</li>
            </ul>

            <p><strong>مثال کاربرد فیلتر در تشخیص حمله:</strong></p>
            <ul>
                <li>فیلتر کردن لاگ‌های <code>Failed login attempt</code></li>
                <li>اگر در یک بازه زمانی کوتاه، تعداد زیادی از این پیام‌ها از یک IP خاص مشاهده شد، احتمال حمله Brute Force وجود دارد.</li>
                <li>مدیر شبکه می‌تواند IP مهاجم را در ACL مسدود کند.</li>
            </ul>

            <h2>📍 ۱۷-۷. بهترین روش‌ها در مدیریت لاگ (Best Practices)</h2>

            <h3>🔹 پیکربندی صحیح:</h3>
            <table>
                <thead>
                    <tr><th>🟢 روش</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تنظیم سطح شدت مناسب</strong></td><td>برای هر تجهیز، سطح شدت متناسب با اهمیت آن تنظیم شود (مثلاً روترهای مرکزی سطح ۳، تجهیزات حاشیه‌ای سطح ۵).</td></tr>
                    <tr><td><strong>فعال‌سازی لاگ‌گیری</strong></td><td>روی تمام تجهیزات کلیدی (روترها، سوئیچ‌ها، فایروال‌ها، سرورها) لاگ‌گیری فعال شود.</td></tr>
                    <tr><td><strong>همگام‌سازی زمان (NTP)</strong></td><td>تمام تجهیزات باید زمان دقیق و همگام داشته باشند تا ترتیب رویدادها به‌درستی مشخص شود.</td></tr>
                    <tr><td><strong>تنظیم Facility مناسب</strong></td><td>برای تفکیک لاگ‌های تجهیزات مختلف از Facility‌های متفاوت استفاده کنید (مثلاً <code>local7</code> برای سیسکو).</td></tr>
                </tbody>
            </table>

            <h3>🔹 ذخیره‌سازی و نگهداری:</h3>
            <table>
                <thead>
                    <tr><th>🟢 روش</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>دوره نگهداری (Retention Policy)</strong></td><td>تعیین کنید لاگ‌ها تا چه مدت نگهداری شوند (بر اساس نیازمندی‌های سازمانی و قوانین انطباق‌پذیری).</td></tr>
                    <tr><td><strong>ذخیره‌سازی امن</strong></td><td>لاگ‌ها در مکانی امن ذخیره شوند تا از دستکاری یا حذف غیرمجاز محافظت شوند.</td></tr>
                    <tr><td><strong>پشتیبان‌گیری منظم</strong></td><td>از لاگ‌ها به‌صورت دوره‌ای پشتیبان تهیه کنید تا در صورت خرابی سرور، اطلاعات از دست نرود.</td></tr>
                </tbody>
            </table>

            <h3>🔹 امنیت:</h3>
            <table>
                <thead>
                    <tr><th>🟢 روش</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>رمزنگاری (Syslog over TLS)</strong></td><td>برای ارسال لاگ‌های حساس، از Syslog با رمزنگاری TLS استفاده کنید تا در مسیر شبکه شنود نشوند.</td></tr>
                    <tr><td><strong>محدودیت دسترسی</strong></td><td>دسترسی به سرور Syslog را فقط به افراد مجاز محدود کنید.</td></tr>
                    <tr><td><strong>مانیتورینگ سرور Syslog</strong></td><td>خود سرور Syslog نیز باید مانیتور شود تا از حملات علیه آن جلوگیری شود.</td></tr>
                </tbody>
            </table>

            <h3>🔹 تحلیل:</h3>
            <table>
                <thead>
                    <tr><th>🟢 روش</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>بررسی دوره‌ای</strong></td><td>لاگ‌ها را به‌صورت منظم (روزانه یا هفتگی) بررسی کنید تا الگوهای غیرعادی شناسایی شوند.</td></tr>
                    <tr><td><strong>داشبوردهای بصری</strong></td><td>از داشبوردهای گرافیکی برای شناسایی سریع مشکلات و روندها استفاده کنید.</td></tr>
                    <tr><td><strong>هشدارهای خودکار</strong></td><td>برای رویدادهای بحرانی (سطح ۰ تا ۳) هشدار خودکار (ایمیل، SMS، پیام) تنظیم کنید.</td></tr>
                </tbody>
            </table>

            <h2>📍 ۱۷-۸. مثال‌های عملی سناریوهای Syslog</h2>

            <h3>سناریو ۱: تشخیص خرابی رابط</h3>
            <table>
                <thead>
                    <tr><th>مرحله</th><th>توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>رویداد</strong></td><td>یک سوئیچ پیام خطا (سطح ۳) به سرور Syslog ارسال می‌کند.</td></tr>
                    <tr><td><strong>پیام نمونه</strong></td><td><code>Mar 15 14:32:18 Switch-01 local7: 3: Interface GigabitEthernet0/1 is down, line protocol is down</code></td></tr>
                    <tr><td><strong>اقدام مدیر</strong></td><td>مدیر شبکه با مشاهده این پیام، رابط را بررسی کرده و متوجه می‌شود کابل از پورت خارج شده است. پس از اتصال مجدد کابل، مشکل برطرف می‌شود.</td></tr>
                </tbody>
            </table>

            <h3>سناریو ۲: شناسایی حمله Brute Force</h3>
            <table>
                <thead>
                    <tr><th>مرحله</th><th>توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>رویداد</strong></td><td>چندین تلاش ناموفق برای ورود به روتر از یک IP خاص ثبت می‌شود.</td></tr>
                    <tr><td><strong>پیام نمونه</strong></td><td><code>Mar 15 16:45:10 Router-Core local7: 4: Failed login attempt from IP 192.168.1.100</code></td></tr>
                    <tr><td><strong>اقدام مدیر</strong></td><td>مدیر شبکه با مشاهده تکرار این پیام از یک IP، IP مهاجم را در ACL (Access Control List) مسدود کرده و گزارش حادثه را ثبت می‌کند.</td></tr>
                </tbody>
            </table>

            <h3>سناریو ۳: تغییرات پیکربندی</h3>
            <table>
                <thead>
                    <tr><th>مرحله</th><th>توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>رویداد</strong></td><td>تغییر در پیکربندی سوئیچ توسط یک کاربر ثبت می‌شود.</td></tr>
                    <tr><td><strong>پیام نمونه</strong></td><td><code>Mar 15 10:15:22 Switch-02 local7: 5: Configuration changed by user admin from console</code></td></tr>
                    <tr><td><strong>اقدام مدیر</strong></td><td>مدیر شبکه تغییرات را بررسی کرده و تأیید می‌کند که این تغییر مجاز بوده است. اگر تغییر غیرمجاز بود، اقدامات امنیتی لازم انجام می‌شود.</td></tr>
                </tbody>
            </table>

            <h3>سناریو ۴: تشخیص حمله DDoS</h3>
            <table>
                <thead>
                    <tr><th>مرحله</th><th>توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>رویداد</strong></td><td>حجم غیرعادی از ترافیک ورودی به یک رابط، باعث افزایش مصرف پهنای باند می‌شود.</td></tr>
                    <tr><td><strong>پیام نمونه</strong></td><td><code>Mar 15 20:10:05 Firewall-01 local7: 4: High bandwidth utilization detected on interface eth0: 950 Mbps (threshold: 800 Mbps)</code></td></tr>
                    <tr><td><strong>اقدام مدیر</strong></td><td>مدیر شبکه با دیدن این هشدار، احتمال حمله DDoS را بررسی کرده و با ISP تماس می‌گیرد تا ترافیک مخرب را در سطح اینترنت مسدود کند.</td></tr>
                </tbody>
            </table>

            <h2>📌 جمع‌بندی نهایی فصل ۱۷ – Syslog</h2>
            <table>
                <thead>
                    <tr><th>🏷️ مفهوم</th><th>📝 خلاصه</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تعریف Syslog</strong></td><td>پروتکل استاندارد برای ارسال لاگ‌ها از تجهیزات شبکه به سرور مرکزی</td></tr>
                    <tr><td><strong>پورت پیش‌فرض</strong></td><td>UDP 514</td></tr>
                    <tr><td><strong>سطوح شدت</strong></td><td>۰ (Emergency) تا ۷ (Debug) - عدد کوچک‌تر = بحرانی‌تر</td></tr>
                    <tr><td><strong>ابزارهای معروف</strong></td><td>کیوی Syslog (ویندوز)، گریلاگ (سازمانی)، Syslog-ng (لینوکس)، TFTPD32 (سبک)</td></tr>
                    <tr><td><strong>کاربردها</strong></td><td>عیب‌یابی، شناسایی حملات، انطباق‌پذیری، مانیتورینگ</td></tr>
                    <tr><td><strong>بهترین روش‌ها</strong></td><td>تنظیم سطح شدت مناسب، همگام‌سازی زمان با NTP، ذخیره‌سازی امن، رمزنگاری، هشدار خودکار</td></tr>
                </tbody>
            </table>

            <h2>🧪 تست‌های خودآزمایی فصل ۱۷ (سطح سخت و کاملاً کاربردی)</h2>

            <!-- تست ۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>یک مدیر شبکه، لاگ‌های دریافتی از تجهیزات را در سرور Syslog بررسی می‌کند. پیامی با سطح شدت ۵ (Notice) از یک روتر مشاهده می‌کند که نشان می‌دهد پیکربندی توسط کاربر <code>admin</code> تغییر کرده است. مدیر شبکه باید چه واکنشی نشان دهد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> بلافاصله روتر را خاموش کند تا از بروز مشکل جلوگیری شود.</li>
                    <li><strong>ب)</strong> این یک رویداد اطلاع‌رسانی عادی است؛ تغییر را بررسی و تأیید کند.</li>
                    <li><strong>ج)</strong> این یک حمله است و باید به تیم امنیت گزارش شود.</li>
                    <li><strong>د)</strong> پیام را نادیده بگیرد چون سطح ۵ اهمیت زیادی ندارد.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> سطح شدت <strong>۵ (Notice)</strong> یک سطح <strong>اطلاع‌رسانی</strong> است و نشان‌دهنده یک رویداد عادی است که نیاز به اقدام فوری ندارد. مدیر شبکه باید تغییر پیکربندی را <strong>بررسی و تأیید</strong> کند که آیا توسط یک کاربر مجاز انجام شده است. سطح ۵ نه خطا (Error) است و نه هشدار (Warning)؛ بنابراین واکنش‌های شدید مانند گزینه‌های <strong>الف</strong> و <strong>ج</strong> نامناسب هستند. نادیده گرفتن کامل (گزینه <strong>د</strong>) نیز توصیه نمی‌شود، زیرا باید تغییرات پیکربندی همواره بررسی شوند.
                </div>
            </div>

            <!-- تست ۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>در یک شبکه سازمانی، سرور Syslog با پورت پیش‌فرض UDP 514 پیکربندی شده است. مدیر شبکه متوجه می‌شود که برخی از پیام‌های لاگ از یک سوئیچ خاص به سرور نمی‌رسند، در حالی که سایر تجهیزات مشکلی ندارند. محتمل‌ترین علت مشکل چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> سرور Syslog رمزنگاری TLS را فعال کرده است.</li>
                    <li><strong>ب)</strong> فایروال بین سوئیچ و سرور، پورت UDP 514 را مسدود کرده است.</li>
                    <li><strong>ج)</strong> سطح شدت روی سوئیچ به اشتباه روی ۷ (Debug) تنظیم شده است.</li>
                    <li><strong>د)</strong> سوئیچ از پروتکل TCP به جای UDP استفاده می‌کند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> اگر فقط یک تجهیز خاص (سوئیچ) مشکل دارد و سایر تجهیزات به‌درستی لاگ ارسال می‌کنند، محتمل‌ترین علت، <strong>مسدود شدن پورت UDP 514</strong> در فایروال یا ACL بین آن سوئیچ و سرور است. گزینه <strong>الف</strong> اشتباه است چون اگر سرور TLS فعال کرده باشد، همه تجهیزات دچار مشکل می‌شوند، نه فقط یک سوئیچ. گزینه <strong>ج</strong> (Debug) باعث تولید لاگ‌های زیاد می‌شود، نه عدم ارسال. گزینه <strong>د</strong> نیز نادرست است چون Syslog به‌طور پیش‌فرض از UDP استفاده می‌کند و سوئیچ به‌تنهایی نمی‌تواند پروتکل را تغییر دهد مگر اینکه پیکربندی خاصی انجام شده باشد.
                </div>
            </div>

            <!-- تست ۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>یک سازمان بزرگ با بیش از ۵۰۰ تجهیزات شبکه، قصد پیاده‌سازی Syslog متمرکز را دارد. نیازهای سازمان عبارتند از: ذخیره‌سازی طولانی‌مدت، داشبوردهای لحظه‌ای، جستجوی پیشرفته و هشداردهی هوشمند. کدام ابزار Syslog برای این سازمان مناسب‌تر است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> کیوی Syslog Server، چون نصب آسان و رایگان است.</li>
                    <li><strong>ب)</strong> TFTPD32، چون چندمنظوره و سبک است.</li>
                    <li><strong>ج)</strong> گریلاگ (Graylog)، چون مقیاس‌پذیر، متن‌باز و دارای قابلیت‌های تحلیل پیشرفته است.</li>
                    <li><strong>د)</strong> Syslog-ng، چون فقط روی لینوکس اجرا می‌شود.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> برای سازمانی با <strong>۵۰۰+ تجهیزات</strong> و نیاز به ذخیره‌سازی طولانی‌مدت، داشبورد و تحلیل پیشرفته، <strong>گریلاگ (Graylog)</strong> بهترین گزینه است زیرا:
                    <ul>
                        <li><strong>مقیاس‌پذیری بالا</strong> دارد و برای سازمان‌های بزرگ طراحی شده است.</li>
                        <li><strong>داشبوردهای لحظه‌ای</strong> و <strong>جستجوی پیشرفته</strong> ارائه می‌دهد.</li>
                        <li><strong>متن‌باز (Open Source)</strong> است و هزینه مجوز ندارد.</li>
                        <li><strong>هشداردهی هوشمند</strong> برای تشخیص الگوهای حمله دارد.</li>
                    </ul>
                    گزینه <strong>الف</strong> (کیوی) برای شبکه‌های کوچک و متوسط مناسب است، نه سازمان‌های بزرگ. گزینه <strong>ب</strong> (TFTPD32) بسیار ساده است و قابلیت‌های تحلیل پیشرفته را ندارد. گزینه <strong>د</strong> نیز نادرست است زیرا Syslog-ng روی لینوکس کارایی بالایی دارد اما برای نیازهای این سازمان، گریلاگ گزینه جامع‌تری است.
                </div>
            </div>

            <!-- تست ۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>مدیر شبکه یک شرکت، در سرور Syslog خود تعداد زیادی پیام با سطح شدت ۴ (Warning) از یک سوئیچ مشاهده می‌کند که نشان می‌دهد مصرف CPU به ۸۵٪ رسیده است. کدام اقدام صحیح‌ترین واکنش است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> این یک هشدار است و نیاز به بررسی دارد؛ ممکن است نشان‌دهنده یک مشکل بالقوه باشد.</li>
                    <li><strong>ب)</strong> این یک خطای بحرانی است و باید فوراً سوئیچ تعویض شود.</li>
                    <li><strong>ج)</strong> این یک پیام اطلاع‌رسانی عادی است و نیازی به اقدام ندارد.</li>
                    <li><strong>د)</strong> این یک حمله DDoS است و باید کل شبکه قطع شود.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>الف</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> سطح شدت <strong>۴ (Warning)</strong> یک <strong>هشدار</strong> است و نشان می‌دهد که یک <strong>مشکل بالقوه</strong> در حال توسعه است (مصرف CPU بالا). مدیر شبکه باید:
                    <ol>
                        <li>علت افزایش مصرف CPU را بررسی کند (آیا ترافیک غیرعادی وجود دارد؟ آیا یک فرایند خاص مشکل دارد؟)</li>
                        <li>اقدامات پیشگیرانه مانند بررسی پیکربندی، به‌روزرسانی یا افزایش منابع انجام دهد.</li>
                    </ol>
                    این سطح <strong>خطای بحرانی (Critical)</strong> یا <strong>اضطراری (Emergency)</strong> نیست، بنابراین گزینه <strong>ب</strong> واکنش افراطی است. گزینه <strong>ج</strong> نیز نادرست است زیرا نادیده گرفتن هشدارها می‌تواند به مشکل بزرگ‌تری منجر شود.
                </div>
            </div>

            <!-- تست ۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>یک روتر سیسکو به‌گونه‌ای پیکربندی شده است که لاگ‌های سطح ۳ (Error) و بالاتر (۰،۱،۲) را به سرور Syslog ارسال کند. کدام یک از رویدادهای زیر <strong>به سرور ارسال نخواهد شد</strong>؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> خرابی کامل سیستم (Emergency - سطح ۰)</li>
                    <li><strong>ب)</strong> قطع شدن یک رابط (Error - سطح ۳)</li>
                    <li><strong>ج)</strong> تغییر پیکربندی توسط کاربر (Notice - سطح ۵)</li>
                    <li><strong>د)</strong> دمای CPU از حد مجاز فراتر رفته (Critical - سطح ۲)</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> روتر به‌گونه‌ای پیکربندی شده که فقط سطوح <strong>۰ تا ۳</strong> را ارسال کند. سطح <strong>۵ (Notice)</strong> در این بازه قرار نمی‌گیرد و بنابراین <strong>ارسال نخواهد شد</strong>.
                    <ul>
                        <li>گزینه <strong>الف</strong> (Emergency - ۰) ارسال می‌شود.</li>
                        <li>گزینه <strong>ب</strong> (Error - ۳) ارسال می‌شود.</li>
                        <li>گزینه <strong>د</strong> (Critical - ۲) ارسال می‌شود.</li>
                        <li>گزینه <strong>ج</strong> (Notice - ۵) <strong>ارسال نمی‌شود</strong> زیرا از سطح تعیین‌شده (۰-۳) بالاتر است.</li>
                    </ul>
                </div>
            </div>

            <h2>📋 پاسخنامه سریع تست‌ها</h2>
            <table>
                <thead>
                    <tr><th>شماره تست</th><th>۱</th><th>۲</th><th>۳</th><th>۴</th><th>۵</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>گزینه صحیح</strong></td><td>ب</td><td>ب</td><td>ج</td><td>الف</td><td>ج</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۱۷</strong>
                </div>
            </div>
