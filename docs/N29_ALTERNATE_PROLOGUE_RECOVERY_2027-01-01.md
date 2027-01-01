# N29 Alternate Prologue Entry Recovery

日期：2027-01-01  
身份：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

> 本文件是 N28 入口分类之后的一致性补扫。N28 的 19,760 条分类记录和 N27 历史基线均未修改。

## 1. 结论

N28 报告发现 N27 的 `55 8B EC` 入口扫描不完整；本轮对原始字节补扫四类 prologue 变体，并按证据强度分层：

| 变体 | 字节 | 本轮新增（相对 N28 19,760） | 层级 |
|---|---|---:|---|
| P2 | `55 89 E5` | 8,488 | primary |
| P3 | `55 53 57 56` | 1,876 | primary |
| P4 | `55 83 EC` | 16,169 | auxiliary |
| P5 | `55 50 83 C5` | 3,421 | auxiliary |
| **合计** | | **29,954** | |

由此得到三组入口分母：

| 口径 | 数量 | strict 321 占比 |
|---|---:|---:|
| N28 baseline | 19,760 | 1.62% |
| N29 primary（N28 + P2/P3） | **30,124** | **1.07%** |
| N29 all variants（N28 + P2/P3/P4/P5） | **49,714** | **0.65%** |

同时发现第二个候选代码区 **R4b**：

- 范围：`0x436AF000`–`0x43864E3C`
- 大小：**1,793,596 字节**，438 个页
- 435 个非零页；其中 133 页含 primary P2/P3 入口，135 页含任意变体入口
- 含 306 个 N29 primary 新入口（P2）和 5 个 auxiliary 新入口（P4）
- 归类为 `R4b_obfuscated_candidate` / `CODE_BROAD`

把 R4b 加入候选代码承载区后：

| 指标 | N28/N27 baseline | N29 primary | N29 all variants |
|---|---:|---:|---:|
| broad candidate code bytes | 32,113,608 | **33,907,204** | **33,907,204** |
| code-evidence pages | 4,828 | **5,913** | **5,950** |
| code-evidence page bytes | 19,775,488 | **24,219,648** | **24,371,200** |
| unknown pages in broad | 3,013 | **2,363** | **2,326** |
| unknown bytes in broad | 12,341,248 | **9,678,848** | **9,527,296** |
| strict body 354,486 / broad | 1.10% | **1.05%** | **1.05%** |
| strict body / code-evidence pages | 1.79% | **1.46%** | **1.45%** |
| N1 body 2,879,756 / broad | 8.97% | **8.49%** | **8.49%** |

## 2. 方法与分层

### 2.1 原始字节扫描

以 N28 的 19,760 个入口集合为基线，扫描原始映像中尚未收录的：

- `55 89 E5`：`push ebp; mov ebp, esp` 的另一编码（P2）。
- `55 53 57 56`：`push ebp; push ebx; push edi; push esi`（P3）。
- `55 83 EC`：`push ebp; sub esp, imm`（P4）。
- `55 50 83 C5`：`push ebp; push eax; add ebp, 0xc`（P5）。

这些模式只作为入口候选，不单独证明独立函数；是否作为主分母取决于与 N28 的关系和后续边界核验。

### 2.2 primary / auxiliary 规则

- **primary（P2/P3）**：标准 frame-pointer / callee-saved 入口形状，且排除已存在于 N28 的地址；累计 10,364 个新入口。
- **auxiliary（P4/P5）**：真实代码形状但体量很小、常见于 wrapper/funclet/局部函数入口；累计 19,590 个新入口。它们被索引并用于页级证据，但不自动并入 primary 入口分母。
- P2/P3/P4/P5 与 N28 的交集已去除；N29 新入口表中只保留真正新增的地址。

### 2.3 边界/引用证据

- 29,954 个新入口中，有 6,836 个出现至少一次 raw E8 直接调用引用，301 个出现 E9 跳入引用。
- 69 个新入口落在既有 N1 函数体区间内：P4 64、P2 4、P3 1。逐条列在 `N29_alternate_prologue_entries.csv` 的 `inside_n1_body` / `n1_overlap_containers` 字段。
- P4/P5 只作为辅助入口；对其中落于 N1 body 内的条目，必须在下一次 N29 分类中继续区分 wrapper、funclet 或边界重叠。

## 3. 区域修正：R4b

N27 将 `0x43612000`–`0x43865000` 标为 `R4_after_data`。本轮在原始字节中发现：

- `0x43612000`–`0x436AF000` 为全零/零间隙（R4a）；
- `0x436AF000`–`0x43864E3C` 存在 P2/P4 入口和可反汇编代码，不能继续笼统归为数据（R4b）；
- `0x43864E3C`–`0x43865000` 为零尾段（R4c）。

修正后的完整区域表见 `N29_region_revision.csv`。R4b 目前仍有：

- 302 个 primary unknown 页（435 非零页 − 133 primary code pages）
- 300 个 all-variant unknown 页（435 − 135）

因此 R4b 是“已发现代码候选区”，但不是完整已分类代码区。

## 4. 页级覆盖修正

primary 页分类：

| 页类型 | 页数 | 字节 |
|---|---:|---:|
| CODE_EVIDENCE | 5,913 | 24,219,648 |
| UNKNOWN_IN_BROAD_CODE | 2,363 | 9,678,848 |
| DATA | 1,114 | 4,562,944 |
| SUSPECT_N1_ENTRY_PAGE | 2 | 8,192 |
| ZERO | 4,175 | 17,100,800 |
| ZERO_WITH_SUSPECT_N1_ENTRY | 1 | 4,096 |
| TRAILING_FILL | 1 | 4,096 |

all-variant 页分类：

| 页类型 | 页数 | 字节 |
|---|---:|---:|
| CODE_EVIDENCE | 5,950 | 24,371,200 |
| UNKNOWN_IN_BROAD_CODE | 2,326 | 9,527,296 |
| DATA | 1,114 | 4,562,944 |
| SUSPECT_N1_ENTRY_PAGE | 2 | 8,192 |
| ZERO | 4,175 | 17,100,800 |
| ZERO_WITH_SUSPECT_N1_ENTRY | 1 | 4,096 |
| TRAILING_FILL | 1 | 4,096 |

完整逐页字段见 `N29_page_class_revision.csv`。

## 5. 与 N28 的关系

- N28 的 19,760 条入口分类、4 个区外 F、574 个调用目标核验均保持原样；N29 不覆盖这些历史文件。
- N29 的 primary 分母从 19,760 增至 30,124。后续报告不能只引用旧的 1.62% 入口占比而不说明是否包含 P2/P3。
- N28 归类为 F 的 `0x436D05FE` 位于新 R4b 范围内；N28 仍按 N27 broad region 口径保留 F 记录。若未来接受 R4b 为代码候选区，需在下一版本重新审查该地址，不应静默改变 N28 分类。
- N28 的 G Unresolved 中可能存在与 P2/P3 相邻的入口；N29 只新增未在 N28 出现的地址，不把已有 N28 条目重分类。

## 6. 限制

- P2/P3 是入口候选，不等于源级函数数量；P4/P5 只作为辅助入口。
- R4b 仍是 obfuscated/unknown candidate，不能宣称其语义已重建。
- 原始映像没有 PE header/PDB；区域边界是 bytes/entry 推断。
- 未修改原始资源 101，未运行、未注入。

## 7. 产物

- `baseline/N29_alternate_prologue_entries.csv`
- `baseline/N29_page_class_revision.csv`
- `baseline/N29_region_revision.csv`
- `baseline/N29_summary.json`
- `docs/N29_ALTERNATE_PROLOGUE_RECOVERY_2027-01-01.md`
