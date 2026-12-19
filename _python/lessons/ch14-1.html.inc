<div class="section-header">
    <div class="section-badge">۱۴</div>
    <div>
        <h1>Error و Exception — try، except، finally و raise</h1>
        <div class="meta">فصل ۱۴ · بخش ۱ از ۲</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
<li>مفهوم <strong>Error</strong> و <strong>Exception</strong> را توضیح بدهی.</li>
<li>تفاوت <strong>Syntax Error</strong> و <strong>Runtime Error</strong> را تشخیص بدهی.</li>
<li>با <code>try</code> و <code>except</code> خطاها را مدیریت کنی.</li>
<li>چند نوع Exception مهم را بشناسی.</li>
<li>از <code>else</code> در بلوک <code>try</code> استفاده کنی.</li>
<li>از <code>finally</code> برای اجرای کد نهایی استفاده کنی.</li>
<li>با <code>raise</code> خطای دلخواه ایجاد کنی.</li>
<li>برنامه‌ای بنویسی که در برابر خطا مقاوم باشد.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">معرفی جلسه</h2>

<p>
تا اینجا تقریباً همه برنامه‌هایی که نوشتیم، در حالت <strong>ایده‌آل</strong> اجرا می‌شدند.
یعنی کاربر همیشه ورودی درست می‌داد، فایل‌ها همیشه موجود بودند و هیچ‌وقت خطایی رخ نمی‌داد.
</p>

<p>
اما در دنیای واقعی این‌طور نیست.
</p>

<div class="code-container">
<span class="code-label">واقعیت</span>
<div class="code-block no-prompt">- کاربر به جای عدد، حرف وارد می‌کند
- فایل مورد نظر وجود ندارد
- اینترنت قطع می‌شود
- تقسیم بر صفر رخ می‌دهد</div>
</div>

<p>
در این حالت‌ها اگر برنامه خطا بدهد و از کار بیفتد، می‌گوییم برنامه <strong>crash</strong> کرده است.
</p>

<p>
در این جلسه یاد می‌گیریم چگونه خطاها را <strong>مدیریت</strong> کنیم تا برنامه
به جای crash، پیام مناسب بدهد و به کار خود ادامه دهد.
</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">Error
  ↓
تشخیص
  ↓
مدیریت (try/except)
  ↓
ادامه اجرای برنامه</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">1. Error چیست؟</h2>

<p>
<strong>Error</strong> یعنی خطایی که در کد رخ می‌دهد و باعث می‌شود برنامه
به درستی اجرا نشود.
</p>

<p>
Errorها در Python به دو دسته اصلی تقسیم می‌شوند:
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>نوع</th>
<th>زمان وقوع</th>
<th>مثال</th>
</tr>
</thead>
<tbody>
<tr>
<td><strong>Syntax Error</strong></td>
<td>قبل از اجرا</td>
<td>کوتیشن فراموش‌شده</td>
</tr>
<tr>
<td><strong>Runtime Error</strong></td>
<td>در زمان اجرا</td>
<td>تقسیم بر صفر</td>
</tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">2. Syntax Error — خطای نگارشی</h2>

<p>
<strong>Syntax Error</strong> یعنی Python از روی کد نمی‌تواند بفهمد تو چه می‌خواهی.
یعنی ساختار کد اشتباه است.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print("Hello"</div>
</div>

<div class="code-container">
<span class="code-label">Error</span>
<div class="code-block no-prompt">SyntaxError: '(' was never closed</div>
</div>

<p>
در این حالت برنامه <strong>حتی اجرا هم نمی‌شود</strong>.
</p>

<p>مثال دیگر:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">if True
    print("Hi")</div>
</div>

<div class="code-container">
<span class="code-label">Error</span>
<div class="code-block no-prompt">SyntaxError: expected ':'</div>
</div>

<div class="lesson-note">
<strong>نکته:</strong>
Syntax Error را <strong>نمی‌توان</strong> با <code>try/except</code> گرفت.
این خطا باید در کد اصلاح شود.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">3. Runtime Error — خطای زمان اجرا</h2>

<p>
<strong>Runtime Error</strong> خطایی است که کد ساختار درستی دارد،
اما در زمان اجرا مشکلی پیش می‌آید.
</p>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print(10 / 0)</div>
</div>

<div class="code-container">
<span class="code-label">Error</span>
<div class="code-block no-prompt">ZeroDivisionError: division by zero</div>
</div>

<p>
یا:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">number = int("hello")</div>
</div>

<div class="code-container">
<span class="code-label">Error</span>
<div class="code-block no-prompt">ValueError: invalid literal for int() with base 10: 'hello'</div>
</div>

<p>
این نوع خطاها <strong>قابل مدیریت</strong> هستند و در ادامه یاد می‌گیریم چگونه.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">4. Exception چیست؟</h2>

<p>
در Python به Runtime Errorها می‌گوییم <strong>Exception</strong>.
</p>

<div class="lesson-important">
<strong>تعریف:</strong>
<strong>Exception</strong> یک رخداد در زمان اجراست که جریان طبیعی برنامه را
متوقف می‌کند، مگر اینکه آن را مدیریت کنیم.
</div>

<p>چند Exception مهم:</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Exception</th>
<th>علت</th>
</tr>
</thead>
<tbody>
<tr><td><code>ZeroDivisionError</code></td><td>تقسیم بر صفر</td></tr>
<tr><td><code>ValueError</code></td><td>مقدار نامناسب برای تبدیل</td></tr>
<tr><td><code>TypeError</code></td><td>عملیات روی نوع اشتباه</td></tr>
<tr><td><code>NameError</code></td><td>استفاده از متغیر تعریف‌نشده</td></tr>
<tr><td><code>IndexError</code></td><td>Index خارج از محدوده</td></tr>
<tr><td><code>KeyError</code></td><td>کلید موجود نبودن در Dictionary</td></tr>
<tr><td><code>FileNotFoundError</code></td><td>فایل پیدا نشد</td></tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">5. برنامه بدون مدیریت خطا چه می‌کند؟</h2>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = int(input("Age: "))

print("Your age is:", age)</div>
</div>

<p>
اگر کاربر <code>20</code> وارد کند، همه‌چیز خوب است:
</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Your age is: 20</div>
</div>

<p>
اما اگر کاربر <code>abc</code> وارد کند:</p>

<div class="code-container">
<span class="code-label">Error</span>
<div class="code-block no-prompt">ValueError: invalid literal for int() with base 10: 'abc'</div>
</div>

<p>
و برنامه <strong>crash</strong> می‌کند.
</p>

<p>
هدف این جلسه: جلوگیری از این crash.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">6. ساختار <code>try</code> و <code>except</code></h2>

<p>
برای مدیریت Exceptionها از <code>try</code> و <code>except</code> استفاده می‌کنیم.
</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">try:
    # کدی که ممکن است خطا بدهد
except:
    # کدی که در صورت خطا اجرا می‌شود</div>
</div>

<p>مثال:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">try:
    age = int(input("Age: "))
    print("Your age is:", age)
except:
    print("Please enter a valid number.")</div>
</div>

<p>
اگر کاربر <code>20</code> وارد کند:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Your age is: 20</div>
</div>

<p>
اگر کاربر <code>abc</code> وارد کند:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Please enter a valid number.</div>
</div>

<p>
حالا برنامه crash نمی‌کند.
</p>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">try
  ↓
اجرای کد
  ↓
اگر خطا داد → except اجرا می‌شود
اگر خطا نداد → except اجرا نمی‌شود</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">7. گرفتن یک Exception مشخص</h2>

<p>
روش بهتر این است که مشخص کنیم کدام نوع Exception را می‌خواهیم بگیریم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">try:
    age = int(input("Age: "))
    print("Your age is:", age)
except ValueError:
    print("Please enter a valid number.")</div>
</div>

<p>
این روش بهتر است، چون خطاهای دیگر (مثل <code>KeyboardInterrupt</code>)
را نمی‌گیرد و برنامه بابت آن‌ها crash می‌شود که درست‌تر است.
</p>

<div class="lesson-important">
<strong>قانون طلایی:</strong>
تا جای ممکن Exception مشخص را بگیر، نه <code>except</code> خالی.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">8. مدیریت چند Exception</h2>

<p>
می‌توانیم چند Exception را در یک بلوک مدیریت کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">try:
    a = int(input("First number: "))
    b = int(input("Second number: "))
    result = a / b
    print("Result:", result)

except ValueError:
    print("Please enter numbers only.")

except ZeroDivisionError:
    print("You can't divide by zero.")</div>
</div>

<p>
در این برنامه:
</p>

<ul>
<li>اگر ورودی غیر عددی باشد → <code>ValueError</code></li>
<li>اگر مخرج صفر باشد → <code>ZeroDivisionError</code></li>
</ul>

<hr class="lesson-divider">

<h2 class="lesson-title">9. گرفتن پیام خطا با <code>as</code></h2>

<p>
می‌توانیم خود Exception را در یک Variable بگیریم و پیامش را ببینیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">try:
    number = int("hello")
except ValueError as error:
    print("Error:", error)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Error: invalid literal for int() with base 10: 'hello'</div>
</div>

<p>
این کار برای دیباگ کردن خیلی مفید است.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">10. بلوک <code>else</code></h2>

<p>
<code>else</code> وقتی اجرا می‌شود که <strong>هیچ خطایی رخ ندهد</strong>.
</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">try:
    ...
except:
    ...
else:
    ...</div>
</div>

<p>مثال:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">try:
    age = int(input("Age: "))
except ValueError:
    print("Invalid input.")
else:
    print("Your age is:", age)</div>
</div>

<div class="code-container">
<span class="code-label">Flow</span>
<div class="code-block no-prompt">try
  ↓
خطا؟ → except اجرا می‌شود
خطا ندارد؟ → else اجرا می‌شود</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">11. بلوک <code>finally</code></h2>

<p>
<code>finally</code> در هر حالتی اجرا می‌شود: چه خطا رخ بدهد، چه ندهد.
</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">try:
    ...
except:
    ...
finally:
    ...</div>
</div>

<p>مثال:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">try:
    number = int(input("Number: "))
    print("Result:", 100 / number)

except ValueError:
    print("Please enter a number.")

except ZeroDivisionError:
    print("Can't divide by zero.")

finally:
    print("Program finished.")</div>
</div>

<p>
خروجی در همه حالت‌ها با این جمله تمام می‌شود:
</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Program finished.</div>
</div>

<div class="lesson-note">
<strong>نکته:</strong>
<code>finally</code> برای کارهایی مثل بستن فایل، قطع اتصال یا آزادسازی منابع استفاده می‌شود.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">12. مقایسه try / except / else / finally</h2>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>بلوک</th>
<th>کِی اجرا می‌شود؟</th>
</tr>
</thead>
<tbody>
<tr><td><code>try</code></td><td>همیشه (شروع کار)</td></tr>
<tr><td><code>except</code></td><td>فقط اگر خطا رخ دهد</td></tr>
<tr><td><code>else</code></td><td>فقط اگر خطا رخ ندهد</td></tr>
<tr><td><code>finally</code></td><td>در هر صورت (با خطا یا بدون خطا)</td></tr>
</tbody>
</table>
</div>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">try
 ├── خطا؟ → except
 ├── بدون خطا؟ → else
 └── در هر حالت → finally</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">13. <code>raise</code> — ایجاد خطای دلخواه</h2>

<p>
گاهی خودمان می‌خواهیم یک Exception ایجاد کنیم.
برای این کار از <code>raise</code> استفاده می‌کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = int(input("Age: "))

if age < 0:
    raise ValueError("Age cannot be negative.")</div>
</div>

<div class="code-container">
<span class="code-label">Error</span>
<div class="code-block no-prompt">ValueError: Age cannot be negative.</div>
</div>

<p>
این کار زمانی مفید است که بخواهیم شرطی را در کد اعمال کنیم و
اگر شرط برقرار نبود، برنامه را متوقف کنیم.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">14. ترکیب <code>raise</code> با <code>try/except</code></h2>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">try:
    age = int(input("Age: "))

    if age < 0:
        raise ValueError("Age cannot be negative.")

    print("Your age is:", age)

except ValueError as error:
    print("Error:", error)</div>
</div>

<p>
اگر کاربر <code>-5</code> وارد کند:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Error: Age cannot be negative.</div>
</div>

<p>
این الگو در پروژه‌های واقعی برای اعتبارسنجی ورودی خیلی استفاده می‌شود.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">15. چه زمانی از Error Handling استفاده کنیم؟</h2>

<p>
همیشه و برای همه کدها نباید <code>try/except</code> بنویسیم.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>موقعیت</th>
<th>مدیریت خطا لازم است؟</th>
</tr>
</thead>
<tbody>
<tr><td>ورودی کاربر</td><td>✅ بله</td></tr>
<tr><td>کار با فایل</td><td>✅ بله</td></tr>
<tr><td>اتصال به اینترنت</td><td>✅ بله</td></tr>
<tr><td>تبدیل نوع داده</td><td>✅ بله</td></tr>
<tr><td>عملیات داخلی ساده</td><td>❌ معمولاً نه</td></tr>
</tbody>
</table>
</div>

<div class="lesson-note">
<strong>نکته:</strong>
هدف <code>try/except</code> این نیست که همه خطاها را پنهان کنیم؛
هدف این است که خطاهای <strong>قابل پیش‌بینی</strong> را به شکل درست مدیریت کنیم.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">16. مدل ذهنی Error Handling</h2>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">Error
  │
  ├── Syntax Error   → قبل از اجرا (اصلاح کد)
  │
  └── Exception      → در زمان اجرا
        │
        ├── try
        ├── except
        ├── else
        ├── finally
        └── raise</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">نکات مهم جلسه</h2>

<ul>
<li>Error دو نوع است: Syntax Error و Runtime Error.</li>
<li>Syntax Error با <code>try/except</code> گرفته نمی‌شود.</li>
<li>Runtime Errorها همان Exceptionها هستند.</li>
<li><code>try</code> کدی است که ممکن است خطا بدهد.</li>
<li><code>except</code> در صورت خطا اجرا می‌شود.</li>
<li>بهتر است Exception مشخص را بگیریم، نه <code>except</code> خالی.</li>
<li><code>else</code> وقتی اجرا می‌شود که خطایی رخ ندهد.</li>
<li><code>finally</code> در هر حالتی اجرا می‌شود.</li>
<li>با <code>raise</code> می‌توانیم خطای دلخواه ایجاد کنیم.</li>
<li>Exceptionها را می‌توان با <code>as</code> در یک متغیر ذخیره کرد.</li>
<li>هدف، مدیریت خطاهای قابل پیش‌بینی است، نه پنهان کردن همه خطاها.</li>
</ul>

<hr class="lesson-divider">

<h2 class="lesson-title">🔄 Recall سریع</h2>

<p>بدون نگاه کردن به درس جواب بده:</p>

<ol>
<li>تفاوت Syntax Error و Runtime Error چیست؟</li>
<li>Exception چیست؟</li>
<li>ساختار <code>try/except</code> چگونه است؟</li>
<li>چرا بهتر است Exception مشخص را بگیریم؟</li>
<li>بلوک <code>else</code> چه زمانی اجرا می‌شود؟</li>
<li>بلوک <code>finally</code> چه زمانی اجرا می‌شود؟</li>
<li><code>raise</code> چه کاری انجام می‌دهد؟</li>
<li>چگونه پیام Exception را در متغیر ذخیره کنیم؟</li>
<li>سه Exception مهم Python را نام ببر.</li>
<li>آیا Syntax Error را می‌توان با <code>try/except</code> گرفت؟</li>
<li>چرا <code>except</code> خالی توصیه نمی‌شود؟</li>
</ol>

<hr class="lesson-divider">

<h1 class="lesson-title section-scenario">
سناریوی ترکیبی — ماشین حساب مقاوم
</h1>

<p>
می‌خواهیم یک ماشین حساب ساده بسازیم که:
</p>

<ul>
<li>دو عدد از کاربر بگیرد.</li>
<li>آن‌ها را تقسیم کند.</li>
<li>اگر ورودی نامعتبر بود، پیام مناسب بدهد.</li>
<li>اگر تقسیم بر صفر بود، پیام مناسب بدهد.</li>
<li>در هر حالت، در انتها پیام پایان نمایش دهد.</li>
</ul>

<h3>مرحله ۱ — ساختار کلی</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">try:
    a = int(input("First number: "))
    b = int(input("Second number: "))

    result = a / b

except ValueError:
    print("Please enter valid numbers.")

except ZeroDivisionError:
    print("Can't divide by zero.")

else:
    print("Result:", result)

finally:
    print("Calculation finished.")</div>
</div>

<p>
اگر ورودی‌ها <code>10</code> و <code>2</code> باشند:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Result: 5.0
Calculation finished.</div>
</div>

<p>
اگر ورودی‌ها <code>10</code> و <code>0</code> باشند:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Can't divide by zero.
Calculation finished.</div>
</div>

<p>
اگر ورودی اول <code>hello</code> باشد:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Please enter valid numbers.
Calculation finished.</div>
</div>

<h3>اضافه کردن اعتبارسنجی با <code>raise</code></h3>

<p>
فرض کن می‌خواهیم فقط اعداد مثبت قبول کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">try:
    a = int(input("First number: "))
    b = int(input("Second number: "))

    if a < 0 or b < 0:
        raise ValueError("Numbers must be positive.")

    result = a / b

except ValueError as error:
    print("Error:", error)

except ZeroDivisionError:
    print("Can't divide by zero.")

else:
    print("Result:", result)

finally:
    print("Calculation finished.")</div>
</div>

<p>
اگر کاربر <code>-4</code> وارد کند:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Error: Numbers must be positive.
Calculation finished.</div>
</div>

<p>در این برنامه همه مفاهیم جلسه به هم متصل شدند:</p>

<div class="code-container">
<span class="code-label">Final Flow</span>
<div class="code-block no-prompt">input()
   ↓
try
   ↓
تبدیل نوع + محاسبه
   ↓
raise (در صورت نیاز)
   ↓
except → مدیریت خطا
else   → چاپ نتیجه
finally → پایان</div>
</div>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>
هر سؤال را ابتدا خودت حل کن، سپس گزینه را انتخاب کن تا پاسخ و توضیح نمایش داده شود.
</p>

<div class="quiz-card">
<p>❓ سؤال ۱ — کدام نوع خطا با <code>try/except</code> گرفته نمی‌شود؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>ValueError</code></button>
<button onclick="selectOption(this)">ب) <code>ZeroDivisionError</code></button>
<button onclick="selectOption(this)">ج) <code>SyntaxError</code></button>
<button onclick="selectOption(this)">د) <code>FileNotFoundError</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
<code>SyntaxError</code> قبل از اجرا رخ می‌دهد و باید در کد اصلاح شود.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۲ — خروجی کد زیر چیست؟<br>
<code>try:<br>
&nbsp;&nbsp;&nbsp;&nbsp;print(10 / 0)<br>
except ZeroDivisionError:<br>
&nbsp;&nbsp;&nbsp;&nbsp;print("Error")</code></p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>10</code></button>
<button onclick="selectOption(this)">ب) <code>0</code></button>
<button onclick="selectOption(this)">ج) <code>Error</code></button>
<button onclick="selectOption(this)">د) خطا می‌دهد</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
تقسیم بر صفر باعث <code>ZeroDivisionError</code> می‌شود و
بلوک <code>except</code> اجرا می‌شود.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۳ — بلوک <code>else</code> چه زمانی اجرا می‌شود؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) همیشه</button>
<button onclick="selectOption(this)">ب) فقط وقتی خطا رخ دهد</button>
<button onclick="selectOption(this)">ج) فقط وقتی خطا رخ ندهد</button>
<button onclick="selectOption(this)">د) هرگز</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
<code>else</code> وقتی اجرا می‌شود که بلوک <code>try</code> بدون خطا تمام شود.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۴ — بلوک <code>finally</code> چه زمانی اجرا می‌شود؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) فقط وقتی خطا رخ دهد</button>
<button onclick="selectOption(this)">ب) فقط وقتی خطا رخ ندهد</button>
<button onclick="selectOption(this)">ج) در هر حالتی</button>
<button onclick="selectOption(this)">د) فقط وقتی <code>raise</code> استفاده شود</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
<code>finally</code> در هر شرایطی اجرا می‌شود؛ با خطا یا بدون خطا.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۵ — <code>raise</code> چه کاری انجام می‌دهد؟</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) خطا را پنهان می‌کند</button>
<button onclick="selectOption(this)">ب) یک Exception ایجاد می‌کند</button>
<button onclick="selectOption(this)">ج) خطا را متوقف می‌کند</button>
<button onclick="selectOption(this)">د) برنامه را می‌بندد</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
<code>raise</code> یک Exception دلخواه ایجاد می‌کند.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۶ — خروجی کد زیر چیست؟<br>
<code>try:<br>
&nbsp;&nbsp;&nbsp;&nbsp;x = int("12")<br>
except ValueError:<br>
&nbsp;&nbsp;&nbsp;&nbsp;print("Error")<br>
else:<br>
&nbsp;&nbsp;&nbsp;&nbsp;print("OK")<br>
finally:<br>
&nbsp;&nbsp;&nbsp;&nbsp;print("Done")</code></p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>Error</code> و <code>Done</code></button>
<button onclick="selectOption(this)">ب) <code>OK</code> و <code>Done</code></button>
<button onclick="selectOption(this)">ج) فقط <code>OK</code></button>
<button onclick="selectOption(this)">د) فقط <code>Done</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
تبدیل <code>"12"</code> به <code>int</code> خطا نمی‌دهد، پس <code>else</code> و سپس
<code>finally</code> اجرا می‌شوند.
</div>
</div>

<div class="quiz-card">
<p>❓ سؤال ۷ — کدام گزینه بهترین روش مدیریت خطا در برنامه زیر است؟<br>
<code>age = int(input("Age: "))</code></p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>except:</code> خالی بعد از <code>try</code></button>
<button onclick="selectOption(this)">ب) <code>except ValueError:</code> مشخص</button>
<button onclick="selectOption(this)">ج) <code>finally</code> به تنهایی</button>
<button onclick="selectOption(this)">د) <code>raise</code> بدون <code>try</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
گرفتن Exception مشخص، بهترین کار است و از پنهان شدن خطاهای ناخواسته جلوگیری می‌کند.
</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی جلسه</h2>

<p>
در این جلسه یاد گرفتیم چگونه خطاها را مدیریت کنیم تا برنامه
به جای crash، پیام مناسب بدهد و به کار خود ادامه دهد.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>مفهوم</th>
<th>نکته اصلی</th>
</tr>
</thead>
<tbody>
<tr>
<td>SyntaxError</td>
<td>خطای نگارشی، قبل از اجرا</td>
</tr>
<tr>
<td>Exception</td>
<td>خطای زمان اجرا</td>
</tr>
<tr>
<td><code>try</code></td>
<td>کدی که ممکن است خطا بدهد</td>
</tr>
<tr>
<td><code>except</code></td>
<td>مدیریت خطا</td>
</tr>
<tr>
<td><code>else</code></td>
<td>اجرا در صورت نبود خطا</td>
</tr>
<tr>
<td><code>finally</code></td>
<td>اجرا در هر شرایطی</td>
</tr>
<tr>
<td><code>raise</code></td>
<td>ایجاد خطای دلخواه</td>
</tr>
<tr>
<td><code>as</code></td>
<td>ذخیره Exception در متغیر</td>
</tr>
</tbody>
</table>
</div>

<p>مهم‌ترین الگوی این جلسه را حفظ کن:</p>

<div class="code-container">
<span class="code-label">Core Pattern</span>
<div class="code-block no-prompt">try:
    # کد پرخطر
except ValueError:
    # مدیریت خطا
else:
    # نتیجه موفقیت‌آمیز
finally:
    # پایان همیشگی</div>
</div>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">try:
    number = int(input("Number: "))
    result = 100 / number
except ValueError:
    print("Please enter a number.")
except ZeroDivisionError:
    print("Can't divide by zero.")
else:
    print("Result:", result)
finally:
    print("Done.")</div>
</div>

<p>
در <strong>جلسه ۲۴ — مدیریت خطا در برنامه‌های واقعی</strong> یاد می‌گیریم
چگونه در پروژه‌های واقعی از Error Handling استفاده کنیم،
با فایل‌ها و ورودی‌های کاربری به شکل حرفه‌ای کار کنیم
و برنامه‌هایی بنویسیم که در برابر هر شرایطی مقاوم باشند.
</p>