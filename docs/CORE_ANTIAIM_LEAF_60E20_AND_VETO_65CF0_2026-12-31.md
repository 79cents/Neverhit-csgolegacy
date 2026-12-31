# anti-aim owner 两个直接下游：0x41360E20 inverter leaf 与 0x41365CF0 pending-drop veto

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮完成 anti-aim owner `0x41367250` 的两个关键直接下游：

- `0x41360E20`：inverter decision leaf，被 owner 当前伪代码第 1613、1867 行调用（旧版报告曾标记为 2062、2376 行）；
- `0x41365CF0`：pending-drop veto，被 owner 当前伪代码第 169 行调用（旧版报告曾标记为 149 行），返回非零时跳过本次 anti-aim 准备。

两者均无 guard/patch，直接反编译成功。严格 CFG 清洁函数达到 **116 个唯一函数**。

## 1. 0x41360E20：inverter decision leaf

### 1.1 基本身份

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_60e20_41360e20_deobf0.c`
- Ghidra 头部：函数大小 **887 字节**；165 行、5,438 字节；无 pcode error、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`unkbyte10 FUN_41360E20(undefined4 param_1,float param_2)`，`in_ECX` 为 anti-aim 上下文。
- 调用统计：8 次调用、6 个唯一目标：
  - `0x412EA1B0`、`0x413602B0`；
  - `0x41573C40`×2（角度差归一化）；
  - `0x41DA7C5C`；
  - `0x42026D1B`×2（浮点分类）；
  - `0x42031040`（双精度运算包装）。

### 1.2 输入与配置

- `in_ECX[0x10]` 作为某状态/槽位值，与 `_DAT_424F4B18` 比较；
- 若 `in_ECX[0x10] == _DAT_424F4B18`，则取 `cVar1 = (char)in_ECX[0x11]`；
- 否则读取 `_DAT_424F639C` 处的配置：
  - `+0x16E9C` 字节标志；
  - `+0x16E94` float；
  - `+0x16E98` float。

### 1.3 主要判定分支

1. **快速分支**：
   - 若 `fVar4 & 8` 且 `DAT_424B1C9D != 0`、`_DAT_4223BEF4 > 0`，检查 `in_ECX[_DAT_4223BEF4 + 0x69]`；
   - 该槽位为 1 或非 0 时，取表 `0x4206DA18[slot == 1]` 作为 `fStack_48`。

2. **模式值分支**：
   - 检查 `bVar6`（两个配置字节有效且 `_DAT_4205AC78 != (float)in_ECX[1]`）；
   - `iVar3 = *(_DAT_424F639C + 0x16F9C + byte[+0x16FA4]*4)`；
   - 若 `(iVar3 > 0 || bVar6)` 且 `*in_ECX < 2`：
     - 取 `0x4206DA20[*in_ECX == 0]`；
     - 根据 `iVar3==2` 与 `bVar6` 决定是否取反（XOR `_DAT_4205A560`），写入 `fStack_48` 并返回。

3. **角度差分支（`fVar4 & 1`）**：
   - 使用 `0x42026D1B` 检查 `param_2` 是否为 NaN/异常，异常则 `param_2=0.0`；
   - 调用 `0x42031040(param_2, _DAT_4206CDC8)` 做浮点运算并 clamp；
   - 以 `in_ECX[8]` 为基准，分别计算 `fStack_28 ± in_ECX[5]` 的角度差（`0x41573C40`），取绝对值；
   - 若 `2*abs(diff2) < abs(diff1)` → 返回 `_DAT_4206CDF8`；
   - 若 `2*abs(diff1) < abs(diff2)` → 返回 `_DAT_4206CDFC`；
   - 否则落入下续分支。

4. **额外模式分支（`fVar4 & 2`）**：
   - 若未置 `&4`：`bVar6 = (in_ECX[4] & 0x80000001) == 1`；
   - 若置 `&4`：调用 `0x412EA1B0(*(_DAT_4223F428+0x4D2C))`，再用 `0x413602B0()` 检查结果是否为 0；
   - 用 `bVar6` 索引 `0x4206DA20` 作为 `fStack_48` 返回。

5. **回退**：
   - 若仍无结果，则取 `in_ECX[0x10] != _DAT_424F4B18` 时的 `in_ECX+0x11`，或配置字节 `_DAT_424F639C + 0x16B75` 作为 `cVar1`；
   - 返回 `*(float *)(0x4206DA20 + (cVar1==0)*4)`。

### 1.4 返回值形式

函数末尾把 x87 `ST0` 中的 `fStack_48` 通过 `SUB104` 拆成 `unkbyte10` 返回（`CONCAT28` + 栈返回），调用者按 float 读取结果。返回的不是 0/1 布尔，而是**浮点角度/上限值**：

- `0x4206DA18` 表前两项：`60.0`、`-60.0`；
- `0x4206DA20` 表前两项：`-60.0`、`60.0`，后两项为 `-1.1`、`1.1`；
- 角度差分支直接返回 `_DAT_4206CDF8`（=60.0）或 `_DAT_4206CDFC`（=-60.0）；
- 当前函数实际只用索引 0/1，返回 ±60.0；相邻 ±1.1 槽位未被本函数使用。

它是 anti-aim inverter 的关键角度/符号决策 leaf，受配置 flag、模式值、角度差与游戏状态共同控制。

## 2. 0x41365CF0：pending-drop veto

### 2.1 基本身份

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_65cf0_41365cf0_deobf0.c`
- Ghidra 头部：函数大小 **504 字节**；60 行、1,754 字节；无 pcode error、无 bad instruction、无未恢复跳表；仅 spacebase、global overlap、deadcode 普通警告。
- 签名：`undefined4 FUN_41365CF0(void)`，`in_ECX` 为 anti-aim/pending 上下文。

### 2.2 逻辑

```c
if (*(int *)(in_ECX + 0x2b0) == -1)
    return 0;

if (*(int *)(in_ECX + 0x2b0) == *(int *)(_DAT_4223f428 + 0x4d2c)) {
    uVar2 = 1;
    if (DAT_425009e9 == 0 && DAT_425009bc == 0 &&
        DAT_424b1c9c == 0 && DAT_425007f0 != 0) {
        **(undefined1 **)(_DAT_424fdd5c + 0x2c) = 1;
    }
    return uVar2;
}

*(undefined1 *)(in_ECX + 0x2b4) = 1;
/* PEB checksum guard ... */
uStack_40 = 0x706f7264;  /* "drop" */
(**(code **)(iRam5325d3e8 + 0x1b0))(&uStack_40);
*(undefined4 *)(in_ECX + 0x2b0) = 0xffffffff;
return 0;
```

关键点：

- `+0x2B0` 保存一个 token/id；`-1` 表示空闲，返回 0。
- 当 token 等于 `*(_DAT_4223F428+0x4D2C)` 时返回 **1**（veto 生效），并在特定全局条件下写 `**( _DAT_424FDD5C + 0x2C) = 1`。
- token 不匹配时：
  - 置 `in_ECX+0x2B4 = 1`；
  - 运行 PEB checksum 反篡改块（不满足会导致空指针调用/退出）；
  - 以栈字符串 **`"drop"`**（`0x706f7264`）调用虚接口 `iRam5325D3E8+0x1B0`；
  - 将 `+0x2B0` 重置为 `-1`，返回 0。
- 因此该函数是 anti-aim 准备阶段的 pending-drop veto：只有 token 与当前目标一致时才返回 1，否则记录 `drop` 并清空 token。

## 3. 与 0x41367250 anti-aim owner 的关系

- `0x41367250` 当前伪代码第 169 行调用 `0x41365CF0`；返回非零时跳到退出点 `LAB_413690A1`，跳过本次 anti-aim 准备。
- `0x41367250` 当前伪代码第 1613、1867 行两次调用 `0x41360E20`，用于 inverter 决策：
  - 第 1613 行：结果 `fStack_90` 用于 `max(piStack_110, fStack_90)`，并与 `auStack_150`（另一角度上限）做 min/max 选择，最后再按符号位/向量掩码处理；
  - 第 1867 行：显式传入 `param_1 = (int)_DAT_4206CDC8`（0）、`param_2 = clamped/normalized` 的角（±180 归一化）后得到 `fStack_a8`，随后写 `*(bool*)(puStack_1a0+0x2B5) = fStack_a8 < 0.0`，即用返回值的符号决定一个 boolean 标志；
  - 两处调用点对应 owner 伪代码中的两组镜像路径。
- 两者均无额外 obfuscation guard，算法已可直接映射到 owner 的 anti-aim 分支。

## 4. 验证状态

- 严格 CFG 清洁函数累计 **116 个唯一函数**。
- 本轮两个函数日志复查：
  - `core_60e20_41360e20_deobf0.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行；
  - `core_65cf0_41365cf0_deobf0.log`：0 行。
- 116 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`。

## 5. 下一步

1. 把 `0x41360E20` 的 float 返回值与 `0x41367250` 第 1613、1867 行的实际分支建立字段级对应。
2. 将 `0x41365CF0` 的 `+0x2B0` token 来源与 pending-drop 条件串联。
3. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
