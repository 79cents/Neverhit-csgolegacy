import pefile,struct,os,itertools
roots=[r"D:\steam\steamapps\common\Counter-Strike Global Offensive\csgo\bin\client.dll",r"D:\steam\steamapps\common\Counter-Strike Global Offensive\csgo\bin\engine.dll",r"D:\steam\steamapps\common\Counter-Strike Global Offensive\bin\client.dll",r"D:\steam\steamapps\common\Counter-Strike Global Offensive\bin\engine.dll"]
for p in roots:
    if not os.path.exists(p): continue
    b=open(p,'rb').read(); pe=pefile.PE(data=b,fast_load=True)
    print('===',p,len(b))
    # scan all section raw data for FF disp8 disp 0x60 forms and absolute disp32 forms
    hits=[]
    for s in pe.sections:
        data=s.get_data()
        va=s.VirtualAddress
        for pat in [b'\xff\x50\x60',b'\xff\x51\x60',b'\xff\x52\x60',b'\xff\x53\x60',b'\xff\x56\x60',b'\xff\x57\x60',b'\xff\x90\x60\x00\x00\x00',b'\xff\x91\x60\x00\x00\x00']:
            i=0
            while True:
                i=data.find(pat,i)
                if i<0: break
                rva=va+i
                hits.append((rva,pat.hex()))
                i+=1
    print('slot60 calls',len(hits))
    # check pairs whose difference is 0x5a7 (or 0x5a7-5, etc)
    vals=sorted(set(h[0] for h in hits))
    for d in [-0x5a7,0x5a7,-0x5a2,0x5a2,-0x5ac,0x5ac]:
        pairs=[(a,a+d) for a in vals if (a+d) in vals]
        if pairs: print('pairs diff',d,[(hex(x),hex(y)) for x,y in pairs[:20]])
    print('first hits',[(hex(a),t) for a,t in hits[:40]])
