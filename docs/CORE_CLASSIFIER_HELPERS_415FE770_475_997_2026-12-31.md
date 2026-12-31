# classifier / feedback 小函数反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 1. 0x414C02F0 geometry predicate

- 伪代码：`D:\nl\neverlose_dll_analysis\core_geometry_414c02f0_deobf0.c`
- 函数大小 475 字节；67 行、2,124 字节；无 patch（直接分析原始资源 101），CFG 无错误。
- 签名：`uint FUN_414c02f0(float *param_1, undefined8 *param_2)`；还通过 `ECX` 传入另一个浮点点（`in_ECX`）。
- 逻辑：
  - 从 `param_2`、`in_ECX` 和 `param_1` 取三个 3D 点；
  - 构造 `param_1 - param_2` 的方向向量，按 `_DAT_42070590 / (距离 + _DAT_4205A5CC)` 归一化；
  - 将 `in_ECX` 投影到该方向段上，并分别在四种区域（投影在段内、段前、段后）计算距离；
  - 最终返回：
    ```c
    -(uint)(_DAT_4205A554 < dist && dist < _DAT_4205AC78) & 0xFFFFFF01
    ```
    即条件成立时返回 `0xFFFFFF01`，否则返回 0。
- 无直接调用；它被 `0x414C0A50` 分类器在 [429 行](<D:\nl\neverlose_dll_analysis\core_classifier_414c0a50_deobf2.c#L429>) 调用。

## 2. 0x414BAD30 pair selection

- 分析副本：`target_core_pairselection_deobf1.bin`，SHA-256 `66DD8006428C5AA3AC028CA6CB67DF280A792A0800334C996F71F2A5032CF4AF`；只把 `0x414BB057` 的 PEB `je` 改为 `jmp 0x414BAE80`。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_pairselection_414bad30_deobf1.c`
- 函数大小 997 字节；161 行、4,954 字节；2 次直接调用（`0x413FA900`、`0x41DA7C5C`），CFG 无错误。
- 签名：`undefined4 *FUN_414bad30(undefined4 *param_1, int param_2, float *param_3, float *param_4, int *param_5)`，内部使用 `ECX` 上下文。
- 逻辑：
  - 入口把输出 `param_1[0]`、`param_1[1]` 初始化为 `0x7FFFFFFF` 哨兵值（与 classifier 中的检查一致）；
  - 使用 `param_2`、`param_3`、`in_ECX` 做几何/距离检查，并调用 `0x413FA900` 得到候选评分/比较数据；
  - 选择最佳候选后写 `*param_5 = iStack_AC`、`*param_4 = fVar4`、`param_1[0..1] = 结果`；
  - 调用 `0x41DA7C5C` 做清理并返回 `param_1`。
- 被 classifier 在 [736 行](<D:\nl\neverlose_dll_analysis\core_classifier_414c0a50_deobf2.c#L736>) 直接调用。

## 3. 0x413FE770 feedback helper

- 伪代码：`D:\nl\neverlose_dll_analysis\core_feedback770_413fe770_deobf0.c`
- 函数大小 478 字节；106 行、2,893 字节；无 patch，CFG 无错误。
- 直接调用：`0x414C3840`、`0x42028CEF`、`0x412A25C0`、`0x41DA7BE5`（各 1 次）。
- 逻辑：
  - 先调用 `0x414C3840(&piStack_2C)` 得到一个对象/记录向量，并遍历；
  - 按记录中的 `+0x14`、`+0x1C`、`+0x28`、`+0x30`、`+0x3C`、`+0x40` 字段检查，返回 0/1 或 `+0x30` 字段值；
  - 最后按对象大小调用 `0x41DA7BE5` 释放内存。
- 由于它紧邻 `0x413FE970` feedback reader，且使用类似对象记录结构，可能是 feedback reader 的辅助状态判定函数；具体语义仍待恢复。

## 4. 验证状态

上述 3 个函数连同此前 14 个函数，共 **17 个函数的 CFG 错误检查为 0**（Ghidra 日志无 pcode error、decompile failed、overlaps instruction、Bad instruction、Could not follow）。

## 5. 限制

- `0x414C02F0` 的浮点阈值、`0x414BAD30` 的候选结构字段和 `0x413FE770` 的对象记录布局尚未命名。
- 上述均为静态反编译，未运行验证。

## 6. 下一步

1. 把 classifier 的 pair-selection 结果、geometry predicate 返回码与 Blue 的候选/结果结构对齐。
2. 继续拆 `0x413FD8F0` 等 feedback reader 子函数，恢复 `*param_4` 的 0..8 状态码到 `aim_ack` 文本的映射。
