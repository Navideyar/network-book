            <h1>📘 فصل ۶: مدل مرجع OSI (Open Systems Interconnection)</h1>

            <!-- ============ بخش اول: لایه‌های ۱ تا ۴ ============ -->
            <h2>🎯 اهداف فصل</h2>
            <p>پس از مطالعه این فصل، شما قادر خواهید بود:</p>
            <ul>
                <li>مفهوم مدل لایه‌ای و مزایای آن را توضیح دهید.</li>
                <li>هفت لایه مدل OSI را به ترتیب نام ببرید و وظیفه هر لایه را شرح دهید.</li>
                <li>تفاوت لایه‌های پایین‌تر (۱-۴) و بالاتر (۵-۷) را تشخیص دهید.</li>
                <li>مفاهیم کلیدی مانند Segment، Frame، Packet و Bit را در هر لایه شناسایی کنید.</li>
                <li>پروتکل‌های TCP و UDP را در لایه ترابری مقایسه نمایید.</li>
                <li>وظایف لایه‌های جلسه، نمایش و کاربرد را شرح دهید.</li>
                <li>حالت‌های ارتباطی سیمپلکس، نیمه‌دوطرفه و دوطرفه را تشخیص دهید.</li>
                <li>فرآیندهای کپسوله‌سازی و غیرکپسوله‌سازی را توضیح دهید.</li>
                <li>مدل OSI را با مدل TCP/IP مقایسه کنید.</li>
            </ul>

            <h2>📍 ۶-۱. مقدمه‌ای بر مدل‌های لایه‌ای (Layered Architecture)</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف مدل مرجع:</strong> یک <strong>چارچوب مفهومی</strong> که تعیین می‌کند ارتباطات شبکه چگونه باید انجام شود و فرآیندهای پیچیده ارتباطی را به <strong>لایه‌های منطقی و مجزا</strong> تقسیم می‌کند.
                </div>
            </div>
            <p><strong>شباهت به یک سازمان:</strong> مدل لایه‌ای مانند یک شرکت بزرگ با بخش‌های مختلف است:</p>
            <ul>
                <li><strong>بخش خدمات مشتریان</strong> (لایه کاربرد) = ارتباط با مشتری</li>
                <li><strong>بخش انبار</strong> (لایه ترابری) = مدیریت و بسته‌بندی کالا</li>
                <li><strong>بخش حمل و نقل</strong> (لایه فیزیکی) = ارسال فیزیکی کالا</li>
            </ul>
            <p>هر بخش وظیفه خاص خود را دارد و فقط با بخش‌های بالا و پایین خود در ارتباط است.</p>
            <p><strong>پروتکل‌ها (Protocols):</strong> در هر لایه، مجموعه‌ای از قوانین (پروتکل‌ها) تعریف می‌شود که نحوه ارتباط آن لایه با لایه‌های دیگر را مشخص می‌کند.</p>
            <p><strong>مفهوم اتصال (Binding):</strong> توسعه‌دهندگان می‌توانند روی یک لایه خاص تمرکز کنند، بدون اینکه نگران جزئیات لایه‌های دیگر باشند. این کار <strong>توسعه، عیب‌یابی و استانداردسازی</strong> را بسیار آسان‌تر می‌کند.</p>

            <h2>✅ ۶-۲. مزایای استفاده از مدل لایه‌ای OSI</h2>
            <table>
                <thead>
                    <tr><th>🟢 مزیت</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تقسیم به مؤلفه‌های کوچک‌تر</strong></td><td>فرآیندهای پیچیده ارتباطی به بخش‌های ساده‌تر تقسیم می‌شوند که طراحی و پیاده‌سازی را آسان‌تر می‌کند.</td></tr>
                    <tr><td><strong>استانداردسازی صنعتی</strong></td><td>وظایف هر لایه به‌صورت استاندارد تعریف شده است و فروشندگان مختلف می‌توانند تجهیزات سازگار تولید کنند.</td></tr>
                    <tr><td><strong>هم‌کاری بین فروشندگان</strong></td><td>سخت‌افزار و نرم‌افزار از تولیدکنندگان مختلف می‌توانند با یکدیگر کار کنند (مانند روتر سیسکو با کامپیوتر اپل).</td></tr>
                    <tr><td><strong>جداسازی لایه‌ها</strong></td><td>تغییرات در یک لایه، تأثیری بر لایه‌های دیگر ندارد. مثلاً می‌توان کابل مسی را با فیبر نوری جایگزین کرد بدون تغییر در لایه‌های بالاتر.</td></tr>
                    <tr><td><strong>عیب‌یابی آسان‌تر</strong></td><td>وقتی مشکلی پیش می‌آید، می‌توان به‌سرعت تشخیص داد که خرابی در کدام لایه رخ داده است.</td></tr>
                </tbody>
            </table>

            <h2>📍 ۶-۳. معرفی مدل مرجع OSI</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف کامل:</strong> مدل <strong>OSI (Open Systems Interconnection)</strong> یک <strong>چارچوب مرجع</strong> است که توسط سازمان <strong>ISO (International Organization for Standardization)</strong> توسعه یافته است. هدف اصلی آن، <strong>استانداردسازی ارتباطات بین سیستم‌های مختلف</strong> (حتی با سیستم‌عامل‌های متفاوت مانند Windows، Linux و macOS) است.
                </div>
            </div>
            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>نکته بسیار مهم:</strong> مدل OSI یک <strong>مدل فیزیکی</strong> نیست، بلکه یک <strong>چارچوب منطقی و نظری</strong> است که برای درک بهتر ارتباطات شبکه و طراحی پروتکل‌ها استفاده می‌شود.
                </div>
            </div>

            <h3>📊 ۶-۴. هفت لایه مدل OSI (نمای کلی)</h3>
            <p>برای به خاطر سپردن ترتیب لایه‌ها، از <strong>دو روش یادگاری</strong> معروف استفاده می‌شود:</p>
            <table>
                <thead>
                    <tr><th>🆙 از پایین به بالا</th><th>🔽 از بالا به پایین</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>P</strong>lease <strong>D</strong>o <strong>N</strong>ot <strong>T</strong>hrow <strong>S</strong>ausage <strong>P</strong>izza <strong>A</strong>way</td>
                        <td><strong>A</strong>ll <strong>P</strong>eople <strong>S</strong>eem <strong>T</strong>o <strong>N</strong>eed <strong>D</strong>ata <strong>P</strong>rocessing</td></tr>
                </tbody>
            </table>
            <table>
                <thead>
                    <tr><th>🏷️ شماره لایه</th><th>📛 نام لایه (انگلیسی)</th><th>📛 نام لایه (فارسی)</th><th>🎯 وظیفه اصلی</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>لایه ۷</strong></td><td><strong>Application</strong></td><td><strong>کاربرد</strong></td><td>ارائه سرویس‌ها به برنامه‌های کاربردی (HTTP، FTP، SMTP)</td></tr>
                    <tr><td><strong>لایه ۶</strong></td><td><strong>Presentation</strong></td><td><strong>نمایش</strong></td><td>رمزنگاری، فشرده‌سازی و ترجمه داده‌ها (SSL/TLS، JPEG، MPEG)</td></tr>
                    <tr><td><strong>لایه ۵</strong></td><td><strong>Session</strong></td><td><strong>جلسه</strong></td><td>ایجاد، مدیریت و پایان دادن به جلسات ارتباطی</td></tr>
                    <tr><td><strong>لایه ۴</strong></td><td><strong>Transport</strong></td><td><strong>ترابری</strong></td><td>اتصال نقطه‌به‌نقطه (End-to-End)، تقسیم‌بندی داده، کنترل جریان (TCP/UDP)</td></tr>
                    <tr><td><strong>لایه ۳</strong></td><td><strong>Network</strong></td><td><strong>شبکه</strong></td><td>مسیریابی (Routing) و آدرس‌دهی منطقی (IP)</td></tr>
                    <tr><td><strong>لایه ۲</strong></td><td><strong>Data Link</strong></td><td><strong>پیوند داده</strong></td><td>قاب‌بندی (Framing)، آدرس‌دهی فیزیکی (MAC)، تشخیص خطا</td></tr>
                    <tr><td><strong>لایه ۱</strong></td><td><strong>Physical</strong></td><td><strong>فیزیکی</strong></td><td>انتقال بیت‌ها (Bit) از طریق رسانه (ولتاژ، فرکانس، پین‌آوت)</td></tr>
                </tbody>
            </table>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> لایه‌های <strong>۱ تا ۴</strong> (فیزیکی تا ترابری) به عنوان <strong>لایه‌های پایین‌تر (Lower Layers)</strong> شناخته می‌شوند و بیشتر با <strong>انتقال داده</strong> سروکار دارند. لایه‌های <strong>۵ تا ۷</strong> (جلسه تا کاربرد) به عنوان <strong>لایه‌های بالاتر (Upper Layers)</strong> شناخته می‌شوند و بیشتر با <strong>برنامه‌های کاربردی و تعامل با کاربر</strong> سروکار دارند.
                </div>
            </div>

            <h2>📍 ۶-۵. لایه فیزیکی (Physical Layer – لایه ۱) – حرکت بیت‌ها</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>وظیفه اصلی:</strong> انتقال <strong>بیت‌ها (Bits)</strong> به‌صورت خام از طریق رسانه فیزیکی (کابل، فیبر نوری، امواج رادیویی).
                </div>
            </div>
            <p><strong>مشخصات تعیین‌شده در این لایه:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ مشخصه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>ولتاژ الکتریکی</strong></td><td>سطح ولتاژ برای نمایش ۰ و ۱ (مثلاً +۵ ولت برای ۱ و ۰ ولت برای ۰)</td></tr>
                    <tr><td><strong>نرخ ارسال داده (Data Rate)</strong></td><td>سرعت انتقال بیت بر ثانیه (مثلاً ۱۰۰ مگابیت بر ثانیه)</td></tr>
                    <tr><td><strong>پین‌آوت (Pinout)</strong></td><td>نحوه چیدمان پین‌ها در کانکتورها (مانند RJ45)</td></tr>
                    <tr><td><strong>نوع کابل</strong></td><td>کابل مسی، فیبر نوری، کواکسیال</td></tr>
                    <tr><td><strong>مدولاسیون</strong></td><td>نحوه تبدیل داده به امواج (در بی‌سیم)</td></tr>
                </tbody>
            </table>
            <p><strong>واحد داده (PDU) در این لایه:</strong> <strong>Bit (بیت)</strong></p>
            <p><strong>تجهیزات اصلی:</strong> هاب (Hub)، تکرارکننده (Repeater)، مودم، کابل‌ها و کانکتورها</p>

            <h2>📍 ۶-۶. لایه پیوند داده (Data Link Layer – لایه ۲) – قاب‌بندی و آدرس‌دهی فیزیکی</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>وظیفه اصلی:</strong> تبدیل بیت‌های خام از لایه فیزیکی به <strong>قاب (Frame)</strong> و انتقال قابل اطمینان داده بین دو گره مجاور در یک شبکه محلی.
                </div>
            </div>
            <p><strong>وظایف کلیدی:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 وظیفه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>قاب‌بندی (Framing)</strong></td><td>بسته‌بندی بیت‌ها در قالب Frame با سرآیند (Header) و پاکت (Trailer)</td></tr>
                    <tr><td><strong>آدرس‌دهی فیزیکی</strong></td><td>استفاده از <strong>آدرس MAC (Media Access Control)</strong> برای شناسایی دستگاه‌ها</td></tr>
                    <tr><td><strong>تشخیص خطا (Error Detection)</strong></td><td>استفاده از روش‌هایی مانند <strong>CRC (Cyclic Redundancy Check)</strong> برای تشخیص خرابی داده‌ها</td></tr>
                    <tr><td><strong>کنترل دسترسی به رسانه (MAC)</strong></td><td>مدیریت نحوه دسترسی دستگاه‌ها به رسانه مشترک (مانند CSMA/CD در Ethernet)</td></tr>
                </tbody>
            </table>
            <p><strong>توجه مهم:</strong> لایه ۲ <strong>خطا را تشخیص می‌دهد</strong> اما <strong>تصحیح نمی‌کند</strong> (تصحیح خطا در لایه ۴ انجام می‌شود).</p>
            <p><strong>واحد داده (PDU) در این لایه:</strong> <strong>Frame (قاب)</strong></p>
            <p><strong>تجهیزات اصلی:</strong> سوئیچ (Switch)، پل (Bridge)، کارت شبکه (NIC)</p>

            <h2>📍 ۶-۷. لایه شبکه (Network Layer – لایه ۳) – مسیریابی و آدرس‌دهی منطقی</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>وظیفه اصلی:</strong> ارائه <strong>آدرس‌دهی منطقی</strong> (مانند آدرس IP) و <strong>مسیریابی (Routing)</strong> داده‌ها از مبدأ به مقصد، حتی اگر از چندین شبکه مختلف عبور کنند.
                </div>
            </div>
            <p><strong>وظایف کلیدی:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 وظیفه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>آدرس‌دهی منطقی</strong></td><td>اختصاص آدرس IP (منحصربه‌فرد در کل شبکه جهانی) به هر دستگاه</td></tr>
                    <tr><td><strong>مسیریابی (Routing)</strong></td><td>انتخاب بهترین مسیر برای ارسال داده از میان شبکه‌های مختلف</td></tr>
                    <tr><td><strong>تقسیم‌بندی و دوباره‌سازی (Fragmentation &amp; Reassembly)</strong></td><td>در صورت نیاز، بسته‌های بزرگ را به بسته‌های کوچک‌تر تقسیم می‌کند.</td></tr>
                </tbody>
            </table>
            <p><strong>واحد داده (PDU) در این لایه:</strong> <strong>Packet (بسته)</strong></p>
            <p><strong>تجهیزات اصلی:</strong> روتر (Router)، مسیریاب‌های لایه ۳</p>
            <p><strong>پروتکل‌های معروف:</strong> IP (IPv4, IPv6)، ICMP، OSPF، BGP</p>

            <h2>📍 ۶-۸. لایه ترابری (Transport Layer – لایه ۴) – ارتباط نقطه‌به‌نقطه و کنترل جریان</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>وظیفه اصلی:</strong> ایجاد <strong>ارتباط منطقی نقطه‌به‌نقطه (End-to-End)</strong> بین میزبان مبدأ و مقصد و اطمینان از تحویل صحیح داده‌ها.
                </div>
            </div>
            <p><strong>وظایف کلیدی:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 وظیفه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تقسیم‌بندی (Segmentation)</strong></td><td>داده‌های بزرگ را به قطعات کوچک‌تر (Segment) تقسیم می‌کند.</td></tr>
                    <tr><td><strong>شماره‌گذاری (Sequencing)</strong></td><td>به هر قطعه یک شماره توالی اختصاص می‌دهد تا گیرنده بتواند آن‌ها را به ترتیب دوباره‌سازی کند.</td></tr>
                    <tr><td><strong>کنترل جریان (Flow Control)</strong></td><td>سرعت ارسال داده را مدیریت می‌کند تا گیرنده دچار ازدحام نشود.</td></tr>
                    <tr><td><strong>کنترل ازدحام (Congestion Control)</strong></td><td>در صورت شلوغی شبکه، نرخ ارسال را کاهش می‌دهد.</td></tr>
                    <tr><td><strong>تشخیص و تصحیح خطا</strong></td><td>خطاها را تشخیص داده و در صورت نیاز، داده را دوباره ارسال می‌کند.</td></tr>
                </tbody>
            </table>
            <p><strong>دو پروتکل اصلی در لایه ترابری:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th><strong>TCP (Transmission Control Protocol)</strong></th><th><strong>UDP (User Datagram Protocol)</strong></th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>نوع اتصال</strong></td><td><strong>اتصال‌گرا (Connection-Oriented)</strong></td><td><strong>بدون اتصال (Connectionless)</strong></td></tr>
                    <tr><td><strong>قابلیت اطمینان</strong></td><td><strong>قابل اعتماد (Reliable)</strong></td><td><strong>غیرقابل اعتماد (Unreliable)</strong></td></tr>
                    <tr><td><strong>کنترل جریان</strong></td><td>دارد</td><td>ندارد</td></tr>
                    <tr><td><strong>کنترل ازدحام</strong></td><td>دارد</td><td>ندارد</td></tr>
                    <tr><td><strong>تأییدیه (Acknowledgment)</strong></td><td>دارد (ACK)</td><td>ندارد</td></tr>
                    <tr><td><strong>سربار (Overhead)</strong></td><td>بالا</td><td>پایین</td></tr>
                    <tr><td><strong>سرعت</strong></td><td>کندتر</td><td>سریع‌تر</td></tr>
                    <tr><td><strong>کاربرد اصلی</strong></td><td>وب (HTTP/HTTPS)، ایمیل، FTP، انتقال فایل</td><td>استریم ویدئو، VoIP، بازی‌های آنلاین، DNS</td></tr>
                </tbody>
            </table>
            <p><strong>واحد داده (PDU) در این لایه:</strong> <strong>Segment (قطعه)</strong> برای TCP و <strong>Datagram</strong> برای UDP</p>
            <p><strong>شماره پورت (Port Number):</strong> لایه ترابری از <strong>پورت‌ها</strong> برای تفکیک ترافیک برنامه‌های مختلف استفاده می‌کند (مثلاً پورت ۸۰ برای HTTP، پورت ۴۴۳ برای HTTPS).</p>

            <h3>🔑 ۶-۹. مفاهیم کلیدی در لایه ترابری</h3>
            <h4>📌 ارتباط اتصال‌گرا (Connection-Oriented Communication) در TCP</h4>
            <p>این نوع ارتباط مانند یک <strong>تماس تلفنی</strong> است:</p>
            <ol>
                <li><strong>برقراری ارتباط (Three-Way Handshake):</strong> فرستنده و گیرنده یک جلسه (Session) ایجاد می‌کنند.</li>
                <li><strong>انتقال داده:</strong> داده به‌صورت مرتب و قابل اطمینان ارسال می‌شود.</li>
                <li><strong>پایان ارتباط (Termination):</strong> جلسه به‌صورت رسمی خاتمه می‌یابد.</li>
            </ol>
            <h4>📌 کنترل جریان (Flow Control) – مکانیزم پنجره کشویی</h4>
            <p>فرض کنید فرستنده سریع‌تر از گیرنده داده ارسال می‌کند. لایه ترابری با مکانیزم <strong>پنجره کشویی (Sliding Window)</strong> سرعت را تنظیم می‌کند:</p>
            <ul>
                <li>گیرنده اعلام می‌کند که چه تعداد Segment می‌تواند دریافت کند (پنجره).</li>
                <li>فرستنده تنها به تعداد مجاز، داده ارسال می‌کند.</li>
                <li>پس از دریافت تأییدیه، پنجره به جلو حرکت می‌کند.</li>
            </ul>
            <h4>📌 تأییدیه‌ها (Acknowledgments – ACK) و ارسال مجدد (Retransmission)</h4>
            <ul>
                <li>گیرنده برای هر Segment (یا گروهی از Segment‌ها) یک <strong>تأییدیه (ACK)</strong> به فرستنده ارسال می‌کند.</li>
                <li>اگر فرستنده در مدت زمان مشخصی ACK دریافت نکند، <strong>داده را دوباره ارسال (Retransmission)</strong> می‌کند.</li>
                <li>این مکانیزم، <strong>قابلیت اطمینان (Reliability)</strong> TCP را تضمین می‌کند.</li>
            </ul>

            <h3>📊 جدول خلاصه لایه‌های ۱ تا ۴ (بخش اول)</h3>
            <table>
                <thead>
                    <tr><th>🏷️ لایه</th><th>📛 نام</th><th>📦 واحد داده (PDU)</th><th>🖥️ تجهیزات کلیدی</th><th>🎯 وظیفه اصلی</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۴</strong></td><td><strong>Transport</strong></td><td>Segment / Datagram</td><td>فایروال، تجهیزات لایه ۴</td><td>ارتباط End-to-End، کنترل جریان</td></tr>
                    <tr><td><strong>۳</strong></td><td><strong>Network</strong></td><td><strong>Packet</strong></td><td><strong>روتر (Router)</strong></td><td>مسیریابی، آدرس‌دهی منطقی (IP)</td></tr>
                    <tr><td><strong>۲</strong></td><td><strong>Data Link</strong></td><td><strong>Frame</strong></td><td><strong>سوئیچ (Switch)</strong>، پل</td><td>قاب‌بندی، آدرس‌دهی فیزیکی (MAC)</td></tr>
                    <tr><td><strong>۱</strong></td><td><strong>Physical</strong></td><td><strong>Bit</strong></td><td><strong>هاب (Hub)</strong>، تکرارکننده</td><td>انتقال بیت‌ها از رسانه فیزیکی</td></tr>
                </tbody>
            </table>

            <!-- ============ بخش دوم: لایه‌های ۵ تا ۷ و مفاهیم تکمیلی ============ -->
            <h2>📍 ۶-۱۰. لایه جلسه (Session Layer – لایه ۵) – مدیریت مکالمه</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>وظیفه اصلی:</strong> ایجاد، مدیریت و پایان دادن به <strong>جلسات (Sessions)</strong> یا همان <strong>ارتباطات منطقی</strong> بین دو دستگاه یا برنامه کاربردی.
                </div>
            </div>
            <p><strong>وظایف کلیدی لایه جلسه:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 وظیفه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>ایجاد جلسه (Session Establishment)</strong></td><td>برقراری ارتباط بین دو دستگاه و توافق روی پارامترهای ارتباطی.</td></tr>
                    <tr><td><strong>مدیریت جلسه (Session Management)</strong></td><td>حفظ و نظارت بر جلسه در طول انتقال داده.</td></tr>
                    <tr><td><strong>پایان جلسه (Session Termination)</strong></td><td>بستن جلسه پس از اتمام انتقال داده به‌صورت منظم.</td></tr>
                    <tr><td><strong>کنترل دیالوگ (Dialog Control)</strong></td><td>تعیین نحوه تبادل داده بین دو دستگاه.</td></tr>
                    <tr><td><strong>جداسازی داده‌های برنامه‌ها</strong></td><td>امکان اجرای همزمان چندین جلسه برای برنامه‌های مختلف (مثلاً چندین تب مرورگر).</td></tr>
                </tbody>
            </table>

            <h4>📌 کنترل دیالوگ (Dialog Control) – سه حالت ارتباطی</h4>
            <p>لایه جلسه تعیین می‌کند که ارتباط بین دو دستگاه در چه <strong>حالتی</strong> انجام شود:</p>
            <table>
                <thead>
                    <tr><th>🏷️ حالت</th><th>📝 توضیح</th><th>📱 مثال</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>سیمپلکس (Simplex)</strong></td><td>ارتباط <strong>یک‌طرفه</strong>؛ داده فقط در یک جهت ارسال می‌شود.</td><td>پخش رادیویی، تلویزیون، سنسورهای دما</td></tr>
                    <tr><td><strong>نیمه‌دوطرفه (Half-Duplex)</strong></td><td>ارتباط <strong>دوطرفه</strong> اما <strong>نه همزمان</strong>؛ هر بار فقط یک دستگاه می‌تواند ارسال کند.</td><td>بیسیم‌های پلیسی، واکی‌تاکی، سیستم‌های تیکتینگ</td></tr>
                    <tr><td><strong>دوطرفه (Full-Duplex)</strong></td><td>ارتباط <strong>دوطرفه و همزمان</strong>؛ هر دو دستگاه می‌توانند همزمان ارسال و دریافت کنند.</td><td><strong>تماس تلفنی</strong>، شبکه‌های Ethernet مدرن، ویدئوکنفرانس</td></tr>
                </tbody>
            </table>
            <div class="box note">
                <i class="fas fa-lightbulb"></i>
                <div>
                    <strong>نکته مهم:</strong> لایه جلسه با استفاده از <strong>مکانیزم‌های نشانه‌گذاری (Token)</strong> و <strong>چک‌پوینت‌ها (Checkpoints)</strong>، ارتباط را مدیریت می‌کند. اگر ارتباط در حین انتقال قطع شود، از آخرین چک‌پوینت می‌تواند ادامه یابد.
                </div>
            </div>

            <h2>📍 ۶-۱۱. لایه ارائه (Presentation Layer – لایه ۶) – مترجم داده‌ها</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>وظیفه اصلی:</strong> اطمینان از اینکه داده‌های ارسالی از یک سیستم، برای سیستم دیگر <strong>قابل خواندن و فهمیدن</strong> باشد. این لایه مانند یک <strong>مترجم</strong> عمل می‌کند.
                </div>
            </div>
            <p><strong>وظایف کلیدی لایه ارائه:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 وظیفه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>ترجمه داده (Data Translation)</strong></td><td>تبدیل فرمت داده از فرمت خاص برنامه به فرمت استاندارد شبکه و بالعکس (مانند تبدیل EBCDIC به ASCII).</td></tr>
                    <tr><td><strong>رمزنگاری (Encryption)</strong></td><td>رمزگذاری داده‌ها قبل از ارسال برای تأمین امنیت (مانند SSL/TLS).</td></tr>
                    <tr><td><strong>رمزگشایی (Decryption)</strong></td><td>رمزگشایی داده‌های دریافتی در مقصد.</td></tr>
                    <tr><td><strong>فشرده‌سازی (Compression)</strong></td><td>کاهش حجم داده برای افزایش سرعت انتقال و صرفه‌جویی در پهنای باند.</td></tr>
                </tbody>
            </table>
            <p><strong>فرمت‌های معروف در لایه ارائه:</strong></p>
            <ul>
                <li><strong>تصاویر:</strong> JPEG، GIF، PNG، BMP</li>
                <li><strong>ویدئو:</strong> MPEG، AVI، MOV</li>
                <li><strong>صوت:</strong> MP3، WAV، AAC</li>
                <li><strong>رمزنگاری:</strong> SSL/TLS (اگرچه در عمل گاهی در لایه کاربرد نیز قرار می‌گیرد)</li>
            </ul>
            <div class="box warning">
                <i class="fas fa-exclamation-triangle"></i>
                <div>
                    <strong>نکته مهم:</strong> در عمل، پروتکل‌های رمزنگاری مانند <strong>TLS/SSL</strong> اغلب بین لایه کاربرد و ترابری قرار می‌گیرند و به‌طور دقیق در هیچ لایه‌ای از مدل OSI قرار نمی‌گیرند (در مدل TCP/IP به لایه کاربرد نسبت داده می‌شوند).
                </div>
            </div>

            <h2>📍 ۶-۱۲. لایه کاربرد (Application Layer – لایه ۷) – نزدیک‌ترین لایه به کاربر</h2>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>وظیفه اصلی:</strong> ارائه <strong>سرویس‌های شبکه</strong> به برنامه‌های کاربردی و کاربران نهایی. این لایه تنها لایه‌ای است که کاربر مستقیماً با آن تعامل دارد.
                </div>
            </div>
            <p><strong>وظایف کلیدی لایه کاربرد:</strong></p>
            <table>
                <thead>
                    <tr><th>🟢 وظیفه</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>شناسایی و احراز هویت</strong></td><td>تأیید هویت کاربران و دستگاه‌ها.</td></tr>
                    <tr><td><strong>سرویس‌های اشتراک‌گذاری</strong></td><td>اشتراک‌گذاری فایل‌ها، چاپگرها و منابع دیگر.</td></tr>
                    <tr><td><strong>مدیریت پیام‌ها</strong></td><td>ارسال و دریافت ایمیل، پیام‌های فوری.</td></tr>
                    <tr><td><strong>دسترسی به پایگاه داده</strong></td><td>ارتباط با پایگاه‌های داده از راه دور.</td></tr>
                </tbody>
            </table>
            <p><strong>پروتکل‌های معروف لایه کاربرد:</strong></p>
            <table>
                <thead>
                    <tr><th>🏷️ پروتکل</th><th>📝 وظیفه</th><th>🖥️ پورت پیش‌فرض</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>HTTP</strong></td><td>انتقال صفحات وب (بدون رمزنگاری)</td><td>۸۰</td></tr>
                    <tr><td><strong>HTTPS</strong></td><td>انتقال صفحات وب (با رمزنگاری SSL/TLS)</td><td>۴۴۳</td></tr>
                    <tr><td><strong>FTP</strong></td><td>انتقال فایل</td><td>۲۱ (کنترل)، ۲۰ (داده)</td></tr>
                    <tr><td><strong>SMTP</strong></td><td>ارسال ایمیل</td><td>۲۵</td></tr>
                    <tr><td><strong>POP3</strong></td><td>دریافت ایمیل</td><td>۱۱۰</td></tr>
                    <tr><td><strong>IMAP</strong></td><td>دریافت و مدیریت ایمیل</td><td>۱۴۳</td></tr>
                    <tr><td><strong>DNS</strong></td><td>ترجمه نام دامنه به آدرس IP</td><td>۵۳</td></tr>
                    <tr><td><strong>DHCP</strong></td><td>تخصیص خودکار آدرس IP</td><td>۶۷/۶۸</td></tr>
                    <tr><td><strong>SSH</strong></td><td>دسترسی امن از راه دور</td><td>۲۲</td></tr>
                    <tr><td><strong>Telnet</strong></td><td>دسترسی از راه دور (غیرامن)</td><td>۲۳</td></tr>
                </tbody>
            </table>

            <h3>📊 ۶-۱۳. جمع‌بندی هفت لایه مدل OSI</h3>
            <table>
                <thead>
                    <tr><th>🏷️ شماره</th><th>📛 نام لایه</th><th>📦 واحد داده (PDU)</th><th>🎯 وظیفه اصلی</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>۷</strong></td><td><strong>Application (کاربرد)</strong></td><td><strong>Data (داده)</strong></td><td>ارائه سرویس به کاربر و برنامه‌ها</td></tr>
                    <tr><td><strong>۶</strong></td><td><strong>Presentation (نمایش)</strong></td><td><strong>Data (داده)</strong></td><td>رمزنگاری، فشرده‌سازی، ترجمه داده</td></tr>
                    <tr><td><strong>۵</strong></td><td><strong>Session (جلسه)</strong></td><td><strong>Data (داده)</strong></td><td>ایجاد و مدیریت جلسات ارتباطی</td></tr>
                    <tr><td><strong>۴</strong></td><td><strong>Transport (ترابری)</strong></td><td><strong>Segment / Datagram</strong></td><td>ارتباط End-to-End، کنترل جریان</td></tr>
                    <tr><td><strong>۳</strong></td><td><strong>Network (شبکه)</strong></td><td><strong>Packet (بسته)</strong></td><td>مسیریابی، آدرس‌دهی منطقی (IP)</td></tr>
                    <tr><td><strong>۲</strong></td><td><strong>Data Link (پیوند داده)</strong></td><td><strong>Frame (قاب)</strong></td><td>قاب‌بندی، آدرس MAC، تشخیص خطا</td></tr>
                    <tr><td><strong>۱</strong></td><td><strong>Physical (فیزیکی)</strong></td><td><strong>Bit (بیت)</strong></td><td>انتقال بیت‌ها از رسانه فیزیکی</td></tr>
                </tbody>
            </table>

            <!-- ============ بخش سوم: کپسوله‌سازی، آدرس‌دهی، مقایسه با TCP/IP ============ -->
            <h2>📍 ۶-۱۶. کپسوله‌سازی (Encapsulation) و غیرکپسوله‌سازی (De-encapsulation)</h2>

            <h3>🔹 کپسوله‌سازی (Encapsulation) – مسیر ارسال داده</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> فرآیندی که در آن داده از لایه‌های بالاتر به لایه‌های پایین‌تر حرکت می‌کند و در هر لایه، یک <strong>سرآیند (Header)</strong> (و در برخی لایه‌ها، <strong>پاکت یا Trailer</strong>) به داده اضافه می‌شود.
                </div>
            </div>
            <p><strong>نکات کلیدی کپسوله‌سازی:</strong></p>
            <ul>
                <li>هر لایه، داده را از لایه بالاتر دریافت کرده و <strong>سرآیند (Header)</strong> خود را به آن اضافه می‌کند.</li>
                <li>لایه ۲ (پیوند داده) علاوه بر سرآیند، یک <strong>پاکت (Trailer)</strong> نیز برای تشخیص خطا (CRC) اضافه می‌کند.</li>
                <li>لایه ۱ (فیزیکی) هیچ سرآیندی اضافه نمی‌کند؛ فقط داده را به بیت تبدیل می‌کند.</li>
            </ul>
            <p><strong>ترتیب واحدهای داده در کپسوله‌سازی (از بالا به پایین):</strong></p>
            <ul>
                <li><strong>لایه ۷-۵ (کاربرد، نمایش، جلسه):</strong> داده (Data)</li>
                <li><strong>لایه ۴ (ترابری):</strong> سگمنت (Segment) – برای TCP / دیتاگرام برای UDP</li>
                <li><strong>لایه ۳ (شبکه):</strong> بسته (Packet)</li>
                <li><strong>لایه ۲ (پیوند داده):</strong> قاب (Frame)</li>
                <li><strong>لایه ۱ (فیزیکی):</strong> بیت (Bit)</li>
            </ul>

            <h3>🔹 غیرکپسوله‌سازی (De-encapsulation) – مسیر دریافت داده</h3>
            <div class="box important">
                <i class="fas fa-info-circle"></i>
                <div>
                    <strong>تعریف:</strong> فرآیند معکوس کپسوله‌سازی که در دستگاه گیرنده انجام می‌شود. در این فرآیند، در هر لایه، سرآیند (و پاکت) مربوط به آن لایه <strong>حذف</strong> شده و داده به لایه بالاتر تحویل داده می‌شود.
                </div>
            </div>
            <p><strong>ترتیب غیرکپسوله‌سازی (از پایین به بالا):</strong></p>
            <ul>
                <li><strong>لایه ۱ (فیزیکی):</strong> دریافت بیت‌ها و تبدیل به Frame</li>
                <li><strong>لایه ۲ (پیوند داده):</strong> حذف سرآیند MAC و Trailer → Packet</li>
                <li><strong>لایه ۳ (شبکه):</strong> حذف سرآیند IP → Segment</li>
                <li><strong>لایه ۴ (ترابری):</strong> حذف سرآیند TCP/UDP → داده</li>
                <li><strong>لایه ۵ (جلسه):</strong> حذف سرآیند لایه ۵ → داده</li>
                <li><strong>لایه ۶ (نمایش):</strong> حذف سرآیند لایه ۶ → داده (رمزگشایی)</li>
                <li><strong>لایه ۷ (کاربرد):</strong> دریافت داده خام و تحویل به برنامه</li>
            </ul>

            <h2>📍 ۶-۱۸. آدرس‌دهی در لایه‌های مختلف مدل OSI</h2>
            <p>هر لایه از نوع خاصی از <strong>آدرس‌دهی</strong> برای شناسایی دستگاه‌ها و برنامه‌ها استفاده می‌کند:</p>
            <table>
                <thead>
                    <tr><th>🏷️ لایه</th><th>🏷️ نوع آدرس</th><th>📏 اندازه</th><th>📝 توضیح</th><th>📱 مثال</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>لایه ۲ (پیوند داده)</strong></td><td><strong>آدرس MAC</strong> (فیزیکی)</td><td>۴۸ بیت (۶ بایت)</td><td>آدرس منحصربه‌فرد کارت شبکه که توسط سازنده تعیین می‌شود.</td><td><code>00:1A:2B:3C:4D:5E</code></td></tr>
                    <tr><td><strong>لایه ۳ (شبکه)</strong></td><td><strong>آدرس IP</strong> (منطقی)</td><td>۳۲ بیت (IPv4) / ۱۲۸ بیت (IPv6)</td><td>آدرس منطقی که توسط مدیر شبکه یا DHCP تعیین می‌شود و قابل تغییر است.</td><td><code>192.168.1.10</code> (IPv4) <br> <code>2001:db8::1</code> (IPv6)</td></tr>
                    <tr><td><strong>لایه ۴ (ترابری)</strong></td><td><strong>شماره پورت (Port Number)</strong></td><td>۱۶ بیت</td><td>شماره‌ای که برنامه یا سرویس را در یک دستگاه شناسایی می‌کند.</td><td>HTTP: 80, HTTPS: 443, SSH: 22</td></tr>
                </tbody>
            </table>

            <h2>📊 ۶-۱۹. مقایسه مدل OSI با مدل TCP/IP</h2>
            <table>
                <thead>
                    <tr><th>🏷️ ویژگی</th><th><strong>مدل OSI</strong></th><th><strong>مدل TCP/IP</strong></th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تعداد لایه‌ها</strong></td><td><strong>۷ لایه</strong></td><td><strong>۴ لایه</strong> (یا ۵ لایه در برخی نسخه‌ها)</td></tr>
                    <tr><td><strong>رویکرد</strong></td><td><strong>تئوری و آموزشی</strong> (مرجع)</td><td><strong>عملی و پیاده‌سازی</strong> (واقعی)</td></tr>
                    <tr><td><strong>توسعه‌دهنده</strong></td><td>سازمان استاندارد (<strong>ISO</strong>)</td><td>صنعت و دانشگاه (<strong>DARPA</strong>)</td></tr>
                    <tr><td><strong>سال توسعه</strong></td><td>۱۹۸۴</td><td>۱۹۷۰ (پیش از OSI)</td></tr>
                    <tr><td><strong>کاربرد اصلی</strong></td><td>مرجع آموزشی، استاندارد نظری</td><td>پیاده‌سازی در <strong>اینترنت</strong> و شبکه‌های واقعی</td></tr>
                    <tr><td><strong>لایه‌ها</strong></td><td>۱. کاربرد (Application) <br> ۲. نمایش (Presentation) <br> ۳. جلسه (Session) <br> ۴. ترابری (Transport) <br> ۵. شبکه (Network) <br> ۶. پیوند داده (Data Link) <br> ۷. فیزیکی (Physical)</td><td><strong>مدل ۴ لایه‌ای:</strong> <br> ۱. کاربرد (Application) <br> ۲. ترابری (Transport) <br> ۳. اینترنت (Internet) <br> ۴. دسترسی به شبکه (Network Access)</td></tr>
                    <tr><td><strong>هم‌پوشانی لایه‌ها</strong></td><td>لایه‌ها کاملاً مجزا هستند.</td><td>لایه‌های ۵، ۶ و ۷ OSI در یک لایه (کاربرد) ادغام شده‌اند.</td></tr>
                    <tr><td><strong>قابلیت اطمینان</strong></td><td>در لایه ترابری (TCP) و پیوند داده (CRC)</td><td>عمدتاً در لایه ترابری (TCP)</td></tr>
                </tbody>
            </table>

            <h3>📌 نگاشت لایه‌های OSI به TCP/IP</h3>
            <table>
                <thead>
                    <tr><th>مدل OSI (۷ لایه)</th><th>مدل TCP/IP (۴ لایه)</th></tr>
                </thead>
                <tbody>
                    <tr><td>۷. کاربرد (Application)<br>۶. نمایش (Presentation)<br>۵. جلسه (Session)</td><td><strong>۱. کاربرد (Application)</strong></td></tr>
                    <tr><td>۴. ترابری (Transport)</td><td><strong>۲. ترابری (Transport)</strong></td></tr>
                    <tr><td>۳. شبکه (Network)</td><td><strong>۳. اینترنت (Internet)</strong></td></tr>
                    <tr><td>۲. پیوند داده (Data Link)<br>۱. فیزیکی (Physical)</td><td><strong>۴. دسترسی به شبکه (Network Access)</strong></td></tr>
                </tbody>
            </table>

            <h2>🖥️ ۶-۲۱. تجهیزات شبکه در هر لایه (مرور سریع)</h2>
            <table>
                <thead>
                    <tr><th>🏷️ لایه</th><th>🖥️ تجهیزات کلیدی</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>لایه ۱ (فیزیکی)</strong></td><td>هاب (Hub)، تکرارکننده (Repeater)، مودم، کابل، کانکتور</td><td>انتقال خام بیت‌ها</td></tr>
                    <tr><td><strong>لایه ۲ (پیوند داده)</strong></td><td><strong>سوئیچ (Switch)</strong>، پل (Bridge)، کارت شبکه (NIC)</td><td>قاب‌بندی، آدرس MAC</td></tr>
                    <tr><td><strong>لایه ۳ (شبکه)</strong></td><td><strong>روتر (Router)</strong>، مسیریاب‌های لایه ۳</td><td>مسیریابی، آدرس IP</td></tr>
                    <tr><td><strong>لایه ۴ (ترابری)</strong></td><td>فایروال‌های پیشرفته (لایه ۴)، Load Balancer</td><td>کنترل جریان، پورت‌ها</td></tr>
                    <tr><td><strong>لایه‌های ۵-۷</strong></td><td><strong>دروازه (Gateway)</strong>، پروکسی، نرم‌افزارهای کاربردی</td><td>مدیریت جلسه، سرویس‌های کاربردی</td></tr>
                </tbody>
            </table>

            <h2>✅ ۶-۲۲. مزایای نهایی مدل OSI در شبکه</h2>
            <table>
                <thead>
                    <tr><th>🟢 مزیت</th><th>📝 توضیح</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تقسیم کار (Division of Labor)</strong></td><td>هر لایه وظیفه مشخصی دارد و توسعه‌دهندگان می‌توانند روی یک لایه خاص تمرکز کنند بدون نگرانی از جزئیات لایه‌های دیگر.</td></tr>
                    <tr><td><strong>استانداردسازی (Standardization)</strong></td><td>تجهیزات از تولیدکنندگان مختلف (مانند سیسکو، هواوی، میکروتیک) می‌توانند با یکدیگر کار کنند.</td></tr>
                    <tr><td><strong>ارتباط بین سیستم‌های متفاوت</strong></td><td>امکان ارتباط بین سیستم‌های عامل مختلف (Windows، Linux، macOS) فراهم می‌شود.</td></tr>
                    <tr><td><strong>عیب‌یابی آسان‌تر</strong></td><td>با شناسایی لایه‌ای که مشکل در آن رخ داده، عیب‌یابی سریع‌تر و دقیق‌تر انجام می‌شود.</td></tr>
                    <tr><td><strong>انعطاف‌پذیری و تغییرپذیری</strong></td><td>تغییرات در یک لایه (مثلاً جایگزینی کابل مسی با فیبر نوری) بر لایه‌های دیگر تأثیری ندارد.</td></tr>
                </tbody>
            </table>

            <h2>🧪 تست‌های خودآزمایی فصل ۶ (کامل)</h2>

            <!-- تست ۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱</strong></p>
                <p>یک مدیر شبکه، هنگام عیب‌یابی متوجه می‌شود که داده‌ها از کامپیوتر A به مقصد خود می‌رسند، اما محتوای آن‌ها در مقصد به‌صورت نامفهوم نمایش داده می‌شود. پس از بررسی، مشخص می‌شود که مشکل در نحوه <strong>رمزگشایی داده</strong> است. این مشکل در کدام لایه از مدل OSI رخ داده است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> لایه فیزیکی (لایه ۱)</li>
                    <li><strong>ب)</strong> لایه ارائه (لایه ۶)</li>
                    <li><strong>ج)</strong> لایه ترابری (لایه ۴)</li>
                    <li><strong>د)</strong> لایه شبکه (لایه ۳)</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> وظیفه <strong>رمزگذاری، رمزگشایی، فشرده‌سازی و ترجمه داده‌ها</strong> بر عهده <strong>لایه ارائه (Presentation Layer – لایه ۶)</strong> است. اگر داده در مقصد به‌صورت نامفهوم نمایش داده شود، احتمالاً مشکل در نحوه رمزگشایی یا تبدیل فرمت داده در این لایه است. لایه فیزیکی با بیت‌ها، لایه ترابری با اتصال End-to-End و لایه شبکه با مسیریابی سروکار دارند.
                </div>
            </div>

            <!-- تست ۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۲</strong></p>
                <p>یک سازمان، شبکه خود را با استفاده از کابل‌های فیبر نوری به‌روزرسانی کرده است. سرعت شبکه از ۱ گیگابیت به ۱۰ گیگابیت افزایش یافته است، اما هیچ تغییری در نرم‌افزارها و برنامه‌های کاربردی ایجاد نشده است. این تغییر در کدام لایه از مدل OSI انجام شده است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> لایه کاربرد (لایه ۷)</li>
                    <li><strong>ب)</strong> لایه شبکه (لایه ۳)</li>
                    <li><strong>ج)</strong> لایه فیزیکی (لایه ۱)</li>
                    <li><strong>د)</strong> لایه جلسه (لایه ۵)</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>کابل‌ها، کانکتورها، ولتاژ، فرکانس و نرخ ارسال بیت</strong> در <strong>لایه فیزیکی (لایه ۱)</strong> تعریف می‌شوند. تغییر از کابل مسی به فیبر نوری و افزایش سرعت، تغییری در این لایه است و لایه‌های بالاتر (مانند کاربرد، شبکه و جلسه) از این تغییر بی‌خبر هستند، که این یکی از مزایای مدل لایه‌ای است.
                </div>
            </div>

            <!-- تست ۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۳</strong></p>
                <p>یک کاربر از طریق مرورگر خود به یک وب‌سایت متصل می‌شود. داده‌های وب‌سایت از سرور به کامپیوتر کاربر ارسال می‌شود. در مسیر انتقال، یک روتر داده را دریافت کرده و با بررسی آدرس مقصد، آن را به مسیر بعدی ارسال می‌کند. روتر در کدام لایه از مدل OSI فعالیت می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> لایه فیزیکی (لایه ۱)</li>
                    <li><strong>ب)</strong> لایه پیوند داده (لایه ۲)</li>
                    <li><strong>ج)</strong> لایه شبکه (لایه ۳)</li>
                    <li><strong>د)</strong> لایه ترابری (لایه ۴)</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>روتر (Router)</strong> یک تجهیزات <strong>لایه ۳ (شبکه)</strong> است که با استفاده از <strong>آدرس‌های منطقی (IP)</strong>، بسته‌ها را از یک شبکه به شبکه دیگر <strong>مسیریابی (Routing)</strong> می‌کند. سوئیچ‌ها در لایه ۲ و هاب‌ها در لایه ۱ فعالیت می‌کنند. لایه ترابری نیز با ارتباط End-to-End سروکار دارد، نه مسیریابی بین شبکه‌ها.
                </div>
            </div>

            <!-- تست ۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۴</strong></p>
                <p>یک مهندس نرم‌افزار در حال توسعه یک برنامه کاربردی است که نیاز به <strong>انتقال سریع داده‌های زنده (Real-Time)</strong> مانند تماس صوتی و تصویری دارد که در آن از دست رفتن چند بسته داده قابل قبول است، اما تأخیر (Latency) باید بسیار کم باشد. کدام پروتکل لایه ترابری برای این برنامه مناسب‌تر است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> TCP، چون قابل اعتماد است و داده را تضمین می‌کند.</li>
                    <li><strong>ب)</strong> UDP، چون سربار کمتری دارد و سریع‌تر است، هرچند ممکن است داده گم شود.</li>
                    <li><strong>ج)</strong> IP، چون در لایه شبکه کار می‌کند و مسیریابی را انجام می‌دهد.</li>
                    <li><strong>د)</strong> ICMP، چون برای ارسال پیام‌های خطا طراحی شده است.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> برنامه‌های <strong>Real-Time</strong> مانند VoIP، ویدئوکنفرانس و بازی‌های آنلاین به <strong>تأخیر کم (Low Latency)</strong> نیاز دارند و از دست دادن چند بسته داده چندان حیاتی نیست. <strong>UDP</strong> با سربار کمتر و عدم انجام کنترل جریان و تأییدیه، سرعت بالاتری دارد و گزینه مناسب‌تری است. <strong>TCP</strong> اگرچه قابل اعتماد است، اما به دلیل تأییدیه‌ها و کنترل ازدحام، تأخیر بیشتری ایجاد می‌کند.
                </div>
            </div>

            <!-- تست ۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۵</strong></p>
                <p>در یک شبکه Ethernet، یک سوئیچ (Switch) داده‌های ارسالی را دریافت کرده و بر اساس آدرس MAC، آن را به پورت مقصد ارسال می‌کند. همچنین سوئیچ خطاهای موجود در قاب (Frame) را تشخیص می‌دهد و قاب‌های خراب را دور می‌اندازد. سوئیچ در کدام لایه یا لایه‌های مدل OSI فعالیت می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> فقط لایه فیزیکی (لایه ۱)، چون داده را به‌صورت بیت ارسال می‌کند.</li>
                    <li><strong>ب)</strong> فقط لایه شبکه (لایه ۳)، چون از آدرس استفاده می‌کند.</li>
                    <li><strong>ج)</strong> لایه فیزیکی و پیوند داده (لایه‌های ۱ و ۲)</li>
                    <li><strong>د)</strong> لایه ترابری (لایه ۴)، چون خطا را تشخیص می‌دهد.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> یک <strong>سوئیچ (Switch)</strong> معمولی یک دستگاه <strong>لایه ۲ (پیوند داده)</strong> است، اما از آنجایی که داده را از پورت‌های فیزیکی دریافت و ارسال می‌کند، در <strong>لایه فیزیکی (لایه ۱)</strong> نیز فعالیت دارد. وظایف اصلی آن:
                    <ul>
                        <li><strong>لایه ۱:</strong> دریافت و ارسال بیت‌ها از پورت‌های فیزیکی</li>
                        <li><strong>لایه ۲:</strong> بررسی آدرس MAC، قاب‌بندی، تشخیص خطا (مانند CRC) و ارسال Frame به مقصد صحیح</li>
                    </ul>
                </div>
            </div>

            <!-- تست ۶ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۶</strong></p>
                <p>یک برنامه ویدئوکنفرانس از پروتکل UDP برای انتقال تصویر و صدا استفاده می‌کند. کدام یک از موارد زیر در مورد این برنامه صحیح است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> برنامه از UDP استفاده می‌کند چون نیاز به تحویل تضمینی همه بسته‌ها دارد.</li>
                    <li><strong>ب)</strong> برنامه از UDP استفاده می‌کند چون تأخیر کم (Low Latency) اهمیت بیشتری از تحویل همه بسته‌ها دارد.</li>
                    <li><strong>ج)</strong> برنامه باید از TCP استفاده کند چون قابلیت اطمینان در ویدئوکنفرانس حیاتی است.</li>
                    <li><strong>د)</strong> UDP در این برنامه خطاها را تشخیص و تصحیح می‌کند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> ویدئوکنفرانس یک برنامه <strong>Real-Time</strong> است که در آن <strong>تأخیر کم (Low Latency)</strong> بسیار مهم‌تر از دریافت ۱۰۰٪ بسته‌هاست (از دست دادن چند فریم تصویر یا چند میلی‌ثانیه صدا چندان محسوس نیست). <strong>UDP</strong> به دلیل سربار کمتر، سرعت بیشتر و عدم کنترل جریان، برای این نوع برنامه‌ها مناسب‌تر است. TCP تأخیر بیشتری ایجاد می‌کند.
                </div>
            </div>

            <!-- تست ۷ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۷</strong></p>
                <p>یک کاربر همزمان سه تب مرورگر باز دارد: یکی برای جستجوی گوگل، یکی برای تماشای فیلم در یوتیوب و یکی برای چک کردن ایمیل. کدام لایه از مدل OSI مسئول <strong>جداسازی داده‌های این سه برنامه</strong> از یکدیگر است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> لایه ترابری (لایه ۴)، با استفاده از شماره پورت‌ها</li>
                    <li><strong>ب)</strong> لایه جلسه (لایه ۵)، با مدیریت جلسات جداگانه</li>
                    <li><strong>ج)</strong> لایه کاربرد (لایه ۷)، با شناسایی برنامه‌های مختلف</li>
                    <li><strong>د)</strong> لایه شبکه (لایه ۳)، با استفاده از آدرس‌های IP متفاوت</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> یکی از مهم‌ترین وظایف <strong>لایه جلسه (لایه ۵)</strong>، <strong>جداسازی داده‌های برنامه‌های مختلف</strong> از یکدیگر و مدیریت همزمان چندین جلسه است. اگرچه لایه ترابری با شماره پورت‌ها به تفکیک کمک می‌کند، اما مسئولیت اصلی ایجاد و مدیریت جلسات مجزا بر عهده <strong>لایه جلسه</strong> است.
                </div>
            </div>

            <!-- تست ۸ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۸</strong></p>
                <p>در یک ارتباط TCP، گیرنده اعلام می‌کند که اندازه پنجره (Window Size) برابر با ۴ است. فرستنده چند Segment می‌تواند قبل از دریافت تأییدیه ارسال کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> ۱ Segment</li>
                    <li><strong>ب)</strong> ۲ Segment</li>
                    <li><strong>ج)</strong> ۴ Segment</li>
                    <li><strong>د)</strong> نامحدود</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> در مکانیزم <strong>پنجره کشویی (Sliding Window)</strong>، اندازه پنجره مشخص می‌کند که فرستنده <strong>چند Segment</strong> می‌تواند بدون دریافت تأییدیه ارسال کند. اگر Window Size = ۴ باشد، فرستنده می‌تواند ۴ Segment را پشت سر هم ارسال کند و سپس منتظر تأییدیه بماند. این مکانیزم برای <strong>کنترل جریان (Flow Control)</strong> و جلوگیری از ازدحام گیرنده استفاده می‌شود.
                </div>
            </div>

            <!-- تست ۹ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۹</strong></p>
                <p>یک وب‌سایت از پروتکل HTTPS استفاده می‌کند. در کدام لایه‌(های) مدل OSI، داده‌های این وب‌سایت <strong>رمزنگاری (Encryption)</strong> می‌شوند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> فقط لایه ارائه (لایه ۶)</li>
                    <li><strong>ب)</strong> لایه کاربرد (لایه ۷) و لایه ارائه (لایه ۶)</li>
                    <li><strong>ج)</strong> لایه ترابری (لایه ۴) با استفاده از TLS</li>
                    <li><strong>د)</strong> لایه کاربرد (لایه ۷) – زیرا TLS در عمل بخشی از لایه کاربرد محسوب می‌شود.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>د</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> اگرچه در مدل OSI، رمزنگاری به‌طور رسمی وظیفه <strong>لایه ارائه (لایه ۶)</strong> است، اما در عمل، پروتکل <strong>TLS/SSL</strong> (که برای HTTPS استفاده می‌شود) بین لایه کاربرد و ترابری قرار می‌گیرد و در مدل <strong>TCP/IP</strong> به <strong>لایه کاربرد</strong> نسبت داده می‌شود. بنابراین در اکثر مراجع، HTTPS در لایه کاربرد (لایه ۷) رمزنگاری می‌شود.
                </div>
            </div>

            <!-- تست ۱۰ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱۰</strong></p>
                <p>در یک شبکه، کامپیوتر A یک فایل را از طریق FTP به کامپیوتر B ارسال می‌کند. در طول مسیر، یکی از بسته‌ها در شبکه گم می‌شود. کدام لایه مسئول <strong>تشخیص این گم‌شدگی و ارسال مجدد</strong> بسته است؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> لایه پیوند داده (لایه ۲)، با استفاده از CRC</li>
                    <li><strong>ب)</strong> لایه شبکه (لایه ۳)، با استفاده از مسیریابی مجدد</li>
                    <li><strong>ج)</strong> لایه ترابری (لایه ۴)، با استفاده از مکانیزم تأییدیه (ACK) و Timeout</li>
                    <li><strong>د)</strong> لایه کاربرد (لایه ۷)، با استفاده از FTP</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> FTP از پروتکل <strong>TCP</strong> در لایه ترابری استفاده می‌کند. TCP با مکانیزم <strong>تأییدیه (ACK)</strong> و <strong>زمان‌بندی مجدد (Timeout)</strong>، گم‌شدگی بسته‌ها را تشخیص داده و آن‌ها را <strong>دوباره ارسال (Retransmission)</strong> می‌کند. لایه پیوند داده فقط خطا را تشخیص می‌دهد (نه تصحیح)، لایه شبکه به مسیریابی می‌پردازد و لایه کاربرد به TCP برای قابلیت اطمینان اعتماد می‌کند.
                </div>
            </div>

            <!-- تست ۱۱ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱۱</strong></p>
                <p>داده‌ای در حال ارسال از کامپیوتر A به کامپیوتر B است. در مسیر ارسال، داده به‌ترتیب از کدام واحدهای داده (PDU) عبور می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> بیت → قاب → بسته → سگمنت → داده</li>
                    <li><strong>ب)</strong> داده → سگمنت → بسته → قاب → بیت</li>
                    <li><strong>ج)</strong> داده → بسته → سگمنت → قاب → بیت</li>
                    <li><strong>د)</strong> بیت → سگمنت → بسته → قاب → داده</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> در مسیر <strong>ارسال (کپسوله‌سازی)</strong>، داده از لایه‌های بالا به پایین حرکت می‌کند:
                    <ol>
                        <li><strong>لایه ۷-۵:</strong> <strong>داده (Data)</strong></li>
                        <li><strong>لایه ۴ (ترابری):</strong> <strong>سگمنت (Segment)</strong> – برای TCP / دیتاگرام برای UDP</li>
                        <li><strong>لایه ۳ (شبکه):</strong> <strong>بسته (Packet)</strong></li>
                        <li><strong>لایه ۲ (پیوند داده):</strong> <strong>قاب (Frame)</strong></li>
                        <li><strong>لایه ۱ (فیزیکی):</strong> <strong>بیت (Bit)</strong></li>
                    </ol>
                </div>
            </div>

            <!-- تست ۱۲ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱۲</strong></p>
                <p>یک روتر در شبکه، بسته‌ای را دریافت می‌کند. روتر برای تصمیم‌گیری درباره ارسال بسته به مقصد، به کدام آدرس نگاه می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> آدرس MAC مبدأ</li>
                    <li><strong>ب)</strong> آدرس MAC مقصد</li>
                    <li><strong>ج)</strong> آدرس IP مقصد</li>
                    <li><strong>د)</strong> شماره پورت مقصد</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> <strong>روتر (Router)</strong> یک دستگاه <strong>لایه ۳ (شبکه)</strong> است و برای <strong>مسیریابی (Routing)</strong> از <strong>آدرس IP مقصد</strong> استفاده می‌کند. روتر با بررسی آدرس IP مقصد در سرآیند بسته (Packet)، بهترین مسیر را برای ارسال به مقصد انتخاب می‌کند. سوئیچ‌ها (لایه ۲) از آدرس MAC استفاده می‌کنند و لایه ترابری از شماره پورت.
                </div>
            </div>

            <!-- تست ۱۳ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱۳</strong></p>
                <p>کدام یک از موارد زیر <strong>تفاوت کلیدی</strong> مدل OSI با مدل TCP/IP را به‌درستی بیان می‌کند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> مدل OSI ۴ لایه دارد و مدل TCP/IP ۷ لایه دارد.</li>
                    <li><strong>ب)</strong> مدل OSI یک مدل عملی و پیاده‌سازی‌شده است، در حالی که TCP/IP یک مدل تئوری است.</li>
                    <li><strong>ج)</strong> مدل OSI لایه‌های <strong>نمایش (Presentation)</strong> و <strong>جلسه (Session)</strong> را از لایه کاربرد جدا کرده است، در حالی که TCP/IP این لایه‌ها را در لایه کاربرد ادغام کرده است.</li>
                    <li><strong>د)</strong> مدل TCP/IP از آدرس MAC استفاده می‌کند، اما مدل OSI از آدرس IP استفاده می‌کند.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> اصلی‌ترین تفاوت ساختاری بین دو مدل این است که <strong>مدل OSI</strong> لایه‌های <strong>نمایش (لایه ۶)</strong> و <strong>جلسه (لایه ۵)</strong> را به‌عنوان لایه‌های مجزا تعریف کرده است، در حالی که <strong>مدل TCP/IP</strong> این دو لایه را در <strong>لایه کاربرد</strong> ادغام کرده است. گزینه <strong>الف</strong> برعکس است. گزینه <strong>ب</strong> نیز برعکس است (OSI تئوری و TCP/IP عملی است). گزینه <strong>د</strong> نیز نادرست است زیرا هر دو مدل از MAC و IP استفاده می‌کنند.
                </div>
            </div>

            <!-- تست ۱۴ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱۴</strong></p>
                <p>در فرآیند غیرکپسوله‌سازی (De-encapsulation) در دستگاه گیرنده، کدام یک از اقدامات زیر به‌درستی انجام می‌شود؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> داده از لایه پایین به بالا حرکت می‌کند و در هر لایه یک سرآیند به آن اضافه می‌شود.</li>
                    <li><strong>ب)</strong> داده از لایه بالا به پایین حرکت می‌کند و در هر لایه یک سرآیند از آن حذف می‌شود.</li>
                    <li><strong>ج)</strong> داده از لایه پایین به بالا حرکت می‌کند و در هر لایه سرآیند مربوط به آن لایه حذف می‌شود.</li>
                    <li><strong>د)</strong> داده از لایه پایین به بالا حرکت می‌کند و در هر لایه سرآیند جدیدی اضافه می‌شود.</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ج</strong><br>
                    <strong>📘 توضیح تشریحی:</strong> در <strong>غیرکپسوله‌سازی (De-encapsulation)</strong> که در <strong>دستگاه گیرنده</strong> انجام می‌شود:
                    <ul>
                        <li>داده از <strong>لایه پایین (فیزیکی) به سمت لایه بالا (کاربرد)</strong> حرکت می‌کند.</li>
                        <li>در هر لایه، <strong>سرآیند (Header)</strong> مربوط به آن لایه <strong>حذف</strong> می‌شود و داده خالص به لایه بالاتر تحویل داده می‌شود.</li>
                    </ul>
                    گزینه <strong>الف</strong> مربوط به کپسوله‌سازی است. گزینه <strong>ب</strong> جهت حرکت را اشتباه گفته است.
                </div>
            </div>

            <!-- تست ۱۵ -->
            <div class="quiz-question">
                <p><strong>❓ تست شماره ۱۵</strong></p>
                <p>یک مدیر شبکه، یک سوئیچ (Switch) و یک روتر (Router) را در یک شبکه نصب کرده است. سوئیچ و روتر به‌ترتیب در کدام لایه‌های مدل OSI فعالیت می‌کنند؟</p>
                <ul class="quiz-options">
                    <li><strong>الف)</strong> سوئیچ: لایه ۱ (فیزیکی)، روتر: لایه ۲ (پیوند داده)</li>
                    <li><strong>ب)</strong> سوئیچ: لایه ۲ (پیوند داده)، روتر: لایه ۳ (شبکه)</li>
                    <li><strong>ج)</strong> سوئیچ: لایه ۳ (شبکه)، روتر: لایه ۴ (ترابری)</li>
                    <li><strong>د)</strong> سوئیچ: لایه ۴ (ترابری)، روتر: لایه ۷ (کاربرد)</li>
                </ul>
                <div class="quiz-answer">
                    <strong>✅ پاسخ صحیح:</strong> گزینه <strong>ب</strong><br>
                    <strong>📘 توضیح تشریحی:</strong>
                    <ul>
                        <li><strong>سوئیچ (Switch)</strong> یک دستگاه <strong>لایه ۲ (پیوند داده)</strong> است که با استفاده از <strong>آدرس MAC</strong>، قاب‌ها (Frame) را بین دستگاه‌های یک شبکه محلی ارسال می‌کند.</li>
                        <li><strong>روتر (Router)</strong> یک دستگاه <strong>لایه ۳ (شبکه)</strong> است که با استفاده از <strong>آدرس IP</strong>، بسته‌ها (Packet) را بین شبکه‌های مختلف <strong>مسیریابی (Routing)</strong> می‌کند.</li>
                    </ul>
                    هاب (Hub) در لایه ۱ فعالیت می‌کند و فایروال‌های پیشرفته در لایه ۴.
                </div>
            </div>

            <h2>📋 پاسخنامه سریع تست‌ها</h2>
            <table>
                <thead>
                    <tr><th>شماره تست</th><th>۱</th><th>۲</th><th>۳</th><th>۴</th><th>۵</th><th>۶</th><th>۷</th><th>۸</th><th>۹</th><th>۱۰</th><th>۱۱</th><th>۱۲</th><th>۱۳</th><th>۱۴</th><th>۱۵</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>گزینه صحیح</strong></td><td>ب</td><td>ج</td><td>ج</td><td>ب</td><td>ج</td><td>ب</td><td>ب</td><td>ج</td><td>د</td><td>ج</td><td>ب</td><td>ج</td><td>ج</td><td>ج</td><td>ب</td></tr>
                </tbody>
            </table>

            <h2>📌 جمع‌بندی نهایی فصل ۶ – مدل OSI</h2>
            <table>
                <thead>
                    <tr><th>🏷️ مفهوم</th><th>📝 خلاصه</th></tr>
                </thead>
                <tbody>
                    <tr><td><strong>تعداد لایه‌ها</strong></td><td>۷ لایه: فیزیکی، پیوند داده، شبکه، ترابری، جلسه، نمایش، کاربرد</td></tr>
                    <tr><td><strong>کپسوله‌سازی</strong></td><td>اضافه شدن سرآیند در هر لایه هنگام ارسال (Data → Segment → Packet → Frame → Bit)</td></tr>
                    <tr><td><strong>غیرکپسوله‌سازی</strong></td><td>حذف سرآیند در هر لایه هنگام دریافت (برعکس کپسوله‌سازی)</td></tr>
                    <tr><td><strong>آدرس‌دهی</strong></td><td>لایه ۲: MAC (۴۸ بیت) <br> لایه ۳: IP (۳۲/۱۲۸ بیت) <br> لایه ۴: Port (۱۶ بیت)</td></tr>
                    <tr><td><strong>TCP در مقابل UDP</strong></td><td>TCP: اتصال‌گرا، قابل اعتماد، کندتر <br> UDP: بدون اتصال، غیرقابل اعتماد، سریع‌تر</td></tr>
                    <tr><td><strong>تجهیزات کلیدی</strong></td><td>لایه ۱: هاب <br> لایه ۲: سوئیچ <br> لایه ۳: روتر <br> لایه ۴: فایروال</td></tr>
                    <tr><td><strong>مقایسه با TCP/IP</strong></td><td>OSI: ۷ لایه، تئوری، استاندارد <br> TCP/IP: ۴ لایه، عملی، اینترنت</td></tr>
                    <tr><td><strong>جمله کمکی</strong></td><td><strong>A</strong>ll <strong>P</strong>eople <strong>S</strong>eem <strong>T</strong>o <strong>N</strong>eed <strong>D</strong>ata <strong>P</strong>rocessing</td></tr>
                </tbody>
            </table>

            <div class="box note">
                <i class="fas fa-check-circle"></i>
                <div>
                    <strong>✅ پایان فصل ۶ (کامل)</strong>
                </div>
            </div>
