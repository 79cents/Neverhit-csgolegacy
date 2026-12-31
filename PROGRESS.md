# 进度快照

生成时间：2026-12-31（Asia/Shanghai）  
核心锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## Canonical strict 表

- 文件：`docs/CORE_CONTROL_GRAPH_2026-12-31.md`
- 唯一函数数：**221**
- 验证：
  - `table rows 221 unique addrs 221`
  - `problems 0`
  - `rows 221 unique 221`
  - `sec2 rows 223 unique 223`
- 这 221 个函数在 Ghidra 日志中均无 `pcode error` / `decompile failed` / `overlaps instruction` / `Bad instruction` / `Could not follow`。

## 最近完成的关键链

### Round 18（8 个）

- `0x4136DF20` point scalar / `fc_point_scalar`
- `0x4136F1D0` without-target trace / `fc_scalar_trace` secondary
- `0x4136FFA0` primary trace / `fc_scalar_trace` primary
- `0x413715B0` exit finding / `fc_point_scalar_exit`
- `0x41371D00` scalar loss / `fc_point_scalar_loss`
- `0x413724B0` target/point gate / `fc_point_scalar_target_gate`
- `0x4149C000` candidate population body（252 rows）
- `0x414B4220` candidate entry collection/filtering（349 rows）

### Round 19（16 个）

Candidate collection 8 个：

- `0x4149F8D0` fast history selection/displacement（157 rows）
- `0x414A5310` windowed ring collection（135 rows）
- `0x41494A40` successive minimum-distance filter（131 rows）
- `0x41496430` fallback selection/latest-entry append（102 rows）
- `0x414AB700` ordinary clone/filter/ordered output（561 rows）
- `0x414F21D0` interval condition（20 rows）
- `0x414961E0` fallback predicate/window call（82 rows）
- `0x414AE530` pointer-vector resize（100 rows）

Constructor/history major 6 个：

- `0x413F9580` history reverse/ring search（498 rows）
- `0x413F9E00` history selection/correction/rotation（555 rows）
- `0x41400BF0` ordinary window helper（120 rows）
- `0x4148B3B0` record initialization/metadata gates（305 rows）
- `0x4149B660` candidate constructor（411 rows）
- `0x414A4EC0` growth/insertion/record moves（169 rows）

History matrix 2 个：

- `0x413F4620` special translation/rotation wrapper（23 rows）
- `0x413F4A00` matrix adjustment（201 rows）

## Round 20 最新产物（尚未合并进 canonical graph）

以下 **17 个**函数已成功生成无 overlap/jumptable 警告的 `.c` 文件，日志无 pcode error；但目前 canonical graph 仍停留在 221，待下一轮统一更新：

- `0x412A6C90` point sample bank initializer
- `0x41478390` default point insertion and vector growth
- `0x4148EB00` nested four-vector destruction
- `0x41490890` point policy adjustment
- `0x41490FA0` reference-driven point generation
- `0x41495330` transformed-box point generation
- `0x4149C450` endpoint point generation
- `0x4149DE20` nested four-vector move assignment
- `0x4149F0B0` capsule helper（ray trace transforms）
- `0x414AC630` capsule-point generation
- `0x414B3FC0` worker probe helper
- `0x414F2240` candidate worker condition
- `0x414F3560` primitive helper
- `0x414F62C0` point-ray test
- `0x415730C0` translated matrix
- `0x41573520` angles to matrix
- `0x41574990` matrix to angles

待修复：

- `0x414AB0B0` eligibility gates：已 patch 3 个 guard，但当前反编译仍报 `pcode error ... Could not follow disassembly flow`，需继续诊断。对应失败输出为 `pseudocode/core_4ab0b0_414ab0b0_deobf1.c`。

完成上述 17+1 后严格函数数预计达到 239（仍需以实际验证结果为准）。

## 剩余 partial（不计入 strict 表）

- `0x42050725`
- `0x41B71C70`
- `0x4200C9A0`
- `0x41559570`
- `0x41B70900`
- `0x41B71C00`

## 原版源码/PDB 状态

- 尚未取得 Neverlose 原版核心源码或 PDB。
- 已核验的最强一手参考：
  - FemboyLose：`neverlose/bins/nl.bin` 与资源 101 逐字节相同（55,578,624 字节，SHA-256 一致）。
  - Neverlose-Blue-cheat-reconstructed：包含 `source_core_reference` 明确指向同一 SHA/base 的地址级重建，但文档明确不是原版产品源码。
- 因此当前所有 `.c` 都是 Ghidra 反编译/重建结果，不应标注为原版源码。

## 继续工作建议

1. 修复 `0x414AB0B0`，再统一把 18 个 Round 20 函数写入 canonical graph 并运行验证。
2. 继续补齐 Blue 文档中尚未覆盖的函数，例如 `0x4149F0B0`、`0x414AC630` 等 point construction/ray trace 链，以及 `0x41A39380`、`0x41927920` 等外部 writer/注册器。
3. 处理 6 个 partial 中可见的未恢复跳转表/重叠指令。
4. 继续检索原版源码/PDB，但只把验证过的材料当作原码。
