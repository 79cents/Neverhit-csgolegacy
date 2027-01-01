# Lua、CRT 与运行时辅助函数严格化（Round 25-26，27 个）

日期：2027-01-01  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮按 294 个 strict 函数的未覆盖 callee 继续扩展，候选 29 个，其中 **27 个通过严格 CFG 清理**，2 个保留为 partial。

## 严格表新增（27 个）

| 地址 | 伪代码/行数 | Ghidra 大小 | 调用与语义 |
|---|---|---:|---|
| `0x4132CAB0` | `core_32cab0_4132cab0_deobf0.c`，47 行 | 165 | 调 `0x41DBD620`×2、`0x41DA7BE5`、`0x42028CEF`；buffer/vector + Lua-stack cleanup helper |
| `0x41334340` | `core_334340_41334340_deobf0.c`，27 行 | 135 | 调 `0x41347260`、`0x41DAC0C0`、`0x41DB90D0`、`0x41DB91F0`、`0x41DB9350`、`0x41DBD570`；Lua stack/table helper |
| `0x41346B50` | `core_346b50_41346b50_deobf0.c`，39 行 | 107 | 调 `0x41DA7BE5`、`0x4200ACE5`、`0x42028CEF`；buffer/string cleanup helper |
| `0x4134BAD0` | `core_34bad0_4134bad0_deobf1.c`，84 行 | 333 | guard `0x4134BBA3` 修复；vtable `0x4205A0E4`/`0x4206D5E0` 初始化、subobject 复制（`0x4200AC82`）、vector copy（`0x4200C9A0`） |
| `0x4137C3A0` | `core_37c3a0_4137c3a0_deobf0.c`，44 行 | 176 | 调 `0x41383BF0`、`0x41DA7B7C`×2、`0x412A24C0`、`0x412A3500`；allocation/exception-path helper |
| `0x41382BD0` | `core_382bd0_41382bd0_deobf0.c`，63 行 | 285 | 调 `0x412CEDC0`、`0x412FBA90`×2、`0x41DB9350`×3、`0x4200AC82`；Lua stack/argument helper |
| `0x413833B0` | `core_3833b0_413833b0_deobf0.c`，27 行 | 125 | 调 `0x412FBA90`、`0x41DAC0C0`、`0x41DB90D0`、`0x41DB91F0`、`0x41DB9350`、`0x41DBD570`；Lua stack/table helper |
| `0x41B413A0` | `core_b413a0_41b413a0_deobf1.c`，159 行 | 864 | guard `0x41B41450` + PEB `0x41B415E3` 修复；15 次调用/13 个目标；object/string serialization/format helper（含 `0x41B43D30`、`0x41B45B50`、`0x41B48490`、`0x41B56660`、`0x41B7E920`、`0x42033BB0`） |
| `0x41DA8937` | `core_da8937_41da8937_deobf0.c`，15 行 | 24 | 无内部调用；清 `in_ECX[1]=0`、`in_ECX[2]=0`；small object clear helper |
| `0x41DA8C98` | `core_da8c98_41da8c98_deobf0.c`，15 行 | 24 | 无内部调用；同样清 `in_ECX[1]`、`in_ECX[2]` |
| `0x41DA8DAC` | `core_da8dac_41da8dac_deobf0.c`，16 行 | 29 | 调 `0x41DA8D4D`、`0x4200A118`，随后 `swi(3)`；terminal error helper |
| `0x41DAB660` | `core_dab660_41dab660_deobf0.c`，27 行 | 61 | 调 `0x41B91120`、`0x41B9113F`、`0x41DABCC0`；Lua type/table check helper |
| `0x41DAB870` | `core_dab870_41dab870_deobf0.c`，14 行 | 14 | 调 `0x41DABF60` 后 `swi(3)`；no-return error helper |
| `0x41DAC370` | `core_dac370_41dac370_deobf0.c`，144 行 | 215 | 11 次调用/9 个唯一目标；Lua object/table helper |
| `0x41DB9050` | `core_db9050_41db9050_deobf0.c`，29 行 | 113 | 调 `0x41DBE1C0`；Lua stack range clear/remove helper |
| `0x41DB90D0` | `core_db90d0_41db90d0_deobf0.c`，49 行 | 145 | 调 `0x41DAB660`、`0x41DAB870`、`0x41DBA520`、`0x41DBE330`；Lua stack/table set helper |
| `0x41DB9620` | `core_db9620_41db9620_deobf0.c`，34 行 | 123 | 调 `0x41DAC370`、`0x41DBA520`×2、`0x41E04920`；Lua table/array helper |
| `0x41DB97B0` | `core_db97b0_41db97b0_deobf0.c`，47 行 | 153 | 调 `0x41DAB660`、`0x41DAB870`、`0x41DBE330`；Lua number push helper |
| `0x41DB9B80` | `core_db9b80_41db9b80_deobf0.c`，61 行 | 179 | 调 `0x41DAB660`、`0x41DAB870`、`0x41DBA520`、`0x41DBE330`、`0x41E05520`；Lua table/closure helper |
| `0x41DBA520` | `core_dba520_41dba520_deobf0.c`，46 行 | 189 | 无内部调用；Lua value/type helper |
| `0x41DBD570` | `core_dbd570_41dbd570_deobf0.c`，31 行 | 169 | 11 次调用/7 个目标；Lua table lookup helper |
| `0x41DBE330` | `core_dbe330_41dbe330_deobf0.c`，44 行 | 154 | 调 `0x41DACB00`；Lua API helper |
| `0x4200ACE5` | `core_00ace5_4200ace5_deobf0.c`，14 行 | 31 | 若 `*(param_1+1)!=0` 调 `0x4203168A(*param_1)`，随后 `*param_1=0`；small buffer free/clear helper |
| `0x42025F67` | `core_025f67_42025f67_deobf0.c`，24 行 | 44 | 调 `0x42025FA2`；CRT/memory alignment helper |
| `0x420454D7` | `core_0454d7_420454d7_deobf0.c`，131 行 | 500 | 调 `0x42026FB4`×2；CRT floating-point/format helper |
| `0x42050927` | `core_050927_42050927_deobf0.c`，12 行 | 60 | 调 `0x42051423` 并返回 `(float10)(double)in_ST0`；x87 wrapper |
| `0x420509B5` | `core_0509b5_420509b5_deobf0.c`，16 行 | 67 | 无内部调用；读取 `in_EDX+4 & 0x7FF00000` 的 exponent/classification helper |

## 本轮未纳入 strict 的候选

- `0x4150BE40`：guard `0x4150BEBF` 为 6 字节 `0F 87`，已改写为 `E9 ... 90` 跳过 junk，但反编译仍报 `0x4150C5D0` constructor 与 `0x70D8A9DC` flow 错误；保留为 partial。
- `0x41B56B00`：PEB `je 0x41B57058` 已修复，但伪代码仍有 `Could not recover jumptable at 0x41B56E68`（Too many branches）；保留为 partial。

## 验证

- 27 个函数 Ghidra 日志中 `pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` 均为 0 行。
- 伪代码无 overlap/jumptable/bad-instruction 警告。
- 2 个带 patch 的 strict 分析副本：
  - `target_core_34bad0_deobf1.bin`：`E72303FD146893DA8DBD47AD8D2D829D64ABA5F0C15F0F19E2C9AF3CE6682720`
  - `target_core_b413a0_deobf1.bin`：`3DDC4504A1E25EF258B35C51BEFA91C970BABD98B30920B5C0E926503C91920A`
- 其余 25 个直接来自原始资源 101。

## 累计进度

严格 CFG 清洁函数：294 → **321 个唯一函数**。
