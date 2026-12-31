# 浮点分类、CRT 数学包装与向量追加小函数反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮补齐五个小函数：`0x42026D1B`、`0x42031040`、`0x4202F7D0`、`0x41335240`、`0x41DA7C5C`。它们分别是浮点特殊值分类器、两个双精度二元运算包装、指针向量追加，以及 security cookie 失败处理。全部为静态分析，未运行验证，未修改原始资源文件。

## 1. 0x42026D1B：float 特殊值分类器

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_26d1b_42026d1b_deobf0.c`
- Ghidra 头部：函数大小 78 字节；21 行、383 字节；无 WARNING、无 pcode error。
- 签名：`int FUN_42026D1B(short *param_1)`；`param_1` 指向 4 字节 float，按两个 16 位 word 读取。

### 1.1 分类结果

设 `hi = param_1[1]`、`lo = *param_1`（即 float 位模式的高/低 16 位）：

| 位模式条件 | 返回 |
| --- | ---: |
| `(hi & 0x7F80) != 0x7F80` 且 `(hi & 0x7FFF)==0 && lo==0` | `0`（±0） |
| 指数非全 1，且指数非 0（normal） | `-1` |
| 指数为 0 且尾数非 0（subnormal） | `-2` |
| 指数全 1 且尾数为 0（±infinity） | `1` |
| 指数全 1 且尾数非 0（NaN） | `2` |

- 之前 `0x41573730`、`0x41573C40` 中的逻辑因此可以精确解释为：
  - 返回 `1`（infinity）或 `2`（NaN）时，将该值替换为 `0.0f`；
  - 返回 `0`、`-1`、`-2` 时保留原值继续 `fmod` 归一化。
- 这验证了前面角度归一化函数特殊分支的实际语义。

## 2. 0x42031040 与 0x4202F7D0：双精度二元运算包装

- 分析来源：原始资源 101（未修改）；均无 patch。
- 伪代码：
  - `D:\nl\neverlose_dll_analysis\core_31040_42031040_deobf0.c`
  - `D:\nl\neverlose_dll_analysis\core_2f7d0_4202f7d0_deobf0.c`
- Ghidra 头部：两个函数各自为函数大小 75 字节；13 行、284 字节；无 WARNING、无 pcode error。
- Ghidra 签名均为：

```c
void FUN_42031040(undefined4 p1, undefined4 p2, undefined4 p3, undefined4 p4);
void FUN_4202F7D0(undefined4 p1, undefined4 p2, undefined4 p3, undefined4 p4);
```

- 二者主体完全相同：

```c
func_0x420489CB(param_1, param_2);
func_0x420489CB(param_3, param_4);
func_0x42050725();
func_0x4204884A();
```

- 从参数形态看，四个 32 位栈参数组成两个 64 位 double，经 `0x420489CB` 装入后，`0x42050725` 执行二元浮点运算，`0x4204884A` 写回/返回结果；Ghidra 未识别 x87 返回值，因此签名为 void。
- `0x42031040` 在之前角度代码中被当作 `fmod(x,360)` 风格函数使用，`0x4202F7D0` 被当作 `atan2(y,x)` 风格函数使用；但两者包装体在本轮仍只能确认到上述公共调用序列，具体算术对应关系（哪一个对应 fmod、哪一个对应 atan2）需要进一步追踪 `0x42050725` 或调用点来最终确认。

## 3. 0x41335240：指针向量尾追加快路径

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_35240_41335240_deobf0.c`
- Ghidra 头部：函数大小 33 字节；19 行、374 字节；无 WARNING、无 pcode error。
- 签名：`void FUN_41335240(undefined4 *param_1)`；ECX 指向 `[begin, end, capacity_end]` 三指针向量。
- 逻辑：

```c
puVar1 = *(undefined4 **)(in_ECX + 4);   // end
if (puVar1 == *(undefined4 **)(in_ECX + 8)) {
    func_0x412F0F50(puVar1, param_1);    // 满：扩容插入
    return;
}
*puVar1 = *param_1;
*(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 4;
```

- 未满时直接把 `*param_1`（4 字节值）写入 `end` 并推进 `end += 4`；满时转入 `0x412F0F50` 的扩容插入路径。
- 与 `0x412F0F50` 共同构成指针向量追加/插入实现；Blue 文档中的 Append12 对应此函数，Insertion117 对应 `0x412F0F50`。

## 4. 0x41DA7C5C：security cookie 检查与失败处理

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_da7c5c_41da7c5c_deobf0.c`
- Ghidra 头部：函数大小 264 字节；88 行、2,279 字节；无 pcode error，仅 global overlap 警告。
- 签名：`void FUN_41DA7C5C(undefined1 param_1)`；ECX 为 cookie 比较值。

### 4.1 快速路径

```c
if (in_ECX == _DAT_42262700)
    return;
```

- 与 `_DAT_42262700` 相等时立即返回；这就是各函数末尾 `func_0x41DA7C5C()` 的 cookie 校验。

### 4.2 失败路径

- 不相等时调用 `(*_DAT_421B8EA8)(0x17)`；
- 把返回的 64 位值及当前 EFLAGS/寄存器写入一组全局异常状态块：
  - `_DAT_42523648 = 0x10001`
  - `_DAT_425235F8 = 0xC0000409`（STATUS_STACK_BUFFER_OVERRUN）
  - `_DAT_425235FC = 1`
  - `_DAT_42523608 = 1`
  - `uRam4252360C = 2`
  - `_DAT_42523604 = 返回地址`
  - GS/FS/ES/DS、EDI/ESI/EBX/EBP/ESP/CS/SS 等保存到 `_DAT_425236D4...710`
- 最后调用 `func_0x41E026DE(0x420FDBB0)`（CRT 终止/abort 路径）。
- 因此 `0x41DA7C5C` 是 MSVC `__security_check_cookie` + `__report_gsfailure` 风格的 cookie 校验函数，不是普通业务 helper；在正常情况下只执行快速比较路径。

## 5. 验证状态与限制

- 本轮 5 个函数的 Ghidra 日志均无 `pcode error`、`decompile failed`、`overlaps instruction`、`Bad instruction`、`Could not follow`。
- 累计严格 CFG 清洁函数达到 **76 个**（上一轮 71 + 本轮 5）。
- 限制：
  - `0x42031040` / `0x4202F7D0` 内部调用序列完全一致，具体哪一个对应 fmod/atan2 仍需追踪 `0x42050725` 的算术行为；
  - `0x420489CB`、`0x4204884A` 的 x87 加载/写回约定未独立展开；
  - `0x41DA7C5C` 的失败路径包含 CRT 全局异常块和 `0x41E026DE(0x420FDBB0)` 终止调用，未进一步命名；
  - 所有结论均为静态伪代码，没有运行时验证。

## 6. 下一步

1. 拆 `0x42050725` 与 `0x420489CB`/`0x4204884A`，确认两个双精度包装的精确数学操作。
2. 用本轮浮点分类器精确结果回写前面角度函数的特殊值分支说明。
3. 继续追踪 candidate `+0xE4` 到 `aim_ack.state` 字符串的写端，验证 reason 0..8 映射。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
