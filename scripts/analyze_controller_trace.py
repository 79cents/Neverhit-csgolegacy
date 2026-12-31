import json,collections,statistics
p=r"D:\nl\reversework\core_controller_trace_live.jsonl"
counts=collections.Counter(); rets=collections.defaultdict(collections.Counter); events=[]; samples={}; errors=0; flushes=0; last_counts={}
with open(p,encoding="utf-8",errors="replace") as f:
    for line in f:
        try: obj=json.loads(line)
        except Exception: continue
        if obj.get("type")=="error" or obj.get("type")=="send" and obj.get("payload",{}).get("type")=="error": errors+=1
        if obj.get("type")!="send": continue
        pay=obj.get("payload",{})
        if pay.get("type")=="flush":
            flushes+=1; last_counts=pay.get("counters",{})
            for ev in pay.get("events",[]):
                events.append(ev)
            if pay.get("samples"): samples.update(pay["samples"])
for ev in events:
    if "id" in ev and "error" not in ev:
        counts[ev["id"]]+=1
        rets[ev["id"]][ev.get("ret","")]+=1
print("flushes",flushes,"events",len(events),"errors",errors)
print("last counters", {k:v.get('count') for k,v in last_counts.items()})
print("event counts", counts)
for id,c in rets.items():
    print("RET",id,[(k,v) for k,v in c.most_common(10)])
for id,s in samples.items(): print("SAMPLE",id,json.dumps(s))
# Show a compact event timeline for a few short windows around non-command events
def compact(e):
    return "%s:%s->%s"%(e.get("id"),e.get("ret"), ",".join(e.get("args",[])[:2]))
# Find sequences ending with anti_aim or event_listener and print preceding/following 3
seen=0
for i,e in enumerate(events):
    if e.get("id") in ("anti_aim_owner","event_listener","combat_wrapper","aim_fire_owner","pending_shot","target_selector"):
        print("CONTEXT",i,[compact(x) for x in events[max(0,i-2):min(len(events),i+4)]])
        seen+=1
        if seen>=20: break
# intervals between command_update and next anti_aim in same command; count occurrence after each command update
seq=[(e.get("id"),e.get("t"),e.get("ret")) for e in events if "id" in e]
print("first 40 sequence",seq[:40])
