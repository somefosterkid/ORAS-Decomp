import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import csv,re,collections,time
t0=time.time()
B={r['where']:r for r in csv.DictReader(open(f'{_G6_ROOT}/cache/sweep/best.tsv'),delimiter='\t')}
game={r['where'] for r in csv.DictReader(open(f'{_G6_REPO}/config/scope.tsv'),delimiter='\t') if r['class'] in WORK_CLASSES}
mw={r['where']:r['kinds'] for r in csv.DictReader(open(f'{_G6_ROOT}/cache/sweep/meaning_wrong.tsv'),delimiter='\t')}
DECL=re.compile(r'^\s*(?:extern\s+(?:"C"\s+)?)?([\w:\s\*&<>,]+?)\s*\b(\w+)\s*\(([^;{}]*)\)\s*;',re.M)
EXT=re.compile(r'extern\s+"C"\s*\{(.*?)\}',re.S)
sig=collections.defaultdict(collections.Counter); users=collections.defaultdict(set)
rows=0; rowsext=0; ndecl=0; kw=collections.Counter()
def W(r):
    try: return int(r['diffs'])
    except: return int(r['size'] or 0)//4
for w,r in B.items():
    if w not in game or r['status'] not in ('differ','error','hack','match'): continue
    try: t=open(r['path'],errors='replace').read()
    except: continue
    rows+=1; blocks=EXT.findall(t)
    body='\n'.join(blocks)
    for l in t.split('\n'):
        if l.lstrip().startswith('extern ') and '(' in l and l.rstrip().endswith(';') and '{' not in l: body+='\n'+l
    ds=DECL.findall(body)
    if ds: rowsext+=1; kw['live' if r['status']!='match' else 'match']+=1
    for ret,name,args in ds:
        if name in ('if','while','return'): continue
        ndecl+=1; a=re.sub(r'\s+',' ',args.strip()); a=re.sub(r'\b(param_\d+|arg\d+|\w+)\s*(?=,|$)',lambda m:m.group(0) if m.group(0) in ('int','void','float','u8','u16','u32','s8','s16','s32','f32','bool','char','short','long','uint','undefined4','undefined1','undefined2','double','...') else '',a)
        sig[name][(re.sub(r'\s+',' ',ret.strip()),a)]+=1; users[name].add(w)
conf=[n for n,c in sig.items() if len(c)>1]
fl=[n for n,c in sig.items() if any('float' in a or 'f32' in a for (_,a) in c) and any(('float' not in a and 'f32' not in a) for (_,a) in c)]
mwf={w for w,k in mw.items() if 'farity' in k}
mwcallee=collections.Counter()
for n in conf:
    for u in users[n]:
        if u in mwf: mwcallee[n]+=1
mwrows={u for n in conf for u in users[n] if u in mwf}
print('rows',rows,'rows with local decls',rowsext,dict(kw),'decls',ndecl,'callees',len(sig))
print('callees with >1 signature',len(conf),'rows touching them',len({u for n in conf for u in users[n]}))
print('float/nonfloat conflicts',len(fl),'rows',len({u for n in fl for u in users[n]}))
print('MW farity rows',len(mwf),'of which call a conflicting callee',len(mwrows),'words',sum(W(B[u]) for u in mwrows if u in B))
print('top conflicting callees by MW rows',mwcallee.most_common(8))
print('%.1fs'%(time.time()-t0))
