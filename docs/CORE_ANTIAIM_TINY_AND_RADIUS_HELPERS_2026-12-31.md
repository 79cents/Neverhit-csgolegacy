# anti-aim 7 个辅助函数：RandomFloat 动态解析、失败 thunk、半径谓词与字段 getter

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮新增 7 个严格 CFG 清洁函数，严格表达到 **154 个唯一函数**。

## 1. 0x412A53C0：vstdlib.dll!RandomFloat 动态解析包装

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_2a53c0_412a53c0_deobf0.c`
- Ghidra 头部：函数大小 **535 字节**；54 行、1,531 字节；仅 global overlap/deadcode 警告、无 pcode error。
- 签名：`unkbyte10 FUN_412A53C0(undefined4 param_1, undefined4 param_2)`。
- 逻辑：
  - 懒初始化检查 `_DAT_424B34BC`；首次解析时在栈上构造字符串：
    - `"vstdlib.dll"`（`0x64747376` `0x2E62696C` `0x00006C6C64`）；
    - `"RandomFloat"`（`0x646E6152` `0x6C466D6F` `0x000074616F`）；
    - 并传入 4 个 32 位编码值 `0x3706269F/0x4D7E7212/0x268F85C8/0xE45072DB`；
  - `uVar1 = (*_DAT_421B8DFC)("vstdlib.dll")` 解析模块句柄；
  - `_DAT_424B03C4 = (code *)(*_DAT_421B8E14)(uVar1, ...)` 解析 `RandomFloat` 函数地址；
  - 最终 `return (*_DAT_424B03C4)(param_1, param_2);`。
- 返回值 `unkbyte10` 为 x87 `ST0` 浮点（RandomFloat 返回 float）。
- 这是 anti-aim/aim 随机角度路径（例如 `0x41360E20` 的 `±60°` 选择）的随机数来源之一。

## 2. 0x412AF300：失败/终止 thunk

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_2af300_412af300_deobf0.c`
- Ghidra 头部：函数大小 **11 字节**；14 行、192 字节；无任何 WARNING、无 pcode error。
- 逻辑：

```c
func_0x41DA8D0D(0x4217783F);
pcVar1 = (code *)swi(3);
(*pcVar1)();
```

调用参数 `0x4217783F` 指向错误/诊断字符串，随后 `swi(3)` 触发断点式终止；属于越界/失效分支的 no-return 辅助。

## 3. 0x41B6DDC0：实体类别谓词（0x1F）

- 最终分析副本：`target_core_b6ddc0_deobf1.bin`
- SHA-256：`732eae5870618ccef2717e02d7c5ed169677e3c50adffb5a9a49aaeb196c3c3a`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_b6ddc0_41b6ddc0_deobf1.c`
- Ghidra 头部：函数大小 **340 字节**；58 行、1,614 字节；仅 global overlap 警告、无 pcode error。
- 签名：`bool FUN_41B6DDC0(void)`；`in_ECX` 为实体索引。
- **1 处 guard 修复**：`0x41B6DEA5`（`ja 0x41B6DEB8 → jmp`）。原垃圾块在 `0x41B6DEA7` 有 `jmp 0xF61E6A5`，导致 pcode error；修复后正常。
- 逻辑：
  - 懒解析表 `_DAT_424B0028 = 0x41B89800(0xA6703EE9, 0xE443550A, 0)`；
  - 若 `*(short*)(table + in_ECX) == 0x1F` 返回 false；
  - 否则 `iVar2 = 0x41B68FE0(); return *(int*)(iVar2 + 200) == 0;`。
- 与 `0x413A0E90` 中 `0x31` 类别判断和 `+200 != 9` 条件同域。

## 4. 0x41B705A0：实体半径/近邻谓词

- 最终分析副本：`target_core_b705a0_deobf1.bin`
- SHA-256：`04291c0844010508dfb24f4c2d3cc50f3f1c79abfb4b87546bc749373d1ed60a`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_b705a0_41b705a0_deobf1.c`
- Ghidra 头部：函数大小 **465 字节**（Ghidra 自动扩展到 CSV 范围外）；85 行、2,568 字节；仅 global overlap 警告、无 pcode error。
- 签名：`undefined4 FUN_41B705A0(void)`。
- **2 处 guard 修复**：`0x41B705F0`、`0x41B7070A`（`cmp ecx,...; ja → jmp`）。
- 逻辑：
  1. `piVar1 = 0x41B657C0()` 取得实体数组/容器；数量 `iVar6 = piVar1[3]`，基址 `*piVar1`；
  2. 本地对象 `(*(*_DAT_424AFD68)+0x28)()` 得到坐标 `(fStack_40, fStack_3C)`；
  3. 遍历每个实体指针 `piStack_30`：
     - 懒解析表 `_DAT_42515DA4 = 0x41B89800(0xE21CAF5B, 0xE31D99FC, 0)`；
     - 若 `*(char*)(table + (int)entity) != 0`，调用实体虚表 `+0x28` 取得二维坐标；
     - 计算 `dx^2 + dy^2 <= _DAT_420EF268`，命中返回 1；
  4. 无命中返回 0。
- 语义：基于配置/表标志过滤实体，并做半径内近邻检测。

## 5. 0x41B70940：按索引取实体信息字节指针

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_b70940_41b70940_deobf0.c`
- Ghidra 头部：函数大小 **183 字节**；36 行、957 字节；仅 global overlap 警告、无 pcode error。
- 签名：`int FUN_41B70940(void)`；`in_ECX` 为索引。
- 逻辑：
  - 懒解析表 `_DAT_42515CC4 = 0x41B89800(0x66A47C54, 0x7AF03FA4, 0)`；
  - 返回 `(in_ECX | 1) + _DAT_42515CC4`。
- 调用点 `0x4149FB10`：`pcVar6 = (char *)FUN_41B70940(); *pcVar6 == '\t'` 判断取回字节是否为 9。

## 6. 0x41B71CF0：对象字段 getter

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_b71cf0_41b71cf0_deobf0.c`
- Ghidra 头部：函数大小 **78 字节**；20 行、413 字节；仅 global overlap 警告、无 pcode error。
- 逻辑：`return *(undefined1 *)(in_ECX + 0x32B5);`，带栈 cookie。

## 7. 0x41B73A30：全局管理器指针 getter

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_b73a30_41b73a30_deobf0.c`
- Ghidra 头部：函数大小 **15 字节**；14 行、269 字节；仅 global overlap 警告、无 pcode error。
- 逻辑：

```c
if (_DAT_4223FE60 == NULL) return 0;
return *_DAT_4223FE60;
```

## 8. 验证状态

- 严格 CFG 清洁函数累计 **154 个唯一函数**。
- 七个新函数日志 `pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` 均为 0 行。
- 154 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`、`0x41559570`。

## 9. 下一步

1. 继续拆解剩余 anti-aim/aimfire callee（`0x41361E20`、`0x41365EF0`、`0x41B6DDC0` 等已拆后，继续 `0x4148C480`、`0x414969C0`、`0x41495850`、`0x414B2B20`）。
2. 追踪 anti-aim `+0x2B0` token 写入端。
3. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
