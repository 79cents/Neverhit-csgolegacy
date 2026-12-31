from pathlib import Path
p=Path(r"C:\Users\Administrator\AppData\Roaming\neverlose\bin\v1.5.3\neverlose.dll")
b=p.read_bytes(); print("size",len(b))
terms=["aim_ack","aim ack","unregistered shot","damage rejection","backtrack failure","prediction error","misprediction","correction","spread","player death","death"]
for t in terms:
    for enc in ["ascii","utf-16le"]:
        s=t.encode(enc); pos=[]; i=0
        while True:
            i=b.find(s,i)
            if i<0: break
            pos.append(i); i+=1
        if pos: print(repr(t),enc,len(pos),[hex(x) for x in pos[:12]])
