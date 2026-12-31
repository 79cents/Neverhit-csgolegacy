# feedback reader 小函数反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 1. 0x413F6DB0 guard predicate

- 伪代码：`D:\nl\neverlose_dll_analysis\core_helper_413f6db0_deobf0.c`
- 直接分析原始资源 101，无 patch；函数大小 33 字节；19 行、367 字节；CFG 无错误。
- 签名：`bool FUN_413f6db0(void)`；逻辑：

```c
if (_DAT_42501CA4 != NULL) {
    if ((**(code **)(*_DAT_42501CA4 + 0x34))() != 0)
        return false;
}
return _DAT_42241C4C == 0;
```

- 即：若全局对象非空，先通过其 vtable `+0x34` 调用检查，返回非零则 false；否则看 `_DAT_42241C4C` 是否为 0。
- 它被 `0x413FE970` feedback reader 第 442 行和 classifier 的过滤路径调用，属于环境/状态 guard，而不是业务数学。

## 2. 0x413FD8F0 feedback reader helper

- 分析副本：`target_core_helper_d8f0_deobf1.bin`，SHA-256 `9CCC049FC94BB7002BEDC98A9A079A856915C055D75BF26BA751E358D5045103`
- 4 处单字节 guard：
  - `0x413FDB22`、`0x413FDB8A`：`cmp edx/eax,0xfff; ja → jmp`
  - `0x413FE35A`、`0x413FE433`：PEB checksum `je → jmp`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_helper_413fd8f0_deobf1.c`
- 函数大小 3,431 字节；505 行、16,127 字节；CFG 无错误。
- 签名：`void FUN_413fd8f0(float param_1, int param_2, ulonglong *param_3)`，内部通过 `ECX` 访问上下文（`in_ECX`）。
- 已识别行为：
  - 入口清零 `[in_ECX+0x48]` 和字节 `[in_ECX+0x44]`；
  - `param_2 == 0` 的分支使用 `[in_ECX+0x98]`、`[in_ECX+0x8]`、`[in_ECX+0x4]`；
  - 多次调用 `0x413F3AC0`、`0x41B8AD90`、`0x412F6F30`，并从 `ECX+0xb0` 的位 `0x20` 选择不同偏移（`+0x78C0` / `+0xA8C0` / `+0xC0` / `+0x30C0` / `+0x18C0` / `+0x90C0`）；
  - 后续使用 `param_3` 的 64 位坐标、`0x41575170` 以及 `0x42026D1B` / `0x42031040` 做角度/三角函数计算；
  - 这是 feedback reader 返回结果结构的周边计算/状态填充函数，具体物理语义尚未命名。

## 3. 验证状态

加上这两个函数，当前已有 **19 个函数**的 Ghidra 日志无 pcode error、decompile failed、overlaps instruction、Bad instruction 或 Could not follow。

## 4. 限制

- `0x413FD8F0` 的多个上下文偏移（+0x44、+0x48、+0xB0、+0x78C0 等）和结果字段还未命名。
- 0x413F6DB0 的 vtable 接口与全局 `_DAT_42241C4C` 含义未恢复。
- 全部为静态伪代码，无运行验证。

## 5. 下一步

1. 将 `0x413FD8F0` 的上下文/结果写回和 feedback reader 的 `*param_4` 状态码 0..8 一起对齐。
2. 继续拆 `0x413F3AC0`、`0x412F6F30`、`0x41575170` 等被调函数。
3. 将 19 个已拆函数整理成 C++ 结构/字段级投影，并继续核验可能存在的原始源码。
