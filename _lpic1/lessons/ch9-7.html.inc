
<div class="section-header">
    <div class="section-badge">۹</div>
    <div>
        <h1>Job Scheduling &amp; Login History</h1>
        <div class="meta">اسکریپت‌نویسی (Shell Scripting) · بخش ۷ از ۷</div>
    </div>
</div>

<h2>اهداف یادگیری</h2>
<p>در پایان این جلسه باید بتوانی:</p>
<ol>
    <li>تفاوت اجرای <strong>یک‌باره</strong> و <strong>تکرارشونده</strong> Jobها را در Linux تشخیص بدهی.</li>
    <li>با <code>at</code> یک Command را برای زمان مشخصی در آینده زمان‌بندی کنی.</li>
    <li>با <code>cron</code> و <code>crontab</code> کارهای دوره‌ای تعریف کنی.</li>
    <li>Syntax مربوط به زمان‌بندی <code>cron</code> را بخوانی و بنویسی.</li>
    <li>با <code>last</code> سابقه Login و Logout کاربران را بررسی کنی.</li>
</ol>

<h2>ساختار کلی جلسه</h2>
<p>تا اینجا یاد گرفتیم Script می‌تواند:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Input
 ↓
Variable
 ↓
Condition
 ↓
Loop
 ↓
Command</div></div>
<p>اما هنوز یک سؤال مهم داریم:</p>
<blockquote><strong>چه زمانی این Script اجرا شود؟</strong></blockquote>
<p>مثلاً:</p>
<ul>
    <li>یک Backup فقط <strong>امشب ساعت ۲۳:۰۰</strong> اجرا شود.</li>
    <li>یک Backup <strong>هر روز ساعت ۲۳:۰۰</strong> اجرا شود.</li>
    <li>یک گزارش <strong>هر دوشنبه</strong> تولید شود.</li>
    <li>بررسی کنیم چه کاربرانی قبلاً وارد سیستم شده‌اند.</li>
</ul>
<p>اینجا سه ابزار مهم داریم:</p>
<div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">                  Scheduling / History
                         │
             ┌───────────┼───────────┐
             ↓           ↓           ↓
            at         cron         last
             │           │           │
           یک‌باره      تکراری     Login History</div></div>

<h2><code>at</code> چیست؟ ⭐⭐⭐</h2>
<p><code>at</code> برای اجرای یک Command یا Job در <strong>یک زمان مشخص در آینده</strong> استفاده می‌شود.</p>
<p>مثلاً:</p>
<blockquote>امشب ساعت 23:00 این Script را اجرا کن.</blockquote>
<p>این یعنی یک <strong>One-Time Job</strong>.</p>
<p>مثال:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">at 23:00</div></div>
<p>بعد Shell منتظر Command می‌ماند:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">/usr/local/bin/backup.sh</div></div>
<p>و در پایان:</p>
<div class="code-container"><span class="code-label">خروج</span><div class="code-block">Ctrl+D</div></div>
<p>را می‌زنیم تا Job ثبت شود.</p>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">at 23:00
    ↓
ثبت Job
    ↓
انتظار
    ↓
23:00
    ↓
اجرای Command
    ↓
تمام</div></div>

<h2>ساختار ساده <code>at</code> ⭐⭐⭐</h2>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">at 23:00</div></div>
<p>سپس:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">echo "Backup started" >> /tmp/backup.log</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">خروج</span><div class="code-block">Ctrl+D</div></div>
<p>Job ثبت می‌شود.</p>
<p>بعد می‌توانیم Jobهای ثبت‌شده را ببینیم:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">atq</div></div>

<h2><code>atq</code> — مشاهده Jobها ⭐⭐⭐</h2>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">atq</div></div>
<p>Jobهای <code>at</code> که هنوز اجرا نشده‌اند را نمایش می‌دهد.</p>
<p>ممکن است خروجی شبیه این باشد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">3   Sun Aug 30 23:00:00 2026 a amir</div></div>
<p>مهم‌ترین قسمت برای ما:</p>
<div class="code-container"><span class="code-label">شماره</span><div class="code-block no-prompt">3</div></div>
<p>شماره Job است.</p>

<h2><code>atrm</code> — حذف Job ⭐⭐⭐</h2>
<p>اگر Job شماره <code>3</code> را نخواهیم:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">atrm 3</div></div>
<p>یعنی:</p>
<blockquote>Job شماره 3 را حذف کن.</blockquote>
<p>پس سه دستور مهم:</p>
<div class="code-container"><span class="code-label">سه دستور</span><div class="code-block no-prompt">at   → ایجاد Job
atq  → مشاهده Job
atrm → حذف Job</div></div>
<p>این سه‌تا را برای LPIC-1 خوب به خاطر بسپار.</p>

<h2>مثال واقعی <code>at</code></h2>
<p>فرض کن می‌خواهیم ساعت 02:00 یک Backup اجرا شود:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">at 02:00</div></div>
<p>سپس:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">/usr/local/bin/backup.sh</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">خروج</span><div class="code-block">Ctrl+D</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">atq</div></div>
<p>می‌تواند Job را نشان دهد.</p>
<p>اگر منصرف شدیم:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">atrm JOB_ID</div></div>

<h2><code>at</code> برای چه چیزی مناسب است؟</h2>
<p>سؤال اصلی:</p>
<blockquote>آیا Job فقط یک بار باید اجرا شود؟</blockquote>
<p>اگر بله:</p>
<div class="code-container"><span class="code-label">انتخاب</span><div class="code-block no-prompt">at</div></div>
<p>انتخاب طبیعی است.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">امشب ساعت 2 → Backup
فردا ساعت 10 → Script</div></div>
<p>اما اگر بگوییم:</p>
<blockquote>هر روز ساعت 2 Backup بگیر.</blockquote>
<p>دیگر <code>at</code> ابزار اصلی ما نیست.</p>
<p>برای این کار:</p>
<div class="code-container"><span class="code-label">ابزار</span><div class="code-block no-prompt">cron</div></div>
<p>داریم.</p>

<h2><code>cron</code> چیست؟ ⭐⭐⭐</h2>
<p><code>cron</code> برای اجرای <strong>دوره‌ای و تکرارشونده</strong> Jobها استفاده می‌شود.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">هر روز ساعت 02:00
هر دوشنبه ساعت 08:00
هر 5 دقیقه</div></div>
<p>مدل ذهنی:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">             cron
               ↓
        Schedule Definition
               ↓
        ┌──────┼──────┐
        ↓      ↓      ↓
       روز    ساعت   دقیقه
               ↓
             Job
               ↓
           تکرار...</div></div>

<h2><code>crontab</code> چیست؟ ⭐⭐⭐</h2>
<p>کاربر معمولاً Jobهای Cron خودش را در <strong>crontab</strong> تعریف می‌کند.</p>
<p>برای باز کردن crontab کاربر:</p>
<div class="code-container"><span class="code-label">ویرایش</span><div class="code-block">crontab -e</div></div>
<p>بعد یک خط Schedule اضافه می‌کنیم.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">0 2 * * * /usr/local/bin/backup.sh</div></div>
<p>معنی:</p>
<blockquote>هر روز ساعت 02:00، Script را اجرا کن.</blockquote>

<h2>ساختار <code>cron</code> ⭐⭐⭐</h2>
<p>یک خط معمولی Cron:</p>
<div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">minute hour day-of-month month day-of-week command</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">نمایش</span><div class="code-block no-prompt">┌──── minute
│ ┌── hour
│ │ ┌─ day of month
│ │ │ ┌─ month
│ │ │ │ ┌─ day of week
│ │ │ │ │
* * * * * command</div></div>
<p>پنج قسمت زمانی داریم:</p>
<div class="code-container"><span class="code-label">پنج قسمت</span><div class="code-block no-prompt">1. Minute
2. Hour
3. Day of Month
4. Month
5. Day of Week</div></div>
<p>بعد از این پنج قسمت:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block no-prompt">Command</div></div>
<p>قرار می‌گیرد.</p>

<h2>علامت <code>*</code> در Cron ⭐⭐⭐</h2>
<p><code>*</code> یعنی:</p>
<blockquote>هر مقدار ممکن.</blockquote>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">* * * * * command</div></div>
<p>یعنی:</p>
<blockquote>هر دقیقه اجرا کن.</blockquote>
<p>چون:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">minute       *
hour         *
day           *
month         *
weekday       *</div></div>
<p>همه آزاد هستند.</p>

<h2>مثال: هر روز ساعت 02:00 ⭐⭐⭐</h2>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">0 2 * * * /usr/local/bin/backup.sh</div></div>
<p>خواندن آن:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">0   → دقیقه 0
2   → ساعت 2
*   → هر روز ماه
*   → هر ماه
*   → هر روز هفته</div></div>
<p>پس:</p>
<blockquote>هر روز ساعت 02:00.</blockquote>

<h2>مثال: هر ساعت</h2>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">0 * * * * /usr/local/bin/script.sh</div></div>
<p>یعنی:</p>
<blockquote>در دقیقه صفر هر ساعت اجرا شود.</blockquote>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">زمان‌ها</span><div class="code-block no-prompt">01:00
02:00
03:00
04:00
...</div></div>

<h2>مثال: هر 5 دقیقه ⭐⭐⭐</h2>
<p>برای هر پنج دقیقه:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">*/5 * * * * /usr/local/bin/check.sh</div></div>
<p><code>*/5</code> یعنی:</p>
<div class="code-container"><span class="code-label">مقادیر</span><div class="code-block no-prompt">0
5
10
15
20
...</div></div>
<p>پس Script هر 5 دقیقه اجرا می‌شود.</p>

<h2>مثال: هر روز ساعت 18:30</h2>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">30 18 * * * /usr/local/bin/report.sh</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">Minute = 30
Hour   = 18</div></div>
<p>پس:</p>
<blockquote>هر روز ساعت 18:30.</blockquote>

<h2>مثال: روز خاصی از هفته ⭐⭐⭐</h2>
<p>فرض کن می‌خواهیم هر دوشنبه ساعت 08:00 اجرا شود:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">0 8 * * 1 /usr/local/bin/report.sh</div></div>
<p>در اینجا:</p>
<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">0 → دقیقه
8 → ساعت
* → هر روز ماه
* → هر ماه
1 → Monday</div></div>
<p>در Cron معمولاً روزهای هفته به این شکل هستند:</p>
<div class="code-container"><span class="code-label">روزها</span><div class="code-block no-prompt">0 یا 7 → Sunday
1       → Monday
2       → Tuesday
3       → Wednesday
4       → Thursday
5       → Friday
6       → Saturday</div></div>

<h2>Range و List در Cron ⭐⭐</h2>
<p>می‌توانیم چند مقدار تعیین کنیم.</p>
<h3>List</h3>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">لیست</span><div class="code-block">0 8,12,18 * * * command</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">زمان‌ها</span><div class="code-block no-prompt">08:00
12:00
18:00</div></div>
<h3>Range</h3>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">محدوده</span><div class="code-block">0 9 * * 1-5 command</div></div>
<p>یعنی:</p>
<blockquote>ساعت 09:00 از دوشنبه تا جمعه.</blockquote>

<h2>تفاوت <code>at</code> و <code>cron</code> ⭐⭐⭐</h2>
<div class="table-wrap">
<table>
<thead><tr><th>ویژگی</th><th><code>at</code></th><th><code>cron</code></th></tr></thead>
<tbody>
<tr><td>اجرا</td><td>یک‌بار</td><td>تکرارشونده</td></tr>
<tr><td>تعریف</td><td>Job</td><td>Schedule</td></tr>
<tr><td>ابزار اصلی</td><td><code>at</code></td><td><code>crontab</code></td></tr>
<tr><td>مشاهده</td><td><code>atq</code></td><td><code>crontab -l</code></td></tr>
<tr><td>حذف</td><td><code>atrm</code></td><td>ویرایش crontab</td></tr>
</tbody>
</table>
</div>
<p>مدل بسیار ساده:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">یک‌بار
 ↓
at

دوره‌ای
 ↓
cron</div></div>

<h2>مشاهده Crontab ⭐⭐⭐</h2>
<p>برای دیدن Cronهای کاربر:</p>
<div class="code-container"><span class="code-label">مشاهده</span><div class="code-block">crontab -l</div></div>
<p>یعنی:</p>
<blockquote>List کردن crontab.</blockquote>
<p>پس:</p>
<div class="code-container"><span class="code-label">دو گزینه</span><div class="code-block no-prompt">crontab -e → Edit
crontab -l → List</div></div>
<p>این دو گزینه را خوب به خاطر بسپار.</p>

<h2>حذف Crontab</h2>
<p>گزینه:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">crontab -r</div></div>
<p>برای حذف crontab کاربر استفاده می‌شود.</p>
<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>⚠️</strong> این دستور را با احتیاط استفاده کن؛ چون ممکن است تمام Jobهای Cron آن کاربر حذف شوند.<br>برای کار روزمره، معمولاً بهتر است:<br><code>crontab -e</code><br>و فقط خط موردنظر را حذف یا اصلاح کنیم.</div></div>

<h2>یک مثال عملی کامل با Cron</h2>
<p>می‌خواهیم هر روز ساعت 23:30 یک Backup اجرا شود.</p>
<p>ابتدا:</p>
<div class="code-container"><span class="code-label">ویرایش</span><div class="code-block">crontab -e</div></div>
<p>سپس:</p>
<div class="code-container"><span class="code-label">خط</span><div class="code-block">30 23 * * * /usr/local/bin/backup.sh</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">هر روز
 ↓
23:30
 ↓
backup.sh</div></div>
<p>برای بررسی:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">crontab -l</div></div>

<h2>نکته مهم درباره مسیر Command ⚠️</h2>
<p>در Cron بهتر است از <strong>مسیر کامل</strong> استفاده کنیم:</p>
<div class="code-container"><span class="code-label">درست</span><div class="code-block">/usr/local/bin/backup.sh</div></div>
<p>به‌جای:</p>
<div class="code-container"><span class="code-label">اشتباه</span><div class="code-block">backup.sh</div></div>
<p>چون محیط اجرای Cron ممکن است با Shell تعاملی تو متفاوت باشد؛ مخصوصاً <code>PATH</code>.</p>
<p>این موضوع یکی از دلایل رایج این است که:</p>
<blockquote>Script در Terminal کار می‌کند ولی در Cron نه.</blockquote>

<h2>Troubleshooting Cron ⭐⭐⭐</h2>
<p>فرض کن:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">backup.sh</div></div>
<p>را در Terminal اجرا می‌کنی و درست کار می‌کند.</p>
<p>ولی Cron آن را اجرا نمی‌کند.</p>
<p>اولین چیزهایی که بررسی می‌کنیم:</p>

<h3>۱. Crontab درست ثبت شده؟</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">crontab -l</div></div>

<h3>۲. مسیر کامل استفاده شده؟</h3>
<div class="code-container"><span class="code-label">مسیر</span><div class="code-block no-prompt">/usr/local/bin/backup.sh</div></div>

<h3>۳. Permission مناسب است؟</h3>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">ls -l /usr/local/bin/backup.sh</div></div>

<h3>۴. Script به Environment خاصی وابسته است؟</h3>
<p>مثلاً Variable یا PATH خاص.</p>

<h3>۵. خروجی را Log کنیم</h3>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">با Log</span><div class="code-block">30 23 * * * /usr/local/bin/backup.sh >> /tmp/backup.log 2>&1</div></div>
<p>این کار Troubleshooting را بسیار ساده‌تر می‌کند.</p>

<h2>حالا <code>last</code></h2>
<p>تا اینجا:</p>
<div class="code-container"><span class="code-label">ابزارها</span><div class="code-block no-prompt">at   → زمان‌بندی یک‌باره
cron → زمان‌بندی دوره‌ای</div></div>
<p>اما یک سؤال دیگر:</p>
<blockquote>چه کسی وارد سیستم شده و چه زمانی Login کرده؟</blockquote>
<p>برای این کار:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">last</div></div>
<p>استفاده می‌کنیم.</p>

<h2><code>last</code> چیست؟ ⭐⭐⭐</h2>
<p><code>last</code> سابقه Login/Logout کاربران را از اطلاعات مربوط به Loginهای ثبت‌شده در سیستم نمایش می‌دهد.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">last</div></div>
<p>ممکن است خروجی شبیه این باشد:</p>
<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">amir    pts/0    192.168.1.10   Sun Aug 30 00:12   still logged in
root    pts/1    192.168.1.20   Sat Aug 29 18:20 - 19:10
reboot  system boot ...</div></div>
<p>اطلاعات مهم:</p>
<div class="code-container"><span class="code-label">ستون‌ها</span><div class="code-block no-prompt">User
Terminal
Remote Host
Login Time
Logout Time</div></div>

<h2>چرا <code>last</code> مهم است؟ ⭐⭐</h2>
<p>در Administration و Troubleshooting می‌توانیم با آن بفهمیم:</p>
<ul>
    <li>چه کسی Login کرده؟</li>
    <li>چه زمانی Login کرده؟</li>
    <li>از کدام Terminal یا Host آمده؟</li>
    <li>Session چه زمانی تمام شده؟</li>
</ul>
<p>مثلاً اگر رفتار غیرعادی در سیستم مشاهده شود، بررسی Login History می‌تواند سرنخ بدهد.</p>

<h2>بررسی کاربر خاص</h2>
<p>می‌توانیم نام کاربر را به <code>last</code> بدهیم:</p>
<div class="code-container"><span class="code-label">بررسی کاربر</span><div class="code-block">last amir</div></div>
<p>تا Loginهای مربوط به آن کاربر را ببینیم.</p>
<p>این روش برای بررسی History یک User مفید است.</p>

<h2><code>last</code> و Reboot</h2>
<p><code>last</code> فقط Userها را نشان نمی‌دهد؛ ممکن است مواردی مانند:</p>
<div class="code-container"><span class="code-label">موارد</span><div class="code-block no-prompt">reboot
shutdown</div></div>
<p>را نیز در History ببینی.</p>
<p>مثلاً:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">last</div></div>
<p>می‌تواند اطلاعات مربوط به Bootهای قبلی سیستم را نیز نشان دهد.</p>
<p>این موضوع در Troubleshooting مفید است.</p>

<h2>مدل ذهنی کل جلسه</h2>
<p>حالا سه ابزار را کنار هم قرار بده:</p>
<div class="code-container"><span class="code-label">نقشه</span><div class="code-block no-prompt">                 Time / History
                       │
        ┌──────────────┼──────────────┐
        ↓              ↓              ↓
       at            cron            last
        │              │              │
     یک‌باره         دوره‌ای        گذشته
        │              │              │
     Schedule       Schedule        History
        │              │              │
       Job            Job          Login data</div></div>
<p>یعنی:</p>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">at   → آینده، یک بار
cron → آینده، تکراری
last → گذشته، Login History</div></div>
<p>این بهترین مدل ذهنی برای به خاطر سپردن جلسه است.</p>

<h2>سناریوی ترکیبی — Backup + بررسی Login</h2>
<p>فرض کن مدیر سیستم می‌خواهد:</p>
<ol>
    <li>هر شب ساعت 02:00 Backup بگیرد.</li>
    <li>Loginهای اخیر را بررسی کند.</li>
</ol>
<p>ابتدا Cron:</p>
<div class="code-container"><span class="code-label">ویرایش</span><div class="code-block">crontab -e</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">خط</span><div class="code-block">0 2 * * * /usr/local/bin/backup.sh >> /var/log/backup.log 2>&1</div></div>
<p>حالا:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">crontab -l</div></div>
<p>برای بررسی Schedule.</p>
<p>در طرف دیگر برای بررسی Login:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">last</div></div>
<p>و اگر فقط History کاربر خاصی را می‌خواهیم:</p>
<div class="code-container"><span class="code-label">بررسی کاربر</span><div class="code-block">last amir</div></div>
<p>مدل:</p>
<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">             Administration
                   │
        ┌──────────┴──────────┐
        ↓                     ↓
      Future                 Past
        ↓                     ↓
      cron                   last
        ↓                     ↓
  Automated Backup       Login History</div></div>

<h2>سناریوی دوم — Job یک‌باره</h2>
<p>فرض کن قرار است یک کار Maintenance امشب ساعت 23:30 فقط <strong>یک بار</strong> اجرا شود.</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block">at 23:30</div></div>
<p>سپس:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">/usr/local/bin/maintenance.sh</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">خروج</span><div class="code-block">Ctrl+D</div></div>
<p>بعد:</p>
<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">atq</div></div>
<p>برای بررسی.</p>
<p>اگر اشتباه ثبت شده بود:</p>
<div class="code-container"><span class="code-label">حذف</span><div class="code-block">atrm JOB_ID</div></div>
<p>اینجا اصلاً Cron لازم نداریم.</p>

<h2>اشتباه رایج ⚠️</h2>
<p>این دو را اشتباه نکن:</p>
<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">at   → One-Time
cron → Recurring</div></div>
<p>مثلاً:</p>
<blockquote>فردا ساعت 12 فقط یک بار</blockquote>
<div class="code-container"><span class="code-label">at</span><div class="code-block">at 12:00</div></div>
<p>اما:</p>
<blockquote>هر روز ساعت 12</blockquote>
<div class="code-container"><span class="code-label">cron</span><div class="code-block">0 12 * * * command</div></div>

<h2>نکات مهم جلسه</h2>
<ul>
    <li><code>at</code> برای <strong>One-Time Job</strong> است.</li>
    <li><code>atq</code> Jobهای <code>at</code> را نمایش می‌دهد.</li>
    <li><code>atrm JOB_ID</code> یک Job را حذف می‌کند.</li>
    <li><code>cron</code> برای <strong>Recurring Jobs</strong> است.</li>
    <li><code>crontab -e</code> برای ویرایش Cronهای کاربر.</li>
    <li><code>crontab -l</code> برای نمایش آنها.</li>
    <li>ساختار Cron: <code>minute hour day-of-month month day-of-week command</code></li>
    <li><code>*</code> یعنی هر مقدار.</li>
    <li><code>*/5</code> یعنی هر 5 واحد.</li>
    <li><code>0 2 * * * command</code> یعنی هر روز ساعت 02:00.</li>
    <li><code>0 8 * * 1 command</code> یعنی دوشنبه ساعت 08:00.</li>
    <li>در Cron استفاده از مسیر کامل Command عادت خوبی است.</li>
    <li><code>last</code> برای بررسی Login History است.</li>
    <li><code>last username</code> History مربوط به User مشخص را نشان می‌دهد.</li>
</ul>

<h2>جمع‌بندی مفهومی</h2>
<p>کل جلسه را با سه سؤال به یاد بسپار:</p>

<h3>سؤال ۱: یک کار را یک بار در آینده اجرا کنم؟</h3>
<div class="code-container"><span class="code-label">at</span><div class="code-block no-prompt">at</div></div>

<h3>سؤال ۲: یک کار را مرتب تکرار کنم؟</h3>
<div class="code-container"><span class="code-label">cron</span><div class="code-block no-prompt">cron</div></div>

<h3>سؤال ۳: ببینم قبلاً چه Loginهایی اتفاق افتاده؟</h3>
<div class="code-container"><span class="code-label">last</span><div class="code-block no-prompt">last</div></div>

<p>پس:</p>
<div class="code-container"><span class="code-label">نقشه نهایی</span><div class="code-block no-prompt">                  زمان
                   │
       ┌───────────┴───────────┐
       ↓                       ↓
     Future                   Past
       │                       │
   ┌───┴───┐                   │
   ↓       ↓                   ↓
  at      cron                last
   │       │                   │
 once    repeat             history</div></div>
<p>اگر فقط همین مدل را به خاطر بسپاری، بخش بزرگی از این جلسه را درست فهمیده‌ای.</p>

<h2>Cheat Sheet</h2>
<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">at 23:00                  # Job یک‌باره
atq                       # نمایش Jobهای at
atrm 3                    # حذف Job شماره 3
crontab -e                # ویرایش Cron
crontab -l                # نمایش Cron
0 2 * * * command        # هر روز 02:00
*/5 * * * * command      # هر 5 دقیقه
last                      # Login History
last username             # History کاربر</div></div>

<h2>تست پایانی — ۷ سؤال</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام ابزار برای اجرای <strong>یک‌باره</strong> یک Command در آینده مناسب است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>cron</code></button>
    <button onclick="selectOption(this)">B) <code>at</code></button>
    <button onclick="selectOption(this)">C) <code>last</code></button>
    <button onclick="selectOption(this)">D) <code>nohup</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br><code>at</code> برای One-Time Job استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>کدام گزینه Cron را برای اجرای یک Script هر روز ساعت 02:00 تعریف می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>0 2 * * * /script.sh</code></button>
    <button onclick="selectOption(this)">B) <code>2 0 * * * /script.sh</code></button>
    <button onclick="selectOption(this)">C) <code>* 2 * * 0 /script.sh</code></button>
    <button onclick="selectOption(this)">D) <code>0 * 2 * * /script.sh</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: A ✅</strong><br>ترتیب: <code>minute hour day-of-month month day-of-week</code><br>بنابراین <code>0 2 * * *</code> یعنی ساعت 02:00 هر روز.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>کدام Command برای مشاهده Cronهای کاربر فعلی استفاده می‌شود؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>cron -l</code></button>
    <button onclick="selectOption(this)">B) <code>atq</code></button>
    <button onclick="selectOption(this)">C) <code>crontab -l</code></button>
    <button onclick="selectOption(this)">D) <code>last -l</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br><code>crontab -l</code> محتوای Crontab کاربر را نمایش می‌دهد.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>دستور زیر چه کاری انجام می‌دهد؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">*/5 * * * * /usr/local/bin/check.sh</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) هر ساعت 5 بار</button>
    <button onclick="selectOption(this)">B) هر 5 ساعت</button>
    <button onclick="selectOption(this)">C) هر 5 دقیقه</button>
    <button onclick="selectOption(this)">D) فقط در دقیقه 5 هر روز</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br><code>*/5</code> در فیلد Minute یعنی: <code>0, 5, 10, 15, ...</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵ — سناریویی</p>
<p>مدیر سیستم می‌خواهد Script زیر <strong>فقط یک بار</strong> فردا ساعت 03:00 اجرا شود. کدام ابزار مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>cron</code></button>
    <button onclick="selectOption(this)">B) <code>at</code></button>
    <button onclick="selectOption(this)">C) <code>last</code></button>
    <button onclick="selectOption(this)">D) <code>crontab -r</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>چون Job یک‌باره است، <code>at</code> انتخاب مناسب است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶ — Troubleshooting</p>
<p>یک Script در Terminal به‌درستی اجرا می‌شود، اما Cron آن را اجرا نمی‌کند. در Crontab نوشته شده:</p>
<div class="code-container"><span class="code-label">خط</span><div class="code-block">0 2 * * * backup.sh</div></div>
<p>کدام اصلاح منطقی‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) تبدیل <code>cron</code> به <code>last</code></button>
    <button onclick="selectOption(this)">B) استفاده از مسیر کامل Script و بررسی Log</button>
    <button onclick="selectOption(this)">C) حذف زمان‌بندی</button>
    <button onclick="selectOption(this)">D) استفاده از <code>at</code> برای اجرای روزانه</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B ✅</strong><br>Cron ممکن است Environment و <code>PATH</code> متفاوتی داشته باشد. استفاده از مسیر کامل مانند:<br><code>0 2 * * * /usr/local/bin/backup.sh >> /tmp/backup.log 2>&1</code><br>عیب‌یابی را آسان‌تر می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>مدیر سیستم می‌خواهد بررسی کند یک User در روزهای گذشته چه زمان‌هایی وارد سیستم شده است. کدام Command مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>cron user</code></button>
    <button onclick="selectOption(this)">B) <code>at user</code></button>
    <button onclick="selectOption(this)">C) <code>last username</code></button>
    <button onclick="selectOption(this)">D) <code>nohup username</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C ✅</strong><br><code>last</code> برای بررسی Login History استفاده می‌شود و می‌توان نام User را نیز به آن داد.</div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی فصل ۹</h3>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">at              → اجرای یک‌باره
atq             → نمایش Jobهای at
atrm            → حذف Job
cron            → اجرای دوره‌ای
crontab -e      → ویرایش Schedule
crontab -l      → نمایش Schedule
*               → هر مقدار
*/5             → هر 5 واحد
last            → Login History</div></div>
    <p><strong>✅ پایان فصل نهم</strong></p>
    <p>با این جلسه، سرفصل‌های فصل ۹ کامل شد:</p>
    <div class="code-container"><span class="code-label">فصل ۹</span><div class="code-block no-prompt">1. Shell Fundamentals
2. Variables &amp; Input/Output
3. Operators &amp; Exit Status
4. Conditions
5. Loops &amp; User Interaction
6. Shell Utilities &amp; Process Execution
7. Job Scheduling &amp; Login History</div></div>
    <p><strong>فصل بعد: فصل دهم — امنیت و ارتباطات امن</strong></p>
    <p>جلسه ۱: <strong>Security Fundamentals — Intro + Variables</strong></p>
</div>
