# History matrix helpers 严格化（Round 19 补充：2 个函数）

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

这两个函数是 `0x413F9E00` history selection/correction/rotation 直接依赖的矩阵辅助函数，对应 Neverlose-Blue `CANDIDATE_HISTORY.md`。

## 1. 0x413F4620：Special translation/rotation wrapper（23 rows）

- 原始资源 101，无 patch；`core_3f4620_413f4620_deobf0.c`，22 行；Ghidra 大小 **103 字节**；无 pcode error。
- 调用 1 次、1 个唯一目标：`0x413F4A00`。
- 逻辑：
  - 从 `in_ECX` 读取向量 `pfVar3`；
  - 把 `pfVar3[0]` 加到 `in_EDX+0xC`、`pfVar3[1]` 加到 `+0x1C`、`pfVar3[2]` 加到 `+0x2C`（3×4 矩阵的平移列）；
  - 以 `param_1=0` 调用 `0x413F4A00` 做后续矩阵调整。
- Blue 对应：`Special translation/rotation wrapper`（23 matched rows）。

## 2. 0x413F4A00：Matrix adjustment（201 rows）

- 原始资源 101，无 patch；`core_3f4a00_413f4a00_deobf0.c`，119 行；Ghidra 大小 **853 字节**；仅 global overlap 警告，无 pcode error。
- 调用 7 次、6 个唯一目标：`0x415730C0`、`0x41573520`、`0x41574990`、`0x42026D1B`×2、`0x42031040`、`0x41DA7C5C`。
- 逻辑：
  - 若 `param_5==0` 直接返回；
  - 先做 `param_2 += param_5`，用 `0x42026D1B` 做 float 分类；若为 2 或 1（特殊值），把 `param_2` 清 0；
  - 用 `0x42031040`（fmod）归一化角度，并按 `_DAT_4206CDD4/_DAT_4206CDD0/_DAT_4206CDDC/_DAT_4206CDD8` 常量做 wrap/clamp 选择；
  - 构造 3 组三轴向量（`uStack_98` / `fStack_94=param_5`），调用 `0x41573520` 生成 rotation matrix；
  - 读取 `param_6` 的 3×4 矩阵，按 `_DAT_4209FBE0..EC` 掩码做三列矩阵乘法；
  - 调 `0x41574990` 转回 angles、`0x415730C0` 应用 translated matrix；
  - 尾部 TLS/SEH cleanup `0x41DA7C5C`。
- Blue 对应：`Matrix adjustment`（201 matched rows）。

## 验证

- 两个函数 Ghidra 日志中无 `pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow`，伪代码无 overlap/jumptable 警告。
- 二者均直接由 `0x413F9E00` 调用（`0x413F4620`×1、`0x413F4A00`×4），补齐 history 旋转/调整路径。
