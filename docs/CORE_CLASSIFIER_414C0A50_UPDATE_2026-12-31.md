# 0x414C0A50 result classifier 反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 1. 分析副本

- 源：`D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin`
- 分析副本：`D:\nl\neverlose_dll_analysis\target_core_classifier_deobf2.bin`
- 副本 SHA-256：`23EE58BA078E16340F46981974E8FBDDECFF3B68F3D5F4AA595AFAB719A6150F`
- 修改：8 个 guard、9 字节：
  - 4 处 `je → jmp`：`0x414C0C6B`、`0x414C0CEE`、`0x414C1B7E`、`0x414C2428`（checksum/PEB 链）
  - 1 处 `jb → jmp`：`0x414C0E02`（`cmp ebx,0x41`）
  - 1 处 `jne → jmp`：`0x414C0D66`（非空 vtable guard）
  - 1 处双字节 `jle → 两个 NOP`：`0x414C0D9E`（范围下限 junk 路径）
  - 1 处 `jle → jmp`：`0x414C0DA9`（范围上限）
- 原始核心未修改。

## 2. 反编译结果

- 输出：`D:\nl\neverlose_dll_analysis\core_classifier_414c0a50_deobf2.c`
- **1,013 行、42,925 字节**；函数大小 11,338 字节。
- 48 次调用表达式、32 个不同目标；Ghidra 日志中无 pcode error、指令重叠或 bad instruction data。
- Ghidra 签名：

```c
void FUN_414c0a50(int param_1, int *param_2, undefined4 *param_3, char param_4)
```

  函数内还会通过 `extraout_ECX` 访问上下文/结果对象；具体 ABI 和结构体布局需继续对齐。

## 3. 已确认结构

### 点集与重复检查

- 伪代码把 `param_2` 视为 12 字节点记录数组：数量表达式为 `(param_2[1] - *param_2) >> 2 * -0x55555555`，每个记录包含 3 个 float。
- 第 [173–213 行](<D:\nl\neverlose_dll_analysis\core_classifier_414c0a50_deobf2.c#L173-L213>)：
  - 当 `param_1 == 0 && param_4 != 0` 时遍历 `param_2` 与 `param_3` 的点集；
  - 若三个坐标都相等，将状态置为 1，并将 `in_stack_0000006c` 设为 7；
  - 否则状态清零。
- 第 [421–430 行](<D:\nl\neverlose_dll_analysis\core_classifier_414c0a50_deobf2.c#L421-L430>)：
  - 点数小于 2 时把几何谓词结果置 0；
  - 否则调用 **`0x414C02F0`**（geometry predicate）。

### 最近点与成对选择

- 第 [713–734 行](<D:\nl\neverlose_dll_analysis\core_classifier_414c0a50_deobf2.c#L713-L734>)：
  - 遍历 `param_2` 的点记录，与上下文坐标 `extraout_ECX[0x2d..0x2f]` 做距离平方/开方比较；
  - 以 `_DAT_4205AC78` 为阈值，保存最近点的前两个 float 和第三个 float 到局部变量。
- 第 [735–742 行](<D:\nl\neverlose_dll_analysis\core_classifier_414c0a50_deobf2.c#L735-L742>)：
  - 调用 **`0x414BAD30`**（pair selection）；
  - 若返回值不是 `0x7fffffff`，把结果写回上下文 `extraout_ECX[0x3c64..0x3c66]` 及字节 `+0xF199`。
- 第 [743–759 行](<D:\nl\neverlose_dll_analysis\core_classifier_414c0a50_deobf2.c#L743-L759>)：
  - 当 `_DAT_4205AC78 == (float)uStack_000000E0` 时调用 `0x414BE620`，再根据 `(char)param_2` 的值写回距离或常量。

### 主要调用

| 目标 | 次数 | 说明 |
| --- | ---: | --- |
| `0x414BB150` | 7 | 未命名结果辅助 |
| `0x414BE620` | 3 | 结果写回/收尾辅助 |
| `0x41DBD620` | 3 | 运行时辅助/数值处理 |
| `0x414C4A50` | 2 | 与 `"higtroup"` 等字符串关联的辅助（待确认） |
| `0x4133AA00` | 2 | 目标/实体相关辅助 |
| `0x413F6DB0` | 2 | 过滤/状态辅助 |
| `0x414C02F0` | 1 | geometry predicate |
| `0x414BAD30` | 1 | pair selection |

`0x414C02F0` 和 `0x414BAD30` 的调用关系与 Blue 的 combat 图一致；该函数是 pending-shot consumer 第 99 行调用的结果分类器。

## 4. 限制

- `param_1`…`param_4` 的最终源类型、`extraout_ECX` 的上下文布局和部分栈参数尚未命名。
- 结果记录中多处字符串/标志的语义还需结合 Blue 的 `CANDIDATE_RESULT.md` 和上游 caller 对齐。
- 没有运行验证；当前还是静态伪代码。

## 5. 下一步

1. 反编译 `0x414C02F0` geometry predicate 和 `0x414BAD30` pair selection。
2. 反编译 `0x413FE970` feedback reader，完成 U/V 汇聚路径。
3. 把 result classifier 的 12 字节点记录/结果写回字段与 Blue 分析模型对齐。
