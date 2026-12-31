import urllib.request,urllib.parse,json,time
queries=[
 '"682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e"',
 '"uniform_random_exp_tables"',
 '"neverwin-v2"',
 '"neverwin.pdb"',
 'neverlose ragebot source in:name,description,readme',
 'neverlose resolver source in:name,description,readme',
]
headers={"User-Agent":"dsh-repo-inspector","Accept":"application/vnd.github+json"}
for q in queries:
    url="https://api.github.com/search/repositories?"+urllib.parse.urlencode({"q":q,"per_page":30,"page":1})
    try:
        with urllib.request.urlopen(urllib.request.Request(url,headers=headers),timeout=30) as r: obj=json.load(r)
        print("\nQUERY",q,"total",obj.get("total_count"))
        for it in obj.get("items",[])[:30]:
            print(f"  {it['full_name']} | {it.get('language')} | {it.get('size')}KB | ★{it.get('stargazers_count')} | {(it.get('description') or '').replace(chr(10),' ')[:140]}")
    except Exception as e: print("ERR",q,repr(e))
    time.sleep(1.5)
