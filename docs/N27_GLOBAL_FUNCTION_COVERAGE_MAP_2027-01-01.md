# N27 全局函数覆盖地图

日期：2027-01-01  
身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`，32-bit x86 raw mapped image，无 PE 头、无 PDB。

> 编号说明：N25-N28 为新规划编号，与既有 N0-N4 技术基线并行。本文件记录 N27 的全局覆盖地图；N28 尚未开始。

## 1. 结论

- 原始映像共 **13,569 个 4KB 页**，合计 55,578,624 字节。
- 旧 N1/Ghidra 函数表只有 **11,781 个起点**；本轮按原始字节扫描发现 **7,979 个额外代码入口候选**，因此建立 **N27 expanded code-entry universe = 19,760**：
  - N1：11,781
  - 新 `55 8b ec` prologue：7,602
  - 新 SEH handler 入口：341
  - 新显式 entry/stub：4
  - 新 call-target 派生入口：32
- 其中 19,756 个入口位于候选代码区域；4 个 N1 起点位于代码区之外（`0x420E7D56`、`0x4220355E`、`0x42505D3D`、`0x436D05FE`），本轮保留在 legacy N1 数中但标记为可疑/可能误识别。
- **候选代码承载区（broad candidate code regions）共 32,113,608 字节**（R1 普通混合代码区 + R3 混淆/VM 候选区 + R6 尾部 CRT 代码区）。
- **有直接函数/入口证据的页**共 4,828 页，即 **19,775,488 字节**；候选代码承载区中仍有 **3,013 页 / 12,341,248 字节** 没有直接入口/函数体证据，列为 `UNKNOWN_IN_BROAD_CODE` 未知区域。
- 当前 strict 仍为 **321**：
  - `321 / 11,781 = 2.72%`（legacy N1 入口口径）
  - `321 / 19,760 = 1.62%`（N27 expanded entry 口径）
  - strict 函数体并集 **354,486 字节**：
    - / 映像：**0.64%**
    - / broad code regions：**1.10%**
    - / code-evidence pages：**1.79%**
- N1 函数体并集 2,879,756 字节；与 broad code regions 相交后 2,879,681 字节，占 broad code regions **8.97%**，占映像 **5.18%**。

**本轮的核心结论：11,781 不是完整的全映像函数分母；32,113,608 字节也不是纯指令字节数，而是带有数据表/未知页的上界候选代码承载区。后续必须同时报告入口分母、字节分母和未知区比例，不能只报告 321 的单一百分比。**

## 2. 方法

### 2.1 输入与身份

- 原始资源 101：`D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin`
- SHA-256：`682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`
- 大小：55,578,624 字节；基址：`0x412A0000`
- 形态：loader 直接按资源原样复制到 `PAGE_EXECUTE_READWRITE` 内存；没有可审计的 PE section header。因此“可执行区域”只能按映像字节、入口/函数体和代码形态推断，不能冒充原始 section 权限。

### 2.2 入口发现规则

按确定性规则扫描原始字节：

1. N1 原有 11,781 个函数起点；
2. `55 8b ec`（`push ebp; mov ebp, esp`）prologue：全映像 7,774 处，其中 7,602 处不在 N1；
3. `8b 54 24 08 8d 42 0c` 的 SEH handler entry：341 处，全部不在 N1；
4. 入口/stub 显式点：`0x412A0A00`、`0x412A1000`、`0x43354DCB`、`0x44790A00`；
5. canonical strict/pending 伪代码中的直接 call target：574 个唯一目标，其中 32 个在映像内且不属于以上集合，补入 N27 entry universe；1 个目标 `0xBFC8F2C8` 不在映像内，列为无效/外部目标。

说明：

- `8b ff 55 8b ec` 热补丁前缀共 1,165 处，其中 766 处未被 N1 收录；本轮只以其中 `+2` 的 `55 8b ec` 入口计一次，不重复增加入口。
- `55 8b ec` 新入口中有 430 处落在已有 N1 `size` 区间内，已在边界表中保留并标记为重叠候选；它们可能是嵌套函数、异常 funclets 或 N1 body 边界误差，不能直接当作已确认的独立 C++ 函数。
- `0x412A0A00` 是 FemboyLose `neverlose/entry.cpp:3` 明确使用的 `winver_entry_point`；原始 stub 与外部使用点一致。

## 3. 映像区域图

精确区域边界与字节统计见 `baseline/N27_image_region_map.csv`。区域按原始字节密度、入口分布和调用证据划分；R1/R3/R6 是 code-bearing candidate，不代表其中全部字节都是指令。

| 区域 | 起始 | 结束 | 字节 | 类型 | N1 入口 | 新入口 | 说明 |
|---|---|---|---:|---|---:|---:|---|
| R0 | `0x412A0000` | `0x412A0A00` | 2,560 | ZERO | 0 | 0 | 头部零区 |
| R1 | `0x412A0A00` | `0x42059400` | 14,387,712 | CODE_BROAD | 4,777 | 7,746 | 普通 x86 混合代码区；含入口 stub、函数和内嵌表 |
| R2 | `0x42059400` | `0x4252B000` | 5,053,440 | DATA_MIXED | 3 | 0 | 数据/rodata 与零间隙；3 个 N1 起点可疑 |
| R3 | `0x4252B000` | `0x43612000` | 17,723,392 | CODE_BROAD | 7,000 | 225 | 混淆/VM 代码候选区；没有 strict 语义验证 |
| R4 | `0x43612000` | `0x43865000` | 2,437,120 | DATA_MIXED | 1 | 0 | 数据/零间隙；1 个 N1 起点可疑 |
| R5 | `0x43865000` | `0x44790A00` | 15,907,328 | ZERO | 0 | 0 | 大零间隙 |
| R6 | `0x44790A00` | `0x447913C8` | 2,504 | CODE_BROAD | 0 | 8 | 尾部 CRT/stub 代码 |
| R7 | `0x447913C8` | `0x447A0000` | 60,472 | DATA_MIXED | 0 | 0 | 尾部数据/导入/零 |
| R8 | `0x447A0000` | `0x447A1000` | 4,096 | FILL | 0 | 0 | `0x47` 尾部填充 |

区域字节总和：`2,560 + 14,387,712 + 5,053,440 + 17,723,392 + 2,437,120 + 15,907,328 + 2,504 + 60,472 + 4,096 = 55,578,624`。

## 4. 入口分母

### 4.1 N1 与 N27 expanded

| 口径 | 数量 | 说明 |
|---|---:|---|
| N1 legacy entries | 11,781 | Ghidra FunctionManager 导出 + 14 个已知缺失 strict 起点；不完整 |
| N27 new prologue entries | 7,602 | `55 8b ec` 扫描，不在 N1 |
| N27 new SEH entries | 341 | `8b 54 24 08 8d 42 0c` 模式 |
| N27 explicit stub entries | 4 | `0x412A0A00`、`0x412A1000`、`0x43354DCB`、`0x44790A00` |
| N27 new call-target entries | 32 | canonical 直接 call target 未命中 N1/prologue/SEH |
| **N27 expanded entries** | **19,760** | 19,756 在 broad code region；4 个 N1 起点在区外 |
| 其中新增 | 7,979 | 7,602 + 341 + 4 + 32 |

按区域分布：

| 区域 | N1 | 新入口 | 合计 |
|---|---:|---:|---:|
| R1 normal | 4,777 | 7,746 | 12,523 |
| R2 data gap | 3 | 0 | 3 |
| R3 obfuscated | 7,000 | 225 | 7,225 |
| R4 after data | 1 | 0 | 1 |
| R6 tail CRT | 0 | 8 | 8 |
| **总计** | **11,781** | **7,979** | **19,760** |

### 4.2 状态分层

| 状态 | 数量 | 占 19,760 |
|---|---:|---:|
| strict | 321 | 1.62% |
| pending_clean | 17 | 0.09% |
| partial | 12 | 0.06% |
| documented_secondary | 2 | 0.01% |
| attempted_failed | 3 | 0.02% |
| unanalyzed（N1） | 11,426 | 57.83% |
| new_unanalyzed（N27 新增） | 7,979 | 40.38% |
| **合计** | **19,760** | **100%** |

## 5. 函数边界与字节覆盖

- N1 函数体使用 Ghidra `Function.getBody().getNumAddresses()` 的 `size`；`body_end` 有部分行与 `size` 不一致，未把 `body_end` 当作真实连续边界。
- N1 中有 **448 对相邻/重叠**入口出现 `start+size > next_start`，涉及 **120,962 字节**重叠；本轮在边界表中保留，不静默删除。
- N1 函数体区间并集：**2,879,756 字节**；与 broad code regions 相交后 **2,879,681 字节**。
- strict 函数体并集：**354,486 字节**（全部落在 broad code regions）。
- pending_clean 函数体并集：12,117；partial：7,543；strict+pending+partial 合并：**374,136 字节**（/ broad code regions **1.17%**）。

### 5.1 覆盖率分母表

| 指标 | 分子 | 分母 | 比值 |
|---|---:|---:|---:|
| strict 入口 / N1 legacy | 321 | 11,781 | **2.72%** |
| strict 入口 / N27 expanded | 321 | 19,760 | **1.62%** |
| strict 入口 / N27 in-region | 321 | 19,756 | **1.62%** |
| strict 字节 / 映像 | 354,486 | 55,578,624 | **0.64%** |
| strict 字节 / broad code regions | 354,486 | 32,113,608 | **1.10%** |
| strict 字节 / code-evidence pages | 354,486 | 19,775,488 | **1.79%** |
| N1 字节 / 映像 | 2,879,681 | 55,578,624 | **5.18%** |
| N1 字节 / broad code regions | 2,879,681 | 32,113,608 | **8.97%** |
| N1 字节 / code-evidence pages | 2,879,681 | 19,775,488 | **14.56%** |
| strict+pending+partial 字节 / broad code regions | 374,136 | 32,113,608 | **1.17%** |

### 5.2 页级分类

| 页类型 | 页数 | 字节 | 占映像 |
|---|---:|---:|---:|
| `CODE_EVIDENCE` | 4,828 | 19,775,488 | 35.58% |
| `UNKNOWN_IN_BROAD_CODE` | 3,013 | 12,341,248 | 22.21% |
| `DATA` | 1,548 | 6,340,608 | 11.41% |
| `ZERO` | 4,175 | 17,100,800 | 30.77% |
| `ZERO_WITH_SUSPECT_N1_ENTRY` | 1 | 4,096 | 0.007% |
| `SUSPECT_N1_ENTRY_PAGE` | 3 | 12,288 | 0.022% |
| `TRAILING_FILL` | 1 | 4,096 | 0.007% |

`CODE_EVIDENCE` 只表示该页至少有 N1 入口/函数体区间、新的 prologue/EH/explicit/call-target 入口；不等于该页所有字节都已反编译或已验证语义。

## 6. 调用目标索引

canonical strict+pending 伪代码中的直接 `func_0x...` 调用共得到 **574 个唯一目标**：

- **573** 个已映射到 N27 entry universe；
- **1** 个 `0xBFC8F2C8` 不在映像内（见 `core_494d80_41494d80_deobf1.c:97`），列为无效/外部目标；
- 目标状态：`strict` 308、`unanalyzed` 194、`new_unanalyzed` 38、`pending_clean` 17、`partial` 12、`attempted_failed` 3、`documented_secondary` 1、外部 1。

入口 stub 的调用关系：

```text
0x412A0A00 entry stub
  -> 0x44790A00  (call eax; eax=0x44790A00; args base,1,0 via wrapper)
  -> 0x43354DCB  (call eax; eax=0x43354DCB; args base,1,0)

0x44790A00 tail helper stub
  -> 0x4479135C  (call eax; eax=0x4479135C; args base,1,0)

0x4479135C  (clean DllMain-shaped wrapper candidate)
  -> 0x4479134A  (only when [ebp+0xC]-1 == 0)

0x4479134A
  -> 0x44791061
  -> 0x447911C8  (tail jump)
```

`0x4479135C` 的代码形状为 `push ebp; mov ebp,esp; sub [ebp+0xC],1; jne ...; push [ebp+8]; call 0x4479134A; ...; mov eax,1; ret 0xC`，符合 DllMain 风格签名；但没有符号表，不能把“DllMain”当成已确认符号。它至少补上了 N3 中“入口 stub 指向尾部代码/初始化包装器”的缺口。

调用最频繁的 canonical 目标是：

| 目标 | 目标状态 | caller 数 | call sites |
|---|---|---:|---:|
| `0x41DA7C6A` | strict | 106 | 1,202 |
| `0x41DA7CE4` | strict | 106 | 1,196 |
| `0x41DA7E9B` | strict | 95 | 589 |
| `0x41B89800` | strict | 95 | 569 |
| `0x42026D1B` | strict | 19 | 146 |

这说明 N26 中观察到的 TLS epoch 帮助函数在 canonical 伪代码里也有极高的调用密度，但高调用计数不等于语义已确认。

## 7. 未知区域索引

`baseline/N27_unknown_regions.csv` 收录候选代码承载区中没有直接入口/函数体证据的连续页段，共 **919 段**，合计 **3,013 页 / 12,341,248 字节**。

最大的 10 段：

| ID | 起始 | 结束 | 页数 | 字节 | 区域 |
|---|---|---|---:|---:|---|
| U0104 | `0x41639000` | `0x41741000` | 264 | 1,081,344 | R1 |
| U0211 | `0x41CC9000` | `0x41D9E000` | 213 | 872,448 | R1 |
| U0205 | `0x41BC5000` | `0x41C53000` | 142 | 581,632 | R1 |
| U0210 | `0x41C79000` | `0x41CC7000` | 78 | 319,488 | R1 |
| U0244 | `0x42559000` | `0x42599000` | 64 | 262,144 | R3 |
| U0103 | `0x41617000` | `0x41638000` | 33 | 135,168 | R1 |
| U0887 | `0x43531000` | `0x4354F000` | 30 | 122,880 | R3 |
| U0075 | `0x4151B000` | `0x41535000` | 26 | 106,496 | R1 |
| U0837 | `0x433BB000` | `0x433D5000` | 26 | 106,496 | R3 |
| U0101 | `0x415F1000` | `0x41609000` | 24 | 98,304 | R1 |

这些未知区不能一律当作数据。例如 U0103 覆盖的 `0x41620000`、U0104 覆盖的 `0x41650000` 和 `0x416A0000` 等位置存在明显函数代码；因此必须把它们作为“候选代码/混合区”保留，继续做入口和边界验证，而不是从分母中删掉。

## 8. 局限

- 没有 PE 头/section table/PDB；区域边界为字节级推断，不是原始 section 权限。
- R1、R3 是混合候选区，包含数据表、对齐填充和未识别页；`broad code regions` 是上界，不是纯代码字节数。
- N1 11,781 不完整；N27 expanded 19,760 包含 EH funclets、嵌套 prologue 和入口 stub，不能与“源级 C++ 函数”一一等价。
- N1 自身存在 448 对区间重叠（120,962 字节）；新 prologue 中有 430 个落在 N1 已记录的 size 区间内。
- R3 的 7,000 个 N1 起点全部是 unanalyzed；混淆/VM 代码没有语义验证。
- 所有结论均为静态分析；未运行、未注入、未修改原始资源 101。

## 9. 后续建议

1. 以 N27 expanded 入口（19,760）和 broad code regions（32,113,608）作为 N28 全局架构整合的分母；在报告 progress 时同时列出 legacy N1（11,781）以保持历史可比。
2. 优先处理最大的 `UNKNOWN_IN_BROAD_CODE` 段（尤其 U0104/U0211/U0205），用递归入口/调用目标补全边界。
3. 对 341 个 SEH handler 与 430 个重叠 prologue 进行类别化，区分真实函数入口、异常 funclets 与 N1 body 边界误差。
4. 对 R3 混淆区只做可达性/入口/调用目标索引，不把 7,000 个 Ghidra 起点伪装成已重建函数。

## 10. 产物

- `baseline/N27_image_region_map.csv`
- `baseline/N27_page_map.csv`
- `baseline/N27_function_boundaries.csv`
- `baseline/N27_call_targets.csv`
- `baseline/N27_unknown_regions.csv`
- `baseline/N27_coverage_summary.json`
- `scripts/build_n27_coverage_map.py`
