import struct,re
base=0x412A0000
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
targets=[0x414AB5D0,0x414C0590,0x414B6A00,0x414B8870,0x414B8A10,0x413F3A40,0x413FE970,0x41412B40]
for t in targets:
    calls=[]; imms=[]
    pat=struct.pack("<I",t)
    i=0
    while True:
        j=b.find(pat,i)
        if j<0: break
        imms.append(base+j); i=j+1
    for a in range(base,base+len(b)-5):
        o=a-base
        if b[o]==0xE8:
            rel=struct.unpack_from("<i",b,o+1)[0]; dst=(a+5+rel)&0xffffffff
            if dst==t: calls.append(a)
    print(hex(t),"calls",len(calls),[hex(x) for x in calls[:20]],"imm refs",len(imms),[hex(x) for x in imms[:20]])
# strings
for pat in [b"aim_ack",b"aim_ack\0","aim_ack".encode("utf-16le"),b"spread",b"correction",b"misprediction",b"backtrack",b"unregistered",b"damage rejection"]:
    pos=[]; i=0
    while True:
        j=b.find(pat,i)
        if j<0: break
        pos.append(base+j); i=j+1
    print("STR",pat,"count",len(pos),[hex(x) for x in pos[:30]])
    for p in pos[:10]:
        o=p-base; s=b[max(0,o-40):o+80].split(b"\0")[:3]
        print("   ",hex(p),repr(b[max(0,o-16):o+64])[:180])
