<div class="section-header"><div class="section-badge">۹</div><div><h1>تمرینات فصل — Control Flow: Loops</h1><div class="meta">Control Flow: Loops · تمرینات فصل</div></div></div>
    <!-- ===== تمرین ۱ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱</span>
            <div>
                <strong>چاپ اعداد ۱ تا ۱۰ با while</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که با استفاده از <code>while</code> اعداد ۱ تا ۱۰ را چاپ کند.</p>
        <div class="python-playground" data-playground="ch9-ex1">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 1 · Print Numbers 1 to 10</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch9-sol1"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch9-sol1">
            <strong>پاسخ:</strong>
            <pre>number = 1

while number <= 10:
    print(number)
    number += 1</pre>
        </div>
    </div>

    <!-- ===== تمرین ۲ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۲</span>
            <div>
                <strong>اعداد زوج با while</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که با استفاده از <code>while</code> اعداد زوج بین ۱ تا ۲۰ را چاپ کند.</p>
        <div class="python-playground" data-playground="ch9-ex2">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 2 · Even Numbers with while</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch9-sol2"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch9-sol2">
            <strong>پاسخ:</strong>
            <pre>number = 2

while number <= 20:
    print(number)
    number += 2</pre>
        </div>
    </div>

    <!-- ===== تمرین ۳ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۳</span>
            <div>
                <strong>چاپ با for و range</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که با استفاده از <code>for</code> و <code>range()</code> اعداد ۱ تا ۱۰ را چاپ کند.</p>
        <p>سپس همان برنامه را طوری تغییر دهید که فقط اعداد فرد ۱ تا ۲۰ چاپ شوند.</p>
        <div class="python-playground" data-playground="ch9-ex3">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 3 · Print with for and range</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch9-sol3"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch9-sol3">
            <strong>پاسخ:</strong>
            <pre>for number in range(1, 11):
    print(number)

print("Odd numbers:")

for number in range(1, 21, 2):
    print(number)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۴ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۴</span>
            <div>
                <strong>جدول ضرب</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که با استفاده از <code>for</code> و <code>range()</code> جدول ضرب یک عدد را چاپ کند.</p>
        <p>مثلاً اگر عدد <code>7</code> باشد:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">7 x 1 = 7
7 x 2 = 14
...
7 x 10 = 70</div></div>
        <div class="python-playground" data-playground="ch9-ex4">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 4 · Multiplication Table</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch9-sol4"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch9-sol4">
            <strong>پاسخ:</strong>
            <pre>number = 7

for i in range(1, 11):
    print(f"{number} x {i} = {number * i}")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۵ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۵</span>
            <div>
                <strong>enumerate</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>لیست زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">names = ["Ali", "Sara", "Reza", "Mina"]</div></div>
        <p>با استفاده از <code>enumerate()</code> نام هر شخص را همراه با شماره آن چاپ کنید:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">1 - Ali
2 - Sara
3 - Reza
4 - Mina</div></div>
        <div class="python-playground" data-playground="ch9-ex5">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 5 · enumerate</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch9-sol5"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch9-sol5">
            <strong>پاسخ:</strong>
            <pre>names = ["Ali", "Sara", "Reza", "Mina"]

for index, name in enumerate(names, start=1):
    print(f"{index} - {name}")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۶ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۶</span>
            <div>
                <strong>مجموع اعداد با while</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که از کاربر عدد دریافت کند و مجموع اعداد از <code>1</code> تا آن عدد را با استفاده از <code>while</code> محاسبه و چاپ کند.</p>
        <p>مثلاً برای ورودی <code>5</code> خروجی <code>15</code> است.</p>
        <div class="python-playground" data-playground="ch9-ex6">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 6 · Sum of Numbers with while</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch9-sol6"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch9-sol6">
            <strong>پاسخ:</strong>
            <pre>number = int(input("Enter a number: "))

total = 0
counter = 1

while counter <= number:
    total += counter
    counter += 1

print("Sum:", total)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۷ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۷</span>
            <div>
                <strong>تحلیل لیست اعداد</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>لیست زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">numbers = [10, 25, 7, 40, 15, 3, 30]</div></div>
        <p>با استفاده از حلقه:</p>
        <ol>
            <li>بزرگ‌ترین عدد را پیدا کنید.</li>
            <li>کوچک‌ترین عدد را پیدا کنید.</li>
            <li>مجموع اعداد را محاسبه کنید.</li>
            <li>تعداد اعداد بزرگ‌تر از ۱۰ را بشمارید.</li>
        </ol>
        <div class="python-playground" data-playground="ch9-ex7">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 7 · List Analysis</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch9-sol7"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch9-sol7">
            <strong>پاسخ:</strong>
            <pre>numbers = [10, 25, 7, 40, 15, 3, 30]

maximum = numbers[0]
minimum = numbers[0]
total = 0
count = 0

for number in numbers:
    if number > maximum:
        maximum = number

    if number < minimum:
        minimum = number

    total += number

    if number > 10:
        count += 1

print("Maximum:", maximum)
print("Minimum:", minimum)
print("Sum:", total)
print("Numbers greater than 10:", count)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۸ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۸</span>
            <div>
                <strong>continue و اعداد بخش‌پذیر بر ۳ و ۵</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که اعداد ۱ تا ۵۰ را بررسی کند.</p>
        <ul>
            <li>اگر عدد بر ۳ بخش‌پذیر بود، آن را چاپ نکند.</li>
            <li>اگر عدد بر ۵ بخش‌پذیر بود، آن را چاپ نکند.</li>
            <li>سایر اعداد را چاپ کند.</li>
        </ul>
        <p>برای رد کردن یک عدد از <code>continue</code> استفاده کنید.</p>
        <div class="python-playground" data-playground="ch9-ex8">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 8 · continue</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch9-sol8"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch9-sol8">
            <strong>پاسخ:</strong>
            <pre>for number in range(1, 51):
    if number % 3 == 0 or number % 5 == 0:
        continue

    print(number)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۹ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۹</span>
            <div>
                <strong>zip</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>سه لیست زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">names = ["Ali", "Sara", "Reza", "Mina"]
ages = [22, 25, 19, 28]
cities = ["Tehran", "Baku", "Shiraz", "Tabriz"]</div></div>
        <p>با استفاده از <code>zip()</code> اطلاعات هر شخص را در یک خط چاپ کنید:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Ali - 22 - Tehran
Sara - 25 - Baku
Reza - 19 - Shiraz
Mina - 28 - Tabriz</div></div>
        <div class="python-playground" data-playground="ch9-ex9">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 9 · zip</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch9-sol9"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch9-sol9">
            <strong>پاسخ:</strong>
            <pre>names = ["Ali", "Sara", "Reza", "Mina"]
ages = [22, 25, 19, 28]
cities = ["Tehran", "Baku", "Shiraz", "Tabriz"]

for name, age, city in zip(names, ages, cities):
    print(f"{name} - {age} - {city}")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۱۰ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱۰</span>
            <div>
                <strong>سیستم ورود با while و break</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>برنامه‌ای برای یک سیستم ورود ساده بنویسید.</p>
        <p>برنامه باید:</p>
        <ul>
            <li>رمز صحیح را <code>"python123"</code> در نظر بگیرد.</li>
            <li>کاربر حداکثر ۳ بار فرصت وارد کردن رمز داشته باشد.</li>
            <li>اگر رمز درست بود، پیام <code>Login successful</code> چاپ شود و با <code>break</code> از حلقه خارج شود.</li>
            <li>اگر رمز اشتباه بود، تعداد تلاش باقی‌مانده نمایش داده شود.</li>
            <li>اگر کاربر بعد از ۳ تلاش نتوانست رمز صحیح را وارد کند، پیام <code>Account locked</code> چاپ شود.</li>
            <li>از <code>while</code> و <code>break</code> استفاده کنید.</li>
        </ul>
        <div class="python-playground" data-playground="ch9-ex10">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 10 · Login System</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch9-sol10"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch9-sol10">
            <strong>پاسخ:</strong>
            <pre>correct_password = "python123"

attempts = 0
max_attempts = 3

while attempts < max_attempts:
    password = input("Enter password: ")
    attempts += 1

    if password == correct_password:
        print("Login successful")
        break

    remaining = max_attempts - attempts

    if remaining > 0:
        print(f"Wrong password. {remaining} attempt(s) remaining.")
    else:
        print("Account locked")</pre>
        </div>
    </div>

    <hr class="lesson-divider">
    <p style="color: var(--text-muted); text-align: center; font-size: 0.95rem;">
        <i class="fas fa-info-circle"></i> تمام تمرین‌های این فصل را می‌توانید مستقیماً در همین صفحه اجرا کنید.
    </p>
