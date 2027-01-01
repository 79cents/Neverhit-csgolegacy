# N26 Lua 与运行时模块关系报告

日期：2027-01-01  
身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

> 编号说明：N25-N28 为新规划编号，与既有 N0-N4 并行。本报告是 N26 的独立模块关系研究；N27、N28 尚未开始。

## 1. 方法与边界

- 主证据：canonical strict + pending_clean 的 Ghidra 伪代码中的直接 `func_0x...` 调用；逐条保留调用点、伪代码文件和行号。
- 模块归属依据：调用链、栈/TValue 布局、FS:[0x2C] TLS 访问、分配/锁/错误路径等结构证据。**不以函数名或单一助记符作为模块依据**。
- 外部脚本仅作辅助：`core_927920_41927920_deobf0.c` 的 metatable/registration 结构和 Round 24 报告中的对照；N3 的 `0x419F7C80` 链仅作上下文，不作为本轮主证据。
- 范围：Round 24 的 17 个 strict 函数中，挑出 9 个与 Lua/TLS/运行时直接相关的函数，并沿其直接调用/被调用关系扩展到关键上下文节点。其余 8 个 Round 24 函数列在 `OTHER_ROUND24`，不强行归入 Lua/TLS 模块。

## 2. 结论摘要

- Round 24 17 个函数中，本轮聚焦 9 个：`0x41459880`、`0x41479120`、`0x41DB9910`、`0x41DB9BE0`、`0x41DB9EB0`（LUA）；`0x414AC330`（RESOLVER）；`0x4159F590`（COMMAND_BRIDGE）；`0x41DA7BAC`、`0x41DA7CB9`（RUNTIME）。
- 其余 8 个 Round 24 函数为 actor/geometry/math/entity/string 模块，不作为 Lua/TLS 模块。
- **已确认的跨模块关系：**
  - Lua writer registrar `0x41A39380` → Round 24 Lua 节点 `0x41459880`×6、`0x41DB9910`、`0x41DB9BE0`、`0x41DB9EB0`×7 等；并调用 `0x41927920` 和 `0x41A241F0`。
  - member-registration `0x41927920` → `0x41459880`×2、`0x41DB9910`×2、`0x41DB9EB0`×2，并设置 `+200` 的 `0x10000`/`0x8000000` 标志。
  - Lua selector-1 initializer `0x41A241F0` 使用同一 TLS epoch 机制：`0x41DA7C6A`、`0x41DA7CE4`、`0x41DA7E9B`。
  - lazy resolver `0x414AC330` 同样使用 `0x41DA7C6A`/`0x41DA7CE4`，并在解析后通过 `_DAT_425057F0(1)` 调用缓存指针。
  - command update `0x41595380` → command/event helper `0x4159F590` → Lua stack helper `0x41DBD620` 与 runtime error/lock helpers。
  - 大块分配调用者 `0x41342820`（0x50 stride）和 `0x414B8870`（0xF1A0 stride）→ `0x41DA7BAC`；它循环重试 `0x42025D15`/`0x42025F67`，失败进入 `0x41DA8937`/`0x41DA8C98`/`0x4200A118`。
- **需要降级的历史标签：**
  - `0x41DA7BAC` 更符合“大块分配重试门”，而不是已证实的“初始化等待”；它没有直接访问初始化状态字段，调用者是 vector/pool 扩容路径。
  - `0x41DA7CB9` 没有 `FS:[0x2C]` 或 `_DAT_42518540` 访问；它只是锁 `0x4251853C`、写 `*param_1=0`、解锁、通知 `0x42518538` 的“锁保护指针重置”，不能继续称为已证实的 TLS slot clear。
  - `0x41DA7C5C` 是 stack-cookie 比较/`0xc0000409` fastfail 路径，不是 TLS；Round 24 多个函数对它的调用只是安全 cookie guard。

## 3. 模块节点表

### 3.1 Round 24 聚焦节点（9）

| 地址 | N26 模块 | Round 24 原始描述 | 直接调用点 | 唯一 callee | 直接 caller |
|---|---|---|---:|---:|---|
| `0x41459880` | `LUA` | Lua table setup helper | 5 | 5 | 0x41927920;0x41A39380 |
| `0x41479120` | `LUA` | Lua table/vector formatting helper | 26 | 9 | 0x41494F90 |
| `0x414AC330` | `RESOLVER` | lazy client.dll signature resolver | 3 | 3 | 0x41494D80;0x414B2930 |
| `0x4159F590` | `COMMAND_BRIDGE` | command/event helper | 19 | 18 | 0x41595380 |
| `0x41DA7BAC` | `RUNTIME` | lock/initialization wait helper (historical name) | 6 | 5 | 0x41342820;0x414B8870 |
| `0x41DA7CB9` | `RUNTIME` | TLS slot clear (historical name) | 0 | 0 | 0x41477AF0;0x414B2B20 |
| `0x41DB9910` | `LUA` | Lua stack/table register helper | 5 | 5 | 0x41927920;0x41A39380 |
| `0x41DB9BE0` | `LUA` | Lua stack/table write helper | 5 | 5 | 0x41494F90;0x414BF4F0;0x415728F0;0x41A39380 |
| `0x41DB9EB0` | `LUA` | Lua userdata/table helper | 2 | 2 | 0x41927920;0x41A39380 |

### 3.2 其余 Round 24 节点（8）

| 地址 | 模块 | 原始描述 | 直接 callee |
|---|---|---|---:|
| `0x413999E0` | `OTHER_ROUND24` | actor state snapshot/copy | 2 |
| `0x4148B150` | `OTHER_ROUND24` | interval/geometry helper | 1 |
| `0x4150A130` | `OTHER_ROUND24` | command/actor helper | 3 |
| `0x41573E80` | `OTHER_ROUND24` | 2D angular difference/metric helper | 3 |
| `0x41575380` | `OTHER_ROUND24` | angle-to-direction vector helper | 2 |
| `0x41B86230` | `OTHER_ROUND24` | entity array getter | 1 |
| `0x4200D2F0` | `OTHER_ROUND24` | strstr-like substring search | 0 |
| `0x42030090` | `OTHER_ROUND24` | CRT floating-point routine | 5 |

### 3.3 与 N2 候选模块的关系

| 地址 | N2 模块 | N26 模块 | 说明 |
|---|---|---|---|
| `0x413999E0` | `M01_entry_command_event` | `OTHER_ROUND24` | N26 对 N2 的子图细分 |
| `0x41459880` | `M05_lua_runtime_io` | `LUA` | N26 对 N2 的子图细分 |
| `0x41479120` | `M05_lua_runtime_io` | `LUA` | N26 对 N2 的子图细分 |
| `0x4148B150` | `M03_candidate_geometry` | `OTHER_ROUND24` | N26 对 N2 的子图细分 |
| `0x414AC330` | `M06_runtime_crt_infra` | `RESOLVER` | N26 对 N2 的子图细分 |
| `0x4150A130` | `M01_entry_command_event` | `OTHER_ROUND24` | N26 对 N2 的子图细分 |
| `0x41573E80` | `M03_candidate_geometry` | `OTHER_ROUND24` | N26 对 N2 的子图细分 |
| `0x41575380` | `M06_runtime_crt_infra` | `OTHER_ROUND24` | N26 对 N2 的子图细分 |
| `0x4159F590` | `M01_entry_command_event` | `COMMAND_BRIDGE` | N26 对 N2 的子图细分 |
| `0x41B86230` | `M03_candidate_geometry` | `OTHER_ROUND24` | N26 对 N2 的子图细分 |
| `0x41DA7BAC` | `M06_runtime_crt_infra` | `RUNTIME` | N26 对 N2 的子图细分 |
| `0x41DA7CB9` | `M06_runtime_crt_infra` | `RUNTIME` | N26 对 N2 的子图细分 |
| `0x41DB9910` | `M05_lua_runtime_io` | `LUA` | N26 对 N2 的子图细分 |
| `0x41DB9BE0` | `M05_lua_runtime_io` | `LUA` | N26 对 N2 的子图细分 |
| `0x41DB9EB0` | `M05_lua_runtime_io` | `LUA` | N26 对 N2 的子图细分 |
| `0x4200D2F0` | `M06_runtime_crt_infra` | `OTHER_ROUND24` | N26 对 N2 的子图细分 |
| `0x42030090` | `M03_candidate_geometry` | `OTHER_ROUND24` | N26 对 N2 的子图细分 |

## 4. 主要关系图

```text
Lua registration chain (context)
  0x419F7C80 (noncanonical, N3 context)
      -> 0x41A39380 (writer registrar)
           -> 0x41927920 (member registration visitor)
                -> 0x41459880 [LUA]  x2
                -> 0x41DB9910 [LUA]  x2
                -> 0x41DB9EB0 [LUA]  x2
                -> 0x41DB91F0 / 0x41DAC0C0 [LUA support]
           -> 0x41459880 [LUA]  x6
           -> 0x41DB9910 [LUA]  x1
           -> 0x41DB9BE0 [LUA]  x1
           -> 0x41DB9EB0 [LUA]  x7
           -> 0x41A241F0 [LUA lazy initializer]
                -> 0x41DA7C6A [TLS] -> 0x41DA7D35 (unresolved)
                -> 0x41DA7E9B [TLS] -> 0x41DA7EB0 (unresolved)
                -> 0x41DA7CE4 [TLS]
           -> 0x41DBD620 [LUA support] x3

Lazy interface resolver
  0x41494D80 / 0x414B2930 -> 0x414AC330 [RESOLVER]
      -> 0x41DA7C6A [TLS]
      -> 0x412A3310 (resolve cached function pointer)
      -> 0x41DA7CE4 [TLS]
      -> _DAT_425057F0(1)

Command/event bridge
  0x41595380 command update -> 0x4159F590 [COMMAND_BRIDGE]
      -> 0x41DBD620 [LUA support]
      -> 0x41DA8AFC / 0x41DA8DAC / 0x42028CEF [RUNTIME]
      -> 0x41DAA472 / 0x41DAA4A4 [RUNTIME lock pair]
      -> 0x4132CAB0 / 0x41346B50 / 0x4134BAD0 / ... (other cleanup/adapter nodes)

Allocation retry gate
  0x41342820 (stride 0x50) / 0x414B8870 (stride 0xF1A0) -> 0x41DA7BAC [RUNTIME]
      -> 0x42025D15 / 0x42025F67
      -> 0x41DA8937 / 0x41DA8C98 / 0x4200A118
```

### 4.1 模块边汇总（两端均已分配模块）

下表由 canonical strict + pending_clean 的已分配节点汇总；其中 `0x415728F0` 为 pending_clean 上下文节点，9 个主节点均为 strict。逐个 edge 的行号和文件见 `baseline/N26_module_edges.csv`。

| 源模块 | 目标模块 | call sites | 唯一 src→dst 边 |
|---|---|---:|---:|
| `LUA` | `LUA` | 139 | 75 |
| `RUNTIME` | `RUNTIME` | 16 | 13 |
| `LUA` | `RUNTIME` | 10 | 9 |
| `COMMAND_BRIDGE` | `RUNTIME` | 9 | 8 |
| `COMMAND_BRIDGE` | `LUA` | 5 | 5 |
| `LUA` | `TLS` | 3 | 3 |
| `RESOLVER` | `TLS` | 2 | 2 |

逐条证据见 `baseline/N26_module_edges.csv`；未分配模块的目标列在 `N26_module_summary.json` 的 `unresolved_callees_primary`。

## 5. Lua 模块（LUA）

### 5.1 归属证据

- `0x41927920` 的伪代码存在 `0x10000` / `0x8000000` 两个分支，直接调用 `0x41459880`、`0x41DB9910`、`0x41DB9EB0` 并修改 `param_1[2]+200` 标志；这与 N3 的 metatable/member-registration 语义一致。
- `0x41A39380` 按 `param_2` 1..5 选择不同 writer descriptor，随后调用 `0x41459880`、`0x41DB9910`、`0x41DB9BE0`、`0x41DB9EB0`、`0x41DBD620` 等；它还调用 `0x41927920` 与 `0x41A241F0`，属于 Lua binding/registration 层。
- 这些函数共享栈结构证据：`+0x10` 基址、`+0x14` 当前 top、`+0x18` end，栈槽为 8 字节；TValue tag 出现 `-5`、`-9`、`-12` 等小负值。
- 例如 `0x41479120` 直接调用 `0x41DB9040`（`(top-base)>>3`）、`0x41DB9050`（set top）、`0x41DB91F0`（stack capacity/8000 上限）、`0x41DB97B0`（写入 double）和 `0x41DB9E10`（写入 string）。
- `0x41DB9910` / `0x41DB9BE0` 都调用 `0x41DBE330` 进行栈数组扩容；`0x41DB9EB0` 调用 `0x41DBA520` 解析栈槽并通过 `0x41E05930` 写回两 dword。

### 5.2 主要调用关系

- `0x41459880` → `0x41DB91F0` / `0x41DAC0C0` / `0x412B6250` / `0x41DB9820` / `0x41DB9620`。
- `0x41479120` → `0x4135F5F0`、`0x413D4550`、`0x413DFD40`×2、`0x41DB9040`、`0x41DB9050`、`0x41DB91F0`×5、`0x41DB97B0`×5、`0x41DB9E10`×5、`0x41DAC0C0`×5。
- `0x41DB9910` → `0x41DAB660`、`0x41DAB870`、`0x41DAC370`、`0x41DB00F0`、`0x41DBE330`。
- `0x41DB9BE0` → `0x41DAB660`、`0x41DAB870`、`0x41DAC370`、`0x41DBE330`、`0x41E04F90`。
- `0x41DB9EB0` → `0x41DBA520`、`0x41E05930`。
- `0x41A39380` / `0x41927920` 的调用点和计数见 `N26_lua_runtime_edges.csv`（`registration_context_out`）。

## 6. TLS 与初始化相关模块

### 6.1 `0x41DA7C6A` / `0x41DA7CE4`：TLS epoch guard

- `0x414AC330` 在 `core_4ac330_414ac330_deobf0.c:47` 比较 `FS:[0x2C]+_DAT_42518540*4+8` 与 `_DAT_425057FC`；不满足时在行 48 调用 `0x41DA7C6A`。
- `0x41DA7C6A` 行 10 间接调用 `_DAT_421B8CC0(0x4251853C)`；行 12–21 检查 `*param_1` 为 0 / -1 / 其他，并在行 19 写入 `FS:[0x2C]` 派生的 TLS 字段。
- `0x41DA7CE4` 行 11 自增 `_DAT_422626EC`，行 12 写入 `*param_1`，行 13 写入 TLS slot，行 14 释放锁，行 15 调用 `_DAT_421B8FBC(0x42518538)`。
- `0x41A241F0` 使用同一对 epoch 函数保护自身的 lazy initializer；因此 Lua 注册层与 TLS 层存在直接跨模块边。
- `0x41DA7E9B` 是 `0x41A241F0` 初始化序列中的叶子（调用 `0x41DA7EB0`）；其具体语义未确认。

### 6.2 `0x41DA7BAC`：分配重试门，而非已确认初始化等待

- Round 24 称其为 lock/initialization wait，但直接 caller 是：
  - `0x41342820`：0x50 stride 的 vector grow；在 `0x41342820` 行 29 以 `(uVar6*0x50, (0x33<uVar6)*0x10+0x10)` 调用。
  - `0x414B8870`：0xF1A0 stride 的 pool grow；在行 63 调用，参数上下文包含 `uStack_28*0xF1A0` 与 0x20。
- 函数体循环调用 `0x42025D15` 与 `0x42025F67`；两者都没有完整可审计伪代码（`0x42025D15` 无 `.c`，`0x42025F67` 仅调用 `0x42025FA2`/间接表）。失败分支走 `0x41DA8937`、`0x41DA8C98`、`0x4200A118`。
- 同族上下文函数 `0x41DA7B7C` 使用 `0x42032493` 代替 `0x42025D15`，但共享 `0x42025F67` 和同一组失败 helper；它由 allocation/exception helper `0x4137C3A0` 调用，进一步支持“分配重试/阻塞门”而非初始化等待的解释。
- 因此本轮只确认它是“大块分配的重试/阻塞门候选”，不把它标成已验证的初始化等待函数。

### 6.3 `0x41DA7CB9`：不能确认为 TLS slot clear

- 函数体只有：锁 `0x4251853C`、`*param_1=0`、解锁、调用 `_DAT_421B8FBC(0x42518538)`。
- 没有出现 `FS:[0x2C]`、`_DAT_42518540` 或 epoch 字段；caller 为 `0x41477AF0`、`0x414B2B20`。
- 因此本轮把其模块角色降级为 `RUNTIME / lock-protected pointer reset`，不继续把 Round 24 的“TLS slot clear”当作已证实语义。

### 6.4 `0x41DA7C5C`：cookie/failfast，不是 TLS

- `0x41DA7C5C` 比较 `in_ECX` 与 `_DAT_42262700`；不等时构造异常记录，填 `0xc0000409` 并调用 `0x41E026DE`。这是 stack-cookie failfast 路径。
- Round 24 的 `0x413999E0`、`0x4150A130`、`0x41573E80`、`0x41B86230` 等对它的调用只是 cookie guard，不应据此归入 TLS。

## 7. Command/event 与 Lua 桥接

- `0x41595380` command update 直接调用 `0x4159F590`（`0x41596EA3`）。
- `0x4159F590` 读取 `0x42500864` listener table（行 69），遍历回调记录，调用 `0x41DBD620`（行 120）进行 Lua stack/表值处理；失败路径调用 `0x41DA8AFC`（行 199/213）、`0x41DA8DAC`（行 223）和 `0x42028CEF`（行 226）。
- `0x41DBD620` 进一步调用 `0x41DB9040`、`0x41DB9B80`、`0x41DB9F00`、`0x41DB97F0`，把 command/event 结果写入/调整为 Lua stack 形态。
- 这条链证明 command/event 和 Lua 之间不是仅靠名称相似：存在 `0x4159F590 → 0x41DBD620` 的直接调用边。

## 8. 未解析节点与限制

- `0x42025D15`：仅被 `0x41DA7BAC` 调用，无伪代码文件；`0x42025FA2` 同样无伪代码。
- `0x41DA7D35`：TLS wait 的 -1 分支 callee，无伪代码。
- `0x41DA7EB0`：TLS helper 的 callee，无伪代码。
- `0x41DB9820`、`0x41DB00F0`、`0x41E04F90`、`0x41E05930`、`0x41DB9350` 等 Lua 支持函数没有完整伪代码，故只能记录直接调用边；`0x41DBD570` 已在 strict 中并纳入模块边。
- `0x4134BAD0`、`0x41B413A0`、`0x41B56B00`、`0x415D7C80` 等 command bridge callee 属于对象/字符串/部分完成路径，未强行归入 Lua 核心模块。
- 当前没有原版源码/PDB；所有模块标签是结构证据标签，不是产品源码中的模块命名。

## 9. 结论与下一步

- Round 24 的 9 个函数可归为四类：LUA 栈/表操作（5）、TLS consumer/lazy resolver（1）、command/Lua bridge（1）、runtime allocator/lock（2）。
- 关键跨模块链为 `Lua writer registrar → Lua stack nodes`、`Lua/TLS initializer → TLS epoch`、`lazy resolver → TLS epoch`、`command/update → Lua stack helper`。
- 下一阶段（N27）应以本报告的边集为输入，建立全映像可执行区域/函数边界/未知区域索引与审计分母；N28 再合并全局架构。

## 10. 产物

- `baseline/N26_round24_inventory.csv`
- `baseline/N26_lua_runtime_edges.csv`
- `baseline/N26_module_edges.csv`
- `baseline/N26_runtime_indirect_refs.csv`
- `baseline/N26_module_summary.json`
- `scripts/build_n26_lua_runtime.py`
