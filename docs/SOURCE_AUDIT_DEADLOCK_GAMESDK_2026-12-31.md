# 外部候选资料核验：aylers/Deadlock-GameSDK

日期：2026-12-31  
目标身份锚点（未改变）：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 1. 仓库基本信息

- URL：https://github.com/aylers/Deadlock-GameSDK
- 本地克隆：`D:\nl\neverlose_dll_analysis\sources\Deadlock-GameSDK`
- Commit：`54715daee3c0f2c583ad629bfcf906b85f2c8932`
- Commit 日期：2024-09-28 14:45:43 -0400
- 描述：`Via: https://github.com/neverlosecc/source2gen`
- 仓库大小：8,406 KB（API 统计）
- 本地统计：6,418 个文件，共 10,108,993 字节：
  - `.hpp` 6,415 个
  - `.json` 2 个
  - `.gitattributes` 1 个
  - **无 `.c` / `.cpp` / `.asm` / `.pdb` / `.lib` / 可执行文件**

## 2. 内容性质

- 这是用 `neverlosecc/source2gen` 为 **Deadlock（Source 2）** 生成的 schema 头文件集合，命名空间统一为 `source2sdk::...`。
- 每个头文件由 source2gen 生成，只包含：
  - 类/结构体字段声明；
  - `static_assert(offsetof(...))` 和类型大小；
  - 注释形式给出的网络变量（`MNetworkVarNames`）等元数据。
- 两个 JSON：
  - `client_offsets.json`：Deadlock 的 `dwEntityList=0x1F4FB98`、`dwLocalPlayerPawn=0x1DF29D8` 等 Source 2 偏移；
  - `engine2_offsets.json`：Deadlock 的 `dwNetworkGameClient=0x52ECE0` 等。
- 示例：`client/C_BaseEntity.hpp` 为 Source 2 `C_BaseEntity`（大小 `0x558`，`m_flSimulationTime` 在 `0x3b8`，`m_iTeamNum` 在 `0x3eb`），与 CS:GO legacy 的实体布局不兼容。

## 3. 与当前目标的关键词扫描

对 6,415 个 `.hpp` 做全文扫描：

| 关键词 | 命中文件数 | 结论 |
|---|---:|---|
| `aim_ack` | 0 | 与目标事件链无关 |
| `misprediction` | 0 | 与目标 classifier 无关 |
| `CUserCmd` | 0 | 无 Source 1 输入命令结构 |
| `CollisionChange` / `m_flCollisionChangeOrigin` | 0 | 与 `0x41B65AC0`/`0x413F4D70` 无关 |
| `GetVisualAngles` | 0 | 与姿态矩阵链无关 |
| `m_bIsScoped` | 0 | 与 `0x41B65AC0` 快照无关 |
| `CGameTrace` / `trace_t` | 0 | 无 Source 1 射线追踪结构 |
| `C_CSPlayer` / `CCSPlayer` | 0 | 无 CS:GO 玩家类 |
| `RandomFloat` | 1 | 仅 `pulse_runtime_lib/CPulseCell_Value_RandomFloat.hpp`，是 `0x48` 字节的脉冲图数据类存根（2 次出现），并非 `vstdlib.dll!RandomFloat` 实现 |
| `QAngle` | 135 | Source 2 类型声明，仅作通用命名参考 |
| `matrix3x4_t` | 9 | 同上 |
| `CUtlVector` | 431 | 模板类型名出现，非实现源码 |

## 4. 对当前逆向的可用性判断

**直接帮助：无。**

1. **不是 Neverlose CS:GO 核心的原始源码或 PDB**：没有函数实现、没有符号地址、没有与资源 101 对应的任何字节或模块信息。
2. **目标引擎不同**：Deadlock 为 Source 2，当前目标为 CS:GO legacy/Source 1 时代的 Neverlose 核心；类布局、偏移、实体系统不兼容。其 `dwLocalPlayerPawn` 等偏移不能用于资源 101。
3. **不含算法实现**：即使在 Deadlock 语境下，也只有 schema 声明，没有 `RandomFloat`、追踪、射击预测、反瞄准算法代码。
4. **不能核验目标函数语义**：当前分析中的 `aim_ack`、`0x170` 候选记录、0xF1A0 pending-shot、五组姿态 bank、`+0x2B0` token 等均为 Neverlose 自有结构；该 SDK 没有对应定义。

**间接价值：极有限。**

- 可作为 Source 2 命名风格与通用数学类型（`QAngle`、`matrix3x4_t`、`CUtlVector`）的参考，但不足以给资源 101 的字段定名，不能作为原码证据。
- 仓库描述中的 `neverlosecc/source2gen` 是 Source 2 schema 转储工具，同样不适用于 CS:GO legacy 核心；若未来研究 Deadlock 才有直接价值。

## 5. 结论与后续

- 本仓库**不改变**当前基于资源 101 的 Ghidra 函数级重建路线，也不构成原始源码/PDB 候选。
- 继续在现有分析树中推进 aimfire/anti-aim callee 重建与 `+0x2B0` token 写入端追踪。
- 若要寻找原码证据，应继续寻找 CS:GO 2018-era 对应的 Neverlose 构建产物、PDB 或官方发布包，而不是 Deadlock/Source 2 SDK。
- 全程未修改 `res_BINARY_101.bin`；所有重建仍为 Ghidra 伪代码，不冒充原版源码。
