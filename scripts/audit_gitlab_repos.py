from pathlib import Path
import re
roots=[Path(r"D:\nl\repos\neverlose_csgo"),Path(r"D:\nl\repos\neverlose-support")]
pat_hex=re.compile(rb"0x41[0-9A-Fa-f]{6}")
needles=[b"682ce73b",b"55578624",b"412a0000",b"nl.bin",b"PDB",b"aim_ack",b"aim_miss",b"aim_fire",b"m_flSimulationTime",b"m_flPoseParameter"]
for root in roots:
    print("=====",root.name)
    files=[p for p in root.rglob("*") if p.is_file() and ".git" not in p.parts]
    ext_counts={}
    for p in files:
        ext_counts[p.suffix.lower()]=ext_counts.get(p.suffix.lower(),0)+1
    print("files",len(files),"exts",sorted(ext_counts.items(),key=lambda x:-x[1])[:15])
    hexhits=0; hexfiles=[]
    for p in files:
        try: data=p.read_bytes()
        except: continue
        m=pat_hex.findall(data)
        if m: hexhits+=len(m); hexfiles.append((p.name,len(m)))
    print("0x41xxxxxx hits",hexhits,"files",hexfiles[:10])
    for n in needles:
        hits=[]
        for p in files:
            try: data=p.read_bytes()
            except: continue
            if n.lower() in data.lower(): hits.append(p.name)
        print(n.decode(),"files",len(hits),hits[:8])
