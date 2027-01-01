# N4 Semantic Conflicts and Uncertainty

生成时间：2027-01-01  
范围：N4_struct_field_registry.csv 与 N4_interface_registry.csv 的证据边界。  
原则：结构布局、字段语义、接口对象身份分开记录；未确认项不写成确定事实。

## 1. 结构布局与字段语义

- `candidate_record` 的 `+4/+8/+C/+10/+D0/+D4/+D8` 来自 `0x4149C000` 与 Blue `CANDIDATE_POPULATION/GEOMETRY`；`+14..+17` 的标志语义来自 Blue 文档和当前控制图，仍需逐字节核对。
- `candidate_record +DC`（pose skip index）目前只有 Blue `POINT_SAMPLES_AND_POSES` 外部文档证据，标记 low；未在 canonical strict 伪代码中独立确认。
- `candidate_record` 的五个主 vector descriptors `+F8/+104/+110/+11C/+128` 和 nested object `+13C` 来自 `CANDIDATE_STORAGE` 与 `0x4148EB00`/`0x4149DE20` 的实现关系；嵌套对象与四个 `nested four-vector` 的逐字段映射仍需和构造函数交叉核验。
- `point_record` 的 `+21/+22/+2C/+30/+34/+38/+3C` 有 Blue `POINT_CONSTRUCTION` 与 `0x41478390` 证据；0x50 记录的中心、mask 和剩余字节布局尚未完整登记。
- `pending_shot_record` 的 `0xF1A0`、`shot+0xD0` 的 0xF0C0 子块、`+C0` 原始矩阵、`+78C0` 修正矩阵、`0x7800` 矩阵字节来自 FemboyLose `ragebot_misses.h` 与原始 hook 地址；这是外部宿主/包装器佐证，不是 Neverlose 核心源码。字段 `+0x95/+C4/+C8` 的语义（valid/direct、trace integer args）也来自 FemboyLose，需由目标字节独立确认。
- `anti_aim_drop_context` 的 `+2AC/+2B0/+2B4` 有 `0x415A4C60`、`0x41365CF0` 的直接读写证据；`+2AC` 的“当前 tick/time”语义、`+2B0` 的 token 语义是候选解释，不是最终字段名。
- `global_core_state 0x4223F428` 与 `global_config_controller 0x424F639C` 的字段偏移来自多个函数访问，但缺少完整结构体布局；部分字段语义为 low/medium，不可当作已验证 C struct。
- `global_config_controller +0x10424` 的 0x5D8 stride 以 `0x4149E790` 的访问证据登记；`+0xB8D/+0xB8E/+0xC7D/+0xC7E` 是 byte selector/flag 组合，具体字段名未确认。
- 记录 layout-only 行（`history_sample_row`、`event_queue_record`、`trace_result_record`、`history_container_record`）只确认大小/步长，不表示内部字段已解析。

## 2. 接口对象与间接调用

- `N4_interface_registry.csv` 记录的是 `iRam<addr> + slot` 形式的间接调用点，不等于已确认的 C++ 接口类型或对象实际地址。
- 同一个 `iRam` 视为同一个接口对象的假设尚未经全局数据流验证；`iRam` 地址可能来自被包装器/loader 写入的外部模块槽位。
- `0x2CF551DC`、`0x598BD310`、`0x5325D3E8`、`0x53267404`、`0x5326D560` 等高引用接口只有调用点和 slot 证据；`method_slot` 的角色（predicate/time/trace/actor/lookup 等）尚未与符号级 vtable 对照。
- `0x53267404+0x14` 等多个 slot 属于 trace 路径；Blue `RAY_TRACE_TRANSFORMS.md` 将 engine trace 描述为 EngineTraceClient004，但本表没有把 Blue 结论直接当作目标字节事实。
- `0x2D393150`、`0x2E18D9F8`、`0x28F31B40` 等接口地址可能是运行时/包装器解析值；需要进一步区分目标 `.data` 全局与外部模块绝对地址。

## 3. 函数边界与基线异常

- `core_functions.csv` 缺少 14 个已知 strict 起点，且若干行的 `size`/`body_end` 与 Ghidra body size 不一致；因此任何依赖 nearest-start 的 caller 推断都不可靠，N3 已做校正。
- `0x415AB8E0` 是 Blue 源码投影的 command shim，不属于 canonical strict；其与目标地址的关系仍须以 hook/包装器证据约束。
- `0x415CAEDA` 和 `0x41598982` 的反编译尝试失败，不能把它们的 partial 输出列为已确认 caller 或字段证据。
- `0x42030390` 与 `0x420338D0` 被统一登记为 CRT trig 例程，但哪一个对应 sin/cos 尚未由独立符号证据确认。
- 目前没有原版核心源码或 PDB；所有字段名和接口语义都必须保留“候选/置信度”标签，不能升级为原版定义。

## 4. 下一步验证

1. 以原始指令宽度和读写证据逐项核对 N4_struct_field_registry.csv。
2. 解析 `iRam` 接口地址的初始化/赋值路径，建立真实对象与 vtable 映射。
3. 补齐 point 0x50、candidate 0x170、pending-shot 0xF1A0 未登记字段。
4. 建立 N5 跨来源验证矩阵（目标字节 / Ghidra / 直接调用 / Blue / FemboyLose），逐项标记 confirmed / provisional / rejected。
