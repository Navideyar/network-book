<div class="section-header"><div class="section-badge">۵</div><div><h1>تمرینات فصل — Input &amp; Output</h1><div class="meta">Input &amp; Output · تمرینات فصل</div></div></div>
    <!-- ===== تمرین ۱ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱</span>
            <div>
                <strong>سلام کاربر</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که با استفاده از <code>input()</code> نام کاربر را دریافت کند و سپس پیام زیر را نمایش دهد:</p>
        <div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Enter your name: Ali
Hello, Ali!</div></div>
        <div class="python-playground" data-playground="ch5-ex1">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 1 · Greet the User</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch5-sol1"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch5-sol1">
            <strong>پاسخ:</strong>
            <pre>name = input("Enter your name: ")
print("Hello,", name + "!")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۲ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۲</span>
            <div>
                <strong>نام و شهر</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که نام و شهر کاربر را با <code>input()</code> دریافت کند و خروجی زیر را نمایش دهد:</p>
        <div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Enter your name: Ali
Enter your city: Baku
Name: Ali
City: Baku</div></div>
        <div class="python-playground" data-playground="ch5-ex2">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 2 · Name and City</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch5-sol2"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch5-sol2">
            <strong>پاسخ:</strong>
            <pre>name = input("Enter your name: ")
city = input("Enter your city: ")
print("Name:", name)
print("City:", city)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۳ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۳</span>
            <div>
                <strong>مجموع دو عدد</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که دو عدد از کاربر دریافت کند و مجموع آن‌ها را نمایش دهد.</p>
        <div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Enter first number: 10
Enter second number: 20
Total: 30</div></div>
        <div class="python-playground" data-playground="ch5-ex3">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 3 · Sum of Two Numbers</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch5-sol3"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch5-sol3">
            <strong>پاسخ:</strong>
            <pre>first_number = int(input("Enter first number: "))
second_number = int(input("Enter second number: "))
total = first_number + second_number
print("Total:", total)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۴ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۴</span>
            <div>
                <strong>قیمت کل خرید</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که قیمت یک محصول و تعداد آن را از کاربر دریافت کند و قیمت کل را محاسبه و نمایش دهد.</p>
        <div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Enter price: 25.5
Enter quantity: 4
Total price: 102.0</div></div>
        <div class="python-playground" data-playground="ch5-ex4">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 4 · Total Purchase Price</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch5-sol4"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch5-sol4">
            <strong>پاسخ:</strong>
            <pre>price = float(input("Enter price: "))
quantity = int(input("Enter quantity: "))
total_price = price * quantity
print("Total price:", total_price)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۵ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۵</span>
            <div>
                <strong>پروفایل کاربر</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که نام، سن و شغل کاربر را دریافت کند و اطلاعات او را در یک خروجی مرتب نمایش دهد.</p>
        <div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Enter your name: Sara
Enter your age: 25
Enter your job: Programmer

--- Profile ---
Name: Sara
Age: 25
Job: Programmer</div></div>
        <div class="python-playground" data-playground="ch5-ex5">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 5 · User Profile</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch5-sol5"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch5-sol5">
            <strong>پاسخ:</strong>
            <pre>name = input("Enter your name: ")
age = int(input("Enter your age: "))
job = input("Enter your job: ")
print()
print("--- Profile ---")
print("Name:", name)
print("Age:", age)
print("Job:", job)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۶ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۶</span>
            <div>
                <strong>میانگین نمرات دانش‌آموز</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که نام یک دانش‌آموز و نمرات سه درس را از کاربر دریافت کند و میانگین نمرات را محاسبه و نمایش دهد.</p>
        <div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Enter student name: Ali
Enter grade 1: 18
Enter grade 2: 16
Enter grade 3: 20

Student: Ali
Average: 18.0</div></div>
        <div class="python-playground" data-playground="ch5-ex6">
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
        <button class="solution-toggle" type="button" data-solution="ch5-sol6"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch5-sol6">
            <strong>پاسخ:</strong>
            <pre>name = input("Enter student name: ")
grade1 = float(input("Enter grade 1: "))
grade2 = float(input("Enter grade 2: "))
grade3 = float(input("Enter grade 3: "))
average = (grade1 + grade2 + grade3) / 3
print()
print("Student:", name)
print("Average:", average)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۷ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۷</span>
            <div>
                <strong>فاکتور خرید</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>برنامه‌ای برای محاسبه فاکتور خرید بنویسید. برنامه باید اطلاعات زیر را از کاربر دریافت کند:</p>
        <ul>
            <li>نام محصول</li>
            <li>قیمت محصول</li>
            <li>تعداد خرید</li>
            <li>درصد تخفیف</li>
        </ul>
        <p>سپس قیمت کل قبل از تخفیف، مقدار تخفیف و قیمت نهایی را محاسبه و به شکل زیر نمایش دهد:</p>
        <div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Enter product name: Laptop
Enter price: 1000
Enter quantity: 2
Enter discount: 10

Product: Laptop
--------------------
Subtotal: 2000.0
Discount: 200.0
Final Price: 1800.0</div></div>
        <div class="python-playground" data-playground="ch5-ex7">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 7 · Purchase Invoice</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch5-sol7"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch5-sol7">
            <strong>پاسخ:</strong>
            <pre>product_name = input("Enter product name: ")
price = float(input("Enter price: "))
quantity = int(input("Enter quantity: "))
discount_percent = float(input("Enter discount: "))

subtotal = price * quantity
discount = subtotal * discount_percent / 100
final_price = subtotal - discount

print()
print("Product:", product_name)
print("--------------------")
print("Subtotal:", subtotal)
print("Discount:", discount)
print("Final Price:", final_price)</pre>
        </div>
    </div>

    <hr class="lesson-divider">
    <p style="color: var(--text-muted); text-align: center; font-size: 0.95rem;">
        <i class="fas fa-info-circle"></i> تمام تمرین‌های این فصل را می‌توانید مستقیماً در همین صفحه اجرا کنید.
    </p>
