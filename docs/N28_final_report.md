# N28 Final Report: Expanded Entry Classification

日期：2027-01-01  
项目：79cents/Neverhit-csgolegacy  
研究对象：Neverlose CS:GO v1.5.3，BINARY/101  
性质：只读静态分析；未修改原始 DLL 或 N1/N25/N26/N27 历史基线。

## 1. 输入基线与文件哈希

- 仓库：`https://github.com/79cents/Neverhit-csgolegacy`，分支 `main`。
- 本地 HEAD：`33b44d56c9fd3323dc361299bc714e3ad935a78a`；GitHub main：`313594fbcdf5b743023016c0744745101a472cd9`；baseline tree：`ed7ba39a12865db8e1e6777b74f6c4df3ef91e28`。
- 原始映像：`55578624` 字节；SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`；基址 `0x412A0000`。
- N27 输入文件 SHA-256/大小见 `baseline/N28_input_manifest.json`。N27 report、N27 function boundaries、N27 call targets、N27 page map、N27 region map 均存在，输入一致性检查 PASS。

## 2. 19,760 个入口的分类统计

| 类别 | 名称 | 数量 | 占 19,760 |
|---|---|---:|---:|
| A | Confirmed Function Entry | 9519 | 48.17% |
| B | SEH / Exception Entry | 341 | 1.73% |
| C | Stub / Thunk / Wrapper | 309 | 1.56% |
| D | Internal Code Entry | 3 | 0.02% |
| E | Duplicate / Alias | 1137 | 5.75% |
| F | Invalid / Out of Region | 4 | 0.02% |
| G | Unresolved | 8447 | 42.75% |
| **合计** | | **19760** | **100.00%** |

说明：分类主类互斥；辅助标签在 ledger/classification 的 `auxiliary_tags` 中。19,760 是 N27 候选入口数，不是已确认独立函数总数。类别 E 主要为进入其他 N1 函数体区间的重叠入口；N27 没有重复地址，`duplicate_address` 全为 no。

### 分类依据

- **A**：canonical strict/pending/partial（高置信）；或 Ghidra function start + body size + 直接调用/指针证据；或 `55 8B EC` prologue + 直接调用/指针证据；或 canonical call target + 有效首指令解码（中置信）。
- **B**：`8b 54 24 08 8d 42 0c` SEH handler pattern，单独统计，不合并为普通函数。
- **C**：Ghidra thunk、显式 entry/tail stub/wrapper、documented secondary shim/gate、`E9` jmp thunk。`0x4479135C` 仅标记为 DllMain-shaped wrapper candidate，不当作已确认 DllMain。
- **D/E**：位于另一个 N1 body 内；有 direct call 的记 D（内部/local entry candidate），无 direct call 的记 E（overlap/alias candidate）。
- **F**：N27 broad code region 之外的 4 个 N1 起点；保留不删。
- **G**：证据不足，包括 R3 obfuscated 区域入口、无 direct/pointer 的 prologue、无 direct/pointer 的 N1 起点、以及 obfuscated entry target 等。

## 3. 四个区外地址最终审查

- `0x420E7D56`：RVA `0x00E47D56`，N1 size `13`，region `R2_data_gap`，page `SUSPECT_N1_ENTRY_PAGE`，首字节 `28bcd7bae7a5d9bad27814c8f186ed25`，N27 direct=0，raw E8=0，raw E9=0，raw pointer=1。分类 **F**，confidence `high`；保留记录，不删除。
- `0x4220355E`：RVA `0x00F6355E`，N1 size `14`，region `R2_data_gap`，page `SUSPECT_N1_ENTRY_PAGE`，首字节 `0000000000000000000001000000ffff`，N27 direct=0，raw E8=0，raw E9=1，raw pointer=0。分类 **F**，confidence `high`；保留记录，不删除。
- `0x42505D3D`：RVA `0x01265D3D`，N1 size `34`，region `R2_data_gap`，page `ZERO_WITH_SUSPECT_N1_ENTRY`，首字节 `00000000000000000000000000000000`，N27 direct=0，raw E8=0，raw E9=0，raw pointer=1。分类 **F**，confidence `high`；保留记录，不删除。
- `0x436D05FE`：RVA `0x024305FE`，N1 size `14`，region `R4_after_data`，page `SUSPECT_N1_ENTRY_PAGE`，首字节 `f54ed13d04035f740d009d00cecf0c00`，N27 direct=0，raw E8=0，raw E9=0，raw pointer=1。分类 **F**，confidence `high`；保留记录，不删除。

详细逐项证据见 `docs/N28_false_positive_review.md`。

## 4. 574 个直接调用目标核验

- 总唯一目标：574；精确匹配 N27 entry start：573；映射到入口内部：0；out-of-image unresolved：1。
- 573 个映射目标的类别分布：A=561, C=8, D=3, G=1；另 1 个映像外目标保持 out-of-image/unresolved，不混入 573 类别分布。
- 8 个 C 类目标为 thunk/wrapper；3 个 D 类目标位于既有 N1 body 内；1 个 G 类目标为 `0x43354DCB`（entry stub 的 obfuscated 目标）；573 个目标中没有 B 类 SEH 入口，也没有 E/F 类。
- `0xBFC8F2C8` 位于映像外，来源为 `0x41494D80` 调用点（`core_494d80_41494d80_deobf1.c:97`）；不自动判定为无效，保留 out-of-image/unresolved 属性。
- 逐项记录见 `baseline/N28_call_target_reconciliation.csv`。

## 5. 新发现的数据一致性问题

- N27 19,760 与 573/574 call targets 的输入统计一致，四类来源计数与 19,760 相符。
- N1 中 1,159 个入口落在其他 N1 函数 body 区间内（729 个 ghidra_n1、430 个新 `55 8B EC`），其中 5 个是 strict；这说明 Ghidra body 边界/嵌套入口与候选入口存在重叠，N28 已逐项标记，未删除。
- 四个 N1 区外地址确认是 N27 broad code region 之外的候选；N28 归 F 但保留。
- N27 的 `55 8B EC` 扫描不是完整函数入口识别：本地原始字节还可观察到 `55 89 E5`、`55 53 57 56`、`55 83 EC`、`55 50 83 C5` 等 prologue 变体；它们不属于本次 19,760 基线，未混入 N28 分类总数，但表明 N27 expanded entry universe 仍有进一步补全空间。
- `sofiettes/Neverlose-Blue-cheat-reconstructed` 的统计未混入本任务。

## 6. 尚未解决的问题

- G Unresolved 仍有 8447 个；其完整地址和证据见 ledger。
- R3 obfuscated region 的 N1/P1 入口仍无 strict 语义确认；G 类中大部分来自该区。
- 1,159 个与其他 N1 body 重叠的入口需要进一步区分真实嵌套函数、边界重叠和内部代码入口。
- `0xBFC8F2C8` 保持 out-of-image unresolved，未决定其运行时语义。
- N28 不修改历史 N1/N25/N26/N27，也不修改原始资源 101。

## 7. 七个输出文件

- `baseline/N28_input_manifest.json`
- `baseline/N28_expanded_entry_ledger.csv`
- `baseline/N28_entry_classification.csv`
- `docs/N28_false_positive_review.md`
- `baseline/N28_call_target_reconciliation.csv`
- `docs/N28_classification_summary.md`
- `docs/N28_final_report.md`

## 8. Git 变更摘要

- 新文件共 7 个；不覆盖历史 N1/N25/N26/N27 文件。
- 输入基线 commit：`33b44d56c9fd3323dc361299bc714e3ad935a78a`。
- 最终 commit：在完成文件生成后由本地 git 提交记录提供（见最终回复与 `git log -1`）。
