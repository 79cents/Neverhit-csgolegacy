from pathlib import Path
b=Path(r"C:\Users\Administrator\AppData\Roaming\neverlose\bin\v1.5.3\neverlose.dll").read_bytes()
for t in ["rejection","unregistered","backtrack failure","backtrack","misprediction","prediction error","player death","correction","damage rejection","shot due to","missed shot","miss reason","missedshots","aim_ack","ack"]:
    for enc in ["ascii","utf-16le"]:
        s=t.encode(enc); pos=[]; i=0
        while True:
            i=b.find(s,i)
            if i<0: break
            pos.append(i); i+=1
        if pos: print(repr(t),enc,len(pos),[hex(x) for x in pos[:10]])
