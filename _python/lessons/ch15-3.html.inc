<div class="section-header">
    <div class="section-badge">۱۵</div>
    <div>
        <h1>Inheritance، <code>super()</code> و Method Overriding</h1>
        <div class="meta">فصل ۱۵ · بخش ۳ از ۴</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
<li>مفهوم <strong>Inheritance</strong> (ارث‌بری) را توضیح بدهی.</li>
<li>یک کلاس فرزند از کلاس والد بسازی.</li>
<li>Attributeها و Methodهای والد را در کلاس فرزند استفاده کنی.</li>
<li>با <code>super()</code> به رفتارهای والد دسترسی پیدا کنی.</li>
<li>Constructor والد را در کلاس فرزند مقداردهی اولیه کنی.</li>
<li>مفهوم <strong>Method Overriding</strong> را توضیح بدهی.</li>
<li>تفاوت ارث‌بری، گسترش کلاس و Override را تشخیص بدهی.</li>
<li>یک ساختار ساده و کاربردی با Inheritance طراحی کنی.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">مقدمه — چرا Inheritance (ارث بری)؟</h2>

<p>
تا اینجا یاد گرفتیم چگونه کلاس و Object بسازیم و ویژگی‌ها و رفتارهای هر کلاس را تعریف کنیم.
اما در پروژه‌های واقعی، معمولاً چند کلاس داریم که بخش زیادی از ویژگی‌ها و رفتارهایشان مشترک است.
</p>

<p>
مثلاً در یک فروشگاه ممکن است کلاس‌های زیر را داشته باشیم:
</p>

<div class="code-container">
<span class="code-label">Example</span>
<div class="code-block no-prompt">Book
Magazine
DVD</div>
</div>

<p>
هر سه مورد یک <strong>Product</strong> هستند و می‌توانند ویژگی‌های مشترکی مثل
نام و قیمت داشته باشند.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>کلاس</th>
<th>ویژگی‌های مشترک</th>
<th>ویژگی اختصاصی</th>
</tr>
</thead>
<tbody>
<tr>
<td>Book</td>
<td>name, price</td>
<td>author</td>
</tr>
<tr>
<td>Magazine</td>
<td>name, price</td>
<td>issue</td>
</tr>
<tr>
<td>DVD</td>
<td>name, price</td>
<td>duration</td>
</tr>
</tbody>
</table>
</div>

<p>
اگر ویژگی‌های مشترک را در هر سه کلاس دوباره بنویسیم، کد تکراری ایجاد می‌شود.
Inheritance به ما اجازه می‌دهد ویژگی‌ها و رفتارهای مشترک را در یک کلاس پایه قرار دهیم
و کلاس‌های تخصصی‌تر را از آن بسازیم.
</p>

<div class="code-container">
<span class="code-label">Mental Model</span>
<div class="code-block no-prompt">Product
   │
   ├── Book
   ├── Magazine
   └── DVD</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">1. Inheritance چیست؟</h2>

<p>
<strong>Inheritance</strong> یا <strong>ارث‌بری</strong> یعنی یک کلاس جدید
بر اساس یک کلاس موجود ساخته شود و بتواند ویژگی‌ها و رفتارهای آن را استفاده کند.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>مفهوم</th>
<th>معنی</th>
</tr>
</thead>
<tbody>
<tr>
<td><strong>Parent Class</strong></td>
<td>کلاس والد یا پایه</td>
</tr>
<tr>
<td><strong>Child Class</strong></td>
<td>کلاس فرزند یا مشتق‌شده</td>
</tr>
<tr>
<td><strong>Inheritance</strong></td>
<td>رابطه ارث‌بری بین فرزند و والد</td>
</tr>
</tbody>
</table>
</div>

<p>
کلاس فرزند می‌تواند:
</p>

<ul>
<li>از ویژگی‌ها و متدهای والد استفاده کند.</li>
<li>ویژگی‌ها و متدهای جدید اضافه کند.</li>
<li>برخی متدهای والد را Override کند.</li>
</ul>

<div class="lesson-important">
<strong>نکته:</strong>
Inheritance به معنی کپی کردن کد والد نیست؛ کلاس فرزند در ساختار کلاس‌ها
با والد رابطه ارث‌بری دارد و می‌تواند رفتارهای والد را استفاده یا تغییر دهد.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">2. ساختار Inheritance در Python</h2>

<p>
برای ساخت کلاس فرزند، نام کلاس والد را داخل پرانتز بعد از نام کلاس فرزند می‌نویسیم:
</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">class ChildClass(ParentClass):
    ...</div>
</div>

<p>
مثال ساده:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Animal:
    def eat(self):
        print("Eating...")


class Dog(Animal):
    def bark(self):
        print("Woof!")</div>
</div>

<p>
در این مثال:
</p>

<ul>
<li><code>Animal</code> کلاس والد است.</li>
<li><code>Dog</code> کلاس فرزند است.</li>
<li><code>Dog</code> متد <code>eat()</code> را از والد می‌تواند استفاده کند.</li>
<li><code>Dog</code> متد جدید <code>bark()</code> را خودش تعریف کرده است.</li>
</ul>

<hr class="lesson-divider">

<h2 class="lesson-title">3. استفاده از Object کلاس فرزند</h2>

<p>
از کلاس فرزند می‌توان Object ساخت و هم از متدهای خودش و هم از متدهای به‌ارث‌رسیده استفاده کرد.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">dog1 = Dog()

dog1.eat()
dog1.bark()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Eating...
Woof!</div>
</div>

<p>
اگر Python متدی را در <code>Dog</code> پیدا نکند، در کلاس والد یعنی <code>Animal</code>
به دنبال آن می‌گردد.
</p>

<div class="code-container">
<span class="code-label">Lookup</span>
<div class="code-block no-prompt">dog1.eat()
   │
   ▼
Dog
   │
   │ eat() پیدا نشد
   ▼
Animal
   │
   └── eat() پیدا شد و اجرا شد</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">4. ارث‌بری <code>__init__()</code></h2>

<p>
کلاس فرزند می‌تواند از <code>__init__()</code> والد استفاده کند؛
البته اگر خودش <code>__init__()</code> تعریف نکند.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Person:
    def __init__(self, name, age):
        self.name = name
        self.age = age

    def show(self):
        print(f"{self.name} - {self.age}")


class Student(Person):
    pass</div>
</div>

<p>
چون <code>Student</code> خودش <code>__init__()</code> ندارد،
می‌توانیم از <code>__init__()</code> والد استفاده کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">s = Student("Ali", 20)

s.show()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali - 20</div>
</div>

<div class="lesson-note">
اگر کلاس فرزند <code>__init__()</code> خودش را تعریف نکند،
Python می‌تواند از Initializer قابل‌استفاده در کلاس والد استفاده کند.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">5. وقتی فرزند <code>__init__()</code> خودش را دارد</h2>

<p>
فرض کن <code>Student</code> علاوه بر <code>name</code> و <code>age</code>،
یک <code>student_id</code> هم داشته باشد.
</p>

<p>
در این حالت باید <code>__init__()</code> جدیدی برای فرزند تعریف کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Person:
    def __init__(self, name, age):
        self.name = name
        self.age = age


class Student(Person):
    def __init__(self, name, age, student_id):
        self.name = name
        self.age = age
        self.student_id = student_id</div>
</div>

<p>
این کد درست است، اما <code>name</code> و <code>age</code> را دوباره نوشته‌ایم.
این همان جایی است که <code>super()</code> مفید می‌شود.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">6. <code>super()</code> چیست؟</h2>

<p>
<code>super()</code> راهی برای دسترسی به پیاده‌سازی کلاس والد از داخل کلاس فرزند است.
در Inheritance معمولاً از آن برای اجرای <code>__init__()</code> یا یک متد والد استفاده می‌کنیم.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>عبارت</th>
<th>کاربرد</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>super().__init__(...)</code></td>
<td>فراخوانی <code>__init__()</code> والد</td>
</tr>
<tr>
<td><code>super().method()</code></td>
<td>فراخوانی متد والد</td>
</tr>
</tbody>
</table>
</div>

<p>
مثال:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Person:
    def __init__(self, name, age):
        self.name = name
        self.age = age


class Student(Person):
    def __init__(self, name, age, student_id):
        super().__init__(name, age)
        self.student_id = student_id</div>
</div>

<p>
در اینجا:
</p>

<ul>
<li><code>super().__init__(name, age)</code> بخش مربوط به والد را مقداردهی می‌کند.</li>
<li><code>self.student_id = student_id</code> ویژگی مخصوص <code>Student</code> را اضافه می‌کند.</li>
</ul>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">Student(...)
      │
      ▼
super().__init__(name, age)
      │
      ├── self.name
      └── self.age
      │
      ▼
self.student_id
      │
      └── ویژگی مخصوص Student</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">7. چرا <code>super()</code> بهتر از تکرار کد است؟</h2>

<h3>بدون <code>super()</code></h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student(Person):
    def __init__(self, name, age, student_id):
        self.name = name
        self.age = age
        self.student_id = student_id</div>
</div>

<p>
در این روش منطق مقداردهی <code>Person</code> دوباره در <code>Student</code> نوشته شده است.
اگر منطق والد تغییر کند، ممکن است مجبور شویم چند کلاس فرزند را نیز تغییر دهیم.
</p>

<h3>با <code>super()</code></h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student(Person):
    def __init__(self, name, age, student_id):
        super().__init__(name, age)
        self.student_id = student_id</div>
</div>

<p>
در این روش، مسئولیت مقداردهی ویژگی‌های مشترک در کلاس والد باقی می‌ماند
و کلاس فرزند فقط بخش مخصوص خودش را اضافه می‌کند.
</p>

<div class="lesson-important">
<strong>الگوی مناسب:</strong>
اگر کلاس فرزند <code>__init__()</code> خودش را دارد و لازم است بخش مربوط به والد نیز اجرا شود،
معمولاً از <code>super().__init__(...)</code> استفاده می‌کنیم.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">8. Method Overriding چیست؟</h2>

<p>
<strong>Method Overriding</strong> یعنی کلاس فرزند متدی با همان نام یک متد والد تعریف کند
تا رفتار آن متد برای Objectهای فرزند متفاوت شود.
</p>

<p>
مثال:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Animal:
    def speak(self):
        print("Some sound...")


class Dog(Animal):
    def speak(self):
        print("Woof!")</div>
</div>

<p>
هر دو کلاس متد <code>speak()</code> دارند، اما پیاده‌سازی آن‌ها متفاوت است.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">a = Animal()
d = Dog()

a.speak()
d.speak()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Some sound...
Woof!</div>
</div>

<p>
وقتی <code>d.speak()</code> اجرا می‌شود، Python ابتدا متد را در کلاس <code>Dog</code>
پیدا می‌کند و همان نسخه را اجرا می‌کند.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">9. تفاوت استفاده از متد والد و Override</h2>

<p>
این دو مفهوم را با هم اشتباه نکن:
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>مفهوم</th>
<th>اتفاقی که می‌افتد</th>
</tr>
</thead>
<tbody>
<tr>
<td>Inheritance</td>
<td>فرزند می‌تواند رفتارهای والد را استفاده کند.</td>
</tr>
<tr>
<td>Override</td>
<td>فرزند نسخه خودش از یک متد والد را تعریف می‌کند.</td>
</tr>
<tr>
<td><code>super().method()</code></td>
<td>فرزند می‌تواند پیاده‌سازی والد را نیز فراخوانی کند.</td>
</tr>
</tbody>
</table>
</div>

<div class="code-container">
<span class="code-label">Mental Model</span>
<div class="code-block no-prompt">Parent
   │
   ├── method()
   │
   ▼
Child
   │
   ├── استفاده از method() والد
   │
   └── یا Override کردن method()</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">10. استفاده از <code>super()</code> بعد از Override</h2>

<p>
گاهی نمی‌خواهیم رفتار والد را کاملاً کنار بگذاریم.
می‌خواهیم ابتدا منطق والد اجرا شود و سپس رفتار جدیدی به آن اضافه کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Animal:
    def speak(self):
        print("Some sound...")


class Dog(Animal):
    def speak(self):
        super().speak()
        print("Woof!")</div>
</div>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">d = Dog()
d.speak()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Some sound...
Woof!</div>
</div>

<p>
در اینجا:
</p>

<ul>
<li><code>super().speak()</code> نسخه والد را اجرا می‌کند.</li>
<li><code>print("Woof!")</code> رفتار جدید کلاس فرزند است.</li>
</ul>

<div class="lesson-note">
Override می‌تواند رفتار والد را کاملاً جایگزین کند یا با کمک <code>super()</code>
آن رفتار را حفظ کرده و گسترش دهد.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">11. Inheritance فقط برای Methodها نیست</h2>

<p>
کلاس فرزند می‌تواند Attributeهای تعریف‌شده در والد را نیز از طریق Object به ارث ببرد.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Person:
    def __init__(self, name):
        self.name = name


class Student(Person):
    pass


s = Student("Ali")

print(s.name)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali</div>
</div>

<p>
همچنین فرزند می‌تواند Attribute جدید خودش را اضافه کند:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student(Person):
    def __init__(self, name, student_id):
        super().__init__(name)
        self.student_id = student_id</div>
</div>

<p>
در نتیجه Object ساخته‌شده از <code>Student</code> هم اطلاعات والد را دارد و هم اطلاعات مخصوص خودش را.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">12. مثال واقعی — Product و DigitalProduct</h2>

<p>
فرض کنیم یک فروشگاه داریم. همه محصولات نام، قیمت و روش محاسبه قیمت نهایی دارند.
</p>

<p>
ابتدا کلاس پایه را می‌سازیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Product:
    tax_rate = 0.09

    def __init__(self, name, price):
        self.name = name
        self.price = price

    def final_price(self):
        return self.price * (1 + self.tax_rate)

    def show(self):
        print(f"{self.name} - {self.final_price():.2f}")</div>
</div>

<p>
حالا فرض کنیم محصولات دیجیتال مالیات ندارند.
می‌توانیم فقط مقدار <code>tax_rate</code> را در کلاس فرزند تغییر دهیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class DigitalProduct(Product):
    tax_rate = 0</div>
</div>

<p>
لازم نیست <code>final_price()</code> را دوباره بنویسیم.
متد والد هنگام اجرا از <code>tax_rate</code> مربوط به Object استفاده می‌کند.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">p1 = Product("Mouse", 100)
p2 = DigitalProduct("E-Book", 100)

p1.show()
p2.show()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Mouse - 109.00
E-Book - 100.00</div>
</div>

<p>
این مثال نشان می‌دهد که فرزند می‌تواند از کد والد استفاده کند و فقط بخشی از رفتار یا داده موردنیاز خود را تغییر دهد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">13. مثال کامل — <code>super()</code> + Override</h2>

<p>
حالا سه مفهوم اصلی را در یک مثال ترکیب کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Person:
    def __init__(self, name, age):
        self.name = name
        self.age = age

    def show(self):
        print(f"Name: {self.name}")
        print(f"Age: {self.age}")


class Student(Person):
    def __init__(self, name, age, student_id):
        super().__init__(name, age)
        self.student_id = student_id

    def show(self):
        super().show()
        print(f"Student ID: {self.student_id}")</div>
</div>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">s = Student("Ali", 20, "S1001")
s.show()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Name: Ali
Age: 20
Student ID: S1001</div>
</div>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>خط کد</th>
<th>نقش</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>class Student(Person)</code></td>
<td>Inheritance</td>
</tr>
<tr>
<td><code>super().__init__(name, age)</code></td>
<td>اجرای <code>__init__()</code> والد</td>
</tr>
<tr>
<td><code>self.student_id = student_id</code></td>
<td>افزودن Attribute جدید</td>
</tr>
<tr>
<td><code>def show(self)</code></td>
<td>Override کردن متد والد</td>
</tr>
<tr>
<td><code>super().show()</code></td>
<td>اجرای متد والد</td>
</tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">14. سناریوی کاربردی — سیستم کارمندان</h2>

<p>
می‌خواهیم یک سیستم ساده برای مدیریت کارمندان شرکت طراحی کنیم.
</p>

<p>نیازهای سیستم:</p>

<ul>
<li>هر کارمند نام و حقوق پایه دارد.</li>
<li>حقوق معمولی برابر حقوق پایه است.</li>
<li>مدیر علاوه بر حقوق پایه، پاداش دریافت می‌کند.</li>
<li>اطلاعات هر کارمند باید نمایش داده شود.</li>
</ul>

<h3>مرحله ۱ — کلاس پایه <code>Employee</code></h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Employee:
    def __init__(self, name, base_salary):
        self.name = name
        self.base_salary = base_salary

    def calculate_salary(self):
        return self.base_salary

    def show(self):
        print(f"Name: {self.name}")
        print(f"Salary: {self.calculate_salary():.2f}")</div>
</div>

<h3>مرحله ۲ — کلاس فرزند <code>Manager</code></h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Manager(Employee):
    def __init__(self, name, base_salary, bonus):
        super().__init__(name, base_salary)
        self.bonus = bonus

    def calculate_salary(self):
        return self.base_salary + self.bonus

    def show(self):
        super().show()
        print(f"Bonus: {self.bonus}")</div>
</div>

<p>
در <code>Manager</code> دو متد والد را Override کرده‌ایم:
</p>

<ul>
<li><code>calculate_salary()</code> برای محاسبه حقوق مدیر.</li>
<li><code>show()</code> برای نمایش اطلاعات اضافه.</li>
</ul>

<h3>مرحله ۳ — استفاده از کلاس‌ها</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">e1 = Employee("Ali", 5000)
e2 = Manager("Sara", 6000, 2000)

e1.show()

print("-----")

e2.show()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Name: Ali
Salary: 5000.00
-----
Name: Sara
Salary: 8000.00
Bonus: 2000</div>
</div>

<h3>برنامه کامل</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Employee:
    def __init__(self, name, base_salary):
        self.name = name
        self.base_salary = base_salary

    def calculate_salary(self):
        return self.base_salary

    def show(self):
        print(f"Name: {self.name}")
        print(f"Salary: {self.calculate_salary():.2f}")


class Manager(Employee):
    def __init__(self, name, base_salary, bonus):
        super().__init__(name, base_salary)
        self.bonus = bonus

    def calculate_salary(self):
        return self.base_salary + self.bonus

    def show(self):
        super().show()
        print(f"Bonus: {self.bonus}")


e1 = Employee("Ali", 5000)
e2 = Manager("Sara", 6000, 2000)

e1.show()

print("-----")

e2.show()</div>
</div>

<div class="code-container">
<span class="code-label">Final Flow</span>
<div class="code-block no-prompt">Employee (Parent)
   │
   ├── __init__()
   ├── calculate_salary()
   └── show()
        │
        ▼
Manager (Child)
   │
   ├── super().__init__()   → استفاده از منطق والد
   ├── calculate_salary()   → Override
   └── show()               → Override + super()</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">15. سه مفهوم اصلی را با هم مقایسه کنیم</h2>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>مفهوم</th>
<th>کار اصلی</th>
<th>مثال</th>
</tr>
</thead>
<tbody>
<tr>
<td><strong>Inheritance</strong></td>
<td>ساخت کلاس جدید بر اساس کلاس موجود</td>
<td><code>class Manager(Employee)</code></td>
</tr>
<tr>
<td><strong>super()</strong></td>
<td>دسترسی به پیاده‌سازی والد</td>
<td><code>super().__init__(...)</code></td>
</tr>
<tr>
<td><strong>Override</strong></td>
<td>تعریف نسخه جدید از متد والد</td>
<td><code>def show(self)</code></td>
</tr>
</tbody>
</table>
</div>

<div class="code-container">
<span class="code-label">Quick Mental Model</span>
<div class="code-block no-prompt">Inheritance
    ↓
فرزند از والد استفاده می‌کند

super()
    ↓
فرزند به پیاده‌سازی والد دسترسی پیدا می‌کند

Override
    ↓
فرزند رفتار یک متد را تغییر می‌دهد</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">16. چه زمانی از Inheritance استفاده کنیم؟</h2>

<p>
Inheritance زمانی مناسب است که بین دو کلاس یک رابطه منطقی
<strong>«یک نوع از» (is-a)</strong> وجود داشته باشد.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>رابطه</th>
<th>Inheritance مناسب است؟</th>
</tr>
</thead>
<tbody>
<tr>
<td>Dog یک Animal است</td>
<td>بله</td>
</tr>
<tr>
<td>Manager یک Employee است</td>
<td>بله</td>
</tr>
<tr>
<td>Car یک Vehicle است</td>
<td>بله</td>
</tr>
<tr>
<td>Engine یک Car است</td>
<td>معمولاً خیر</td>
</tr>
</tbody>
</table>
</div>

<p>
در مثال آخر، موتور <strong>بخشی از</strong> خودرو است، نه یک نوع خودرو.
این تفاوت در طراحی کلاس‌ها اهمیت زیادی دارد.
</p>

<div class="lesson-important">
<strong>قاعده ساده:</strong>
اگر بتوانی جمله «X یک نوع Y است» را منطقی بگویی،
Inheritance می‌تواند گزینه مناسبی باشد.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">17. نکات کلیدی جلسه</h2>

<ul>
<li><strong>Inheritance</strong> یعنی ساخت یک کلاس بر اساس کلاس والد.</li>
<li>ساختار ارث‌بری به صورت <code>class Child(Parent):</code> است.</li>
<li>کلاس فرزند می‌تواند متدها و Attributeهای والد را استفاده کند.</li>
<li>کلاس فرزند می‌تواند ویژگی‌ها و متدهای جدید اضافه کند.</li>
<li>اگر فرزند <code>__init__()</code> خودش را داشته باشد، می‌تواند با <code>super().__init__()</code> منطق والد را اجرا کند.</li>
<li><code>super().method()</code> برای دسترسی به پیاده‌سازی متد والد استفاده می‌شود.</li>
<li><strong>Method Overriding</strong> یعنی فرزند متدی با همان نام متد والد تعریف کند.</li>
<li>Override می‌تواند رفتار والد را کاملاً تغییر دهد یا با <code>super()</code> آن را گسترش دهد.</li>
<li>Inheritance برای کاهش تکرار کد و مدل‌سازی رابطه‌های منطقی بین کلاس‌ها مفید است.</li>
</ul>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>
هر سؤال را ابتدا خودت حل کن، سپس گزینه را انتخاب کن تا پاسخ و توضیح نمایش داده شود.
</p>

<div class="quiz-card">
<p>❓ سؤال ۱ — کدام گزینه Inheritance را درست توضیح می‌دهد؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) ساخت چند Object از یک Class</button>
<button onclick="selectOption(this)">ب) ساخت یک کلاس بر اساس کلاس والد و استفاده از ویژگی‌ها و رفتارهای آن</button>
<button onclick="selectOption(this)">ج) حذف متدهای یک کلاس</button>
<button onclick="selectOption(this)">د) کپی دستی کدهای یک کلاس در کلاس دیگر</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
در Inheritance، کلاس فرزند بر اساس کلاس والد ساخته می‌شود و می‌تواند از ویژگی‌ها و رفتارهای آن استفاده کند.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۲ — کدام گزینه یک کلاس فرزند را به‌درستی تعریف می‌کند؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>class Child extends Parent:</code></button>
<button onclick="selectOption(this)">ب) <code>class Child(Parent):</code></button>
<button onclick="selectOption(this)">ج) <code>class Child : Parent</code></button>
<button onclick="selectOption(this)">د) <code>class Child inherit Parent:</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
در Python نام کلاس والد داخل پرانتز بعد از نام کلاس فرزند نوشته می‌شود.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۳ — کاربرد اصلی <code>super().__init__(...)</code> چیست؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) ساخت یک Object جدید</button>
<button onclick="selectOption(this)">ب) اجرای <code>__init__()</code> کلاس والد</button>
<button onclick="selectOption(this)">ج) حذف Constructor فرزند</button>
<button onclick="selectOption(this)">د) ایجاد یک کلاس جدید</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
<code>super().__init__(...)</code> برای اجرای Initializer والد از داخل کلاس فرزند استفاده می‌شود.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۴ — خروجی کد زیر چیست؟</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Animal:
    def speak(self):
        print("Sound")


class Dog(Animal):
    def speak(self):
        print("Woof")


d = Dog()
d.speak()</div>
</div>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>Sound</code></button>
<button onclick="selectOption(this)">ب) <code>Woof</code></button>
<button onclick="selectOption(this)">ج) هر دو</button>
<button onclick="selectOption(this)">د) خطا</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
متد <code>speak()</code> در <code>Dog</code> متد والد را Override کرده است.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۵ — کدام گزینه Method Overriding را نشان می‌دهد؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) تعریف یک متد جدید با نام متفاوت در فرزند</button>
<button onclick="selectOption(this)">ب) تعریف متدی با همان نام متد والد در کلاس فرزند</button>
<button onclick="selectOption(this)">ج) ساخت Object از کلاس والد</button>
<button onclick="selectOption(this)">د) استفاده از یک Attribute والد</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
در Override، کلاس فرزند متدی با همان نام متد والد تعریف می‌کند و پیاده‌سازی موردنظر خودش را ارائه می‌دهد.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۶ — خروجی کد زیر چیست؟</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class A:
    def hello(self):
        print("A")


class B(A):
    def hello(self):
        super().hello()
        print("B")


B().hello()</div>
</div>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) فقط <code>A</code></button>
<button onclick="selectOption(this)">ب) فقط <code>B</code></button>
<button onclick="selectOption(this)">ج) ابتدا <code>A</code> و سپس <code>B</code></button>
<button onclick="selectOption(this)">د) خطا</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
<code>super().hello()</code> ابتدا متد والد را اجرا می‌کند و سپس دستور بعدی در متد فرزند اجرا می‌شود.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۷ — خروجی کد زیر چیست؟</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Employee:
    def calculate_salary(self):
        return 5000


class Manager(Employee):
    def calculate_salary(self):
        return 8000


e = Employee()
m = Manager()

print(e.calculate_salary())
print(m.calculate_salary())</div>
</div>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>5000</code> و <code>5000</code></button>
<button onclick="selectOption(this)">ب) <code>8000</code> و <code>8000</code></button>
<button onclick="selectOption(this)">ج) <code>5000</code> و <code>8000</code></button>
<button onclick="selectOption(this)">د) خطا</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
Object مربوط به <code>Employee</code> متد والد را اجرا می‌کند،
اما <code>Manager</code> نسخه Override شده خودش را اجرا می‌کند.
</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی جلسه</h2>

<p>
در این جلسه یاد گرفتیم چگونه با Inheritance یک کلاس عمومی را به کلاس‌های تخصصی‌تر تبدیل کنیم
و بدون تکرار کد، رفتارهای جدید به آن‌ها اضافه یا رفتارهای قبلی را تغییر دهیم.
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
<td>Inheritance</td>
<td>ساخت کلاس فرزند بر اساس کلاس والد</td>
</tr>
<tr>
<td>Parent</td>
<td>کلاس پایه</td>
</tr>
<tr>
<td>Child</td>
<td>کلاس مشتق‌شده</td>
</tr>
<tr>
<td><code>class Child(Parent)</code></td>
<td>ساختار تعریف ارث‌بری</td>
</tr>
<tr>
<td><code>super()</code></td>
<td>دسترسی به پیاده‌سازی والد</td>
</tr>
<tr>
<td><code>super().__init__()</code></td>
<td>اجرای Initializer والد</td>
</tr>
<tr>
<td>Method Overriding</td>
<td>تعریف نسخه جدید یک متد در فرزند</td>
</tr>
<tr>
<td>Extend</td>
<td>اضافه کردن ویژگی یا رفتار جدید به فرزند</td>
</tr>
</tbody>
</table>
</div>

<p>الگوی اصلی این جلسه:</p>

<div class="code-container">
<span class="code-label">Core Pattern</span>
<div class="code-block no-prompt">class Parent:
    def __init__(self, ...):
        ...

    def method(self):
        ...


class Child(Parent):
    def __init__(self, ...):
        super().__init__(...)
        ...

    def method(self):
        super().method()
        ...</div>
</div>

<p>
این الگو را می‌توان به صورت ساده این‌طور به خاطر سپرد:
</p>

<div class="code-container">
<span class="code-label">Remember</span>
<div class="code-block no-prompt">Inheritance → استفاده از قابلیت‌های والد

super() → دسترسی به پیاده‌سازی والد

Override → تغییر یا گسترش رفتار والد

Child = Parent + قابلیت‌های جدید</div>
</div>

<p>
در <strong>بخش ۴ فصل ۱۵ — Encapsulation و طراحی کلاس</strong> یاد می‌گیریم
چگونه دسترسی به داده‌های داخل کلاس را کنترل کنیم، Attributeها را مدیریت کنیم
و کلاس‌ها را با ساختار مناسب‌تری طراحی کنیم.
</p>