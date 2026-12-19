            <h1>📘 فصل ۳: معماری شبکه – همتا-به-همتا یا کلاینت-سرور (Network Architecture: Peer-to-Peer or Client-Server)</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>دو معماری اصلی Network (<strong>Client-Server</strong> و <strong>Peer-to-Peer</strong>) را تشخیص دهید.</li>
                <li>مزایا، معایب و کاربردهای هر معماری را تحلیل کنید.</li>
                <li>مناسب‌ترین معماری را برای سناریوهای مختلف انتخاب نمایید.</li>
                <li>مفاهیم مدیریت متمرکز، Authentication و سطح دسترسی را توضیح دهید.</li>
            </ul>

            <h2>📍 ۳-۱. معماری کلاینت-سرور (Client-Server Architecture)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> یک مدل Networkسازی که در آن دستگاه‌ها به <strong>دو نقش کاملاً مجزا</strong> تقسیم می‌شوند:
                </div>
            </div>
            <table>
                <thead>
                    <tr><th>🏷️ نقش</th><th>📖 تعریف</th><th>📱 مثال</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Client</strong></td><td>دستگاهی که <strong>درخواست</strong> سرویس یا منبع می‌دهد و ارتباط را آغاز می‌کند.</td><td>Computer کاربر، Laptop، Smartphone</td></tr>
                    <tr><td><strong>Server</strong></td><td>دستگاهی قدرتمند که به درخواست‌ها <strong>پاسخ</strong> می‌دهد و سرویس‌ها و منابع را <strong>مدیریت</strong> می‌کند.</td><td>File Server، Web Server، Database Server</td></tr>
                </tbody>
            </table>
            <p><strong>ویژگی‌های کلیدی معماری Client-Server:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>مدیریت متمرکز (Centralized Management)</strong></td><td>تمام سیاست‌های امنیتی، Backup و به‌روزرسانی‌ها از یک نقطه (Server) کنترل می‌شود.</td></tr>
                    <tr><td><strong>امنیت بالا (High Security)</strong></td><td>Authentication و Authorization به‌صورت متمرکز انجام می‌شود. هر کاربر دارای <strong>Username، Password و Access Level</strong> مشخصی است.</td></tr>
                    <tr><td><strong>قابلیت اطمینان (Reliability)</strong></td><td>Serverها با Hardware افزونه (Redundant) طراحی می‌شوند تا خرابی به حداقل برسد.</td></tr>
                    <tr><td><strong>مقیاس‌پذیری (Scalability)</strong></td><td>به‌راحتی می‌توان Clientهای جدید به Network اضافه کرد بدون تأثیر بر عملکرد کلی.</td></tr>
                    <tr><td><strong>عملکرد بالا</strong></td><td>Serverها برای پردازش درخواست‌های همزمان بسیاری بهینه‌سازی شده‌اند.</td></tr>
                </tbody>
            </table>

            <h3>📋 مدیریت کاربران در شبکه Client-Server</h3>
            <p>در یک شبکه <strong>Client-Server</strong>، Server یک <strong>User Database</strong> نگهداری می‌کند که شامل اطلاعات زیر است:</p>
            <table>
                <thead>
                    <tr><th>👤 کاربر</th><th>🔑 Password</th><th>🛡️ Access Level</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Millie</strong></td><td><code>Shorts?</code></td><td><strong>Read</strong> (فقط خواندن)</td></tr>
                    <tr><td><strong>Pluto</strong></td><td><code>&lt;LittleTail!</code></td><td><strong>Full</strong> (دسترسی کامل)</td></tr>
                    <tr><td><strong>Louie</strong></td><td><code>^Wet#!</code></td><td><strong>Full</strong> (دسترسی کامل)</td></tr>
                    <tr><td><strong>Mickey</strong></td><td><code>--Earls?</code></td><td><strong>Write</strong> (خواندن و نوشتن)</td></tr>
                </tbody>
            </table>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> این جدول نشان می‌دهد که هر کاربر با توجه به <strong>سطح دسترسی (Permission)</strong> خود، می‌تواند به منابع مختلف (Fileها، Printerها، Databaseها) دسترسی داشته باشد یا از آن منع شود. برای مثال:
                    <ul>
                        <li>کاربر <strong>Millie</strong> فقط می‌تواند Fileها را <strong>بخواند (Read)</strong>، اما نمی‌تواند آن‌ها را تغییر دهد یا حذف کند.</li>
                        <li>کاربر <strong>Pluto</strong> دارای <strong>دسترسی کامل (Full)</strong> است و می‌تواند هر کاری روی منابع انجام دهد.</li>
                        <li>کاربر <strong>Mickey</strong> می‌تواند Fileها را <strong>بخواند و بنویسد (Write)</strong>، اما نمی‌تواند آن‌ها را حذف کند یا مجوزها را تغییر دهد.</li>
                    </ul>
                </div>
            </div>
            <p><strong>مکانیزم Authentication:</strong></p>
            <ol>
                <li>کاربر <strong>Username</strong> و <strong>Password</strong> خود را وارد می‌کند.</li>
                <li>Server این اطلاعات را با User Database خود مقایسه می‌کند.</li>
                <li>در صورت تطابق، <strong>Access Level</strong> کاربر مشخص می‌شود.</li>
                <li>Server بر اساس آن سطح، دسترسی به منابع را <strong>مجاز (Allow)</strong> یا <strong>غیرمجاز (Deny)</strong> می‌کند.</li>
            </ol>

            <h2>📍 ۳-۲. معماری همتا-به-همتا (Peer-to-Peer Architecture)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> یک مدل Networkسازی که در آن <strong>همه دستگاه‌ها (Peers)</strong> از نظر عملکردی <strong>برابر</strong> هستند و هر دستگاه می‌تواند هم‌زمان نقش <strong>Client</strong> و <strong>Server</strong> را ایفا کند.
                </div>
            </div>
            <p><strong>ویژگی‌های کلیدی معماری Peer-to-Peer:</strong></p>
            <table>
                <thead>
                    <tr><th>🟡 ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>غیرمتمرکز (Decentralized)</strong></td><td>هیچ Server مرکزی برای مدیریت Network وجود ندارد. هر دستگاه مسئول منابع خود است.</td></tr>
                    <tr><td><strong>سادگی راه‌اندازی</strong></td><td>نیازی به پیکربندی پیچیده Server نیست. کاربران عادی می‌توانند Network را راه‌اندازی کنند.</td></tr>
                    <tr><td><strong>هزینه پایین</strong></td><td>نیازی به خرید Serverهای اختصاصی و Network Operating System های گران‌قیمت نیست.</td></tr>
                    <tr><td><strong>محدودیت در مقیاس</strong></td><td>برای Networkهای <strong>کوچک</strong> (معمولاً کمتر از ۱۰ تا ۱۵ دستگاه) مناسب است.</td></tr>
                    <tr><td><strong>مدیریت دشوار</strong></td><td>هر کاربر باید به‌صورت جداگانه منابع خود را مدیریت کند. امنیت به‌عهده کاربران است.</td></tr>
                    <tr><td><strong>عدم وجود مدیریت متمرکز</strong></td><td>هیچ نقطه مرکزی برای اعمال سیاست‌های امنیتی یا Backup وجود ندارد.</td></tr>
                </tbody>
            </table>

            <h3>🔄 نحوه عملکرد شبکه Peer-to-Peer</h3>
            <p>در یک شبکه <strong>Peer-to-Peer</strong>، دستگاه‌ها مستقیماً با یکدیگر ارتباط برقرار می‌کنند.</p>
            <p><strong>مثال کاربردی:</strong> در یک شبکه <strong>Peer-to-Peer</strong> با ۵ کاربر:</p>
            <ul>
                <li>کاربر <strong>A</strong> می‌تواند یک پوشه را به اشتراک بگذارد و کاربر <strong>B</strong> از آن File دانلود کند (نقش Server برای A و نقش Client برای B).</li>
                <li>همزمان، کاربر <strong>A</strong> می‌تواند از Printer اشتراک‌شده کاربر <strong>C</strong> استفاده کند (نقش Client برای A).</li>
                <li>بنابراین <strong>کاربر A</strong> هم‌زمان <strong>Client و Server</strong> است.</li>
            </ul>
            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>محدودیت مهم:</strong> در شبکه‌های <strong>Peer-to-Peer</strong>، اگر دستگاهی که منبع را به اشتراک گذاشته خاموش شود، آن منبع برای دیگران <strong>غیرقابل دسترس</strong> می‌شود. این یکی از بزرگترین ضعف‌های این معماری است.
                </div>
            </div>

            <h2>📊 جدول مقایسه جامع دو معماری</h2>
            <table>
                <thead>
                    <tr><th>🏷️ معیار مقایسه</th><th>🟢 Client-Server</th><th>🟡 Peer-to-Peer</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>مدیریت</strong></td><td><strong>متمرکز</strong> (توسط Server)</td><td><strong>غیرمتمرکز</strong> (توسط هر کاربر)</td></tr>
                    <tr><td><strong>امنیت</strong></td><td><strong>بالا</strong> (Authentication متمرکز، Encryption)</td><td><strong>پایین</strong> (هر کاربر مسئول امنیت خود است)</td></tr>
                    <tr><td><strong>هزینه</strong></td><td><strong>بالا</strong> (نیاز به Server و Network OS)</td><td><strong>پایین</strong> (نیاز به Hardware اضافی نیست)</td></tr>
                    <tr><td><strong>مقیاس‌پذیری</strong></td><td><strong>بالا</strong> (تا هزاران Client)</td><td><strong>پایین</strong> (معمولاً کمتر از ۱۰-۱۵ دستگاه)</td></tr>
                    <tr><td><strong>پیچیدگی راه‌اندازی</strong></td><td><strong>پیچیده</strong> (نیاز به Network Specialist)</td><td><strong>ساده</strong> (کاربر عادی نیز می‌تواند راه‌اندازی کند)</td></tr>
                    <tr><td><strong>وابستگی به Server</strong></td><td><strong>بالا</strong> (اگر Server خراب شود، Network مختل می‌شود)</td><td><strong>پایین</strong> (هیچ نقطه مرکزی خرابی وجود ندارد)</td></tr>
                    <tr><td><strong>مناسب برای</strong></td><td>سازمان‌های متوسط و بزرگ، Networkهای حیاتی</td><td>Networkهای خانگی، گروه‌های کاری کوچک</td></tr>
                    <tr><td><strong>مثال معروف</strong></td><td>Network دانشگاه، Network بانک، Network سازمان</td><td>اشتراک‌گذاری File در خانه، بازی‌های کامپیوتری</td></tr>
                </tbody>
            </table>

            <h2>🔍 سناریوهای انتخاب معماری مناسب</h2>
            <table>
                <thead>
                    <tr><th>📋 سناریو</th><th>✅ معماری پیشنهادی</th><th>📝 دلیل</th></tr>
                </thead>
                <tbody>
                    <tr><td>یک شرکت ۵۰۰ نفره با اطلاعات محرمانه</td><td><strong>Client-Server</strong></td><td>نیاز به امنیت بالا، مدیریت متمرکز و کنترل دسترسی دقیق</td></tr>
                    <tr><td>یک خانواده ۴ نفره برای اشتراک File و Printer</td><td><strong>Peer-to-Peer</strong></td><td>هزینه پایین، سادگی، تعداد کاربران کم</td></tr>
                    <tr><td>یک دانشگاه با ۱۰۰۰۰ دانشجو و سیستم نمرات</td><td><strong>Client-Server</strong></td><td>مقیاس‌پذیری بالا، امنیت حیاتی، مدیریت متمرکز</td></tr>
                    <tr><td>یک کافی‌شاپ کوچک با ۵ Computer برای اشتراک اینترنت</td><td><strong>Peer-to-Peer</strong></td><td>سادگی، هزینه پایین، عدم نیاز به Server اختصاصی</td></tr>
                    <tr><td>یک بیمارستان با پرونده‌های پزشکی حساس</td><td><strong>Client-Server</strong></td><td>امنیت بالا، مدیریت دسترسی، Backup متمرکز</td></tr>
                </tbody>
            </table>

            <h2>🧪 تست‌های خودآزمایی فصل ۳ (سطح سخت و کاملاً کاربردی)</h2>

            <!-- تست ۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>یک شرکت کوچک ۱۲ نفره، در حال تصمیم‌گیری بین دو معماری Network است. مدیرعامل می‌خواهد هزینه‌ها را به حداقل برساند و راه‌اندازی سریع داشته باشد، اما نگران امنیت اطلاعات مالی شرکت است. کدام گزینه بهترین توصیه را ارائه می‌دهد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> حتماً از معماری <strong>Client-Server</strong> استفاده کند، چون امنیت بالایی دارد.</li>
                    <li><strong>ب)</strong> حتماً از معماری <strong>Peer-to-Peer</strong> استفاده کند، چون هزینه کم و راه‌اندازی آسان دارد.</li>
                    <li><strong>ج)</strong> از معماری <strong>Peer-to-Peer</strong> استفاده کند اما برای اطلاعات حساس، از Encryption فایل‌ها و Password قوی استفاده نماید.</li>
                    <li><strong>د)</strong> از معماری <strong>Client-Server</strong> استفاده کند اما از Serverهای ارزان‌قیمت استفاده کند تا هزینه کاهش یابد.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> با توجه به تعداد کم کاربران (۱۲ نفر) و نیاز به هزینه پایین و راه‌اندازی سریع، معماری <strong>Peer-to-Peer</strong> گزینه منطقی‌تری است. اما نگرانی امنیتی مدیرعامل را می‌توان با <strong>Encryption فایل‌های حساس</strong> و استفاده از <strong>Password قوی</strong> برای اشتراک‌گذاری‌ها تا حد زیادی برطرف کرد. گزینه <strong>الف</strong> امنیت را تأمین می‌کند اما هزینه بالا و پیچیدگی دارد. گزینه <strong>د</strong> نیز عملاً غیرعملی است چون Server ارزان‌قیمت ممکن است کارایی و امنیت لازم را نداشته باشد.
                </div>
            </div>

            <!-- تست ۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>در یک شبکه <strong>Client-Server</strong>، کاربری با نام <code>Ali</code> دارای Access Level <code>Write</code> به پوشه <code>Projects</code> است. کاربر <code>Sara</code> دارای Access Level <code>Read</code> به همان پوشه است. کدام اقدام برای کاربر <code>Ali</code> مجاز است اما برای <code>Sara</code> مجاز نیست؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> باز کردن Fileهای داخل پوشه و مشاهده محتوای آن‌ها</li>
                    <li><strong>ب)</strong> Download یک File از پوشه روی Computer خود</li>
                    <li><strong>ج)</strong> ایجاد یک File جدید در پوشه و ذخیره تغییرات در File موجود</li>
                    <li><strong>د)</strong> حذف کامل پوشه <code>Projects</code> از روی Server</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong>
                    <ul>
                        <li>Access Level <strong>Read</strong>: فقط اجازه <strong>مشاهده و Download</strong> Fileها را می‌دهد. (گزینه‌های A و B مجاز)</li>
                        <li>Access Level <strong>Write</strong>: علاوه بر Read، اجازه <strong>ایجاد، ویرایش و ذخیره</strong> Fileها را نیز می‌دهد. (گزینه C مجاز برای Ali، غیرمجاز برای Sara)</li>
                        <li>Access Level <strong>Full</strong>: اجازه <strong>همه کارها</strong> از جمله حذف را می‌دهد. (گزینه D برای هیچ‌کدام مجاز نیست، چون هر دو سطح Write و Read هستند، نه Full)</li>
                    </ul>
                </div>
            </div>

            <!-- تست ۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>یک سازمان آموزشی با ۲۰۰۰ دانشجو و ۱۰۰ استاد، از معماری <strong>Client-Server</strong> برای سیستم مدیریت یادگیری (LMS) استفاده می‌کند. Server مرکزی به‌طور ناگهانی از کار می‌افتد. چه اتفاقی برای Network و کاربران می‌افتد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> کاربران همچنان می‌توانند به‌صورت آفلاین به تمام منابع دسترسی داشته باشند.</li>
                    <li><strong>ب)</strong> دانشجویان و اساتید تا زمان تعمیر Server، نمی‌توانند به سیستم LMS دسترسی پیدا کنند.</li>
                    <li><strong>ج)</strong> Network به‌طور خودکار به معماری <strong>Peer-to-Peer</strong> تغییر می‌کند.</li>
                    <li><strong>د)</strong> فقط اساتید می‌توانند به سیستم دسترسی داشته باشند، اما دانشجویان نمی‌توانند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> یکی از معایب اصلی معماری <strong>Client-Server</strong>، <strong>وابستگی شدید به Server</strong> است. اگر Server مرکزی از کار بیفتد، تمام Clientها <strong>سرویس خود را از دست می‌دهند</strong> و نمی‌توانند به منابع دسترسی داشته باشند. گزینه <strong>الف</strong> غلط است چون دسترسی آفلاین در این معماری وجود ندارد. گزینه <strong>ج</strong> نیز غیرممکن است چون تغییر معماری نیاز به پیکربندی مجدد کامل دارد.
                </div>
            </div>

            <!-- تست ۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>در یک شبکه <strong>Peer-to-Peer</strong> با ۸ کاربر، کاربر <code>Reza</code> یک پوشه حاوی فیلم‌ها را به اشتراک گذاشته است. کاربر <code>Neda</code> در حال Download یک فیلم از پوشه Reza است. همزمان، کاربر <code>Reza</code> در حال چاپ یک سند روی Printer اشتراک‌شده کاربر <code>Hassan</code> است. کدام جمله در مورد نقش‌های کاربر <code>Reza</code> در این لحظه درست است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Reza فقط نقش Client دارد، چون از Printer استفاده می‌کند.</li>
                    <li><strong>ب)</strong> Reza فقط نقش Server دارد، چون فیلم را به اشتراک گذاشته است.</li>
                    <li><strong>ج)</strong> Reza هم‌زمان نقش Client و Server را ایفا می‌کند.</li>
                    <li><strong>د)</strong> Reza هیچ‌کدام از نقش‌ها را ایفا نمی‌کند، چون شبکه <strong>Peer-to-Peer</strong> فاقد نقش است.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> در شبکه‌های <strong>Peer-to-Peer</strong>، یک دستگاه می‌تواند هم‌زمان چندین نقش داشته باشد:
                    <ul>
                        <li><strong>Reza</strong> نسبت به <code>Neda</code> که فیلم Download می‌کند، نقش <strong>Server</strong> را دارد (چون سرویس اشتراک File ارائه می‌دهد).</li>
                        <li><strong>Reza</strong> نسبت به <code>Hassan</code> که Printer را به اشتراک گذاشته، نقش <strong>Client</strong> را دارد (چون از سرویس چاپ استفاده می‌کند).</li>
                        <li>بنابراین هم‌زمان <strong>هر دو نقش</strong> را ایفا می‌کند.</li>
                    </ul>
                </div>
            </div>

            <!-- تست ۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>یک شرکت با ۱۵۰ کارمند، از معماری <strong>Client-Server</strong> با دو Server (یکی برای File و دیگری برای Email) استفاده می‌کند. <strong>Network Administrator</strong> می‌خواهد یک سیاست امنیتی جدید اعمال کند که بر اساس آن، کارمندان بخش فروش فقط به پوشه <code>Sales</code> دسترسی داشته باشند و کارمندان بخش مالی به پوشه <code>Finance</code>. کدام گزینه بیان‌کننده مزیت کلیدی این معماری در این سناریو است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> هر کاربر می‌تواند به‌صورت مستقل Access Level خود را تنظیم کند.</li>
                    <li><strong>ب)</strong> <strong>Network Administrator</strong> می‌تواند این سیاست را به‌صورت <strong>متمرکز</strong> روی Server اعمال کند و همه کاربران به‌طور خودکار از آن تبعیت می‌کنند.</li>
                    <li><strong>ج)</strong> هر کاربر می‌تواند با تغییر Username خود، به پوشه‌های دیگر دسترسی پیدا کند.</li>
                    <li><strong>د)</strong> این سیاست فقط در صورتی قابل اجراست که Network به <strong>Peer-to-Peer</strong> تغییر کند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> بزرگترین مزیت معماری <strong>Client-Server</strong>، <strong>مدیریت متمرکز (Centralized Management)</strong> است. <strong>Network Administrator</strong> فقط کافی است <strong>یک بار</strong> روی Server، Access Level گروه‌های مختلف را تعیین کند و تمام Clientها به‌طور خودکار از آن تبعیت می‌کنند. در معماری <strong>Peer-to-Peer</strong>، باید روی <strong>هر دستگاه جداگانه</strong> این تنظیمات انجام شود که عملاً برای ۱۵۰ کاربر غیرممکن و غیرقابل مدیریت است. گزینه <strong>ج</strong> نیز غلط است چون Authentication امن مانع از چنین دسترسی‌های غیرمجازی می‌شود.
                </div>
            </div>

            <h2>📋 پاسخنامه سریع تست‌ها</h2>
            <table>
                <thead>
                    <tr><th>شماره تست</th><th>۱</th><th>۲</th><th>۳</th><th>۴</th><th>۵</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>گزینه صحیح</strong></td><td>ج</td><td>ج</td><td>ب</td><td>ج</td><td>ب</td></tr>
                </tbody>
            </table>

            <h2>📌 جمع‌بندی سریع فصل ۳</h2>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>🟢 Client-Server</th><th>🟡 Peer-to-Peer</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>نقش دستگاه‌ها</strong></td><td>Client (درخواست‌دهنده) و Server (پاسخ‌دهنده)</td><td>هر دستگاه هم Client، هم Server</td></tr>
                    <tr><td><strong>مدیریت</strong></td><td>متمرکز</td><td>غیرمتمرکز</td></tr>
                    <tr><td><strong>امنیت</strong></td><td>بالا (Authentication و Authorization متمرکز)</td><td>پایین (هر کاربر مسئول خود)</td></tr>
                    <tr><td><strong>هزینه</strong></td><td>بالا (نیاز به Server اختصاصی)</td><td>پایین (بدون Server)</td></tr>
                    <tr><td><strong>مقیاس</strong></td><td>بالا (تا هزاران کاربر)</td><td>پایین (معمولاً &lt; ۱۵ کاربر)</td></tr>
                    <tr><td><strong>وابستگی به نقطه مرکزی</strong></td><td>بالا (خرابی Server = قطع سرویس)</td><td>پایین (بدون نقطه مرکزی)</td></tr>
                    <tr><td><strong>کاربرد typical</strong></td><td>سازمان‌ها، دانشگاه‌ها، بانک‌ها</td><td>Network خانگی، گروه‌های کاری کوچک</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۳</strong>
                </div>
            </div>
