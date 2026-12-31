# 视觉角度/碰撞快照构造与姿态矩阵修正：0x41B65AC0、0x41B6D170

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮补齐 `0x4134E630` 与 `0x413F3AC0` 共用的两个核心函数：

- **0x41B65AC0**：构造 0x30 字节的逐玩家视觉角度/碰撞状态快照；
- **0x41B6D170**：按视觉角度和快照修正姿态矩阵库的平移列。

全部为静态分析，没有运行时验证，没有修改原始资源文件。另把 `0x4200C9A0` 作为 partial 记录，不计入严格表。

## 1. 0x41B65AC0：视觉角度/碰撞快照构造

### 1.1 基本身份与 Guard 修复

- 最终分析副本：`target_core_65ac0_deobf2.bin`
- SHA-256：`7ec0264a8779d11defdd4284da15bd384d1e930e4ccd723a6abb6ac5347c066b`
- 最终伪代码：`D:\nl\neverlose_dll_analysis\core_65ac0_41b65ac0_deobf2.c`
- Ghidra 头部：函数大小 **5,344 字节**；423 行、14,124 字节；无 pcode error、无指令重叠、无 bad instruction、无未恢复跳表；只剩 global overlap / deadcode 类普通警告。
- 签名：`byte *FUN_41b65ac0(int param_1, undefined4 param_2, char param_3)`。函数使用 `ECX` 作为输出结构指针，返回该指针。
- 累计 **11 处单字节 guard 修复**：
  - 9 处 `cmp ...,0xFFFEDEFE; ja → jmp`：`0x41B663CD`、`0x41B667ED`、`0x41B668C2`、`0x41B66973`、`0x41B66A67`、`0x41B66B13`、`0x41B66BB2`、`0x41B66C34`、`0x41B66CBC`；
  - 1 处 PEB checksum `je → jmp`：`0x41B66495`，目标 `0x41B664BB`；
  - 1 处扩展尾部 guard：`0x41B66D76`，`cmp ecx,0xFFFEDEFE; ja → jmp`，目标 `0x41B66D90`。

### 1.2 输出结构（0x30 字节）

入口先清空 `in_ECX[0]..[0x2F]`，再按下列映射填充：

| 偏移 | 来源 | 诊断字段 |
|---:|---|---|
| `+0x00` | `_DAT_424F6398[param_1] & 1`，表由 `0x41B89800(0x801EE124,0x97B54024,0)` 取得 | `m_bIsScoped` |
| `+0x04` | `param_3 != 0 ? param_2 : *(float *)(_DAT_4223CA04 + 0x10)` | 时间/帧值 |
| `+0x08` | `*(float *)(_DAT_424B03D0 + 8 + param_1)`，表由 `0x41B89800(0x801EE124,0x42AA3499,0)` 取得 | — |
| `+0x0C` | `_DAT_42500658[param_1]`，基址由 `0x41B89800(0x72822E7F,0x877B7F0D,0) - 0x54` 调整 | `m_bIsScoped` / `DT_CSPlayer` / `m_flCollisionChangeOrigin` |
| `+0x10` | `_DAT_425008D0[param_1]`，同源基址 `-0x50` | `m_flCollisionChangeTime` / `DT_CSPlayer` |
| `+0x14..+0x1C` | `_DAT_424F4B24[param_1 + 0/4/8]`，表由 `0x41B89800(0x66A47C54,0xA07B2CB7,0)` 取得 | 三 float 向量 |
| `+0x20` | `*(undefined4 *)(_DAT_425006E8 + 0x1C + param_1)`，表由 `0x41B89800(0x66A47C54,0x9E175FDD,0)` 取得 | `m_Collision` / `DT_BaseEntity` |
| `+0x24..+0x2C` | 默认取 `_DAT_42500650[param_1 + 0/4/8]`，表由 `0x41B89800(0x72822E7F,0xAF16F14C,0)` 取得 | `GetVisualAngles` / `DT_BaseAnimating` |

`+0x24..+0x2C` 另有本地玩家特殊路径：

- 条件：`*_DAT_424AFD68 == param_1`、`_DAT_42506C8C[param_1] == 0`，且 `(**(code **)(iRam5325D3E8 + 0x174))()` 返回 false；
- 此时使用 `_DAT_424FDD7C[param_1 + 0/4/8]`，其中 `_DAT_424FDD7C = 0x41B89800(0x801EE124,0xDB4286D,0) + 4`；
- 该路径的诊断字符串为 `deadflag` / `DT_BaseAnimating` / `GetVisualAngles`。

所有 `0x41B89800` 惰性初始化表为空时都会调用 `0x41BC0660` 输出对应诊断字符串。函数末尾统一把 `+0x24/+0x28/+0x2C` 从选定向量源写入并返回。

### 1.3 调用关系

- `0x4134E630` 第 469 行调用：`func_0x41b65ac0(*_DAT_424afd68, CONCAT44(uStack_2c,fStack_30))`，随后覆写 `uStack_d0` 的部分字段。
- `0x413F3AC0` 第 125 行调用：先构造快照 `apiStack_60`，再对多份复制出来的姿态矩阵库调用 `0x41B6D170`。
- 因此本函数是 `0x41B6D170` 的上下文（`param_3`）构造器；其 0x30 字节布局与 `0x41B6D170` 读取的偏移一一对应。

## 2. 0x41B6D170：按视觉角度与快照修正姿态矩阵

### 2.1 基本身份与 Guard 修复

- 最终分析副本：`target_core_6d170_deobf2.bin`
- SHA-256：`1c78db3cbdd5dbce63b2b79c705e97f7a15114d5dd3f6d73c7215b586c56fe3c`
- 最终伪代码：`D:\nl\neverlose_dll_analysis\core_6d170_41b6d170_deobf2.c`
- Ghidra 头部：函数大小 **3,008 字节**；391 行、13,688 字节；无 pcode error、无指令重叠、无 bad instruction、无未恢复跳表；只剩 global overlap / deadcode 类普通警告。
- 签名：`int FUN_41b6d170(int param_1, uint param_2, char *param_3)`。
  - `param_1`：48 字节步长的姿态矩阵库首地址；
  - `param_2`：骨骼掩码，调用点使用 `0x7FF00` / `0x7FD00`；
  - `param_3`：`0x41B65AC0` 构造的 0x30 字节快照。
- 累计 **3 处单字节 guard 修复**：
  1. `0x41B6D546`：`cmp eax,0x41; jb → jmp 0x41B6D55F`；
  2. `0x41B6D9AB`：`cmp ecx,0x101; jl → jmp 0x41B6D9DF`，修掉落入 `0x41B6D9D9` 的 `jmp 0x2D032069` 垃圾路径；
  3. `0x41B6DCF1`：尾部 `cmp ecx,0xFFFEDEFE; ja → jmp 0x41B6DD07`。
- 修复前日志分别出现 `pcode error at 2D032069`（不存在的内存）和 `halt_baddata`；最终全部消失。

### 2.2 入口、表与实体数据

1. 先调用 `0x41B8AD90()`；若返回 true 则直接返回 0。
2. 惰性取得 `_DAT_424F4AE8 = 0x41B89800(0xBF9A8BCF,0xB8BC46D7,0) + 8`；用 `in_ECX` 索引得到 `piVar1`，要求 `piVar1 != 0 && *piVar1 != 0`，否则返回 0。
3. 对该路径中的对象调用虚表 `+0x28`，得到 `uStack_128`（动画/模型索引）；随后以 **0x48** 为步长索引描述表 `0x424B34C8`：
   - `+0x00`：byte 标志（非零才允许修正）；
   - `+0x04`：`int` 主骨骼索引；
   - `+0x0C`：`uint` 特殊骨骼 A 索引（`0x424B34D4`）；
   - `+0x10`：特殊骨骼 B 索引（`0x424B34D8`）。
4. 诊断字符串包括 `m_hLightingOrigin`、`DT_BaseAnimating`、`m_pStudioHdr`，但函数主体直接操作的是姿态矩阵和动画描述表。

### 2.3 从快照计算目标点与位移

`0x41B65AC0` 快照的字段在函数中被这样消费：

- `param_3 + 0x14`、`+0x18`：作为基准点的两个分量；
- `param_3 + 0x1C`、`+0x20`：相加后参与高度/时间插值；
- `param_3 + 0x04`、`+0x10`、`+0x0C`：构造夹紧的插值比例；
- `param_3 + 0x08`：附加到插值结果；
- `param_3 + 0x24..+0x2C`：三个 Euler 角度，传给 `0x41574070` 生成三根基向量。

计算过程（按伪代码）：

1. 读取主骨骼在矩阵库中的平移分量：
   - `fStack_70 = *(float *)(param_1 + 0x0C + bone*0x30)`（X）
   - `fStack_40 = *(float *)(param_1 + 0x1C + bone*0x30)`（Y）
   - `fStack_60 = *(float *)(param_1 + 0x2C + bone*0x30)`（Z）
2. 调用 `0x41574070(param_3 + 0x24, &uStack_150, &uStack_B0, &uStack_F0)`，得到三根基向量。
3. 用点积/投影把当前骨骼位置投影到角度基上，得到目标点 `(fVar20, fVar19, fVar15)`。
4. 依次用 `_DAT_4206DA70`、`_DAT_4206F178`、`_DAT_4205AA00`、`_DAT_420EF240/420EF244` 等 float 常量夹紧方向和距离，最后得到位移差：
   - `fVar19 = fStack_70 - targetX`
   - `fVar15 = fStack_40 - targetY`
   - `fVar16 = fStack_60 - targetZ`
5. 只有在若干分量阈值判断通过且 `dx²+dy²+dz² < _DAT_420EF250` 时才真正应用修正，否则返回 0。

### 2.4 矩阵修正、掩码和特殊骨骼回调

- 读取 `count = *(int *)(*(int *)piVar1 + 0x9C)`（姿态矩阵数量）。
- 遍历所有矩阵（每条 48 字节，平移列位于 `+0x0C/+0x1C/+0x2C`），只处理：
  `((*(uint *)(piVar1[0xC] + i*4) & param_2) != 0)` 的骨骼。
- 快照首字节 `*param_3` 控制两种模式：
  - **0**：所有命中骨骼直接减去完整位移差；
  - **非 0**：先检查特殊骨骼 A/B，其余骨骼用 `0x424B34E0` 处的动画位图（按 `animIndex * 9 * 8` 定位，每动画 9 个 qword）判断是否缩放：
    - 位未置位：应用完整位移；
    - 位置位：按 Z 方向归一化权重缩放位移。权重为
      `clamp((boneZ - dz - min(specialAZ, specialBZ)) / (selectedBoneZ - minZ), 0, 1)`。
- 两个特殊骨骼出现时，还会通过绝对地址 **`0x28917560`** 触发外部回调：
  - 第一个：`(*(code *)0x28917560)(fStack_70, &uStack_120, param_1)`；
  - 第二个：`(*(code *)0x28917560)(uStack_c8, &uStack_100, param_1)`。
- 应用修正后函数返回 1；入口 guard 或不满足阈值返回 0。

### 2.5 调用点与作用

- `0x4134E630` 第 396、609、612 行：
  - `0x7FF00` 应用于 `*(_DAT_424F4AA8 + index)` 对应姿态库；
  - `0x7FD00` 应用于固定地址 `0x424F2DB0`；
- `0x413F3AC0` 第 218、223、227、233、240 行：先 `0x4200C9A0` 复制不同姿态库到局部缓冲区，再以 `0x7FF00` 调用本函数，对应不同的反馈/视角状态分支。
- 结合 `0x41575580` 的整体平移和 `0x41574070` 的角度基，可以把这一组函数视为“碰撞/视觉角度快照 → 选库 → 整体平移 → 逐骨骼姿态修正”的完整后处理链。

## 3. 0x4200C9A0：优化 memcpy（partial）

- 伪代码：`D:\nl\neverlose_dll_analysis\core_00c9a0_4200c9a0_deobf0.c`
- Ghidra 头部：函数大小 1,208 字节；570 行、18,984 字节；无 pcode error，但在 `0x4200CBC5` 有：
  `Could not recover jumptable at 0x4200cbc5. Too many branches` 与 `Treating indirect jump as call`。
- 从伪代码末尾可见标准的块复制循环、16 字节/32 字节块和长度尾部 switch；`0x4200CC04` 是真实大小分派跳转表，不应强行改单分支。
- 该函数由 `0x413F3AC0` 调用 5 次，用来复制姿态矩阵库（长度 `min(count,0x80)*0x30`）。
- 因仍有未恢复跳表，**不计入严格 CFG 清洁表**，作为 partial 记录（与 `0x42050725`、`0x41B71C70` 同列）。

## 4. 验证状态

- 严格 CFG 清洁函数累计 **91 个唯一函数**（旧表存在 `0x413FE770` 重复行，本轮已去重）。
- 本轮新增 2 个日志：
  - `core_6d170_41b6d170_deobf2.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行；
  - `core_65ac0_41b65ac0_deobf2.log`：同为 0 行。
- 91 个唯一函数日志整体复查结果仍为 0 行。
- partial（未计入）：`0x42050725`、`0x41B71C70`、`0x4200C9A0`。

## 5. 仍需确认

- `0x41B6D170` 通过绝对地址 `0x28917560` 调用的外部回调未解析；其语义可能是特殊骨骼的二级 IK/位移处理，但目前只能确认参数为 `(float, savedPosPtr, matrixBase)`。
- 快照字段 `+0x04/+0x08/+0x14..+0x20` 的精确 Source 字段名，除诊断字符串给出的 `m_bIsScoped`、`m_flCollisionChangeOrigin`、`m_flCollisionChangeTime`、`m_Collision`、`GetVisualAngles` 外，仍需更多交叉验证。
- `0x4200C9A0` 的 `0x4200CC04` 表尚未逐项展开；它是真实复制长度分派，不建议用语义破坏的方式强行清理。
- `entry+0x58` reason 到 `aim_ack.state` 字符串的最终写端仍未定位。

## 6. 下一步

1. 继续追踪 `entry+0x58` 的读取者，定位 `aim_ack.state` 写端。
2. 识别外部绝对地址 `0x28917560`、`0x2831A950`、`0x28301BA0`、`0x282DEC40`。
3. 对 `0x41B6D170` 中的 `_DAT_4206DA70` 等 float 常量取原始字节，确认阈值数值并完善 C++ 投影。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
