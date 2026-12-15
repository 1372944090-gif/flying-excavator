 PCB Notes — flying‑excavator V1
> Path: hardware/pcb

Software: KiCad 7.0 or newer

Project file list:
1. `flying_excavator_v1.kicad_pro` — KiCad project file
2. `flying_excavator_v1.kicad_sch` — Schematic source
3. `flying_excavator_v1.pcb` — PCB layout source

 PCB Specification
- Board size: 50 mm × 50 mm
- Layers: 2‑layer PCB
- Copper thickness: 1oz
- Operating voltage: Main power 2S LiPo (7.4V), logic 3.3V, servo 5V external BEC
- MCU: STM32F103C8T6 LQFP‑48

 Design Rules
- Minimum trace width: 0.25 mm (signal)
- Power trace (ESC power): ≥1.2 mm
- Via minimum drill: 0.3 mm
- Clearance: 0.2 mm

 Important design constraints
1. Keep IMU(QMI8658) away from motor power traces to reduce magnetic noise.
2. NRF24L01 antenna area keep clear of copper.
3. Servo power is isolated, external 5V BEC input only.
4. Battery voltage divider for ADC: resistors 10k‑22k for 2S lipo.

 Export manufacturing files
When order PCBs:
1. Export Gerbers
2. Export drill file
3. Export schematic PDF to `../schematics/`
4. Generate interactive BOM to `../bom/`
