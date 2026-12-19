<div class="section-header"><div class="section-badge">۱۲</div><div><h1>تمرینات فصل — Modules &amp; Packages</h1><div class="meta">Modules &amp; Packages · تمرینات فصل</div></div></div>
    <!-- ===== تمرین ۱ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱</span>
            <div>
                <strong>Import math — محاسبه جذر</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>ماژول <code>math</code> را import کنید و جذر عدد <code>144</code> را محاسبه و چاپ کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">12.0</div></div>
        <div class="python-playground" data-playground="ch12-ex1">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 1 · Import math</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch12-sol1"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch12-sol1">
            <strong>پاسخ:</strong>
            <pre>import math

print(math.sqrt(144))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۲ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۲</span>
            <div>
                <strong>Import با نام مستعار — مساحت دایره</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>ماژول <code>math</code> را با نام مستعار <code>m</code> import کنید. مساحت دایره‌ای با شعاع <code>5</code> را محاسبه و چاپ کنید.</p>
        <p><strong>فرمول:</strong> <code>pi * r ** 2</code></p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">78.53981633974483</div></div>
        <div class="python-playground" data-playground="ch12-ex2">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 2 · Import as</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch12-sol2"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch12-sol2">
            <strong>پاسخ:</strong>
            <pre>import math as m

radius = 5
area = m.pi * radius ** 2

print(area)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۳ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۳</span>
            <div>
                <strong>From import — فاکتوریل</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>فقط تابع <code>factorial</code> را از ماژول <code>math</code> import کنید و فاکتوریل عدد <code>5</code> را چاپ کنید.</p>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">120</div></div>
        <div class="python-playground" data-playground="ch12-ex3">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 3 · From import</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch12-sol3"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch12-sol3">
            <strong>پاسخ:</strong>
            <pre>from math import factorial

print(factorial(5))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۴ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۴</span>
            <div>
                <strong>ماژول random — تولید عدد تصادفی</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>ماژول <code>random</code> را import کنید و مراحل زیر را انجام دهید:</p>
        <ul>
            <li>یک عدد صحیح تصادفی بین <code>1</code> تا <code>100</code> تولید و چاپ کنید.</li>
            <li>با استفاده از <code>random.choice()</code> یکی از اعضای لیست زیر را به صورت تصادفی انتخاب و چاپ کنید:</li>
        </ul>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">colors = ["red", "green", "blue", "yellow"]</div></div>
        <p><strong>نمونه خروجی:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">42
blue</div></div>
        <div class="python-playground" data-playground="ch12-ex4">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 4 · random module</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch12-sol4"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch12-sol4">
            <strong>پاسخ:</strong>
            <pre>import random

number = random.randint(1, 100)
print(number)

colors = ["red", "green", "blue", "yellow"]
picked = random.choice(colors)
print(picked)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۵ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۵</span>
            <div>
                <strong>ماژول datetime — تاریخ امروز</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>از ماژول <code>datetime</code>، کلاس <code>datetime</code> را import کنید.</p>
        <p>تاریخ و ساعت فعلی سیستم را در متغیری ذخیره کرده و به شکل زیر چاپ کنید:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Year: 2025
Month: 1
Day: 15</div></div>
        <p>سپس فقط سال را با استفاده از <code>now.year</code> چاپ کنید.</p>
        <div class="python-playground" data-playground="ch12-ex5">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 5 · datetime module</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch12-sol5"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch12-sol5">
            <strong>پاسخ:</strong>
            <pre>from datetime import datetime

now = datetime.now()

print(f"Year: {now.year}")
print(f"Month: {now.month}")
print(f"Day: {now.day}")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۶ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۶</span>
            <div>
                <strong>شبیه‌سازی ماژول سفارشی</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>فرض کنید یک ماژول به نام <code>calculator</code> دارید که دو تابع زیر را در خود دارد:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">def multiply(a, b):
    return a * b

def power(a, b):
    return a ** b</div></div>
        <p>این ماژول را با استفاده از <code>import calculator as calc</code> شبیه‌سازی کنید. برای این کار:</p>
        <ul>
            <li>یک دیکشنری به نام <code>calc</code> بسازید که کلیدهای <code>multiply</code> و <code>power</code> داشته باشد و به توابع بالا اشاره کند.</li>
            <li>حاصل <code>calc["multiply"](6, 7)</code> را چاپ کنید.</li>
            <li>حاصل <code>calc["power"](2, 10)</code> را چاپ کنید.</li>
        </ul>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">42
1024</div></div>
        <div class="python-playground" data-playground="ch12-ex6">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 6 · Custom Module Simulation</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch12-sol6"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch12-sol6">
            <strong>پاسخ:</strong>
            <pre>def multiply(a, b):
    return a * b

def power(a, b):
    return a ** b


calc = {
    "multiply": multiply,
    "power": power
}

print(calc["multiply"](6, 7))
print(calc["power"](2, 10))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۷ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۷</span>
            <div>
                <strong>__name__ == "__main__"</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>تابعی به نام <code>run()</code> تعریف کنید که پیام <code>Program is running...</code> را چاپ کند.</p>
        <p>سپس از ساختار زیر استفاده کنید تا <code>run()</code> فقط زمانی اجرا شود که فایل به صورت مستقیم اجرا شده باشد، نه هنگام import شدن:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">if __name__ == "__main__":
    run()</div></div>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Program is running...</div></div>
        <div class="python-playground" data-playground="ch12-ex7">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 7 · __main__</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch12-sol7"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch12-sol7">
            <strong>پاسخ:</strong>
            <pre>def run():
    print("Program is running...")


if __name__ == "__main__":
    run()</pre>
        </div>
    </div>

    <!-- ===== تمرین ۸ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۸</span>
            <div>
                <strong>تحلیل requirements.txt</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>متن زیر را در یک متغیر رشته‌ای به نام <code>requirements</code> ذخیره کنید (محتوای یک فایل فرضی <code>requirements.txt</code>):</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">requests==2.31.0
numpy==1.26.4
pandas==2.2.0
flask==3.0.0</div></div>
        <p>سپس برنامه‌ای بنویسید که:</p>
        <ol>
            <li>هر خط را جدا کند.</li>
            <li>نام پکیج و نسخه را از هم جدا کند (با <code>==</code>).</li>
            <li>یک دیکشنری بسازد که کلید = نام پکیج و مقدار = نسخه باشد.</li>
            <li>تعداد پکیج‌ها و نام و نسخه هرکدام را چاپ کند.</li>
        </ol>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Total packages: 4
requests -> 2.31.0
numpy -> 1.26.4
pandas -> 2.2.0
flask -> 3.0.0</div></div>
        <div class="python-playground" data-playground="ch12-ex8">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 8 · requirements.txt</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch12-sol8"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch12-sol8">
            <strong>پاسخ:</strong>
            <pre>requirements = """requests==2.31.0
numpy==1.26.4
pandas==2.2.0
flask==3.0.0"""

packages = {}

for line in requirements.strip().split("
"):
    name, version = line.split("==")
    packages[name] = version

print(f"Total packages: {len(packages)}")

for name, version in packages.items():
    print(f"{name} -> {version}")</pre>
        </div>
    </div>

    <!-- ===== تمرین ۹ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۹</span>
            <div>
                <strong>شبیه‌سازی ساختار Package</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>ساختار پروژه‌ای به شکل زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Structure</span><div class="code-block no-prompt">myapp/
├── __init__.py
├── utils.py
└── models/
    ├── __init__.py
    └── user.py</div></div>
        <p>این ساختار را با دیکشنری‌ها شبیه‌سازی کنید:</p>
        <ul>
            <li>یک دیکشنری به نام <code>utils</code> با تابعی به نام <code>greet</code> که نام می‌گیرد و <code>Hello, {name}</code> برمی‌گرداند.</li>
            <li>یک دیکشنری به نام <code>user</code> با تابعی به نام <code>create_user</code> که نام می‌گیرد و دیکشنری <code>{"name": name, "active": True}</code> برمی‌گرداند.</li>
            <li>یک دیکشنری به نام <code>myapp</code> که کلیدهای <code>utils</code> و <code>user</code> را نگه می‌دارد و به دیکشنری‌های بالا اشاره می‌کند.</li>
        </ul>
        <p>سپس از طریق <code>myapp</code> این دو تابع را صدا بزنید و خروجی زیر را تولید کنید:</p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Hello, Ali
{'name': 'Sara', 'active': True}</div></div>
        <div class="python-playground" data-playground="ch12-ex9">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 9 · Package Simulation</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch12-sol9"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch12-sol9">
            <strong>پاسخ:</strong>
            <pre>def greet(name):
    return f"Hello, {name}"

def create_user(name):
    return {"name": name, "active": True}


utils = {"greet": greet}
user = {"create_user": create_user}

myapp = {
    "utils": utils,
    "user": user
}

print(myapp["utils"]["greet"]("Ali"))
print(myapp["user"]["create_user"]("Sara"))</pre>
        </div>
    </div>

    <!-- ===== تمرین ۱۰ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱۰</span>
            <div>
                <strong>شبیه‌سازی venv و pip</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>در این تمرین مفهوم Virtual Environment و نصب پکیج با <code>pip</code> را به صورت متنی شبیه‌سازی می‌کنیم.</p>
        <p>مراحل مورد انتظار:</p>
        <ol>
            <li>یک لیست خالی به نام <code>installed_packages</code> بسازید (نمایانگر پکیج‌های نصب‌شده در venv).</li>
            <li>تابعی به نام <code>pip_install(package, packages_list)</code> بنویسید که:
                <ul>
                    <li>اگر پکیج قبلاً نصب شده باشد، پیام <code>{package} is already installed</code> را برگرداند.</li>
                    <li>در غیر این صورت، پکیج را به لیست اضافه کند و پیام <code>Successfully installed {package}</code> را برگرداند.</li>
                </ul>
            </li>
            <li>تابعی به نام <code>pip_list(packages_list)</code> بنویسید که تمام پکیج‌ها را به شکل <code>- package_name</code> چاپ کند.</li>
            <li>پکیج‌های زیر را به ترتیب نصب کنید: <code>requests</code>، <code>numpy</code>، <code>requests</code> (بار دوم برای تست تکراری بودن) و <code>flask</code>.</li>
            <li>در نهایت لیست پکیج‌ها را چاپ کنید.</li>
        </ol>
        <p><strong>خروجی مورد انتظار:</strong></p>
        <div class="code-container"><span class="code-label">Output</span><div class="code-block no-prompt">Successfully installed requests
Successfully installed numpy
requests is already installed
Successfully installed flask
Installed packages:
- requests
- numpy
- flask</div></div>
        <div class="python-playground" data-playground="ch12-ex10">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 10 · venv & pip Simulation</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch12-sol10"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch12-sol10">
            <strong>پاسخ:</strong>
            <pre>def pip_install(package, packages_list):
    if package in packages_list:
        return f"{package} is already installed"

    packages_list.append(package)
    return f"Successfully installed {package}"


def pip_list(packages_list):
    print("Installed packages:")
    for package in packages_list:
        print(f"- {package}")


installed_packages = []

print(pip_install("requests", installed_packages))
print(pip_install("numpy", installed_packages))
print(pip_install("requests", installed_packages))
print(pip_install("flask", installed_packages))

pip_list(installed_packages)</pre>
        </div>
    </div>

    <hr class="lesson-divider">
    <p style="color: var(--text-muted); text-align: center; font-size: 0.95rem;">
        <i class="fas fa-info-circle"></i> تمام تمرین‌های این فصل را می‌توانید مستقیماً در همین صفحه اجرا کنید.
    </p>
