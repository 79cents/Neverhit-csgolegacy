import json,collections
p=r"D:\nl\reversework\core_controller_trace_live.jsonl"
events=[]
with open(p,encoding="utf-8",errors="replace") as f:
    for line in f:
        try:o=json.loads(line)
        except:continue
        if o.get("type")=="send" and o.get("payload",{}).get("type")=="flush":
            events += o["payload"].get("events",[])
# Only thread 8248 command events and anti_aim
seq=[e for e in events if "id" in e and "error" not in e and e.get("id") in ("command_shim","command_update","anti_aim_owner","event_listener","feedback_collector","combat_wrapper","aim_fire_owner","candidate_builder","target_selector","pending_shot")]
# Iterate command_update groups
groups=[]; cur=None; last_shim_ret=None
for e in seq:
    if e["id"]=="command_shim":
        last_shim_ret=e.get("ret")
        cur={"start":e["t"],"shim_ret":last_shim_ret,"has_anti":False,"has_other":[],"cmd":None,"anti":[]}
        groups.append(cur)
    elif e["id"]=="command_update":
        if cur is not None: cur["cmd"]=e
    elif e["id"]=="anti_aim_owner":
        if cur is not None:
            cur["has_anti"]=True; cur["anti"].append(e)
    elif cur is not None and e["id"] not in ("command_shim",):
        cur["has_other"].append(e["id"])
print("command groups",len(groups))
# Group by shim return address
by=collections.defaultdict(lambda:[0,0])
for g in groups:
    by[g["shim_ret"]][0]+=1
    if g["has_anti"]: by[g["shim_ret"]][1]+=1
for k,v in by.items(): print("shim_ret",k,"commands",v[0],"with_anti",v[1],"pct",round(100*v[1]/v[0],1))
# How many anti_aim per group; times
print("anti per group",collections.Counter(len(g["anti"]) for g in groups))
# Are anti_aim calls always following a command_update whose shim return is a specific value?
for g in groups:
    if g["anti"]:
        pass
# After first anti, find intervals between command groups and anti
# Print first groups with anti (short)
n=0
for i,g in enumerate(groups):
    if g["anti"]:
        print("GROUP",i,"t",g["start"],"shim_ret",g["shim_ret"],"anti",len(g["anti"]),"anti_ret",[x.get("ret") for x in g["anti"]],"other",g["has_other"][:4])
        n+=1
        if n>=12: break
# Correlate anti with specific command update args: sample top args? use event args
# Count distinct anti_aim arg0 and ecx values
for field in ("ecx","edx"):
    c=collections.Counter(e.get(field) for e in seq if e["id"]=="anti_aim_owner")
    print("anti",field,"distinct",len(c),"top",c.most_common(5))
c=collections.Counter(tuple(e.get("args",[])[:2]) for e in seq if e["id"]=="anti_aim_owner")
print("anti args pairs distinct",len(c),"top",c.most_common(5))
# Command shim call frequency per timestamp and ret paths
print("first 12 groups",[(g["start"],g["shim_ret"],len(g["anti"])) for g in groups[:12]])
# Identify consecutive command shim ret patterns; counts of transition pair
trans=collections.Counter((groups[i]["shim_ret"],groups[i+1]["shim_ret"]) for i in range(len(groups)-1))
print("transition top",trans.most_common(8))
# event_listener relative order counts (positions)
el=[i for i,e in enumerate(seq) if e["id"]=="event_listener"]
# sequence order of event_listener and command_update: list first 30 IDs
print("first 60 ids",[(e["id"],e.get("ret")) for e in seq[:60]])
