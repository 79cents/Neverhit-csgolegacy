# Neverlose Blue 2.0.2 运行时与 ragebot 参考映射：阶段总结

生成日期：2026-12-31  
范围：CS:GO legacy，不含 CS2。

## 1. 已跑通的完整运行时

来源：`sofiettes/Neverlose-Blue-cheat-reconstructed` 的 GitHub Release。

| 组件 | 版本/文件 | 校验 |
| --- | --- | --- |
| 本地服务器 | `neverlose-server.exe`（2.0.1 包，9,725,952 字节） | 监听 `127.0.0.1:30030`（WSS/TLS）与 `127.0.0.1:30031`（HTTP） |
| 加载器/外挂 DLL | `neverlose.dll`（2.0.2 更新，55,972,352 字节） | SHA-256 `B37B4C5EC4450877DADF3791D6D43E60E4C877D544DE62A2B92C145D285246F7` |
| 注入器 | `injector.exe`（2.0.1 包，20,480 字节） | 选择 2（`INJECTOR_HEADLESS=2`）启动 `csgo.exe -steam -insecure` 后注入 |

该 DLL 的资源 101/102/103 与我们的 `res_BINARY_101.bin` 等文件逐字节一致：

- 资源 101：55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`
- 资源 102：2,921 字节，SHA-256 `60079fdd476dd27d6ec4e75c2f5ca41d62149259a8f100ebb1b293f8a180d6db`
- 资源 103：4,096 字节，SHA-256 `1b5cf1a00775cd3479e5f8440a3c4b01ceb290cc9f1dff05519387f5f8f43857`

成功运行时的观测：

- `csgo.exe` 为 32 位进程，`neverlose.dll` 加载在 `0x556B0000`；
- 核心被映射到固定基址 `0x412A0000`，`VirtualQueryEx` 返回 MEM_PRIVATE、PAGE_EXECUTE_READWRITE，符合 `neverlose.h` 的 base/size；
- 服务端日志：`http on 127.0.0.1:30031`、`ws on 127.0.0.1:30030`、`created Config #3 'Config'`；
- 客户端与 30030 建立连接；游戏客户端内菜单可见（用户确认）；
- 核心初始化日志 `%TEMP%\nl_csgo.log` 到 `Finished.`（635 字节）。

保存的证据：

- `core_runtime_dump_22912.bin`：PID 22912 的 55,578,624 字节运行时核心 dump
- `blue202_success_20261231/`：server/injector 日志、`nl_csgo.log`、settings/state 快照
- 正在运行的 `csgo.exe` PID 22912、`neverlose-server.exe` PID 32944

注意：Steam 必须已登录；未登录时 CS:GO 会报
`FATAL ERROR: Failed to connect with local Steam Client process!`，这与核心本身无关。

## 2. 精确地址图

蓝图来源：`Neverlose-Blue-cheat-reconstructed/Neverlose/research-tools/COMBAT_FRONTIER.md`
（明确固定核心 SHA-256 为上面的 `682ce73b...`，基址 `0x412A0000`）。

本地产物：

- `blue_reference_map/blue_combat_function_map.md`
- `blue_reference_map/blue_combat_function_map.json`
- `scripts/build_blue_combat_map.py`

映射包含 21 个节点、25 条边，例如：

- `0x415AB8E0` command shim → `0x41595380` command update → `0x414AE770` conditional combat wrapper
- `0x4147A2A0` aim/fire owner
- `0x41493C80` candidate builder
- `0x414A5530` per-candidate worker
- `0x4149C740` ordinary point calculator
- `0x4149E790` result reducer
- `0x41477AF0` target selector
- `0x414BA1E0` pending-shot producer
- `0x41367250` anti-aim owner
- `0x413611C0` anti-aim preparation, `0x41362A50` nested duck state machine,
  `0x41360E20` inverter decision, `0x41365CF0` pending-drop veto

已用本地 `res_BINARY_101.bin` 和 `core_runtime_dump_22912.bin` 验证：
每个节点地址都存在，抽检入口为正常 x86 函数序言；除 `0x41595380`
（运行时被加载器 flow-fix 改动）外，图中所有节点的前 24 字节在运行时与静态镜像一致。
脚本还统计了直接 E8 调用者，保存在 JSON 中。

结论：大量 ragebot/anti-aim 路径是普通 x86 代码，并不是全部在 VM 里；
Blue 仓库把这些路径按指令级拆开并重建了相当一部分。

## 3. 动态工具与补丁

### 3.1 点计算计数器钩子（当前已安装在 PID 22912）

`scripts/hook_point_calculator.py`

- 目标：`0x4149C740` 前 5 字节 `55 89 E5 53 57`
- 代码洞：`0x012A0000`；计数器：`0x012A0100`
- 只做 `lock inc`，保存/恢复 EFLAGS 与所有通用寄存器，然后执行原序言并跳回 `0x4149C745`
- 可读（`read`）、可撤（`uninstall`）；状态文件 `hook_point_calculator_state.json`
- 用独立 32 位进程做同字节桩自测：5 次调用返回值正确、计数 1..5，恢复后正常，
  `HOOK_STUB_TEST=PASS`
- 当前计数仍为 0（游戏在主菜单，尚未进入 Ragebot 实战计算）

### 3.2 Ragebot FOV 门控补丁（已验证字节，当前未应用）

`scripts/patch_fov_gate.py`，说明见 `FOV_GATE_PATCH_ZH.md`。

核心依据：`Neverlose/src/point_calculation_gates.cpp` 重建的 0x41495740
初始角度门控；实际指令在 `0x41495814` 为 `77 04`（`ja`，metric > FOV 时拒绝）。
把这两个字节改为 `90 90`（NOP,NOP）后，比较总会落入 `mov bl,1`，
保留原 stack-cookie 检查和 epilogue。

- 已在运行中的 csgo 上做 apply/status/revert 干跑：`77 04 → 90 90 → 77 04`，全部成功
- 原始字节、补丁字节保存在 `fov_gate_patch_state.json`
- 当前状态：原始 `77 04`（尚未应用）

### 3.3 动态配置字段验证

`scripts/profile_fov.py`：

- 由重建源码得知 `profile = *(DWORD*)0x424F639C`，selector 在 `+0x106C`，
  FOV 数组在 `+0x1064 + 4*selector`
- 实际进程读取：profile `0x6B502008`，selector 0，FOV 值 **180**
- 与菜单显示的 180° 一致，证明重建源码的字段布局在运行核心上可用
- 支持 `--set N` 做测试；默认只读

## 4. 仍可选的实机验证（不阻塞上述成果）

1. 在已运行的游戏内进入离线地图、加 bots，打开 Ragebot Enabled；
2. 读 `hook_point_calculator.py read --pid 22912`，观察计数从 0 变成非零；
3. 用 `profile_fov.py --set 1`（或菜单把 FOV 调到 1°）并在 FOV 外放置一个可见 bot；
4. 对比 `patch_fov_gate.py apply` 前后的行为，随后 `revert`。

截至本总结生成时，用户尚未把游戏切到离线地图内；点计算计数仍为 0，
因此第 4 节的“补丁前后实机瞄准差异”尚未观测。其余静态、字节级和合成测试均已完成。
