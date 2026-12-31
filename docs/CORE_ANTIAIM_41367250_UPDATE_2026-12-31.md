# 0x41367250 anti-aim owner 反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，映像基址 `0x412A0000`。

## 1. 分析副本

- 源：`D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin`
- 分析副本：`D:\nl\neverlose_dll_analysis\target_core_antiaim_deobf2.bin`
- 副本 SHA-256：`96EB09DB0E6ABC13B49C10281AA2F8E6C19A6B1F65AF3F3A3D56FB1E9AA21308`
- 修改：60 个区间、61 字节，全部位于 `0x41367250..0x4136C400`：
  - 52 处 `ja` → `jmp`（`0x3ffff`、`0xfffedefe`、`0xfff`、`0x2ffff` 范围和 TLS 检查）
  - 5 处 `je` → `jmp`（3 处 PEB checksum 分支 `0x413684BA`、`0x4136A6A9`、`0x4136AAE3`；2 处前置 checksum 链 `0x413678A9`、`0x41368434`）
  - 1 处 `jne` → `jmp`（`0x4136852A`，非空 vtable guard）
  - 1 处 `jle` → `jmp`（`0x41368584`，范围上限）
  - 1 处双字节 `jle` → 两个 NOP（`0x41368579`，范围下限 junk 路径）
- 原始核心未修改，没有写回目标 DLL 或游戏进程。

## 2. 反编译结果

- 输出：`D:\nl\neverlose_dll_analysis\core_antiaim_owner_deobf2.c`
- 1,904 行，79,467 字节；Ghidra 识别函数大小 18,043 字节。
- 308 次调用表达式、33 个不同调用目标。
- 其中 `0x41da7c6a` 78 次、`0x41da7ce4` 78 次、`0x41da7e9b` 38 次、`0x41b89800` 35 次——4 个 TLS/混淆辅助合计 229 次。
- 其余 29 个目标包括多个数学/状态函数，以及已由 Blue 部分还原的 anti-aim 子组件。

### 已确认的关键调用

| 伪代码行 | 目标 | 说明 |
| --- | --- | --- |
| [169](<D:\nl\neverlose_dll_analysis\core_antiaim_owner_deobf2.c#L169>) | `0x41365CF0` | pending-drop veto（既有静态图确认） |
| [1613](<D:\nl\neverlose_dll_analysis\core_antiaim_owner_deobf2.c#L1613>) | `0x41360E20` | inverter decision leaf |
| [1867](<D:\nl\neverlose_dll_analysis\core_antiaim_owner_deobf2.c#L1867>) | `0x41360E20` | inverter decision leaf（第二次，反编译显示带两个参数） |

- 进入函数后，先检查 `_DAT_424b03cc != 0`、`DAT_425009F8 == 0`、若干菜单/配置路径与索引，然后调用 `0x41365CF0`；若 veto 返回非零则跳到 `LAB_413690A1` 退出。见 [161–169 行](<D:\nl\neverlose_dll_analysis\core_antiaim_owner_deobf2.c#L161-L169>)。
- 如果 `[0x4223F428]+0x4D30 == 0`，函数向 `in_ECX+0x20`、`in_ECX+0x24` 写入 `_DAT_424B00E0`、`_DAT_424B00CC`。这说明它通过 `ECX` 接收一个上下文指针；由于原函数使用自定义调用约定，Ghidra 将其显示为 `in_ECX`，没有生成正常的参数签名（[170–173 行](<D:\nl\neverlose_dll_analysis\core_antiaim_owner_deobf2.c#L170-L173>)）。
- 两处 inverter leaf 都出现在浮点角度/时间数据处理流程中：
  - [1613 行](<D:\nl\neverlose_dll_analysis\core_antiaim_owner_deobf2.c#L1613>)：在读取若干浮点字段、限制在范围内后调用，返回后存入 `fStack_90`，随后参与 min/max 与多个状态字（`fStack_c0` 等）的计算。
  - [1867–1872 行](<D:\nl\neverlose_dll_analysis\core_antiaim_owner_deobf2.c#L1867-L1872>)：调用后结果存入 `fStack_a8`，并写入 `*(bool *)((int)puStack_1a0 + 0x2B5) = fStack_a8 < 0.0`。清理后的 Ghidra 签名在这里显示出两个参数（`(int)uVar59` 和 clamp 后的 float 值）。
- 函数还调用了 `0x41361E20`、`0x413646F0`、`0x413605B0`、`0x41366D60`、`0x41365EF0`、`0x414134A0`、`0x412EA1B0`，以及 16 次 `0x42026D1B`、9 次 `0x42031040` 等数学辅助。它们的具体语义尚未逐一命名。

### 其他可辨认行为

- 在 [1606–1627 行](<D:\nl\neverlose_dll_analysis\core_antiaim_owner_deobf2.c#L1606-L1627>) 附近，函数从 `_DAT_424b03cc` 读取浮点字段（当前值在 `+0x10`），使用 `min/max` 类比较限制范围，并结合 `0x41360E20` 的结果更新多个本地角度/状态分量。
- [1851–1872 行](<D:\nl\neverlose_dll_analysis\core_antiaim_owner_deobf2.c#L1851-L1872>) 使用 `0x42026D1B` / `0x42031040` 处理角度，然后调用 `0x41360E20`，再设置其返回值派生标记。
- 函数开头的 `0x41360570` 是 SEH handler 地址（`fs:[0]` 链），与 anti-aim 逻辑本身无关。

## 3. 限制

- Ghidra 已不再报告 pcode error、指令重叠或 bad instruction data；只剩 unreachable block 删除、stack/global 重叠等普通警告。
- 目前输出仍是伪代码，不是可编译的 C++；字段命名、调用约定和结构布局尚未完成。
- 函数使用 `in_ECX` 传递上下文，`piVar43` 只是 Ghidra 选定的本地基址；字段名和结构布局尚未完成确认。
- `0x413611C0` preparation body 与 `0x41362A50` nested duck 已另行反编译，CFG 均已清理。

## 4. 目前确定的核心控制链

```text
0x41595380 command update
  -> 0x414AE770 conditional wrapper
       -> gate 0x414F30C0
       -> 0x4147A2A0 aim/fire owner
            -> 0x41493C80 candidate builder
            -> 0x41477AF0 target selector
            -> 0x414BA1E0 pending-shot producer
  -> 0x41367250 anti-aim owner       (本轮已产出伪代码)
       -> 0x41365CF0 pending-drop veto
       -> 0x41360E20 inverter decision leaf (两个调用点)
       -> 0x413611C0 preparation body  (已产出伪代码)
```

## 5. 下一步

1. 基于清理后的伪代码确认两个 `0x41360E20` 调用的实际参数和返回值数据流。
2. 将 `0x41367250` 与 Blue 的 anti-aim/veto/inverter 模型逐字段对齐。
3. 把已确认的三大 owner/wrapper 调用链汇总为控制层调用图，并继续向 `command update` 的其它 50 多个调用目标扩展。
