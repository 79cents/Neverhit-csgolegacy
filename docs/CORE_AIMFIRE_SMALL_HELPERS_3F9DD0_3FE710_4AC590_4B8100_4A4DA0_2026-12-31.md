# aim/fire 五个小型辅助函数：0x413F9DD0、0x413FE710、0x414AC590、0x414B8100、0x414A4DA0

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮新增 5 个严格 CFG 清洁函数，严格表达到 **143 个唯一函数**。

## 1. 0x413F9DD0：时间/全局基址 getter

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_3f9dd0_413f9dd0_deobf0.c`
- Ghidra 头部：函数大小 35 字节；17 行、417 字节；仅 global overlap 警告、无 pcode error。
- 逻辑：

```c
piVar1 = (int *)0x4250097C;
if (DAT_425009E9 == 0 && DAT_425009BC == 0)
    piVar1 = (int *)0x424F4B7C;
return *piVar1 + _DAT_424B1C74;
```

- 根据两个全局开关选择 `0x4250097C` 或 `0x424F4B7C`，加上 `_DAT_424B1C74` 返回当前时间/基址值。

## 2. 0x413FE710：历史环条目有效性谓词

- 伪代码：`D:\nl\neverlose_dll_analysis\core_3fe710_413fe710_deobf0.c`
- Ghidra 头部：函数大小 88 字节；29 行、750 字节；无任何 WARNING、无 pcode error。
- 逻辑：
  - 若 `in_ECX[4] < 2`，返回 0；
  - 取索引 `(in_ECX[2]-1) & in_ECX[3]` 的环条目 `iVar1`；
  - 若 `*(byte*)(iVar1+0xB1) & 8` 非零返回 0；
  - 检查当前条目 `+0x80 & 1`、下一环条目 `+0x80 & 1`、以及当前条目 `+0xA7` 字节；
  - 按组合返回 0/1。
- 是 aim/fire 历史记录的有效性/连续性判断辅助。

## 3. 0x414AC590：配置索引与位标志选择

- 伪代码：`D:\nl\neverlose_dll_analysis\core_4ac590_414ac590_deobf0.c`
- Ghidra 头部：函数大小 154 字节；38 行、1,210 字节；仅 global overlap 警告、无 pcode error。
- 逻辑：
  - `uVar3 = *(uint *)(*(int *)(_DAT_424F639C + 0x111C) + 0x2CC)`；
  - 若 `uVar3 > 0xF`，调用 `0x412AF300()` 后异常退出；
  - 用 `uVar3 * 0x4B8` 定位配置块；
  - 检查 `+0x13FD` 字节，若为 0 则返回 0；
  - 否则检查 `+0xA9D` 处配置字节及 `*(...0xA58)+0x28C+...` 的 bit1；
  - 最终返回 `(config + 0x14EC + idx*4) & 4 >> 2` 等位标志。
- 是 aim/fire 配置索引选择与开关位读取辅助。

## 4. 0x414B8100：按 ID 删除 pending-shot 记录

- 伪代码：`D:\nl\neverlose_dll_analysis\core_4b8100_414b8100_deobf0.c`
- Ghidra 头部：函数大小 83 字节；22 行、573 字节；无任何 WARNING、无 pcode error。
- 签名：`undefined4 FUN_414B8100(int param_1)`。
- 逻辑：
  - `iVar1 = *(int *)(in_ECX+0x1154)`，循环到 `in_ECX+0x1158`，步长 **0xF1A0**；
  - 找到 `*(int*)(iVar1+0x18) != 0` 且 `*(int*)(iVar1+0x1C) == param_1` 的记录；
  - 调用 `0x414BB680(iVar1+0xF1A0, *(in_ECX+0x1158), iVar1)` 前移后续记录；
  - `*(in_ECX+0x1158) -= 0xF1A0`；
  - 返回 1；未找到返回 0。
- 这是 pending-shot 记录的按 ID 删除辅助，直接证实记录大小 `0xF1A0` 和 ID 字段 `+0x1C`。

## 5. 0x414A4DA0：候选记录字段哈希/序列化

- 伪代码：`D:\nl\neverlose_dll_analysis\core_4a4da0_414a4da0_deobf0.c`
- Ghidra 头部：函数大小 270 字节；33 行、1,050 字节；仅 global overlap 警告、无 pcode error。
- 逻辑：
  - 初始化 `0x41B87690(&uStack_10)`；
  - 连续调用 `0x41B876B0` 将 `in_ECX` 的字段序列化：
    - `+4` 4 字节、`+8` 4 字节；
    - `+0xC` 12 字节、`+0x18` 12 字节；
    - `+0x24/+0x28/+0x2C/+0x30` 各 4 字节；
    - `+0x34` 1 字节；
    - `+0x38/+0x3C/+0x40` 各 4 字节；
    - `+0x44/+0x46` 各 2 字节；
  - 调用 `0x41B876A0(&uStack_10)` 收尾；
  - 返回 `uStack_10`。
- 该函数按固定字段布局对候选/对象结构做摘要/序列化，可用于比较或缓存键。

## 6. 本轮 partial 尝试

- `0x414B2930`：Ghidra 输出失败，报 `Instruction at 0x414B2997 overlaps 0x414B2995`，函数大小从 CSV 的 424 扩展到 607 字节；尚未修补扩展尾部 guard，不计入严格表。

## 7. 验证状态

- 严格 CFG 清洁函数累计 **143 个唯一函数**。
- 五个新函数日志 `pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` 均为 0 行。
- 143 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`、`0x41559570`、`0x414B2930`。

## 8. 下一步

1. 处理 `0x414B2930` 扩展尾部的 guard/重叠。
2. 继续处理 `0x41559570`（12 字节 virtual thunk）及剩余 aimfire callee。
3. 继续追踪 anti-aim `+0x2B0` token 写入端。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
