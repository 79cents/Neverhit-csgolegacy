# 0x414C0590 pending-shot consumer 反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 1. 分析副本

- 源：`D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin`
- 分析副本：`D:\nl\neverlose_dll_analysis\target_core_pendingconsumer_deobf1.bin`
- 副本 SHA-256：`92D8F1CEFB7FB66445D3A9C6B538B8195620976F2AE81281CDBF261573CDC127`
- 修改：3 处单字节 `ja/je → jmp`：
  - `0x414C05C6`：`cmp eax,0x2ffff; ja`
  - `0x414C0848`：`cmp edx,0xfff; ja`
  - `0x414C065C`：PEB checksum guard `je`
- 原始核心未修改。

## 2. 反编译结果

- 输出：`D:\nl\neverlose_dll_analysis\core_pendingconsumer_414c0590_deobf1.c`
- 124 行、4,400 字节；函数大小 628 字节。
- 9 次直接调用、9 个不同目标；Ghidra 日志中无 pcode error、指令重叠或 bad instruction data。
- 函数通过 `ECX` 接收上下文（`in_ECX`），无 Ghidra 识别出的栈参数。

## 3. 上下文与队列

入口检查（第 [24 行](<D:\nl\neverlose_dll_analysis\core_pendingconsumer_414c0590_deobf1.c#L24>)）：

```c
(in_ECX + 0x1154 != in_ECX + 0x1158) && (*_DAT_424afd68 != 0)
```

- `ctx+0x1154` / `ctx+0x1158`：反馈/待处理队列边界；两者不等说明有记录。
- 第 27 行再次检查这两个边界。
- `ctx+0x1178` / `ctx+0x117c`：以 24 字节步进的反馈事件数组（`piVar4 += 6` 个 DWORD）。
- `ctx+0x116c` / `ctx+0x1170` / `ctx+0x1174`：12 字节收集向量（`+0x0c` 步进）。
- `ctx+0x1160` / `ctx+0x1164`：另一个 12 字节范围的起点/终点。

## 4. 处理流程

1. 先调用 `0x414B5C80()` 和 `0x414BC540()`（第 25–26 行）。
2. 第 28–30 行从 `iRam5325d3e8` 对象调用 vtable `+0x30`，得到 `iStack_24`（作为当前待匹配 ID）。
3. 遍历 24 字节反馈事件：
   - **type 4**：若 `piVar4[1] == iStack_24`，调用 `0x414BE850()`；否则调用 `0x414BB980(piVar4[1])`。
   - **type 1**：若事件对象 `iVar1 = ctx+0x1154` 且 `[iVar1+0x9c] == piVar4[1]`，开始收集后续事件：
     - type 2：向 `ctx+0x116c..0x1170` 的向量追加 12 字节项，或在满时调用 `0x413DA5D0`；
     - type 3：计数并检查 `[iVar1+0xa0]` / `[iVar1+0x18]`；
     - type 4：命中 `iStack_24` 或 `[iVar1+0x18]` 时结束收集；
   - 收集结束后，如果 12 字节缓冲使能，调用 `0x41372890(*_DAT_424afd68, iVar1, ...)`（第 93–95 行）。
4. 当 `iVar3 != 0 && [iVar1+0x44] == 0` 时，第 [99–101 行](<D:\nl\neverlose_dll_analysis\core_pendingconsumer_414c0590_deobf1.c#L99-L101>) 调用结果分类器 **`0x414C0A50`**：
   ```c
   func_0x414c0a50(piVar4, &ctx[0x116c], &ctx[0x1160],
                   (ctx+0x1164 - ctx+0x1160) == 0x0c && iStack_2c == 0);
   ```
5. 递增 `[iVar1+0x44]`；当 `[iVar1+0x40] <= [iVar1+0x44]` 时，第 [107–108 行](<D:\nl\neverlose_dll_analysis\core_pendingconsumer_414c0590_deobf1.c#L107-L108>) 调用 `0x414BB680(iVar1 + 0xF1A0, ctx+0x1158, iVar1)`，并把 `ctx+0x1158` 向回推进 `0xF1A0`。这与 pending-shot producer 的 `0xF1A0` 记录步长一致。
6. 第 120 行调用 `0x41DA7C5C()` 清理/收尾后返回。

### 直接被调函数

`0x414B5C80`、`0x414BC540`、`0x414BE850`、`0x414BB980`、`0x413DA5D0`、`0x41372890`、`0x414C0A50`、`0x414BB680`、`0x41DA7C5C`（各 1 次）。

## 5. 限制

- 反馈事件类型 1–4 的具体语义尚未命名；目前只恢复类型号和分支行为。
- `0x414C0A50` 结果分类器、`0x413FE970` feedback reader 等后续函数尚未拆。
- 没有运行验证；字段布局仍待 C++ 结构体对齐。

## 6. 下一步

1. 反编译 `0x414C0A50` 结果分类器和 `0x413FE970` feedback reader。
2. 恢复反馈事件类型 1–4 与 24 字节记录的字段布局。
3. 将 pending-shot consumer、producer、feedback collector 的事件驱动链与 Blue 的 classifier 模型对齐。
