import struct
from pathlib import Path
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
for tgt in [0x41DA7AA0,0x41DA7B00,0x41ED2D90,0x41ED2FE0,0x41ED32B0,0x420590B0,0x42059200]:
    pat=struct.pack('<I',tgt); raw=[]; start=0
    while True:
        i=b.find(pat,start)
        if i<0: break
        raw.append(base+i); start=i+1
    # E8/E9 direct calls
    calls=[]
    for i in range(len(b)-5):
        if b[i] in (0xE8,0xE9):
            rel=struct.unpack_from('<i',b,i+1)[0]; t=(base+i+5+rel)&0xffffffff
            if t==tgt: calls.append((base+i, 'call' if b[i]==0xE8 else 'jmp'))
    print(hex(tgt),"raw_refs",len(raw),[hex(x) for x in raw[:8]],"direct",len(calls),[(hex(a),k) for a,k in calls[:8]])
