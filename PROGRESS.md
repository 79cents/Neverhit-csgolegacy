# 进度快照

生成时间：2026-12-31（Asia/Shanghai）  
核心锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

统一口径（N25）：strict 321；pending_clean 17；partial 12；documented_secondary 2；attempted_failed 3；merged universe 11,781。

## Canonical strict 表

- 文件：`docs/CORE_CONTROL_GRAPH_2026-12-31.md`
- 唯一函数数：**321**
- 验证：
  - `table rows 321 unique addrs 321`
  - `problems 0`
  - `rows 321 unique 321`
  - `sec2 rows 323 unique 323`
- 这 321 个函数在 Ghidra 日志中均无 `pcode error` / `decompile failed` / `overlaps instruction` / `Bad instruction` / `Could not follow`。
- N0/N1 基线已生成：`baseline/N0_status.json`、`N0_repo_snapshot.md`、`N0_metric_reconciliation.md`、`N1_function_universe.csv`、`N1_code_region_map.csv`、`N1_unclassified_targets.csv`、`N1_coverage_summary.md`、`N0_artifact_manifest.csv`。当前函数总分母为 **11781**（`core_functions.csv` 11767 + 缺失 strict 起点 14）；17 个 Round 27 CFG-clean 输出仍为 `pending_clean`，3 个失败尝试为 `attempted_failed`，均不计入 321 strict。
- N2 候选模块图已生成：`baseline/N2_module_function_map.csv`（338 个 CFG-clean 函数：321 strict + 17 pending_clean）、`N2_module_dependency_graph.md`、`N2_unknown_module_gaps.md`。模块边界为证据聚类，不是最终架构确认。
- N3 生命周期审计已生成：`baseline/N3_lifecycle_map.md`、`N3_global_object_registry.csv`、`N3_callback_registration_map.csv`；已记录 command shim→command update→aim/fire/anti-aim 调用链、event listener→feedback collector、event hash dispatcher→0x42500864 监听器表、Lua writer registration 链和 TLS/runtime 原语；DllMain/导出入口/完整退出链仍未定位。
- N3 第 30 轮校正：`core_functions.csv` 存在 function-start 缺口，之前把最近的 function start 误当作事件 dispatcher/selector 的 nonstrict caller；现已改为保留 raw call site 或只列由伪代码确认的 caller。`0x419F7C80` 已 clean 反编译，确认调用 `0x41A241F0` 并 6 次调用 `0x41A39380`，但尚未并入 canonical strict。
- N4 字段/接口登记已生成：`baseline/N4_struct_field_registry.csv`（52 行字段/布局候选）、`N4_interface_registry.csv`（37 组 canonical 伪代码中的 `iRam+slot` 间接接口调用）、`N4_semantic_conflicts.md`（字段、接口对象和函数边界的不确定性）。
- N25 项目数据一致性审计已生成：`docs/N25_PROJECT_DATA_CONSISTENCY_2027-01-01.md`；README、PROGRESS、canonical graph 统一采用 `baseline/N0_status.json` 的 strict 321 / partial 12 / pending_clean 17 / secondary 2 / attempted_failed 3 / universe 11,781 口径；294/296 为 section 5 与 section 2 的表格范围差异，6/10 分别为初始备份与报告快照的历史 partial 数，当前为 12。
- N26 Lua 与运行时模块关系报告已生成：`docs/N26_LUA_RUNTIME_MODULE_RELATIONSHIPS_2027-01-01.md` 及 `baseline/N26_*` 证据表。Round 24 的 17 个 strict 函数中聚焦 9 个（LUA 栈/表 5、lazy resolver 1、command/Lua bridge 1、runtime 2）；确认 Lua registrar→栈节点、Lua initializer/lazy resolver→TLS epoch、command update→command bridge→Lua stack helper 等直接调用链。`0x41DA7BAC` 降级为分配重试门候选，`0x41DA7CB9` 降级为锁保护指针重置，`0x41DA7C5C` 确认是 stack-cookie/failfast 而非 TLS。
- N27 全局函数覆盖地图已生成：`docs/N27_GLOBAL_FUNCTION_COVERAGE_MAP_2027-01-01.md` 与 `baseline/N27_*`。原始映像 55,578,624 字节 / 13,569 个 4KB 页；N1 legacy 11,781 不完整，按 prologue/SEH/entry/call-target 扫描新增 7,979 个代码入口，N27 expanded 为 19,760。broad code regions 32,113,608 字节；code-evidence 4,828 页 / 19,775,488 字节；未知 3,013 页 / 12,341,248 字节。strict 321 对 expanded 为 1.62%；strict body 354,486 字节对 broad regions 为 1.10%、对 code-evidence pages 为 1.79%。`0x412A0A00` 入口 stub、`0x44790A00`、`0x4479135C`、`0x43354DCB` 及尾部 CRT 区已纳入边界图。
- N28 全局架构整合已生成：`docs/N28_GLOBAL_ARCHITECTURE_2027-01-01.md`、`docs/N28_global_architecture.svg` 与 `baseline/N28_*`。统一 L0-L7 分层、44 条代表边、16 项未解决问题；明确 N25/N0 为 legacy 状态计数、N27 为覆盖分母、N26 对 N3 运行时标签的校正；N2 模块覆盖 338/19,760 = 1.71%。P0 为 N1 不完整、3,013 页未知区、R3 7,225 个混淆入口无 strict 语义。

## Round 25-26 新并入（27 个）

新增 Lua/CRT/runtime 支持函数：

- `0x4132CAB0`、`0x41334340`、`0x41346B50`、`0x4134BAD0`、`0x4137C3A0`、`0x41382BD0`、`0x413833B0`
- `0x41B413A0`、`0x41DA8937`、`0x41DA8C98`、`0x41DA8DAC`、`0x41DAB660`、`0x41DAB870`、`0x41DAC370`、`0x41DB9050`、`0x41DB90D0`、`0x41DB9620`、`0x41DB97B0`、`0x41DB9B80`、`0x41DBA520`、`0x41DBD570`、`0x41DBE330`
- `0x4200ACE5`、`0x42025F67`、`0x420454D7`、`0x42050927`、`0x420509B5`

对应报告：`docs/CORE_LUA_CRT_RUNTIME_CALLEES_ROUND25_2027-01-01.md`。

新 partial（未计入 strict）：`0x4150BE40`（constructor/flow 错误）、`0x41B56B00`（jumptable）。

## Round 24 新并入（17 个）

- `0x413999E0` actor state snapshot/copy
- `0x41459880` Lua table setup helper
- `0x41479120` Lua table/vector formatting helper
- `0x4148B150` interval/geometry helper
- `0x414AC330` lazy `client.dll` signature resolver
- `0x4150A130` command/actor helper
- `0x41573E80` 2D angular difference/metric
- `0x41575380` angle-to-direction vector helper
- `0x4159F590` command/event helper
- `0x41B86230` entity array getter
- `0x41DA7BAC` lock/initialization wait helper
- `0x41DA7CB9` TLS slot clear
- `0x41DB9910` Lua stack/table register helper
- `0x41DB9BE0` Lua stack/table write helper
- `0x41DB9EB0` Lua userdata/table helper
- `0x4200D2F0` `strstr` implementation（drop writer 使用）
- `0x42030090` CRT floating-point math routine

对应报告：`docs/CORE_FEEDBACK_COMMAND_MATH_SUPPORT_ROUND24_2026-12-31.md`。

新 partial（未计入 strict）：`0x41407940`（jumptable）、`0x414B4E50`（overlap/pcode error）、`0x414DDBC0`（jumptable）。

## Round 23 新并入（27 个）

按 250 个 strict 函数的未覆盖 callee 调用频率新增：

- runtime/allocator/exception：`0x412A24C0`、`0x412A3500`、`0x4200A118`、`0x42028CEF`、`0x41DA7B7C`、`0x41DA7BE5`、`0x41DA7BF3`、`0x41DA7E9B`、`0x41DA8AFC`、`0x41DA8D0D`、`0x41DAA472`、`0x41DAA4A4`、`0x41DAC0C0`、`0x41DB9040`、`0x41DB91F0`、`0x41DB9E10`、`0x41DBD620`、`0x42033BB0`
- aim/feedback/math：`0x4137B6B0`、`0x4148E8E0`、`0x414BF4F0`、`0x41B45ED0`、`0x41B739D0`、`0x41BC0660`、`0x42030390`、`0x42032780`、`0x420338D0`

对应报告：`docs/CORE_RUNTIME_CALLEES_AND_AIM_SUPPORT_ROUND23_2026-12-31.md`。

保留 partial：`0x41615F60`（对象解析 helper，多次 patch 后仍在 `0x41616010` 附近 overlap）。

## Round 22 新并入（11 个）

- `0x412A25C0` pointer-vector destruction
- `0x41394770` callback-result cleanup
- `0x41927920` member-registration visitor
- `0x41A241F0` selector-1 writer descriptor
- `0x41A39380` wider writer registrar（six metatable variants）
- `0x41B7FCA0` filter constructor
- `0x41B89800` property lookup outer entry
- `0x41DA7C6A` TLS epoch wait/acquire
- `0x41DA7CE4` TLS epoch publish
- `0x41DA7E70` candidate stack probe
- `0x41E02A10` math exception frame（仅保留 stackbase/global overlap 警告）

对应报告：`docs/CORE_AUX_WRITER_RUNTIME_HELPERS_ROUND22_2026-12-31.md`。

## Round 20 新并入（18 个）

### Point construction / ray trace / worker

- `0x412A6C90` point sample bank initializer（256×24 sample rows）
- `0x41478390` default point insertion/vector growth（136 rows）
- `0x41490890` point policy adjustment（调用 `0x414F62C0`×5）
- `0x41490FA0` reference-driven point generation（404 rows）
- `0x41495330` transformed-box point generation（251 rows）
- `0x4149C450` endpoint point generation（154 rows）
- `0x4149F0B0` capsule helper（493-row capsule/ray arithmetic）
- `0x414AC630` capsule-point generation（645 rows）
- `0x414B3FC0` worker collision probe helper（138 rows）
- `0x414F2240` candidate worker condition（26 rows）
- `0x414F3560` primitive ray helper
- `0x414F62C0` point-ray test

### Storage / eligibility / matrix

- `0x4148EB00` nested four-vector destruction（76 rows）
- `0x4149DE20` nested four-vector move assignment（118 rows）
- `0x414AB0B0` eligibility gates and raw return（91 rows）
  - 修复过程：`0x414AB1BF`、`0x414AB2E0`、`0x414AB37C`、`0x414AB0F0`、`0x414AB41A` 五处 branch/guard；并把 `0x414AB140` junk block 改写为 `jmp 0x414AB268` 的 false-return 路径。
- `0x415730C0` translated matrix（107 rows）
- `0x41573520` angles to matrix（98 rows）
- `0x41574990` matrix to angles（82 rows）

对应报告：

- `docs/CORE_POINT_CONSTRUCTION_RAY_TRACE_ROUND20_2026-12-31.md`
- `docs/CORE_STORAGE_ELIGIBILITY_MATRIX_ROUND20_2026-12-31.md`

## 更早完成的关键链

### Round 19（16 个）

Candidate collection 8 个：

- `0x4149F8D0` fast history selection/displacement（157 rows）
- `0x414A5310` windowed ring collection（135 rows）
- `0x41494A40` successive minimum-distance filter（131 rows）
- `0x41496430` fallback selection/latest-entry append（102 rows）
- `0x414AB700` ordinary clone/filter/ordered output（561 rows）
- `0x414F21D0` interval condition（20 rows）
- `0x414961E0` fallback predicate/window call（82 rows）
- `0x414AE530` pointer-vector resize（100 rows）

Constructor/history major 6 个：

- `0x413F9580` history reverse/ring search（498 rows）
- `0x413F9E00` history selection/correction/rotation（555 rows）
- `0x41400BF0` ordinary window helper（120 rows）
- `0x4148B3B0` record initialization/metadata gates（305 rows）
- `0x4149B660` candidate constructor（411 rows）
- `0x414A4EC0` growth/insertion/record moves（169 rows）

History matrix 2 个：

- `0x413F4620` special translation/rotation wrapper（23 rows）
- `0x413F4A00` matrix adjustment（201 rows）

### Round 18（8 个）

- `0x4136DF20` point scalar / `fc_point_scalar`
- `0x4136F1D0` without-target trace / `fc_scalar_trace` secondary
- `0x4136FFA0` primary trace / `fc_scalar_trace` primary
- `0x413715B0` exit finding / `fc_point_scalar_exit`
- `0x41371D00` scalar loss / `fc_point_scalar_loss`
- `0x413724B0` target/point gate / `fc_point_scalar_target_gate`
- `0x4149C000` candidate population body（252 rows）
- `0x414B4220` candidate entry collection/filtering（349 rows）

## 剩余 partial（不计入 strict 表）

- `0x42050725`
- `0x41B71C70`
- `0x4200C9A0`
- `0x41559570`
- `0x41B70900`
- `0x41B71C00`
- `0x41615F60`
- `0x41407940`
- `0x414B4E50`
- `0x414DDBC0`
- `0x4150BE40`
- `0x41B56B00`

## 原版源码/PDB 状态

- 尚未取得 Neverlose 原版核心源码或 PDB。
- 已核验的最强一手参考：
  - FemboyLose：`neverlose/bins/nl.bin` 与资源 101 逐字节相同（55,578,624 字节，SHA-256 一致）。
  - Neverlose-Blue-cheat-reconstructed：包含 `source_core_reference` 明确指向同一 SHA/base 的地址级重建，但文档明确不是原版产品源码。
- 当前所有 `.c` 都是 Ghidra 反编译/重建结果，不应标注为原版源码。
- 另已审计 GitLab `rifk7s/neverlose_csgo`（commit `2710f7c6d42282a29cf18bb998fd880c9ede3b3e`）与 `ntduckien1/neverlose-support`（commit `f30ee0c9a5c730b46e5a39bf778c289349f28eb4`）：均为 Lua 脚本/API 文档/配置，无核心源码、PDB、DLL、目标 SHA 或 `0x41xxxxxx` 核心地址；仅可作为 Lua 事件与 Game/Schema FFI 字段的辅助参考。详见 `docs/SOURCE_AUDIT_GITLAB_RIFK7S_NTDUCKIEN1_2026-12-31.md`。

## 继续工作建议

1. 按 N28 P0 执行：优先补 N27 的 U0104/U0211/U0205 未知区入口与调用目标；R3 混淆区只做可达性/入口/调用目标索引。
2. 统一使用 N27 expanded 19,760 入口分母与 legacy N1 11,781 双口径；任何新报告都同时标注 broad code regions 和 unknown 比例。
3. 继续处理 N28 P1：启动/关停链、event listener 注册、command storage、N4 字段/interface 对象、TLS 线程生命周期。
4. 继续检索原版源码/PDB，但只把验证过的材料当作原码。
