# 四个 aim_ack 发射端的严格反编译清理：0x414B5C80、0x414BB980、0x414BC540、0x414BE850

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮解决了四个 aim_ack 发射端的检查 guard 问题，使其伪代码全部达到严格 CFG 清洁标准。此前这四者分别因 `Could not recover jumptable`、跳表 sanity check 或 pcode error 停留在 partial。

## 1. 根因：遗漏了“进入 PEB 块前”的 checksum guard

四个函数都包含两层 checksum 结构：

1. 第一层：`cmp [mem], ecx; je <PEB 块入口>`；不相等时落入垃圾代码，最终 `jmp reg`，被 Ghidra 误判为未恢复跳转表。
2. 第二层：PEB 校验值写入后 `cmp [mem], ecx; je <有效路径>`；此前已经修补，但第一层未修补，垃圾路径仍然可达。

本轮补上第一层：

| 函数 | 第一层 `je` 修补地址 | 目标 | 此前已修补的第二层 |
|---:|---:|---:|---:|
| `0x414B5C80` | `0x414B5F87` | `0x414B5FAE` | `0x414B5FF6` |
| `0x414BB980` | `0x414BBBB7` | `0x414BBBE8` | `0x414BBC3D` |
| `0x414BC540` | `0x414BCAF3` | `0x414BCB2B` | `0x414BC788`、`0x414BCB73` |
| `0x414BE850` | `0x414BEB2B` | `0x414BEB5D` | `0x414BEBA5` |

全部为 `je → jmp`（`74 → EB`）。修补后 PEB 块及其垃圾 `jmp reg` 路径不可达，未恢复跳转表警告与 `Bad instruction` 均消失。

## 2. 0x414B5C80：`unregistered shot`

- 最终分析副本：`target_core_b5c80_deobf2.bin`
- SHA-256：`04d6cc1393874154b936bcf508542d29b1b4f074eaa1703131f88c956684b56d`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_b5c80_414b5c80_deobf2.c`
- Ghidra 头部：函数大小 **3,228 字节**；346 行、10,259 字节；无 pcode error、无 bad instruction、无未恢复跳表。
- 剩余警告：Unable to track spacebase fully for stack、global overlap、deadcode。
- 共 2 处 guard 修复（`0x414B5F87`、`0x414B5FF6`）。
- 关键证据：
  - 第 183–186 行构造 `unre` + `gist` + `ered` + ` sho`，后续补 `t` → `unregistered shot`；
  - 第 192 行写字段名 `state`；
  - 第 197–211 行构造 `weapon_handle`、`wanted_hitgroup`、`wanted_damage`；
  - 第 220–245 行构造 `backtrack`、`hitchance`；
  - 第 274 行构造 `target`；
  - 第 315 行调用 `func_0x413eef10(0x2B687D4A)`，即 aim_ack 事件派发。

## 3. 0x414BB980：`player death`

- 最终分析副本：`target_core_bb980_deobf2.bin`
- SHA-256：`ce2e592a28d3abef23e71c22014747569ed0be6329b12fd441b0d769cf2826fe`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_bb980_414bb980_deobf2.c`
- Ghidra 头部：函数大小 **2,780 字节**；296 行、8,742 字节；无 pcode error、无 bad instruction、无未恢复跳表。
- 剩余警告：spacebase、global overlap、deadcode。
- 共 2 处 guard 修复（`0x414BBBB7`、`0x414BBC3D`）。
- 关键证据：
  - 第 135–137 行构造 `play` + `er d` + `eath` → `player death`；
  - 第 140 行写 `state`；
  - 第 146–188 行构造 `wanted_hitgroup`、`wanted_damage`、`backtrack`、`hitchance`；
  - 第 217 行构造 `target`；
  - 第 256 行调用 `func_0x413eef10(0x2B687D4A)`。

## 4. 0x414BC540：`unregistered shot`

- 最终分析副本：`target_core_bc540_deobf3.bin`
- SHA-256：`dc467fc227725f6a2c4401b506ecd5354dea907b6d47d61ebf104f47d0dd343b`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_bc540_414bc540_deobf3.c`
- Ghidra 头部：函数大小 **4,437 字节**；489 行、18,670 字节；无 pcode error、无 bad instruction、无未恢复跳表。
- 剩余警告：spacebase、global overlap、deadcode。
- 累计 9 处 guard 修复：
  - 3 个 `cmp ...,0x2FFFF/0x3FFFF; ja`：`0x414BC59D`、`0x414BC5E7`、`0x414BC8A0`；
  - 2 个 PEB 结果 `je`：`0x414BC788`、`0x414BCB73`；
  - 3 个扩展尾部 `ja`：`0x414BD522`、`0x414BD5E0`、`0x414BD68E`；
  - 本轮新增第一层 checksum `je`：`0x414BCAF3`。
- 关键证据：
  - 第 322–325 行构造 `unre` + `gist` + `ered` + ` sho`，补 `t` → `unregistered shot`；
  - 第 331 行写 `state`；
  - 第 336–384 行构造 `weapon_handle`、`wanted_hitgroup`、`wanted_damage`、`backtrack`、`hitchance`；
  - 第 413 行构造 `target`；
  - 第 454 行调用 `func_0x413eef10(0x2B687D4A)`。

## 5. 0x414BE850：`death`

- 最终分析副本：`target_core_be850_deobf2.bin`
- SHA-256：`bc24ad2f50e77bd51dd523abbaf707691b8bb45586653c409129198c556addad`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_be850_414be850_deobf2.c`
- Ghidra 头部：函数大小 **3,009 字节**；326 行、9,656 字节；无 pcode error、无 bad instruction、无未恢复跳表。
- 剩余警告：spacebase、global overlap、deadcode。
- 共 2 处 guard 修复（`0x414BEB2B`、`0x414BEBA5`）。
- 关键证据：
  - 第 169 行构造 `deat` + `h` → `death`；
  - 第 174 行写 `state`；
  - 第 179–227 行构造 `weapon_handle`、`wanted_hitgroup`、`wanted_damage`、`backtrack`、`hitchance`；
  - 第 256 行构造 `target`；
  - 第 297 行调用 `func_0x413eef10(0x2B687D4A)`。

## 6. aim_ack 状态写端汇总（更新）

| 函数 | state 字符串 | 事件派发调用行 |
|---:|---|---:|
| `0x414B5C80` | `unregistered shot` | 315 |
| `0x414BB980` | `player death` | 256 |
| `0x414BC540` | `unregistered shot` | 454 |
| `0x414BE850` | `death` | 297 |
| `0x414C0A50` | `spread` / `correction` / `prediction error` / `backtrack failure` / `damage rejection` | 995（raw immediate 0x414C36F2） |

- 目前 8 种 state 字符串均已定位到明确写端：`spread`、`correction`、`prediction error`、`backtrack failure`、`damage rejection`、`unregistered shot`、`player death`、`death`。
- 核心中仍无 `misprediction` 字面量；`0x414C0A50` 内部码 2/3 落入 `prediction error` 分支。
- 所有发射端都在构造 payload 后调用 `0x413EEF10(0x2B687D4A)`。

## 7. 0x414B99E0：后续已清理

- 先在 `0x414B9BFF` 补了第一层 checksum guard（`je → jmp 0x414B9C26`），随后又补齐：
  - `0x414B9CE5`：`jne → jmp`；
  - `0x414B9D33`：`7E 0B → 90 90`；
  - `0x414B9D3E`：`jle → jmp 0x414B9D67`。
- 最终伪代码 `core_b99e0_414b99e0_deobf3.c`，172 行；已无 pcode error、无指令重叠、无未恢复跳表，计入严格表。
- 详见 `CORE_B99E0_VECTOR_HELPER_2026-12-31.md`。

## 8. 验证状态

- 严格 CFG 清洁函数累计 **105 个唯一函数**。
- 本轮四个函数日志复查：
  - `core_b5c80_414b5c80_deobf2.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行；
  - `core_bb980_414bb980_deobf2.log`：0 行；
  - `core_bc540_414bc540_deobf3.log`：0 行；
  - `core_be850_414be850_deobf2.log`：0 行。
- 105 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`。

## 9. 下一步

1. 利用四个发射端的干净伪代码，完整枚举 payload 字段及其来源（state、weapon_handle、wanted_hitgroup、wanted_damage、backtrack、hitchance、target 等）。
2. 继续串 `candidate+0xE4` → `0x414BA1E0` pending-shot → `0x414C0590` → `0x414C0A50` 的参数路径。
3. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
