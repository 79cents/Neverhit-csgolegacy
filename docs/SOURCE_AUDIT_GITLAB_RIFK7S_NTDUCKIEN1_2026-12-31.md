# GitLab 候选仓库审计：rifk7s/neverlose_csgo 与 ntduckien1/neverlose-support

日期：2026-12-31  
核查对象：

- <https://gitlab.com/rifk7s/neverlose_csgo>
- <https://gitlab.com/ntduckien1/neverlose-support>

目标身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 结论

**这两个仓库都不包含 Neverlose 原版核心源码、PDB、原版 DLL 或资源 101 二进制，也不是目标核心的地址级重建。** 它们是 Neverlose Lua 脚本/API 文档/配置与 NightSense Lua 项目，可作为 Lua 层语义和 Game/Schema 字段的辅助参考，但不能替代 FemboyLose 的原版 `nl.bin`/宿主源码或 Neverlose-Blue 的地址级重建。

## 1. rifk7s/neverlose_csgo

- URL：<https://gitlab.com/rifk7s/neverlose_csgo>
- HEAD：`2710f7c6d42282a29cf18bb998fd880c9ede3b3e`（2026-09-08，Merge branch 'dev' into 'main'）
- 当前快照：88 个文件，约 10.73 MB
- 文件构成：
  - 27 个 `.lua`
  - 25 个 `.wav`
  - 17 个 `.txt`（主要 nade helper 位置、configs/settings）
  - 14 个 `.md`
  - 1 个 `.toml`
  - 4 个无扩展名配置文件
- README 说明这是个人维护的 Neverlose CS:GO Lua 脚本、preset、grenade location packs 集合，GitLab 是 GitHub 的镜像备份。
- 包含 `Neverlose_Lua_API_Documentation.md`（102 行）：Lua API 模块总览（`ui`、`render`、`entity`、`events`、`globals`、`rage`、`plist`、`utils`、`colors`、`ffi` 等）。
- 包含 `libraries/`：Lua 库文档及源码（`lagrecord`、`pui`、`base64`、`http_lib`、`images`、`smoothy` 等）。
- 包含 `lua/nightsense.lua`：2862 行、116,048 字节，SHA-256 `C04D4852C3B25FAD3525F05FB4AFF3BD0F88C0912180E4E32B6FCF0345EE9D03`；比 `neverlose-support` 中的版本更新/更大。

## 2. ntduckien1/neverlose-support

- URL：<https://gitlab.com/ntduckien1/neverlose-support>
- HEAD：`f30ee0c9a5c730b46e5a39bf778c289349f28eb4`（2026-07-14，Edit nightsense.lua）
- 当前快照：3 个文件，约 0.04 MB
  - `README.md`：NightSense open-source Lua project 说明
  - `info.json`：developer `ImSynZx`，version `3.0.0`
  - `nightsense.lua`：1135 行、41,627 字节，SHA-256 `50062C0B0526116B0AC35AD710B6D584FF54B23D39BD45A2080D90B186E5949B`

## 3. 针对目标核心的核验结果

对两个仓库当前快照逐文件搜索：

| 搜索项 | 结果 |
|---|---|
| `0x41xxxxxx` 形式的核心地址 | 0 命中 |
| `682ce73b`（目标 SHA-256 前缀） | 0 命中 |
| `55578624`（目标大小） | 0 命中 |
| `412a0000`（目标基址） | 0 命中 |
| `nl.bin` | 0 命中 |
| `.pdb` / `.dll` / `.c` / `.cpp` / `.h` / `.hpp` 文件 | 无（只有 `.lua`、`.md`、`.txt`、`.wav`、`.toml`、`.json`） |
| `aim_ack` / `aim_miss` / `aim_fire` | 有，Lua 事件层提及 |
| `m_flSimulationTime` / `m_flPoseParameter` | 有，Lua API / FFI / 脚本字段使用 |

`ideal_yaw.lua` 中的 `PDB` 字样只是文本命中，不是 PDB 文件或目标核心的调试符号。

## 4. 可用的辅助信息

### 4.1 Lua 事件语义

`nightsense.lua` / `neverlose_csgo` Lua 脚本使用：

- `aim_fire` 事件对象字段：`id`、`target`、`hitgroup`
- `aim_ack` / `aim_miss` 事件以 `id` 关联同一发 pending shot
- `aim_miss` 可见 `reason` 值如 `"resolver"`、`"correction"`
- `plist.set(id, "Override prefer body aim" / "Override prefer safe point", value)` 做 per-player override

这些信息可用于核对我们的 pending-shot/event/classifier 重建中的 **Lua-facing 语义**，但不是某个核心函数的机器码证据，不能直接增加 strict 函数计数。

### 4.2 FFI animation_state_t 布局

`neverlose-support/nightsense.lua` 第 35–98 行定义了 `struct animation_state_t`，包含：

- `m_pEntity`、`m_pWeapon`、`m_pLastWeapon`
- `m_flLastUpdateTime`、`m_iLastUpdateFrame`、`m_flUpdateDelta`
- `m_flEyeYaw`、`m_flEyePitch`、`m_flGoalFeetYaw`、`m_flCurrentFeetYaw`、`m_flTorsoYaw`
- `m_flLeanVelocity`、`m_flLeanAmount`
- `m_flFeetCycle`、`m_flFeetYawRate`
- `m_flDuckAmount`、`m_flLandingDuck`
- `m_vecOrigin`、`m_vecLastOrigin`、`m_vecVelocity`
- `m_flSpeed2D`、`m_flUpVelocity`、`m_flSpeedNormalized`、`m_flFeetSpeed...`
- `m_flJumpToFall`、`m_flTimeSinceInAir`、`m_flLastOriginZ`、`m_flHeadHeight`、`m_flStopToFullRunningFraction`
- `m_flWorldForce`、`m_flMinBodyYaw`、`m_flMaxBodyYaw`

该布局可作为 Game/AnimState 字段语义的旁证，但属于 Lua FFI 定义，并非 Neverlose 核心内部结构体的源码证据。

## 5. 对当前逆向工作的价值评级

| 维度 | 评价 |
|---|---|
| 原版核心源码 / PDB | 无 |
| 资源 101 二进制 / SHA 证据 | 无 |
| 核心函数地址 / 反汇编 | 无 |
| Lua API 与事件语义 | 有参考价值 |
| Game/Schema FFI 字段 | 有少量参考价值 |
| 能否替代 FemboyLose / Neverlose-Blue | 不能 |

建议保留这两个仓库作为辅助材料，但不纳入目标核心的一手来源；后续如果遇到 Lua-facing 的 shot event、plist override、animation/pose 字段问题，可回查这里的 Lua 用法与 FFI 布局。
