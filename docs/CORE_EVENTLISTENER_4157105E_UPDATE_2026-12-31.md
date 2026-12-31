# 0x4157105E event listener 反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 1. 分析副本

- 源：`D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin`
- 分析副本：`D:\nl\neverlose_dll_analysis\target_core_eventlistener_deobf2.bin`
- 副本 SHA-256：`bcb8cc3beb160a4a456a3f026571a751eedd185bd6e9c0c14eba5806f29b6bdc`
- 修改：11 个区间、15 字节：
  - 3 处 PEB checksum `je → jmp`（`0x41571557`、`0x415718BA`、`0x41571D61`）
  - 3 处 `ja → jmp`（`0x41571DD5`、`0x41571E99` 的 `0xfff` 范围，以及 `0x41571931` 的 near `ja`）
  - 1 处 `jb → jmp`（`0x41571E46`，`cmp eax,0x41`）
  - 1 处 `jne → jmp`（`0x41571F2F`，非空 vtable guard）
  - 1 处 near `ja` 6 字节改写为 `E9 rel32 + NOP`
  - 1 处 `jle → jmp`（`0x41571F7E`，范围上限）
  - 1 处双字节 `jle → 两个 NOP`（`0x41571F73`，范围下限 junk 路径）
- 原始核心未修改，没有写回目标 DLL 或游戏进程。

## 2. 反编译结果

- 输出：`D:\nl\neverlose_dll_analysis\core_eventlistener_4157105e_deobf2.c`
- 1,018 行、40,142 字节；函数大小 3,722 字节。
- 17 次调用表达式、14 个不同目标；Ghidra 日志中无 pcode error、指令重叠或 bad instruction data。
- Ghidra 仍提示 stack spacebase、未恢复 jump table、全局重叠及 deadcode 消除；这些是当前伪代码的已知限制。

## 3. 入口与事件分派

### 入口调用

- 第 [198 行](<D:\nl\neverlose_dll_analysis\core_eventlistener_4157105e_deobf2.c#L198>) 首先调用 `0x414B6A00`（feedback collector）。
- 第 199–201 行：如果菜单/事件路径 `[0x424F639C + 0x29AC4 + byte*4 + 0x29ACC]` 不为 0，则调用 `0x414142B0`。

### 参数与事件 ID

- Ghidra 没有恢复栈参数，函数头是 `void FUN_4157105e(void)`；实际分派键在 `unaff_ESI`，事件参数通过 `unaff_EBX` 等寄存器传入。这与前面带标准 prologue 的 owner 函数不同，必须结合调用点确认最终的 ABI。
- 直接可见的事件 ID 分支包括：
  - `unaff_ESI < -0xA8C389`：
    - `-0x4FEC329A` → `0x4157D520()`（第 204–206 行）
- `-0x37D35CE6` = **`round_start`**（DJB2 哈希 `0xC82CA31A`）：以 `0x10940` 步长遍历 `iVar168 + 0x10 + iVar165` 的 0x435940/0x10940 项，对非空项调用 `0x412E9E30()`，随后调用 `0x4200CF20()`，并清零 `DAT_42502BE1`、`DAT_42502BE8`、`_DAT_42502BBC`、`_DAT_42502BC0`、`DAT_425030B3`，置 `DAT_42242658 = 1`。
- `unaff_ESI == -0xA8C389` = **`player_death`**（DJB2 哈希 `0xFF573C77`）：通过 `(**(code **)(*unaff_EBX + 0x18))()` 读取事件对象，随后进行 PEB checksum 保护检查（第 224–234 行）。
  - 其他事件 ID 继续在后续 switch 分支中处理。

### 其他被调函数

| 目标 | 次数 |
| --- | ---: |
| `0x412E9E30` | 3 |
| `0x4200CF20` | 2 |
| `0x414B6A00` | 1 |
| `0x414142B0` | 1 |
| `0x4157D520` | 1 |
| `0x412AF300` | 1 |
| `0x413602B0` | 1 |
| `0x41503940` | 1 |
| `0x414FCFC0` | 1 |
| `0x415728F0` | 1 |
| `0x4151A440` | 1 |
| `0x41407940` | 1 |
| `0x41418E00` | 1 |
| `0x41DA7C5C` | 1 |

## 4. 限制

- 事件分派 ID 使用事件名的 DJB2 哈希；已确认 `round_start` 和 `player_death`，`-0x4FEC329A`（`0xB013CD66`）暂未匹配到事件名。
- 由于没有直接调用者记录（既有静态图），事件回调的调用约定、寄存器参数和事件对象布局仍需从调用方或事件系统入口反推。
- 该函数内部的 PEB 保护路径仍有 `(uVar169 & 0xFFFF0000)()` 这类不可恢复跳转（第 229–231 行），属于保护器路径，不是业务事件逻辑。
- 0x414B6A00 feedback collector 尚未反编译，下一轮优先拆它。

## 5. 下一步

1. 反编译 `0x414B6A00` feedback collector，继续对接 pending-shot 队列。
2. 还原 `0x412E9E30`、`0x4200CF20` 等事件清理/遍历函数的语义。
3. 用 Source 事件名和 32 位哈希/ID 对照，恢复 event listener 的事件分派表。
