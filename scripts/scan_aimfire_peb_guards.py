import re,capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf2.bin"
b=open(p,"rb").read(); base=0x412A0000
lo,hi=0x4147A2A0,0x41489A00
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
data=b[lo-base:hi-base]
pats=[b"\x64\xa1\x30\x00\x00\x00", b"\x64\x8b\x05\x30\x00\x00\x00", b"\x64\x8b\x0d\x30\x00\x00\x00", b"\x64\x8b\x15\x30\x00\x00\x00", b"\x64\x8b\x35\x30\x00\x00\x00", b"\x64\x8b\x3d\x30\x00\x00\x00"]
hits=set()
for pat in pats:
    for m in re.finditer(re.escape(pat),data):
        hits.add(lo+m.start())
print("PEB fs:[0x30] loads",len(hits),[hex(x) for x in sorted(hits)])
for a in sorted(hits):
    print("---",hex(a))
    for i in list(md.disasm(b[a-base:a-base+110],a))[:30]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
