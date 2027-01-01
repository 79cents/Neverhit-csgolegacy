import csv
import re
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(r"D:\nl\neverlose_dll_analysis")
REPO = Path(r"D:\nl\repos\Neverhit-csgolegacy")
OUT = REPO / "baseline"
AN = ROOT / "baseline"
OUT.mkdir(parents=True, exist_ok=True)
AN.mkdir(parents=True, exist_ok=True)

MODULES = {
    "M01_entry_command_event": "入口/命令/事件/反馈",
    "M02_ragebot_antiaim": "Ragebot/Anti-Aim",
    "M03_candidate_geometry": "候选/历史/几何/矩阵",
    "M04_game_state_entity": "实体/状态/资源/时间",
    "M05_lua_runtime_io": "Lua/注册/序列化/IO",
    "M06_runtime_crt_infra": "运行时/容器/CRT/异常/TLS",
    "UNKNOWN": "未分类",
}

PENDING = {
    0x41366790: ("M04_game_state_entity", "medium", "calls 0x41B68FE0 actor/resource query and 0x41B89800 property lookup"),
    0x413C54C0: ("M06_runtime_crt_infra", "medium", "string/format/cleanup helper; calls 0x413CFC60, 0x41DA7BE0, 0x42030751"),
    0x41428C40: ("M03_candidate_geometry", "medium", "type-object token helper; calls 0x41B70940"),
    0x4148F180: ("M03_candidate_geometry", "high", "history/window helper; calls 0x413F6D50, 0x413F6DB0, 0x413F9E00, 0x41400BF0, 0x414F21D0"),
    0x414965F0: ("M03_candidate_geometry", "medium", "candidate builder helper; calls 0x41493AF0, 0x414A5130, 0x41B89800"),
    0x414B4A30: ("M01_entry_command_event", "medium", "event/record serializer; calls Lua APIs and 0x4145BF00"),
    0x41503480: ("M06_runtime_crt_infra", "high", "allocator/vector helper; calls 0x41DA7B7C/0x4200C9A0"),
    0x415728F0: ("M05_lua_runtime_io", "medium", "Lua/object serialization helper; many Lua/runtime callees"),
    0x415D7C80: ("M05_lua_runtime_io", "medium", "Lua/logging helper; calls 0x415A8850/0x415A91D0"),
    0x419951E0: ("M05_lua_runtime_io", "medium", "Lua/config helper; calls 0x413C54C0 and runtime helpers"),
    0x41B7DB60: ("M05_lua_runtime_io", "medium", "object/string serialization helper"),
    0x41B876B0: ("UNKNOWN", "low", "no direct internal calls; no subsystem evidence in Round 27 summary"),
    0x41BC1CF0: ("M06_runtime_crt_infra", "medium", "logger/diagnostic helper; called by 0x41BC0660"),
    0x41E035F0: ("M05_lua_runtime_io", "medium", "Lua API helper"),
    0x41E04AB0: ("M05_lua_runtime_io", "medium", "Lua API helper"),
    0x41E08700: ("M05_lua_runtime_io", "medium", "Lua API helper"),
    0x42030F40: ("M06_runtime_crt_infra", "high", "CRT floating-point math helper"),
}

OVERRIDES = {
    0x413611C0: "M02_ragebot_antiaim",
    0x41362A50: "M02_ragebot_antiaim",
    0x413609A0: "M02_ragebot_antiaim",
    0x4148C480: "M02_ragebot_antiaim",
    0x414969C0: "M02_ragebot_antiaim",
    0x41365EF0: "M02_ragebot_antiaim",
    0x414B5B00: "M01_entry_command_event",
    0x414B99E0: "M03_candidate_geometry",
    0x41372890: "M03_candidate_geometry",
    0x412EA1B0: "M06_runtime_crt_infra",
    0x413602B0: "M06_runtime_crt_infra",
    0x4139CBE0: "M03_candidate_geometry",
    0x41494D80: "M03_candidate_geometry",
    0x414B2930: "M03_candidate_geometry",
    0x41304340: "M03_candidate_geometry",
    0x41B6C700: "M03_candidate_geometry",
    0x4148EC00: "M03_candidate_geometry",
    0x414AB0B0: "M03_candidate_geometry",
    0x4148E8E0: "M03_candidate_geometry",
    0x41573E80: "M03_candidate_geometry",
    0x4146B100: "M03_candidate_geometry",
    0x41B89240: "M05_lua_runtime_io",
    0x41DAA4A4: "M06_runtime_crt_infra",
    0x414AC330: "M06_runtime_crt_infra",
    0x4134BAD0: "M06_runtime_crt_infra",
    0x41DA8937: "M06_runtime_crt_infra",
    0x41DA8C98: "M06_runtime_crt_infra",
    0x42031040: "M06_runtime_crt_infra",
    0x4202F7D0: "M06_runtime_crt_infra",
    0x42048809: "M06_runtime_crt_infra",
    0x41335240: "M06_runtime_crt_infra",
    0x412F0F50: "M06_runtime_crt_infra",
    0x41B6CE80: "M06_runtime_crt_infra",
    0x41B6C5B0: "M04_game_state_entity",
}

M02 = ["anti-aim", "antiaim", "anti_aim", "inverter", "veto", "aim/fire", "aimfire", "aim_ack", "aim_miss", "ragebot", "drop", "yaw"]
M01 = ["command", "event listener", "event hash", "callback", "event/record", "event construction", "command/event", "pending-shot", "feedback", "classifier", "shot", "事件", "反馈", "命中", "queue append"]
M05 = ["lua", "writer descriptor", "writer registrar", "member-registration", "property lookup", "userdata", "filter constructor", "serialize", "格式化", "序列化", "日志", "注册", "记录摘要"]
M03 = ["candidate", "population", "history", "历史", "候选", "几何", "姿态", "矩阵", "射线", "point", "ray", "geometry", "matrix", "pose", "trace", "capsule", "scale", "sample", "threshold", "window", "interval", "rotation", "translation", "euler", "qangle", "angular", "角差", "方向向量", "标量", "因子", "预筛", "阈值", "点计算", "点生成", "插入/扩容", "搬移/移动构造", "record", "filter", "选择", "selection", "Peek", "Scale"]
M04 = ["entity", "actor", "context", "resource", "visual", "collision", "snapshot", "state", "global", "predicate", "provider", "time", "tick", "getter", "interface", "player", "实体", "目标", "槽位", "玩家", "资源", "快照", "状态", "全局", "时间", "视觉", "碰撞", "类别", "近邻", "半径", "槽", "句柄"]
M06 = ["allocator", "deallocator", "vector", "pointer", "指针向量", "向量", "tls", "cookie", "exception", "crt", "x87", "double", "float", "双精度", "浮点", "strstr", "strlen", "memset", "memcpy", "fmod", "runtime", "thunk", "lock", "terminate", "array", "stack probe", "string", "diagnostic", "logger", "cleanup", "mem", "数组", "扩容", "析构", "清理", "搬移", "复制", "容器", "缓冲", "随机", "Random", "throw", "error", "failure", "终止", "异常", "失败", "wrapper", "cookie 检查", "buffer", "格式化辅助", "内存"]


def has_term(s, term):
    if term == "point":
        return re.search(r"(?<![a-z])point(?![a-z])", s) is not None
    return term in s


def classify_strict(a, desc):
    if a in OVERRIDES:
        return OVERRIDES[a], "medium", "manual override from report/callgraph evidence"
    s = desc.lower()
    for k in M02:
        if has_term(s, k):
            return "M02_ragebot_antiaim", "high" if ("anti-aim" in s or "aim/fire" in s or "aim_ack" in s) else "medium", "description keyword"
    for k in M01:
        if has_term(s, k):
            return "M01_entry_command_event", "high" if ("event hash" in s or "command" in s or "pending-shot" in s) else "medium", "description keyword"
    for k in M05:
        if has_term(s, k):
            return "M05_lua_runtime_io", "high" if ("lua" in s or "writer registrar" in s) else "medium", "description keyword"
    for k in M03:
        if has_term(s, k):
            return "M03_candidate_geometry", "high" if ("candidate" in s or "history" in s or "matrix" in s or "geometry" in s) else "medium", "description keyword"
    for k in M04:
        if has_term(s, k):
            return "M04_game_state_entity", "high" if ("entity" in s or "predicate" in s or "snapshot" in s) else "medium", "description keyword"
    for k in M06:
        if has_term(s, k):
            return "M06_runtime_crt_infra", "high" if ("crt" in s or "tls" in s or "allocator" in s or "exception" in s) else "medium", "description keyword"
    return "UNKNOWN", "low", "no classification rule matched"


# parse graph
txt = (ROOT / "CORE_CONTROL_GRAPH_2026-12-31.md").read_text(encoding="utf-8")
sec2 = txt.split("## 2. ", 1)[1].split("## 3. ", 1)[0]
desc = {}
for line in sec2.splitlines():
    m = re.match(r"\|\s*`(0x[0-9A-Fa-f]+)`\s*([^|]*)\|", line)
    if m:
        desc[int(m.group(1), 16)] = m.group(2).strip()

sec5 = txt.split("## 5. ", 1)[1].split("\n## 6.", 1)[0]
strict_meta = {}
for line in sec5.splitlines():
    if not line.startswith("| `0x"):
        continue
    cols = [c.strip() for c in line.strip().strip("|").split("|")]
    if len(cols) < 4:
        continue
    m1 = re.search(r"`(0x[0-9A-Fa-f]+)`", cols[0])
    m4 = re.search(r"`([^`]+\.c)`", cols[3])
    if m1 and m4:
        strict_meta[int(m1.group(1), 16)] = m4.group(1)

# load N1 universe for sizes/call counts (already generated and committed)
univ = {}
with open(OUT / "N1_function_universe.csv", encoding="utf-8") as f:
    for r in csv.DictReader(f):
        try:
            va = int(r["va"], 16)
        except Exception:
            continue
        univ[va] = r

module_map = {}
rows = []
for a in sorted(strict_meta):
    d = desc.get(a, "")
    mod, conf, method = classify_strict(a, d)
    module_map[a] = mod
    u = univ.get(a, {})
    rows.append({
        "va": a, "rva": a - 0x412A0000, "size": u.get("size", ""),
        "function_status": "strict", "module_id": mod, "module_name": MODULES.get(mod, "未分类"),
        "confidence": conf, "method": method, "evidence_description": d,
        "strict_caller_count": u.get("strict_caller_count", ""),
        "callee_unique_count": u.get("callee_unique_count", ""),
        "semantic_confidence": "unverified",
        "cfile": strict_meta[a],
    })
for a, (mod, conf, ev) in sorted(PENDING.items()):
    module_map[a] = mod
    u = univ.get(a, {})
    rows.append({
        "va": a, "rva": a - 0x412A0000, "size": u.get("size", ""),
        "function_status": "pending_clean", "module_id": mod, "module_name": MODULES.get(mod, "未分类"),
        "confidence": conf, "method": "manual classification from Round 27 call/description evidence",
        "evidence_description": ev,
        "strict_caller_count": u.get("strict_caller_count", ""),
        "callee_unique_count": u.get("callee_unique_count", ""),
        "semantic_confidence": "unverified",
        "cfile": u.get("evidence_refs", ""),
    })

rows.sort(key=lambda r: r["va"])
map_path = OUT / "N2_module_function_map.csv"
with open(map_path, "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=[
        "va", "rva", "size", "function_status", "module_id", "module_name", "confidence",
        "method", "evidence_description", "strict_caller_count", "callee_unique_count",
        "semantic_confidence", "cfile",
    ])
    w.writeheader()
    for r in rows:
        out = dict(r)
        out["va"] = f"0x{out['va']:08X}"
        out["rva"] = f"0x{out['rva']:08X}"
        w.writerow(out)

# Update N1 module_candidate for strict/pending
n1_path = OUT / "N1_function_universe.csv"
with open(n1_path, encoding="utf-8") as f:
    reader = csv.DictReader(f)
    n1_fields = reader.fieldnames
    n1_rows = list(reader)
for r in n1_rows:
    try:
        va = int(r["va"], 16)
    except Exception:
        continue
    if va in module_map:
        r["module_candidate"] = module_map[va]
with open(n1_path, "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=n1_fields)
    w.writeheader()
    w.writerows(n1_rows)

# call graph among mapped strict+pending functions
call_targets = {}
for a in list(strict_meta) + list(PENDING):
    cfile = strict_meta.get(a) or (OUT / "N1_function_universe.csv").exists() and None
    if a in strict_meta:
        cfile = strict_meta[a]
    else:
        # pending cfile not in repo; derive from local graph/summary path
        # use the known list from baseline script: read N1 evidence? fallback to local ROOT files
        for p in ROOT.glob(f"core_*_{a:x}_deobf*.c"):
            cfile = p.name
    if not cfile:
        continue
    p = ROOT / cfile
    if not p.exists():
        continue
    text = p.read_text(encoding="utf-8-sig", errors="ignore")
    call_targets[a] = [int(x, 16) for x in re.findall(r"func_(0x[0-9A-Fa-f]+)\s*\(", text)]

edge_sites = Counter()
edge_sources = defaultdict(set)
edge_targets = defaultdict(set)
unknown_calls = Counter()
unknown_targets = set()
known_calls = 0
for src, calls in call_targets.items():
    sm = module_map.get(src, "UNKNOWN")
    for t in calls:
        if t in module_map:
            tm = module_map[t]
            edge_sites[(sm, tm)] += 1
            edge_sources[(sm, tm)].add(src)
            edge_targets[(sm, tm)].add(t)
            known_calls += 1
        else:
            unknown_calls[sm] += 1
            unknown_targets.add(t)

mod_counts = Counter(r["module_id"] for r in rows)
strict_counts = Counter(r["module_id"] for r in rows if r["function_status"] == "strict")
pending_counts = Counter(r["module_id"] for r in rows if r["function_status"] == "pending_clean")

# dependency graph markdown
lines = []
lines.append("# N2 Module Dependency Graph")
lines.append("")
lines.append("范围：canonical strict 321 + pending_clean 17，共 338 个已 CFG-clean 函数。")
lines.append("")
lines.append("方法：从 `.c` 伪代码直接解析 `func_0x...` 调用；模块归属由 control graph 的描述关键词、已知报告/调用链证据和少量人工override得到。间接调用、opaque tail jump 和未重建函数不在本图中。")
lines.append("")
lines.append("## 模块函数数")
lines.append("")
lines.append("| 模块 | 名称 | strict | pending_clean | 合计 |")
lines.append("|---|---|---:|---:|---:|")
for mid, name in MODULES.items():
    lines.append(f"| `{mid}` | {name} | {strict_counts.get(mid,0)} | {pending_counts.get(mid,0)} | {mod_counts.get(mid,0)} |")
lines.append("")
lines.append("## 已映射模块间调用（call-site 计数）")
lines.append("")
lines.append("| 源模块 | 目标模块 | call sites | distinct source functions | distinct target functions |")
lines.append("|---|---|---:|---:|---:|")
for (sm, tm), n in sorted(edge_sites.items(), key=lambda kv: (-kv[1], kv[0]))[:40]:
    lines.append(f"| `{sm}` | `{tm}` | {n} | {len(edge_sources[(sm,tm)])} | {len(edge_targets[(sm,tm)])} |")
lines.append("")
lines.append("## 未映射调用目标")
lines.append("")
lines.append(f"- 已映射调用（两端均在模块图内）：{known_calls} 个 call site")
lines.append(f"- 未映射目标：{len(unknown_targets)} 个不同目标，{sum(unknown_calls.values())} 个 call site")
lines.append("")
lines.append("| 源模块 | 未映射 call sites |")
lines.append("|---|---:|")
for mid in MODULES:
    if unknown_calls.get(mid, 0):
        lines.append(f"| `{mid}` | {unknown_calls[mid]} |")
lines.append("")
lines.append("注意：模块边界为第一轮证据聚类，不能替代函数级语义确认；strict/pending 的 `semantic_confidence` 仍为 `unverified`。")
(OUT / "N2_module_dependency_graph.md").write_text("\n".join(lines) + "\n", encoding="utf-8")

# unknown module gaps markdown
unknown_rows = [r for r in rows if r["module_id"] == "UNKNOWN"]
low_rows = [r for r in rows if r["confidence"] == "low"]
gap = []
gap.append("# N2 Unknown Module Gaps")
gap.append("")
gap.append("## 未分类/低置信函数")
gap.append("")
gap.append(f"- 模块归属为 `UNKNOWN` 的函数：{len(unknown_rows)} 个")
for r in unknown_rows:
    gap.append(f"  - `0x{r['va']:08X}` {r['evidence_description']}")
gap.append(f"- `confidence=low` 的函数：{len(low_rows)} 个")
gap.append("")
gap.append("## 结构性边界风险")
gap.append("")
gap.append("- `M01`（事件/回调）与 `M05`（Lua/序列化/IO）在事件记录序列化、Lua 注册包装处存在重叠；当前以调用者和主要效果归类。")
gap.append("- `M02`（Ragebot/Anti-Aim）与 `M03`（候选/历史/几何）在 aim/fire、候选评分、目标选择处存在边界重叠；当前依赖报告/调用链证据，不把 aim/fire 子调用全部并入候选模块。")
gap.append("- `M03` 与 `M04` 在 snapshot/predicate/entity-state 处重叠；当前按描述中的 candidate/history/matrix 与 entity/state/context 关键词分流。")
gap.append("- `M05` 与 `M06` 在 object constructor、serialization、Lua runtime helpers 处重叠；当前将 Lua 专用 API 归入 M05，将通用容器/异常/CRT/TLS 归入 M06。")
gap.append("")
gap.append("## 覆盖缺口")
gap.append("")
gap.append(f"- 本图只覆盖 {len(rows)} 个 CFG-clean 函数；N1 merged universe 为 11781，仍有大量 unanalyzed 函数没有任何模块归属。")
gap.append("- 尚未建立 UI/config/resource 模块的充分证据，也未完成初始化/注册/多线程生命周期链（N3）。")
gap.append("- 依赖图只包含直接 `func_0x...` 调用；vtable、indirect call、opaque tail jump、外部接口调用和未分类目标未连接。")
gap.append("- 模块归属是候选标签，不是已验证的最终架构；后续 N3/N4 需要补充对象、字段和接口证据。")
(OUT / "N2_unknown_module_gaps.md").write_text("\n".join(gap) + "\n", encoding="utf-8")

# copy to analysis baseline
for name in ["N2_module_function_map.csv", "N2_module_dependency_graph.md", "N2_unknown_module_gaps.md"]:
    (AN / name).write_bytes((OUT / name).read_bytes())

print("module_map_rows", len(rows))
print("module_counts", dict(mod_counts))
print("strict_counts", dict(strict_counts))
print("pending_counts", dict(pending_counts))
print("known_calls", known_calls, "unknown_targets", len(unknown_targets), "unknown_calls", sum(unknown_calls.values()))
print("unknown_rows", len(unknown_rows), "low_rows", len(low_rows))
print("edges", len(edge_sites))
