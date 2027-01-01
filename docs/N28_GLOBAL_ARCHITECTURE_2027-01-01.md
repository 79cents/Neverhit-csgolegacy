# N28 Global Architecture Integration

日期：2027-01-01  
唯一身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`，32-bit x86 raw mapped image，无 PE 头、无 PDB。

> N25-N28 是本项目新的规划编号，与既有技术基线 N0-N4 并行。本文件是 N28 的全局架构整合；N27 的 coverage map、N26 的 Lua/runtime 模块报告、N4 的字段/接口登记均作为输入。

## 1. 执行摘要

N28 把已有控制图、生命周期、模块、全局对象、结构字段和 N27 覆盖地图合并为同一张全局架构：

- **启动/入口层**：原始入口 stub `0x412A0A00` 调用 `0x44790A00` 和 `0x43354DCB`；`0x44790A00` 再调用 `0x4479135C(base,1,0)`，`0x4479135C` 是 DllMain 形状的 wrapper candidate。FemboyLose 的 `neverlose/entry.cpp:3` 将 `0x412A0A00` 记为 `winver_entry_point`，与本轮原始字节分析一致。
- **Command/Event 层**：`0x41595380` command update 分出 preparation、aim/fire wrapper、anti-aim owner 和 command/event bridge；event listener `0x4157105E` 进入 feedback collector `0x414B6A00`，`aim_ack` 发射端经 `0x413EEF10` 查 `0x42500864` listener table。
- **Combat/Candidate 层**：`0x414AE770` → `0x4147A2A0` aim/fire owner → candidate builder `0x41493C80`、selector `0x41477AF0`、pending-shot `0x414BA1E0`、result classifier `0x414C0A50`。
- **Lua/Runtime 层**：`0x41A39380` writer registrar 连接到 `0x41A241F0`、`0x41927920` 和 Round 24 Lua stack 节点；`0x41A241F0` 与 lazy resolver `0x414AC330` 都使用 TLS epoch `0x41DA7C6A`/`0x41DA7CE4`；N26 对 N3 的 `0x41DA7BAC`/`0x41DA7CB9`/`0x41DA7C5C` 旧标签做了校正。
- **全映像覆盖**：N27 expanded code-entry universe 为 **19,760**（N1 legacy 11,781 + 7,979 个新入口）；broad candidate code regions 为 **32,113,608 字节**；unknown in broad 为 **3,013 页 / 12,341,248 字节**；strict 321 对 expanded 为 **1.62%**，strict body 354,486 字节对 broad regions 为 **1.10%**。

## 2. 权威顺序与冲突解决

| 领域 | 权威文件 | 统一口径/处理 |
|---|---|---|
| 旧状态计数 | `baseline/N0_status.json`、N25 审计 | strict 321；pending_clean 17；partial 12；documented_secondary 2；attempted_failed 3；N1 unanalyzed 11,426 |
| 全映像入口/字节覆盖 | N27 `N27_coverage_summary.json` | expanded code-entry 19,760；broad code 32,113,608 B；code-evidence 4,828 页 / 19,775,488 B；unknown 3,013 页 / 12,341,248 B |
| 函数边界 | N27 `N27_function_boundaries.csv` / `N27_page_map.csv` | 19,760 个 entry candidate；N1 body 448 对重叠（120,962 B）；新 prologue 有 430 个落在 N1 size 区间内 |
| 运行时标签 | N26 > N3 | N26 校正 `0x41DA7BAC`、`0x41DA7CB9`、`0x41DA7C5C`、`0x41DA7B7C`、`0x41DA7E9B` |
| 启动/入口链 | N27 > N3 | N27 找到 entry stub 和 tail CRT；完整 DllMain/导出/shutdown 仍未确认 |
| 模块归属 | N2 + N26 | N2 module labels 为候选；N26 把 Round 24 的 9 个函数细分为 LUA/RESOLVER/COMMAND_BRIDGE/RUNTIME |
| 字段/接口 | N4 | 52 行字段/布局、37 组 interface slot；均为证据分级，不是原版 C struct/vtable |
| 原版源码/PDB | 未取得 | FemboyLose、Neverlose-Blue 只是外部佐证，不是原版源码 |

### 2.1 N3 旧标签与 N26/N27 校正

| 地址 | N3 旧标签 | N26/N27 统一处理 |
|---|---|---|
| `0x41DA7C6A` | TLS epoch wait/acquire | 保留；FS:[0x2C] epoch 证据加强 |
| `0x41DA7CE4` | TLS epoch publish | 保留；递增 epoch、写 TLS slot、通知 `0x42518538` |
| `0x41DA7BAC` | lock/initialization wait helper | 降级为**大块分配重试/阻塞门**；caller 是 vector/pool grow |
| `0x41DA7CB9` | TLS slot clear | 降级为**锁保护指针重置**；没有 FS:[0x2C]/TLS 索引访问 |
| `0x41DA7C5C` | runtime/security helper | 确认是 stack-cookie/failfast，不是 TLS |
| `0x41DA7E9B` | lock/runtime helper | 保留为 TLS helper leaf（被 `0x41A241F0` 初始化序列调用）；具体语义未确认 |
| `0x4157105E` caller | 未定位 | 仍未定位；N27 没有补出注册 caller |
| DllMain/导出入口 | 未定位 | N27 找到入口/tail stubs；完整导出/TLS/shutdown 链仍未确认 |

## 3. 全局架构层级

层级表见 `baseline/N28_architecture_layers.csv`。这里把 N2 的 338 个 CFG-clean 函数作为**语义候选标签**，不把它们等同于全映像模块。

| 层 | 名称 | 主要锚点 | N2 模块/函数数 | 主要证据 | 置信度 |
|---|---|---|---:|---|---|
| L0 | Startup / Entry stubs | `0x412A0A00`、`0x44790A00`、`0x4479135C`、`0x43354DCB` | — | N27 raw stubs；FemboyLose `entry.cpp:3` | medium |
| L1 | Command / Event / Feedback | `0x415AB8E0`、`0x41595380`、`0x4157105E`、`0x413EEF10`、`0x42500864` | M01 33 | N3/N26/N27 | medium |
| L2 | Ragebot aim/fire & anti-aim | `0x414AE770`、`0x4147A2A0`、`0x41367250`、`0x41365CF0` | M02 21 | N2/N3/N4 | medium |
| L3 | Candidate / Geometry / Matrix | `0x41493C80`、`0x41477AF0`、`0x414BA1E0`、`0x414C0A50` | M03 113 | N2/N4/N3 | medium |
| L4 | Game state / Entity / Resource | actor/entity/context/snapshot helpers；`0x4223F428` | M04 50 | N2/N3/N4 | medium-low |
| L5 | Lua / Registration / Serialization | `0x419F7C80`、`0x41A39380`、`0x41927920`、`0x41A241F0`、Round 24 Lua 5 节点 | M05 41 + N26 context | N3/N26 | medium-high（局部） |
| L6 | Runtime / CRT / TLS / Allocator | `0x41DA7C6A`、`0x41DA7CE4`、`0x414AC330`、`0x41DA7BAC`、`0x41DA7CB9`、`0x41DA7C5C` | M06 79 | N3/N26/N27 | medium |
| L7 | Obfuscated / Unknown / Unanalyzed | R3、`UNKNOWN_IN_BROAD_CODE` | UNKNOWN 1（不代表全部 R3） | N27 page/region map | low |

## 4. 关键架构调用链

### 4.1 启动/入口链

```text
0x412A0A00  (FemboyLose winver_entry_point; raw entry stub)
  -> 0x44790A00
       -> 0x4479135C  (DllMain-shaped wrapper candidate)
            -> 0x4479134A
                 -> 0x44791061
                 -> 0x447911C8  (tail jump)
  -> 0x43354DCB  (obfuscated entry; called with base,1,0)
```

原始链表中的 `0x4479135C` 具有 `(HINSTANCE, reason, reserved)` 形状检查，`ret 0xC`；R6 尾部 CRT 区共有 8 个 N27 entry。它补上了 N3 的入口 stub 缺口，但不等同于完整导出/关停链。

### 4.2 Command / tick 链

```text
0x415AB8E0 command shim (Blue projection, non-strict)
  -> 0x41595380 command update
       -> 0x413611C0 preparation
       -> 0x414AE770 combat wrapper
            -> 0x4147A2A0 aim/fire owner
                 -> 0x41493C80 candidate builder
                 -> 0x41477AF0 target selector
                 -> 0x414BA1E0 pending-shot producer
       -> 0x41367250 anti-aim owner
            -> 0x41365CF0 drop veto
       -> 0x4159F590 command/event bridge
```

证据来源：N3 的 `0x41596925`/`0x41596A8D`/`0x41596AB4`/`0x41596EA3`、`0x414AEDFA`，以及 N2/N4 的 candidate/pending-shot 结构。

### 4.3 Event / feedback / aim_ack 链

```text
0x4157105E event listener
  -> 0x414B6A00 feedback collector
       -> 0x414B5B00 / 0x42033BB0 (24-byte queue record + string length)

0x414B5C80 / 0x414BB980 / 0x414BC540 / 0x414BE850 / 0x414C0A50
  -> 0x413EEF10 event hash dispatcher
       -> 0x42500864 listener table
```

`aim_ack` 哈希 `0x2B687D4A` 由五个 strict emitter/classifier 使用。事件 listener 的注册 caller、listener table 的全部写入路径仍未确认，列入 N28 open issue I05。

### 4.4 Candidate / pending-shot / result 链

- `0x4147A2A0` 调用 candidate builder `0x41493C80`、selector `0x41477AF0`、pending-shot producer `0x414BA1E0`。
- N3/N4 记录 pending-shot consumer `0x414C0590`、result classifier `0x414C0A50` 和五路 `aim_ack` emitter；`0x414C0A50` 读取 reason/位掩码并进入 `0x413EEF10`。
- `candidate_record` `0x170`、`point_record` `0x50`、`pending_shot_record` `0xF1A0`、matrix block `0xF0C0` 是跨层数据契约，字段置信度仍为候选。

### 4.5 Lua / registration / TLS 链

```text
0x419F7C80 (noncanonical N3 context)
  -> 0x41A39380 writer registrar
       -> 0x41927920 member-registration
            -> 0x41459880 / 0x41DB9910 / 0x41DB9EB0
       -> 0x41A241F0 lazy initializer
            -> 0x41DA7C6A / 0x41DA7CE4 / 0x41DA7E9B
       -> 0x41459880 / 0x41DB9910 / 0x41DB9BE0 / 0x41DB9EB0
       -> 0x41DBD620 Lua stack helper
0x4159F590 command bridge -> 0x41DBD620
0x414AC330 lazy resolver -> 0x41DA7C6A / 0x41DA7CE4
```

N26 确认 Lua stack/TValue 布局、stack capacity/grow、push/write 路径（`+0x10` base、`+0x14` top、`+0x18` end、8-byte slots、tag -5/-9/-12 等）。这些是局部证据，不把整个 Lua runtime 当作已重建。

N26 的聚焦范围是 Round 24 的 17 个 strict 函数中的 9 个：LUA 5、RESOLVER 1、COMMAND_BRIDGE 1、RUNTIME 2；其余 8 个保留在 OTHER_ROUND24，不强行归入 Lua/TLS。

## 5. 全局对象与结构契约

### 5.1 全局对象（N3）

| 地址 | 候选角色 | 原始引用数 |
|---|---|---:|
| `0x42500864` | event listener lookup table | 19 |
| `0x424F639C` | global config/controller | 358 |
| `0x4223F428` | global core state/context | 212 |
| `0x42500648` | anti-aim/drop context | 43 |
| `0x42501CA4` | window/event interface pointer | 14 |
| `0x425057EC` | command/aim button gate candidate | 8 |
| `0x42518540` | TLS-style FS:[0x2C] index global | 7,532 |

### 5.2 记录/字段（N4）

- 52 行字段登记：`candidate_record` 0x170、`point_record` 0x50、`pending_shot_record` 0xF1A0、`pending_shot_matrix_block` 0xF0C0、`anti_aim_drop_context`、global state/config 字段。
- 37 组 `iRam<addr> + slot` 间接接口调用。
- 低置信字段/冲突：candidate `+DC`、point 剩余布局、pending-shot matrix/`+C4/+C8`、global config/state 完整布局、interface 对象/vtable 身份、sin/cos 归属等。
- 本节只保留“证据标签”，不把这些结构升级为原版 C struct 定义。

## 6. 模块依赖与语义覆盖

N2 的 338 个 CFG-clean 函数模块分布：

| M01 | M02 | M03 | M04 | M05 | M06 | UNKNOWN | 合计 |
|---:|---:|---:|---:|---:|---:|---:|---:|
| 33 | 21 | 113 | 50 | 41 | 79 | 1 | 338 |

N2 已映射直接调用：**5,441 call sites**、**33 条模块边**；未映射目标 **243 个 / 413 call sites**。主要模块边：

| 源 → 目标 | call sites |
|---|---:|
| M03 → M06 | 1,074 |
| M02 → M06 | 962 |
| M04 → M06 | 466 |
| M01 → M06 | 376 |
| M06 → M06 | 335 |
| M02 → M04 | 321 |
| M03 → M04 | 259 |
| M03 → M03 | 245 |

N26 补充的精细模块边（仅局部子树）：LUA→LUA 139 call sites/75 edges；RUNTIME→RUNTIME 16/13；LUA→RUNTIME 10/9；COMMAND_BRIDGE→RUNTIME 9/8；COMMAND_BRIDGE→LUA 5/5；LUA→TLS 3/3；RESOLVER→TLS 2/2。

**语义模块覆盖很有限：** N2 338 / N27 expanded 19,760 = **1.71%**。R3 的 7,000 个 N1 起点 + 225 个新入口全部没有 strict 语义验证；不能按模块名宣称为已重建。

## 7. 覆盖地图与缺口

### 7.1 N27 coverage 口径

| 指标 | 数值 |
|---|---:|
| 映像页数 | 13,569（4KB） |
| broad candidate code regions | 32,113,608 B |
| code-evidence pages | 4,828 页 / 19,775,488 B |
| unknown in broad | 3,013 页 / 12,341,248 B (919 段) |
| N1 legacy entries | 11,781 |
| N27 expanded entries | 19,760（19,756 in-region） |
| strict entries | 321 |
| strict entry / expanded | 1.62% |
| strict body bytes | 354,486 |
| strict body / broad code | 1.10% |
| strict body / code-evidence pages | 1.79% |
| N1 body / broad code | 8.97% |

N27 call target 索引：canonical strict/pending 的直接调用共 **574** 个唯一目标，**573** 个映射到 N27 entry universe；唯一映像外目标为 `0xBFC8F2C8`（`0x41494D80` 调用，列为无效/外部目标）。

### 7.2 主要未知区

最大未知段：`U0104` `0x41639000`–`0x41741000`（264 页）；`U0211` `0x41CC9000`–`0x41D9E000`（213 页）；`U0205` `0x41BC5000`–`0x41C53000`（142 页）。这些段内存在明显代码样字节（例如 `0x41620000`、`0x41650000`、`0x416A0000`），不能简单归为数据；应继续补入口、递归调用目标和边界。

## 8. 未解决问题

完整 16 项见 `baseline/N28_open_issues.csv`。按优先级：

- **P0（3 项）**
  - I01：N1 11,781 不完整；统一使用 N27 expanded 19,760 与 legacy N1 双口径。
  - I02：broad code 内 3,013 页 / 12,341,248 B 未知；优先 U0104/U0211/U0205。
  - I03：R3 混淆区 17,723,392 B、7,000 N1 + 225 新入口、0 strict；禁止宣称语义重建。
- **P1（6 项，部分）**
  - I04：启动/入口 stub 已定位，但完整 DllMain/导出/shutdown 未确认。
  - I05：event listener `0x4157105E` 注册 caller 未确认；8 个 nonstrict dispatcher raw call sites 未解析。
  - I06：command storage owner `0x415CAEDA`、`0x41598982` 反编译失败。
  - I07：N4 字段布局/宽度仍有低/中置信项。
  - I08：N4 37 组接口的对象/vtable 身份未确认。
  - I09：TLS epoch consumer 已知，但核心线程/TLS 入口/退出链未连接。
- **P2（7 项）**：模块语义覆盖率、边界重叠、调用目标不完整、partials、缺少原版源码/PDB、静态限制、N3/N26 旧标签统一等。

## 9. 下一步

1. 以 N28 的 L0-L7 分层和 N27 的 19,760 入口为统一地图，后续批次只更新分层/入口/未知区。
2. 先处理 P0：U0104/U0211/U0205 的入口发现、R3 可达性索引、N1/expanded 双口径在所有报告中统一。
3. 再处理 P1：启动/关停链、event listener 注册、command storage、N4 字段/interface 对象身份、TLS 线程生命周期。
4. 持续检索原版源码/PDB；外部 FemboyLose/Blue 只作为 E4 佐证，不能替代原码或单凭名字升级结构/模块。

## 10. 产物

- `docs/N28_GLOBAL_ARCHITECTURE_2027-01-01.md`
- `docs/N28_global_architecture.svg`
- `baseline/N28_architecture_layers.csv`
- `baseline/N28_architecture_edges.csv`
- `baseline/N28_open_issues.csv`
- `baseline/N28_summary.json`
- `scripts/build_n28_global_architecture.py`
