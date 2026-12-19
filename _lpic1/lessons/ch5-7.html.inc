
<div class="section-header">
    <div class="section-badge">۵</div>
    <div>
        <h1>Docker + KVM</h1>
        <div class="meta">بوت، سیستم‌عامل و مجازی‌سازی · بخش ۷ از ۸</div>
    </div>
</div>

<blockquote>این جلسه عمداً دو مفهوم را کنار هم می‌آورد: <strong>Docker/Container</strong> برای Virtualisation در سطح Application و <strong>KVM</strong> برای Virtualisation در سطح Machine. این تفاوت، پایه‌ای است که در جلسه بعد برای Proxmox به آن نیاز داریم.</blockquote>

<h2>اهداف یادگیری</h2>
<p>در پایان جلسه باید بتوانی:</p>
<ol>
    <li>تفاوت <strong>Container و VM</strong> را توضیح بدهی.</li>
    <li>مفاهیم اصلی Docker مثل <strong>Image، Container، Registry و Volume</strong> را بشناسی.</li>
    <li>دستورات پایه Docker برای دریافت Image، ساخت، اجرا، توقف و حذف Container را اجرا کنی.</li>
    <li>مفهوم <strong>KVM</strong> و جایگاه آن در Linux Virtualisation را توضیح بدهی.</li>
    <li>تفاوت KVM با Docker را درک کنی.</li>
</ol>

<hr>

<h2>معرفی جلسه</h2>
<p>در جلسه قبل گفتیم:</p>

<div class="code-container"><span class="code-label">VM</span><div class="code-block no-prompt">VM
├── Guest OS
├── Applications
└── Virtual Hardware</div></div>

<p>اما Container معمولاً این‌طور است:</p>

<div class="code-container"><span class="code-label">Container</span><div class="code-block no-prompt">Linux Kernel
     │
     └── Container Runtime
            │
       ┌────┼────┐
       ↓    ↓    ↓
      C1   C2   C3</div></div>

<p>پس سؤال اصلی:</p>
<blockquote>اگر برای اجرای یک Application مجبور نباشیم یک OS کامل بالا بیاوریم، چه می‌شود؟</blockquote>
<p>پاسخ: <strong>Container</strong></p>
<p>و در Linux برای Virtual Machine هم یک فناوری بسیار مهم داریم:</p>
<blockquote><strong>KVM — Kernel-based Virtual Machine</strong></blockquote>
<p>پس:</p>

<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Docker → Container
KVM    → Virtual Machine</div></div>

<hr>

<h2>Docker و Container</h2>

<h3>Container چیست؟ ⭐⭐⭐</h3>
<p>Container یک محیط ایزوله برای اجرای Application است که معمولاً <strong>Kernel سیستم Host را به اشتراک می‌گذارد</strong>.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">نمونه</span><div class="code-block no-prompt">Host Linux Kernel
       │
 ┌─────┼─────┐
 ↓     ↓     ↓
Web   DB    App
C1    C2    C3</div></div>

<p>هر Container می‌تواند:</p>
<ul>
    <li>Filesystem خودش</li>
    <li>Processهای خودش</li>
    <li>Network خودش</li>
    <li>Environment خودش</li>
</ul>
<p>را داشته باشد.</p>
<p>اما Kernel جداگانه‌ای مثل VM ندارد.</p>

<hr>

<h3>Container در برابر VM ⭐⭐⭐</h3>
<p>این تفاوت را خیلی خوب یاد بگیر:</p>

<div class="table-wrap">
<table>
<thead><tr><th>VM</th><th>Container</th></tr></thead>
<tbody>
<tr><td>Guest OS کامل</td><td>معمولاً بدون Guest Kernel مستقل</td></tr>
<tr><td>Hypervisor</td><td>Container Runtime</td></tr>
<tr><td>سنگین‌تر</td><td>سبک‌تر</td></tr>
<tr><td>Boot OS</td><td>اجرای Process/Application</td></tr>
<tr><td>Isolation در سطح VM</td><td>Isolation در سطح OS/Process</td></tr>
<tr><td>مناسب اجرای OSهای مختلف</td><td>مناسب اجرای Applicationها</td></tr>
</tbody>
</table>
</div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">VM</span><div class="code-block no-prompt">Host
 ↓
Hypervisor
 ↓
VM
 ↓
Linux Kernel
 ↓
Application</div></div>

<p>اما:</p>

<div class="code-container"><span class="code-label">Container</span><div class="code-block no-prompt">Host
 ↓
Linux Kernel
 ↓
Container Runtime
 ↓
Container
 ↓
Application</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکته امتحانی ⭐</strong><br>
Container را <strong>VM کوچک‌شده</strong> تصور نکن.
<p>معماری این دو متفاوت است.</p>
</div></div>

<hr>

<h2>Docker چیست؟ ⭐⭐⭐</h2>
<p>Docker یک پلتفرم برای <strong>ساخت، اجرا و مدیریت Containerها</strong> است.</p>
<p>به زبان ساده:</p>

<div class="code-container"><span class="code-label">Docker</span><div class="code-block no-prompt">Docker
  ↓
Container Management
  ↓
Application Isolation</div></div>

<p>Docker خودش Kernel جداگانه‌ای برای Container نمی‌سازد؛ Containerها از قابلیت‌های Kernel استفاده می‌کنند.</p>

<hr>

<h3>Docker Architecture</h3>
<p>مدل ساده:</p>

<div class="code-container"><span class="code-label">معماری</span><div class="code-block no-prompt">             Docker Client
                  │
                  ↓
             Docker Daemon
                  │
        ┌─────────┼─────────┐
        ↓         ↓         ↓
    Container  Container  Container</div></div>

<p>در سیستم‌های جدید Docker معمولاً از اجزای بیشتری در پشت صحنه استفاده می‌کند، اما برای LPIC-1 همین مدل ذهنی کافی است:</p>
<blockquote>Client به Docker Engine/Daemon درخواست می‌دهد و Docker Containerها را مدیریت می‌کند.</blockquote>

<hr>

<h2>Image چیست؟ ⭐⭐⭐</h2>
<p>یکی از مهم‌ترین مفاهیم Docker:</p>
<blockquote><strong>Image = Template برای ساخت Container</strong></blockquote>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">Image</span><div class="code-block no-prompt">Ubuntu Image
     ↓
 ┌───┼───┐
 ↓   ↓   ↓
C1  C2  C3</div></div>

<p>یک Image می‌تواند مبنای چند Container باشد.</p>
<p>Image معمولاً شامل موارد موردنیاز برای اجرای Application است، مثل:</p>
<ul>
    <li>Filesystem Layer</li>
    <li>Application</li>
    <li>Libraries</li>
    <li>Configurationهای لازم</li>
</ul>
<p>اما Container یک <strong>Instance در حال اجرا</strong> از Image است.</p>
<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Image
  │
  ├──→ Container 1
  ├──→ Container 2
  └──→ Container 3</div></div>

<hr>

<h3>Image و Container را اشتباه نگیری</h3>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">دریافت Image</span><div class="code-block">docker pull nginx</div></div>

<p>یک <strong>Image</strong> دریافت می‌کند.</p>
<p>ولی:</p>

<div class="code-container"><span class="code-label">اجرای Container</span><div class="code-block">docker run nginx</div></div>

<p>بر اساس Image یک <strong>Container</strong> ایجاد و اجرا می‌کند.</p>

<hr>

<h2>Registry چیست؟ ⭐⭐</h2>
<p>Imageها باید از جایی دریافت یا در جایی ذخیره شوند.</p>
<p>این محل را <strong>Registry</strong> می‌گوییم.</p>
<p>یکی از معروف‌ترین Registryها:</p>
<blockquote>Docker Hub</blockquote>
<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Registry
    │
    ↓
 docker pull
    │
    ↓
 Local Image
    │
    ↓
 docker run
    │
    ↓
 Container</div></div>

<p>پس:</p>

<div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Registry → محل نگهداری Image
Image    → Template
Container → Instance اجراشده</div></div>

<hr>

<h2>شروع کار با Docker</h2>
<p>فرض کنیم Docker روی سیستم نصب است.</p>
<p>برای بررسی:</p>

<div class="code-container"><span class="code-label">نسخه</span><div class="code-block">docker --version</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">اطلاعات</span><div class="code-block">docker info</div></div>

<hr>

<h3>دریافت Image ⭐⭐⭐</h3>
<p>برای دریافت یک Image:</p>

<div class="code-container"><span class="code-label">pull</span><div class="code-block">docker pull nginx</div></div>

<p>Docker Image مربوط به <code>nginx</code> را از Registry دریافت می‌کند.</p>

<hr>

<h3>دیدن Imageها</h3>

<div class="code-container"><span class="code-label">لیست</span><div class="code-block">docker images</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">لیست</span><div class="code-block">docker image ls</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">خروجی</span><div class="code-block no-prompt">REPOSITORY   TAG       IMAGE ID
nginx        latest    ...
ubuntu       latest    ...</div></div>

<hr>

<h3>اجرای Container ⭐⭐⭐</h3>
<p>مهم‌ترین دستور:</p>

<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">docker run nginx</div></div>

<p>Docker در صورت نیاز:</p>
<ol>
    <li>Image را پیدا می‌کند.</li>
    <li>اگر موجود نباشد، آن را دریافت می‌کند.</li>
    <li>Container می‌سازد.</li>
    <li>Container را اجرا می‌کند.</li>
</ol>
<p>یعنی:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">docker run
   ↓
Image
   ↓
Container
   ↓
Running</div></div>

<hr>

<h3>اجرای Background</h3>
<p>اگر بخواهیم Container در Background اجرا شود:</p>

<div class="code-container"><span class="code-label">detached</span><div class="code-block">docker run -d nginx</div></div>

<p><code>-d</code> یعنی:</p>
<blockquote>Detached</blockquote>
<p>یعنی Terminal را به Process اصلی Container متصل نگه نمی‌دارد.</p>

<hr>

<h3>نام‌گذاری Container ⭐⭐</h3>
<p>می‌توانیم برای Container نام تعیین کنیم:</p>

<div class="code-container"><span class="code-label">با نام</span><div class="code-block">docker run -d --name web nginx</div></div>

<p>حالا Container نام:</p>

<div class="code-container"><span class="code-label">نام</span><div class="code-block no-prompt">web</div></div>

<p>دارد.</p>
<p>این کار مدیریت Container را ساده‌تر می‌کند.</p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">توقف</span><div class="code-block">docker stop web</div></div>

<hr>

<h2>مشاهده Containerها ⭐⭐⭐</h2>
<p>برای دیدن Containerهای در حال اجرا:</p>

<div class="code-container"><span class="code-label">در حال اجرا</span><div class="code-block">docker ps</div></div>

<p>برای دیدن <strong>همه</strong> Containerها، حتی متوقف‌شده‌ها:</p>

<div class="code-container"><span class="code-label">همه</span><div class="code-block">docker ps -a</div></div>

<p>این تفاوت مهم است.</p>

<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">docker ps
   ↓
Running

docker ps -a
   ↓
All</div></div>

<hr>

<h2>Stop و Start کردن Container ⭐⭐⭐</h2>
<p>برای توقف:</p>

<div class="code-container"><span class="code-label">توقف</span><div class="code-block">docker stop web</div></div>

<p>برای اجرای دوباره Container متوقف‌شده:</p>

<div class="code-container"><span class="code-label">اجرای مجدد</span><div class="code-block">docker start web</div></div>

<p>تفاوت مهم:</p>

<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">stop
 ↓
Container متوقف می‌شود

start
 ↓
همان Container دوباره اجرا می‌شود</div></div>

<p>اما:</p>

<div class="code-container"><span class="code-label">run</span><div class="code-block">docker run nginx</div></div>

<p>معمولاً یک <strong>Container جدید</strong> ایجاد می‌کند.</p>

<div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>اشتباه رایج ⚠️</strong><br>
<p>این دو را با هم اشتباه نکن:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block">docker start web</div></div>
<p>و:</p>
<div class="code-container"><span class="code-label">مقایسه</span><div class="code-block">docker run nginx</div></div>
<p>اولی Container موجود را Start می‌کند؛ دومی برای اجرای Image می‌تواند Container جدید بسازد.</p>
</div></div>

<hr>

<h2>حذف Container ⭐⭐</h2>
<p>برای حذف Container:</p>

<div class="code-container"><span class="code-label">حذف</span><div class="code-block">docker rm web</div></div>

<p>اگر Container Running باشد، معمولاً ابتدا باید Stop شود:</p>

<div class="code-container"><span class="code-label">ترتیب</span><div class="code-block">docker stop web
docker rm web</div></div>

<hr>

<h2>حذف Image ⭐⭐</h2>
<p>برای حذف Image:</p>

<div class="code-container"><span class="code-label">حذف Image</span><div class="code-block">docker rmi nginx</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">حذف Image</span><div class="code-block">docker image rm nginx</div></div>

<p>تفاوت:</p>

<div class="code-container"><span class="code-label">تفاوت</span><div class="code-block no-prompt">docker rm
   → Container

docker rmi
   → Image</div></div>

<p>این دو مورد سؤال خوبی برای آزمون هستند.</p>

<hr>

<h2>اجرای Shell داخل Container ⭐⭐⭐</h2>
<p>فرض کن یک Container از Ubuntu اجرا کرده‌ای.</p>
<p>می‌توانی یک Shell داخل آن اجرا کنی:</p>

<div class="code-container"><span class="code-label">exec</span><div class="code-block">docker exec -it myubuntu bash</div></div>

<p>معنی مهم گزینه‌ها:</p>

<div class="code-container"><span class="code-label">گزینه‌ها</span><div class="code-block no-prompt">-i → Interactive
-t → TTY</div></div>

<p>بنابراین:</p>

<div class="code-container"><span class="code-label">ترکیب</span><div class="code-block">docker exec -it</div></div>

<p>برای تعامل با Shell داخل Container بسیار رایج است.</p>

<hr>

<h3><code>exec</code> با <code>run</code> فرق دارد</h3>
<p>این تفاوت مهم است:</p>

<div class="code-container"><span class="code-label">run</span><div class="code-block">docker run ...</div></div>

<p>→ ایجاد/اجرای Container</p>
<p>اما:</p>

<div class="code-container"><span class="code-label">exec</span><div class="code-block">docker exec ...</div></div>

<p>→ اجرای یک Command داخل <strong>Container موجود و در حال اجرا</strong></p>
<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block">docker exec -it web bash</div></div>

<p>یعنی:</p>
<blockquote>داخل Container موجود <code>web</code> یک Bash اجرا کن.</blockquote>

<hr>

<h2>Port Mapping ⭐⭐⭐</h2>
<p>فرض کن داخل Container یک Web Server روی Port 80 اجرا می‌شود.</p>
<p>این Port داخل Container است:</p>

<div class="code-container"><span class="code-label">داخل Container</span><div class="code-block no-prompt">Container
Port 80</div></div>

<p>اما می‌خواهیم از Host با Port 8080 به آن دسترسی داشته باشیم.</p>
<p>می‌توانیم:</p>

<div class="code-container"><span class="code-label">Port Mapping</span><div class="code-block">docker run -d -p 8080:80 --name web nginx</div></div>

<p>استفاده کنیم.</p>
<p>معنی:</p>

<div class="code-container"><span class="code-label">تفسیر</span><div class="code-block no-prompt">Host Port : Container Port
     8080 : 80</div></div>

<p>مدل:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Browser
   ↓
Host:8080
   ↓
Container:80
   ↓
Nginx</div></div>

<div class="box important"><i class="fas fa-star"></i><div><strong>نکته امتحانی ⭐</strong><br>
<p>در:</p>
<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">-p 8080:80</div></div>
<p>عدد سمت چپ:</p>
<blockquote>Host</blockquote>
<p>عدد سمت راست:</p>
<blockquote>Container</blockquote>
</div></div>

<hr>

<h2>Volume ⭐⭐⭐</h2>
<p>یکی از مشکلات Container این است که اگر داده فقط داخل لایه writable خود Container باشد، مدیریت Persistence می‌تواند مشکل‌ساز شود.</p>
<p>برای نگهداری داده مستقل از عمر Container از <strong>Volume</strong> استفاده می‌کنیم.</p>
<p>مدل:</p>

<div class="code-container"><span class="code-label">مدل</span><div class="code-block no-prompt">Host
 │
 └── Volume
       │
       ↓
   Container</div></div>

<p>مثلاً:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block">docker run -d \
  --name db \
  -v mydata:/data \
  some-image</div></div>

<p>مفهوم اصلی:</p>

<div class="code-container"><span class="code-label">ارتباط</span><div class="code-block no-prompt">Container
   ↕
Volume</div></div>

<p>Volume برای داده‌هایی که باید مستقل از عمر Container باقی بمانند بسیار مهم است.</p>

<hr>

<h2>Docker Networking — در حد LPIC-1 ⭐⭐</h2>
<p>Containerها Network Interface و Network Stack ایزوله‌شده دارند.</p>
<p>Docker می‌تواند برای آن‌ها Network ایجاد کند.</p>
<p>مدل ساده:</p>

<div class="code-container"><span class="code-label">شبکه</span><div class="code-block no-prompt">Host
 │
Docker Network
 ├── Container 1
 ├── Container 2
 └── Container 3</div></div>

<p>لازم نیست در این مرحله وارد جزئیات پیچیده Docker Networking شوی.</p>
<p>برای LPIC-1 در این جلسه بیشتر این مفهوم مهم است:</p>
<blockquote>Containerها می‌توانند Network مستقل و قابل مدیریت داشته باشند.</blockquote>

<hr>

<h2>KVM چیست؟ ⭐⭐⭐</h2>
<p>حالا برویم سراغ بخش دوم جلسه.</p>
<p><strong>KVM</strong> مخفف:</p>
<blockquote>Kernel-based Virtual Machine</blockquote>
<p>است.</p>
<p>KVM یک فناوری Virtualisation در Linux است که قابلیت Virtual Machine را در Kernel Linux فراهم می‌کند.</p>
<p>مدل ذهنی:</p>

<div class="code-container"><span class="code-label">KVM</span><div class="code-block no-prompt">Physical Hardware
       ↓
 Linux Kernel
       ↓
      KVM
       ↓
   Virtual Machines</div></div>

<hr>

<h3>KVM دقیقاً چه چیزی است؟</h3>
<p>یک نکته مهم:</p>
<blockquote>KVM را نباید صرفاً یک برنامه معمولی مثل Docker در نظر بگیری.</blockquote>
<p>KVM در Linux به‌صورت Kernel Module پیاده‌سازی شده و از قابلیت‌های Virtualisation پردازنده استفاده می‌کند.</p>
<p>ماژول‌های مهم:</p>

<div class="code-container"><span class="code-label">ماژول‌ها</span><div class="code-block no-prompt">kvm
kvm_intel
kvm_amd</div></div>

<p>بسته به CPU.</p>

<hr>

<h3>بررسی KVM</h3>
<p>برای بررسی ماژول‌ها:</p>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">lsmod | grep kvm</div></div>

<p>ممکن است مثلاً ببینی:</p>

<div class="code-container"><span class="code-label">خروجی Intel</span><div class="code-block no-prompt">kvm_intel
kvm</div></div>

<p>روی AMD ممکن است:</p>

<div class="code-container"><span class="code-label">خروجی AMD</span><div class="code-block no-prompt">kvm_amd
kvm</div></div>

<p>را ببینی.</p>

<hr>

<h2>KVM و QEMU ⭐⭐⭐</h2>
<p>در عمل معمولاً نام KVM را کنار <strong>QEMU</strong> می‌بینیم.</p>
<p>این دو نقش یکسانی ندارند.</p>
<p>مدل ساده:</p>

<div class="code-container"><span class="code-label">رابطه</span><div class="code-block no-prompt">          QEMU
           │
           ↓
     VM Management
           │
           ↓
          KVM
           │
           ↓
       CPU Hardware</div></div>

<h4>KVM</h4>
<p>Virtualisation را با کمک Kernel و Hardware انجام می‌دهد.</p>

<h4>QEMU</h4>
<p>وظیفه شبیه‌سازی/ارائه Virtual Hardware و اجرای VM را بر عهده می‌گیرد و می‌تواند از KVM برای Hardware Acceleration استفاده کند.</p>
<p>برای LPIC-1 لازم نیست وارد معماری داخلی QEMU شوی.</p>
<p>فقط این ارتباط را حفظ کن:</p>
<blockquote><strong>QEMU + KVM = ترکیب بسیار رایج برای اجرای VM روی Linux</strong></blockquote>

<hr>

<h2>بررسی پشتیبانی Virtualisation</h2>
<p>همان‌طور که در جلسه قبل دیدیم:</p>

<div class="code-container"><span class="code-label">بررسی CPU</span><div class="code-block">grep -E 'vmx|svm' /proc/cpuinfo</div></div>

<p>یا:</p>

<div class="code-container"><span class="code-label">lscpu</span><div class="code-block">lscpu</div></div>

<p>می‌توانیم اطلاعات CPU و قابلیت‌های Virtualisation را بررسی کنیم.</p>
<p>در سیستم Intel معمولاً:</p>

<div class="code-container"><span class="code-label">Intel</span><div class="code-block no-prompt">vmx</div></div>

<p>و در AMD:</p>

<div class="code-container"><span class="code-label">AMD</span><div class="code-block no-prompt">svm</div></div>

<p>دیده می‌شود.</p>

<hr>

<h2>KVM در برابر Docker ⭐⭐⭐</h2>
<p>این مهم‌ترین مقایسه جلسه است:</p>

<div class="table-wrap">
<table>
<thead><tr><th>KVM</th><th>Docker</th></tr></thead>
<tbody>
<tr><td>Virtual Machine</td><td>Container</td></tr>
<tr><td>Guest OS دارد</td><td>معمولاً Guest Kernel ندارد</td></tr>
<tr><td>Virtual Hardware</td><td>Process/Application Isolation</td></tr>
<tr><td>KVM + QEMU</td><td>Docker Engine/Runtime</td></tr>
<tr><td>منابع بیشتر</td><td>معمولاً سبک‌تر</td></tr>
<tr><td>مناسب اجرای OS کامل</td><td>مناسب Application</td></tr>
</tbody>
</table>
</div>

<p>مدل:</p>

<div class="code-container"><span class="code-label">KVM</span><div class="code-block no-prompt">Hardware
 ↓
Linux
 ↓
KVM/QEMU
 ↓
VM
 ↓
Guest OS
 ↓
Application</div></div>

<p>در مقابل:</p>

<div class="code-container"><span class="code-label">Docker</span><div class="code-block no-prompt">Hardware
 ↓
Linux Kernel
 ↓
Docker
 ↓
Container
 ↓
Application</div></div>

<hr>

<h2>یک نکته بسیار مهم درباره Docker</h2>
<p>فرض کن Host سیستم‌عامل Linux دارد.</p>
<p>Container می‌تواند مثلاً User Space مربوط به Ubuntu داشته باشد:</p>

<div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Ubuntu Container
     ↓
Ubuntu User Space
     ↓
Host Linux Kernel</div></div>

<p>یعنی وجود فایل‌های Ubuntu در Container به این معنی نیست که یک Ubuntu Kernel مستقل داخل آن اجرا می‌شود.</p>
<p>به همین دلیل Container بسیار سبک‌تر از VM است.</p>

<hr>

<h2>سناریوی ترکیبی</h2>

<h3>سناریو: Web Lab</h3>
<p>فرض کن یک Linux Server داری و می‌خواهی:</p>
<ul>
    <li>یک VM برای تست یک Linux کامل داشته باشی.</li>
    <li>یک Web Server را با Docker اجرا کنی.</li>
</ul>

<h4>بخش اول — VM با KVM</h4>
<p>معماری:</p>

<div class="code-container"><span class="code-label">VM</span><div class="code-block no-prompt">Physical Server
      ↓
 Linux Host
      ↓
   KVM/QEMU
      ↓
 AlmaLinux VM</div></div>

<p>VM یک Guest OS کامل دارد.</p>

<h4>بخش دوم — Web Server با Docker</h4>
<p>روی همان Host:</p>

<div class="code-container"><span class="code-label">Container</span><div class="code-block no-prompt">Linux Host
    ↓
 Docker
    ↓
 Nginx Container</div></div>

<p>اجرای آن:</p>

<div class="code-container"><span class="code-label">اجرا</span><div class="code-block">docker run -d \
  --name web \
  -p 8080:80 \
  nginx</div></div>

<p>حالا:</p>

<div class="code-container"><span class="code-label">جریان</span><div class="code-block no-prompt">Host:8080
    ↓
Container:80
    ↓
Nginx</div></div>

<h4>بخش سوم — بررسی Container</h4>

<div class="code-container"><span class="code-label">بررسی</span><div class="code-block">docker ps</div></div>

<p>باید Container را ببینی.</p>

<h4>بخش چهارم — ورود به Container</h4>

<div class="code-container"><span class="code-label">ورود</span><div class="code-block">docker exec -it web bash</div></div>

<p>حالا داخل Container هستی.</p>

<h4>بخش پنجم — توقف</h4>

<div class="code-container"><span class="code-label">توقف</span><div class="code-block">docker stop web</div></div>

<p>و برای اجرای دوباره:</p>

<div class="code-container"><span class="code-label">اجرای مجدد</span><div class="code-block">docker start web</div></div>

<h4>نتیجه</h4>
<p>یک Server داریم که همزمان:</p>

<div class="code-container"><span class="code-label">ساختار نهایی</span><div class="code-block no-prompt">Physical Server
      │
      └── Linux
          │
          ├── KVM
          │    └── Linux VM
          │
          └── Docker
               └── Nginx Container</div></div>

<p>این سناریو نمونه خوبی از استفاده همزمان VM و Container است.</p>

<hr>

<h2>نکات مهم</h2>

<h3>Docker ⭐⭐⭐</h3>
<ul>
    <li>Image = Template</li>
    <li>Container = Instance اجرایی Image</li>
    <li>Registry = محل نگهداری Image</li>
    <li><code>docker pull</code> = دریافت Image</li>
    <li><code>docker run</code> = ایجاد/اجرای Container</li>
    <li><code>docker ps</code> = Containerهای Running</li>
    <li><code>docker ps -a</code> = همه Containerها</li>
    <li><code>docker stop</code> = توقف</li>
    <li><code>docker start</code> = اجرای دوباره Container موجود</li>
    <li><code>docker rm</code> = حذف Container</li>
    <li><code>docker rmi</code> = حذف Image</li>
    <li><code>docker exec -it</code> = اجرای Shell/Command داخل Container</li>
    <li><code>-p HOST:CONTAINER</code> = Port Mapping</li>
    <li>Volume = نگهداری Persistent Data</li>
</ul>

<h3>KVM ⭐⭐⭐</h3>
<ul>
    <li>KVM = Kernel-based Virtual Machine</li>
    <li>KVM فناوری Virtualisation در Linux است.</li>
    <li><code>kvm_intel</code> برای Intel</li>
    <li><code>kvm_amd</code> برای AMD</li>
    <li>معمولاً همراه QEMU استفاده می‌شود.</li>
    <li>KVM → VM</li>
    <li>Docker → Container</li>
</ul>

<hr>

<h2>جمع‌بندی مفهومی — به سبک فاینمن</h2>
<p>دو روش برای جدا کردن Workloadها داریم.</p>

<h3>روش اول: VM</h3>
<p>می‌گویی:</p>
<blockquote>«برای این سیستم یک کامپیوتر مجازی کامل بساز.»</blockquote>
<p>پس:</p>

<div class="code-container"><span class="code-label">VM</span><div class="code-block no-prompt">VM
 ├── Virtual CPU
 ├── Virtual RAM
 ├── Virtual Disk
 ├── Guest Kernel
 └── Applications</div></div>

<p>KVM در اینجا نقش مهمی دارد.</p>

<h3>روش دوم: Container</h3>
<p>می‌گویی:</p>
<blockquote>«من یک OS کامل نمی‌خواهم؛ فقط این Application را در محیطی جدا اجرا کن.»</blockquote>
<p>پس:</p>

<div class="code-container"><span class="code-label">Container</span><div class="code-block no-prompt">Host Kernel
    │
    ├── Container A → Web
    ├── Container B → DB
    └── Container C → App</div></div>

<p>Docker این محیط را مدیریت می‌کند.</p>
<p>بنابراین:</p>
<blockquote><strong>VM یک کامپیوتر مجازی می‌سازد؛ Container یک محیط ایزوله برای اجرای Application می‌سازد.</strong></blockquote>
<p>این مهم‌ترین جمله جلسه است.</p>

<hr>

<h2>Cheat Sheet</h2>

<div class="code-container"><span class="code-label">خلاصه سریع</span><div class="code-block no-prompt">docker pull IMAGE                 → دریافت Image
docker images                     → لیست Imageها
docker run -d --name web nginx    → اجرای Container
docker ps                         → Containerهای Running
docker ps -a                      → همه Containerها
docker stop/start web             → توقف/اجرای دوباره
docker exec -it web bash          → Shell داخل Container
docker rm web / docker rmi IMAGE  → حذف Container / Image
-p HOST:CONTAINER                 → Port Mapping
KVM + QEMU                        → اجرای VM روی Linux
lsmod | grep kvm                  → بررسی KVM Modules</div></div>

<hr>

<h2>تست پایانی</h2>

<div class="quiz-card"><p>❓ سؤال ۱</p>
<p>کدام گزینه تفاوت Image و Container را درست بیان می‌کند؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Image در حال اجراست و Container فقط یک فایل است.</button>
    <button onclick="selectOption(this)">B) Image معمولاً Template است و Container نمونه اجرایی آن است.</button>
    <button onclick="selectOption(this)">C) هر Container یک Kernel مستقل دارد.</button>
    <button onclick="selectOption(this)">D) Image فقط برای Virtual Machine استفاده می‌شود.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>مدل: <code>Image</code> → <code>Container</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۲</p>
<p>دستور زیر چه کاری انجام می‌دهد؟</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">docker run -d --name web nginx</div></div>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) فقط Image <code>nginx</code> را حذف می‌کند.</button>
    <button onclick="selectOption(this)">B) یک Container به نام <code>web</code> ایجاد و در Background اجرا می‌کند.</button>
    <button onclick="selectOption(this)">C) Container موجود <code>web</code> را متوقف می‌کند.</button>
    <button onclick="selectOption(this)">D) فقط Image را دانلود می‌کند و Container نمی‌سازد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br><code>run</code> برای ایجاد/اجرای Container است و <code>-d</code> آن را Detached اجرا می‌کند.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۳</p>
<p>برای دیدن تمام Containerها، حتی Containerهای متوقف‌شده، کدام دستور درست است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) <code>docker ps</code></button>
    <button onclick="selectOption(this)">B) <code>docker images</code></button>
    <button onclick="selectOption(this)">C) <code>docker ps -a</code></button>
    <button onclick="selectOption(this)">D) <code>docker list-all</code></button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br><code>docker ps</code> → Running، <code>docker ps -a</code> → All</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۴</p>
<p>در دستور زیر:</p>
<div class="code-container"><span class="code-label">دستور</span><div class="code-block">docker run -p 8080:80 nginx</div></div>
<p>Port <code>8080</code> چه چیزی است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Port داخل Container</button>
    <button onclick="selectOption(this)">B) Port مربوط به Kernel</button>
    <button onclick="selectOption(this)">C) Port روی Host</button>
    <button onclick="selectOption(this)">D) Port Registry</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>ترتیب: <code>-p HOST:CONTAINER</code> → <code>8080:80</code> پس <code>8080</code> روی Host و <code>80</code> داخل Container است.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۵</p>
<p>کدام گزینه درباره KVM صحیح است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) KVM یک Container Runtime است.</button>
    <button onclick="selectOption(this)">B) KVM فناوری Virtualisation مبتنی بر Linux Kernel است.</button>
    <button onclick="selectOption(this)">C) KVM فقط روی Windows اجرا می‌شود.</button>
    <button onclick="selectOption(this)">D) KVM جایگزین Docker برای اجرای Container است.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>KVM قابلیت Virtualisation را در Linux فراهم می‌کند و معمولاً همراه QEMU برای اجرای VM استفاده می‌شود.</div>
</div>

<div class="quiz-card"><p>❓ سؤال ۶</p>
<p>Administrator می‌خواهد یک Linux کامل را داخل یک محیط مجازی اجرا کند. کدام گزینه مناسب‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) Docker Container</button>
    <button onclick="selectOption(this)">B) KVM Virtual Machine</button>
    <button onclick="selectOption(this)">C) <code>docker exec</code></button>
    <button onclick="selectOption(this)">D) Docker Image</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: B</strong><br>چون VM یک Guest OS کامل دارد: <code>KVM/QEMU → VM → Guest Linux</code></div>
</div>

<div class="quiz-card"><p>❓ سؤال ۷ — سناریویی</p>
<p>یک Administrator می‌خواهد روی Linux Host دو چیز داشته باشد:</p>
<ol>
    <li>یک Debian کامل برای آزمایش Kernel</li>
    <li>یک Nginx سبک برای Web Service</li>
</ol>
<p>کدام طراحی منطقی‌تر است؟</p>
<div class="quiz-options">
    <button onclick="selectOption(this)">A) هر دو را به‌صورت Docker Container اجرا کند.</button>
    <button onclick="selectOption(this)">B) هر دو را به‌صورت KVM VM اجرا کند.</button>
    <button onclick="selectOption(this)">C) Debian را در KVM VM و Nginx را در Docker Container اجرا کند.</button>
    <button onclick="selectOption(this)">D) Debian را با <code>docker exec</code> اجرا کند و Nginx را در KVM قرار دهد.</button>
</div>
<div class="quiz-answer"><strong>✅ پاسخ صحیح: C</strong><br>برای آزمایش Kernel، VM مناسب‌تر است چون Guest OS و Kernel مستقل دارد. برای اجرای یک Web Application سبک، Container انتخاب مناسبی است.</div>
</div>

<div class="summary-box">
    <h3>🎯 Recall نهایی</h3>
    <p>اگر بخواهی جلسه ۷ را در یک دقیقه مرور کنی:</p>
    <div class="code-container"><span class="code-label">خلاصه</span><div class="code-block no-prompt">Image      → Template
Container  → Instance اجراشده
Registry   → محل نگهداری Image
docker run → ایجاد/اجرای Container
docker ps  → Containerهای Running
docker exec → اجرای Command داخل Container
Volume     → Persistent Data
-p H:C     → Host Port → Container Port
KVM        → Linux Virtualisation
QEMU+KVM   → Virtual Machine
Docker     → Container
VM         → Guest OS مستقل</div></div>

    <h3>پل مفهومی به جلسه بعد</h3>
    <p>حالا سه لایه مهم را داریم:</p>
    <div class="code-container"><span class="code-label">سه لایه</span><div class="code-block no-prompt">Physical Hardware
       ↓
      Linux
       │
       ├── KVM → VM
       │
       └── Docker → Container</div></div>
    <p>در <strong>جلسه ۸ — Proxmox</strong> این مفاهیم را کنار هم می‌گذاریم و می‌بینیم یک پلتفرم Virtualisation واقعی چطور VM، Container، Storage و Network را در یک محیط مدیریتی واحد مدیریت می‌کند.</p>
</div>
