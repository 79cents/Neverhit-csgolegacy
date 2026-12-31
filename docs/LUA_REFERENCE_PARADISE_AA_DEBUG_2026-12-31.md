# Lua 参考：Paradise for NeverLose AA 调试脚本

日期：2026-12-31  
样本：`C:\Users\Administrator\Desktop\[hvhbbs.de] Paradise for NeverLose by Cycle1337 fixed.lua`  
大小：151,015 字节，3,331 行，文件时间 2026-12-25 14:07:05。

## 1. 性质与限制

- 这是一份第三方 NeverLose Lua 脚本，不是 Neverlose CS:GO 核心的 C++ 源码、PDB 或内部符号表。
- 本轮只做静态读取，没有执行该脚本，也没有在游戏内加载。
- 脚本通过公开 Lua API（`events`、`neverlose_refs`、`menu`、render、`cmd`、entity 等）操作/观察功能；它提供的状态编号、菜单名和 AA 参数是**脚本级外部行为**，不能直接当作核心内部字段或 reason 编号。
- 其中 `g_antiaim.states` 的状态值 `-1 / 1..9` 是脚本自己定义的 AA 调试分类，必须与核心 `0x413FE970` 的 reason `0..8`、以及其他核心内部枚举区分。

## 2. 可直接使用的观察

### 2.1 AA 状态分类

脚本第 1034–1057 行定义：

| 名称 | 脚本值 | 含义（脚本注释/条件） |
| --- | ---: | --- |
| Unknown | -1 | 无法分类 |
| Default | 1 | 未启用专门状态配置 |
| Standing | 2 | 地面、非蹲、速度长度 `< 2` |
| Moving | 3 | 地面、非蹲、非慢走、在移动 |
| Slowwalk | 4 | `neverlose_refs.slowwalk:get()` 为真 |
| Crouch | 5 | 地面、蹲下 |
| In air | 6 | `cmd.in_jump` 或 `m_fFlags` bit0 为 0 |
| In air duck | 7 | 蹲下且离地/跳跃 |
| In use | 8 | 按下 `0x45`（IN_USE）或满足脚本的 use/拆包判定 |
| Fakelag | 9 | hide shots/doubletap 未开启且 `switch_Fakelag` 为真 |

`update_player_state`（第 1060–1116 行）的判定优先级为：

```text
in_use -> fakelag -> air_crouch -> air -> slowwalk -> standing -> crouching -> moving -> unknown
```

其中：
- `m_fFlags` bit0 表示 on_ground，bit1 表示 crouching；
- `m_vecVelocity:length() < 2` 作为 standing 条件；
- `cmd.in_jump`、`cmd.buttons` bit `0x20`（IN_USE）、fakeduck、slowwalk、hide_shots、doubletap 均有引用。

这些条件可作为观测层的状态分类参考，用于对照我们已恢复的 anti-aim owner `0x41367250`、命令按钮处理及 `m_fFlags`/速度字段语义；但不能反推核心内部实现一定采用同样的阈值/优先级。

### 2.2 AA 参数与菜单命名

脚本的 `g_antiaim.value_table`（第 1118–1149 行）列出：

```text
pitch = "Disabled"
yaw = "Backward"
yaw_base = "At Target"
yaw_add = 0
yaw_modifier_mode = "Disabled"
yaw_modifier_offset = 0
defensive = { state = false, pitch = 0, yaw = 0 }
body_yaw = false
fake_left / fake_right / fake_step_temp
freestanding_desync = "Off"
```

另外可见的 Neverlose 引用/菜单项包括：
- `neverlose_refs.pitch`、`yaw.mode`、`yaw_modifier.mode`、`body_yaw.switch`、`freestanding.switch`、`leg_movement`；
- `neverlose_refs.slowwalk`、`fakeduck`、`hide_shots`、`doubletap`；
- `neverlose_refs.minimum_damage.value/delay_show`（对应 `Aimbot/Ragebot/Selection/Min. Damage`）；
- `cmd.force_defensive`、`cmd.force_packet`、`cmd.send_packet`、`cmd.buttons`、`cmd.forwardmove/csidemove`。

这些名称对整理 anti-aim、防御 AA、fake duck、慢走等外部行为术语有帮助，也能帮助理解我们已恢复的 `0x41367250` anti-aim owner 所操作的配置/状态类别。仍应把核心内部字段与 Lua 菜单字符串分开记录。

### 2.3 desync 角度估算

脚本第 1201–1212 行：

```lua
g_antiaim.desync_amount = math.floor(
    entity.get_local_player()["m_flPoseParameter"][11] * 120 - 60
)
get_max_feet_yaw = math.max(28, desync_amount)
```

- 说明外部 Lua 脚本可通过 `m_flPoseParameter[11] * 120 - 60` 估算当前 desync 角度，并把最大脚部 yaw 下限设为 28。
- 这是脚本级观测/估算方法，不能证明核心内部 anti-aim 角度计算使用同一公式；但它提供了可对照的数值关系，后续可用于验证我们拆出的 AA 角度输出。

### 2.4 `aim_ack` 事件字段

脚本第 3128–3176 行的 `g_misc.logger.on_aim_ack` 读取：

```lua
e.target:get_name()
e.state            -- nil 表示 hit；非 nil 为 miss reason 字符串
e.damage
e.hitgroup         -- hit 时使用
e.wanted_hitgroup  -- miss 时使用
e.hitchance
e.backtrack
e.target["m_iHealth"]
```

- 这确认 `events.aim_ack` 的外部契约：命中时 `state == nil`，未命中时 `state` 是字符串；同时 `damage/hitgroup/hitchance/backtrack/wanted_hitgroup` 等字段可用。
- 脚本把 `state` 当作不透明字符串直接显示（如 "Missed ... due to " .. state），并不包含数值 reason 到字符串的转换表。
- 因此它支持我们之前关于 `0x413FE970` 的 `entry+0x58` → candidate `+0xE4` 是“最终 aim_ack state 的数值原因”的推断，但不能单独证明 0..8 与九个字符串的逐一映射。

### 2.5 其他可用于对照的逻辑

- `g_antiaim.in_use_fix_setup`（第 1151–1199 行）中检查 `cmd.buttons` bit5（0x20）、`CC4` 武器、`CPlantedC4`、使用 `utils.trace_line` 判定是否处于使用/拆包状态，并据此扩展 `in_use` 逻辑。
- `get_way_step`（第 1214–1230 行）用 3/4/5 步序列生成对称角度偏移（用于 jitter/way 模式）。
- `legmovement_helpers`、`defensive_helpers`、`lagspam_helpers`（第 1347–1395 行）分别通过 `neverlose_refs.leg_movement`、doubletap/hide_shots、`cmd.force_defensive`/`force_packet`/`send_packet` 做状态切换。
- 这些有助于理解外部 AA 调试脚本的运行结构，但不是核心二进制里的直接证据。

## 3. 对当前逆向工作的具体用途

1. **术语与字段命名参考**：用脚本的 Standing/Moving/Slowwalk/Crouch/Air/Air duck/In use/Fakelag 分类，为 `0x41367250` anti-aim owner 与命令/速度/flag 状态字段提供候选语义名称，但保持“外部行为名称，不是原版内部枚举”的标记。
2. **测试 oracle**：若以后在隔离环境做运行时验证，脚本的 AA 状态切换、leg movement、defensive AA 与 `aim_ack` 日志可作为外部可观察行为基准。
3. **`aim_ack` 字段对照**：用 `e.state/damage/hitchance/backtrack/wanted_hitgroup/hitgroup/target` 对照我们已恢复的 candidate `+DC/+E0/+E4` 和 shot 记录字段。
4. **不能替代的工作**：仍不能从该 Lua 得到核心 C++ 源码、原始 reason 数值到字符串表、内部函数地址或隐藏字段偏移；这些仍需继续从核心资源和事件写端恢复。

## 4. 下一步

- 用脚本的 AA 状态优先级与 `m_fFlags`/速度条件，对照 `0x41367250` anti-aim owner 和 `0x413611C0` preparation 的字段访问，标注哪些字段可能对应 Standing/Moving/Air/Slowwalk 类状态。
- 继续追踪 `0x413FE970` reason 0..8 的最终事件写端；该 Lua 只提供 `aim_ack.state` 字符串的使用方式，不提供映射表。
- 如需要，可把该 Lua 脚本中的状态名和菜单项整理成字段命名候选表，但不作为原版源码证据。
