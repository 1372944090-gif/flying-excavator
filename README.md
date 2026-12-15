Flying Excavator — Open‑Source Multi‑Modal Robot

A 3D‑printed RC machine that drives on wheels, grabs objects with a robotic arm, and flies like a quadcopter. Built from scratch — no ready‑made reference designs.

![Project Cover Image](./media/cover.jpg)

📺 Watch 15s prototype clips: https://www.youtube.com/shorts/0qeqa7UgntY

🚧 **Current Status**
Early prototype (Work in Progress)
Brief hover tests passed; multi‑mode control and moving Center of Gravity (CoG) PID tuning in progress.
Crash‑friendly design: if it breaks, 3D‑print a new frame and swap low‑cost parts, then fly again.

🛠 **Hardware Specs (V1 — Low‑Cost Prototype)**
- Flight Controller: STM32F103
- Brushless Motors: 1506
- Battery: 2S LiPo
- Gripper Servo: MG90S
- CAD Software: SolidWorks
- Slicer: Bambu Studio
- Firmware Tools: Keil MDK / Arduino IDE

📅 **Open‑Source Roadmap**
> https://github.com/1372944090‑gif/flying‑excavator/blob/main/README.md#‑open‑source‑roadmap
- Phase 1: Project announcement & public build logs
- Phase 2: Release basic BOM & core 3D printable parts (STL/3MF)
- Phase 3: Release gripper CAD & STM32F103 basic control code
- Phase 4: Full schematics & advanced CoG compensation firmware

## 📂 Project Repository Structure
flying‑excavator
├── .github                     # GitHub CI workflow & issue templates
├── docs                        # General project documentation
│   ├── getting_started.md      # Quick start guide
│   ├── flight_pid_tune.md      # Flight PID tuning guide
│   ├── hardware_wiring.md      # Hardware wiring table
│   └── api_reference.md        # Software API reference
├── firmware                    # All firmware source code
│   ├── arduino                 # Arduino simple test sketches
│   │   └── servo_test.ino      # Servo / manipulator hardware validation
│   └── stm32                   # Main STM32F10x flight‑controller firmware
│       ├── Core
│       ├── Drivers
│       └── User                # Application‑layer modules (IMU, PID, sensors, debug menu etc.)
├── mechanical                  # Mechanical design resources
│   ├── README.md               # Mechanical overview
│   ├── cad                     # CAD source files (Fusion360 / STEP)
│   ├── 3d_print                # 3D‑print‑ready STL parts
│   ├── drawings                # 2D engineering drawings (DXF / PDF)
│   ├── assembly                # Assembly guide, BOM, wiring checklist
│   └── render                  # CAD renders & real‑world photos
├── hardware                    # PCB and schematic design files
│   ├── pcb                     # KiCad PCB project source
│   └── schematics              # Exported schematic PDF
├── tools                       # PC‑side helper scripts & ground‑station tools
├── media                       # Repository images: cover photo, screenshots, renders
├── .gitignore                  # Git ignore rules for Keil / IDE build artifacts
├── LICENSE                     # Combined license file
└── README.md                   # This file
> Notes:
> - Files ending with `.placeholder.md` are text metadata placeholders, replace them with real binary STL / DXF files for production use.
> - `.gitkeep` files are used to preserve empty directories inside Git.

🎓 **STEM & Maker Vision**
V1 is a low‑cost “flight simulator” for multi‑modal robotics: teenagers, students, and geek parents can learn SolidWorks, Bambu slicing, and STM32 logic without fear of expensive crashes.
Future V2 will upgrade to a stronger flight controller / ESP32 with vision for aerial manipulation and rescue concepts.

🔗 **Links**
- Build Log (Hackaday): https://hackaday.io/project/207710‑flying‑excavator‑open‑source‑multi‑modal‑robot
- Project Page (Hackster): https://www.hackster.io/xie2/flying‑excavator‑the‑ultimate‑open‑source‑lazy‑assistant‑6cf5d9
- Launch Updates (Email List): https://cheng‑jin‑fan‑zhou.kit.com/53d28c2ca9
- Contact: mailto:loveez111@outlook.com

📄 **Licenses**
- Hardware: CERN‑OHL‑S‑2.0
- Firmware: MIT
- Documentation: CC BY‑SA 4.0

🏢 **Company & Application Backing**
This project is initiated by Hangzhou Chengjin Fanzhou Technology Co., Ltd., a hardware team operating an application‑oriented aerial robotics experience center in Hangzhou, China.

Open‑source V1 goal: low‑cost, crash‑friendly STEM/maker platform.
Broader team work: multi‑modal aerial robots, formation demos, and future aerial manipulation/rescue concepts.

Note: Our experience center showcases broader engineering capabilities; the open‑source kit is the entry‑level maker version. Any concept render/promotional image will be clearly labeled.

More: https://github.com/1372944090‑gif/flying‑excavator/blob/main/docs/company.md

⚠️ **Disclaimer**
Early prototype. Not a children’s toy. Flying parts can cause injury. Build and fly at your own risk.
