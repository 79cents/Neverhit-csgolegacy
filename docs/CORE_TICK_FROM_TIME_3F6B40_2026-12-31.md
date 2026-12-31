# 最近 tick 搜索辅助 0x413F6B40 严格反编译

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮完成 `0x413F6B40`，严格 CFG 清洁函数达到 **145 个唯一函数**。

## 1. 基本身份与 Guard 修复

- 最终分析副本：`target_core_3f6b40_deobf1.bin`
- SHA-256：`70404c452d2ea55999768df59ce6fe28157c8d3e1602a07deeed3bb02834fe0b`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_3f6b40_413f6b40_deobf1.c`
- Ghidra 头部：函数大小 **471 字节**；63 行、2,342 字节；无 pcode error、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`void FUN_413F6B40(int *param_1, float param_2)`。
- **1 处 guard 修复**：`0x413F6B9F`（PEB 结果 `je → jmp`）。

## 2. 逻辑

1. 调用虚表接口 `(**(code **)(iRam2E18D9F8 + 0x30))()` 得到 `fVar2`，存入 `afStack_18[0]`。
2. 读取 `in_ECX` 中两个相邻字段：

```c
fVar4 = *(float *)(in_ECX + 0x435944) + *(float *)(in_ECX + 0x435940);
fVar3 = max(0.0f, fVar4);
fVar3 = (afStack_18[0] < fVar4) ? afStack_18[0] : fVar3;
```

即把两字段之和夹在 `[0, fVar2]` 内得到 `fVar3`。
3. 计算时间到 tick 的比例：

```c
fVar4 = 1.0f / *(float *)(_DAT_4223CA04 + 0x20);  // 1 / tick_interval
iVar5 = (int)(fVar4 * (param_2 + _DAT_420747E0) + _DAT_4205A520);
iVar6 = (int)(fVar4 * (param_2 + fRam420747E4) + fRam4205A524);
```

4. 若 `iVar5 < iVar6`，从下界向上扫描：
   - 计算 `abs(iVar1*tick_interval + fVar3 - (*(_DAT_424B004C+0x435940) + param_2))`；
   - 若 `<= _DAT_4205A9FC`，取 `max(iVar1, *param_1)` 写入 `*param_1` 并停止。
5. 然后从上界向下扫描：
   - `iVar6--` 直到差值 `> _DAT_4205A9FC` 或 `iVar6<=iVar5`；
   - 取 `min(iVar6, *param_1)` 写入 `*param_1`（若 `iVar6 < *param_1`）。
6. 最终 `*param_1` 保存最接近目标时间的 tick 索引；辅助函数 `0x41DA7C5C` 做清理。

## 3. 语义判断

函数以 `param_2` 时间/角度输入和上下文的两字段和为基础，利用 tick_interval 在候选 tick 区间内双向搜索最近满足时间阈值 `_DAT_4205A9FC` 的 tick，并更新 `*param_1`。属于 aim/fire 时间/预测 tick 选择辅助。

## 4. 本轮 partial 尝试

- `0x413A0E90`：修补 magic guard 后仍有 `pcode error at 0x413A104C`、`Could not recover jumptable at 0x413A10FA`、`halt_baddata`，不计入严格表。
- `0x4149FB10`：修补 5 个 magic `ja` 后仍报 `Instruction at 0x4149FFB8 overlaps 0x4149FFB3`，不计入严格表。

## 5. 验证状态

- 严格 CFG 清洁函数累计 **145 个唯一函数**。
- `core_3f6b40_413f6b40_deobf1.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行。
- 145 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`、`0x41559570`、`0x413A0E90`、`0x4149FB10`。

## 6. 下一步

1. 处理 `0x413A0E90` 与 `0x4149FB10` 的尾部垃圾路径/重叠。
2. 继续处理 `0x41559570` virtual thunk。
3. 继续追踪 anti-aim `+0x2B0` token 写入端。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
