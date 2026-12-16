#!/usr/bin/env python3
"""
flying‑excavator serial flight log parser
Parse firmware serial log text file, export CSV table
"""
import sys
import re
import csv

def parse_line(line: str):
    """parse single LOG line, return dict or None"""
    if not line.startswith("LOG:"):
        return None
    content = line.replace("LOG:", "").strip()
    pattern = re.compile(r"(\w+)=([-+]?\d+\.?\d*)")
    matches = pattern.findall(content)
    row = {}
    for k, v in matches:
        try:
            row[k] = float(v)
        except ValueError:
            row[k] = None
    return row

def main():
    if len(sys.argv) != 3:
        print("Usage: python parse_flight_log.py <input_log.txt> <output.csv>")
        sys.exit(1)
    in_path = sys.argv[1]
    out_path = sys.argv[2]

    fieldnames = ["roll", "pitch", "yaw", "roll_err", "pitch_err", "out1", "out2", "out3", "out4"]
    rows = []

    with open(in_path, "r", encoding="utf‑8", errors="ignore") as f:
        for line in f:
            d = parse_line(line)
            if d is None:
                continue
            rows.append(d)

    with open(out_path, "w", newline="", encoding="utf‑8") as f:
        writer = csv.DictWriter(f, fieldnames=fieldnames)
        writer.writeheader()
        writer.writerows(rows)
    print(f"Done. Export {len(rows)} log records → {out_path}")

if __name__ == "__main__":
    main()
