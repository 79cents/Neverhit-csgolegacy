import struct
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read(); base=0x412A0000
for t in [0x41B6FF10,0x4148C720,0x41371CA0,0x41348A60,0x41370D00,0x42050725]:
    calls=[]
    for i in range(len(b)-5):
        if b[i]==0xE8:
            rel=struct.unpack_from("<i",b,i+1)[0]
            if (base+i+5+rel)&0xffffffff==t: calls.append(base+i)
    print(hex(t),len(calls),[hex(x) for x in calls[:20]])
