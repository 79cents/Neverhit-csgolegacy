import struct,csv
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
rows=[]
for r in csv.reader(open(r"D:\nl\neverlose_dll_analysis\core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        rows.append((int(r[0],16),int(r[5],16),r[1]))
def container(a):
    for s,e,n in rows:
        if s<=a<e: return (hex(s),hex(e),n)
    return None
for target in [0x414C0590,0x414C0A50,0x413353E0]:
    calls=[]; i=0
    while True:
        o=b.find(b"\xe8",i)
        if o<0: break
        a=base+o
        if o+5<=len(b):
            rel=struct.unpack_from("<i",b,o+1)[0]; dst=(a+5+rel)&0xffffffff
            if dst==target: calls.append(a)
        i=o+1
    print(hex(target),"calls",len(calls))
    for c in calls[:20]:
        print("  ",hex(c),"in",container(c))
