import struct
base=0x412A0000
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
mapdata=__import__('json').load(open(r"D:\nl\neverlose_dll_analysis\blue_reference_map\blue_combat_function_map.json",encoding="utf-8"))
byname={int(n["address"],16):n["label"] for n in mapdata["nodes"]}

def prologue(t):
    if t<base or t>=base+len(b): return False
    x=b[t-base:t-base+8]
    return x[:3] in (bytes.fromhex("5589e5"),bytes.fromhex("558bec"),bytes.fromhex("538bdc"),bytes.fromhex("555756"),bytes.fromhex("555357"),bytes.fromhex("8bff558b"),bytes.fromhex("534889")) or x[:1] in (b'\x55',b'\x53',b'\x56',b'\x57')

seqs=[(0x41595380,11634,"command update"),(0x414AE770,13868,"conditional combat wrapper"),(0x4147A2A0,63348,"aim/fire owner"),(0x4157105E,3915,"event listener call")]
for start,size,label in seqs:
    print("=====",label,hex(start),size,"=====")
    calls=[]
    lo=start; hi=start+size
    for off in range(lo-base,hi-base-5):
        if b[off]==0xE8:
            rel=struct.unpack_from("<i",b,off+1)[0]
            tgt=base+off+5+rel
            if prologue(tgt):
                calls.append((base+off,tgt))
    print("call count",len(calls))
    for site,tgt in calls:
        print("%08X -> %08X %s"%(site,tgt,byname.get(tgt,'')))
