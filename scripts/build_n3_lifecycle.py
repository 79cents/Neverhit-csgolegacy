import csv
import re
import struct
from pathlib import Path

ROOT = Path(r"D:\nl\neverlose_dll_analysis")
REPO = Path(r"D:\nl\repos\Neverhit-csgolegacy")
OUT = REPO / "baseline"
AN = ROOT / "baseline"
IMG = (ROOT / "v153_resources" / "res_BINARY_101.bin").read_bytes()
BASE = 0x412A0000

# key direct call sites observed by raw-image E8/E9 scan
direct_sites = {
    0x415AB8E0: [0x415AB8ED],
    0x41595380: [0x41596A8D, 0x41596AB4, 0x41596EA3],
    0x4157105E: [0x4157105E],
    0x413EEF10: [
        0x413D6669, 0x413E1C57, 0x413E9755, 0x41481FBC, 0x41484EA7,
        0x414B68E2, 0x414BC3D0, 0x414BD47F, 0x414BF3D2, 0x414C3704,
        0x4159EEF9, 0x4159EF2F, 0x41B623BF,
    ],
    0x41927920: [0x41A396DA],
    0x41A241F0: [0x4193B304, 0x41958EDC, 0x41958F74, 0x4197D108, 0x419F7DE6, 0x41A393CA],
    0x41A39380: [0x419F7FFE, 0x419F800B, 0x419F8018, 0x419F8025, 0x419F8032, 0x419F8043],
    0x419F7C80: [0x419F7DE6, 0x419F7FFE, 0x419F800B, 0x419F8018, 0x419F8025, 0x419F8032, 0x419F8043],
}

globals_rows = [
    ("0x42500864", "global_data", "event listener lookup table base", "event_dispatch", "high", "0x413EEF10 event hash dispatcher reads listener table; 19 raw 4-byte references, including 0x41343D00, 0x4137D0D0, 0x413EEF10, 0x4150A130, 0x4159F590, 0x415728F0"),
    ("0x424F639C", "global_data", "global core config/controller table base", "global_config", "medium", "many candidate/history/Lua/config functions access _DAT_424F639C; high reference count"),
    ("0x4223F428", "global_data", "global core state/context base", "global_state", "medium", "0x415A4C60 drop recorder, 0x415DBE40 env predicate, 0x413999E0 snapshot; fields +0x16C, +0x4D2C, +0x4D30, +0x4D34"),
    ("0x42500648", "global_data", "anti-aim/drop context base", "global_antiaim_context", "high", "0x415A4C60/0x41365CF0 read/write +0x2AC/+0x2B0/+0x2B4"),
    ("0x42501CA4", "global_pointer", "window/event interface pointer", "interface_adapter", "medium", "0x41400BF0 and 0x413F9580 check vtable +0x34"),
    ("0x425057EC", "global_data", "command/aim button gate candidate", "command_gate", "medium", "graph notes [0x425057EC]==0 branch and usercmd buttons at [0x424B03CC]+0x30"),
    ("0x42518540", "global_data", "TLS slot/index global", "tls_runtime", "high", "used as FS:[0x2C] index/array access throughout core"),
    ("0x42262700", "global_data", "stack security cookie", "security_cookie", "high", "uStack_cookie = _DAT_42262700 ^ &stack in many functions"),
    ("0x424B004C", "global_pointer", "global manager/actor entry table base", "global_manager", "medium", "actor/entry indexing with 0x10940 stride and 0x41B89800 lookups"),
    ("0x424F4B18", "global_data", "current tick/time counter candidate", "time_counter", "medium", "pending-shot ctx+0x2AC and record active predicate compare _DAT_424F4B18"),
    ("0x424F4B7C", "global_data", "current time/window base candidate", "time_window", "medium", "window helper 0x41400BF0 and history/window code"),
    ("0x424F4B24", "global_pointer", "global vector/target position candidate", "global_vector", "low", "0x41494A40 distance filter reads _DAT_424F4B24 + index"),
    ("0x424B0028", "global_pointer", "global lookup table pointer", "lookup_table", "medium", "0x415DBE40 and other table lookups use _DAT_424B0028"),
    ("0x424F6398", "global_pointer", "candidate/point/eligibility table pointer", "candidate_table", "medium", "point-ray and eligibility functions access _DAT_424F6398"),
    ("0x424B03CC", "global_pointer", "usercmd/context object pointer candidate", "global_pointer", "medium", "graph notes usercmd buttons at [0x424B03CC]+0x30"),
    ("0x28F31B40", "external_interface", "external interface A", "interface_adapter", "medium", "0x415DBE40 calls +0x34"),
    ("0x28F31AD8", "external_interface", "external interface B", "interface_adapter", "medium", "0x415DBE40 calls +0x34"),
    ("0x2E19BBE8", "external_interface", "external interface C", "interface_adapter", "medium", "0x415DBE40 calls +0x34"),
    ("0x2E18D9F8", "external_interface", "external interface D (time/query)", "interface_adapter", "medium", "0x41400BF0 calls +0x30"),
]


def raw_ref_count(addr):
    return IMG.count(struct.pack("<I", addr))


def hexlist(xs):
    return ";".join(f"0x{x:08X}" for x in xs)


with open(OUT / "N3_global_object_registry.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.writer(f)
    w.writerow(["address", "address_kind", "role_candidate", "category", "in_image", "confidence", "raw_ref_count", "evidence_notes"])
    for addr_s, kind, role, cat, conf, evidence in globals_rows:
        addr = int(addr_s, 16)
        in_image = "yes" if BASE <= addr < BASE + len(IMG) else "no"
        count = raw_ref_count(addr) if in_image == "yes" else 0
        w.writerow([addr_s, kind, role, cat, in_image, conf, count, evidence])

# callback/registration map
callback_rows = [
    ["0x415AB8E0", "command shim", "command_callback", "0x415AB8ED", "0x41597511;0x415CB3FA;0x415CB429", "0x41595380", "high for shim->update; medium for storage role", "command shim calls 0x41595380 at 0x415AB8ED; command update checks [eax+0xC]==0x415AB8E0 at 0x41597511; store owner candidate 0x415CAEDA decompile failed/unverified"],
    ["0x4157105E", "event listener", "event_callback", "0x4157105E", "", "", "medium", "first call at 0x4157105E targets 0x414B6A00; no direct caller or raw absolute function pointer found"],
    ["0x413EEF10", "event hash dispatcher", "event_dispatch", hexlist(direct_sites[0x413EEF10]), "0x42500864 listener table", "0x414B5C80;0x414BB980;0x414BC540;0x414BE850;0x414C0A50", "high", "13 direct call sites; 5 strict callers verified; 8 nonstrict raw call sites unresolved due CSV function-start gap; aim_ack hash 0x2B687D4A used by five strict callers"],
    ["0x42500864", "event listener table", "global_table", "", "19 raw references", "see N3_lifecycle_map.md", "high", "listener table base referenced by dispatcher and multiple registration/event sites"],
    ["0x41927920", "member-registration visitor", "Lua_metatable_registration", "0x41A396DA", "", "0x41A39380", "high", "called by wider writer registrar 0x41A39380; handles 0x10000/0x8000000 metatable variants"],
    ["0x41A241F0", "selector-1 writer descriptor", "Lua_writer_descriptor", hexlist(direct_sites[0x41A241F0]), "", "0x419F7C80;0x41A39380", "medium", "6 raw call sites; 2 callers verified by pseudocode (0x419F7DE6 and 0x41A393CA); other 4 containing functions unresolved"],
    ["0x41A39380", "wider writer registrar", "Lua_writer_registrar", hexlist(direct_sites[0x41A39380]), "", "0x419F7C80", "high", "six direct call sites in 0x419F7C80; calls 0x41A241F0 and 0x41927920"],
    ["0x419F7C80", "Lua registration caller candidate", "registration_caller", "0x419F7DE6;0x419F7FFE;0x419F800B;0x419F8018;0x419F8025;0x419F8032;0x419F8043", "", "", "medium", "non-strict caller function; selects descriptor and invokes wider registrar; needs decompilation"],
]
with open(OUT / "N3_callback_registration_map.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.writer(f)
    w.writerow(["anchor_va", "anchor_role", "registration_kind", "direct_call_sites", "pointer_or_table_refs", "caller_functions", "confidence", "evidence_notes"])
    w.writerows(callback_rows)

lifecycle = """# N3 Lifecycle Map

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
"""

(OUT / "N3_lifecycle_map.md").write_text(lifecycle, encoding="utf-8")

for name in ["N3_global_object_registry.csv", "N3_callback_registration_map.csv", "N3_lifecycle_map.md"]:
    (AN / name).write_bytes((OUT / name).read_bytes())

print("N3 written")
for row in globals_rows[:5]:
    a=int(row[0],16); print(row[0], "refs", raw_ref_count(a))
print("listener refs", raw_ref_count(0x42500864))
