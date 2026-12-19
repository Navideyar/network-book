<div class="section-header">
<div class="section-badge">۸</div>
<div>
<h1>حل مسئله با شرط‌ها و تمرین‌های ترکیبی</h1>
<div class="meta">فصل ۸ · بخش ۲ از ۲</div>
</div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
<li>یک مسئله را به <strong>ورودی، قوانین، حالت‌ها و خروجی</strong> تبدیل کنی.</li>
<li>بر اساس تعداد حالت‌ها از <code>if</code>، <code>elif</code> و <code>else</code> استفاده کنی.</li>
<li>شرط‌ها را با <code>and</code>، <code>or</code> و <code>not</code> ترکیب کنی.</li>
<li>شرط‌های بازه‌ای و حالت‌های مرزی را درست پیاده‌سازی و تست کنی.</li>
<li>تشخیص بدهی چه زمانی شرط تو‌در‌تو مناسب است و چه زمانی <code>and</code> خواناتر است.</li>
<li>یک مسئله واقعی را مرحله‌به‌مرحله تحلیل، کدنویسی و تست کنی.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">1. قبل از کدنویسی، مسئله را به اجزای ساده تبدیل کن</h2>

<p>در بخش قبلی یاد گرفتیم که <code>if</code>، <code>elif</code> و <code>else</code> برای تصمیم‌گیری در برنامه استفاده می‌شوند.</p>

<p>اما در یک مسئله واقعی، معمولاً سخت‌ترین قسمت نوشتن <code>if</code> نیست؛ بلکه این است که بفهمیم <strong>دقیقاً چه چیزی را باید بررسی کنیم</strong>.</p>

<p>یک روش ساده این است که هر مسئله را ابتدا به چهار بخش تبدیل کنیم:</p>

<div class="code-container">
<span class="code-label">مدل حل مسئله</span>
<div class="code-block no-prompt">Input
  ↓
قوانین و شرط‌ها
  ↓
تصمیم
  ↓
Output</div>
</div>

<p>مثلاً مسئله:</p>

<blockquote>
اگر نمره دانش‌آموز حداقل 10 باشد، قبول است؛ در غیر این صورت مردود.
</blockquote>

<p>آن را این‌طور تحلیل می‌کنیم:</p>

<div class="code-container">
<span class="code-label">تحلیل</span>
<div class="code-block no-prompt">Input  → score

قانون  → score >= 10

اگر شرط درست باشد → Pass
اگر درست نباشد      → Fail</div>
</div>

<p>حالا تبدیل آن به Python ساده است:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">score = 15

if score >= 10:
    print("Pass")
else:
    print("Fail")</div>
</div>

<blockquote>
<strong>اول منطق مسئله را مشخص کن؛ بعد Syntax را بنویس.</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">2. کلمات مسئله را به شرط تبدیل کن</h2>

<p>یکی از مهم‌ترین مهارت‌ها در حل مسائل شرطی، تبدیل عبارت‌های معمولی به عملگرهای Python است.</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>در مسئله</th>
<th>در Python</th>
</tr>
</thead>
<tbody>
<tr><td>بیشتر از</td><td><code>&gt;</code></td></tr>
<tr><td>کمتر از</td><td><code>&lt;</code></td></tr>
<tr><td>حداقل</td><td><code>&gt;=</code></td></tr>
<tr><td>حداکثر</td><td><code>&lt;=</code></td></tr>
<tr><td>برابر</td><td><code>==</code></td></tr>
<tr><td>برابر نیست</td><td><code>!=</code></td></tr>
<tr><td>و</td><td><code>and</code></td></tr>
<tr><td>یا</td><td><code>or</code></td></tr>
<tr><td>نباشد / نیست</td><td><code>not</code> یا مقایسه مناسب</td></tr>
</tbody>
</table>
</div>

<p>مثلاً «حداقل 10» یعنی خود 10 هم مجاز است:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">score >= 10</div>
</div>

<p>اما <code>score &gt; 10</code> یعنی 10 دیگر شامل شرط نیست.</p>

<p>پس هنگام خواندن مسئله، روی کلماتی مثل <strong>حداقل، حداکثر، بیشتر، کمتر، و، یا</strong> دقت کن؛ همین کلمات معمولاً ساختار شرط را مشخص می‌کنند.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">3. وقتی مسئله چند حالت دارد</h2>

<p>اگر فقط دو حالت داریم، معمولاً <code>if / else</code> کافی است.</p>

<p>اگر چند حالت مختلف داریم، از <code>elif</code> بین آن‌ها استفاده می‌کنیم.</p>

<p>مثلاً:</p>

<blockquote>
18 تا 20 → Excellent<br>
15 تا کمتر از 18 → Good<br>
10 تا کمتر از 15 → Pass<br>
کمتر از 10 → Fail
</blockquote>

<p>می‌توانیم این قانون را به شکل ساده‌تری بنویسیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">score = 16

if score >= 18:
    print("Excellent")
elif score >= 15:
    print("Good")
elif score >= 10:
    print("Pass")
else:
    print("Fail")</div>
</div>

<p>برای <code>score = 16</code>، Python شرط‌ها را از بالا به پایین بررسی می‌کند:</p>

<div class="code-container">
<span class="code-label">بررسی</span>
<div class="code-block no-prompt">16 >= 18  → False
16 >= 15  → True
→ Good</div>
</div>

<p>به محض اینکه یک شرط در زنجیره <code>if / elif</code> درست شود، همان بلوک اجرا می‌شود و Python دیگر سراغ شرط‌های بعدی نمی‌رود.</p>

<blockquote>
<strong><code>if</code> و <code>elif</code> یک مسیر تصمیم‌گیری می‌سازند؛ فقط اولین شرط درست اجرا می‌شود.</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">4. ترتیب شرط‌ها مهم است</h2>

<p>وقتی شرط‌ها روی یکدیگر هم‌پوشانی دارند، ترتیب آن‌ها می‌تواند نتیجه برنامه را تغییر دهد.</p>

<p>این کد را ببین:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">score = 19

if score >= 10:
    print("Pass")
elif score >= 18:
    print("Excellent")
else:
    print("Fail")</div>
</div>

<p>ممکن است انتظار داشته باشیم <code>Excellent</code> چاپ شود، اما خروجی <code>Pass</code> است.</p>

<p>چرا؟ چون برای 19، شرط اول یعنی <code>score &gt;= 10</code> از همان ابتدا درست است؛ بنابراین Python دیگر به <code>elif</code> نمی‌رسد.</p>

<p>نسخه درست:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">if score >= 18:
    print("Excellent")
elif score >= 15:
    print("Good")
elif score >= 10:
    print("Pass")
else:
    print("Fail")</div>
</div>

<p>در چنین مسئله‌هایی، معمولاً <strong>شرط محدودتر یا خاص‌تر را زودتر</strong> قرار می‌دهیم.</p>

<blockquote>
<strong>قبل از اجرای کد، از بالا به پایین بررسی کن: «آیا یک شرط عمومی‌تر زودتر از شرط خاص‌تر True می‌شود؟»</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">5. شرط‌های بازه‌ای و حالت‌های مرزی</h2>

<p>گاهی می‌خواهیم بررسی کنیم یک مقدار داخل یک بازه قرار دارد.</p>

<p>Python برای این کار مقایسه زنجیره‌ای دارد:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">temperature = 25

if 20 <= temperature <= 30:
    print("Normal")</div>
</div>

<p>این عبارت یعنی:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">20 <= temperature
AND
temperature <= 30</div>
</div>

<p>و از نظر منطقی با این کد برابر است:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">if temperature >= 20 and temperature <= 30:
    print("Normal")</div>
</div>

<p>در مسائل شرطی، <strong>مرزها</strong> بسیار مهم‌اند. اگر قانون بگوید «حداقل 10»، باید مقدار 10 را هم آزمایش کنیم.</p>

<p>مثلاً اگر قانون تخفیف این باشد:</p>

<div class="code-container">
<span class="code-label">قانون</span>
<div class="code-block no-prompt">1,000,000 یا بیشتر → 20٪
500,000 تا کمتر از 1,000,000 → 10٪
کمتر از 500,000 → 0٪</div>
</div>

<p>مقادیر مهم برای تست:</p>

<div class="code-container">
<span class="code-label">Test Cases</span>
<div class="code-block no-prompt">499_999
500_000
500_001

999_999
1_000_000
1_000_001</div>
</div>

<p>اگر برنامه برای این مقادیر درست عمل کند، احتمال خطای مربوط به مرزها کمتر می‌شود.</p>

<blockquote>
<strong>هر جا در مسئله «حداقل»، «حداکثر»، «بیشتر» یا «کمتر» دیدی، مقدار دقیق مرز را هم تست کن.</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">6. ترکیب چند شرط با <code>and</code> و <code>or</code></h2>

<h3>and — وقتی همه شرط‌ها لازم‌اند</h3>

<p>فرض کن برای قبولی، هم نمره حداقل 10 باشد و هم حضور حداقل 80 درصد.</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">score = 15
attendance = 90

if score >= 10 and attendance >= 80:
    print("Passed")
else:
    print("Failed")</div>
</div>

<p>با <code>and</code>، همه شرط‌ها باید درست باشند.</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">True and True   → True
True and False  → False
False and True  → False
False and False → False</div>
</div>

<h3>or — وقتی یکی از شرط‌ها کافی است</h3>

<p>فرض کن کاربر اگر <code>Admin</code> یا <code>Manager</code> باشد، اجازه ورود دارد:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">role = "Manager"

if role == "Admin" or role == "Manager":
    print("Access granted")
else:
    print("Access denied")</div>
</div>

<p>با <code>or</code> کافی است حداقل یکی از شرط‌ها درست باشد.</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">True or True   → True
True or False  → True
False or True  → True
False or False → False</div>
</div>

<p><strong>یک اشتباه رایج:</strong></p>

<div class="code-container">
<span class="code-label">اشتباه</span>
<div class="code-block no-prompt">if color == "red" or "blue":
    print("Allowed")</div>
</div>

<p>باید هر مقایسه را کامل بنویسیم:</p>

<div class="code-container">
<span class="code-label">درست</span>
<div class="code-block no-prompt">if color == "red" or color == "blue":
    print("Allowed")</div>
</div>

<h3>not — برعکس کردن یک شرط</h3>

<p>اگر یک مقدار Boolean داشته باشیم، <code>not</code> نتیجه آن را برعکس می‌کند:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">is_active = False

if not is_active:
    print("Account is inactive")</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">7. چه زمانی Nested Condition مناسب است؟</h2>

<p>شرط تو‌در‌تو یعنی یک شرط داخل بلوک شرط دیگری قرار بگیرد.</p>

<p>مثلاً ابتدا بررسی می‌کنیم کاربر حداقل 18 سال دارد؛ فقط در این صورت بررسی کارت شناسایی معنا دارد:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = 20
has_id = True

if age >= 18:
    if has_id:
        print("Entry allowed")
    else:
        print("Valid ID required")
else:
    print("You are too young")</div>
</div>

<p>اینجا تصمیم دوم واقعاً به نتیجه تصمیم اول وابسته است؛ بنابراین Nested Condition قابل‌درک است.</p>

<p>اما اگر فقط می‌خواهیم بگوییم «هر دو شرط باید درست باشند»، معمولاً <code>and</code> ساده‌تر است:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">if age >= 18 and has_id:
    print("Entry allowed")</div>
</div>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>موقعیت</th>
<th>انتخاب معمول</th>
</tr>
</thead>
<tbody>
<tr>
<td>چند شرط مستقل و همه لازم‌اند</td>
<td><code>and</code></td>
</tr>
<tr>
<td>یکی از چند حالت کافی است</td>
<td><code>or</code></td>
</tr>
<tr>
<td>تصمیم دوم فقط بعد از تصمیم اول معنا دارد</td>
<td>Nested Condition</td>
</tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">8. حل مسئله واقعی: سیستم تخفیف</h2>

<p>حالا همه این مفاهیم را در یک مسئله واقعی ترکیب کنیم.</p>

<h3>صورت مسئله</h3>

<blockquote>
یک فروشگاه برای مشتریان خود این قوانین را دارد:
<br>مبلغ خرید 1,000,000 یا بیشتر → 20٪ تخفیف
<br>مبلغ خرید 500,000 یا بیشتر → 10٪ تخفیف
<br>کمتر از 500,000 → بدون تخفیف
</blockquote>

<h3>مرحله ۱ — مشخص کردن Input</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">price = 750_000</div>
</div>

<h3>مرحله ۲ — تبدیل قوانین به حالت‌ها</h3>

<div class="code-container">
<span class="code-label">منطق</span>
<div class="code-block no-prompt">price >= 1_000_000 → discount = 20
price >= 500_000  → discount = 10
در غیر این صورت   → discount = 0</div>
</div>

<h3>مرحله ۳ — نوشتن شرط‌ها</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">if price >= 1_000_000:
    discount = 20
elif price >= 500_000:
    discount = 10
else:
    discount = 0</div>
</div>

<p>چرا شرط دوم فقط <code>price &gt;= 500_000</code> است؟</p>

<p>چون اگر Python به <code>elif</code> برسد، می‌دانیم شرط اول درست نبوده است؛ بنابراین قیمت کمتر از 1,000,000 است.</p>

<h3>مرحله ۴ — محاسبه مبلغ تخفیف و قیمت نهایی</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">discount_amount = price * discount / 100
final_price = price - discount_amount</div>
</div>

<h3>مرحله ۵ — برنامه کامل</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">price = 750_000

if price >= 1_000_000:
    discount = 20
elif price >= 500_000:
    discount = 10
else:
    discount = 0

discount_amount = price * discount / 100
final_price = price - discount_amount

print("Discount:", discount, "%")
print("Final price:", final_price)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Discount: 10 %
Final price: 675000.0</div>
</div>

<p>در این مثال، مسیر حل مسئله این بود:</p>

<div class="code-container">
<span class="code-label">مدل ذهنی</span>
<div class="code-block no-prompt">price
  ↓
تشخیص حالت
  ↓
تعیین discount
  ↓
محاسبه discount_amount
  ↓
محاسبه final_price
  ↓
print</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">9. اضافه کردن یک قانون جدید</h2>

<p>حالا فرض کن مشتری عضو باشگاه نیز می‌تواند 5٪ تخفیف اضافه بگیرد.</p>

<p>این یک تصمیم جدا از تعیین تخفیف بر اساس مبلغ است؛ بنابراین می‌توانیم آن را جداگانه بررسی کنیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">price = 1_200_000
member = True

if price >= 1_000_000:
    discount = 20
elif price >= 500_000:
    discount = 10
else:
    discount = 0

if member:
    discount = discount + 5

discount_amount = price * discount / 100
final_price = price - discount_amount

print("Discount:", discount, "%")
print("Final price:", final_price)</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Discount: 25 %
Final price: 900000.0</div>
</div>

<p>نکته مهم این است که لازم نیست تمام قوانین یک مسئله را داخل یک <code>if</code> بسیار طولانی قرار دهیم. اگر قوانین واقعاً دو تصمیم جدا هستند، جدا نگه‌داشتن آن‌ها معمولاً خواناتر است.</p>

<hr class="lesson-divider">

<h2 class="lesson-title">10. روش استاندارد حل یک مسئله شرطی</h2>

<p>وقتی با یک مسئله جدید روبه‌رو شدی، این مراحل را دنبال کن:</p>

<div class="code-container">
<span class="code-label">روش حل</span>
<div class="code-block no-prompt">1. مسئله را دقیق بخوان
        ↓
2. Input را مشخص کن
        ↓
3. Output را مشخص کن
        ↓
4. قوانین و حالت‌ها را بنویس
        ↓
5. کلمات «و»، «یا»، «حداقل» و ... را پیدا کن
        ↓
6. شرط‌ها را طراحی کن
        ↓
7. ترتیب شرط‌ها را بررسی کن
        ↓
8. کد را بنویس
        ↓
9. حالت‌های عادی و مرزی را تست کن</div>
</div>

<p>مثلاً قبل از نوشتن یک <code>if</code> از خودت بپرس:</p>

<div class="code-container">
<span class="code-label">Checklist</span>
<div class="code-block no-prompt">چه داده‌ای دارم؟
چه نتیجه‌ای باید تولید کنم؟
چند حالت وجود دارد؟
قانون هر حالت چیست؟
آیا شرط‌ها روی هم اثر دارند؟
آیا به and یا or نیاز دارم؟
مرزهای مهم کجا هستند؟
چه مقادیری را باید تست کنم؟</div>
</div>

<blockquote>
<strong>حل مسئله یعنی تبدیل قوانین یک مسئله واقعی به تصمیم‌های دقیق و قابل‌اجرا.</strong>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">11. تمرین و تثبیت</h2>

<p>ابتدا هر تمرین را خودت حل و اجرا کن؛ سپس در صورت نیاز پاسخ را ببین.</p>

<div class="exercise-card">
<div class="exercise-head">
<span class="exercise-num">۱</span>
<div>
<strong>زوج یا فرد</strong>
<small>استفاده از شرط و عملگر باقی‌مانده</small>
</div>
</div>

<p>برنامه‌ای بنویس که مشخص کند یک عدد <strong>زوج</strong> است یا <strong>فرد</strong>.</p>

<div class="python-playground" data-playground="ex11-1">
<div class="playground-header">
<div class="playground-title"><i class="fas fa-code"></i><span>Exercise 1 · Even or Odd</span></div>
<div class="playground-status"></div>
<div class="playground-actions">
<button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
<button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
</div>
</div>
<div class="playground-editor-wrap"><textarea class="python-editor"># کد خودت را اینجا بنویس

</textarea></div>
<div class="playground-output">▶ Output will be shown here...</div>
</div>

<button class="solution-toggle" type="button" data-solution="sol11-1"><i class="fas fa-eye"></i> نمایش پاسخ</button>
<div class="exercise-solution" id="sol11-1">
<strong>پاسخ:</strong>
<pre>number = 8

if number % 2 == 0:
    print("Even")
else:
    print("Odd")</pre>
</div>
</div>

<div class="exercise-card">
<div class="exercise-head">
<span class="exercise-num">۲</span>
<div>
<strong>مثبت، منفی یا صفر</strong>
<small>سه حالت با if / elif / else</small>
</div>
</div>

<p>برنامه‌ای بنویس که عدد را بررسی کند:</p>
<ul>
<li>مثبت → <code>Positive</code></li>
<li>منفی → <code>Negative</code></li>
<li>صفر → <code>Zero</code></li>
</ul>

<div class="python-playground" data-playground="ex11-2">
<div class="playground-header">
<div class="playground-title"><i class="fas fa-code"></i><span>Exercise 2 · Number Classification</span></div>
<div class="playground-status"></div>
<div class="playground-actions">
<button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
<button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
</div>
</div>
<div class="playground-editor-wrap"><textarea class="python-editor"># کد خودت را اینجا بنویس

</textarea></div>
<div class="playground-output">▶ Output will be shown here...</div>
</div>

<button class="solution-toggle" type="button" data-solution="sol11-2"><i class="fas fa-eye"></i> نمایش پاسخ</button>
<div class="exercise-solution" id="sol11-2">
<strong>پاسخ:</strong>
<pre>number = -5

if number > 0:
    print("Positive")
elif number < 0:
    print("Negative")
else:
    print("Zero")</pre>
</div>
</div>

<div class="exercise-card">
<div class="exercise-head">
<span class="exercise-num">۳</span>
<div>
<strong>شرایط ورود</strong>
<small>ترکیب دو شرط با and</small>
</div>
</div>

<p>ورود فقط زمانی مجاز است که سن حداقل 18 باشد <strong>و</strong> کاربر کارت شناسایی داشته باشد.</p>

<div class="python-playground" data-playground="ex11-3">
<div class="playground-header">
<div class="playground-title"><i class="fas fa-code"></i><span>Exercise 3 · Login Conditions</span></div>
<div class="playground-status"></div>
<div class="playground-actions">
<button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
<button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
</div>
</div>
<div class="playground-editor-wrap"><textarea class="python-editor"># کد خودت را اینجا بنویس

</textarea></div>
<div class="playground-output">▶ Output will be shown here...</div>
</div>

<button class="solution-toggle" type="button" data-solution="sol11-3"><i class="fas fa-eye"></i> نمایش پاسخ</button>
<div class="exercise-solution" id="sol11-3">
<strong>پاسخ:</strong>
<pre>age = 22
has_id = True

if age >= 18 and has_id:
    print("Entry allowed")
else:
    print("Entry denied")</pre>
</div>
</div>

<div class="exercise-card">
<div class="exercise-head">
<span class="exercise-num">۴</span>
<div>
<strong>سطح نمره</strong>
<small>ترتیب درست شرط‌ها و حالت‌های مرزی</small>
</div>
</div>

<p>برنامه‌ای بنویس:</p>
<div class="code-container">
<span class="code-label">قانون</span>
<div class="code-block no-prompt">18 تا 20 → Excellent
15 تا کمتر از 18 → Good
10 تا کمتر از 15 → Pass
کمتر از 10 → Fail</div>
</div>

<div class="python-playground" data-playground="ex11-4">
<div class="playground-header">
<div class="playground-title"><i class="fas fa-code"></i><span>Exercise 4 · Grade Level</span></div>
<div class="playground-status"></div>
<div class="playground-actions">
<button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
<button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
</div>
</div>
<div class="playground-editor-wrap"><textarea class="python-editor"># کد خودت را اینجا بنویس

</textarea></div>
<div class="playground-output">▶ Output will be shown here...</div>
</div>

<button class="solution-toggle" type="button" data-solution="sol11-4"><i class="fas fa-eye"></i> نمایش پاسخ</button>
<div class="exercise-solution" id="sol11-4">
<strong>پاسخ:</strong>
<pre>score = 12

if score >= 18:
    print("Excellent")
elif score >= 15:
    print("Good")
elif score >= 10:
    print("Pass")
else:
    print("Fail")</pre>
</div>
</div>

<div class="exercise-card">
<div class="exercise-head">
<span class="exercise-num">۵</span>
<div>
<strong>چالش ترکیبی</strong>
<small>ترکیب and با شرط</small>
</div>
</div>

<p>فروشگاهی شرایط زیر را دارد:</p>
<ul>
<li>مبلغ خرید حداقل <code>500_000</code> باشد.</li>
<li>مشتری عضو باشگاه باشد.</li>
</ul>

<p>اگر هر دو برقرار بودند، <code>Special discount</code> و در غیر این صورت <code>Normal discount</code> چاپ شود.</p>

<p>اطلاعات:</p>
<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">price = 700_000
member = True</div>
</div>

<div class="python-playground" data-playground="ex11-5">
<div class="playground-header">
<div class="playground-title"><i class="fas fa-code"></i><span>Exercise 5 · Combined Challenge</span></div>
<div class="playground-status"></div>
<div class="playground-actions">
<button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
<button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
</div>
</div>
<div class="playground-editor-wrap"><textarea class="python-editor"># کد خودت را اینجا بنویس

</textarea></div>
<div class="playground-output">▶ Output will be shown here...</div>
</div>

<button class="solution-toggle" type="button" data-solution="sol11-5"><i class="fas fa-eye"></i> نمایش پاسخ</button>
<div class="exercise-solution" id="sol11-5">
<strong>پاسخ:</strong>
<pre>price = 700_000
member = True

if price >= 500_000 and member:
    print("Special discount")
else:
    print("Normal discount")</pre>
</div>
</div>

<div class="exercise-card">
<div class="exercise-head">
<span class="exercise-num">۶</span>
<div>
<strong>سناریوی کامل تخفیف</strong>
<small>حل یک مسئله چندمرحله‌ای</small>
</div>
</div>

<p>برنامه‌ای بنویس که بر اساس مبلغ خرید و وضعیت عضویت، تخفیف و قیمت نهایی را محاسبه کند:</p>
<ul>
<li><code>1_000_000+</code> → 20٪</li>
<li><code>500_000+</code> → 10٪</li>
<li>کمتر از آن → 0٪</li>
<li>اگر مشتری عضو باشد → 5٪ تخفیف اضافه</li>
</ul>

<p>اطلاعات:</p>
<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">price = 1_200_000
member = True</div>
</div>

<div class="python-playground" data-playground="ex11-6">
<div class="playground-header">
<div class="playground-title"><i class="fas fa-code"></i><span>Exercise 6 · Discount System</span></div>
<div class="playground-status"></div>
<div class="playground-actions">
<button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
<button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
</div>
</div>
<div class="playground-editor-wrap"><textarea class="python-editor"># کد خودت را اینجا بنویس

</textarea></div>
<div class="playground-output">▶ Output will be shown here...</div>
</div>

<button class="solution-toggle" type="button" data-solution="sol11-6"><i class="fas fa-eye"></i> نمایش پاسخ</button>
<div class="exercise-solution" id="sol11-6">
<strong>پاسخ:</strong>
<pre>price = 1_200_000
member = True

if price >= 1_000_000:
    discount = 20
elif price >= 500_000:
    discount = 10
else:
    discount = 0

if member:
    discount = discount + 5

discount_amount = price * discount / 100
final_price = price - discount_amount

print("Discount:", discount, "%")
print("Final price:", final_price)</pre>
</div>
</div>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>هر سؤال را پاسخ بده و بعد گزینه‌ات را انتخاب کن تا پاسخ و توضیح همان سؤال نمایش داده شود.</p>

<div class="quiz-card">
<p>❓ سؤال ۱ — مفهومی: قبل از نوشتن شرط، کدام کار منطقی‌تر است؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) مستقیم نوشتن <code>if</code></button>
<button onclick="selectOption(this)">ب) مشخص کردن Input، قوانین، حالت‌ها و Output</button>
<button onclick="selectOption(this)">ج) نوشتن چند <code>print</code></button>
<button onclick="selectOption(this)">د) تست قبل از فهم مسئله</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>ابتدا باید منطق مسئله را مشخص کنیم؛ سپس شرط‌ها و کد را می‌نویسیم.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۲ — تشخیص خروجی: خروجی کد زیر چیست؟</p>
<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">score = 19

if score >= 10:
    print("Pass")
elif score >= 18:
    print("Excellent")
else:
    print("Fail")</div>
</div>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>Excellent</code></button>
<button onclick="selectOption(this)">ب) <code>Pass</code></button>
<button onclick="selectOption(this)">ج) <code>Fail</code></button>
<button onclick="selectOption(this)">د) Error</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>شرط اول برای 19 درست است؛ بنابراین Python قبل از رسیدن به <code>elif</code> همان بخش را اجرا می‌کند.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۳ — ترکیب شرط‌ها: کدام کد بررسی می‌کند که <code>age</code> حداقل 18 باشد و <code>has_id</code> نیز درست باشد؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>if age >= 18 or has_id:</code></button>
<button onclick="selectOption(this)">ب) <code>if age >= 18 and has_id:</code></button>
<button onclick="selectOption(this)">ج) <code>if age >= 18:<br>    has_id</code></button>
<button onclick="selectOption(this)">د) <code>if age == 18 and has_id == False:</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>چون هر دو شرط باید برقرار باشند، <code>and</code> مناسب است.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۴ — تشخیص خطای منطقی: کدام گزینه برای بررسی قرمز یا آبی بودن رنگ صحیح است؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>if color == "red" or "blue":</code></button>
<button onclick="selectOption(this)">ب) <code>if color == "red" and color == "blue":</code></button>
<button onclick="selectOption(this)">ج) <code>if color == "red" or color == "blue":</code></button>
<button onclick="selectOption(this)">د) <code>if color == ("red" or "blue"):</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>هر مقایسه باید کامل نوشته شود: <code>color == "red"</code> یا <code>color == "blue"</code>.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۵ — حالت مرزی: اگر قانون بگوید «نمره حداقل 10 قبول است»، کدام شرط صحیح است؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>score > 10</code></button>
<button onclick="selectOption(this)">ب) <code>score >= 10</code></button>
<button onclick="selectOption(this)">ج) <code>score == 11</code></button>
<button onclick="selectOption(this)">د) <code>score <= 10</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>«حداقل 10» یعنی 10 نیز شامل قانون است.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۶ — شرط بازه‌ای: کدام عبارت بررسی می‌کند که <code>temperature</code> بین 20 و 30، شامل دو مرز، باشد؟</p>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>20 &lt; temperature &lt; 30</code></button>
<button onclick="selectOption(this)">ب) <code>20 &lt;= temperature &lt;= 30</code></button>
<button onclick="selectOption(this)">ج) <code>temperature &gt;= 20 or temperature &lt;= 30</code></button>
<button onclick="selectOption(this)">د) <code>temperature == 20 and temperature == 30</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>در این حالت هر دو مرز شامل بازه هستند، پس از <code>&lt;=</code> استفاده می‌کنیم.</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۷ — سناریویی: اگر <code>price = 800_000</code> باشد، خروجی کد زیر چیست؟</p>
<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">price = 800_000

if price >= 1_000_000:
    discount = 20
elif price >= 500_000:
    discount = 10
else:
    discount = 0

print(discount)</div>
</div>
<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>0</code></button>
<button onclick="selectOption(this)">ب) <code>5</code></button>
<button onclick="selectOption(this)">ج) <code>10</code></button>
<button onclick="selectOption(this)">د) <code>20</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>800,000 کمتر از 1,000,000 و حداقل 500,000 است؛ بنابراین تخفیف 10 درصد است.</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">جمع‌بندی جلسه</h2>

<p>در این جلسه از «نوشتن شرط» یک قدم جلوتر رفتیم و یاد گرفتیم چگونه <strong>یک مسئله را تحلیل کنیم و منطق آن را به کد تبدیل کنیم.</strong></p>

<div class="code-container">
<span class="code-label">هسته حل مسئله</span>
<div class="code-block no-prompt">مسئله
  ↓
Input
  ↓
قوانین و حالت‌ها
  ↓
if / elif / else
  ↓
and / or / not در صورت نیاز
  ↓
محاسبه یا تصمیم
  ↓
Output
  ↓
تست حالت‌های عادی و مرزی</div>
</div>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>مفهوم</th>
<th>نکته اصلی</th>
</tr>
</thead>
<tbody>
<tr><td><code>if</code></td><td>اگر شرط درست باشد، بلوک مربوطه اجرا می‌شود.</td></tr>
<tr><td><code>elif</code></td><td>حالت جایگزین در همان زنجیره شرطی.</td></tr>
<tr><td><code>else</code></td><td>وقتی هیچ‌کدام از شرط‌های قبلی درست نباشند.</td></tr>
<tr><td><code>and</code></td><td>همه شرط‌های لازم باید درست باشند.</td></tr>
<tr><td><code>or</code></td><td>حداقل یکی از شرط‌ها باید درست باشد.</td></tr>
<tr><td><code>not</code></td><td>نتیجه منطقی یک شرط را برعکس می‌کند.</td></tr>
<tr><td>Nested Condition</td><td>وقتی تصمیم دوم به مسیر تصمیم اول وابسته است.</td></tr>
<tr><td>شرط بازه‌ای</td><td>مثل <code>20 &lt;= x &lt;= 30</code>.</td></tr>
<tr><td>حالت مرزی</td><td>مقادیر دقیق اطراف مرز شرط را حتماً تست کن.</td></tr>
</tbody>
</table>
</div>

<blockquote>
<strong>مسئله را به Input، قوانین، تصمیم و Output تبدیل کن؛ بعد سراغ کدنویسی برو.</strong>
</blockquote>

<p>تا اینجا با <strong>Variables، Data Types، Operators، Input/Output و Conditions</strong> ابزارهای اصلی ساخت برنامه‌های ساده را در اختیار داریم.</p>

<p>در فصل بعد وارد <strong>Loops</strong> می‌شویم و یاد می‌گیریم چگونه یک بخش از برنامه را چندین بار اجرا کنیم؛ ابتدا با <code>while</code> و سپس <code>for</code> و <code>range()</code>.</p>