# 0x4147A2A0 aim/fire owner 与 0x414F30C0 内层门控

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，映像基址 `0x412A0000`。

## 1. aim/fire owner 分析副本

- 源：`D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin`
- 分析副本：`D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf10.bin`
- 副本 SHA-256：`688383e86b71d237c9e250611ab69f07ae50bad0afea6cc92addf3c339603b12`
- 修改：**168 个区间、169 字节**；全部位于 `0x4147A2A0..0x41489A00`。
  - 131 处 `ja` → `jmp`
  - 28 处 `je` → `jmp`
  - 4 处 `jb` → `jmp`
  - 3 处 `jne` → `jmp`
  - 1 处 `jle` → `jmp`
  - 1 处双字节 `jle` → 两个 NOP（范围下限不透明分支）
  - 最终 3 处清理：`0x4147BE1E`、`0x4147EF71` 两个非空 vtable guard（`jne → jmp`）和 `0x41483C79` 的 `cmp eax,0x41; jb → jmp`。
- 清理对象：TLS 范围检查、PEB 版本/CPU 校验和检查、`0x3ffff`/`0xfff` 范围和内联 vtable 结果检查，以及它们落入的 junk/重叠指令块。
- 原始核心未修改；分析副本没有写回目标 DLL 或游戏进程。

## 2. 反编译结果

- 输出：`D:\nl\neverlose_dll_analysis\core_aimfire_deobf10.c`
- 8,643 行，418,606 字节。
- 747 次调用表达式、73 个不同调用目标：
  - `0x41da7c6a` 180 次、`0x41da7ce4` 180 次、`0x41da7e9b` 90 次、`0x41b89800` 85 次——这 4 个 TLS/混淆辅助合计 535 次。
  - 其余 69 个目标属于业务或底层函数。
- Ghidra 已不再报告 pcode error、指令重叠或 bad instruction data；只剩 stack spacebase 跟踪、unreachable block 删除和 global overlap 类警告。

### 已确认的关键调用

| 伪代码行 | 目标 | 说明 |
| --- | --- | --- |
| [1870](<D:\nl\neverlose_dll_analysis\core_aimfire_deobf10.c#L1870>)、[1930](<D:\nl\neverlose_dll_analysis\core_aimfire_deobf10.c#L1930>)、[5818](<D:\nl\neverlose_dll_analysis\core_aimfire_deobf10.c#L5818>)、[5876](<D:\nl\neverlose_dll_analysis\core_aimfire_deobf10.c#L5876>) | `0x41493C80` | candidate builder |
| [2047](<D:\nl\neverlose_dll_analysis\core_aimfire_deobf10.c#L2047>)、[6206](<D:\nl\neverlose_dll_analysis\core_aimfire_deobf10.c#L6206>) | `0x41477AF0` | target selector |
| [3946](<D:\nl\neverlose_dll_analysis\core_aimfire_deobf10.c#L3946>)、[7543](<D:\nl\neverlose_dll_analysis\core_aimfire_deobf10.c#L7543>) | `0x414BA1E0` | pending-shot producer |

伪代码中包含两组近乎镜像的大块：candidate builder、target selector、pending-shot producer 各出现两次，并且各自的操作序列相似。这可能是两个真实分支（例如不同瞄准/开火模式），也可能是保护器生成的重复路径；当前不把其中任一组直接当作唯一语义，需要继续对分支条件做清理。

### 其他已见行为

- 函数开头从 `_DAT_424b03cc[0..6]` 读取多条上下文指针（伪代码约 [443–460 行](<D:\nl\neverlose_dll_analysis\core_aimfire_deobf10.c#L443-L460>)），说明它不是一个完全依赖无参全局状态的函数，而是围绕 `_DAT_424b03cc` 指向的武器/瞄准上下文组织数据。
- 在 [1847–1856 行](<D:\nl\neverlose_dll_analysis\core_aimfire_deobf10.c#L1847-L1856>) 以循环填充 0x80 个元素，调用 `0x41304340`，结果写入 `0x425052e4`/`0x425052e8` 数组。
- 在 [5029 行](<D:\nl\neverlose_dll_analysis\core_aimfire_deobf10.c#L5029>) 对 `*(uint *)_DAT_424b03cc[3]` 或上 `0x800`。该表达式与 wrapper 中 `[ctx+0x30] |= 0x800` 的关系仍需用原始字节继续对齐，不能仅凭此伪代码等同。
- 在 [3946 行](<D:\nl\neverlose_dll_analysis\core_aimfire_deobf10.c#L3946>) 调用 pending-shot producer 前后，有大量由 `piVar90` 读取的候选/目标字段（`+0x1f`、`+0x21`、`+0x23`、`+0x29`、`+0x2b`、`+0x37`、`+0x38`、`+0x39` 等）写入本地中间结构；这些字段的具体结构语义尚未命名。

## 3. 0x414F30C0：wrapper 的内层门控

这是一个小而完整的 x86 函数（58 字节，无内部调用），可以直接按原始字节还原语义：

```asm
414f30c0  cmp byte ptr [0x424b1c9c], 0
414f30c7  je  0x414f30f7              ; -> mov al,1; ret
414f30c9  cmp byte ptr [0x4223f42c], 0
414f30d0  je  0x414f30ec              ; -> cmp [0x425018d9],0; setne al; ret
414f30d2  mov ecx, dword ptr [0x424f4b7c]
414f30d8  dec ecx
414f30d9  xor eax, eax
414f30db  cmp ecx, dword ptr [0x425056e4]
414f30e1  je  0x414f30f6              ; -> ret, al=0
414f30e3  cmp byte ptr [0x425009d4], 0
414f30ea  jne 0x414f30f6              ; -> ret, al=0
414f30ec  cmp byte ptr [0x425018d9], 0
414f30f3  setne al
414f30f6  ret
414f30f7  mov al, 1
414f30f9  ret
```

等价逻辑：

```c
bool gate_414F30C0(void) {
    if (*(uint8_t *)0x424B1C9C == 0)
        return true;
    if (*(uint8_t *)0x4223F42C == 0)
        return *(uint8_t *)0x425018D9 != 0;
    if ((uint32_t)(*(uint32_t *)0x424F4B7C - 1) == *(uint32_t *)0x425056E4)
        return false;
    if (*(uint8_t *)0x425009D4 != 0)
        return false;
    return *(uint8_t *)0x425018D9 != 0;
}
```

- 返回值只写入 `AL`；`0x4147A2A0` 调用点之前 `test al,al; je 0x414AEDFF`，所以只有该函数返回非零时 aim/fire owner 才会执行。
- 变量名未做源头语义命名：`0x425018D9` 看似是某个功能开关，`0x424F4B7C`/`0x425056E4` 与 tick/时间有关，但最终名称还需要跨函数确认。

## 4. 目前确认的控制链

```text
0x41595380 command update
  -> 0x414AE770 conditional combat wrapper
       -> gate_414F30C0()
            == 0: 跳过 0x4147A2A0
            != 0: 设置部分状态后调用 0x4147A2A0
  -> 0x41367250 anti-aim owner (wrapper 之后)
```

在 `0x4147A2A0` 内部：

```text
0x4147A2A0 aim/fire owner
  -> 0x41493C80 candidate builder
  -> 0x41477AF0 target selector
  -> 0x414BA1E0 pending-shot producer
```

目标选择与候选构建在伪代码中各有两条相似路径，具体分叉条件仍待清理。

## 5. 下一步

1. 分析 `0x4147A2A0` 的两组镜像路径，确认分别对应什么模式以及 `0x414F30C0` 门控后面的具体参数。
2. 清理 `0x41367250` anti-aim owner 的剩余 pcode error / overlap。
3. 继续把顶层调用图与 Blue 里已还原的 candidate builder/target selector/pending-shot 组件对接。
