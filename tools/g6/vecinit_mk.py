"""g6t519: source for a static-init function (Vec3::Set and f32 global stores) from the game code: vecinit_mk.py WHERE [OUT]; judge it with hand_judge.py"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, re, csv
from pathlib import Path
sys.path.insert(0,str(Path(__file__).resolve().parent)); sys.path.insert(0,str(Path(__file__).resolve().parents[1]))
import vecinit_gen as gen
best={r['where']:r for r in csv.DictReader(open(f'{_G6_ROOT}/cache/sweep/best.tsv'),delimiter='\t')}
def make(w):
    r=gen.gen(w,None)
    if not r: return None
    syms,body=r
    if any('[-' in l for l in body): return None
    old=open(best[w]['path']).read()
    m=re.search(r'^//! (\S+) (\S+)',old,re.M); s=re.search(r'^extern "C" void (\w+)\(void\)',old,re.M)
    if not s: return None
    fl=re.match(r'//@flags:.*\n',old)
    t=(fl.group(0) if fl else '')+'//! %s %s\n#include "types.h"\n#include "Vec3.h"\n\n'%(m.group(1),m.group(2))
    t+=''.join('extern f32 %s[];\n'%s for s in sorted(syms))
    t+='extern "C" void %s(void)\n{\n'%s.group(1)+'\n'.join(body)+'\n}\n'
    return t
if __name__=='__main__':
    t=make(sys.argv[1]); print(t if t else 'no'); 
    if t and len(sys.argv)>2: open(sys.argv[2],'w').write(t)
