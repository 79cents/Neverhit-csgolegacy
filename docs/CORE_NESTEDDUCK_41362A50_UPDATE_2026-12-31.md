# 0x41362A50 nested duck preparation 反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 1. 分析副本

- 源：`D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin`
- 分析副本：`D:\nl\neverlose_dll_analysis\target_core_nestedduck_deobf2.bin`
- 副本 SHA-256：`2d5e7d809500d186285efb2a21bdabce8025f11373bb44cce75c4b5a7efd0233`
- 共 15 处单字节：
  - 14 处 `ja → jmp`（magic 范围 / TLS 检查）
  - 1 处 PEB checksum `je → jmp`（`0x41363E4C` → `0x41363E7D`）
- 未改原始核心；未写回目标 DLL 或游戏进程。

## 2. 反编译结果

- 输出：`D:\nl\neverlose_dll_analysis\core_nestedduck_41362a50_deobf2.c`
- 函数大小：**6,460 字节**；伪代码 **538 行、21,437 字节**。
- 47 次调用表达式、6 个不同目标：
  - `0x41da7c6a` 15 次、`0x41da7ce4` 15 次、`0x41da7e9b` 7 次、`0x41b89800` 7 次（TLS/混淆辅助）
  - `0x41bc0660` 2 次
  - `0x413609a0` 1 次
- Ghidra 只有全局重叠与 deadcode 删除类提示，无 pcode error 或重叠指令错误。

## 3. 已确认结构

### 入口状态

- 第 [72–73 行](<D:\nl\neverlose_dll_analysis\core_nestedduck_41362a50_deobf2.c#L72-L73>)：

```c
_DAT_4250097C = _DAT_424F4B7C + 1;
DAT_425009E9 = 0;
```

- 如果 `DAT_425009E8 != 0`，函数直接恢复 SEH 链并返回。
- 如果菜单条件命中，第 [77–81 行](<D:\nl\neverlose_dll_analysis\core_nestedduck_41362a50_deobf2.c#L77-L81>) 会在 `[0x424b03cc]+0x30` 的 usercmd `buttons` 字段或上 `0x400000`（IN_BULLRUSH）；另一分支只读取原 buttons。

### 主流程

- 函数在两处调用 `0x41bc0660(&uStack_80,&uStack_70,&puStack_a0,&uStack_50)`；这些栈上内容是格式化字符串和字段名，例如 `m_flDuckSpeed`、`m_nOldButtons`，该函数看起来是诊断/日志格式化辅助，不是 duck 判定的核心数学。
- 第 [145 行](<D:\nl\neverlose_dll_analysis\core_nestedduck_41362a50_deobf2.c#L145>) 调用 `0x413609A0()`，结果写入 `DAT_425009E9`；返回 0 时走 `LAB_41362AB8` 退出主流程。
- `[ctx+0x30]` 的 IN_DUCK 位（`0x4`）在多个阶段被设置/清除：
- 第 293、317 行设置 `IN_DUCK`；
- 第 455、466、481、520、531 行在退出/分支前清除 `IN_DUCK`。
- 第 [346、480、501 行](<D:\nl\neverlose_dll_analysis\core_nestedduck_41362a50_deobf2.c#L346-L501>) 附近使用 `_DAT_424f4b7c`（tick/时间基准）、`[0x4223F428+0x4D30]` 和局部变量更新 `_DAT_4250097c`，对应 Blue 文档中所说的 nested 时机/计数器逻辑。
- 尾部门控（第 [530–531 行](<D:\nl\neverlose_dll_analysis\core_nestedduck_41362a50_deobf2.c#L530-L531>)）：

```c
if (((*(uint *)(_DAT_424b03cc + 0x30) & 4) != 0) &&
    (_DAT_4206da84 < fVar6 + fVar9))
    *(uint *)(_DAT_424b03cc + 0x30) &= ~4;
```

- 结合 Blue `ANTIAIM_NESTED_PREPARATION.md` 的描述（eligibility、timing、counters、cubic window search），本函数属于同一 nested duck 准备流程；本轮拿到了目标函数本身的伪代码作为佐证。

### 0x413609A0：nested eligibility leaf

- 分析副本：`target_core_eligibility_deobf2.bin`，SHA-256 `766337DEF698ECDDE8A10B669C55266A9520C8B44901EA1D93D953594AC67C11`，只改了 4 处 `ja → jmp`。
- [伪代码](<D:\nl\neverlose_dll_analysis\core_eligibility_413609a0_deobf2.c>)：**80 行、2,740 字节**；函数大小 770 字节，CFG 无错误。
- 返回 `bool`，逻辑为：
  1. 菜单设置 `_DAT_424f639c + 0x17b45/0x17b46` 必须有效；
  2. TLS 保护的位图 `[0x424f6398+index]` 必须满足 bit1 置位、bit0x40 清零；
  3. `0x41B6ABD0()` 必须返回 0，`DAT_425009E8` 必须为 0；
  4. `_DAT_424F4B10` 必须不包含 `0x2`（IN_JUMP），且 `(_DAT_424F4B10 & 4) == 0`（IN_DUCK）。
- 换句话说，只有菜单启用、位图状态合适、辅助条件通过、且当前输入不同时带有 IN_JUMP / IN_DUCK 时才返回 true。`_DAT_424F4B10` 与 usercmd buttons 的关系和 Blue 的 `AntiAimNestedPrepareEffects::original_input_buttons()` 命名一致。

## 4. 限制

- 伪代码中大量上下文只能显示为 `iStack_a4`、`puStack_28` 等栈变量，尚未完成结构体和字段命名。
- `0x41bc0660` 与 `0x413609a0` 的精确语义尚未还原；从字符串与调用形状推测前者是诊断/日志辅助，但这一点需要后续确认。
- 仅有静态反编译证据，没有游戏内行为验证。

## 5. 下一步

1. 把本函数与 Blue 的 nested preparation 源码投影逐字段比对，确认 0x41362A50 中的 eligibility / timing / cubic window 字段位置。
2. 基于已清理的 `0x4147A2A0` / `0x41367250` 伪代码继续对齐字段和调用约定。
3. 对 `0x413609a0` 和 `0x41bc0660` 做叶子函数级还原。
