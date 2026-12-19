<div class="section-header"><div class="section-badge">۸</div><div><h1>تمرینات فصل — Control Flow: Conditionals</h1><div class="meta">Control Flow: Conditionals · تمرینات فصل</div></div></div>
    <!-- ===== تمرین ۱ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱</span>
            <div>
                <strong>تشخیص مثبت، منفی یا صفر</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که یک عدد از کاربر دریافت کند و مشخص کند آیا عدد <strong>مثبت</strong> است یا <strong>منفی</strong> یا <strong>صفر</strong>.</p>
        <div class="python-playground" data-playground="ch8-ex1">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 1 · Positive, Negative, or Zero</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch8-sol1"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch8-sol1">
            <strong>پاسخ:</strong>
            <pre>number = float(input("Enter a number: "))

if number > 0:
    print("Positive")
elif number < 0:
    print("Negative")
else:
    print("Zero")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۲ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۲</span>
            <div>
                <strong>دسته‌بندی سن</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که سن کاربر را دریافت کند:</p>
        <ul>
            <li>اگر کمتر از 13 بود → <code>Child</code></li>
            <li>اگر بین 13 تا 17 بود → <code>Teenager</code></li>
            <li>اگر 18 یا بیشتر بود → <code>Adult</code></li>
        </ul>
        <div class="python-playground" data-playground="ch8-ex2">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 2 · Age Classification</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch8-sol2"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch8-sol2">
            <strong>پاسخ:</strong>
            <pre>age = int(input("Enter your age: "))

if age < 13:
    print("Child")
elif age < 18:
    print("Teenager")
else:
    print("Adult")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۳ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۳</span>
            <div>
                <strong>وضعیت نمره</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که نمره یک دانش‌آموز را دریافت کند و وضعیت او را مشخص کند:</p>
        <ul>
            <li>90 تا 100 → <code>Excellent</code></li>
            <li>80 تا 89 → <code>Very Good</code></li>
            <li>70 تا 79 → <code>Good</code></li>
            <li>60 تا 69 → <code>Pass</code></li>
            <li>کمتر از 60 → <code>Fail</code></li>
        </ul>
        <div class="python-playground" data-playground="ch8-ex3">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 3 · Grade Status</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch8-sol3"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch8-sol3">
            <strong>پاسخ:</strong>
            <pre>score = float(input("Enter your score: "))

if score >= 90:
    print("Excellent")
elif score >= 80:
    print("Very Good")
elif score >= 70:
    print("Good")
elif score >= 60:
    print("Pass")
else:
    print("Fail")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۴ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۴</span>
            <div>
                <strong>بخش‌پذیری بر ۲ و ۵</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که عددی از کاربر دریافت کند و مشخص کند:</p>
        <ul>
            <li>آیا بر 2 بخش‌پذیر است یا نه</li>
            <li>و آیا بر 5 بخش‌پذیر است یا نه</li>
        </ul>
        <p>مثلاً برای عدد <code>10</code> خروجی باید به شکل زیر باشد:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Divisible by 2
Divisible by 5</div></div>
        <div class="python-playground" data-playground="ch8-ex4">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 4 · Divisibility by 2 and 5</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch8-sol4"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch8-sol4">
            <strong>پاسخ:</strong>
            <pre>number = int(input("Enter a number: "))

if number % 2 == 0:
    print("Divisible by 2")
else:
    print("Not divisible by 2")

if number % 5 == 0:
    print("Divisible by 5")
else:
    print("Not divisible by 5")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۵ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۵</span>
            <div>
                <strong>سیستم ورود به حساب کاربری</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>برنامه‌ای برای ورود به حساب کاربری بنویسید.</p>
        <p>برنامه باید نام کاربری و رمز عبور را دریافت کند.</p>
        <p>اطلاعات صحیح:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">username = admin
password = 1234</div></div>
        <ul>
            <li>اگر هر دو صحیح بودند، <code>Login successful</code> چاپ شود.</li>
            <li>اگر نام کاربری اشتباه بود، <code>Invalid username</code> چاپ شود.</li>
            <li>اگر نام کاربری صحیح ولی رمز عبور اشتباه بود، <code>Invalid password</code> چاپ شود.</li>
        </ul>
        <div class="python-playground" data-playground="ch8-ex5">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 5 · Login System</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch8-sol5"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch8-sol5">
            <strong>پاسخ:</strong>
            <pre>username = input("Username: ")
password = input("Password: ")

if username == "admin":
    if password == "1234":
        print("Login successful")
    else:
        print("Invalid password")
else:
    print("Invalid username")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۶ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۶</span>
            <div>
                <strong>تخفیف دانشجویی</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که سن و وضعیت دانشجو بودن فرد را دریافت کند.</p>
        <p>شرایط:</p>
        <ul>
            <li>اگر سن کمتر از 18 باشد → <code>Not eligible</code></li>
            <li>اگر سن 18 یا بیشتر باشد و دانشجو باشد → <code>Student discount</code></li>
            <li>اگر سن 18 یا بیشتر باشد و دانشجو نباشد → <code>Regular price</code></li>
        </ul>
        <p>ورودی <code>is_student</code> باید به صورت <code>yes</code> یا <code>no</code> باشد.</p>
        <div class="python-playground" data-playground="ch8-ex6">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 6 · Student Discount</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch8-sol6"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch8-sol6">
            <strong>پاسخ:</strong>
            <pre>age = int(input("Enter your age: "))
is_student = input("Are you a student? (yes/no): ")

if age < 18:
    print("Not eligible")
else:
    if is_student == "yes":
        print("Student discount")
    else:
        print("Regular price")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۷ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۷</span>
            <div>
                <strong>محاسبه هزینه ارسال</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>برنامه‌ای برای محاسبه هزینه ارسال بنویسید.</p>
        <p>وزن بسته را دریافت کنید و بر اساس شرایط زیر هزینه را مشخص کنید:</p>
        <ul>
            <li>وزن کمتر یا مساوی 1 کیلو → 5 دلار</li>
            <li>بیشتر از 1 و کمتر یا مساوی 5 کیلو → 10 دلار</li>
            <li>بیشتر از 5 و کمتر یا مساوی 10 کیلو → 20 دلار</li>
            <li>بیشتر از 10 کیلو → 30 دلار</li>
        </ul>
        <p>اگر وزن صفر یا منفی بود، پیام <code>Invalid weight</code> نمایش داده شود.</p>
        <div class="python-playground" data-playground="ch8-ex7">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 7 · Shipping Cost</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch8-sol7"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch8-sol7">
            <strong>پاسخ:</strong>
            <pre>weight = float(input("Enter package weight: "))

if weight <= 0:
    print("Invalid weight")
elif weight <= 1:
    print("Shipping cost: $5")
elif weight <= 5:
    print("Shipping cost: $10")
elif weight <= 10:
    print("Shipping cost: $20")
else:
    print("Shipping cost: $30")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۸ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۸</span>
            <div>
                <strong>بزرگ‌ترین عدد</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که سه عدد از کاربر دریافت کند و مشخص کند بزرگ‌ترین عدد کدام است.</p>
        <p>اگر دو یا سه عدد برابر بودند، برنامه همچنان باید بزرگ‌ترین مقدار را به‌درستی نمایش دهد.</p>
        <div class="python-playground" data-playground="ch8-ex8">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 8 · Largest Number</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch8-sol8"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch8-sol8">
            <strong>پاسخ:</strong>
            <pre>a = float(input("Enter first number: "))
b = float(input("Enter second number: "))
c = float(input("Enter third number: "))

if a >= b and a >= c:
    largest = a
elif b >= a and b >= c:
    largest = b
else:
    largest = c

print("Largest:", largest)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۹ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۹</span>
            <div>
                <strong>سیستم خرید فروشگاه</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>برنامه‌ای برای سیستم خرید فروشگاه بنویسید.</p>
        <p>قیمت خرید و وضعیت مشتری را دریافت کنید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">price
is_member</div></div>
        <p>اگر مشتری عضو فروشگاه باشد:</p>
        <ul>
            <li>خرید 100 دلار یا بیشتر → 20٪ تخفیف</li>
            <li>خرید کمتر از 100 دلار → 10٪ تخفیف</li>
        </ul>
        <p>اگر مشتری عضو نباشد:</p>
        <ul>
            <li>خرید 100 دلار یا بیشتر → 5٪ تخفیف</li>
            <li>خرید کمتر از 100 دلار → بدون تخفیف</li>
        </ul>
        <p>در پایان مبلغ نهایی را نمایش دهید.</p>
        <div class="python-playground" data-playground="ch8-ex9">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 9 · Store Purchase System</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch8-sol9"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch8-sol9">
            <strong>پاسخ:</strong>
            <pre>price = float(input("Enter purchase price: "))
is_member = input("Are you a member? (yes/no): ")

if price < 0:
    print("Invalid price")
else:
    if is_member == "yes":
        if price >= 100:
            discount = 0.20
        else:
            discount = 0.10
    else:
        if price >= 100:
            discount = 0.05
        else:
            discount = 0

    final_price = price - (price * discount)

    print("Discount:", discount * 100, "%")
    print("Final price:", final_price)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۱۰ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱۰</span>
            <div>
                <strong>وضعیت قبولی دانش‌آموز</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>برنامه‌ای برای تعیین وضعیت قبولی یک دانش‌آموز بنویسید.</p>
        <p>سه نمره دریافت کنید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">math
physics
programming</div></div>
        <p>قوانین:</p>
        <ol>
            <li>اگر یکی از نمره‌ها کمتر از 0 یا بیشتر از 20 باشد → <code>Invalid score</code></li>
            <li>اگر میانگین حداقل 10 باشد و هیچ نمره‌ای کمتر از 8 نباشد → <code>Passed</code></li>
            <li>اگر میانگین حداقل 10 باشد ولی حداقل یکی از نمره‌ها کمتر از 8 باشد → <code>Failed - Low subject score</code></li>
            <li>اگر میانگین کمتر از 10 باشد → <code>Failed - Low average</code></li>
        </ol>
        <p>در پایان، میانگین را نیز نمایش دهید.</p>
        <div class="python-playground" data-playground="ch8-ex10">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 10 · Pass/Fail Status</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch8-sol10"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch8-sol10">
            <strong>پاسخ:</strong>
            <pre>math = float(input("Math score: "))
physics = float(input("Physics score: "))
programming = float(input("Programming score: "))

if (
    math < 0 or math > 20
    or physics < 0 or physics > 20
    or programming < 0 or programming > 20
):
    print("Invalid score")
else:
    average = (math + physics + programming) / 3

    if average >= 10:
        if math >= 8 and physics >= 8 and programming >= 8:
            print("Passed")
        else:
            print("Failed - Low subject score")
    else:
        print("Failed - Low average")

    print("Average:", average)</pre>
        </div>
    </div>

    <hr class="lesson-divider">
    <p style="color: var(--text-muted); text-align: center; font-size: 0.95rem;">
        <i class="fas fa-info-circle"></i> تمام تمرین‌های این فصل را می‌توانید مستقیماً در همین صفحه اجرا کنید.
    </p>
