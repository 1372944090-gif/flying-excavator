 flying‑excavator PC‑Side Tools

This folder contains helper scripts and PC‑side utilities for the flying‑excavator open‑source project.

> These scripts run on your computer (Windows / Linux / macOS, Python3 required).
> They work with serial log output from STM32 flight controller, parse flight data, visualize attitude curves, convert PID parameters.

 Folder Overview
- `log_parser/`: Parse raw serial flight log output from flight‑controller, convert to CSV.
- `param_tool/`: Parameter conversion helper, PID‑parameter text file converter.
- `plot_scripts/`: Matplotlib plotting scripts for attitude, error data to assist PID tuning.

## Dependencies
Install python dependencies before running scripts:
```bash
pip install numpy matplotlib pyserial
⚠️ Note
These are helper development tools, NOT required for normal flight.
For actual flight, you only need to flash firmware to STM32 hardware.

License

All scripts in `tools/` are released under MIT license.
See project root LICENSE.
