# 0x413FE970 feedback reader 反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 1. 分析副本

- 源：`D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin`
- 分析副本：`D:\nl\neverlose_dll_analysis\target_core_feedbackreader_deobf2.bin`
- 副本 SHA-256：`073359C3F8948268A88C8E69143C25FDFE3A8CC1688019A149FF986A73F2E02C`
- 修改：5 个单字节 `ja/je → jmp`：
  - `0x413FEA15`：PEB checksum guard
  - `0x413FEB8B`：`cmp ebx,0x3ffff; ja`
  - `0x413FF32E`：`cmp edi,0x3ffff; ja`
  - `0x413FFBFC`：`cmp ecx,0xfffedefe; ja`
  - `0x413FFCA6`：tail 的 `cmp ecx,0xfffedefe; ja`
- 原始核心未修改。

## 2. 反编译结果

- 输出：`D:\nl\neverlose_dll_analysis\core_feedbackreader_413fe970_deobf2.c`
- 728 行、27,067 字节；函数大小 4,989 字节。
- 60 次调用表达式、20 个不同目标；Ghidra 日志中无 pcode error、指令重叠或 bad instruction data。
- Ghidra 签名：

```c
float * FUN_413fe970(undefined4 param_1, int param_2,
                     undefined4 param_3, undefined4 *param_4)
```

  内部还通过 `ECX` 访问上下文（伪代码中为 `in_ECX`）。

## 3. 已确认结构

### 结果状态码

- 第 74 行先将 `*param_4 = 0`。
- 后续分支会在不同返回路径上把 `*param_4` 置为 **0、1、2、3、4、5、6、7、8**（共 9 个取值）。
  - 这些取值与官方 `events.aim_ack` 中列出的 9 种 miss reason（`spread`、`correction`、`misprediction`、`prediction error`、`backtrack failure`、`damage rejection`、`unregistered shot`、`player death`、`death`）在数量上对应；
  - 但具体哪个数值对应哪个字符串尚未从分支条件确认，不能据此直接宣称映射完成。
- 返回值是 `float *`，说明它还返回/写入一个浮点结果结构；`param_4` 只承担结果状态码。

### 主要读取路径

- 第 99 行附近检查 `*(int *)(0x424B1C98 + 0x1144) == param_2`。
- 第 101 行调用 `0x41348A60(param_1, in_ECX[0x1d])`。
- 第 104 行调用 `0x41343B20(param_2)`。
- 第 107 行调用 `0x413353E0(param_1)`。
- 第 147 行调用 `0x413FD8F0(param_1, iVar4)`，之后有多达 `*param_4 = 5..8` 等状态分支。
- 在后续几何/角度路径中：
  - `0x42026D1B` 18 次、`0x42031040` 9 次（角度/三角函数）；
  - `0x41335240` 5 次；
  - `0x414C3840` 2 次；
  - 以及 `0x413FE770`、`0x42...` 等辅助。

### 被调函数

`0x41348A60`、`0x41343B20`、`0x413353E0`、`0x413FD8F0`、`0x413FE770`、`0x414C3840`、`0x41335240`（×5）、`0x413130E0`、`0x41B71C70`、`0x4202F7D0`、`0x412F0F50` 等。

## 4. 限制

- 这 9 个状态码与 `aim_ack` 文本的对应关系尚未恢复；需要从每个分支输入条件反推。
- 返回的 `float *` 指向的结果结构布局、`param_1` / `param_3` 的类型未命名。
- `0x413FE770` 紧邻本函数，可能是同一反馈路径的另一个结果分支，尚未反编译。
- 这是静态伪代码，没有运行时验证。

## 5. 下一步

1. 反编译 `0x413FE770` 和 `0x413FD8F0` 等 feedback 路径叶子。
2. 用分支条件和官方 `aim_ack` 状态字符串恢复 0..8 状态码映射。
3. 把本函数的 `float *` 返回结果与 result classifier 的结果写回路径对齐。
