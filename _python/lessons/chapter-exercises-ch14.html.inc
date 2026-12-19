<div class="section-header"><div class="section-badge">۱۴</div><div><h1>تمرینات فصل — Error Handling</h1><div class="meta">Error Handling · تمرینات فصل</div></div></div>
    <!-- ===== تمرین ۱ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱</span>
            <div>
                <strong>مدیریت خطای تقسیم بر صفر</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که دو عدد <code>10</code> و <code>0</code> را بر هم تقسیم کند. از <code>try</code> و <code>except</code> برای مدیریت خطای <code>ZeroDivisionError</code> استفاده کنید و در صورت بروز خطا، پیام <code>Cannot divide by zero</code> را چاپ کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Cannot divide by zero</div></div>
        <div class="python-playground" data-playground="ch14-ex1">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 1 · ZeroDivisionError</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch14-sol1"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch14-sol1">
            <strong>پاسخ:</strong>
            <pre>try:
    result = 10 / 0
    print(result)
except ZeroDivisionError:
    print("Cannot divide by zero")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۲ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۲</span>
            <div>
                <strong>مدیریت خطای تبدیل نوع</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>رشته <code>"hello"</code> را با استفاده از <code>int()</code> به عدد تبدیل کنید. از <code>try</code> و <code>except</code> برای مدیریت <code>ValueError</code> استفاده کنید و در صورت خطا، پیام <code>Invalid number</code> را چاپ کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Invalid number</div></div>
        <div class="python-playground" data-playground="ch14-ex2">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 2 · ValueError</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch14-sol2"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch14-sol2">
            <strong>پاسخ:</strong>
            <pre>try:
    number = int("hello")
    print(number)
except ValueError:
    print("Invalid number")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۳ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۳</span>
            <div>
                <strong>چندین except برای خطاهای مختلف</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>تابعی به نام <code>divide(a, b)</code> بنویسید که دو عدد دریافت کند و حاصل تقسیم را برگرداند. در صورت تقسیم بر صفر، پیام <code>Cannot divide by zero</code> و در صورت نامعتبر بودن ورودی (تبدیل نوع)، پیام <code>Invalid input</code> را برگرداند.</p>
        <p>سپس تابع را با ورودی‌های <code>(10, 2)</code>، <code>(10, 0)</code> و <code>("abc", 2)</code> فراخوانی کرده و نتیجه را چاپ کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">5.0
Cannot divide by zero
Invalid input</div></div>
        <div class="python-playground" data-playground="ch14-ex3">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 3 · Multiple except</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch14-sol3"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch14-sol3">
            <strong>پاسخ:</strong>
            <pre>def divide(a, b):
    try:
        return a / b
    except ZeroDivisionError:
        return "Cannot divide by zero"
    except TypeError:
        return "Invalid input"

print(divide(10, 2))
print(divide(10, 0))
print(divide("abc", 2))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۴ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۴</span>
            <div>
                <strong>استفاده از else و finally</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>تابعی به نام <code>safe_divide(a, b)</code> بنویسید که از ساختار <code>try/except/else/finally</code> استفاده کند. در صورت موفقیت، نتیجه تقسیم را برگرداند، در صورت تقسیم بر صفر پیام خطا بدهد و در <code>finally</code> عبارت <code>Operation completed</code> را چاپ کند.</p>
        <p>تابع را با <code>(10, 2)</code> و <code>(5, 0)</code> فراخوانی کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Result: 5.0
Operation completed
Error: Cannot divide by zero
Operation completed</div></div>
        <div class="python-playground" data-playground="ch14-ex4">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 4 · else & finally</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch14-sol4"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch14-sol4">
            <strong>پاسخ:</strong>
            <pre>def safe_divide(a, b):
    try:
        result = a / b
    except ZeroDivisionError:
        print("Error: Cannot divide by zero")
    else:
        print(f"Result: {result}")
    finally:
        print("Operation completed")


safe_divide(10, 2)
safe_divide(5, 0)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۵ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۵</span>
            <div>
                <strong>خطای سفارشی با raise</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>تابعی به نام <code>check_age(age)</code> بنویسید که اگر سن کمتر از <code>0</code> باشد، یک <code>ValueError</code> با پیام <code>Age cannot be negative</code> ایجاد کند. در غیر این صورت، پیام <code>Age is valid</code> را برگرداند.</p>
        <p>تابع را با مقادیر <code>25</code> و <code>-5</code> فراخوانی کرده و خطا را مدیریت کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Age is valid
Error: Age cannot be negative</div></div>
        <div class="python-playground" data-playground="ch14-ex5">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 5 · raise</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch14-sol5"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch14-sol5">
            <strong>پاسخ:</strong>
            <pre>def check_age(age):
    if age < 0:
        raise ValueError("Age cannot be negative")
    return "Age is valid"


try:
    print(check_age(25))
except ValueError as error:
    print(f"Error: {error}")

try:
    print(check_age(-5))
except ValueError as error:
    print(f"Error: {error}")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۶ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۶</span>
            <div>
                <strong>کلاس خطای سفارشی</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>یک کلاس خطای سفارشی به نام <code>InvalidScoreError</code> تعریف کنید که از <code>Exception</code> ارث‌بری کند.</p>
        <p>سپس تابعی به نام <code>validate_score(score)</code> بنویسید که اگر نمره کمتر از <code>0</code> یا بیشتر از <code>20</code> بود، این خطا را با پیام مناسب ایجاد کند. در غیر این صورت پیام <code>Score is valid</code> را برگرداند.</p>
        <p>تابع را با نمرات <code>18</code>، <code>-3</code> و <code>25</code> تست کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Score is valid
Invalid score: -3
Invalid score: 25</div></div>
        <div class="python-playground" data-playground="ch14-ex6">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 6 · Custom Exception</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch14-sol6"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch14-sol6">
            <strong>پاسخ:</strong>
            <pre>class InvalidScoreError(Exception):
    pass


def validate_score(score):
    if score < 0 or score > 20:
        raise InvalidScoreError(f"Invalid score: {score}")
    return "Score is valid"


for score in [18, -3, 25]:
    try:
        print(validate_score(score))
    except InvalidScoreError as error:
        print(error)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۷ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۷</span>
            <div>
                <strong>مدیریت IndexError در لیست</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>لیست زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">numbers = [10, 20, 30]</div></div>
        <p>تابعی به نام <code>get_item(lst, index)</code> بنویسید که آیتم موجود در ایندکس را برگرداند. اگر ایندکس خارج از محدوده بود، پیام <code>Index out of range</code> را برگرداند.</p>
        <p>تابع را با ایندکس‌های <code>1</code>، <code>5</code> و <code>-1</code> تست کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">20
Index out of range
30</div></div>
        <div class="python-playground" data-playground="ch14-ex7">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 7 · IndexError</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch14-sol7"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch14-sol7">
            <strong>پاسخ:</strong>
            <pre>def get_item(lst, index):
    try:
        return lst[index]
    except IndexError:
        return "Index out of range"


numbers = [10, 20, 30]

print(get_item(numbers, 1))
print(get_item(numbers, 5))
print(get_item(numbers, -1))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۸ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۸</span>
            <div>
                <strong>ترکیب try/except تودرتو</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>تابعی به نام <code>process_data(data)</code> بنویسید که یک لیست از رشته‌ها دریافت کند. این تابع باید:</p>
        <ul>
            <li>هر رشته را به عدد صحیح تبدیل کند.</li>
            <li>عدد حاصل را بر <code>2</code> تقسیم کند.</li>
            <li>اگر رشته قابل تبدیل نبود، <code>ValueError</code> را مدیریت کرده و پیام <code>Skipping invalid: {item}</code> را چاپ کند.</li>
            <li>اگر تقسیم بر صفر شد (که نمی‌شود چون مقسوم‌علیه ۲ است)، مدیریت کند.</li>
            <li>در نهایت مجموع اعداد معتبر را برگرداند.</li>
        </ul>
        <p>ورودی: <code>["10", "abc", "20", "5"]</code></p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Skipping invalid: abc
Total: 17.5</div></div>
        <div class="python-playground" data-playground="ch14-ex8">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 8 · Nested try/except</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch14-sol8"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch14-sol8">
            <strong>پاسخ:</strong>
            <pre>def process_data(data):
    total = 0
    for item in data:
        try:
            number = int(item)
            total += number / 2
        except ValueError:
            print(f"Skipping invalid: {item}")
    return total


result = process_data(["10", "abc", "20", "5"])
print(f"Total: {result}")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۹ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۹</span>
            <div>
                <strong>مدیریت خطا در ورودی کاربر</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که از کاربر عدد بگیرد و آن را به توان ۲ برساند. از یک حلقه <code>while</code> استفاده کنید تا وقتی کاربر عدد معتبر وارد نکرده، ادامه دهد. اگر کاربر <code>exit</code> وارد کرد، برنامه پایان یابد.</p>
        <p>برای شبیه‌سازی، لیست ورودی‌های زیر را در نظر بگیرید و به جای <code>input()</code> از آن استفاده کنید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">inputs = ["5", "abc", "10", "exit"]</div></div>
        <p>خروجی باید به این شکل باشد:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Enter a number: 5
Result: 25
Enter a number: abc
Invalid input, try again.
Enter a number: 10
Result: 100
Enter a number: exit
Goodbye!</div></div>
        <div class="python-playground" data-playground="ch14-ex9">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 9 · User Input Validation</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch14-sol9"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch14-sol9">
            <strong>پاسخ:</strong>
            <pre>inputs = ["5", "abc", "10", "exit"]
index = 0

while index < len(inputs):
    user_input = inputs[index]
    index += 1
    print(f"Enter a number: {user_input}")

    if user_input == "exit":
        print("Goodbye!")
        break

    try:
        number = int(user_input)
        print(f"Result: {number ** 2}")
    except ValueError:
        print("Invalid input, try again.")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۱۰ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱۰</span>
            <div>
                <strong>سیستم مدیریت خطای جامع</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>یک سیستم ساده برای پردازش سفارشات طراحی کنید. تابعی به نام <code>process_order(order)</code> بنویسید که یک دیکشنری سفارش دریافت کند. سفارش شامل کلیدهای <code>product</code>، <code>quantity</code> و <code>price</code> است.</p>
        <p>این تابع باید:</p>
        <ul>
            <li>وجود کلیدهای لازم را بررسی کند؛ در صورت نبود کلید، <code>KeyError</code> را مدیریت کرده و پیام مناسب بدهد.</li>
            <li>مقادیر <code>quantity</code> و <code>price</code> را به عدد تبدیل کند؛ در صورت خطا <code>ValueError</code> را مدیریت کند.</li>
            <li>اگر <code>quantity</code> منفی بود، یک <code>ValueError</code> با پیام <code>Quantity cannot be negative</code> ایجاد کند.</li>
            <li>در نهایت مبلغ کل را محاسبه و برگرداند.</li>
        </ul>
        <p>سفارش‌های زیر را پردازش کنید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">orders = [
    {"product": "Book", "quantity": 2, "price": 50000},
    {"product": "Pen", "quantity": -1, "price": 10000},
    {"product": "Notebook", "quantity": "abc", "price": 30000},
    {"product": "Bag", "price": 200000}
]</div></div>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Order total: 100000
Error: Quantity cannot be negative
Error: Invalid quantity or price
Error: Missing required key</div></div>
        <div class="python-playground" data-playground="ch14-ex10">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 10 · Comprehensive Error Handling</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch14-sol10"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch14-sol10">
            <strong>پاسخ:</strong>
            <pre>def process_order(order):
    try:
        product = order["product"]
        quantity = order["quantity"]
        price = order["price"]

        quantity = int(quantity)
        price = float(price)

        if quantity < 0:
            raise ValueError("Quantity cannot be negative")

        total = quantity * price
        return total

    except KeyError:
        print("Error: Missing required key")
    except ValueError as error:
        if "negative" in str(error):
            print(f"Error: {error}")
        else:
            print("Error: Invalid quantity or price")


orders = [
    {"product": "Book", "quantity": 2, "price": 50000},
    {"product": "Pen", "quantity": -1, "price": 10000},
    {"product": "Notebook", "quantity": "abc", "price": 30000},
    {"product": "Bag", "price": 200000}
]

for order in orders:
    result = process_order(order)
    if result is not None:
        print(f"Order total: {result}")</pre>
        </div>
    </div>

    <hr class="lesson-divider">
    <p style="color: var(--text-muted); text-align: center; font-size: 0.95rem;">
        <i class="fas fa-info-circle"></i> تمام تمرین‌های این فصل را می‌توانید مستقیماً در همین صفحه اجرا کنید.
    </p>
