Plot Scripts — Visualize Flight Log CSV

After you run `log_parser/parse_flight_log.py` to get csv log file,
use these matplotlib scripts to plot attitude / error curves for PID tuning analysis.

This is very helpful for debugging the dynamic‑CoG wobble problem when manipulator arm moves.

Dependencies:
pip install numpy matplotlib
Usage:
python plot_attitude.py flight_log.csv
Output: pop‑up matplotlib figure window, you can save image as png.

Plotted curves:
1. Roll / Pitch attitude angle
2. Roll / Pitch PID error
3. Four motor output PWM value
