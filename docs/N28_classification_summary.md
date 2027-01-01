# N28 Classification Summary

日期：2027-01-01  
研究范围：N27 expanded entry universe 19,760 个候选入口；只读静态分类。

## 1. 输入基线

- 映像：55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。
- 输入本地 commit：`33b44d56c9fd3323dc361299bc714e3ad935a78a`；GitHub main：`313594fbcdf5b743023016c0744745101a472cd9`；baseline tree：`ed7ba39a12865db8e1e6777b74f6c4df3ef91e28`。
- N27 入口索引：`baseline/N27_function_boundaries.csv`（19,760 行）；调用目标：`N27_call_targets.csv`（574 行）。
- N27 输入一致性检查：PASS；`sofiettes/Neverlose-Blue-cheat-reconstructed` 统计未混入。

## 2. 入口分类统计

| 类别 | 名称 | 数量 | 占 19,760 | 定义 |
|---|---|---:|---:|---|
| A | Confirmed Function Entry | 9519 | 48.17% | independent function entry with multiple evidence signals |
| B | SEH / Exception Entry | 341 | 1.73% | exception handler / exception-related entry, kept separate from normal functions |
| C | Stub / Thunk / Wrapper | 309 | 1.56% | forwarding stub, thunk, wrapper, or documented shim/gate |
| D | Internal Code Entry | 3 | 0.02% | entry inside another function body with direct-call evidence; internal/local target |
| E | Duplicate / Alias | 1137 | 5.75% | overlapping entry candidate inside another N1 function body; alias/overlap status |
| F | Invalid / Out of Region | 4 | 0.02% | outside N27 broad code region or otherwise not usable as a function entry candidate |
| G | Unresolved | 8447 | 42.75% | static evidence insufficient to assign a stronger primary class |
| **合计** | | **19760** | **100.00%** | |

分类为互斥主类；辅助标签保存在每个入口的 `auxiliary_tags` 中。N27 地址唯一，`duplicate_address` 全部为 `no`，因此 E 类主要代表进入其他 N1 函数体区间的重叠入口候选，而非重复地址。

## 3. 来源 × 主类

| 来源 | A | B | C | D | E | F | G | 合计 |
|---|---:|---:|---:|---:|---:|---:|---:|---:|
| `ghidra_n1` | 3234 | 0 | 304 | 3 | 707 | 4 | 7529 | 11781 |
| `prologue_55_8bec` | 6254 | 0 | 2 | 0 | 430 | 0 | 916 | 7602 |
| `seh_handler_pattern` | 0 | 341 | 0 | 0 | 0 | 0 | 0 | 341 |
| `explicit_stub` | 0 | 0 | 2 | 0 | 0 | 0 | 2 | 4 |
| `call_target_derived` | 31 | 0 | 1 | 0 | 0 | 0 | 0 | 32 |
| **合计** | **9519** | **341** | **309** | **3** | **1137** | **4** | **8447** | **19760** |

## 4. 置信度与辅助结构

- 置信度：high 1001，medium 9172，low 9587。
- 位于 N27 broad code region 的入口：19756；区外：4。
- 与其他 N1 函数体区间重叠：1159；重复地址：0。
- 有 N27 直接调用目标的入口：573；有原始 E8 调用引用的入口：12497；有 E9 跳入引用的入口：2327。

## 5. 四个区外入口

- `0x420E7D56`：RVA `0x00E47D56`，N1 size `13`，region `R2_data_gap`，page `SUSPECT_N1_ENTRY_PAGE`，分类 `F`（Invalid / Out of Region），confidence `high`。
- `0x4220355E`：RVA `0x00F6355E`，N1 size `14`，region `R2_data_gap`，page `SUSPECT_N1_ENTRY_PAGE`，分类 `F`（Invalid / Out of Region），confidence `high`。
- `0x42505D3D`：RVA `0x01265D3D`，N1 size `34`，region `R2_data_gap`，page `ZERO_WITH_SUSPECT_N1_ENTRY`，分类 `F`（Invalid / Out of Region），confidence `high`。
- `0x436D05FE`：RVA `0x024305FE`，N1 size `14`，region `R4_after_data`，page `SUSPECT_N1_ENTRY_PAGE`，分类 `F`（Invalid / Out of Region），confidence `high`。

详见 `docs/N28_false_positive_review.md`。

## 6. 574 个调用目标核验

- 唯一目标：574；精确映射到 N27 入口起点：573；映射到入口内部：0；映像外 unresolved：1。
- 映像外目标：0xBFC8F2C8；未自动判为无效，保留 out-of-image/unresolved 属性。
- 573 个精确映射目标的类别分布：{'A': 561, 'C': 8, 'D': 3, 'G': 1}；另 1 个映像外目标保留 out-of-image/unresolved，不混入 573 类别分布。

逐项见 `baseline/N28_call_target_reconciliation.csv`。

## 7. 结论

- 19,760 个 N27 候选已全部登记并按互斥主类分类，分类数量加总为 19,760。
- N27 的 `55 8b ec` 新入口、SEH handler、explicit stub 和 call-target 来源均保留；没有覆盖或修改 N1/N25/N26/N27 历史文件。
- 未确认入口保留 G Unresolved；没有把候选入口数量称为真实独立函数总数。
