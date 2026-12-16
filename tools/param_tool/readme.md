Parameter Convert Tool

Helper script for flying‑excavator PID parameters.

- Convert hand‑tuned PID values into C‑initializer code snippet for `firmware/stm32/User/` source code.
- Convert C‑style PID initializer block into human‑readable text table.

> This tool does NOT communicate with hardware directly.
> To write parameters to on‑chip flash, use the on‑board OLED debug menu (DebugMode in firmware).

## Usage example

Convert human readable pid params to C code snippet:
python param_convert.py --kp 3.2 --ki 0.2 --kd 0.15 --outmax 450 --outmin -450
Read C‑style PID init code and print parameter table:
python param_convert.py --parse "Kp=3.2f,Ki=0.2f,Kd=0.15f,OutMax=450,OutMin=-450"
