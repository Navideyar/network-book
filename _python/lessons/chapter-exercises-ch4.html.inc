<div class="section-header"><div class="section-badge">۴</div><div><h1>تمرینات فصل — Operators</h1><div class="meta">Operators · تمرینات فصل</div></div></div>
    <!-- ===== تمرین ۱ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۱</span>
            <div>
                <strong>عملیات حسابی</strong>
                <small>درجه سختی: ساده</small>
            </div>
        </div>
        <p>متغیرهای زیر را در نظر بگیرید و با استفاده از عملگرهای حسابی، موارد زیر را محاسبه و چاپ کنید:</p>
        <ul>
            <li>جمع</li>
            <li>تفاضل</li>
            <li>حاصل‌ضرب</li>
            <li>تقسیم</li>
            <li>تقسیم صحیح</li>
            <li>باقی‌مانده</li>
            <li>توان</li>
        </ul>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">a = 20
b = 6</div></div>
        <div class="python-playground" data-playground="ch4-ex1">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 1 · Arithmetic Operations</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch4-sol1"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch4-sol1">
            <strong>پاسخ:</strong>
            <pre>a = 20
b = 6

print("جمع:", a + b)
print("تفاضل:", a - b)
print("ضرب:", a * b)
print("تقسیم:", a / b)
print("تقسیم صحیح:", a // b)
print("باقی‌مانده:", a % b)
print("توان:", a ** b)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۲ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۲</span>
            <div>
                <strong>حساب بانکی با Assignment</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>یک حساب بانکی با موجودی اولیه <code>1000</code> بسازید.</p>
        <p>سپس با استفاده از <strong>Assignment Operators</strong>:</p>
        <ol>
            <li>مبلغ <code>250</code> به موجودی اضافه کنید.</li>
            <li>مبلغ <code>100</code> از موجودی کم کنید.</li>
            <li>موجودی را دو برابر کنید.</li>
            <li>موجودی را بر <code>2</code> تقسیم کنید.</li>
            <li>موجودی نهایی را چاپ کنید.</li>
        </ol>
        <div class="python-playground" data-playground="ch4-ex2">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 2 · Bank Account</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch4-sol2"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch4-sol2">
            <strong>پاسخ:</strong>
            <pre>balance = 1000

balance += 250
balance -= 100
balance *= 2
balance /= 2

print("موجودی نهایی:", balance)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۳ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۳</span>
            <div>
                <strong>مقایسه اطلاعات دانش‌آموز</strong>
                <small>درجه سختی: متوسط</small>
            </div>
        </div>
        <p>اطلاعات یک دانش‌آموز را در متغیرهای زیر قرار دهید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">age = 20
score = 17.5</div></div>
        <p>با استفاده از <strong>Comparison Operators</strong> بررسی و چاپ کنید:</p>
        <ul>
            <li>آیا سن بزرگ‌تر از 18 است؟</li>
            <li>آیا سن برابر 20 است؟</li>
            <li>آیا نمره حداقل 10 است؟</li>
            <li>آیا نمره کمتر از 15 است؟</li>
            <li>آیا نمره با 20 برابر نیست؟</li>
        </ul>
        <div class="python-playground" data-playground="ch4-ex3">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 3 · Comparison</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch4-sol3"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch4-sol3">
            <strong>پاسخ:</strong>
            <pre>age = 20
score = 17.5

print("سن بیشتر از 18:", age > 18)
print("سن برابر 20:", age == 20)
print("نمره حداقل 10:", score >= 10)
print("نمره کمتر از 15:", score < 15)
print("نمره برابر 20 نیست:", score != 20)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۴ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۴</span>
            <div>
                <strong>شرایط ورود به سیستم</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>شرایط ورود یک کاربر به یک سیستم را بررسی کنید.</p>
        <p>کاربر باید:</p>
        <ul>
            <li>حداقل <code>18</code> سال داشته باشد.</li>
            <li>حساب کاربری فعال باشد.</li>
            <li>حداقل امتیاز <code>70</code> داشته باشد.</li>
        </ul>
        <p>متغیرهای زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">age = 22
is_active = True
score = 85</div></div>
        <p>با استفاده از <strong>Logical Operators</strong> یک متغیر به نام <code>can_enter</code> ایجاد کنید که مشخص کند کاربر اجازه ورود دارد یا خیر.</p>
        <div class="python-playground" data-playground="ch4-ex4">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 4 · Login Conditions</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch4-sol4"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch4-sol4">
            <strong>پاسخ:</strong>
            <pre>age = 22
is_active = True
score = 85

can_enter = age >= 18 and is_active and score >= 70

print("اجازه ورود:", can_enter)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۵ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۵</span>
            <div>
                <strong>بررسی Membership و Identity</strong>
                <small>درجه سختی: سخت</small>
            </div>
        </div>
        <p>یک سیستم ساده بررسی اطلاعات بسازید.</p>
        <p>متغیرهای زیر را در نظر بگیرید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">username = "admin"
role = "administrator"
status = None</div></div>
        <p>کارهای زیر را انجام دهید:</p>
        <ol>
            <li>بررسی کنید آیا عبارت <code>"admin"</code> در <code>username</code> وجود دارد.</li>
            <li>بررسی کنید آیا <code>"user"</code> در <code>username</code> وجود ندارد.</li>
            <li>بررسی کنید آیا <code>status</code> مقدار <code>None</code> دارد.</li>
            <li>بررسی کنید آیا <code>status</code> برابر <code>None</code> نیست.</li>
            <li>نتیجه همه بررسی‌ها را چاپ کنید.</li>
        </ol>
        <p>در این تمرین از <strong>Membership Operators</strong> و <strong>Identity Operators</strong> استفاده کنید.</p>
        <div class="python-playground" data-playground="ch4-ex5">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 5 · Membership and Identity</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch4-sol5"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch4-sol5">
            <strong>پاسخ:</strong>
            <pre>username = "admin"
role = "administrator"
status = None

print("admin در username وجود دارد:", "admin" in username)
print("user در username وجود ندارد:", "user" not in username)

print("status برابر None است:", status is None)
print("status برابر None نیست:", status is not None)</pre>
        </div>
    </div>

    <!-- ===== تمرین ۶ ===== -->
    <div class="exercise-card">
        <div class="exercise-head">
            <span class="exercise-num">۶</span>
            <div>
                <strong>سیستم بررسی خرید</strong>
                <small>درجه سختی: چالشی</small>
            </div>
        </div>
        <p>یک سیستم ساده بررسی خرید طراحی کنید.</p>
        <p>اطلاعات زیر را دارید:</p>
        <div class="code-container"><span class="code-label">Python</span><div class="code-block no-prompt">product = "Laptop"
price = 1200
quantity = 2
budget = 2500
discount = 100
is_available = True</div></div>
        <p>برنامه باید:</p>
        <ol>
            <li>با استفاده از Assignment Operator، تخفیف را از قیمت کم کند.</li>
            <li>قیمت نهایی کل خرید را محاسبه کند.</li>
            <li>بررسی کند محصول موجود باشد.</li>
            <li>بررسی کند <code>"Laptop"</code> در نام محصول وجود داشته باشد.</li>
            <li>بررسی کند هزینه کل از بودجه بیشتر نباشد.</li>
            <li>با استفاده از Logical Operators مشخص کند آیا خرید امکان‌پذیر است یا خیر.</li>
            <li>تمام نتایج را چاپ کند.</li>
        </ol>
        <div class="python-playground" data-playground="ch4-ex6">
            <div class="playground-header">
                <div class="playground-title"><i class="fas fa-code"></i><span>Exercise 6 · Purchase Check</span></div>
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
        <button class="solution-toggle" type="button" data-solution="ch4-sol6"><i class="fas fa-eye"></i> نمایش پاسخ</button>
        <div class="exercise-solution" id="ch4-sol6">
            <strong>پاسخ:</strong>
            <pre>product = "Laptop"
price = 1200
quantity = 2
budget = 2500
discount = 100
is_available = True

price -= discount

total_price = price * quantity

has_product = "Laptop" in product
within_budget = total_price <= budget

can_buy = is_available and has_product and within_budget

print("محصول:", product)
print("قیمت نهایی هر واحد:", price)
print("تعداد:", quantity)
print("قیمت کل:", total_price)
print("محصول موجود است:", is_available)
print("نام محصول صحیح است:", has_product)
print("در محدوده بودجه:", within_budget)
print("امکان خرید:", can_buy)</pre>
        </div>
    </div>

    <hr class="lesson-divider">
    <p style="color: var(--text-muted); text-align: center; font-size: 0.95rem;">
        <i class="fas fa-info-circle"></i> تمام تمرین‌های این فصل را می‌توانید مستقیماً در همین صفحه اجرا کنید.
    </p>
