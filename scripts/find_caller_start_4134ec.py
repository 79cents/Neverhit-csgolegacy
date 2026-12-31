base=0x412A0000
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
lo,hi=0x4134E500,0x4134EC20
for pat,name in [(b"\x55\x8b\xec","push ebp; mov ebp,esp"),(b"\x55\x89\xe5","push ebp; mov ebp,esp alternate")]:
    pos=[]; i=lo-base
    while True:
        j=b.find(pat,i,hi-base)
        if j<0: break
        pos.append(base+j); i=j+1
    print(name,[hex(x) for x in pos])
# show int3 padding/ret runs and bytes near 0x4134EBF0
print("bytes at callsite",b[0x4134EC04-base-32:0x4134EC04-base+24].hex())
