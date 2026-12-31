# 高频缺失 callee、CRT 与 aim/feedback 支持函数严格化（Round 23，27 个）

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮通过解析 250 个 strict 函数的未覆盖 callee，按调用频率选出 28 个候选；其中 27 个成功通过严格 CFG 清理，1 个（`0x41615F60`）仍保留为 partial。

## 一、运行时、分配器、异常与 Lua 辅助（18 个）

| 地址 | 伪代码/行数 | Ghidra 大小 | 调用与语义 |
|---|---|---:|---|
| `0x412A24C0` | `core_2a24c0_412a24c0_deobf0.c`，24 行 | 51 | 调 `0x4200A118`，构造 `0x4205A0C0`/`0x42178D1F` 异常参数后终止；C++ throw helper |
| `0x412A3500` | `core_2a3500_412a3500_deobf0.c`，14 行 | 11 | `0x41DA8CED(0x42178DDD)` 后 `swi(3)`；no-return 终止 thunk |
| `0x4200A118` | `core_00a118_4200a118_deobf0.c`，37 行 | 108 | 读取异常类型位 `0x10`/`8`，设置 `0x19930520`/`0x1994000`，以 `0xE06D7363` 调 runtime raise；MSVC C++ exception helper |
| `0x42028CEF` | `core_028cef_42028cef_deobf0.c`，15 行 | 29 | `0x42028F2E(0,0,0,0,0)`、`0x42028D0C(0,0,0,0,0)` 后 `swi(3)`；fastfail/terminate 类 helper |
| `0x41DA7B7C` | `core_da7b7c_41da7b7c_deobf0.c`，39 行 | 106 | 调用 `0x4200A118`×2、`0x41DA8937`、`0x41DA8C98`、`0x42025F67`、`0x42032493`；分配器/cookie 包装 |
| `0x41DA7BE5` | `core_da7be5_41da7be5_deobf0.c`，10 行 | 14 | 直接转发 `0x41DA7BE0(param_1)`；deallocator thunk |
| `0x41DA7BF3` | `core_da7bf3_41da7bf3_deobf0.c`，10 行 | 18 | 直接转发 `0x41DA7C05(param_1,param_3)`；带对齐/大小参数的 deallocator thunk |
| `0x41DA7E9B` | `core_da7e9b_41da7e9b_deobf0.c`，12 行 | 21 | `0x41DA7EB0(param_1)` 返回后返回 `(ret != 0) - 1`（0 或 -1）；高频锁/运行时 helper |
| `0x41DA8AFC` | `core_da8afc_41da8afc_deobf0.c`，18 行 | 53 | 使用 `0x420F2EC8`/`0x420F2EE4` 表并调用 `0x41DA8B31`/`0x41DA8B37`/`0x4200A118`；运行时初始化/终止辅助 |
| `0x41DA8D0D` | `core_da8d0d_41da8d0d_deobf0.c`，16 行 | 32 | 调 `0x41DA8E3D`、`0x4200A118(...,0x42231F3C)` 后 `swi(3)`；终止 helper |
| `0x41DAA472` | `core_daa472_41daa472_deobf0.c`，10 行 | 17 | 转发 `0x41DAA4E5(param_1,0)` |
| `0x41DAA4A4` | `core_daa4a4_41daa4a4_deobf0.c`，19 行 | 30 | 递减 `param_1+0x2C` 引用计数；归零时写 `+0x28=-1` 并通过 `_DAT_421B8F24` 释放 `param_1+8` |
| `0x41DAC0C0` | `core_dac0c0_41dac0c0_deobf0.c`，16 行 | 32 | `0x41E04AB0(param_1,param_2,&param_3)` 后 `0x41DABA70` 并 `swi(3)`；Lua/运行时报错 helper |
| `0x41DB9040` | `core_db9040_41db9040_deobf0.c`，9 行 | 14 | 返回 `(*(param_1+0x14)-*(param_1+0x10)) >> 3`；stack slot/count getter |
| `0x41DB91F0` | `core_db91f0_41db91f0_deobf0.c`，16 行 | 71 | 拒绝 >8000 的栈请求，必要时 `0x41DBE1C0` 扩容；Lua stack check/grow |
| `0x41DB9E10` | `core_db9e10_41db9e10_deobf0.c`，39 行 | 157 | 调 `0x41B91289`、`0x41DBA520`、`0x41E035F0`、`0x41E08700`；Lua table/stack 操作 helper |
| `0x41DBD620` | `core_dbd620_41dbd620_deobf0.c`，21 行 | 84 | 调 `0x41DB9040`、`0x41DB97F0`、`0x41DB9B80`、`0x41DB9F00`×2；Lua 栈/记录调整 helper |
| `0x42033BB0` | `core_033bb0_42033bb0_deobf0.c`，38 行 | 139 | 按 4 字节对齐扫描 `0x7EFEFEFF` 技巧寻找 NUL；`strlen` 类实现 |

## 二、Aim/feedback、格式化和 CRT 数学（9 个）

| 地址 | 伪代码/行数 | Ghidra 大小 | 调用与语义 |
|---|---|---:|---|
| `0x4137B6B0` | `core_37b6b0_4137b6b0_deobf0.c`，37 行 | 189 | 调 `0x4138D910`/`0x413919A0`/`0x412B3250` 及 Lua API，构造/发布 aim event 结果 |
| `0x4148E8E0` | `core_48e8e0_4148e8e0_deobf1.c`，79 行 | 457 | 读取 `_DAT_424F639C+0x111C` 配置索引，对 `+0x14EC` 表取位 `(value & 2)>>1`；1 处 guard `0x4148EA2E` 修复 |
| `0x414BF4F0` | `core_4bf4f0_414bf4f0_deobf0.c`，71 行 | 248 | 19 个参数的 event/record 写入包装；调 `0x414B4A30` 及 Lua stack API `0x41334340`/`0x41DB9BE0`/`0x41DB9050` |
| `0x41B45ED0` | `core_b45ed0_41b45ed0_deobf0.c`，19 行 | 35 | `param_1==0` 时写 -1，否则读取 `[vtable+0x28]` 并写入 `*in_ECX`；virtual index getter |
| `0x41B739D0` | `core_b739d0_41b739d0_deobf0.c`，18 行 | 79 | 带 stack cookie，设置并调用绝对地址 `0x2831A790(param_1)`，随后 `0x41DA7C5C` |
| `0x41BC0660` | `core_bc0660_41bc0660_deobf0.c`，85 行 | 461 | 12 次调用/12 个唯一目标的格式化/诊断日志 helper，含分配、格式化、释放与终止路径 |
| `0x42030390` | `core_030390_42030390_deobf0.c`，73 行 | 670 | CRT 三角函数例程（与 `0x420338D0` 成对；按 matrix 构造推断为 cos/sin 族），调 `0x42050927`×2、`0x420509B5` |
| `0x42032780` | `core_032780_42032780_deobf0.c`，556 行 | 3,526 | 两个 binary64 参数的 CRT `pow` 类例程；调用 7 个内部数学/分类 helper |
| `0x420338D0` | `core_0338d0_420338d0_deobf0.c`，74 行 | 700 | 与 `0x42030390` 配对的 CRT 三角函数例程（sin/cos 族），调 `0x42050927`×2、`0x420509B5` |

## 三、未纳入 strict 的候选

- `0x41615F60`（CSV size 996）：已 patch 6 个 magic guard 和 `0x416161BF`/`0x41616713`，但仍在 `0x41616010` 附近出现 overlap；继续作为 partial。它是 `0x4137D0D0`、`0x41493C80` 等调用的对象解析 helper，不冒充严格完成。

## 四、验证

- 27 个函数的 Ghidra 日志中 `pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` 均为 0 行。
- 伪代码均无 overlap/jumptable/bad-instruction 警告，仅保留 global overlap/deadcode 类警告。
- `0x4148E8E0` 使用 `target_core_48e8e0_deobf1.bin`（SHA-256 `1B54FA6E784822926F686FFE7F161B49D6FD3BC6102654DB1B42265D396D9314`）；其余 26 个直接来自原始资源 101。

## 五、五、覆盖意义

- 这 27 个函数覆盖了 250 个 strict 函数的高频未解析 callee，包括 `0x41DA7E9B`（92 个调用者）、`0x41BC0660`（36 个调用者）、`0x41DA7BE5`/`0x41DA7BF3`/`0x41DA7B7C`（allocator/deallocator 家族）、Lua 栈 API 与 CRT sin/cos/pow/strlen。
- 后续 strict 函数中大量 `func_0x41DA7E9B`/`func_0x41BC0660`/`func_0x41DA7BE5` 调用现在都能在 canonical graph 内解析到已重建函数。
