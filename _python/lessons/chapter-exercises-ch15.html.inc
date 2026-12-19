<div class="section-header"><div class="section-badge">۱۵</div><div><h1>تمرینات فصل — OOP</h1><div class="meta">OOP · تمرینات فصل</div></div></div>
    <!-- ===== تمرین ۱ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱</span>
            <div>
                <strong>اولین کلاس و شیء</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>کلاسی به نام <code>Person</code> تعریف کنید که دو ویژگی <code>name</code> و <code>age</code> داشته باشد. یک شیء از این کلاس با نام <code>Ali</code> و سن <code>25</code> بسازید و مقادیر ویژگی‌ها را چاپ کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Ali
25</div></div>
        <div class="python-playground" data-playground="ch15-ex1">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 1 · First Class</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor"></textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>
        <button class="solution-toggle" type="button" data-solution="ch15-sol1"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch15-sol1">
            <strong>پاسخ:</strong>
            <pre>class Person:
    pass


p = Person()
p.name = "Ali"
p.age = 25

print(p.name)
print(p.age)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۲ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۲</span>
            <div>
                <strong>سازنده <code>__init__</code> و متد</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>کلاسی به نام <code>Car</code> تعریف کنید که در سازنده <code>__init__</code> دو ویژگی <code>brand</code> و <code>model</code> دریافت کند. متدی به نام <code>info()</code> بنویسید که پیام زیر را برگرداند:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Car: Toyota Corolla</div></div>
        <p>برای خودروی <code>Toyota Corolla</code> این متد را فراخوانی کنید.</p>
        <div class="python-playground" data-playground="ch15-ex2">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 2 · __init__ and Method</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor"></textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>
        <button class="solution-toggle" type="button" data-solution="ch15-sol2"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch15-sol2">
            <strong>پاسخ:</strong>
            <pre>class Car:
    def __init__(self, brand, model):
        self.brand = brand
        self.model = model

    def info(self):
        return f"Car: {self.brand} {self.model}"


car = Car("Toyota", "Corolla")
print(car.info())</pre>
        </div>
    </div>

    <!-- ===== تمرین ۳ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۳</span>
            <div>
                <strong>متد تغییر مقدار</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>کلاسی به نام <code>Counter</code> تعریف کنید که در سازنده مقدار <code>count = 0</code> را تنظیم کند. دو متد زیر را اضافه کنید:</p>
        <ul>
            <li><code>increment()</code> — مقدار شمارنده را یک واحد افزایش دهد.</li>
            <li><code>show()</code> — مقدار فعلی شمارنده را چاپ کند.</li>
        </ul>
        <p>سه بار متد <code>increment()</code> را صدا بزنید و سپس <code>show()</code> را فراخوانی کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Count: 3</div></div>
        <div class="python-playground" data-playground="ch15-ex3">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 3 · Counter Class</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor"></textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>
        <button class="solution-toggle" type="button" data-solution="ch15-sol3"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch15-sol3">
            <strong>پاسخ:</strong>
            <pre>class Counter:
    def __init__(self):
        self.count = 0

    def increment(self):
        self.count += 1

    def show(self):
        print(f"Count: {self.count}")


c = Counter()
c.increment()
c.increment()
c.increment()
c.show()</pre>
        </div>
    </div>

    <!-- ===== تمرین ۴ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۴</span>
            <div>
                <strong>Instance و Class Attributes</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>کلاسی به نام <code>Student</code> تعریف کنید که:</p>
        <ul>
            <li>یک ویژگی کلاسی به نام <code>school = "Python Academy"</code> داشته باشد.</li>
            <li>در سازنده <code>__init__</code> نام دانش‌آموز را دریافت کرده و در <code>self.name</code> ذخیره کند.</li>
            <li>متدی به نام <code>info()</code> داشته باشد که نام دانش‌آموز و نام مدرسه را چاپ کند.</li>
        </ul>
        <p>دو دانش‌آموز <code>Ali</code> و <code>Sara</code> بسازید و برای هر دو متد <code>info()</code> را فراخوانی کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Ali - Python Academy
Sara - Python Academy</div></div>
        <div class="python-playground" data-playground="ch15-ex4">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 4 · Class Attributes</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor"></textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>
        <button class="solution-toggle" type="button" data-solution="ch15-sol4"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch15-sol4">
            <strong>پاسخ:</strong>
            <pre>class Student:
    school = "Python Academy"

    def __init__(self, name):
        self.name = name

    def info(self):
        print(f"{self.name} - {self.school}")


s1 = Student("Ali")
s2 = Student("Sara")

s1.info()
s2.info()</pre>
        </div>
    </div>

    <!-- ===== تمرین ۵ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۵</span>
            <div>
                <strong>وراثت ساده</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>دو کلاس زیر را تعریف کنید:</p>
        <ul>
            <li>کلاس <code>Animal</code> با متدی به نام <code>speak()</code> که پیام <code>Some sound</code> را چاپ کند.</li>
            <li>کلاس <code>Dog</code> که از <code>Animal</code> ارث‌بری کرده و متد <code>speak()</code> را بازنویسی کند تا پیام <code>Woof</code> را چاپ کند.</li>
        </ul>
        <p>از هر دو کلاس یک شیء بسازید و متد <code>speak()</code> را برای هر دو فراخوانی کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Some sound
Woof</div></div>
        <div class="python-playground" data-playground="ch15-ex5">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 5 · Inheritance</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor"></textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>
        <button class="solution-toggle" type="button" data-solution="ch15-sol5"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch15-sol5">
            <strong>پاسخ:</strong>
            <pre>class Animal:
    def speak(self):
        print("Some sound")


class Dog(Animal):
    def speak(self):
        print("Woof")


a = Animal()
d = Dog()

a.speak()
d.speak()</pre>
        </div>
    </div>

    <!-- ===== تمرین ۶ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۶</span>
            <div>
                <strong>استفاده از <code>super()</code></strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>کلاس <code>Employee</code> را با سازنده‌ای که <code>name</code> و <code>salary</code> دریافت می‌کند تعریف کنید. متدی به نام <code>details()</code> بنویسید که نام و حقوق را چاپ کند.</p>
        <p>سپس کلاس <code>Manager</code> را تعریف کنید که از <code>Employee</code> ارث‌بری کند. سازنده این کلاس علاوه بر <code>name</code> و <code>salary</code>، پارامتر <code>department</code> را نیز دریافت کند و با استفاده از <code>super()</code> سازنده والد را صدا بزند.</p>
        <p>در کلاس <code>Manager</code> متد <code>details()</code> را به گونه‌ای بازنویسی کنید که علاوه بر اطلاعات والد، دپارتمان را هم چاپ کند.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Ali - 50000
Sara - 80000 - IT</div></div>
        <div class="python-playground" data-playground="ch15-ex6">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 6 · super()</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor"></textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>
        <button class="solution-toggle" type="button" data-solution="ch15-sol6"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch15-sol6">
            <strong>پاسخ:</strong>
            <pre>class Employee:
    def __init__(self, name, salary):
        self.name = name
        self.salary = salary

    def details(self):
        print(f"{self.name} - {self.salary}")


class Manager(Employee):
    def __init__(self, name, salary, department):
        super().__init__(name, salary)
        self.department = department

    def details(self):
        print(f"{self.name} - {self.salary} - {self.department}")


e = Employee("Ali", 50000)
m = Manager("Sara", 80000, "IT")

e.details()
m.details()</pre>
        </div>
    </div>

    <!-- ===== تمرین ۷ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۷</span>
            <div>
                <strong>متد <code>__str__</code></strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>کلاسی به نام <code>Book</code> تعریف کنید که در سازنده <code>title</code>، <code>author</code> و <code>year</code> دریافت کند.</p>
        <p>متد <code>__str__</code> را طوری بازنویسی کنید که هنگام چاپ شیء، خروجی زیر نمایش داده شود:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Book: Python 101 by Ali (2024)</div></div>
        <p>یک شیء از این کلاس بسازید و آن را با <code>print()</code> چاپ کنید.</p>
        <div class="python-playground" data-playground="ch15-ex7">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 7 · __str__</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor"></textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>
        <button class="solution-toggle" type="button" data-solution="ch15-sol7"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch15-sol7">
            <strong>پاسخ:</strong>
            <pre>class Book:
    def __init__(self, title, author, year):
        self.title = title
        self.author = author
        self.year = year

    def __str__(self):
        return f"Book: {self.title} by {self.author} ({self.year})"


book = Book("Python 101", "Ali", 2024)
print(book)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۸ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۸</span>
            <div>
                <strong>Encapsulation با <code>_</code> و <code>__</code></strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>کلاسی به نام <code>BankAccount</code> تعریف کنید که:</p>
        <ul>
            <li>در سازنده <code>__init__</code> موجودی اولیه را در ویژگی <code>__balance</code> (خصوصی) ذخیره کند.</li>
            <li>متدی به نام <code>deposit(amount)</code> داشته باشد که فقط اگر مقدار مثبت بود، به موجودی اضافه کند.</li>
            <li>متدی به نام <code>withdraw(amount)</code> داشته باشد که اگر مبلغ کمتر یا مساوی موجودی بود، از آن کم کند؛ در غیر این صورت پیام <code>Insufficient balance</code> بدهد.</li>
            <li>متدی به نام <code>get_balance()</code> داشته باشد که موجودی را برگرداند.</li>
        </ul>
        <p>یک حساب با موجودی <code>100000</code> بسازید، <code>50000</code> واریز کنید، <code>30000</code> برداشت کنید و در نهایت موجودی را چاپ کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Balance: 120000</div></div>
        <div class="python-playground" data-playground="ch15-ex8">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 8 · Encapsulation</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor"></textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>
        <button class="solution-toggle" type="button" data-solution="ch15-sol8"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch15-sol8">
            <strong>پاسخ:</strong>
            <pre>class BankAccount:
    def __init__(self, balance):
        self.__balance = balance

    def deposit(self, amount):
        if amount > 0:
            self.__balance += amount

    def withdraw(self, amount):
        if amount <= self.__balance:
            self.__balance -= amount
        else:
            print("Insufficient balance")

    def get_balance(self):
        return self.__balance


account = BankAccount(100000)
account.deposit(50000)
account.withdraw(30000)

print(f"Balance: {account.get_balance()}")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۹ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۹</span>
            <div>
                <strong>چندریختی (Polymorphism)</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>سه کلاس زیر را تعریف کنید:</p>
        <ul>
            <li><code>Shape</code> — کلاس پایه با متد <code>area()</code> که مقدار <code>0</code> برگرداند.</li>
            <li><code>Rectangle</code> — از <code>Shape</code> ارث‌بری کند و با دریافت <code>width</code> و <code>height</code> مساحت مستطیل را برگرداند.</li>
            <li><code>Circle</code> — از <code>Shape</code> ارث‌بری کند و با دریافت <code>radius</code> مساحت دایره را با فرمول <code>3.14 * r ** 2</code> برگرداند.</li>
        </ul>
        <p>سپس لیستی از اشکال مختلف بسازید و با یک حلقه، مساحت هرکدام را چاپ کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Area: 0
Area: 20
Area: 78.5</div></div>
        <div class="python-playground" data-playground="ch15-ex9">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 9 · Polymorphism</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor"></textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>
        <button class="solution-toggle" type="button" data-solution="ch15-sol9"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch15-sol9">
            <strong>پاسخ:</strong>
            <pre>class Shape:
    def area(self):
        return 0


class Rectangle(Shape):
    def __init__(self, width, height):
        self.width = width
        self.height = height

    def area(self):
        return self.width * self.height


class Circle(Shape):
    def __init__(self, radius):
        self.radius = radius

    def area(self):
        return 3.14 * self.radius ** 2


shapes = [Shape(), Rectangle(4, 5), Circle(5)]

for shape in shapes:
    print(f"Area: {shape.area()}")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۱۰ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱۰</span>
            <div>
                <strong>سیستم مدیریت کتابخانه</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>یک سیستم ساده مدیریت کتابخانه با استفاده از OOP طراحی کنید.</p>
        <p>کلاس‌های زیر را تعریف کنید:</p>
        <ul>
            <li><code>Book</code> — با ویژگی‌های <code>title</code>، <code>author</code> و <code>is_available = True</code>. متد <code>__str__</code> برای نمایش اطلاعات کتاب.</li>
            <li><code>Member</code> — با ویژگی <code>name</code> و لیستی از کتاب‌های امانت‌گرفته‌شده.</li>
            <li><code>Library</code> — با لیستی از کتاب‌ها و متدهای زیر:
                <ul>
                    <li><code>add_book(book)</code> — افزودن کتاب به کتابخانه.</li>
                    <li><code>borrow_book(member, book)</code> — اگر کتاب موجود بود، آن را به لیست کتاب‌های عضو اضافه کرده و <code>is_available</code> را <code>False</code> کند.</li>
                    <li><code>show_books()</code> — تمام کتاب‌ها و وضعیت موجود بودن آن‌ها را چاپ کند.</li>
                </ul>
            </li>
        </ul>
        <p>دو کتاب و یک عضو بسازید، یک کتاب را امانت بگیرید و در نهایت لیست کتاب‌ها را نمایش دهید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Python 101 - Available: False
Clean Code - Available: True</div></div>
        <div class="python-playground" data-playground="ch15-ex10">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 10 · Library System</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor"></textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>
        <button class="solution-toggle" type="button" data-solution="ch15-sol10"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch15-sol10">
            <strong>پاسخ:</strong>
            <pre>class Book:
    def __init__(self, title, author):
        self.title = title
        self.author = author
        self.is_available = True

    def __str__(self):
        return f"{self.title} by {self.author}"


class Member:
    def __init__(self, name):
        self.name = name
        self.borrowed_books = []


class Library:
    def __init__(self):
        self.books = []

    def add_book(self, book):
        self.books.append(book)

    def borrow_book(self, member, book):
        if book.is_available:
            book.is_available = False
            member.borrowed_books.append(book)

    def show_books(self):
        for book in self.books:
            print(f"{book.title} - Available: {book.is_available}")


library = Library()

book1 = Book("Python 101", "Ali")
book2 = Book("Clean Code", "Robert Martin")

library.add_book(book1)
library.add_book(book2)

member = Member("Sara")
library.borrow_book(member, book1)

library.show_books()</pre>
        </div>
    </div>

    <hr class="lesson-divider">
    <p style="color: var(--text-muted); text-align: center; font-size: 0.95rem;">
        <i class="fas fa-info-circle"></i> تمام تمرین‌های این فصل را می‌توانید مستقیماً در همین صفحه اجرا کنید.
    </p>
