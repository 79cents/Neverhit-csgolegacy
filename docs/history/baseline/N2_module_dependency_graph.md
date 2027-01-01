# N2 Module Dependency Graph

范围：canonical strict 321 + pending_clean 17，共 338 个已 CFG-clean 函数。

方法：从 `.c` 伪代码直接解析 `func_0x...` 调用；模块归属由 control graph 的描述关键词、已知报告/调用链证据和少量人工override得到。间接调用、opaque tail jump 和未重建函数不在本图中。

## 模块函数数

| 模块 | 名称 | strict | pending_clean | 合计 |
|---|---|---:|---:|---:|
| `M01_entry_command_event` | 入口/命令/事件/反馈 | 32 | 1 | 33 |
| `M02_ragebot_antiaim` | Ragebot/Anti-Aim | 21 | 0 | 21 |
| `M03_candidate_geometry` | 候选/历史/几何/矩阵 | 110 | 3 | 113 |
| `M04_game_state_entity` | 实体/状态/资源/时间 | 49 | 1 | 50 |
| `M05_lua_runtime_io` | Lua/注册/序列化/IO | 34 | 7 | 41 |
| `M06_runtime_crt_infra` | 运行时/容器/CRT/异常/TLS | 75 | 4 | 79 |
| `UNKNOWN` | 未分类 | 0 | 1 | 1 |

## 已映射模块间调用（call-site 计数）

| 源模块 | 目标模块 | call sites | distinct source functions | distinct target functions |
|---|---|---:|---:|---:|
| `M03_candidate_geometry` | `M06_runtime_crt_infra` | 1074 | 97 | 43 |
| `M02_ragebot_antiaim` | `M06_runtime_crt_infra` | 962 | 20 | 22 |
| `M04_game_state_entity` | `M06_runtime_crt_infra` | 466 | 38 | 15 |
| `M01_entry_command_event` | `M06_runtime_crt_infra` | 376 | 26 | 40 |
| `M06_runtime_crt_infra` | `M06_runtime_crt_infra` | 335 | 48 | 33 |
| `M02_ragebot_antiaim` | `M04_game_state_entity` | 321 | 18 | 34 |
| `M03_candidate_geometry` | `M04_game_state_entity` | 259 | 53 | 22 |
| `M03_candidate_geometry` | `M03_candidate_geometry` | 245 | 60 | 84 |
| `M02_ragebot_antiaim` | `M05_lua_runtime_io` | 208 | 17 | 4 |
| `M03_candidate_geometry` | `M05_lua_runtime_io` | 196 | 46 | 2 |
| `M05_lua_runtime_io` | `M05_lua_runtime_io` | 158 | 26 | 29 |
| `M04_game_state_entity` | `M04_game_state_entity` | 126 | 23 | 12 |
| `M01_entry_command_event` | `M05_lua_runtime_io` | 116 | 21 | 21 |
| `M01_entry_command_event` | `M04_game_state_entity` | 103 | 19 | 21 |
| `M04_game_state_entity` | `M05_lua_runtime_io` | 103 | 24 | 1 |
| `M02_ragebot_antiaim` | `M03_candidate_geometry` | 84 | 9 | 33 |
| `M06_runtime_crt_infra` | `M04_game_state_entity` | 53 | 1 | 9 |
| `M01_entry_command_event` | `M03_candidate_geometry` | 46 | 12 | 27 |
| `M01_entry_command_event` | `M01_entry_command_event` | 39 | 18 | 21 |
| `M06_runtime_crt_infra` | `M05_lua_runtime_io` | 38 | 2 | 2 |
| `M05_lua_runtime_io` | `M06_runtime_crt_infra` | 34 | 13 | 18 |
| `M02_ragebot_antiaim` | `M01_entry_command_event` | 20 | 5 | 7 |
| `M05_lua_runtime_io` | `M04_game_state_entity` | 16 | 9 | 3 |
| `M02_ragebot_antiaim` | `M02_ragebot_antiaim` | 15 | 5 | 12 |
| `M05_lua_runtime_io` | `UNKNOWN` | 14 | 1 | 1 |
| `M03_candidate_geometry` | `M01_entry_command_event` | 12 | 9 | 6 |
| `M04_game_state_entity` | `M03_candidate_geometry` | 9 | 5 | 6 |
| `M01_entry_command_event` | `M02_ragebot_antiaim` | 6 | 2 | 6 |
| `M06_runtime_crt_infra` | `M02_ragebot_antiaim` | 2 | 1 | 2 |
| `M06_runtime_crt_infra` | `M03_candidate_geometry` | 2 | 2 | 2 |
| `M04_game_state_entity` | `M01_entry_command_event` | 1 | 1 | 1 |
| `M05_lua_runtime_io` | `M01_entry_command_event` | 1 | 1 | 1 |
| `M06_runtime_crt_infra` | `M01_entry_command_event` | 1 | 1 | 1 |

## 未映射调用目标

- 已映射调用（两端均在模块图内）：5441 个 call site
- 未映射目标：243 个不同目标，413 个 call site

| 源模块 | 未映射 call sites |
|---|---:|
| `M01_entry_command_event` | 86 |
| `M02_ragebot_antiaim` | 12 |
| `M03_candidate_geometry` | 72 |
| `M04_game_state_entity` | 23 |
| `M05_lua_runtime_io` | 131 |
| `M06_runtime_crt_infra` | 89 |

注意：模块边界为第一轮证据聚类，不能替代函数级语义确认；strict/pending 的 `semantic_confidence` 仍为 `unverified`。
