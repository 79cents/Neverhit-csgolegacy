# N28 False Positive Review

日期：2027-01-01  
范围：N27 四个代码区外 N1 起点。保留原地址，不删除、不改写 N1/N27 历史文件。

## 结论

四个地址均落在映像有效地址范围内，但都不在 N27 broad code regions（R1/R3/R6）内；没有 N27 直接调用目标，代码边界与字节内容不支持独立函数入口。四者统一归入 **F Invalid / Out of Region**，置信度 high，并保留为历史 N1 false-positive review 记录。

| 地址 | RVA | N1 size/status | N27 region | 页分类 | 首字节证据 | raw E8 | raw E9 | raw ptr | 分类 |
|---|---|---|---|---|---|---:|---:|---:|---|
| `0x420E7D56` | `0x00E47D56` | 13/unanalyzed | R2_data_gap | SUSPECT_N1_ENTRY_PAGE | 28bcd7bae7a5d9bad27814c8f186ed25 | 0 | 0 | 1 | **F Invalid / Out of Region** |
| `0x4220355E` | `0x00F6355E` | 14/unanalyzed | R2_data_gap | SUSPECT_N1_ENTRY_PAGE | 0000000000000000000001000000ffff | 0 | 1 | 0 | **F Invalid / Out of Region** |
| `0x42505D3D` | `0x01265D3D` | 34/unanalyzed | R2_data_gap | ZERO_WITH_SUSPECT_N1_ENTRY | 00000000000000000000000000000000 | 0 | 0 | 1 | **F Invalid / Out of Region** |
| `0x436D05FE` | `0x024305FE` | 14/unanalyzed | R4_after_data | SUSPECT_N1_ENTRY_PAGE | f54ed13d04035f740d009d00cecf0c00 | 0 | 0 | 1 | **F Invalid / Out of Region** |

## 逐项审查

### `0x420E7D56`

- RVA：`0x00E47D56`；N1：`FUN_420e7d56`，size `13`，status `unanalyzed`。
- N27 region：`R2_data_gap`；N27 page class：`SUSPECT_N1_ENTRY_PAGE`。
- 地址有效：true；位于 N27 broad code region：false。
- 首 16 字节：`28bcd7bae7a5d9bad27814c8f186ed25`；Capstone 首指令：`sub byte ptr [edi + edx*8 - 0x265a1846], bh; mov edx, 0xc81478d2 `。
- direct call：N27=0，raw E8=0，raw E9=0，raw 4-byte pointer=1；pointer sites=0x413C2304。
- 分类：**F Invalid / Out of Region**，confidence `high`。
- 说明：outside N27 broad code region; retained, not deleted; bytes/page do not support an independent function entry。

### `0x4220355E`

- RVA：`0x00F6355E`；N1：`FUN_4220355e`，size `14`，status `unanalyzed`。
- N27 region：`R2_data_gap`；N27 page class：`SUSPECT_N1_ENTRY_PAGE`。
- 地址有效：true；位于 N27 broad code region：false。
- 首 16 字节：`0000000000000000000001000000ffff`；Capstone 首指令：`add byte ptr [eax], al; add byte ptr [eax], al `。
- direct call：N27=0，raw E8=0，raw E9=1，raw 4-byte pointer=0；pointer sites=none。
- 分类：**F Invalid / Out of Region**，confidence `high`。
- 说明：outside N27 broad code region; retained, not deleted; bytes/page do not support an independent function entry。

### `0x42505D3D`

- RVA：`0x01265D3D`；N1：`FUN_42505d3d`，size `34`，status `unanalyzed`。
- N27 region：`R2_data_gap`；N27 page class：`ZERO_WITH_SUSPECT_N1_ENTRY`。
- 地址有效：true；位于 N27 broad code region：false。
- 首 16 字节：`00000000000000000000000000000000`；Capstone 首指令：`add byte ptr [eax], al; add byte ptr [eax], al `。
- direct call：N27=0，raw E8=0，raw E9=0，raw 4-byte pointer=1；pointer sites=0x429FCCCD。
- 分类：**F Invalid / Out of Region**，confidence `high`。
- 说明：outside N27 broad code region; retained, not deleted; bytes/page do not support an independent function entry。

### `0x436D05FE`

- RVA：`0x024305FE`；N1：`FUN_436d05fe`，size `14`，status `unanalyzed`。
- N27 region：`R4_after_data`；N27 page class：`SUSPECT_N1_ENTRY_PAGE`。
- 地址有效：true；位于 N27 broad code region：false。
- 首 16 字节：`f54ed13d04035f740d009d00cecf0c00`；Capstone 首指令：`cmc; dec esi `。
- direct call：N27=0，raw E8=0，raw E9=0，raw 4-byte pointer=1；pointer sites=0x425FA566。
- 分类：**F Invalid / Out of Region**，confidence `high`。
- 说明：outside N27 broad code region; retained, not deleted; bytes/page do not support an independent function entry。

## 保留规则

- 四个地址仍在 `N28_expanded_entry_ledger.csv` / `N28_entry_classification.csv` 中，主类为 F；不从总数中删除。
- 不把这些地址计入已确认函数数，也不推断其原始来源；仅记录“位于有效映像地址范围但落在 N27 candidate code region 之外，且证据不足”。
