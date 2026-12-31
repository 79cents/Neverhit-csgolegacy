import re,capstone
from pathlib import Path
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf4.bin")
b=p.read_bytes()
lo,hi=0x41595380,0x41598000
data=b[lo-base:hi-base]
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
# lea ecx,[eax-0x12001] 8d88ffdffeff ; cmp ecx,0xfffedefe 81f9fedefeff ; ja rel8 77xx
pat=re.compile(rb"\x8d[\x80-\xbf]\xff\xdf\xfe\xff\x81\xf9\xfe\xde\xfe\xff\x77(.)",re.S)
hits=list(pat.finditer(data))
print("range-check guard hits",len(hits))
for m in hits:
    va=lo+m.start(); ja_va=va+12; rel=m.group(1)[0]; tgt=ja_va+2+rel
    print(hex(va),"ja@",hex(ja_va),"target",hex(tgt),"fallthrough",hex(ja_va+2))
# also generic cmp/ja 0x3ffff we already patched; check left
pat2=re.compile(rb"\x81[\xf8-\xff]\xff\xff\x03\x00\x77")
print("0x3ffff left",len(list(pat2.finditer(data))))
