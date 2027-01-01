import csv,bisect
rows=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8")))
funcs=sorted((int(r["va"],16),int(r["size"]),r["function_status"]) for r in rows)
starts=[a for a,s,st in funcs]
for a in [0x41DA7AA0,0x41DA7B00,0x41DA7C13,0x41ED2D90,0x41ED2FE0,0x420590B0,0x42059200]:
    i=bisect.bisect_right(starts,a)-1
    p=funcs[i]
    print(hex(a),"prev",hex(p[0]),"size",p[1],"end",hex(p[0]+p[1]),"status",p[2],"inside_prev",a<p[0]+p[1],"gap",a-p[0])
