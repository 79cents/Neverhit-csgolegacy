# 射线截断辅助 0x4136DC60 与 0x413127E0 / 0x41365040 partial 记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮完成 `0x413646F0` 的射线辅助 `0x4136DC60` 的严格反编译，并尝试清理 `0x413127E0`、`0x41365040`。严格 CFG 清洁函数达到 **122 个唯一函数**。

## 1. 0x4136DC60：两点射线追踪并截断起点

### 1.1 基本身份与 Guard 修复

- 最终分析副本：`target_core_6dc60_deobf1.bin`
- SHA-256：`3e4a115989a3c58a4f74ba410658715a2785abdad580bd15ba410053befa7afc`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_6dc60_4136dc60_deobf1.c`
- Ghidra 头部：函数大小 **648 字节**；99 行、2,855 字节；无 pcode error、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`void FUN_4136DC60(undefined8 *param_1, undefined8 *param_2, float param_3, undefined4 param_4)`。
- **1 处 guard 修复**：`0x4136DE27`（PEB 结果 `je → jmp`）。
- 原始版本因遗漏该 guard 出现 `pcode error at 0x4C98555A` 与 `halt_baddata`；修补后消失。

### 1.2 逻辑

1. 计算 `param_1` 到 `param_2` 的差值：

```c
fStack_68 = *(float *)(param_2 + 1);
fStack_58 = *(float *)(param_1 + 1) - fStack_68;
uStack_70 = *param_2;
fVar2 = (float)*param_1 - (float)uStack_70;
fVar3 = (float)((ulonglong)*param_1 >> 0x20) - (float)((ulonglong)uStack_70 >> 0x20);
```

2. 根据 `param_3`（半径/距离参数）初始化：
   - 若 `param_3 <= 0`：`uStack_40=0`、`fStack_38=0.0`；
   - 否则：`uStack_40=(param_3,param_3,param_3)`、`fStack_38=param_3`、`uStack_48=_DAT_4206DB34`。
3. 生成两个布尔量：
   - `bStack_2b = (fVar3^2 + fStack_58^2 + fVar2^2 != 0.0)`；
   - `bStack_2c = (param_3 <= 0.0) || ((double)(param_3*param_3*_DAT_4205AEB0) < _DAT_4206D050)`。
4. 建立 trace 参数：
   - 调用 `0x41B7FCA0(param_4, 0, 0)`；
   - 清零一组字段并写入 `_DAT_4205A5D0` 向量；
   - 调用虚接口：

```c
(**(code **)(iRam53267404 + 0x14))(auStack_7C, 0x201400B, auStack_F0, &uStack_DC);
```

   - `0x201400B` 为 trace mask/参数。
5. 读取命中比例 `fStack_C0`：
   - 若 `fStack_C0 < 1.0f`，按命中比例把 `param_1` 从起点向 `param_2` 收缩：

```c
*param_1 = param_2 + (param_1 - param_2) * fStack_C0;
```

   - 等价于把线段起点截断到命中点（或保留起点，当命中比例=1）。

### 1.3 调用关系

- 被 `0x413646F0` 第 94 行调用：

```c
func_0x4136DC60(&uStack_48, &uStack_54, 0x40000000, *_DAT_424AFD68);
```

- `0x413646F0` 随后用 trace 结果计算 atan2 角度；`0x4136DC60` 负责可见性/射线命中点收缩。

## 2. 0x413127E0：仍为 partial

- 分析副本：`target_core_127e0_deobf4.bin`
- SHA-256：`280af4e151de1f6b435ca4657a86e65be921da91d6e5e048a3581217ee0fc5ac`
- 函数大小 1,464 字节；当前输出 80 行，但仍报：

```text
Instruction at (ram,0x41312e26) overlaps instruction at (ram,0x41312e24)
```

- 已修补 7 处：
  - `0x413129D2`、`0x41312A47`、`0x41312D00`、`0x41312D71`（PEB/checksum `je`）；
  - `0x41312AB3`、`0x41312DD8`（`jne → jmp` 跳过垃圾块）；
  - `0x41312E07`（`7E 0B → 90 90`）。
- 尾部 `0x41312e22` 的 `jecxz 0x41312e26` 仍位于一条可达垃圾路径，导致重叠警告；不计入严格表。
- 已知调用者：`0x413605B0`、`0x413646F0`。

## 3. 0x41365040：仍为 partial

- 分析副本：`target_core_65040_deobf1.bin`
- SHA-256：`da3f653e72f97bf5d44cf79519b5fe3e6cb0e3abf49f42dff561c4fb7383001f`
- 函数大小 2,950 字节；Ghidra 输出失败（5 行）。
- 已修补 4 处：
  - `0x4136514D`、`0x413657A0`（PEB 结果 `je`）；
  - `0x41365242`、`0x4136590A`（magic `ja`）。
- 仍报：
  - 指令重叠 `0x41365C55` / `0x41365C50`；
  - `pcode error at 0x41365C0E`（Failed to resolve varnode `<Sreg>`）；
  - `pcode error at 0x41365C44`（Unable to resolve constructor）。
- 不计入严格表。

## 4. 验证状态

- 严格 CFG 清洁函数累计 **122 个唯一函数**。
- `core_6dc60_4136dc60_deobf1.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行。
- 122 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`、`0x413127E0`、`0x41365040`。

## 5. 下一步

1. 继续处理 `0x413127E0` 尾部垃圾路径（0x41312E10 区域）和 `0x41365040` 的尾部重叠。
2. 将 `0x4136DC60` 的射线命中比例与 `0x413646F0` 的 atan2 目标角度串联。
3. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
