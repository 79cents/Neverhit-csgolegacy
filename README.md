# Neverhit-csgolegacy

Neverlose CS:GO legacy 核心（资源 **BINARY/101**）的静态逆向重建进度备份。

## 身份锚点

| 项 | 值 |
| --- | --- |
| 核心资源 | `BINARY/101`（Neverlose v1.5.3） |
| 大小 | `55,578,624` 字节 |
| SHA-256 | `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e` |
| 映像基址 | `0x412A0000` |
| 形态 | 32 位 x86 原始映射镜像，无 PE 头、无 PDB |

本仓库只保存静态分析所得的报告、Ghidra 重建伪代码、分析脚本与日志，不包含原版核心源码或 PDB。

## 当前进度

统一口径（N25）：strict 321；pending_clean 17；partial 12；documented_secondary 2；attempted_failed 3；merged universe 11,781。

- 严格 CFG 清洁函数：**321 个唯一函数**，见 [`docs/CORE_CONTROL_GRAPH_2026-12-31.md`](docs/CORE_CONTROL_GRAPH_2026-12-31.md)。
- 验证结果：`table rows 321 unique addrs 321`、`problems 0`。
- canonical section 2 共 323 行 = 321 strict + 2 `documented_secondary`；`partial` 12 项不计入 strict。
- 全部 321 个函数日志中无 `pcode error` / `decompile failed` / `overlaps instruction` / `Bad instruction` / `Could not follow`。
- 剩余 partial（未计入严格表）：`0x42050725`、`0x41B71C70`、`0x4200C9A0`、`0x41559570`、`0x41B70900`、`0x41B71C00`、`0x41615F60`、`0x41407940`、`0x414B4E50`、`0x414DDBC0`、`0x4150BE40`、`0x41B56B00`。
- Round 25-26 再补入 27 个 Lua/CRT/runtime 支持函数，当前 321 个 strict 函数；另有 2 个新 partial 记录；详见 [`PROGRESS.md`](PROGRESS.md)。
- 另有 17 个 Round 27 的 CFG-clean 输出尚未并入 canonical graph（`pending_clean`），以及 3 个本地失败尝试；它们不计入 321 strict。完整分类见 [`baseline/N0_status.json`](baseline/N0_status.json)。
- N27 覆盖口径：N1 legacy 的 11,781 个函数起点不完整；原始字节扫描新增 7,979 个 prologue/SEH/entry/call-target 入口，N27 expanded code-entry 为 **19,760**。候选代码承载区为 32,113,608 字节；strict 体字节 354,486 对 broad regions 为 1.10%。详见 [`docs/N27_GLOBAL_FUNCTION_COVERAGE_MAP_2027-01-01.md`](docs/N27_GLOBAL_FUNCTION_COVERAGE_MAP_2027-01-01.md)。

## 基线与覆盖率口径

- [`baseline/N0_repo_snapshot.md`](baseline/N0_repo_snapshot.md)：baseline commit、tree、核心文件哈希。
- [`baseline/N0_status.json`](baseline/N0_status.json)：唯一状态源（strict / pending_clean / partial / secondary / attempted_failed / unanalyzed）。
- [`baseline/N0_metric_reconciliation.md`](baseline/N0_metric_reconciliation.md)：解释 221、294/296/10、321/323/12 等口径差异。
- [`baseline/N1_function_universe.csv`](baseline/N1_function_universe.csv)：legacy Ghidra 函数索引（11767 个 CSV 起点 + 14 个已知缺失 strict 起点，合并 11781；不是完整的全映像覆盖分母，N27 expanded 为 19,760）。
- [`baseline/N1_code_region_map.csv`](baseline/N1_code_region_map.csv)：按函数区间间隔 > 0x4000 聚合的 209 个代码区域。
- [`baseline/N1_coverage_summary.md`](baseline/N1_coverage_summary.md)：覆盖率汇总与未分类目标统计。
- [`baseline/N2_module_function_map.csv`](baseline/N2_module_function_map.csv)：321 strict + 17 pending_clean 的候选模块归类（证据与置信度列）。
- [`baseline/N2_module_dependency_graph.md`](baseline/N2_module_dependency_graph.md)：已映射模块间的直接调用依赖与未映射目标统计。
- [`baseline/N2_unknown_module_gaps.md`](baseline/N2_unknown_module_gaps.md)：未分类函数、模块边界风险和覆盖缺口。
- [`baseline/N3_lifecycle_map.md`](baseline/N3_lifecycle_map.md)：command/event/Lua/TLS/runtime 生命周期静态证据链与缺口。
- [`baseline/N3_global_object_registry.csv`](baseline/N3_global_object_registry.csv)：全局对象/接口候选、引用次数与证据。
- [`baseline/N3_callback_registration_map.csv`](baseline/N3_callback_registration_map.csv)：command/event/Lua 注册与派发锚点及直接调用证据。
- [`baseline/N4_struct_field_registry.csv`](baseline/N4_struct_field_registry.csv)：candidate/point/pending-shot/global state 字段与记录布局候选登记（52 行）。
- [`baseline/N4_interface_registry.csv`](baseline/N4_interface_registry.csv)：canonical 伪代码中的 `iRam<addr>+slot` 间接接口调用（37 组）。
- [`baseline/N4_semantic_conflicts.md`](baseline/N4_semantic_conflicts.md)：字段语义、接口对象身份和函数边界的未确认项。
- [`docs/N25_PROJECT_DATA_CONSISTENCY_2027-01-01.md`](docs/N25_PROJECT_DATA_CONSISTENCY_2027-01-01.md)：N25 数据一致性审计，统一 README/PROGRESS/核心报告口径并解释 294/296 与 6/10 历史差异。
- [`docs/N26_LUA_RUNTIME_MODULE_RELATIONSHIPS_2027-01-01.md`](docs/N26_LUA_RUNTIME_MODULE_RELATIONSHIPS_2027-01-01.md)：N26 Lua/TLS/运行时模块关系报告（Round 24 的 17 个函数中聚焦 9 个，含调用边与历史标签校正）。
- [`baseline/N26_round24_inventory.csv`](baseline/N26_round24_inventory.csv)：Round 24 全部 17 个 strict 函数的 N26 模块、直接 caller/callee 统计。
- [`baseline/N26_lua_runtime_edges.csv`](baseline/N26_lua_runtime_edges.csv)：N26 主节点、注册上下文与入边/出边证据（含伪代码行号）。
- [`baseline/N26_module_edges.csv`](baseline/N26_module_edges.csv)：两端模块均已知的直接调用边明细。
- [`baseline/N26_runtime_indirect_refs.csv`](baseline/N26_runtime_indirect_refs.csv)：TLS/cookie/lock/notify 等间接或字段级证据。
- [`baseline/N26_module_summary.json`](baseline/N26_module_summary.json)：N26 机器可读统计。
- [`docs/N27_GLOBAL_FUNCTION_COVERAGE_MAP_2027-01-01.md`](docs/N27_GLOBAL_FUNCTION_COVERAGE_MAP_2027-01-01.md)：N27 全局函数覆盖地图；公开 N1 legacy 11,781 与 N27 expanded 19,760 入口分母、32,113,608 字节 broad code regions、4,828 个 code-evidence 页及未知区域索引。
- [`baseline/N27_image_region_map.csv`](baseline/N27_image_region_map.csv)：9 个映像区域的边界、字节数和入口统计。
- [`baseline/N27_page_map.csv`](baseline/N27_page_map.csv)：13,569 个 4KB 页的分类与入口/函数体证据。
- [`baseline/N27_function_boundaries.csv`](baseline/N27_function_boundaries.csv)：19,760 个 code-entry 候选的边界/来源/重叠字段。
- [`baseline/N27_call_targets.csv`](baseline/N27_call_targets.csv)：574 个 canonical 直接调用目标及其 N27 入口映射。
- [`baseline/N27_unknown_regions.csv`](baseline/N27_unknown_regions.csv)：919 个未知页段，共 3,013 页 / 12,341,248 字节。
- [`baseline/N27_coverage_summary.json`](baseline/N27_coverage_summary.json)：N27 覆盖率与分母的机器可读汇总。
- [`docs/N28_GLOBAL_ARCHITECTURE_2027-01-01.md`](docs/N28_GLOBAL_ARCHITECTURE_2027-01-01.md)：N28 全局架构整合；统一 N0-N4、N25-N27 的状态、模块、入口、TLS、字段/接口口径。
- [`docs/N28_global_architecture.svg`](docs/N28_global_architecture.svg)：N28 全局架构图（分层、主要调用链、全局对象和覆盖摘要）。
- [`baseline/N28_architecture_layers.csv`](baseline/N28_architecture_layers.csv)：L0-L7 架构层与 N2 模块数。
- [`baseline/N28_architecture_edges.csv`](baseline/N28_architecture_edges.csv)：44 条跨层代表边及证据。
- [`baseline/N28_open_issues.csv`](baseline/N28_open_issues.csv)：16 项未解决问题（P0 3 / P1 6 / P2 7）。
- [`baseline/N28_summary.json`](baseline/N28_summary.json)：N28 机器可读汇总。

## 目录

| 路径 | 内容 |
| --- | --- |
| `docs/` | 所有分析报告、字段核对、来源审计和 `CORE_CONTROL_GRAPH_2026-12-31.md` |
| `pseudocode/` | Ghidra 生成的 `.c` 伪代码；包含历史失败/多次尝试，不能冒充原版源码 |
| `scripts/` | Python 扫描、补丁、验证和 Ghidra 批处理脚本 |
| `ghidra_scripts/` | Ghidra headless 使用的 Java postScript |
| `logs/` | 对应的 Ghidra 日志 |
| `data/` | `core_functions.csv`、扫描文本、状态 JSON 等中间数据 |
| `baseline/` | N0/N1 基线文档、状态 JSON、全函数索引、区域图、未分类目标与 artifact manifest |
| `PROGRESS.md` | 本轮与最近批次的进度、待办、重建说明 |

## 参考材料（不属于原始核心源码）

- **FemboyLose**（原始 `nl.bin` 与宿主/包装器源码）：<https://gitlab.com/luvettee/FemboyLose>
  - 本地分析时 commit：`a26a70627e941200cb453ff69d79d56baad62724`
  - 其 `neverlose/bins/nl.bin` 为 `55,578,624` 字节，SHA-256 与上表完全相同。
  - 这是目前找到的与资源 101 完全一致的原版二进制来源；其宿主源码仅用于核对钩子/字段，不是核心闭源源码。
- **Neverlose-Blue-cheat-reconstructed**（地址级重建/测试参考）：<https://github.com/sofiettes/Neverlose-Blue-cheat-reconstructed>
  - 本地分析时 commit：`d25ac418a222ed565ef8e57042651f94b86dab2c`
  - `Neverlose/recovered/PROVENANCE.json` 明确标注为 analyst-authored bounded semantic projections，**不是原版产品源码**。
- **neverwin-src**、**Deadlock-GameSDK**：仅作为 newer CS2/其他平台语义参考，与资源 101 身份不同。
- **rifk7s/neverlose_csgo**（Lua 脚本/API 文档/Nade helper 镜像，commit `2710f7c6d42282a29cf18bb998fd880c9ede3b3e`）：<https://gitlab.com/rifk7s/neverlose_csgo>，仅作 Lua API/事件/字段语义辅助，不是核心源码。
- **ntduckien1/neverlose-support**（NightSense Lua 项目，commit `f30ee0c9a5c730b46e5a39bf778c289349f28eb4`）：<https://gitlab.com/ntduckien1/neverlose-support>，仅包含 `nightsense.lua`，不是核心源码或 PDB。

## 未包含的大文件

以下内容因体积过大或可由脚本重新生成，未提交：

- `v153_resources/res_BINARY_101.bin` 原版核心（53 MB）及所有 `target_core_*.bin` 分析副本；
- Ghidra 项目目录（`*.gbf`、`*.gpr` 等，单个项目可达数百 MB）；
- `sources/` 下第三方参考仓库克隆；
- 重复的 `.bak`、临时工程文件。

需要恢复分析时，请使用同 SHA 的资源 101 或 FemboyLose `neverlose/bins/nl.bin`，再按 `scripts/` 中的补丁脚本生成分析副本。

## 重建说明

- `pseudocode/*.c` 是 Ghidra 12.2 的反编译伪代码，不等同于 Neverlose 原始 C/C++ 源码。
- `CORE_CONTROL_GRAPH_2026-12-31.md` 中记录的地址、字段偏移、调用关系和语义，均来自原始字节、反编译伪代码或直接调用点交叉核验。
- 补丁仅存在于 `target_core_*` 分析副本，未修改资源 101 原文件。
- 未注入游戏进程、未使用 Frida、未修改原版 DLL。
