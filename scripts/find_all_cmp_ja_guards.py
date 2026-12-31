import re,capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_deobf10.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
lo,hi=0x41595380,0x41598b00
data=b[lo-base:hi-base]
pat=re.compile(rb"\x81[\xf8-\xff](.{4})\x77(.)",re.S)
hits=list(pat.finditer(data))
print("cmp reg,imm32; ja hits",len(hits))
for m in hits:
    va=lo+m.start(); imm=int.from_bytes(m.group(1),"little"); rel=m.group(2)[0]; ja=va+7; tgt=ja+2+rel
    ft=b[ja+2-base:ja+2-base+6].hex()
    print(hex(va),"imm",hex(imm),"ja",hex(ja),"target",hex(tgt),"fallthrough",ft)
