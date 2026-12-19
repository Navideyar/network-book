<div class="section-header"><div class="section-badge">۶</div><div><h1>تمرینات فصل — Strings</h1><div class="meta">Strings · تمرینات فصل</div></div></div>
    <!-- ===== تمرین ۱ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱</span>
            <div>
                <strong>آشنایی با رشته</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>یک برنامه بنویسید که نام زیر را در یک متغیر ذخیره کند:</p>
        <div class="code-container"><span class="code-label">Code</span><div class="code-block no-prompt">Python Programming</div></div>
        <p>سپس موارد زیر را نمایش دهید:</p>
        <ul>
            <li>کل رشته</li>
            <li>اولین کاراکتر</li>
            <li>آخرین کاراکتر</li>
            <li>تعداد کاراکترهای رشته</li>
        </ul>
        <div class="python-playground" data-playground="ch6-ex1">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 1 · Getting to Know Strings</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch6-sol1"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch6-sol1">
            <strong>پاسخ:</strong>
            <pre>text = "Python Programming"

print(text)
print(text[0])
print(text[-1])
print(len(text))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۲ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۲</span>
            <div>
                <strong>Indexing</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>متغیر زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">text = "Python"</div></div>
        <p>با استفاده از <strong>Indexing</strong> خروجی زیر را ایجاد کنید:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">P
o
n</div></div>
        <div class="python-playground" data-playground="ch6-ex2">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 2 · Indexing</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch6-sol2"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch6-sol2">
            <strong>پاسخ:</strong>
            <pre>text = "Python"

print(text[0])
print(text[4])
print(text[5])</pre>
        </div>
    </div>

    <!-- ===== تمرین ۳ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۳</span>
            <div>
                <strong>Slicing</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>متغیر زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">text = "Python Programming"</div></div>
        <p>با استفاده از <strong>Slicing</strong> بخش‌های زیر را استخراج و نمایش دهید:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Python
Programming
Python Programming</div></div>
        <div class="python-playground" data-playground="ch6-ex3">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 3 · Slicing</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch6-sol3"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch6-sol3">
            <strong>پاسخ:</strong>
            <pre>text = "Python Programming"

print(text[:6])
print(text[7:])
print(text[:])</pre>
        </div>
    </div>

    <!-- ===== تمرین ۴ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۴</span>
            <div>
                <strong>String Methods</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>برنامه‌ای بنویسید که رشته زیر را دریافت کند:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">text = "  Python Programming  "</div></div>
        <p>با استفاده از String Methods:</p>
        <ul>
            <li>فاصله‌های ابتدا و انتهای رشته را حذف کند.</li>
            <li>تمام حروف را به حروف بزرگ تبدیل کند.</li>
            <li>تمام حروف را به حروف کوچک تبدیل کند.</li>
            <li>تعداد دفعات تکرار کلمه <code>"Python"</code> را محاسبه کند.</li>
        </ul>
        <div class="python-playground" data-playground="ch6-ex4">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 4 · String Methods</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch6-sol4"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch6-sol4">
            <strong>پاسخ:</strong>
            <pre>text = "  Python Programming  "

text = text.strip()

print(text.upper())
print(text.lower())
print(text.count("Python"))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۵ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۵</span>
            <div>
                <strong>پردازش پیشرفته رشته</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>متغیر زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">text = "python is easy to learn"</div></div>
        <p>برنامه‌ای بنویسید که:</p>
        <ul>
            <li>حرف اول جمله را بزرگ کند.</li>
            <li>تمام کلمات جمله را به شکل Title نمایش دهد.</li>
            <li>عبارت <code>"easy"</code> را با <code>"powerful"</code> جایگزین کند.</li>
            <li>بررسی کند که آیا کلمه <code>"python"</code> در رشته وجود دارد یا خیر.</li>
        </ul>
        <div class="python-playground" data-playground="ch6-ex5">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 5 · Advanced Processing</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch6-sol5"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch6-sol5">
            <strong>پاسخ:</strong>
            <pre>text = "python is easy to learn"

print(text.capitalize())
print(text.title())
print(text.replace("easy", "powerful"))
print("python" in text)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۶ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۶</span>
            <div>
                <strong>f-string</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>سه متغیر زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">name = "Ali"
age = 25
job = "Python Developer"</div></div>
        <p>با استفاده از <strong>f-string</strong> خروجی زیر را ایجاد کنید:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">My name is Ali.
I am 25 years old.
I work as a Python Developer.</div></div>
        <div class="python-playground" data-playground="ch6-ex6">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 6 · f-string</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch6-sol6"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch6-sol6">
            <strong>پاسخ:</strong>
            <pre>name = "Ali"
age = 25
job = "Python Developer"

print(f"My name is {name}.")
print(f"I am {age} years old.")
print(f"I work as a {job}.")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۷ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۷</span>
            <div>
                <strong>ساخت Username</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>برنامه‌ای برای ساخت یک <strong>Username</strong> بنویسید.</p>
        <p>اطلاعات زیر را در متغیرها قرار دهید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">first_name = "  Ali  "
last_name = "Ahmadi"</div></div>
        <p>برنامه باید:</p>
        <ul>
            <li>فاصله‌های اضافی <code>first_name</code> را حذف کند.</li>
            <li>نام و نام خانوادگی را با یک فاصله به هم متصل کند.</li>
            <li>نام کامل را به حروف کوچک تبدیل کند.</li>
            <li>فاصله بین نام و نام خانوادگی را با <code>_</code> جایگزین کند.</li>
            <li>نتیجه را به‌عنوان Username نمایش دهد.</li>
        </ul>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Username: ali_ahmadi</div></div>
        <div class="python-playground" data-playground="ch6-ex7">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 7 · Creating a Username</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch6-sol7"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch6-sol7">
            <strong>پاسخ:</strong>
            <pre>first_name = "  Ali  "
last_name = "Ahmadi"

first_name = first_name.strip()
full_name = first_name + " " + last_name
username = full_name.lower().replace(" ", "_")

print(f"Username: {username}")</pre>
        </div>
    </div>

    <hr class="lesson-divider">
    <p style="color: var(--text-muted); text-align: center; font-size: 0.95rem;">
        <i class="fas fa-info-circle"></i> تمام تمرین‌های این فصل را می‌توانید مستقیماً در همین صفحه اجرا کنید.
    </p>
