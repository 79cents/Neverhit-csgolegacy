import csv,struct,capstone
from pathlib import Path
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes(); size=len(b)
rows={int(r["entry_va"],16):r for r in csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N27_function_boundaries.csv",encoding="utf-8"))}
n1={int(r["va"],16):r for r in csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8"))}
pages={int(r["page_index"]):r for r in csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N27_page_map.csv",encoding="utf-8"))}
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x420E7D56,0x4220355E,0x42505D3D,0x436D05FE]:
    r=n1.get(a); page=pages.get((a-base)//0x1000); print("=====",hex(a))
    print("n1",r)
    print("n27",rows.get(a))
    print("page",page)
    print("bytes",b[a-base:a-base+32].hex())
    for i,ins in enumerate(md.disasm(b[a-base:a-base+32],a)):
        print(" ",ins.address,ins.mnemonic,ins.op_str)
        if i>5:break
    # raw refs direct
    calls=[]
    for i in range(size-5):
        if b[i]==0xE8:
            rel=struct.unpack_from('<i',b,i+1)[0]; t=(base+i+5+rel)&0xffffffff
            if t==a: calls.append(base+i)
    ptrs=[];start=0
    pat=struct.pack('<I',a)
    while True:
        i=b.find(pat,start)
        if i<0:break
        ptrs.append(base+i);start=i+1
    print("raw E8 sites",len(calls),"ptr refs",ptrs[:10])
