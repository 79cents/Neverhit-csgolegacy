import csv,bisect
rows=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8")))
funcs=sorted((int(r["va"],16),int(r["size"]),r["function_status"]) for r in rows)
starts=[a for a,s,st in funcs]
for a in [0x412A8000,0x412AA000,0x412B0000,0x412C1000,0x41620000,0x41650000,0x416A0000,0x41700000,0x418B0000,0x41BE0000,0x41D00000]:
    i=bisect.bisect_right(starts,a)-1; p=funcs[i]
    print(hex(a),"prev",hex(p[0]),"size",p[1],"end",hex(p[0]+p[1]),"off",hex(a-p[0]),"inside",a<p[0]+p[1])
