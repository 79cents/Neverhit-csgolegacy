from pathlib import Path
import capstone
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x42058E45,0x42058E60,0x42058F00,0x42059000,0x4205A000,0x4205B000,0x4205C000,0x4205D000,0x4205E000,0x4205F000]:
    # find next nonzero after a
    nz=None
    for j in range(a-base, min(len(b),a-base+0x1000)):
        if b[j]!=0: nz=base+j; break
    print(hex(a),"first_nz",hex(nz) if nz else None,"bytes",b[a-base:a-base+24].hex())
    for i,ins in enumerate(md.disasm(b[a-base:a-base+32],a)):
        print(" ",hex(ins.address),ins.mnemonic,ins.op_str)
        if i>6: break
# search for non-zero regions in 0x42058e45-0x42060000
seg_lo=0x42058e45; seg_hi=0x42060000
seg=b[seg_lo-base:seg_hi-base]
print("nonzero bytes in tail",sum(1 for x in seg if x!=0),"of",len(seg))
# print first nonzero and last nonzero
idx=[i for i,x in enumerate(seg) if x]
print("first",hex(seg_lo+idx[0]) if idx else None,"last",hex(seg_lo+idx[-1]) if idx else None)
