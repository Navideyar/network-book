<div class="section-header"><div class="section-badge">۱۱</div><div><h1>تمرینات فصل — Lambda &amp; Comprehensions</h1><div class="meta">Lambda &amp; Comprehensions · تمرینات فصل</div></div></div>
<!-- =========================================================
     فصل ۱۱ — تمرین‌ها
     ۱۲ تمرین از ساده تا چالشی
     بخش ۱: Comprehension
     بخش ۲: Lambda / map / filter / sorted
========================================================= -->

<!-- ===== تمرین ۱ ===== -->
<div class="exercise-card">
    <div class="exercise-head">
        <span class="exercise-num">۱</span>
        <div>
            <strong>List Comprehension - اعداد زوج</strong>
            <small>درجه سختی: ساده</small>
        </div>
    </div>

    <p>لیست زیر را در نظر بگیرید:</p>

    <div class="code-container">
        <span class="code-label">Python</span>
        <div class="code-block no-prompt">numbers = [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]</div>
    </div>

    <p>
        با استفاده از <strong>List Comprehension</strong> یک لیست جدید بسازید
        که فقط اعداد زوج را شامل شود.
    </p>

    <p>خروجی مورد انتظار:</p>

    <div class="code-container">
        <span class="code-label">Output</span>
        <div class="code-block no-prompt">[2, 4, 6, 8, 10]</div>
    </div>

    <div class="python-playground" data-playground="ch11-ex1">
        <div class="playground-header">
            <div class="playground-title">
                <i class="fas fa-code"></i><span>Exercise 1 · Even Numbers</span>
            </div>
            <div class="playground-status"></div>
            <div class="playground-actions">
                <button type="button" class="playground-btn clear" data-action="clear">
                    <i class="fas fa-eraser"></i> Clear
                </button>
                <button type="button" class="playground-btn run" data-action="run">
                    <i class="fas fa-play"></i> Run
                </button>
            </div>
        </div>
        <div class="playground-editor-wrap">
            <textarea class="python-editor"></textarea>
        </div>
        <div class="playground-output">▶ Output will be shown here...</div>
    </div>

    <button class="solution-toggle" type="button" data-solution="ch11-sol1">
        <i class="fas fa-eye"></i> نمایش پاسخ
    </button>

    <div class="exercise-solution" id="ch11-sol1">
        <strong>پاسخ:</strong>
        <pre>numbers = [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]

even_numbers = [number for number in numbers if number % 2 == 0]

print(even_numbers)</pre>
    </div>
</div>


<!-- ===== تمرین ۲ ===== -->
<div class="exercise-card">
    <div class="exercise-head">
        <span class="exercise-num">۲</span>
        <div>
            <strong>List Comprehension - محاسبه قیمت نهایی</strong>
            <small>درجه سختی: ساده</small>
        </div>
    </div>

    <p>قیمت چند محصول را داریم:</p>

    <div class="code-container">
        <span class="code-label">Python</span>
        <div class="code-block no-prompt">prices = [100, 200, 300, 400]</div>
    </div>

    <p>
        با استفاده از <strong>List Comprehension</strong> یک لیست جدید بسازید
        که قیمت هر محصول را با ۱۰٪ افزایش محاسبه کند.
    </p>

    <p>خروجی مورد انتظار:</p>

    <div class="code-container">
        <span class="code-label">Output</span>
        <div class="code-block no-prompt">[110.0, 220.0, 330.0, 440.0]</div>
    </div>

    <div class="python-playground" data-playground="ch11-ex2">
        <div class="playground-header">
            <div class="playground-title">
                <i class="fas fa-code"></i><span>Exercise 2 · Product Prices</span>
            </div>
            <div class="playground-status"></div>
            <div class="playground-actions">
                <button type="button" class="playground-btn clear" data-action="clear">
                    <i class="fas fa-eraser"></i> Clear
                </button>
                <button type="button" class="playground-btn run" data-action="run">
                    <i class="fas fa-play"></i> Run
                </button>
            </div>
        </div>
        <div class="playground-editor-wrap">
            <textarea class="python-editor"></textarea>
        </div>
        <div class="playground-output">▶ Output will be shown here...</div>
    </div>

    <button class="solution-toggle" type="button" data-solution="ch11-sol2">
        <i class="fas fa-eye"></i> نمایش پاسخ
    </button>

    <div class="exercise-solution" id="ch11-sol2">
        <strong>پاسخ:</strong>
        <pre>prices = [100, 200, 300, 400]

new_prices = [price * 1.1 for price in prices]

print(new_prices)</pre>
    </div>
</div>


<!-- ===== تمرین ۳ ===== -->
<div class="exercise-card">
    <div class="exercise-head">
        <span class="exercise-num">۳</span>
        <div>
            <strong>Set Comprehension - طول کلمات</strong>
            <small>درجه سختی: متوسط</small>
        </div>
    </div>

    <p>لیست زیر شامل نام چند زبان برنامه‌نویسی است:</p>

    <div class="code-container">
        <span class="code-label">Python</span>
        <div class="code-block no-prompt">languages = ["python", "java", "python", "go", "javascript", "java"]</div>
    </div>

    <p>
        با استفاده از <strong>Set Comprehension</strong> مجموعه‌ای بسازید
        که طول کلمات را بدون تکرار نگه دارد.
    </p>

    <p>خروجی مورد انتظار:</p>

    <div class="code-container">
        <span class="code-label">Output</span>
        <div class="code-block no-prompt">{2, 4, 6, 10}</div>
    </div>

    <div class="python-playground" data-playground="ch11-ex3">
        <div class="playground-header">
            <div class="playground-title">
                <i class="fas fa-code"></i><span>Exercise 3 · Set Comprehension</span>
            </div>
            <div class="playground-status"></div>
            <div class="playground-actions">
                <button type="button" class="playground-btn clear" data-action="clear">
                    <i class="fas fa-eraser"></i> Clear
                </button>
                <button type="button" class="playground-btn run" data-action="run">
                    <i class="fas fa-play"></i> Run
                </button>
            </div>
        </div>
        <div class="playground-editor-wrap">
            <textarea class="python-editor"></textarea>
        </div>
        <div class="playground-output">▶ Output will be shown here...</div>
    </div>

    <button class="solution-toggle" type="button" data-solution="ch11-sol3">
        <i class="fas fa-eye"></i> نمایش پاسخ
    </button>

    <div class="exercise-solution" id="ch11-sol3">
        <strong>پاسخ:</strong>
        <pre>languages = ["python", "java", "python", "go", "javascript", "java"]

lengths = {len(language) for language in languages}

print(lengths)</pre>
    </div>
</div>


<!-- ===== تمرین ۴ ===== -->
<div class="exercise-card">
    <div class="exercise-head">
        <span class="exercise-num">۴</span>
        <div>
            <strong>Dictionary Comprehension - دانش‌آموزان قبول</strong>
            <small>درجه سختی: متوسط</small>
        </div>
    </div>

    <p>نمرات دانش‌آموزان را داریم:</p>

    <div class="code-container">
        <span class="code-label">Python</span>
        <div class="code-block no-prompt">students = {
    "Ali": 18,
    "Sara": 9,
    "Reza": 16,
    "Mina": 12,
    "Ahmad": 8
}</div>
    </div>

    <p>
        با استفاده از <strong>Dictionary Comprehension</strong> فقط دانش‌آموزانی
        را نگه دارید که نمره آن‌ها حداقل ۱۰ است.
    </p>

    <p>خروجی مورد انتظار:</p>

    <div class="code-container">
        <span class="code-label">Output</span>
        <div class="code-block no-prompt">{'Ali': 18, 'Reza': 16, 'Mina': 12}</div>
    </div>

    <div class="python-playground" data-playground="ch11-ex4">
        <div class="playground-header">
            <div class="playground-title">
                <i class="fas fa-code"></i><span>Exercise 4 · Students</span>
            </div>
            <div class="playground-status"></div>
            <div class="playground-actions">
                <button type="button" class="playground-btn clear" data-action="clear">
                    <i class="fas fa-eraser"></i> Clear
                </button>
                <button type="button" class="playground-btn run" data-action="run">
                    <i class="fas fa-play"></i> Run
                </button>
            </div>
        </div>
        <div class="playground-editor-wrap">
            <textarea class="python-editor"></textarea>
        </div>
        <div class="playground-output">▶ Output will be shown here...</div>
    </div>

    <button class="solution-toggle" type="button" data-solution="ch11-sol4">
        <i class="fas fa-eye"></i> نمایش پاسخ
    </button>

    <div class="exercise-solution" id="ch11-sol4">
        <strong>پاسخ:</strong>
        <pre>students = {
    "Ali": 18,
    "Sara": 9,
    "Reza": 16,
    "Mina": 12,
    "Ahmad": 8
}

passed = {
    name: score
    for name, score in students.items()
    if score >= 10
}

print(passed)</pre>
    </div>
</div>


<!-- ===== تمرین ۵ ===== -->
<div class="exercise-card">
    <div class="exercise-head">
        <span class="exercise-num">۵</span>
        <div>
            <strong>Lambda - محاسبه تخفیف</strong>
            <small>درجه سختی: متوسط</small>
        </div>
    </div>

    <p>
        یک تابع <strong>lambda</strong> بسازید که قیمت و درصد تخفیف را دریافت کند
        و قیمت نهایی را برگرداند.
    </p>

    <p>مثلاً برای قیمت ۵۰۰ و تخفیف ۲۰٪، نتیجه باید ۴۰۰ باشد.</p>

    <div class="code-container">
        <span class="code-label">Expected Output</span>
        <div class="code-block no-prompt">400.0</div>
    </div>

    <div class="python-playground" data-playground="ch11-ex5">
        <div class="playground-header">
            <div class="playground-title">
                <i class="fas fa-code"></i><span>Exercise 5 · Lambda Discount</span>
            </div>
            <div class="playground-status"></div>
            <div class="playground-actions">
                <button type="button" class="playground-btn clear" data-action="clear">
                    <i class="fas fa-eraser"></i> Clear
                </button>
                <button type="button" class="playground-btn run" data-action="run">
                    <i class="fas fa-play"></i> Run
                </button>
            </div>
        </div>
        <div class="playground-editor-wrap">
            <textarea class="python-editor"></textarea>
        </div>
        <div class="playground-output">▶ Output will be shown here...</div>
    </div>

    <button class="solution-toggle" type="button" data-solution="ch11-sol5">
        <i class="fas fa-eye"></i> نمایش پاسخ
    </button>

    <div class="exercise-solution" id="ch11-sol5">
        <strong>پاسخ:</strong>
        <pre>discount = lambda price, percent: price * (1 - percent / 100)

print(discount(500, 20))</pre>
    </div>
</div>


<!-- ===== تمرین ۶ ===== -->
<div class="exercise-card">
    <div class="exercise-head">
        <span class="exercise-num">۶</span>
        <div>
            <strong>map() - تبدیل دما</strong>
            <small>درجه سختی: متوسط</small>
        </div>
    </div>

    <p>دماها بر حسب سانتی‌گراد هستند:</p>

    <div class="code-container">
        <span class="code-label">Python</span>
        <div class="code-block no-prompt">temperatures = [0, 10, 20, 30]</div>
    </div>

    <p>
        با استفاده از <strong>map()</strong> و <strong>lambda</strong>
        تمام دماها را به Fahrenheit تبدیل کنید.
    </p>

    <p>فرمول:</p>

    <div class="code-container">
        <span class="code-label">Formula</span>
        <div class="code-block no-prompt">F = C * 9 / 5 + 32</div>
    </div>

    <p>خروجی مورد انتظار:</p>

    <div class="code-container">
        <span class="code-label">Output</span>
        <div class="code-block no-prompt">[32.0, 50.0, 68.0, 86.0]</div>
    </div>

    <div class="python-playground" data-playground="ch11-ex6">
        <div class="playground-header">
            <div class="playground-title">
                <i class="fas fa-code"></i><span>Exercise 6 · map()</span>
            </div>
            <div class="playground-status"></div>
            <div class="playground-actions">
                <button type="button" class="playground-btn clear" data-action="clear">
                    <i class="fas fa-eraser"></i> Clear
                </button>
                <button type="button" class="playground-btn run" data-action="run">
                    <i class="fas fa-play"></i> Run
                </button>
            </div>
        </div>
        <div class="playground-editor-wrap">
            <textarea class="python-editor"></textarea>
        </div>
        <div class="playground-output">▶ Output will be shown here...</div>
    </div>

    <button class="solution-toggle" type="button" data-solution="ch11-sol6">
        <i class="fas fa-eye"></i> نمایش پاسخ
    </button>

    <div class="exercise-solution" id="ch11-sol6">
        <strong>پاسخ:</strong>
        <pre>temperatures = [0, 10, 20, 30]

fahrenheit = list(
    map(lambda c: c * 9 / 5 + 32, temperatures)
)

print(fahrenheit)</pre>
    </div>
</div>


<!-- ===== تمرین ۷ ===== -->
<div class="exercise-card">
    <div class="exercise-head">
        <span class="exercise-num">۷</span>
        <div>
            <strong>filter() - فیلتر محصولات</strong>
            <small>درجه سختی: متوسط</small>
        </div>
    </div>

    <p>قیمت محصولات یک فروشگاه:</p>

    <div class="code-container">
        <span class="code-label">Python</span>
        <div class="code-block no-prompt">prices = [50, 120, 80, 250, 90, 180, 40]</div>
    </div>

    <p>
        با استفاده از <strong>filter()</strong> و <strong>lambda</strong>
        فقط قیمت‌هایی را انتخاب کنید که حداقل ۱۰۰ باشند.
    </p>

    <p>خروجی مورد انتظار:</p>

    <div class="code-container">
        <span class="code-label">Output</span>
        <div class="code-block no-prompt">[120, 250, 180]</div>
    </div>

    <div class="python-playground" data-playground="ch11-ex7">
        <div class="playground-header">
            <div class="playground-title">
                <i class="fas fa-code"></i><span>Exercise 7 · filter()</span>
            </div>
            <div class="playground-status"></div>
            <div class="playground-actions">
                <button type="button" class="playground-btn clear" data-action="clear">
                    <i class="fas fa-eraser"></i> Clear
                </button>
                <button type="button" class="playground-btn run" data-action="run">
                    <i class="fas fa-play"></i> Run
                </button>
            </div>
        </div>
        <div class="playground-editor-wrap">
            <textarea class="python-editor"></textarea>
        </div>
        <div class="playground-output">▶ Output will be shown here...</div>
    </div>

    <button class="solution-toggle" type="button" data-solution="ch11-sol7">
        <i class="fas fa-eye"></i> نمایش پاسخ
    </button>

    <div class="exercise-solution" id="ch11-sol7">
        <strong>پاسخ:</strong>
        <pre>prices = [50, 120, 80, 250, 90, 180, 40]

expensive = list(
    filter(lambda price: price >= 100, prices)
)

print(expensive)</pre>
    </div>
</div>


<!-- ===== تمرین ۸ ===== -->
<div class="exercise-card">
    <div class="exercise-head">
        <span class="exercise-num">۸</span>
        <div>
            <strong>sorted() + lambda - مرتب‌سازی نام‌ها</strong>
            <small>درجه سختی: متوسط</small>
        </div>
    </div>

    <p>نام افراد را داریم:</p>

    <div class="code-container">
        <span class="code-label">Python</span>
        <div class="code-block no-prompt">names = ["Ali", "Sara", "Mohammad", "Reza", "Mina"]</div>
    </div>

    <p>
        با استفاده از <strong>sorted()</strong> و <strong>lambda</strong>
        نام‌ها را بر اساس طول نام، از کوتاه‌ترین به بلندترین مرتب کنید.
    </p>

    <p>خروجی مورد انتظار:</p>

    <div class="code-container">
        <span class="code-label">Output</span>
        <div class="code-block no-prompt">['Ali', 'Sara', 'Reza', 'Mina', 'Mohammad']</div>
    </div>

    <div class="python-playground" data-playground="ch11-ex8">
        <div class="playground-header">
            <div class="playground-title">
                <i class="fas fa-code"></i><span>Exercise 8 · Sort by Length</span>
            </div>
            <div class="playground-status"></div>
            <div class="playground-actions">
                <button type="button" class="playground-btn clear" data-action="clear">
                    <i class="fas fa-eraser"></i> Clear
                </button>
                <button type="button" class="playground-btn run" data-action="run">
                    <i class="fas fa-play"></i> Run
                </button>
            </div>
        </div>
        <div class="playground-editor-wrap">
            <textarea class="python-editor"></textarea>
        </div>
        <div class="playground-output">▶ Output will be shown here...</div>
    </div>

    <button class="solution-toggle" type="button" data-solution="ch11-sol8">
        <i class="fas fa-eye"></i> نمایش پاسخ
    </button>

    <div class="exercise-solution" id="ch11-sol8">
        <strong>پاسخ:</strong>
        <pre>names = ["Ali", "Sara", "Mohammad", "Reza", "Mina"]

result = sorted(names, key=lambda name: len(name))

print(result)</pre>
    </div>
</div>


<!-- ===== تمرین ۹ ===== -->
<div class="exercise-card">
    <div class="exercise-head">
        <span class="exercise-num">۹</span>
        <div>
            <strong>map() + filter() - پردازش نمرات</strong>
            <small>درجه سختی: سخت</small>
        </div>
    </div>

    <p>نمرات اولیه دانش‌آموزان را داریم:</p>

    <div class="code-container">
        <span class="code-label">Python</span>
        <div class="code-block no-prompt">scores = [8, 12, 15, 9, 18, 20, 11]</div>
    </div>

    <p>دو مرحله انجام دهید:</p>

    <ol>
        <li>
            با <strong>filter()</strong> فقط نمرات قبولی یعنی ۱۰ یا بیشتر را انتخاب کنید.
        </li>
        <li>
            با <strong>map()</strong> روی نمرات باقی‌مانده، ۱ نمره اضافه کنید.
        </li>
    </ol>

    <p>خروجی مورد انتظار:</p>

    <div class="code-container">
        <span class="code-label">Output</span>
        <div class="code-block no-prompt">[13, 16, 19, 21, 12]</div>
    </div>

    <div class="python-playground" data-playground="ch11-ex9">
        <div class="playground-header">
            <div class="playground-title">
                <i class="fas fa-code"></i><span>Exercise 9 · Scores</span>
            </div>
            <div class="playground-status"></div>
            <div class="playground-actions">
                <button type="button" class="playground-btn clear" data-action="clear">
                    <i class="fas fa-eraser"></i> Clear
                </button>
                <button type="button" class="playground-btn run" data-action="run">
                    <i class="fas fa-play"></i> Run
                </button>
            </div>
        </div>
        <div class="playground-editor-wrap">
            <textarea class="python-editor"></textarea>
        </div>
        <div class="playground-output">▶ Output will be shown here...</div>
    </div>

    <button class="solution-toggle" type="button" data-solution="ch11-sol9">
        <i class="fas fa-eye"></i> نمایش پاسخ
    </button>

    <div class="exercise-solution" id="ch11-sol9">
        <strong>پاسخ:</strong>
        <pre>scores = [8, 12, 15, 9, 18, 20, 11]

passed = filter(lambda score: score >= 10, scores)

result = list(
    map(lambda score: score + 1, passed)
)

print(result)</pre>
    </div>
</div>


<!-- ===== تمرین ۱۰ ===== -->
<div class="exercise-card">
    <div class="exercise-head">
        <span class="exercise-num">۱۰</span>
        <div>
            <strong>sorted() + lambda - مرتب‌سازی محصولات</strong>
            <small>درجه سختی: سخت</small>
        </div>
    </div>

    <p>اطلاعات چند محصول به شکل زیر است:</p>

    <div class="code-container">
        <span class="code-label">Python</span>
        <div class="code-block no-prompt">products = [
    ("Laptop", 800),
    ("Mouse", 20),
    ("Monitor", 300),
    ("Keyboard", 50)
]</div>
    </div>

    <p>
        با استفاده از <strong>sorted()</strong> و <strong>lambda</strong>
        محصولات را بر اساس قیمت، از ارزان‌ترین به گران‌ترین مرتب کنید.
    </p>

    <p>خروجی مورد انتظار:</p>

    <div class="code-container">
        <span class="code-label">Output</span>
        <div class="code-block no-prompt">[('Mouse', 20), ('Keyboard', 50), ('Monitor', 300), ('Laptop', 800)]</div>
    </div>

    <div class="python-playground" data-playground="ch11-ex10">
        <div class="playground-header">
            <div class="playground-title">
                <i class="fas fa-code"></i><span>Exercise 10 · Products</span>
            </div>
            <div class="playground-status"></div>
            <div class="playground-actions">
                <button type="button" class="playground-btn clear" data-action="clear">
                    <i class="fas fa-eraser"></i> Clear
                </button>
                <button type="button" class="playground-btn run" data-action="run">
                    <i class="fas fa-play"></i> Run
                </button>
            </div>
        </div>
        <div class="playground-editor-wrap">
            <textarea class="python-editor"></textarea>
        </div>
        <div class="playground-output">▶ Output will be shown here...</div>
    </div>

    <button class="solution-toggle" type="button" data-solution="ch11-sol10">
        <i class="fas fa-eye"></i> نمایش پاسخ
    </button>

    <div class="exercise-solution" id="ch11-sol10">
        <strong>پاسخ:</strong>
        <pre>products = [
    ("Laptop", 800),
    ("Mouse", 20),
    ("Monitor", 300),
    ("Keyboard", 50)
]

result = sorted(products, key=lambda product: product[1])

print(result)</pre>
    </div>
</div>


<!-- ===== تمرین ۱۱ ===== -->
<div class="exercise-card">
    <div class="exercise-head">
        <span class="exercise-num">۱۱</span>
        <div>
            <strong>ترکیبی - دانش‌آموزان برتر</strong>
            <small>درجه سختی: سخت</small>
        </div>
    </div>

    <p>نمرات دانش‌آموزان:</p>

    <div class="code-container">
        <span class="code-label">Python</span>
        <div class="code-block no-prompt">students = {
    "Ali": 18,
    "Sara": 12,
    "Reza": 19,
    "Mina": 16,
    "Ahmad": 9
}</div>
    </div>

    <p>
        ابتدا با <strong>filter()</strong> فقط دانش‌آموزانی را انتخاب کنید
        که نمره آن‌ها حداقل ۱۵ است.
    </p>

    <p>
        سپس با <strong>sorted()</strong> و <strong>lambda</strong>
        آن‌ها را از بیشترین نمره به کمترین نمره مرتب کنید.
    </p>

    <p>خروجی مورد انتظار:</p>

    <div class="code-container">
        <span class="code-label">Output</span>
        <div class="code-block no-prompt">[('Reza', 19), ('Ali', 18), ('Mina', 16)]</div>
    </div>

    <div class="python-playground" data-playground="ch11-ex11">
        <div class="playground-header">
            <div class="playground-title">
                <i class="fas fa-code"></i><span>Exercise 11 · Top Students</span>
            </div>
            <div class="playground-status"></div>
            <div class="playground-actions">
                <button type="button" class="playground-btn clear" data-action="clear">
                    <i class="fas fa-eraser"></i> Clear
                </button>
                <button type="button" class="playground-btn run" data-action="run">
                    <i class="fas fa-play"></i> Run
                </button>
            </div>
        </div>
        <div class="playground-editor-wrap">
            <textarea class="python-editor"></textarea>
        </div>
        <div class="playground-output">▶ Output will be shown here...</div>
    </div>

    <button class="solution-toggle" type="button" data-solution="ch11-sol11">
        <i class="fas fa-eye"></i> نمایش پاسخ
    </button>

    <div class="exercise-solution" id="ch11-sol11">
        <strong>پاسخ:</strong>
        <pre>students = {
    "Ali": 18,
    "Sara": 12,
    "Reza": 19,
    "Mina": 16,
    "Ahmad": 9
}

top_students = filter(
    lambda item: item[1] >= 15,
    students.items()
)

result = sorted(
    top_students,
    key=lambda item: item[1],
    reverse=True
)

print(result)</pre>
    </div>
</div>


<!-- ===== تمرین ۱۲ ===== -->
<div class="exercise-card">
    <div class="exercise-head">
        <span class="exercise-num">۱۲</span>
        <div>
            <strong>پروژه کوچک - تحلیل قیمت محصولات</strong>
            <small>درجه سختی: چالشی</small>
        </div>
    </div>

    <p>قیمت محصولات یک فروشگاه به شکل زیر است:</p>

    <div class="code-container">
        <span class="code-label">Python</span>
        <div class="code-block no-prompt">prices = [50, 120, 80, 200, 150, 90, 300]</div>
    </div>

    <p>برنامه‌ای بنویسید که این مراحل را انجام دهد:</p>

    <ol>
        <li>
            با <strong>filter()</strong> فقط قیمت‌های حداقل ۱۰۰ را انتخاب کند.
        </li>
        <li>
            با <strong>map()</strong> روی قیمت‌های انتخاب‌شده ۲۰٪ تخفیف اعمال کند.
        </li>
        <li>
            با <strong>sorted()</strong> قیمت‌های نهایی را از کمترین به بیشترین مرتب کند.
        </li>
    </ol>

    <p>خروجی مورد انتظار:</p>

    <div class="code-container">
        <span class="code-label">Output</span>
        <div class="code-block no-prompt">[96.0, 120.0, 160.0, 240.0]</div>
    </div>

    <div class="lesson-important">
        <strong>هدف تمرین:</strong>
        در این تمرین باید چند ابزار جلسه را به صورت زنجیره‌ای و در یک مسئله واقعی‌تر به کار ببرید.
    </div>

    <div class="python-playground" data-playground="ch11-ex12">
        <div class="playground-header">
            <div class="playground-title">
                <i class="fas fa-code"></i><span>Exercise 12 · Product Analysis</span>
            </div>
            <div class="playground-status"></div>
            <div class="playground-actions">
                <button type="button" class="playground-btn clear" data-action="clear">
                    <i class="fas fa-eraser"></i> Clear
                </button>
                <button type="button" class="playground-btn run" data-action="run">
                    <i class="fas fa-play"></i> Run
                </button>
            </div>
        </div>
        <div class="playground-editor-wrap">
            <textarea class="python-editor"></textarea>
        </div>
        <div class="playground-output">▶ Output will be shown here...</div>
    </div>

    <button class="solution-toggle" type="button" data-solution="ch11-sol12">
        <i class="fas fa-eye"></i> نمایش پاسخ
    </button>

    <div class="exercise-solution" id="ch11-sol12">
        <strong>پاسخ:</strong>
        <pre>prices = [50, 120, 80, 200, 150, 90, 300]

filtered = filter(
    lambda price: price >= 100,
    prices
)

discounted = map(
    lambda price: price * 0.8,
    filtered
)

result = sorted(discounted)

print(result)</pre>
    </div>
</div>
