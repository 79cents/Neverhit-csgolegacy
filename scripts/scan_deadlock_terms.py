from pathlib import Path
root=Path(r"D:\nl\neverlose_dll_analysis\sources\Deadlock-GameSDK")
terms=["RandomFloat","RandomInt","aim_ack","misprediction","CUserCmd","CollisionChange","GetVisualAngles","m_flSimulationTime","m_flCollisionChangeOrigin","m_bIsScoped","QAngle","matrix3x4_t","CGameTrace","trace_t","CUtlVector","CBaseEntity","C_BaseEntity","C_CSPlayer","C_CSGO","C_BasePlayer","CCSPlayer","ISource2","Source2"]
allfiles=[p for p in root.rglob("*.hpp")]
for t in terms:
    hits=[]
    for p in allfiles:
        txt=p.read_text(encoding="utf-8",errors="ignore")
        n=txt.count(t)
        if n: hits.append((p.relative_to(root).as_posix(),n))
    total=sum(n for _,n in hits)
    print(f"{t:28s} files={len(hits):4d} occurrences={total:5d} sample={hits[:5]}")
