import hashlib
base=0x412A0000; orig=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
for fn in ["target_core_helper_3ac0_deobf2.bin","target_core_helper_6f30_deobf2.bin"]:
    b=open(r"D:\nl\neverlose_dll_analysis\\"+fn,"rb").read(); d=[i for i,(x,y) in enumerate(zip(orig,b)) if x!=y]
    print(fn,hashlib.sha256(b).hexdigest(),"changed",len(d),[hex(base+i) for i in d])
