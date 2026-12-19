
<div class="section-header">
    <div class="section-badge">۶</div>
    <div>
        <h1>Strings در Python</h1>
        <div class="meta">فصل ۶ · بخش ۱ از ۱</div>
    </div>
</div>

<blockquote class="lesson-goal">
<strong class="goal-title">هدف جلسه</strong>
<p>در پایان این جلسه می‌توانی:</p>
<ol>
<li>مفهوم <strong>String</strong> و نوع داده <code>str</code> را توضیح بدهی.</li>
<li>با <strong>Indexing</strong> به کاراکترهای String دسترسی پیدا کنی.</li>
<li>با <strong>Slicing</strong> بخشی از String را استخراج کنی.</li>
<li>از <strong>String Methods</strong> پرکاربرد برای پردازش متن استفاده کنی.</li>
<li>تفاوت <strong>Indexing</strong> و <strong>Slicing</strong> را تشخیص بدهی.</li>
<li>بدانی Stringها در Python <strong>immutable</strong> هستند.</li>
<li>با <strong>f-string</strong> متغیرها و متن را به شکل خوانا ترکیب کنی.</li>
<li>مفاهیم جلسه‌های قبل مثل <code>input()</code> و Type Casting را با String ترکیب کنی.</li>
</ol>
</blockquote>

<hr class="lesson-divider">

<h2 class="lesson-title">معرفی جلسه</h2>

<p>
در جلسه قبل با <code>input()</code> و <code>print()</code> یاد گرفتیم که برنامه می‌تواند
با کاربر تعامل داشته باشد.
اما مقدار زیادی از اطلاعاتی که برنامه‌ها دریافت و پردازش می‌کنند، <strong>متن</strong> هستند.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = "Ali"
city = "Tehran"
message = "Hello Python"</div>
</div>

<p>
در Python به داده‌های متنی <strong>String</strong> یا <code>str</code> می‌گوییم.
در این جلسه یاد می‌گیریم چگونه داخل String حرکت کنیم، بخشی از آن را جدا کنیم،
متن را پردازش کنیم و در نهایت آن را همراه با متغیرها در خروجی نمایش دهیم.
</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">String
  │
  ├── Indexing  → دسترسی به یک کاراکتر
  │
  ├── Slicing   → استخراج بخشی از متن
  │
  ├── Methods   → پردازش متن
  │
  └── f-string  → ساخت متن خوانا</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">1. String چیست؟</h2>

<p>
<strong>String</strong> داده‌ای است که برای نگهداری متن و مجموعه‌ای از کاراکترها استفاده می‌شود.
</p>

<p>برای ساخت String معمولاً از کوتیشن تکی یا دوتایی استفاده می‌کنیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = "Ali"
city = 'Tehran'</div>
</div>

<p>هر دو صحیح هستند.</p>

<p>نوع داده را نیز می‌توانیم با <code>type()</code> بررسی کنیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = "Ali"

print(type(name))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">&lt;class 'str'&gt;</div>
</div>

<p>پس:</p>

<div class="code-container">
<span class="code-label">Recall</span>
<div class="code-block no-prompt">"Ali" → str</div>
</div>

<div class="lesson-note">
<strong>نکته:</strong>
کوتیشن شروع و پایان String باید با هم هماهنگ باشند.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">2. طول String با <code>len()</code></h2>

<p>
برای فهمیدن تعداد کاراکترهای یک String از <code>len()</code> استفاده می‌کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">word = "Python"

print(len(word))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">6</div>
</div>

<p>
دقت کن که <code>len()</code> تعداد کاراکترها را می‌دهد، اما Indexها از <strong>0</strong> شروع می‌شوند.
</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">String:  P   y   t   h   o   n
Index:   0   1   2   3   4   5</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">3. Indexing — دسترسی به یک کاراکتر</h2>

<p>
هر کاراکتر داخل String یک <strong>Index</strong> دارد.
برای دسترسی به یک کاراکتر از <code>[]</code> استفاده می‌کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">word = "Python"

print(word[0])
print(word[1])
print(word[5])</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">P
y
n</div>
</div>

<p>پس:</p>

<div class="code-container">
<span class="code-label">Recall</span>
<div class="code-block no-prompt">word[0] → P
word[1] → y
word[2] → t
word[3] → h
word[4] → o
word[5] → n</div>
</div>

<div class="lesson-note">
<strong>نکته امتحانی:</strong>
Index در Python از <code>0</code> شروع می‌شود، نه 1.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">4. Index منفی</h2>

<p>
Python اجازه می‌دهد از انتهای String نیز به کاراکترها دسترسی داشته باشیم.
</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">String:     P    y    t    h    o    n
Positive:   0    1    2    3    4    5
Negative:  -6   -5   -4   -3   -2   -1</div>
</div>

<p>مهم‌ترین حالت:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">word = "Python"

print(word[-1])
print(word[-2])</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">n
o</div>
</div>

<div class="code-container">
<span class="code-label">Recall</span>
<div class="code-block no-prompt">[0]   → اولین کاراکتر
[-1]  → آخرین کاراکتر</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">5. اگر Index اشتباه باشد</h2>

<p>
اگر Indexای را استفاده کنیم که در String وجود ندارد، با <code>IndexError</code> مواجه می‌شویم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">word = "Python"

print(word[10])</div>
</div>

<div class="code-container">
<span class="code-label">Error</span>
<div class="code-block no-prompt">IndexError: string index out of range</div>
</div>

<p>
چون String بالا فقط Indexهای <code>0</code> تا <code>5</code> دارد.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">6. Slicing — استخراج بخشی از String</h2>

<p>
<strong>Indexing</strong> یک کاراکتر را برمی‌گرداند.
اما اگر بخواهیم چند کاراکتر را با هم برداریم، از <strong>Slicing</strong> استفاده می‌کنیم.
</p>

<p>ساختار:</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">text[start:end]</div>
</div>

<div class="lesson-important">
<strong>قانون طلایی:</strong>
<code>start</code> شامل می‌شود، اما <code>end</code> شامل نمی‌شود.
</div>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">word = "Python"

print(word[0:2])</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Py</div>
</div>

<p>چون Indexهای 0 و 1 انتخاب شده‌اند و در Index 2 متوقف می‌شویم.</p>

<div class="code-container">
<span class="code-label">Recall</span>
<div class="code-block no-prompt">0 → P
1 → y
2 → توقف</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">7. حالت‌های مهم Slicing</h2>

<h3>از ابتدا</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">word = "Python"

print(word[:3])</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Pyt</div>
</div>

<p><code>word[:3]</code> یعنی از ابتدا تا قبل از Index 3.</p>

<h3>از یک Index تا انتها</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print(word[2:])</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">thon</div>
</div>

<h3>کل String</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print(word[:])</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Python</div>
</div>

<div class="code-container">
<span class="code-label">Recall</span>
<div class="code-block no-prompt">text[start:end]
text[:end]
text[start:]
text[:]</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">8. Slicing با <code>step</code></h2>

<p>
Slicing می‌تواند یک مقدار سوم به نام <code>step</code> نیز داشته باشد.
</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">text[start:end:step]</div>
</div>

<p>مثلاً:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">word = "Python"

print(word[0:6:2])</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Pto</div>
</div>

<p>
یعنی با گام 2 حرکت می‌کنیم و یک کاراکتر در میان انتخاب می‌شود.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">9. برعکس کردن String</h2>

<p>
یکی از کاربردهای مهم Step منفی، برعکس کردن String است.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">word = "Python"

print(word[::-1])</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">nohtyP</div>
</div>

<div class="code-container">
<span class="code-label">Recall</span>
<div class="code-block no-prompt">text[0]     → اولین کاراکتر
text[-1]    → آخرین کاراکتر
text[:3]    → سه کاراکتر اول
text[2:]    → از Index 2 تا انتها
text[::2]   → یک کاراکتر در میان
text[::-1]  → برعکس</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">10. Stringها Immutable هستند</h2>

<p>
یکی از ویژگی‌های مهم String در Python این است که <strong>immutable</strong> است.
</p>

<p>
یعنی بعد از ساخته شدن String، نمی‌توانیم یک کاراکتر مشخص آن را مستقیماً تغییر دهیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">word = "Python"

word[0] = "J"</div>
</div>

<p>این کد با <code>TypeError</code> مواجه می‌شود.</p>

<p>اگر بخواهیم String جدیدی بسازیم، می‌توانیم مقدار جدید را ایجاد کنیم:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">word = "Python"

word = "J" + word[1:]

print(word)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Jython</div>
</div>

<div class="lesson-important">
<strong>نکته:</strong>
String را مستقیماً تغییر نمی‌دهیم؛ معمولاً یک String جدید ایجاد می‌کنیم.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">11. String Methods</h2>

<p>
Python متدهای زیادی برای پردازش String دارد.
در این دوره لازم نیست همه آن‌ها را حفظ کنی؛ چند مورد پرکاربرد کافی است.
</p>

<div class="table-wrap">
<table>
<thead>
<tr>
<th>Method</th>
<th>کاربرد</th>
</tr>
</thead>
<tbody>
<tr><td><code>upper()</code></td><td>حروف بزرگ</td></tr>
<tr><td><code>lower()</code></td><td>حروف کوچک</td></tr>
<tr><td><code>strip()</code></td><td>حذف فاصله ابتدا و انتها</td></tr>
<tr><td><code>replace()</code></td><td>جایگزینی متن</td></tr>
<tr><td><code>find()</code></td><td>پیدا کردن Index</td></tr>
<tr><td><code>count()</code></td><td>شمارش تکرار</td></tr>
<tr><td><code>startswith()</code></td><td>بررسی شروع متن</td></tr>
<tr><td><code>endswith()</code></td><td>بررسی پایان متن</td></tr>
</tbody>
</table>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">12. <code>upper()</code> و <code>lower()</code></h2>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">text = "Python"

print(text.upper())
print(text.lower())</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">PYTHON
python</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">13. <code>strip()</code> — حذف فاصله‌های اضافی</h2>

<p>
<code>strip()</code> فاصله‌های ابتدا و انتهای String را حذف می‌کند.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = "   Ali   "

print(name.strip())</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali</div>
</div>

<p>
دقت کن که <code>strip()</code> فاصله‌های وسط متن را حذف نمی‌کند.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">text = "Hello World"

print(text.strip())</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Hello World</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">14. <code>replace()</code> — جایگزینی متن</h2>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">text = "I like Java"

new_text = text.replace("Java", "Python")

print(new_text)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">I like Python</div>
</div>

<p>ساختار:</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">text.replace(old, new)</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">15. <code>find()</code> — پیدا کردن Index</h2>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">text = "I love Python"

print(text.find("Python"))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">7</div>
</div>

<p>
اگر عبارت پیدا نشود، <code>find()</code> مقدار <code>-1</code> برمی‌گرداند.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">text = "Hello"

print(text.find("Python"))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">-1</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">16. <code>count()</code></h2>

<p>
با <code>count()</code> تعداد تکرار یک عبارت را پیدا می‌کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">text = "banana"

print(text.count("a"))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">3</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">17. <code>startswith()</code> و <code>endswith()</code></h2>

<p>
این دو متد برای بررسی شروع و پایان String استفاده می‌شوند و نتیجه آن‌ها <code>bool</code> است.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">filename = "python.py"

print(filename.startswith("python"))
print(filename.endswith(".py"))</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">True
True</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">18. یک نکته مهم درباره String Methods</h2>

<p>
بسیاری از متدهای String مقدار اصلی را مستقیماً تغییر نمی‌دهند؛ بلکه یک String جدید برمی‌گردانند.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">text = "python"

text.upper()

print(text)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">python</div>
</div>

<p>
اگر نتیجه را می‌خواهیم نگه داریم، باید آن را ذخیره کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">text = "python"

text = text.upper()

print(text)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">PYTHON</div>
</div>

<div class="lesson-important">
<strong>مدل ذهنی:</strong>
<code>text.upper()</code> یک String جدید تولید می‌کند.
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">19. String و <code>input()</code></h2>

<p>
در جلسه قبل یاد گرفتیم که <code>input()</code> یک مقدار از نوع <code>str</code> برمی‌گرداند.
پس می‌توانیم مستقیماً روی نتیجه آن String Methods اجرا کنیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = input("Name: ").strip().lower()

print(name)</div>
</div>

<p>
اگر کاربر وارد کند:
</p>

<div class="code-container">
<span class="code-label">Input</span>
<div class="code-block no-prompt">   ALI</div>
</div>

<p>خروجی:</p>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">ali</div>
</div>

<p>پس یک الگوی کاربردی داریم:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">Input
  ↓
Cleaning
  ↓
Processing
  ↓
Output</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">20. ترکیب Stringها با <code>+</code></h2>

<p>
وقتی <code>+</code> روی Stringها استفاده شود، دو String به هم متصل می‌شوند.
به این کار <strong>Concatenation</strong> می‌گوییم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">first_name = "Ali"
last_name = "Ahmadi"

full_name = first_name + " " + last_name

print(full_name)</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Ali Ahmadi</div>
</div>

<p>
اما نمی‌توانیم String و عدد را مستقیماً با <code>+</code> ترکیب کنیم:
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = 20

print("Age: " + age)</div>
</div>

<p>چون یک طرف <code>str</code> و طرف دیگر <code>int</code> است.</p>

<p>یکی از راه‌ها تبدیل عدد به String است:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print("Age: " + str(age))</div>
</div>

<p>
اما روش خواناتر، <strong>f-string</strong> است.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">21. f-string</h2>

<p>
<strong>f-string</strong> یکی از ساده‌ترین و خواناترین روش‌ها برای ترکیب متن و متغیرهاست.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = "Ali"
age = 20

print(f"My name is {name} and I am {age} years old.")</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">My name is Ali and I am 20 years old.</div>
</div>

<p>ساختار کلی:</p>

<div class="code-container">
<span class="code-label">Syntax</span>
<div class="code-block no-prompt">f"Hello {name}"</div>
</div>

<p>
حرف <code>f</code> قبل از String قرار می‌گیرد و متغیرها داخل <code>{}</code> نوشته می‌شوند.
</p>

<hr class="lesson-divider">

<h2 class="lesson-title">22. f-string با چند متغیر</h2>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = "Sara"
age = 22
city = "Shiraz"

print(f"My name is {name}.")
print(f"I am {age} years old.")
print(f"I live in {city}.")</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">My name is Sara.
I am 22 years old.
I live in Shiraz.</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">23. Expression داخل f-string</h2>

<p>
داخل <code>{}</code> فقط نام متغیر قرار نمی‌گیرد؛ می‌توانیم یک Expression ساده نیز قرار دهیم.
</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">age = 20

print(f"Next year I will be {age + 1}.")</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Next year I will be 21.</div>
</div>

<p>مثال دیگر:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">price = 100
count = 3

print(f"Total: {price * count}")</div>
</div>

<div class="code-container">
<span class="code-label">Output</span>
<div class="code-block no-prompt">Total: 300</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">24. مدل ذهنی کامل String</h2>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">String
  │
  ├── len()       → طول
  │
  ├── Indexing     → یک کاراکتر
  │
  ├── Slicing      → بخشی از متن
  │
  ├── Methods      → پردازش متن
  │
  └── f-string     → ساخت متن خوانا</div>
</div>

<p>در یک برنامه واقعی ممکن است این مسیر را داشته باشیم:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">input()
   ↓
String
   ↓
strip() / lower()
   ↓
Indexing / Slicing
   ↓
Processing
   ↓
f-string
   ↓
print()</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">نکات مهم جلسه</h2>

<ul>
<li>String با نوع داده <code>str</code> نمایش داده می‌شود.</li>
<li>Index در Python از <code>0</code> شروع می‌شود.</li>
<li><code>[-1]</code> آخرین کاراکتر را برمی‌گرداند.</li>
<li><code>len()</code> تعداد کاراکترهای String را برمی‌گرداند.</li>
<li>در Slicing، <code>start</code> شامل و <code>end</code> غیرشامل است.</li>
<li><code>text[::-1]</code> String را برعکس می‌کند.</li>
<li>Stringها <strong>immutable</strong> هستند.</li>
<li><code>upper()</code> و <code>lower()</code> یک String جدید برمی‌گردانند.</li>
<li><code>strip()</code> فاصله‌های ابتدا و انتها را حذف می‌کند.</li>
<li><code>find()</code> در صورت پیدا نکردن عبارت، <code>-1</code> برمی‌گرداند.</li>
<li><code>input()</code> یک String برمی‌گرداند.</li>
<li>برای ترکیب متن و متغیرها، <strong>f-string</strong> روش خوانایی است.</li>
</ul>

<hr class="lesson-divider">

<h2 class="lesson-title">🔄 Recall سریع</h2>

<p>بدون نگاه کردن به درس جواب بده:</p>

<ol>
<li>String چیست و نوع داده آن چیست؟</li>
<li>اولین کاراکتر String چگونه پیدا می‌شود؟</li>
<li>آخرین کاراکتر چگونه پیدا می‌شود؟</li>
<li>تفاوت Indexing و Slicing چیست؟</li>
<li>در <code>text[1:4]</code> کدام Indexها انتخاب می‌شوند؟</li>
<li>چگونه String را برعکس می‌کنیم؟</li>
<li>چرا <code>text[0] = "A"</code> خطا می‌دهد؟</li>
<li><code>strip()</code> چه کاری انجام می‌دهد؟</li>
<li><code>find()</code> در صورت پیدا نکردن عبارت چه چیزی برمی‌گرداند؟</li>
<li>چرا <code>input()</code> در کار با عدد ممکن است به Type Casting نیاز داشته باشد؟</li>
<li>ساختار f-string چگونه است؟</li>
</ol>

<hr class="lesson-divider">

<h1 class="lesson-title section-scenario">
سناریوی ترکیبی — ساخت کارت اطلاعات کاربر
</h1>

<p>
حالا تمام مفاهیم جلسه را در یک برنامه کوچک ترکیب کنیم.
</p>

<p>
کاربر باید <strong>نام، شهر و سن</strong> خود را وارد کند و برنامه اطلاعات را
تمیز و خوانا نمایش دهد.
</p>

<h3>مرحله ۱ — دریافت اطلاعات</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = input("Name: ")
city = input("City: ")
age = int(input("Age: "))</div>
</div>

<h3>مرحله ۲ — تمیز کردن Stringها</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = name.strip()
city = city.strip()</div>
</div>

<h3>مرحله ۳ — پردازش و نمایش</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">print(f"Name: {name.upper()}")
print(f"City: {city}")
print(f"Age: {age}")</div>
</div>

<h3>برنامه کامل</h3>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">name = input("Name: ").strip()
city = input("City: ").strip()
age = int(input("Age: "))

print()
print("----- User Information -----")
print(f"Name: {name.upper()}")
print(f"City: {city}")
print(f"Age: {age}")</div>
</div>

<p>اینجا چند مفهوم به هم متصل شدند:</p>

<div class="code-container">
<span class="code-label">Code</span>
<div class="code-block no-prompt">input()
   ↓
String
   ↓
strip()
   ↓
Type Casting
   ↓
String Method
   ↓
f-string
   ↓
print()</div>
</div>

<hr class="lesson-divider">

<h1 class="lesson-title section-test">تست پایانی — ۷ سؤال</h1>

<p>
هر سؤال را ابتدا خودت حل کن، سپس گزینه را انتخاب کن تا پاسخ و توضیح نمایش داده شود.
</p>

<div class="quiz-card">
<p>
❓ سؤال ۱ — خروجی چیست؟
<br>
<code>word = "Python"</code>
<br>
<code>print(word[0])</code>
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>P</code></button>
<button onclick="selectOption(this)">ب) <code>y</code></button>
<button onclick="selectOption(this)">ج) <code>0</code></button>
<button onclick="selectOption(this)">د) <code>Python</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: الف</strong>
<br>
Index اولین کاراکتر در Python برابر <code>0</code> است.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۲ — خروجی چیست؟
<br>
<code>word = "Python"</code>
<br>
<code>print(word[-1])</code>
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>P</code></button>
<button onclick="selectOption(this)">ب) <code>n</code></button>
<button onclick="selectOption(this)">ج) <code>5</code></button>
<button onclick="selectOption(this)">د) خطا</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
<code>-1</code> همیشه به آخرین کاراکتر اشاره می‌کند.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۳ — خروجی چیست؟
<br>
<code>text = "Python"</code>
<br>
<code>print(text[1:4])</code>
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>Pyth</code></button>
<button onclick="selectOption(this)">ب) <code>yth</code></button>
<button onclick="selectOption(this)">ج) <code>ytho</code></button>
<button onclick="selectOption(this)">د) <code>Python</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
Indexهای 1، 2 و 3 انتخاب می‌شوند و Index 4 شامل نمی‌شود.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۴ — خروجی چیست؟
<br>
<code>text = "python"</code>
<br>
<code>text.upper()</code>
<br>
<code>print(text)</code>
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>PYTHON</code></button>
<button onclick="selectOption(this)">ب) <code>python</code></button>
<button onclick="selectOption(this)">ج) <code>Python</code></button>
<button onclick="selectOption(this)">د) خطا</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
<code>upper()</code> یک String جدید برمی‌گرداند و مقدار <code>text</code> را مستقیماً تغییر نمی‌دهد.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۵ — کدام گزینه برای ساخت <code>Hello Ali</code> صحیح است؟
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">
الف) <code>name = "Ali"<br>print("Hello " + name)</code>
</button>

<button onclick="selectOption(this)">
ب) <code>name = "Ali"<br>print(f"Hello {name}")</code>
</button>

<button onclick="selectOption(this)">
ج) <code>name = "Ali"<br>print("Hello", name)</code>
</button>

<button onclick="selectOption(this)">د) همه موارد بالا</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: د</strong>
<br>
هر سه روش در این مثال خروجی صحیح تولید می‌کنند.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۶ — اگر عبارت پیدا نشود، <code>find()</code> چه مقداری برمی‌گرداند؟
<br>
<code>text = "Hello"</code>
<br>
<code>print(text.find("Python"))</code>
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">الف) <code>0</code></button>
<button onclick="selectOption(this)">ب) <code>-1</code></button>
<button onclick="selectOption(this)">ج) <code>False</code></button>
<button onclick="selectOption(this)">د) <code>None</code></button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ب</strong>
<br>
اگر <code>find()</code> عبارت را پیدا نکند، <code>-1</code> برمی‌گرداند.
</div>
</div>

<div class="quiz-card">
<p>
❓ سؤال ۷ — کدام گزینه سن کاربر را دریافت کرده و سن سال آینده را نمایش می‌دهد؟
</p>

<div class="quiz-options">
<button onclick="selectOption(this)">
الف) <code>age = input("Age: ")<br>print(age + 1)</code>
</button>

<button onclick="selectOption(this)">
ب) <code>age = str(input("Age: "))<br>print(age + 1)</code>
</button>

<button onclick="selectOption(this)">
ج) <code>age = int(input("Age: "))<br>print(age + 1)</code>
</button>

<button onclick="selectOption(this)">
د) <code>age = float<br>print(age + 1)</code>
</button>
</div>

<div class="quiz-answer">
<strong>✅ پاسخ: ج</strong>
<br>
<code>input()</code> مقدار را به صورت <code>str</code> دریافت می‌کند؛
بنابراین برای محاسبه عددی باید آن را به <code>int</code> تبدیل کنیم.
</div>
</div>

<hr class="lesson-divider">

<h2 class="lesson-title">🎯 جمع‌بندی جلسه</h2>

<p>
در این جلسه از یک <strong>String ساده</strong> به <strong>پردازش واقعی متن</strong> رسیدیم.
</p>

<div class="code-container">
<span class="code-label">Recall</span>
<div class="code-block no-prompt">String
  ↓
len()
  ↓
Indexing / Slicing
  ↓
String Methods
  ↓
Processing
  ↓
f-string
  ↓
Output</div>
</div>

<p>مهم‌ترین چیزهایی که باید بدون فکر کردن به خاطر بیاوری:</p>

<div class="code-container">
<span class="code-label">Python</span>
<div class="code-block no-prompt">text[0]      → اولین کاراکتر
text[-1]     → آخرین کاراکتر
text[:3]     → سه کاراکتر اول
text[1:4]    → Indexهای 1 تا 3
text[::-1]   → برعکس کردن

text.upper() → حروف بزرگ
text.lower() → حروف کوچک
text.strip() → حذف فاصله ابتدا و انتها
text.find()  → پیدا کردن Index

f"Hello {name}" → ترکیب متن و متغیر</div>
</div>

<p>
از اینجا به بعد، همین Stringها را در <strong>List، شرط‌ها، حلقه‌ها، Functions، فایل‌ها و پروژه‌ها</strong>
بیشتر استفاده خواهیم کرد.
</p>
