# G0 Sync Exclusions / 公开范围排除说明

生成时间：2027-01-01（UTC+08:00）  
仓库：`79cents/Neverhit-csgolegacy`  
同步基线：`313594fbcdf5b743023016c0744745101a472cd9`

## 1. 公开范围判定

本轮只新增项目自有的文字型研究成果、公开数据表、报告、脚本及同步清单。以下类别明确不进入提交：

| 类别 | 本地位置 | 排除理由 |
|---|---|---|
| 原始商业核心映像 | `neverlose_dll_analysis\v153_resources\res_BINARY_101.bin` | 非公开商业二进制；仅作为只读身份锚点，不上传 |
| 派生目标映像/运行时 dump | `neverlose_dll_analysis\target_*.bin`、`core_runtime_dump_*.bin` | 含原始商业二进制内容 |
| Ghidra 工程数据库 | `neverlose_dll_analysis` 下 490 个含 `ghidra` 的工程目录 | 大型私有工作状态（约 30.14 GB），不适合公开仓库 |
| 未知/第三方可执行文件 | `Neverlose Launcher\*.exe`、`tmp\soufiw_nl.bin` | 未确认来源或非目标映像；不执行、不上传 |
| 未确认恢复归档 | `neverlose_analysis\neverlose_source_recovery.zip` | 未确认可作为公开研究资料；保留本地 |
| 第三方/参考源码 | `neverlose_dll_analysis\sources`、`repos` 下 18 个其他仓库 | 非本项目拥有；公开范围未确认 |
| 构建产物与 PDB | `reversework`、各构建缓存/OBJ/PDB/EXE | 构建中间物和第三方工具链产物，不属于研究资料 |
| 临时文件 | `tmp`、bundle 检查临时仓库、下载缓存 | 非稳定研究资产 |
| 未纳入最终管线的 scratch 脚本 | `neverlose_dll_analysis\scripts` 中的 76 个脚本 | 最终 N25-N30 管线已由仓库内生成/验证脚本覆盖；不引入额外工作脚本 |
| Git bundle 二进制归档 | `Neverhit-csgolegacy_294.bundle`、`Neverhit-csgolegacy_321.bundle` | 旧历史快照的二进制 pack；内容冗余，不是原始研究数据 |
| 密钥/Token/Cookie/个人资料 | 全部候选文件 | 本轮新文件中未发现；不上传任何新凭据材料 |

完整文件数/字节数分类见 `LOCAL_ONLY_FILES.md` 和 `SYNC_MANIFEST.json`。

## 2. 两个 bundle 的逐项检查

检查方法：`git bundle list-heads`；在两个临时 bare 仓库中 `git fetch` bundle 的 `refs/heads/main`；`git ls-tree -r`、`git ls-tree -r -l` 检查树、扩展名和最大 blob。未运行 bundle 内容。

| Bundle | 大小（字节） | SHA-256 | head commit | tree 文件数 | 内部二进制检查 |
|---|---:|---|---|---:|---|
| `Neverhit-csgolegacy_294.bundle` | 2,316,632 | `7eda5254da80fc9a2efcdd388bdcd19de66cbe496caccfe6e5bd300f90902bb7` | `dba3de2aebcb96141a2000754f91dababd61c514` | 1,735 | 无 `.dll/.exe/.pdb/.bin`；扩展名为 `.py/.c/.md/.log/.txt/.json/.csv/.java/.js` 等 |
| `Neverhit-csgolegacy_321.bundle` | 2,348,006 | `2c5068d4485551af4a085407ffa303896c6c5abf475fa3de244ec3fc542c22e3` | `5f6c32ff25f247492c155aad23ef6a3acb7eb8b2` | 1,800 | 无 `.dll/.exe/.pdb/.bin`；扩展名同上 |

判定：

- 两者都是基于 `090f539eeda7e48ab422aafbc703045f67e5db6f` 的旧研究快照，当前公开仓库已包含同类内容。
- 两个树中都没有 N25/N26/N27 数据，也没有原始核心映像或第三方可执行文件。
- 因为它们属于二进制 Git pack 归档、不是不可替代的原始数据，且上传会重复历史，故不进入本次同步；本地文件保留。

## 3. 候选文件的凭据与敏感信息筛查

- 对新纳入的文本报告、CSV/JSON、52 个脚本和同步文档执行了 `api_key/secret/token/password/authorization/bearer/cookie/private key` 等模式扫描。
- 命中项均为技术语义（例如 `stack-cookie check`、`drop token`、`token/index`、`curl` 文档中的普通词），未发现新的 API Token、Cookie、私钥或账号凭据。
- 仓库基线已有的 `scripts/decrypt_nl_payloads.py` 含本地 payload 解密常量；该文件在同步前已公开，本轮**未修改、未新增**，其内容不来自本轮。
- 未新增任何第三方源码；`docs/history/blue_reference_map` 三份文件为公开研究笔记，不含外置可执行文件。

## 4. 保留的历史差异

同名异内容的两份本地早期版本不覆盖仓库现有版本，另存为：

- `sync/divergent_versions/CORE_CONTROL_GRAPH_2026-12-31.analysis-copy.md`
- `sync/divergent_versions/CORE_RECONSTRUCTION_FINAL_STATUS_2026-12-31.analysis-copy.md`

两者来源均为 `D:\nl\neverlose_dll_analysis` 顶层；仓库 `docs/` 中同名文件保持原样。对应哈希与来源见 `SYNC_MANIFEST.json` 和 `SYNC_SHA256SUMS.txt`。

## 5. 未做的操作

- 未删除本地的原始映像、Ghidra 工程、第三方仓库或归档。
- 未覆盖仓库已存在的任何文件。
- 未运行、注入或挂钩游戏；未修改 `res_BINARY_101.bin`。
- 未把二进制 bundle 或第三方源码当作研究资产发布。
