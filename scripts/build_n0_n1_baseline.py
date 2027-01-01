import csv
import hashlib
import json
import re
from collections import Counter, defaultdict
from datetime import datetime
from pathlib import Path

ROOT = Path(r"D:\nl\neverlose_dll_analysis")
REPO = Path(r"D:\nl\repos\Neverhit-csgolegacy")
OUT = REPO / "baseline"
ANALYSIS_OUT = ROOT / "baseline"
OUT.mkdir(parents=True, exist_ok=True)
ANALYSIS_OUT.mkdir(parents=True, exist_ok=True)

IMAGE_SHA = "682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e"
IMAGE_SIZE = 55578624
IMAGE_BASE = 0x412A0000
IMAGE_END = IMAGE_BASE + IMAGE_SIZE
REMOTE_MAIN = "287def2c3edac8769a59caeb0c1cc81a76d3c626"
LOCAL_HEAD = "5f6c32ff25f247492c155aad23ef6a3acb7eb8b2"
BASELINE_TREE = "cf38b73bc8cfc9188e14c91d4f4cc075bfbec65b"
GITHUB_REPO = "https://github.com/79cents/Neverhit-csgolegacy"
GENERATED_AT = datetime.now().astimezone().isoformat(timespec="seconds")

PENDING = {
    0x41366790: ("core_366790_41366790_deobf1.c", "target_core_366790_deobf1.bin"),
    0x413C54C0: ("core_3c54c0_413c54c0_deobf0.c", "resource_101"),
    0x41428C40: ("core_428c40_41428c40_deobf1.c", "target_core_428c40_deobf1.bin"),
    0x4148F180: ("core_48f180_4148f180_deobf1.c", "target_core_48f180_deobf1.bin"),
    0x414965F0: ("core_4965f0_414965f0_deobf1.c", "target_core_4965f0_deobf1.bin"),
    0x414B4A30: ("core_4b4a30_414b4a30_deobf0.c", "resource_101"),
    0x41503480: ("core_503480_41503480_deobf0.c", "resource_101"),
    0x415728F0: ("core_5728f0_415728f0_deobf0.c", "resource_101"),
    0x415D7C80: ("core_5d7c80_415d7c80_deobf0.c", "resource_101"),
    0x419951E0: ("core_9951e0_419951e0_deobf0.c", "resource_101"),
    0x41B7DB60: ("core_b7db60_41b7db60_deobf1.c", "target_core_b7db60_deobf1.bin"),
    0x41B876B0: ("core_b876b0_41b876b0_deobf0.c", "resource_101"),
    0x41BC1CF0: ("core_bc1cf0_41bc1cf0_deobf0.c", "resource_101"),
    0x41E035F0: ("core_e035f0_41e035f0_deobf0.c", "resource_101"),
    0x41E04AB0: ("core_e04ab0_41e04ab0_deobf0.c", "resource_101"),
    0x41E08700: ("core_e08700_41e08700_deobf0.c", "resource_101"),
    0x42030F40: ("core_030f40_42030f40_deobf0.c", "resource_101"),
}

FAILED = {
    0x41352470: (
        "core_352470_41352470_deobf1.c",
        "target_core_352470_deobf1.bin",
        "overlap warning at 0x41352F0D/0x41352F0A; not strict",
    ),
    0x414CC370: (
        "core_4cc370_414cc370_deobf1.c",
        "target_core_4cc370_deobf1.bin",
        "pcode error at 0x414CC9EC; bad instruction; not strict",
    ),
    0x414AD260: (
        "core_4ad260_414ad260_deobf1.c",
        "target_core_4ad260_deobf1.bin",
        "pcode errors at 0x414AD56A/0x414AD5C2 and jumptable warning; not strict",
    ),
}


def sha256_file(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(1024 * 1024), b""):
            h.update(chunk)
    return h.hexdigest()


graph_path = ROOT / "CORE_CONTROL_GRAPH_2026-12-31.md"
graph_text = graph_path.read_text(encoding="utf-8")
header_line = graph_text.splitlines()[4]
m = re.search(r"另 (.+?) 作为部分完成记录", header_line)
partial = sorted(int(x, 16) for x in re.findall(r"0x[0-9A-Fa-f]+", m.group(1)))

sec2_text = graph_text.split("## 2. ", 1)[1].split("## 3. ", 1)[0]
sec2_addrs = []
sec2_desc = {}
for line in sec2_text.splitlines():
    mm = re.match(r"\|\s*`(0x[0-9A-Fa-f]+)`([^|]*)\|(.*)", line)
    if mm:
        a = int(mm.group(1), 16)
        sec2_addrs.append(a)
        sec2_desc[a] = re.sub(r"`", "", (mm.group(2) + " | " + mm.group(3)).strip())

sec5_text = graph_text.split("## 5. ", 1)[1].split("\n## 6.", 1)[0]
strict = {}
for line in sec5_text.splitlines():
    if not line.startswith("| `0x"):
        continue
    cols = [c.strip() for c in line.strip().strip("|").split("|")]
    if len(cols) < 4:
        continue
    m1 = re.search(r"`(0x[0-9A-Fa-f]+)`", cols[0])
    m4 = re.search(r"`([^`]+\.c)`", cols[3])
    if not (m1 and m4):
        continue
    strict[int(m1.group(1), 16)] = {
        "copy": cols[1].strip("`"),
        "hash": cols[2].strip("`"),
        "cfile": m4.group(1),
    }

secondary = sorted(set(sec2_addrs) - set(strict))
assert len(strict) == 321, len(strict)
assert len(partial) == 12, len(partial)
assert secondary == [0x414F30C0, 0x415AB8E0], [hex(x) for x in secondary]
assert len(PENDING) == 17 and len(FAILED) == 3

funcs = []
seen = set()
for r in csv.DictReader(open(ROOT / "core_functions.csv", encoding="utf-8-sig")):
    try:
        va = int(r["address"], 16)
        size = int(r["size"])
    except Exception:
        continue
    if va in seen:
        raise SystemExit(f"duplicate csv va {va:x}")
    seen.add(va)
    funcs.append({
        "va": va,
        "name": r.get("name", ""),
        "size": size,
        "external": r.get("external", "").lower() == "true",
        "thunk": r.get("thunk", "").lower() == "true",
        "body_end": r.get("body_end", ""),
        "in_csv": True,
    })
funcs.sort(key=lambda x: x["va"])
csv_count = len(funcs)
known_all = set(strict) | set(PENDING) | set(partial) | set(secondary) | set(FAILED)
missing_known = sorted(known_all - seen)
missing_known_strict = sorted(set(strict) - seen)
for a in missing_known:
    if a in strict:
        cfile = strict[a]["cfile"]
    elif a in PENDING:
        cfile = PENDING[a][0]
    elif a in FAILED:
        cfile = FAILED[a][0]
    else:
        cfile = None
    size = 0
    if cfile:
        p = ROOT / cfile
        if p.exists():
            first = p.read_text(encoding="utf-8-sig", errors="ignore").splitlines()[0]
            mm = re.search(r"size=(\d+)", first)
            if mm:
                size = int(mm.group(1))
    funcs.append({
        "va": a,
        "name": "known_start_absent_in_csv",
        "size": size,
        "external": False,
        "thunk": False,
        "body_end": "",
        "in_csv": False,
    })
funcs.sort(key=lambda x: x["va"])
seen = {f["va"] for f in funcs}
for a in known_all:
    assert a in seen, hex(a)


def status_of(a):
    if a in strict:
        return "strict"
    if a in PENDING:
        return "pending_clean"
    if a in partial:
        return "partial"
    if a in secondary:
        return "documented_secondary"
    if a in FAILED:
        return "attempted_failed"
    return "unanalyzed"


status_counts = Counter(status_of(f["va"]) for f in funcs)

# call graph derived from strict pseudocode only
caller_sets = defaultdict(set)
call_occ = Counter()
strict_callee_unique = {}
strict_callee_calls = {}
for a, meta in strict.items():
    p = ROOT / meta["cfile"]
    text = p.read_text(encoding="utf-8-sig", errors="ignore")
    calls = [int(x, 16) for x in re.findall(r"func_(0x[0-9A-Fa-f]+)\s*\(", text)]
    strict_callee_calls[a] = len(calls)
    strict_callee_unique[a] = len(set(calls))
    for t in calls:
        caller_sets[t].add(a)
        call_occ[t] += 1

pending_callee_unique = {}
pending_callee_calls = {}
for a, (cfile, _) in PENDING.items():
    p = ROOT / cfile
    if p.exists():
        text = p.read_text(encoding="utf-8-sig", errors="ignore")
        calls = [int(x, 16) for x in re.findall(r"func_(0x[0-9A-Fa-f]+)\s*\(", text)]
        pending_callee_calls[a] = len(calls)
        pending_callee_unique[a] = len(set(calls))

# union byte coverage from CSV size intervals
intervals = []
for f in funcs:
    a = f["va"]
    b = min(IMAGE_END, a + max(0, f["size"]))
    if b > a:
        intervals.append((a, b))
intervals.sort()
union_bytes = 0
cur_s = cur_e = None
for s, e in intervals:
    if cur_s is None:
        cur_s, cur_e = s, e
    elif s <= cur_e:
        cur_e = max(cur_e, e)
    else:
        union_bytes += cur_e - cur_s
        cur_s, cur_e = s, e
if cur_s is not None:
    union_bytes += cur_e - cur_s

# N1 function universe
universe_path = OUT / "N1_function_universe.csv"
with open(universe_path, "w", newline="", encoding="utf-8") as f:
    w = csv.writer(f)
    w.writerow([
        "image_sha256", "image_base", "va", "rva", "size", "name", "in_core_functions_csv",
        "function_status", "decompile_status", "source_image", "patch_set_id",
        "strict_caller_count", "strict_call_site_occurrences",
        "callee_unique_count", "callee_call_site_count",
        "module_candidate", "semantic_confidence", "evidence_refs", "notes",
    ])
    for fn in funcs:
        a = fn["va"]
        st = status_of(a)
        if st == "strict":
            meta = strict[a]
            copy = meta["copy"]
            if "原始资源" in copy:
                source_image = "resource_101"
                patch_id = "none"
            else:
                source_image = copy
                patch_id = copy
            decompile = "strict_clean"
            sem = "unverified"
            ev = f"docs/CORE_CONTROL_GRAPH_2026-12-31.md; pseudocode/{meta['cfile']}"
            note = "CFG-clean; semantics unverified"
            cal_u = strict_callee_unique.get(a, "")
            cal_c = strict_callee_calls.get(a, "")
        elif st == "pending_clean":
            cfile, copy = PENDING[a]
            source_image = "resource_101" if copy == "resource_101" else copy
            patch_id = "none" if copy == "resource_101" else copy
            decompile = "clean_pending_canonical"
            sem = "unverified"
            ev = f"local_pending_clean; pseudocode/{cfile}"
            note = "CFG-clean Round 27 output; not merged into canonical graph"
            cal_u = pending_callee_unique.get(a, "")
            cal_c = pending_callee_calls.get(a, "")
        elif st == "partial":
            source_image = ""
            patch_id = ""
            decompile = "partial"
            sem = "n/a"
            ev = "docs/CORE_CONTROL_GRAPH_2026-12-31.md#partial-header"
            note = "listed in canonical partial list"
            cal_u = ""
            cal_c = ""
        elif st == "documented_secondary":
            source_image = ""
            patch_id = ""
            decompile = "documented_secondary"
            sem = "n/a"
            ev = "docs/CORE_CONTROL_GRAPH_2026-12-31.md#section2"
            note = sec2_desc.get(a, "")[:200]
            cal_u = ""
            cal_c = ""
        elif st == "attempted_failed":
            _, copy, reason = FAILED[a]
            source_image = "resource_101" if copy == "resource_101" else copy
            patch_id = "none" if copy == "resource_101" else copy
            decompile = "attempted_failed"
            sem = "n/a"
            ev = f"local_attempted_failed; pseudocode/{FAILED[a][0]}"
            note = reason
            cal_u = ""
            cal_c = ""
        else:
            source_image = ""
            patch_id = ""
            decompile = "not_attempted"
            sem = ""
            ev = ""
            note = ""
            cal_u = ""
            cal_c = ""
        w.writerow([
            IMAGE_SHA, f"0x{IMAGE_BASE:08X}", f"0x{a:08X}", f"0x{a-IMAGE_BASE:08X}",
            fn["size"], fn["name"], "yes" if fn["in_csv"] else "no", st, decompile, source_image, patch_id,
            len(caller_sets.get(a, ())), call_occ.get(a, 0), cal_u, cal_c,
            "unclassified", sem, ev, note,
        ])

# N1 region map
region_rows = []
region_id = 0
cluster_start = funcs[0]["va"]
cluster_end = min(IMAGE_END, funcs[0]["va"] + max(0, funcs[0]["size"]))
cluster_vals = [funcs[0]]


def write_region(cid, start, end, vals):
    count_status = Counter(status_of(v["va"]) for v in vals)
    return [
        f"R{cid:04d}", f"0x{start:08X}", f"0x{end:08X}", end - start,
        len(vals), count_status.get("strict", 0), count_status.get("pending_clean", 0),
        count_status.get("partial", 0), count_status.get("documented_secondary", 0),
        count_status.get("attempted_failed", 0), count_status.get("unanalyzed", 0),
        sum(max(0, v["size"]) for v in vals), "function_start_cluster_gap_0x4000",
        "cluster of CSV function intervals",
    ]


for fn in funcs[1:]:
    a = fn["va"]
    e = min(IMAGE_END, a + max(0, fn["size"]))
    if a - cluster_end > 0x4000:
        region_id += 1
        region_rows.append(write_region(region_id, cluster_start, cluster_end, cluster_vals))
        cluster_start, cluster_end, cluster_vals = a, e, [fn]
    else:
        cluster_end = max(cluster_end, e)
        cluster_vals.append(fn)
region_id += 1
region_rows.append(write_region(region_id, cluster_start, cluster_end, cluster_vals))

region_path = OUT / "N1_code_region_map.csv"
with open(region_path, "w", newline="", encoding="utf-8") as f:
    w = csv.writer(f)
    w.writerow([
        "region_id", "start_va", "end_va", "size_bytes", "function_count",
        "strict_count", "pending_clean_count", "partial_count",
        "documented_secondary_count", "attempted_failed_count", "unanalyzed_count",
        "function_bytes_sum", "method", "notes",
    ])
    w.writerows(region_rows)

# N1 unclassified targets
known_other = set(PENDING) | set(partial) | set(secondary) | set(FAILED)
unclassified = []
for target, cs in caller_sets.items():
    if target in strict or target in known_other:
        continue
    unclassified.append((target, len(cs), call_occ.get(target, 0)))
unclassified.sort(key=lambda x: (-x[1], -x[2], x[0]))
unclassified_path = OUT / "N1_unclassified_targets.csv"
va_to_func = {f["va"]: f for f in funcs}
with open(unclassified_path, "w", newline="", encoding="utf-8") as f:
    w = csv.writer(f)
    w.writerow(["target_va", "rva", "in_function_universe", "size", "strict_caller_count", "strict_call_site_occurrences", "classification", "notes"])
    for t, cnum, occ in unclassified:
        fn = va_to_func.get(t)
        w.writerow([
            f"0x{t:08X}", f"0x{t-IMAGE_BASE:08X}", "yes" if fn else "no",
            fn["size"] if fn else "", cnum, occ, "unclassified",
            "called from canonical strict pseudocode; no strict/pending/partial classification",
        ])

# N0 status JSON
status = {
    "schema_version": "N0.1",
    "generated_at": GENERATED_AT,
    "image": {
        "resource": "BINARY/101",
        "product": "Neverlose CS:GO v1.5.3",
        "size_bytes": IMAGE_SIZE,
        "sha256": IMAGE_SHA,
        "base_address": f"0x{IMAGE_BASE:08X}",
        "format": "32-bit x86 raw mapped image; no PE header; no PDB",
    },
    "baseline": {
        "github_repo": GITHUB_REPO,
        "branch": "main",
        "remote_main_commit": REMOTE_MAIN,
        "local_worktree_commit": LOCAL_HEAD,
        "tree_sha": BASELINE_TREE,
        "note": "remote commit and local worktree commit have the same tree; local branch parent chain differs because recent updates were pushed via GitHub API",
    },
    "counts": {
        "core_functions_csv_rows": csv_count,
        "known_starts_absent_from_csv": len(missing_known),
        "function_universe_total": len(funcs),
        "strict": status_counts.get("strict", 0),
        "pending_clean_unintegrated": status_counts.get("pending_clean", 0),
        "partial": status_counts.get("partial", 0),
        "documented_secondary": status_counts.get("documented_secondary", 0),
        "attempted_failed_unintegrated": status_counts.get("attempted_failed", 0),
        "unanalyzed": status_counts.get("unanalyzed", 0),
        "thunks": sum(1 for x in funcs if x["thunk"]),
        "external": sum(1 for x in funcs if x["external"]),
    },
    "known_strict_absent_from_csv": [f"0x{x:08X}" for x in missing_known_strict],
    "category_definitions": {
        "strict": "unique functions in canonical section 5 source table; Ghidra logs contain none of pcode error/decompile failed/overlaps instruction/Bad instruction/Could not follow",
        "pending_clean_unintegrated": "local Round 27 CFG-clean pseudocode outputs not yet merged into the canonical graph",
        "partial": "addresses listed in canonical graph header as partial; not included in strict count",
        "documented_secondary": "section 2 rows not present in the section 5 strict table",
        "attempted_failed_unintegrated": "local exploratory decompile attempts with overlap/pcode/jumptable failures; not in strict or official partial list",
        "unanalyzed": "function starts present in core_functions.csv with no canonical/pending/partial record",
    },
    "strict_verification": {
        "table_rows": 321,
        "unique_addrs": 321,
        "problems": 0,
        "secondary_section2_rows": 323,
        "secondary_unique_addrs": 323,
        "source_table_rows": 321,
        "source_table_unique": 321,
    },
    "coverage": {
        "function_count_basis": len(funcs),
        "strict_function_count_ratio": round(status_counts.get("strict", 0) / len(funcs), 6),
        "function_size_union_bytes": union_bytes,
        "image_size_bytes": IMAGE_SIZE,
        "function_size_union_ratio": round(union_bytes / IMAGE_SIZE, 6),
        "note": "byte coverage uses recorded CSV size intervals, not a verified PE section map; treat as preliminary",
    },
    "partial_list": [f"0x{x:08X}" for x in partial],
    "pending_clean_list": [f"0x{x:08X}" for x in sorted(PENDING)],
    "attempted_failed_list": [f"0x{x:08X}" for x in sorted(FAILED)],
    "documented_secondary_list": [f"0x{x:08X}" for x in secondary],
}
status_path = OUT / "N0_status.json"
status_path.write_text(json.dumps(status, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")

# N0 repo snapshot
file_hash_lines = []
for rel in ["README.md", "PROGRESS.md", "docs/CORE_CONTROL_GRAPH_2026-12-31.md"]:
    p = REPO / rel
    file_hash_lines.append(f"| `{rel}` | `{sha256_file(p)}` |")
snapshot_md = f"""# N0 Repo Snapshot

- 生成时间：{GENERATED_AT}
- 仓库：{GITHUB_REPO}
- 分支：`main`
- analysis baseline commit（分析时 remote main）：`{REMOTE_MAIN}`
- local worktree commit：`{LOCAL_HEAD}`
- baseline tree SHA：`{BASELINE_TREE}`
- 状态：README、PROGRESS、canonical graph 均指向 321 strict；本次 N0/N1 文件生成本身尚未计入该 baseline commit。

## 核心身份

| 项 | 值 |
|---|---|
| 资源 | `BINARY/101`，Neverlose CS:GO v1.5.3 |
| 大小 | `55,578,624` 字节 |
| SHA-256 | `{IMAGE_SHA}` |
| 映像基址 | `0x{IMAGE_BASE:08X}` |
| 形态 | 32-bit x86 raw mapped image；无 PE 头、无 PDB |

## Baseline 文件哈希

| 文件 | SHA-256 |
|---|---|
{chr(10).join(file_hash_lines)}

## Baseline 计数

- strict：{status_counts.get('strict', 0)}
- pending_clean（Round 27 已清洁但未并入 canonical）：{status_counts.get('pending_clean', 0)}
- partial：{status_counts.get('partial', 0)}
- documented_secondary（section 2 多出的 2 行）：{status_counts.get('documented_secondary', 0)}
- attempted_failed（本地失败尝试）：{status_counts.get('attempted_failed', 0)}
- `core_functions.csv` 行数：{csv_count}
- 已知但不在 CSV 的函数起点：{len(missing_known)}
- merged function universe：{len(funcs)}
- unanalyzed：{status_counts.get('unanalyzed', 0)}

## 备注

- 本地 `origin/main` 引用仍停留在较早的 `090f539`；remote 实际 main 为 `{REMOTE_MAIN}`，这是通过 GitHub API 推送产生的本地 tracking ref 滞后，不代表内容不一致。remote 与本地 baseline 的 tree 均为 `{BASELINE_TREE}`。
- 原始核心二进制、`target_core_*` 分析副本、Ghidra 项目和第三方源码克隆不在公开仓库内；身份与恢复路径见仓库 README。
- 本轮未修改原始资源 101；pending clean 与 attempted failed 均为本地分析产物，未进入 canonical strict。
"""
(OUT / "N0_repo_snapshot.md").write_text(snapshot_md, encoding="utf-8")

# N0 metric reconciliation
recon_md = f"""# N0 Metric Reconciliation

生成时间：{GENERATED_AT}

## 当前 baseline 口径

| 指标 | 数值 | 说明 |
|---|---:|---|
| canonical strict（section 5 table） | {status_counts.get('strict', 0)} | 唯一地址 {status_counts.get('strict', 0)}；`problems 0` |
| section 2 表格行 | 323 | 包含 321 strict + 2 documented_secondary |
| strict 之外但仍在 section 2 的 secondary | {status_counts.get('documented_secondary', 0)} | `0x415AB8E0` command shim、`0x414F30C0` gate |
| canonical partial | {status_counts.get('partial', 0)} | graph header 中的 partial 清单；不计入 strict |
| pending_clean | {status_counts.get('pending_clean', 0)} | Round 27 本地 CFG-clean 输出，尚未并入 canonical |
| attempted_failed | {status_counts.get('attempted_failed', 0)} | Round 27 本地失败尝试，不计入 strict/partial |
| `core_functions.csv` 行数 | {csv_count} | CSV 自身导出的唯一函数起点 |
| CSV 缺失的已知起点 | {len(missing_known)} | 其中 strict 缺失 {len(missing_known_strict)} 个；已补入 N1 universe |
| merged function universe | {len(funcs)} | CSV 起点 ∪ 已知 strict/pending/partial/secondary/failed 起点 |
| unanalyzed | {status_counts.get('unanalyzed', 0)} | 上述分类之外的函数起点 |

## 294 / 296 / 6 / 10 / 12 与 221 的历史差异

- 报告读取时的 raw 快照显示 strict 294；当时 `verify_round44_92.py` 的 section 5 表格为 294 行，section 2 为 296 行。差额 2 行就是 `0x415AB8E0`（Blue 源码投影 command shim）与 `0x414F30C0`（gate），它们不在 section 5 strict 表。
- 初始备份 commit `59d776c` 的 partial 为 6 项：`0x42050725`、`0x41B71C70`、`0x4200C9A0`、`0x41559570`、`0x41B70900`、`0x41B71C00`。之后保留 `0x41615F60`，Round 24 新增 `0x41407940`、`0x414B4E50`、`0x414DDBC0`，报告读取时为 10 项；Round 25-26 新增 `0x4150BE40`、`0x41B56B00`，所以当前 baseline 为 12 项。
- 旧版 `PROGRESS.md` 的待办句“处理 6 个 partial”是未随 Round 24/25 更新的残留文字，不能当作当前计数；现统一为 12 项。
- `docs/CORE_RECONSTRUCTION_FINAL_STATUS_2026-12-31.md` 的 124 strict / 3 partial 是第 60 轮历史里程碑，不是当前 baseline；当前 canonical 核心报告为 `docs/CORE_CONTROL_GRAPH_2026-12-31.md`。
- GitHub HTML 页面显示的 221 与当前本地/raw 321 的差异，可由仓库 commit 历史对应：早期 backup commit `59d776c` 对应 221 strict；之后 `6e1aa95` 为 239，`b9da704` 为 250，`fe44614` 为 277，`dba3de2`/`24cdbd` 为 294，`5f6c32f`/`287def2` 为 321。页面缓存或渲染快照未同步时仍会显示旧数字；以 commit SHA 与 raw 文件为准。
- `verify_round44_92.py` 读取 section 5 的 321 行；`check_duplicate_table.py` 读取 section 2 的 323 行。两个数字并不矛盾：它们统计的是不同的表格区域。

## 当前 partial 唯一清单（12）

{', '.join('`0x%08X`' % x for x in partial)}

## 当前 pending_clean 清单（17，不计入 strict）

{', '.join('`0x%08X`' % x for x in sorted(PENDING))}

## 当前 attempted_failed 清单（3，不计入 strict/partial）

{', '.join('`0x%08X`' % x for x in sorted(FAILED))}

## 说明

- strict 的“干净”仅表示 CFG/反编译日志通过指定检查，不等于语义完全正确；N1_function_universe 中所有 strict 的 `semantic_confidence` 均标记为 `unverified`。
- `0x413FE770` 的旧重复行已在之前轮次移除；当前 section 5 的唯一地址数为 321。
"""
(OUT / "N0_metric_reconciliation.md").write_text(recon_md, encoding="utf-8")

# N1 coverage summary
total = len(funcs)
def pct(x):
    return f"{100.0*x/total:.2f}%"
top_unclassified = unclassified[:12]
top_lines = "\n".join(
    f"| `0x{t:08X}` | {cnum} | {occ} |" for t, cnum, occ in top_unclassified
)
cover_md = f"""# N1 Coverage Summary

生成时间：{GENERATED_AT}

## 分母

- `core_functions.csv` 唯一函数起点：**{csv_count}**
- 已知但不在 `core_functions.csv` 中的函数起点：**{len(missing_known)}**（其中 strict 缺失 {len(missing_known_strict)} 个）
- 合并后的 function universe 分母：**{total}**
- 其中 thunk：**{sum(1 for x in funcs if x['thunk'])}**；external：**{sum(1 for x in funcs if x['external'])}**
- 当前 strict：**{status_counts.get('strict', 0)}**（占函数数 {pct(status_counts.get('strict', 0))}）
- pending_clean：**{status_counts.get('pending_clean', 0)}**（{pct(status_counts.get('pending_clean', 0))}）
- partial：**{status_counts.get('partial', 0)}**（{pct(status_counts.get('partial', 0))}）
- documented_secondary：**{status_counts.get('documented_secondary', 0)}**（{pct(status_counts.get('documented_secondary', 0))}）
- attempted_failed：**{status_counts.get('attempted_failed', 0)}**（{pct(status_counts.get('attempted_failed', 0))}）
- unanalyzed：**{status_counts.get('unanalyzed', 0)}**（{pct(status_counts.get('unanalyzed', 0))}）

## 字节覆盖（初步）

- CSV 记录的函数 `size` 区间并集：**{union_bytes}** 字节
- 映像总大小：**{IMAGE_SIZE}** 字节
- 函数区间并集占映像比例：**{100.0*union_bytes/IMAGE_SIZE:.2f}%**
- 注意：这是基于 `core_functions.csv` 的 `size` 字段的初步并集，未建立 PE section/region 的真实代码分母；部分 CSV 行存在 `size` 与 Ghidra body size / `body_end` 口径差异，不能把该百分比当作完整代码覆盖率。

## 代码区域

- 使用函数起点/当前结束地址，按间隔 > `0x4000` 聚成的高层 region：**{len(region_rows)}** 个
- 明细：`N1_code_region_map.csv`

## 未分类直接调用目标

- 来自 canonical strict 伪代码、且不属于 strict/pending_clean/partial/secondary/attempted_failed 的目标：**{len(unclassified)}** 个
- 其中 caller 数最高的几个：

| 地址 | strict caller 数 | 调用次数 |
|---|---:|---:|
{top_lines}

## 结论

- 项目当前拥有明确的函数总数分母（{total}）和代码区域初步分母，但 strict 机械清洁只占函数数 {pct(status_counts.get('strict', 0))}；不能据此声称完整 DLL 已还原。
- `core_functions.csv` 本身仍缺少数个已知 strict 起点（{len(missing_known_strict)} 个 strict），N1_function_universe 已把这些起点补入并标记 `in_core_functions_csv=no`；后续需要修正 CSV 导出器。
- 语义置信度尚未建立：strict/pending_clean 的 `semantic_confidence` 为 `unverified`；field/module 级确认应进入后续 N2–N5。
"""
(OUT / "N1_coverage_summary.md").write_text(cover_md, encoding="utf-8")

# Copy generated docs to analysis baseline (manifest later)
for src in list(OUT.glob("N0_*")) + list(OUT.glob("N1_*")):
    if src.is_file():
        (ANALYSIS_OUT / src.name).write_bytes(src.read_bytes())

# Artifact manifest (exclude .git and manifest itself)
manifest_path = OUT / "N0_artifact_manifest.csv"
manifest_rows = []
for p in sorted(REPO.rglob("*")):
    if not p.is_file():
        continue
    if ".git" in p.parts:
        continue
    if p == manifest_path:
        continue
    rel = p.relative_to(REPO).as_posix()
    if rel.startswith("docs/"):
        kind = "doc"
    elif rel.startswith("pseudocode/"):
        kind = "pseudocode"
    elif rel.startswith("scripts/"):
        kind = "script"
    elif rel.startswith("ghidra_scripts/"):
        kind = "ghidra_script"
    elif rel.startswith("logs/"):
        kind = "log"
    elif rel.startswith("data/"):
        kind = "data"
    elif rel.startswith("baseline/"):
        kind = "baseline"
    else:
        kind = "root"
    manifest_rows.append([rel, p.stat().st_size, sha256_file(p), kind])
with open(manifest_path, "w", newline="", encoding="utf-8") as f:
    w = csv.writer(f)
    w.writerow(["path", "size_bytes", "sha256", "kind"])
    w.writerows(manifest_rows)
(ANALYSIS_OUT / manifest_path.name).write_bytes(manifest_path.read_bytes())

print("generated files:")
for p in sorted(OUT.iterdir()):
    print(p.name, p.stat().st_size)
print("counts:", dict(status_counts), "total", total, "unclassified_targets", len(unclassified))
print("union_bytes", union_bytes, "regions", len(region_rows))
print("manifest_rows", len(manifest_rows))
print("pending_list", [hex(x) for x in sorted(PENDING)])
print("failed_list", [hex(x) for x in sorted(FAILED)])
print("partial", [hex(x) for x in partial])
print("secondary", [hex(x) for x in secondary])
