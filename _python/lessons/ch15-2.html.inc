<div class="section-header">
    <div class="section-badge">۱۵</div>
    <div>
        <h1>Constructor، <code>__init__()</code> و Instance/Class Attributes</h1>
        <div class="meta">فصل ۱۵ · بخش ۲ از ۴</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
<li>مفهوم <strong>Constructor</strong> را توضیح بدهی.</li>
<li>متد <code>__init__()</code> را در یک Class تعریف کنی.</li>
<li>هنگام ساخت Object، مقدار اولیه به آن بدهی.</li>
<li>Attributeهای Object را داخل <code>__init__()</code> مقداردهی کنی.</li>
<li>مفهوم <strong>Instance Attribute</strong> را درک کنی.</li>
<li>مفهوم <strong>Class Attribute</strong> را درک کنی.</li>
<li>تفاوت Instance Attribute و Class Attribute را تشخیص بدهی.</li>
<li>برای پارامترهای Constructor مقدار پیش‌فرض تعیین کنی.</li>
<li>کلاس‌های واقعی‌تر و قابل استفاده مجدد طراحی کنی.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">1. مشکل روش جلسه قبل</h2>

<p>
در جلسه قبل یاد گرفتیم چگونه Class و Object بسازیم و Attributeها را به Object
اضافه کنیم.
</p>

<p>
اما برای مقداردهی Object مجبور بودیم ابتدا آن را بسازیم و سپس Attributeها را
جداگانه مقداردهی کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student:
    def show_info(self):
        print(self.name, self.age)


student1 = Student()

student1.name = "Ali"
student1.age = 20</div>
</div>

<p>
این روش برای یادگیری مناسب است، اما در برنامه واقعی بهتر است Object از همان
لحظه ساخت، اطلاعات اولیه موردنیاز خود را داشته باشد.
</p>

<p>
می‌خواهیم به جای چند خط بالا بتوانیم بنویسیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">student1 = Student("Ali", 20)</div>
</div>

<p>
برای این کار از <strong>Constructor</strong> و متد <code>__init__()</code>
استفاده می‌کنیم.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">2. Constructor چیست؟</h2>

<p>
<strong>Constructor</strong> بخشی از طراحی Class است که هنگام ایجاد یک Object
برای انجام مقداردهی اولیه اجرا می‌شود.
</p>

<p>
در Python، متدی که معمولاً برای این کار استفاده می‌شود
<strong><code>__init__()</code></strong> است.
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
<tr>
<td><strong>Constructor</strong></td>
<td>برای آماده‌سازی Object هنگام ایجاد آن استفاده می‌شود.</td>
</tr>
<tr>
<td><code>__init__()</code></td>
<td>متدی ویژه در Python برای مقداردهی اولیه Object</td>
</tr>
<tr>
<td>زمان اجرا</td>
<td>هنگام ساخت Object</td>
</tr>
<tr>
<td>کاربرد اصلی</td>
<td>قرار دادن وضعیت اولیه Object</td>
</tr>
</tbody>
</table>
</div>

<div class="lesson-important">
<strong>نکته:</strong>
در سطح این دوره، <code>__init__()</code> را به‌عنوان متدی در نظر بگیر که
هنگام ساخت Object برای مقداردهی اولیه آن اجرا می‌شود.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">3. اولین <code>__init__()</code></h2>

<p>
ساختار ساده Constructor:
</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">class ClassName:
    def __init__(self):
        # مقداردهی اولیه</div>
</div>

<p>
مثلاً:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Car:
    def __init__(self):
        print("A new car is created.")</div>
</div>

<p>
حالا با ساخت هر Object، <code>__init__()</code> اجرا می‌شود:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">car1 = Car()
car2 = Car()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">A new car is created.
A new car is created.</div>
</div>

<p>
ما فقط <code>Car()</code> را صدا زدیم؛ Python در فرایند ساخت Object،
<code>__init__()</code> را برای مقداردهی اولیه اجرا کرد.
</p>

<div class="lesson-note">
<strong>نکته:</strong>
در استفاده معمول، نیازی نیست <code>__init__()</code> را مستقیم صدا بزنی.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">4. مقداردهی Attributeها در <code>__init__()</code></h2>

<p>
مهم‌ترین کاربرد <code>__init__()</code> این است که Attributeهای اولیه Object
را همان ابتدا ایجاد و مقداردهی کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Car:
    def __init__(self):
        self.brand = "Toyota"
        self.color = "Red"
        self.speed = 0</div>
</div>

<p>
حالا هر Object جدید، این Attributeها را خواهد داشت:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">car1 = Car()

print(car1.brand)
print(car1.color)
print(car1.speed)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Toyota
Red
0</div>
</div>

<p>
در این مثال:
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Attribute</th>
<th>مقدار اولیه</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>brand</code></td>
<td><code>"Toyota"</code></td>
</tr>
<tr>
<td><code>color</code></td>
<td><code>"Red"</code></td>
</tr>
<tr>
<td><code>speed</code></td>
<td><code>0</code></td>
</tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">5. Constructor با پارامتر</h2>

<p>
اگر بخواهیم Objectهای مختلف با اطلاعات مختلف ساخته شوند،
می‌توانیم برای <code>__init__()</code> پارامتر تعریف کنیم.
</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">class ClassName:
    def __init__(self, param1, param2):
        self.attr1 = param1
        self.attr2 = param2</div>
</div>

<p>
مثلاً:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Car:
    def __init__(self, brand, color):
        self.brand = brand
        self.color = color
        self.speed = 0</div>
</div>

<p>
حالا هنگام ساخت Object، مقدارهای موردنیاز را ارسال می‌کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">car1 = Car("Toyota", "Red")
car2 = Car("BMW", "Black")

print(car1.brand, car1.color)
print(car2.brand, car2.color)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Toyota Red
BMW Black</div>
</div>

<p>
فرایند را می‌توان این‌طور تصور کرد:
</p>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">Car("Toyota", "Red")
        ↓
ساخت Object
        ↓
اجرای __init__()
        ↓
self.brand = "Toyota"
self.color = "Red"</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">6. ارتباط پارامترها با <code>self</code></h2>

<p>
در Constructor معمولاً یک پارامتر ورودی را در Attribute مربوط به Object ذخیره می‌کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student:
    def __init__(self, name, age):
        self.name = name
        self.age = age</div>
</div>

<p>
در اینجا دو مفهوم متفاوت داریم:
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>عبارت</th>
<th>نقش</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>name</code></td>
<td>پارامتری که هنگام ساخت Object دریافت می‌شود</td>
</tr>
<tr>
<td><code>self.name</code></td>
<td>Attribute مربوط به Object</td>
</tr>
<tr>
<td><code>age</code></td>
<td>پارامتر ورودی</td>
</tr>
<tr>
<td><code>self.age</code></td>
<td>Attribute مربوط به Object</td>
</tr>
</tbody>
</table>
</div>

<p>
پس:
</p>

<div class="code-container">
<span class="code-label">Concept</span>
<div class="code-block no-prompt">self.name = name
     ↑          ↑
 Attribute    Parameter</div>
</div>

<div class="lesson-important">
<strong>نکته کلیدی:</strong>
سمت راست، مقدار ورودی را نشان می‌دهد و سمت چپ، Attribute مربوط به Object را مشخص می‌کند.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">7. یک Class کامل با Constructor</h2>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student:
    def __init__(self, name, age):
        self.name = name
        self.age = age

    def show_info(self):
        print(f"Name: {self.name}")
        print(f"Age: {self.age}")</div>
</div>

<p>
حالا می‌توانیم Objectها را مستقیماً با اطلاعات اولیه بسازیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">s1 = Student("Ali", 20)
s2 = Student("Sara", 22)

s1.show_info()
s2.show_info()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Name: Ali
Age: 20
Name: Sara
Age: 22</div>
</div>

<p>
این ساختار یکی از الگوهای اصلی طراحی Class در Python است:
</p>

<div class="code-container">
<span class="code-label">Pattern</span>
<div class="code-block no-prompt">class ClassName:

    def __init__(self, ...):
        # مقداردهی اولیه
        ...

    def method(self):
        # رفتار Object
        ...</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">8. مقدار پیش‌فرض در Constructor</h2>

<p>
می‌توانیم برای پارامترهای <code>__init__()</code> مقدار پیش‌فرض تعیین کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Car:
    def __init__(self, brand, color="White"):
        self.brand = brand
        self.color = color</div>
</div>

<p>
اگر هنگام ساخت Object رنگ را مشخص نکنیم، مقدار <code>"White"</code> استفاده می‌شود:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">car1 = Car("Toyota")
car2 = Car("BMW", "Black")

print(car1.color)
print(car2.color)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">White
Black</div>
</div>

<div class="lesson-important">
<strong>قانون:</strong>
پارامترهای بدون مقدار پیش‌فرض باید قبل از پارامترهای دارای مقدار پیش‌فرض قرار بگیرند.
</div>

<div class="code-container">
<span class="code-label">Correct</span>
<div class="code-block no-prompt">def __init__(self, name, age=18):
    ...</div>
</div>

<div class="code-container">
<span class="code-label">Incorrect</span>
<div class="code-block no-prompt">def __init__(self, age=18, name):
    ...</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">9. Instance Attribute چیست؟</h2>

<p>
Attributeهایی که متعلق به یک Object مشخص هستند،
<strong>Instance Attribute</strong> نام دارند.
</p>

<p>
معمولاً این Attributeها را داخل <code>__init__()</code> و با <code>self</code>
تعریف می‌کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Car:
    def __init__(self, brand):
        self.brand = brand</div>
</div>

<p>
در اینجا <code>self.brand</code> یک Instance Attribute است.
هر Object مقدار مستقل خودش را دارد.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">car1 = Car("Toyota")
car2 = Car("BMW")

car1.brand = "Honda"

print(car1.brand)
print(car2.brand)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Honda
BMW</div>
</div>

<p>
تغییر Attribute در <code>car1</code> روی <code>car2</code> تأثیری ندارد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">10. Class Attribute چیست؟</h2>

<p>
گاهی یک داده بین تمام Objectهای یک Class مشترک است.
در این حالت می‌توان آن را مستقیماً داخل Class و بیرون از متدها تعریف کرد.
</p>

<p>
به این نوع داده <strong>Class Attribute</strong> می‌گوییم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Car:
    wheels = 4

    def __init__(self, brand):
        self.brand = brand</div>
</div>

<p>
در این مثال:
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Attribute</th>
<th>نوع</th>
<th>دلیل</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>wheels</code></td>
<td>Class Attribute</td>
<td>داخل Class و خارج از متد تعریف شده است</td>
</tr>
<tr>
<td><code>self.brand</code></td>
<td>Instance Attribute</td>
<td>برای هر Object مقدار مستقل دارد</td>
</tr>
</tbody>
</table>
</div>

<p>
دسترسی به Class Attribute:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">car1 = Car("Toyota")
car2 = Car("BMW")

print(car1.wheels)
print(car2.wheels)
print(Car.wheels)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">4
4
4</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">11. تفاوت Instance و Class Attribute</h2>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>ویژگی</th>
<th>Instance Attribute</th>
<th>Class Attribute</th>
</tr>
</thead>
<tbody>
<tr>
<td>محل تعریف معمول</td>
<td>داخل <code>__init__()</code></td>
<td>مستقیماً داخل Class</td>
</tr>
<tr>
<td>وابستگی</td>
<td>مخصوص هر Object</td>
<td>متعلق به Class</td>
</tr>
<tr>
<td>مقدار</td>
<td>می‌تواند برای هر Object متفاوت باشد</td>
<td>معمولاً بین Objectها مشترک است</td>
</tr>
<tr>
<td>مثال</td>
<td><code>self.brand</code></td>
<td><code>wheels</code></td>
</tr>
<tr>
<td>دسترسی</td>
<td><code>car1.brand</code></td>
<td><code>Car.wheels</code></td>
</tr>
</tbody>
</table>
</div>

<p>
یک مثال کامل:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Car:
    wheels = 4

    def __init__(self, brand, color):
        self.brand = brand
        self.color = color


car1 = Car("Toyota", "Red")
car2 = Car("BMW", "Black")</div>
</div>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Object</th>
<th>brand</th>
<th>color</th>
<th>wheels</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>car1</code></td>
<td>Toyota</td>
<td>Red</td>
<td>4</td>
</tr>
<tr>
<td><code>car2</code></td>
<td>BMW</td>
<td>Black</td>
<td>4</td>
</tr>
</tbody>
</table>
</div>

<p>
در اینجا <code>brand</code> و <code>color</code> برای هر Object جدا هستند،
اما <code>wheels</code> یک ویژگی مشترک Class است.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">12. چه زمانی از Class Attribute استفاده کنیم؟</h2>

<p>
وقتی یک مقدار برای همه Objectهای یک Class یکسان و مشترک است،
Class Attribute می‌تواند انتخاب مناسبی باشد.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Class</th>
<th>Class Attribute</th>
<th>Instance Attribute</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>Car</code></td>
<td><code>wheels</code></td>
<td><code>brand</code></td>
</tr>
<tr>
<td><code>Student</code></td>
<td><code>school</code></td>
<td><code>name</code></td>
</tr>
<tr>
<td><code>Employee</code></td>
<td><code>company</code></td>
<td><code>name</code></td>
</tr>
<tr>
<td><code>Product</code></td>
<td><code>tax_rate</code></td>
<td><code>name</code> و <code>price</code></td>
</tr>
</tbody>
</table>
</div>

<p>
مثلاً:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Employee:
    company = "OpenAI"

    def __init__(self, name):
        self.name = name


e1 = Employee("Ali")
e2 = Employee("Sara")

print(e1.company, e1.name)
print(e2.company, e2.name)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">OpenAI Ali
OpenAI Sara</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">13. دسترسی به Class Attribute داخل Method</h2>

<p>
Class Attribute را می‌توان از داخل Method نیز استفاده کرد.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Employee:
    company = "OpenAI"

    def __init__(self, name):
        self.name = name

    def show(self):
        print(f"{self.name} works at {self.company}")</div>
</div>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">e1 = Employee("Ali")

e1.show()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali works at OpenAI</div>
</div>

<p>
در اینجا:
</p>

<div class="code-container">
<span class="code-label">Concept</span>
<div class="code-block no-prompt">self.name
   ↓
Instance Attribute

self.company
   ↓
Class Attribute</div>
</div>

<div class="lesson-note">
<strong>نکته:</strong>
برای این جلسه کافی است بدانیم Python هنگام جست‌وجوی Attribute از روی Object،
می‌تواند Attribute مربوط به Class را نیز پیدا کند.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">14. یک Class واقعی‌تر</h2>

<p>
حالا مفاهیم Constructor، Instance Attribute، Class Attribute و Method را
در یک مثال ترکیبی استفاده می‌کنیم.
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

    def show_info(self):
        print(f"Product: {self.name}")
        print(f"Price: {self.price}")
        print(f"Final Price: {self.final_price():.2f}")</div>
</div>

<p>
ساخت Object:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">p1 = Product("Mouse", 100)
p2 = Product("Keyboard", 250)

p1.show_info()

print("-----")

p2.show_info()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Product: Mouse
Price: 100
Final Price: 109.00
-----
Product: Keyboard
Price: 250
Final Price: 272.50</div>
</div>

<p>
در این مثال:
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>مفهوم</th>
<th>در مثال</th>
</tr>
</thead>
<tbody>
<tr>
<td>Class</td>
<td><code>Product</code></td>
</tr>
<tr>
<td>Class Attribute</td>
<td><code>tax_rate</code></td>
</tr>
<tr>
<td>Constructor</td>
<td><code>__init__()</code></td>
</tr>
<tr>
<td>Instance Attribute</td>
<td><code>name</code> و <code>price</code></td>
</tr>
<tr>
<td>Method</td>
<td><code>final_price()</code> و <code>show_info()</code></td>
</tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">15. مدل ذهنی کل جلسه</h2>

<div class="code-container">
<span class="code-label">OOP Structure</span>
<div class="code-block no-prompt">Class
 │
 ├── Class Attribute
 │       ↓
 │    داده مشترک
 │
 ├── __init__()
 │       ↓
 │    مقداردهی اولیه
 │       ↓
 │    self.attribute
 │       ↓
 │    Instance Attribute
 │
 └── Methods
         ↓
       رفتار Object</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">نکات مهم جلسه</h2>

<ul>
<li><code>__init__()</code> متد ویژه‌ای است که هنگام ساخت Object برای مقداردهی اولیه اجرا می‌شود.</li>
<li>در Constructor، اولین پارامتر <code>self</code> است.</li>
<li>برای دریافت اطلاعات هنگام ساخت Object می‌توان پارامترهای بیشتری به <code>__init__()</code> اضافه کرد.</li>
<li><code>self.name = name</code> مقدار پارامتر <code>name</code> را در Attribute مربوط به Object ذخیره می‌کند.</li>
<li>Instance Attribute معمولاً داخل <code>__init__()</code> با <code>self</code> تعریف می‌شود.</li>
<li>هر Object مقدار مستقل خودش را از Instance Attributeها دارد.</li>
<li>Class Attribute مستقیماً داخل Class و خارج از متدها تعریف می‌شود.</li>
<li>Class Attribute معمولاً برای داده‌های مشترک بین Objectها استفاده می‌شود.</li>
<li>پارامترهای دارای مقدار پیش‌فرض باید بعد از پارامترهای بدون مقدار پیش‌فرض قرار بگیرند.</li>
</ul>

<hr class="lesson-divider">

<h1 class="lesson-title section-scenario">
سناریوی ترکیبی — سیستم مدیریت محصولات فروشگاه
</h1>

<p>
می‌خواهیم یک Class به نام <code>Product</code> طراحی کنیم که:
</p>

<ul>
<li>نام و قیمت محصول را هنگام ساخت دریافت کند.</li>
<li>نام و قیمت را به‌عنوان Instance Attribute ذخیره کند.</li>
<li>درصد مالیات را به‌عنوان Class Attribute نگه دارد.</li>
<li>قیمت نهایی محصول را محاسبه کند.</li>
<li>اطلاعات محصول را نمایش دهد.</li>
</ul>

<h3>مرحله ۱ — تعریف Class Attribute</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Product:
    tax_rate = 0.09</div>
</div>

<h3>مرحله ۲ — اضافه کردن Constructor</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">    def __init__(self, name, price):
        self.name = name
        self.price = price</div>
</div>

<h3>مرحله ۳ — اضافه کردن Method محاسبه قیمت</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">    def final_price(self):
        return self.price * (1 + self.tax_rate)</div>
</div>

<h3>مرحله ۴ — اضافه کردن Method نمایش اطلاعات</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">    def show_info(self):
        print(f"Product: {self.name}")
        print(f"Price: {self.price}")
        print(f"Final Price: {self.final_price():.2f}")</div>
</div>

<h3>برنامه کامل</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Product:
    tax_rate = 0.09

    def __init__(self, name, price):
        self.name = name
        self.price = price

    def final_price(self):
        return self.price * (1 + self.tax_rate)

    def show_info(self):
        print(f"Product: {self.name}")
        print(f"Price: {self.price}")
        print(f"Final Price: {self.final_price():.2f}")


p1 = Product("Mouse", 100)
p2 = Product("Keyboard", 250)

p1.show_info()

print("-----")

p2.show_info()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Product: Mouse
Price: 100
Final Price: 109.00
-----
Product: Keyboard
Price: 250
Final Price: 272.50</div>
</div>

<p>
جریان ساخت و استفاده از Objectها:
</p>

<div class="code-container">
<span class="code-label">Final Flow</span>
<div class="code-block no-prompt">Product("Mouse", 100)
        ↓
__init__()
        ↓
self.name = "Mouse"
self.price = 100
        ↓
p1.show_info()
        ↓
final_price()
        ↓
استفاده از tax_rate مشترک</div>
</div>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>
هر سؤال را ابتدا خودت حل کن، سپس گزینه مناسب را انتخاب کن.
</p>

<div class="quiz-card">
<p>❓ سؤال ۱ — در Python، متد <code>__init__()</code> معمولاً چه نقشی دارد؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) حذف Object</button>
<button onclick="selectOption(this)">ب) مقداردهی اولیه Object هنگام ساخت</button>
<button onclick="selectOption(this)">ج) اجرای برنامه Python</button>
<button onclick="selectOption(this)">د) تعریف یک Module</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
<code>__init__()</code> هنگام ساخت Object اجرا می‌شود و معمولاً برای مقداردهی اولیه آن استفاده می‌شود.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۲ — خروجی کد زیر چیست؟<br>
<code>class Student:<br>
&nbsp;&nbsp;&nbsp;&nbsp;def __init__(self, name):<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;self.name = name<br>
<br>
s = Student("Ali")<br>
print(s.name)</code></p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>name</code></button>
<button onclick="selectOption(this)">ب) <code>Student</code></button>
<button onclick="selectOption(this)">ج) <code>Ali</code></button>
<button onclick="selectOption(this)">د) خطا می‌دهد</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
مقدار <code>"Ali"</code> به پارامتر <code>name</code> داده شده و در <code>self.name</code> ذخیره می‌شود.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۳ — در عبارت زیر، <code>self.name</code> چه چیزی است؟<br>
<code>self.name = name</code></p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) یک Class Attribute</button>
<button onclick="selectOption(this)">ب) یک Instance Attribute</button>
<button onclick="selectOption(this)">ج) یک Function</button>
<button onclick="selectOption(this)">د) یک Class</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
<code>self.name</code> Attribute مربوط به Object فعلی است و برای هر Object می‌تواند مقدار متفاوتی داشته باشد.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۴ — کدام گزینه یک Class Attribute است؟<br>
<code>class Car:<br>
&nbsp;&nbsp;&nbsp;&nbsp;wheels = 4<br>
<br>
&nbsp;&nbsp;&nbsp;&nbsp;def __init__(self, brand):<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;self.brand = brand</code></p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>self.brand</code></button>
<button onclick="selectOption(this)">ب) <code>brand</code></button>
<button onclick="selectOption(this)">ج) <code>wheels</code></button>
<button onclick="selectOption(this)">د) <code>self</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
<code>wheels</code> مستقیماً داخل Class و خارج از متدها تعریف شده، بنابراین Class Attribute است.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۵ — خروجی کد زیر چیست؟<br>
<code>class Car:<br>
&nbsp;&nbsp;&nbsp;&nbsp;wheels = 4<br>
<br>
&nbsp;&nbsp;&nbsp;&nbsp;def __init__(self, brand):<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;self.brand = brand<br>
<br>
c1 = Car("Toyota")<br>
c2 = Car("BMW")<br>
<br>
c1.brand = "Honda"<br>
<br>
print(c1.brand)<br>
print(c2.brand)</code></p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) Honda و Honda</button>
<button onclick="selectOption(this)">ب) Toyota و BMW</button>
<button onclick="selectOption(this)">ج) Honda و BMW</button>
<button onclick="selectOption(this)">د) خطا می‌دهد</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
<code>brand</code> یک Instance Attribute است؛ بنابراین تغییر آن در <code>c1</code> روی <code>c2</code> تأثیری ندارد.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۶ — کدام تعریف صحیح است؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>def __init__(self, age=18, name):</code></button>
<button onclick="selectOption(this)">ب) <code>def __init__(self, name, age=18):</code></button>
<button onclick="selectOption(this)">ج) <code>def __init__(self, name=, age):</code></button>
<button onclick="selectOption(this)">د) <code>def __init__(self=, name, age):</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
پارامتر دارای مقدار پیش‌فرض باید بعد از پارامتر بدون مقدار پیش‌فرض قرار بگیرد.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۷ — در کد زیر کدام گزینه درست است؟<br>
<code>class Employee:<br>
&nbsp;&nbsp;&nbsp;&nbsp;company = "ABC"<br>
<br>
&nbsp;&nbsp;&nbsp;&nbsp;def __init__(self, name):<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;self.name = name</code></p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>company</code> و <code>name</code> هر دو Class Attribute هستند</button>
<button onclick="selectOption(this)">ب) <code>company</code> Instance Attribute و <code>name</code> Class Attribute است</button>
<button onclick="selectOption(this)">ج) <code>company</code> Class Attribute و <code>self.name</code> Instance Attribute است</button>
<button onclick="selectOption(this)">د) هر دو فقط متعلق به اولین Object هستند</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
<code>company</code> مستقیماً داخل Class تعریف شده و <code>self.name</code> داخل Constructor برای هر Object ایجاد می‌شود.
</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی جلسه</h2>

<p>
در این جلسه یاد گرفتیم چگونه با <code>__init__()</code> Objectها را هنگام ساخت
مقداردهی کنیم و تفاوت بین Attributeهای مخصوص Object و Attributeهای مشترک
Class را تشخیص دهیم.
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
<td>Constructor</td>
<td>برای آماده‌سازی Object هنگام ساخت استفاده می‌شود.</td>
</tr>
<tr>
<td><code>__init__()</code></td>
<td>متد ویژه برای مقداردهی اولیه Object</td>
</tr>
<tr>
<td>Instance Attribute</td>
<td>مخصوص هر Object؛ معمولاً با <code>self</code> در <code>__init__()</code></td>
</tr>
<tr>
<td>Class Attribute</td>
<td>متعلق به Class و معمولاً مشترک بین Objectها</td>
</tr>
<tr>
<td>Default Parameter</td>
<td>مقدار پیش‌فرض برای پارامترهای Constructor</td>
</tr>
</tbody>
</table>
</div>

<p>
مهم‌ترین الگوی این جلسه:
</p>

<div class="code-container">
<span class="code-label">Core Pattern</span>
<div class="code-block no-prompt">class ClassName:
    shared = ...              # Class Attribute

    def __init__(self, value):
        self.value = value    # Instance Attribute

    def method(self):
        ...


obj = ClassName(value)</div>
</div>

<p>
مثال:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student:
    school = "A"

    def __init__(self, name, age):
        self.name = name
        self.age = age

    def show(self):
        print(f"{self.name} - {self.age}")


s1 = Student("Ali", 20)
s1.show()</div>
</div>

<p>
در <strong>جلسه ۳ — Inheritance، <code>super()</code> و Method Overriding</strong>
یاد می‌گیریم چگونه یک Class را از Class دیگر به ارث ببریم،
رفتارهای موجود را تغییر دهیم و بین Classهای والد و فرزند ارتباط ایجاد کنیم.
</p>