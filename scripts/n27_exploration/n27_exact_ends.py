from pathlib import Path
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
for lo,hi in [(0x42058e00,0x4205a000),(0x4252a000,0x4252c000),(0x43610000,0x43613000),(0x436a0000,0x436b0000),(0x44791300,0x44791500),(0x4479e000,0x447a1000)]:
    seg=b[lo-base:hi-base]; idx=[i for i,x in enumerate(seg) if x]
    print(hex(lo),hex(hi),"first",hex(lo+idx[0]) if idx else None,"last",hex(lo+idx[-1]) if idx else None,"nonzero",len(idx))
# find first zero after 42059300
for start in [0x42059300,0x42059380,0x42059400]:
    off=start-base; z=b.find(b'\x00'*16, off, off+0x2000)
    print("next 16 zeros from",hex(start),hex(base+z) if z>=0 else None)
