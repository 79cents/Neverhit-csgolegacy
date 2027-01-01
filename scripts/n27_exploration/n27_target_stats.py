import csv,collections
rows=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N27_call_targets.csv",encoding="utf-8")))
print(collections.Counter(r["target_status"] for r in rows))
print("not in universe:",[(r["target_va"],r["source_examples"],r["evidence_examples"]) for r in rows if r["in_n27_entry_universe"]=="no"])
print("top target callers:")
for r in sorted(rows,key=lambda r:(-int(r["call_site_count"]),r["target_va"]))[:10]: print(r["target_va"],r["target_status"],r["call_site_count"],r["source_count"])
