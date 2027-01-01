import csv,collections
rows=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8")))
funcs=sorted([(int(r["va"],16),int(r["size"]) if r["size"] else 0,r["function_status"],r["in_core_functions_csv"]) for r in rows])
print("n",len(funcs),"size0",sum(1 for a,s,st,c in funcs if s==0),"neg",sum(1 for a,s,st,c in funcs if s<0))
# overlap with next start
over=[]; next_over=[]
for i,(a,s,st,c) in enumerate(funcs[:-1]):
    nxt=funcs[i+1][0]
    if s>0 and a+s>nxt: over.append((a,s,nxt,a+s-nxt,st))
    if s>0 and a+s==nxt: pass
print("overlap_count",len(over),"total_overlap_bytes",sum(x[3] for x in over))
print("examples",[(hex(x[0]),x[1],hex(x[2]),x[3],x[4]) for x in over[:20]])
# union size intervals clipped? compute union raw and union capped by next start?
def union(iv):
    iv=sorted(iv); total=0; last_e=None; merged=0
    for a,e in iv:
        if e<=a: continue
        if last_e is None or a>last_e:
            total+=e-a; merged+=1; last_e=e
        elif e>last_e:
            total+=e-last_e; last_e=e
    return total,merged
raw=union([(a,a+s) for a,s,st,c in funcs if s>0])
print("raw union",raw,"ratio",raw[0]/55578624)
# cap at next start
iv=[]
for i,(a,s,st,c) in enumerate(funcs):
    end=a+s
    if i+1<len(funcs): end=min(end,funcs[i+1][0])
    if end>a: iv.append((a,end))
print("capped union",union(iv),"ratio",union(iv)[0]/55578624)
# compare with core_functions size sum
print("size sum",sum(s for a,s,st,c in funcs if s>0))
