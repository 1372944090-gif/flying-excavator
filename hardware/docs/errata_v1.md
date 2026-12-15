V1 Hardware Errata (Known bugs)
> hardware/docs/errata_v1.md

> This document records hardware mistakes / workaround for V1 prototype PCB.

| Item | Problem | Workaround | Fixed in |
|---|---|---|---|
| 1 | No reverse battery protection | Double check XT60 polarity before plug in | V1.1 |
| 2 | No polyfuse for logic power | Do not short‑circuit 3.3V rail | V1.1 |
| 3 | IMU location close to power trace | In software apply stronger filter for IMU data | V1.1 |

> If you find new hardware bug, please open GitHub Issue.
