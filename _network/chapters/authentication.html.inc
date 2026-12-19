            <h1>📘 فصل ۲۰: احراز هویت و کنترل دسترسی (Authentication and Access Control)</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>مفاهیم احراز هویت و کنترل دسترسی را تعریف و تفاوت آن‌ها را توضیح دهید.</li>
                <li>روش‌های مختلف احراز هویت (چیزی که می‌دانید، دارید، هستید و...) را شناسایی کنید.</li>
                <li>احراز هویت چندعاملی (MFA) و مزایای آن را شرح دهید.</li>
                <li>پروتکل‌های احراز هویت (RADIUS، TACACS+، LDAP، Kerberos) را مقایسه کنید.</li>
                <li>مدل‌های کنترل دسترسی (DAC، MAC، RBAC، ABAC) را تشخیص دهید.</li>
                <li>مفاهیم AAA، SSO و Federated Identity را توضیح دهید.</li>
            </ul>

            <h2>📍 ۲۰-۱. مقدمه‌ای بر احراز هویت و کنترل دسترسی</h2>

            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف احراز هویت (Authentication):</strong>
                    فرآیند <strong>تأیید هویت</strong> یک کاربر، دستگاه یا سیستم. به عبارت دیگر، پاسخ به سوال <strong>"شما که هستید؟"</strong>
                </div>
            </div>

            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف کنترل دسترسی (Access Control):</strong>
                    فرآیند <strong>تعیین و اعمال مجوزهای</strong> کاربران برای دسترسی به منابع. به عبارت دیگر، پاسخ به سوال <strong>"چه کاری می‌توانید انجام دهید؟"</strong>
                </div>
            </div>

            <p><strong>تفاوت کلیدی:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ مفهوم</th><th>📝 تعریف</th><th>📱 سوال کلیدی</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>احراز هویت (Authentication)</strong></td><td>تأیید هویت کاربر</td><td><strong>"شما که هستید؟"</strong></td></tr>
                    <tr><td><strong>مجوزدهی (Authorization)</strong></td><td>تعیین سطح دسترسی کاربر</td><td><strong>"چه کاری می‌توانید انجام دهید؟"</strong></td></tr>
                </tbody>
            </table>

            <p><strong>مثال ساده:</strong> وقتی وارد یک ساختمان می‌شوید:</p>
            <ul>
                <li><strong>احراز هویت:</strong> کارت خود را به کارت‌خوان می‌زنید تا ثابت کنید کارمند هستید.</li>
                <li><strong>مجوزدهی:</strong> پس از تأیید هویت، سیستم تشخیص می‌دهد که شما فقط به طبقه اول دسترسی دارید، نه به اتاق سرور طبقه سوم.</li>
            </ul>

            <p><strong>اهمیت احراز هویت و کنترل دسترسی:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 دلیل</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>خط مقدم دفاع</strong></td><td>اولین لایه دفاعی در برابر دسترسی غیرمجاز به سیستم‌ها و داده‌ها</td></tr>
                    <tr><td><strong>حفاظت از داده‌ها</strong></td><td>اطمینان از اینکه فقط افراد مجاز به اطلاعات حساس دسترسی دارند</td></tr>
                    <tr><td><strong>مسئولیت‌پذیری (Accountability)</strong></td><td>ثبت و ردیابی فعالیت‌های کاربران برای ممیزی و بررسی حوادث</td></tr>
                    <tr><td><strong>انطباق‌پذیری (Compliance)</strong></td><td>برآورده کردن الزامات قانونی و نظارتی مانند GDPR، HIPAA، PCI-DSS</td></tr>
                </tbody>
            </table>

            <h2>📍 ۲۰-۲. مثلث CIA و نقش کنترل دسترسی</h2>

            <table>
                <thead>
                    <tr><th>🏷️ مؤلفه</th><th>📝 توضیح</th><th>🟢 نقش کنترل دسترسی</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>محرمانگی (Confidentiality)</strong></td><td>اطمینان از اینکه داده‌ها فقط توسط افراد مجاز دیده شوند</td><td>محدود کردن دسترسی به داده‌های حساس از طریق مجوزهای مناسب</td></tr>
                    <tr><td><strong>یکپارچگی (Integrity)</strong></td><td>اطمینان از اینکه داده‌ها دستکاری یا تغییر نشده‌اند</td><td>جلوگیری از تغییرات غیرمجاز داده‌ها با اعمال مجوزهای نوشتن/ویرایش</td></tr>
                    <tr><td><strong>دسترس‌پذیری (Availability)</strong></td><td>اطمینان از اینکه داده‌ها و سرویس‌ها در دسترس هستند</td><td>جلوگیری از حملات DoS و مدیریت صحیح دسترسی</td></tr>
                </tbody>
            </table>

            <h2>📍 ۲۰-۳. روش‌های احراز هویت (Authentication Methods)</h2>

            <p>روش‌های احراز هویت به <strong>پنج دسته کلی</strong> تقسیم می‌شوند:</p>

            <h3>۱. چیزی که می‌دانید (Something You Know)</h3>

            <table>
                <thead>
                    <tr><th>🏷️ روش</th><th>📝 توضیح</th><th>سطح امنیت</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>رمز عبور (Password)</strong></td><td>رایج‌ترین روش اما آسیب‌پذیرترین روش</td><td>پایین</td></tr>
                    <tr><td><strong>PIN</strong></td><td>کد عددی کوتاه (معمولاً ۴ تا ۶ رقم)</td><td>پایین تا متوسط</td></tr>
                    <tr><td><strong>سوالات امنیتی</strong></td><td>مانند نام مادر، شهر تولد یا نام حیوان خانگی</td><td>پایین (قابل حدس یا تحقیق)</td></tr>
                    <tr><td><strong>عبارت عبور (Passphrase)</strong></td><td>جمله یا عبارت بلند که به خاطر سپردن آن آسان‌تر است</td><td>متوسط تا بالا</td></tr>
                </tbody>
            </table>

            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>نکته:</strong> روش‌های "چیزی که می‌دانید" به دلیل احتمال افشا، حدس زدن یا فیشینگ، کم‌امنیت‌ترین روش‌ها محسوب می‌شوند.
                </div>
            </div>

            <h3>۲. چیزی که دارید (Something You Have)</h3>

            <table>
                <thead>
                    <tr><th>🏷️ روش</th><th>📝 توضیح</th><th>سطح امنیت</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>کارت هوشمند (Smart Card)</strong></td><td>کارت با تراشه که اطلاعات شناسایی را ذخیره می‌کند</td><td>بالا</td></tr>
                    <tr><td><strong>توکن (Token)</strong></td><td>دستگاه کوچک تولیدکننده رمز یکبارمصرف (OTP)</td><td>بالا</td></tr>
                    <tr><td><strong>کلید الکترونیکی (Key Fob)</strong></td><td>دستگاه بی‌سیم که با نزدیک شدن به قفل، آن را باز می‌کند</td><td>متوسط</td></tr>
                    <tr><td><strong>تلفن همراه</strong></td><td>دریافت کد تأیید از طریق SMS یا برنامه Authenticator</td><td>متوسط تا بالا</td></tr>
                    <tr><td><strong>YubiKey</strong></td><td>کلید سخت‌افزاری USB که از پروتکل‌های FIDO پشتیبانی می‌کند</td><td>بسیار بالا</td></tr>
                </tbody>
            </table>

            <h3>۳. چیزی که هستید (Something You Are) – بیومتریک (Biometrics)</h3>

            <table>
                <thead>
                    <tr><th>🏷️ روش</th><th>📝 توضیح</th><th>دقت</th><th>هزینه</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>اثر انگشت (Fingerprint)</strong></td><td>رایج‌ترین روش بیومتریک</td><td>بالا</td><td>متوسط</td></tr>
                    <tr><td><strong>تشخیص عنبیه (Iris Recognition)</strong></td><td>بسیار دقیق و غیرقابل جعل</td><td>بسیار بالا</td><td>بالا</td></tr>
                    <tr><td><strong>تشخیص چهره (Facial Recognition)</strong></td><td>استفاده در تلفن‌های هوشمند و سیستم‌های امنیتی</td><td>متوسط تا بالا</td><td>متوسط</td></tr>
                    <tr><td><strong>تشخیص صدا (Voice Recognition)</strong></td><td>شناسایی بر اساس الگوی صوتی و تُن صدا</td><td>متوسط</td><td>متوسط</td></tr>
                    <tr><td><strong>تشخیص اثر دست (Hand Geometry)</strong></td><td>اندازه‌گیری ابعاد و شکل دست</td><td>متوسط</td><td>متوسط</td></tr>
                    <tr><td><strong>تشخیص شبکیه (Retina Scan)</strong></td><td>اسکن عروق خونی شبکیه چشم</td><td>بسیار بالا</td><td>بسیار بالا</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته:</strong> بیومتریک‌ها غیرقابل جعل و دزدیده شدن هستند، اما در صورت به خطر افتادن، قابل تغییر نیستند (برخلاف رمز عبور که می‌توان آن را تغییر داد).
                </div>
            </div>

            <h3>۴. کاری که انجام می‌دهید (Something You Do)</h3>

            <table>
                <thead>
                    <tr><th>🏷️ روش</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>امضای دستی</strong></td><td>تشخیص الگوی امضا با استفاده از تبلت‌های مخصوص</td></tr>
                    <tr><td><strong>الگوی تایپ (Keystroke Dynamics)</strong></td><td>تشخیص سرعت، فشار و الگوی تایپ کاربر</td></tr>
                    <tr><td><strong>حرکت ماوس</strong></td><td>تشخیص الگوی حرکت ماوس کاربر</td></tr>
                </tbody>
            </table>

            <h3>۵. جایی که هستید (Somewhere You Are)</h3>

            <table>
                <thead>
                    <tr><th>🏷️ روش</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>مکان‌یابی (Geolocation)</strong></td><td>تشخیص موقعیت جغرافیایی کاربر از طریق GPS یا IP</td></tr>
                    <tr><td><strong>شبکه محلی (Local Network)</strong></td><td>تشخیص اتصال به یک شبکه خاص (مانند شبکه داخلی سازمان)</td></tr>
                    <tr><td><strong>زمان</strong></td><td>تشخیص ورود در ساعات کاری مجاز</td></tr>
                </tbody>
            </table>

            <h2>📍 ۲۰-۴. احراز هویت چندعاملی (Multi-Factor Authentication - MFA)</h2>

            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> استفاده از <strong>دو یا چند روش احراز هویت</strong> از <strong>دسته‌های مختلف</strong> (نه دو روش از یک دسته).
                </div>
            </div>

            <p><strong>مثال‌های رایج MFA:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ ترکیب</th><th>دسته اول</th><th>دسته دوم</th><th>سطح امنیت</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>رمز عبور + کد SMS</strong></td><td>چیزی که می‌دانید</td><td>چیزی که دارید</td><td>بالا</td></tr>
                    <tr><td><strong>رمز عبور + اثر انگشت</strong></td><td>چیزی که می‌دانید</td><td>چیزی که هستید</td><td>بسیار بالا</td></tr>
                    <tr><td><strong>کارت هوشمند + PIN</strong></td><td>چیزی که دارید</td><td>چیزی که می‌دانید</td><td>بالا</td></tr>
                    <tr><td><strong>YubiKey + رمز عبور</strong></td><td>چیزی که دارید</td><td>چیزی که می‌دانید</td><td>بسیار بالا</td></tr>
                </tbody>
            </table>

            <p><strong>مزایای MFA:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 مزیت</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>افزایش امنیت</strong></td><td>حتی اگر یک عامل (مثلاً رمز عبور) به خطر بیفتد، عامل دیگر از دسترسی غیرمجاز جلوگیری می‌کند.</td></tr>
                    <tr><td><strong>کاهش حملات موفق</strong></td><td>حملات فیشینگ، بروت‌فورس و دیکشنری را بسیار دشوارتر می‌کند.</td></tr>
                    <tr><td><strong>انطباق‌پذیری</strong></td><td>بسیاری از استانداردها (مانند PCI-DSS، HIPAA) نیاز به MFA برای دسترسی به سیستم‌های حساس دارند.</td></tr>
                    <tr><td><strong>کاهش سرقت هویت</strong></td><td>حتی با داشتن رمز عبور، مهاجم نمی‌تواند بدون عامل دوم وارد شود.</td></tr>
                </tbody>
            </table>

            <p><strong>انواع MFA بر اساس تعداد عوامل:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ نوع</th><th>تعداد عوامل</th><th>مثال</th><th>سطح امنیت</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۱FA (Single-Factor)</strong></td><td>۱</td><td>فقط رمز عبور</td><td>پایین</td></tr>
                    <tr><td><strong>۲FA (Two-Factor)</strong></td><td>۲</td><td>رمز عبور + کد SMS</td><td>بالا</td></tr>
                    <tr><td><strong>۳FA (Three-Factor)</strong></td><td>۳</td><td>رمز عبور + کارت هوشمند + اثر انگشت</td><td>بسیار بالا</td></tr>
                </tbody>
            </table>

            <h2>📍 ۲۰-۵. پروتکل‌های احراز هویت (Authentication Protocols)</h2>

            <h3>۱. RADIUS (Remote Authentication Dial-In User Service)</h3>

            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>پورت</strong></td><td>UDP 1812 (احراز هویت و مجوزدهی) و UDP 1813 (حسابداری)</td></tr>
                    <tr><td><strong>نوع</strong></td><td>پروتکل کلاینت-سرور برای احراز هویت متمرکز</td></tr>
                    <tr><td><strong>کاربرد</strong></td><td>شبکه‌های Wi-Fi (WPA2-Enterprise)، VPN، سوئیچ‌ها و روترها</td></tr>
                    <tr><td><strong>مزیت</strong></td><td>پشتیبانی از AAA (Authentication, Authorization, Accounting) کامل</td></tr>
                    <tr><td><strong>قابلیت‌ها</strong></td><td>احراز هویت، مجوزدهی، حسابداری، پشتیبانی از EAP برای بیومتریک</td></tr>
                </tbody>
            </table>

            <p><strong>نحوه کار RADIUS:</strong></p>
            <ol>
                <li>کاربر درخواست ورود به شبکه می‌دهد.</li>
                <li>تجهیزات شبکه (مانند سوئیچ یا Access Point) درخواست را به سرور RADIUS ارسال می‌کند.</li>
                <li>سرور RADIUS هویت کاربر را تأیید کرده و سطح دسترسی او را تعیین می‌کند.</li>
                <li>نتیجه (قبول یا رد) به تجهیزات شبکه بازگردانده می‌شود.</li>
            </ol>

            <h3>۲. TACACS+ (Terminal Access Controller Access-Control System Plus)</h3>

            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>پورت</strong></td><td>TCP 49</td></tr>
                    <tr><td><strong>نوع</strong></td><td>پروتکل اختصاصی <strong>سیسکو</strong></td></tr>
                    <tr><td><strong>تفاوت با RADIUS</strong></td><td>سه وظیفه AAA را <strong>از هم جدا</strong> می‌کند (Authentication، Authorization، Accounting هرکدام مستقل).</td></tr>
                    <tr><td><strong>کاربرد</strong></td><td>مدیریت دستگاه‌های سیسکو (روترها، سوئیچ‌ها، فایروال‌ها)</td></tr>
                    <tr><td><strong>مزیت</strong></td><td>امنیت بالاتر (TCP + رمزنگاری کامل) و تفکیک وظایف</td></tr>
                </tbody>
            </table>

            <p><strong>مقایسه RADIUS و TACACS+:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th><strong>RADIUS</strong></th><th><strong>TACACS+</strong></th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>پروتکل</strong></td><td>UDP</td><td>TCP</td></tr>
                    <tr><td><strong>رمزنگاری</strong></td><td>فقط رمز عبور رمزنگاری می‌شود</td><td>تمام محتوای بسته رمزنگاری می‌شود</td></tr>
                    <tr><td><strong>تفکیک AAA</strong></td><td>Authentication و Authorization با هم</td><td>Authentication، Authorization و Accounting جداگانه</td></tr>
                    <tr><td><strong>مالکیت</strong></td><td>استاندارد (RFC)</td><td>اختصاصی سیسکو</td></tr>
                    <tr><td><strong>کاربرد اصلی</strong></td><td>VPN، Wi-Fi، دسترسی شبکه</td><td>مدیریت تجهیزات سیسکو</td></tr>
                </tbody>
            </table>

            <h3>۳. LDAP (Lightweight Directory Access Protocol)</h3>

            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>پورت</strong></td><td>TCP/UDP 389 (معمولی)، TCP 636 (رمزنگاری شده - LDAPS)</td></tr>
                    <tr><td><strong>نوع</strong></td><td>پروتکل دسترسی به دایرکتوری‌ها (Directory Services)</td></tr>
                    <tr><td><strong>کاربرد</strong></td><td>احراز هویت در Active Directory (مایکروسافت)، OpenLDAP</td></tr>
                    <tr><td><strong>مزیت</strong></td><td>ذخیره‌سازی متمرکز اطلاعات کاربران، گروه‌ها و مجوزها</td></tr>
                    <tr><td><strong>ساختار</strong></td><td>مبتنی بر درخت (Tree Structure) با سازماندهی سلسله‌مراتبی</td></tr>
                </tbody>
            </table>

            <p><strong>نحوه کار LDAP:</strong></p>
            <ol>
                <li>کاربر درخواست ورود به یک برنامه یا سیستم می‌دهد.</li>
                <li>برنامه درخواست را به سرور LDAP ارسال می‌کند.</li>
                <li>سرور LDAP اطلاعات کاربر را در دایرکتوری جستجو کرده و احراز هویت را انجام می‌دهد.</li>
                <li>نتیجه (قبول یا رد) به برنامه بازگردانده می‌شود.</li>
            </ol>

            <h3>۴. Kerberos</h3>

            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>پورت</strong></td><td>UDP/TCP 88</td></tr>
                    <tr><td><strong>نوع</strong></td><td>پروتکل احراز هویت مبتنی بر <strong>بلیط (Ticket-based)</strong></td></tr>
                    <tr><td><strong>کاربرد</strong></td><td>احراز هویت در Microsoft Active Directory، سیستم‌های لینوکس/Unix</td></tr>
                    <tr><td><strong>مزیت</strong></td><td>امنیت بالا، پشتیبانی از Single Sign-On (SSO)، عدم ارسال رمز عبور در شبکه</td></tr>
                    <tr><td><strong>مکانیزم</strong></td><td>استفاده از Ticket Granting Ticket (TGT) و Service Tickets</td></tr>
                </tbody>
            </table>

            <p><strong>نحوه کار Kerberos (خلاصه):</strong></p>
            <table>
                <thead>
                    <tr><th>مرحله</th><th>توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۱</strong></td><td>کاربر رمز عبور خود را وارد می‌کند.</td></tr>
                    <tr><td><strong>۲</strong></td><td>سرویس احراز هویت (AS) یک TGT (بلیط دسترسی) به کاربر می‌دهد.</td></tr>
                    <tr><td><strong>۳</strong></td><td>کاربر با استفاده از TGT، از سرویس مجوز بلیط (TGS) بلیط سرویس درخواست می‌کند.</td></tr>
                    <tr><td><strong>۴</strong></td><td>کاربر بلیط سرویس را به سرویس مورد نظر ارائه می‌دهد و دسترسی پیدا می‌کند.</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته:</strong> در Kerberos، رمز عبور هرگز در شبکه ارسال نمی‌شود و احراز هویت با استفاده از بلیط‌های رمزنگاری‌شده انجام می‌شود.
                </div>
            </div>

            <h2>📍 ۲۰-۶. مدل‌های کنترل دسترسی (Access Control Models)</h2>

            <h3>۱. DAC (Discretionary Access Control – کنترل دسترسی اختیاری)</h3>

            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تعریف</strong></td><td><strong>مالک منبع</strong> تعیین می‌کند چه کسی به آن دسترسی داشته باشد.</td></tr>
                    <tr><td><strong>مثال</strong></td><td>مجوزهای فایل در ویندوز و لینوکس (مالک فایل تعیین می‌کند چه کسی بخواند/بنویسد/اجرا کند).</td></tr>
                    <tr><td><strong>مزیت</strong></td><td>انعطاف‌پذیری بالا</td></tr>
                    <tr><td><strong>معایب</strong></td><td>امنیت پایین‌تر، مدیریت دشوار در محیط‌های بزرگ</td></tr>
                    <tr><td><strong>کاربرد</strong></td><td>سیستم‌های عامل، شبکه‌های کوچک و متوسط</td></tr>
                </tbody>
            </table>

            <h3>۲. MAC (Mandatory Access Control – کنترل دسترسی اجباری)</h3>

            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تعریف</strong></td><td>سیاست‌های امنیتی <strong>متمرکز</strong>، دسترسی را بر اساس <strong>برچسب‌های امنیتی</strong> کنترل می‌کنند.</td></tr>
                    <tr><td><strong>مثال</strong></td><td>سیستم‌های دولتی و نظامی با سطوح امنیتی (محرمانه، سری، فوق‌سری).</td></tr>
                    <tr><td><strong>مزیت</strong></td><td>امنیت بسیار بالا، غیرقابل دورزدن توسط کاربر</td></tr>
                    <tr><td><strong>معایب</strong></td><td>انعطاف‌پذیری کم، پیچیدگی بالا</td></tr>
                    <tr><td><strong>کاربرد</strong></td><td>سازمان‌های نظامی، دولتی و امنیتی</td></tr>
                </tbody>
            </table>

            <p><strong>مثال MAC:</strong> یک فایل با برچسب "سری" فقط توسط کاربرانی با مجوز "سری" یا بالاتر قابل دسترسی است، حتی اگر مالک فایل بخواهد آن را به اشتراک بگذارد.</p>

            <h3>۳. RBAC (Role-Based Access Control – کنترل دسترسی مبتنی بر نقش)</h3>

            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تعریف</strong></td><td>دسترسی بر اساس <strong>نقش‌های کاربر</strong> در سازمان تعیین می‌شود.</td></tr>
                    <tr><td><strong>مثال</strong></td><td>مدیر، کارمند، مهمان، مدیر مالی، مدیر فروش</td></tr>
                    <tr><td><strong>مزیت</strong></td><td>مدیریت آسان، مقیاس‌پذیری بالا، کاهش خطاهای انسانی</td></tr>
                    <tr><td><strong>کاربرد</strong></td><td><strong>رایج‌ترین مدل</strong> در سازمان‌ها و برنامه‌های کاربردی</td></tr>
                </tbody>
            </table>

            <p><strong>مثال RBAC:</strong></p>
            <ul>
                <li>نقش <strong>مدیر</strong>: دسترسی کامل به تمام سیستم‌ها</li>
                <li>نقش <strong>کارمند</strong>: دسترسی به فایل‌های عمومی و برنامه‌های کاری</li>
                <li>نقش <strong>مهمان</strong>: فقط دسترسی به اینترنت و منابع محدود</li>
            </ul>

            <h3>۴. ABAC (Attribute-Based Access Control – کنترل دسترسی مبتنی بر ویژگی)</h3>

            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تعریف</strong></td><td>دسترسی بر اساس <strong>ویژگی‌های کاربر، منبع، محیط و عمل</strong> تعیین می‌شود.</td></tr>
                    <tr><td><strong>ویژگی‌ها</strong></td><td>سن، موقعیت جغرافیایی، زمان، سمت سازمانی، نوع دستگاه، وضعیت امنیتی</td></tr>
                    <tr><td><strong>مزیت</strong></td><td>انعطاف‌پذیری بسیار بالا، مناسب برای محیط‌های پویا</td></tr>
                    <tr><td><strong>کاربرد</strong></td><td>محیط‌های پیچیده، سازمان‌های بزرگ، سیستم‌های ابری</td></tr>
                </tbody>
            </table>

            <p><strong>مثال ABAC:</strong></p>
            <ul>
                <li>کاربر <strong>فقط در ساعات کاری (۹-۱۷)</strong> و <strong>از شبکه داخلی سازمان</strong> به سیستم حسابداری دسترسی دارد.</li>
                <li>کاربر <strong>فقط در صورتی</strong> که <strong>سن او بیش از ۱۸ سال</strong> باشد، به محتوای خاص دسترسی دارد.</li>
            </ul>

            <p><strong>مقایسه مدل‌های کنترل دسترسی:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ مدل</th><th>کنترل توسط</th><th>انعطاف‌پذیری</th><th>امنیت</th><th>مقیاس‌پذیری</th><th>کاربرد اصلی</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>DAC</strong></td><td>مالک منبع</td><td>بالا</td><td>پایین</td><td>پایین</td><td>سیستم‌های عامل</td></tr>
                    <tr><td><strong>MAC</strong></td><td>سیاست مرکزی</td><td>پایین</td><td>بسیار بالا</td><td>متوسط</td><td>نظامی/دولتی</td></tr>
                    <tr><td><strong>RBAC</strong></td><td>نقش کاربر</td><td>متوسط</td><td>بالا</td><td>بالا</td><td>سازمان‌ها (رایج‌ترین)</td></tr>
                    <tr><td><strong>ABAC</strong></td><td>ویژگی‌ها</td><td>بسیار بالا</td><td>بالا</td><td>بالا</td><td>محیط‌های پویا و پیچیده</td></tr>
                </tbody>
            </table>

            <h2>📍 ۲۰-۷. مفاهیم کلیدی در کنترل دسترسی</h2>

            <h3>AAA (Authentication, Authorization, Accounting)</h3>

            <table>
                <thead>
                    <tr><th>🏷️ مؤلفه</th><th>📝 توضیح</th><th>مثال</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Authentication (احراز هویت)</strong></td><td>تأیید هویت کاربر</td><td>ورود با رمز عبور و اثر انگشت</td></tr>
                    <tr><td><strong>Authorization (مجوزدهی)</strong></td><td>تعیین سطح دسترسی کاربر</td><td>کاربر فقط به پوشه فروش دسترسی دارد، نه به پوشه مالی</td></tr>
                    <tr><td><strong>Accounting (حسابداری)</strong></td><td>ثبت و ردیابی فعالیت‌های کاربر</td><td>ثبت تاریخ، زمان و IP ورود کاربر</td></tr>
                </tbody>
            </table>

            <h3>SSO (Single Sign-On – ورود یک‌باره)</h3>

            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تعریف</strong></td><td>کاربر <strong>یک بار</strong> احراز هویت می‌شود و به <strong>تمام سیستم‌های مجاز</strong> دسترسی دارد.</td></tr>
                    <tr><td><strong>مثال</strong></td><td>Google Workspace، Microsoft 365، Okta</td></tr>
                    <tr><td><strong>مزایا</strong></td><td>بهبود تجربه کاربری، کاهش تعداد رمزهای عبور، کاهش حملات فیشینگ</td></tr>
                    <tr><td><strong>چالش‌ها</strong></td><td>اگر حساب کاربری به خطر بیفتد، تمام سیستم‌ها در معرض خطر قرار می‌گیرند.</td></tr>
                </tbody>
            </table>

            <h3>Federated Identity (هویت فدرال)</h3>

            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تعریف</strong></td><td>امکان استفاده از <strong>یک هویت</strong> در <strong>چندین سازمان یا دامنه</strong> مختلف.</td></tr>
                    <tr><td><strong>مثال</strong></td><td>ورود به سایت‌های مختلف با حساب Google، Facebook یا LinkedIn</td></tr>
                    <tr><td><strong>مزایا</strong></td><td>کاهش نیاز به ثبت‌نام در هر سایت، تجربه کاربری یکپارچه</td></tr>
                    <tr><td><strong>پروتکل‌ها</strong></td><td>SAML، OAuth 2.0، OpenID Connect</td></tr>
                </tbody>
            </table>

            <h2>📍 ۲۰-۸. سیاست‌های رمز عبور (Password Policies)</h2>

            <h3>بهترین روش‌ها در طراحی سیاست رمز عبور</h3>

            <table>
                <thead>
                    <tr><th>🟢 روش</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>طول رمز عبور</strong></td><td>حداقل <strong>۱۲ کاراکتر</strong> (ترجیحاً ۱۴-۱۶ کاراکتر)</td></tr>
                    <tr><td><strong>پیچیدگی</strong></td><td>ترکیب حروف بزرگ، حروف کوچک، اعداد و نمادهای خاص</td></tr>
                    <tr><td><strong>تغییر دوره‌ای</strong></td><td>تعویض رمز هر <strong>۳۰ تا ۹۰ روز</strong> (با احتیاط؛ تغییر مکرر ممکن است منجر به رمزهای ضعیف شود)</td></tr>
                    <tr><td><strong>ممنوعیت رمزهای تکراری</strong></td><td>جلوگیری از استفاده از <strong>۵ تا ۱۰ رمز قبلی</strong></td></tr>
                    <tr><td><strong>ممنوعیت رمزهای رایج</strong></td><td>استفاده از لیست رمزهای رایج (مانند <code>123456</code>، <code>password</code>، <code>qwerty</code>)</td></tr>
                    <tr><td><strong>حداکثر تلاش ناموفق</strong></td><td>پس از <strong>۳ تا ۵ تلاش ناموفق</strong>، حساب کاربری قفل شود</td></tr>
                    <tr><td><strong>زمان قفل‌شدگی</strong></td><td>قفل شدن به مدت <strong>۱۵-۳۰ دقیقه</strong> یا تا زمانی که مدیر آن را فعال کند</td></tr>
                </tbody>
            </table>

            <h3>مدیریت رمز عبور</h3>

            <table>
                <thead>
                    <tr><th>🟢 روش</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>مدیران رمز عبور (Password Managers)</strong></td><td>ذخیره‌سازی امن رمزهای پیچیده و تولید رمزهای تصادفی (مانند LastPass، 1Password، Bitwarden)</td></tr>
                    <tr><td><strong>تغییر رمز پس از رویداد</strong></td><td>پس از حمله امنیتی، خروج کارمند یا افشای اطلاعات</td></tr>
                    <tr><td><strong>آموزش کاربران</strong></td><td>آموزش در مورد اهمیت رمزهای قوی و خطرات فیشینگ</td></tr>
                </tbody>
            </table>

            <h2>📍 ۲۰-۹. احراز هویت بدون رمز عبور (Passwordless Authentication)</h2>

            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> روش‌های احراز هویت که <strong>نیازی به وارد کردن رمز عبور</strong> ندارند و از روش‌های امن‌تر استفاده می‌کنند.
                </div>
            </div>

            <h3>روش‌های Passwordless</h3>

            <table>
                <thead>
                    <tr><th>🏷️ روش</th><th>📝 توضیح</th><th>سطح امنیت</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>بیومتریک</strong></td><td>اثر انگشت، تشخیص چهره، تشخیص عنبیه</td><td>بسیار بالا</td></tr>
                    <tr><td><strong>توکن‌های سخت‌افزاری</strong></td><td>YubiKey، کلیدهای FIDO2</td><td>بسیار بالا</td></tr>
                    <tr><td><strong>لینک‌های جادویی (Magic Links)</strong></td><td>ارسال لینک یکبارمصرف به ایمیل کاربر</td><td>متوسط تا بالا</td></tr>
                    <tr><td><strong>کدهای یکبارمصرف (OTP)</strong></td><td>از طریق SMS یا برنامه Authenticator</td><td>متوسط تا بالا</td></tr>
                    <tr><td><strong>ورود با تلفن همراه</strong></td><td>تأیید ورود از طریق اعلان در تلفن همراه</td><td>بالا</td></tr>
                </tbody>
            </table>

            <h3>مزایا و چالش‌های Passwordless</h3>

            <table>
                <thead>
                    <tr><th>🟢 مزایا</th><th>🔴 چالش‌ها</th></tr>
                </thead>
                <tbody>
                    <tr><td>امنیت بالاتر (حذف آسیب‌پذیری‌های رمز عبور)</td><td>هزینه پیاده‌سازی (تجهیزات، زیرساخت)</td></tr>
                    <tr><td>تجربه کاربری بهتر (نیازی به به خاطر سپردن رمز نیست)</td><td>تغییر فرهنگ سازمانی و آموزش کارکنان</td></tr>
                    <tr><td>کاهش حملات فیشینگ و بروت‌فورس</td><td>احتمال از دست دادن یا خرابی توکن‌های سخت‌افزاری</td></tr>
                    <tr><td>کاهش هزینه‌های پشتیبانی (کمتر کردن درخواست‌های reset رمز)</td><td>نیاز به پشتیبان برای بیومتریک (مثلاً اگر اثر انگشت کار نکند)</td></tr>
                </tbody>
            </table>

            <h2>📍 ۲۰-۱۰. حملات مرتبط با احراز هویت و کنترل دسترسی</h2>

            <table>
                <thead>
                    <tr><th>🏷️ حمله</th><th>📝 تعریف</th><th>🛡️ روش پیشگیری</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>بروت‌فورس (Brute Force)</strong></td><td>امتحان تمام ترکیب‌های ممکن رمز عبور</td><td>محدودیت تلاش‌ها، کپچا (CAPTCHA)، MFA</td></tr>
                    <tr><td><strong>حمله دیکشنری (Dictionary Attack)</strong></td><td>استفاده از لیست رمزهای رایج</td><td>ممنوعیت رمزهای رایج، رمزهای پیچیده</td></tr>
                    <tr><td><strong>فیشینگ (Phishing)</strong></td><td>فریب کاربر برای افشای رمز عبور</td><td>آموزش کاربران، MFA، فیلتر ایمیل</td></tr>
                    <tr><td><strong>ربودن جلسه (Session Hijacking)</strong></td><td>ربودن جلسه احراز هویت شده</td><td>رمزنگاری (HTTPS)، محدودیت زمان جلسه، توکن‌های امن</td></tr>
                    <tr><td><strong>مرد میانی (MITM)</strong></td><td>رهگیری و تغییر ارتباط بین کاربر و سرور</td><td>رمزنگاری (TLS/SSL)، احراز هویت متقابل</td></tr>
                    <tr><td><strong>سرقت اعتبارنامه (Credential Theft)</strong></td><td>سرقت رمز عبور یا توکن از طریق بدافزار</td><td>MFA، مدیران رمز عبور، آنتی‌ویروس</td></tr>
                    <tr><td><strong>بازپخش (Replay Attack)</strong></td><td>ضبط و ارسال مجدد درخواست احراز هویت</td><td>استفاده از Nonce، Timestamp، رمزنگاری</td></tr>
                </tbody>
            </table>

            <h2>📍 ۲۰-۱۱. جدول جمع‌بندی روش‌های احراز هویت</h2>

            <table>
                <thead>
                    <tr><th>🏷️ روش</th><th>🏷️ دسته</th><th>🛡️ سطح امنیت</th><th>😊 سهولت استفاده</th><th>💰 هزینه</th></tr>
                </thead>
                <tbody>
                    <tr><td>رمز عبور</td><td>چیزی که می‌دانید</td><td>پایین</td><td>بالا</td><td>کم</td></tr>
                    <tr><td>رمز یکبارمصرف (OTP)</td><td>چیزی که دارید</td><td>متوسط</td><td>متوسط</td><td>کم</td></tr>
                    <tr><td>کارت هوشمند</td><td>چیزی که دارید</td><td>بالا</td><td>متوسط</td><td>متوسط</td></tr>
                    <tr><td>اثر انگشت</td><td>چیزی که هستید</td><td>بالا</td><td>بالا</td><td>متوسط</td></tr>
                    <tr><td>تشخیص عنبیه</td><td>چیزی که هستید</td><td>بسیار بالا</td><td>متوسط</td><td>بالا</td></tr>
                    <tr><td>تشخیص چهره</td><td>چیزی که هستید</td><td>متوسط تا بالا</td><td>بالا</td><td>متوسط</td></tr>
                    <tr><td>توکن سخت‌افزاری (YubiKey)</td><td>چیزی که دارید</td><td>بسیار بالا</td><td>متوسط</td><td>متوسط</td></tr>
                    <tr><td><strong>MFA (ترکیبی)</strong></td><td>ترکیبی</td><td><strong>بسیار بالا</strong></td><td>متوسط</td><td>متوسط</td></tr>
                    <tr><td><strong>SSO</strong></td><td>ترکیبی</td><td>بالا</td><td><strong>بسیار بالا</strong></td><td>متوسط</td></tr>
                </tbody>
            </table>

            <h2>📌 جمع‌بندی نهایی فصل ۲۰ – احراز هویت و کنترل دسترسی</h2>

            <table>
                <thead>
                    <tr><th>🏷️ مفهوم</th><th>📝 خلاصه</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>احراز هویت (Authentication)</strong></td><td>تأیید هویت کاربر – "شما که هستید؟"</td></tr>
                    <tr><td><strong>مجوزدهی (Authorization)</strong></td><td>تعیین سطح دسترسی – "چه کاری می‌توانید انجام دهید؟"</td></tr>
                    <tr><td><strong>روش‌های احراز هویت</strong></td><td>چیزی که می‌دانید، دارید، هستید، انجام می‌دهید، جایی که هستید</td></tr>
                    <tr><td><strong>MFA</strong></td><td>استفاده از دو یا چند روش از دسته‌های مختلف – افزایش چشمگیر امنیت</td></tr>
                    <tr><td><strong>پروتکل‌های احراز هویت</strong></td><td>RADIUS (UDP 1812)، TACACS+ (TCP 49)، LDAP (TCP 389)، Kerberos (UDP 88)</td></tr>
                    <tr><td><strong>مدل‌های کنترل دسترسی</strong></td><td>DAC، MAC، RBAC، ABAC</td></tr>
                    <tr><td><strong>AAA</strong></td><td>Authentication، Authorization، Accounting</td></tr>
                    <tr><td><strong>SSO</strong></td><td>ورود یک‌باره به تمام سیستم‌ها</td></tr>
                    <tr><td><strong>سیاست رمز عبور</strong></td><td>طول ≥۱۲، پیچیدگی، تغییر دوره‌ای، ممنوعیت رمزهای تکراری و رایج</td></tr>
                </tbody>
            </table>

            <h2>🧪 تست‌های خودآزمایی فصل ۲۰ (سطح سخت و کاملاً کاربردی)</h2>

            <!-- تست ۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>یک سازمان، برای دسترسی به سیستم‌های حساس خود از ترکیب <strong>کارت هوشمند + اثر انگشت</strong> استفاده می‌کند. این روش در کدام دسته از احراز هویت قرار می‌گیرد و چه مزیتی نسبت به روش <strong>رمز عبور + کد SMS</strong> دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> این یک روش Single-Factor است و مزیتی نسبت به روش رمز + SMS ندارد.</li>
                    <li><strong>ب)</strong> این یک روش MFA از نوع "چیزی که دارید + چیزی که هستید" است و نسبت به روش "رمز + SMS" امنیت بالاتری دارد زیرا اثر انگشت غیرقابل جعل است.</li>
                    <li><strong>ج)</strong> این یک روش Two-Step Verification است و نسبت به روش "رمز + SMS" امنیت کمتری دارد.</li>
                    <li><strong>د)</strong> این روش فقط در سیستم‌های دولتی قابل استفاده است و برای سازمان‌های عادی مناسب نیست.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> ترکیب <strong>کارت هوشمند + اثر انگشت</strong> یک <strong>MFA (Multi-Factor Authentication)</strong> معتبر است که از دو دسته مختلف استفاده می‌کند:
                    <ul>
                        <li><strong>کارت هوشمند</strong> = چیزی که دارید (Something You Have)</li>
                        <li><strong>اثر انگشت</strong> = چیزی که هستید (Something You Are)</li>
                    </ul>
                    این روش نسبت به ترکیب <strong>رمز عبور + کد SMS</strong> (که هر دو در دسته‌های "چیزی که می‌دانید" و "چیزی که دارید" قرار می‌گیرند) امنیت بالاتری دارد زیرا <strong>اثر انگشت</strong> یک ویژگی بیومتریک <strong>غیرقابل جعل، غیرقابل دزدیده شدن و غیرقابل انتقال</strong> است. گزینه <strong>الف</strong> نادرست است زیرا این یک روش Multi-Factor است، نه Single-Factor. گزینه <strong>ج</strong> نیز نادرست است زیرا Two-Step Verification معمولاً دو مرحله از یک دسته است.
                </div>
            </div>

            <!-- تست ۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>یک شرکت بزرگ، از مدل کنترل دسترسی RBAC استفاده می‌کند. یک کارمند جدید با نقش "کارشناس فروش" به سازمان اضافه شده است. مدیر سیستم چه کاری باید انجام دهد تا این کارمند به منابع مناسب دسترسی داشته باشد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> به‌صورت دستی برای هر منبع، مجوزهای جداگانه تعیین کند.</li>
                    <li><strong>ب)</strong> نقش "کارشناس فروش" را به کاربر اختصاص دهد و سیستم به‌طور خودکار مجوزهای مرتبط با آن نقش را اعمال می‌کند.</li>
                    <li><strong>ج)</strong> یک نقش جدید برای این کاربر ایجاد کند.</li>
                    <li><strong>د)</strong> به کاربر دسترسی کامل (Full Access) بدهد تا بعداً تنظیم کند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> در مدل <strong>RBAC (Role-Based Access Control)</strong>، دسترسی‌ها بر اساس <strong>نقش</strong> تعیین می‌شوند، نه بر اساس کاربر. مدیر سیستم فقط نیاز دارد:
                    <ol>
                        <li>نقش "کارشناس فروش" را که از قبل تعریف شده است (با مجوزهای مشخص) انتخاب کند.</li>
                        <li>این نقش را به کاربر جدید <strong>اختصاص (Assign)</strong> دهد.</li>
                        <li>سیستم به‌طور خودکار تمام مجوزهای مرتبط با آن نقش را اعمال می‌کند.</li>
                    </ol>
                    این یکی از بزرگترین مزایای RBAC است: <strong>مدیریت آسان و مقیاس‌پذیری بالا</strong>. گزینه <strong>الف</strong> مربوط به مدل DAC است. گزینه <strong>ج</strong> غیرضروری است چون نقش از قبل وجود دارد. گزینه <strong>د</strong> یک روش غیرایمن است.
                </div>
            </div>

            <!-- تست ۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>یک سازمان، از پروتکل Kerberos برای احراز هویت در Active Directory استفاده می‌کند. کدام یک از موارد زیر در مورد Kerberos صحیح است و چه مزیتی نسبت به پروتکل‌های دیگر دارد؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Kerberos رمز عبور را به‌صورت رمزنگاری‌شده از شبکه ارسال می‌کند و از TCP پورت ۸۹ استفاده می‌کند.</li>
                    <li><strong>ب)</strong> Kerberos از بلیط‌ها (Tickets) برای احراز هویت استفاده می‌کند و رمز عبور هرگز در شبکه ارسال نمی‌شود، که آن را از RADIUS امن‌تر می‌کند.</li>
                    <li><strong>ج)</strong> Kerberos فقط در سیستم‌های لینوکس کار می‌کند و در ویندوز قابل استفاده نیست.</li>
                    <li><strong>د)</strong> Kerberos از پورت UDP 1812 استفاده می‌کند و برای احراز هویت در شبکه‌های Wi-Fi طراحی شده است.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>Kerberos</strong> یک پروتکل احراز هویت مبتنی بر <strong>بلیط (Ticket-based)</strong> است که ویژگی‌های کلیدی زیر را دارد:
                    <ul>
                        <li><strong>رمز عبور هرگز در شبکه ارسال نمی‌شود</strong> (برخلاف RADIUS که رمز عبور را ارسال می‌کند).</li>
                        <li>از <strong>TGT (Ticket Granting Ticket)</strong> و <strong>Service Tickets</strong> برای احراز هویت استفاده می‌کند.</li>
                        <li>امنیت بالاتری نسبت به RADIUS دارد زیرا حتی رمزنگاری‌شده، رمز عبور در شبکه جابه‌جا نمی‌شود.</li>
                    </ul>
                    گزینه <strong>الف</strong> نادرست است زیرا Kerberos از پورت UDP/TCP 88 استفاده می‌کند، نه ۸۹. گزینه <strong>ج</strong> نادرست است زیرا Kerberos در Active Directory (ویندوز) و همچنین لینوکس کار می‌کند. گزینه <strong>د</strong> نادرست است زیرا پورت ۱۸۱۲ مربوط به RADIUS است، نه Kerberos.
                </div>
            </div>

            <!-- تست ۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>یک مدیر سیستم، سیاست رمز عبور زیر را طراحی کرده است:</p>
                <ul>
                    <li>حداقل طول: ۸ کاراکتر</li>
                    <li>نیاز به ترکیب حروف بزرگ، کوچک و اعداد</li>
                    <li>تغییر رمز هر ۳۰ روز</li>
                    <li>ممنوعیت استفاده از ۳ رمز قبلی</li>
                </ul>
                <p><strong>کدام یک از موارد زیر به‌عنوان یک <strong>نقطه ضعف</strong> در این سیاست محسوب می‌شود و چه بهبودی پیشنهاد می‌کنید؟</strong></p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> حداقل طول ۸ کاراکتر کافی است و نیازی به بهبود نیست.</li>
                    <li><strong>ب)</strong> حداقل طول ۸ کاراکتر کافی نیست و باید به حداقل ۱۲-۱۴ کاراکتر افزایش یابد. همچنین تغییر هر ۳۰ روز ممکن است کاربران را به استفاده از رمزهای ضعیف تشویق کند.</li>
                    <li><strong>ج)</strong> تغییر رمز هر ۳۰ روز خیلی کوتاه است و باید به هر ۷ روز کاهش یابد.</li>
                    <li><strong>د)</strong> ممنوعیت ۳ رمز قبلی کافی نیست و باید به ۱۰ رمز قبلی افزایش یابد.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> این سیاست دو نقطه ضعف اصلی دارد:
                    <ol>
                        <li><strong>حداقل طول ۸ کاراکتر:</strong> امروزه با افزایش قدرت پردازش، رمزهای ۸ کاراکتری را می‌توان در مدت کوتاهی با حملات بروت‌فورس شکست. استانداردهای مدرن (مانند NIST) حداقل <strong>۱۲ تا ۱۴ کاراکتر</strong> را توصیه می‌کنند.</li>
                        <li><strong>تغییر رمز هر ۳۰ روز:</strong> تغییر مکرر رمز (هر ۳۰ روز) کاربران را به استفاده از رمزهای ساده، تکراری یا قابل حدس (مانند <code>Spring2024!</code>، <code>Summer2024!</code>) تشویق می‌کند. NIST نیز اخیراً تغییرات دوره‌ای اجباری را توصیه نمی‌کند مگر در صورت مشکوک بودن به افشا.</li>
                    </ol>
                    گزینه <strong>الف</strong> نادرست است زیرا ۸ کاراکتر کافی نیست. گزینه <strong>ج</strong> تغییر به ۷ روز را پیشنهاد می‌کند که بدتر است. گزینه <strong>د</strong> اگرچه افزایش ممنوعیت رمزهای قبلی مفید است، اما مشکل اصلی (طول کوتاه و تغییر مکرر) را حل نمی‌کند.
                </div>
            </div>

            <!-- تست ۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>یک سازمان، از پروتکل RADIUS برای احراز هویت کاربران VPN استفاده می‌کند. یکی از کاربران از راه دور نمی‌تواند به VPN متصل شود، اما سایر کاربران مشکلی ندارند. کدام یک از موارد زیر محتمل‌ترین علت مشکل است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> سرور RADIUS به‌طور کامل از کار افتاده است.</li>
                    <li><strong>ب)</strong> پورت UDP ۱۸۱۲ روی فایروال بین کاربر و سرور RADIUS مسدود شده است.</li>
                    <li><strong>ج)</strong> اعتبارنامه کاربر (نام کاربری یا رمز عبور) در سرور RADIUS اشتباه است یا حساب کاربری غیرفعال شده است.</li>
                    <li><strong>د)</strong> کاربر از پروتکل TACACS+ به‌جای RADIUS استفاده می‌کند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> اگر <strong>فقط یک کاربر</strong> مشکل دارد و سایر کاربران به‌درستی متصل می‌شوند، مشکل از <strong>اعتبارنامه</strong> آن کاربر است:
                    <ul>
                        <li>نام کاربری یا رمز عبور در سرور RADIUS ثبت نشده است.</li>
                        <li>حساب کاربری غیرفعال (Disabled) یا منقضی (Expired) شده است.</li>
                        <li>مجوزهای کاربر در سرور RADIUS به‌درستی پیکربندی نشده است.</li>
                    </ul>
                    گزینه <strong>الف</strong> نادرست است زیرا اگر سرور RADIUS از کار افتاده باشد، <strong>همه کاربران</strong> مشکل خواهند داشت. گزینه <strong>ب</strong> نیز نادرست است زیرا اگر پورت مسدود شده باشد، همه کاربران تحت تأثیر قرار می‌گیرند. گزینه <strong>د</strong> نیز نادرست است زیرا کاربر نمی‌تواند پروتکل احراز هویت را تغییر دهد؛ این تنظیمات در سمت سرور انجام می‌شود.
                </div>
            </div>

            <h2>📋 پاسخنامه سریع تست‌ها</h2>
            <table>
                <thead>
                    <tr><th>شماره تست</th><th>۱</th><th>۲</th><th>۳</th><th>۴</th><th>۵</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>گزینه صحیح</strong></td><td>ب</td><td>ب</td><td>ب</td><td>ب</td><td>ج</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۲۰</strong>
                </div>
            </div>
