import re
from pathlib import Path
base=0x412A0000
b=Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf4.bin").read_bytes()
for lo,hi in [(0x41595380,0x41599000)]:
    data=b[lo-base:hi-base]
    pat=re.compile(rb"\x8d[\x80-\xbf]\xff\xdf\xfe\xff\x81\xf9\xfe\xde\xfe\xff\x77(.)",re.S)
    hits=list(pat.finditer(data))
    print("range",hex(lo),hex(hi),"hits",len(hits))
    for m in hits:
        va=lo+m.start(); ja=va+12; tgt=ja+2+m.group(1)[0]
        print(hex(va),"ja@",hex(ja),"target",hex(tgt),"fallthrough",hex(ja+2))
