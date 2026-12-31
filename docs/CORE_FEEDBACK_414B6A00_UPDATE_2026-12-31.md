# 0x414B6A00 feedback collector 反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 1. 分析副本

- 源：`D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin`
- 分析副本：`D:\nl\neverlose_dll_analysis\target_core_feedback_deobf1.bin`
- 副本 SHA-256：`b9a81a835e87c155c99c1324a97ebceb502314bc600b436d1074d457eab15ebb`
- 修改：8 处单字节 `je → jmp`：
  - 3 处 PEB checksum guard：`0x414B6BBC`、`0x414B732D`、`0x414B77E6`
  - 5 处前置 checksum guard：`0x414B6D18`、`0x414B6EDF`、`0x414B6F91`、`0x414B715D`、`0x414B7216`
- 原始核心未修改，没有写回目标 DLL 或游戏进程。

## 2. 反编译结果

- 输出：`D:\nl\neverlose_dll_analysis\core_feedback_414b6a00_deobf1.c`
- 407 行、14,334 字节；函数大小 4,536 字节。
- Ghidra 日志中无 pcode error、指令重叠或 bad instruction data。
- Ghidra 签名：`void FUN_414b6a00(int *param_1)`；函数还通过 `ECX` 访问全局反馈上下文（伪代码中为 `in_ECX`）。
- 直接调用只有 8 次、3 个目标：
  - `0x414B5B00` ×4：队列/记录追加辅助；
  - `0x42033BB0` ×3：字符串长度辅助；
  - `0x41DA7C5C` ×1。
- 其余大量调用通过 `param_1` 的 vtable：`+0x4` 取事件名称或对象、`+0x18`、`+0x20`、`+0x24` 读取事件属性/对象。

## 3. 事件名哈希与事件映射

反馈收集器先通过 `(**(code **)(*param_1 + 4))()` 取事件名，然后计算类似 DJB2 的哈希：

- 初始值 `0x1505`
- 每个字符 `h = h * 0x21 + ch`
- 字符串长度由 `0x42033BB0` 提供

伪代码中四个事件哈希分支已与标准 CS:GO 事件名匹配：

| 哈希（无符号） | 有符号形式/伪代码 | 事件名 |
| --- | --- | --- |
| `0xB6D31B6A` | `-0x492CE496` | `bullet_impact` |
| `0xFF573C77` | `-0xA8C389` | `player_death` |
| `0x364AEDF4` | `0x364AEDF4` | `player_hurt` |
| `0x69A9E014` | `0x69A9E014` | `weapon_fire` |

这说明反馈收集器的职责正是把四类射击反馈事件转换为内部的 24 字节反馈记录，而不是普通日志函数。

## 4. 反馈队列与写入

- 入口第 [49 行](<D:\nl\neverlose_dll_analysis\core_feedback_414b6a00_deobf1.c#L49>) 检查 `in_ECX[0x455]` 与 `in_ECX[0x456]`（即上下文 `+0x1154`、`+0x1158`）；两者相等时直接结束。
- 记录队列使用 `in_ECX[0x45F]` / `in_ECX[0x460]`（即上下文 `+0x117C` / `+0x1180`）：
  - 指针相等时调用 `0x414B5B00`；
  - 否则在当前位置写入 6 个 DWORD（24 字节）并推进 0x18。
- 以 `bullet_impact` 分支为例（第 80–130 行）：
  - 通过 vtable +0x18/+0x20/+0x24 取属性；
  - 对实体/对象 ID 做相等检查；
  - 写入类型 2 的描述，并填充多个字段；
  - 使用属性名哈希（如 `0x7380EC7B`、`0x552FD411`、`0xBE4DF872`、`0x24748D56` 等）访问事件字段。
- `player_hurt` 分支在第 196 行开始，`weapon_fire` 分支在第 323 行开始；`player_death` 分支在先前判断中处理。
- 第 [403 行](<D:\nl\neverlose_dll_analysis\core_feedback_414b6a00_deobf1.c#L403>) 附近恢复栈 cookie 后返回。

### 0x414B5B00 队列追加助手

- 分析副本 `target_core_vec24_deobf0.bin` 与原始资源 101 完全相同（无需 patch，SHA-256 `682ce73b...`）。
- [伪代码](<D:\nl\neverlose_dll_analysis\core_vec24_414b5b00_deobf0.c>)：89 行、2,120 字节；函数大小 368 字节，CFG 无错误。
- 这是一个按 24 字节元素移动/追加的向量风格助手：
  - 通过 `(end - start) >> 3` 和乘以 `0xAAAAAAAB` 计算元素数（元素步长 0x18）；
  - 新容量按原容量的一半/一倍增长，上限 `0xAAAAAAA`；
  - 分配调用 `0x41DA7B7C`，内存搬移调用 `0x4200C9A0`，释放调用 `0x41DA7BE5`；
  - 在指定位置插入后，用 `*param_2` 写入第一个 DWORD，余下 5 个 DWORD 清零（共 24 字节），并返回插入槽指针。
- 这确认了 feedback collector 的队列项确实是 24 字节，并且队列满时会移动元素并重新分配。
- `0x42033BB0` 的机器码是标准的按字节/按字扫描零终止字符串长度实现（与 MSVC `strlen` 相符），用于计算事件名长度。

## 5. 与 event listener / pending-shot 的关系

- `0x4157105E` event listener 入口先调用本函数（`0x414B6A00`），见 [event listener 报告](<D:\nl\neverlose_dll_analysis\CORE_EVENTLISTENER_4157105E_UPDATE_2026-12-31.md>)。
- event listener 的事件 ID `-0xA8C389` 与本反馈收集器的 `player_death` 哈希相同，说明二者共享同一事件哈希空间。
- `0x414BA1E0` pending-shot producer 使用 `ctx+0x1158/0x115C` 的 shot 记录池，而反馈收集器使用 `ctx+0x1154..0x1180` 的反馈队列字段；两者是否共享同一块 24 字节反馈环还需继续用原始布局对齐。

## 6. 限制

- 事件属性名哈希（如 `0x7380EC7B` 等）尚未反查为 Source 属性名。
- `0x414B5B00`、`0x42033BB0` 的精确实现尚未拆；队列满/扩容行为未完全还原。
- event listener 的 `-0x4FEC329A`（`0xB013CD66`）没有匹配到当前候选事件名列表，仍待查。
- 这是静态伪代码，不包含运行确认。

## 7. 下一步

1. 拆 `0x414B5B00` 队列追加和 `0x42033BB0` 字符串辅助。
2. 恢复事件属性名哈希，完成 `bullet_impact` / `player_hurt` / `player_death` / `weapon_fire` 四类反馈记录的字段布局。
3. 将反馈队列与 `0x4157105E` event listener、`0x414BA1E0` pending-shot producer 和 `0x414C0590` pending-shot consumer 对齐。
