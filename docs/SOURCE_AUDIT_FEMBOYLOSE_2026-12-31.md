# 上游运行时核验：luvettee/FemboyLose 与资源 101 完全一致

日期：2026-12-31  
目标身份锚点（未变）：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`，x86 原始映射镜像。

## 1. 结论

`https://gitlab.com/luvettee/FemboyLose` 是 Neverlose-Blue 所导入数据的上游 CS:GO legacy 运行时工程。它包含：

1. **与当前目标逐字节一致的原版核心** `neverlose\bins\nl.bin`（55,578,624 字节，SHA-256 `682ce73b...5ad96e`）；
2. 原始 x86 宿主/包装器源码（把 `nl.bin` 映射到 `0x412A0000`，修复导入/接口/签名/cvar/反调试，并安装游戏钩子）；
3. 针对核心内部地址的 ragebot/失误分类钩子源码（`ragebot_shots.h`、`ragebot_misses.h`、`setup_hooks.cpp` 等）；
4. Neverlose Lua 脚本库、Rust 本地服务器、菜单资源与菜单浏览器数据。

它不是核心源码：核心仍是闭源 `nl.bin`。但它提供了当前目标的**原始二进制、原始宿主代码和原始核心地址契约**，与 Neverlose-Blue 的地址级源码重建互补，是当前最高等级的一手参考。

## 2. 仓库与本地核对

- URL：https://gitlab.com/luvettee/FemboyLose
- GitLab project id：84173807；创建 2026-07-07；最近活动 2026-12-11。
- 本地克隆：`D:\nl\repos\FemboyLose`
- 本地最新 commit：`a26a70627e941200cb453ff69d79d56baad62724`（2026-12-08 05:33:15 +0100，`release: v2.0.0`），与 GitLab API 返回的 main 最新提交一致。
- 本地规模：290 个文件，约 66.5 MB。
- 构建要求：Visual Studio Build Tools 2026 / v145 MSVC / Windows 10 SDK / Rust 1.88+；C++ 目标为 **Release | x86**。
- 关键文件：
  - `neverlose\bins\nl.bin`：**55,578,624 字节，SHA-256 `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E`**；
  - `neverlose\neverlose.h`：`baseAddr((PVOID)0x412A0000)`、`imageSize(0x3501000)`；
  - `neverlose\neverlose.cpp`：`FindResource(..., MAKEINTRESOURCE(IDR_BINARY), L"BINARY")` → `NtAllocateVirtualMemory` → `baseAddr` → 写入 `nl.bin`；
  - `neverlose\main.cpp`：`MainThread` 先 `g_neverlose.map(...)`，再等待 `serverbrowser.dll`，随后 `fix_dump`/`set_veh`/`setup_hooks`/`spoof`/`entry`；
  - `neverlose\setup_hooks.cpp`、`ragebot_shots.h`、`ragebot_misses.h`、`ragebot_controls.cpp`、`client_patches.cpp`、`fix_*.cpp`、`spoof_*.h`；
  - `libraries\open_source\`：大量 Neverlose Lua 脚本；
  - `server\`：Rust 本地服务器与 `nl_cloud` 资源；
  - `neverlose\menu-explorer.html`：内嵌菜单目录/证据数据，provenance 记录 `nl.bin` 的 SHA `682ce73b...` 与地址基址 `0x412A0000`。

## 3. 与 Neverlose-Blue 的关系

- Neverlose-Blue 的 `runtime/IMPORT_MANIFEST.json` 大量条目来自 `FemboyLose/neverlose/...`（如 `client_patches.cpp`、`bins/nl.bin` 被作为 excluded binary 记录），说明 **FemboyLose 是上游运行时，Neverlose-Blue 是在其基础上对同一核心做源码重建与离线测试的工程**。
- 之前已核验 Neverlose-Blue 2.0.1/2.0.2 的 `neverlose.dll` 内 `BINARY/101` 也是 55,578,624 字节、SHA `682ce73b...`，与 FemboyLose 的 `nl.bin` 完全相同。
- 因此两者关系可概括为：
  - **FemboyLose**：原始目标二进制 + 原始宿主/钩子源码 + Lua/服务层；
  - **Neverlose-Blue-cheat-reconstructed**：对同一核心的地址标注源码重建、组件化实现与测试。

## 4. FemboyLose 提供的直接核心证据

`neverlose.h` 与 `neverlose.cpp` 直接证明当前分析所使用的映射方式：

- 核心被写入固定基址 **`0x412A0000`**；
- 资源类型为 `BINARY`、资源 ID 为 `IDR_BINARY`（对应我们提取的资源 101）；
- `SizeofResource` 决定实际 `imageSize`（`nl.bin` = 55,578,624 字节）。

宿主源码中还直接引用了目标核心内部地址，可用于对齐我们的 Ghidra 函数：

- `ragebot_shots.h`：
  - `BuilderAddress = 0x4149DFE0`；
  - `AccuracyAddress = 0x4139CBE0`；
  - `ScaleLoadAddress = 0x4149EDC4`、`ScaleCallers = {0x41491139, 0x41495392, 0x414AC7D2}`；
  - `DelayBranchAddress = 0x414A7232`、`PeekAddress = 0x4148EC00`、`BodyModeAddress = 0x414A8361`；
  - `BuilderCallGuard` 位于 `0x414A5D0B`，`ScaleEntryGuard` 位于 `0x4149ED20`；
  - 记录字段偏移：`+0x54`、`+0x58`、`+0x5C`、`+0x1A`、`+0xCB`、`+0xCC`、`+0x60/+0x64/+0x68`（hitchance 阈值）等；
  - 读取 `*reinterpret_cast<const uintptr_t*>(0x424F639C)` 后取 `+0x5D64`、再取 `+0x2CC` 作为武器上下文；
  - 读取 `*(float*)(_DAT_424B040C + 0xE8)` 作为当前精度，`*_DAT_425051E0` 为武器、`*_DAT_42505204` 为数据。
- `ragebot_misses.h`：
  - 钩子地址 `CaptureAddress = 0x414BA8C9`、`TraceCallAddress = 0x414C225C`、`CorrectionAddress = 0x414C2655`、`LabelAddress = 0x414C3462`；
  - `TraceFn` 指向 `0x414BE620`；
  - `RecordSize = 0xF0C0`，`OriginalMatrices = 0xC0`，`CorrectedMatrices = 0x78C0`，`MatrixBytes = 0x7800`；
  - pending-shot 字段：`shot+0x95`、`shot+0xC4`、`shot+0xC8`、`shot+0xD0` 的 0xF0C0 字节区域、`frame+0x3C`、`frame+0xCC`、`frame+0x118`、`frame+0x10C`、`frame+0xD0` 等。
  - `ShotKey` 读取 `shot` 前 0x20 字节与 `shot+0x24` 的 dword，作为 origin/aim point/target/command/tick 标识。
- `setup_hooks.cpp`：
  - `ProceedGetAddrInfo`、`hkterm` 等钩子按返回地址是否落在 `0x412A0000` 所属模块判断来源；
  - 安装菜单/退出/网络等宿主钩子，`performmenu` 使用核心地址 `0x4153DFD0` 保存配置；
  - `0x42026080`、`0x415E9086`、`0x41609C80` 等核心地址也被钩住。

这些地址与偏移与我们已完成的 Ghidra 重建互相印证：例如 pending-shot 记录总步长 0xF1A0 与 `shot+0xD0` 处 0xF0C0 字节复制区的关系（0xD0 + 0xF0C0 = 0xF190，位于 0xF1A0 记录内），以及 0x78C0/0x7800 姿态矩阵复制区，正好对应我们此前在 `0x413F4D70`、`0x4134E630`、`0x414BA1E0`、`0x414C4B20` 中看到的矩阵 bank/pending-shot 结构。

## 5. 可用性与边界

### 可用

- 提供当前目标的**原始 `nl.bin`**，可直接作为静态分析唯一身份锚点核对源；
- 提供原始宿主/包装器源码：核心映射基址、导入修复、接口修复、签名/cvar 修复、钩子安装顺序、菜单/配置/ragebot 控制逻辑；
- 提供游戏内钩子与核心函数的真实调用契约（`ragebot_shots.h`、`ragebot_misses.h`、`setup_hooks.cpp`），可用于给 Ghidra 函数命名、确认字段语义与调用约定；
- 提供 Neverlose Lua 脚本库与菜单浏览器元数据，可用于配置项/UI 术语对照；
- `menu-explorer.html` 的 provenance 记录同一 `nl.bin` SHA 与地址基址，并含 301 个函数/848 个菜单条目的证据目录，可辅助菜单相关地址对应。

### 边界

- **不含核心源码或 PDB**：`nl.bin` 仍是已编译的 x86 核心镜像；该仓库的 C++ 源码只是外层宿主/包装器与 Lua/服务层，不是 `nl.bin` 内部函数源码。
- 因此它不能单独满足“取得完整核心源码”，但它是当前目标核心最强的原始运行时/宿主证据，应当与 Neverlose-Blue 的源码重建一起使用。
- 远程仓库最新提交与本地一致（`a26a7062`），无未拉取的新提交。
- 继续遵守只做静态分析与本地重建、不注入其他主机/游戏、不使用 Frida 挂钩游戏的约束。

## 6. 资料优先级建议

按对当前资源 101 的直接价值排序：

1. **FemboyLose**（原始核心 `nl.bin` + 原始宿主/钩子源码 + Lua/服务/菜单资源）
2. **Neverlose-Blue-cheat-reconstructed**（同一核心的地址级源码重建与测试）
3. **neverwin-src**（较新 CS2 x64 同族产品，仅作术语/架构参考）
4. **Deadlock-GameSDK**（Source 2 schema 头文件集合，基本无关）

后续每个 Ghidra 函数应优先在 FemboyLose 的钩子/宿主源码与 Neverlose-Blue 的地址标注源码中双向核对。
