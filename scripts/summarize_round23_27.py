import re,os
d=r"D:\nl\neverlose_dll_analysis"
files=[
"core_2a24c0_412a24c0_deobf0.c","core_2a3500_412a3500_deobf0.c","core_37b6b0_4137b6b0_deobf0.c","core_48e8e0_4148e8e0_deobf1.c","core_4bf4f0_414bf4f0_deobf0.c",
"core_b45ed0_41b45ed0_deobf0.c","core_b739d0_41b739d0_deobf0.c","core_bc0660_41bc0660_deobf0.c","core_da7b7c_41da7b7c_deobf0.c","core_da7be5_41da7be5_deobf0.c",
"core_da7bf3_41da7bf3_deobf0.c","core_da7e9b_41da7e9b_deobf0.c","core_da8afc_41da8afc_deobf0.c","core_da8d0d_41da8d0d_deobf0.c","core_daa472_41daa472_deobf0.c",
"core_daa4a4_41daa4a4_deobf0.c","core_dac0c0_41dac0c0_deobf0.c","core_db9040_41db9040_deobf0.c","core_db91f0_41db91f0_deobf0.c","core_db9e10_41db9e10_deobf0.c",
"core_dbd620_41dbd620_deobf0.c","core_00a118_4200a118_deobf0.c","core_028cef_42028cef_deobf0.c","core_030390_42030390_deobf0.c","core_032780_42032780_deobf0.c",
"core_0338d0_420338d0_deobf0.c","core_033bb0_42033bb0_deobf0.c"]
for fn in files:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    log=fn[:-2]+".log"; lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("=====",fn,"|",lines[0],"| lines",len(lines),"| logbad",len(bad),"| calls",sum(len(v) for v in tg.values()),"unique",len(tg),{hex(a):len(v) for a,v in sorted(tg.items())})
    try: st=next(i for i,l in enumerate(lines) if l.strip()=="{")
    except StopIteration: st=0
    for i in range(st+1,min(st+8,len(lines))): print(f" {i+1}: {lines[i][:150]}")
