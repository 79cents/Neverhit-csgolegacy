# Candidate constructor 与 history major 函数严格化（Round 19，第二批 6 个）

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

这 6 个函数补齐了 `0x414B4220` 采集链上游的 history 选择/窗口/ring 搜索，以及 `0x4149B660` constructor 的 metadata gate、record 初始化与插入路径。均与 Neverlose-Blue 的 `CANDIDATE_CONSTRUCTOR.md` / `CANDIDATE_ENTRY_COLLECTION.md` / `CANDIDATE_HISTORY.md` 对应。

## 1. 0x413F9580：History reverse/ring search and interleaved state publication（498 rows）

- 最终副本：`target_core_3f9580_deobf1.bin`
- SHA-256：`E6C243C6AEFFDC3A5AE174FA41D1DA8B104989C636BA154D0C3E5138B1D8A2E1`
- 伪代码：`core_3f9580_413f9580_deobf1.c`，289 行；Ghidra 大小 **2,039 字节**；无 pcode error。
- 1 处修复：PEB 块内层 `je 0x413F96CE`（`0x413F9699`，74→EB）；入口 `0x413F9639` 的正常条件分支保留。
- 调用 6 次、5 个唯一目标：`0x413341E0`、`0x41343B20`、`0x4135F0E0`、`0x41400BF0`×2、`0x41DA7C5C`。
- 逻辑：
  - 通过 `param_2[2]+0x28` 取当前时间/索引，调用 `0x41343B20` 解析 actor；
  - 从 ring 最新 slot 取 entry，计算 `max(_DAT_424B1C74 + _DAT_424F4B7C, entry+0x10930)` 并减去 actor 的 `+0x4C` 时间基准；
  - 调 `0x413341E0` 修正 history 索引、`0x4135F0E0` 查 history entry；
  - 读取 `_DAT_42501CA4` 接口与 `_DAT_4223DC24` 等条件，经过 PEB block 后构造时间窗口，调用 `0x41400BF0` 两次做窗口检查；
  - 沿 ring 反向/正向搜索，写入/更新 entry 的 `+0x10930`、`+0x1915` 等字段并返回状态。
- Blue 对应：`CANDIDATE_HISTORY.md` 的 `0x413F9580`（Reverse/ring search and interleaved state publication，498 matched rows）。

## 2. 0x413F9E00：History selection, correction, rotation and final preparation（555 rows）

- 最终副本：`target_core_3f9e00_deobf1.bin`（从原始副本派生，1 处尾部 guard patch）
- SHA-256：`EF02FAF87A60C340BDF07960347E927620FF7443F9087E0EABB3125C2F04845D`
- 伪代码：`core_3f9e00_413f9e00_deobf1.c`，298 行；Ghidra 大小 **2,730 字节**；无 pcode error。
- 1 处修复：`0x413FA831`（`cmp ecx,0xFFFEDEFE; ja→jmp`），消除 0x413FA854/0x413FA852 overlap。
- 调用 21 次、12 个唯一目标：`0x41343B20`、`0x413F3AC0`、`0x413F4620`、`0x413F4A00`×4、`0x413F9580`、`0x41573C40`、`0x41B89800`、`0x41BC0660`、`0x4200C9A0`×5，以及 TLS/lock 辅助。
- 逻辑：
  - 调用 `0x413F9580` 做 selection/scan；
  - 通过 `0x41343B20` 查 actor/context，执行 `0x413F3AC0` entry preparation；
  - 使用 `0x413F4620` 与 `0x413F4A00`×4 做矩阵/旋转调整；
  - 使用 `0x41573C40` 归一化 angular delta；
  - 用 `0x4200C9A0` 复制矩阵/记录，最后返回选中的 entry 指针或 0。
- Blue 对应：`0x413F9E00`（History selection, correction, rotation and final preparation，555 matched rows）。

## 3. 0x41400BF0：Ordinary window helper（120 rows）

- 最终副本：`target_core_400bf0_deobf1.bin`
- SHA-256：`7658440B688BDDCA649CC5783DB9563FAAD4EDA46062DA6EB3DC62C42292386B`
- 伪代码：`core_400bf0_41400bf0_deobf1.c`，75 行；Ghidra 大小 **445 字节**；无 pcode error。
- 1 处修复：PEB 内层 `je 0x41400CD1`（`0x41400CA8`，74→EB）。
- 调用 2 次、2 个唯一目标：`0x414F2D80`、`0x41DA7C5C`。
- 逻辑：
  - 检查 `_DAT_42501CA4` 的虚函数 `+0x34` 及 `_DAT_42241C4C`；
  - fast path 直接返回 true 并把 `param_3` 的 byte 输出置 1；
  - 普通路径取时间：若 `param_5==0` 调 `0x414F2D80` 否则读 `*param_5`；读取当前帧时间 `_DAT_4223CA04+0x20`，调 `iRam2E18D9F8+0x30` 取 second time；
  - 读取 `in_ECX+0x435940/+0x435944` 组合窗口，取 `param_4` 或 `_DAT_424F4B7C` 当前窗口；
  - 按 `(int)(time*interval - second) < param_1` 写 byte 输出，最终返回 `(param_1 - time*... ) <= param_2` 的布尔比较（保留 `and 0x...`/unord 语义）。
- Blue 对应：`CANDIDATE_POPULATION.md` 的 ordinary window helper（`0x41400BF0`，120 rows）；也是 `0x413F9580` 与 `0x414961E0` 的直接 callee。

## 4. 0x4148B3B0：Record initialization, metadata gates and index/property stores（305 rows）

- 最终副本：`target_core_48b3b0_deobf2.bin`
- SHA-256：`E35988F80F528D5E46068293482F47BE095E405384A7BCDFC22E5CA5C3D7A939`
- 伪代码：`core_48b3b0_4148b3b0_deobf2.c`，280 行；Ghidra 大小 **2,020 字节**；无 pcode error。
- 3 处修复：`0x4148B939`、`0x4148BA9B`（`cmp ecx,0xFFFEDEFE; ja→jmp`）、`0x4148B9FA`（`0x4148B9F4` 的 `ja` target，已改为 jmp 跳过 junk）。
- 调用 19 次、5 个唯一目标：`0x41B89800`×3、`0x41BC0660`、`0x41DA7C6A`×6、`0x41DA7CE4`×6、`0x41DA7E9B`×3。
- 逻辑：
  - 读取/校验 actor、descriptor 和 metadata 条件；
  - 对 `0x170` 候选记录初始化填充字段：保留某些原始 byte/range，写入 position flags、raw virtual index 与 signed property result；
  - rejected metadata 清空 actor 字段，accepted 走 index/property 写入；
  - 含格式化诊断/TLS 锁与 SEH 风格运行时路径。
- Blue 对应：`CANDIDATE_CONSTRUCTOR.md` 中 `0x4148B3B0`（Record initialization, metadata gates and index/property stores，305 ordinary rows）。

## 5. 0x4149B660：Candidate constructor / metadata gates + collection + reserve + population（411 rows）

- 最终副本：`target_core_49b660_deobf3.bin`
- SHA-256：`87E7048CEE5E2FCAAA7A03490D6A596E59ABED330A418AA6076BD69281F236F9`
- 伪代码：`core_49b660_4149b660_deobf3.c`，272 行；Ghidra 大小 **2,127 字节**；无 pcode error。
- 4 处修复：`0x4149BAB5`、`0x4149BB8F`、`0x4149BD94`、`0x4149BE3C`，均将 `cmp 0x41; jb` 或 `cmp 0xFFFEDEFE; ja` 的伪 guard 改为 jmp。
- 调用 24 次、16 个唯一目标：
  - 关键链：`0x414B4220`（entry collection）、`0x4149C000`（population）、`0x4148B3B0`（record init）、`0x414A4EC0`（growth/insertion）、`0x414AE650`；
  - 历史/上下文：`0x413341E0`、`0x41343B20`、`0x4135F0E0`；
  - 运行时/格式化/TLS：`0x41B89800`×2、`0x41BC0660`、`0x42028CEF` 及锁辅助。
- 逻辑：
  - 接收 7 个 live DWORD 参数（actor、descriptor、mode、option、population 等）；
  - 按 mode/option 的原始 byte 做 gate（mode 非零仅在 option==0 时选 entry；mode 0 绕过 option 检查）；
  - 调用 `0x414B4220` 采集，处理 record reserve，调用 `0x4148B3B0` 初始化新记录；
  - 调用 `0x4149C000` 计算 population，必要时调用 `0x414A4EC0` 做移动/插入；
  - 分配/失败路径用 `0x42028CEF` 终止，最后返回已构造的 vector/record。
- Blue 对应：`0x4149B660`（Metadata gates, collection, reserve, selection and population，411 ordinary rows）。

## 6. 0x414A4EC0：Growth, insertion, record moves, destruction and publication（169 rows）

- 原始资源 101，无 patch；`core_4a4ec0_414a4ec0_deobf0.c`，166 行；Ghidra 大小 **601 字节**；无 pcode error。
- 调用 13 次、10 个唯一目标：`0x412A24C0`、`0x4148B3B0`、`0x4148E5A0`×3、`0x4149C410`、`0x4149C6B0`、`0x4149E5F0`、`0x41DA7B7C`×2、`0x41DA7BE5`、`0x4200A118`、`0x42028CEF`。
- 逻辑：
  - 计算 `0x170` 记录 vector 的容量/插入位置，必要时分配新块（`0x41DA7B7C`，带 alignment）；
  - 初始化新记录（`0x4148B3B0`），通过 `0x4148E5A0` 搬移旧记录，`0x4149C410`/`0x4149C6B0` 做后续 record 处理，`0x4149E5F0` 析构被覆盖的旧记录；
  - 失败路径 `0x412A24C0`/`0x42028CEF`；
  - 发布 vector begin/end/capacity，并返回 `capacity-end` 风格的 DWORD。
- Blue 对应：`CANDIDATE_CONSTRUCTOR.md` 的 `0x414A4EC0`（Growth, insertion, record moves, destruction and publication，169 ordinary rows）。

## 交叉验证

| 地址 | 当前函数 | Blue 身份 |
|---|---|---|
| `0x413F9580` | history ring/reverse search | `fc_candidate_history` / 0x413F9580 |
| `0x413F9E00` | history selection/correction/rotation | `fc_candidate_history` / 0x413F9E00 |
| `0x41400BF0` | ordinary window helper | `fc_candidate_population` window helper |
| `0x4148B3B0` | record init / metadata gate | `fc_candidate_constructor` / 0x4148B3B0 |
| `0x4149B660` | candidate constructor | `fc_candidate_constructor` / 0x4149B660 |
| `0x414A4EC0` | growth/insertion | `fc_candidate_constructor` / 0x414A4EC0 |

## 验证

- 6 个函数 Ghidra 日志中 `pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` 均为 0 行，最终伪代码无 overlap/jumptable 警告。
- 修复过程：
  - `0x413F9E00` 最初在函数尾部出现 `0x413FA854/0x413FA852` overlap，补 patch `0x413FA831` 后消失；
  - `0x4148B3B0` 首次因 `0x4148BA9B` 的 junk fallthrough 指向 `jmp` 中间产生 overlap，补 patch 后通过；
  - `0x4149B660` 经过 3 轮：首次 `0x4149BD7E/BD82` overlap → patch `0x4149BD94`；第二轮 `0x4149BE62/BE5E` overlap → patch `0x4149BE3C`；最终通过。
- 资源 101 原始指纹保持未修改；所有 patch 仅在 `target_core_*` 分析副本。

## 来源

- `D:\nl\repos\Neverlose-Blue-cheat-reconstructed\Neverlose\research-tools\CANDIDATE_CONSTRUCTOR.md`
- `D:\nl\repos\Neverlose-Blue-cheat-reconstructed\Neverlose\research-tools\CANDIDATE_ENTRY_COLLECTION.md`
- `D:\nl\repos\Neverlose-Blue-cheat-reconstructed\Neverlose\research-tools\CANDIDATE_HISTORY.md`
- `D:\nl\repos\Neverlose-Blue-cheat-reconstructed\Neverlose\research-tools\CANDIDATE_POPULATION.md`
- 参考 commit：`d25ac418a222ed565ef8e57042651f94b86dab2c`。
