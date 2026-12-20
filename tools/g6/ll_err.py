"""ll_err.py: transform each errored candidate and print the armcc errors (debug aid for landlint)"""
import sys,json,re,collections
sys.path[:0]=['tools/g6','tools','scripts']
import landlint_m2c as L, landlint_ghidra as G, objcache
from pathlib import Path
cs=json.load(open('landlint_cands.json'))
cnt=collections.Counter()
for c in cs:
    if str(c.get('why','')).startswith('judge error'):
        p=Path(c['path']); t=p.read_text()
        if 'M2C_FIELD(' not in t: t2,_k=G.to_m2c(t)
        else: t2=t
        n,h,w,d=L.transform(t2,c['path'].split('/')[1])
        for hp,ht in h.items(): Path(hp).write_text(ht)
        p.write_text(n)
        o,log=list(objcache.build([p],log=False).values())[0]
        p.write_text(t)
        es=re.findall(r'line (\d+): Error: (.*)',log)
        for ln,m in es[:2]:
            src=n.split('\n')[int(ln)-1].strip()[:110]
            print(c['where'],ln,m[:70],'|',src)
