import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv,sys,pickle,collections
sys.path.insert(0,'tools/g6')
import fnclass,ghidra_types,typeinfer
this={**fnclass.load(), **ghidra_types.this_classes()}
d=pickle.load(open(typeinfer.CACHE,'rb'))
S=d['code.bin'][1]
f=[x for x in csv.DictReader(open('config/as-rev2/functions.csv')) if x['module']=='code.bin' and x['main']]
m2s={int(x['main'],16):int(x['start'],16) for x in f}
r=list(csv.DictReader(open(f'{_G6_ROOT}/cache/sweep/best.tsv'),delimiter='\t'))
rows=[x for x in r if x['where'].startswith('0x') and x['status'] in('differ','error')]
c=collections.Counter(); W=collections.Counter()
un=[]
for x in rows:
    a=m2s.get(int(x['where'],16)); w=int(x['diffs'] or 0)+int(x['aligned'] or 0)
    if a is None: c['nomap']+=1; continue
    if ('code.bin',a) in this: c['bound']+=1; W['bound']+=w; continue
    s=S.get(a)
    if not s: c['nosum']+=1; continue
    k='acc' if s.get('acc') else ('call-this' if (s['tcall'] or s['thisarg'] or s['vcall'] or s['pthis']) else 'noevid')
    c[k]+=1; W[k]+=w
    if k!='noevid': un.append((x['where'],a,w))
print(c); print(W)
open(f'{_G6_ROOT}/cache/cb_unbound_g6t604.tsv','w').write(''.join('%s\t%x\t%d\n'%u for u in un))
