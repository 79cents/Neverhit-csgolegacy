# Neverlose CS:GO 核心逆向重建历史状态（第 60 轮）

日期：2026-12-31  
唯一身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，映像基址 `0x412A0000`。

> 历史快照（非当前口径）：本文件记录第 60 轮达到 **124 strict / 3 partial** 时的结构；因此文中“最终状态”是当时命名。当前统一口径为 **321 strict / 12 partial**，以 `baseline/N0_status.json` 和 `docs/CORE_CONTROL_GRAPH_2026-12-31.md` 为准。

## 1. 身份与约束核验

- 原始资源：`D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin`
- 本次最终复核：
  - `size = 55578624`
  - `SHA-256 = 682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`
- 全部分析副本均从该资源派生；原始资源未修改。
- 本阶段只做静态反编译/字节分析，没有对游戏注入，没有使用 Frida 或 inline hook。
- 原版完整核心源码/PDB 未取得；所有 `.c` 文件均为 Ghidra 重建伪代码，不代表原版源码。

## 2. 最终覆盖规模

- 严格 CFG 清洁函数：**124 个唯一函数**。
- 严格表逐项校验：
  - 表行数 = 124，唯一地址 = 124；
  - `.c` 与 `.log` 缺失数 = 0；
  - 日志中出现 `pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` 的函数数 = 0。
- 三层优先控制函数均已在严格表中：
  - `0x414AE770` conditional combat wrapper：`core_wrapper_deobf2.c`（1,077 行）；
  - `0x4147A2A0` aim/fire owner：`core_aimfire_deobf10.c`（8,643 行）；
  - `0x41367250` anti-aim owner：`core_antiaim_owner_deobf2.c`（1,904 行）。
- 剩余 partial：`0x42050725`（x87 条件分派）、`0x41B71C70`（profile tail thunk）、`0x4200C9A0`（优化 memcpy 的真实长度跳转表）。三者均非主控制层 owner。

## 3. 核心重建成果

### 3.1 主控制入口链

```text
0x41595380 command update
  → 0x414AE770 conditional wrapper
      → 0x4147A2A0 aim/fire owner
          → 0x41493C80 candidate builder
              → 0x414A5530 per-candidate worker
                  → 0x413F3AC0 / 0x4148BCF0 / 0x4149DFE0
                  → 0x414AB5D0 feedback stage
                  → 0x4149C740 ordinary point calculator
                  → 0x414BA1E0 pending-shot producer
  → 0x41367250 anti-aim owner
      → 0x41365CF0 pending-drop veto
      → 0x41360E20 inverter decision leaf
      → 0x413605B0 / 0x413646F0 yaw helpers
```

### 3.2 candidate reason 完整数据路径

```text
0x413FE970 reason(0..8)
  → 0x413F3A40 写入 entry+0x58
  → 0x414AB5D0 写入 candidate+0xE4
  → 0x4147A2A0 写入 esi+0x26C (pauVar103[0x26]+0xC)
  → 0x414BA1E0 复制 param_1[7..8] → pending-shot +0xC0..+0xC7
      +0xC0 = reason (低 dword)
      +0xC4 = compact (高 dword)
  → 0x414C0A50 在 0x414C2889 读取 [ebx+0xC0]
  → reason 范围必须 <=8
      bitmask 0xE   (1/2/3) → [target+0xF64] = now
      bitmask 0x1A0 (5/7/8) → [target+0xF60] = now
  → 消费者：
      +0xF64: 0x413353E0 检查 abs(t-now) > 5.0
      +0xF60: 0x413FE970 第 185 行检查 abs(t-now) <= _DAT_4206CEE8
```

- 1/2/3 与 5/7/8 的位掩码分组与官方九项 miss 原因顺序高度吻合：1..3 对应 `correction/misprediction/prediction error`，5/7/8 对应 `damage rejection/player death/death`，0/4/6 对应 `spread/backtrack failure/unregistered shot`。
- 该结论已有数据结构与位掩码行为双重支持，但仍在文档中标注为需源码/运行时最终确认。

### 3.3 aim_ack 事件与状态字符串

- DJB2(`aim_ack`, init=0x1505, mul=0x21) = **`0x2B687D4A`**。
- 事件派发器：`0x413EEF10(uint hash, payload)`，按 FNV-1a 桶索引查 `_DAT_42500864` 监听器表并回调。
- 五路发射端及 state：
  - `0x414B5C80` → `unregistered shot`；
  - `0x414BB980` → `player death`；
  - `0x414BC540` → `unregistered shot`；
  - `0x414BE850` → `death`；
  - `0x414C0A50` → `spread` / `correction` / `prediction error` / `backtrack failure` / `damage rejection`。
- 已确认 state 写端共 8 种；核心中无 `misprediction` 字面量。
- 最终每 tick 主更新：`0x414C4B20` → `0x414C0590` → 五路 aim_ack 分发。

### 3.4 五组姿态/矩阵链

- 五组姿态库：
  - `0x4134E630` 选择 `+0x55C/+0xB5C/+0x115C/+0x175C/+0x1D5C`（0x600 间距）；
  - `0x414A5530` 写 `candidate+0x134 = (compact==1 ? 4 : selection)`；
  - `0x4148BCF0` 五槽反馈准备；
  - `0x41478530` 五轮复制→修正→回写，置 `ctx+0x138=1`；
  - 源库选择 `0x413F45C0`：`+0xC0/+0x18C0/+0x30C0/+0x48C0/+0x60C0`；
  - 源/目标选择 `0x413F89C0`：目标 `+0x78C0/+0x90C0/+0xA8C0/+0xC0C0/+0xD8C0`；
  - 矩阵修正 `0x41B6D170`（视觉角度/Euler 投影、位掩码 0x7FF00/0x7FD00、外部回调 `0x28917560`）；
  - 整体平移 `0x41575580`（原点差调整 48 字节矩阵平移列 `+0x0C/+0x1C/+0x2C`）；
  - 快照构造 `0x41B65AC0`（0x30 字节，含 `m_bIsScoped`、`m_flCollisionChangeOrigin`、`m_flCollisionChangeTime`、`m_Collision`、`GetVisualAngles`）。

### 3.5 anti-aim 分支

- `0x41365CF0` veto：比较 `in_ECX+0x2B0` 与 `*(_DAT_4223F428+0x4D2C)`，匹配返回 1；不匹配记录 `"drop"` 并清空 token。
- `0x41360E20` inverter leaf：返回 ±60.0 浮点角度/上限值；`fVar4&2` 分支用 `RandomSeed`/`RandomInt` 决定 ±60°。
- `0x412EA1B0` / `0x413602B0`：动态解析 `vstdlib.dll!RandomSeed` / `RandomInt`。
- `0x413605B0`：本地玩家到目标 yaw 角（`atan2 × 57.2958`）。
- `0x413646F0`：带缓存的目标 yaw/角度；调用 `0x413127E0`（目标实体解析）、`0x4136DC60`（射线命中点截断）、`0x41365040`（目标 handle/trace 辅助）。
- `0x41360DE0`：anti-aim 配置/可用性门控。

## 4. 交付物索引

- 主调用图与 124 函数验证表：
  `D:\nl\neverlose_dll_analysis\CORE_CONTROL_GRAPH_2026-12-31.md`
- 本轮新增报告（按主题）：
  - `CORE_FEEDBACK_POSE_APPLY_4134E630_2026-12-31.md`
  - `CORE_FEEDBACK_POSE_DOWNSTREAM_68870_70930_73790_74890_75890_C600_2026-12-31.md`
  - `CORE_PER_CANDIDATE_WORKER_4A5530_AND_AIMACK_STATE_WRITERS_2026-12-31.md`
  - `CORE_AIMACK_EMITTERS_CLEAN_5C80_BB980_BC540_BE850_2026-12-31.md`
  - `CORE_CANDIDATE_REASON_TO_PENDING_AND_SMALL_AIM_HELPERS_2026-12-31.md`
  - `CORE_REASON_READER_AND_PENDING_TRACE_HELPERS_2026-12-31.md`
  - `CORE_PENDING_TICK_OWNER_4C4B20_2026-12-31.md`
  - `CORE_F60_CONSUMER_AND_THREE_PENDING_TRACE_CALLEES_2026-12-31.md`
  - `CORE_ANTIAIM_RETURN_SEMANTICS_AND_RANDOM_WRAPPERS_2026-12-31.md`
  - `CORE_ANTIAIM_ANGLE_HELPERS_605B0_60DE0_646F0_2026-12-31.md`
  - `CORE_TARGET_RESOLVE_AND_TRACE_65040_127E0_2026-12-31.md`
  - `CORE_RAY_CLIP_6DC60_AND_PARTIAL_65040_127E0_2026-12-31.md`

## 5. 未完成/已知限制

- partial：
  - `0x42050725`：x87 条件分派，真实计算跳转表未恢复；
  - `0x41B71C70`：33 字节 tail thunk，直接 seed 会混入邻近函数；
  - `0x4200C9A0`：优化 memcpy，`0x4200CBC5` 真实长度跳转表未恢复。
- 若干字段名和业务语义（如部分 payload 字段、`0x41365040` 的 `param_4/5/6` 输出）仍需源代码或运行时验证。
- 没有取得原版完整核心源码/PDB；本仓库所有重建 `.c` 只是反编译产物。
