# G0 Sync Final Report / 本地研究资产同步最终报告

生成时间：2027-01-01（UTC+08:00）  
仓库：`https://github.com/79cents/Neverhit-csgolegacy`  
目标分支：`main`

## 0. 基线与身份

- GitHub `main` 同步前：`313594fbcdf5b743023016c0744745101a472cd9`
- GitHub tree 同步前：`ed7ba39a12865db8e1e6777b74f6c4df3ef91e28`，1,851 个 blob
- 本地同步前 `HEAD`：`d2ac15fb2b17543ef13fed77b1bfd61c45abec05`（N28 分类 commit，本地工作区有 9 个未跟踪的 N29/N30/source-audit 文件）
- 本地/远程差集：本地比远程多 16 个公开研究文件，远程独有 0 个
- 唯一身份锚点：`res_BINARY_101.bin`，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`
- 原始映像未修改。本轮仅做文件整理、引用核验和新增文件提交，不运行或注入游戏。

## 1. 本地发现文件总量

同步前扫描 `D:\nl`：

| 范围 | 文件数 | 字节数 |
|---|---:|---:|
| 仓库工作区 | 1,867 | 48,123,650 |
| 仓库 `.git` 内部对象 | 2,034 | 9,160,008 |
| 仓库外目录与 bundle | 112,078 | 48,451,853,218 |
| **合计（含 `.git`）** | **115,979** | **48,509,136,876** |
| **合计（不含 `.git`）** | **113,945** | **48,499,976,868** |

其中仓库外 112,078 个文件主要构成为：

- `neverlose_dll_analysis`：52,393 个文件 / 45,327,693,740 字节；
- `reversework`：55,701 个文件 / 1,564,941,543 字节；
- `repos` 下其他 18 个仓库：3,871 个文件 / 1,485,632,343 字节；
- `neverlose_analysis`：56 个文件 / 2,682,871 字节；
- `tmp`：53 个文件 / 60,666,785 字节；
- `Neverlose Launcher`：2 个文件 / 5,571,298 字节；
- 两个 bundle：2 个文件 / 4,664,638 字节。

完整分组见 [LOCAL_ONLY_FILES.md](LOCAL_ONLY_FILES.md) 与 [SYNC_MANIFEST.json](SYNC_MANIFEST.json)。

## 2. 实际上传文件数量

- **Git 提交新增文件：85 个**
  - 研究/脚本资产 80 个（23,490,888 字节工作区原文；Git 规范化后 23,406,249 字节）
  - 同步清单/报告 5 个
- 其中 16 个是同步前已在本地仓库、尚未推到 GitHub 的 N28/N29/N30/source-audit 文件。
- 64 个是从 `D:\nl\neverlose_dll_analysis` 复制进仓库的历史报告、差异版本和脚本。
- 5 个是本次新生成的同步清单。
- 21 个 N25/N26/N27 既有文件在同步前已存在于 GitHub，本轮逐文件核验并保持内容不变，不计入新增上传数。

## 3. 新增目录和文件

新增目录：

- `sync/`
- `sync/divergent_versions/`
- `docs/history/`
- `docs/history/baseline/`
- `docs/history/blue_reference_map/`
- `scripts/n27_exploration/`

### 3.1 本地已有但未上传的 16 个研究文件（现已纳入）

**N28 入口分类（7）**

- `baseline/N28_call_target_reconciliation.csv`
- `baseline/N28_entry_classification.csv`
- `baseline/N28_expanded_entry_ledger.csv`
- `baseline/N28_input_manifest.json`
- `docs/N28_classification_summary.md`
- `docs/N28_false_positive_review.md`
- `docs/N28_final_report.md`

**N29 alternate prologue recovery（5）**

- `baseline/N29_alternate_prologue_entries.csv`
- `baseline/N29_page_class_revision.csv`
- `baseline/N29_region_revision.csv`
- `baseline/N29_summary.json`
- `docs/N29_ALTERNATE_PROLOGUE_RECOVERY_2027-01-01.md`

**N30 tail/winver（2）**

- `baseline/N30_tail_entry_chain.csv`
- `docs/N30_TAIL_WINVER_ENTRY_ANALYSIS_2027-01-01.md`

**GitHub 源码/PDB 候选审计（2）**

- `baseline/SOURCE_AUDIT_GITHUB_HASH_SEARCH_2027-01-01.csv`
- `docs/SOURCE_AUDIT_GITHUB_HASH_SEARCH_2027-01-01.md`

### 3.2 N1-N4 历史报告（7）

位于 `docs/history/baseline/`：

- `N0_metric_reconciliation.md`
- `N0_repo_snapshot.md`
- `N1_coverage_summary.md`
- `N2_module_dependency_graph.md`
- `N2_unknown_module_gaps.md`
- `N3_lifecycle_map.md`
- `N4_semantic_conflicts.md`

### 3.3 参考映射历史报告（3）

位于 `docs/history/blue_reference_map/`：

- `blue_combat_function_map.md`
- `BLUE_RUNTIME_STATUS_ZH.md`
- `FOV_GATE_PATCH_ZH.md`

### 3.4 同名异内容的本地早期版本（2）

位于 `sync/divergent_versions/`：

- `CORE_CONTROL_GRAPH_2026-12-31.analysis-copy.md`
- `CORE_RECONSTRUCTION_FINAL_STATUS_2026-12-31.analysis-copy.md`

仓库 `docs/` 中同名文件不改动。

### 3.5 脚本（52）

- N27 原始探索/扫描/统计脚本 46 个，位于 `scripts/n27_exploration/`。
- N28-N30 最终产物生成/复核脚本 6 个，位于 `scripts/`：
  - `build_n28_entry_classification.py`
  - `validate_n28_entry_classification.py`
  - `n28_four_review.py`
  - `build_n29_alternate_prologue.py`
  - `validate_n29.py`
  - `validate_n30.py`

### 3.6 同步清单（5）

- `sync/SYNC_MANIFEST.json`
- `sync/LOCAL_ONLY_FILES.md`
- `sync/SYNC_EXCLUDED_FILES.md`
- `sync/SYNC_SHA256SUMS.txt`
- `sync/SYNC_FINAL_REPORT.md`

## 4. 未上传文件及原因

完整分组与字节数见 [LOCAL_ONLY_FILES.md](LOCAL_ONLY_FILES.md)；公开范围排除说明见 [SYNC_EXCLUDED_FILES.md](SYNC_EXCLUDED_FILES.md)。主要类别：

| 类别 | 文件数 | 原因 |
|---|---:|---|
| `neverlose_dll_analysis` Ghidra 工程数据库（490 个目录） | 4,930 | 约 30.14 GB 私有工作状态，不上传 |
| `neverlose_dll_analysis\sources` | 45,127 | 第三方/外部源码树 |
| `neverlose_dll_analysis\target_*.bin` | 260 | 派生目标映像，含商业二进制内容 |
| `neverlose_dll_analysis` 其余 dump、反编译中间物、日志 | 1,184 | 大规模工作集；公开报告与脚本已单独提取 |
| `neverlose_dll_analysis` 未导出的 scratch 脚本 | 76 | 非最终 N25-N30 管线所需 |
| `neverlose_dll_analysis\scripts` 已公开脚本副本 | 759 | 与仓库同名同内容，无需重复上传 |
| `repos` 下其他 18 个仓库 | 3,871 | 第三方/参考仓库 |
| `reversework` | 55,701 | 构建产物、PDB/OBJ/EXE、第三方文档与临时工作 |
| `neverlose_analysis` | 56 | 早期暂存目录，含未确认的恢复归档 |
| `tmp` | 53 | 临时下载、代理脚本、缓存；含外部 `soufiw_nl.bin` |
| `Neverlose Launcher` | 2 | 未知/第三方可执行文件 |
| 两个 Git bundle | 2 | 旧历史快照的二进制 Git pack，内容冗余 |
| `.git` 内部对象 | 2,034 | 版本库内部文件，不作为研究资产 |

关键安全排除项（均未上传）：

- `res_BINARY_101.bin`：55,578,624 字节，SHA-256 `682ce73b...5ad96e`（原始商业核心映像）
- `Neverhit-csgolegacy_294.bundle`：2,316,632 字节，SHA-256 `7eda5254da80fc9a2efcdd388bdcd19de66cbe496caccfe6e5bd300f90902bb7`
- `Neverhit-csgolegacy_321.bundle`：2,348,006 字节，SHA-256 `2c5068d4485551af4a085407ffa303896c6c5abf475fa3de244ec3fc542c22e3`
- `Neverlose Launcher` 两个 `.exe`、`tmp\soufiw_nl.bin`、`neverlose_source_recovery.zip`

两个 bundle 已在临时 bare repo 中检查内部树：294 为 1,735 个文件，321 为 1,800 个文件；全部是文本型历史研究文件，无 DLL/EXE/PDB/BIN，也未含 N25-N27。它们属于冗余二进制 Git pack，故本地保留。详见 [SYNC_EXCLUDED_FILES.md](SYNC_EXCLUDED_FILES.md)。

## 5. N25-N27 原始数据完整性

逐文件用 Git blob SHA-1 与远程 `ed7ba39a...` 树比对，**21/21 个 N25-N27 文件完全一致**；没有被截断、重命名或覆盖。原始数据完整性结果：

### N25

- `docs/N25_PROJECT_DATA_CONSISTENCY_2027-01-01.md`、`baseline/N25_consistency_report.json`、`scripts/audit_n25_consistency.py` 均存在且与远程一致。
- `N25_consistency_report.json`：`overall = pass`；统一口径 strict 321 / pending_clean 17 / partial 12 / documented_secondary 2 / attempted_failed 3 / merged universe 11,781。

### N26

- 8 个 N26 文件均存在，含报告、5 个 baseline 数据文件、`build_n26_lua_runtime.py`、`validate_n26.py`。
- `N26_round24_inventory.csv` 17 行；`N26_lua_runtime_edges.csv` 129 行；`N26_module_edges.csv` 115 行；`N26_runtime_indirect_refs.csv` 23 行。

### N27

| 数据 | 实测值 | 状态 |
|---|---:|---|
| `N27_function_boundaries.csv` 入口候选 | **19,760** | 通过 |
| 位于 broad code region | 19,756 | 通过 |
| 代码区外入口 | 4 | 通过 |
| `N1_code_region_map.csv` 代码区域索引 | **209 行** | 通过；`function_count` 合计 11,781 |
| `N27_page_map.csv` 页总数 | 13,569 | 通过 |
| `CODE_EVIDENCE` 页 | **4,828 页 / 19,775,488 字节** | 通过 |
| `UNKNOWN_IN_BROAD_CODE` 未知页 | **3,013 页 / 12,341,248 字节** | 通过 |
| `N27_unknown_regions.csv` 未知连续页段 | **919 段** | 通过；页数合计 3,013、字节合计 12,341,248 |
| `N27_call_targets.csv` 唯一调用目标 | **574** | 通过 |
| 映射到 N27 入口 | 573 | 通过 |
| 映像外 unresolved | 1（`0xBFC8F2C8`） | 保留 |
| `build_n27_coverage_map.py`、`validate_n27.py` | 均存在且与远程一致 | 通过 |

入口来源合计：N1 11,781 + `55 8b ec` 7,602 + SEH 341 + explicit stub 4 + call-target derived 32 = **19,760**。

四个代码区外入口原样保留：

- `0x420E7D56`
- `0x4220355E`
- `0x42505D3D`
- `0x436D05FE`

N28 已逐项审查并归为 F Invalid / Out of Region，但没有删除这些记录；详见 `docs/N28_false_positive_review.md`。N29 的 R4b 新候选区不改变本表 N27 baseline。

**缺失项：N25-N27 任务要求中列出的数据未发现缺失，不需要重建；没有伪造任何原始数据。**

## 6. 上传前后重要文件 SHA-256

Git 仓库启用 `core.autocrlf=true`：工作区中 67/80 个新增源文件及部分既有文件为 CRLF，Git 以 LF 内容存储。因此下表 `SHA-256` 统一为 **Git blob 规范化后的字节哈希**（即 GitHub 远端存储/可检出的规范内容）；工作区原始字节哈希、Git blob SHA-1 与逐文件来源见 [SYNC_MANIFEST.json](SYNC_MANIFEST.json)。本轮 21 个既有 N25-N27 文件的远程 blob 与本地暂存 blob 完全一致。

### 6.1 既有 N25-N27 文件：上传前后不变

| 文件 | 提交前 = 提交后 SHA-256 |
|---|---|
| `docs/N25_PROJECT_DATA_CONSISTENCY_2027-01-01.md` | `64a97c41be0f97d6bc8c38fab8972491a448fa02fcede37f8da289230225294a` |
| `baseline/N25_consistency_report.json` | `14777e9119789b866d58672418709d2c5791d45aadc03cf954e6b14b13878985` |
| `docs/N26_LUA_RUNTIME_MODULE_RELATIONSHIPS_2027-01-01.md` | `44f5bd9df1cad5dcff4127af0c33b354549e519554347e16cec00efaba042293` |
| `baseline/N26_module_summary.json` | `259ad1e3699160c8b88d7642c413813cb1df6ae45b0d53964402cc79143fd851` |
| `docs/N27_GLOBAL_FUNCTION_COVERAGE_MAP_2027-01-01.md` | `d0656f2010ed18037650f222cf5f7eb7847f7930a385dd24405826e1abc0637d` |
| `baseline/N27_function_boundaries.csv` | `6517838ab24c0ced80320d6fcdc67d38d8319d56648b0bb3963c2c67c8a30bf8` |
| `baseline/N27_call_targets.csv` | `c569a7532240f33f1707a80b265ea72a40763546def07b95f96739d490d32fcf` |
| `baseline/N27_page_map.csv` | `b476a79a0f2bed39d5dd1093b41af6cf9cd4900e9242263524bdf7844e540422` |
| `baseline/N27_unknown_regions.csv` | `7572433189d33946f19a7373b4e6d1d71d56d386f0185318f4480ac46c9ecc9c` |
| `baseline/N1_code_region_map.csv` | `82d42b2fc493f9e13875904fd1041687e90b959ed07892d21f7e63387cc02a3f` |
| `baseline/N27_coverage_summary.json` | `0e68216f7475a573103f2d8ac867b28aedeba9eafb0de2af97dd1e5d13b9db23` |

### 6.2 本轮新增的关键文件

| 文件 | 上传前源文件 SHA-256（局部原文） | 上传后/规范 blob SHA-256 |
|---|---|---|
| `baseline/N28_expanded_entry_ledger.csv` | `11beb8f6281512afdb7b947388258a9458810d6106df90c3709ad9924264f341` | `e0bbbe7b96f424b051a81624ba6d5cf567a2de0a5b68bcef74b48e3cdb4fea80` |
| `baseline/N28_entry_classification.csv` | `a1624b9e16767de888a6084d5fbb872f84139991aa1216eaffd054d31a191519` | `ab7a17148faff3f48b765dc85f04326dc13fda416a8b481fcc0f2e10eecf8971` |
| `baseline/N28_call_target_reconciliation.csv` | `90bc9fb5160d1cb76d1282de10ee5f54893d09d4db3951d105cb65d4027d9200` | `9a533da8e4ee4b3f576ec8da1ebdc287b77f64181861deef0e0c19643de847ad` |
| `baseline/N29_alternate_prologue_entries.csv` | `bb90cf9c04383ff4b6a0abca3be9afdd397b195fff99cdd82399cadc76104079` | `6e3106bf88e3a215dd81be1dd7795148f086014539b095ff37f1d0a6a01cf45e` |
| `baseline/N29_page_class_revision.csv` | `a7ad08a890174981915acab3743df27a5f13afab18eae9ab2250e33011eb1c72` | `0b14617217afd33a5694cda4c26b665a14d84eff926dec882fe9f148375c8157` |
| `baseline/N30_tail_entry_chain.csv` | `e80b441e06fe9f51920a683f3ed9e5cdb25527629f6a76074365339b08fa7399` | `e80b441e06fe9f51920a683f3ed9e5cdb25527629f6a76074365339b08fa7399` |
| `baseline/SOURCE_AUDIT_GITHUB_HASH_SEARCH_2027-01-01.csv` | `7bd993dc430ccca6392fc0e40c3a1cbdbaac73f5aa0ce5120d9c24ad86f89483` | `7bd993dc430ccca6392fc0e40c3a1cbdbaac73f5aa0ce5120d9c24ad86f89483` |

完整 84 个上传文件/清单的规范 SHA-256 见 `sync/SYNC_SHA256SUMS.txt`（不包含 checksum 文件自身；manifest 自身 SHA-256 由 checksum 文件记录）。

## 7. Git commit

- 提交说明：`research: synchronize local N25-N27 analysis assets`
- 父提交（GitHub 同步前 main）：`313594fbcdf5b743023016c0744745101a472cd9`
- 新增文件：85 个
- 本地工作区基线处理：将同步提交直接建立在 GitHub 基线 tree 等价内容上；本地原 N28 commit `d2ac15f` 的内容完整包含在新 tree 中，并另建本地回滚分支保存旧 HEAD。
- **同步提交哈希**：`SYNC_FINAL_REPORT.md` 本身位于该提交内，提交哈希无法在创建提交对象之前写入自身文件；最终 commit ID 以推送后 GitHub `main` 与交付回复中核对的值为准。提交信息、父提交和 85 个文件的完整哈希清单已固定在本报告中。

## 8. GitHub 最新目录结构（同步后本地树统计，推送后核对）

```text
Neverhit-csgolegacy/
|-- .gitignore
|-- PROGRESS.md
|-- README.md
|-- baseline/                    43 files
|-- data/                        19 files
|-- docs/                       117 files
|   `-- history/
|       |-- baseline/             7 files
|       `-- blue_reference_map/   3 files
|-- ghidra_scripts/               5 files
|-- logs/                       469 files
|-- pseudocode/                 462 files
|-- scripts/                    811 files
|   `-- n27_exploration/         46 files
`-- sync/                         7 files
    `-- divergent_versions/        2 files
```

总计 **1,936 个 blob**（同步前 1,851，新增 85）。同步后远端 `main` 应与此树一致；最终 commit SHA、tree SHA 和 GitHub API 树计数在推送后核对。
