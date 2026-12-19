<div class="section-header">
    <div class="section-badge">۷</div>
    <div>
        <h1>Dictionary و Nested Data Structures</h1>
        <div class="meta">فصل ۷ · بخش ۳ از ۳</div>
    </div>
</div>

<blockquote class="lesson-goal">
    <strong class="goal-title">هدف جلسه</strong>
    <p>در پایان این جلسه می‌توانی:</p>
    <ul>
        <li>ساختار <code>Dictionary</code> و مفهوم <strong>Key → Value</strong> را درک کنی.</li>
        <li>Dictionary را بسازی، مقدارها را بخوانی، اضافه و تغییر بدهی.</li>
        <li>با <code>get()</code> به‌صورت امن به مقدارها دسترسی پیدا کنی.</li>
        <li>مقدارها را با <code>del</code>، <code>pop()</code> و <code>clear()</code> حذف کنی.</li>
        <li>با <code>keys()</code>، <code>values()</code> و <code>items()</code> کار کنی.</li>
        <li>Dictionaryهای تو در تو و <strong>List of Dictionaries</strong> را استفاده کنی.</li>
    </ul>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">1. Dictionary چیست؟</h2>

<p>
    تا اینجا با <code>List</code>، <code>Tuple</code> و <code>Set</code> آشنا شدیم.
    در این ساختارها معمولاً با Index یا خود مقدارها کار می‌کنیم.
</p>

<p>
    اما گاهی می‌خواهیم اطلاعات را با یک <strong>نام مشخص</strong> پیدا کنیم.
    اینجا <code>Dictionary</code> مناسب است.
</p>

<div class="code-container">
    <span class="code-label">مدل ذهنی</span>
    <div class="code-block no-prompt">Key        Value
 ↓           ↓
"name"     "Ali"
"age"       20
"major"   "Computer"</div>
</div>

<p>
    بنابراین ساختار اصلی Dictionary به شکل زیر است:
</p>

<div class="code-container">
    <span class="code-label">Concept</span>
    <div class="code-block no-prompt">Key → Value</div>
</div>

<p>
    برخلاف List که با Index به عنصر دسترسی پیدا می‌کنیم،
    در Dictionary معمولاً با <strong>Key</strong> به مقدار دسترسی داریم.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">2. ساخت Dictionary</h2>

<p>
    Dictionary با استفاده از <code>{}</code> و جفت‌های
    <code>Key: Value</code> ساخته می‌شود.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student = {
    "name": "Ali",
    "age": 20,
    "major": "Computer"
}</div>
</div>

<p>
    در این مثال سه Key داریم:
</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>Key</th>
                <th>Value</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>name</code></td>
                <td><code>Ali</code></td>
            </tr>
            <tr>
                <td><code>age</code></td>
                <td><code>20</code></td>
            </tr>
            <tr>
                <td><code>major</code></td>
                <td><code>Computer</code></td>
            </tr>
        </tbody>
    </table>
</div>

<p>
    Value می‌تواند انواع مختلف داده باشد:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">person = {
    "name": "Sara",
    "age": 21,
    "is_student": True,
    "scores": [18, 20, 17]
}</div>
</div>

<h3>Dictionary خالی</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">data = {}
data = dict()</div>
</div>

<p>
    هر دو روش یک Dictionary خالی ایجاد می‌کنند.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">3. دسترسی به مقدار با Key</h2>

<p>
    برای دسترسی به مقدار یک Key از <code>[]</code> استفاده می‌کنیم:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student = {
    "name": "Ali",
    "age": 20
}

print(student["name"])
print(student["age"])</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Ali
20</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>ساختار</th>
                <th>روش دسترسی</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>List</td>
                <td><code>Index</code></td>
            </tr>
            <tr>
                <td>Tuple</td>
                <td><code>Index</code></td>
            </tr>
            <tr>
                <td>Set</td>
                <td>Index ندارد</td>
            </tr>
            <tr>
                <td>Dictionary</td>
                <td><code>Key</code></td>
            </tr>
        </tbody>
    </table>
</div>

<blockquote>
    <strong>نکته امتحانی:</strong>
    <code>List → Index</code>
    و
    <code>Dictionary → Key</code>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">4. اگر Key وجود نداشته باشد</h2>

<p>
    اگر با <code>[]</code> به Keyای دسترسی پیدا کنیم که وجود ندارد،
    Python خطای <code>KeyError</code> ایجاد می‌کند.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student = {
    "name": "Ali",
    "age": 20
}

print(student["phone"])</div>
</div>

<div class="code-container">
    <span class="code-label">Error</span>
    <div class="code-block no-prompt">KeyError</div>
</div>

<p>
    بنابراین اگر از وجود Key مطمئن نیستیم، بهتر است از <code>get()</code> استفاده کنیم.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">5. متد get()</h2>

<p>
    <code>get()</code> برای دریافت مقدار یک Key استفاده می‌شود و در صورت نبودن Key،
    به‌صورت پیش‌فرض <code>None</code> برمی‌گرداند.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student = {
    "name": "Ali",
    "age": 20
}

print(student.get("name"))
print(student.get("phone"))</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Ali
None</div>
</div>

<h3>مقدار پیش‌فرض</h3>

<p>
    می‌توانیم برای Keyهای ناموجود یک مقدار پیش‌فرض تعیین کنیم:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">print(student.get("phone", "Not found"))</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Not found</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>روش</th>
                <th>Key موجود</th>
                <th>Key ناموجود</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>d[key]</code></td>
                <td>Value</td>
                <td><code>KeyError</code></td>
            </tr>
            <tr>
                <td><code>d.get(key)</code></td>
                <td>Value</td>
                <td><code>None</code></td>
            </tr>
            <tr>
                <td><code>d.get(key, default)</code></td>
                <td>Value</td>
                <td>مقدار پیش‌فرض</td>
            </tr>
        </tbody>
    </table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">6. اضافه کردن و تغییر مقدار</h2>

<p>
    Dictionary قابل تغییر است.
    با یک Syntax می‌توان هم مقدار جدید اضافه کرد و هم مقدار موجود را تغییر داد.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student = {
    "name": "Ali",
    "age": 20
}

student["city"] = "Tehran"
student["age"] = 21

print(student)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">{'name': 'Ali', 'age': 21, 'city': 'Tehran'}</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>دستور</th>
                <th>نتیجه</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>d[new_key] = value</code></td>
                <td>Key جدید اضافه می‌شود.</td>
            </tr>
            <tr>
                <td><code>d[existing_key] = value</code></td>
                <td>Value قبلی تغییر می‌کند.</td>
            </tr>
        </tbody>
    </table>
</div>

<blockquote>
    <strong>نکته مهم:</strong>
    <code>dictionary[key] = value</code>
    هم برای <strong>Add</strong> و هم <strong>Update</strong> استفاده می‌شود.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">7. Key تکراری</h2>

<p>
    Keyهای یک Dictionary باید یکتا باشند.
    اگر یک Key چند بار نوشته شود، مقدار آخر باقی می‌ماند.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student = {
    "name": "Ali",
    "name": "Sara"
}

print(student)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">{'name': 'Sara'}</div>
</div>

<blockquote>
    <strong>نکته امتحانی:</strong>
    <code>Dictionary → Keyهای یکتا</code>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">8. حذف اطلاعات با del</h2>

<p>
    برای حذف یک Key و Value مربوط به آن می‌توان از <code>del</code> استفاده کرد.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student = {
    "name": "Ali",
    "age": 20,
    "city": "Tehran"
}

del student["city"]

print(student)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">{'name': 'Ali', 'age': 20}</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">9. حذف با pop()</h2>

<p>
    <code>pop()</code> یک Key را حذف می‌کند و <strong>Value حذف‌شده را برمی‌گرداند</strong>.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student = {
    "name": "Ali",
    "age": 20
}

age = student.pop("age")

print(age)
print(student)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">20
{'name': 'Ali'}</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>روش</th>
                <th>کاربرد</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>del d[key]</code></td>
                <td>حذف Key و Value</td>
            </tr>
            <tr>
                <td><code>d.pop(key)</code></td>
                <td>حذف و دریافت Value حذف‌شده</td>
            </tr>
        </tbody>
    </table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">10. پاک کردن کل Dictionary با clear()</h2>

<p>
    <code>clear()</code> تمام محتویات Dictionary را حذف می‌کند،
    اما خود Dictionary باقی می‌ماند.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student = {
    "name": "Ali",
    "age": 20
}

student.clear()

print(student)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">{}</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">11. len() و in در Dictionary</h2>

<h3><code>len()</code></h3>

<p>
    <code>len()</code> تعداد Keyهای Dictionary را برمی‌گرداند.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student = {
    "name": "Ali",
    "age": 20,
    "city": "Tehran"
}

print(len(student))</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">3</div>
</div>

<h3><code>in</code></h3>

<p>
    در Dictionary، عملگر <code>in</code> به‌طور معمول وجود <strong>Key</strong> را بررسی می‌کند.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student = {
    "name": "Ali"
}

print("name" in student)
print("Ali" in student)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">True
False</div>
</div>

<blockquote>
    <strong>نکته امتحانی:</strong>
    <code>"name" in student</code> → بررسی Key
    <br>
    <code>"Ali" in student</code> → Value را بررسی نمی‌کند.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">12. keys()، values() و items()</h2>

<p>
    این سه متد برای دریافت بخش‌های مختلف Dictionary بسیار مهم هستند.
</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>متد</th>
                <th>مفهوم</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>keys()</code></td>
                <td>Keyها</td>
            </tr>
            <tr>
                <td><code>values()</code></td>
                <td>Valueها</td>
            </tr>
            <tr>
                <td><code>items()</code></td>
                <td>جفت‌های Key و Value</td>
            </tr>
        </tbody>
    </table>
</div>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student = {
    "name": "Ali",
    "age": 20
}

print(student.keys())
print(student.values())
print(student.items())</div>
</div>

<div class="code-container">
    <span class="code-label">Conceptual Output</span>
    <div class="code-block no-prompt">dict_keys(['name', 'age'])
dict_values(['Ali', 20])
dict_items([('name', 'Ali'), ('age', 20)])</div>
</div>

<blockquote>
    <strong>مدل ذهنی:</strong>
    <code>keys()</code> → فقط Key
    <br>
    <code>values()</code> → فقط Value
    <br>
    <code>items()</code> → Key + Value
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">13. update()</h2>

<p>
    با <code>update()</code> می‌توان چند Key را هم‌زمان اضافه یا تغییر داد.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student = {
    "name": "Ali",
    "age": 20
}

student.update({
    "age": 21,
    "city": "Tehran"
})

print(student)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">{'name': 'Ali', 'age': 21, 'city': 'Tehran'}</div>
</div>

<p>
    بنابراین <code>update()</code> می‌تواند هم مقدار موجود را تغییر دهد
    و هم Key جدید اضافه کند.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">14. Key چه نوع داده‌ای می‌تواند باشد؟</h2>

<p>
    در سطح Python Basic کافی است بدانیم Key باید از نوعی باشد که Python بتواند
    به‌عنوان Key استفاده کند.
</p>

<p>
    نمونه‌های رایج:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">data = {
    "name": "Ali",
    1: "first",
    2: "second"
}</div>
</div>

<p>
    استفاده از <code>str</code> برای Key بسیار رایج است.
    جزئیات Hashing در این سطح ضروری نیست.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">15. Nested Dictionary</h2>

<p>
    اگر Value یک Dictionary دیگر باشد، با یک <strong>Nested Dictionary</strong> روبه‌رو هستیم.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student = {
    "name": "Ali",
    "age": 20,
    "scores": {
        "math": 18,
        "python": 20,
        "english": 17
    }
}</div>
</div>

<p>
    برای دسترسی به نمره Python باید ابتدا Dictionary داخلی و سپس Key موردنظر را انتخاب کنیم:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">print(student["scores"]["python"])</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">20</div>
</div>

<div class="code-container">
    <span class="code-label">مدل ذهنی</span>
    <div class="code-block no-prompt">student
   ↓
["scores"]
   ↓
Dictionary داخلی
   ↓
["python"]
   ↓
20</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">16. Nested Data Structures</h2>

<p>
    Nested یعنی یک ساختار داده داخل ساختار داده دیگری قرار گرفته باشد.
</p>

<h3>List داخل Dictionary</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student = {
    "name": "Ali",
    "scores": [18, 20, 19]
}</div>
</div>

<h3>Dictionary داخل List</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">students = [
    {"name": "Ali", "age": 20},
    {"name": "Sara", "age": 21}
]</div>
</div>

<p>
    ساختار بالا را <strong>List of Dictionaries</strong> می‌نامیم.
</p>

<p>
    برای دسترسی به نام دانشجوی دوم:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">print(students[1]["name"])</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Sara</div>
</div>

<blockquote>
    <strong>مدل ذهنی:</strong>
    <code>students[1]</code> → دومین Dictionary
    <br>
    <code>["name"]</code> → مقدار Key موردنظر
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">17. مثال ترکیبی — اطلاعات دانشجو</h2>

<p>
    حالا چند مفهوم جلسه را در یک ساختار واقعی‌تر ترکیب می‌کنیم:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student = {
    "name": "Ali",
    "age": 20,
    "email": "ali@example.com",
    "scores": {
        "python": 20,
        "math": 18,
        "english": 17
    }
}</div>
</div>

<h3>دسترسی</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">print(student["name"])
print(student["scores"]["python"])</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Ali
20</div>
</div>

<h3>تغییر مقدار</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student["scores"]["math"] = 19</div>
</div>

<h3>اضافه کردن Key</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student["phone"] = "09120000000"</div>
</div>

<h3>دسترسی امن</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">print(student.get("address", "Not available"))</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Not available</div>
</div>

<p>
    در این مثال از چند مفهوم مهم استفاده کردیم:
</p>

<div class="code-container">
    <span class="code-label">Concept</span>
    <div class="code-block no-prompt">Dictionary
    ↓
Access by Key
    ↓
Nested Dictionary
    ↓
get()
    ↓
Update Value
    ↓
Add New Key</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">18. مقایسه ساختارهای داده</h2>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>ساختار</th>
                <th>دسترسی</th>
                <th>قابل تغییر؟</th>
                <th>ویژگی اصلی</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>List</td>
                <td>Index</td>
                <td>✅</td>
                <td>ترتیب و قابلیت تغییر</td>
            </tr>
            <tr>
                <td>Tuple</td>
                <td>Index</td>
                <td>❌</td>
                <td>ترتیب و عدم تغییر</td>
            </tr>
            <tr>
                <td>Set</td>
                <td>Index ندارد</td>
                <td>✅</td>
                <td>مقادیر یکتا</td>
            </tr>
            <tr>
                <td>Dictionary</td>
                <td>Key</td>
                <td>✅</td>
                <td>Key → Value</td>
            </tr>
        </tbody>
    </table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title section-test">تست پایانی — ۷ سؤال</h2>

<p class="quiz-intro">
    پاسخ هر سؤال را انتخاب کن تا پاسخ و توضیح همان سؤال نمایش داده شود.
</p>

<div class="quiz-card">
    <p>
        <strong>سؤال ۱</strong> — خروجی چیست؟
        <br>
        <code>student = {"name": "Ali", "age": 20}</code><br>
        <code>print(student["name"])</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>name</code></button>
        <button onclick="selectOption(this)">ب) <code>Ali</code></button>
        <button onclick="selectOption(this)">ج) <code>0</code></button>
        <button onclick="selectOption(this)">د) <code>KeyError</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        مقدار مربوط به Key برابر <code>"name"</code>، مقدار <code>"Ali"</code> است.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۲</strong> — برای دسترسی به Key ناموجود بدون ایجاد
        <code>KeyError</code> کدام گزینه مناسب‌تر است؟
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>data["phone"]</code></button>
        <button onclick="selectOption(this)">ب) <code>data.get("phone")</code></button>
        <button onclick="selectOption(this)">ج) <code>data.value("phone")</code></button>
        <button onclick="selectOption(this)">د) <code>data.key("phone")</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        <code>get()</code> در صورت نبودن Key، به‌صورت پیش‌فرض <code>None</code> برمی‌گرداند.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۳</strong> — خروجی چیست؟
        <br>
        <code>data = {"name": "Ali"}</code><br>
        <code>print("Ali" in data)</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>True</code></button>
        <button onclick="selectOption(this)">ب) <code>False</code></button>
        <button onclick="selectOption(this)">ج) <code>Ali</code></button>
        <button onclick="selectOption(this)">د) <code>KeyError</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        <code>in</code> در Dictionary به‌طور معمول Keyها را بررسی می‌کند، نه Valueها.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۴</strong> — خروجی چیست؟
        <br>
        <code>data = {"age": 20}</code><br>
        <code>data["age"] = 25</code><br>
        <code>print(data["age"])</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>20</code></button>
        <button onclick="selectOption(this)">ب) <code>25</code></button>
        <button onclick="selectOption(this)">ج) <code>age</code></button>
        <button onclick="selectOption(this)">د) <code>KeyError</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        چون مقدار Key موجود <code>"age"</code> با <code>25</code> جایگزین شده است.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۵</strong> — خروجی چیست؟
        <br>
        <code>student = {"scores": {"python": 20}}</code><br>
        <code>print(student["scores"]["python"])</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>scores</code></button>
        <button onclick="selectOption(this)">ب) <code>python</code></button>
        <button onclick="selectOption(this)">ج) <code>20</code></button>
        <button onclick="selectOption(this)">د) <code>KeyError</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ج</strong><br>
        ابتدا Dictionary داخلی با <code>student["scores"]</code> انتخاب می‌شود
        و سپس مقدار Key <code>"python"</code> خوانده می‌شود.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۶</strong> — کدام گزینه فقط Keyهای Dictionary را دریافت می‌کند؟
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>data.values()</code></button>
        <button onclick="selectOption(this)">ب) <code>data.items()</code></button>
        <button onclick="selectOption(this)">ج) <code>data.keys()</code></button>
        <button onclick="selectOption(this)">د) <code>data.get()</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ج</strong><br>
        <code>keys()</code> Keyهای Dictionary را برمی‌گرداند.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۷</strong> — خروجی چیست؟
        <br>
        <code>students = [{"name": "Ali"}, {"name": "Sara"}]</code><br>
        <code>print(students[1]["name"])</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>Ali</code></button>
        <button onclick="selectOption(this)">ب) <code>Sara</code></button>
        <button onclick="selectOption(this)">ج) <code>1</code></button>
        <button onclick="selectOption(this)">د) <code>name</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        <code>students[1]</code> دومین Dictionary را انتخاب می‌کند و
        <code>["name"]</code> مقدار نام آن را برمی‌گرداند.
    </div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">جمع‌بندی نهایی</h2>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>مفهوم</th>
                <th>نکته کلیدی</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>Dictionary</td>
                <td><code>Key → Value</code></td>
            </tr>
            <tr>
                <td>دسترسی</td>
                <td><code>data[key]</code></td>
            </tr>
            <tr>
                <td>دسترسی امن</td>
                <td><code>data.get(key)</code></td>
            </tr>
            <tr>
                <td>اضافه / تغییر</td>
                <td><code>data[key] = value</code></td>
            </tr>
            <tr>
                <td>حذف</td>
                <td><code>del</code> / <code>pop()</code></td>
            </tr>
            <tr>
                <td>پاک کردن محتوا</td>
                <td><code>clear()</code></td>
            </tr>
            <tr>
                <td>تعداد Keyها</td>
                <td><code>len()</code></td>
            </tr>
            <tr>
                <td>بررسی Key</td>
                <td><code>key in data</code></td>
            </tr>
            <tr>
                <td>Keyها</td>
                <td><code>keys()</code></td>
            </tr>
            <tr>
                <td>Valueها</td>
                <td><code>values()</code></td>
            </tr>
            <tr>
                <td>Key + Value</td>
                <td><code>items()</code></td>
            </tr>
            <tr>
                <td>چند تغییر هم‌زمان</td>
                <td><code>update()</code></td>
            </tr>
            <tr>
                <td>ساختار تو در تو</td>
                <td>Nested Dictionary</td>
            </tr>
            <tr>
                <td>چند Dictionary</td>
                <td>List of Dictionaries</td>
            </tr>
        </tbody>
    </table>
</div>

<blockquote>
    <strong>نکات طلایی:</strong>
    Dictionary داده را به شکل <code>Key → Value</code> نگه می‌دارد؛
    برای دسترسی از Key استفاده می‌کنیم؛
    <code>d[key]</code> در صورت نبودن Key می‌تواند <code>KeyError</code> بدهد؛
    <code>d.get(key)</code> در این حالت <code>None</code> برمی‌گرداند؛
    <code>keys()</code>، <code>values()</code> و <code>items()</code> به‌ترتیب
    Keyها، Valueها و جفت Key/Value را می‌دهند؛
    و Dictionary می‌تواند داخل Dictionary یا List قرار بگیرد.
</blockquote>

<p>
    در این مرحله ساختارهای اصلی داده یعنی
    <strong>List، Tuple، Set و Dictionary</strong> را می‌شناسیم.
    در جلسات بعد می‌توانیم این ساختارها را با <strong>Control Flow</strong>
    ترکیب کنیم تا روی داده‌ها تصمیم‌گیری و پردازش انجام دهیم.
</p>