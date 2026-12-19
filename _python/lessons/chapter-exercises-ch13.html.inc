<div class="section-header"><div class="section-badge">۱۳</div><div><h1>تمرینات فصل — Work With Files</h1><div class="meta">Work With Files · تمرینات فصل</div></div></div>
    <!-- ===== تمرین ۱ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱</span>
            <div>
                <strong>خواندن محتوای فایل</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>

        <p>
            فایل <code>notes.txt</code> را در حالت خواندن باز کنید و تمام محتوای آن را
            با استفاده از <code>read()</code> بخوانید و چاپ کنید.
        </p>

        <p><strong>کد اولیه:</strong></p>

        <div class="code-container">
            <span class="code-label">Python</span>
            <div class="code-block no-prompt">filename = "notes.txt"

# کد خود را اینجا بنویسید</div>
        </div>

        <p><strong>خروجی مورد انتظار:</strong></p>

        <div class="code-container">
            <span class="code-label">Output</span>
            <div class="code-block no-prompt">Hello Python
File Handling</div>
        </div>

        <div class="python-playground" data-playground="ch13-ex1">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 1 · Read File</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor">filename = "notes.txt"

# کد خود را اینجا بنویسید</textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>

        <button class="solution-toggle" type="button" data-solution="ch13-sol1"><i class="fas fa-eye"></i> نمایش پاسخ</button>

        <div class="exercise-solution" id="ch13-sol1">
            <strong>پاسخ:</strong>
            <pre>filename = "notes.txt"

with open(filename, "r") as file:
    content = file.read()

print(content)</pre>
        </div>
    </div>


    <!-- ===== تمرین ۲ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۲</span>
            <div>
                <strong>نوشتن در فایل</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>

        <p>
            یک فایل به نام <code>message.txt</code> ایجاد کنید و متن
            <code>Python is easy to learn.</code> را داخل آن بنویسید.
        </p>

        <p><strong>راهنما:</strong> از حالت <code>"w"</code> و متد <code>write()</code> استفاده کنید.</p>

        <div class="python-playground" data-playground="ch13-ex2">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 2 · Write File</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor">filename = "message.txt"
text = "Python is easy to learn."

# کد خود را اینجا بنویسید</textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>

        <p><strong>محتوای مورد انتظار فایل:</strong></p>

        <div class="code-container">
            <span class="code-label">File</span>
            <div class="code-block no-prompt">Python is easy to learn.</div>
        </div>

        <button class="solution-toggle" type="button" data-solution="ch13-sol2"><i class="fas fa-eye"></i> نمایش پاسخ</button>

        <div class="exercise-solution" id="ch13-sol2">
            <strong>پاسخ:</strong>
            <pre>filename = "message.txt"
text = "Python is easy to learn."

with open(filename, "w") as file:
    file.write(text)</pre>
        </div>
    </div>


    <!-- ===== تمرین ۳ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۳</span>
            <div>
                <strong>خواندن فایل خط‌به‌خط</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>

        <p>
            فایل <code>names.txt</code> شامل نام‌های زیر است.
            فایل را باز کنید و با استفاده از حلقه <code>for</code> هر نام را در یک خط چاپ کنید.
        </p>

        <div class="code-container">
            <span class="code-label">File Content</span>
            <div class="code-block no-prompt">Ali
Sara
Reza</div>
        </div>

        <div class="python-playground" data-playground="ch13-ex3">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 3 · Read Lines</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor">filename = "names.txt"

# کد خود را اینجا بنویسید</textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>

        <p><strong>خروجی مورد انتظار:</strong></p>

        <div class="code-container">
            <span class="code-label">Output</span>
            <div class="code-block no-prompt">Ali
Sara
Reza</div>
        </div>

        <button class="solution-toggle" type="button" data-solution="ch13-sol3"><i class="fas fa-eye"></i> نمایش پاسخ</button>

        <div class="exercise-solution" id="ch13-sol3">
            <strong>پاسخ:</strong>
            <pre>filename = "names.txt"

with open(filename, "r") as file:
    for line in file:
        print(line.strip())</pre>
        </div>
    </div>


    <!-- ===== تمرین ۴ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۴</span>
            <div>
                <strong>استفاده از readline()</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>

        <p>
            فایل <code>languages.txt</code> شامل دو خط زیر است.
            با استفاده از <code>readline()</code> خط اول و دوم را بخوانید.
        </p>

        <div class="code-container">
            <span class="code-label">File Content</span>
            <div class="code-block no-prompt">Python
JavaScript</div>
        </div>

        <div class="python-playground" data-playground="ch13-ex4">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 4 · readline()</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor">filename = "languages.txt"

# کد خود را اینجا بنویسید</textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>

        <p><strong>خروجی مورد انتظار:</strong></p>

        <div class="code-container">
            <span class="code-label">Output</span>
            <div class="code-block no-prompt">Python
JavaScript</div>
        </div>

        <button class="solution-toggle" type="button" data-solution="ch13-sol4"><i class="fas fa-eye"></i> نمایش پاسخ</button>

        <div class="exercise-solution" id="ch13-sol4">
            <strong>پاسخ:</strong>
            <pre>filename = "languages.txt"

with open(filename, "r") as file:
    line1 = file.readline()
    line2 = file.readline()

print(line1.strip())
print(line2.strip())</pre>
        </div>
    </div>


    <!-- ===== تمرین ۵ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۵</span>
            <div>
                <strong>مدیریت فایل با with</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>

        <p>
            فایل <code>test.txt</code> را با استفاده از <code>with</code> باز کنید.
            سپس خارج از بلوک <code>with</code> بررسی کنید که فایل بسته شده است یا خیر.
        </p>

        <div class="python-playground" data-playground="ch13-ex5">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 5 · with</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor">filename = "test.txt"

# کد خود را اینجا بنویسید</textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>

        <p><strong>خروجی مورد انتظار:</strong></p>

        <div class="code-container">
            <span class="code-label">Output</span>
            <div class="code-block no-prompt">True</div>
        </div>

        <button class="solution-toggle" type="button" data-solution="ch13-sol5"><i class="fas fa-eye"></i> نمایش پاسخ</button>

        <div class="exercise-solution" id="ch13-sol5">
            <strong>پاسخ:</strong>
            <pre>filename = "test.txt"

with open(filename, "r") as file:
    print(file.read())

print(file.closed)</pre>
        </div>
    </div>


    <!-- ===== تمرین ۶ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۶</span>
            <div>
                <strong>ساخت مسیر با Path</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>

        <p>
            با استفاده از <code>Path</code> مسیر زیر را بسازید:
        </p>

        <div class="code-container">
            <span class="code-label">Path</span>
            <div class="code-block no-prompt">documents/python/lesson.txt</div>
        </div>

        <p>
            مسیر ساخته‌شده را در متغیر <code>file_path</code> قرار دهید و چاپ کنید.
        </p>

        <div class="python-playground" data-playground="ch13-ex6">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 6 · pathlib</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor">from pathlib import Path

# کد خود را اینجا بنویسید</textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>

        <p><strong>خروجی مورد انتظار:</strong></p>

        <div class="code-container">
            <span class="code-label">Output</span>
            <div class="code-block no-prompt">documents/python/lesson.txt</div>
        </div>

        <button class="solution-toggle" type="button" data-solution="ch13-sol6"><i class="fas fa-eye"></i> نمایش پاسخ</button>

        <div class="exercise-solution" id="ch13-sol6">
            <strong>پاسخ:</strong>
            <pre>from pathlib import Path

file_path = Path("documents") / "python" / "lesson.txt"

print(file_path)</pre>
        </div>
    </div>


    <!-- ===== تمرین ۷ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۷</span>
            <div>
                <strong>شناخت اجزای مسیر</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>

        <p>
            مسیر زیر را با <code>Path</code> بسازید و چهار مورد زیر را چاپ کنید:
        </p>

        <ul>
            <li>نام فایل با <code>name</code></li>
            <li>نام فایل بدون پسوند با <code>stem</code></li>
            <li>پسوند فایل با <code>suffix</code></li>
            <li>پوشه والد با <code>parent</code></li>
        </ul>

        <div class="code-container">
            <span class="code-label">Path</span>
            <div class="code-block no-prompt">/home/user/projects/app.py</div>
        </div>

        <div class="python-playground" data-playground="ch13-ex7">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 7 · Path Parts</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor">from pathlib import Path

path = Path("/home/user/projects/app.py")

# کد خود را اینجا بنویسید</textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>

        <p><strong>خروجی مورد انتظار:</strong></p>

        <div class="code-container">
            <span class="code-label">Output</span>
            <div class="code-block no-prompt">app.py
app
.py
/home/user/projects</div>
        </div>

        <button class="solution-toggle" type="button" data-solution="ch13-sol7"><i class="fas fa-eye"></i> نمایش پاسخ</button>

        <div class="exercise-solution" id="ch13-sol7">
            <strong>پاسخ:</strong>
            <pre>from pathlib import Path

path = Path("/home/user/projects/app.py")

print(path.name)
print(path.stem)
print(path.suffix)
print(path.parent)</pre>
        </div>
    </div>


    <!-- ===== تمرین ۸ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۸</span>
            <div>
                <strong>پیدا کردن پوشه والد</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>

        <p>
            مسیر زیر را در نظر بگیرید. با استفاده از <code>parent</code>
            نام پوشه‌ای که فایل داخل آن قرار دارد را چاپ کنید.
        </p>

        <div class="code-container">
            <span class="code-label">Path</span>
            <div class="code-block no-prompt">projects/python/lesson.py</div>
        </div>

        <div class="python-playground" data-playground="ch13-ex8">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 8 · Parent</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor">from pathlib import Path

path = Path("projects/python/lesson.py")

# کد خود را اینجا بنویسید</textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>

        <p><strong>خروجی مورد انتظار:</strong></p>

        <div class="code-container">
            <span class="code-label">Output</span>
            <div class="code-block no-prompt">python</div>
        </div>

        <button class="solution-toggle" type="button" data-solution="ch13-sol8"><i class="fas fa-eye"></i> نمایش پاسخ</button>

        <div class="exercise-solution" id="ch13-sol8">
            <strong>پاسخ:</strong>
            <pre>from pathlib import Path

path = Path("projects/python/lesson.py")

print(path.parent.name)</pre>
        </div>
    </div>


    <!-- ===== تمرین ۹ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۹</span>
            <div>
                <strong>بررسی وضعیت یک مسیر</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>

        <p>
            مسیر <code>notes.txt</code> را با <code>Path</code> مشخص کنید.
            سپس با استفاده از متدهای زیر وضعیت آن را بررسی کنید:
        </p>

        <ul>
            <li><code>exists()</code></li>
            <li><code>is_file()</code></li>
            <li><code>is_dir()</code></li>
        </ul>

        <div class="python-playground" data-playground="ch13-ex9">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 9 · Path Check</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor">from pathlib import Path

path = Path("notes.txt")

# کد خود را اینجا بنویسید</textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>

        <p><strong>خروجی مورد انتظار در صورتی که فایل وجود داشته باشد:</strong></p>

        <div class="code-container">
            <span class="code-label">Output</span>
            <div class="code-block no-prompt">True
True
False</div>
        </div>

        <button class="solution-toggle" type="button" data-solution="ch13-sol9"><i class="fas fa-eye"></i> نمایش پاسخ</button>

        <div class="exercise-solution" id="ch13-sol9">
            <strong>پاسخ:</strong>
            <pre>from pathlib import Path

path = Path("notes.txt")

print(path.exists())
print(path.is_file())
print(path.is_dir())</pre>
        </div>
    </div>


    <!-- ===== تمرین ۱۰ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱۰</span>
            <div>
                <strong>ترکیب Path و open()</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>

        <p>
            حالا مفاهیم این فصل را با هم ترکیب کنید.
            مسیر فایل <code>python.txt</code> را با <code>Path</code> مشخص کنید،
            نام فایل را چاپ کنید و سپس محتوای فایل را با <code>open()</code> بخوانید.
        </p>

        <div class="code-container">
            <span class="code-label">File Content</span>
            <div class="code-block no-prompt">Python
File Handling</div>
        </div>

        <div class="python-playground" data-playground="ch13-ex10">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 10 · Path + open()</span></div>
                <div class="playground-status"></div>
                <div class="playground-actions">
                    <button type="button" class="playground-btn clear" data-action="clear"><i class="fas fa-eraser"></i> Clear</button>
                    <button type="button" class="playground-btn run" data-action="run"><i class="fas fa-play"></i> Run</button>
                </div>
            </div>
            <div class="playground-editor-wrap">
                <textarea class="python-editor">from pathlib import Path

file_path = Path("python.txt")

# کد خود را اینجا بنویسید</textarea>
            </div>
            <div class="playground-output">▶ Output will be shown here...</div>
        </div>

        <p><strong>خروجی مورد انتظار:</strong></p>

        <div class="code-container">
            <span class="code-label">Output</span>
            <div class="code-block no-prompt">python.txt
Python
File Handling</div>
        </div>

        <button class="solution-toggle" type="button" data-solution="ch13-sol10"><i class="fas fa-eye"></i> نمایش پاسخ</button>

        <div class="exercise-solution" id="ch13-sol10">
            <strong>پاسخ:</strong>
            <pre>from pathlib import Path

file_path = Path("python.txt")

print(file_path.name)

with open(file_path, "r") as file:
    print(file.read())</pre>
        </div>
    </div>

    <hr class="lesson-divider">

    <p style="color: var(--text-muted); text-align: center; font-size: 0.95rem;">
        <i class="fas fa-info-circle"></i>
        تمرین‌های این فصل را می‌توانید مستقیماً در محیط کدنویسی اجرا کنید.
    </p>
