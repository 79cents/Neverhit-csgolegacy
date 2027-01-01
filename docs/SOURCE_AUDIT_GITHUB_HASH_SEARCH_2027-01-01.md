# GitHub Exact-Hash Source/PDB Candidate Audit

日期：2027-01-01  
目标身份：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 1. 检索方法

- 使用 GitHub Code Search API 搜索精确 SHA-256。
- 补充搜索 `neverlose.pdb`、`nl.pdb`、`"Neverlose" "PDB"`、`"Neverlose" "source code" csgo`。
- 只做只读元数据、文件列表、README/文档核验；未执行任何下载到的 DLL、加载器或游戏。
- 外部仓库统计未混入 N28/N29 自有统计。

## 2. 精确哈希命中

`search/code?q=682ce73...` 返回 **65** 条命中，分布在 3 个仓库：

| 仓库 | 命中数 | 主要命中位置 |
|---|---:|---|
| `sofiettes/Neverlose-Blue-cheat-reconstructed` | 63 | `Neverlose/research-tools/`、`tools/`、`runtime/` |
| `shmigusi/neverlose-master` | 1 | `neverlose/bins/nl.bin` |
| `ventohvh/Inhook-SCP-SL` | 1 | `internal/assets/manifest.json` |

没有其他仓库通过精确 SHA-256 命中。

## 3. 候选仓库核验

### 3.1 `shmigusi/neverlose-master`

- commit：`c4882a7429aaceb501c4824cc05e273ab08fa6b9`
- tree：`416ffba0bd5711a5b88019cf84d67f6842fb1596`
- 内容是 x86 client、injector、Rust server、loader platform 和 host 源码树。
- `neverlose/bins/nl.bin` 是 **Git LFS pointer**（133 字节），其 `oid` 为目标的 SHA-256，`size` 为 55,578,624；不是实际二进制内容。
- 无 `.pdb`，无原始核心 C++ 源码；`entry.cpp` / `neverlose.cpp` 是宿主侧加载代码，不是 Neverlose 核心源码。
- 结论：**host/loader source + LFS pointer，不是原版核心源码或 PDB**。

### 3.2 `ventohvh/Inhook-SCP-SL`

- commit：`2763a8a0a024a2fff5dc237c16b4aa413aadb238`
- tree：`853c7755fa7d80ef330ba546e3bd3e447f13e720`
- 项目是 SCP: Secret Laboratory 的 x64 内部菜单 DLL；目标游戏为 `GameAssembly.dll`，其 SHA-256 为 `4fb771399fcb2211365eeeaeea0efd4d22761e679901cb2b96d37251b49effba`，与 Neverlose CS:GO 资源 101 不同。
- `internal/assets/manifest.json` 记录了 Neverlose 资源的 `source_sha256`、`source_size=55578624`、`base=0x412A0000`，以及字体资源 offset/VA/size/hash；`internal/gui/` 中有 `RecoveredUi.inc`、`Strings.inc` 等菜单资源。
- 仓库没有 target 的完整核心源码或 PDB；`THIRD_PARTY.md` 说明字体/菜单壳来自本地菜单项目，未声明为原始核心源码。
- 结论：**SCP:SL 内部菜单项目 + 可能提取自 Neverlose 资源的字体/UI 元数据；不是 Neverlose CS:GO 核心源码或 PDB**。

### 3.3 `sofiettes/Neverlose-Blue-cheat-reconstructed`

- 精确哈希命中 63 处，仓库自身 `PROVENANCE.json` 明确为 analyst-authored semantic projections，不是原版产品源码。
- 该仓库已在既有 `SOURCE_AUDIT_...` 中审计；本次不把其统计混入自有统计。
- 结论：**外部地址级重建/语义投影，不是原版核心源码或 PDB**。

### 3.4 `hvhinvestor/Neverlose-crack`

- commit：`42e919dbec68c762eef0c32e01fab25762cd2030`
- tree：`48cd028034c3da94042a6efa91d86b1ce5b032cd`
- 根树只有 `Neverlose recovered.rar`、`neverlose dll.rar`、`README.md`、`settings.xml`；README 说明是对某个 `neverlose.dll` 的静态分析/恢复分析，不是原始源码。
- README 记录的 `neverlose.dll` 为 PE32 x86，入口 RVA 0x306A78，目标 `csgo.exe`；未在精确目标 SHA-256 搜索中命中，未认定为目标资源 101 的同一映像。
- 该仓库不包含已核验的 target PDB；RAR 内容未在本轮执行或当作原码。
- 结论：**其他 Neverlose DLL 的静态分析档案，非目标身份的原始源码/PDB**。

### 3.5 `majorkadev/soufiw.nl`

- commit：`6b2d8e35bab8298c805de78233b7d88404c345c6`
- tree：`2b3efe3fbcf73e45f105d125a6652abc1b921935`
- 仓库包含 host/client 源码、Rust server、loader 资源，以及 `neverlose/bins/nl.bin`、`nl_kaktus.bin`、`nl_wyscigufa.bin`（tree 记录均为 55,578,624 字节）。
- tree 中没有 `neverlose/*.pdb`；看到的 PDB 是 `rust-server 27042026/target/...` 的 Rust 构建产物，不是目标核心 PDB。
- 通过 GitHub raw contents 下载的 `nl.bin` 字节数与 tree 元数据不一致，未在本轮确认其目标 SHA-256，不能当作 identity-verified copy。
- 结论：**另一份 host/loader 项目与疑似二进制副本；非原始核心源码，也无目标 PDB**。

### 3.6 `goncalompontes/cs2-internal`

- commit：`3404cc5f1d5c8494fe364d03c2df3a2c18a6eead`
- 项目为 CS2 的离线内部工具/研究文档；`docs/research/neverlose-*.md` 是 Neverlose 相关研究笔记，不能当作 CS:GO legacy 资源 101 的核心源码或 PDB。
- 结论：**研究笔记/其他游戏项目，不是目标原码或 PDB**。

## 4. `neverlose.pdb` / `nl.pdb` 搜索

- `neverlose.pdb`：GitHub Code Search 返回 0 条。
- `nl.pdb`：返回大量普通文件/文档结果，未发现与 Neverlose CS:GO legacy 核心对应的 PDB。
- `"Neverlose" "PDB"` 结果主要是无关项目、作弊清单/论坛存档；未发现目标 PDB。

## 5. 结论

本轮精确哈希与相关关键词检索没有找到 Neverlose CS:GO legacy 资源 101 的**原始核心源码或 PDB**。发现的外围材料是：

- host/loader/client 源码（`shmigusi/neverlose-master` 等）；
- LFS pointer 或疑似二进制副本；
- 另一套 Neverlose 相关 DLL 的恢复分析档案；
- SCP:SL 项目的 UI/字体资源 manifest；
- 其他游戏或研究笔记。

这些材料都不能冒充原始核心源码或 PDB；未混入 N28/N29 的自有统计。

