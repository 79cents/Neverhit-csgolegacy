import re,capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
start=0x41595380; end=start+11634
data=b[start-base:end-base]
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
pat=re.compile(rb"\x81[\xf8-\xff]\xff\xff\x03\x00\x77(.)",re.S)
hits=list(pat.finditer(data))
print("guard-like ja hits",len(hits))
for m in hits:
    va=start+m.start(); rel=m.group(1)[0]; target=va+10+rel if False else None
    # decode whole match
    ins=list(md.disasm(data[m.start():m.start()+10],va))
    tgt=None; jaidx=None
    for i in ins:
        if i.mnemonic=="ja":
            tgt=i.operands[0].imm if i.operands and hasattr(i.operands[0],'imm') else None
    # bytes immediately after pattern
    tail=data[m.end():m.end()+16].hex()
    print(hex(va), "ja->"+(hex(tgt) if tgt else "?"), "tail",tail)
# Also search test/je/cmp pattern across whole function
pat2=re.compile(rb"\x85[\xc0-\xff].{0,8}?\x81[\xf8-\xff]\xff\xff\x03\x00\x77(.)",re.S)
h2=list(pat2.finditer(data))
print("test..cmp..ja hits",len(h2))
for m in h2[:40]: print(hex(start+m.start()),data[m.start():m.end()+12].hex())
