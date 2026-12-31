import re,capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
print("--- disasm 0x414AE770 ---")
for i in list(md.disasm(b[0x414AE770-base:0x414AE830-base],0x414AE770))[:40]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
lo,hi=0x414AE770,0x414B4000
data=b[lo-base:hi-base]
print("--- 0x3ffff ja guards ---")
hits=[]
for m in re.finditer(rb"\x81[\xf8-\xff]\xff\xff\x03\x00\x77(.)",data,re.S):
    va=lo+m.start(); ja=va+6; tgt=ja+2+m.group(1)[0]
    hits.append((va,tgt)); print(hex(va),"target",hex(tgt),"fallthrough",hex(ja+2))
print("count",len(hits))
print("--- any cmp reg,imm32; ja within wrapper range ---")
for m in re.finditer(rb"\x81[\xf8-\xff](.{4})\x77(.)",data,re.S):
    va=lo+m.start(); imm=int.from_bytes(m.group(1),"little"); tgt=va+8+m.group(2)[0]
    print(hex(va),"imm",hex(imm),"target",hex(tgt))
print("--- range-check lea/cmp/ja ---")
for m in re.finditer(rb"\x8d[\x80-\xbf](.{4})\x81[\xf8-\xff](.{4})\x77(.)",data,re.S):
    va=lo+m.start(); imm=int.from_bytes(m.group(2),"little"); ja=va+6+6; tgt=ja+2+m.group(3)[0]
    print(hex(va),"lea_disp",hex(int.from_bytes(m.group(1),"little")),"cmp",hex(imm),"ja",hex(ja),"target",hex(tgt))
