# N0 Metric Reconciliation

生成时间：2027-01-01T12:31:27+08:00

## 当前 baseline 口径

| 指标 | 数值 | 说明 |
|---|---:|---|
| canonical strict（section 5 table） | 321 | 唯一地址 321；`problems 0` |
| section 2 表格行 | 323 | 包含 321 strict + 2 documented_secondary |
| strict 之外但仍在 section 2 的 secondary | 2 | `0x415AB8E0` command shim、`0x414F30C0` gate |
| canonical partial | 12 | graph header 中的 partial 清单；不计入 strict |
| pending_clean | 17 | Round 27 本地 CFG-clean 输出，尚未并入 canonical |
| attempted_failed | 3 | Round 27 本地失败尝试，不计入 strict/partial |
| `core_functions.csv` 行数 | 11767 | CSV 自身导出的唯一函数起点 |
| CSV 缺失的已知起点 | 14 | 其中 strict 缺失 14 个；已补入 N1 universe |
| merged function universe | 11781 | CSV 起点 ∪ 已知 strict/pending/partial/secondary/failed 起点 |
| unanalyzed | 11426 | 上述分类之外的函数起点 |

## 294 / 296 / 10 与 221 的历史差异

- 报告读取时的 raw 快照显示 strict 294；当时 `verify_round44_92.py` 的 section 5 表格为 294 行，section 2 为 296 行。差额 2 行就是 `0x415AB8E0`（Blue 源码投影 command shim）与 `0x414F30C0`（gate），它们不在 section 5 strict 表。
- 报告读取时 partial 为 10 项；之后新增两个 partial：`0x4150BE40`、`0x41B56B00`，所以当前 baseline 为 12 项。
- GitHub HTML 页面显示的 221 与当前本地/raw 321 的差异，可由仓库 commit 历史对应：早期 backup commit `59d776c` 对应 221 strict；之后 `6e1aa95` 为 239，`b9da704` 为 250，`fe44614` 为 277，`dba3de2`/`24cdbd` 为 294，`5f6c32f`/`287def2` 为 321。页面缓存或渲染快照未同步时仍会显示旧数字；以 commit SHA 与 raw 文件为准。
- `verify_round44_92.py` 读取 section 5 的 321 行；`check_duplicate_table.py` 读取 section 2 的 323 行。两个数字并不矛盾：它们统计的是不同的表格区域。

## 当前 partial 唯一清单（12）

`0x41407940`, `0x414B4E50`, `0x414DDBC0`, `0x4150BE40`, `0x41559570`, `0x41615F60`, `0x41B56B00`, `0x41B70900`, `0x41B71C00`, `0x41B71C70`, `0x4200C9A0`, `0x42050725`

## 当前 pending_clean 清单（17，不计入 strict）

`0x41366790`, `0x413C54C0`, `0x41428C40`, `0x4148F180`, `0x414965F0`, `0x414B4A30`, `0x41503480`, `0x415728F0`, `0x415D7C80`, `0x419951E0`, `0x41B7DB60`, `0x41B876B0`, `0x41BC1CF0`, `0x41E035F0`, `0x41E04AB0`, `0x41E08700`, `0x42030F40`

## 当前 attempted_failed 清单（3，不计入 strict/partial）

`0x41352470`, `0x414AD260`, `0x414CC370`

## 说明

- strict 的“干净”仅表示 CFG/反编译日志通过指定检查，不等于语义完全正确；N1_function_universe 中所有 strict 的 `semantic_confidence` 均标记为 `unverified`。
- `0x413FE770` 的旧重复行已在之前轮次移除；当前 section 5 的唯一地址数为 321。
