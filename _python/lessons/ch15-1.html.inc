<div class="section-header">
    <div class="section-badge">۱۵</div>
    <div>
        <h1>Class، Object، Attribute و Method</h1>
        <div class="meta">فصل ۱۵ · بخش ۱ از ۴</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
<li>مفهوم <strong>OOP</strong> و ایده اصلی آن را توضیح بدهی.</li>
<li>تفاوت <strong>Class</strong> و <strong>Object</strong> را درک کنی.</li>
<li>یک <strong>Class</strong> ساده در Python تعریف کنی.</li>
<li>از یک Class چند <strong>Object</strong> بسازی.</li>
<li>برای Objectها <strong>Attribute</strong> تعریف و استفاده کنی.</li>
<li>برای Class، <strong>Method</strong> بنویسی.</li>
<li>نقش <code>self</code> را در Methodها درک کنی.</li>
<li>ارتباط بین Attribute و Method را در یک مثال واقعی تشخیص بدهی.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">1. OOP چرا به وجود آمد؟</h2>

<p>
تا اینجا بیشتر برنامه‌ها را با <strong>Variable</strong>، <strong>Function</strong>،
List، Dictionary و ساختارهای پایه Python نوشته‌ایم.
</p>

<p>
این روش برای برنامه‌های کوچک کاملاً مناسب است؛ اما وقتی برنامه بزرگ‌تر می‌شود،
ممکن است تعداد زیادی داده و تابع داشته باشیم که ارتباط بین آن‌ها مشخص نباشد.
</p>

<p>
فرض کن می‌خواهیم اطلاعات چند دانش‌آموز را نگه داریم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name1 = "Ali"
age1 = 20
score1 = 18

name2 = "Sara"
age2 = 22
score2 = 19</div>
</div>

<p>
با زیاد شدن تعداد دانش‌آموزها، تعداد متغیرها هم زیاد می‌شود.
ضمن اینکه اطلاعات مربوط به هر دانش‌آموز پراکنده است.
</p>

<p>
OOP کمک می‌کند <strong>داده‌ها و رفتارهای مرتبط</strong> را در یک ساختار مشخص
کنار هم قرار دهیم.
</p>

<div class="code-container">
<span class="code-label">مدل ذهنی</span>
<div class="code-block no-prompt">روش ساده:
داده‌ها + توابع پراکنده

OOP:
داده‌ها + رفتارهای مرتبط
        ↓
      Object</div>
</div>

<div class="lesson-note">
<strong>نکته:</strong>
OOP فقط برای برنامه‌های بزرگ نیست؛ هدف آن سازمان‌دهی بهتر داده‌ها و رفتارهای مرتبط است.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">2. OOP چیست؟</h2>

<p>
<strong>OOP</strong> مخفف <strong>Object-Oriented Programming</strong>
و به معنی «برنامه‌نویسی شیءگرا» است.
</p>

<p>
در OOP برنامه را حول <strong>Object</strong>ها طراحی می‌کنیم.
هر Object می‌تواند داده‌هایی داشته باشد و رفتارهایی را انجام دهد.
</p>

<p>
برای ساخت Objectها معمولاً ابتدا یک <strong>Class</strong> تعریف می‌کنیم.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>مفهوم</th>
<th>معنی ساده</th>
<th>مثال</th>
</tr>
</thead>
<tbody>
<tr>
<td><strong>Class</strong></td>
<td>قالب یا نقشه ساخت Object</td>
<td><code>Student</code></td>
</tr>
<tr>
<td><strong>Object</strong></td>
<td>نمونه‌ای ساخته‌شده از Class</td>
<td><code>student1</code></td>
</tr>
<tr>
<td><strong>Attribute</strong></td>
<td>داده یا ویژگی Object</td>
<td><code>name</code>، <code>age</code></td>
</tr>
<tr>
<td><strong>Method</strong></td>
<td>رفتاری که Object انجام می‌دهد</td>
<td><code>show_info()</code></td>
</tr>
</tbody>
</table>
</div>

<p>
برای درک بهتر، یک مثال ساده در نظر بگیر:
</p>

<div class="code-container">
<span class="code-label">مدل ذهنی</span>
<div class="code-block no-prompt">Class  →  نقشه ساختمان
Object →  ساختمان ساخته‌شده

Attribute → ویژگی‌های ساختمان
Method    → کارهایی که ساختمان/سیستم انجام می‌دهد</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">3. Class چیست؟</h2>

<p>
<strong>Class</strong> یک قالب یا نقشه برای ساخت Objectهاست.
Class مشخص می‌کند Objectهای ساخته‌شده از آن چه داده‌ها و چه رفتارهایی می‌توانند داشته باشند.
</p>

<p>
ساختار کلی یک Class:
</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">class ClassName:
    # بدنه کلاس</div>
</div>

<p>
مثلاً یک Class برای دانش‌آموز:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student:
    pass</div>
</div>

<p>
کلمه <code>pass</code> یعنی فعلاً بدنه کلاس کاری انجام نمی‌دهد.
با این حال، Class معتبر است و می‌توان از آن Object ساخت.
</p>

<div class="lesson-important">
<strong>نکته نام‌گذاری:</strong>
در Python معمولاً نام Classها با سبک <strong>PascalCase</strong> نوشته می‌شود؛
مثل <code>Student</code>، <code>Car</code> و <code>BankAccount</code>.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">4. Object چیست؟</h2>

<p>
<strong>Object</strong> یک نمونه واقعی از یک Class است.
</p>

<p>
بعد از تعریف Class می‌توانیم از آن Object بسازیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student:
    pass


student1 = Student()
student2 = Student()</div>
</div>

<p>
اینجا <code>Student</code> یک Class است و
<code>student1</code> و <code>student2</code> دو Object هستند.
</p>

<div class="code-container">
<span class="code-label">ساختار</span>
<div class="code-block no-prompt">Student (Class)
     │
     ├── student1 (Object)
     │
     └── student2 (Object)</div>
</div>

<p>
هر دو Object از یک Class ساخته شده‌اند، اما خودشان Objectهای جداگانه هستند.
</p>

<div class="lesson-important">
<strong>به خاطر بسپار:</strong>
Class = قالب
<br>
Object = نمونه‌ای از قالب
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">5. Attribute چیست؟</h2>

<p>
<strong>Attribute</strong> داده یا ویژگی‌ای است که به یک Object مربوط می‌شود.
</p>

<p>
مثلاً یک دانش‌آموز می‌تواند ویژگی‌هایی مانند نام، سن و نمره داشته باشد.
</p>

<p>
می‌توانیم بعد از ساخت Object، Attribute ایجاد کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student:
    pass


student1 = Student()

student1.name = "Ali"
student1.age = 20
student1.score = 18</div>
</div>

<p>
حالا می‌توانیم به Attributeها دسترسی داشته باشیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print(student1.name)
print(student1.age)
print(student1.score)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali
20
18</div>
</div>

<p>
دقت کن که با استفاده از نقطه <code>.</code> به Attribute دسترسی پیدا می‌کنیم:
</p>

<div class="code-container">
<span class="code-label">Pattern</span>
<div class="code-block no-prompt">object.attribute</div>
</div>

<p>
مثلاً:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">student1.name
student1.age
student1.score</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">6. Attributeهای Objectها مستقل هستند</h2>

<p>
یکی از ویژگی‌های مهم Objectها این است که هر Object می‌تواند داده‌های خودش را داشته باشد.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student:
    pass


student1 = Student()
student1.name = "Ali"
student1.age = 20

student2 = Student()
student2.name = "Sara"
student2.age = 22


print(student1.name)
print(student2.name)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali
Sara</div>
</div>

<p>
هر دو Object از یک Class ساخته شده‌اند، اما مقدار Attributeهایشان مستقل است.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Object</th>
<th><code>name</code></th>
<th><code>age</code></th>
</tr>
</thead>
<tbody>
<tr>
<td><code>student1</code></td>
<td>Ali</td>
<td>20</td>
</tr>
<tr>
<td><code>student2</code></td>
<td>Sara</td>
<td>22</td>
</tr>
</tbody>
</table>
</div>

<div class="lesson-note">
<strong>نکته مهم:</strong>
چند Object می‌توانند از یک Class ساخته شوند، اما هر Object می‌تواند
مقادیر مخصوص خودش را داشته باشد.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">7. Method چیست؟</h2>

<p>
<strong>Method</strong> تابعی است که داخل یک Class تعریف می‌شود
و معمولاً رفتاری را برای Object مشخص می‌کند.
</p>

<p>
ساختار یک Method:
</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">class ClassName:
    def method_name(self):
        # دستورات</div>
</div>

<p>
مثلاً دانش‌آموز می‌تواند اطلاعات خودش را نمایش دهد:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student:
    def show_info(self):
        print("Student information")</div>
</div>

<p>
برای اجرای Method روی یک Object از نقطه <code>.</code> استفاده می‌کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">student1 = Student()

student1.show_info()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Student information</div>
</div>

<p>
الگوی کلی:
</p>

<div class="code-container">
<span class="code-label">Pattern</span>
<div class="code-block no-prompt">object.method()</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">8. نقش <code>self</code></h2>

<p>
یکی از مهم‌ترین مفاهیم اولیه OOP در Python، <code>self</code> است.
</p>

<p>
در یک <strong>instance method</strong>، <code>self</code> به Objectای اشاره می‌کند
که Method روی آن اجرا شده است.
</p>

<p>
مثلاً:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student:
    def show_info(self):
        print("Student information")</div>
</div>

<p>
وقتی می‌نویسیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">student1.show_info()</div>
</div>

<p>
Python Object مربوط به <code>student1</code> را به عنوان اولین آرگومان
این Method در اختیار آن قرار می‌دهد.
برای همین داخل تعریف Method پارامتر <code>self</code> را می‌نویسیم.
</p>

<div class="code-container">
<span class="code-label">مدل ساده</span>
<div class="code-block no-prompt">student1.show_info()

        ↓

show_info(student1)</div>
</div>

<p>
بنابراین در این مثال:
</p>

<div class="code-container">
<span class="code-label">Concept</span>
<div class="code-block no-prompt">self  →  student1</div>
</div>

<div class="lesson-important">
<strong>قانون مهم:</strong>
در Methodهای نمونه‌ای، <code>self</code> به Object فعلی اشاره می‌کند.
نام <code>self</code> قرارداد استاندارد Python است و باید همان‌طور نوشته شود.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">9. استفاده از <code>self</code> برای دسترسی به Attribute</h2>

<p>
حالا می‌توانیم Attributeهای Object را از داخل Method استفاده کنیم.
برای این کار از <code>self.attribute</code> استفاده می‌کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student:
    def show_info(self):
        print(f"Name: {self.name}")
        print(f"Age: {self.age}")


student1 = Student()

student1.name = "Ali"
student1.age = 20

student1.show_info()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Name: Ali
Age: 20</div>
</div>

<p>
در اینجا <code>self.name</code> یعنی Attribute مربوط به همان Objectی
که Method را اجرا کرده است.
</p>

<p>
اگر Object دیگری داشته باشیم، <code>self</code> به Object دیگری اشاره خواهد کرد:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">student2 = Student()

student2.name = "Sara"
student2.age = 22

student2.show_info()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Name: Sara
Age: 22</div>
</div>

<div class="lesson-note">
<strong>نتیجه:</strong>
یک Method مشترک می‌تواند روی Objectهای مختلف اجرا شود و با کمک
<code>self</code> به داده‌های همان Object دسترسی پیدا کند.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">10. Method با پارامتر</h2>

<p>
Methodها می‌توانند علاوه بر <code>self</code> پارامترهای دیگری هم دریافت کنند؛
درست مانند Functionهای معمولی.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student:
    def say_hello(self, message):
        print(f"{self.name}: {message}")</div>
</div>

<p>
استفاده:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">student1 = Student()
student1.name = "Ali"

student1.say_hello("Hello!")</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali: Hello!</div>
</div>

<p>
اینجا:
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>پارامتر</th>
<th>نقش</th>
</tr>
</thead>
<tbody>
<tr>
<td><code>self</code></td>
<td>Object فعلی</td>
</tr>
<tr>
<td><code>message</code></td>
<td>داده‌ای که هنگام فراخوانی Method ارسال می‌شود</td>
</tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">11. Attribute و Method در کنار هم</h2>

<p>
حالا مفاهیم اصلی جلسه را در یک مثال کنار هم قرار می‌دهیم.
</p>

<p>
یک <code>Student</code> داریم که:
</p>

<ul>
<li>Attributeهای <code>name</code> و <code>score</code> دارد.</li>
<li>Methodای برای نمایش اطلاعات دارد.</li>
<li>Methodای برای نمایش وضعیت قبولی دارد.</li>
</ul>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student:
    def show_info(self):
        print(f"Name: {self.name}")
        print(f"Score: {self.score}")

    def show_status(self):
        if self.score >= 10:
            print("Passed")
        else:
            print("Failed")


student1 = Student()

student1.name = "Ali"
student1.score = 18

student1.show_info()
student1.show_status()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Name: Ali
Score: 18
Passed</div>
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
<td><code>Student</code></td>
</tr>
<tr>
<td>Object</td>
<td><code>student1</code></td>
</tr>
<tr>
<td>Attribute</td>
<td><code>name</code> و <code>score</code></td>
</tr>
<tr>
<td>Method</td>
<td><code>show_info()</code> و <code>show_status()</code></td>
</tr>
<tr>
<td><code>self</code></td>
<td>اشاره به <code>student1</code></td>
</tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">12. چند Object از یک Class</h2>

<p>
حالا می‌توانیم از یک Class چند Object بسازیم.
هر Object اطلاعات مخصوص خودش را خواهد داشت.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student:
    def show_info(self):
        print(f"{self.name} - {self.score}")


student1 = Student()
student1.name = "Ali"
student1.score = 18

student2 = Student()
student2.name = "Sara"
student2.score = 19

student3 = Student()
student3.name = "Reza"
student3.score = 14


student1.show_info()
student2.show_info()
student3.show_info()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali - 18
Sara - 19
Reza - 14</div>
</div>

<p>
ساختار برنامه را می‌توان این‌طور دید:
</p>

<div class="code-container">
<span class="code-label">مدل ذهنی</span>
<div class="code-block no-prompt">Student (Class)
      │
      ├── student1 → Ali, 18
      │
      ├── student2 → Sara, 19
      │
      └── student3 → Reza, 14</div>
</div>

<p>
Class مشخص می‌کند Objectها چه ساختاری داشته باشند،
اما هر Object داده‌های خودش را نگه می‌دارد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">13. یک نکته مهم درباره Attributeها</h2>

<p>
در مثال‌های این جلسه Attributeها را بعد از ساخت Object ایجاد کردیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">student = Student()

student.name = "Ali"
student.age = 20</div>
</div>

<p>
این روش برای یادگیری مفهوم Attribute مناسب است، اما در برنامه‌های واقعی
معمولاً می‌خواهیم هنگام ساخت Object، اطلاعات اولیه آن را مشخص کنیم.
</p>

<p>
مثلاً به جای اینکه ابتدا Object بسازیم و بعد چند خط برای مقداردهی بنویسیم،
می‌توانیم اطلاعات را هنگام ساخت Object ارسال کنیم.
</p>

<div class="code-container">
<span class="code-label">Preview</span>
<div class="code-block no-prompt">student = Student("Ali", 20)</div>
</div>

<p>
برای انجام این کار به <strong>Constructor</strong> و متد
<code>__init__()</code> نیاز داریم.
</p>

<div class="lesson-note">
<strong>این موضوع را در جلسه بعد یاد می‌گیریم.</strong>
در این جلسه هدف ما این بود که ابتدا رابطه بین Class، Object،
Attribute و Method را به‌خوبی درک کنیم.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">14. OOP در برنامه‌های واقعی</h2>

<p>
در پروژه‌های واقعی، معمولاً موجودیت‌های مختلف برنامه را می‌توان به صورت
Class مدل کرد.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>حوزه</th>
<th>Class</th>
<th>Object</th>
</tr>
</thead>
<tbody>
<tr>
<td>فروشگاه</td>
<td><code>Product</code></td>
<td><code>product1</code></td>
</tr>
<tr>
<td>مدرسه</td>
<td><code>Student</code></td>
<td><code>student1</code></td>
</tr>
<tr>
<td>شبکه اجتماعی</td>
<td><code>User</code></td>
<td><code>user1</code></td>
</tr>
<tr>
<td>بازی</td>
<td><code>Player</code></td>
<td><code>player1</code></td>
</tr>
<tr>
<td>بانک</td>
<td><code>BankAccount</code></td>
<td><code>account1</code></td>
</tr>
</tbody>
</table>
</div>

<p>
مثلاً یک <code>BankAccount</code> می‌تواند Attributeهایی مثل
<code>owner</code> و <code>balance</code> و Methodهایی مثل
<code>deposit()</code> و <code>withdraw()</code> داشته باشد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">مدل ذهنی کل جلسه</h2>

<div class="code-container">
<span class="code-label">OOP Structure</span>
<div class="code-block no-prompt">OOP
 │
 └── Class
      │
      ├── Attribute → داده / ویژگی
      │
      └── Method    → رفتار
             │
             ↓
          Object
             │
             ├── Attributeهای خودش
             └── Methodهای Class

self
 ↓
اشاره به Object فعلی</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">نکات مهم جلسه</h2>

<ul>
<li><strong>OOP</strong> یعنی Object-Oriented Programming.</li>
<li><strong>Class</strong> یک قالب برای ساخت Objectهاست.</li>
<li><strong>Object</strong> یک نمونه از Class است.</li>
<li><strong>Attribute</strong> داده یا ویژگی مربوط به Object است.</li>
<li><strong>Method</strong> تابعی است که داخل Class تعریف می‌شود.</li>
<li><code>self</code> در Methodهای نمونه‌ای به Object فعلی اشاره می‌کند.</li>
<li>با <code>self.attribute</code> می‌توان به Attributeهای Object از داخل Method دسترسی داشت.</li>
<li>چند Object می‌توانند از یک Class ساخته شوند.</li>
<li>هر Object می‌تواند مقادیر مستقل خودش را برای Attributeها داشته باشد.</li>
<li>برای مقداردهی اولیه هنگام ساخت Object از <code>__init__()</code> استفاده می‌کنیم که در جلسه بعد یاد می‌گیریم.</li>
</ul>

<hr class="lesson-divider">

<h1 class="lesson-title section-scenario">
سناریوی ترکیبی — مدیریت دانش‌آموزان
</h1>

<p>
می‌خواهیم یک Class به نام <code>Student</code> طراحی کنیم که:
</p>

<ul>
<li>نام و نمره دانش‌آموز را نگه دارد.</li>
<li>اطلاعات دانش‌آموز را نمایش دهد.</li>
<li>وضعیت قبولی او را مشخص کند.</li>
<li>برای چند دانش‌آموز قابل استفاده باشد.</li>
</ul>

<h3>مرحله ۱ — تعریف Class و Methodها</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student:
    def show_info(self):
        print(f"Name: {self.name}")
        print(f"Score: {self.score}")

    def show_status(self):
        if self.score >= 10:
            print("Passed")
        else:
            print("Failed")</div>
</div>

<h3>مرحله ۲ — ساخت Object و Attributeها</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">student1 = Student()

student1.name = "Ali"
student1.score = 18</div>
</div>

<h3>مرحله ۳ — اجرای Methodها</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">student1.show_info()
student1.show_status()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Name: Ali
Score: 18
Passed</div>
</div>

<h3>مرحله ۴ — ساخت Object دوم</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">student2 = Student()

student2.name = "Sara"
student2.score = 8

student2.show_info()
student2.show_status()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Name: Sara
Score: 8
Failed</div>
</div>

<h3>برنامه کامل</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student:
    def show_info(self):
        print(f"Name: {self.name}")
        print(f"Score: {self.score}")

    def show_status(self):
        if self.score >= 10:
            print("Passed")
        else:
            print("Failed")


student1 = Student()
student1.name = "Ali"
student1.score = 18

student2 = Student()
student2.name = "Sara"
student2.score = 8


student1.show_info()
student1.show_status()

print("-----")

student2.show_info()
student2.show_status()</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Name: Ali
Score: 18
Passed
-----
Name: Sara
Score: 8
Failed</div>
</div>

<p>
در این مثال تمام مفاهیم اصلی جلسه کنار هم قرار گرفتند:
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>مفهوم</th>
<th>مثال</th>
</tr>
</thead>
<tbody>
<tr>
<td>Class</td>
<td><code>Student</code></td>
</tr>
<tr>
<td>Object</td>
<td><code>student1</code> و <code>student2</code></td>
</tr>
<tr>
<td>Attribute</td>
<td><code>name</code> و <code>score</code></td>
</tr>
<tr>
<td>Method</td>
<td><code>show_info()</code> و <code>show_status()</code></td>
</tr>
<tr>
<td><code>self</code></td>
<td>Object فعلی هنگام اجرای Method</td>
</tr>
</tbody>
</table>
</div>

<div class="code-container">
<span class="code-label">Final Flow</span>
<div class="code-block no-prompt">Class
  ↓
Student
  ↓
ساخت Object
  ↓
student1 / student2
  ↓
Attribute
  ↓
name / score
  ↓
Method
  ↓
show_info() / show_status()
  ↓
self → Object فعلی</div>
</div>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>
هر سؤال را ابتدا خودت حل کن، سپس گزینه مناسب را انتخاب کن.
</p>

<div class="quiz-card">
<p>❓ سؤال ۱ — در OOP، Class چه نقشی دارد؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) یک Object ساخته‌شده است</button>
<button onclick="selectOption(this)">ب) قالبی برای ساخت Objectهاست</button>
<button onclick="selectOption(this)">ج) یک Variable است</button>
<button onclick="selectOption(this)">د) یک نوع حلقه است</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
Class یک قالب یا نقشه برای ساخت Objectهاست.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۲ — خروجی کد زیر چیست؟<br>
<code>class Student:<br>
&nbsp;&nbsp;&nbsp;&nbsp;pass<br>
<br>
s = Student()<br>
print(type(s).__name__)</code></p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>Student</code></button>
<button onclick="selectOption(this)">ب) <code>Object</code></button>
<button onclick="selectOption(this)">ج) <code>Class</code></button>
<button onclick="selectOption(this)">د) خطا</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: الف</strong>
<br>
<code>s</code> یک Object ساخته‌شده از Class <code>Student</code> است و نام نوع آن <code>Student</code> خواهد بود.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۳ — کدام گزینه یک Attribute برای Object <code>student</code> ایجاد می‌کند؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>student.name = "Ali"</code></button>
<button onclick="selectOption(this)">ب) <code>student.name()</code></button>
<button onclick="selectOption(this)">ج) <code>class student.name</code></button>
<button onclick="selectOption(this)">د) <code>def student.name</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: الف</strong>
<br>
دستور <code>student.name = "Ali"</code> یک Attribute به نام <code>name</code> برای Object ایجاد یا مقداردهی می‌کند.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۴ — Method چیست؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) داده داخل Object</button>
<button onclick="selectOption(this)">ب) تابعی که داخل Class تعریف می‌شود</button>
<button onclick="selectOption(this)">ج) نام Class</button>
<button onclick="selectOption(this)">د) نوعی Variable</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
Method تابعی است که داخل Class تعریف می‌شود و معمولاً رفتاری برای Object فراهم می‌کند.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۵ — <code>self</code> در کد زیر به چه چیزی اشاره می‌کند؟<br>
<code>class Student:<br>
&nbsp;&nbsp;&nbsp;&nbsp;def show(self):<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;print(self.name)</code></p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) خود Class</button>
<button onclick="selectOption(this)">ب) Object فعلی</button>
<button onclick="selectOption(this)">ج) نام Method</button>
<button onclick="selectOption(this)">د) ماژول Python</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
در یک instance method، <code>self</code> به Object فعلی اشاره می‌کند.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۶ — خروجی کد زیر چیست؟<br>
<code>class Student:<br>
&nbsp;&nbsp;&nbsp;&nbsp;def show(self):<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;print(self.name)<br>
<br>
s = Student()<br>
s.name = "Ali"<br>
s.show()</code></p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>Student</code></button>
<button onclick="selectOption(this)">ب) <code>self</code></button>
<button onclick="selectOption(this)">ج) <code>Ali</code></button>
<button onclick="selectOption(this)">د) خطا می‌دهد</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
<code>self.name</code> به Attribute <code>name</code> مربوط به Object <code>s</code> اشاره می‌کند که مقدار آن <code>Ali</code> است.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۷ — خروجی کد زیر چیست؟<br>
<code>class Student:<br>
&nbsp;&nbsp;&nbsp;&nbsp;def show(self):<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;print(self.name)<br>
<br>
s1 = Student()<br>
s1.name = "Ali"<br>
<br>
s2 = Student()<br>
s2.name = "Sara"<br>
<br>
s1.show()<br>
s2.show()</code></p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) Ali و Ali</button>
<button onclick="selectOption(this)">ب) Sara و Sara</button>
<button onclick="selectOption(this)">ج) Ali و Sara</button>
<button onclick="selectOption(this)">د) خطا می‌دهد</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
<code>s1</code> و <code>s2</code> دو Object مستقل هستند و هرکدام Attribute <code>name</code> مخصوص خودشان را دارند.
</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی جلسه</h2>

<p>
در این جلسه با پایه‌ای‌ترین مفاهیم OOP در Python آشنا شدیم.
هدف اصلی این بود که رابطه بین <strong>Class</strong>، <strong>Object</strong>،
<strong>Attribute</strong> و <strong>Method</strong> را درک کنیم.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>مفهوم</th>
<th>نقش</th>
<th>مثال</th>
</tr>
</thead>
<tbody>
<tr>
<td>Class</td>
<td>قالب ساخت Object</td>
<td><code>Student</code></td>
</tr>
<tr>
<td>Object</td>
<td>نمونه‌ای از Class</td>
<td><code>student1</code></td>
</tr>
<tr>
<td>Attribute</td>
<td>داده یا ویژگی Object</td>
<td><code>student1.name</code></td>
</tr>
<tr>
<td>Method</td>
<td>رفتار Object</td>
<td><code>student1.show_info()</code></td>
</tr>
<tr>
<td><code>self</code></td>
<td>اشاره به Object فعلی</td>
<td><code>self.name</code></td>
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
    def method(self):
        print(self.attribute)


obj = ClassName()
obj.attribute = "value"

obj.method()</div>
</div>

<p>
مثلاً:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">class Student:
    def show_info(self):
        print(self.name)


student = Student()
student.name = "Ali"

student.show_info()</div>
</div>

<p>
در <strong>جلسه ۲</strong> سراغ مرحله بعد می‌رویم:
یاد می‌گیریم چگونه هنگام ساخت Object، اطلاعات اولیه را مستقیماً ارسال کنیم
و با <code>__init__()</code>، <strong>Constructor</strong> و
تفاوت <strong>Instance Attribute</strong> و <strong>Class Attribute</strong>
آشنا می‌شویم.
</p>