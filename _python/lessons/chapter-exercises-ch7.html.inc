<div class="section-header"><div class="section-badge">۷</div><div><h1>تمرینات فصل — Data Structures</h1><div class="meta">Data Structures · تمرینات فصل</div></div></div>
    <!-- ===== تمرین ۱ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱</span>
            <div>
                <strong>لیست دانش‌آموزان</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>یک لیست از نام ۵ دانش‌آموز ایجاد کنید. سپس:</p>
        <ul>
            <li>کل لیست را چاپ کنید.</li>
            <li>نام اولین دانش‌آموز را چاپ کنید.</li>
            <li>نام آخرین دانش‌آموز را چاپ کنید.</li>
            <li>تعداد دانش‌آموزان را با <code>len()</code> نمایش دهید.</li>
        </ul>
        <div class="python-playground" data-playground="ch7-ex1">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 1 · Student List</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch7-sol1"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch7-sol1">
            <strong>پاسخ:</strong>
            <pre>students = ["Ali", "Sara", "Reza", "Mina", "Amir"]

print(students)
print(students[0])
print(students[-1])
print(len(students))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۲ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۲</span>
            <div>
                <strong>تغییر لیست اعداد</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>لیست زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">numbers = [10, 20, 30, 40, 50]</div></div>
        <p>برنامه‌ای بنویسید که:</p>
        <ul>
            <li>مقدار <code>30</code> را به <code>35</code> تغییر دهد.</li>
            <li>عدد <code>60</code> را به انتهای لیست اضافه کند.</li>
            <li>عدد <code>5</code> را به ابتدای لیست اضافه کند.</li>
            <li>لیست نهایی را چاپ کند.</li>
        </ul>
        <div class="python-playground" data-playground="ch7-ex2">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 2 · Modifying a List of Numbers</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch7-sol2"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch7-sol2">
            <strong>پاسخ:</strong>
            <pre>numbers = [10, 20, 30, 40, 50]

numbers[2] = 35
numbers.append(60)
numbers.insert(0, 5)

print(numbers)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۳ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۳</span>
            <div>
                <strong>مدیریت لیست خرید</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>لیست خرید زیر را ایجاد کنید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">shopping = ["milk", "bread", "egg", "cheese"]</div></div>
        <p>کارهای زیر را انجام دهید:</p>
        <ol>
            <li><code>"butter"</code> را به لیست اضافه کنید.</li>
            <li><code>"egg"</code> را از لیست حذف کنید.</li>
            <li>جای <code>"bread"</code> و <code>"cheese"</code> را با استفاده از اندیس‌ها تغییر دهید.</li>
            <li>لیست نهایی را چاپ کنید.</li>
        </ol>
        <div class="python-playground" data-playground="ch7-ex3">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 3 · Shopping List Management</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch7-sol3"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch7-sol3">
            <strong>پاسخ:</strong>
            <pre>shopping = ["milk", "bread", "egg", "cheese"]

shopping.append("butter")
shopping.remove("egg")

shopping[1], shopping[2] = shopping[2], shopping[1]

print(shopping)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۴ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۴</span>
            <div>
                <strong>تحلیل لیست اعداد</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>لیست زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">numbers = [5, 2, 8, 2, 10, 2, 7]</div></div>
        <p>برنامه‌ای بنویسید که:</p>
        <ul>
            <li>تعداد تکرار عدد <code>2</code> را پیدا کند.</li>
            <li>اولین موقعیت عدد <code>10</code> را پیدا کند.</li>
            <li>لیست را مرتب کند.</li>
            <li>لیست مرتب‌شده را چاپ کند.</li>
        </ul>
        <div class="python-playground" data-playground="ch7-ex4">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 4 · Number List Analysis</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch7-sol4"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch7-sol4">
            <strong>پاسخ:</strong>
            <pre>numbers = [5, 2, 8, 2, 10, 2, 7]

print(numbers.count(2))
print(numbers.index(10))

numbers.sort()

print(numbers)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۵ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۵</span>
            <div>
                <strong>اطلاعات کتاب با Tuple</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>یک Tuple شامل اطلاعات یک کتاب ایجاد کنید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">book = ("Python", "Ali Ahmadi", 350, 25.5)</div></div>
        <p>برنامه‌ای بنویسید که:</p>
        <ul>
            <li>عنوان کتاب را چاپ کند.</li>
            <li>نام نویسنده را چاپ کند.</li>
            <li>تعداد صفحات را چاپ کند.</li>
            <li>قیمت را چاپ کند.</li>
            <li>تعداد عناصر Tuple را نمایش دهد.</li>
        </ul>
        <div class="python-playground" data-playground="ch7-ex5">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 5 · Book Info with Tuple</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch7-sol5"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch7-sol5">
            <strong>پاسخ:</strong>
            <pre>book = ("Python", "Ali Ahmadi", 350, 25.5)

print(book[0])
print(book[1])
print(book[2])
print(book[3])
print(len(book))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۶ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۶</span>
            <div>
                <strong>Unpacking Tuple</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>Tuple زیر را ایجاد کنید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">colors = ("red", "green", "blue")</div></div>
        <p>با استفاده از <strong>Unpacking</strong>، مقادیر آن را در سه متغیر <code>color1</code>، <code>color2</code> و <code>color3</code> قرار دهید و سپس هر سه متغیر را چاپ کنید.</p>
        <div class="python-playground" data-playground="ch7-ex6">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 6 · Unpacking Tuple</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch7-sol6"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch7-sol6">
            <strong>پاسخ:</strong>
            <pre>colors = ("red", "green", "blue")

color1, color2, color3 = colors

print(color1)
print(color2)
print(color3)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۷ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۷</span>
            <div>
                <strong>Set شهرها</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>یک Set از نام چند شهر ایجاد کنید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">cities = {"Baku", "Tehran", "Tabriz", "Baku"}</div></div>
        <p>برنامه‌ای بنویسید که:</p>
        <ul>
            <li>Set را چاپ کند.</li>
            <li>یک شهر جدید به آن اضافه کند.</li>
            <li>یکی از شهرهای موجود را حذف کند.</li>
            <li>بررسی کند آیا <code>"Tehran"</code> در Set وجود دارد یا خیر.</li>
            <li>تعداد اعضای Set را چاپ کند.</li>
        </ul>
        <div class="python-playground" data-playground="ch7-ex7">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 7 · Set of Cities</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch7-sol7"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch7-sol7">
            <strong>پاسخ:</strong>
            <pre>cities = {"Baku", "Tehran", "Tabriz", "Baku"}

print(cities)

cities.add("Shiraz")
cities.remove("Tabriz")

print("Tehran" in cities)
print(len(cities))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۸ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۸</span>
            <div>
                <strong>عملیات روی Set دانش‌آموزان</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>دو Set زیر را ایجاد کنید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">python_students = {"Ali", "Sara", "Reza", "Mina"}
java_students = {"Reza", "Mina", "Amir", "Nima"}</div></div>
        <p>برنامه‌ای بنویسید که:</p>
        <ul>
            <li>دانش‌آموزانی که هر دو دوره را انتخاب کرده‌اند پیدا کند.</li>
            <li>تمام دانش‌آموزان دو دوره را بدون تکرار پیدا کند.</li>
            <li>دانش‌آموزانی را پیدا کند که فقط Python می‌خوانند.</li>
            <li>دانش‌آموزانی را پیدا کند که فقط Java می‌خوانند.</li>
        </ul>
        <div class="python-playground" data-playground="ch7-ex8">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 8 · Operations on Set</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch7-sol8"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch7-sol8">
            <strong>پاسخ:</strong>
            <pre>python_students = {"Ali", "Sara", "Reza", "Mina"}
java_students = {"Reza", "Mina", "Amir", "Nima"}

both = python_students & java_students
all_students = python_students | java_students
only_python = python_students - java_students
only_java = java_students - python_students

print("Both:", both)
print("All:", all_students)
print("Only Python:", only_python)
print("Only Java:", only_java)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۹ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۹</span>
            <div>
                <strong>مدیریت Dictionary دانش‌آموز</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>یک Dictionary برای یک دانش‌آموز ایجاد کنید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">student = {
    "name": "Ali",
    "age": 20,
    "grade": 18.5
}</div></div>
        <p>برنامه‌ای بنویسید که:</p>
        <ul>
            <li>نام دانش‌آموز را چاپ کند.</li>
            <li>سن را چاپ کند.</li>
            <li>نمره را به <code>19</code> تغییر دهد.</li>
            <li>کلید <code>city</code> با مقدار <code>"Baku"</code> را اضافه کند.</li>
            <li>کلید <code>age</code> را حذف کند.</li>
            <li>Dictionary نهایی را چاپ کند.</li>
        </ul>
        <div class="python-playground" data-playground="ch7-ex9">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 9 · Dictionary Management</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch7-sol9"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch7-sol9">
            <strong>پاسخ:</strong>
            <pre>student = {
    "name": "Ali",
    "age": 20,
    "grade": 18.5
}

print(student["name"])
print(student["age"])

student["grade"] = 19
student["city"] = "Baku"

del student["age"]

print(student)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۱۰ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱۰</span>
            <div>
                <strong>متدهای Dictionary محصول</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>Dictionary زیر را ایجاد کنید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">product = {
    "name": "Laptop",
    "price": 1200,
    "stock": 5
}</div></div>
        <p>برنامه‌ای بنویسید که با استفاده از متدهای مناسب Dictionary:</p>
        <ul>
            <li>نام محصول را دریافت کند.</li>
            <li>قیمت را دریافت کند.</li>
            <li>موجودی را دریافت کند.</li>
            <li>اگر کلید <code>"discount"</code> وجود نداشت، مقدار <code>10</code> را برای آن ایجاد کند.</li>
            <li>تمام کلیدها را چاپ کند.</li>
            <li>تمام مقادیر را چاپ کند.</li>
            <li>مقدار <code>discount</code> را با <code>get()</code> دریافت و چاپ کند.</li>
        </ul>
        <div class="python-playground" data-playground="ch7-ex10">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 10 · Dictionary Methods</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch7-sol10"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch7-sol10">
            <strong>پاسخ:</strong>
            <pre>product = {
    "name": "Laptop",
    "price": 1200,
    "stock": 5
}

print(product.get("name"))
print(product.get("price"))
print(product.get("stock"))

product.setdefault("discount", 10)

print(product.keys())
print(product.values())
print(product.get("discount"))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۱۱ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱۱</span>
            <div>
                <strong>Dictionary تو در تو</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>Dictionary تو در توی زیر را ایجاد کنید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">school = {
    "student": {
        "name": "Sara",
        "age": 21
    },
    "scores": {
        "math": 18,
        "python": 20,
        "english": 17
    }
}</div></div>
        <p>برنامه‌ای بنویسید که:</p>
        <ul>
            <li>نام دانش‌آموز را چاپ کند.</li>
            <li>سن را چاپ کند.</li>
            <li>نمره Python را چاپ کند.</li>
            <li>نمره English را به <code>19</code> تغییر دهد.</li>
            <li>درس جدید <code>linux</code> با نمره <code>18</code> اضافه کند.</li>
            <li>Dictionary نهایی را چاپ کند.</li>
        </ul>
        <div class="python-playground" data-playground="ch7-ex11">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 11 · Nested Dictionary</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch7-sol11"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch7-sol11">
            <strong>پاسخ:</strong>
            <pre>school = {
    "student": {
        "name": "Sara",
        "age": 21
    },
    "scores": {
        "math": 18,
        "python": 20,
        "english": 17
    }
}

print(school["student"]["name"])
print(school["student"]["age"])
print(school["scores"]["python"])

school["scores"]["english"] = 19
school["scores"]["linux"] = 18

print(school)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۱۲ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱۲</span>
            <div>
                <strong>مدیریت فروشگاه با List of Dictionaries</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>یک سیستم ساده برای مدیریت اطلاعات یک فروشگاه ایجاد کنید.</p>
        <p>اطلاعات سه محصول را در یک <strong>List از Dictionaryها</strong> ذخیره کنید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">products = [
    {"name": "Laptop", "price": 1200, "stock": 5},
    {"name": "Mouse", "price": 25, "stock": 20},
    {"name": "Keyboard", "price": 50, "stock": 10}
]</div></div>
        <p>برنامه‌ای بنویسید که:</p>
        <ol>
            <li>نام اولین محصول را نمایش دهد.</li>
            <li>قیمت Mouse را نمایش دهد.</li>
            <li>موجودی Keyboard را به <code>15</code> تغییر دهد.</li>
            <li>یک محصول جدید به لیست اضافه کند.</li>
            <li>نام تمام محصولات را چاپ کند.</li>
            <li>تعداد محصولات موجود در فروشگاه را نمایش دهد.</li>
            <li>نام محصولاتی که موجودی آنها بیشتر از <code>10</code> است را چاپ کند.</li>
        </ol>
        <div class="python-playground" data-playground="ch7-ex12">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 12 · Store Management</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch7-sol12"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch7-sol12">
            <strong>پاسخ:</strong>
            <pre>products = [
    {"name": "Laptop", "price": 1200, "stock": 5},
    {"name": "Mouse", "price": 25, "stock": 20},
    {"name": "Keyboard", "price": 50, "stock": 10}
]

# 1
print(products[0]["name"])

# 2
print(products[1]["price"])

# 3
products[2]["stock"] = 15

# 4
products.append({
    "name": "Monitor",
    "price": 300,
    "stock": 8
})

# 5
for product in products:
    print(product["name"])

# 6
print(len(products))

# 7
for product in products:
    if product["stock"] > 10:
        print(product["name"])</pre>
        </div>
    </div>

    <hr class="lesson-divider">
    <p style="color: var(--text-muted); text-align: center; font-size: 0.95rem;">
        <i class="fas fa-info-circle"></i> تمام تمرین‌های این فصل را می‌توانید مستقیماً در همین صفحه اجرا کنید.
    </p>
