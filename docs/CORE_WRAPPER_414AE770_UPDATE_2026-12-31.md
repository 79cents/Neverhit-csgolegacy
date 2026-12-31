# 0x414AE770 conditional combat wrapper 反编译记录

日期：2026-12-31  
身份锚点：资源 101，55,578,624 字节，`682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，映像基址 `0x412A0000`。

## 1. 分析副本

- 源文件：`D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin`
- 副本：`D:\nl\neverlose_dll_analysis\target_core_wrapper_deobf2.bin`
- 副本 SHA-256：`d0ce0c6adb1051fc1d8ab9d0d951ed3ad5f93955b386c59575c1696caac7d195`
- 修改：62 处单字节，全部是把 `ja`（`0x77`）改为 `jmp`（`0xEB`），集中在 `0x414AE770..0x414B4000`：
  - 寄存器/内存 `cmp ..., 0x3ffff; ja`
  - 内存 `cmp [ebp-0x40], 0x3ffff; ja`
  - `cmp eax, 0xfff; ja`
  - 大量 `lea; cmp ..., 0xfffedefe; ja` TLS 范围校验
- 原始资源 101 未修改；没有回写目标 DLL 或游戏进程。

## 2. 反编译结果

- 伪代码：`D:\nl\neverlose_dll_analysis\core_wrapper_deobf2.c`
- 1,077 行，43,328 字节。
- 270 次调用表达式，18 个不同目标；其中 `0x41da7c6a`（82 次）、`0x41da7ce4`（82 次）、`0x41da7e9b`（41 次）、`0x41b89800`（37 次）是 TLS/混淆辅助，不属于业务逻辑。
- 剩余业务候选：`0x413130e0`、`0x41496db0`、`0x4147a2a0`、`0x41b6ddc0`、`0x41b71cf0`、`0x414f2a50`、`0x41b70940`、`0x41b6abd0`、`0x41b68fe0`、`0x41b756d0`、`0x414f30c0`、`0x41b71cf0`、`0x42026d1b`、`0x42031040` 等。

## 3. 0x4147A2A0 的调用条件与参数

### 静态指令证据

内层门控调用位于 `0x414AE9FB`：

```asm
414ae9fb  e8 c0 46 04 00    call 0x414F30C0
414aea00  84 c0             test al, al
414aea02  0f 84 f7 03 00 00 je   0x414AEDFF       ; al == 0 时跳过 aim/fire owner
414aea08  83 3d ec 57 50 42 00 cmp dword ptr [0x425057EC], 0
414aea0f  0f 85 de 03 00 00 jne  0x414AEDF3       ; 非 0 时直接到调用前
```

调用点位于 `0x414AEDFA`：

```asm
414aede3  8b 0d cc 03 4b 42       mov ecx, dword ptr [0x424B03CC]
414aede9  09 41 30                or  dword ptr [ecx+0x30], eax
...
414aedf3  c7 45 f0 ff ff ff ff    mov dword ptr [ebp-0x10], -1
414aedfa  e8 a1 b4 fc ff          call 0x4147A2A0
```

- 调用点是直接调用，调用前没有任何 push，wrapper 也是无参函数；`0x4147A2A0` 在本调用点不使用栈参数。
- 0x4147A2A0 仅在 `0x414F30C0()` 返回 `al != 0` 时执行。
- 在进入调用点之前，若 `[0x425057EC] == 0`，会执行一段内层判断，并把 `[0x424B03CC]+0x30` 的 usercmd `buttons` 字段或上 `0x1`（IN_ATTACK）或 `0x800`（IN_ATTACK2）；若 `[0x425057EC] != 0`，跳过这段按钮设置直接到调用前。`0x1` 来自 `0x414AEDCA` 处的 32 位常量链，静态计算确认结果就是 1；`0x800` 来自另一分支。
- 该调用点在伪代码第 388 行，位于 `LAB_414aedf3`。

### 与 command update 的衔接

在 `0x41595380`（command update）中，`0x414AE770` 的调用位于 `0x41596A8D`，只有当 `[0x424F639C + 0x5ED 附近]` 的控制选择非零时才调用；否则走另一条 `0x4140C710` 路径。两个 wrapper 均之后才进入 `0x41367250`（anti-aim owner）。

因此目前已确认的上层门控关系为：

```text
command update 0x41595380
  -> if (option/condition) 0x414AE770
       -> if (0x414F30C0() != 0)
            -> optionally set usercmd buttons |= IN_ATTACK (0x1) or IN_ATTACK2 (0x800)
            -> 0x4147A2A0 (aim/fire owner)
  -> 0x41367250 (anti-aim owner)
```

`0x414F30C0` 的具体语义尚未反编译确认，暂只称为 wrapper 内层门控。

## 4. 限制

- 这是强制 62 处 `ja` 之后的伪代码，不是原版 C++，不能直接编译。
- 函数中包含大量 TLS/SEH/环境检查、CPUID 品牌校验，以及反编译器无法恢复的间接跳转；部分分支可能是 VMP 保护生成的伪路径。
- 强制的 `ja -> jmp` 只用于让 Ghidra 越过明显死代码；真实运行时条件仍需后续用原始指令语义和别的函数还原结果交叉确认。
- 函数在 0x4147A2A0 调用之后还有针对 `[0x425057F8]` / `[0x424F4B18]`、PEB 版本和视角/后坐力相关数据的处理；这些尚未整理为可编译源码。

## 5. 下一步

1. 拆 `0x4147A2A0` aim/fire owner，确认它如何使用 `[0x424B03CC]+0x30` 的 IN_ATTACK/IN_ATTACK2 按钮以及解析器/射击上下文。
2. 拆 `0x414F30C0` 内层门控，确定 aim/fire owner 的真实前置条件。
3. 继续 `0x41367250` anti-aim owner 与 `0x413611C0` preparation body。
