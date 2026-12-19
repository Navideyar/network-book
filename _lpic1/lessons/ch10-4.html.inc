
<div class="section-header">
    <div class="section-badge">۱۰</div>
    <div>
        <h1>GPG — رمزنگاری، کلیدها و امضای دیجیتال</h1>
        <div class="meta">امنیت و ارتباطات امن · بخش ۴ از ۴</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>مفهوم <strong>GPG</strong> و کاربرد آن در Linux را توضیح بدهی.</li>
    <li>تفاوت <strong>Symmetric</strong> و <strong>Asymmetric Encryption</strong> را بفهمی.</li>
    <li>Public Key و Private Key را درست تشخیص بدهی.</li>
    <li>با <code>gpg</code> فایل‌ها را رمزنگاری، رمزگشایی و امضای دیجیتال کنی.</li>
    <li>تفاوت <strong>Encryption</strong> و <strong>Digital Signature</strong> را درک کنی.</li>
</ol>

<h2>معرفی جلسه</h2>
<p>در جلسه قبل درباره SSH صحبت کردیم؛ جایی که می‌خواستیم ارتباط Remote را امن کنیم.</p>
<p>اما یک سؤال دیگر داریم:</p>
<blockquote>اگر بخواهم یک فایل را طوری رمزنگاری کنم که فقط شخص مشخصی بتواند آن را بخواند، چه کار کنم؟</blockquote>
<p>اینجا <strong>GPG</strong> وارد می‌شود.</p>
<p>GPG را می‌توان برای مواردی مانند:</p>
<ul>
    <li>رمزنگاری فایل‌ها</li>
    <li>رمزگشایی</li>
    <li>امضای دیجیتال</li>
    <li>بررسی امضا</li>
    <li>مدیریت Keyها</li>
</ul>
<p>استفاده کرد.</p>
<p>مدل کلی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">                 GPG
                  │
        ┌─────────┴─────────┐
        ↓                   ↓
   Encryption           Digital Signature
        │                   │
        ↓                   ↓
  Confidentiality       Authenticity</div></div>

<h2>GPG چیست؟ ⭐⭐⭐</h2>
<p><strong>GPG = GNU Privacy Guard</strong></p>
<p>ابزاری برای پیاده‌سازی رمزنگاری و امضای دیجیتال است.</p>
<p>دستور اصلی:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg</div></div>
<p>GPG معمولاً با استاندارد <strong>OpenPGP</strong> کار می‌کند.</p>
<p>در سطح LPIC-1 مهم است بتوانی با GPG:</p>
<div class="code-container"><span class="code-label">عملیات</span><div class="code-block no-prompt">Encrypt
Decrypt
Sign
Verify</div></div>
<p>کار کنی.</p>

<h2>دو مفهوم متفاوت: Encryption و Signature ⭐⭐⭐</h2>
<p>قبل از دستورها، این تفاوت را کاملاً روشن کنیم.</p>

<h3>Encryption</h3>
<p>هدف:</p>
<blockquote>فقط گیرنده مجاز بتواند محتوا را بخواند.</blockquote>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Plaintext
   ↓
Encryption
   ↓
Ciphertext
   ↓
Decryption
   ↓
Plaintext</div></div>
<p>تمرکز:</p>
<div class="code-container"><span class="code-label">تمرکز</span><div class="code-block no-prompt">Confidentiality
محرمانگی</div></div>

<h3>Digital Signature</h3>
<p>هدف:</p>
<blockquote>گیرنده بتواند بفهمد فایل توسط صاحب کلید امضا شده و محتوا بعد از امضا تغییر نکرده است.</blockquote>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Message
   ↓
Sign with Private Key
   ↓
Digital Signature
   ↓
Verify with Public Key</div></div>
<p>تمرکز:</p>
<div class="code-container"><span class="code-label">تمرکز</span><div class="code-block no-prompt">Authenticity + Integrity</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Encryption  → «چه کسی می‌تواند بخواند؟»
Signature   → «چه کسی امضا کرده و آیا محتوا تغییر کرده؟»</div></div>

<h2>Symmetric Encryption ⭐⭐⭐</h2>
<p>در <strong>Symmetric Encryption</strong> از یک Secret Key مشترک برای رمزنگاری و رمزگشایی استفاده می‌شود.</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">              Same Secret Key
             ┌───────────────┐
             ↓               ↓
Plaintext → Encrypt       Decrypt → Plaintext
             ↓               ↑
          Ciphertext ────────┘</div></div>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Alice
  │
  │ Secret Key
  ↓
Encrypted File
  │
  │ Same Secret Key
  ↓
Bob</div></div>
<p>مشکل اصلی:</p>
<blockquote>چطور Secret Key را به شکل امن به گیرنده برسانیم؟</blockquote>
<p>این مسئله <strong>Key Distribution Problem</strong> است.</p>

<h2>Asymmetric Encryption ⭐⭐⭐</h2>
<p>در رمزنگاری Asymmetric از یک <strong>Key Pair</strong> استفاده می‌شود:</p>
<div class="code-container"><span class="code-label">دو کلید</span><div class="code-block no-prompt">Public Key
Private Key</div></div>
<p>این دو کلید به هم مرتبط‌اند، ولی یکسان نیستند.</p>
<p>قاعده بسیار مهم:</p>
<div class="code-container"><span class="code-label">قاعده</span><div class="code-block no-prompt">Public Key  → می‌تواند در اختیار دیگران باشد
Private Key → باید محرمانه بماند</div></div>

<h2>رمزنگاری با Public Key</h2>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">سناریو</span><div class="code-block no-prompt">Alice → می‌خواهد فایل محرمانه‌ای برای Bob بفرستد.</div></div>
<p>Bob Public Key خودش را در اختیار Alice قرار می‌دهد.</p>
<p>Alice:</p>
<div class="code-container"><span class="code-label">Alice</span><div class="code-block no-prompt">File
 ↓
Encrypt with Bob's Public Key
 ↓
Encrypted File
 ↓
Bob</div></div>
<p>Bob:</p>
<div class="code-container"><span class="code-label">Bob</span><div class="code-block no-prompt">Encrypted File
 ↓
Decrypt with Bob's Private Key
 ↓
Original File</div></div>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Sender                         Receiver

Alice                          Bob
  │                              │
  │ Bob's Public Key             │ Private Key
  │                              │
  ↓                              │
Encrypt ───── Ciphertext ─────→ Decrypt
                                 ↓
                              Plaintext</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>⭐ نکته امتحانی</strong><br>برای <strong>محرمانه‌کردن پیام برای گیرنده</strong>:<br><code>Encrypt → Receiver's Public Key</code><br><code>Decrypt → Receiver's Private Key</code></div></div>

<h2>Digital Signature با Private Key</h2>
<p>حالا جهت استفاده از Keyها را برعکس ببین.</p>
<p>فرض کن Alice می‌خواهد یک فایل را امضا کند.</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Alice
  │
  │ Private Key
  ↓
Digital Signature
  │
  ↓
Receiver
  │
  │ Alice's Public Key
  ↓
Verify</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Signing  → Private Key
Verify   → Public Key</div></div>
<p>این نکته بسیار مهم است.</p>

<h2>خلاصه Keyها ⭐⭐⭐</h2>
<div class="table-wrap">
<table>
<thead><tr><th>عملیات</th><th>Key</th></tr></thead>
<tbody>
<tr><td>Encrypt برای Bob</td><td>Bob's Public Key</td></tr>
<tr><td>Decrypt توسط Bob</td><td>Bob's Private Key</td></tr>
<tr><td>Sign توسط Alice</td><td>Alice's Private Key</td></tr>
<tr><td>Verify امضای Alice</td><td>Alice's Public Key</td></tr>
</tbody>
</table>
</div>
<p>این جدول یکی از مهم‌ترین Recallهای جلسه است.</p>

<h2>رمزنگاری Symmetric با GPG ⭐⭐⭐</h2>
<p>برای رمزنگاری Symmetric می‌توان از:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg -c file.txt</div></div>
<p>استفاده کرد.</p>
<p>گزینه:</p>
<div class="code-container"><span class="code-label">گزینه</span><div class="code-block no-prompt">-c</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">گزینه</span><div class="code-block no-prompt">--symmetric</div></div>
<p>است.</p>
<p>GPG یک Password/Passphrase درخواست می‌کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">gpg -c secret.txt</div></div>
<p>معمولاً فایل رمزنگاری‌شده‌ای مانند:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">secret.txt.gpg</div></div>
<p>ایجاد می‌شود.</p>

<h2>رمزگشایی Symmetric</h2>
<p>برای Decrypt:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg -d secret.txt.gpg</div></div>
<p>یا برای ایجاد فایل خروجی:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg -o secret.txt -d secret.txt.gpg</div></div>
<p>گزینه:</p>
<div class="code-container"><span class="code-label">گزینه</span><div class="code-block no-prompt">-d</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">معنی</span><div class="code-block no-prompt">--decrypt</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">secret.txt
   ↓
gpg -c
   ↓
secret.txt.gpg
   ↓
gpg -d
   ↓
secret.txt</div></div>

<h2>رمزنگاری Asymmetric با GPG ⭐⭐⭐</h2>
<p>ابتدا باید Key Pair داشته باشیم.</p>
<p>GPG برای مدیریت Keyها از Keyring استفاده می‌کند.</p>
<p>برای ساخت Key:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg --full-generate-key</div></div>
<p>در محیط تعاملی از تو اطلاعاتی مانند:</p>
<ul>
    <li>نوع Key</li>
    <li>اندازه Key</li>
    <li>مدت اعتبار</li>
    <li>نام</li>
    <li>Email</li>
    <li>Passphrase</li>
</ul>
<p>را می‌پرسد.</p>
<p>برای LPIC-1 مهم‌تر از حفظ تمام انتخاب‌های Wizard این است که مفهوم <strong>Key Pair</strong> را بفهمی.</p>

<h2>مشاهده Keyها</h2>
<p>برای مشاهده Public Keyها:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg --list-keys</div></div>
<p>برای مشاهده Secret/Private Keyها:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg --list-secret-keys</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">--list-keys
       ↓
Public Keys

--list-secret-keys
       ↓
Private/Secret Keys</div></div>

<h2>Encrypt برای یک گیرنده</h2>
<p>فرض کن Public Key مربوط به Bob را داریم.</p>
<p>می‌توانیم فایل را برای Bob رمزنگاری کنیم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg --encrypt --recipient bob@example.com secret.txt</div></div>
<p>یا شکل کوتاه:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg -e -r bob@example.com secret.txt</div></div>
<p>گزینه‌ها:</p>
<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">-e → encrypt
-r → recipient</div></div>
<p>فایل رمزنگاری‌شده معمولاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">secret.txt.gpg</div></div>
<p>خواهد بود.</p>

<h2>چرا گیرنده Public Key لازم است؟</h2>
<p>GPG باید بداند:</p>
<blockquote>این فایل برای چه کسی رمزنگاری می‌شود؟</blockquote>
<p>به همین دلیل:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg -e -r bob@example.com secret.txt</div></div>
<p>گیرنده را مشخص می‌کند.</p>
<p>GPG از <strong>Public Key گیرنده</strong> استفاده می‌کند.</p>
<p>بعد فقط گیرنده‌ای که Private Key متناظر را دارد می‌تواند فایل را Decrypt کند.</p>

<h2>Decrypt کردن Asymmetric</h2>
<p>گیرنده می‌تواند:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg --decrypt secret.txt.gpg</div></div>
<p>را اجرا کند.</p>
<p>GPG از Private Key مناسب استفاده می‌کند.</p>
<p>اگر بخواهیم خروجی را در فایل ذخیره کنیم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg -o secret.txt -d secret.txt.gpg</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Sender
  │
  │ Receiver's Public Key
  ↓
Encrypt
  ↓
secret.txt.gpg
  ↓
Receiver
  │
  │ Receiver's Private Key
  ↓
Decrypt</div></div>

<h2>چرا GPG در عمل سریع است؟</h2>
<p>یک نکته مفهومی مهم:</p>
<p>در عمل سیستم‌های OpenPGP معمولاً از ترکیب رمزنگاری Symmetric و Asymmetric استفاده می‌کنند.</p>
<p>مدل ساده:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Large File
    ↓
Symmetric Encryption
    ↓
Encrypted Data

Session Key
    ↓
Asymmetric Encryption
    ↓
Encrypted Session Key</div></div>
<p>چرا؟</p>
<p>چون رمزنگاری Symmetric برای حجم زیاد داده سریع‌تر است، در حالی که Asymmetric برای حل مسئله Key Exchange و مدیریت امن Key مناسب است.</p>
<p>در سطح LPIC-1 لازم نیست وارد جزئیات الگوریتمی این فرآیند شوی؛ فقط این مدل را بدان:</p>
<blockquote><strong>GPG در عمل می‌تواند مزیت هر دو روش را ترکیب کند.</strong></blockquote>

<h2>Digital Signature با GPG ⭐⭐⭐</h2>
<p>حالا به بخش دوم GPG برگردیم.</p>
<p>برای ایجاد Signature:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg --sign file.txt</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg -s file.txt</div></div>
<p>در این حالت GPG از <strong>Private Key</strong> استفاده می‌کند.</p>

<h2>Detached Signature ⭐⭐⭐</h2>
<p>گاهی نمی‌خواهیم Signature داخل فایل قرار بگیرد.</p>
<p>می‌توانیم Signature جداگانه بسازیم:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg --detach-sign file.txt</div></div>
<p>یا:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg -b file.txt</div></div>
<p>در نتیجه معمولاً فایلی مانند:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">file.txt.sig</div></div>
<p>ایجاد می‌شود.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">file.txt
   +
file.txt.sig</div></div>
<p>این روش برای فایل‌هایی که نباید تغییر کنند یا نمی‌خواهیم محتوا با Signature ترکیب شود بسیار کاربردی است.</p>

<h2>Verify کردن Signature ⭐⭐⭐</h2>
<p>برای بررسی Signature:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg --verify file.txt.sig file.txt</div></div>
<p>GPG بررسی می‌کند که Signature با فایل مطابقت دارد.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">file.txt
   │
   ├──────→ Hash / Signature Check
   │
file.txt.sig
   │
   ↓
Verification</div></div>
<p>اگر فایل بعد از Signature تغییر کرده باشد، Verification موفق نخواهد بود.</p>

<h2>Signature چه چیزی را ثابت می‌کند؟</h2>
<p>فرض کن Alice فایلی را Sign کرده است.</p>
<p>Signature کمک می‌کند گیرنده بررسی کند:</p>

<h3>Integrity</h3>
<p>آیا فایل بعد از امضا تغییر کرده؟</p>

<h3>Authenticity</h3>
<p>آیا Signature با کلید متعلق به Alice مطابقت دارد؟</p>
<p>اما Signature به‌تنهایی فایل را محرمانه نمی‌کند.</p>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Sign
  ↓
Integrity + Authenticity

Encrypt
  ↓
Confidentiality</div></div>

<h2>Encryption + Signature</h2>
<p>گاهی یک فایل را هم:</p>
<div class="code-container"><span class="code-label">Encrypt</span><div class="code-block no-prompt">Encrypt</div></div>
<p>و هم:</p>
<div class="code-container"><span class="code-label">Sign</span><div class="code-block no-prompt">Sign</div></div>
<p>می‌کنیم.</p>
<p>چرا؟</p>
<p>چون دو نیاز متفاوت داریم:</p>
<div class="code-container"><span class="code-label">دو نیاز</span><div class="code-block no-prompt">Encryption
→ فقط افراد مجاز بخوانند.

Signature
→ مشخص باشد چه کسی امضا کرده و فایل تغییر نکرده.</div></div>
<p>پس:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">Security
 ├── Confidentiality → Encryption
 └── Integrity/Auth. → Signature</div></div>

<h2>Export کردن Public Key ⭐⭐</h2>
<p>اگر بخواهی Public Key خودت را به فرد دیگری بدهی:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg --export --armor user@example.com > public-key.asc</div></div>
<p>گزینه:</p>
<div class="code-container"><span class="code-label">گزینه</span><div class="code-block no-prompt">--armor</div></div>
<p>خروجی را به شکل متنی قابل انتقال ایجاد می‌کند.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">-----BEGIN PGP PUBLIC KEY BLOCK-----
...
-----END PGP PUBLIC KEY BLOCK-----</div></div>
<p>Public Key را می‌توان با دیگران به اشتراک گذاشت.</p>

<h2>Import کردن Public Key ⭐⭐</h2>
<p>اگر شخص دیگری Public Key خودش را برایت فرستاده باشد:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg --import public-key.asc</div></div>
<p>حالا Key وارد Keyring تو می‌شود.</p>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Public Key File
      ↓
gpg --import
      ↓
Your Keyring</div></div>
<p>بعد می‌توانی از آن برای:</p>
<div class="code-container"><span class="code-label">کاربرد</span><div class="code-block no-prompt">Encrypt
Verify Signature</div></div>
<p>استفاده کنی.</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ یک نکته امنیتی مهم درباره Public Key</strong><br>Public بودن به معنی:<br>«هر کلیدی را بدون بررسی قبول کن»<br>نیست.<br>اگر یک مهاجم Public Key جعلی را به تو بدهد، ممکن است فایل را برای Key اشتباه رمزنگاری کنی یا Signature را با هویت اشتباه بررسی کنی.<br>در دنیای واقعی باید <strong>هویت صاحب Key</strong> را نیز بررسی کرد.<br>در سطح LPIC-1، مفهوم مهم این است:<br><code>Key Management + Identity Verification</code><br>بخش مهم امنیت GPG است.</div></div>

<h2>GPG و SSH را قاطی نکن</h2>
<p>هر دو از مفهوم Key استفاده می‌کنند، ولی هدفشان یکی نیست.</p>
<div class="code-container"><span class="code-label">SSH</span><div class="code-block no-prompt">SSH
 ↓
Secure Remote Access
Authentication</div></div>
<p>در مقابل:</p>
<div class="code-container"><span class="code-label">GPG</span><div class="code-block no-prompt">GPG
 ↓
File/Data Security
Encryption
Signing</div></div>
<p>ممکن است هر دو Public/Private Key داشته باشند، اما کاربرد و ساختار آن‌ها متفاوت است.</p>

<h2>سناریوی ترکیبی</h2>
<p>فرض کن یک Administrator می‌خواهد یک فایل محرمانه را برای Bob ارسال کند و Bob بتواند مطمئن شود فایل واقعاً توسط Administrator ایجاد شده و تغییر نکرده است.</p>
<p>دو نیاز داریم:</p>
<div class="code-container"><span class="code-label">دو نیاز</span><div class="code-block no-prompt">1. Confidentiality
2. Authenticity + Integrity</div></div>

<h3>مرحله ۱ — Bob Public Key خودش را در اختیار Administrator قرار می‌دهد.</h3>
<p>Administrator آن را Import می‌کند:</p>
<div class="code-container"><span class="code-label">Import</span><div class="code-block">gpg --import bob-public.asc</div></div>

<h3>مرحله ۲ — Administrator فایل را Sign می‌کند.</h3>
<div class="code-container"><span class="code-label">Sign</span><div class="code-block">gpg --detach-sign secret.txt</div></div>
<p>نتیجه:</p>
<div class="code-container"><span class="code-label">نتیجه</span><div class="code-block no-prompt">secret.txt
secret.txt.sig</div></div>

<h3>مرحله ۳ — فایل را برای Bob Encrypt می‌کنیم.</h3>
<div class="code-container"><span class="code-label">Encrypt</span><div class="code-block">gpg -e -r bob@example.com secret.txt</div></div>
<p>حالا فایل رمزنگاری شده است.</p>
<p>در یک Workflow واقعی می‌توان Signature و Encryption را با هم انجام داد؛ نکته آموزشی مهم این است که:</p>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">Encrypt → Bob's Public Key
Sign   → Administrator's Private Key</div></div>

<h3>مرحله ۴ — Bob</h3>
<p>Bob با Private Key خودش فایل را Decrypt می‌کند.</p>
<p>سپس Public Key Administrator را دارد و می‌تواند Signature را Verify کند.</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Bob Private Key
      ↓
Decrypt
      ↓
Original File
      ↓
Administrator Public Key
      ↓
Verify Signature</div></div>

<h2>Troubleshooting سناریویی</h2>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg --verify file.txt.sig file.txt</div></div>
<p>اجرا می‌کنی و Verification موفق نیست.</p>
<p>اولین سؤال:</p>
<blockquote>آیا فایل بعد از ایجاد Signature تغییر کرده؟</blockquote>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Original:
Hello LPIC-1

Modified:
Hello LPIC-1!</div></div>
<p>حتی یک تغییر کوچک می‌تواند باعث عدم تطابق Signature شود.</p>
<p>موارد دیگری که باید بررسی شوند:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block no-prompt">1. Signature مربوط به همین فایل است؟
2. Public Key امضاکننده را داری؟
3. Public Key درست را Import کرده‌ای؟
4. فایل تغییر کرده؟
5. Signature خراب یا ناقص منتقل شده؟</div></div>
<p>نکته مهم:</p>
<blockquote>شکست Verification الزاماً به معنی «کلید اشتباه» نیست؛ باید کل زنجیره را بررسی کرد.</blockquote>

<h2>اشتباهات رایج ⚠️</h2>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۱</strong><br>برای Decrypt فایل Bob از Public Key استفاده کنیم.<br>غلط:<br><code>Encrypt → Bob Public</code><br><code>Decrypt → Bob Private</code></div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۲</strong><br>فکر کنیم Signature فایل را محرمانه می‌کند.<br>غلط:<br><code>Signature ≠ Encryption</code><br>Signature برای:<br><code>Authenticity</code><br><code>Integrity</code></div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۳</strong><br>Private Key را برای دیگران ارسال کنیم.<br>هرگز:<br><code>Private Key → Secret</code><br><code>Public Key  → Shareable</code></div></div>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️ اشتباه ۴</strong><br><code>ssh</code> و <code>gpg</code> را یک ابزار بدانیم.<br><code>ssh → Secure Remote Access</code><br><code>gpg → Encryption / Signature / Key Management</code></div></div>

<h2>نکات مهم جلسه</h2>
<ul>
    <li>GPG = GNU Privacy Guard.</li>
    <li><code>gpg</code> ابزار اصلی کار با OpenPGP است.</li>
    <li>Encryption برای <strong>Confidentiality</strong> است.</li>
    <li>Digital Signature برای <strong>Integrity + Authenticity</strong> است.</li>
    <li>Symmetric Encryption از Secret Key مشترک استفاده می‌کند.</li>
    <li>Asymmetric Encryption از Public/Private Key Pair استفاده می‌کند.</li>
    <li>برای Encrypt کردن برای یک شخص:</li>
</ul>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">Receiver Public Key</div></div>
<ul>
    <li>برای Decrypt:</li>
</ul>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">Receiver Private Key</div></div>
<ul>
    <li>برای Sign:</li>
</ul>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">Sender Private Key</div></div>
<ul>
    <li>برای Verify:</li>
</ul>
<div class="code-container"><span class="code-label">نکته</span><div class="code-block no-prompt">Sender Public Key</div></div>
<ul>
    <li><code>gpg -c</code> → Symmetric Encryption</li>
    <li><code>gpg -d</code> → Decrypt</li>
    <li><code>gpg -e -r USER</code> → Encrypt برای Receiver</li>
    <li><code>gpg -s</code> → Sign</li>
    <li><code>gpg -b</code> → Detached Signature</li>
    <li><code>gpg --verify</code> → Verify Signature</li>
    <li><code>gpg --import</code> → Import Key</li>
    <li><code>gpg --export</code> → Export Key</li>
</ul>

<h2>جمع‌بندی مفهومی</h2>
<p>کل جلسه را می‌توان با یک سؤال ساده به خاطر سپرد:</p>

<h3>«می‌خواهم چه چیزی را تضمین کنم؟»</h3>
<p>اگر جواب:</p>
<blockquote>فقط افراد مجاز فایل را بخوانند.</blockquote>
<p>پس:</p>
<div class="code-container"><span class="code-label">Encryption</span><div class="code-block no-prompt">Encryption
      ↓
Confidentiality</div></div>
<p>اگر جواب:</p>
<blockquote>می‌خواهم بدانم چه کسی فایل را فرستاده و آیا تغییر کرده یا نه.</blockquote>
<p>پس:</p>
<div class="code-container"><span class="code-label">Digital Signature</span><div class="code-block no-prompt">Digital Signature
      ↓
Authenticity + Integrity</div></div>
<p>و اگر از Asymmetric Cryptography استفاده کنیم:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">                Public Key       Private Key
                    │                │
Encryption          │                │
to Receiver         ↓                ↓
                 Encrypt           Decrypt

Signature                            ↓
by Sender                          Sign
                    ↑                │
                  Verify             │</div></div>
<p>پس چهار جمله طلایی:</p>
<blockquote><strong>Encrypt با Public Key گیرنده → Decrypt با Private Key گیرنده</strong></blockquote>
<blockquote><strong>Sign با Private Key فرستنده → Verify با Public Key فرستنده</strong></blockquote>
<p>اگر همین چهار رابطه را دقیق بلد باشی، بخش بزرگی از مفهوم GPG را فهمیده‌ای.</p>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">gpg --full-generate-key                 # ساخت Key Pair
gpg --list-keys                         # Public Keys
gpg --list-secret-keys                  # Private Keys
gpg -c file.txt                         # Symmetric Encrypt
gpg -d file.txt.gpg                     # Decrypt
gpg -e -r user@example.com file.txt     # Encrypt برای گیرنده
gpg -s file.txt                         # Sign
gpg -b file.txt                         # Detached Signature
gpg --verify file.txt.sig file.txt     # Verify Signature</div></div>

<h2>تست پایانی — ۷ سؤال</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>برای رمزنگاری یک فایل به‌گونه‌ای که فقط Bob بتواند آن را باز کند، کدام Key باید برای Encryption استفاده شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Private Key فرستنده</button>
    <button onclick="selectOption(this)">B) Public Key فرستنده</button>
    <button onclick="selectOption(this)">C) Public Key گیرنده</button>
    <button onclick="selectOption(this)">D) Private Key گیرنده</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br>فایل برای Bob با <strong>Public Key Bob</strong> رمزنگاری می‌شود و Bob با Private Key خودش آن را Decrypt می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>برای ایجاد Digital Signature، کدام Key استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Public Key فرستنده</button>
    <button onclick="selectOption(this)">B) Private Key فرستنده</button>
    <button onclick="selectOption(this)">C) Public Key گیرنده</button>
    <button onclick="selectOption(this)">D) هیچ Keyای لازم نیست</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>Signature توسط <strong>Private Key صاحب امضا</strong> ایجاد می‌شود و با Public Key او Verify می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>دستور زیر چه کاری انجام می‌دهد؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg -c secret.txt</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Signature ایجاد می‌کند.</button>
    <button onclick="selectOption(this)">B) فایل را با روش Symmetric رمزنگاری می‌کند.</button>
    <button onclick="selectOption(this)">C) Public Key را Export می‌کند.</button>
    <button onclick="selectOption(this)">D) Signature را Verify می‌کند.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>-c</code> معادل <code>--symmetric</code> است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>کدام عبارت درباره Digital Signature صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Signature باعث محرمانه شدن فایل می‌شود.</button>
    <button onclick="selectOption(this)">B) Signature برای Integrity و Authenticity مفید است.</button>
    <button onclick="selectOption(this)">C) Signature فقط برای Compression است.</button>
    <button onclick="selectOption(this)">D) Signature همیشه نیازمند Password مشترک بین دو طرف است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>Signature هدفش اثبات هویت/صحت امضا و تشخیص تغییر محتواست، نه مخفی کردن محتوا.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵ — سناریویی</p>
<p>Alice فایل را با Private Key خودش Sign کرده است. Bob می‌خواهد Signature را Verify کند. Bob به کدام Key نیاز دارد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Alice's Private Key</button>
    <button onclick="selectOption(this)">B) Bob's Private Key</button>
    <button onclick="selectOption(this)">C) Alice's Public Key</button>
    <button onclick="selectOption(this)">D) Bob's Public Key</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br><code>Alice Private → Sign</code><br><code>Alice Public  → Verify</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — سناریویی</p>
<p>Administrator دستور زیر را اجرا می‌کند:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg --verify file.txt.sig file.txt</div></div>
<p>اما Verification شکست می‌خورد. کدام مورد <strong>می‌تواند</strong> علت باشد؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) فایل بعد از Signature تغییر کرده باشد.</button>
    <button onclick="selectOption(this)">B) فایل حتماً بزرگ‌تر از 1GB است.</button>
    <button onclick="selectOption(this)">C) GPG فقط فایل‌های Text را Verify می‌کند.</button>
    <button onclick="selectOption(this)">D) Signature هیچ ارتباطی با محتوا ندارد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A ✅</strong><br>Signature به محتوای فایل وابسته است؛ تغییر محتوا می‌تواند باعث شکست Verification شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — Troubleshooting</p>
<p>Bob می‌خواهد فایل زیر را Decrypt کند:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">gpg -d secret.txt.gpg</div></div>
<p>اما GPG نمی‌تواند فایل را باز کند. فایل برای Bob با Public Key او رمزنگاری شده است. محتمل‌ترین چیزی که باید بررسی شود چیست؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) آیا Bob Private Key متناظر را در Keyring خود دارد؟</button>
    <button onclick="selectOption(this)">B) آیا Alice Public Key خودش را حذف کرده است؟</button>
    <button onclick="selectOption(this)">C) آیا Port SSH روی 22 است؟</button>
    <button onclick="selectOption(this)">D) آیا <code>nmap</code> نصب است؟</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A ✅</strong><br>فایل با <strong>Bob's Public Key</strong> رمزنگاری شده و برای Decrypt به <strong>Bob's Private Key متناظر</strong> نیاز است.</div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">GPG
 ↓
Encryption + Signature

Encrypt → Confidentiality
Sign    → Authenticity + Integrity

Encrypt for Bob → Bob Public Key
Decrypt by Bob  → Bob Private Key

Sign by Alice   → Alice Private Key
Verify          → Alice Public Key

-c              → Symmetric Encryption
-e              → Encrypt
-d              → Decrypt
-s              → Sign
-b              → Detached Signature
--verify        → Verify</div></div>
    <p><strong>پایان فصل دهم 🎯</strong></p>
    <p>با این جلسه، <strong>فصل دهم — امنیت و ارتباطات امن</strong> کامل شد:</p>
    <ol>
        <li>Security Fundamentals</li>
        <li>Privilege &amp; Host Scanning</li>
        <li>SSH Security</li>
        <li>GPG</li>
    </ol>
    <p>و در نتیجه <strong>فصل‌های ۷ تا ۱۰ دوره LPIC-1</strong> هم طبق فهرستی که تعیین کرده بودی پوشش داده شدند.</p>
</div>
