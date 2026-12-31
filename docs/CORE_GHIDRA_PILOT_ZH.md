# NL v1.5.3 核心 Ghidra 原始镜像试验（2026-12-31）

目标文件：`D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin`
SHA-256：`682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`
大小：55,578,624 字节；线性偏移 = VA - `0x412A0000`（已用 0x4149C740 等入口字节核对）。

## Ghidra 载入

- Loader：Raw Binary
- Language：x86:LE:32:default:windows
- Base Address 参数：0x412A0000
- 实际 Ghidra 内存块：`ram 412a0000-447a0fff`，execute/read/write/initialized
- 工程：`D:\nl\neverlose_dll_analysis\core_ghidra\core`
- 说明：原始镜像首个非零字节位于偏移 0xA00；Ghidra 程序头显示的 Image base 为 00000000，但地址空间/入口地址按 0x412A0000 映射。

## 1. 直接按 Blue frontier 的 21 个入口播种

脚本：`core_scripts\DumpCoreSeeds.java`
输出：`core_frontier_decompiled.c`（162,914 字节）

结果：21 个入口中 **10 个成功、11 个失败**。

成功：

| 地址 | Blue 名称 |
| --- | --- |
| 0x41360E20 | inverter decision leaf |
| 0x41365CF0 | pending-drop veto |
| 0x4149E790 | result reducer |
| 0x414B6A00 | feedback collector |
| 0x414BA1E0 | pending-shot producer |
| 0x414BAD30 | pair selection |
| 0x414C02F0 | geometry predicate |
| 0x414C0590 | pending-shot consumer |
| 0x414C0A50 | result classifier frontier |
| 0x415AB8E0 | command shim |

失败（多为未完全重建的大函数）：

- 0x413611C0 preparation body
- 0x41362A50 nested duck state machine
- 0x41367250 anti-aim owner
- 0x413FE970 feedback reader
- 0x4147A2A0 aim/fire owner
- 0x41493C80 candidate builder
- 0x4149C740 ordinary point calculator
- 0x414A5530 per-candidate worker
- 0x414AE770 conditional combat wrapper
- 0x4157105E event listener call
- 0x41595380 command update

主要失败信息：`Bad instruction count exceeded`、跳转到不存在的内存、无法解析构造/间接控制流、指令重叠。由于是未做完整控制流分析的 raw 镜像，播种式反编译的函数边界不完整，这些失败不能视为源码语义恢复。

## 2. 全镜像 Ghidra auto-analysis 尝试

命令使用 `-analysisTimeoutPerFile 600`，脚本 `CountCoreFunctions.java`。

- Ghidra 在 600 秒超时，未完成分析。
- 超时前发现并登记了 **11,767 个函数**；CSV：`core_functions.csv`（582,451 字节）。
- 分析日志有大量 `function body repair failed due to overlap with another function` 等错误；函数表很大，但由于分析未完成、raw 镜像缺少 PE 段/重定位/异常信息，函数边界存在重叠与可疑项，**不能当成可信的完整函数清单，更不能当成完整源码**。
- 超时阶段为 `Non-Returning Functions - Discovered`；其他日志片段显示大量 0x431... 区域错误。该 11,767 只是当前未完成分析下的计数，不代表真实核心函数总数。

## 3. 对播种函数的二次尝试

在同一个已 auto-analysis 的项目上再次运行 `DumpCoreSeeds.java`（`-noanalysis`）：

- 成功/失败数没有改善（仍 10 成功、11 失败）。
- 自动分析对若干函数边界进行了修正或缩小（例如 0x41367250 从 19,361 字节变为 441 字节），但这些变化不能证明其对应原函数真实边界；其余警告仍存在。

## 4. 与目标的关系

- 该试验新增了 **10 个中/小函数的 Ghidra 伪 C**，可作为对照/辅助证据。
- 它没有获得 NL 核心的原始 C++ 源码，也没有完成完整核心的可靠反编译。
- 关键大函数（aim/fire owner、anti-aim owner、command update、point calculator 等）在这套 raw 镜像环境下仍无法由 Ghidra 自动反编译为可用源码；完整恢复这些语义需要更多函数边界/控制流依据或运行时跟踪。
- VM 区域（入口 0x412A0A00 → 0x43354DCB）无法从静态反编译还原为原始 C++；此前的分析报告已给出相同结论。

## 5. 产物位置

- Ghidra 工程：`D:\nl\neverlose_dll_analysis\core_ghidra\core`
- 脚本：`D:\nl\neverlose_dll_analysis\core_scripts\DumpCoreSeeds.java`、`CountCoreFunctions.java`、`DumpCoreAll.java`
- 21 入口伪 C：`D:\nl\neverlose_dll_analysis\core_frontier_decompiled.c`
- 二次尝试伪 C：`D:\nl\neverlose_dll_analysis\core_frontier_decompiled_after_analysis.c`
- 未完成函数清单：`D:\nl\neverlose_dll_analysis\core_functions.csv`
- 分析日志：`core_ghidra_seed_run.log`、`core_ghidra_autoanalysis.log`、`core_ghidra_seed_after_analysis.log`
