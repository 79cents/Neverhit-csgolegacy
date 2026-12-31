# 关键资料核验：sofiettes/Neverlose-Blue-cheat-reconstructed 与资源 101 完全对齐

日期：2026-12-31  
目标身份锚点（未变）：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`，x86 原始映射核心镜像。

## 1. 结论

**`sofiettes/Neverlose-Blue-cheat-reconstructed` 不是“接近”Neverlose，而是直接针对当前目标核心资源 101 的源码重建工程。**

- 仓库内 `Neverlose/recovered/PROVENANCE.json` 明确记录：
  - `source_core_reference.sha256 = 682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`
  - `source_core_reference.bytes = 55578624`
  - `source_core_reference.stored_address_base = 0x412a0000`
- `tools/extract_release_core.py` 中 `CORE_SHA256` 就是该 SHA，且脚本从 PE 的 `BINARY/101` 资源中提取核心（当前目标正是 BINARY/101）。
- `runtime/IMPORT_MANIFEST.json` 第 2121 行记录被排除的二进制依赖 `FemboyLose/neverlose/bins/nl.bin` 的 `source_sha256` 也是该 SHA。
- `Neverlose/research-tools/COMBAT_FRONTIER.md` 明确写明其核心 SHA-256 为 `682ce73b...`、映射基址 `0x412A0000`，并列出当前目标的大量地址：`0x414AE770`、`0x4147A2A0`、`0x41367250`、`0x41360E20`、`0x41365CF0`、`0x41493C80`、`0x414A5530`、`0x4149C740`、`0x4149E790`、`0x414C0590`、`0x414C0A50`、`0x414C02F0`、`0x414BAD30`、`0x413FE970`、`0x414B6A00` 等。

## 2. 对之前“错误宿主”隔离的修正

之前把 `D:\nl\repos\Neverlose-Blue-runtime\run\neverlose.dll`（宿主 SHA-256 `B37B4C5E...`）作为“非目标宿主机”隔离；该判断只针对**外层宿主 DLL**，不能否定其内部核心。

本次重新解析了 Neverlose-Blue runtime 的 PE 资源：

| 文件 | 外层宿主大小 / SHA | `BINARY/101` 核心大小 | 核心 SHA-256 |
|---|---|---|---|
| `Neverlose-Blue-runtime\2.0.1\Neverlose\neverlose.dll` | 55,951,872 / `36763259...` | **55,578,624** | **`682ce73b...5ad96e`** |
| `Neverlose-Blue-runtime\run\neverlose.dll` | 55,972,352 / `B37B4C5E...` | **55,578,624** | **`682ce73b...5ad96e`** |
| `Neverlose-Blue-runtime\2.0.2\Neverlose\neverlose.dll` | 55,972,352 / `B37B4C5E...` | **55,578,624** | **`682ce73b...5ad96e`** |

因此：
- **外层宿主**不是当前主机的 v1.5.3 文件（其 SHA 为 `85BF5CF5...`），不能拿宿主 PE 元数据代替目标证据；
- 但所有 Neverlose-Blue 2.0.1/2.0.2 运行时 DLL 中抽取出的 `BINARY/101` 都与我们的资源 101 **逐字节一致**。
- 该仓库因此是当前目标的**一级直接参考**，远高于 Deadlock SDK、neverwin-src 等第三方/后续代资料。

## 3. 仓库内容与项目性质

- URL：https://github.com/sofiettes/Neverlose-Blue-cheat-reconstructed
- 本地克隆：`D:\nl\repos\Neverlose-Blue-cheat-reconstructed`
- 本地 commit：`d25ac418a222ed565ef8e57042651f94b86dab2c`（2026-12-30 01:53:13 +0200）
- 本地另有 `Neverlose-Blue-runtime`（2.0.1/2.0.2 运行包与提取核心）与 `Neverlose-Blue-review`。
- 约 2,062 个文件、115 MB（本地统计）。
- 主要内容：
  - `Neverlose/src/`、`Neverlose/include/fc/`：地址标注的普通源码与 native/shared-state 重建，覆盖 anti-aim、candidate/point/resolver、shot feedback、history/prediction、CRT/math 等大量组件；
  - `Neverlose/research-tools/`：`COMBAT_FRONTIER.md`、`CANDIDATE_*.md`、`POINT_*.md`、`SHOT_*.md`、`TARGET_FEEDBACK.md`、`ANTIAIM_*.md` 等证据/进度记录；
  - `Neverlose/recovered/`：33 个已归档的独立重建头文件/测试（来源说明见 `PROVENANCE.json`）；
  - `Neverlose/tests/`、`VALIDATION.md`、`BUILDING.md`：离线组件测试与验证边界；
  - `runtime/neverlose`：使用独立提供原始核心的历史运行时 wrapper；`tools/extract_release_core.py` 可由发布包或 neverlose 包中提取 BINARY/101 核心；
  - `launcher/`、`runtime/server`：launcher、本地服务器等非核心部分。

### 是否为“原始源码”？

否。`PROVENANCE.json` 的 `source_description` 明确写着：这是从“supplied Neverlose historical embedded core”得到的 **analyst-authored bounded semantic projections and authored console fixtures**，**not original product source**；许可证为 GPL-3.0，仅覆盖独立重建模型，不覆盖原版原生代码/提取表。

仓库 README 也明确：
- 可玩运行时仍使用**原版预编译核心**；
- 完整重建 DLL 仍被未完成部分阻塞；
- 没有完整的对手解析器、ragebot 或整合 anti-aim 系统；
- 全核心完成百分比和 ETA 未知；
- 测试是离线/合成 fixtures，不等于与原版运行时等价。

因此它不能冒充原码，但它是**直接针对当前目标二进制、带完整证据链的地址级重建资料**。

## 4. 与我们当前重建的交叉对齐

- 我们当前严格 CFG 清洁函数 173 个；将其地址与仓库 `Neverlose/`、`runtime/` 文本/源码/文档交叉扫描，约 **108 个地址**在仓库中出现（`0x412A6430`、`0x412F0F50`、`0x41304340`、`0x413130E0`、`0x41335240`、`0x41350E00` 等，以及核心 `0x4147A2A0`、`0x41367250`、`0x41493C80`、`0x41477AF0`、`0x414A5530`、`0x414C0590`、`0x414C0A50`、`0x413FE970`、`0x414B6A00` 等）。
- 其 `COMBAT_FRONTIER.md` 对 shot feedback 的记录与我们的独立分析一致：
  - pending-shot 记录步长 **0xF1A0**；
  - processed/expected 计数位于 **`+0x44` / `+0x40`**；
  - pending-shot producer 写 `+0x18` 目标索引与 `+0x9C`/`+0xA0` 武器哈希；
  - classifier `0x414C0A50` 输出的 `aim_ack` 状态字符串包含 `correction`、`backtrack failure`、`damage rejection`、`prediction error`、`spread`；
  - 与我们的 `0x414C4B20`/`0x414C0590`/`0x414C0A50`/`0x413FE970` 链完全吻合。
- 仓库 `Neverlose/src` 中已有部分对应组件实现，如 `antiaim_owner.cpp`、`antiaim_veto.cpp`、`antiaim_prepare.cpp`、`antiaim_sides.cpp`、`candidate_builder.cpp`、`candidate_dispatch.cpp`、`point_calculator.cpp`、`point_worker.cpp`、`shot_feedback.cpp`、`target_feedback_reader.cpp`、`target_selection.cpp`、`resolver_*` 等，可作为我们伪代码语义/字段命名的直接对照。
- 我们当前正在处理的 `0x414C5BE0` 在该仓库中未检索到地址引用；说明仓库尚未覆盖所有剩余函数，我们的 Ghidra 重建仍有增量价值。

## 5. 建议的后续工作流

1. **把该仓库提升为一级参考**：后续每个新函数的字段名、结构体偏移、控制流和测试用例优先与其 `Neverlose/include/fc`、`Neverlose/src`、`Neverlose/research-tools` 对齐。
2. 将我们已经完成的 173 个函数按地址映射到仓库对应组件，形成“Ghidra 伪代码 ↔ 仓库地址标注源码”的双向核对，而不是重新从零猜测字段。
3. 仓库未覆盖的函数（如 `0x414C5BE0`、部分 aimfire cluster）继续用 Ghidra 与当前 150 槽/0x170/0xF1A0 证据链补齐。
4. 保持原码与重建的边界：引用仓库重建内容时仍标注为“重建/投影/测试”，不称作原版源码；原版核心仅作为二进制身份锚点和静态分析对象，不执行/不注入游戏。

## 6. 关键路径

- 仓库：`D:\nl\repos\Neverlose-Blue-cheat-reconstructed`
- 核心指纹与来源：`Neverlose\recovered\PROVENANCE.json`
- 目标地址映射：`Neverlose\research-tools\COMBAT_FRONTIER.md`
- 组件源码：`Neverlose\src\`、`Neverlose\include\fc\`
- 运行时核心：`D:\nl\repos\Neverlose-Blue-runtime\run\neverlose.dll` → `BINARY/101/1049`
- 提取器：`tools\extract_release_core.py`
