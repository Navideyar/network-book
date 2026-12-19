
<div class="section-header">
    <div class="section-badge">۳</div>
    <div>
        <h1>Linux Kernel & Kernel Modules</h1>
        <div class="meta">سخت‌افزار، دیسک و سیستم فایل · بخش ۳ از ۱۰</div>
    </div>
</div>

<p>در جلسه قبل دیدیم که پس از اجرای GRUB، نوبت به <strong>Linux Kernel</strong> می‌رسد. کرنل مغز سیستم‌عامل است؛ وظیفه دارد:</p>

<ul>
    <li><strong>منابع سخت‌افزاری</strong> (CPU، حافظه، دیسک، شبکه) را مدیریت کند.</li>
    <li><strong>درایورها</strong> را برای ارتباط با دستگاه‌ها اجرا کند.</li>
    <li><strong>فضای کاربری (User Space)</strong> را از سخت‌افزار جدا کند تا برنامه‌ها به صورت امن و یکسان با سخت‌افزار ارتباط برقرار کنند.</li>
</ul>

<div class="code-container"><span class="code-label">لایه‌ها</span><div class="code-block no-prompt">+------------------+
|   برنامه‌های کاربر  |
+------------------+
         ↓
+------------------+
|     Kernel       |  ← هسته سیستم
+------------------+
         ↓
+------------------+
|    سخت‌افزار      |
+------------------+</div></div>

<h2>چالش: چگونه قابلیت جدید به Kernel اضافه کنیم؟</h2>

<p>فرض کنید یک <strong>کارت شبکه جدید</strong> خریداری کرده‌اید که کرنل فعلی آن را نمی‌شناسد. برای پشتیبانی از این کارت، دو راه داریم:</p>

<h3>روش اول: کامپایل مجدد کل Kernel (روش قدیمی)</h3>

<ul>
    <li>کد منبع کرنل را دریافت کنید.</li>
    <li>تنظیمات (Config) را تغییر دهید تا درایور جدید فعال شود.</li>
    <li>کل کرنل را کامپایل کنید (مدت زمان طولانی).</li>
    <li>کرنل جدید را نصب کرده و سیستم را ریبوت کنید.</li>
</ul>

<p><strong>مشکلات این روش:</strong></p>
<ul>
    <li>زمان‌بر و پیچیده.</li>
    <li>نیاز به ابزارهای کامپایل و وابستگی‌های متعدد.</li>
    <li>امکان بروز خطا در هر مرحله (از تنظیمات تا نصب).</li>
    <li>برای هر تغییر کوچک، باید کل فرایند را تکرار کنید.</li>
</ul>

<h3>روش دوم: استفاده از Kernel Module (روش مدرن)</h3>

<ul>
    <li>فقط <strong>همان درایور</strong> را به صورت یک ماژول جداگانه کامپایل کنید.</li>
    <li>ماژول را در زمان اجرا به کرنل متصل (Load) کنید.</li>
    <li>بدون ریبوت، قابلیت جدید در دسترس خواهد بود.</li>
    <li>در صورت نیاز، ماژول را از کرنل جدا (Unload) کنید.</li>
</ul>

<p><strong>مزایا:</strong></p>
<ul>
    <li>سریع و کم‌هزینه.</li>
    <li>فقط بخش مورد نظر ساخته می‌شود.</li>
    <li>امکان بارگذاری و باربرداری پویا.</li>
    <li>کاهش حجم کرنل اصلی.</li>
</ul>

<h2>Kernel Module دقیقاً چیست؟</h2>

<p>یک <strong>Kernel Module</strong> یک فایل باینری (معمولاً با پسوند <code>.ko</code>) است که شامل کد قابل اجرا در فضای کرنل می‌باشد. این فایل می‌تواند:</p>

<ul>
    <li>یک <strong>درایور سخت‌افزاری</strong> (مثلاً برای کارت شبکه، چاپگر، یا USB) باشد.</li>
    <li>یک <strong>قابلیت سیستمی</strong> جدید (مثل یک سیستم فایل جدید) اضافه کند.</li>
    <li>یک <strong>قابلیت امنیتی</strong> یا <strong>ابزار ردیابی</strong> را فراهم آورد.</li>
</ul>

<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">        Kernel (هسته اصلی)
            │
    ┌───────┼───────┐
    │       │       │
 ماژول A   ماژول B  ماژول C
 (درایور)  (ویژگی)  (ابزار)</div></div>

<h2>چرخه حیات یک Module</h2>

<ol>
    <li><strong>ایجاد (Compile)</strong> – کد منبع ماژول با استفاده از امکانات کرنل ساخته می‌شود.</li>
    <li><strong>بارگذاری (Loading)</strong> – ماژول با دستوراتی مثل <code>insmod</code> یا <code>modprobe</code> به کرنل اضافه می‌شود.</li>
    <li><strong>استفاده (Using)</strong> – قابلیت جدید در دسترس سیستم و برنامه‌ها قرار می‌گیرد.</li>
    <li><strong>باربرداری (Unloading)</strong> – در صورت عدم نیاز، ماژول با دستور <code>rmmod</code> از کرنل خارج می‌شود.</li>
</ol>

<div class="code-container"><span class="code-label">چرخه</span><div class="code-block no-prompt">Compile → Load → Use → Unload</div></div>

<h2>دستورات مدیریت ماژول (کاربردی و آزمونی)</h2>

<h3><code>lsmod</code> – نمایش ماژول‌های بارگذاری‌شده</h3>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block">lsmod</div></div>

<p>ستون‌های خروجی:</p>
<ul>
    <li><strong>Module</strong>: نام ماژول</li>
    <li><strong>Size</strong>: اندازه (بایت)</li>
    <li><strong>Used by</strong>: تعداد دفعات استفاده و ماژول‌های وابسته</li>
</ul>

<p>مثال:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">Module                  Size  Used by
nvidia                  12345  3
usb_storage             9876  1</div></div>

<h3><code>modinfo</code> – دریافت اطلاعات یک ماژول خاص</h3>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block">modinfo &lt;نام ماژول&gt;</div></div>

<p>نمایش مواردی مانند:</p>
<ul>
    <li>مسیر فایل ماژول</li>
    <li>توضیحات</li>
    <li>وابستگی‌ها</li>
    <li>مجوز (License)</li>
</ul>

<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">modinfo usb_storage</div></div>

<h3><code>insmod</code> – بارگذاری ساده ماژول</h3>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo insmod /path/to/module.ko</div></div>

<div class="box important"><i class="fas fa-info-circle"></i><div><strong>توجه</strong><br><code>insmod</code> وابستگی‌های ماژول را <strong>به صورت خودکار</strong> مدیریت نمی‌کند. اگر ماژول A به ماژول B وابسته باشد، ابتدا باید B را با <code>insmod</code> بارگذاری کنید، سپس A را.</div></div>

<h3><code>modprobe</code> – بارگذاری هوشمند ماژول</h3>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo modprobe &lt;نام ماژول&gt;</div></div>

<p><code>modprobe</code> با استفاده از اطلاعات موجود در <code>/lib/modules/$(uname -r)/modules.dep</code> وابستگی‌ها را تشخیص داده و به ترتیب بارگذاری می‌کند. این دستور <strong>انتخاب اول</strong> برای بارگذاری ماژول‌هاست.</p>

<h4>مقایسه سریع:</h4>

<div class="table-wrap">
<table>
<thead><tr><th>دستور</th><th>مدیریت وابستگی</th><th>نیاز به مسیر کامل</th></tr></thead>
<tbody>
<tr><td><code>insmod</code></td><td>خیر (دستی)</td><td>بله (فایل <code>.ko</code>)</td></tr>
<tr><td><code>modprobe</code></td><td>بله (خودکار)</td><td>خیر (فقط نام ماژول)</td></tr>
</tbody>
</table>
</div>

<h3><code>rmmod</code> – باربرداری ماژول</h3>

<div class="code-container"><span class="code-label">دستور</span><div class="code-block">sudo rmmod &lt;نام ماژول&gt;</div></div>

<p>ماژول را از کرنل خارج می‌کند، به شرطی که در حال استفاده نباشد.</p>

<h2>مثال عملی: بارگذاری یک ماژول فرضی</h2>

<p>فرض کنید ماژولی به نام <code>my_driver.ko</code> داریم که به ماژول <code>usb_core</code> وابسته است.</p>

<p><strong>روش با <code>insmod</code> (دستی):</strong></p>
<div class="code-container"><span class="code-label">insmod</span><div class="code-block">sudo insmod /lib/modules/.../usb_core.ko
sudo insmod /path/to/my_driver.ko</div></div>

<p><strong>روش با <code>modprobe</code> (خودکار):</strong></p>
<div class="code-container"><span class="code-label">modprobe</span><div class="code-block">sudo modprobe my_driver   # وابستگی‌ها را خودکار بار می‌کند</div></div>

<h2>امنیت و Kernel Module: خطر Rootkit</h2>

<p>از آنجا که ماژول‌ها در <strong>فضای کرنل</strong> اجرا می‌شوند، به تمام حافظه و سخت‌افزار دسترسی کامل دارند. این قدرت، هم نعمت است و هم تهدید.</p>

<ul>
    <li>یک ماژول مخرب (بدافزار) می‌تواند:
        <ul>
            <li>اطلاعات حساس را بدزدد.</li>
            <li>فرایندها را پنهان کند.</li>
            <li>دسترسی سطح بالا (root) را برای مهاجم حفظ کند.</li>
            <li>خود را در کرنل پنهان کرده و تشخیص آن را دشوار سازد.</li>
        </ul>
    </li>
</ul>

<p>به چنین بدافزارهایی <strong>Rootkit</strong> گفته می‌شود. به همین دلیل:</p>
<ul>
    <li>فقط ماژول‌های معتبر و امضا شده باید بارگذاری شوند.</li>
    <li>در سیستم‌های امن، بارگذاری ماژول‌های جدید محدود می‌شود (مثلاً با <code>module.sig_enforce=1</code> در کرنل).</li>
</ul>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>هشدار امنیتی</strong><br>ماژول‌های مخرب می‌توانند به Rootkit تبدیل شوند و کنترل کامل سیستم را در دست بگیرند. همیشه ماژول‌ها را از منابع معتبر دریافت کنید.</div></div>

<div class="summary-box">
    <h3>🧠 جمع‌بندی نهایی (برای مرور سریع)</h3>

    <p><strong>کرنل چیست؟</strong><br>واسط بین نرم‌افزار و سخت‌افزار، مدیر منابع.</p>

    <p><strong>چگونه قابلیت جدید اضافه کنیم؟</strong></p>
    <ul>
        <li>روش سنتی: کامپایل کل کرنل (سخت و زمان‌بر)</li>
        <li>روش مدرن: ماژول (سریع و انعطاف‌پذیر)</li>
    </ul>

    <p><strong>ماژول چیست؟</strong><br>یک فایل <code>.ko</code> که قابلیت جدیدی به کرنل می‌دهد؛ قابل بارگذاری و باربرداری پویا.</p>

    <p><strong>دستورات اصلی:</strong></p>
    <ul>
        <li><code>lsmod</code> → لیست ماژول‌های فعال</li>
        <li><code>modinfo</code> → اطلاعات یک ماژول</li>
        <li><code>insmod</code> → بارگذاری (بدون وابستگی‌ها)</li>
        <li><code>modprobe</code> → بارگذاری هوشمند (با وابستگی‌ها)</li>
        <li><code>rmmod</code> → باربرداری</li>
    </ul>

    <p><strong>نکته امنیتی:</strong><br>ماژول‌ها با بالاترین سطح دسترسی اجرا می‌شوند؛ ممکن است مسیر را برای Rootkit باز کنند.</p>
</div>

<h2>خودآزمایی</h2>

<div class="quiz-card"><p>❓ سوال ۱: کدام دستور برای نمایش ماژول‌های بارگذاری‌شده در کرنل استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>modinfo</code></button>
    <button onclick="selectOption(this)">ب) <code>lsmod</code></button>
    <button onclick="selectOption(this)">ج) <code>insmod</code></button>
    <button onclick="selectOption(this)">د) <code>modprobe</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب — <code>lsmod</code></strong><br><code>lsmod</code> لیست ماژول‌های بارگذاری‌شده در کرنل را نمایش می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ سوال ۲: تفاوت اصلی <code>insmod</code> و <code>modprobe</code> چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>insmod</code> فقط برای ماژول‌های USB است.</button>
    <button onclick="selectOption(this)">ب) <code>modprobe</code> وابستگی‌ها را خودکار مدیریت می‌کند.</button>
    <button onclick="selectOption(this)">ج) <code>insmod</code> سریع‌تر است.</button>
    <button onclick="selectOption(this)">د) هیچ تفاوتی ندارند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br><code>modprobe</code> وابستگی‌های ماژول را به‌طور خودکار مدیریت می‌کند، در حالی که <code>insmod</code> این کار را نمی‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سوال ۳: یک Kernel Module مخرب چه تهدیدی می‌تواند ایجاد کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) فقط پیام خطا چاپ کند.</button>
    <button onclick="selectOption(this)">ب) یک Rootkit ایجاد کرده و کنترل سیستم را در دست بگیرد.</button>
    <button onclick="selectOption(this)">ج) فقط سرعت سیستم را کم کند.</button>
    <button onclick="selectOption(this)">د) هیچ خطری ندارد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب</strong><br>یک ماژول مخرب می‌تواند به Rootkit تبدیل شود و کنترل کامل سیستم را در دست بگیرد.</div>
</div>

<div class="quiz-card"><p>❓ سوال ۴: کدام دستور اطلاعات یک ماژول خاص را نمایش می‌دهد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>lsmod</code></button>
    <button onclick="selectOption(this)">ب) <code>modinfo</code></button>
    <button onclick="selectOption(this)">ج) <code>insmod</code></button>
    <button onclick="selectOption(this)">د) <code>rmmod</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ب — <code>modinfo</code></strong><br><code>modinfo</code> اطلاعاتی مانند مسیر، وابستگی‌ها و مجوز یک ماژول را نمایش می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ سوال ۵: پسوند استاندارد فایل‌های Kernel Module چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">الف) <code>.txt</code></button>
    <button onclick="selectOption(this)">ب) <code>.conf</code></button>
    <button onclick="selectOption(this)">ج) <code>.ko</code></button>
    <button onclick="selectOption(this)">د) <code>.mod</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: ج — <code>.ko</code></strong><br>فایل‌های Kernel Module معمولاً با پسوند <code>.ko</code> (Kernel Object) شناخته می‌شوند.</div>
</div>

<div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>✅ جلسه ۳ به پایان رسید.</strong><br>
<p>در جلسه بعدی به سراغ <strong>مفاهیم دیسک، پارتیشن‌بندی، سیستم‌فایل و Mount</strong> می‌رویم – پایه‌ای برای مباحث پیشرفته‌تر مانند LVM و RAID.</p>
</div></div>
