import json,capstone
base=0x412A0000
j=json.load(open(r"D:\nl\neverlose_dll_analysis\blue_reference_map\blue_combat_function_map.json",encoding="utf-8"))
for n in j["nodes"]:
    if n["id"] in ("A","B","C","D","E","H","I"):
        print(n["id"],n["address"],n["label"],"callers",n.get("direct_callers"))
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
def dump(lo,hi,label):
    print("=====",label,hex(lo),"=====")
    for ins in md.disasm(b[lo-base:hi-base],lo):
        print("%08X  %-24s %s %s"%(ins.address,ins.bytes.hex(),ins.mnemonic,ins.op_str))
# window around call from wrapper to aim/fire owner
dump(0x414AEDA0,0x414AEE50,"wrapper around call to aim/fire owner")
# window around call from command update to wrapper guesses: find any direct caller of 414ae770
# simple scan for e8 rel32 target
targets=[0x414AE770,0x4147A2A0,0x414B6A00,0x41595380]
for t in targets:
    hits=[]
    for i in range(0,len(b)-5):
        if b[i]==0xE8:
            rel=int.from_bytes(b[i+1:i+5],"little",signed=True)
            va=base+i
            if va+5+rel==t:
                hits.append(va)
    print("callers of",hex(t),[hex(x) for x in hits[:30]],"count",len(hits))
