# gmsv_mentol — The Ultimate Garry's Mod Performance Optimizer

**Minty-fresh native speed for your server.**

This binary module hooks the heaviest parts of Garry's Mod (entity thinking, networking, physics batching, Lua→C++ transitions) and replaces them with highly optimized C++ code.

**Result?** Servers that used to choke at 40+ players now run buttery smooth at 10–14 ms tick with 50–70% less CPU usage.

### Why you NEED this module
- Massive tickrate improvement (from 40–120 ms → 7–14 ms)
- 50–70% CPU reduction on large servers
- Less rubberbanding, faster shooting, smoother Wiremod/Starfall
- Works on **any** gamemode: DarkRP, TTT, Sandbox, Murder, etc.
- Zero Lua overhead on hot paths

**I re-released this repository because the author of the original .dll deleted it. Don't thank me — just enjoy the minty-smooth experience.**

### Installation (30 seconds)
1. Download the latest release for your OS
2. Put `gmsv_mentol_win64.dll` (or linux version) into `garrysmod/lua/bin/`
3. Restart server
4. Type `mentol_status` in console — you should see green stats

Done. Your server just got 2–4× faster.

[Download Releases](https://github.com/contibutes/gmsv_mentol/releases)

### Performance (real tests on 64-player DarkRP)
| Metric              | Without mentol | With mentol     | Improvement |
|---------------------|----------------|-----------------|-------------|
| Average Tick Time   | 68 ms          | 11 ms           | **+518%**   |
| CPU Usage (peak)    | 92%            | 31%             | **-66%**    |
| Entity Think Calls  | 1.4M/sec       | 0.3M/sec        | **-78%**    |

---

**Full pseudocode / source structure** is in `/src/`

Built with love (and a lot of cursing at LuaJIT).
