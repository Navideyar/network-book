
        <div class="section-header">
            <div class="section-badge">م</div>
            <div>
                <h1>ساخت Lab و نصب AlmaLinux + Debian</h1>
                <div class="meta">مقدمه · بخش ۲ از ۳</div>
            </div>
        </div>

        <p>در جلسه قبل فهمیدیم:</p>
        <div class="code-container"><span class="code-label">مرور</span><div class="code-block no-prompt">Linux → Kernel
GNU → ابزارهای پایه
GNU/Linux → سیستم پایه
Distribution → سیستم Linux آماده</div></div>

        <p>حالا می‌خواهیم <strong>محیط آزمایشگاهی LPIC-1</strong> خودمان را بسازیم.</p>
        <p>هدف این جلسه این است که در پایان، دو ماشین مجازی داشته باشی:</p>
        <div class="code-container"><span class="code-label">ساختار Lab</span><div class="code-block no-prompt">            Host Computer
                 │
      ┌──────────┴──────────┐
      │                     │
      ▼                     ▼
 AlmaLinux VM           Debian VM</div></div>
        <p>و بعداً تمام تمرین‌های دوره را روی همین دو ماشین انجام می‌دهیم.</p>

        <h2>چرا Lab لازم داریم؟</h2>
        <p>LPIC-1 فقط آزمون حفظی نیست.</p>
        <p>مثلاً ممکن است در مورد این دستور بخوانی:</p>
        <div class="code-container"><span class="code-label">دستور</span><div class="code-block">chmod</div></div>
        <p>خواندن توضیحش کافی نیست. باید بتوانی واقعاً اجرا کنی:</p>
        <div class="code-container"><span class="code-label">اجرا</span><div class="code-block">chmod 755 file.txt</div></div>
        <p>و نتیجه را ببینی.</p>
        <p>یا مثلاً در مورد <code>fdisk</code> بهتر است واقعاً یک دیسک مجازی داشته باشی و روی آن تمرین کنی.</p>
        <p>یا در فصل‌های بعد: <code>systemctl</code>، <code>dnf</code>، <code>apt</code>، <code>ssh</code>، <code>mount</code>، <code>LVM</code>، <code>RAID</code> را اجرا خواهیم کرد.</p>
        <div class="box note"><i class="fas fa-lightbulb"></i><div><strong>تعریف Lab</strong>یک محیط امن برای خراب کردن، تعمیر کردن و یاد گرفتن Linux بدون آسیب زدن به سیستم اصلی.</div></div>

        <h2>چرا Virtual Machine؟</h2>
        <p>به‌جای اینکه Linux را مستقیماً روی لپ‌تاپ نصب کنیم، از <strong>Virtual Machine یا VM</strong> استفاده می‌کنیم.</p>
        <p>VM یعنی یک کامپیوتر مجازی که داخل کامپیوتر اصلی ما اجرا می‌شود.</p>
        <div class="code-container"><span class="code-label">ساختار</span><div class="code-block no-prompt">Laptop / PC
│
├── Windows
│
└── VMware
      │
      ├── AlmaLinux VM
      │
      └── Debian VM</div></div>
        <p>در این حالت Windows سیستم اصلی ماست و Linuxها به‌عنوان Guest اجرا می‌شوند.</p>

        <h2>Host و Guest</h2>
        <p>دو اصطلاح مهم:</p>
        <h3>Host</h3>
        <p>سیستم‌عاملی که Virtual Machine روی آن اجرا می‌شود. مثلاً <strong>Windows 11</strong>.</p>
        <h3>Guest</h3>
        <p>سیستم‌عاملی که داخل VM نصب می‌شود. مثلاً <strong>AlmaLinux</strong> یا <strong>Debian</strong>.</p>
        <p>پس:</p>
        <div class="code-container"><span class="code-label">زنجیره</span><div class="code-block no-prompt">Host
 ↓
Virtualization Software
 ↓
Guest</div></div>
        <p>مثلاً:</p>
        <div class="code-container"><span class="code-label">مثال</span><div class="code-block no-prompt">Windows
   ↓
VMware
   ↓
AlmaLinux</div></div>

        <h2>Hypervisor چیست؟</h2>
        <p>هایپروایزر یک لایه نرم‌افزاری (یا سخت‌افزاری) است که وظیفه جداسازی و مدیریت منابع فیزیکی کامپیوتر (پردازنده، حافظه رم، هارد دیسک و کارت شبکه) را بین چندین ماشین مجازی (VM) انجام میدهد.</p>
        <p>به زبان خیلی ساده: هایپروایزر <strong>"دروغگوی ماهری"</strong> است که به هر سیستمعامل مجازی (میزبان) میگوید: "تو مالک کل کامپیوتر هستی"، در حالی که در پس‌زمینه، منابع را بین همه عادلانه تقسیم میکند.</p>
        <p>نمونه‌ها:</p>
        <ul>
            <li>VMware</li>
            <li>VirtualBox</li>
            <li>KVM</li>
        </ul>
        <p>در Lab ما می‌توانی از VMware استفاده کنی.</p>
        <div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته مهم</strong>VM یک کامپیوتر فیزیکی واقعی نیست، ولی برای سیستم‌عامل Guest تا حد زیادی شبیه یک کامپیوتر واقعی رفتار می‌کند.</div></div>

        <h2>منابع VM</h2>
        <p>وقتی VM می‌سازیم، باید منابعی به آن اختصاص دهیم. مهم‌ترین‌ها:</p>
        <h3>CPU</h3>
        <p>مثلاً <code>2 vCPU</code> یعنی VM می‌تواند از دو هسته منطقی CPU استفاده کند.</p>
        <h3>RAM</h3>
        <p>مثلاً <code>2 GB RAM</code> که از RAM سیستم Host مصرف می‌شود.</p>
        <h3>Disk</h3>
        <p>مثلاً <code>20 GB</code> که یک Virtual Disk برای VM ایجاد می‌شود.</p>
        <h3>Network Adapter</h3>
        <p>برای اینکه Linux بتواند با شبکه ارتباط داشته باشد.</p>
        <div class="code-container"><span class="code-label">شبکه</span><div class="code-block no-prompt">VM
 ↓
Virtual Network Adapter
 ↓
Host Network
 ↓
Internet / LAN</div></div>

        <h2>ISO چیست؟</h2>
        <p>برای نصب Linux معمولاً یک فایل ISO داریم. مثلاً <code>AlmaLinux.iso</code> یا <code>Debian.iso</code>.</p>
        <p>ISO را می‌توانیم تقریباً مثل یک DVD نصب در نظر بگیریم. در VM آن را به Virtual CD/DVD Drive متصل می‌کنیم.</p>
        <div class="code-container"><span class="code-label">فرآیند</span><div class="code-block no-prompt">VM Boot
   ↓
Virtual CD/DVD
   ↓
ISO
   ↓
Linux Installer</div></div>

        <h2>Lab ما</h2>
        <p>بر اساس محتوای آموزشی، برای LPIC-1 دو Distribution اصلی را نصب می‌کنیم:</p>
        <h3>AlmaLinux</h3>
        <p>نماینده خانواده Red Hat:</p>
        <div class="code-container"><span class="code-label">AlmaLinux</span><div class="code-block no-prompt">AlmaLinux
    ↓
Red Hat Family
    ↓
RPM
    ↓
DNF</div></div>
        <h3>Debian</h3>
        <p>نماینده خانواده Debian:</p>
        <div class="code-container"><span class="code-label">Debian</span><div class="code-block no-prompt">Debian
    ↓
Debian Family
    ↓
DEB
    ↓
APT / DPKG</div></div>
        <p>این انتخاب به ما اجازه می‌دهد هر دو خانواده مهم را به‌صورت عملی تمرین کنیم.</p>

        <h2>منابع پیشنهادی VM</h2>
        <p>طبق فایل آموزشی: حداقل <strong>2GB RAM</strong> و <strong>20GB Disk</strong> برای نصب اولیه مناسب است.</p>
        <p>اما یک نکته آموزشی مهم: این اعداد را با «منابع پیشنهادی برای Lab راحت» اشتباه نگیری. حداقل یعنی سیستم بتواند نصب و اجرا شود.</p>
        <p>برای کار راحت‌تر، اگر سیستم Host منابع کافی داشته باشد، می‌توانیم بیشتر اختصاص دهیم. مثلاً:</p>
        <div class="code-container"><span class="code-label">پیشنهاد</span><div class="code-block no-prompt">AlmaLinux
RAM: 2-4 GB
CPU: 2 Core
Disk: 20-30 GB

Debian
RAM: 2-4 GB
CPU: 2 Core
Disk: 20-30 GB</div></div>
        <div class="box warning"><i class="fas fa-exclamation-triangle"></i><div><strong>توجه</strong>منابع دقیق را با توجه به سیستم Host تنظیم می‌کنیم؛ قرار نیست تمام RAM یا CPU سیستم اصلی را به VMها بدهیم.</div></div>

        <h2>Full ISO یا Minimal؟</h2>
        <p>این قسمت مهم است. ممکن است هنگام دانلود Linux با گزینه‌هایی مثل <code>Full ISO</code>، <code>Minimal ISO</code>، <code>Netinstall</code> مواجه شوی.</p>
        <p>برای Lab آموزشی ما، <strong>Full ISO انتخاب مناسب‌تری است</strong>.</p>
        <p>چرا؟ چون نسخه Minimal معمولاً بسته‌های کمتری دارد و ممکن است برای نصب ابزارهای موردنیاز مجبور شوی بسته‌های بیشتری را از Repository دانلود کنی.</p>
        <div class="box note"><i class="fas fa-lightbulb"></i><div><strong>نکته</strong>در فایل آموزشی تأکید شده که برای محیط آموزشی LPIC-1، Full ISO مسیر مطمئن‌تری است؛ مخصوصاً با توجه به مشکلات احتمالی دسترسی به Repositoryها و اینترنت.</div></div>

        <h2>نصب AlmaLinux</h2>
        <p>فرآیند کلی:</p>
        <div class="code-container"><span class="code-label">مراحل</span><div class="code-block no-prompt">AlmaLinux ISO
      ↓
Create VM
      ↓
CPU / RAM / Disk
      ↓
Attach ISO
      ↓
Boot
      ↓
Installer
      ↓
Partitioning
      ↓
Network
      ↓
User
      ↓
Install
      ↓
Reboot</div></div>
        <p>در هنگام نصب معمولاً با مواردی مثل این مواجه می‌شوی: Language، Keyboard، Time Zone، Disk، Network، User، Root، Installation.</p>

        <h2>Partitioning چیست؟</h2>
        <p>در زمان نصب، باید مشخص کنیم Linux چگونه از Disk استفاده کند. مثلاً:</p>
        <div class="code-container"><span class="code-label">دیسک</span><div class="code-block no-prompt">Disk
│
├── Partition 1
│
├── Partition 2
│
└── ...</div></div>
        <p>در فصل سوم به‌صورت جدی‌تر سراغ <code>fdisk</code>، <code>LVM</code>، <code>RAID</code>، <code>mount</code>، <code>filesystem</code> می‌رویم. پس فعلاً لازم نیست وارد جزئیات Partitioning شویم.</p>
        <p>فقط مفهوم را بفهم: Installer باید بداند فایل‌های Linux را روی کدام بخش Disk قرار دهد.</p>

        <h2>User و Root</h2>
        <p>در نصب Linux معمولاً با مفهوم User و Root روبه‌رو می‌شوی.</p>
        <h3>User معمولی</h3>
        <p>برای کارهای روزمره. مثلاً <code>navid</code>.</p>
        <h3>Root</h3>
        <p>کاربر Administrator اصلی Linux است. <code>root</code> تقریباً بالاترین سطح دسترسی را دارد.</p>
        <div class="box important"><i class="fas fa-info-circle"></i><div><strong>نکته امنیتی</strong>با Root نباید بی‌دلیل همه کارها را انجام داد. در فصل‌های Permission و <code>sudo</code> مفصل‌تر بررسی می‌کنیم.</div></div>

        <h2>نصب Debian</h2>
        <p>حالا همین روند را برای Debian داریم:</p>
        <div class="code-container"><span class="code-label">مراحل</span><div class="code-block no-prompt">Debian ISO
     ↓
Create VM
     ↓
CPU / RAM / Disk
     ↓
Attach ISO
     ↓
Boot
     ↓
Debian Installer
     ↓
Partitioning
     ↓
Network
     ↓
User
     ↓
Package Selection
     ↓
Install
     ↓
Reboot</div></div>
        <p>در Debian ممکن است ظاهر Installer و جزئیات بعضی مراحل با AlmaLinux متفاوت باشد، ولی مفهوم کلی همان است.</p>

        <h2>یک نکته خیلی مهم درباره دو VM</h2>
        <p>قرار نیست AlmaLinux و Debian را فقط نصب کنیم و کنار بگذاریم. در ادامه دوره هرجا لازم باشد، می‌توانیم یک مفهوم را روی هر دو بررسی کنیم.</p>
        <p>مثلاً:</p>
        <h3>نصب Package</h3>
        <p>Debian:</p>
        <div class="code-container"><span class="code-label">Debian</span><div class="code-block">apt install package</div></div>
        <p>AlmaLinux:</p>
        <div class="code-container"><span class="code-label">AlmaLinux</span><div class="code-block">dnf install package</div></div>
        <h3>سرویس</h3>
        <p>هر دو:</p>
        <div class="code-container"><span class="code-label">سیستم</span><div class="code-block">systemctl status service</div></div>
        <h3>شبکه</h3>
        <p>هر دو:</p>
        <div class="code-container"><span class="code-label">شبکه</span><div class="code-block">ip a</div></div>
        <h3>SSH</h3>
        <p>هر دو:</p>
        <div class="code-container"><span class="code-label">SSH</span><div class="code-block">ssh user@IP</div></div>
        <p>اینجا کم‌کم تفاوت بین <strong>مفاهیم مشترک Linux</strong> و <strong>روش پیاده‌سازی متفاوت Distributionها</strong> را یاد می‌گیری.</p>

        <div class="summary-box">
            <h3>🧠 جمع‌بندی جلسه دوم</h3>
            <p>تا اینجا باید این ساختار را داشته باشی:</p>
            <div class="code-container"><span class="code-label">ساختار Lab</span><div class="code-block no-prompt">             Host
              │
         VMware / KVM
              │
    ┌─────────┴─────────┐
    │                   │
    ▼                   ▼
AlmaLinux              Debian
    │                   │
Red Hat Family      Debian Family
    │                   │
rpm / dnf           deb / apt</div></div>
            <p>و اجزای مهم VM:</p>
            <div class="code-container"><span class="code-label">اجزای VM</span><div class="code-block no-prompt">VM
├── vCPU
├── RAM
├── Virtual Disk
├── Network Adapter
└── ISO</div></div>
            <p><strong>۱. VM چیست؟</strong> — یک ماشین کامپیوتری مجازی که توسط Hypervisor اجرا می‌شود.</p>
            <p><strong>۲. Host چیست؟</strong> — سیستم اصلی که VM روی آن اجرا می‌شود.</p>
            <p><strong>۳. Guest چیست؟</strong> — سیستم‌عاملی که داخل VM اجرا می‌شود.</p>
            <p><strong>۴. ISO چیست؟</strong> — فایل Image نصب سیستم‌عامل که می‌تواند به‌عنوان رسانه Boot استفاده شود.</p>
            <p><strong>۵. چرا دو Distribution؟</strong> — برای تمرین دو خانواده مهم: Debian Family و Red Hat Family.</p>
            <p><strong>۶. AlmaLinux متعلق به کدام خانواده است؟</strong> — Red Hat family / RHEL-compatible ecosystem</p>
            <p><strong>۷. Debian متعلق به کدام خانواده است؟</strong> — Debian family</p>
        </div>

        <h2>خودآزمایی</h2>
        <div class="quiz-card"><p>❓ تست ۱: کدام گزینه تعریف درست <strong>Host</strong> است؟</p>
            <div class="quiz-options">
                <button onclick="selectOption(this)">الف) سیستم‌عاملی که داخل VM نصب شده</button>
                <button onclick="selectOption(this)">ب) نرم‌افزار Package Manager</button>
                <button onclick="selectOption(this)">ج) سیستم اصلی که VM روی آن اجرا می‌شود</button>
                <button onclick="selectOption(this)">د) فایل ISO نصب Linux</button>
            </div>
            <div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>Host سیستم اصلی است. مثال: <code>Windows → Host</code> و <code>AlmaLinux → Guest</code>.</div>
        </div>

        <div class="quiz-card"><p>❓ تست ۲: وظیفه Hypervisor چیست؟</p>
            <div class="quiz-options">
                <button onclick="selectOption(this)">الف) مدیریت Packageها</button>
                <button onclick="selectOption(this)">ب) اجرای و مدیریت ماشین‌های مجازی</button>
                <button onclick="selectOption(this)">ج) مدیریت کاربران Linux</button>
                <button onclick="selectOption(this)">د) جایگزین Kernel Linux</button>
            </div>
            <div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>Hypervisor امکان ایجاد و اجرای VMها را فراهم می‌کند. مثال: VMware، VirtualBox، KVM.</div>
        </div>

        <div class="quiz-card"><p>❓ تست ۳: کدام ترکیب صحیح است؟</p>
            <div class="quiz-options">
                <button onclick="selectOption(this)">الف) AlmaLinux → Debian Family → <code>apt</code></button>
                <button onclick="selectOption(this)">ب) Debian → Red Hat Family → <code>dnf</code></button>
                <button onclick="selectOption(this)">ج) AlmaLinux → Red Hat Family → <code>dnf</code></button>
                <button onclick="selectOption(this)">د) Debian → Red Hat Family → <code>rpm</code></button>
            </div>
            <div class="quiz-answer"><strong>✅ پاسخ: ج</strong><br>ساختار کلی: <code>AlmaLinux → Red Hat Family → dnf / rpm</code> و <code>Debian → Debian Family → apt / dpkg</code>.</div>
        </div>

        <div class="quiz-card"><p>❓ تست ۴: چرا برای Lab آموزشی LPIC-1 استفاده از VM مناسب است؟</p>
            <div class="quiz-options">
                <button onclick="selectOption(this)">الف) چون دیگر به Linux نیاز نداریم.</button>
                <button onclick="selectOption(this)">ب) چون می‌توانیم Linux را در یک محیط جداگانه تمرین کنیم.</button>
                <button onclick="selectOption(this)">ج) چون VM همیشه سریع‌تر از سیستم واقعی است.</button>
                <button onclick="selectOption(this)">د) چون VM نیاز به RAM ندارد.</button>
            </div>
            <div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>مزیت اصلی: محیط Linux جدا از سیستم اصلی برای آزمایش و تمرین. در صورت اشتباه در <code>fstab</code>، <code>GRUB</code>، <code>LVM</code>، <code>RAID</code>، <code>systemd</code>، می‌توانیم VM را تعمیر یا Snapshot قبلی را برگردانیم.</div>
        </div>

        <div class="quiz-card"><p>❓ تست ۵ — مهم: کدام گزینه درباره Full ISO و Minimal ISO صحیح‌تر است؟</p>
            <div class="quiz-options">
                <button onclick="selectOption(this)">الف) Minimal همیشه برای LPIC-1 بهتر است.</button>
                <button onclick="selectOption(this)">ب) Full ISO معمولاً بسته‌ها و ابزارهای بیشتری را در اختیار می‌گذارد و برای Lab آموزشی می‌تواند مناسب‌تر باشد.</button>
                <button onclick="selectOption(this)">ج) Full ISO فقط برای Windows است.</button>
                <button onclick="selectOption(this)">د) Minimal ISO اصلاً امکان نصب Linux ندارد.</button>
            </div>
            <div class="quiz-answer"><strong>✅ پاسخ: ب</strong><br>برای Lab ما Full ISO انتخاب مناسب‌تری است؛ چون می‌خواهیم روی سیستم ابزارهای مختلف را آزمایش کنیم و وابستگی به Repositoryهای آنلاین را تا حد امکان کاهش دهیم.</div>
        </div>

        <div class="box note"><i class="fas fa-flag-checkered"></i><div><strong>تمرین عملی جلسه دوم</strong>اگر VMها را هنوز نساختی، فعلاً فقط این ساختار را آماده کن:<br>
        <code>LPIC-1 Lab → AlmaLinux VM + Debian VM</code><br>
        برای هر VM: CPU مناسب، حداقل 2GB RAM، حداقل 20GB Disk، Network Adapter، ISO نصب.<br>
        <strong>فعلاً وارد تنظیمات پیچیده Network یا Partitioning نشو.</strong> این‌ها را در جلسه سوم و فصل‌های مربوطه دقیق‌تر بررسی می‌کنیم.</div></div>
        