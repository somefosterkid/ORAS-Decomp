"""g6t445_probe2 BUCKET CAUSE: the most frequent <=4-line diff blocks (game => ours, registers/constants normalized) of one bucketcause cause in one closeness bucket, e.g. ALC width/sign."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, csv, collections, re, multiprocessing, difflib
from concurrent.futures import ProcessPoolExecutor
sys.path.insert(0, f"{_G6_ROOT}/wt-g6t445/tools/g6"); sys.path.insert(0, f"{_G6_ROOT}/wt-g6t445/tools")
import bucketcause as bc, farclass, poolsize
G6 = bc.G6
want = sys.argv[2]
fc = {r["where"] for r in csv.DictReader(open(G6 / "cache/sweep/farclass.tsv"), delimiter="\t") if r["bucket"] == sys.argv[1]}
jobs = [(r["where"], r["path"]) for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t") if r["where"] in fc]
def norm(t): return re.sub(r"\b(r\d+|sl|fp|ip|lr|s\d+|d\d+)\b","R",re.sub(r"0x[0-9a-f]+|#-?\d+","K",t))
def work(j):
    w,g,m = bc.lines(j)
    if g is None: return []
    gl=[(i,x[0],x[1]) for i,x in enumerate(g)]; ml=[(i,x[0],x[1]) for i,x in enumerate(m)]
    ops=difflib.SequenceMatcher(None,[x[2] for x in gl],[x[2] for x in ml],autojunk=False).get_opcodes()
    mg,mm=farclass.moved(ops,gl,ml); out=[]
    for t,i1,i2,j1,j2 in ops:
        if t=="equal": continue
        G=[gl[i] for i in range(i1,i2) if i not in mg]; M=[ml[k] for k in range(j1,j2) if k not in mm]
        if (G or M) and bc.tag(G,M)==want and len(G)<=4 and len(M)<=4:
            out.append((" ; ".join(norm(x[1]) for x in G)+"  =>  "+" ; ".join(norm(x[1]) for x in M), w))
    return out
cnt=collections.Counter(); ex={}
with ProcessPoolExecutor(poolsize.workers(150, share=0.25), mp_context=multiprocessing.get_context("fork"), initializer=farclass._init) as e:
    for res in e.map(work, jobs, chunksize=16):
        for k,w in res: cnt[k]+=1; ex.setdefault(k,w)
for k,v in cnt.most_common(22): print(v,k[:150],ex[k])
