# NeverLose Lua 脚本目录参考

日期：2026-12-31  
目录：`D:\steam\steamapps\common\Counter-Strike Global Offensive\nl\scripts`

本轮只做静态读取，没有执行脚本，也没有在游戏内加载。该目录全部是第三方 NeverLose Lua 脚本/配置工具，不是核心 C++ 源码或 PDB。

## 1. 目录清单

| 文件 | 大小 | 内容/用途 |
| --- | ---: | --- |
| `脚本_30.lua` | 31,506 B | Ultra Resolver NL v1.0；HUD/学习式 resolver 调试，监听 `aim_ack`，读取 anim state/overlay、LBY、pose parameter、velocity、flags |
| `jiexi_29.lua` | 5,010 B | FFI/vmt_hook resolver 示例；写 `m_flPoseParameter[12]`，按 resolve_degree 映射到 pose parameter |
| `hit log_6.lua` | 7,711 B | `aim_ack` 命中/未命中日志；把 `e.state` 字符串映射为中文显示 |
| `hysteria_13.lua` | 403,745 B | 大型 AA/hitlog 脚本；使用 `aim_ack`，按 `prediction error/spread/correction` 等字符串分支，还包含自己的解析器 |
| `chimera alpha_12.lua` | 447,896 B | 大型 AA/记录脚本；`aim_ack` 监听，过滤 `death/unregistered shot/player death` |
| `ag_28.lua` | 414,293 B | 大型脚本；`aim_ack` 监听，按 state 过滤死亡/未注册 |
| `angelfix_15.lua` | 561,541 B | 大型 AA/修复脚本；同样过滤 `death/player death/unregistered shot` |
| `123_21.lua` | 483,672 B | 大型脚本；`aim_ack` 与 `correction` 分支 |
| `xo.lua_8.lua` | 314,709 B | 大型脚本；`aim_ack` 代理与 `correction` 分支 |
| `lua sense_9.lua` | 238,069 B | 大型脚本；`aim_ack` 监听/代理 |
| `LIUXING_26.lua` | 349,939 B | 大型脚本；`aim_ack` 监听，打印 `state` 字符串与 hitchance/backtrack |
| `helper_11.lua` | 272,335 B | 通用工具库；包含武器数据字段表（如 spread、inaccuracy 等） |
| `tiantang_35.lua` | 151,015 B | 与桌面 `Paradise for NeverLose by Cycle1337 fixed.lua` 大小相同的 AA 调试脚本 |
| `脚本_20.lua` | 2,249 B | 配置导入/导出工具；通过 `ui.find` 操作 Aimbot/Ragebot、Anti Aim、Legitbot、Visuals、Miscellaneous |
| `air stop_31.lua` | 3,845 B | 空中急停脚本；使用 `cmd.forwardmove/sidemove`、`m_vecVelocity`、`m_fFlags` bit0、`cmd.buttons` bit11、`m_bIsScoped` |
| `slow work speed_7.lua` | 491 B | 自定义慢走；`ui.find("aimbot","anti aim","misc")` 下创建 Custom slow walk/Slow walk speed，修改 `cmd.forwardmove/sidemove` |
| `hit mark_32.lua` | 6,105 B | Fortnite 风格伤害指示器（Visuals/World/Other） |
| `hit_17.lua` | 6,105 B | 与 `hit mark_32.lua` 大小/开头相同的伤害指示器副本 |
| `Script_40644.lua`、`Script_40645.lua`、`Script_40646.lua`、`Script_40770.lua`、`Script_40772.lua`、`Script_40799.lua`、`hit _16.lua` | 0 B | 空文件 |
| `脚本_30.lua` 之外的其余大量脚本 | — | 主要为混淆/压缩的 AA、resolver、hitlog 脚本，包含外部 `aim_ack` 监听和菜单配置 |

## 2. 最直接有用的脚本

### 2.1 `脚本_30.lua`（Ultra Resolver NL v1.0）

- 标注为 Neverlose CS:GO Legacy 移植版，通过官方 Lua API 做 HUD 解析和调试。
- 读取/使用的外部字段：
  - `m_flLowerBodyYawTarget`
  - `m_flPoseParameter[11]`
  - `m_vecVelocity`
  - `m_fFlags`
  - `entity:get_anim_state` / `entity:get_anim_overlay`
  - `globals.tickcount` / `globals.curtime`
  - `e.state`、`e.hitgroup`、`e.hitgroup` 等 `aim_ack` 字段
- `aim_ack` 处理（约第 562–588 行）：
  - `e.state == nil` 视为 Hit；否则为 Miss，并翻转最近一次解析侧向；
  - 只使用 `tostring(e.state)` 记录原因字符串，没有数值 code→string 映射；
  - 首次收到 `aim_ack` 会遍历事件表并打印全部字段名/值（调试输出）。
- 可帮助我们理解：外部 Lua 如何依据 `m_fFlags`、速度、LBY、pose parameter 和 `aim_ack` 状态做学习式 AA/resolver；其中的角度/状态公式仍是脚本级近似，不是核心原始实现。

### 2.2 `jiexi_29.lua`

- 通过 `ffi`/`vmt_hook` hook 实体更新虚函数（vtable 索引 224），在 `entity_update` 内写：
  - `resolve_angles = (1 - to_resolve / 45) / 2`
  - `i.m_flPoseParameter[12] = resolve_angles`（中间对 0.2..0.8 范围做特判）
- 这说明在 Lua/game 侧 `m_flPoseParameter[12]` 被当作 resolver 角度参数使用，映射 `degree 0..90 -> pose 1..0`（脚本公式）；仅可作为外部行为参考，并非核心内部实现证据。

### 2.3 `hit log_6.lua`

- `events.aim_ack:set(function(e) ...)` 读取 `e.state`，把以下字符串映射为中文：
  - `correction` -> 解析
  - `spread` -> 扩散
  - `prediction error` -> 预测
  - `backtrack failure` -> 回溯错误
  - `damage rejection` -> 无法伤害
  - `unregistered shot` -> 未注册
  - `death` -> 本地死亡
  - `player death` -> 玩家死亡
- 再次确认 `events.aim_ack.state` 是字符串/nil 的外部契约，但不包含内部 reason 数值。

### 2.4 `script_20.lua`（配置导出/导入）

- 顶层路径：
  - `Aimbot/Ragebot`
  - `Aimbot/Anti Aim`
  - `Aimbot/Legitbot`
  - `Visuals/Players`
  - `Visuals/World`
  - `Visuals/Inventory`
  - `Miscellaneous/Main`
- 说明外部菜单/配置层级，可用于命名我们恢复的 anti-aim/aimbot 选项路径。

### 2.5 `air stop_31.lua` 与 `slow work speed_7.lua`

- `air stop_31.lua`：
  - 检查 `m_fFlags & 1`（on_ground）；
  - 用 `m_vecVelocity` 的 2D 长度判断速度；
  - `cmd.buttons |= 1<<11`（0x800，IN_ATTACK2 开镜位）；
  - 读取 `m_bIsScoped`；
  - 用 `cmd.move = vector(cos(rad)*-450, sin(rad)*450, 0)` 做空中急停。
- `slow work speed_7.lua`：
  - `ui.find("aimbot","anti aim","misc")` 下创建 `Custom slow walk` 与 `Slow walk speed`；
  - 当启用时，用 `vector(cmd.forwardmove,0,cmd.sidemove)` 归一化后按滑条速度缩放，并写回 `cmd.forwardmove/cmd.sidemove`。
- 这些可验证外部 `cmd` 字段含义（forwardmove/sidemove/buttons/m_vecVelocity/m_fFlags/m_bIsScoped）以及与 AA 菜单的交互路径。

## 3. 对核心逆向的具体帮助

1. **外部字段/菜单命名**：脚本里的 `m_fFlags`、`m_vecVelocity`、`m_flPoseParameter[11/12]`、`m_flLowerBodyYawTarget`、`m_bIsScoped` 等名称可以帮助我们为已恢复的核心字段选择命名候选，但必须始终标记为“Lua 外部字段名”，不能当作原版内部结构。
2. **AA 状态/行为 oracle**：`脚本_30.lua` 的 HUD/学习逻辑、`air stop` 的停止条件、`slow work` 的慢走覆盖，可以作为外部可观察行为基准，用于对照 `0x41367250` anti-aim owner、`0x413611C0` preparation 与 `0x41362A50` nested duck 等函数。
3. **`aim_ack` 字段契约**：多个脚本（`hit log_6.lua`、`脚本_30.lua`、`LIUXING_26.lua`、`hysteria_13.lua` 等）只把 `e.state` 当字符串/nil 使用；这确认外部事件契约，但仍不提供 `0x413FE970` reason 0..8 的数值→字符串表。
4. **无法提供的内容**：核心 C++ 原码、PDB、函数地址/内部字段偏移、reason 数值映射。上述脚本是二次开发 API 使用示例，不是核心源码。

## 4. 下一步

- 用 `脚本_30.lua` 的外部字段/状态行为对照 `0x41367250`、`0x413611C0` 的字段访问，列出候选命名映射。
- 如果能在隔离环境读取 `脚本_30.lua` 产生的 `ur_log.txt` / 控制台 `aim_ack` 事件 dump，可把实际 `e.state` 输出与 `0x413FE970` 分支条件做运行时对照（当前未执行任何脚本）。
- 继续从核心二进制追踪 `entry+0x58 → candidate+0xE4` 之后的 `aim_ack.state` 写端；Lua 脚本只提供消费端视图。
