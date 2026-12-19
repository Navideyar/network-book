<div class="section-header"><div class="section-badge">۱۶</div><div><h1>تمرینات فصل — Regular Expressions</h1><div class="meta">Regular Expressions · تمرینات فصل</div></div></div>
    <!-- ===== تمرین ۱ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱</span>
            <div>
                <strong>جستجوی الگو با <code>re.search</code></strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>رشته زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">text = "I love Python programming"</div></div>
        <p>با استفاده از <code>re.search</code> بررسی کنید که آیا کلمه <code>Python</code> در رشته وجود دارد یا خیر. اگر وجود داشت، عبارت <code>Found</code> و در غیر این صورت <code>Not found</code> را چاپ کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Found</div></div>
        <div class="python-playground" data-playground="ch16-ex1">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 1 · re.search</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch16-sol1"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch16-sol1">
            <strong>پاسخ:</strong>
            <pre>import re

text = "I love Python programming"

if re.search("Python", text):
    print("Found")
else:
    print("Not found")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۲ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۲</span>
            <div>
                <strong>استخراج اعداد با <code>re.findall</code></strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>رشته زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">text = "I have 2 apples and 15 oranges, total 17 fruits"</div></div>
        <p>با استفاده از <code>re.findall</code> تمام اعداد موجود در رشته را استخراج کرده و چاپ کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">['2', '15', '17']</div></div>
        <div class="python-playground" data-playground="ch16-ex2">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 2 · re.findall</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch16-sol2"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch16-sol2">
            <strong>پاسخ:</strong>
            <pre>import re

text = "I have 2 apples and 15 oranges, total 17 fruits"

numbers = re.findall(r"d+", text)
print(numbers)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۳ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۳</span>
            <div>
                <strong>جایگزینی با <code>re.sub</code></strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>رشته زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">text = "Hello World Python"</div></div>
        <p>با استفاده از <code>re.sub</code> تمام فاصله‌ها را با زیرخط (<code>_</code>) جایگزین کرده و نتیجه را چاپ کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Hello_World_Python</div></div>
        <div class="python-playground" data-playground="ch16-ex3">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 3 · re.sub</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch16-sol3"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch16-sol3">
            <strong>پاسخ:</strong>
            <pre>import re

text = "Hello World Python"

new_text = re.sub(r"s", "_", text)
print(new_text)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۴ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۴</span>
            <div>
                <strong>اعتبارسنجی ایمیل ساده</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>تابعی به نام <code>is_valid_email(email)</code> بنویسید که با استفاده از Regex بررسی کند آیا ایمیل ورودی معتبر است یا خیر. الگوی ساده: یک یا چند کاراکتر، سپس <code>@</code>، سپس یک یا چند کاراکتر، سپس <code>.</code> و در نهایت <code>com</code> یا <code>org</code>.</p>
        <p>ایمیل‌های <code>ali@example.com</code> و <code>invalid-email</code> را تست کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">True
False</div></div>
        <div class="python-playground" data-playground="ch16-ex4">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 4 · Email Validation</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch16-sol4"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch16-sol4">
            <strong>پاسخ:</strong>
            <pre>import re

def is_valid_email(email):
    pattern = r"^[a-zA-Z0-9._%+-]+@[a-zA-Z0-9.-]+.(com|org)$"
    return bool(re.match(pattern, email))


print(is_valid_email("ali@example.com"))
print(is_valid_email("invalid-email"))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۵ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۵</span>
            <div>
                <strong>استخراج شماره تلفن</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>رشته زیر شامل چند شماره تلفن است:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">text = "Contact: 0912-1234567, 0935-7654321, 021-88776655"</div></div>
        <p>با استفاده از Regex تمام شماره‌های تلفن با الگوی <code>0XXX-XXXXXXXX</code> (۴ رقم اول، خط تیره، ۷ یا ۸ رقم بعدی) را استخراج کرده و چاپ کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">['0912-1234567', '0935-7654321', '021-88776655']</div></div>
        <div class="python-playground" data-playground="ch16-ex5">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 5 · Phone Numbers</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch16-sol5"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch16-sol5">
            <strong>پاسخ:</strong>
            <pre>import re

text = "Contact: 0912-1234567, 0935-7654321, 021-88776655"

numbers = re.findall(r"0d{3}-d{7,8}", text)
print(numbers)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۶ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۶</span>
            <div>
                <strong>پیدا کردن کلمات با حرف بزرگ</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>رشته زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">text = "Ali and Sara went to Paris with Reza and Mina"</div></div>
        <p>با استفاده از <code>re.findall</code> تمام کلماتی که با حرف بزرگ شروع می‌شوند را استخراج کرده و چاپ کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">['Ali', 'Sara', 'Paris', 'Reza', 'Mina']</div></div>
        <div class="python-playground" data-playground="ch16-ex6">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 6 · Capital Words</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch16-sol6"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch16-sol6">
            <strong>پاسخ:</strong>
            <pre>import re

text = "Ali and Sara went to Paris with Reza and Mina"

capital_words = re.findall(r"[A-Z][a-z]*", text)
print(capital_words)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۷ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۷</span>
            <div>
                <strong>استخراج اجزای تاریخ با گروه‌ها</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>رشته زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">text = "Today is 2024-05-17"</div></div>
        <p>با استفاده از Regex و گروه‌ها، سال، ماه و روز را جداگانه استخراج کرده و به شکل زیر چاپ کنید:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Year: 2024
Month: 05
Day: 17</div></div>
        <div class="python-playground" data-playground="ch16-ex7">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 7 · Date Groups</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch16-sol7"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch16-sol7">
            <strong>پاسخ:</strong>
            <pre>import re

text = "Today is 2024-05-17"

match = re.search(r"(d{4})-(d{2})-(d{2})", text)

if match:
    print(f"Year: {match.group(1)}")
    print(f"Month: {match.group(2)}")
    print(f"Day: {match.group(3)}")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۸ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۸</span>
            <div>
                <strong>اعتبارسنجی رمز عبور</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>تابعی به نام <code>is_strong_password(password)</code> بنویسید که با استفاده از Regex بررسی کند:</p>
        <ul>
            <li>حداقل ۸ کاراکتر باشد.</li>
            <li>حداقل یک حرف بزرگ داشته باشد.</li>
            <li>حداقل یک حرف کوچک داشته باشد.</li>
            <li>حداقل یک رقم داشته باشد.</li>
        </ul>
        <p>رمزهای <code>Pass1234</code> و <code>weak</code> را تست کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">True
False</div></div>
        <div class="python-playground" data-playground="ch16-ex8">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 8 · Password Validation</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch16-sol8"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch16-sol8">
            <strong>پاسخ:</strong>
            <pre>import re

def is_strong_password(password):
    if len(password) < 8:
        return False
    if not re.search(r"[A-Z]", password):
        return False
    if not re.search(r"[a-z]", password):
        return False
    if not re.search(r"d", password):
        return False
    return True


print(is_strong_password("Pass1234"))
print(is_strong_password("weak"))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۹ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۹</span>
            <div>
                <strong>تجزیه لاگ سرور</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>خط لاگ زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">log = '192.168.1.1 - - [17/May/2024:10:30:45] "GET /index.html HTTP/1.1" 200'</div></div>
        <p>با استفاده از Regex مقادیر زیر را استخراج کرده و چاپ کنید:</p>
        <ul>
            <li>آدرس IP</li>
            <li>تاریخ</li>
            <li>متد درخواست (GET)</li>
            <li>مسیر درخواست (/index.html)</li>
            <li>کد وضعیت (200)</li>
        </ul>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">IP: 192.168.1.1
Date: 17/May/2024
Method: GET
Path: /index.html
Status: 200</div></div>
        <div class="python-playground" data-playground="ch16-ex9">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 9 · Log Parsing</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch16-sol9"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch16-sol9">
            <strong>پاسخ:</strong>
            <pre>import re

log = '192.168.1.1 - - [17/May/2024:10:30:45] "GET /index.html HTTP/1.1" 200'

pattern = r"(d+.d+.d+.d+) - - [(d+/w+/d+):d+:d+:d+] "(w+) (S+) HTTP/d.d" (d+)"
match = re.search(pattern, log)

if match:
    print(f"IP: {match.group(1)}")
    print(f"Date: {match.group(2)}")
    print(f"Method: {match.group(3)}")
    print(f"Path: {match.group(4)}")
    print(f"Status: {match.group(5)}")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۱۰ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱۰</span>
            <div>
                <strong>موتور قالب ساده با Regex</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>یک موتور قالب ساده طراحی کنید که جای‌نگهدارهای <code>{name}</code> را با مقادیر یک دیکشنری جایگزین کند.</p>
        <p>تابعی به نام <code>render(template, data)</code> بنویسید که با استفاده از <code>re.sub</code> هر <code>{key}</code> را با مقدار متناظر در دیکشنری <code>data</code> جایگزین کند. اگر کلید در دیکشنری نبود، آن را بدون تغییر رها کند.</p>
        <p>ورودی:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">template = "Hello {name}, welcome to {city}!"
data = {"name": "Ali", "city": "Tehran"}</div></div>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Hello Ali, welcome to Tehran!</div></div>
        <div class="python-playground" data-playground="ch16-ex10">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 10 · Template Engine</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch16-sol10"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch16-sol10">
            <strong>پاسخ:</strong>
            <pre>import re

def render(template, data):
    def replacer(match):
        key = match.group(1)
        return str(data.get(key, match.group(0)))

    return re.sub(r"{(w+)}", replacer, template)


template = "Hello {name}, welcome to {city}!"
data = {"name": "Ali", "city": "Tehran"}

print(render(template, data))</pre>
        </div>
    </div>

    <hr class="lesson-divider">
    <p style="color: var(--text-muted); text-align: center; font-size: 0.95rem;">
        <i class="fas fa-info-circle"></i> تمام تمرین‌های این فصل را می‌توانید مستقیماً در همین صفحه اجرا کنید.
    </p>
