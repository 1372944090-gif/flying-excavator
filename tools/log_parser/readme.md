Flight Log Parser

Parse plain‑text serial log output from flying‑excavator STM32 flight‑controller.

The flight controller can output attitude, PID error, motor output data over UART serial port (115200 baud).
You can capture serial output to a text file, then use this script to extract numeric values and export CSV for further analysis.

Typical log line sample output from firmware
LOG:roll=2.12,pitch=-1.50,yaw=45.20,roll_err=0.32,pitch_err=-0.18,out1=1200,out2=1210,out3=1190,out4=1205

Usage
```bash
python parse_flight_log.py input_log.txt output.csv
Input: raw text log captured from serial terminal
Output: csv table for excel / matplotlib analysis

### Field list in output csv

`timestamp,roll,pitch,yaw,roll_err,pitch_err,out1,out2,out3,out4`
