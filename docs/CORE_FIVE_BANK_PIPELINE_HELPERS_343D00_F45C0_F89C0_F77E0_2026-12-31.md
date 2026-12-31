# 五组姿态库管线辅助：0x41343D00、0x413F45C0、0x413F89C0、0x413F77E0

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮补齐 `0x4148BCF0` 与 `0x41478530` 的五组库管线中的四个直接辅助函数：

- `0x41343D00`：记录/矩阵向量追加与 3×4 矩阵变换；
- `0x413F45C0`：源姿态库指针选择；
- `0x413F89C0`：源/目标姿态库指针选择（按 guard 分支）；
- `0x413F77E0`：单矩阵条件下的标量取值。

全部为静态分析，未运行验证，未改动原始资源。

## 1. 0x41343D00：记录/矩阵向量追加与变换

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_343d00_41343d00_deobf0.c`
- Ghidra 头部：函数大小 **1,975 字节**；426 行、17,186 字节；无 pcode error、无指令重叠、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`void FUN_41343d00(int *param_1,int param_2,undefined8 *param_3,float param_4)`。
- 调用：`0x41342820`（第 104 行）、`0x4200CF20`（第 108 行）、`0x41575440`（第 222 行），共 3 次调用、3 个唯一目标。

### 1.1 逻辑

1. `param_1` 是一个对象/数组的三字段结构（begin/end/capacity）：
   - `uVar19 = (in_ECX[1] - *in_ECX) >> 6`，即当前输入块数量；
   - `iVar21 = *param_1`、`iVar24 = param_1[1]`，按 `0x10` 步长计算已有记录数；
   - 若容量不足，调用 `0x41342820` 扩容；否则用 `0x4200CF20` 将新增区清零。
   - 输出记录步长为 **0x50**，新增数量按 `uVar19` 计算。
2. 根据 `param_4` 生成缩放因子：
   - 当 `param_4 < _DAT_4205AF48` 或 `param_4 > _DAT_4206CF18` 时进入分支；
   - `fStack_7c = _DAT_4205A554 / param_4`，配套 `fStack_78`、`fStack_74`、`fStack_70`、`fStack_6C` 等相同比例因子。
3. 遍历输入记录（`pfVar20` 到 `pfVar10`，每条 `0x10`）：
   - 从 `param_2 + *(int*)pfVar20[0xC] * 0x30` 取源 3×4 矩阵；
   - 读取 `pfVar20[0xD]` 作为输出槽位索引（*0x50）；
   - 写入输出记录的多组 3×4 矩阵字段；
   - 调用 `0x41575440(iVar21, &uStack_3C, 3)` 做三元素向量/矩阵变换；
   - 把结果按 `fStack_7C`/`fStack_78`/`fStack_6C` 缩放后写回。
4. 输出的 3×4 矩阵布局（每条 0x50 记录内）：
   - 第一组：`+0x00..+0x0C`；
   - 第二组：`+0x10..+0x1C`；
   - 第三组：`+0x20..+0x2C`；
   - 另有 `+0x30..+0x44` 的 6 个 dword 来自源记录/矩阵字段。
5. 该函数负责把候选/点位记录转换为带 3×4 变换矩阵的输出记录，是五组姿态库进入后续打分或命中检测前的几何变换步骤。

## 2. 0x413F45C0：源姿态库指针选择

- 伪代码：`D:\nl\neverlose_dll_analysis\core_f45c0_413f45c0_deobf0.c`
- Ghidra 头部：函数大小 59 字节；28 行、530 字节；无任何 WARNING、无 pcode error、无 patch。
- 签名：`int FUN_413f45c0(undefined4 param_1,int param_2)`，`in_ECX` 为上下文基址。
- 返回源姿态库指针：

```c
uVar1 = *(uint *)(in_ECX + 0xB0);
if (param_2 == 1 && (uVar1 & 0x40) != 0)
    return in_ECX + 0x60C0;
if ((uVar1 & 0x20) != 0) {
    switch (param_1) {
    case 1: return in_ECX + 0x30C0;
    case 3: if ((char)uVar1 < 0) return in_ECX + 0x48C0;
    case 2: return in_ECX + 0x18C0;
    }
}
return in_ECX + 0xC0;
```

- 五个源偏移：`+0xC0`、`+0x18C0`、`+0x30C0`、`+0x48C0`、`+0x60C0`，间距均为 **0x1800**。
- 与 `0x4148BCF0` 中槽 1/2 看位 `0x20`、槽 3 看位 `0x80`、槽 4 看位 `0x40` 的分支一致。

## 3. 0x413F89C0：源/目标姿态库指针选择

- 伪代码：`D:\nl\neverlose_dll_analysis\core_f89c0_413f89c0_deobf0.c`
- Ghidra 头部：函数大小 176 字节；82 行、1,739 字节；无 pcode error、无 bad instruction；仅 global overlap 警告；无 patch。
- 签名：`int FUN_413f89c0(undefined4 param_1,int param_2)`。
- 先调用 `0x413F3AC0()` 与 `0x41B8AD90()`，以 `cVar2` 分流：
  - **`0x41B8AD90() == 0`**：使用目标基址 `in_ECX + 0x78C0`；  
    特殊位 `(uVar1 & 0x40)` 且 `param_2==1` → `+0xD8C0`；  
    `uVar1 & 0x20` 时：`param_1==1` → `+0xA8C0`；`param_1==3` 且符号位 → `+0xC0C0`；`param_1==2` → `+0x90C0`；默认 `+0x78C0`。
  - **`0x41B8AD90() != 0`**：使用源基址 `in_ECX + 0xC0`；  
    特殊位 → `+0x60C0`；  
    `uVar1 & 0x20` 时：`param_1==1` → `+0x30C0`；`param_1==3` 且符号位 → `+0x48C0`；`param_1==2` → `+0x18C0`；默认 `+0xC0`。
- 目标五组偏移：`+0x78C0`、`+0x90C0`、`+0xA8C0`、`+0xC0C0`、`+0xD8C0`，同样间距 **0x1800**。
- 该函数与 `0x413F45C0` 构成源/目标五组库的成对选择器，并解释了此前 `0x413FFE80` 记录中源 `+0xC0..+0x60C0` → 目标 `+0x78C0..+0xD8C0` 的固定映射。

## 4. 0x413F77E0：单矩阵条件下的标量取值

- 最终分析副本：`target_core_f77e0_deobf2.bin`
- SHA-256：`bb674f42131f224e698a3dfcb4566114fcdf619d5b51a6fefd7b69ccbec892e7`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_f77e0_413f77e0_deobf2.c`
- Ghidra 头部：函数大小 **1,992 字节**；200 行、6,259 字节；无 pcode error、无指令重叠、无 bad instruction、无未恢复跳表；仅 global overlap/deadcode 警告。
- 签名：`float10 FUN_413f77e0(void)`，`in_ECX` 为对象/索引。
- **4 处 guard 修复**：
  - 第一轮 3 处：`0x413F7C5B`（near `ja`，`0F 87 rel32 → 90 E9 rel32`）、`0x413F7D19`、`0x413F7DC7`（short `ja → jmp`）；
  - 第二轮 1 处：扩展尾部 `0x413F7E7E`（short `ja → jmp`）。
  - 修复前出现 `Bad instruction count exceeded` 与 `pcode error at 0x413F7E2C/0x413F7E7A`，修复后全部消失。
- 调用 24 次、5 个唯一目标：`0x41B89800`×4、`0x41BC0660`×1、TLS/锁辅助。
- 逻辑：
  1. 默认返回值 `fVar4 = _DAT_4205A554`。
  2. 解析 `_DAT_424F4AE8`（`0x41B89800(0xBF9A8BCF,0xB8BC46D7,0)+8`）；若 `*(int**)(base+in_ECX)` 为空、对应对象为空，或 `*(int*)(iVar1+0x9C) != 1`，则直接走 `LAB_413F7C8D` 返回默认值。
  3. 否则解析 `_DAT_42501CB0 = 0x41B89800(0xBF9A8BCF,0xE2AD86DC,0)`，返回：

```c
return *(float10 *)(_DAT_42501CB0 + in_ECX);
```

- 因此它是“仅当目标对象矩阵数量 `+0x9C == 1` 时读取 `_DAT_42501CB0[in_ECX]`，否则返回默认常量 `_DAT_4205A554`”的条件标量取值函数，供 `0x4148BCF0`/`0x41478530` 的矩阵管线使用。

## 5. 验证状态

- 严格 CFG 清洁函数累计 **100 个唯一函数**。
- 本轮四个函数日志复查：
  - `core_343d00_41343d00_deobf0.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行；
  - `core_f45c0_413f45c0_deobf0.log`：0 行；
  - `core_f89c0_413f89c0_deobf0.log`：0 行；
  - `core_f77e0_413f77e0_deobf2.log`：0 行。
- 100 个唯一函数的 Ghidra 日志整体复查为 0 行。
- 新增 partial：无；既有 partial 仍为 `0x42050725`、`0x41B71C70`、`0x4200C9A0`、`0x414B5C80`、`0x414BB980`、`0x414BC540`、`0x414BE850`、`0x414B99E0`。

## 6. 下一步

1. 把 `0x413F45C0`/`0x413F89C0` 的五组源/目标偏移与 `0x4134E630` 的 `+0x55C..+0x1D5C` 五组 pose 库、`0x4148BCF0` 的 5 槽循环、`0x41478530` 的 5 轮矩阵管线做字段级统一。
2. 继续串 `candidate+0xE4` → `0x414BA1E0` pending-shot → `0x414C0590` → `0x414C0A50` 的精确数据路径。
3. 继续解决四个 aim_ack 发射端的真实跳转表。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
