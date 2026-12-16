#!/usr/bin/env python3
"""
Plot attitude & PID error & motor output from parsed flight log csv
For flying‑excavator PID tuning, especially dynamic CoG disturbance analysis
"""
import sys
import csv
import matplotlib.pyplot as plt
import numpy as np

def main():
    if len(sys.argv) != 2:
        print("Usage: python plot_attitude.py flight_log.csv")
        sys.exit(1)
    csv_path = sys.argv[1]

    roll_list = []
    pitch_list = []
    yaw_list = []
    roll_err_list = []
    pitch_err_list = []
    m1 = []
    m2 = []
    m3 = []
    m4 = []

    with open(csv_path, encoding="utf‑8") as f:
        reader = csv.DictReader(f)
        for row in reader:
            roll_list.append(float(row["roll"]))
            pitch_list.append(float(row["pitch"]))
            yaw_list.append(float(row["yaw"]))
            roll_err_list.append(float(row["roll_err"]))
            pitch_err_list.append(float(row["pitch_err"]))
            m1.append(float(row["out1"]))
            m2.append(float(row["out2"]))
            m3.append(float(row["out3"]))
            m4.append(float(row["out4"]))

    idx = np.arange(len(roll_list))

    fig, axes = plt.subplots(3, 1, figsize=(12, 9), sharex=True)

    axes[0].plot(idx, roll_list, label="roll(deg)")
    axes[0].plot(idx, pitch_list, label="pitch(deg)")
    axes[0].set_title("Attitude Angle")
    axes[0].legend()
    axes[0].grid(True)

    axes[1].plot(idx, roll_err_list, label="roll error")
    axes[1].plot(idx, pitch_err_list, label="pitch error")
    axes[1].set_title("PID Tracking Error")
    axes[1].legend()
    axes[1].grid(True)

    axes[2].plot(idx, m1, label="M1")
    axes[2].plot(idx, m2, label="M2")
    axes[2].plot(idx, m3, label="M3")
    axes[2].plot(idx, m4, label="M4")
    axes[2].set_title("Motor Output")
    axes[2].legend()
    axes[2].grid(True)

    plt.tight_layout()
    plt.show()

if __name__ == "__main__":
    main()
