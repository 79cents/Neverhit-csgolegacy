# 0x414A5530 下游候选处理辅助：0x4148BCF0、0x4149DFE0、0x41478530

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮补齐 `0x414A5530` 直接调用的三个辅助函数：

- `0x4148BCF0`：五组库的反馈/姿态准备循环；
- `0x4149DFE0`：候选评分/武器命中组相关字段填充；
- `0x41478530`：五轮矩阵复制、修正、回写管线。

全部为静态分析，未运行验证，未改动原始资源。

## 1. 0x4148BCF0：五组库反馈/姿态准备循环

### 1.1 基本身份与 Guard 修复

- 最终分析副本：`target_core_8bcf0_deobf1.bin`
- SHA-256：`e4d10bb65984c7aff12921750ca6df7ecfcd75f4f9da3dc28e4dba83a58d4fa2`
- 最终伪代码：`D:\nl\neverlose_dll_analysis\core_8bcf0_4148bcf0_deobf1.c`
- Ghidra 头部：函数大小 **1,753 字节**；188 行、5,482 字节；无 pcode error、无 overlaps instruction、无 Bad instruction、无未恢复跳表。
- 剩余警告：global overlap、deadcode，以及 `Do nothing block with infinite loop`（位于伪代码第 145–148 行，是无效表指针时的自旋失败块；已计入严格表的 `0x4147A2A0` 与 `0x414BA1E0` 也有同类失败块）。
- 签名：`void FUN_4148bcf0(void)`，使用 `ECX` 作为当前反馈/候选上下文。
- **2 处 guard 修复**：
  - `0x4148BD43`：`cmp ebx,0x41; jb → jmp`，目标是后续有效代码；
  - `0x4148C286`：`cmp ecx,0xFFFEDEFE; ja → jmp`。
- 调用统计：17 次调用、9 个唯一目标。

### 1.2 主流程

1. 解析两个全局表：
   - `_DAT_424F4ABC = 0x41B89800(0xBF9A8BCF,0xE24C2FB9,0)`；
   - 另一表通过 `0x41B89800` 取回后写入全局，用于 `0x413F3AC0` 路径。
2. 调用 `0x413F3AC0(...)` 刷新反馈上下文。
3. 初始化五轮循环：

```c
iVar4 = iStack_c8 + 0xF8;   /* 5 个 0xC 步长的槽位 */
uVar5 = 0;
do {
    if (uVar5 - 1 < 2) {               /* uVar5 == 1 或 2 */
        if ((*(byte*)(*(int*)(iStack_c8 + 4) + 0xB0) & 0x20) != 0)
            goto process;
    } else if (uVar5 == 3) {
        if ((*(byte*)(*(int*)(iStack_c8 + 4) + 0xB0) & 0x80) != 0)
            goto process;
    } else if (uVar5 == 4 &&
               (*(byte*)(*(int*)(iStack_c8 + 4) + 0xB0) & 0x40) == 0)
        break;
process:
    uVar2 = (uVar5 > 3) ? 0 : uVar5;
    uVar1 = func_0x413F89C0(uVar2, uVar5 == 4);
    func_0x41343D00(iVar4, uVar1, &uStack_40, fStack_68);
    uVar5++;
    iVar4 += 0xC;
} while (uVar5 != 5);
```

4. 关键语义：
   - 遍历 `uVar5 = 0..4` 的五个槽位；
   - 进入处理的条件由 `entry+0xB0` 的位 `0x20`、`0x80`、`0x40` 控制；
   - `uVar5 > 3` 时传给 `0x413F89C0` 的索引强制变为 0，但第二个参数 `uVar5 == 4` 保留，表明第 5 组是特殊选择；
   - 每个选中槽位调用 `0x413F89C0` 取值，再调用 `0x41343D00` 写入 `iVar4` 指向的槽位（0xC 步长）。
5. 该函数与 `0x4134E630` 的五组 `0x600` 姿态库选择、`0x414A5530` 的 `candidate+0x134` 五值选择、以及 `0x41478530` 的五轮矩阵管线共享同一套“5 组”结构。

## 2. 0x4149DFE0：候选评分/命中组相关字段填充

### 2.1 基本身份

- 最终分析副本：`target_core_9dfe0_deobf1.bin`
- SHA-256：`6a8487693d9d563f784c5f98d8cf7c23ccc9e3a1a03f21ae3ddf3948c1f58d44`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_9dfe0_4149dfe0_deobf1.c`
- Ghidra 头部：函数大小 **1,449 字节**；278 行、8,841 字节；无 pcode error、无指令重叠、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`void FUN_4149DFE0(void)`，`in_ECX` 为候选/输出数据指针。
- **1 处 guard 修复**：`0x4149E3E3`：`cmp ecx,0xFFFEDEFE; ja → jmp`。
- 调用统计：17 次调用、6 个唯一目标。

### 2.2 逻辑

1. 读取 `_DAT_424F639C` 指针及其 `+0x5D64`、`+0x1012C` 等子表；`pbVar12 = *(byte **)(*(int *)(_DAT_424F639C + 0x5D64) + 0x2CC)`。
2. 若 `pbVar12 < 0x10`，读取 `uStack_44 = *(uint *)(*(int *)(_DAT_424F639C + 0x1012C) + 0x2CC)`；否则走另一分支。
3. 多次调用 `0x412AF300`（内存/结构初始化类辅助，3 次），再通过 `0x41B89800` 解析 `_DAT_42500650` 等表。
4. 根据表项与运行时数据填充输出结构：
   - `*(int *)(puVar13 + 0x60) = 100` 或计算值；
   - `*(int *)(puVar13 + 0x64) = 0x80` 或计算值；
   - `*(int *)(puVar13 + 0x68) = iVar7`；
   - `*(uint *)(puVar13 + 0xCC) = uVar6`；
   - `*(byte *)(puVar13 + 0xCB) = 1`，条件为：
     - `(short)iStack_2C == 0x1F`，或
     - `*(int *)(iVar11 + 0x484 + ...) == 2`，或
     - `(uVar6 & 0x3F) == 0x3F`。
5. 末尾两次调用 `0x42030090`，其中一次输入为 `(double)((float)pbStack_24 * _DAT_42078010)`，用于将浮点配置转换为整数字段。
6. 从字段形式看，它负责为候选评估填写命中组/武器相关配置（`+0x60/+0x64/+0x68/+0xCB/+0xCC`），但具体字段名尚未与 Source netvar 完全对应。

## 3. 0x41478530：五轮矩阵复制、修正、回写管线

### 3.1 基本身份与 Guard 修复

- 最终分析副本：`target_core_78530_deobf2.bin`
- SHA-256：`ee89149dca3800f9e75e9d4a62c7be0288f882c67bc731fcca6006a96aa8f956`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_78530_41478530_deobf2.c`
- Ghidra 头部：函数大小 **2,854 字节**；79 行、2,377 字节；无 pcode error、无指令重叠、无 bad instruction、无未恢复跳表；仅 global overlap/deadcode 警告。
- 签名：`void FUN_41478530(void)`，使用 `ECX` 作为管线上下文。
- **4 处 guard 修复**：
  - `0x4147859D`：`cmp ebx,0x41; jb → jmp`；
  - `0x41478C69`：`cmp eax,0x41; jb → jmp`；
  - `0x41478F36`：扩展尾部 `cmp ecx,0xFFFEDEFE; ja → jmp`；
  - `0x41478FD9`：扩展尾部 `cmp ecx,0xFFFEDEFE; ja → jmp`。
- 调用统计：31 次调用、18 个唯一目标。

### 3.2 逻辑

1. 入口先调用 `0x41B8AD90()` 作环境 guard；若通过则检查 `0x41343B20()` 与 `0x413341E0()` 的返回值。
2. 惰性解析 `_DAT_42500650`、`_DAT_424F4AE8 = 0x41B89800(...) + 8` 等表，并通过 `0x413F6DB0` 等准备反馈上下文。
3. 调用链：
   - `0x413F77E0()`；
   - `0x413F45C0()`；
   - `0x4200C9A0()`（memcpy 类复制）；
   - `0x41B6D170()`（视觉角度姿态矩阵修正）；
   - `0x41343D00()`（写回选定槽位）。
4. 核心为 **5 轮循环**（`iVar4 = -0xC; do { ... iVar4 += 4; } while (iVar4 != 0)`，即 5 组）：

```c
do {
    sVar3 = func_0x42026D1B();     /* 浮点分类 */
    if (sVar3 != 2) func_0x42026D1B();
    func_0x42031040();             /* 双精度运算包装 */
    func_0x413F45C0();
    func_0x4200C9A0();             /* 复制姿态矩阵库 */
    func_0x41B6D170();             /* 修正姿态矩阵平移列 */
    func_0x41343D00();             /* 写回 */
    iVar4 += 4;
} while (iVar4 != 0);
*(undefined1 *)(extraout_ECX + 0x138) = 1;
```

5. 该函数与 `0x4148BCF0` 的 5 槽准备循环配对：`0x4148BCF0` 决定五组槽位的进入条件与索引，`0x41478530` 对五组执行复制→`0x41B6D170` 修正→回写，并设置 `ctx+0x138 = 1` 作为完成标记。

## 4. 0x414B99E0：本轮尝试的 partial

- 伪代码：`D:\nl\neverlose_dll_analysis\core_b99e0_414b99e0_deobf1.c`
- 分析副本：`target_core_b99e0_deobf1.bin`，SHA-256 `cfe595eb4e0e5850fd5ebd2e09895db159d9757f0af24a0774b34a47ab92f399`
- 3 处 guard 修复：`0x414B9E93 ja`、`0x414B9C76 je`、`0x414B9F43 je`，共 3 字节。
- 仍有：
  - `Could not recover jumptable at 0x414B9C24`；
  - `Instruction at 0x414B9CA3 overlaps 0x414B9C9F`；
  - `pcode error at 414B9D5D`。
- 不列入严格表。

### 4.1 0x414BA1E0 原始调用参数映射

`0x4147A2A0` 内有两处 `0x414BA1E0` 直接调用：`0x414817AB` 和 `0x4148469E`。两处压栈顺序一致：

```asm
push edi                    ; arg7 = [esi+0x100]
push edx                    ; arg6（0x414BA1E0 内按 player index 使用）
push ebx                    ; arg5 = [esi+0x108]，为 0 时改用 _DAT_424F4B18
push dword ptr [esi+0x10]   ; arg4，0x414BA1E0 复制 param_4[0..2]
lea edx,[esi+0x110]; push edx ; arg3
push eax                    ; arg2，0x414BA1E0 复制 float[0..0x1b]
lea eax,[esi+0x250]; push eax ; arg1，0x414BA1E0 复制 dword[0..9] 等
call 0x414BA1E0
```

因此 `0x414BA1E0` 的 7 个参数可对应为：

- `param_1 = esi+0x250`：候选/结果块，写入 pending-shot 记录 `+0xA4..+0xC8`；
- `param_2 = eax`：浮点数组，写入记录 `+0xD0..+0x13C`；
- `param_3 = esi+0x110`：传给 `0x414B8A10(param_3, param_5)`；
- `param_4 = [esi+0x10]`：只复制前 3 个 dword 到记录 `+0xC/+0x10/+0x14`；
- `param_5 = ebx`：`[esi+0x108]` 或 `_DAT_424F4B18`；
- `param_6 = edx`：player index，用于 `param_6*0x44` 与 `param_6*0x10940`；
- `param_7 = [esi+0x100]`：写入记录 `+0x28` 和 `+0x30`。

调用后检查 `*(esi+0x108) != 0 && *esi == 0`，满足时 push `[0x425051E0]` 并调用 `0x414B99E0`。

已确认 `piVar89[0x39]`（candidate `+0xE4`）在 `0x4147A2A0` 第 3930 行被写入 `pauVar103[0x26]+0xC`，但 `0x414BA1E0` 只从 `param_4[0..2]` 复制，没有直接读取 `param_4[3]`；reason 进入 pending-shot/classifier 的精确路径仍需继续确认。

## 5. 验证状态

- 严格 CFG 清洁函数累计 **96 个唯一函数**。
- 新增三个严格函数日志：
  - `core_8bcf0_4148bcf0_deobf1.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行；
  - `core_9dfe0_4149dfe0_deobf1.log`：同为 0 行；
  - `core_78530_41478530_deobf2.log`：同为 0 行。
- 96 个唯一函数的 Ghidra 日志整体复查为 0 行。
- 新增 partial：`0x414B99E0`。既有 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`、`0x414B5C80`、`0x414BB980`、`0x414BC540`、`0x414BE850`。

## 6. 下一步

1. 继续追踪 `candidate+0xE4` 到 `0x414BA1E0` pending-shot 记录及 `0x414C0A50` classifier 的精确参数路径。
2. 解决 `0x414B5C80/0x414BB980/0x414BC540/0x414BE850` 的跳转表，把 4 个 aim_ack 发射端纳入严格表。
3. 将 `0x4148BCF0` 的 5 槽条件、`0x41478530` 的 5 轮矩阵管线与 `0x414A5530` 写出的 `candidate+0x134` 进行字段级串联。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
