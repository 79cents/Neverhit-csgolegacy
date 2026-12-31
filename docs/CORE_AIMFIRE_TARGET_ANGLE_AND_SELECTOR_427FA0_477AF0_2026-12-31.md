# aim/fire 目标角度差与候选选择：0x41427FA0、0x41477AF0

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮新增两个严格 CFG 清洁函数，严格表达到 **130 个唯一函数**。

## 1. 0x41427FA0：两个 Euler 角之间的角度差/上限计算

### 1.1 基本身份与 Guard 修复

- 最终分析副本：`target_core_427fa0_deobf1.bin`
- SHA-256：`5856fda3299d2be0d882f90ff71037be3a9f878ad8b7b228fe89d22b8a4ba914`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_427fa0_41427fa0_deobf1.c`
- Ghidra 头部：函数大小 **941 字节**；206 行、7,648 字节；无 pcode error、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`void FUN_41427FA0(int param_1, float *param_2, float *param_3)`。
- **2 处 guard 修复**：`0x41428013`、`0x41428057`（`ja → jmp`）。
- 调用统计：5 次调用、3 个唯一目标：
  - `0x41574070`×2（Euler 角→三组基向量）；
  - `0x41B70940`×2；
  - `0x41DA7C5C`。

### 1.2 逻辑

1. 入口条件：
   - `param_2`/`param_3` 两个三 float 角不相等；
   - `*(float *)(param_1+0x24)` 与 `*(float *)(param_1+0x28)` 不全为 0；
   - 当前模式字节（`0x41B70940()` 返回）不等于 `\b` 或 `\t`。
2. 调用 `0x41574070` 分别把 `param_2`、`param_3` 转为三组基向量：
   - `0x41574070(param_2, &uStack_1c, &uStack_28, &uStack_34)`；
   - `0x41574070(param_3, &uStack_40, &uStack_4C, &uStack_58)`。
3. 对基向量做点积、平方长度和 `rsqrtps` 归一化，计算两个角之间的差值分量；随后根据 `_DAT_42075678`、`_DAT_42075684` 进行 clamp：
   - `*(float *)(param_1+0x24) = fVar17`；
   - `*(float *)(param_1+0x28) = fVar3`。
4. 用于把当前 aim 角度与目标角度之间的差值限制到指定上下限，写入 `param_1+0x24/+0x28`。

## 2. 0x41477AF0：0x170 字节候选记录选择器

### 2.1 基本身份与 Guard 修复

- 最终分析副本：`target_core_477af0_deobf1.bin`
- SHA-256：`a8edfccb4f691c4f1b87668fa6ede8de2090c5e1f3b88733da212c9049febf32`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_477af0_41477af0_deobf1.c`
- Ghidra 头部：函数大小 **2,034 字节**；313 行、12,836 字节；无 pcode error、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`int *FUN_41477AF0(int *param_1)`。
- **3 处 guard 修复**：`0x41478035`、`0x414780F7`、`0x4147817B`（`ja → jmp`）。
- 调用统计：24 次调用、9 个唯一目标：
  - `0x412A6430`×2（invalid vector subscript）；
  - `0x412AF300`、`0x413F6D50`、`0x414B4D50`；
  - `0x41B89800`×3；
  - TLS/异常辅助。

### 2.2 逻辑

1. `param_1` 是 vector 三字段结构（begin/end/capacity），每条记录步长 **0x170**：
   - 计算 `count = ((end-begin) >> 4) * -0x1642C859`；
   - 若 `count < 2` 且总字节数 `!= 0x170`，调用 `0x412A6430()` 抛出 `invalid vector subscript`；
   - 循环遍历 `count` 条记录，`iVar11 += 0x170`。
2. 对每条记录：
   - 调用 `0x413F6D50`、`0x414B4D50` 等辅助进行比较/判定；
   - 解析 `0x41B89800` 表并调用 `0x41DA7CB9`；
   - 根据布尔结果选择/保留 `piStack_2C` 指向的记录；
   - 最终返回选中的 `int*` 记录指针。
3. 在 aim/fire owner `0x4147A2A0` 中出现在两处（旧报告定位为第 2047、6206 行），作为目标/候选选择器使用。

## 3. 验证状态

- 严格 CFG 清洁函数累计 **130 个唯一函数**。
- 本轮两个函数日志复查：
  - `core_427fa0_41427fa0_deobf1.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行；
  - `core_477af0_41477af0_deobf1.log`：0 行。
- 130 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`。

## 4. 下一步

1. 继续处理 aim/fire owner 剩余未拆 callee：`0x4139CBE0`、`0x4137D0D0`、`0x41493C80`、`0x413F4D70`、`0x414965B0` 等。
2. 继续追踪 anti-aim `+0x2B0` token 写入端。
3. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
