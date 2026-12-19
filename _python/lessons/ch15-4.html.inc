<div class="section-header">
    <div class="section-badge">۱۵</div>
    <div>
        <h1>Encapsulation و طراحی کلاس</h1>
        <div class="meta">فصل ۱۵ · بخش ۴ از ۴</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
<li>مفهوم <strong>Encapsulation</strong> را توضیح بدهی.</li>
<li>تفاوت Attribute عمومی و خصوصی را تشخیص بدهی.</li>
<li>با <code>_</code> و <code>__</code> Attributeها را کنترل کنی.</li>
<li>برای Attributeهای حساس از <strong>Property</strong> استفاده کنی.</li>
<li>با <code>@property</code> و setter کار کنی.</li>
<li>اعتبارسنجی داده را داخل کلاس انجام بدهی.</li>
<li>اصول طراحی کلاس خوب را بشناسی.</li>
<li>یک کلاس واقعی با طراحی مناسب بسازی.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">معرفی جلسه</h2>

<p>
تا اینجا کلاس‌هایی ساختیم که هم Attribute داشتند و هم Method.
اما یک مشکل مهم باقی مانده است:
</p>

<p>
در تمام کلاس‌های قبلی، <strong>هر کسی از بیرون می‌توانست Attributeها
را مستقیم تغییر بدهد</strong>، بدون هیچ کنترلی.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class BankAccount:
    def __init__(self, owner, balance):
        self.owner = owner
        self.balance = balance


account = BankAccount("Ali", 1000)

account.balance = -5000   # ← این‌جا چه اتفاقی افتاد؟</div>
</div>

<p>
هیچ‌کس جلوی این تغییر را نمی‌گیرد، در حالی که منطقاً موجودی حساب
نباید منفی شود.
</p>

<p>
<strong>Encapsulation</strong> راه‌حل این مشکل است.
</p>

<div class="code-container">
<span class="code-label">مدل ذهنی</span>
<div class="code-block no-prompt">بدون Encapsulation: هر کسی می‌تواند داده را دستکاری کند
با Encapsulation:   دسترسی کنترل‌شده و ایمن</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">1. Encapsulation چیست؟</h2>

<p>
<strong>Encapsulation</strong> یعنی «کپسوله‌سازی»؛
یعنی داده‌های داخلی یک Object را از دسترسی مستقیم بیرونی
<strong>محافظت</strong> کنیم و فقط از طریق راه‌های مشخصی اجازه دسترسی بدهیم.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>مفهوم</th>
<th>توضیح</th>
</tr>
</thead>
<tbody>
<tr><td>Encapsulation</td><td>محافظت از داده‌های داخلی کلاس</td></tr>
<tr><td>هدف</td><td>جلوگیری از تغییرات ناخواسته یا نامعتبر</td></tr>
<tr><td>روش</td><td>Attribute خصوصی + متد یا property</td></tr>
</tbody>
</table>
</div>

<p>
مزایای Encapsulation:
</p>

<ul>
<li>داده‌ها از تغییرات اشتباه محافظت می‌شوند.</li>
<li>می‌توانیم اعتبارسنجی انجام دهیم.</li>
<li>پیاده‌سازی داخلی کلاس مخفی می‌ماند.</li>
<li>کد خواناتر و امن‌تر می‌شود.</li>
</ul>

<hr class="lesson-divider">

<h2 class="lesson-title">2. Attribute عمومی (Public)</h2>

<p>
به صورت پیش‌فرض، Attributeها در Python <strong>عمومی</strong> هستند؛
یعنی از بیرون قابل دسترسی و تغییرند.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Person:
    def __init__(self, name):
        self.name = name


p = Person("Ali")

print(p.name)      # خواندن
p.name = "Sara"    # تغییر
print(p.name)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali
Sara</div>
</div>

<p>
این روش در بسیاری از مواقع کار می‌کند، اما برای داده‌های حساس مناسب نیست.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">3. Attribute خصوصی با <code>_</code></h2>

<p>
اگر یک Attribute را با <strong>یک زیرخط</strong> شروع کنیم،
یعنی «این Attribute داخلی است، از بیرون تغییرش نده».
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Person:
    def __init__(self, name):
        self._name = name</div>
</div>

<p>
با این حال، Python به‌زور جلوی دسترسی را نمی‌گیرد:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">p = Person("Ali")

print(p._name)     # کار می‌کند
p._name = "Sara"   # کار می‌کند</div>
</div>

<div class="lesson-note">
<strong>نکته:</strong>
زیرخط <strong>یک قرارداد</strong> است، نه محدودیت واقعی.
یعنی «لطفاً از بیرون دستش نزن».
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">4. Attribute خصوصی‌تر با <code>__</code></h2>

<p>
اگر یک Attribute را با <strong>دو زیرخط</strong> شروع کنیم،
Python آن را در سطحی مخفی‌تر قرار می‌دهد.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Person:
    def __init__(self, name):
        self.__name = name</div>
</div>

<p>
حالا اگر از بیرون دسترسی داشته باشیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">p = Person("Ali")
print(p.__name)</div>
</div>

<div class="code-container">
<span class="code-label">Error</span>
<div class="code-block no-prompt">AttributeError: 'Person' object has no attribute '__name'</div>
</div>

<p>
اما می‌توان داخل کلاس از آن استفاده کرد:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Person:
    def __init__(self, name):
        self.__name = name

    def show(self):
        print(self.__name)


p = Person("Ali")
p.show()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">5. مقایسه سه حالت دسترسی</h2>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>شکل</th>
<th>معنی</th>
<th>قابل دسترسی از بیرون؟</th>
</tr>
</thead>
<tbody>
<tr><td><code>name</code></td><td>عمومی</td><td>بله</td></tr>
<tr><td><code>_name</code></td><td>داخلی (قراردادی)</td><td>بله، اما توصیه نمی‌شود</td></tr>
<tr><td><code>__name</code></td><td>خصوصی</td><td>خیر (به‌سختی)</td>
</tr>
</tbody>
</table>
</div>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">name    → عمومی
_name   → داخلی
__name  → خصوصی</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">6. مشکل Attribute خصوصی: خواندن از بیرون</h2>

<p>
اگر Attribute خصوصی باشد، از بیرون نمی‌توانیم بخوانیم یا تغییر بدهیم.
اما گاهی می‌خواهیم این کار را انجام دهیم، فقط به شکل کنترل‌شده.
</p>

<p>
راه‌حل: استفاده از <strong>Property</strong>.
</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">Attribute خصوصی
    ↓
دسترسی کنترل‌شده
    ↓
@property</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">7. <code>@property</code> — خواندن کنترل‌شده</h2>

<p>
<code>@property</code> باعث می‌شود یک متد مثل یک Attribute معمولی
قابل خواندن باشد.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Person:
    def __init__(self, name):
        self.__name = name

    @property
    def name(self):
        return self.__name</div>
</div>

<p>
حالا از بیرون:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">p = Person("Ali")

print(p.name)   # بدون ()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali</div>
</div>

<p>
نکته: <code>p.name</code> بدون پرانتز نوشته می‌شود، اما در واقع
یک متد اجرا می‌شود.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">8. setter — تغییر کنترل‌شده</h2>

<p>
برای اجازه دادن به تغییر، از <code>@name.setter</code> استفاده می‌کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Person:
    def __init__(self, name):
        self.__name = name

    @property
    def name(self):
        return self.__name

    @name.setter
    def name(self, value):
        if not value:
            raise ValueError("Name cannot be empty.")
        self.__name = value</div>
</div>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">p = Person("Ali")

print(p.name)

p.name = "Sara"
print(p.name)

p.name = ""   # ← خطا</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali
Sara
ValueError: Name cannot be empty.</div>
</div>

<p>
این یک نمونه کامل از Encapsulation است:
</p>

<ul>
<li>داده خصوصی است.</li>
<li>خواندن از طریق <code>@property</code> انجام می‌شود.</li>
<li>تغییر از طریق <code>@setter</code> با اعتبارسنجی انجام می‌شود.</li>
</ul>

<hr class="lesson-divider">

<h2 class="lesson-title">9. مثال واقعی: حساب بانکی</h2>

<p>
حالا Encapsulation را روی یک مثال واقعی پیاده می‌کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class BankAccount:
    def __init__(self, owner, balance):
        self.owner = owner
        self.__balance = balance

    @property
    def balance(self):
        return self.__balance

    def deposit(self, amount):
        if amount <= 0:
            raise ValueError("Amount must be positive.")
        self.__balance += amount

    def withdraw(self, amount):
        if amount <= 0:
            raise ValueError("Amount must be positive.")
        if amount > self.__balance:
            raise ValueError("Insufficient funds.")
        self.__balance -= amount</div>
</div>

<p>
استفاده:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">account = BankAccount("Ali", 1000)

print(account.balance)

account.deposit(500)
print(account.balance)

account.withdraw(200)
print(account.balance)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">1000
1500
1300</div>
</div>

<p>
حالا دیگر نمی‌توان از بیرون موجودی را مستقیم تغییر داد:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">account.balance = 999999   # ← خطا می‌دهد</div>
</div>

<div class="code-container">
<span class="code-label">Error</span>
<div class="code-block no-prompt">AttributeError: can't set attribute</div>
</div>

<div class="lesson-important">
<strong>نکته طلایی:</strong>
هر تغییری در داده باید از طریق <strong>متد</strong> انجام شود، نه مستقیم.
این کار منطق برنامه را حفظ می‌کند.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">10. setter برای موجودی حساب</h2>

<p>
اگر بخواهیم موجودی قابل تغییر باشد اما با اعتبارسنجی:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class BankAccount:
    def __init__(self, owner, balance):
        self.owner = owner
        self.__balance = balance

    @property
    def balance(self):
        return self.__balance

    @balance.setter
    def balance(self, value):
        if value < 0:
            raise ValueError("Balance cannot be negative.")
        self.__balance = value</div>
</div>

<p>
حالا می‌توان موجودی را تغییر داد، اما فقط اگر مقدار معتبر باشد.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">account = BankAccount("Ali", 1000)

account.balance = 2000     # مجاز
account.balance = -500     # ← خطا</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">11. اصول طراحی کلاس خوب</h2>

<p>
یک کلاس خوب چند ویژگی دارد:
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>اصل</th>
<th>توضیح</th>
</tr>
</thead>
<tbody>
<tr><td>مسئولیت مشخص</td><td>هر کلاس یک کار مشخص انجام دهد</td></tr>
<tr><td>داده‌های حساس مخفی</td><td>Attributeهای مهم خصوصی باشند</td></tr>
<tr><td>دسترسی کنترل‌شده</td><td>از طریق متد یا property</td></tr>
<tr><td>اعتبارسنجی</td><td>داده نامعتبر وارد نشود</td></tr>
<tr><td>نام‌گذاری روشن</td><td>نام‌ها گویا و دقیق باشند</td></tr>
<tr><td>پرهیز از تکرار</td><td>با Inheritance و کامپوزیشن</td></tr>
</tbody>
</table>
</div>

<div class="lesson-note">
<strong>نکته:</strong>
یک کلاس خوب مثل یک جعبه سیاه است: کاربر نمی‌داند داخلش چه خبر است،
فقط می‌داند چه کارهایی می‌کند.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">12. کامپوزیشن در برابر Inheritance</h2>

<p>
یکی از تصمیم‌های مهم در طراحی کلاس این است که:
از Inheritance استفاده کنیم یا از کامپوزیشن؟
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>مفهوم</th>
<th>معنی</th>
<th>مثال</th>
</tr>
</thead>
<tbody>
<tr><td>Inheritance</td><td>«هست» (is-a)</td><td>Student is a Person</td></tr>
<tr><td>Composition</td><td>«دارد» (has-a)</td><td>Car has an Engine</td></tr>
</tbody>
</table>
</div>

<p>
مثال کامپوزیشن:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Engine:
    def start(self):
        print("Engine started.")


class Car:
    def __init__(self):
        self.engine = Engine()

    def start(self):
        self.engine.start()
        print("Car ready.")</div>
</div>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">car = Car()
car.start()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Engine started.
Car ready.</div>
</div>

<p>
اینجا <code>Car</code> یک <code>Engine</code> <strong>دارد</strong>؛
از آن ارث نبرده.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">13. مدل ذهنی Encapsulation</h2>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">Class
  │
  ├── داده داخلی (Private)
  │       │
  │       ├── @property  → خواندن کنترل‌شده
  │       └── @setter    → تغییر کنترل‌شده
  │
  └── متدهای عمومی       → رفتار قابل استفاده از بیرون</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">نکات مهم جلسه</h2>

<ul>
<li>Encapsulation یعنی محافظت از داده‌های داخلی کلاس.</li>
<li>Attribute عمومی از بیرون قابل دسترسی و تغییر است.</li>
<li>زیرخط <code>_</code> یعنی «داخلی، از بیرون دست نزن».</li>
<li>دو زیرخط <code>__</code> یعنی Attribute خصوصی.</li>
<li><code>@property</code> خواندن کنترل‌شده را ممکن می‌کند.</li>
<li><code>@name.setter</code> تغییر کنترل‌شده را ممکن می‌کند.</li>
<li>اعتبارسنجی داده‌ها در setter یا متد انجام می‌شود.</li>
<li>هر تغییری در داده‌های مهم باید از طریق متد انجام شود.</li>
<li>کامپوزیشن یعنی «داشتن» و Inheritance یعنی «بودن».</li>
<li>طراحی خوب کلاس، کد را امن، خوانا و قابل نگهداری می‌کند.</li>
</ul>

<hr class="lesson-divider">

<h1 class="lesson-title section-scenario">
سناریوی ترکیبی — سیستم ثبت نام کاربر
</h1>

<p>
می‌خواهیم کلاس <code>User</code> بسازیم که:
</p>

<ul>
<li>نام کاربری و ایمیل بگیرد.</li>
<li>رمز عبور را به شکل خصوصی نگه دارد.</li>
<li>امکان تغییر رمز با اعتبارسنجی وجود داشته باشد.</li>
<li>نام کاربری و ایمیل فقط خواندنی باشند.</li>
</ul>

<h3>مرحله ۱ — تعریف کلاس با Attributeهای خصوصی</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class User:
    def __init__(self, username, email, password):
        self.__username = username
        self.__email = email
        self.__password = password</div>
</div>

<h3>مرحله ۲ — افزودن Property برای خواندن</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">    @property
    def username(self):
        return self.__username

    @property
    def email(self):
        return self.__email</div>
</div>

<h3>مرحله ۳ — تغییر رمز با اعتبارسنجی</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">    def change_password(self, old, new):
        if old != self.__password:
            raise ValueError("Old password is incorrect.")
        if len(new) < 6:
            raise ValueError("New password must be at least 6 characters.")
        self.__password = new

    def check_password(self, password):
        return password == self.__password</div>
</div>

<h3>برنامه کامل</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class User:
    def __init__(self, username, email, password):
        self.__username = username
        self.__email = email
        self.__password = password

    @property
    def username(self):
        return self.__username

    @property
    def email(self):
        return self.__email

    def change_password(self, old, new):
        if old != self.__password:
            raise ValueError("Old password is incorrect.")
        if len(new) < 6:
            raise ValueError("New password must be at least 6 characters.")
        self.__password = new

    def check_password(self, password):
        return password == self.__password


u = User("ali_20", "ali@example.com", "secret123")

print(u.username)
print(u.email)

u.change_password("secret123", "newpass456")
print(u.check_password("newpass456"))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">ali_20
ali@example.com
True</div>
</div>

<p>
اگر کاربر بخواهد رمز را مستقیم تغییر دهد:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">u.__password = "hacked"   # ← کار نمی‌کند</div>
</div>

<p>در این برنامه همه مفاهیم جلسه به هم متصل شدند:</p>

<div class="code-container">
<span class="code-label">Final Flow</span>
<div class="code-block no-prompt">class User
  ↓
__username, __email, __password  → خصوصی
  ↓
@property                        → خواندن کنترل‌شده
  ↓
change_password()              → تغییر با اعتبارسنجی
  ↓
check_password()               → بررسی</div>
</div>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>
هر سؤال را ابتدا خودت حل کن، سپس گزینه را انتخاب کن تا پاسخ و توضیح نمایش داده شود.
</p>

<div class="quiz-card">
<p>❓ سؤال ۱ — Encapsulation چه معنایی دارد؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) ارث‌بری از کلاس والد</button>
<button onclick="selectOption(this)">ب) محافظت از داده‌های داخلی کلاس</button>
<button onclick="selectOption(this)">ج) ساخت چند Object از یک کلاس</button>
<button onclick="selectOption(this)">د) حذف متدهای اضافه</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
Encapsulation یعنی داده‌های داخلی کلاس از دسترسی مستقیم بیرونی محافظت شوند.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۲ — Attribute با یک زیرخط (<code>_name</code>) چه معنایی دارد؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) کاملاً خصوصی است</button>
<button onclick="selectOption(this)">ب) داخلی است و بهتر است از بیرون دست نخورد</button>
<button onclick="selectOption(this)">ج) خطا می‌دهد</button>
<button onclick="selectOption(this)">د) از ارث‌بری جلوگیری می‌کند</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
یک زیرخط یک قرارداد است که می‌گوید «داخلی است»؛ ولی Python به‌زور جلوی دسترسی را نمی‌گیرد.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۳ — خروجی کد زیر چیست؟<br>
<code>class A:<br>
&nbsp;&nbsp;&nbsp;&nbsp;def __init__(self):<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;self.__x = 5<br>
<br>
a = A()<br>
print(a.__x)</code></p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>5</code></button>
<button onclick="selectOption(this)">ب) <code>None</code></button>
<button onclick="selectOption(this)">ج) <code>AttributeError</code></button>
<button onclick="selectOption(this)">د) <code>0</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
Attributeهایی که با دو زیرخط شروع می‌شوند از بیرون مستقیماً قابل دسترسی نیستند.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۴ — <code>@property</code> چه کاری انجام می‌دهد؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) Attribute را حذف می‌کند</button>
<button onclick="selectOption(this)">ب) یک متد را مثل Attribute قابل خواندن می‌کند</button>
<button onclick="selectOption(this)">ج) متد را خصوصی می‌کند</button>
<button onclick="selectOption(this)">د) Object جدید می‌سازد</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
با <code>@property</code> یک متد مثل یک Attribute خواندنی به نظر می‌رسد.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۵ — برای تغییر کنترل‌شده یک Attribute از چه چیزی استفاده می‌کنیم؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>@getter</code></button>
<button onclick="selectOption(this)">ب) <code>@setter</code></button>
<button onclick="selectOption(this)">ج) <code>@delete</code></button>
<button onclick="selectOption(this)">د) <code>@update</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
<code>@setter</code> اجازه تغییر کنترل‌شده (همراه با اعتبارسنجی) را می‌دهد.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۶ — کامپوزیشن یعنی چه؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) یک کلاس از کلاس دیگر ارث ببرد</button>
<button onclick="selectOption(this)">ب) یک کلاس، Objectی از کلاس دیگر داشته باشد</button>
<button onclick="selectOption(this)">ج) حذف یک کلاس</button>
<button onclick="selectOption(this)">د) تعریف چند Constructor</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
کامپوزیشن یعنی کلاس از Objectهای دیگر استفاده می‌کند، نه اینکه از آن‌ها ارث ببرد.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۷ — کدام گزینه طراحی درست‌تری برای کلاس حساب بانکی است؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>self.balance = balance</code></button>
<button onclick="selectOption(this)">ب) <code>self._balance = balance</code></button>
<button onclick="selectOption(this)">ج) <code>self.__balance = balance</code> به همراه <code>@property</code> و متدهای deposit/withdraw</button>
<button onclick="selectOption(this)">د) <code>balance = balance</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
ترکیب Attribute خصوصی + Property + متدهای کنترل‌شده، استاندارد Encapsulation است.
</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی جلسه</h2>

<p>
در این جلسه یاد گرفتیم چگونه با Encapsulation داده‌های کلاس را
محافظت کنیم و کلاس‌ها را به شکل حرفه‌ای طراحی کنیم.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>مفهوم</th>
<th>نکته اصلی</th>
</tr>
</thead>
<tbody>
<tr>
<td>Encapsulation</td>
<td>محافظت از داده‌های داخلی کلاس</td>
</tr>
<tr>
<td><code>_name</code></td>
<td>داخلی (قرارداد)</td>
</tr>
<tr>
<td><code>__name</code></td>
<td>خصوصی</td>
</tr>
<tr>
<td><code>@property</code></td>
<td>خواندن کنترل‌شده</td>
</tr>
<tr>
<td><code>@setter</code></td>
<td>تغییر کنترل‌شده</td>
</tr>
<tr>
<td>اعتبارسنجی</td>
<td>داده نامعتبر وارد نشود</td>
</tr>
<tr>
<td>Composition</td>
<td>یک کلاس، Object کلاس دیگر را دارد</td>
</tr>
</tbody>
</table>
</div>

<p>مهم‌ترین الگوی این جلسه را حفظ کن:</p>

<div class="code-container">
<span class="code-label">Core Pattern</span>
<div class="code-block no-prompt">class ClassName:
    def __init__(self, value):
        self.__value = value      # خصوصی

    @property
    def value(self):
        return self.__value       # خواندن

    @value.setter
    def value(self, new_value):
        if invalid(new_value):
            raise ValueError(...)
        self.__value = new_value  # تغییر کنترل‌شده</div>
</div>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Product:
    def __init__(self, name, price):
        self.__name = name
        self.__price = price

    @property
    def price(self):
        return self.__price

    @price.setter
    def price(self, value):
        if value < 0:
            raise ValueError("Price cannot be negative.")
        self.__price = value</div>
</div>

<p>
با این جلسه، فصل ۱۵ — OOP را کامل کردیم.
از این پس می‌توانیم کلاس‌هایی بنویسیم که داده‌هایشان محافظت‌شده،
طراحی‌شان اصولی و رفتارشان کنترل‌شده است.
</p>

<p>
در <strong>فصل ۱۶ — Regular Expressions</strong> وارد دنیای جستجو و
الگوهای متنی می‌شویم و یاد می‌گیریم چگونه الگوهای پیچیده
را در متن پیدا کنیم و پردازش کنیم.
</p>