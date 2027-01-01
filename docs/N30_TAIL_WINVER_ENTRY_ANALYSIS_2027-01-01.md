# N30 Tail / Winver Entry Bootstrap Analysis

日期：2027-01-01  
身份：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 1. 入口链

```text
0x412A0A00 image entry stub
  -> 0x44790A00 tail helper stub
       -> 0x4479135C (DllMain-shaped wrapper candidate)
            -> 0x4479134A
                 -> 0x44791061
                 -> 0x447911C8
  -> 0x43354DCB (obfuscated entry target, unresolved)
```

直接证据：

- `0x412A0A00` 在 `0x412A0A0B` 以 `call eax` 调用 `0x44790A00`，在 `0x412A0A24` 以 `call eax` 调用 `0x43354DCB`，参数形态为 `(base,1,0)`。
- `0x44790A00` 在 `0x44790A1D` 调用 `0x4479135C`，传入 `(base,1,0)`。
- `0x4479135C` 仅在 `[ebp+0xC] - 1 == 0`（reason==1）时在 `0x44791368` 调用 `0x4479134A`；函数返回 1，`ret 0xC`。它仍是 **DllMain-shaped wrapper candidate**，不是有符号确认的 DllMain。
- `0x4479134A` 在 `0x44791350` 调用 `0x44791061(base)`，然后在 `0x44791357` 跳到 `0x447911C8`。

## 2. Tail R6 的功能

### 2.1 `0x44791000`：PE 内 wildcard byte-pattern scanner

- 从 `[module+0x3C]` 取 NT header，再从 `[module+PE+0x50]` 取 `SizeOfImage`。
- 逐字节扫描模式，`0xFF` 作为 wildcard；返回匹配位置加调用者给定 offset，找不到返回 0。
- 它是 `0x44791061` / `0x447911C8` 选择 build-specific ntdll 代码 pattern 的公共 helper。

### 2.2 `0x44791061`：带 Load Config 临时 PE header 的 build-specific bootstrap

1. 通过 IAT slot `[0x44792000]` 和字符串 `0x44792014="ntdll"` 取得 ntdll 模块句柄；通过 `[0x44792004]` 和字符串 `"RtlGetVersion"` 取得 `RtlGetVersion` 指针。
2. 将映像起始 0x1000 字节复制到 `0x44794028` 备份。
3. 在映像基址临时写出 PE32 header：
   - `MZ`、`PE`、machine `0x14C`、optional header magic `0x10B`；
   - optional header 的 `NumberOfRvaAndSizes=0x10`；
   - DataDirectory[10]（Load Config）指向 `0x44795028`，size `0x48`；对应模板位于 tail data。
4. 调用 `RtlGetVersion`，从 stack OSVERSIONINFO 的 build number 分支；见到 `0x3FAB`、`0x3AD7` 等 build 阈值。
5. 用 `0x44791000` 在 ntdll 中匹配 build-specific pattern（模式位于 `0x44792060`/`0x4479206C`/`0x44792078`），对返回地址做 `-8`/`-0xB` 修正后调用。
6. 失败时通过 `[0x4479200C]` 和字符串 `0x44792084="Internal error(unsupported windows version, contact support)"` 进入错误路径；调用时传递 4 个栈参数，形态与 `MessageBoxA(NULL, text, NULL, 0)` 一致（符号尚未独立确认）。
7. 调用完成后从 `0x44794028` 恢复映像起始 0x1000 字节。

### 2.3 `0x447911C8`：带 TLS directory 临时 PE header 的 build-specific bootstrap

1. 同样取得 ntdll handle 和 `RtlGetVersion`，清零 0x11C 字节 OSVERSIONINFO 缓冲区。
2. 以 build number 分支：`0x3AD7`、`0x42EE`、`0x4563`、`0x47BA`、`0x4A61`、`0x585D`、`0x65F4`；按区间选择 `0x4479202C`–`0x44792058` 的 pattern。
3. 用 `0x44791000` 扫描匹配；把 base 和 size `0x3500000` 作为调用参数。
4. 临时在映像 base 构造 PE header，并把 DataDirectory[9]（TLS）指向 tail data `[base+0x34FEF00]` / `[base+0x34FEEFC]`；同样建立 Load Config/TLS 相关数据。
5. 调用解析到的 ntdll routine；随后把起始 0x1000 字节从 `0x44793028` 恢复。

## 3. 结论

- Tail R6 不是普通游戏逻辑；它是一段 **Windows build 兼容/ntdll 代码 pattern 引导层**。它根据 `RtlGetVersion` 的 build number，在 ntdll 中定位 build-specific routine，并临时构造带 Load Config/TLS directory 的 PE header，以便该 routine 或 `Rtl*` API 能处理该 raw image。
- 这解释了 FemboyLose 使用 `winver_entry_point = 0x412A0A00` 的命名，以及 tail 字符串中的 "unsupported windows version" 错误文案；但 `0x4479135C` 仍在符号上只是 wrapper candidate。
- 0x44791061/0x447911C8 解析到的确切 ntdll routine 尚未识别；tail code 只给出了 build-specific pattern 和调用形态，不能凭猜测命名。
- 0x44791375 / 0x4479139A 分别是 `memcpy` 风格复制和 `memset` 风格填充 helper。
- `0x43354DCB` 是入口 stub 调用的 obfuscated 目标，不属于已确认函数；它在 N28 分类中为 G Unresolved。

## 4. 限制

- 当前没有目标 ntdll 二进制或 PDB；不能把 pattern 匹配结果映射到具体 ntdll API 名。
- 临时 PE header 的字段只按原始指令写入值记录，不把它当作原版产品结构定义。
- 未运行、未注入；所有结论为静态反汇编。

## 5. 产物

- `baseline/N30_tail_entry_chain.csv`
- `docs/N30_TAIL_WINVER_ENTRY_ANALYSIS_2027-01-01.md`

