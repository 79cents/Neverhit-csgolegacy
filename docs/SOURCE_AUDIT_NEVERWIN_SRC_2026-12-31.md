# 外部候选资料核验：s1mua/neverwin-src

日期：2026-12-31  
当前目标身份锚点（未改变）：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`，x86 原始映射核心镜像（无 PE 头/无 PDB）。

## 1. 仓库基本信息

- URL：https://github.com/s1mua/neverwin-src
- 描述：**neverwinv1.5.1 的 src 还原**
- 本地克隆：`D:\nl\neverlose_dll_analysis\sources\neverwin-src`
- Commit：`fdc3e3df34c9e86c6968a47d16da99ab2c04e160`
- Commit 日期：2026-12-30 19:18:44 +0800（Initial commit）
- 本地统计：38,651 个文件，408,178,554 字节（含 `.git`、第三方库、文档与反汇编）
  - `.asm` 37,815 个
  - `.h` 182、`.cpp` 175、`.c` 82、`.py` 39、`.lua` 36
  - `.dll` / `.exe` / `.pdb` / `.obj`：**0 个**
  - 仓库中无 `build/` 目录（README 提到的 `build/neverwin.dll` 未提交）

## 2. 仓库还原对象身份

按仓库 `README.md`、`docs/RECONSTRUCTION.md`、`docs/NATIVE_PARITY.md` 的说明：

| 项目 | 仓库原版 `neverwin.dll` | 当前目标资源 101 |
|---|---|---|
| 架构 | **PE32+ x64** | **x86 32 位原始映射镜像** |
| 大小 | 16.3 MB（16,316,416 字节级） | 55,578,624 字节 |
| SHA-256 | `921b5390595dd90f5f763c27effd907ad89882cb1c7f190c6eb301ba63f36022` | `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e` |
| 基址 | `0x180000000`（RVA 为 64 位 PE RVA） | `0x412A0000` |
| 时间戳/构建 | 2026-10-25，`neverwin-v2` x64 Release | 老 CS:GO legacy 版本族，宿主路径 v1.5.3 |
| 内嵌 PDB 路径字符串 | `E:\Projects\neverwin-v2\bin\x64\Release\neverwin.pdb`（仅路径串，无 `.pdb` 文件） | 无 PDB |
| 导出 | 178 项，含 `NLUpdateProfile @178` | 资源 101 为宿主内嵌核心，不是独立 PE |
| 游戏/引擎证据 | `C_CSPlayerPawn`、`CCSPlayer_MovementServices`、`Source2ClientPrediction001`、`m_nLastJumpTick` 等 **CS2/Source 2** 符号 | `mp_c4_cannot_be_defused`、`aim_ack`、`backtrack failure`、`damage rejection`、x86 代码与绝对地址 |
| 文件形态 | 可构建的 clean-room 还原工程（生成/提升代码 + 少量宿主实现） | 待逆向的核心资源 101 |

- 仓库还分析了 `NeverloseLauncher.exe`：其工作目录 `C:\neverwin` 管理 `neverlose.dll`、`versions-cs2.json`、`versions-csgo.json`、`sgo.exe` 等；但**本仓库实际还原的二进制是 CS2 x64 的 `neverwin.dll`**，未包含 CS:GO 版核心或 `v1.5.3` 产物。
- 在仓库文本中检索 `v1.5.3`/`1.5.3` 命中 0。

## 3. 还原工程本身的性质

- 文档显示原版 `.pdata` 条目 16,981 条，合并链式 unwind 后为 9,293 个函数；再将间隙 thunk 计入后为 20,196 个函数边界。
- `docs/disasm_funcs/` 有 20,196 个反汇编文件、约 1,370,733 行；`src/restored/` 下是海量自动生成/批量生成的 `instruction` 与 `semantic` C++ 文件（最大单个文件 38 MB，总共约 286 MB）。
- `docs/NATIVE_PARITY.md` 后期记录声称把 20,195/20,195 个真实函数纳入逐指令/语义批次，并通过 ASAN/UBSAN 单测；但：
  - `PROGRESS.md` 仍停留在 2026-12-27 的旧口径（逐指令等价 0，机制级 6 个），与后期 `docs/NATIVE_PARITY.md` 生成批次口径不一致；
  - `src/restored/semantic/semantic_batch56.cpp` 等文件是机器生成的逐指令状态模拟（虚拟 `rsp/rbp/eflags/xmm`、`lifted::Read/Write64` 等），不是原生的、可读的官方 C++ 源码；
  - 这些测试是本地自测/语义回归，不是与原版逐字节等价证明，也不是游戏内验证；
  - README 里写的 `build/neverwin.dll` 不存在于仓库。
- 结论：**它是「对 neverwin.dll（CS2 x64）的自动化/半自动化还原工程」，不是原始源码，也不是资源 101 的原码或 PDB。**

## 4. 与 Neverlose/ NEVERLOSE 家族的关系（确实更接近）

相对 `aylers/Deadlock-GameSDK`，本仓库与 Neverlose 的关系明显更近：

1. 产物名 `neverwin.dll` / `neverlose.dll`、导出 `NLUpdateProfile`、`NeverloseLauncher.exe`、工作目录 `C:\neverwin` 均为同一产品族证据。
2. 含真实提取的 6 个 Lua 脚本、187+ SVG、16 个 HLSL、31 个 KV3、22 个 Panorama JS、配置键 1825 条、launcher 本地化键 1442 条。
3. 配置模块名覆盖 Ragebot、Legitbot、AntiAim、Movement、Triggerbot、Chams、ESP、Indicators、Hitmarker、Removals、World、Skins、Pets、Inventory、AutoPeek、AutoBuy、Grenade Prediction、Lineup、Lua 等，可用于**术语/命名对照**。
4. 最关键的代码族证据：仓库 `docs/native_function_index.tsv` 中，函数 `0x47b4a0`（4224 B）与 `0x47c962`（567 B）引用了与当前目标同族的 missed-shot 原因字符串：
   - `prediction error | shootpos misprediction | hitchance misprediction | spread | lagcomp misprediction | lagcomp failure | occlusion | unknown | extrapolation | death | player death | event timeout | unregistered shot | damage rejection | aim punch | hitgroup: ... | damage: ... | hit chance: ... | force shot | manual shot | shot | mismatch | miss | Missed shot due to ...`
   - 目标资源 101 的 `0x414C0A50` classifier 使用较老的 8 个字符串：`spread`、`correction`、`prediction error`、`backtrack failure`、`damage rejection`、`unregistered shot`、`player death`、`death`。
   - `assets/meta/launcher_lang_keys.tsv` 的 `logevents_missedshots_reason_*` 给出了这些原因的中文/命名（prediction error=预测错误、shootpos misprediction=开火位置预测错误、hitchance misprediction=命中率预测错误、lagcomp misprediction=延迟补偿预测错误、lagcomp failure=延迟补偿失败、spread=扩散、occlusion=遮挡、unknown=未知TVT、extrapolation=外推预测、death=死亡、player death=玩家死亡、event timeout=事件超时、damage rejection=伤害拒绝、unregistered shot=未注册开枪）。
   - 这说明当前 x86 CS:GO 目标的 `aim_ack`/classifier 逻辑与 newer CS2 neverwin 的 missed-shot 分类器存在**同源代码族关系**（`0x47b4a0` 的 `reason 3..10` 跳转表与目标 `0x414C0A50` 的 `reason 0..8` 校验/字符串选择结构相似），但函数地址、ABI、偏移和原因枚举数量均不同，不能直接套用。

## 5. 可用性与局限

### 可间接借鉴

- 用 neverwin 的 missed-shot 原因命名和 `0x47b4a0` 的语义结构，交叉校验当前目标 `0x414C0A50` 的原因分组与 `aim_ack` payload 语义。
- 用 config keys / launcher 本地化键校验模块与配置字段命名（仅术语层面）。
- 借鉴其 `.pdata` 边界合并、字符串→函数索引、triage 队列的方法论（但资源 101 无 PE 头/无 `.pdata`，不能直接运行其工具）。
- 如后续需要追踪 Neverlose 家族的新版本，仓库里的反汇编索引与还原资料可作为参考。

### 不可用

- **不能**作为资源 101 的原始源码或 PDB 证据：二进制、架构、版本、游戏引擎全部不同。
- **不能**把其 RVA（如 `0x47b4a0`）对应到目标地址（如 `0x414C0A50`/`0x4147A2A0`）；x64 与 x86、CS2 与 CS:GO legacy 的调用约定和结构偏移不通用。
- **不能**直接用其语义批次代码替代当前 Ghidra 重建；其生成代码是机器提升产物，不是原版代码，且尚未证明与当前目标等价。
- 仓库不含 `.pdb`，仅有 PDB 路径字符串；对寻找当前目标 PDB 无直接帮助。

## 6. 结论

- **比 Deadlock SDK 明显更接近 Neverlose**：它是 Neverlose 同族、较新 CS2 x64 产品的还原工程，且共享 missed-shot 原因族字符串与部分产品术语。
- **但仍不是当前目标（CS:GO legacy x86 资源 101）的原始源码或 PDB**；只能作为语义/命名/架构对照材料。
- 当前主线继续保持：以资源 101 为唯一身份锚点，继续 Ghidra 函数级重建；重建代码仍明确标注为反编译/逆向后重建，不冒充原版。

## 7. 本地位置

- 仓库克隆：`D:\nl\neverlose_dll_analysis\sources\neverwin-src`
- 关键文档：
  - `README.md`
  - `docs\RECONSTRUCTION.md`
  - `docs\NATIVE_PARITY.md`
  - `docs\native_function_index.tsv`
  - `docs\restore_queue.tsv`
  - `docs\disasm_funcs\47b4a0.asm`
  - `src\restored\semantic\semantic_batch56.cpp`（其中 `sem56_47b4a0`）
