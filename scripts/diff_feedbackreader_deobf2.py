import hashlib
base=0x412A0000
orig=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read(); de=open(r"D:\nl\neverlose_dll_analysis\target_core_feedbackreader_deobf2.bin","rb").read()
print("sha",hashlib.sha256(de).hexdigest()); d=[i for i,(a,b) in enumerate(zip(orig,de)) if a!=b]; print("changed",len(d),[hex(base+i) for i in d])
