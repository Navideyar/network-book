
<div class="section-header">
    <div class="section-badge">۶</div>
    <div>
        <h1>GUI + Accessibility</h1>
        <div class="meta">محیط گرافیکی و دسترسی از راه دور · بخش ۲ از ۵</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مفهوم Accessibility را توضیح بدهی.</li>
    <li>تفاوت Accessibility با تنظیمات معمول GUI را درک کنی.</li>
    <li>ابزارهای مهم Accessibility را بشناسی.</li>
    <li>کاربرد Orca را بدانی.</li>
    <li>تفاوت Large Text و Magnification را بدانی.</li>
    <li>کاربرد Sticky Keys را توضیح بدهی.</li>
    <li>On-Screen Keyboard و Mouse Keys را بشناسی.</li>
    <li>تنظیمات Accessibility را در Desktop Environment پیدا کنی.</li>
</ol>

<h2>معرفی جلسه</h2>
<p>در جلسه قبل یاد گرفتیم که محیط گرافیکی Linux از بخش‌های مختلفی تشکیل می‌شود:</p>
<div class="code-container"><span class="code-label">معماری GUI</span><div class="code-block no-prompt">User
 ↓
Applications
 ↓
Desktop Environment
 ↓
Display System
 ↓
Linux</div></div>
<p>اما همه کاربران به یک شکل با محیط گرافیکی کار نمی‌کنند. ممکن است یک کاربر:</p>
<ul>
    <li>در دیدن متن مشکل داشته باشد.</li>
    <li>نتواند به‌راحتی از Mouse استفاده کند.</li>
    <li>نتواند چند کلید را همزمان فشار دهد.</li>
    <li>به Keyboard مجازی نیاز داشته باشد.</li>
    <li>برای استفاده از سیستم به Screen Reader نیاز داشته باشد.</li>
</ul>
<p>اینجاست که مفهوم <strong>Accessibility</strong> مطرح می‌شود.</p>

<h2>Accessibility چیست؟</h2>
<p>Accessibility یعنی:</p>
<blockquote><strong>قابل‌دسترس‌تر کردن سیستم برای کاربرانی با نیازهای متفاوت.</strong></blockquote>
<p>هدف Accessibility این نیست که عملکرد اصلی Linux را تغییر دهد. بلکه:</p>
<blockquote><strong>روش تعامل کاربر با سیستم را آسان‌تر و مناسب‌تر می‌کند.</strong></blockquote>
<p>مدل ساده:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">User
 ↓
Different Needs
 ↓
Accessibility Features
 ↓
Easier Interaction with GUI</div></div>

<h2>دسته‌بندی اصلی Accessibility</h2>
<p>برای یادگیری بهتر، قابلیت‌های Accessibility را در چهار گروه قرار می‌دهیم:</p>
<div class="code-container"><span class="code-label">دسته‌بندی</span><div class="code-block no-prompt">Accessibility
│
├── Vision
├── Hearing
├── Keyboard / Typing
└── Mouse / Pointing</div></div>
<p>یعنی ابتدا مشکل یا نیاز کاربر را تشخیص می‌دهیم، سپس ابزار مناسب را انتخاب می‌کنیم.</p>

<h2>Accessibility برای مشکلات بینایی</h2>
<p>یکی از مهم‌ترین دسته‌ها مربوط به کاربران دارای مشکلات بینایی است. ابزارهای مهم:</p>
<div class="code-container"><span class="code-label">Vision</span><div class="code-block no-prompt">Vision
│
├── Screen Reader
├── Magnification
├── Large Text
└── High Contrast</div></div>

<h3>Screen Reader چیست؟ ⭐⭐⭐</h3>
<p>Screen Reader اطلاعات موجود در محیط گرافیکی را به‌صورت صوتی برای کاربر ارائه می‌دهد. مدل:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Application
 ↓
Text / GUI Element
 ↓
Screen Reader
 ↓
Speech
 ↓
User</div></div>
<p>مثلاً اگر Focus روی یک Button باشد:</p>
<div class="code-container"><span class="code-label">Button</span><div class="code-block no-prompt">┌───────────────┐
│      OK       │
└───────────────┘</div></div>
<p>Screen Reader می‌تواند اطلاعات مربوط به آن عنصر را برای کاربر بخواند.</p>

<h3>Orca ⭐⭐⭐</h3>
<p>یکی از Screen Readerهای معروف Linux:</p>
<div class="code-container"><span class="code-label">Orca</span><div class="code-block no-prompt">Orca</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">نقش</span><div class="code-block no-prompt">Orca
 ↓
Screen Reader
 ↓
خواندن اطلاعات GUI برای کاربر</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی LPIC-1</strong><br>اگر سؤال پرسید: <strong>Orca چیست؟</strong><br>پاسخ: <strong>Screen Reader</strong></div></div>

<h3>Large Text و Magnification</h3>
<p>گاهی کاربر می‌تواند صفحه را ببیند، اما اندازه متن یا عناصر برای او مناسب نیست. در این حالت دو مفهوم مهم داریم.</p>

<h4>Large Text</h4>
<p>Large Text یعنی:</p>
<div class="code-container"><span class="code-label">Large Text</span><div class="code-block no-prompt">Text
 ↓
Larger Text</div></div>
<p>یعنی اندازه متن افزایش پیدا می‌کند. برای مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Small Text
↓
LARGE TEXT</div></div>

<h4>Magnification</h4>
<p>Magnification یعنی:</p>
<blockquote>بزرگ‌نمایی بخشی از صفحه یا محتوای نمایش داده‌شده.</blockquote>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Normal Screen
     ↓
Magnification
     ↓
Zoomed View</div></div>

<h4>تفاوت مهم</h4>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Large Text → اندازه متن بزرگ‌تر می‌شود.
Magnification → بخشی از صفحه یا محتوا بزرگ‌نمایی می‌شود.</div></div>
<p>این تفاوت را به خاطر بسپار.</p>

<h3>High Contrast</h3>
<p>High Contrast باعث افزایش تفاوت بین عناصر صفحه می‌شود. هدف:</p>
<blockquote>افزایش خوانایی و تشخیص بهتر عناصر گرافیکی.</blockquote>
<p>مدل ساده:</p>
<div class="code-container"><span class="code-label">High Contrast</span><div class="code-block no-prompt">Text
 ↓
More Contrast
 ↓
Better Visibility</div></div>

<h2>Accessibility برای مشکلات شنوایی</h2>
<p>Accessibility فقط مربوط به بینایی نیست. برای برخی کاربران ممکن است Alertهای صوتی مناسب نباشند. در چنین شرایطی می‌توان از:</p>
<div class="code-container"><span class="code-label">Visual Alerts</span><div class="code-block no-prompt">Visual Alerts</div></div>
<p>استفاده کرد. مدل:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Audio Event
 ↓
Visual Feedback
 ↓
User</div></div>
<p>یعنی اطلاعاتی که ممکن است فقط با صدا ارائه شوند، می‌توانند به شکل بصری نیز نمایش داده شوند.</p>

<h2>Accessibility برای Keyboard ⭐⭐⭐</h2>
<p>برخی کاربران ممکن است در استفاده از Keyboard مشکل داشته باشند. برای مثال:</p>
<ul>
    <li>فشار دادن چند کلید همزمان دشوار باشد.</li>
    <li>کلیدها ناخواسته ثبت شوند.</li>
    <li>یک کلید چند بار ثبت شود.</li>
    <li>Keyboard فیزیکی قابل استفاده نباشد.</li>
</ul>
<p>ابزارهای مهم:</p>
<div class="code-container"><span class="code-label">Keyboard Accessibility</span><div class="code-block no-prompt">Keyboard Accessibility
│
├── Sticky Keys
├── Slow Keys
├── Bounce Keys
└── On-Screen Keyboard</div></div>

<h3>Sticky Keys ⭐⭐⭐</h3>
<p>فرض کن می‌خواهیم این Shortcut را اجرا کنیم:</p>
<div class="code-container"><span class="code-label">Shortcut</span><div class="code-block no-prompt">Ctrl + Alt + T</div></div>
<p>برای بعضی کاربران فشار دادن چند کلید به‌صورت همزمان دشوار است. Sticky Keys کمک می‌کند Modifier Keyها مانند:</p>
<div class="code-container"><span class="code-label">Modifierها</span><div class="code-block no-prompt">Ctrl
Alt
Shift</div></div>
<p>به‌صورت مرحله‌ای استفاده شوند. مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Ctrl
 ↓
Alt
 ↓
T</div></div>
<p>به جای:</p>
<div class="code-container"><span class="code-label">همزمان</span><div class="code-block no-prompt">Ctrl + Alt + T</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته مهم</strong><br>Sticky Keys برای <strong>کاربرانی که فشار دادن چند کلید همزمان برایشان دشوار است</strong>.</div></div>

<h3>Slow Keys</h3>
<p>Slow Keys برای جلوگیری از ثبت ناخواسته فشارهای کوتاه روی Keyboard استفاده می‌شود. مدل ساده:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Key Press
 ↓
Hold
 ↓
Accepted</div></div>
<p>هدف:</p>
<blockquote>کاهش ثبت تصادفی کلیدها.</blockquote>

<h3>Bounce Keys</h3>
<p>گاهی ممکن است یک کلید ناخواسته چند بار ثبت شود. مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">a</div></div>
<p>ممکن است تبدیل شود به:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">aaaa</div></div>
<p>Bounce Keys برای کنترل فشارهای تکراری و سریع استفاده می‌شود. مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Repeated Key Press
 ↓
Filter
 ↓
Controlled Input</div></div>

<h3>On-Screen Keyboard ⭐⭐⭐</h3>
<p>On-Screen Keyboard یک Keyboard مجازی است که روی صفحه نمایش داده می‌شود.</p>
<div class="code-container"><span class="code-label">Keyboard مجازی</span><div class="code-block no-prompt">┌──────────────────────────┐
│ Q W E R T Y U I O P      │
│ A S D F G H J K L        │
│ Z X C V B N M            │
└──────────────────────────┘</div></div>
<p>کاربر می‌تواند به‌جای Keyboard فیزیکی از آن استفاده کند. پس:</p>
<div class="code-container"><span class="code-label">Keyboard Input</span><div class="code-block no-prompt">Keyboard Input
│
├── Physical Keyboard
│
└── On-Screen Keyboard</div></div>

<h2>Accessibility برای Mouse و Pointer</h2>
<p>برخی کاربران ممکن است استفاده از Mouse را دشوار بدانند. قابلیت‌های مهم:</p>
<ul>
    <li>تغییر اندازه Pointer</li>
    <li>تنظیم Pointer</li>
    <li>کنترل Pointer با Keyboard</li>
</ul>

<h3>Mouse Keys</h3>
<p>Mouse Keys اجازه می‌دهد Pointer Mouse با Keyboard کنترل شود. مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Keyboard
 ↓
Mouse Keys
 ↓
Pointer</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته مهم</strong><br>Mouse Keys یعنی: <strong>کنترل Pointer با استفاده از Keyboard</strong>.</div></div>

<h2>Accessibility را چگونه مدیریت کنیم؟</h2>
<p>در محیط‌هایی مانند GNOME معمولاً تنظیمات Accessibility از مسیر زیر قابل دسترسی هستند:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">Settings
 ↓
Accessibility</div></div>
<p>بسته به نسخه Desktop Environment، نام و محل دقیق بعضی گزینه‌ها ممکن است متفاوت باشد. اما مفهوم اصلی ثابت است:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">User Need
 ↓
Accessibility Settings
 ↓
Enable Appropriate Feature</div></div>

<h2>چگونه ابزار مناسب را انتخاب کنیم؟</h2>
<p>بهترین روش این است که ابتدا نیاز کاربر را مشخص کنیم.</p>
<div class="code-container"><span class="code-label">روش</span><div class="code-block no-prompt">Problem
 ↓
Choose Accessibility Feature</div></div>
<p>مثلاً:</p>
<div class="table-wrap">
<table>
<thead><tr><th>نیاز کاربر</th><th>قابلیت مناسب</th></tr></thead>
<tbody>
<tr><td>مشکل در خواندن صفحه</td><td>Orca</td></tr>
<tr><td>متن کوچک</td><td>Large Text</td></tr>
<tr><td>نیاز به بزرگ‌نمایی</td><td>Magnification</td></tr>
<tr><td>فشار دادن چند کلید همزمان دشوار است</td><td>Sticky Keys</td></tr>
<tr><td>فشارهای کوتاه ناخواسته ثبت می‌شوند</td><td>Slow Keys</td></tr>
<tr><td>کلیدها ناخواسته تکرار می‌شوند</td><td>Bounce Keys</td></tr>
<tr><td>نیاز به Keyboard مجازی</td><td>On-Screen Keyboard</td></tr>
<tr><td>مشکل در استفاده از Mouse</td><td>Mouse Keys</td></tr>
</tbody>
</table>
</div>
<p>این جدول یکی از بهترین روش‌ها برای مرور جلسه است.</p>

<h2>سناریوی عملی</h2>
<p>فرض کن کاربری از GNOME استفاده می‌کند. مشکلات کاربر:</p>
<ul>
    <li>متن کوچک است.</li>
    <li>فشار دادن چند کلید همزمان دشوار است.</li>
    <li>به Keyboard مجازی نیاز دارد.</li>
</ul>
<p>ابتدا وارد:</p>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">Settings
 ↓
Accessibility</div></div>
<p>می‌شویم. سپس:</p>

<h4>مشکل اول: متن کوچک</h4>
<div class="code-container"><span class="code-label">راه‌حل</span><div class="code-block no-prompt">Large Text</div></div>
<p>یا در صورت نیاز:</p>
<div class="code-container"><span class="code-label">راه‌حل</span><div class="code-block no-prompt">Magnification</div></div>

<h4>مشکل دوم: Shortcutهای چندکلیدی</h4>
<div class="code-container"><span class="code-label">راه‌حل</span><div class="code-block no-prompt">Sticky Keys</div></div>

<h4>مشکل سوم: Keyboard فیزیکی</h4>
<div class="code-container"><span class="code-label">راه‌حل</span><div class="code-block no-prompt">On-Screen Keyboard</div></div>

<p>پس:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">User Needs
│
├── Small Text
│     ↓
│   Large Text
│
├── Difficult Key Combination
│     ↓
│   Sticky Keys
│
└── No Physical Keyboard
      ↓
   On-Screen Keyboard</div></div>

<h2>اشتباهات رایج</h2>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۱</strong><br>Accessibility یعنی فقط Screen Reader.<br><strong>❌ خیر.</strong><br>Accessibility شامل قابلیت‌هایی برای: Vision، Hearing، Keyboard و Mouse است.</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۲</strong><br>Large Text و Magnification یکسان هستند.<br><strong>❌ خیر.</strong>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Large Text → بزرگ کردن متن
Magnification → بزرگ‌نمایی محتوا یا بخشی از صفحه</div></div>
</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۳</strong><br>Orca یک Desktop Environment است.<br><strong>❌ خیر.</strong>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">Orca → Screen Reader
GNOME → Desktop Environment</div></div>
</div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۴</strong><br>Sticky Keys باعث سریع‌تر شدن Keyboard می‌شود.<br><strong>❌ خیر.</strong><br>Sticky Keys برای <strong>ساده‌تر کردن استفاده از ترکیب چند کلید</strong> است.</div></div>

<h2>جمع‌بندی مفهومی</h2>
<p>کل Accessibility را با این مدل ذهنی به خاطر بسپار:</p>
<div class="code-container"><span class="code-label">مدل کلی</span><div class="code-block no-prompt">User
 ↓
Different Needs
 ↓
Accessibility
 ↓
Alternative / Easier Interaction</div></div>
<p>چهار دسته اصلی:</p>
<div class="code-container"><span class="code-label">دسته‌بندی کامل</span><div class="code-block no-prompt">Accessibility
│
├── 👁 Vision
│    ├── Orca
│    ├── Large Text
│    ├── Magnification
│    └── High Contrast
│
├── 👂 Hearing
│    └── Visual Alerts
│
├── ⌨️ Keyboard
│    ├── Sticky Keys
│    ├── Slow Keys
│    ├── Bounce Keys
│    └── On-Screen Keyboard
│
└── 🖱 Mouse
     └── Mouse Keys</div></div>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه سریع</span><div class="code-block no-prompt">Accessibility → آسان‌تر کردن استفاده از سیستم برای کاربران با نیازهای متفاوت

Orca → Screen Reader
Large Text → افزایش اندازه متن
Magnification → بزرگ‌نمایی صفحه یا محتوا
High Contrast → افزایش خوانایی با کنتراست بیشتر

Sticky Keys → استفاده آسان‌تر از ترکیب چند کلید
Slow Keys → جلوگیری از ثبت ناخواسته فشارهای کوتاه
Bounce Keys → کنترل تکرار سریع ناخواسته کلید
On-Screen Keyboard → Keyboard مجازی
Mouse Keys → کنترل Pointer با Keyboard</div></div>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>Orca چه کاربردی دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) مدیریت Printer</button>
    <button onclick="selectOption(this)">B) Screen Reader</button>
    <button onclick="selectOption(this)">C) مدیریت Package</button>
    <button onclick="selectOption(this)">D) مدیریت Network</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B — Screen Reader</strong><br>Orca یک Screen Reader معروف در Linux است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>کاربر نمی‌تواند به‌راحتی <code>Ctrl + Alt + T</code> را همزمان فشار دهد. کدام قابلیت مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Magnification</button>
    <button onclick="selectOption(this)">B) Sticky Keys</button>
    <button onclick="selectOption(this)">C) Orca</button>
    <button onclick="selectOption(this)">D) Mouse Keys</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B — Sticky Keys</strong><br>Sticky Keys امکان استفاده مرحله‌ای از کلیدهای modifier مانند Ctrl، Alt و Shift را فراهم می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>برای بزرگ‌نمایی محتوا یا بخشی از صفحه کدام قابلیت مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Large Text</button>
    <button onclick="selectOption(this)">B) Magnification</button>
    <button onclick="selectOption(this)">C) Orca</button>
    <button onclick="selectOption(this)">D) Bounce Keys</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B — Magnification</strong><br>Magnification برای بزرگ‌نمایی محتوا یا بخشی از صفحه است، در حالی که Large Text فقط اندازه متن را افزایش می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>تفاوت Large Text و Magnification چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) هر دو یک کار انجام می‌دهند.</button>
    <button onclick="selectOption(this)">B) Large Text متن را بزرگ می‌کند و Magnification محتوا را بزرگ‌نمایی می‌کند.</button>
    <button onclick="selectOption(this)">C) Large Text برای Mouse است.</button>
    <button onclick="selectOption(this)">D) Magnification برای Keyboard است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>این تفاوت مفهومی مهمی است که باید به خاطر بسپارید.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>کدام قابلیت امکان کنترل Pointer با Keyboard را فراهم می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Sticky Keys</button>
    <button onclick="selectOption(this)">B) Orca</button>
    <button onclick="selectOption(this)">C) Mouse Keys</button>
    <button onclick="selectOption(this)">D) Visual Alerts</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C — Mouse Keys</strong><br>Mouse Keys اجازه می‌دهد Pointer Mouse با استفاده از Keyboard کنترل شود.</div>
</div>

<div class="box important"><i class="fas fa-flag-checkered"></i><div><strong>🎯 Recall نهایی</strong><br>
<p>اگر فقط این چهار ارتباط را به خاطر بسپاری:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">مشکل دیدن → Orca / Large Text / Magnification

مشکل Keyboard → Sticky Keys / Slow Keys / Bounce Keys

نیاز به Keyboard مجازی → On-Screen Keyboard

مشکل Mouse → Mouse Keys</div></div>
<p>مفهوم اصلی جلسه را یاد گرفته‌ای:</p>
<blockquote><strong>Accessibility عملکرد Linux را تغییر نمی‌دهد؛ بلکه استفاده از سیستم را برای کاربران با نیازهای متفاوت آسان‌تر می‌کند.</strong></blockquote>
<p><strong>مسیر جلسه بعد:</strong> در جلسه بعد وارد موضوع <strong>Remote Desktop + Local Access</strong> می‌شویم و بررسی می‌کنیم چگونه می‌توان به محیط Linux و Sessionهای آن به‌صورت محلی یا از راه دور دسترسی داشت.</p>
</div></div>
