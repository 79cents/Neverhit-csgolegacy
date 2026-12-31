import re,capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_395030_deobf3.bin","rb").read()
lo,hi=0x41395030,0x41396150
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
pats=[(b"\x64\xa1\x30\x00\x00\x00","mov eax,fs30"),(b"\x64\x8b\x0d\x30\x00\x00\x00","mov ecx,fs30"),(b"\x64\x8b\x15\x30\x00\x00\x00","mov edx,fs30"),(b"\x64\x8b\x1d\x30\x00\x00\x00","mov ebx,fs30"),(b"\x64\x8b\x35\x30\x00\x00\x00","mov esi,fs30"),(b"\x64\x8b\x3d\x30\x00\x00\x00","mov edi,fs30")]
seen=set()
for pat,name in pats:
    for m in re.finditer(re.escape(pat),b[lo-base:hi-base]):
        pva=lo+m.start(); seen.add(pva)
for pva in sorted(seen):
    print("PEB",hex(pva))
    prev=None
    for ins in md.disasm(b[pva-base:pva-base+0x120],pva):
        if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and "ptr [" in prev.op_str:
            print("  INNER",hex(ins.address),ins.bytes.hex(),ins.op_str,"prev",prev.op_str); break
        prev=ins
