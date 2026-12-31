orig=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read(); de=open(r"D:\nl\neverlose_dll_analysis\target_core_eligibility_deobf2.bin","rb").read()
diffs=[i for i,(a,b) in enumerate(zip(orig,de)) if a!=b]
print("changed",len(diffs),"bytes",[hex(0x412A0000+i) for i in diffs])
