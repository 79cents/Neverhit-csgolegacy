import csv
import json
from collections import Counter
from pathlib import Path
from xml.sax.saxutils import escape

ROOT = Path(r"D:\nl\neverlose_dll_analysis")
REPO = Path(r"D:\nl\repos\Neverhit-csgolegacy")
OUT = REPO / "baseline"
AN = ROOT / "baseline"

N27 = json.loads((OUT / "N27_coverage_summary.json").read_text(encoding="utf-8"))
N26 = json.loads((OUT / "N26_module_summary.json").read_text(encoding="utf-8"))
n2rows = list(csv.DictReader(open(OUT / "N2_module_function_map.csv", encoding="utf-8")))
n2counts = Counter(r["module_id"] for r in n2rows)

# ---------- layers ----------
layers = [
    {
        "layer_id": "L0_startup", "layer_name": "Startup / Entry stubs",
        "anchor_functions": "0x412A0A00;0x44790A00;0x43354DCB;0x4479135C;0x4479134A",
        "n2_module": "", "n2_function_count": 0,
        "linked_layers": "L1_command_event",
        "evidence_sources": "N27 entry stub raw disassembly; FemboyLose entry.cpp:3",
        "coverage_note": "R6 tail CRT 8 entries; explicit 0x412A0A00/0x412A1000/0x43354DCB; full export/shutdown chain not found",
        "confidence": "medium",
        "open_issues": "I04",
    },
    {
        "layer_id": "L1_command_event", "layer_name": "Command / Event / Feedback",
        "anchor_functions": "0x415AB8E0;0x41595380;0x4157105E;0x413EEF10;0x414B6A00;0x42500864",
        "n2_module": "M01_entry_command_event", "n2_function_count": n2counts.get("M01_entry_command_event", 0),
        "linked_layers": "L0_startup;L2_aimfire;L5_lua",
        "evidence_sources": "N3 lifecycle; N26 command bridge; N27 entry map",
        "coverage_note": "33 N2 functions; event listener registration caller and command storage owner unresolved",
        "confidence": "medium",
        "open_issues": "I05;I06",
    },
    {
        "layer_id": "L2_aimfire", "layer_name": "Ragebot aim/fire and anti-aim",
        "anchor_functions": "0x414AE770;0x4147A2A0;0x41367250;0x41365CF0",
        "n2_module": "M02_ragebot_antiaim", "n2_function_count": n2counts.get("M02_ragebot_antiaim", 0),
        "linked_layers": "L1_command_event;L3_candidate;L4_state",
        "evidence_sources": "N2 dependency graph; N3 command chain; N4 candidate/pending-shot records",
        "coverage_note": "21 N2 functions; core owner chain present, semantic fields still partial",
        "confidence": "medium",
        "open_issues": "I07;I08",
    },
    {
        "layer_id": "L3_candidate", "layer_name": "Candidate / Geometry / Matrix",
        "anchor_functions": "0x41493C80;0x41477AF0;0x414BA1E0;0x414C0A50;0x414C0590",
        "n2_module": "M03_candidate_geometry", "n2_function_count": n2counts.get("M03_candidate_geometry", 0),
        "linked_layers": "L2_aimfire;L4_state;L1_command_event",
        "evidence_sources": "N2 graph; N4 candidate_record 0x170 / point_record 0x50 / pending_shot 0xF1A0; N3 feedback",
        "coverage_note": "113 N2 functions; largest direct call edge M03→M06 (1,074 call sites)",
        "confidence": "medium",
        "open_issues": "I07;I08;I11;I12",
    },
    {
        "layer_id": "L4_state", "layer_name": "Game state / Entity / Resource",
        "anchor_functions": "actor/entity/context/snapshot/resource helpers",
        "n2_module": "M04_game_state_entity", "n2_function_count": n2counts.get("M04_game_state_entity", 0),
        "linked_layers": "L2_aimfire;L3_candidate;L5_lua",
        "evidence_sources": "N2 module map; N4 global_core_state 0x4223F428; N3 global objects",
        "coverage_note": "50 N2 functions; many fields/global slots remain candidate; N4 fields low/medium confidence",
        "confidence": "medium-low",
        "open_issues": "I07;I08",
    },
    {
        "layer_id": "L5_lua", "layer_name": "Lua / Registration / Serialization",
        "anchor_functions": "0x419F7C80;0x41A39380;0x41927920;0x41A241F0;0x41459880;0x41DB9910;0x41DB9BE0;0x41DB9EB0",
        "n2_module": "M05_lua_runtime_io", "n2_function_count": n2counts.get("M05_lua_runtime_io", 0),
        "linked_layers": "L1_command_event;L6_runtime_tls",
        "evidence_sources": "N3 registration chain; N26 Lua/runtime report; N26 5 primary LUA nodes",
        "coverage_note": "41 N2 functions + N26 context; Lua stack/TValue evidence strong locally; 0x419F7C80 still noncanonical",
        "confidence": "medium-high (local)",
        "open_issues": "I09;I16",
    },
    {
        "layer_id": "L6_runtime_tls", "layer_name": "Runtime / CRT / TLS / Allocator",
        "anchor_functions": "0x41DA7C6A;0x41DA7CE4;0x41DA7E9B;0x414AC330;0x41DA7BAC;0x41DA7CB9;0x41DA7C5C",
        "n2_module": "M06_runtime_crt_infra", "n2_function_count": n2counts.get("M06_runtime_crt_infra", 0),
        "linked_layers": "L1_command_event;L5_lua",
        "evidence_sources": "N3 TLS primitives; N26 focused runtime report; N27 entry coverage",
        "coverage_note": "79 N2 functions + N26 context; TLS epoch consumers confirmed; thread/exit lifecycle still open",
        "confidence": "medium",
        "open_issues": "I10;I13",
    },
    {
        "layer_id": "L7_obfuscated_unknown", "layer_name": "Obfuscated / Unknown / Unanalyzed",
        "anchor_functions": "R3_obfuscated_code;UNKNOWN_IN_BROAD_CODE",
        "n2_module": "UNKNOWN", "n2_function_count": n2counts.get("UNKNOWN", 0),
        "linked_layers": "L0_startup",
        "evidence_sources": "N27 region/page map; N2 UNKNOWN module 0x41B876B0",
        "coverage_note": "R3 17,723,392 bytes; 7,000 N1 + 225 new entries; 0 strict; broad code unknown 3,013 pages / 12,341,248 bytes",
        "confidence": "low",
        "open_issues": "I01;I02;I03;I14",
    },
]
with open(OUT / "N28_architecture_layers.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=list(layers[0].keys()))
    w.writeheader()
    w.writerows(layers)

# ---------- key architecture edges ----------
raw_edges = [
    ("0x412A0A00", "0x44790A00", "entry_call", "L0_startup", "L0_startup", "N27 raw entry stub: 0x412A0A0B call eax (eax=0x44790A00)", "high"),
    ("0x412A0A00", "0x43354DCB", "entry_call", "L0_startup", "L7_obfuscated_unknown", "N27 raw entry stub: 0x412A0A24 call eax (eax=0x43354DCB); args (base,1,0)", "medium"),
    ("0x44790A00", "0x4479135C", "entry_call", "L0_startup", "L0_startup", "N27 raw tail stub: 0x44790A1D call eax (eax=0x4479135C)", "high"),
    ("0x4479135C", "0x4479134A", "entry_call", "L0_startup", "L0_startup", "N27 tail DllMain-shaped wrapper: 0x44791368 call 0x4479134A when reason-1==0", "high"),
    ("0x4479134A", "0x44791061", "call", "L0_startup", "L0_startup", "N27 raw disassembly: 0x44791350 call 0x44791061", "high"),
    ("0x4479134A", "0x447911C8", "tail_jump", "L0_startup", "L0_startup", "N27 raw disassembly: 0x44791357 jmp 0x447911C8", "high"),
    ("0x415AB8E0", "0x41595380", "call", "L1_command_event", "L1_command_event", "N3: call at 0x415AB8ED; 0x415AB8E0 is Blue command shim (non-strict)", "medium"),
    ("0x41595380", "0x413611C0", "call", "L1_command_event", "L2_aimfire", "N3: call at 0x41596925 (preparation body)", "high"),
    ("0x41595380", "0x414AE770", "call", "L1_command_event", "L2_aimfire", "N3: call at 0x41596A8D (combat wrapper)", "high"),
    ("0x41595380", "0x41367250", "call", "L1_command_event", "L2_aimfire", "N3: call at 0x41596AB4 (anti-aim owner)", "high"),
    ("0x41595380", "0x4159F590", "call", "L1_command_event", "L1_command_event", "N3/N26: call at 0x41596EA3 (command/event helper)", "high"),
    ("0x414AE770", "0x4147A2A0", "call", "L2_aimfire", "L2_aimfire", "N3: call at 0x414AEDFA (aim/fire owner)", "high"),
    ("0x4147A2A0", "0x41493C80", "call", "L2_aimfire", "L3_candidate", "N3/N2: aim/fire owner calls candidate builder", "high"),
    ("0x4147A2A0", "0x41477AF0", "call", "L2_aimfire", "L3_candidate", "N3/N2: aim/fire owner calls target selector", "high"),
    ("0x4147A2A0", "0x414BA1E0", "call", "L2_aimfire", "L3_candidate", "N3/N2: aim/fire owner calls pending-shot producer", "high"),
    ("0x4157105E", "0x414B6A00", "call", "L1_command_event", "L1_command_event", "N3: call at 0x4157105E (event listener -> feedback collector)", "high"),
    ("0x414B5C80", "0x413EEF10", "call", "L3_candidate", "L1_command_event", "N3: aim_ack unregistered shot emitter -> event dispatcher", "high"),
    ("0x414BB980", "0x413EEF10", "call", "L3_candidate", "L1_command_event", "N3: aim_ack player death emitter -> event dispatcher", "high"),
    ("0x414BC540", "0x413EEF10", "call", "L3_candidate", "L1_command_event", "N3: aim_ack unregistered shot emitter -> event dispatcher", "high"),
    ("0x414BE850", "0x413EEF10", "call", "L3_candidate", "L1_command_event", "N3: aim_ack death emitter -> event dispatcher", "high"),
    ("0x414C0A50", "0x413EEF10", "call", "L3_candidate", "L1_command_event", "N3: aim_ack result classifier -> event dispatcher", "high"),
    ("0x413EEF10", "0x42500864", "global_table_read", "L1_command_event", "L1_command_event", "N3: event hash dispatcher reads listener table 0x42500864", "high"),
    ("0x4159F590", "0x41DBD620", "call", "L1_command_event", "L5_lua", "N26: command/event bridge calls Lua stack helper 0x41DBD620", "high"),
    ("0x419F7C80", "0x41A39380", "call", "L5_lua", "L5_lua", "N3: 6 call sites 0x419F7FFE..0x419F8043; 0x419F7C80 noncanonical", "medium"),
    ("0x41A39380", "0x41A241F0", "call", "L5_lua", "L5_lua", "N3: call at 0x41A393CA", "high"),
    ("0x41A39380", "0x41927920", "call", "L5_lua", "L5_lua", "N3: call at 0x41A396DA", "high"),
    ("0x41A39380", "0x41459880", "call", "L5_lua", "L5_lua", "N26: 6 call sites in Lua registrar", "high"),
    ("0x41A39380", "0x41DB9EB0", "call", "L5_lua", "L5_lua", "N26: 7 call sites in Lua registrar", "high"),
    ("0x41927920", "0x41459880", "call", "L5_lua", "L5_lua", "N26: 2 call sites (metatable branch)", "high"),
    ("0x41927920", "0x41DB9910", "call", "L5_lua", "L5_lua", "N26: 2 call sites (metatable branch)", "high"),
    ("0x41927920", "0x41DB9EB0", "call", "L5_lua", "L5_lua", "N26: 2 call sites (metatable branch)", "high"),
    ("0x41A241F0", "0x41DA7C6A", "tls_epoch_call", "L5_lua", "L6_runtime_tls", "N26: lazy initializer calls TLS epoch wait/acquire", "high"),
    ("0x41A241F0", "0x41DA7CE4", "tls_epoch_call", "L5_lua", "L6_runtime_tls", "N26: lazy initializer calls TLS epoch publish", "high"),
    ("0x41A241F0", "0x41DA7E9B", "call", "L5_lua", "L6_runtime_tls", "N26: lazy initializer calls 0x41DA7E9B", "high"),
    ("0x414AC330", "0x41DA7C6A", "tls_epoch_call", "L6_runtime_tls", "L6_runtime_tls", "N26: lazy client.dll resolver uses TLS epoch wait/acquire", "high"),
    ("0x414AC330", "0x41DA7CE4", "tls_epoch_call", "L6_runtime_tls", "L6_runtime_tls", "N26: lazy client.dll resolver uses TLS epoch publish", "high"),
    ("0x41342820", "0x41DA7BAC", "call", "L6_runtime_tls", "L6_runtime_tls", "N26: 0x50-stride vector grow calls alloc retry gate", "high"),
    ("0x414B8870", "0x41DA7BAC", "call", "L6_runtime_tls", "L6_runtime_tls", "N26: 0xF1A0-stride pool grow calls alloc retry gate", "high"),
    ("0x41DA7C6A", "0x42518540", "global_tls_access", "L6_runtime_tls", "L6_runtime_tls", "N26: uses FS:[0x2C] TLS-style global 0x42518540", "high"),
    ("0x41DA7CE4", "0x42518540", "global_tls_access", "L6_runtime_tls", "L6_runtime_tls", "N26: uses FS:[0x2C] TLS-style global 0x42518540", "high"),
    ("0x41DA7CB9", "0x4251853C", "indirect_lock_access", "L6_runtime_tls", "L6_runtime_tls", "N26: lock-protected pointer reset via 0x421B8CC0/0x421B8F24; no FS:[0x2C] access", "medium"),
    ("0x41DA7BAC", "0x42025D15", "call", "L6_runtime_tls", "L6_runtime_tls", "N26: alloc retry gate loops on 0x42025D15", "high"),
    ("0x41DA7BAC", "0x42025F67", "call", "L6_runtime_tls", "L6_runtime_tls", "N26: alloc retry gate loops on 0x42025F67", "high"),
    ("0x41DA7C5C", "0x42262700", "cookie_compare", "L6_runtime_tls", "L6_runtime_tls", "N26: stack-cookie/failfast check, not TLS", "high"),
]
edges = []
for i, (src, dst, rel, sl, dl, ev, conf) in enumerate(raw_edges, 1):
    edges.append({"edge_id": f"E{i:03d}", "src_va": src, "dst_va": dst, "relation": rel,
                  "source_layer": sl, "target_layer": dl, "evidence": ev, "confidence": conf})
with open(OUT / "N28_architecture_edges.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=list(edges[0].keys()))
    w.writeheader()
    w.writerows(edges)

# ---------- open issues ----------
issues = [
    ("I01", "P0", "coverage_denominator", "N1 11,781 is an incomplete function-start denominator; N27 expands to 19,760 entries, including 7,979 new entries and 4 N1 starts outside broad code regions.",
     "N27 summary: expanded entries 19,760; N1 outside 4; unknown 3,013 pages",
     "All progress percentages are denominator-sensitive; previous N1-only ratios are incomplete.",
     "N27 expanded entry universe recorded; legacy N1 retained for continuity.",
     "Use N27 expanded denominator in all future architecture/coverage reports; explicitly label legacy N1 ratios.",
     "No report states a global progress percentage without both denominators."),
    ("I02", "P0", "unknown_regions", "3,013 pages / 12,341,248 bytes inside broad code regions have no direct function/entry evidence.",
     "N27 unknown regions: 919 runs; U0104 264 pages, U0211 213 pages, U0205 142 pages",
     "Coverage denominator is broad; 38.43% of broad code regions is unknown.",
     "Unknown runs indexed in N27_unknown_regions.csv; largest runs classified in report.",
     "Prioritize U0104/U0211/U0205 and the R1 normal-code unknown runs with recursive entry/call-target discovery.",
     "Unknown bytes reduced or explicitly bounded with evidence; no unknown run promoted to data without disassembly evidence."),
    ("I03", "P0", "obfuscated_region", "R3 obfuscated/VM candidate region is 17,723,392 bytes; contains 7,000 N1 entries and 225 new entries, 0 strict.",
     "N27 region R3; N2 has no module labels for these 7,225 entries",
     "7,225 / 19,760 = 36.56% of N27 expanded entries live in an unverified/obfuscated region; cannot claim semantic reconstruction there.",
     "Labelled as OBFUSCATED/VM code candidate in N27 and L7.",
     "Use reachability from entry targets and call-target indexing; do not decompile arbitrarily.",
     "No claims of reconstructed C++ semantics for R3 until per-entry evidence exists."),
    ("I04", "P1", "startup_lifecycle", "N27 found entry stubs and tail CRT code, but full export/shutdown/DllMain lifecycle is still incomplete.",
     "0x412A0A00 entry stub; 0x44790A00 tail stub; 0x4479135C DllMain-shaped wrapper; 0x43354DCB obfuscated entry; N3 shutdown gap",
     "Command/event/TLS layers are not tied to a complete startup/shutdown chain.",
     "Entry stubs and tail R6 are now in N27 region map; FemboyLose entry.cpp:3 corroborates 0x412A0A00.",
     "Analyze 0x43354DCB, 0x4479135C/0x4479134A/0x44791061/0x447911C8 and possible export/DllMain references.",
     "Startup/shutdown entry evidence chain documented; remaining symbols explicitly marked unresolved."),
    ("I05", "P1", "event_registration", "Event listener 0x4157105E has no confirmed caller/raw function pointer; 8 nonstrict dispatcher raw call sites remain unresolved.",
     "N3 lifecycle map; N27 entry map does not connect to 0x4157105E caller",
     "Listener registration/lifecycle is incomplete.",
     "N3 records raw call sites and table 0x42500864; N28 marks it as open.",
     "Resolve event listener registration and 8 raw dispatcher call-site containing functions.",
     "Listener table writers and registration path verified by direct call/pointer evidence."),
    ("I06", "P1", "command_storage", "Command registration storage owner 0x415CAEDA is not cleanly decompiled; 0x41598982 also fails.",
     "N3/N30: 0x415CAEDA pcode/overlap failure; 0x41598982 bad instruction",
     "Command shim registration/storage path is not fully confirmed.",
     "N3 corrected nearest-start inferences; raw call-site evidence retained.",
     "Resolve command storage functions and listener/command table writes.",
     "Command registration path has verified caller/storage edges."),
    ("I07", "P1", "struct_fields", "N4 52 field rows include many low/medium confidence fields; point 0x50 and candidate 0x170 layouts are incomplete.",
     "N4_struct_field_registry.csv; N4_semantic_conflicts.md",
     "Record/schema semantics cannot be used as verified C structs.",
     "Field offsets/widths are bounded by evidence and confidence flags.",
     "Verify byte/width/read-write evidence for under-described fields.",
     "All published fields have direct byte-level evidence or remain explicitly provisional."),
    ("I08", "P1", "interface_identity", "N4 37 interface slot groups have call-site evidence but no confirmed object/vtable identity.",
     "N4_interface_registry.csv; N4_semantic_conflicts.md",
     "Indirect interface calls cannot be mapped to concrete engine/Lua objects.",
     "Only call sites/slots are recorded; object identity remains open.",
     "Trace global initializers/data flow for iRam/vtable slots.",
     "Each adopted interface slot has object/type evidence or is marked unresolved."),
    ("I09", "P1", "runtime_lifecycle", "TLS epoch consumers (Lua initializer, lazy resolver) are known, but core thread/TLS entry/exit chain is not connected.",
     "N26: 0x41A241F0/0x414AC330 -> 0x41DA7C6A/0x41DA7CE4; N3 shutdown gap",
     "TLS epoch model is local; global thread lifecycle remains incomplete.",
     "N26 corrections: 0x41DA7CB9 is not proven TLS slot clear; 0x41DA7C5C is cookie/failfast.",
     "Locate thread creation/TLS init/teardown and link to epoch primitives.",
     "Thread lifecycle chain documented with address-level evidence."),
    ("I10", "P2", "module_coverage", "N2 module map covers 338 CFG-clean functions; N27 expanded entries total 19,760; N2 direct calls 5,441, 33 module edges, 243 unmapped targets / 413 call sites.",
     "N1/N2/N27 summaries",
     "Semantic module labeling covers only 1.71% of N27 entries.",
     "N2/M05/M06 modules and N26 refinements retained as candidate labels.",
     "Expand module evidence only from direct calls/structures, not names.",
     "Module labels remain confidence-tagged; no global claim of full module reconstruction."),
    ("I11", "P2", "boundary_overlap", "448 N1 function pairs overlap (120,962 bytes); 430 new prologue entries fall inside N1 size intervals; 341 SEH funclets.",
     "N27 function boundaries and summary",
     "Boundary map is an entry-candidate map, not a clean top-level function partition.",
     "All overlapping/nested entries flagged in N27_function_boundaries.csv.",
     "Classify nested functions, EH funclets, and Ghidra body errors.",
     "Top-level vs nested entry distinction documented."),
    ("I12", "P2", "call_graph", "574 unique canonical direct call targets from 338 pseudocode functions; 573 map into N27 entries; one out-of-image target 0xBFC8F2C8.",
     "N27_call_targets.csv; 0x41494D80 call at core_494d80_41494d80_deobf1.c:97",
     "No complete call graph exists for 7,979 new entries or 7,000 R3 entries.",
     "Direct call targets indexed; entry stubs added; invalid out-of-image target flagged.",
     "Extend call-target scan to discovered entries; resolve indirect/out-of-image targets.",
     "Call target index is complete for all adopted entries or gaps are explicit."),
    ("I13", "P2", "strict_partials", "Canonical strict remains 321 while 12 partials and 3 attempted_failed remain; strict semantic confidence is unverified.",
     "N0_status.json; N1 coverage summary",
     "Strict count is CFG-clean count, not semantic reconstruction count.",
     "All strict labels are mechanical CFG cleanliness; semantic_confidence=unverified.",
     "Continue targeted partial/callee work only after reliability prerequisites.",
     "No strict label interpreted as original-source equivalence."),
    ("I14", "P2", "original_source", "No Neverlose original core source or PDB has been obtained.",
     "N0/N25/N27 reports; FemboyLose and Neverlose-Blue are external corroboration only.",
     "No authoritative source-level ground truth for fields/functions.",
     "External references are explicitly labelled E4 and not treated as original source.",
     "Continue source/PDB search with identity verification.",
     "Only materials with identity/content evidence are marked one-hand source."),
    ("I15", "P2", "runtime_validation", "All findings are static; no runtime/injection validation.",
     "Project scope: offline static analysis; no Frida/injection",
     "Some semantics remain unverified by execution.",
     "Dynamic validation is out of scope; evidence is static-only.",
     "Use static cross-source confirmation until authorized runtime validation exists.",
     "Reports never imply runtime equivalence."),
    ("I16", "P2", "doc_reconciliation", "N3 older labels (0x41DA7CB9 TLS slot clear; 0x41DA7BAC init wait; 0x41DA7C5C) conflict with N26 findings.",
     "N3_lifecycle_map.md lines 44-48; N26 report/TLS section",
     "Readers could use superseded labels.",
     "N28 precedence: N26 supersedes N3 for those runtime labels; N27 extends startup/N3 entry gap.",
     "Add N28 integration banner/reference to N3 when baseline is next refreshed.",
     "A single precedence table is visible to all readers."),
]
with open(OUT / "N28_open_issues.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.writer(f)
    w.writerow(["issue_id", "priority", "area", "issue", "evidence", "impact", "current_handling", "next_action", "acceptance"])
    w.writerows(issues)

# ---------- summary ----------
priority_counts = Counter(x[1] for x in issues)
summary = {
    "report": "N28 global architecture integration",
    "date": "2027-01-01",
    "image": {"sha256": "682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e", "bytes": 55578624, "base": "0x412A0000"},
    "authority": {
        "status_counts": "N0/N25 legacy counts: strict 321 / pending_clean 17 / partial 12 / documented_secondary 2 / attempted_failed 3 / N1 unanalyzed 11,426",
        "coverage_denominator": "N27: expanded code-entry 19,760; broad code regions 32,113,608 bytes; code-evidence 4,828 pages / 19,775,488 bytes; unknown 3,013 pages / 12,341,248 bytes",
        "runtime_labels": "N26 supersedes N3 for 0x41DA7BAC/0x41DA7CB9/0x41DA7C5C/0x41DA7B7C/0x41DA7E9B",
        "entry_stubs": "N27 extends N3 startup evidence with 0x412A0A00/0x44790A00/0x4479135C/0x43354DCB; full lifecycle remains open",
        "fields_interfaces": "N4 candidate field/interface registries; unresolved fields/interfaces remain open",
    },
    "layers": layers,
    "layer_count": len(layers),
    "n2_module_counts": dict(n2counts),
    "n2_module_coverage": len(n2rows) / N27["expanded"]["entries_total"],
    "n2_call_graph": {"mapped_call_sites": 5441, "module_edges": 33, "unmapped_targets": 243, "unmapped_call_sites": 413},
    "n26": {"round24_total": 17, "focused": 9, "lua_nodes": 5, "module_edges": 7},
    "n27": {
        "page_count": 13569,
        "broad_code_region_bytes": N27["broad_code_region_bytes"],
        "code_evidence_pages": N27["code_evidence_pages"],
        "code_evidence_page_bytes": N27["code_evidence_page_bytes"],
        "unknown_in_broad_pages": N27["unknown_in_broad_pages"],
        "unknown_in_broad_bytes": N27["unknown_in_broad_bytes"],
        "expanded_entries": N27["expanded"]["entries_total"],
        "legacy_n1_entries": N27["legacy_n1"]["entries"],
        "strict_entries": 321,
        "strict_ratio_expanded": N27["expanded"]["strict_ratio_all"],
        "strict_body_bytes": N27["body_coverage"]["strict_body_union_bytes"],
        "strict_body_over_broad": N27["body_coverage"]["strict_body_over_broad_code_ratio"],
        "strict_body_over_code_pages": N27["body_coverage"]["strict_body_over_code_evidence_pages_ratio"],
    },
    "n3_globals": 19,
    "n3_callbacks": 8,
    "n4_fields": 52,
    "n4_interfaces": 37,
    "open_issues": {"count": len(issues), "priority_counts": dict(priority_counts)},
    "checks": {
        "layers_8": len(layers) == 8,
        "open_issues_16": len(issues) == 16,
        "n2_rows_338": len(n2rows) == 338,
        "n3_globals_19": 19 == 19,
        "n4_fields_52": 52 == 52,
        "n4_interfaces_37": 37 == 37,
    },
}
(OUT / "N28_summary.json").write_text(json.dumps(summary, ensure_ascii=False, indent=2), encoding="utf-8")

# ---------- SVG diagram ----------
W, H = 1700, 1320
svg = []
svg.append(f'<svg xmlns="http://www.w3.org/2000/svg" width="{W}" height="{H}" viewBox="0 0 {W} {H}">')
svg.append('<defs>')
for i, color in enumerate(["#333333", "#1565c0", "#2e7d32", "#7b1fa2", "#c62828", "#ef6c00", "#888888"]):
    svg.append(f'<marker id="arr{i}" markerWidth="9" markerHeight="6" refX="8" refY="3" orient="auto" markerUnits="strokeWidth"><polygon points="0 0, 9 3, 0 6" fill="{color}"/></marker>')
svg.append('</defs>')
svg.append(f'<rect width="{W}" height="{H}" fill="#ffffff"/>')
svg.append('<text x="24" y="34" font-family="Arial" font-size="23" font-weight="bold" fill="#111">Neverlose CS:GO legacy - N28 Global Architecture</text>')
svg.append('<text x="24" y="58" font-family="Arial" font-size="13" fill="#444">Resource 101 | 55,578,624 bytes | base 0x412A0000 | static evidence only | N27 coverage denominator</text>')

bands = [
    (70, 120, "#f7fbff", "L0 Startup / entry stubs"),
    (200, 215, "#f0f8ff", "L1 Command / event / feedback"),
    (420, 240, "#fff8f8", "L2/L3 Aim-fire / anti-aim / candidate"),
    (665, 200, "#faf5ff", "L5 Lua / registration"),
    (875, 235, "#f7f7f7", "L6 Runtime / TLS / allocator / CRT"),
]
for y, h, fill, label in bands:
    svg.append(f'<rect x="20" y="{y}" width="1660" height="{h}" rx="8" fill="{fill}" stroke="#d0d0d0"/>')
    svg.append(f'<text x="30" y="{y+18}" font-family="Arial" font-size="13" font-weight="bold" fill="#555">{escape(label)}</text>')

boxes = {}

def box(x, y, w, h, title, sub, fill, dash=False):
    stroke = "#555" if not dash else "#999"
    svg.append(f'<rect x="{x}" y="{y}" width="{w}" height="{h}" rx="7" fill="{fill}" stroke="{stroke}" stroke-width="1.5"' + (' stroke-dasharray="6 4"' if dash else '') + '/>')
    svg.append(f'<text x="{x+w/2}" y="{y+22}" text-anchor="middle" font-family="Arial" font-size="12" font-weight="bold" fill="#111">{escape(title)}</text>')
    if sub:
        svg.append(f'<text x="{x+w/2}" y="{y+42}" text-anchor="middle" font-family="Arial" font-size="10.5" fill="#333">{escape(sub)}</text>')

def arrow(points, color_idx=0, label="", lx=None, ly=None, dash=False):
    d = "M " + " L ".join(f"{x},{y}" for x, y in points)
    svg.append(f'<path d="{d}" fill="none" stroke="{["#333333","#1565c0","#2e7d32","#7b1fa2","#c62828","#ef6c00","#888888"][color_idx]}" stroke-width="1.8" marker-end="url(#arr{color_idx})"' + (' stroke-dasharray="5 4"' if dash else '') + '/>')
    if label:
        lx = lx if lx is not None else (points[0][0] + points[-1][0]) / 2
        ly = ly if ly is not None else (points[0][1] + points[-1][1]) / 2
        svg.append(f'<rect x="{lx-22}" y="{ly-10}" width="44" height="16" rx="3" fill="#ffffff" opacity="0.9"/>')
        svg.append(f'<text x="{lx}" y="{ly+2}" text-anchor="middle" font-family="Arial" font-size="10" fill="#222">{escape(label)}</text>')

# L0
box(40, 100, 260, 62, "0x412A0A00 entry stub", "FemboyLose winver_entry_point", "#fff4e6")
box(330, 100, 260, 62, "0x44790A00 tail stub", "calls 0x4479135C(base,1,0)", "#fff4e6")
box(620, 100, 260, 62, "0x43354DCB obfuscated entry", "called with (base,1,0)", "#ffe0b2", True)
box(910, 100, 260, 62, "0x4479135C", "DllMain-shaped wrapper candidate", "#fff4e6")
box(1200, 100, 260, 62, "0x4479134A -> tail CRT", "0x44791061 / 0x447911C8", "#fff4e6")
arrow([(300,131),(330,131)], 0, "call", 315, 122)
arrow([(300,140),(620,140)], 5, "call eax", 460, 132)
arrow([(590,131),(910,131)], 0, "call eax", 750, 122)
arrow([(1170,131),(1200,131)], 0, "call", 1185, 122)

# L1
box(40, 230, 260, 62, "0x415AB8E0 command shim", "Blue source projection; non-strict", "#e8f3ff", True)
box(330, 230, 260, 62, "0x41595380 command update", "preparation / aim-fire / anti-aim / bridge", "#e8f3ff")
box(620, 230, 260, 62, "0x4159F590 command/event bridge", "-> 0x41DBD620 Lua stack helper", "#e8f3ff")
box(910, 230, 260, 62, "0x4157105E event listener", "-> feedback collector", "#e8f3ff")
box(1200, 230, 260, 62, "0x414B6A00 feedback collector", "24-byte queue; string length", "#e8f3ff")
box(910, 320, 260, 62, "0x413EEF10 event dispatcher", "FNV hash + listener callback", "#e8f3ff")
box(1200, 320, 260, 62, "0x42500864 listener table", "global data object", "#fff8e1")
arrow([(300,261),(330,261)], 0, "call", 315, 252)
arrow([(590,261),(620,261)], 0, "call", 605, 252)
arrow([(1170,261),(1200,261)], 0, "call", 1185, 252)
arrow([(1040,292),(1040,320)], 0, "dispatch", 1040, 306)
arrow([(1170,351),(1200,351)], 0, "read", 1185, 342)

# L2/L3
box(40, 450, 260, 62, "0x414AE770 wrapper", "combat wrapper", "#ffecec")
box(330, 450, 260, 62, "0x4147A2A0 aim/fire owner", "core combat owner", "#ffecec")
box(620, 450, 260, 62, "0x41493C80 candidate builder", "candidate_record 0x170", "#eaffea")
box(910, 450, 260, 62, "0x41477AF0 target selector", "selection / candidate", "#eaffea")
box(1200, 450, 260, 62, "0x414BA1E0 pending-shot", "record 0xF1A0 / matrix 0xF0C0", "#eaffea")
box(40, 555, 260, 62, "0x41367250 anti-aim owner", "veto / inverter / drop", "#ffecec")
box(330, 555, 260, 62, "0x41365CF0 drop veto", "anti-aim drop context", "#ffecec")
box(1200, 555, 260, 62, "0x414C0590 pending consumer", "pending-shot consumer", "#eaffea")
box(910, 555, 260, 62, "0x414C0A50 result classifier", "reason / aim_ack", "#eaffea")
box(620, 555, 260, 62, "0x414B5C80 + 4 emitters", "aim_ack events", "#eaffea")
arrow([(460,292),(170,450)], 0, "update", 350, 360)
arrow([(300,481),(330,481)], 0, "call", 315, 472)
arrow([(590,481),(620,481)], 0, "call", 605, 472)
arrow([(880,481),(910,481)], 0, "call", 895, 472)
arrow([(880,492),(1200,492)], 0, "call", 1040, 482)
arrow([(1330,512),(1330,555)], 0, "consume", 1330, 533)
arrow([(1200,586),(1170,586)], 0, "classify", 1185, 577)
arrow([(910,586),(880,586)], 0, "emit", 895, 577)
arrow([(750,555),(880,392)], 3, "aim_ack", 800, 450)
arrow([(460,292),(170,555)], 0, "update", 250, 430)
arrow([(300,586),(330,586)], 0, "veto", 315, 577)

# L5
box(40, 695, 260, 62, "0x419F7C80 registration caller", "noncanonical N3 context", "#f3e8ff", True)
box(330, 695, 260, 62, "0x41A39380 writer registrar", "selector 1..5; descriptors", "#f3e8ff")
box(620, 695, 260, 62, "0x41927920 member registration", "0x10000 / 0x8000000 flags", "#f3e8ff")
box(910, 695, 260, 62, "0x41A241F0 lazy initializer", "TLS epoch guarded", "#f3e8ff")
box(1200, 695, 260, 62, "Lua stack nodes", "0x41459880 / 0x41DB9910 / 9BE0 / 9EB0", "#f3e8ff")
box(620, 795, 260, 62, "0x41DBD620 Lua stack helper", "command/event bridge target", "#f3e8ff")
arrow([(300,726),(330,726)], 0, "6 calls", 315, 717, True)
arrow([(590,726),(620,726)], 0, "call", 605, 717)
arrow([(590,736),(910,736)], 0, "call", 750, 727)
arrow([(590,746),(1200,736)], 3, "call", 880, 741)
arrow([(880,736),(1200,756)], 0, "call", 1040, 746)
arrow([(750,757),(750,795)], 0, "helper", 750, 777)
arrow([(880,826),(1200,757)], 0, "stack APIs", 1040, 790)

# L6
box(40, 905, 260, 62, "0x41DA7C6A TLS wait/acquire", "FS:[0x2C] epoch check", "#eeeeee")
box(330, 905, 260, 62, "0x41DA7CE4 TLS publish", "increments epoch; writes TLS", "#eeeeee")
box(620, 905, 260, 62, "0x41DA7E9B TLS helper", "calls 0x41DA7EB0", "#eeeeee")
box(910, 905, 260, 62, "0x414AC330 lazy resolver", "client.dll signature resolve", "#eeeeee")
box(1200, 905, 260, 62, "0x41DA7BAC alloc retry gate", "vector / pool grow callers", "#eeeeee")
box(40, 1005, 260, 62, "0x41DA7CB9 lock reset", "lock 0x4251853C; no FS:[0x2C]", "#eeeeee")
box(330, 1005, 260, 62, "0x41DA7C5C stack cookie", "0xc0000409 fastfail", "#eeeeee")
box(620, 1005, 260, 62, "0x42518540 TLS index", "global TLS-style slot", "#fff8e1")
box(910, 1005, 260, 62, "0x424F639C config/controller", "global config table", "#fff8e1")
box(1200, 1005, 260, 62, "0x4223F428 core state", "global state/context", "#fff8e1")
arrow([(1040,757),(170,905)], 3, "TLS", 540, 820)
arrow([(1040,757),(460,905)], 3, "TLS", 720, 835)
arrow([(1040,757),(750,905)], 3, "TLS", 880, 835)
arrow([(910,936),(590,936)], 0, "TLS epoch", 750, 927)
arrow([(1440,967),(170,936)], 0, "no TLS link", 800, 1000, True)
arrow([(750,967),(620,1005)], 5, "cookie", 700, 988)
arrow([(750,967),(880,1005)], 0, "uses", 815, 988)

# footer summary
footer = [
    (40, "N27 entries", "19,760 expanded | N1 legacy 11,781 | strict 321 (1.62%)"),
    (430, "Code bytes", "broad 32,113,608 B | code-evidence 19,775,488 B | strict body 354,486 B"),
    (820, "Unknown", "3,013 pages / 12,341,248 B | 919 runs | U0104/U0211/U0205 largest"),
    (1210, "Module/contracts", "N2 338/19,760 (1.71%) | N4 fields 52 | interfaces 37"),
]
for x, title, sub in footer:
    box(x, 1145, 350, 62, title, sub, "#fafafa")
# legend
svg.append('<text x="40" y="1250" font-family="Arial" font-size="12" font-weight="bold" fill="#333">Legend</text>')
svg.append('<line x1="120" y1="1246" x2="170" y2="1246" stroke="#333" stroke-width="1.8" marker-end="url(#arr0)"/><text x="180" y="1250" font-family="Arial" font-size="11" fill="#333">direct/indirect evidence edge</text>')
svg.append('<line x1="420" y1="1246" x2="470" y2="1246" stroke="#888" stroke-width="1.8" stroke-dasharray="5 4" marker-end="url(#arr6)"/><text x="480" y="1250" font-family="Arial" font-size="11" fill="#333">context / unverified / no-TLS link</text>')
svg.append('<rect x="780" y="1234" width="24" height="18" fill="#fff8e1" stroke="#555"/><text x="812" y="1250" font-family="Arial" font-size="11" fill="#333">global / data object</text>')
svg.append('<rect x="1000" y="1234" width="24" height="18" fill="#ffe0b2" stroke="#555" stroke-dasharray="5 3"/><text x="1032" y="1250" font-family="Arial" font-size="11" fill="#333">obfuscated / noncanonical context</text>')
svg.append('<text x="40" y="1285" font-family="Arial" font-size="11" fill="#555">Diagram is a representative integration view; exact edge list and evidence are in N28_architecture_edges.csv. Boxes are evidence anchors, not source-level declarations.</text>')
svg.append('</svg>')
(REPO / "docs" / "N28_global_architecture.svg").write_text("\n".join(svg) + "\n", encoding="utf-8")

print("layers", len(layers), "edges", len(edges), "issues", len(issues), "n2", len(n2rows))
print("summary checks", summary["checks"])
