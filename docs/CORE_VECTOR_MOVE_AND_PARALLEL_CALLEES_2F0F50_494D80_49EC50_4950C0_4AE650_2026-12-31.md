# candidate builder 的 vector/并行辅助：0x412F0F50、0x41494D80、0x4149EC50、0x414950C0、0x414AE650

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮新增 4 个严格 CFG 清洁函数（`0x41494D80`、`0x4149EC50`、`0x414950C0`、`0x414AE650`），并复核此前已计入的 `0x412F0F50`；严格表达到 **138 个唯一函数**。

## 1. 0x412F0F50：4 字节元素 vector 扩容（复核，此前已计入）

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_2f0f50_412f0f50_deobf0.c`
- Ghidra 头部：函数大小 316 字节；82 行、1,871 字节；无任何 WARNING、无 pcode error。
- 签名：`int FUN_412F0F50(uint param_1, undefined4 *param_2)`。
- 逻辑：
  - `in_ECX` 为 vector 三字段；计算当前数量 `uVar8 = ((end-begin)>>2)+1`；
  - 新容量 `max(2*capacity, count+1)`，上限 `0x3FFFFFFF`；
  - 在 `>0xFFF` 字节时使用带 0x23 字节 header 的分配；
  - 调用 `0x4200C9A0` 复制旧元素，`0x41DA7BE5` 释放旧缓冲区；
  - 更新 begin/end/capacity 并返回新元素指针。
- 7 次调用、5 个唯一目标。

## 2. 0x4149EC50：4 字节元素 vector 重新分配/拷贝

- 伪代码：`D:\nl\neverlose_dll_analysis\core_49ec50_4149ec50_deobf0.c`
- Ghidra 头部：函数大小 207 字节；62 行、1,283 字节；无任何 WARNING、无 pcode error。
- 签名：`void FUN_4149EC50(uint *param_1)`。
- 逻辑：
  - `uVar9 = *param_1` 为新数量，上限 `0x3FFFFFFF`；
  - 若 `uVar9 < 0x400`（小于 1024）按 `uVar9*4` 分配，否则使用带 header 的分配路径；
  - 拷贝现有元素 `in_ECX[1]-*in_ECX` 字节到新缓冲区；
  - 释放旧内存并更新 begin/end/capacity。
- 6 次调用、5 个唯一目标。

## 3. 0x414950C0：0x170 候选记录 move/copy

- 伪代码：`D:\nl\neverlose_dll_analysis\core_4950c0_414950c0_deobf0.c`
- Ghidra 头部：函数大小 541 字节；180 行、8,192 字节；无任何 WARNING、无 pcode error。
- 签名：`void FUN_414950C0(undefined8 *param_1)`，`in_ECX` 为目标记录。
- 逻辑：
  - 复制记录头部字段（`*param_1`、`param_1[1]`、`+0xC`、`param_1[2]`、`+0x64` 等）；
  - 遍历 12 字节块，从 `param_1` 复制到 `in_ECX`，并把源块清零（move 语义）；
  - 循环范围到 `iVar10 == 0x13C`，即约 316 字节主体；
  - 复制 `+0x27` 字节与 `+0x134` dword；
  - 调用 `0x4149DE20((int)param_1 + 0x13C)` 处理尾部子对象。
- 2 次调用、2 个目标：`0x4149DE20`、`0x41DA7BF3`（释放旧缓冲区）。
- 与候选记录步长 0x170 一致，是该记录的移动/拷贝辅助。

## 4. 0x414AE650：0x170 元素 vector 扩容

- 伪代码：`D:\nl\neverlose_dll_analysis\core_4ae650_414ae650_deobf0.c`
- Ghidra 头部：函数大小 287 字节；77 行、1,590 字节；无任何 WARNING、无 pcode error。
- 签名：`void FUN_414AE650(uint *param_1)`。
- 逻辑：
  - 新数量 `*param_1` 上限 `0xB21642`；
  - 按 `count * 0x170` 分配新缓冲区；
  - 调用 `0x4148E5A0` 搬移/构造记录；
  - 调用 `0x4149E5F0` 清理旧记录；
  - 释放旧缓冲区，更新 begin/end/capacity（`end = begin + count*0x170`）。
- 6 次调用、6 个唯一目标。

## 5. 0x41494D80：0x170 记录的并行处理调度器

- 最终分析副本：`target_core_494d80_deobf1.bin`
- SHA-256：`6a4ff0821d614d383664c5897ebdd9760c700d2a316bcbea17c99211fa3d61ba`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_494d80_41494d80_deobf1.c`
- Ghidra 头部：函数大小 **438 字节**；158 行、4,693 字节；无 pcode error、无 bad instruction、无未恢复跳表；仅 spacebase/global overlap 警告。
- 签名：`uint FUN_41494D80(int param_1, int param_2)`。
- **1 处 guard 修复**：`0x41494DB2`（`jne → jmp`），修复前因垃圾路径出现 `pcode error at 0x41494DB6`。
- 逻辑：
  - 加锁设置 `in_ECX[2] = param_1`（起始记录指针）、`in_ECX[3] = param_2*0x170 + param_1`（结束）；
  - 通过 `piStack_2c = _DAT_425008FC` 的虚表 `+0x1C` 查询并发度/空闲线程数；
  - `piVar17 = min(workerCount, param_2-1)`；
  - 若 `piVar17 < 1`，单线程处理：
    - 加锁递增游标 `in_ECX[2]`，每次步长 0x170；
    - 对每条记录调用回调 `(*(code *)*puStack_30)(record)`；
    - 直到达到结束指针；
  - 否则建立并行任务：
    - 调用 `0x41DA7B7C(0x18)` 分配 0x18 字节任务对象；
    - 写入虚表 `0x42078214`、`0x42078118`，函数指针 `0x41496170` 和上下文 `puStack_30`；
    - 通过 `0x41DA7E70`/线程池接口提交，最终返回 `uVar5`。
  - 其中一条异常/边界路径出现绝对地址调用 **`0xbfc8f2c8`**（核心映像外），尚未解析；但在本函数 CFG 中不产生 pcode error。
- 调用统计：4 个直接目标：`0x414AC330`、`0x41DA7B7C`、`0x41DA7E70`、`0xbfc8f2c8`。

## 6. 验证状态

- 严格 CFG 清洁函数累计 **138 个唯一函数**。
- 本轮五个函数日志 `pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` 均为 0 行。
- 138 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`（另有 `0x41559570` 作为未收入严格表的尝试项）。

## 7. 下一步

1. 继续处理 candidate builder 及 aimfire owner 剩余未拆 callee。
2. 追踪 `0x41494D80` 中绝对调用 `0xbfc8f2c8` 与 `0x41559570` 的真实目标。
3. 继续追踪 anti-aim `+0x2B0` token 写入端。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
