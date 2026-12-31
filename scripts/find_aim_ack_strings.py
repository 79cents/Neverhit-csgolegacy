base=0x412A0000
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
for s in [b"spread",b"correction",b"misprediction",b"prediction error",b"backtrack failure",b"damage rejection",b"unregistered shot",b"player death",b"death"]:
    pos=[]; i=0
    while True:
        i=b.find(s,i)
        if i<0: break
        pos.append(base+i); i+=1
    print(s.decode(),[hex(x) for x in pos[:20]])
