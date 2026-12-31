# 巨型 aimfire callee 0x414C5BE0 严格反编译

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮完成原最大剩余 aimfire callee `0x414C5BE0` 的严格 CFG 清洁化，严格表达到 **174 个唯一函数**。

## 1. 基本身份

- 最终分析副本：`target_core_4c5be0_deobf4.bin`
- SHA-256：`1f5acb284807e8347dd36d8f6765fa2633e775a2efa5f9d95e4605f11510f6e8`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_4c5be0_414c5be0_deobf4.c`
- Ghidra 头部：函数大小 **23,236 字节**（Ghidra 扩展范围；CSV 标称 end 0x414CAA5E，实际扩展到 0x414CB?? 后收敛）；876 行、32,984 字节。
- 警告：34 条 `Removing unreachable block`、global overlap、deadcode 警告；**无 pcode error、无 overlaps instruction、无 bad instruction、无 jumptable 警告**。
- 签名：`void FUN_414C5BE0(void)`；`in_ECX`（Ghidra 中 `extraout_ECX`）为上下文对象。

## 2. Guard/垃圾路径修复（共 18 处）

### 第一批（13 个 magic ja）

- `0x414C6E8D`（`0xFFF`）
- `0x414C79CD`（`0xFFF`）
- `0x414CAABF`、`0x414CAB66`、`0x414CAC1F`、`0x414CACD9`、`0x414CAD87`、`0x414CAE39`、`0x414CAEF1`、`0x414CAFDB`、`0x414CB0A0`、`0x414CB14A`、`0x414CB207`（`0xFFFEDEFE`，均在扩展尾部）

### 第一批后续（3 个扩展尾部 magic ja）

- `0x414CB2E1`、`0x414CB396`、`0x414CB448`（`0xFFFEDEFE`）

### 两个 `test eax,eax; jne → valid` 垃圾 fallthrough

- `0x414C6EF5`：`jne 0x414C6F23 → jmp`；修复前 fallthrough 垃圾块含 `jmp` 到无效区域，导致 `pcode error at 0x414c6ebb`。
- `0x414C7A25`：`jne 0x414C7A3D → jmp`；修复前垃圾块中的 `mov eax,0x5e897cef` 与目标 `mov [esi+0x5c],ebx` 在 `0x414C7A3D/0x414C7A3A` 重叠。

## 3. 调用统计

122 次调用、20 个唯一目标：

| 目标 | 次数 | 备注 |
|---|---:|---|
| `0x414C5AF0` | 4 | 同子系统辅助 |
| `0x414C5B60` | 2 | 同子系统辅助 |
| `0x414CC370` | 2 | 同子系统辅助 |
| `0x414CCBA0` | 2 | 同子系统辅助 |
| `0x414CF390` | 4 | 同子系统辅助 |
| `0x415730C0` | 1 | 姿态/矩阵相关 |
| `0x415736F0` | 2 | 矩阵处理相关 |
| `0x41B65AC0` | 1 | 构建 0x30 字节快照（`m_bIsScoped`、`m_flCollisionChangeOrigin` 等） |
| `0x41B6D170` | 1 | 视觉角度姿态矩阵调整（mask `0x7FF00/0x7FD00`） |
| `0x41B6EF10` | 1 | 姿态矩阵/模型相关 |
| `0x41B74890` | 1 | 姿态/矩阵后处理 |
| `0x41B86230` | 2 | 实体/模型信息辅助 |
| `0x41B8AD90` | 1 | 状态谓词 |
| `0x41B89800` | 14 | 动态表解析 |
| `0x41BC0660` | 10 | 诊断/格式化 |
| `0x4200CF20` | 3 | 数学/矩阵辅助 |
| `0x41DA7E70` | 1 | 栈探测/异常相关 |
| TLS/锁/异常辅助 | 59 | 0x41DA7C6A×28、0x41DA7CE4×28、0x41DA7E9B×14 等 |

## 4. 逻辑结构

1. 入口调用 `0x41DA7E70`，建立大栈帧（Ghidra 显示 `register0x00000010+0x1fb0` 栈帧及超大局部数组）；从上下文 `extraout_ECX` 读取：
   - `[8]` 作为索引/状态值 `uVar16`；
   - `[0xB]` 作为位掩码 `uVar3`；
   - `[7]` 对象指针 `piVar4`；
   - `[0x3E]` 作为另一索引/值；
   - `[0x2D]`、`[0x31]`、`[0x32]` 作为状态标志。
2. 懒解析 `_DAT_424F4AE8 = 0x41B89800(...)+8`，为空时经 `0x41BC0660` 输出诊断格式。
3. 调用 `0x414C5B60`、绝对地址 `0x28919CE0`、`0x2891B330`，`0x41B6EF10`；随后 `0x415730C0` 与 `0x4200CF20`。
4. 矩阵批处理核心：
   - `uVar22 = *(uint*)(*piVar4 + 0x9C)` 是矩阵数量；
   - 在栈上生成 `0..uVar22-1` 的索引数组；
   - 若 `(uVar16 & 0xF)==0`：
     - 对每个索引调用 `0x415736F0`；
     - 从 `piVar4[0x11]` 取矩阵索引表，矩阵基址为 `iVar20*0x30 + uVar16`（当 `iVar20 == -1` 时退回栈上 `register0x00000010+0x19A0`）；
     - 读取 12 个 float（偏移 0x0..0x2C，3×4 矩阵）；
     - 按 `in_stack_000011A0..0x11CC` 的 12 个系数做对齐 SIMD 变换（掩码 `_DAT_4209FBE0`/`uRam4209FBE4`/`uRam4209FBE8`/`uRam4209FBEC`）；
     - 写回 `uVar16 + iVar23` 处的 3×4 矩阵。
5. 快照/视觉角度更新：
   - 当 `ctx+0x32 == 0` 且 `0x41B8AD90() == 0` 时：
     - 设 `uStack00000128 = ctx[0x3E]`、标志位 `uStack0000012C` 低字节置 1；
     - 调用 `0x41B65AC0`（0x30 字节快照）与 `0x41B6D170`（视觉角度姿态调整）。
   - 当 `(*(byte*)(ctx+0x2D) & 2) != 0` 且 `ctx+0x31 != 0` 时调用 `0x41B74890`。
6. 尾部缓存写回：
   - 懒解析 `_DAT_425058AC = 0x41B89800(...) - 0x20`，写 `*(uint*)(_DAT_425058AC + uVar3) = uVar16`；
   - 懒解析 `_DAT_424F4AA8 = 0x41B89800(...) + 0x1C`；
   - 懒解析 `_DAT_42501CAC = 0x41B89800(...) + 4`；
   - 最终写 `*(undefined4*)(_DAT_42501CAC + uVar16) = uVar5`；
   - 多个表为空时使用 `0x41BC0660` 输出 `%s %s is 0\n` 诊断。

## 5. 语义判断

该函数是 aimfire 链中的**大型姿态矩阵批处理与快照/视觉角度更新器**：

- 按对象矩阵数量批量选择/变换 3×4 姿态矩阵；
- 更新 0x30 字节快照并用 `0x41B6D170` 做视觉角度矩阵调整；
- 条件调用 `0x41B74890` 做附加姿态后处理；
- 将结果按实体索引写入 `0x424F4AA8`、`0x42501CAC`、`0x425058AC` 等缓存表。

与 `0x4134E630`（五姿态 bank 选择）、`0x413F4D70`（姿态同步）、`0x41B65AC0`（快照构造）、`0x41B6D170`（视觉角度矩阵调整）以及 `0x41B74890` 共同构成姿态/视觉角度处理链。

## 6. 验证状态

- 严格 CFG 清洁函数累计 **174 个唯一函数**。
- `core_4c5be0_414c5be0_deobf4.log` 中 `pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = **0 行**。
- `.c` 中无 overlap / jumptable 警告；仅 unreachable-block/global overlap/deadcode 警告。
- 174 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`、`0x41559570`。

## 7. 后续

1. 结合 Neverlose-Blue 的地址标注源码与 FemboyLose 的原始宿主钩子，对已完成函数做地址-语义对齐与复核。
2. 继续追踪 anti-aim `+0x2B0` token 写入端。
3. 继续处理剩余 partial 函数与任何未覆盖的核心 callee。
4. 继续检索并核验 CS:GO 2018-era 原始源码/PDB；未取得前不把重建代码称作原版。
