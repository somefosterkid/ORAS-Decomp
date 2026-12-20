"""rawoff_run.py SRC (run from the repo root): rawoff.py transform of one source, compile, revert functions with errors, judge both games, revert non-matching."""
import sys,re,time,collections,os
sys.path.insert(0,'tools/g6'); sys.path.insert(0,'tools')
import rawoff,objcache
from pathlib import Path
src=sys.argv[1]
orig=Path(src).read_text()
cands=[m.group(3) for m in rawoff.FN.finditer(orig)]
def compile_():
    o=objcache.build([Path(src)],log=False); v=list(o.values())[0]
    return v
def spans(text):
    out={}
    for m in rawoff.FN.finditer(text):
        a=text.count('\n',0,m.start())+1; b=text.count('\n',0,m.end())+1
        out[m.group(3)]=(a,b)
    return out
inc=set(cands)
t0=time.time()
def write(inc):
    new,heads,done=rawoff.do_file(src,only=inc,text=orig)
    Path(src).write_text(new)
    for p,t in heads.items(): Path(p).parent.mkdir(parents=True,exist_ok=True); Path(p).write_text(t)
    return new,heads,done
for rnd in range(8):
    new,heads,done=write(inc)
    obj,log=compile_()
    if obj is not None: break
    lines=[int(x) for x in re.findall(r'line (\d+): Error',log)]
    sp=spans(new); bad=set()
    for ln in lines:
        for f,(a,b) in sp.items():
            if a<=ln<=b and f in done: bad.add(f)
    if not bad: print("unattr",lines,sorted(done)[:3],len(sp),[ (f,sp[f]) for f in sp if sp[f][0]<=lines[0]<=sp[f][1]]); print(log[:300]); Path(src).write_text(orig); sys.exit(1)
    inc-=bad
print('transformed',len(done),'after compile rounds',rnd+1,round(time.time()-t0),'s')
import gate,ledger
def judge_rows(fns):
    bad=set()
    for v in ('as-rev2','or-rev2'):
        rows=[r for r in ledger.read('config/%s/matched.csv'%v) if r['source']==src and r['symbol'] in fns]
        for (w,y),st in gate.judge(v,rows).items():
            if st!='MATCH' and st!='match': bad.add(y)
    return bad
bad=judge_rows(set(done))
print('judge fail',len(bad),sorted(bad)[:5])
if bad:
    inc-=bad
    new,heads,done=write(inc)
    obj,log=compile_()
    if obj is None: print('recompile fail'); Path(src).write_text(orig); sys.exit(1)
    bad2=judge_rows(set(done)|bad)
    print('final judge fail',len(bad2),sorted(bad2)[:5])
    if bad2: Path(src).write_text(orig); sys.exit(1)
print('OK',src,len(done),'functions typed',round(time.time()-t0),'s')
if not os.environ.get('RAWOFF_NOLOWER'):   # g6t186: a parallel batch lowers the baseline once at the end
    import rawbase; print('rawbase lowered',rawbase.lower([src]))
