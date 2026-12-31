import re
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read(); base=0x412A0000
for pat in [b"misp",b"miss",b"mis",b"predic",b"icti",b"redict",b"mispredict",b"misprediction"]:
    pos=[]; i=0
    while True:
        j=b.find(pat,i)
        if j<0: break
        pos.append(base+j); i=j+1
    print(pat,len(pos),[hex(x) for x in pos[:20]])
# Search decompiled c files for hex constants whose bytes contain 'misp' or 'miss'
import glob,os
for p in glob.glob(r"D:\nl\neverlose_dll_analysis\*.c"):
    txt=open(p,encoding="utf-8",errors="ignore").read()
    for m in re.finditer(r"0x([0-9a-fA-F]{8,16})",txt):
        try: raw=int(m.group(1),16)
        except: continue
        n=8 if len(m.group(1))>8 else 4
        bs=raw.to_bytes(n,"little")
        if b"misp" in bs or b"miss" in bs or b"predi" in bs:
            print(os.path.basename(p),hex(raw),repr(bs))
