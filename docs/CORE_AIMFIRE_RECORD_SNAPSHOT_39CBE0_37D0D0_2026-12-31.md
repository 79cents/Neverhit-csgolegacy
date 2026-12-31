# aim/fire 条件取值与快照记录辅助：0x4139CBE0、0x4137D0D0

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮新增两个严格 CFG 清洁函数，严格表达到 **132 个唯一函数**。

## 1. 0x4139CBE0：条件浮点取值辅助

### 1.1 基本身份与 Guard 修复

- 最终分析副本：`target_core_39cbe0_deobf1.bin`
- SHA-256：`b70a0dd37146dea0c28bbf80b6ebeaa7aa54d12f6bce8fa45c9b7f3ec4ba69e6`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_39cbe0_4139cbe0_deobf1.c`
- Ghidra 头部：函数大小 **2,447 字节**；222 行、8,260 字节；无 pcode error、无 bad instruction、无未恢复跳表；仅 global overlap/deadcode 警告。
- 签名：`float10 FUN_4139CBE0(int param_1, undefined1 *param_2, char param_3)`。
- **8 处 guard 修复**：
  - 7 个 magic `ja`：`0x4139CC79`、`0x4139CD32`、`0x4139CEFC`、`0x4139CF96`、`0x4139D038`、`0x4139D0EA`、`0x4139D192`；
  - 1 个 PEB 结果 `je`：`0x4139D250`。
- 调用统计：38 次调用、4 个唯一目标：
  - `0x41B89800`×6；
  - `0x41DA7C6A`×13、`0x41DA7CE4`×13、`0x41DA7E9B`×6（TLS/锁辅助）。

### 1.2 逻辑

1. 若 `param_3 == 0` 或 `*(int *)(param_2 + 200) != 5`：
   - 通过 `0x41B89800(0xA6703EE9,0xE443550A,0)` 解析 `_DAT_424B0028`；
   - 若解析结果/范围检查失败，返回当前 `ST0`（异常路径）。
2. 正常路径：
   - 读取 `*(short *)(_DAT_424B0028 + param_1)`；
   - 若等于 `0x40`，返回 `_DAT_4206F76C`；
   - 否则返回 `*(float *)(param_2 + (uint)bVar4 * 4 + 0x148)`。
3. 该函数是 aim/fire owner 中按对象/表项读取角度或长度值的条件取值辅助；具体字段名仍需继续映射。

## 2. 0x4137D0D0：对象快照记录追加

### 2.1 基本身份与 Guard 修复

- 最终分析副本：`target_core_37d0d0_deobf1.bin`
- SHA-256：`0edcc7aa934f1318b1b59cf1b335d5b63ab456fbde06d8f6f1929fc6168b9fd4`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_37d0d0_4137d0d0_deobf1.c`
- Ghidra 头部：函数大小 **753 字节**；97 行、3,520 字节；无 pcode error、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`void FUN_4137D0D0(int *param_1)`。
- **1 处 guard 修复**：`0x4137D272`（PEB 结果 `je → jmp`）。
- 调用统计：14 次调用、9 个唯一目标：
  - `0x4138B500`、`0x415730C0`、`0x41615F60`、`0x41B7C710`、`0x41B7D2D0`；
  - `0x4200C9A0`、`0x4200CF20`；
  - `0x42026D1B`×6（浮点分类）；
  - `0x41DA7C5C`。

### 2.2 逻辑

1. 通过 `0x41615F60(param_1)` 解析对象 `piVar3`，检查虚表 `+0x94` 返回对象及 `+0x545` 字节。
2. 调用 `(*param_1+0x28)` 取 3-float 向量 `puVar5`，用 `0x42026D1B` 依次检查三个分量是否 NaN/Inf（`sVar2 < 1`、`sVar2 != 2`）。
3. 有效后：
   - 调用 `(*param_1+0x2C)`、`(*param_1+0x14)`、`(param_1[1]+0x20)` 取对象/句柄；
   - 通过 `iRam5326D560+0x80` 查对象；
   - 准备 0x1ED4 字节快照记录，清零后设置 `+0x1ED4=1.0f`；
   - 写入 `*puVar5 = piVar3`；
   - 调用 `0x41B7C710()`、`0x41B7D2D0(*(undefined2 *)(iVar6+0x138))`；
   - 调用 `0x4200C9A0(puVar5+0x1A8, param_1, *(int *)(iStack_2c+0x9C)*0x30)` 复制姿态矩阵；
   - 调用 `0x415730C0(puVar5+0x7A8, puStack_24, iStack_28)`；
   - 写时间戳：

```c
puVar5[0x7B4] =
    *(float *)(iVar4 + 0xFE4 + byte[iVar4 + 0xFEC] * 4) + *_DAT_4223CA04;
```

4. 该函数在 aim/fire 链中负责为目标对象创建/追加一份含姿态矩阵与时间戳的快照记录。

## 3. 验证状态

- 严格 CFG 清洁函数累计 **132 个唯一函数**。
- 本轮两个函数日志复查：
  - `core_39cbe0_4139cbe0_deobf1.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行；
  - `core_37d0d0_4137d0d0_deobf1.log`：0 行。
- 132 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`。

## 4. 下一步

1. 继续处理 aim/fire owner 剩余 callee：`0x41493C80`（candidate builder）、`0x413F4D70`、`0x41427FA0` 之后的其余函数。
2. 继续追踪 anti-aim `+0x2B0` token 写入端。
3. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
