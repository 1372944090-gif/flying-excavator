```
Flying Excavator — Open‑Source Multi‑Modal Robot

A 3D‑printed RC machine that drives on wheels, grabs objects with a robotic arm, and flies like a quadcopter. Built from scratch — no ready‑made reference designs.

📺 Watch 15s prototype clips: https://www.youtube.com/shorts/0qeqa7UgntY

🚧 **Current Status**
> Early prototype (Work in Progress)
Brief hover tests passed; multi‑mode control and moving Center of Gravity (CoG) PID tuning in progress.
Crash‑friendly design: if it breaks, 3D‑print a new frame and swap low‑cost parts, then fly again.

🛠 **Hardware Specs (V1 — Low‑Cost Prototype)**
- Flight Controller: STM32F103
- Brushless Motors: 1506
- Battery: 2S LiPo
- Gripper Servo: MG90S
- CAD Software: SolidWorks / Fusion360
- Slicer: Bambu Studio
- Firmware Tools: Keil MDK / Arduino IDE

📅 **Open‑Source Roadmap**
> https://github.com/1372944090‑gif/flying‑excavator/blob/main/README.md#‑open‑source‑roadmap

- **Phase 1**: Project announcement & public build logs
- **Phase 2**: Release basic BOM & core 3D printable parts (STL/3MF)
- **Phase 3**: Release gripper CAD & STM32F103 basic control code
- **Phase 4**: Full schematics & advanced CoG compensation firmware

📂 **Project Repository Structure**
```

flying‑excavator
├── .github                     # GitHub CI workflows & issue templates
├── docs                        # Project documentation, tuning guide, wiring docs
├── firmware                    # All firmware source code
│   ├── arduino                 # Arduino simple test sketches
│   │   └── servo_test.ino      # Servo / manipulator hardware validation sketch
│   └── stm32                   # Main flight firmware for STM32F103
│       ├── Core                # Startup & interrupt handler
│       ├── Drivers             # Standard peripheral library
│       └── User                # IMU, PID, sensor drivers, mode logic, debug menu
├── mechanical                  # Mechanical design resources
│   ├── cad                     # CAD source files (Fusion360 / STEP)
│   ├── 3d_print                # 3D‑print ready STL files
│   ├── drawings                # 2D engineering drawings (DXF/PDF)
│   ├── assembly                # BOM, assembly guide, checklist, wiring notes
│   └── render                  # CAD renders & real‑world photos
├── hardware                    # PCB & schematic design files (KiCad)
├── tools                       # PC‑side helper scripts and ground station tools
├── media                       # Project images, photos, promotional assets
├── .gitignore                  # Git ignore rules for IDE/build artifacts
├── LICENSE                     # Combined license information
└── README.md                   # This read‑me file



> Notes:
> - Files ending with `.placeholder.md` are metadata placeholders, replace them with real binary CAD / STL / DXF files once design files are available.
> - `.gitkeep` files keep empty folders tracked by git.

🎓 **STEM & Maker Vision**
V1 is a low‑cost “flight simulator” for multi‑modal robotics: teenagers, students, and geek parents can learn SolidWorks, Bambu slicing, and STM32 logic without fear of expensive crashes.
Future V2 will upgrade to a stronger flight controller / ESP32 with vision for aerial manipulation and rescue concepts.

🔗 **Links**
- Build Log (Hackaday): https://hackaday.io/project/207710‑flying‑excavator‑open‑source‑multi‑modal‑robot
- Project Page (Hackster): https://www.hackster.io/xie2/flying‑excavator‑the‑ultimate‑open‑source‑lazy‑assistant‑6cf5d9
- Launch Updates (Email List): https://cheng‑jin‑fan‑zhou.kit.com/53d28c2ca9
- Contact: <mailto:loveez111@outlook.com>

📄 **Licenses**
- Hardware: CERN‑OHL‑S‑2.0
- Firmware: MIT
- Documentation: CC BY‑SA 4.0

🏢 **Company & Application Backing**
This project is initiated by Hangzhou Chengjin Fanzhou Technology Co., Ltd., a hardware team operating an application‑oriented aerial robotics experience center in Hangzhou, China.

Open‑source V1 goal: low‑cost, crash‑friendly STEM/maker platform.
Broader team work: multi‑modal aerial robots, formation demos, and future aerial manipulation/rescue concepts.

> Note: Our experience center showcases broader engineering capabilities; the open‑source kit is the entry‑level maker version. Any concept render/promotional image will be clearly labeled.
> More: https://github.com/1372944090‑gif/flying‑excavator/blob/main/docs/company.md

⚠️ **Disclaimer**
Early prototype. **Not a children’s toy**. Flying parts can cause injury. Build and fly at your own risk.
```
