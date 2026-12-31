# 八个 scalar/trace/population/collection 函数严格化（Round 18）

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮新增 8 个严格 CFG 清洁函数，严格表达到 **205 个唯一函数**。

## 1. 0x4136DF20：Point scalar 计算（fc_point_scalar）

- 最终副本：`target_core_36df20_deobf1.bin`
- SHA-256：`1b044374dc952f24d08030a596aa7f11004eaa37c2409a5cc3cdad7b26515f9d`
- 伪代码：`core_36df20_4136df20_deobf1.c`，509 行；Ghidra 函数大小 **4,525 字节**；无 pcode error。
- 4 处修复：尾部 magic `ja` `0x4136EDBD`、`0x4136EEA9`，PEB 内层 `je` `0x4136E2B8`、`0x4136EBC7`。注意 `0x4136E220` 的 `je` 是正常浮点判断，**未**强制修改。
- 调用 21 次、12 个唯一目标：`0x4136F1D0`、`0x4136FFA0`、`0x41370710`、`0x41370D00`、`0x41371D00`、`0x413724B0`、`0x41B89800`×2、`0x41BC0660`、`0x42032780`×2 及 TLS 辅助。
- Neverlose-Blue：`NATIVE_FEEDBACK_CONNECTED_HELPERS.md` 标注为 **Scalar `4136DF20`**（978 selected instructions / 4,525 bytes / 24 CALL sites / 3,371 checks）；`POINT_SCALAR_RECONSTRUCTION.md` 中为 `fc_point_scalar`，包含 alternate actor-center tracing 与可选 adjustment。

## 2. 0x4136F1D0：Without-target trace / secondary entity-clipping loop

- 最终副本：`target_core_36f1d0_deobf3.bin`
- SHA-256：`947fb9629e3297d7fdc16d18c1be72b892de885b5dbfd22bf37aacd184b5c9aa`
- 伪代码：`core_36f1d0_4136f1d0_deobf3.c`，347 行；Ghidra 函数大小 **3,209 字节**；仅 global overlap/deadcode 警告。
- 8 处修复：
  - magic `ja`：`0x4136FD75`、`0x4136FE40`；
  - PEB 内层 `je`：`0x4136F539`、`0x4136FC0C`（另 `0x4136F4AE` 是指向 PEB 块且 fallthrough 为垃圾分支的入口 `je`）；
  - `0x4136F5A2`：`test eax,eax; jne→jmp` 跳过 fallthrough 垃圾块；
  - `0x4136F5EC`：junk-target `jle` 改 `90 90`；`0x4136F5F7`：`jle→jmp 0x4136F611`（双 `jle` 模式）；
  - 修正后 `0x4136F5A4` 垃圾中的 `ljmp 0x84ed:0xc0e9eb1d` 与 `0x4136F677/0x4136F678` 重叠均消失。
- 调用 14 次、6 个唯一目标：`0x41B6FF10`、`0x41B89800`×2、`0x41BC0660` 及 TLS/锁辅助。
- Neverlose-Blue：`fc_scalar_trace` 的 secondary entity-clipping loop / **Without-target trace**（768 instructions / 3,209 bytes / 20 CALL sites / 4,777 checks）。

## 3. 0x4136FFA0：Primary trace constructor/call

- 最终副本：`target_core_36ffa0_deobf1.bin`
- SHA-256：`cf292e0dfaf6eb31777768bb719be6ffc4f1e644c4de89a0e17e17f03aa375d0`
- 伪代码：`core_36ffa0_4136ffa0_deobf1.c`，44 行；Ghidra 函数大小 **312 字节**；无 pcode error。
- 有效 PEB 内层 `je` 修复：`0x4137008B`（副本另预修补了相邻尾部地址 `0x41370173`）。
- 逻辑：使用栈上 4 组 0x10 字节结构，调用外部接口 `iRam53267404+0x14` 并转发 `param_3/4/5`，随后栈 cookie 检查；共 1 个内部调用（`0x41DA7C5C`）。
- Neverlose-Blue：`fc_scalar_trace` 的 **Primary trace**（103 instructions / 312 bytes / 2 CALL sites / 727 checks）；对应主 trace 构造/调用。

## 4. 0x413715B0：Exit finding loop（fc_point_scalar_exit）

- 最终副本：`target_core_3715b0_deobf1.bin`
- SHA-256：`c70ef6014bb1b8552af7c881d3214b6ee9590e4d702590d4b37658cdb0c21743`
- 伪代码：`core_3715b0_413715b0_deobf1.c`，191 行；Ghidra 函数大小 **1,609 字节**；无 pcode error。
- 2 处 PEB 内层 `je` 修复：`0x41371739`、`0x4137197B`。
- 调用 5 次、3 个唯一目标：`0x4136FFA0`×2（Primary trace）、`0x41B7FCA0`×2、`0x41DA7C5C`。
- Neverlose-Blue：**Exit finding `413715B0`** / `fc_point_scalar_exit`（532 instructions / 1,609 bytes / 13 CALL sites / 3,311 checks）；实现普通 exit-finder 循环。

## 5. 0x41371D00：Scalar loss / material-exit policy（fc_point_scalar_loss）

- 最终副本：`target_core_371d00_deobf1.bin`
- SHA-256：`b07f375fe2098dcdb59998128ed5c8a30047025899d16dda19c451a051226a38`
- 伪代码：`core_371d00_41371d00_deobf1.c`，233 行；Ghidra 函数大小 **1,462 字节**（Blue 表中 505 selected instructions / 1,765 instruction bytes，统计口径不同）；无 pcode error。
- 4 处 PEB 内层 `je` 修复：`0x41371E64`、`0x41372093`、`0x41372184`、`0x413722E6`。
- 调用 4 次、3 个唯一目标：`0x413715B0`、`0x41B70A30`×2（candidate relation）、`0x41DA7C5C`。
- Neverlose-Blue：**Scalar loss `41371D00`** / `fc_point_scalar_loss`（505 instructions / 1,765 bytes / 10 CALL sites / 3,857 checks），包含 material/exit policy 与 scalar loss。

## 6. 0x413724B0：Target/point gate（fc_point_scalar_target_gate）

- 原始资源 101，无 patch；`core_3724b0_413724b0_deobf0.c`，77 行；Ghidra 函数大小 **450 字节**；无 pcode error。
- 逻辑：
  - 若 `*(char*)(in_ECX+0x1B)==0` 或 `param_8` 最低字节为 0，进入距离判断；
  - 若 `*(float*)(in_ECX+0x28) != 0`，计算 `param_1` 点与 `in_ECX+0x50` 的三维距离，`<= *(float*)(in_ECX+0x28)` 时通过；
  - 调用 `0x42032780`（双 double 辅助）；
  - 某个失败路径写 `*(undefined4*)(in_ECX+0x20)=0xBF800000`（-1.0f）并返回 1。
- 1 次内部调用：`0x42032780`。
- Neverlose-Blue：**Target gate `413724B0`** / `fc_point_scalar_target_gate`（112 instructions / 450 bytes / 1 CALL site / 811 checks）；complete target/point gate。

## 7. 0x4149C000：Candidate population body（geometry + history/window/flag）

- 原始资源 101，无 patch；`core_49c000_4149c000_deobf0.c`，200 行；函数大小 **1,024 字节**；无 pcode error。
- 调用 7 个唯一目标：`0x41343B20`、`0x413F6DB0`、`0x41400BF0`、`0x414F21D0`、`0x41573E80`、`0x41575170`、`0x41DA7C5C`。
- Neverlose-Blue：`CANDIDATE_POPULATION.md` 明确 **complete 252-row population body at `0x4149C000`**；`CANDIDATE_GEOMETRY.md` 说明其几何前缀向 0x170 候选记录写 `+4` 入口 token、`+8/+C/+10` 中心、`+D0` 距离、`+D4` 角度度量、`+D8` 模式，并内联 history/window/flag 策略。

## 8. 0x414B4220：Candidate entry collection/filtering（fc_candidate_entry_collection）

- 最终副本：`target_core_4b4220_deobf1.bin`
- SHA-256：`72722849eedcf088c56b43de2b064b64322d73bdc20f3c07b607c5e0aae8b4ca`
- 伪代码：`core_4b4220_414b4220_deobf1.c`，271 行；函数大小 **1,551 字节**；无 pcode error。
- 1 处 guard：`0x414B47B0`（`cmp ecx,0xFFFEDEFE; ja→jmp`）。
- 调用 18 次、12 个唯一目标：`0x41494A40`、`0x41496430`、`0x4149F8D0`、`0x414A5310`×2、`0x414AB700`、`0x414F21D0`、`0x41B89800`、`0x41DA7BE5`×4、`0x42028CEF` 及 TLS 辅助。
- Neverlose-Blue：`CANDIDATE_ENTRY_COLLECTION.md` 标注 **`0x414B4220`：collection, interval selection, retry, filtering and ownership**（349 matched rows）。

## 9. 验证状态

- 严格 CFG 清洁函数累计 **205 个唯一函数**。
- 八个新函数日志中 `pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` 均为 0 行。
- 八个新函数伪代码均无 overlap/jumptable 警告。
- 205 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`、`0x41559570`、`0x41B70900`、`0x41B71C00`。

## 10. 交叉对齐摘要

| 地址 | 当前目标函数 | Neverlose-Blue 名称 |
|---|---|---|
| `0x4136DF20` | point scalar | `fc_point_scalar` / Scalar 4136DF20 |
| `0x4136F1D0` | without-target trace | `fc_scalar_trace` secondary / Without-target trace 4136F1D0 |
| `0x4136FFA0` | primary trace | `fc_scalar_trace` primary / Primary trace 4136FFA0 |
| `0x413715B0` | exit finder | `fc_point_scalar_exit` / Exit finding 413715B0 |
| `0x41371D00` | scalar loss | `fc_point_scalar_loss` / Scalar loss 41371D00 |
| `0x413724B0` | target gate | `fc_point_scalar_target_gate` / Target gate 413724B0 |
| `0x4149C000` | candidate population | `fc_candidate_population` |
| `0x414B4220` | candidate entry collection | `fc_candidate_entry_collection` |

## 11. 下一步

继续拆解 Blue 文档中剩余的函数起点（例如 `0x41370710`、"Scalar factor"、`0x41370D00`、`0x4149F8D0`、`0x414A5310`、`0x41494A40`、`0x41496430`、`0x414AB700` 等），补充 candidate/pixel scalar 链；并处理剩余 partial 与 FemboyLose/Neverlose-Blue 的进一步字段核对。
