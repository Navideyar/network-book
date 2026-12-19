<div class="section-header"><div class="section-badge">۱۰</div><div><h1>تمرینات فصل — Functions</h1><div class="meta">Functions · تمرینات فصل</div></div></div>
    <!-- ===== تمرین ۱ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱</span>
            <div>
                <strong>تابع greet</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>تابعی به نام <code>greet</code> بنویسید که نام کاربر را به عنوان ورودی دریافت کند و پیام زیر را برگرداند:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Hello, Ali!</div></div>
        <p>برای نام <code>Ali</code> باید خروجی دقیقاً به شکل بالا باشد.</p>
        <div class="python-playground" data-playground="ch10-ex1">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 1 · The greet Function</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch10-sol1"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch10-sol1">
            <strong>پاسخ:</strong>
            <pre>def greet(name):
    return f"Hello, {name}!"


print(greet("Ali"))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۲ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۲</span>
            <div>
                <strong>تابع add</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>تابعی به نام <code>add</code> بنویسید که دو عدد را دریافت کند و حاصل جمع آن‌ها را برگرداند.</p>
        <p>مثال:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">add(10, 20)</div></div>
        <p>خروجی:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">30</div></div>
        <div class="python-playground" data-playground="ch10-ex2">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 2 · The add Function</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch10-sol2"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch10-sol2">
            <strong>پاسخ:</strong>
            <pre>def add(a, b):
    return a + b


result = add(10, 20)
print(result)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۳ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۳</span>
            <div>
                <strong>مساحت مستطیل</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>تابعی به نام <code>calculate_area</code> بنویسید که طول و عرض مستطیل را دریافت کند و مساحت آن را برگرداند.</p>
        <p>مثال:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">طول: 8
عرض: 5</div></div>
        <p>خروجی:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">40</div></div>
        <div class="python-playground" data-playground="ch10-ex3">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 3 · Rectangle Area</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch10-sol3"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch10-sol3">
            <strong>پاسخ:</strong>
            <pre>def calculate_area(length, width):
    return length * width


area = calculate_area(8, 5)
print(area)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۴ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۴</span>
            <div>
                <strong>تشخیص زوج یا فرد</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>تابعی به نام <code>is_even</code> بنویسید که یک عدد دریافت کند و مشخص کند عدد زوج است یا فرد.</p>
        <p>تابع باید مقدار <code>True</code> یا <code>False</code> برگرداند.</p>
        <p>مثال:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">is_even(10) → True
is_even(7) → False</div></div>
        <div class="python-playground" data-playground="ch10-ex4">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 4 · Even or Odd Detection</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch10-sol4"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch10-sol4">
            <strong>پاسخ:</strong>
            <pre>def is_even(number):
    return number % 2 == 0


print(is_even(10))
print(is_even(7))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۵ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۵</span>
            <div>
                <strong>میانگین سه نمره</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>تابعی به نام <code>calculate_average</code> بنویسید که سه نمره را دریافت کند و میانگین آن‌ها را برگرداند.</p>
        <p>سپس با استفاده از تابع، میانگین نمرات زیر را محاسبه کنید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">18
16
20</div></div>
        <div class="python-playground" data-playground="ch10-ex5">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 5 · Average of Three Grades</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch10-sol5"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch10-sol5">
            <strong>پاسخ:</strong>
            <pre>def calculate_average(score1, score2, score3):
    return (score1 + score2 + score3) / 3


average = calculate_average(18, 16, 20)

print(average)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۶ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۶</span>
            <div>
                <strong>بزرگ‌ترین عدد</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>تابعی به نام <code>get_max</code> بنویسید که سه عدد دریافت کند و بزرگ‌ترین عدد را برگرداند.</p>
        <p>بدون استفاده از تابع آماده <code>max()</code> این کار را انجام دهید.</p>
        <p>مثال:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">get_max(10, 25, 15)</div></div>
        <p>خروجی:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">25</div></div>
        <div class="python-playground" data-playground="ch10-ex6">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 6 · Largest Number</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch10-sol6"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch10-sol6">
            <strong>پاسخ:</strong>
            <pre>def get_max(a, b, c):
    largest = a

    if b > largest:
        largest = b

    if c > largest:
        largest = c

    return largest


print(get_max(10, 25, 15))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۷ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۷</span>
            <div>
                <strong>محاسبه قیمت با تخفیف</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>تابعی به نام <code>calculate_discount</code> بنویسید که قیمت کالا و درصد تخفیف را دریافت کند و قیمت نهایی را برگرداند.</p>
        <p>مثال:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">قیمت: 100000
تخفیف: 20%</div></div>
        <p>خروجی:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">80000</div></div>
        <p>سپس تابع را برای دو کالای مختلف اجرا کنید.</p>
        <div class="python-playground" data-playground="ch10-ex7">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 7 · Price Calculation with Discount</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch10-sol7"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch10-sol7">
            <strong>پاسخ:</strong>
            <pre>def calculate_discount(price, discount_percent):
    discount_amount = price * discount_percent / 100
    final_price = price - discount_amount

    return final_price


price1 = calculate_discount(100000, 20)
price2 = calculate_discount(250000, 15)

print(price1)
print(price2)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۸ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۸</span>
            <div>
                <strong>محاسبه حقوق با مالیات</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>تابعی به نام <code>calculate_salary</code> بنویسید که سه پارامتر زیر را دریافت کند:</p>
        <ul>
            <li><code>base_salary</code> → حقوق پایه</li>
            <li><code>bonus</code> → پاداش</li>
            <li><code>tax</code> → درصد مالیات</li>
        </ul>
        <p>تابع باید ابتدا حقوق پایه و پاداش را جمع کند، سپس مقدار مالیات را محاسبه کرده و حقوق نهایی را برگرداند.</p>
        <p>مثال:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">حقوق پایه: 10000000
پاداش: 2000000
مالیات: 10%</div></div>
        <p>خروجی:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">10800000</div></div>
        <div class="python-playground" data-playground="ch10-ex8">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 8 · Salary Calculation with Tax</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch10-sol8"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch10-sol8">
            <strong>پاسخ:</strong>
            <pre>def calculate_salary(base_salary, bonus, tax):
    total_salary = base_salary + bonus
    tax_amount = total_salary * tax / 100
    final_salary = total_salary - tax_amount

    return final_salary


salary = calculate_salary(10000000, 2000000, 10)

print(salary)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۹ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۹</span>
            <div>
                <strong>وضعیت دانش‌آموز</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>تابعی به نام <code>student_status</code> بنویسید که نام دانش‌آموز و سه نمره را دریافت کند.</p>
        <p>تابع باید:</p>
        <ol>
            <li>میانگین سه نمره را محاسبه کند.</li>
            <li>اگر میانگین <code>17</code> یا بیشتر بود، وضعیت را <code>Excellent</code> قرار دهد.</li>
            <li>اگر میانگین بین <code>12</code> تا <code>17</code> بود، وضعیت را <code>Passed</code> قرار دهد.</li>
            <li>اگر میانگین کمتر از <code>12</code> بود، وضعیت را <code>Failed</code> قرار دهد.</li>
            <li>در نهایت یک متن شامل نام، میانگین و وضعیت برگرداند.</li>
        </ol>
        <p>مثال:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">student_status("Ali", 18, 17, 19)</div></div>
        <p>خروجی:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Ali - Average: 18.0 - Status: Excellent</div></div>
        <div class="python-playground" data-playground="ch10-ex9">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 9 · Student Status</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch10-sol9"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch10-sol9">
            <strong>پاسخ:</strong>
            <pre>def student_status(name, score1, score2, score3):
    average = (score1 + score2 + score3) / 3

    if average >= 17:
        status = "Excellent"
    elif average >= 12:
        status = "Passed"
    else:
        status = "Failed"

    return f"{name} - Average: {average} - Status: {status}"


print(student_status("Ali", 18, 17, 19))
print(student_status("Sara", 14, 13, 15))
print(student_status("Reza", 10, 11, 9))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۱۰ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱۰</span>
            <div>
                <strong>سیستم بانکی ساده</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>یک سیستم ساده بانکی با استفاده از توابع طراحی کنید.</p>
        <p>سه تابع زیر را ایجاد کنید:</p>
        <h3>تابع اول: <code>deposit</code></h3>
        <p>دو پارامتر دریافت کند:</p>
        <ul>
            <li>موجودی فعلی</li>
            <li>مبلغ واریزی</li>
        </ul>
        <p>و موجودی جدید را برگرداند.</p>
        <h3>تابع دوم: <code>withdraw</code></h3>
        <p>دو پارامتر دریافت کند:</p>
        <ul>
            <li>موجودی فعلی</li>
            <li>مبلغ برداشت</li>
        </ul>
        <p>اگر مبلغ برداشت بیشتر از موجودی بود، عبارت زیر را برگرداند:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Insufficient balance</div></div>
        <p>در غیر این صورت موجودی جدید را برگرداند.</p>
        <h3>تابع سوم: <code>account_info</code></h3>
        <p>نام صاحب حساب و موجودی را دریافت کند و اطلاعات حساب را برگرداند.</p>
        <p>سپس برنامه را به شکل زیر اجرا کنید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">صاحب حساب: Ali
موجودی اولیه: 1000000

واریز: 500000
برداشت: 300000</div></div>
        <p>و در نهایت اطلاعات حساب را نمایش دهید.</p>
        <div class="python-playground" data-playground="ch10-ex10">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 10 · Banking System</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch10-sol10"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch10-sol10">
            <strong>پاسخ:</strong>
            <pre>def deposit(balance, amount):
    return balance + amount


def withdraw(balance, amount):
    if amount > balance:
        return "Insufficient balance"

    return balance - amount


def account_info(name, balance):
    return f"Account Holder: {name}
Balance: {balance}"


name = "Ali"
balance = 1000000

balance = deposit(balance, 500000)

result = withdraw(balance, 300000)

if result != "Insufficient balance":
    balance = result

print(account_info(name, balance))</pre>
        </div>
    </div>

    <hr class="lesson-divider">
    <p style="color: var(--text-muted); text-align: center; font-size: 0.95rem;">
        <i class="fas fa-info-circle"></i> تمام تمرین‌های این فصل را می‌توانید مستقیماً در همین صفحه اجرا کنید.
    </p>
