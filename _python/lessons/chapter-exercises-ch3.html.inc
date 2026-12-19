<div class="section-header"><div class="section-badge">۳</div><div><h1>تمرینات فصل — Type Casting</h1><div class="meta">Type Casting · تمرینات فصل</div></div></div>
    <!-- ===== تمرین ۱ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱</span>
            <div>
                <strong>تبدیل نوع پایه</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>دو متغیر زیر را ایجاد کنید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">age = 25
price = 19.99</div></div>
        <p>سپس:</p>
        <ol>
            <li>مقدار <code>age</code> را به <code>float</code> تبدیل کنید.</li>
            <li>مقدار <code>price</code> را به <code>int</code> تبدیل کنید.</li>
            <li>هر دو مقدار جدید را نمایش دهید.</li>
        </ol>
        <div class="python-playground" data-playground="ch3-ex1">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 1 · Basic Type Conversion</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch3-sol1"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch3-sol1">
            <strong>پاسخ:</strong>
            <pre>age = 25
price = 19.99

age_float = float(age)
price_int = int(price)

print(age_float)
print(price_int)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۲ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۲</span>
            <div>
                <strong>تبدیل رشته به عدد و جمع</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>متغیرهای زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">number = "100"
price = "25.5"</div></div>
        <p>نوع داده هر دو متغیر را به عدد مناسب تبدیل کنید و سپس حاصل جمع آن‌ها را نمایش دهید.</p>
        <div class="python-playground" data-playground="ch3-ex2">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 2 · String to Number Conversion</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch3-sol2"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch3-sol2">
            <strong>پاسخ:</strong>
            <pre>number = "100"
price = "25.5"

number = int(number)
price = float(price)

result = number + price

print(result)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۳ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۳</span>
            <div>
                <strong>تبدیل عدد به رشته و ترکیب متن</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>اطلاعات زیر را در متغیرها ذخیره کنید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">name = "Ali"
age = 22</div></div>
        <p>برنامه‌ای بنویسید که با استفاده از Type Casting، سن را به <code>str</code> تبدیل کند و سپس خروجی زیر را ایجاد کند:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Ali is 22 years old.</div></div>
        <div class="python-playground" data-playground="ch3-ex3">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 3 · Number to String Conversion</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch3-sol3"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch3-sol3">
            <strong>پاسخ:</strong>
            <pre>name = "Ali"
age = 22

age = str(age)

print(name + " is " + age + " years old.")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۴ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۴</span>
            <div>
                <strong>محاسبه مجموع و میانگین</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>متغیرهای زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">a = "10"
b = "20"
c = "5.5"</div></div>
        <p>آن‌ها را به نوع عددی مناسب تبدیل کنید و برنامه‌ای بنویسید که موارد زیر را نمایش دهد:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Sum: 35.5
Average: 11.833333333333334</div></div>
        <div class="python-playground" data-playground="ch3-ex4">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 4 · Sum and Average</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch3-sol4"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch3-sol4">
            <strong>پاسخ:</strong>
            <pre>a = "10"
b = "20"
c = "5.5"

a = int(a)
b = int(b)
c = float(c)

total = a + b + c
average = total / 3

print("Sum:", total)
print("Average:", average)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۵ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۵</span>
            <div>
                <strong>محاسبه قیمت کل محصول</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>متغیرهای زیر مربوط به یک محصول هستند:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">product = "Laptop"
price = "1250.50"
quantity = "2"</div></div>
        <p>برنامه‌ای بنویسید که:</p>
        <ol>
            <li><code>price</code> را به <code>float</code> تبدیل کند.</li>
            <li><code>quantity</code> را به <code>int</code> تبدیل کند.</li>
            <li>قیمت کل خرید را محاسبه کند.</li>
            <li>نتیجه را به شکل زیر نمایش دهد:</li>
        </ol>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Product: Laptop
Unit Price: 1250.5
Quantity: 2
Total Price: 2501.0</div></div>
        <div class="python-playground" data-playground="ch3-ex5">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 5 · Total Product Price</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch3-sol5"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch3-sol5">
            <strong>پاسخ:</strong>
            <pre>product = "Laptop"
price = "1250.50"
quantity = "2"

price = float(price)
quantity = int(quantity)

total_price = price * quantity

print("Product:", product)
print("Unit Price:", price)
print("Quantity:", quantity)
print("Total Price:", total_price)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۶ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۶</span>
            <div>
                <strong>میانگین نمرات دانش‌آموز</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>متغیرهای زیر اطلاعات یک دانش‌آموز را نگهداری می‌کنند:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">name = "Sara"
math = "18.5"
science = "17"
english = "19.5"</div></div>
        <p>برنامه‌ای بنویسید که:</p>
        <ol>
            <li>نمرات را به نوع عددی مناسب تبدیل کند.</li>
            <li>میانگین سه نمره را محاسبه کند.</li>
            <li>نتیجه را به شکل زیر نمایش دهد:</li>
        </ol>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Student: Sara
Math: 18.5
Science: 17.0
English: 19.5
Average: 18.333333333333332</div></div>
        <div class="python-playground" data-playground="ch3-ex6">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 6 · Average of Grades</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch3-sol6"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch3-sol6">
            <strong>پاسخ:</strong>
            <pre>name = "Sara"
math = "18.5"
science = "17"
english = "19.5"

math = float(math)
science = float(science)
english = float(english)

average = (math + science + english) / 3

print("Student:", name)
print("Math:", math)
print("Science:", science)
print("English:", english)
print("Average:", average)</pre>
        </div>
    </div>

    <hr class="lesson-divider">
    <p style="color: var(--text-muted); text-align: center; font-size: 0.95rem;">
        <i class="fas fa-info-circle"></i> تمام تمرین‌های این فصل را می‌توانید مستقیماً در همین صفحه اجرا کنید.
    </p>
