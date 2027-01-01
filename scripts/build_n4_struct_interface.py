import csv
import re
from collections import defaultdict
from pathlib import Path

ROOT = Path(r"D:\nl\neverlose_dll_analysis")
REPO = Path(r"D:\nl\repos\Neverhit-csgolegacy")
OUT = REPO / "baseline"
AN = ROOT / "baseline"

# canonical strict map from graph
txt = (ROOT / "CORE_CONTROL_GRAPH_2026-12-31.md").read_text(encoding="utf-8")
sec5 = txt.split("## 5. ", 1)[1].split("\n## 6.", 1)[0]
strict = {}
for line in sec5.splitlines():
    if not line.startswith("| `0x"):
        continue
    cols = [c.strip() for c in line.strip().strip("|").split("|")]
    if len(cols) < 4:
        continue
    m1 = re.search(r"`(0x[0-9A-Fa-f]+)`", cols[0])
    m4 = re.search(r"`([^`]+\.c)`", cols[3])
    if m1 and m4:
        strict[int(m1.group(1), 16)] = m4.group(1)

PENDING = {
    0x41366790: "core_366790_41366790_deobf1.c",
    0x413C54C0: "core_3c54c0_413c54c0_deobf0.c",
    0x41428C40: "core_428c40_41428c40_deobf1.c",
    0x4148F180: "core_48f180_4148f180_deobf1.c",
    0x414965F0: "core_4965f0_414965f0_deobf1.c",
    0x414B4A30: "core_4b4a30_414b4a30_deobf0.c",
    0x41503480: "core_503480_41503480_deobf0.c",
    0x415728F0: "core_5728f0_415728f0_deobf0.c",
    0x415D7C80: "core_5d7c80_415d7c80_deobf0.c",
    0x419951E0: "core_9951e0_419951e0_deobf0.c",
    0x41B7DB60: "core_b7db60_41b7db60_deobf1.c",
    0x41B876B0: "core_b876b0_41b876b0_deobf0.c",
    0x41BC1CF0: "core_bc1cf0_41bc1cf0_deobf0.c",
    0x41E035F0: "core_e035f0_41e035f0_deobf0.c",
    0x41E04AB0: "core_e04ab0_41e04ab0_deobf0.c",
    0x41E08700: "core_e08700_41e08700_deobf0.c",
    0x42030F40: "core_030f40_42030f40_deobf0.c",
}
allmap = {**strict, **PENDING}

# module map from N2
modmap = {}
with open(OUT / "N2_module_function_map.csv", encoding="utf-8") as f:
    for r in csv.DictReader(f):
        try:
            modmap[int(r["va"], 16)] = r["module_id"]
        except Exception:
            pass

# interface call extraction from canonical strict + pending pseudocode
pat = re.compile(r"\(\*\*\(code \*\*\)\(iRam([0-9A-Fa-f]+)\s*\+\s*(0x[0-9A-Fa-f]+)\)\)")
pairs = defaultdict(list)
for a, cfile in allmap.items():
    p = ROOT / cfile
    if not p.exists():
        continue
    for i, line in enumerate(p.read_text(encoding="utf-8-sig", errors="ignore").splitlines(), 1):
        m = pat.search(line)
        if m:
            pairs[(m.group(1).lower(), m.group(2).lower())].append((a, i, line.strip()))

iface_rows = []
for (h, slot), sites in sorted(pairs.items(), key=lambda kv: (-len(kv[1]), kv[0])):
    callers = sorted({a for a, _, _ in sites})
    modules = sorted({modmap.get(a, "unclassified") for a in callers})
    sample = sites[0][2][:220]
    sample_file = allmap.get(sites[0][0], "")
    conf = "high" if len(sites) >= 3 else "medium"
    iface_rows.append([
        "0x" + h, slot, len(sites), len(callers),
        ";".join(f"0x{a:08X}" for a in callers),
        ";".join(modules), sample,
        f"pseudocode/{sample_file}",
        conf,
        "indirect vtable/method call observed in reconstructed pseudocode; object type not confirmed",
    ])

with open(OUT / "N4_interface_registry.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.writer(f)
    w.writerow(["interface_address", "method_slot", "call_site_count", "caller_function_count",
                "caller_functions", "caller_modules", "example_call", "evidence_refs",
                "confidence", "notes"])
    w.writerows(iface_rows)

# struct field registry: curated evidence-backed fields
fields = []


def field(struct, size, off, width, semantic, access, funcs, conf, notes):
    fields.append([struct, size, off, width, semantic, access, funcs, conf, notes])


# candidate record 0x170
for off, width, sem, acc, conf, notes in [
    ("0x04", "4", "entry token/index (not dereferenced)", "write", "high", "CANDIDATE_GEOMETRY/POPULATION: token at +4"),
    ("0x08", "12", "center vec3 (x/y/z)", "write", "high", "CANDIDATE_GEOMETRY/POPULATION: center at +8/+C/+10"),
    ("0x14", "1", "population flag byte", "write", "medium", "CANDIDATE_POPULATION: +14/+15/+16/+17 fast-path flags"),
    ("0x15", "1", "window result flag byte", "write", "medium", "CANDIDATE_POPULATION: window byte output"),
    ("0x16", "1", "entry bit4/context flag", "write", "medium", "CANDIDATE_POPULATION: +16 zero/fast path"),
    ("0x17", "1", "context lookup flag", "write", "medium", "CANDIDATE_POPULATION: only true path sets +17=1"),
    ("0xD0", "4", "distance", "write", "high", "CANDIDATE_POPULATION distance at +D0"),
    ("0xD4", "4", "angular metric", "write", "high", "CANDIDATE_POPULATION angular metric at +D4"),
    ("0xD8", "4", "mode/raw entry-bit-dependent value", "write", "medium", "CANDIDATE_POPULATION mode/value at +D8"),
    ("0xDC", "4", "pose skip index", "read", "low", "POINT_SAMPLES_AND_POSES: candidate +DC pose skip; external doc only"),
    ("0xF8", "12", "vector descriptor 1 (begin/end/cap)", "read/write", "high", "CANDIDATE_STORAGE: five main vectors at +F8/+104/+110/+11C/+128"),
    ("0x104", "12", "vector descriptor 2", "read/write", "high", "CANDIDATE_STORAGE"),
    ("0x110", "12", "vector descriptor 3", "read/write", "high", "CANDIDATE_STORAGE"),
    ("0x11C", "12", "vector descriptor 4", "read/write", "high", "CANDIDATE_STORAGE"),
    ("0x128", "12", "vector descriptor 5", "read/write", "high", "CANDIDATE_STORAGE"),
    ("0x13C", "0x30", "nested four-vector object", "read/write", "high", "CANDIDATE_STORAGE: four nested descriptors at +13C"),
]:
    field("candidate_record", "0x170", off, width, sem, acc, "0x4149C000;0x4148EB00;0x4149DE20", conf, notes)

# point record 0x50
for off, width, sem, acc, conf, notes in [
    ("0x21", "1", "first-center flag (1 for first point, 0 later)", "write", "medium", "POINT_CONSTRUCTION: first center sets +21=1"),
    ("0x22", "1", "retained zero flag", "write", "medium", "POINT_CONSTRUCTION: all generators retain +22=0"),
    ("0x2C", "4", "sentinel -1", "write", "high", "POINT_CONSTRUCTION: DWORD +2C"),
    ("0x30", "4", "INT_MAX sentinel", "write", "high", "POINT_CONSTRUCTION: DWORD +30"),
    ("0x34", "4", "binary32 -1", "write", "high", "POINT_CONSTRUCTION: +34/+38/+3C"),
    ("0x38", "4", "binary32 -1", "write", "high", "POINT_CONSTRUCTION: +34/+38/+3C"),
    ("0x3C", "4", "binary32 -1", "write", "high", "POINT_CONSTRUCTION: +34/+38/+3C"),
]:
    field("point_record", "0x50", off, width, sem, acc, "0x41478390", conf, notes)

# pending shot 0xF1A0 and matrix block
field("pending_shot_record", "0xF1A0", "0x00", "0x20", "shot identity block (origin/aim point, target, command, creation tick)", "read", "0x414B8A10;0x414B5C80;0x414B4D50", "high", "FemboyLose ragebot_misses.h ShotKey copies shot[0..0x1F]; external host corroboration")
field("pending_shot_record", "0xF1A0", "0x24", "4", "additional shot key dword", "read", "0x414B8A10", "medium", "FemboyLose ShotKey copies shot+0x24")
field("pending_shot_record", "0xF1A0", "0x95", "1", "shot valid/direct flag", "read", "0x414C0A50;0x414BA1E0", "medium", "FemboyLose Prepare checks shot[0x95]")
field("pending_shot_record", "0xF1A0", "0xC4", "4", "trace integer argument", "read", "0x414BA1E0;0x414C0A50", "medium", "FemboyLose TraceArgumentsGuard reads shot+0xC4")
field("pending_shot_record", "0xF1A0", "0xC8", "4", "trace integer argument", "read", "0x414BA1E0;0x414C0A50", "medium", "FemboyLose TraceArgumentsGuard reads shot+0xC8")
field("pending_shot_record", "0xF1A0", "0xD0", "0xF0C0", "matrix/correction subrecord", "read/write", "0x414BA1E0;0x414B4D50;0x414C0590", "high", "RecordSize=0xF0C0 copied from shot+0xD0; FemboyLose and core stride 0xF1A0")
field("pending_shot_matrix_block", "0xF0C0", "0xC0", "0x7800", "original matrices", "read/write", "0x414BA8C9;0x414C225C;0x414C2655", "high", "FemboyLose constants: OriginalMatrices=0xC0, MatrixBytes=0x7800; original core hook addresses corroborate")
field("pending_shot_matrix_block", "0xF0C0", "0x78C0", "0x7800", "corrected matrices", "read/write", "0x414BA8C9;0x414C225C", "high", "FemboyLose constants: CorrectedMatrices=0x78C0")

# anti-aim drop context
for off, width, sem, acc, conf, notes in [
    ("0x2AC", "4", "current tick/time comparison", "read", "high", "0x415A4C60 checks ctx+0x2AC == _DAT_424F4B18"),
    ("0x2B0", "4", "drop token", "read/write", "high", "0x415A4C60 writes; 0x41365CF0 compares/clears"),
    ("0x2B4", "1", "drop flag byte", "read/write", "high", "0x415A4C60 tests zero; 0x41365CF0 sets 1"),
]:
    field("anti_aim_drop_context", "", off, width, sem, acc, "0x415A4C60;0x41365CF0", conf, notes)

# global core state 0x4223F428
for off, width, sem, acc, conf, notes in [
    ("0x16C", "4", "current tick/time candidate", "read", "medium", "compare entry+0x84 in 0x4149F8D0/0x41496430/0x4149C740"),
    ("0x174", "4", "state/interface value", "read", "low", "used as argument in 0x413999E0 error/time path"),
    ("0x4D2C", "4", "drop token source/current tick", "read", "high", "0x415A4C60 writes cfg+0x2B0 = state+0x4D2C; 0x41365CF0 compares"),
    ("0x4D30", "4", "adjacent timing/index state", "read", "medium", "0x4148C480 history index correction reads it"),
    ("0x4D34", "4", "state time base", "read", "medium", "0x413999E0 compares param+4-1 vs state+0x4D34"),
]:
    field("global_core_state", "", off, width, sem, acc, "0x415A4C60;0x4148C480;0x413999E0", conf, notes)

# global config/controller 0x424F639C
for off, width, sem, acc, conf, notes in [
    ("0x111C", "4", "pointer to config subobject (+0x2CC)", "read", "medium", "0x4148E8E0 reads *(cfg+0x111C)+0x2CC"),
    ("0x5D64", "4", "pointer to scale/settings subobject", "read", "medium", "0x4149ED20 reads *(cfg+0x5D64)+0x2CC"),
    ("0xB48", "4", "pointer to object with +0x184 array", "read", "medium", "0x414F21D0/0x414F2240"),
    ("0x1012C", "4", "config index", "read", "medium", "0x4149E790 uses cfg+0x1012C"),
    ("0x10424", "4", "table entry/stride 0x5D8", "read", "medium", "0x4149E790 reads cfg+0x10424 with 0x5D8 stride"),
    ("0xB8D", "1", "flag byte selector", "read", "medium", "0x414F21D0/0x414F2240"),
    ("0xB8E", "1", "selector byte", "read", "medium", "0x414F21D0/0x414F2240"),
    ("0xC7D", "1", "flag byte selector", "read", "medium", "0x414F21D0/0x414F2240"),
    ("0xC7E", "1", "selector byte", "read", "medium", "0x414F21D0/0x414F2240"),
]:
    field("global_config_controller", "", off, width, sem, acc, "0x4148E8E0;0x4149ED20;0x414F21D0;0x4149E790", conf, notes)

# layout-only record strides
for name, size, funcs, notes in [
    ("history_sample_row", "0x18", "0x412A6C90", "two radial + four angle-derived values; exact field offsets not mapped"),
    ("event_queue_record", "0x18", "0x414B5B00", "24-byte queue append; field offsets not mapped"),
    ("trace_result_record", "0x18", "0x414FE0F0", "0x18-byte trace result append; field offsets not mapped"),
    ("history_container_record", "0x38", "0x4134E3E0", "0x38 historical container resize/grow; field offsets not mapped"),
]:
    field(name, size, "whole", size, "record layout/size only", "layout", funcs, "medium", notes)

with open(OUT / "N4_struct_field_registry.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.writer(f)
    w.writerow(["struct_name", "struct_size", "field_offset", "width", "semantic_candidate",
                "access", "evidence_functions", "confidence", "evidence_notes"])
    w.writerows(fields)

conflicts = """# N4 Semantic Conflicts and Uncertainty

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
"""

(OUT / "N4_semantic_conflicts.md").write_text(conflicts, encoding="utf-8")

for name in ["N4_struct_field_registry.csv", "N4_interface_registry.csv", "N4_semantic_conflicts.md"]:
    (AN / name).write_bytes((OUT / name).read_bytes())

print("iface rows", len(iface_rows))
print("field rows", len(fields))
print("conflicts lines", len(conflicts.splitlines()))
