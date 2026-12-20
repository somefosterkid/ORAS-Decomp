"""g6t103 revertbad.py: for every modified src/*.cpp (git), compile and judge both games; sources that fail to compile or lose a matched
function are rewritten from HEAD (new untouched headers stay). usage: revertbad.py (repo root)"""
import sys,subprocess,time
sys.path.insert(0,'tools/g6'); sys.path.insert(0,'tools')
from pathlib import Path
import objcache,gate,ledger
t0=time.time()
mod=subprocess.run(['git','ls-files','-m','src'],capture_output=True,text=True).stdout.split()
def restore(f): Path(f).write_text(subprocess.run(['git','show','HEAD:'+f],capture_output=True,text=True).stdout)
res=objcache.build([Path(f) for f in mod],log=False)
bad=set()
for f in mod:
    o,log=res[Path(f)] if Path(f) in res else res[f]
    if o is None: bad.add(f)
print('compile fail',len(bad),round(time.time()-t0),'s')
for f in bad: restore(f)
ok=[f for f in mod if f not in bad]; s=set(ok)
for v in ('as-rev2','or-rev2'):
    rows=[r for r in ledger.read('config/%s/matched.csv'%v) if r['source'] in s]
    for (w,y),st in gate.judge(v,rows).items():
        if st.lower()!='match':
            for r in rows:
                if r['symbol']==y: bad.add(r['source'])
print('bad total',len(bad),'of',len(mod),round(time.time()-t0),'s')
for f in bad: restore(f)
print('kept',len(mod)-len(bad))
