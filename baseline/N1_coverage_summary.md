# N1 Coverage Summary

生成时间：2027-01-01T12:31:27+08:00

## 分母

- `core_functions.csv` 唯一函数起点：**11767**
- 已知但不在 `core_functions.csv` 中的函数起点：**14**（其中 strict 缺失 14 个）
- 合并后的 function universe 分母：**11781**
- 其中 thunk：**302**；external：**0**
- 当前 strict：**321**（占函数数 2.72%）
- pending_clean：**17**（0.14%）
- partial：**12**（0.10%）
- documented_secondary：**2**（0.02%）
- attempted_failed：**3**（0.03%）
- unanalyzed：**11426**（96.99%）

## 字节覆盖（初步）

- CSV 记录的函数 `size` 区间并集：**2879756** 字节
- 映像总大小：**55578624** 字节
- 函数区间并集占映像比例：**5.18%**
- 注意：这是基于 `core_functions.csv` 的 `size` 字段的初步并集，未建立 PE section/region 的真实代码分母；部分 CSV 行存在 `size` 与 Ghidra body size / `body_end` 口径差异，不能把该百分比当作完整代码覆盖率。

## 代码区域

- 使用函数起点/当前结束地址，按间隔 > `0x4000` 聚成的高层 region：**209** 个
- 明细：`N1_code_region_map.csv`

## 未分类直接调用目标

- 来自 canonical strict 伪代码、且不属于 strict/pending_clean/partial/secondary/attempted_failed 的目标：**191** 个
- 其中 caller 数最高的几个：

| 地址 | strict caller 数 | 调用次数 |
|---|---:|---:|
| `0x41DB9350` | 5 | 7 |
| `0x41DB9F00` | 2 | 5 |
| `0x412AB8A0` | 2 | 3 |
| `0x412FBA90` | 2 | 3 |
| `0x412CBF50` | 2 | 2 |
| `0x412CE5F0` | 2 | 2 |
| `0x412EA9C0` | 2 | 2 |
| `0x41468BA0` | 2 | 2 |
| `0x41DBE1C0` | 2 | 2 |
| `0x4200AC82` | 2 | 2 |
| `0x42051423` | 2 | 2 |
| `0x414C5AF0` | 1 | 4 |

## 结论

- 项目当前拥有明确的函数总数分母（11781）和代码区域初步分母，但 strict 机械清洁只占函数数 2.72%；不能据此声称完整 DLL 已还原。
- `core_functions.csv` 本身仍缺少数个已知 strict 起点（14 个 strict），N1_function_universe 已把这些起点补入并标记 `in_core_functions_csv=no`；后续需要修正 CSV 导出器。
- 语义置信度尚未建立：strict/pending_clean 的 `semantic_confidence` 为 `unverified`；field/module 级确认应进入后续 N2–N5。
