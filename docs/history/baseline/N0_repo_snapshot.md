# N0 Repo Snapshot

- 生成时间：2027-01-01T12:31:27+08:00
- 仓库：https://github.com/79cents/Neverhit-csgolegacy
- 分支：`main`
- analysis baseline commit（分析时 remote main）：`287def2c3edac8769a59caeb0c1cc81a76d3c626`
- local worktree commit：`5f6c32ff25f247492c155aad23ef6a3acb7eb8b2`
- baseline tree SHA：`cf38b73bc8cfc9188e14c91d4f4cc075bfbec65b`
- 状态：README、PROGRESS、canonical graph 均指向 321 strict；本次 N0/N1 文件生成本身尚未计入该 baseline commit。

## 核心身份

| 项 | 值 |
|---|---|
| 资源 | `BINARY/101`，Neverlose CS:GO v1.5.3 |
| 大小 | `55,578,624` 字节 |
| SHA-256 | `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e` |
| 映像基址 | `0x412A0000` |
| 形态 | 32-bit x86 raw mapped image；无 PE 头、无 PDB |

## Baseline 文件哈希

| 文件 | SHA-256 |
|---|---|
| `README.md` | `5e7d78d15537ed0fa507782f47625b56fd12fbea08003f2ee20735cdc1930dbb` |
| `PROGRESS.md` | `5456ba95bf8d9cc0d6533cb6661efa13ebc01873c94c454e782d9df57b661473` |
| `docs/CORE_CONTROL_GRAPH_2026-12-31.md` | `8d72219c5f89ecbbeaf82d87dca7125913d09bb81f4092feaf7d5b24c0191c8c` |

## Baseline 计数

- strict：321
- pending_clean（Round 27 已清洁但未并入 canonical）：17
- partial：12
- documented_secondary（section 2 多出的 2 行）：2
- attempted_failed（本地失败尝试）：3
- `core_functions.csv` 行数：11767
- 已知但不在 CSV 的函数起点：14
- merged function universe：11781
- unanalyzed：11426

## 备注

- 本地 `origin/main` 引用仍停留在较早的 `090f539`；remote 实际 main 为 `287def2c3edac8769a59caeb0c1cc81a76d3c626`，这是通过 GitHub API 推送产生的本地 tracking ref 滞后，不代表内容不一致。remote 与本地 baseline 的 tree 均为 `cf38b73bc8cfc9188e14c91d4f4cc075bfbec65b`。
- 原始核心二进制、`target_core_*` 分析副本、Ghidra 项目和第三方源码克隆不在公开仓库内；身份与恢复路径见仓库 README。
- 本轮未修改原始资源 101；pending clean 与 attempted failed 均为本地分析产物，未进入 canonical strict。
