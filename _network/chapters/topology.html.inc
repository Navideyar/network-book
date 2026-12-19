            <h1>📘 فصل ۴: توپولوژی‌های فیزیکی شبکه (Physical Network Topologies)</h1>

            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>انواع توپولوژی‌های فیزیکی شبکه را شناسایی و ترسیم کنید.</li>
                <li>مزایا، معایب و کاربردهای هر توپولوژی را تحلیل نمایید.</li>
                <li>مناسب‌ترین توپولوژی را بر اساس نیازهای سازمان (هزینه، قابلیت اطمینان، مقیاس‌پذیری) انتخاب کنید.</li>
                <li>مفاهیم کلیدی مانند Single Point of Failure، Fault Tolerance و Redundancy را توضیح دهید.</li>
            </ul>

            <h2>📍 ۴-۱. مقدمه‌ای بر توپولوژی‌های فیزیکی</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> توپولوژی فیزیکی به <strong>چیدمان فیزیکی کابل‌ها، دستگاه‌ها و تجهیزات شبکه</strong> در یک محیط اشاره دارد. این چیدمان تعیین می‌کند که داده‌ها چگونه از یک نقطه به نقطه دیگر حرکت می‌کنند و چه میزان <strong>قابلیت اطمینان</strong> و <strong>مقاومت در برابر خرابی</strong> در شبکه وجود دارد.
                </div>
            </div>
            <p><strong>طبقه‌بندی کلی توپولوژی‌ها:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ نوع توپولوژی</th><th>📝 توضیح مختصر</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>Bus (اتوبوس)</strong></td><td>تمام دستگاه‌ها روی یک کابل اصلی مشترک متصل می‌شوند.</td></tr>
                    <tr><td><strong>Star (ستاره)</strong></td><td>تمام دستگاه‌ها به یک دستگاه مرکزی (سوئیچ یا هاب) متصل می‌شوند.</td></tr>
                    <tr><td><strong>Ring (حلقه)</strong></td><td>دستگاه‌ها به‌صورت دایره‌ای و هر دستگاه به دو دستگاه مجاور متصل است.</td></tr>
                    <tr><td><strong>Mesh (مش)</strong></td><td>هر دستگاه به چند یا تمام دستگاه‌های دیگر متصل است.</td></tr>
                    <tr><td><strong>Point-to-Point (نقطه به نقطه)</strong></td><td>اتصال مستقیم بین دو دستگاه.</td></tr>
                    <tr><td><strong>Point-to-Multipoint (نقطه به چند نقطه)</strong></td><td>یک دستگاه مرکزی به چندین دستگاه مقصد متصل می‌شود.</td></tr>
                    <tr><td><strong>Hybrid (ترکیبی)</strong></td><td>ترکیبی از دو یا چند توپولوژی مختلف.</td></tr>
                </tbody>
            </table>

            <h2>📍 ۴-۲. توپولوژی اتوبوس (Bus Topology)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف و ساختار:</strong>
                    <ul>
                        <li>یک <strong>کابل اصلی (Backbone Cable)</strong> که تمام دستگاه‌ها به آن متصل می‌شوند.</li>
                        <li>دو انتهای کابل با <strong>پایان‌دهنده (Terminator)</strong> بسته می‌شوند تا از بازگشت سیگنال (Signal Reflection) جلوگیری شود.</li>
                    </ul>
                </div>
            </div>
            <p><strong>مزایا:</strong></p>
            <ul>
                <li><strong>سادگی در طراحی و پیاده‌سازی</strong></li>
                <li><strong>هزینه پایین:</strong> به دلیل استفاده از کابل کمتر نسبت به سایر توپولوژی‌ها</li>
                <li><strong>مناسب برای شبکه‌های کوچک</strong> با تعداد دستگاه‌های محدود</li>
            </ul>
            <p><strong>معایب:</strong></p>
            <ul>
                <li><strong>عدم تحمل‌پذیری خطا (No Fault Tolerance):</strong> اگر کابل اصلی در هر نقطه‌ای قطع شود، <strong>کل شبکه از کار می‌افتد</strong>.</li>
                <li><strong>کاهش عملکرد با افزایش دستگاه‌ها:</strong> هرچه دستگاه بیشتر باشد، ترافیک بیشتری روی کابل اصلی جاری می‌شود و عملکرد کاهش می‌یابد.</li>
                <li><strong>عیب‌یابی دشوار:</strong> پیدا کردن نقطه خرابی در کابل اصلی بسیار زمان‌بر است.</li>
                <li><strong>نرخ انتقال داده پایین</strong> نسبت به توپولوژی‌های جدیدتر</li>
            </ul>
            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>نکته مهم:</strong> توپولوژی اتوبوس امروزه <strong>به‌ندرت</strong> در شبکه‌های مدرن استفاده می‌شود و بیشتر جنبه <strong>تاریخی</strong> و <strong>آموزشی</strong> دارد.
                </div>
            </div>

            <h2>📍 ۴-۳. توپولوژی ستاره (Star Topology) – پرکاربردترین توپولوژی مدرن</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف و ساختار:</strong>
                    <ul>
                        <li>تمام دستگاه‌ها با کابل‌های <strong>مجزا</strong> به یک <strong>دستگاه مرکزی</strong> (هاب، سوئیچ یا اکسس‌پوینت) متصل می‌شوند.</li>
                        <li>دستگاه مرکزی مسئول هدایت ترافیک بین دستگاه‌ها است.</li>
                    </ul>
                </div>
            </div>
            <p><strong>مزایا:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 مزیت</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تحمل‌پذیری خطا (Fault Tolerance)</strong></td><td>خرابی یک کابل یا یک دستگاه، <strong>فقط آن دستگاه</strong> را تحت تأثیر قرار می‌دهد و کل شبکه مختل نمی‌شود.</td></tr>
                    <tr><td><strong>عیب‌یابی آسان</strong></td><td>چون هر دستگاه به‌صورت مجزا به مرکز متصل است، تشخیص دستگاه خراب بسیار ساده است.</td></tr>
                    <tr><td><strong>مقیاس‌پذیری بالا (Scalability)</strong></td><td>افزودن یا جابجایی دستگاه‌های جدید به‌راحتی و بدون تأثیر بر سایر دستگاه‌ها امکان‌پذیر است.</td></tr>
                    <tr><td><strong>عملکرد بالا</strong></td><td>هر دستگاه پهنای باند اختصاصی خود را دارد (در صورت استفاده از سوئیچ).</td></tr>
                </tbody>
            </table>
            <p><strong>معایب:</strong></p>
            <table>
                <thead>
                    <tr><th>🔴 عیب</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>نقطه شکست واحد (Single Point of Failure)</strong></td><td>اگر دستگاه مرکزی (سوئیچ یا هاب) خراب شود، <strong>کل شبکه از کار می‌افتد</strong>.</td></tr>
                    <tr><td><strong>هزینه نصب بالاتر</strong></td><td>به کابل‌های بیشتری نسبت به توپولوژی اتوبوس نیاز دارد (هر دستگاه یک کابل مجزا).</td></tr>
                    <tr><td><strong>وابستگی به دستگاه مرکزی</strong></td><td>بدون دستگاه مرکزی، هیچ ارتباطی بین دستگاه‌ها ممکن نیست.</td></tr>
                </tbody>
            </table>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> توپولوژی ستاره <strong>رایج‌ترین توپولوژی</strong> در شبکه‌های امروزی (از جمله شبکه‌های خانگی و سازمانی) است، زیرا تعادل عالی بین <strong>هزینه، عملکرد و تحمل‌پذیری خطا</strong> ارائه می‌دهد.
                </div>
            </div>

            <h2>📍 ۴-۴. توپولوژی حلقه (Ring Topology)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف و ساختار:</strong>
                    <ul>
                        <li>هر دستگاه به <strong>دو دستگاه مجاور</strong> خود متصل می‌شود و یک <strong>حلقه بسته (دایره)</strong> تشکیل می‌دهد.</li>
                        <li>داده‌ها در یک جهت (یا دو جهت در توپولوژی حلقه دوگانه) حرکت می‌کنند.</li>
                    </ul>
                </div>
            </div>
            <p><strong>مزایا:</strong></p>
            <ul>
                <li><strong>عملکرد قابل پیش‌بینی:</strong> داده با سرعت ثابتی حرکت می‌کند و <strong>برخورد (Collision)</strong> رخ نمی‌دهد (برخلاف اتوبوس).</li>
                <li><strong>دسترسی برابر:</strong> هر دستگاه شانس یکسانی برای ارسال داده دارد.</li>
                <li><strong>مناسب برای شبکه‌های با ترافیک سنگین و زمان‌بندی شده</strong> (مانند شبکه‌های صنعتی)</li>
            </ul>
            <p><strong>معایب:</strong></p>
            <table>
                <thead>
                    <tr><th>🔴 عیب</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>عدم تحمل‌پذیری خطا</strong></td><td>اگر یک دستگاه یا یک کابل خراب شود، <strong>کل حلقه شکسته می‌شود</strong> و شبکه از کار می‌افتد (مگر اینکه از حلقه دوگانه استفاده شود).</td></tr>
                    <tr><td><strong>توسعه دشوار</strong></td><td>افزودن دستگاه جدید نیاز به <strong>شکستن حلقه</strong> دارد که باعث قطعی موقت شبکه می‌شود.</td></tr>
                    <tr><td><strong>راه‌اندازی پرهزینه</strong></td><td>به کابل‌های متعدد و سخت‌افزار تخصصی نیاز دارد.</td></tr>
                    <tr><td><strong>عیب‌یابی دشوار</strong></td><td>تشخیص دقیق نقطه خرابی در حلقه زمان‌بر است.</td></tr>
                </tbody>
            </table>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> توپولوژی حلقه در شبکه‌های <strong>FDDI</strong> و <strong>Token Ring</strong> (قدیمی) استفاده می‌شد. امروزه نسخه بهبودیافته آن با نام <strong>RPR (Resilient Packet Ring)</strong> در شبکه‌های مخابراتی کاربرد دارد.
                </div>
            </div>

            <h2>📍 ۴-۵. توپولوژی مش (Mesh Topology) – حداکثر قابلیت اطمینان</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف و ساختار:</strong>
                    <ul>
                        <li>هر دستگاه به <strong>تعدادی یا تمام</strong> دستگاه‌های دیگر شبکه متصل می‌شود.</li>
                        <li><strong>مسیرهای متعدد (Redundant Paths)</strong> برای انتقال داده فراهم می‌کند.</li>
                    </ul>
                </div>
            </div>
            <p><strong>انواع توپولوژی مش:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ نوع</th><th>📝 توضیح</th><th>📊 تعداد اتصالات</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>مش کامل (Full Mesh)</strong></td><td>هر دستگاه به <strong>تمام</strong> دستگاه‌های دیگر متصل است.</td><td>برای N دستگاه: N(N-1)/2 اتصال</td></tr>
                    <tr><td><strong>مش جزئی (Partial Mesh)</strong></td><td>برخی دستگاه‌ها به همه متصل هستند و برخی فقط به چند دستگاه کلیدی.</td><td>کمتر از حالت کامل</td></tr>
                </tbody>
            </table>
            <p><strong>مزایا:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 مزیت</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>قابلیت اطمینان بسیار بالا</strong></td><td>اگر یک مسیر خراب شود، داده از مسیرهای جایگزین عبور می‌کند.</td></tr>
                    <tr><td><strong>تحمل‌پذیری خطا (Fault Tolerance)</strong></td><td>خرابی یک یا چند دستگاه، کل شبکه را مختل نمی‌کند.</td></tr>
                    <tr><td><strong>افزونگی (Redundancy)</strong></td><td>مسیرهای متعدد، تضمین‌کننده دسترسی مداوم به منابع هستند.</td></tr>
                </tbody>
            </table>
            <p><strong>معایب:</strong></p>
            <table>
                <thead>
                    <tr><th>🔴 عیب</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>هزینه بسیار بالا</strong></td><td>نیاز به کابل‌های بسیار زیاد و پورت‌های متعدد روی تجهیزات.</td></tr>
                    <tr><td><strong>پیچیدگی در مدیریت و عیب‌یابی</strong></td><td>تعداد اتصالات زیاد، مدیریت و عیب‌یابی را دشوار می‌کند.</td></tr>
                    <tr><td><strong>نیاز به سخت‌افزار قدرتمند</strong></td><td>روترها و سوئیچ‌ها باید توانایی مدیریت مسیرهای متعدد را داشته باشند.</td></tr>
                </tbody>
            </table>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>کاربرد اصلی:</strong> توپولوژی مش در <strong>شبکه‌های حیاتی</strong> مانند:
                    <ul>
                        <li>شبکه‌های <strong>بانکی</strong> و <strong>مالی</strong></li>
                        <li>شبکه‌های <strong>ارتباطات نظامی</strong></li>
                        <li><strong>دیتاسنترها</strong> و <strong>شبکه‌های مخابراتی</strong></li>
                        <li><strong>شبکه‌های پشتیبان (Backbone)</strong> اینترنت</li>
                    </ul>
                </div>
            </div>

            <h2>📍 ۴-۶. توپولوژی نقطه به نقطه (Point-to-Point Topology)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف و ساختار:</strong>
                    <ul>
                        <li>یک اتصال <strong>مستقیم و اختصاصی</strong> بین <strong>دو دستگاه</strong> (معمولاً دو روتر یا دو سوئیچ).</li>
                        <li>ساده‌ترین نوع توپولوژی.</li>
                    </ul>
                </div>
            </div>
            <p><strong>مزایا:</strong></p>
            <ul>
                <li><strong>پیکربندی بسیار ساده</strong></li>
                <li><strong>ارتباط قابل اعتماد و با تأخیر کم</strong> (زیرا هیچ دستگاه واسطه‌ای وجود ندارد)</li>
                <li><strong>پهنای باند اختصاصی:</strong> تمام پهنای باند در اختیار دو دستگاه است.</li>
            </ul>
            <p><strong>معایب:</strong></p>
            <ul>
                <li><strong>مقیاس‌پذیری محدود:</strong> افزودن دستگاه جدید نیاز به لینک مستقیم جدید دارد.</li>
                <li><strong>کاربرد محدود:</strong> بیشتر در <strong>اتصالات WAN</strong> (مانند خطوط اجاره‌ای) و ارتباط بین دو ساختمان استفاده می‌شود.</li>
            </ul>

            <h2>📍 ۴-۷. توپولوژی نقطه به چند نقطه (Point-to-Multipoint Topology)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف و ساختار:</strong>
                    <ul>
                        <li>یک <strong>دستگاه مرکزی</strong> به <strong>چندین دستگاه مقصد</strong> متصل می‌شود.</li>
                        <li>تمام دستگاه‌ها یک <strong>شبکه مشترک</strong> را به اشتراک می‌گذارند.</li>
                    </ul>
                </div>
            </div>
            <p><strong>مزایا:</strong></p>
            <ul>
                <li><strong>مقرون‌به‌صرفه:</strong> نسبت به مش کامل، کابل‌های کمتری نیاز است.</li>
                <li><strong>مقیاس‌پذیری:</strong> افزودن نقاط پایانی جدید به‌راحتی امکان‌پذیر است.</li>
            </ul>
            <p><strong>معایب:</strong></p>
            <ul>
                <li><strong>نقطه شکست واحد (Single Point of Failure):</strong> اگر دستگاه مرکزی خراب شود، تمام اتصالات قطع می‌شود.</li>
                <li><strong>ازدحام احتمالی:</strong> ترافیک بالا از چندین نقطه می‌تواند لینک مرکزی را بیش‌بار کند.</li>
            </ul>

            <h2>📍 ۴-۸. توپولوژی ترکیبی (Hybrid Topology)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> ترکیبی از <strong>دو یا چند توپولوژی</strong> مختلف در یک شبکه واحد.
                </div>
            </div>
            <p><strong>مثال‌های رایج:</strong></p>
            <ul>
                <li><strong>ستاره-حلقه (Star-Ring):</strong> هر شاخه از یک توپولوژی ستاره، خود یک توپولوژی حلقه باشد.</li>
                <li><strong>ستاره-اتوبوس (Star-Bus):</strong> چندین توپولوژی ستاره از طریق یک کابل اتوبوس اصلی به هم متصل می‌شوند.</li>
                <li><strong>ستاره-مش (Star-Mesh):</strong> ترکیب ستاره برای دسترسی کاربران و مش برای اتصال بین سوئیچ‌های اصلی.</li>
            </ul>
            <p><strong>مزایا:</strong></p>
            <ul>
                <li><strong>انعطاف‌پذیری بالا:</strong> می‌توان از مزایای چندین توپولوژی بهره برد.</li>
                <li><strong>مناسب برای شبکه‌های بزرگ و پیچیده</strong></li>
            </ul>
            <p><strong>معایب:</strong></p>
            <ul>
                <li><strong>هزینه بالا و پیچیدگی مدیریت</strong></li>
                <li><strong>نیاز به متخصصان حرفه‌ای برای طراحی و نگهداری</strong></li>
            </ul>

            <h2>📊 جدول مقایسه جامع توپولوژی‌ها</h2>
            <div style="overflow-x: auto;">
                <table>
                    <thead>
                        <tr><th>🏷️ توپولوژی</th><th>💰 هزینه</th><th>🛡️ تحمل‌پذیری خطا</th><th>📈 مقیاس‌پذیری</th><th>🎯 کاربرد اصلی</th></tr>
                    </thead>
                    <tbody>
                        <tr><td><strong>Bus</strong></td><td>بسیار پایین</td><td>بسیار پایین</td><td>بسیار پایین</td><td>شبکه‌های کوچک و قدیمی</td></tr>
                        <tr><td><strong>Star</strong></td><td>متوسط</td><td>متوسط (خرابی دستگاه مرکزی = کل شبکه)</td><td>بالا</td><td>شبکه‌های سازمانی و خانگی (رایج‌ترین)</td></tr>
                        <tr><td><strong>Ring</strong></td><td>بالا</td><td>پایین (مگر حلقه دوگانه)</td><td>پایین</td><td>شبکه‌های صنعتی، FDDI</td></tr>
                        <tr><td><strong>Mesh (Full)</strong></td><td>بسیار بالا</td><td>بسیار بالا</td><td>متوسط</td><td>شبکه‌های حیاتی، بانک‌ها، نظامی</td></tr>
                        <tr><td><strong>Mesh (Partial)</strong></td><td>بالا</td><td>بالا</td><td>بالا</td><td>دیتاسنترها، Backbone</td></tr>
                        <tr><td><strong>Point-to-Point</strong></td><td>پایین (برای ۲ دستگاه)</td><td>بالا (لینک اختصاصی)</td><td>بسیار پایین</td><td>اتصالات WAN، خطوط اجاره‌ای</td></tr>
                        <tr><td><strong>Point-to-Multipoint</strong></td><td>متوسط</td><td>پایین (وابسته به مرکز)</td><td>بالا</td><td>شبکه‌های مخابراتی، اینترنت روستایی</td></tr>
                        <tr><td><strong>Hybrid</strong></td><td>بسیار بالا</td><td>وابسته به طراحی</td><td>بسیار بالا</td><td>شبکه‌های بسیار بزرگ و پیچیده</td></tr>
                    </tbody>
                </table>
            </div>

            <h2>🧪 تست‌های خودآزمایی فصل ۴ (سطح سخت و کاملاً کاربردی)</h2>

            <!-- تست ۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>یک شرکت تولیدی، یک شبکه کارخانه‌ای با ۱۵ دستگاه در یک سالن بزرگ طراحی می‌کند. مدیر شبکه به دلیل محدودیت بودجه، می‌خواهد از حداقل کابل استفاده کند. همچنین نگران است که اگر یک دستگاه خراب شود، کل شبکه مختل نشود. کدام توپولوژی بهترین انتخاب است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Bus، چون کمترین کابل را نیاز دارد.</li>
                    <li><strong>ب)</strong> Star، چون خرابی یک دستگاه فقط خودش را تحت تأثیر قرار می‌دهد و با کابل‌های مجزا قابل پیاده‌سازی است.</li>
                    <li><strong>ج)</strong> Ring، چون عملکرد قابل پیش‌بینی دارد.</li>
                    <li><strong>د)</strong> Mesh، چون بالاترین تحمل‌پذیری خطا را دارد.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> اگرچه توپولوژی <strong>Bus</strong> کمترین کابل را نیاز دارد، اما <strong>عدم تحمل‌پذیری خطا</strong> دارد و خرابی هر بخش از کابل، کل شبکه را از کار می‌اندازد. توپولوژی <strong>Star</strong> با هزینه کابل بیشتر (اما همچنان منطقی برای ۱۵ دستگاه)، <strong>تحمل‌پذیری خطا</strong> در سطح دستگاه را فراهم می‌کند و عیب‌یابی آسانی دارد. Mesh گرچه بالاترین تحمل‌پذیری را دارد اما هزینه آن برای ۱۵ دستگاه بسیار بالا و غیراقتصادی است.
                </div>
            </div>

            <!-- تست ۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>یک شبکه با توپولوژی ستاره طراحی شده است. سوئیچ مرکزی به‌طور ناگهانی از کار می‌افتد. کدام یک از موارد زیر در مورد این شبکه صادق است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> فقط دستگاه‌هایی که به سوئیچ متصل بودند، از کار می‌افتند.</li>
                    <li><strong>ب)</strong> کل شبکه از کار می‌افتد و هیچ دستگاهی نمی‌تواند با دیگری ارتباط برقرار کند.</li>
                    <li><strong>ج)</strong> دستگاه‌ها به‌طور خودکار از طریق کابل‌های اضافی به یکدیگر متصل می‌شوند.</li>
                    <li><strong>د)</strong> شبکه به توپولوژی حلقه تغییر می‌کند تا ارتباطات حفظ شود.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> در توپولوژی <strong>ستاره</strong>، <strong>دستگاه مرکزی (سوئیچ یا هاب) یک Single Point of Failure</strong> محسوب می‌شود. اگر این دستگاه از کار بیفتد، هیچ ارتباطی بین دستگاه‌ها ممکن نیست و <strong>کل شبکه از کار می‌افتد</strong>. گزینه <strong>الف</strong> اشتباه است چون خرابی سوئیچ همه دستگاه‌ها را تحت تأثیر قرار می‌دهد، نه فقط یک دستگاه. گزینه‌های <strong>ج</strong> و <strong>د</strong> نیز غیرممکن هستند زیرا شبکه فاقد مسیرهای جایگزین یا قابلیت تغییر خودکار توپولوژی است.
                </div>
            </div>

            <!-- تست ۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>یک شرکت مخابراتی، شبکه‌ای برای اتصال ۵ ساختمان در یک شهر طراحی می‌کند. نیاز اصلی، <strong>حداکثر قابلیت اطمینان</strong> است، به‌طوری که خرابی هر یک از اتصالات، شبکه را قطع نکند. همچنین بودجه محدودی برای کابل‌کشی در نظر گرفته شده است. کدام توپولوژی بهترین انتخاب است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Full Mesh، چون هر ساختمان به همه ساختمان‌های دیگر متصل می‌شود.</li>
                    <li><strong>ب)</strong> Partial Mesh، چون مسیرهای اضافی برای نقاط کلیدی فراهم می‌کند و هزینه کمتر از Full Mesh است.</li>
                    <li><strong>ج)</strong> Star، چون ساده‌ترین و کم‌هزینه‌ترین گزینه است.</li>
                    <li><strong>د)</strong> Ring، چون داده با سرعت ثابت حرکت می‌کند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong>
                    <ul>
                        <li><strong>Full Mesh</strong> بالاترین قابلیت اطمینان را دارد اما برای ۵ ساختمان به ۱۰ اتصال مستقیم نیاز دارد که هزینه بسیار بالایی دارد.</li>
                        <li><strong>Partial Mesh</strong> تعادل مناسبی بین <strong>قابلیت اطمینان</strong> و <strong>هزینه</strong> ایجاد می‌کند؛ فقط ساختمان‌های کلیدی به‌صورت افزونه متصل می‌شوند.</li>
                        <li><strong>Star</strong> دارای Single Point of Failure است و برای نیاز "حداکثر قابلیت اطمینان" مناسب نیست.</li>
                        <li><strong>Ring</strong> نیز با خرابی یک اتصال، کل شبکه دچار مشکل می‌شود.</li>
                    </ul>
                </div>
            </div>

            <!-- تست ۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>یک مهندس شبکه، توپولوژی زیر را طراحی کرده است:</p>
                <ul>
                    <li>هر طبقه از یک ساختمان ۵ طبقه، دارای یک سوئیچ مرکزی است که کامپیوترهای آن طبقه به آن متصل هستند (توپولوژی ستاره).</li>
                    <li>سوئیچ‌های طبقات مختلف، از طریق یک کابل اصلی به یکدیگر متصل شده‌اند (توپولوژی اتوبوس).</li>
                </ul>
                <p><strong>این شبکه از کدام نوع توپولوژی استفاده می‌کند؟</strong></p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> Star</li>
                    <li><strong>ب)</strong> Bus</li>
                    <li><strong>ج)</strong> Hybrid (Star-Bus)</li>
                    <li><strong>د)</strong> Mesh</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> این شبکه از <strong>ترکیب دو توپولوژی</strong> استفاده می‌کند:
                    <ul>
                        <li>داخل هر طبقه = <strong>Star</strong> (اتصال کامپیوترها به سوئیچ)</li>
                        <li>بین طبقات = <strong>Bus</strong> (اتصال سوئیچ‌ها از طریق کابل اصلی)</li>
                    </ul>
                    بنابراین یک توپولوژی <strong>Hybrid از نوع Star-Bus</strong> محسوب می‌شود. گزینه‌های <strong>الف</strong> و <strong>ب</strong> ناقص هستند و <strong>د</strong> نیز اشتباه است چون اتصالات مش (Mesh) بین سوئیچ‌ها وجود ندارد.
                </div>
            </div>

            <!-- تست ۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>یک شبکه با توپولوژی Full Mesh شامل ۶ روتر است. چند اتصال مستقیم (لینک) در این شبکه وجود دارد؟ (فرمول: N(N-1)/2)</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> ۶ اتصال</li>
                    <li><strong>ب)</strong> ۱۲ اتصال</li>
                    <li><strong>ج)</strong> ۱۵ اتصال</li>
                    <li><strong>د)</strong> ۳۰ اتصال</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> در توپولوژی <strong>Full Mesh</strong> با N دستگاه، تعداد اتصالات مستقیم از فرمول <strong>N(N-1)/2</strong> محاسبه می‌شود:
                    <ul>
                        <li>N = ۶</li>
                        <li>۶ × (۶-۱) / ۲ = ۶ × ۵ / ۲ = ۳۰ / ۲ = <strong>۱۵ اتصال</strong></li>
                    </ul>
                    گزینه <strong>الف</strong> (۶) تعداد دستگاه‌ها را نشان می‌دهد، نه اتصالات. گزینه <strong>ب</strong> (۱۲) اشتباه است. گزینه <strong>د</strong> (۳۰) نیز حاصل ضرب ۶ در ۵ بدون تقسیم بر ۲ است.
                </div>
            </div>

            <h2>📋 پاسخنامه سریع تست‌ها</h2>
            <table>
                <thead>
                    <tr><th>شماره تست</th><th>۱</th><th>۲</th><th>۳</th><th>۴</th><th>۵</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>گزینه صحیح</strong></td><td>ب</td><td>ب</td><td>ب</td><td>ج</td><td>ج</td></tr>
                </tbody>
            </table>

            <h2>📌 جمع‌بندی سریع فصل ۴</h2>
            <div style="overflow-x: auto;">
                <table>
                    <thead>
                        <tr><th>🏷️ توپولوژی</th><th>🔑 مزیت کلیدی</th><th>⚠️ عیب اصلی</th><th>🎯 کاربرد</th></tr>
                    </thead>
                    <tbody>
                        <tr><td><strong>Bus</strong></td><td>هزینه پایین، سادگی</td><td>عدم تحمل‌پذیری خطا، عملکرد پایین</td><td>شبکه‌های قدیمی و بسیار کوچک</td></tr>
                        <tr><td><strong>Star</strong></td><td>تحمل‌پذیری خطا در سطح دستگاه، عیب‌یابی آسان</td><td>Single Point of Failure (دستگاه مرکزی)</td><td><strong>رایج‌ترین</strong> در شبکه‌های امروزی</td></tr>
                        <tr><td><strong>Ring</strong></td><td>بدون برخورد، عملکرد قابل پیش‌بینی</td><td>خرابی یک اتصال = قطع کل شبکه</td><td>شبکه‌های صنعتی، FDDI</td></tr>
                        <tr><td><strong>Full Mesh</strong></td><td>حداکثر قابلیت اطمینان و افزونگی</td><td>هزینه بسیار بالا، پیچیدگی</td><td>شبکه‌های حیاتی (بانک، نظامی)</td></tr>
                        <tr><td><strong>Partial Mesh</strong></td><td>تعادل بین هزینه و قابلیت اطمینان</td><td>پیچیدگی بیشتر از Star</td><td>دیتاسنترها، Backbone</td></tr>
                        <tr><td><strong>Point-to-Point</strong></td><td>سادگی، پهنای باند اختصاصی</td><td>مقیاس‌پذیری محدود</td><td>اتصالات WAN، خطوط اجاره‌ای</td></tr>
                        <tr><td><strong>Hybrid</strong></td><td>انعطاف‌پذیری بالا</td><td>هزینه بالا، پیچیدگی مدیریت</td><td>شبکه‌های بسیار بزرگ و پیچیده</td></tr>
                    </tbody>
                </table>
            </div>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۴</strong>
                </div>
            </div>
