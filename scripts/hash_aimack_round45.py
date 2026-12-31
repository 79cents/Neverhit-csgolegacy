import struct
def djb2(s,init=0x1505):
    h=init
    for b in s.encode(): h=(h*0x21+b)&0xffffffff
    return h
names=["aim_ack","spread","correction","misprediction","prediction error","backtrack failure","damage rejection","unregistered shot","player death","death","aim_hit","aim_miss","shot_fired"]
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read(); base=0x412A0000
for n in names:
    h=djb2(n); pat=struct.pack("<I",h); pos=[]; i=0
    while True:
        j=b.find(pat,i)
        if j<0: break
        pos.append(base+j); i=j+1
    print(f"{n!r}: 0x{h:08X} count={len(pos)}", [hex(x) for x in pos[:12]])
