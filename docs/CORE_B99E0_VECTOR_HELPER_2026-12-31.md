# 0x414B99E0 向量构造/归一化辅助函数严格反编译

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮把 `0x414B99E0` 从 partial 清理为严格 CFG 清洁函数，严格表达到 **105 个唯一函数**。

## 1. 基本身份

- 最终分析副本：`target_core_b99e0_deobf3.bin`
- SHA-256：`0f0e129fc74217ee2d0f277976bd8f8613fec8af2a22bc98565ebcee3818486e`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_b99e0_414b99e0_deobf3.c`
- Ghidra 头部：函数大小 **1,753 字节**；172 行、6,193 字节。
- 无 pcode error、无 overlaps instruction、无 Bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`void FUN_414b99e0(undefined4 param_1)`。
- 调用统计：13 次调用、10 个唯一目标，全部在核心映像内。

## 2. Guard 修复历史

累计 7 处修改：

1. 第一轮 3 处：
   - `0x414B9E93`：`cmp edi,0x3FFFF; ja → jmp`；
   - `0x414B9C76`：PEB 结果 `je → jmp`，目标 `0x414B9C9F`；
   - `0x414B9F43`：第二 PEB 结果 `je → jmp`，目标 `0x414B9F6D`。
2. 第二轮 1 处：
   - `0x414B9BFF`：进入第一 PEB 块前的 checksum `je → jmp`，目标 `0x414B9C26`。
3. 第三轮 3 处（清除剩余垃圾路径）：
   - `0x414B9CE5`：`jne 0x414B9D16 → jmp`，跳过随后从 `0x414B9CE7` 开始的垃圾代码；
   - `0x414B9D33`：`7E 0B`（`jle 0x414B9D40`）→ `90 90`（NOP），取消通往垃圾块 `0x414B9D40` 的分支；
   - `0x414B9D3E`：`jle 0x414B9D67 → jmp`，固定进入有效续接块 `0x414B9D67`。

### 2.1 修复原因

- `0x414B9C9F` 是有效代码起始：`mov eax, 0x2C2D3FDF; ror edx,0x20; ...; mov [ebp-0x1888],eax; ...`。
- 未修补前，`0x414B9CE7` 的垃圾块包含 `loop 0x414B9CA3`，而 `0x414B9CA3` 位于 `0x414B9C9F` 指令中间，导致 Ghidra 报 `0x414B9CA3` 与 `0x414B9C9F` 重叠。
- 垃圾块 `0x414B9D40` 含无效指令序列，最终触发 `pcode error at 0x414B9D5D`。
- 修补后两条垃圾路径均不可达，警告全部消失。

## 3. 逻辑结构

### 3.1 快速路径：已有 pending-shot 槽位

1. 读取 `iVar7 = *(int *)(ECX + 0x1158)`；`piVar6 = iVar7 - 0xF1A0`（pending-shot 槽位基址），`uStack_14 = *(int *)(iVar7 - 0xF188)`（数量）。
2. 若数量 `> 0`：
   - 通过 `iRam2CF551DC` 虚表 `+0xC` 取得对象 `piVar5`；
   - 检查 `(**(code**)(*piVar5 + 0x278))()` 返回 true；
   - 调用 `(**(code**)(piVar5[2] + 0x28))()`；
   - 清零五个 16 字节栈向量；
   - 调用 `0x413F8AB0`；
   - 调用 `0x413FA900`，参数来自 `iVar7-0xF0DC`、`iVar7-0xF0D8` 和 `piVar5`；
   - 若 `_DAT_424F639C + 0x2820D` 与 `*(_DAT_424F639C + 0x281C8) + 0x185` 两个配置字节都非零，调用 `0x414BB250`；
   - 调用 `0x413F4D70` 并返回。

### 3.2 回退路径：构造并归一化方向向量

1. 读取 `iVar7 = *_DAT_424AFD68`（本地玩家/实体索引）。
2. 解析 `_DAT_42501054 = 0x41B89800(0x801EE124,0xCB5C2B0D,0)`。
3. 通过 `iRam28F3C6C8` 虚表 `+0x30` 取得浮点缩放值 `fStack_3C`。
4. 读取 `iVar7 + _DAT_42501054` 处的 3 个 float，乘以 `fStack_3C`，再加上 `_DAT_424B03CC+0xC` 和 `_DAT_424B03CC+0x14` 的基准分量，得到向量 `uStack_30`。
5. 调用 `0x41575380(&auStack_188C, &uStack_30)` 生成三 float 结果。
6. 若前述两个配置字节都非零：
   - 计算长度 `len = SQRT(x*x + y*y + z*z) + _DAT_4205A5CC`；
   - `fVar10 = _DAT_4205A554 / len`；
   - 向量乘以 `fVar10` 归一化；
   - 调用 `0x414BB250`。

### 3.3 语义判断

从代码形态看，本函数负责“由实体上下文向量 + 基准向量构造方向向量，并在配置条件满足时归一化”，与视觉角度/发射方向相关；它不是 aim_ack 事件发射端，但位于 `0x4147A2A0` pending-shot 路径之后，是 aim/fire 链上的向量辅助函数。

## 4. 验证状态

- 严格 CFG 清洁函数累计 **105 个唯一函数**。
- `core_b99e0_414b99e0_deobf3.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行。
- 105 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`。

## 5. 下一步

1. 继续串 `candidate+0xE4` → `0x414BA1E0` pending-shot → `0x414C0590` → `0x414C0A50` 的参数路径。
2. 结合 `0x414B99E0` 的向量构造结果，确认 `0x4147A2A0` 中 aim 方向/视觉角度的最终来源。
3. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
