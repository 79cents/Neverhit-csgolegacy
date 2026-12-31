# 两个原 partial 函数的严格反编译：0x413A0E90、0x4149FB10

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮修复 `0x413A0E90` 与 `0x4149FB10` 的扩展尾部 guard，两者均转为严格 CFG 清洁函数；严格表达到 **147 个唯一函数**。

## 1. 0x413A0E90：目标/快照字段更新

- 最终分析副本：`target_core_3a0e90_deobf2.bin`
- SHA-256：`177e28c7426f142f75cfff466896b5971e3c7139a6602b2bc29b4e3f85152e51`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_3a0e90_413a0e90_deobf2.c`
- Ghidra 头部：函数大小 **738 字节**；88 行、2,908 字节；无 pcode error、无 overlaps、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`void FUN_413A0E90(void)`；`in_ECX` 为上下文。
- **3 处 guard 修复**：
  - `0x413A0ED0`：`cmp edi,0x3FFFF; ja → jmp`；
  - 扩展尾部 `0x413A1034`：`cmp ecx,0xFFFEDEFE; ja → jmp`；
  - 扩展尾部 `0x413A10DF`：`cmp ecx,0xFFFEDEFE; ja → jmp`。
- 逻辑：
  1. 建立 SEH/局部变量，双重 TLS/懒初始化检查；首次初始化清空 `0x424F4B04..0x424F4B0C` 并调用 `0x41DA7E9B(0x412E8B30)`。
  2. 懒解析表 `0x424B0020 = 0x41B89800(0xBC62981A, 0x0DD6C43F, 0)`；
  3. 调 `0x413130E0()` 解析目标/实体；非空时调 `0x41B68FE0()`；
  4. 再次懒解析表 `0x424B0028 = 0x41B89800(0xA6703EE9, 0xE443550A, 0)`；
  5. 若 `*(short*)(0x424B0028 + iVar2) != 0x31` 且 `*(int*)(iVar3 + 200) != 9`：
     - `*(float*)(in_ECX+0xEC) = (float)0x41B70900()`；
     - 调 `0x41B68D70()`；
  6. 随后写：
     - `*(float*)(in_ECX+0xE4) = (float)0x41B71C00()`；
     - `*(float*)(in_ECX+0xE8) = (float)0x41B70900()`；
     - `*(float*)(in_ECX+0xF0) = (float)0x4139CBE0(iVar2, iVar3, 1)`。
- 共 19 次调用、10 个唯一目标；其中 `0x41B70900`×2，其余 `0x41B68D70`、`0x41B68FE0`、`0x41B71C00`、`0x4139CBE0`、`0x413130E0`、`0x41B89800`×2 及 TLS/锁/异常辅助。
- 语义判断：按目标实体与类别（0x31 / 200 字段值 9）条件更新一组角度/时间字段；具体字段名称待与对象布局报告统一确认。

## 2. 0x4149FB10：二维量阈值/配置谓词

- 最终分析副本：`target_core_49fb10_deobf2.bin`
- SHA-256：`3f158978b391b7bc46532720bf30e834fe2dfd2be7f8153ed1bd22754bcee5e7`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_49fb10_4149fb10_deobf2.c`
- Ghidra 头部：函数大小 **1,268 字节**；144 行、5,524 字节；无 pcode error、无 overlaps、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`bool FUN_4149FB10(void)`。
- **6 处 guard 修复**：
  - `0x4149FB84`、`0x4149FC05`、`0x4149FC76`：`cmp esi/ecx,0x3FFFF; ja → jmp`；
  - `0x4149FE37`、`0x4149FEE1`：`cmp ecx,0xFFFEDEFE; ja → jmp`；
  - 扩展尾部 `0x4149FF97`：`cmp ecx,0xFFFEDEFE; ja → jmp`。
- 逻辑：
  1. 外层条件：`_DAT_425008CC < _DAT_42505220`，且 `abs(_DAT_42505220 - _DAT_424F4B18) <= (max(0,_DAT_4223DC24)>>3)`。
  2. 以 `fVar9 = (float)*_DAT_424AFD68` 为索引懒解析表 `_DAT_424F6398 = 0x41B89800(0x801EE124, 0x97B54024, 0)`。
  3. 若 `(_DAT_424F6398[(int)fVar9] & 1)==0`：
     - 调 `0x4148E8E0()`；若返回 0，或 `0x41B70940()` 返回字节等于 `'\t'`（9），返回 false。
  4. 若配置 `*(char*)(_DAT_42500648 + 0x2CC)==0`：
     - 懒解析表 `_DAT_424B0010 = 0x41B89800(0x801EE124, 0xD2AA0D86, 0)`；
     - 取二维向量 `(x,y)` 计算 `fStack_24 = sqrt(x*x + y*y)`；
     - 读 `uVar2 = *(uint*)(*(int*)(_DAT_424F639C+0x111C)+0x2CC)`；若 `<0x10` 继续检查一组配置位（与 `0x414AC590` 相同的 `+0x13FD`、`+0xA9D`、`+0xA58+0x28C`、`+0x14EC` 结构）；若启用且 `_DAT_4206CDBC < fStack_24`，返回 true；
     - 否则懒解析表 `_DAT_42500358 = 0x41B89800(0xC28F4F37, 0xC0F65740, 0)`，阈值 `= *(float*)(_DAT_42505204 + 0x134 + (entry!=0)*4) * _DAT_4207567C`，返回 `threshold < magnitude`。
  5. 其余分支返回 false。
- 共 21 次调用、7 个唯一目标：`0x41B89800`×3、`0x41DA7C6A`×6、`0x41DA7CE4`×6、`0x41DA7E9B`×3、`0x412AF300`、`0x4148E8E0`、`0x41B70940`。
- 语义判断：根据当前配置、表条目标志与二维向量模长决定是否通过；与 aimfire 目标/候选过滤路径相关。

## 3. 验证状态

- 严格 CFG 清洁函数累计 **147 个唯一函数**。
- 两个新函数日志 `pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` 均为 0 行。
- 147 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`、`0x41559570`。

## 4. 下一步

1. 处理 `0x41559570` virtual thunk（`jmp [edx+0x24]`）。
2. 继续拆解 aimfire/anti-aim 尚未完成的 callee。
3. 追踪 anti-aim `+0x2B0` token 写入端。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
