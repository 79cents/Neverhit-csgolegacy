# 4 字节元素并行处理调度器 0x414B2930 严格反编译

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮完成 `0x414B2930`，严格 CFG 清洁函数达到 **144 个唯一函数**。

## 1. 基本身份与 Guard 修复

- 最终分析副本：`target_core_4b2930_deobf1.bin`
- SHA-256：`191b045c464b8ec7eef7f12ee00fc2087abee690c02c3899e216c3ab3378434d`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_4b2930_414b2930_deobf1.c`
- Ghidra 头部：函数大小 **377 字节**；139 行、5,018 字节；无 pcode error、无 overlaps、无 bad instruction、无未恢复跳表；仅 spacebase/global overlap 警告。
- 签名：`void FUN_414B2930(int param_1, int param_2)`。
- **1 处 guard 修复**：`0x414B295B`（`jne → jmp 0x414B298C`）。
  - 修复前垃圾块 `0x414B295D` 中的 `jnp 0x414B2997` 造成 `0x414B2997/0x414B2995` 重叠及 Ghidra 反编译失败；
  - 修复后输出 139 行正常伪代码。

## 2. 逻辑

1. 设置 4 字节元素范围：

```c
LOCK();
in_ECX[2] = param_1;
UNLOCK();
in_ECX[3] = param_1 + param_2 * 4;
```

2. 通过 `piStack_2c = _DAT_425008FC` 的虚表 `+0x1C` 查询并发度/worker 数；
   - `piVar13 = min(workerCount, param_2 - 1)`。
3. 若 `piVar13 < 1`，单线程处理：
   - 加锁取当前游标 `uVar8 = in_ECX[2]` 并把它加 4；
   - 循环对每个 4 字节元素调用回调 `(*(code *)*puStack_30)(element)`；
   - 直到到达 `in_ECX[3]` 结束。
4. 否则建立并行任务：
   - 调用 `0x41DA7E70()`；
   - 对每个 worker 调用 `0x41DA7B7C(0x18)` 分配 0x18 字节任务对象；
   - 写入任务函数/上下文，通过线程池提交；
   - 最后循环调用 `0x414AC330()` 并执行各任务对象的虚表 `+4` 回调（`(*pcVar2)()`），完成等待/回收。
5. 该函数与 `0x41494D80` 结构同源：
   - `0x41494D80` 处理 **0x170 字节记录**；
   - `0x414B2930` 处理 **4 字节元素**；
   - 两者都按 `_DAT_425008FC` 的并发度选择串行/并行路径。

## 3. 调用统计

3 次调用、3 个唯一目标：
- `0x414AC330`
- `0x41DA7B7C`
- `0x41DA7E70`

## 4. 验证状态

- 严格 CFG 清洁函数累计 **144 个唯一函数**。
- `core_4b2930_414b2930_deobf1.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行。
- 144 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`、`0x41559570`。

## 5. 下一步

1. 处理 `0x41559570`（12 字节 virtual thunk）。
2. 继续处理剩余 aimfire/anti-aim callee。
3. 继续追踪 anti-aim `+0x2B0` token 写入端。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
