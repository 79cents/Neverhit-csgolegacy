# N3 Lifecycle Map

生成时间：2027-01-01  
范围：canonical strict 321 + pending_clean 17；静态直接调用与 raw-image 4-byte pointer/rel32 scan。  
方法：只记录有地址级证据的边；不会用推测补全 DllMain、线程或退出流程。`0x415AB8E0` 是 Blue 源码投影的 command shim，不是 strict 函数。

## 1. Command / tick lifecycle

| 边 | 证据 | 说明 |
|---|---|---|
| `0x415AB8E0` → `0x41595380` | call at `0x415AB8ED` | command shim 调用 command update |
| `0x41595380` 检查/存储 `0x415AB8E0` | `0x41597511` 比较 `[eax+0xC]`；`0x415CB3FA`/`0x415CB429` 存储到对象字段 | 证明 shim 被作为 command/回调对象登记；`0x415CB3FA/0x415CB429` 所在函数还需继续拆解 |
| `0x41595380` → `0x413611C0` / `0x414AE770` / `0x41367250` / `0x4159F590` | `0x41596925` / `0x41596A8D` / `0x41596AB4` / `0x41596EA3` | command update 顺序调用 preparation、aim/fire wrapper、anti-aim owner、command/event helper |
| `0x414AE770` → `0x4147A2A0` | `0x414AEDFA` | aim/fire wrapper 调用 aim/fire owner |

## 2. Event / feedback lifecycle

| 边 | 证据 | 说明 |
|---|---|---|
| `0x4157105E` → `0x414B6A00` | call at `0x4157105E` | event listener 入口调用 feedback collector；另有 `0x414142B0`、`0x4157D520` 等调用 |
| `0x414B6A00` → `0x414B5B00` / `0x42033BB0` | strict pseudocode | feedback collector 追加 24-byte queue 记录并做字符串长度计算；未见它直接调用 `0x413EEF10` |
| `0x413EEF10` 事件哈希派发 | 13 个直接 call site；table `0x42500864` | dispatcher 查监听器表并回调；`aim_ack` 哈希 `0x2B687D4A` 被 `0x414B5C80`/`0x414BB980`/`0x414BC540`/`0x414BE850`/`0x414C0A50` 使用 |
| `0x42500864` 监听器表 | 19 个 raw 4-byte reference | 事件监听器表基址；引用者包括 strict 和 nonstrict 函数，完整写/注册路径尚未全部确认 |

已知 dispatcher 直接调用者：

- strict（已由伪代码确认）：`0x414B5C80`、`0x414BB980`、`0x414BC540`、`0x414BE850`、`0x414C0A50`
- 另有 8 个 raw call site：`0x413D6669`、`0x413E1C57`、`0x413E9755`、`0x41481FBC`、`0x41484EA7`、`0x4159EEF9`、`0x4159EF2F`、`0x41B623BF`。其 nonstrict containing function 尚未解析；`core_functions.csv` 的 function-start 缺口使 nearest-start 映射不可靠。

`0x4157105E` 本身没有找到直接 caller 或 raw absolute pointer reference；事件监听器如何被注册仍是生命周期缺口。

## 3. Lua / userdata registration lifecycle

| 边 | 证据 | 说明 |
|---|---|---|
| `0x419F7C80` → `0x41A39380` | 6 call sites `0x419F7FFE`..`0x419F8043` | wider writer registrar 被 selector/registration caller 多次调用 |
| `0x41A39380` → `0x41A241F0` | call at `0x41A393CA` | selector-1 writer descriptor |
| `0x41A39380` → `0x41927920` | call at `0x41A396DA` | member-registration visitor |
| `0x41A241F0` | verified callers：`0x419F7C80`、`0x41A39380`；另有 raw call sites `0x4193B304`、`0x41958EDC`、`0x41958F74`、`0x4197D108` 的 containing function 尚未解析 | `0x419F7C80` 的伪代码确认调用 `0x41A241F0`；其余只保留 raw call site |
| `0x41927920` → Lua APIs | strict pseudocode | 0x10000/0x8000000 metatable 分支，调用 `0x41459880`/`0x41DB91F0`/`0x41DB9910`/`0x41DAC0C0`/`0x41DB9EB0` |

## 4. Runtime / TLS lifecycle primitives

- `0x41DA7C6A`：TLS epoch wait/acquire（slot 0/-1/当前 epoch 处理）。
- `0x41DA7CE4`：TLS epoch publish（递增 `_DAT_422626EC` 并写入 TLS block `+8`）。
- `0x41DA7CB9`：TLS slot clear（`0x4251853C` 锁下清 `*param_1`）。
- `0x42518540`：以 `FS:[0x2C]` 索引访问的 TLS-style global。
- `0x41DA7B7C` / `0x41DA7BE5` / `0x41DA7BF3`：allocator/deallocator；`0x41DA7E9B`：lock/runtime helper。
- 这些函数提供 runtime/TLS 原语，但尚无证据连接到核心线程入口/退出链。

## 5. Destruction primitives and shutdown gap

- 已知销毁/释放原语：`0x41473900`（0x170 record vector 析构）、`0x4148EB00`（nested four-vector destruction）、`0x4149DE20`（move assignment）、`0x4149E5F0`（candidate destruction）、`0x414A4EC0`（growth/insertion 失败清理路径）。
- 尚未定位顶层 shutdown/atexit/析构链；这些原语不能自动推导为全局退出流程。

## 6. Global objects

- 详见 `N3_global_object_registry.csv`。
- 目前证据最强的是 `0x42500864`（event listener table）与 `0x42500648`（anti-aim/drop context）、`0x4223F428`（global state/context）、`0x424F639C`（global config/controller）。

## 7. 明确缺口

- 未定位 DllMain、导出入口或完整初始化/退出链。
- `0x4157105E` event listener 的注册 caller 未确认。
- `0x415CB3FA`/`0x415CB429` 所在 command registration storage 函数未拆解（nearest start `0x415CAEDA`，unanalyzed）。
- `0x419F7C80` 已完成 clean 反编译但尚未进入 canonical strict；其 selector/注册语义仍待确认。事件哈希派发器的 8 个 nonstrict raw call site 也缺少可靠的 containing-function 解析。
- 没有完整 virtual/interface lifetime 表，也没有核心线程/TLS 入口链。
