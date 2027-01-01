# G0 Local-Only Files / 本地保留文件

生成时间：2027-01-01（UTC+08:00）  
扫描根：`D:\nl`  
仓库：`79cents/Neverhit-csgolegacy`，同步前 GitHub `main` = `313594fbcdf5b743023016c0744745101a472cd9`。

## 1. 扫描总量

同步前在 `D:\nl` 下发现 **115,979** 个常规文件，共 **48,509,136,876** 字节：

| 范围 | 文件数 | 字节数 | 说明 |
|---|---:|---:|---|
| 当前仓库工作区 | 1,867 | 48,123,650 | 远程已有 1,851；本地已有但远程缺失 16 |
| 当前仓库 `.git` 内部对象 | 2,034 | 9,160,008 | Git 版本库内部文件，不作为研究资产上传 |
| `D:\nl` 下其余目录与两个 bundle | 112,078 | 48,451,853,218 | 原始分析、第三方仓库、构建缓存、临时文件、bundle 等 |
| **合计（含 `.git`）** | **115,979** | **48,509,136,876** | |
| **合计（不含 `.git`）** | **113,945** | **48,499,976,868** | |

本轮导出了其中的 80 个研究资产（16 个已在仓库工作区、64 个从本地分析目录复制进仓库），并新增 5 个同步清单文件；合计 85 个文件进入同步提交。

## 2. 本地保留内容分类

下表合计 112,026 个文件 / 48,451,744,586 字节。另有 52 个脚本已从 `neverlose_dll_analysis/scripts` 导出到仓库（它们在本地的源副本仍保留），因此其内容不计入“未上传”组。

| 本地路径/类别 | 文件数 | 字节数 | 不上传原因 |
|---|---:|---:|---|
| `neverlose_dll_analysis` 下的 490 个 Ghidra 工程/工作区目录 | 4,930 | 30,139,922,364 | 大型 Ghidra 数据库与工程状态；适合私有备份 |
| `neverlose_dll_analysis\sources` | 45,127 | 470,744,642 | 第三方/外部源码树，非本项目原创 |
| `neverlose_dll_analysis\v153_resources` | 5 | 64,709,350 | 原始资源；包含商业核心映像 `res_BINARY_101.bin` |
| `neverlose_dll_analysis\target_*.bin` | 260 | 14,450,442,240 | 派生目标映像副本，含原始商业二进制内容 |
| `neverlose_dll_analysis\core_runtime_dump_*.bin` | 2 | 111,157,248 | 运行时内存镜像/dump |
| `neverlose_dll_analysis\scripts` 中的 scratch 脚本（未导出） | 76 | 100,127 | 最终 N25-N30 管线不依赖的探索性探针；保留本地 |
| `neverlose_dll_analysis\scripts` 中与已公开脚本字节相同的副本 | 759 | 850,054 | 仓库 `scripts/` 已有同名同内容文件，不重复上传 |
| `neverlose_dll_analysis` 其余反编译中间物、日志、数据 | 1,182 | 89,659,083 | 大型工作集；公开报告与关键脚本已单独整理 |
| `repos` 下其余 18 个仓库 | 3,871 | 1,485,632,343 | 第三方/参考仓库及本地缓存，非本项目资产 |
| `reversework` | 55,701 | 1,564,941,543 | 构建产物、PDB/OBJ/EXE、第三方文档与临时工作 |
| `neverlose_analysis` | 56 | 2,682,871 | 早期暂存目录，含未审查的恢复归档和第三方素材 |
| `tmp`（扫描快照） | 53 | 60,666,785 | 临时下载、代理脚本、bundle 检查缓存；含 `soufiw_nl.bin` |
| `Neverlose Launcher` | 2 | 5,571,298 | 未知/第三方可执行文件与卸载器 |
| `Neverhit-csgolegacy_*.bundle` | 2 | 4,664,638 | 旧仓库快照的二进制 Git bundle；已检查，属于冗余备份 |
| **未上传组合计** | **112,026** | **48,451,744,586** | |
| 已导出的 52 个脚本（源副本） | 52 | 108,632 | 已进仓库 `scripts/`，不再列为未上传 |
| **仓库外扫描合计** | **112,078** | **48,451,853,218** | |

## 3. 关键本地文件与哈希

| 文件 | 大小（字节） | SHA-256 | 处理 |
|---|---:|---|---|
| `D:\nl\Neverhit-csgolegacy_294.bundle` | 2,316,632 | `7eda5254da80fc9a2efcdd388bdcd19de66cbe496caccfe6e5bd300f90902bb7` | 本地保留；内部检查见下 |
| `D:\nl\Neverhit-csgolegacy_321.bundle` | 2,348,006 | `2c5068d4485551af4a085407ffa303896c6c5abf475fa3de244ec3fc542c22e3` | 本地保留；内部检查见下 |
| `D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin` | 55,578,624 | `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e` | 不上传；唯一身份锚点，只读 |
| `D:\nl\Neverlose Launcher\neverlosetauriofficial.exe` | 5,492,224 | `a26266f1d764c317bc67a017512479c60e1ce6277d6e791a628a95934a9da295` | 不上传；未知可执行文件 |
| `D:\nl\Neverlose Launcher\uninstall.exe` | 79,074 | `8d9287150074f422082fa97edef096c20be0417f43e0fecf0d33c881b4d72f91` | 不上传；未知可执行文件 |
| `D:\nl\tmp\soufiw_nl.bin` | 55,525,376 | `2bd81a1de74af17cc5bd300f02accd601f074ef7c37acb843e5b6eadace27b2a` | 不上传；外部下载二进制，非目标哈希 |
| `D:\nl\neverlose_analysis\neverlose_source_recovery.zip` | 906,387 | `00551b9ab3acd78c2445ccaa7132d2e7100cc891da1fb9d20c5f48bb2b5dbdba` | 不上传；未作为公开资料确认的早期归档 |

## 4. 两个 Git bundle 的检查结论

两个 bundle 均只包含旧仓库历史快照，使用文本型研究产物，不含 DLL/EXE/PDB/BIN；但它们是二进制 Git pack 归档，当前 GitHub 已有对应公开仓库历史，上传不会增加研究数据，故保留本地。

| Bundle | 内部 `refs/heads/main` | 树中文件数 | 主要扩展名 | 判定 |
|---|---|---:|---|---|
| 294 | `dba3de2aebcb96141a2000754f91dababd61c514` | 1,735 | `.py` 738、`.c` 433、`.md` 97、`.log` 440 等 | 旧快照，未含 N25-N27；本地保留 |
| 321 | `5f6c32ff25f247492c155aad23ef6a3acb7eb8b2` | 1,800 | `.py` 744、`.c` 462、`.md` 98、`.log` 469 等 | 旧快照，未含 N25-N27；本地保留 |

两者均以 `090f539eeda7e48ab422aafbc703045f67e5db6f` 为共同历史基线；`list-heads`、临时 bare repo fetch 和树清单检查均已通过。未运行任何 bundle 内容。

## 5. 保留策略

- 原始商业核心 DLL/映像、目标映像副本、未知可执行文件、加载器和未确认归档不上传。
- 第三方仓库、第三方源码树、构建 PDB/OBJ/EXE 和 Ghidra 数据库不上传。
- 已公开的报告/脚本不重复上传；同名异内容的两份历史报告另存于 `sync/divergent_versions/`。
- 所有未上传内容保留在本地；本清单与 `SYNC_EXCLUDED_FILES.md`、`SYNC_MANIFEST.json` 对应。
