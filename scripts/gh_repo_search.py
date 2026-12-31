import urllib.request, urllib.parse, json, time, sys
queries=[
 "neverlose in:name,description,readme",
 "neverlose csgo in:name,description,readme",
 "neverlose source in:name,description,readme",
 "neverlose core in:name,description,readme",
 "neverwin in:name,description,readme",
 "neverlose leak OR reverse OR pdb in:name,description,readme",
]
headers={"User-Agent":"dsh-repo-inspector","Accept":"application/vnd.github+json"}
allitems={}
for q in queries:
    url="https://api.github.com/search/repositories?"+urllib.parse.urlencode({"q":q,"per_page":100,"page":1})
    try:
        with urllib.request.urlopen(urllib.request.Request(url,headers=headers),timeout=30) as r:
            obj=json.load(r)
        print("QUERY",q,"total",obj.get("total_count"),"got",len(obj.get("items",[])),"incomplete",obj.get("incomplete_results"))
        for it in obj.get("items",[]):
            allitems[it["full_name"]]=it
    except Exception as e:
        print("ERR",q,repr(e)); 
    time.sleep(1.2)
print("unique",len(allitems))
keys=[k for k in allitems if k.lower() in ("neverlose","neverlose.cc")]
for it in sorted(allitems.values(), key=lambda x:x.get("updated_at",""), reverse=True):
    name=it["full_name"]; lang=it.get("language") or ""; size=it.get("size",0); stars=it.get("stargazers_count",0)
    desc=(it.get("description") or "").replace("\n"," ")[:160]
    # Print plausible: C/C++ or source/core/leak/reverse/neverwin in name/desc, or size > 2MB and relevant lang
    blob=(name+" "+desc).lower()
    if (any(w in blob for w in ["source","core","leak","reverse","pdb","neverwin","src","csgo","cheat","hack"])) and lang in ("C++","C","C#","Rust","Python","Lua",""):
        print(f"{name} | {lang} | {size}KB | ★{stars} | upd {it.get('updated_at','')[:10]} | {desc}")
