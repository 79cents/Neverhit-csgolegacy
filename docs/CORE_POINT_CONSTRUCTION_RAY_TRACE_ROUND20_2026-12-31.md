# Point construction、ray trace 与 worker 条件严格化（Round 20，第一批 12 个）

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 1. 0x412A6C90：Point sample bank initializer

- 最终副本：`target_core_2a6c90_deobf1.bin`
- SHA-256：`53CE030F9E0F7FAF9A6BB3EEE516F84E528ED180BCF58AFAA5593B34C0C256DA`
- 伪代码：`core_2a6c90_412a6c90_deobf1.c`，172 行；Ghidra 大小 **1,167 字节**；无 pcode error。
- 1 处 PEB 内层 `je` 修复：`0x412A6F11`（74→EB）。
- 调用 15 次、6 个唯一目标：`0x412A53C0`×6、`0x412EA1B0`、`0x42030390`×2、`0x420338D0`×2，以及 TLS/锁辅助。
- 逻辑：查询 native mode，按归一化值与缓存 byte 比较，必要时重新生成 256 条 24 字节 sample row；每条 row 包含两个 radial 值与四个 angle-derived 值，mode 决定第二次 radial/angle 的调用顺序；rows 以 1..256 seed。对应 Neverlose-Blue `fc_point_sample_bank` 的 ordinary bank initializer。

## 2. 0x41478390：Default point insertion and vector growth

- 原始资源 101，无 patch；`core_478390_41478390_deobf0.c`，108 行；Ghidra 大小 **405 字节**。
- 调用 7 次、5 个唯一目标：`0x41DA7B7C`×2、`0x41DA7BE5`、`0x4200C9A0`×2、`0x412A24C0`、`0x42028CEF`。
- 逻辑：默认 point 插入与 vector growth；每个插入点初始化 0x50 字节，清空 vector/flag，写 `+0x2C=-1`、`+0x30=INT_MAX`、`+0x34/+0x38/+0x3C=-1.0f` 并清 128-bit mask；快速路径先初始化并发布 slot，增长路径构造新点、复制范围、释放旧块并按 begin/end/capacity 顺序发布。
- Blue 对应：`0x41478390`（Default point insertion and vector growth，136 rows）。

## 3. 0x41490890：Point policy adjustment

- 原始资源 101，无 patch；`core_490890_41490890_deobf0.c`，379 行；Ghidra 大小 **1,788 字节**。
- 调用 6 次、2 个唯一目标：`0x414F62C0`×5、`0x41DA7C5C`。
- 逻辑：使用真实 `0x414F62C0` point-ray test 对候选/采样点做最终 policy adjustment；包含阈值、category bank、早期返回和 SSE/ray geometry 顺序。对应 Neverlose-Blue `fc_point_policy_adjust`。

## 4. 0x41490FA0：Reference-driven point generation

- 原始资源 101，无 patch；`core_490fa0_41490fa0_deobf0.c`，303 行；Ghidra 首段大小 **287 字节**（CSV body 范围到 `0x4149162E`）。
- 调用 5 次、4 个唯一目标：`0x412AF300`、`0x41478390`×2、`0x4149ED20`、`0x41DA7C5C`。
- 逻辑：reference-driven point generation；读取参考 driven 输入与 scale policy `0x4149ED20`，插入多个点（`0x41478390`×2），失败路径走 `0x412AF300`。对应 `POINT_CONSTRUCTION.md` 的 404 rows。

## 5. 0x41495330：Transformed-box point generation

- 原始资源 101，无 patch；`core_495330_41495330_deobf0.c`，215 行；Ghidra 首段大小 **442 字节**（CSV body 到 `0x41495733`）。
- 调用 5 次、3 个唯一目标：`0x41478390`×3、`0x4149ED20`、`0x412AF300`。
- 逻辑：transformed-box point generation；使用 scale policy 计算 8 个盒角/变换点并调用 point insertion 三次，保留 packed transform/SSE 操作顺序。对应 `POINT_CONSTRUCTION.md` 的 251 rows。

## 6. 0x4149C450：Endpoint point generation

- 原始资源 101，无 patch；`core_49c450_4149c450_deobf0.c`，192 行；Ghidra 首段大小 **255 字节**（CSV body 到 `0x4149C6A3`）。
- 调用 4 次、2 个唯一目标：`0x41478390`×3、`0x412AF300`。
- 逻辑：endpoint point generation；从两端点/半径构造候选点并调用 `0x41478390` 插入；失败路径 `0x412AF300`。对应 `POINT_CONSTRUCTION.md` 的 154 rows。

## 7. 0x4149F0B0：Capsule helper

- 原始资源 101，无 patch；`core_49f0b0_4149f0b0_deobf0.c`，220 行；Ghidra 大小 **2,071 字节**；无内部 `func_*` 调用（SSE/FP 算术内联）。
- 逻辑：capsule/ray 几何 helper；处理 degenerate sphere、parallel/skew rays、inside case 与 cold end caps；保留 projection、residual 与 raw radius 比较的 SSE 操作顺序。对应 `RAY_TRACE_TRANSFORMS.md` 的 capsule helper（与 `0x414AC630` 共享 493-row capsule arithmetic）。

## 8. 0x414AC630：Capsule-point generation

- 原始资源 101，无 patch；`core_4ac630_414ac630_deobf0.c`，647 行；Ghidra 首段大小 **294 字节**（CSV body 到 `0x414AD22C`，伪代码包含 out-of-line blocks）。
- 调用 11 次、5 个唯一目标：`0x4149F0B0`×6、`0x41478390`×2、`0x4149ED20`、`0x412AF300`、`0x41DA7C5C`。
- 逻辑：capsule-point generation；对 6 个 capsule 方向/端帽调用 `0x4149F0B0`，计算 fraction/byte 输出后通过 `0x41478390` 插入点；包含 scale policy 与失败终止路径。对应 `POINT_CONSTRUCTION.md` 的 645 rows。

## 9. 0x414B3FC0：Worker collision probe helper

- 最终副本：`target_core_4b3fc0_deobf1.bin`
- SHA-256：`B956B2AF76BE7AF0C124C1937CEFAA73EE409477EB927FD75593831BD71EC189`
- 伪代码：`core_4b3fc0_414b3fc0_deobf1.c`，71 行；Ghidra 大小 **555 字节**；无 pcode error。
- 1 处 PEB 内层 `je` 修复：`0x414B4166`（74→EB）。
- 调用 1 次、1 个唯一目标：`0x41DA7C5C`（清理）。
- 逻辑：构造并填充 Ray，读取 option low byte，构建 hull/extents/offset（固定 Z extent 4、start shift +4、offset -4），五环境 DWORD 求和 `0x20` 后以 mask `0x0201400B` 调用 engine virtual-14 trace，返回 context `+C`。对应 `POINT_WORKER_PROBE.md` 的 138-row helper。

## 10. 0x414F2240：Candidate worker condition

- 原始资源 101，无 patch；`core_4f2240_414f2240_deobf0.c`，23 行；Ghidra 大小 **111 字节**；无内部调用。
- 逻辑：读取 `_DAT_424F639C`；通过 byte 选择偏移 `0xC7D` 或 `0xC7E` 检查组，再按 `DAT_4223F42C`、`_DAT_424F639C+0xB48` 指向对象的 `+0x184/+0x18C` 数组与 `0xB8D/0xB8E` byte 组合，最终返回 type 值等于 2 的布尔判断。对应 `CANDIDATE_NATIVE_LEAVES.md` 的 26-row worker condition。

## 11. 0x414F3560：Primitive ray helper

- 原始资源 101，无 patch；`core_4f3560_414f3560_deobf0.c`，173 行；Ghidra 大小 **834 字节**。
- 调用 2 次、2 个唯一目标：`0x4149F0B0`、`0x41DA7C5C`。
- 逻辑：point-ray test 的 primitive helper；准备 box/capsule descriptor、start/delta bits 与 scale inputs，调用 capsule helper `0x4149F0B0`，保留 fraction/metadata 写入。对应 `RAY_TRACE_TRANSFORMS.md`。

## 12. 0x414F62C0：Point-ray test

- 原始资源 101，无 patch；`core_4f62c0_414f62c0_deobf0.c`，143 行；Ghidra 大小 **780 字节**。
- 调用 3 次、2 个唯一目标：`0x414F3560`×2、`0x41DA7C5C`。
- 逻辑：ordered ray policy；消费 decoded entries、matrix/vector/radius descriptors、start/delta bits 与 caller threshold bank，先做 box 分支再做 capsule 分支；调用 `0x414F3560` 两次并合并结果。对应 `RAY_TRACE_TRANSFORMS.md` 的 `fc_point_ray_test`。

## 验证

- 12 个函数 Ghidra 日志中 `pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` 均为 0 行。
- 最终伪代码无 overlap/jumptable 警告（仅 `0x412A6C90` 等允许的 global overlap/deadcode 警告）。
