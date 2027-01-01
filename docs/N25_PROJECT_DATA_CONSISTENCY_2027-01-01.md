# N25 项目数据一致性审计

日期：2027-01-01  
范围：`README.md`、`PROGRESS.md`、canonical 核心报告 `docs/CORE_CONTROL_GRAPH_2026-12-31.md`，以及 `baseline/N0_status.json` / `N0_metric_reconciliation.md`。  
编号说明：N25-N28 是本项目新的规划编号，与既有技术基线 N0-N4 并行；本文件记录 N25 的审计结果。

## 1. 审计结论

- **当前唯一口径**：strict 321；pending_clean 17；partial 12；documented_secondary 2；attempted_failed 3；merged universe 11,781；unanalyzed 11,426。
- 294/296 不是同一个指标的两个值：294 是历史快照的 section 5 strict 表，296 是同一快照的 section 2 表；相差 2 行即 2 个 `documented_secondary`。当前对应值为 321/323。
- 6/10 是 partial 的历史快照差异，不是当前值。6 来自初始备份 commit `59d776c`；报告读取时为 10；当前为 12。
- README、PROGRESS、canonical 核心报告已经统一写入同一“统一口径（N25）”行，并包含同一组 12 个 partial 地址。
- `docs/CORE_RECONSTRUCTION_FINAL_STATUS_2026-12-31.md` 的 124 strict / 3 partial 是第 60 轮历史快照，已加历史横幅，不再作为当前核心报告口径。

## 2. 唯一状态源与当前计数

唯一机器可读状态源：`baseline/N0_status.json`。

| 口径 | 数量 | 定义 |
|---|---:|---|
| canonical strict | **321** | section 5 唯一函数；`problems 0`；不等同于语义完全确认 |
| section 2 行 | **323** | 321 strict + 2 documented_secondary |
| documented_secondary | **2** | `0x415AB8E0` command shim、`0x414F30C0` gate |
| pending_clean | **17** | Round 27 CFG-clean 输出，尚未并入 canonical |
| partial | **12** | canonical graph header 中列出的部分完成记录，不计入 strict |
| attempted_failed | **3** | 本地失败尝试，不计入 strict/partial |
| merged function universe | **11,781** | `core_functions.csv` 11,767 + CSV 缺失 strict 起点 14 |
| unanalyzed | **11,426** | 上述分类之外的函数起点 |

计数校验：

```text
321 strict + 17 pending_clean + 12 partial + 2 documented_secondary
+ 3 attempted_failed + 11,426 unanalyzed = 11,781 merged universe
```

## 3. 294/296 差异

报告 `Neverhit_CSGOLegacy_项目梳理诊断与规划报告_2027-01-01.md` 读取到的是历史快照：

| 指标 | 历史快照 | 当前 | 说明 |
|---|---:|---:|---|
| section 5 strict | 294 | 321 | canonical strict 表行数 |
| section 2 表 | 296 | 323 | strict + 2 documented_secondary |
| 差额 | 2 | 2 | 2 个 secondary 不在 strict 表 |

因此 `table rows 294` 与 `sec2 rows 296` 分别统计不同表格区域。当前 `verify_round44_92.py` 检查 section 5 的 321 行，`check_duplicate_table.py` 检查 section 2 的 323 行；两者均无重复。

## 4. 6/10/12 差异

| 时间点 | partial 数 | 来源/变化 |
|---|---:|---|
| 初始备份 `59d776c` | 6 | `0x42050725`、`0x41B71C70`、`0x4200C9A0`、`0x41559570`、`0x41B70900`、`0x41B71C00` |
| 2027-01-01 报告快照 | 10 | 另有 `0x41615F60`（Round 23）与 Round 24 新增的 `0x41407940`、`0x414B4E50`、`0x414DDBC0` |
| 当前 baseline | 12 | Round 25-26 新增 `0x4150BE40`、`0x41B56B00` |

旧版 `PROGRESS.md` 中“处理 6 个 partial”是初始备份遗留的待办句；报告快照中写 10 项。当前统一口径为 12 项，`PROGRESS.md` 已更正。`N0_metric_reconciliation.md` 已同步记录 6/10/12 的历史变化。

## 5. 三个当前文档的一致性

| 文件 | strict | partial 地址集合 | 统一口径行 |
|---|---:|---:|---|
| `README.md` | 321 | 12（与 N0_status 一致） | 有 |
| `PROGRESS.md` | 321 | 12（与 N0_status 一致） | 有 |
| `docs/CORE_CONTROL_GRAPH_2026-12-31.md` | 321 | 12（与 N0_status 一致） | 有 |

此外，`docs/CORE_CONTROL_GRAPH_2026-12-31.md` 明确标注为当前 canonical 核心报告；`docs/CORE_RECONSTRUCTION_FINAL_STATUS_2026-12-31.md` 已标注为第 60 轮历史快照（124 strict / 3 partial），两处不再冲突。

## 6. 历史文档处理原则

- 阶段性 Round 报告中的数字是当时快照，不回写为当前计数；当前状态只以 `baseline/N0_status.json` 和 canonical core report 为准。
- `docs/CORE_GHIDRA_PILOT_ZH.md` 的 10/21 是单次 pilot 成功数，不是 strict 进度。
- `docs/CORE_RECONSTRUCTION_FINAL_STATUS_2026-12-31.md` 的 124 strict / 3 partial 是第 60 轮历史里程碑。
- GitHub 页面缓存/旧 commit 中的 221 属于提交 `59d776c` 的早期状态，不代表当前内容；以 commit/tree 和 raw 文件为准。

## 7. 自动检查

脚本：`scripts/audit_n25_consistency.py`  
机器可读报告：`baseline/N25_consistency_report.json`

检查项包括：

- 各类计数之和是否等于 merged universe；
- partial/pending/secondary/failed 清单是否唯一且数量匹配；
- README/PROGRESS/canonical 核心报告是否包含统一口径行与同一组 partial 地址；
- 当前文档中是否已清除“6 个 partial”“294 个唯一函数”等残留；
- 历史最终状态报告是否带有历史快照标记；
- N1/N2 行数与 `baseline/N0_status.json` 是否一致；
- `core_functions.csv` 行数与已知缺失 strict 起点数是否一致。

## 8. 仍未解决但不在 N25 范围

- `core_functions.csv` 缺失 14 个已知 strict 起点；N1 merged universe 已补入，但导出器仍需修复。
- CSV 中部分函数 size/body_end 口径不可靠；初步字节覆盖不能当作完整 PE 代码覆盖率。
- N2 模块聚类、N3 生命周期与 N4 字段/接口仍有大量未确认项，留待 N26-N28 继续。
