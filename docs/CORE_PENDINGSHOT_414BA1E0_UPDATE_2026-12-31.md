# 0x414BA1E0 pending-shot producer 反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 1. 分析副本

- 源：`D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin`
- 分析副本：`D:\nl\neverlose_dll_analysis\target_core_pendingshot_deobf1.bin`
- 副本 SHA-256：`27E18728CE2CCAE94DF212AE6FA9D2B7752EF1D6C55144E6A59B6056FD9031E6`
- 只改了 2 个单字节：
  - `0x414BA53A`：`cmp esi,0x3ffff; ja → jmp`
  - `0x414BA780`：`cmp ebx,0x41; jb → jmp`
- 原始核心未修改，没有写回目标 DLL 或游戏进程。

## 2. 反编译结果

- 输出：`D:\nl\neverlose_dll_analysis\core_pendingshot_414ba1e0_deobf1.c`
- 312 行、11,756 字节；函数大小 1,934 字节。
- 22 次调用表达式、16 个不同目标；Ghidra 日志中无 pcode error、指令重叠或 bad instruction data。
- Ghidra 显示签名：

```c
void FUN_414ba1e0(undefined4 *param_1, float *param_2, undefined4 param_3,
                  undefined4 *param_4, int param_5, int param_6,
                  undefined4 param_7)
```

  函数本体还通过 `ECX` 访问上下文（伪代码中为 `in_ECX`）。这看起来是 `__thiscall` 上下文加 7 个栈参数的 ABI；最终调用约定还需要与所有 call site 对齐。

## 3. 结构

### 记录池与队列

- 第 [53–60 行](<D:\nl\neverlose_dll_analysis\core_pendingshot_414ba1e0_deobf1.c#L53-L60>)：
  - 如果 `[ctx+0x1158] == [ctx+0x115c]`，调用 `0x414B8870()`；
  - 否则调用 `0x414B8A10(param_3, param_5)`，并从 `[ctx+0x1158]` 取一个记录，再把 `[ctx+0x1158]` 向前推进 `0xF1A0`。
- 第 [62–116 行](<D:\nl\neverlose_dll_analysis\core_pendingshot_414ba1e0_deobf1.c#L62-L116>) 将 `param_4[0..2]`、`param_6`、`param_1` 的多组字段、`param_2` 的 28 个 float、`param_7` 等复制到记录中：
  - `+0x0C..+0x18`
  - `+0xA4..+0x13C`
  - `+0x28`、`+0x30` = `param_7`
  - `+0x34` = `[0x424B004C + 0x435944]`
- 第 [120–160 行](<D:\nl\neverlose_dll_analysis\core_pendingshot_414ba1e0_deobf1.c#L120-L160>) 使用 `ctx + param_6 * 0x44` 的每玩家队列：
  - 读取容量/头尾信息，必要时调用 `0x41412B40()` 扩充；
  - 计算环形下标，从 `+0x24` 的指针表取或通过 `0x41DA7B7C()` 分配一个新条目；
  - 清零多个字段，更新头尾计数，取回刚插入的 `piStack_30` 条目。

### 插入条目与角度计算

- 条目字段：
  - `entry[0] = param_6`
  - `entry[1] = record+0x24`
  - `entry[2] = param_5`
  - `entry[3] = param_1[9]`
  - `entry[4] = param_1[8]`
  - `entry[5] = 0`
  - 字节标记位于 `+0x18..+0x1C`（来自 record 的多个位字段）。
- 第 [206–248 行](<D:\nl\neverlose_dll_analysis\core_pendingshot_414ba1e0_deobf1.c#L206-L248>) 使用 `0x4202F7D0`、`0x42026D1B`、`0x42031040` 计算两组角度差，经范围归一化后写入 `entry[8]`、`entry[9]`。
- 第 [252–257 行](<D:\nl\neverlose_dll_analysis\core_pendingshot_414ba1e0_deobf1.c#L252-L257>) 计算并写入目标 tick/时间字段：
  `max(_DAT_424F4B7C + _DAT_424B1C74, _DAT_424B004C + 0x10930 + param_6*0x10940)`。
- 第 [259–307 行](<D:\nl\neverlose_dll_analysis\core_pendingshot_414ba1e0_deobf1.c#L259-L307>) 调用 `0x41351E00`、`0x41343B20`、`0x413341E0`、`0x4135F0E0`，将一组 0x50..0x84 字段复制到记录中。

### 关键被调函数

| 目标 | 次数 | 当前角色 |
| --- | ---: | --- |
| `0x414B8870` | 1 | 从池/缓存取得记录（具体语义待拆） |
| `0x414B8A10` | 1 | 记录池扩容/准备，参数为 `param_3, param_5` |
| `0x41412B40` | 1 | 队列容量不足时的处理 |
| `0x4200C9A0` | 1 | 记录初始化/批量操作（具体语义待确认） |
| `0x4202F7D0` | 1 | 角度差计算辅助 |
| `0x41351E00` | 1 | 与目标时序信息一起写入记录 |
| `0x41343B20` | 1 | 取候选/目标相关对象 |
| `0x413341E0` | 1 | 使用 tick 差与 `param_6` 的处理 |
| `0x4135F0E0` | 1 | 备用数据源 |

## 4. 限制

- 第 190–197 行保留了一条由 `0x41B89800` 返回值选择的 opaque 路径：不满足条件时进入 `swi(0x62)` 和空循环；它不是正常业务路径，但说明该函数仍有环境校验残留。
- `param_1` / `param_2` / `param_4` 的结构体字段名尚未恢复；当前字段偏移记录是后续对齐 C++ 结构的关键。
- 队列/记录池的完整生命周期（谁消费、谁释放）还未跟踪。
- 这是静态反编译结果，没有游戏内运行验证。

## 5. 下一步

1. 继续反编译 `0x414B8870`、`0x414B8A10`、`0x41412B40`，补齐记录池和队列语义。
2. 拆 `0x4157105E` event listener、`0x414B6A00` feedback collector，与 pending-shot producer 对接。
3. 将 `param_1`/`param_2`/`param_4` 与 Blue 已重建的候选/目标/瞄准上下文结构逐字段对齐。
