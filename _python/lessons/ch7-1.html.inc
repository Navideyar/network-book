<div class="section-header">
    <div class="section-badge">۷</div>
    <div>
        <h1>List در Python</h1>
        <div class="meta">فصل ۷ · بخش ۱ از ۳</div>
    </div>
</div>

<blockquote class="lesson-goal">
    <strong class="goal-title">هدف جلسه</strong>
    <p>در پایان این جلسه می‌توانی:</p>
    <ul>
        <li>مفهوم <code>List</code> و کاربرد آن را توضیح بدهی.</li>
        <li>List بسازی و به عناصر آن دسترسی پیدا کنی.</li>
        <li>با <strong>Indexing</strong> و <strong>Slicing</strong> کار کنی.</li>
        <li>عناصر List را تغییر، اضافه و حذف کنی.</li>
        <li>از متدهای مهم List مانند <code>append()</code>، <code>insert()</code>، <code>remove()</code> و <code>pop()</code> استفاده کنی.</li>
        <li>وجود، تعداد و ترتیب عناصر List را بررسی کنی.</li>
    </ul>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">1. List چیست؟</h2>

<p>
    وقتی چند مقدار مرتبط داریم، به جای ساختن چند متغیر جداگانه می‌توانیم آن‌ها را داخل یک
    <code>List</code> قرار دهیم.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">student1 = "Ali"
student2 = "Sara"
student3 = "Reza"</div>
</div>

<p>روش بهتر:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">students = ["Ali", "Sara", "Reza"]</div>
</div>

<p>
    <code>List</code> یک ساختار داده برای نگهداری چند مقدار به صورت <strong>مرتب و قابل تغییر</strong> است.
</p>

<p>List با <code>[]</code> ساخته می‌شود:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = [10, 20, 30, 40]
names = ["Ali", "Sara", "Reza"]
items = []</div>
</div>

<p>List می‌تواند انواع مختلف داده را نیز نگهداری کند:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">data = [10, "Ali", 3.14, True]</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>ویژگی</th>
                <th>List</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>ساخت</td>
                <td><code>[]</code></td>
            </tr>
            <tr>
                <td>ترتیب</td>
                <td>دارد</td>
            </tr>
            <tr>
                <td>قابل تغییر</td>
                <td>بله</td>
            </tr>
            <tr>
                <td>انواع داده</td>
                <td>می‌تواند متفاوت باشد</td>
            </tr>
        </tbody>
    </table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">2. Indexing و دسترسی به عناصر</h2>

<p>
    Index در List از <code>0</code> شروع می‌شود.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">names = ["Ali", "Sara", "Reza"]</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>Index</th>
                <th>Value</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>0</code></td>
                <td>Ali</td>
            </tr>
            <tr>
                <td><code>1</code></td>
                <td>Sara</td>
            </tr>
            <tr>
                <td><code>2</code></td>
                <td>Reza</td>
            </tr>
        </tbody>
    </table>
</div>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">print(names[0])
print(names[1])
print(names[2])</div>
</div>

<p>خروجی:</p>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Ali
Sara
Reza</div>
</div>

<h3>Index منفی</h3>

<p>
    Index منفی از انتهای List شروع می‌شود.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">names[-1]   # آخرین عنصر
names[-2]   # یکی مانده به آخر</div>
</div>

<p>
    بنابراین <code>[-1]</code> سریع‌ترین روش برای دسترسی به آخرین عنصر است.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">3. طول List با <code>len()</code></h2>

<p>
    برای به‌دست آوردن تعداد عناصر List از <code>len()</code> استفاده می‌کنیم.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = [10, 20, 30]

print(len(numbers))</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">3</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>مفهوم</th>
                <th>مقدار</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>تعداد عناصر</td>
                <td><code>3</code></td>
            </tr>
            <tr>
                <td>آخرین Index</td>
                <td><code>2</code></td>
            </tr>
        </tbody>
    </table>
</div>

<blockquote>
    <strong>نکته امتحانی:</strong>
    <code>len()</code> تعداد عناصر را برمی‌گرداند، نه آخرین Index را.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">4. Slicing در List</h2>

<p>
    Slicing برای گرفتن بخشی از List استفاده می‌شود و همان قانون String را دارد:
</p>

<blockquote>
    <code>start</code> شامل می‌شود، اما <code>end</code> شامل نمی‌شود.
</blockquote>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = [10, 20, 30, 40, 50]

print(numbers[1:4])</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">[20, 30, 40]</div>
</div>

<p>چند حالت پرکاربرد:</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>کد</th>
                <th>نتیجه</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>numbers[:3]</code></td>
                <td>سه عنصر اول</td>
            </tr>
            <tr>
                <td><code>numbers[2:]</code></td>
                <td>از Index 2 تا انتها</td>
            </tr>
            <tr>
                <td><code>numbers[::-1]</code></td>
                <td>برعکس کردن List</td>
            </tr>
        </tbody>
    </table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">5. تغییر عناصر List</h2>

<p>
    برخلاف String، List قابل تغییر است.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">names = ["Ali", "Sara", "Reza"]

names[1] = "Mina"

print(names)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">['Ali', 'Mina', 'Reza']</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>نوع داده</th>
                <th>قابل تغییر؟</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>String</td>
                <td>خیر</td>
            </tr>
            <tr>
                <td>List</td>
                <td>بله</td>
            </tr>
        </tbody>
    </table>
</div>

<p>حتی می‌توان چند عنصر را با Slicing تغییر داد:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = [10, 20, 30, 40]

numbers[1:3] = [200, 300]

print(numbers)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">[10, 200, 300, 40]</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">6. اضافه کردن عناصر</h2>

<h3><code>append()</code></h3>

<p>
    <code>append()</code> یک عنصر را به <strong>انتهای List</strong> اضافه می‌کند.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">names = ["Ali", "Sara"]

names.append("Reza")

print(names)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">['Ali', 'Sara', 'Reza']</div>
</div>

<p>
    نکته مهم: <code>append()</code> کل ورودی را به عنوان <strong>یک عنصر</strong> اضافه می‌کند.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = [1, 2]

numbers.append([3, 4])

print(numbers)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">[1, 2, [3, 4]]</div>
</div>

<h3><code>insert()</code></h3>

<p>
    برای اضافه کردن عنصر در یک Index مشخص از <code>insert()</code> استفاده می‌کنیم.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">names = ["Ali", "Reza"]

names.insert(1, "Sara")

print(names)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">['Ali', 'Sara', 'Reza']</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>متد</th>
                <th>کاربرد</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>append(x)</code></td>
                <td>اضافه کردن <code>x</code> به انتها</td>
            </tr>
            <tr>
                <td><code>insert(i, x)</code></td>
                <td>اضافه کردن <code>x</code> در Index مشخص</td>
            </tr>
        </tbody>
    </table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">7. حذف عناصر</h2>

<h3><code>remove()</code> — حذف بر اساس مقدار</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">names = ["Ali", "Sara", "Reza"]

names.remove("Sara")

print(names)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">['Ali', 'Reza']</div>
</div>

<p>
    <code>remove()</code> بر اساس <strong>Value</strong> کار می‌کند.
    اگر مقدار وجود نداشته باشد، <code>ValueError</code> ایجاد می‌شود.
</p>

<h3><code>pop()</code> — حذف بر اساس Index</h3>

<p>
    <code>pop()</code> عنصر را حذف می‌کند و مقدار حذف‌شده را نیز برمی‌گرداند.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">names = ["Ali", "Sara", "Reza"]

removed = names.pop(1)

print(removed)
print(names)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Sara
['Ali', 'Reza']</div>
</div>

<p>
    اگر Index مشخص نکنیم، <code>pop()</code> آخرین عنصر را حذف می‌کند:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">last = names.pop()</div>
</div>

<h3><code>del</code> و <code>clear()</code></h3>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>دستور</th>
                <th>کاربرد</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>remove(x)</code></td>
                <td>حذف بر اساس مقدار</td>
            </tr>
            <tr>
                <td><code>pop(i)</code></td>
                <td>حذف بر اساس Index و برگرداندن مقدار</td>
            </tr>
            <tr>
                <td><code>del list[i]</code></td>
                <td>حذف عنصر مشخص</td>
            </tr>
            <tr>
                <td><code>clear()</code></td>
                <td>خالی کردن کل List</td>
            </tr>
        </tbody>
    </table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">8. بررسی و جستجو در List</h2>

<h3><code>in</code> — بررسی وجود یک مقدار</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">names = ["Ali", "Sara", "Reza"]

print("Sara" in names)
print("Mina" in names)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">True
False</div>
</div>

<p>
    نتیجه <code>in</code> از نوع <code>bool</code> است.
</p>

<h3><code>index()</code> — پیدا کردن Index</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">names = ["Ali", "Sara", "Reza"]

print(names.index("Sara"))</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">1</div>
</div>

<p>
    اگر مقدار پیدا نشود، <code>index()</code> خطا ایجاد می‌کند.
</p>

<h3><code>count()</code> — شمارش مقدار</h3>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = [10, 20, 10, 30, 10]

print(numbers.count(10))</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">3</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">9. مرتب‌سازی List</h2>

<h3><code>sort()</code></h3>

<p>
    برای مرتب کردن عناصر List از <code>sort()</code> استفاده می‌کنیم.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = [40, 10, 30, 20]

numbers.sort()

print(numbers)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">[10, 20, 30, 40]</div>
</div>

<p>برای مرتب‌سازی نزولی:</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers.sort(reverse=True)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">[40, 30, 20, 10]</div>
</div>

<h3><code>reverse()</code></h3>

<p>
    <code>reverse()</code> فقط ترتیب فعلی عناصر را برعکس می‌کند؛ مرتب‌سازی انجام نمی‌دهد.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">numbers = [10, 20, 30, 40]

numbers.reverse()

print(numbers)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">[40, 30, 20, 10]</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>متد</th>
                <th>کار</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>sort()</code></td>
                <td>مرتب‌سازی List</td>
            </tr>
            <tr>
                <td><code>sort(reverse=True)</code></td>
                <td>مرتب‌سازی نزولی</td>
            </tr>
            <tr>
                <td><code>reverse()</code></td>
                <td>برعکس کردن ترتیب فعلی</td>
            </tr>
        </tbody>
    </table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">10. متدهای مهم List در یک نگاه</h2>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>دستور</th>
                <th>کاربرد</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td><code>len(list)</code></td>
                <td>تعداد عناصر</td>
            </tr>
            <tr>
                <td><code>append(x)</code></td>
                <td>اضافه کردن به انتها</td>
            </tr>
            <tr>
                <td><code>insert(i, x)</code></td>
                <td>اضافه کردن در Index مشخص</td>
            </tr>
            <tr>
                <td><code>remove(x)</code></td>
                <td>حذف بر اساس مقدار</td>
            </tr>
            <tr>
                <td><code>pop(i)</code></td>
                <td>حذف بر اساس Index و برگرداندن مقدار</td>
            </tr>
            <tr>
                <td><code>clear()</code></td>
                <td>خالی کردن List</td>
            </tr>
            <tr>
                <td><code>index(x)</code></td>
                <td>پیدا کردن Index</td>
            </tr>
            <tr>
                <td><code>count(x)</code></td>
                <td>شمارش مقدار</td>
            </tr>
            <tr>
                <td><code>sort()</code></td>
                <td>مرتب‌سازی</td>
            </tr>
            <tr>
                <td><code>reverse()</code></td>
                <td>برعکس کردن ترتیب</td>
            </tr>
        </tbody>
    </table>
</div>

<blockquote>
    <strong>نکته:</strong>
    برای این جلسه تمرکز اصلی روی
    <code>append()</code>،
    <code>insert()</code>،
    <code>remove()</code>،
    <code>pop()</code> و
    <code>sort()</code>
    باشد.
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">11. مثال ترکیبی</h2>

<p>
    حالا چند مفهوم اصلی را در یک مثال ساده ترکیب کنیم:
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">shopping = ["bread", "milk", "egg"]

shopping.append("cheese")

print("Shopping list:", shopping)
print("Number of items:", len(shopping))

print("milk" in shopping)

shopping.remove("bread")

print("Final list:", shopping)</div>
</div>

<div class="code-container">
    <span class="code-label">Output</span>
    <div class="code-block no-prompt">Shopping list: ['bread', 'milk', 'egg', 'cheese']
Number of items: 4
True
Final list: ['milk', 'egg', 'cheese']</div>
</div>

<p>
    در این مثال چند عملیات اصلی List را با هم استفاده کردیم:
</p>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>عملیات</th>
                <th>دستور</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>ساخت</td>
                <td><code>shopping = [...]</code></td>
            </tr>
            <tr>
                <td>اضافه کردن</td>
                <td><code>append()</code></td>
            </tr>
            <tr>
                <td>شمارش</td>
                <td><code>len()</code></td>
            </tr>
            <tr>
                <td>بررسی وجود</td>
                <td><code>in</code></td>
            </tr>
            <tr>
                <td>حذف</td>
                <td><code>remove()</code></td>
            </tr>
        </tbody>
    </table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title section-test">تست پایانی — ۷ سؤال</h2>

<p class="quiz-intro">
    پاسخ هر سؤال را انتخاب کن؛ نتیجه و توضیح همان سؤال نمایش داده می‌شود.
</p>

<div class="quiz-card">
    <p>
        <strong>سؤال ۱</strong> — خروجی چیست؟
        <br>
        <code>numbers = [10, 20, 30]</code><br>
        <code>print(numbers[1])</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>10</code></button>
        <button onclick="selectOption(this)">ب) <code>20</code></button>
        <button onclick="selectOption(this)">ج) <code>30</code></button>
        <button onclick="selectOption(this)">د) <code>1</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        Index از <code>0</code> شروع می‌شود؛ بنابراین Index <code>1</code> به مقدار <code>20</code> اشاره می‌کند.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۲</strong> — کدام گزینه یک عنصر را به انتهای List اضافه می‌کند؟
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>numbers.add(10)</code></button>
        <button onclick="selectOption(this)">ب) <code>numbers.append(10)</code></button>
        <button onclick="selectOption(this)">ج) <code>numbers.push(10)</code></button>
        <button onclick="selectOption(this)">د) <code>numbers.insert_end(10)</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        <code>append()</code> عنصر را به انتهای List اضافه می‌کند.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۳</strong> — خروجی چیست؟
        <br>
        <code>items = ["A", "B", "C"]</code><br>
        <code>items.insert(1, "X")</code><br>
        <code>print(items)</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>['X', 'A', 'B', 'C']</code></button>
        <button onclick="selectOption(this)">ب) <code>['A', 'B', 'X', 'C']</code></button>
        <button onclick="selectOption(this)">ج) <code>['A', 'X', 'B', 'C']</code></button>
        <button onclick="selectOption(this)">د) <code>['A', 'B', 'C', 'X']</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ج</strong><br>
        <code>insert(1, "X")</code> مقدار <code>X</code> را در Index <code>1</code> قرار می‌دهد.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۴</strong> — کدام گزینه مقدار <code>"Sara"</code> را حذف می‌کند؟
        <br>
        <code>names = ["Ali", "Sara", "Reza"]</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>names.remove("Sara")</code></button>
        <button onclick="selectOption(this)">ب) <code>names.pop("Sara")</code></button>
        <button onclick="selectOption(this)">ج) <code>names.delete("Sara")</code></button>
        <button onclick="selectOption(this)">د) <code>names.remove(1)</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: الف</strong><br>
        <code>remove()</code> برای حذف بر اساس مقدار استفاده می‌شود.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۵</strong> — خروجی چیست؟
        <br>
        <code>numbers = [10, 20, 30]</code><br>
        <code>x = numbers.pop()</code><br>
        <code>print(x)</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>10</code></button>
        <button onclick="selectOption(this)">ب) <code>20</code></button>
        <button onclick="selectOption(this)">ج) <code>30</code></button>
        <button onclick="selectOption(this)">د) <code>[10, 20]</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ج</strong><br>
        <code>pop()</code> بدون Index، آخرین عنصر را حذف و برمی‌گرداند.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۶</strong> — خروجی چیست؟
        <br>
        <code>numbers = [10, 20, 30]</code><br>
        <code>print(20 in numbers)</code><br>
        <code>print(50 in numbers)</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>True</code> و <code>False</code></button>
        <button onclick="selectOption(this)">ب) <code>False</code> و <code>True</code></button>
        <button onclick="selectOption(this)">ج) <code>True</code> و <code>True</code></button>
        <button onclick="selectOption(this)">د) <code>False</code> و <code>False</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: الف</strong><br>
        مقدار <code>20</code> در List وجود دارد، اما <code>50</code> وجود ندارد.
    </div>
</div>

<div class="quiz-card">
    <p>
        <strong>سؤال ۷</strong> — کدام گزینه List را به صورت صعودی مرتب می‌کند؟
        <br>
        <code>numbers = [30, 10, 20]</code>
    </p>

    <div class="quiz-options">
        <button onclick="selectOption(this)">الف) <code>numbers.reverse()</code></button>
        <button onclick="selectOption(this)">ب) <code>numbers.sort()</code></button>
        <button onclick="selectOption(this)">ج) <code>numbers.pop()</code></button>
        <button onclick="selectOption(this)">د) <code>numbers.append(10)</code></button>
    </div>

    <div class="quiz-answer">
        <strong>✅ پاسخ: ب</strong><br>
        <code>sort()</code> عناصر List را به صورت صعودی مرتب می‌کند.
    </div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">جمع‌بندی</h2>

<p>
    <code>List</code> برای نگهداری چند مقدار در یک ساختار مرتب و قابل تغییر استفاده می‌شود.
</p>

<div class="code-container">
    <span class="code-label">Python</span>
    <div class="code-block no-prompt">items = [10, 20, 30]</div>
</div>

<div class="table-wrap">
    <table>
        <thead>
            <tr>
                <th>نیاز</th>
                <th>دستور</th>
            </tr>
        </thead>
        <tbody>
            <tr>
                <td>دسترسی</td>
                <td><code>items[0]</code></td>
            </tr>
            <tr>
                <td>آخرین عنصر</td>
                <td><code>items[-1]</code></td>
            </tr>
            <tr>
                <td>تعداد</td>
                <td><code>len(items)</code></td>
            </tr>
            <tr>
                <td>تغییر</td>
                <td><code>items[0] = ...</code></td>
            </tr>
            <tr>
                <td>اضافه کردن</td>
                <td><code>append()</code> / <code>insert()</code></td>
            </tr>
            <tr>
                <td>حذف</td>
                <td><code>remove()</code> / <code>pop()</code></td>
            </tr>
            <tr>
                <td>بررسی وجود</td>
                <td><code>in</code></td>
            </tr>
            <tr>
                <td>پیدا کردن Index</td>
                <td><code>index()</code></td>
            </tr>
            <tr>
                <td>مرتب‌سازی</td>
                <td><code>sort()</code></td>
            </tr>
            <tr>
                <td>برعکس کردن</td>
                <td><code>reverse()</code></td>
            </tr>
        </tbody>
    </table>
</div>

<blockquote>
    <strong>نکات کلیدی:</strong>
    Index از <code>0</code> شروع می‌شود،
    <code>[-1]</code> آخرین عنصر است،
    <code>len()</code> تعداد عناصر را می‌دهد،
    List قابل تغییر است،
    <code>remove()</code> بر اساس مقدار حذف می‌کند و
    <code>pop()</code> بر اساس Index حذف کرده و مقدار را برمی‌گرداند.
</blockquote>

<p>
    این مفاهیم پایه‌ای هستند و در ادامه برای کار با ساختارهای دیگر و همچنین
    <code>for</code> و <code>while</code>
    مورد استفاده قرار می‌گیرند.
</p>