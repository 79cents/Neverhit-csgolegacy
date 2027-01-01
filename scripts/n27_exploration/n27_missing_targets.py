import csv
rows=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N27_call_targets.csv",encoding="utf-8")))
print("targets",len(rows))
for r in rows:
    if r["in_n27_entry_universe"]=="no":
        print(r["target_va"],r["target_status"],r["target_region"],r["source_count"],r["call_site_count"],r["source_examples"],r["evidence_examples"][:150])
