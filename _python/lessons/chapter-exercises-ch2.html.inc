<div class="section-header"><div class="section-badge">۲</div><div><h1>تمرینات فصل — Variables &amp; Data Types</h1><div class="meta">Variables &amp; Data Types · تمرینات فصل</div></div></div>
    <!-- ===== تمرین ۱ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱</span>
            <div>
                <strong>متغیرهای ساده</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>سه متغیر برای ذخیره اطلاعات زیر ایجاد کنید:</p>
        <ul>
            <li>نام</li>
            <li>سن</li>
            <li>شهر</li>
        </ul>
        <p>سپس مقدار هر متغیر را با <code>print()</code> نمایش دهید.</p>
        <div class="python-playground" data-playground="ch2-ex1">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 1 · Simple Variables</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch2-sol1"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch2-sol1">
            <strong>پاسخ:</strong>
            <pre>name = "Ali"
age = 20
city = "Baku"

print(name)
print(age)
print(city)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۲ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۲</span>
            <div>
                <strong>نوع داده‌ها</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>متغیرهای زیر را با نوع داده مناسب ایجاد کنید:</p>
        <ul>
            <li><code>name</code> → <code>"Sara"</code></li>
            <li><code>age</code> → <code>22</code></li>
            <li><code>height</code> → <code>1.68</code></li>
            <li><code>is_student</code> → <code>True</code></li>
            <li><code>phone_number</code> → <code>None</code></li>
        </ul>
        <p>سپس مقدار و نوع هر متغیر را با <code>print()</code> و <code>type()</code> نمایش دهید.</p>
        <div class="python-playground" data-playground="ch2-ex2">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 2 · Data Types</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch2-sol2"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch2-sol2">
            <strong>پاسخ:</strong>
            <pre>name = "Sara"
age = 22
height = 1.68
is_student = True
phone_number = None

print(name, type(name))
print(age, type(age))
print(height, type(height))
print(is_student, type(is_student))
print(phone_number, type(phone_number))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۳ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۳</span>
            <div>
                <strong>اطلاعات محصول</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که اطلاعات یک محصول را در متغیرهای مناسب ذخیره کند:</p>
        <div class="code-container"><span class="code-label">اطلاعات</span><div class="code-block no-prompt">نام محصول: Laptop
قیمت: 1200.50
تعداد: 3
موجود است: True</div></div>
        <p>سپس اطلاعات محصول را با <code>print()</code> به شکل زیر نمایش دهید:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Product: Laptop
Price: 1200.5
Quantity: 3
Available: True</div></div>
        <div class="python-playground" data-playground="ch2-ex3">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 3 · Product Information</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch2-sol3"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch2-sol3">
            <strong>پاسخ:</strong>
            <pre>product = "Laptop"
price = 1200.50
quantity = 3
available = True

print("Product:", product)
print("Price:", price)
print("Quantity:", quantity)
print("Available:", available)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۴ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۴</span>
            <div>
                <strong>اطلاعات دانش‌آموز</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>یک برنامه برای ذخیره اطلاعات یک دانش‌آموز بنویسید.</p>
        <p>متغیرهای زیر را ایجاد کنید:</p>
        <ul>
            <li><code>first_name</code></li>
            <li><code>last_name</code></li>
            <li><code>age</code></li>
            <li><code>grade</code></li>
            <li><code>passed</code></li>
        </ul>
        <p>مقادیر دلخواه مناسب برای آن‌ها قرار دهید. سپس یک جمله مشابه زیر نمایش دهید:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Student: Ali Ahmadi
Age: 20
Grade: 18.5
Passed: True</div></div>
        <div class="python-playground" data-playground="ch2-ex4">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 4 · Student Info</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch2-sol4"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch2-sol4">
            <strong>پاسخ:</strong>
            <pre>first_name = "Ali"
last_name = "Ahmadi"
age = 20
grade = 18.5
passed = True

print("Student:", first_name, last_name)
print("Age:", age)
print("Grade:", grade)
print("Passed:", passed)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۵ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۵</span>
            <div>
                <strong>حساب بانکی</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که اطلاعات یک حساب بانکی را در متغیرهای مناسب ذخیره کند:</p>
        <div class="code-container"><span class="code-label">اطلاعات</span><div class="code-block no-prompt">نام صاحب حساب: Reza
موجودی: 2500.75
شماره حساب: 123456
حساب فعال است: True
تاریخ آخرین تراکنش: None</div></div>
        <p>سپس مقدار و نوع داده هر متغیر را نمایش دهید.</p>
        <div class="python-playground" data-playground="ch2-ex5">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 5 · Bank Account</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch2-sol5"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch2-sol5">
            <strong>پاسخ:</strong>
            <pre>account_holder = "Reza"
balance = 2500.75
account_number = 123456
is_active = True
last_transaction = None

print("Account Holder:", account_holder, type(account_holder))
print("Balance:", balance, type(balance))
print("Account Number:", account_number, type(account_number))
print("Active:", is_active, type(is_active))
print("Last Transaction:", last_transaction, type(last_transaction))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۶ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۶</span>
            <div>
                <strong>اطلاعات کتاب</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>برنامه‌ای برای ثبت اطلاعات یک کتاب ایجاد کنید.</p>
        <p>متغیرهای زیر را در نظر بگیرید:</p>
        <ul>
            <li><code>title</code></li>
            <li><code>author</code></li>
            <li><code>pages</code></li>
            <li><code>price</code></li>
            <li><code>is_available</code></li>
            <li><code>description</code></li>
        </ul>
        <p>مقادیر مناسب برای متغیرها قرار دهید. سپس برنامه باید اطلاعات کتاب را نمایش دهد و در پایان نوع داده تمام متغیرها را نیز نمایش دهد.</p>
        <div class="python-playground" data-playground="ch2-ex6">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 6 · Book Info</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch2-sol6"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch2-sol6">
            <strong>پاسخ:</strong>
            <pre>title = "Python Basics"
author = "John Smith"
pages = 350
price = 29.99
is_available = True
description = None

print("Book Information")
print("----------------")
print("Title:", title)
print("Author:", author)
print("Pages:", pages)
print("Price:", price)
print("Available:", is_available)
print("Description:", description)

print()
print("Data Types")
print("----------")
print(type(title))
print(type(author))
print(type(pages))
print(type(price))
print(type(is_available))
print(type(description))</pre>
        </div>
    </div>

    <hr class="lesson-divider">
    <p style="color: var(--text-muted); text-align: center; font-size: 0.95rem;">
        <i class="fas fa-info-circle"></i> تمام تمرین‌های این فصل را می‌توانید مستقیماً در همین صفحه اجرا کنید.
    </p>
