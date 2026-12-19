            <h1>📘 فصل ۱۴: با چه چیزی باید تمرین را شروع کنیم؟ (Network Simulation &amp; Emulation Tools)</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>تفاوت شبیه‌سازی (Simulation) و ایمولیشن (Emulation) را توضیح دهید.</li>
                <li>سه ابزار اصلی (Packet Tracer، GNS3 و EVE-NG) را مقایسه کنید.</li>
                <li>مناسب‌ترین ابزار را بر اساس سطح دانش و منابع سخت‌افزاری خود انتخاب کنید.</li>
                <li>یک مسیر یادگیری عملی برای شبکه طراحی کنید.</li>
            </ul>

            <h2>📍 ۱۴-۱. مفاهیم پایه: شبیه‌سازی در مقابل ایمولیشن</h2>

            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف شبیه‌سازی (Simulation):</strong>
                    <strong>شبیه‌سازی</strong> یعنی ایجاد یک <strong>مدل نرم‌افزاری</strong> از یک دستگاه یا شبکه که رفتار آن را <strong>تقریباً</strong> شبیه‌سازی می‌کند، اما کد و سیستمعامل واقعی را اجرا نمی‌کند. دستگاه‌ها در شبیه‌سازها، یک <strong>مدل ریاضی</strong> از عملکرد واقعی هستند.
                </div>
            </div>

            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف ایمولیشن (Emulation):</strong>
                    <strong>ایمولیشن</strong> یعنی اجرای <strong>سیستمعامل واقعی</strong> دستگاه (مانند Cisco IOS) روی یک ماشین مجازی یا هایپروایزر. ایمولیشن بسیار <strong>نزدیک به واقعیت</strong> است اما نیاز به منابع سخت‌افزاری بالایی دارد.
                </div>
            </div>

            <p><strong>مقایسه سریع:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th><strong>شبیه‌سازی (Simulation)</strong></th><th><strong>ایمولیشن (Emulation)</strong></th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>سیستمعامل</strong></td><td>شبیه‌سازی‌شده (غیرواقعی)</td><td><strong>واقعی</strong> (مثل Cisco IOS)</td></tr>
                    <tr><td><strong>دقت</strong></td><td>تقریبی</td><td><strong>بسیار بالا</strong> (نزدیک به واقعیت)</td></tr>
                    <tr><td><strong>منابع مورد نیاز</strong></td><td><strong>کم</strong></td><td><strong>زیاد</strong></td></tr>
                    <tr><td><strong>سرعت</strong></td><td>سریع</td><td>کندتر (به دلیل اجرای سیستمعامل واقعی)</td></tr>
                    <tr><td><strong>مناسب برای</strong></td><td>مبتدیان، آموزش مفاهیم</td><td>حرفه‌ای‌ها، سناریوهای پیچیده</td></tr>
                </tbody>
            </table>

            <h2>📍 ۱۴-۲. Cisco Packet Tracer – ابزار شبیه‌سازی رسمی سیسکو</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>Cisco Packet Tracer</strong> یک ابزار <strong>شبیه‌سازی</strong> شبکه رسمی از شرکت سیسکو است که برای <strong>آموزش و تمرین</strong> پیکربندی تجهیزات شبکه در محیط مجازی طراحی شده است.
                </div>
            </div>

            <p><strong>مخاطب:</strong> مبتدی تا متوسط – مخصوصاً مناسب برای <strong>دوره CCNA</strong></p>

            <p><strong>نقاط قوت (Strengths):</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>رایگان و دسترسی آسان</strong></td><td>بدون نیاز به خرید، به راحتی قابل دانلود و نصب از وب‌سایت سیسکو (با ثبت‌نام رایگان)</td></tr>
                    <tr><td><strong>رابط گرافیکی ساده و کاربرپسند</strong></td><td>محیط بصری و Drag-and-Drop برای طراحی شبکه</td></tr>
                    <tr><td><strong>ایده‌آل برای یادگیری بنیادین</strong></td><td>برای درک مفاهیم پایه شبکه و دوره CCNA بسیار مناسب است</td></tr>
                    <tr><td><strong>نیاز به منابع سخت‌افزاری کم</strong></td><td>روی کامپیوترهای با مشخصات معمولی (۴GB RAM) به خوبی اجرا می‌شود</td></tr>
                    <tr><td><strong>شامل فعالیت‌های آموزشی و آزمون‌ها</strong></td><td>دارای سناریوهای آموزشی و آزمون‌های تعاملی داخلی</td></tr>
                    <tr><td><strong>قابلیت مشاهده حرکت بسته‌ها (Simulation Mode)</strong></td><td>امکان مشاهده گام‌به‌گام حرکت بسته‌ها و خطاها</td></tr>
                </tbody>
            </table>

            <p><strong>نقاط ضعف (Weaknesses):</strong></p>
            <table>
                <thead>
                    <tr><th>🔴 ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>فقط شبیه‌سازی است، نه ایمولیشن</strong></td><td>رفتار دستگاه‌ها کاملاً واقعی نیست و برخی ویژگی‌ها شبیه‌سازی می‌شوند</td></tr>
                    <tr><td><strong>پشتیبانی از IOS واقعی ندارد</strong></td><td>نمی‌تواند سیستمعامل واقعی تجهیزات را اجرا کند</td></tr>
                    <tr><td><strong>ویژگی‌های پیشرفته محدود</strong></td><td>در مقایسه با GNS3 و EVE-NG قابلیت‌های پیشرفته کمتری دارد</td></tr>
                    <tr><td><strong>گاهی رفتار با سخت‌افزار واقعی متفاوت است</strong></td><td>ممکن است نتایج شبیه‌سازی با عملکرد واقعی مطابقت نداشته باشد</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> Packet Tracer برای <strong>شروع یادگیری</strong> عالی است، اما برای سناریوهای بسیار پیچیده یا آزمون‌های حرفه‌ایی (مثل CCIE) کافی نیست.
                </div>
            </div>

            <h2>📍 ۱۴-۳. GNS3 – ابزار ایمولیشن حرفه‌ای</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>GNS3 (Graphical Network Simulator 3)</strong> یک ابزار <strong>ایمولیشن</strong> شبکه در سطح حرفه‌ای است که امکان اجرای <strong>سیستمعامل‌های واقعی</strong> شبکه مانند <strong>Cisco IOS</strong>، <strong>Juniper OS</strong> و دیگر سیستم‌ها را فراهم می‌کند.
                </div>
            </div>

            <p><strong>مخاطب:</strong> متوسط تا حرفه‌ای – مناسب برای مهندسان شبکه، متخصصان امنیت و دانشجویان پیشرفته</p>

            <p><strong>نقاط قوت (Strengths):</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>پشتیبانی از اجرای سیستمعامل‌های واقعی</strong></td><td>قابلیت اجرای Cisco IOS، JunOS، VyOS، MikroTik و غیره</td></tr>
                    <tr><td><strong>ایده‌آل برای سناریوهای پیچیده و واقعی</strong></td><td>مناسب برای شبیه‌سازی شبکه‌های بزرگ و پیچیده</td></tr>
                    <tr><td><strong>مناسب برای آزمایشگاه‌های امنیتی</strong></td><td>قابلیت شبیه‌سازی حملات و سناریوهای امنیتی</td></tr>
                    <tr><td><strong>یکپارچه‌سازی با ماشین‌های مجازی</strong></td><td>امکان اتصال به VMware، VirtualBox و تجهیزات فیزیکی</td></tr>
                    <tr><td><strong>پشتیبانی قوی از جامعه کاربران</strong></td><td>مستندات کامل و انجمن‌های فعال برای رفع مشکلات</td></tr>
                </tbody>
            </table>

            <p><strong>نقاط ضعف (Weaknesses):</strong></p>
            <table>
                <thead>
                    <tr><th>🔴 ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>نیاز به منابع سخت‌افزاری قوی</strong></td><td>نیاز به CPU قوی و حداقل ۸-۱۶ گیگابایت RAM برای اجرای روان</td></tr>
                    <tr><td><strong>نصب و راه‌اندازی اولیه پیچیده</strong></td><td>نیاز به تنظیمات اولیه، نصب تصاویر IOS و پیکربندی شبکه مجازی</td></tr>
                    <tr><td><strong>عملکرد کندتر از شبیه‌سازها</strong></td><td>به دلیل اجرای سیستمعامل‌های واقعی، کندتر از Packet Tracer است</td></tr>
                    <tr><td><strong>نیاز به تصاویر IOS قانونی</strong></td><td>کاربر باید تصاویر IOS را به‌طور قانونی تهیه کند (نیاز به قرارداد با سیسکو)</td></tr>
                </tbody>
            </table>

            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>نکته مهم:</strong> GNS3 برای اجرای روان به <strong>پردازنده چند هسته‌ای</strong> و <strong>حداقل ۱۶ گیگابایت RAM</strong> توصیه می‌شود.
                </div>
            </div>

            <h2>📍 ۱۴-۴. EVE-NG – پلتفرم ایمولیشن سازمانی</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> <strong>EVE-NG (Emulated Virtual Environment – Next Generation)</strong> یک پلتفرم <strong>ایمولیشن</strong> پیشرفته است که از اجرای <strong>همزمان چندین سیستمعامل</strong> در محیط‌های مختلف پشتیبانی می‌کند و <strong>رابط مبتنی بر وب</strong> ارائه می‌دهد.
                </div>
            </div>

            <p><strong>مخاطب:</strong> حرفه‌ای – مناسب برای مهندسان شبکه، متخصصان امنیت و سازمان‌های بزرگ</p>

            <p><strong>نقاط قوت (Strengths):</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>پشتیبانی از ایمولیشن همزمان چندین محیط</strong></td><td>امکان اجرای همزمان Cisco، Juniper، F5، Palo Alto، Windows، Linux و غیره</td></tr>
                    <tr><td><strong>مدیریت متمرکز و رابط مبتنی بر وب</strong></td><td>دسترسی آسان از طریق مرورگر و مدیریت متمرکز (بدون نصب کلاینت)</td></tr>
                    <tr><td><strong>همکاری چندکاربره</strong></td><td>چندین نفر می‌توانند همزمان روی یک پروژه کار کنند</td></tr>
                    <tr><td><strong>پشتیبانی از اتوماسیون و API</strong></td><td>قابلیت یکپارچه‌سازی با ابزارهای اتوماسیون مانند Ansible، Python</td></tr>
                    <tr><td><strong>قابلیت اتصال به شبکه واقعی</strong></td><td>امکان اتصال توپولوژی مجازی به شبکه فیزیکی</td></tr>
                </tbody>
            </table>

            <p><strong>نقاط ضعف (Weaknesses):</strong></p>
            <table>
                <thead>
                    <tr><th>🔴 ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>نیاز به منابع سخت‌افزاری بسیار قوی</strong></td><td>نیاز به CPU قوی (حداقل ۸ هسته) و <strong>۳۲+ گیگابایت RAM</strong></td></tr>
                    <tr><td><strong>نصب و راه‌اندازی پیچیده و زمان‌بر</strong></td><td>نیاز به نصب روی VMware ESXi یا Workstation و تنظیمات پیشرفته</td></tr>
                    <tr><td><strong>نسخه Community محدودیت‌هایی دارد</strong></td><td>نسخه رایگان محدود به ۵۰ نود و ۲ کاربر همزمان است</td></tr>
                    <tr><td><strong>نیاز به دانش پیشرفته</strong></td><td>برای استفاده حرفه‌ای نیاز به تجربه و دانش بالای شبکه دارد</td></tr>
                </tbody>
            </table>

            <h2>📊 ۱۴-۵. جدول مقایسه جامع سه ابزار</h2>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th><strong>Cisco Packet Tracer</strong></th><th><strong>GNS3</strong></th><th><strong>EVE-NG</strong></th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>نوع</strong></td><td><strong>شبیه‌سازی (Simulation)</strong></td><td><strong>ایمولیشن (Emulation)</strong></td><td><strong>ایمولیشن (Emulation)</strong></td></tr>
                    <tr><td><strong>سیستمعامل</strong></td><td>شبیه‌سازی‌شده</td><td><strong>واقعی</strong> (Cisco IOS، JunOS)</td><td><strong>واقعی</strong> (چندین OS)</td></tr>
                    <tr><td><strong>سطح کاربر</strong></td><td>مبتدی تا متوسط</td><td>متوسط تا حرفه‌ای</td><td><strong>حرفه‌ای</strong></td></tr>
                    <tr><td><strong>منابع مورد نیاز</strong></td><td><strong>کم</strong> (۴GB RAM)</td><td>متوسط تا زیاد (۸-۱۶GB RAM)</td><td><strong>بسیار زیاد</strong> (۳۲+GB RAM)</td></tr>
                    <tr><td><strong>رابط کاربری</strong></td><td>ساده و گرافیکی (Desktop)</td><td>نسبتاً پیچیده (Desktop)</td><td><strong>مبتنی بر وب</strong> (Browser)</td></tr>
                    <tr><td><strong>همکاری چندکاربره</strong></td><td>❌ خیر</td><td>محدود</td><td>✅ <strong>بله</strong></td></tr>
                    <tr><td><strong>هزینه</strong></td><td><strong>رایگان</strong></td><td>رایگان (با برخی محدودیت‌ها)</td><td>رایگان (نسخه Community)</td></tr>
                    <tr><td><strong>مناسب برای</strong></td><td>آموزش CCNA، مفاهیم پایه</td><td>سناریوهای پیچیده، آزمایشگاه حرفه‌ای</td><td><strong>سناریوهای سازمانی، چندکاربره</strong></td></tr>
                    <tr><td><strong>پشتیبانی از اتوماسیون</strong></td><td>محدود</td><td>متوسط</td><td><strong>بالا</strong> (API، Ansible)</td></tr>
                    <tr><td><strong>پشتیبانی از تجهیزات واقعی</strong></td><td>❌ خیر</td><td>✅ بله (با اتصال به فیزیکی)</td><td>✅ بله</td></tr>
                    <tr><td><strong>مشکل اصلی</strong></td><td>عدم دقت کامل</td><td>نیاز به تصاویر IOS قانونی</td><td>نیاز به منابع بسیار بالا</td></tr>
                </tbody>
            </table>

            <h2>📍 ۱۴-۶. راهنمای انتخاب ابزار مناسب</h2>
            <table>
                <thead>
                    <tr><th>🎯 نیاز شما</th><th>✅ ابزار پیشنهادی</th><th>📝 دلیل</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تازه‌کار هستم و می‌خواهم مفاهیم پایه را یاد بگیرم</strong></td><td><strong>Cisco Packet Tracer</strong></td><td>رابط ساده، منابع کم، مناسب برای شروع</td></tr>
                    <tr><td><strong>برای دوره CCNA آماده می‌شوم</strong></td><td><strong>Cisco Packet Tracer</strong> (اصلی) + GNS3 (برای سناریوهای پیشرفته‌تر)</td><td>Packet Tracer تمام مباحث CCNA را پوشش می‌دهد</td></tr>
                    <tr><td><strong>می‌خواهم سناریوهای پیچیده و واقعی را شبیه‌سازی کنم</strong></td><td><strong>GNS3</strong></td><td>اجرای IOS واقعی، انعطاف‌پذیری بالا</td></tr>
                    <tr><td><strong>به دنبال اجرای سیستمعامل‌های واقعی شبکه هستم</strong></td><td><strong>GNS3</strong> یا <strong>EVE-NG</strong></td><td>هر دو از IOS و سایر OS پشتیبانی می‌کنند</td></tr>
                    <tr><td><strong>نیاز به همکاری تیمی روی یک پروژه دارم</strong></td><td><strong>EVE-NG</strong></td><td>پشتیبانی از چند کاربر همزمان</td></tr>
                    <tr><td><strong>منابع سخت‌افزاری محدودی دارم</strong></td><td><strong>Cisco Packet Tracer</strong></td><td>با ۴GB RAM به راحتی اجرا می‌شود</td></tr>
                    <tr><td><strong>به دنبال شبیه‌سازی حملات امنیتی هستم</strong></td><td><strong>GNS3</strong> یا <strong>EVE-NG</strong></td><td>امکان اجرای Kali Linux و ابزارهای امنیتی</td></tr>
                    <tr><td><strong>می‌خواهم اتوماسیون شبکه (Python/Ansible) را تمرین کنم</strong></td><td><strong>EVE-NG</strong></td><td>پشتیبانی عالی از API و اتوماسیون</td></tr>
                </tbody>
            </table>

            <h2>📌 ۱۴-۷. مسیر پیشنهادی یادگیری عملی</h2>
            <div style="background: var(--bg-card); padding: 20px; border-radius: 12px; border: 1px solid var(--border); margin: 20px 0; text-align: center;">
                <div style="display: flex; flex-wrap: wrap; justify-content: center; gap: 20px;">
                    <div style="background: var(--important-bg); padding: 15px 25px; border-radius: 10px; min-width: 150px;">
                        <strong style="color: var(--primary);">مرحله ۱ (مبتدی)</strong>
                        <div style="font-size: 1.8rem; margin: 10px 0;">📘</div>
                        <div><strong>Cisco Packet Tracer</strong></div>
                        <div style="font-size: 0.85rem; margin-top: 8px; text-align: right;">
                            • مفاهیم پایه<br>
                            • آشنایی با CLI<br>
                            • توپولوژی‌های ساده<br>
                            • آمادگی CCNA
                        </div>
                    </div>
                    <div style="font-size: 2rem; display: flex; align-items: center; color: var(--primary);">➡️</div>
                    <div style="background: var(--warning-bg); padding: 15px 25px; border-radius: 10px; min-width: 150px;">
                        <strong style="color: #b45309;">مرحله ۲ (متوسط)</strong>
                        <div style="font-size: 1.8rem; margin: 10px 0;">🛠️</div>
                        <div><strong>GNS3</strong></div>
                        <div style="font-size: 0.85rem; margin-top: 8px; text-align: right;">
                            • سناریوهای پیچیده<br>
                            • اجرای IOS واقعی<br>
                            • آزمایشگاه امنیتی<br>
                            • پروتکل‌های مسیریابی
                        </div>
                    </div>
                    <div style="font-size: 2rem; display: flex; align-items: center; color: var(--primary);">➡️</div>
                    <div style="background: var(--note-bg); padding: 15px 25px; border-radius: 10px; min-width: 150px;">
                        <strong style="color: #166534;">مرحله ۳ (پیشرفته)</strong>
                        <div style="font-size: 1.8rem; margin: 10px 0;">🚀</div>
                        <div><strong>EVE-NG</strong></div>
                        <div style="font-size: 0.85rem; margin-top: 8px; text-align: right;">
                            • شبکه‌های سازمانی<br>
                            • چندین OS همزمان<br>
                            • همکاری تیمی<br>
                            • اتوماسیون و API
                        </div>
                    </div>
                </div>
            </div>

            <h2>🧪 تست‌های خودآزمایی فصل ۱۴ (سطح سخت و کاملاً کاربردی)</h2>

            <!-- تست ۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>یک دانشجوی تازه‌کار شبکه، با منابع سخت‌افزاری محدود (لپ‌تاپ با ۴ گیگابایت RAM) می‌خواهد برای آزمون CCNA آماده شود. کدام ابزار بهترین انتخاب برای اوست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> GNS3، چون سیستمعامل واقعی را اجرا می‌کند.</li>
                    <li><strong>ب)</strong> EVE-NG، چون رابط مبتنی بر وب دارد.</li>
                    <li><strong>ج)</strong> Cisco Packet Tracer، چون منابع کم مصرف می‌کند و تمام مباحث CCNA را پوشش می‌دهد.</li>
                    <li><strong>د)</strong> هیچ‌کدام، زیرا برای CCNA حتماً به تجهیزات فیزیکی نیاز است.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>Cisco Packet Tracer</strong> به‌طور خاص برای <strong>آموزش CCNA</strong> طراحی شده است و با <strong>منابع کم</strong> (۴GB RAM کافی است) به خوبی اجرا می‌شود. GNS3 و EVE-NG نیاز به منابع بالاتری دارند (۸-۱۶+ گیگابایت RAM) و برای دانشجوی تازه‌کار پیچیده هستند. گزینه <strong>د</strong> اشتباه است چون CCNA را می‌توان کاملاً با Packet Tracer تمرین کرد (به جز برخی مباحث بسیار پیشرفته که در CCNA مطرح نیستند).
                </div>
            </div>

            <!-- تست ۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>یک مهندس شبکه می‌خواهد یک سناریوی پیچیده با ۲۰ روتر را شبیه‌سازی کند که شامل پروتکل‌های OSPF، BGP و MPLS است. او نیاز به دقت بالا و رفتار واقعی دارد. کدام ابزار را باید انتخاب کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Cisco Packet Tracer</li>
                    <li><strong>ب)</strong> GNS3</li>
                    <li><strong>ج)</strong> EVE-NG</li>
                    <li><strong>د)</strong> هم GNS3 و هم EVE-NG مناسب هستند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>د</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> هر دو ابزار <strong>GNS3</strong> و <strong>EVE-NG</strong> قابلیت اجرای <strong>سیستمعامل واقعی Cisco IOS</strong> را دارند و برای سناریوهای پیچیده با پروتکل‌های پیشرفته (OSPF، BGP، MPLS) مناسب هستند. انتخاب بین این دو به منابع سخت‌افزاری و نیاز به همکاری تیمی بستگی دارد. <strong>Packet Tracer</strong> برای چنین سناریوی پیچیده‌ای کافی نیست و ممکن است برخی از ویژگی‌های پیشرفته را شبیه‌سازی نکند.
                </div>
            </div>

            <!-- تست ۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>تفاوت اصلی بین <strong>شبیه‌سازی (Simulation)</strong> و <strong>ایمولیشن (Emulation)</strong> در ابزارهای شبکه چیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> شبیه‌سازی از سخت‌افزار واقعی استفاده می‌کند، اما ایمولیشن از نرم‌افزار.</li>
                    <li><strong>ب)</strong> شبیه‌سازی <strong>سیستمعامل واقعی</strong> را اجرا می‌کند، اما ایمولیشن فقط رفتار را تقریب می‌زند.</li>
                    <li><strong>ج)</strong> ایمولیشن <strong>سیستمعامل واقعی</strong> را اجرا می‌کند، اما شبیه‌سازی فقط رفتار را شبیه‌سازی می‌کند.</li>
                    <li><strong>د)</strong> هر دو یک مفهوم هستند و تفاوتی ندارند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> تفاوت اصلی این است که در <strong>ایمولیشن (Emulation)</strong>، <strong>سیستمعامل واقعی</strong> دستگاه اجرا می‌شود (مثل Cisco IOS در GNS3)، در حالی که در <strong>شبیه‌سازی (Simulation)</strong>، فقط یک <strong>مدل نرم‌افزاری</strong> از رفتار دستگاه ساخته می‌شود (مثل Packet Tracer). گزینه <strong>الف</strong> برعکس است. گزینه <strong>ب</strong> برعکس است. گزینه <strong>د</strong> نیز اشتباه است.
                </div>
            </div>

            <!-- تست ۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>یک تیم ۵ نفره از مهندسان شبکه می‌خواهند همزمان روی یک پروژه طراحی شبکه بزرگ کار کنند و بتوانند تغییرات را به‌صورت لحظه‌ای مشاهده کنند. کدام ابزار بهترین گزینه است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Cisco Packet Tracer</li>
                    <li><strong>ب)</strong> GNS3</li>
                    <li><strong>ج)</strong> EVE-NG</li>
                    <li><strong>د)</strong> هر سه ابزار این قابلیت را دارند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>EVE-NG</strong> به‌طور خاص از <strong>همکاری چندکاربره (Multi-User)</strong> پشتیبانی می‌کند و چندین نفر می‌توانند همزمان روی یک سناریو کار کنند. <strong>Packet Tracer</strong> و <strong>GNS3</strong> چنین قابلیتی ندارند (GNS3 فقط به‌صورت محدود و با تنظیمات اضافی امکان‌پذیر است). بنابراین برای تیم‌های چندنفره، EVE-NG بهترین انتخاب است.
                </div>
            </div>

            <!-- تست ۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>یک مدیر شبکه می‌خواهد اتوماسیون شبکه را با استفاده از Ansible روی یک توپولوژی مجازی تست کند. کدام ابزار بهترین پشتیبانی از API و یکپارچه‌سازی با ابزارهای اتوماسیون را دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Cisco Packet Tracer</li>
                    <li><strong>ب)</strong> GNS3</li>
                    <li><strong>ج)</strong> EVE-NG</li>
                    <li><strong>د)</strong> هیچ‌کدام، چون اتوماسیون فقط روی تجهیزات فیزیکی کار می‌کند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>EVE-NG</strong> دارای <strong>API کامل</strong> و پشتیبانی عالی از ابزارهای اتوماسیون مانند <strong>Ansible</strong>، <strong>Python</strong> و <strong>Netmiko</strong> است. <strong>GNS3</strong> نیز تا حدی از اتوماسیون پشتیبانی می‌کند اما EVE-NG در این زمینه پیشرفته‌تر است. <strong>Packet Tracer</strong> پشتیبانی بسیار محدودی از اتوماسیون دارد. گزینه <strong>د</strong> اشتباه است چون اتوماسیون به‌خوبی روی محیط‌های مجازی (به‌ویژه EVE-NG) قابل تست است.
                </div>
            </div>

            <h2>📋 پاسخنامه سریع تست‌ها</h2>
            <table>
                <thead>
                    <tr><th>شماره تست</th><th>۱</th><th>۲</th><th>۳</th><th>۴</th><th>۵</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>گزینه صحیح</strong></td><td>ج</td><td>د</td><td>ج</td><td>ج</td><td>ج</td></tr>
                </tbody>
            </table>

            <h2>📌 جمع‌بندی سریع فصل ۱۴ – ابزارهای تمرین شبکه</h2>
            <table>
                <thead>
                    <tr><th>🏷️ ابزار</th><th>🎯 سطح کاربر</th><th>💻 منابع مورد نیاز</th><th>🎯 بهترین کاربرد</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Cisco Packet Tracer</strong></td><td>مبتدی تا متوسط</td><td><strong>کم</strong> (۴GB RAM)</td><td>آموزش CCNA، مفاهیم پایه</td></tr>
                    <tr><td><strong>GNS3</strong></td><td>متوسط تا حرفه‌ای</td><td><strong>متوسط تا زیاد</strong> (۸-۱۶GB RAM)</td><td>سناریوهای پیچیده، ایمولیشن IOS</td></tr>
                    <tr><td><strong>EVE-NG</strong></td><td><strong>حرفه‌ای</strong></td><td><strong>بسیار زیاد</strong> (۳۲+GB RAM)</td><td>سناریوهای سازمانی، چندکاربره، اتوماسیون</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۱۴</strong>
                </div>
            </div>
