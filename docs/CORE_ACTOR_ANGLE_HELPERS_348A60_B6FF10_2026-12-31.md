# 碰撞/角度选择辅助与 actor_active 谓词反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮完成 `0x41348A60` 与 `0x41B6FF10` 两个函数。前者是 `0x413FE970` 早期分支调用的碰撞/角度选择辅助，后者是 `m_bAlive`/actor_active 谓词。全部为静态分析，未运行验证，未改动原始资源文件。

## 1. 0x41348A60：碰撞数据与角度选择辅助

- 分析副本：`target_core_348a60_deobf2.bin`
- SHA-256：`21B48602FC6CAD6419EBBE25238C2B4A105DB4855B0332713F3CB3D169F90719`
- 7 处单字节 guard 修复：
  - deobf1：`0x4134915F` PEB checksum `je → jmp`；5 处 short JA：`0x41348ABB`、`0x41348AFA`、`0x41349581`、`0x4134965E`、`0x41349759`；
  - deobf2：`0x41349840` tail `ja → jmp`，修复前产生 out-of-image pcode error `0xbedf33d9` 与 `halt_baddata`。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_348a60_41348a60_deobf2.c`
- Ghidra 头部：函数大小 3,754 字节；398 行、13,442 字节；无 pcode error、无未恢复跳表，只剩 global overlap / deadcode 类警告。
- 签名：`int FUN_41348A60(int param_1, undefined4 param_2, undefined4 param_3)`。
- 调用点：`0x413FE970` 第 101 行，位于“profile 标记为真且 owner+0x1144 == target”的早期直接返回路径中。

### 1.1 数据来源与诊断

- 使用四张惰性表（`0x41B89800` 调用 4 次），其中 `_DAT_425006E8` 在分支检查中若为空会构造诊断字符串并调用 `0x41BC0660`：
  - `m_Collision`
  - `DT_BaseEntity`
  - `%s %s %s is 0\n`
- 从实体/碰撞对象读取浮点三元组并组合成差向量；随后进行归一化：

```c
inv = 1.0f / (sqrt(dx*dx + dy*dy + dz*dz) + _DAT_4205A5CC);
vec = (dx*inv, dy*inv, dz*inv);
```

- 归一化后依次调用：
  - `0x41575170`：方向向量转角度；
  - `0x41573730`（2 次）：读取/更新向量三元组；
  - `0x41574070`：Euler 角转三组基向量；
  - `0x4202F7D0`、`0x42026D1B`、`0x42031040`：atan2/fmod/绝对值风格的规范化；
  - `0x41573C40`（3 次）：对某个角度参数做处理后返回 float。

### 1.2 最终返回

- 在 `LAB_413494FC` 之前，代码取两次 `0x41573C40` 结果的绝对值：

```c
abs1 = abs(func_0x41573C40(param_2, angle));
abs2 = abs(func_0x41573C40(param_3, angle));
return (abs2 < abs1) + 1;        // 结果为 1 或 2
```

- 即根据 `param_2` 与 `param_3` 两条角度/方向路径的绝对值比较，返回 1 或 2；该结果被 `0x413FE970` 直接作为 `float *` 返回值使用（实际承载选择的整数值）。
- 结合调用点，它位于“当前 target 与 owner 相同的早期反馈返回”路径，负责从碰撞/实体数据构造方向角并在两条候选间选择；具体 `param_2/param_3` 的字段名与 `0x41573C40` 的完整语义尚未恢复。

### 1.3 调用统计

共 41 次调用、13 个唯一目标：

| 目标 | 次数 |
| --- | ---: |
| `0x41DA7C6A` / `0x41DA7CE4` | 8 / 8 |
| `0x41B89800` | 4 |
| `0x41DA7E9B` / `0x42026D1B` | 4 / 4 |
| `0x41BC0660` | 2 |
| `0x42031040` | 2 |
| `0x41573C40` | 3 |
| `0x41573730` | 2 |
| 其余 `0x41575170` / `0x41574070` / `0x4202F7D0` / `0x41B8AD90` | 各 1 |

## 2. 0x41B6FF10：actor_active / m_bAlive 谓词

- 分析副本：`target_core_b6ff10_deobf2.bin`
- SHA-256：`86CA72C40CCE9C96EEE5A3BC4CF670E0FD3B093886D5585DFF3CD34708CE30D6`
- 2 处单字节 patch：`0x41B7037D`、`0x41B70431`，均为 tail `ja → jmp`，清除了 `0x41B703E6/0x41B703E4` 指令重叠。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_b6ff10_41b6ff10_deobf2.c`
- Ghidra 头部：函数大小 1,469 字节；160 行、4,887 字节；无 pcode error、无未恢复跳表，只剩 global overlap / deadcode 类警告。
- 签名：`bool FUN_41B6FF10(void)`；ECX 指向当前对象。

### 2.1 逻辑

- 首先调用 `(**(code **)(*(int *)(in_ECX + 8) + 0x24))()`。
- 若返回 0：
  - 惰性初始化 `_DAT_425076A8 = 0x41B89800(0x801EE124, 0xDCBB42B2, 0)`；
  - 返回 `*(char *)(_DAT_425076A8 + in_ECX) == 0`。
- 若返回非零：
  - 惰性初始化 `_DAT_42515C80 = piRam2836C72B`；
  - 若 `_DAT_42515C80 == NULL` 或 `*_DAT_42515C80 == 0`，返回 false；
  - 惰性初始化 `_DAT_424FDD9C = 0x41B89800(0x3F0159F1, 0x8E064704, 0)`；
  - 若表为空，构造诊断字符串：
    - `m_bAlive`
    - `DT_PlayerResource`
    - `%s %s %s is 0\n`
  - 取 `index = *_DAT_42515C80`，通过对象虚表 `+0x28` 取得基址，返回：

```c
*(char *)(base + _DAT_424FDD9C + index) != 0
```

- Blue 文档将其记为 actor_active 谓词；本次伪代码确认其直接读取 `DT_PlayerResource.m_bAlive`，并存在另一条 `_DAT_425076A8[in_ECX]==0` 的本地路径。

## 3. 验证状态与限制

- 两个函数最终 Ghidra 日志均无 `pcode error`、`decompile failed`、`overlaps instruction`、`Bad instruction`、`Could not follow`。
- 早期 `0x41348A60` deobf1、`0x41B6FF10` deobf1 均带失败 guard，不计入；只计入 deobf2。
- 累计严格 CFG 清洁函数达到 **69 个**（上一轮 67 + 本轮 2）。
- 限制：
  - `0x41348A60` 中 `0x41573C40`、`0x41573730`、`0x41574070` 参数值的具体字段名尚未恢复；
  - `0x41B6FF10` 中对象虚表 `+0x24` / `+0x28` 接口类型以及 `_DAT_425076A8` 表含义未命名；
  - 所有结论均为静态伪代码，没有运行时验证。

## 4. 下一步

1. 拆 `0x41573C40`、`0x41573730`，完成 `0x41348A60` 角度选择链。
2. 继续追踪 `0x41B6FF10` 的 `m_bAlive` 读取与反馈/候选链中的调用点。
3. 继续追踪 candidate `+0xE4` 到 `aim_ack.state` 字符串的写端，验证 reason 0..8 映射。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
