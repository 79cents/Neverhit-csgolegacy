# Candidate storage、eligibility 与 matrix helper 严格化（Round 20，第二批 6 个）

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 1. 0x4148EB00：Nested four-vector destruction

- 原始资源 101，无 patch；`core_48eb00_4148eb00_deobf0.c`，41 行；Ghidra 大小 **247 字节**；无 pcode error。
- 调用 4 次、1 个唯一目标：`0x41DA7BF3`×4（deallocator）。
- 逻辑：按 reverse order 析构 4 个 nested vector（offset `+0x24`、`+0x18`、`+0x0C`、`+0x00` 三字段组）；非空 begin 时用 `capacity-begin` 计算释放长度，size > 0xFFF 时 alignment 从 16 升到 32，调用 `0x41DA7BF3` 后清空对应三字段。对应 `CANDIDATE_STORAGE.md` 的 76-row body。

## 2. 0x4149DE20：Nested four-vector move assignment

- 原始资源 101，无 patch；`core_49de20_4149de20_deobf0.c`，70 行；Ghidra 大小 **418 字节**；无 pcode error。
- 调用 4 次、1 个唯一目标：`0x41DA7BF3`×4。
- 逻辑：`in_ECX == param_1` 时直接返回；否则先释放目标四个 nested vector 的旧所有权，再依次复制源四组三字段并把源三字段清零，保留原版 chunk 顺序与 self-move 行为。对应 `CANDIDATE_STORAGE.md` 的 118-row body。

## 3. 0x414AB0B0：Eligibility gates and raw return

- 最终副本：`target_core_4ab0b0_deobf2.bin`
- SHA-256：`393870C9E320839218E5BEE09D81F973B90DD41973FB588B148DB6BB0D7AD601`
- 伪代码：`core_4ab0b0_414ab0b0_deobf2.c`，102 行；Ghidra 大小 **995 字节**；无 pcode error。
- 修复：
  - guard `0x414AB1BF`、`0x414AB2E0`、`0x414AB37C`（原 `ja→jmp`）；
  - `0x414AB0F0` `jne→jmp 0x414AB170`，消除首个 junk 路径；
  - `0x414AB140` junk 块改写为 `jmp 0x414AB268`（false return），保留 `n<=0`/`n>max` 的 false 分支语义；
  - 尾部 guard `0x414AB41A` `ja→jmp`。
- 调用 20 次、6 个唯一目标：`0x41B70940`、`0x41B70A30`、`0x41B89800`×3、`0x41DA7C6A`×6、`0x41DA7CE4`×6、`0x41DA7E9B`×3。
- 逻辑：eligibility gates；按 virtual call、live index/limit、signed property、local-pointer 域、relation `0x41B70A30`、后续 byte/flag 门控与最终 type-byte 比较决定返回；原始返回值和高位语义保留。对应 `CANDIDATE_ELIGIBILITY.md` 的 91-row body。

## 4. 0x415730C0：Translated matrix

- 原始资源 101，无 patch；`core_5730c0_415730c0_deobf0.c`，48 行；Ghidra 大小 **487 字节**；无 pcode error。
- 调用 6 次、2 个唯一目标：`0x42030390`×3、`0x420338D0`×3。
- 逻辑：把输入 Euler angles 乘 `_DAT_4206D040`（度转弧度）后调用 3 次 sin/cos 构造 3×4 rotation matrix；不同于 `0x41573520` 的地方是把 `param_3` 的 x/y/z 写入矩阵 `+0xC/+0x1C/+0x2C` 平移列。对应 `CANDIDATE_HISTORY.md` 的 107 rows。

## 5. 0x41573520：Angles to matrix

- 原始资源 101，无 patch；`core_573520_41573520_deobf0.c`，45 行；Ghidra 大小 **449 字节**；无 pcode error。
- 调用 6 次、2 个唯一目标：`0x42030390`×3、`0x420338D0`×3。
- 逻辑：与 `0x415730C0` 共享 3×4 rotation matrix 计算，但 `+0xC/+0x1C/+0x2C` 平移列写 0.0；使用 `_DAT_4205A560` XOR 处理符号位。对应 `CANDIDATE_HISTORY.md` 的 98 rows。

## 6. 0x41574990：Matrix to angles

- 原始资源 101，无 patch；`core_574990_41574990_deobf0.c`，41 行；Ghidra 大小 **374 字节**；无 pcode error。
- 调用 5 次、1 个唯一目标：`0x4202F7D0`×5（atan2 类函数）。
- 逻辑：读取 3×4 矩阵的前两列/平移列，计算 `sqrt(m4^2 + m0^2)`；小角度分支与正常分支分别调用 atan2 提取 pitch/yaw/roll，结果乘度数常量后写入 `param_2`。对应 `CANDIDATE_HISTORY.md` 的 82 rows。

## 验证

- 6 个函数 Ghidra 日志中 `pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` 均为 0 行。
- 最终伪代码无 overlap/jumptable 警告（仅允许的 global overlap/deadcode 警告）。
- `0x414AB0B0` 经过 `deobf0`（3 guard）→ `deobf1`（遗留 junk/overlap）→ `deobf2`（5 处 patch + false-return block）后通过；最终选择 `deobf2` 作为严格版本。
