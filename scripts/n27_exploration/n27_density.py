from pathlib import Path
p=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin")
b=p.read_bytes(); base=0x412A0000
# first/last nonzero
nz=[i for i,x in enumerate(b) if x!=0]
print("first_nonzero",hex(base+nz[0]),"last_nonzero",hex(base+nz[-1]),"count",len(nz))
# runs of zero length > 0x1000
runs=[]; i=0; n=len(b)
while i<n:
    if b[i]==0:
        j=i
        while j<n and b[j]==0: j+=1
        if j-i>=0x1000: runs.append((base+i,base+j,j-i))
        i=j
    else: i+=1
print("big_zero_runs",len(runs))
for r in runs[:40]: print(hex(r[0]),hex(r[1]),r[2])
# bytes at key offsets
for off in [0,0x1000,0x2000,0x23a0,0x24c0,0x10000,0x100000,0x200000,0x1000000,0x2000000,0x3000000]:
    if off<len(b): print(hex(base+off),b[off:off+16].hex())
