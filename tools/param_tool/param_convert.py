#!/usr/bin/env python3
"""
PID parameter conversion helper for flying‑excavator
Generate C code initializer snippet for PID_t struct
"""
import argparse

def generate_c_code(kp, ki, kd, outmax, outmin):
    c_snippet = f"""PID_Init(&pid_obj);
pid_obj.Kp = {kp}f;
pid_obj.Ki = {ki}f;
pid_obj.Kd = {kd}f;
pid_obj.OutMax = {outmax}f;
pid_obj.OutMin = {outmin}f;
"""
    return c_snippet

def parse_c_string(text: str):
    res = {}
    items = text.split(",")
    for it in items:
        if "=" not in it:
            continue
        k, v = it.split("=")
        k = k.strip()
        v = v.strip().replace("f", "")
        try:
            res[k] = float(v)
        except ValueError:
            pass
    return res

def main():
    parser = argparse.ArgumentParser(description="flying‑excavator PID param helper")
    parser.add_argument("--kp", type=float)
    parser.add_argument("--ki", type=float)
    parser.add_argument("--kd", type=float)
    parser.add_argument("--outmax", type=float)
    parser.add_argument("--outmin", type=float)
    parser.add_argument("--parse", type=str, help="parse c‑style pid init string")

    args = parser.parse_args()

    if args.parse:
        d = parse_c_string(args.parse)
        print("Parsed PID params:")
        for key, val in d.items():
            print(f"  {key:8s} = {val}")
        return

    if args.kp is not None:
        code = generate_c_code(args.kp, args.ki, args.kd, args.outmax, args.outmin)
        print("===== Generated C code snippet =====")
        print(code)
        return

    parser.print_help()

if __name__ == "__main__":
    main()
