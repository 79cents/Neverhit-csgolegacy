# 四个关键函数严格化：0x4149C740、0x4149E790、0x415DBE40、0x41496DB0

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮新增 4 个严格 CFG 清洁函数，严格表达到 **185 个唯一函数**。

## 1. 0x4149C740：普通点计算器（ordinary point calculator）

- 最终分析副本：`target_core_49c740_deobf1.bin`
- SHA-256：`c053903988ed58d3465cd974d2a8a489233a059b9a82c9e191648fbd2292df88`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_49c740_4149c740_deobf1.c`
- Ghidra 头部：函数大小 **5,456 字节**；836 行、31,821 字节；仅 global overlap/deadcode 与 1 条 unreachable-block 警告；无 pcode error、无 overlap、无未恢复跳表。
- 签名：`void FUN_4149C740(int *param_1, undefined8 *param_2, char param_3)`。
- **6 处 guard**：
  - `0x4149CE80`：`cmp edi,0x41; jb→jmp`；
  - `0x4149D075`：延迟 1 条指令的 `cmp eax,0xFFF; ja→jmp`；
  - `0x4149D1CF`：`cmp eax,0xFFF; ja→jmp`；
  - `0x4149DAE5`、`0x4149DB96`、`0x4149DC50`：`cmp ecx,0xFFFEDEFE; ja→jmp`。
- 逻辑：
  - 读取点计算输入/上下文与 SIMD 基向量、128 索引样本掩码；
  - 调用 17 个唯一目标，包括：
    - `0x41371CA0`×2、`0x413F77E0`、`0x4136DF20`；
    - `0x414F62C0`×3、`0x41490890`、`0x41495740`、`0x41496100`、`0x414B27A0`、`0x41343B20`、`0x41346890`；
    - `0x41B7FCA0`、`0x41B89800`×3、`0x41BC0660`；
    - `0x412AF300`（异常路径）及 TLS/锁辅助。
  - 包含两条 option 路径、空间/采样范围计算、几何/pose/scale/transform/policy 子步骤以及输出结果；
  - 与 Neverlose-Blue 的 `point_calculator` 完整 880 指令 ordinary point calculator 流程对应（见 `research-tools/POINT_CALCULATION.md`、`src/point_calculator.cpp` 与相关 `point_*` 组件）。

## 2. 0x4149E790：候选结果归约器（result reducer）

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_49e790_4149e790_deobf0.c`
- Ghidra 头部：函数大小 **1,187 字节**；291 行、9,906 字节；仅 global overlap 警告；无 pcode error。
- 签名：`void FUN_4149E790(void)`（Ghidra 通过 `in_ECX`/`in_EDX` 表达参数）。
- 逻辑：
  1. `*(int *)*in_ECX` 计数加 1，读取 `piVar1 = in_ECX[1]` 指向的累计结果结构。
  2. 按 `uVar15 = in_EDX[7]` 与标志 `*(char*)(piVar1+7)`、`*(char*)(piVar1+6)`、`*(char*)(iVar2+0xc0)` 等分支：
     - 读配置索引 `uVar12 = *(uint*)(*(int*)(_DAT_424F639C + 0x1012C) + 0x2CC)`，若 `>0xF` 调用 `0x412AF300()`；
     - 配置表偏移 `+0x10424` 与字节选择 `+0x1042C` 组合得到标志字 `uVar12`；
     - 检查 `uVar12 & 8`、`uVar12 & 4`、`*(char*)(in_EDX+0x25)`、`*(char*)(iVar2+0x138)`、`in_EDX[10] < 3`、`*(int*)(iVar2+0xa0) - in_EDX[0xc] < 2` 等条件。
  3. 满足接受条件后更新累计结果：
     - `piVar1[6] = (float)in_EDX[0xF] * _DAT_4206F174 * (float)in_EDX[0xD] + (float)piVar1[6]`；
     - 更新 `piVar1[5]`、`piVar1[4]` 的最大值/阈值；
     - 在尾部把 `in_EDX[0xE..0x13]` 等字段复制到输出结构 `iVar2+0xa8..+0xb8`。
- 与 Neverlose-Blue 的 `candidate_result` / 结果归约组件（`POINT_CALCULATION.md`、`CANDIDATE_RESULT.md`）对应。

## 3. 0x415DBE40：anti-aim drop 的环境/条件接收谓词

- 最终分析副本：`target_core_5dbe40_deobf1.bin`
- SHA-256：`2641e21eba53de5ceda2e379ec661d2c3585791a6201efcbd652d2c8ee9743e0`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_5dbe40_415dbe40_deobf1.c`
- Ghidra 头部：函数大小 **1,067 字节**；84 行、2,795 字节；仅 global overlap 警告；无 pcode error、无 jumptable 警告。
- 签名：`undefined4 FUN_415DBE40(void)`。
- **7 处修复**：
  - 3 个 magic `ja`：`0x415DBE7E`、`0x415DC1C0`、`0x415DC26B`；
  - 4 个 PEB 内层 `je`：`0x415DBF67`、`0x415DC015`、`0x415DC0F3`、`0x415DC7C4`（最后一个 PEB 使用 `mov ecx,fs:[0x30]` 形态）。
  - 未强制任何 PEB 入口分支，避免误改正常运行路径。
- 逻辑：
  1. 取当前索引 `*_DAT_424AFD68`，懒解析 `_DAT_424B0020=0x41B89800(0xBC62981A,0x0DD6C43F)`。
  2. 调用 `0x413130E0()` 解析目标；返回 0 时直接返回 1。
  3. 懒解析类别表 `_DAT_424B0028=0x41B89800(0xA6703EE9,0xE443550A)`，读 `sVar1 = *(short*)(table + target)`。
  4. 通过绝对地址接口依次查询：
     - `(**(code**)(iRam28F31B40+0x34))()`；
     - 若返回 0 或 `sVar1==0x31`，再查询 `(**(code**)(iRam28F31AD8+0x34))()`；
     - 若仍返回 0 或 `sVar1==0x31`，调用 `0x41B68FE0()` 检查对象非空且 `*(int*)(obj+200)==0`；
     - 再经 `(**(code**)(iRam2E19BBE8+0x34))()` 查询。
  5. 所有检查均通过时返回 0，否则返回 1；即它编码了 Neverlose-Blue `record_anti_aim_drop` 中 `accepted = !in.weapon || ((in.item_49 ? first_query : second_query) && (!in.data_present || !in.category_zero || third_query))` 的外部条件组合。
- 15 次调用、6 个唯一目标：`0x413130E0`、`0x41B68FE0`×2、`0x41B89800`×2、`0x41DA7C6A`×4、`0x41DA7CE4`×4、`0x41DA7E9B`×2；另有外部接口调用。
- 与 `0x415A4C60`（drop recorder/token writer）配套：`0x415A4C60` 调用本函数作为接受门控，返回通过时才写 `ctx+0x2B0`。

## 4. 0x41496DB0：大型 combat/aimfire 状态协调器

- 最终分析副本：`target_core_496db0_deobf4.bin`
- SHA-256：`980801286a37f323b5466f94fe1fa5c408cb0ec45bf109951c13232cb1e9146d`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_496db0_41496db0_deobf4.c`
- Ghidra 头部：函数大小 **15,605 字节**；1,269 行、52,324 字节；仅 global overlap/deadcode 与 4 条 unreachable-block 警告；无 pcode error、无 overlap、无 jumptable 警告。
- 签名：`void FUN_41496DB0(void)`。
- **54 处修复**，分四轮定位：
  - 50 个 magic/边界 guard（含 `0x3FFFF`、`0xFFF`、`0xFFFEDEFE`，以及 4 个 `cmp [mem],0x3FFFF; ja` 内存 guard）；
  - 4 个 CPUID 不透明谓词后的 `je`：`0x41496F04`、`0x41497B42`、`0x414989C4`、`0x41498B63`。这些 `je` 的 fallthrough 分别经 `jmp edx`、`jmp ecx`、`jmp eax`、`jmp edi` 垃圾块形成 4 个 `Could not recover jumptable` 警告；强制正常等值路径后全部消失。
- 逻辑概要（大型门控编排函数）：
  1. 入口使用 CPUID 品牌串（`0x80000002`/`0x80000003`）及大量 `0x41B89800` 表解析（38 次）；多组早退条件直接跳到 `LAB_41497180` 返回。
  2. 调用 `0x413130E0`（目标解析，×3）、`0x41B6ABD0`（实体标志，×2）、`0x41B71CF0`（字段 getter，×2）、`0x41B68FE0`（×2）、`0x41B77FF0`（×2）、`0x414134A0`、`0x41BC0660`（诊断）。
  3. 调用姿态/骨骼/历史链：
     - `0x413FA900`（骨骼访问器姿态矩阵）；
     - `0x413F4D70`（姿态同步）；
     - `0x413F8AB0`、`0x414797E0`、`0x4148F180`、`0x414AD260`；
     - `0x41B6C700`×2（m_nForceBone 平滑）；
     - `0x414F2A50`×2、`0x41575170`、`0x41575380`、`0x41573730`×2；
     - `0x42026D1B`×4、`0x42031040`×2（角度/数学辅助）；
     - `0x413F6B40`（最近 tick 搜索）；
     - `0x41B70930`×2。
  4. 尾部按 `_DAT_424FDD5C` 发布字节写 0/1，并调用 `0x413F6B40` 做 tick 同步；是多条 aimfire/姿态/目标链的总编排入口（位于 `0x414AE770` conditional combat wrapper 的 callee 侧）。
- 274 次调用、26 个唯一目标（详见伪代码调用统计表）。

## 5. 验证状态

- 严格 CFG 清洁函数累计 **185 个唯一函数**。
- 四个新函数日志中 `pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` 均为 0 行。
- 四个新函数伪代码中均无 `Could not recover jumptable` / overlap 警告；仅剩 unreachable/global/deadcode 提示。
- 185 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`、`0x41559570`、`0x41B70900`、`0x41B71C00`。

## 6. 交叉验证与下一步

- `0x4149C740` ↔ Neverlose-Blue `point_calculator`（ordinary point calculator）
- `0x4149E790` ↔ Neverlose-Blue candidate result/reducer
- `0x415DBE40` ↔ Neverlose-Blue `record_anti_aim_drop` 的环境接收条件
- `0x41496DB0` 补齐 `0x414AE770` 的 wrapper callee，与 `0x413FA900`、`0x413F4D70`、`0x41B6C700`、`0x413F6B40` 形成完整条目。

下一步继续补齐 `0x414B6A00`、`0x414C02F0`、`0x414BAD30` 等 combat 链未拆函数（如尚未纳入严格表），处理剩余 partial，并持续与 Neverlose-Blue/FemboyLose 做地址级交叉核验。
