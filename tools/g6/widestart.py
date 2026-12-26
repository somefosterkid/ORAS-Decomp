"""widestart.py (g6t4237): drafts that narrow a value (uxtb, sxth, and #255) where the game does not, written in full width, as starts for the
search of structsearch.py.

A narrow copy or cast is often kept because its extra instruction hides another difference: in full width the draft scores 1 to 6 worse, and only
a search that starts there gets below the kept score.

    widestart.py ROWS.json PACK.json [--jobs N] [--starts N] [--worse N]
Then give PACK.json to structsearch's search. ROWS.json: [{where, sym, text, lines}], lines = the source lines of the surplus narrowings. The
pack's row has no "path": with one, structsearch searches the kept draft instead of the given text. Compare the end with "now" (the kept score)
before offering."""
import sys,re,json,os,tempfile,time,itertools
from pathlib import Path
HERE=Path(__file__).resolve().parent
sys.path.insert(0,str(HERE)); sys.path.insert(0,str(HERE.parent))
import structsearch as S, poolsize
N=r"(?:u8|s8|u16|s16|bool|short|ushort|char|byte|sbyte|undefined1|undefined2|unsigned short|unsigned char|signed char)"
WIDE=("s32","u32")
def cands(text,lines):
    """[(label, [(line, new line or None)])]"""
    t=text.split("\n"); out=[]; names=set()
    for ln in lines:
        i=ln-1
        if not 0<=i<len(t): continue
        for j in range(max(0,i-1),min(len(t),i+2)): names|=set(re.findall(r"[A-Za-z_]\w*",t[j]))
        for j in (i,):
            for m in re.finditer(r"\(%s\) ?(?!\*)"%N,t[j]):
                out.append(("nocast%d"%ln,[(j,t[j][:m.start()]+t[j][m.end():])]))
                for w in WIDE: out.append(("cast%d%s"%(ln,w),[(j,t[j][:m.start()]+"(%s)"%w+t[j][m.end():])]))
            for m in re.finditer(r" & (?:0xffffU?|0xffU?|255U?|65535U?)\b",t[j],re.I):
                out.append(("nomask%d"%ln,[(j,t[j][:m.start()]+t[j][m.end():])]))
    for j,x in enumerate(t):
        m=re.match(r"^([ \t]+)%s ([A-Za-z_]\w*) = ([A-Za-z_]\w*);[ \t]*$"%N,x)
        if m and m.group(2) in names:
            a,b=m.group(2),m.group(3); ed=[(j,None)]
            d=0
            for k in range(j+1,len(t)):
                if t[k].startswith("}"): break
                n=re.sub(r"\b%s\b"%re.escape(a),b,t[k])
                if n!=t[k]: ed.append((k,n))
            out.append(("nocopy_"+a,ed))
        for m in re.finditer(r"(?<![\w(*<])(%s)([ \t]+)([A-Za-z_]\w*)(?=[ \t]*(?:[=;,)(]))"%N,x):
            if m.group(3) not in names: continue
            if re.match(r"^\S.*\(",x) and "extern" not in x and "inline" not in x and "static" not in x and m.group(3) in x.split("(")[0] : continue
            for w in WIDE: out.append((w+"_"+m.group(3),[(j,x[:m.start(1)]+w+x[m.end(1):])]))
        # parameters and result of an extern "C" callee named at the place
        m=re.match(r'^extern "C" (.*?)\b([A-Za-z_]\w*)\((.*)\);',x)
        if m and m.group(2) in names and re.search(r"(?<![\w])%s(?=[ \t]*(?:\w+[ \t]*)?[,)])"%N,x):
            for w in WIDE:
                y=re.sub(r"(?<![\w])%s(?=[ \t]*(?:\w+[ \t]*)?[,)])"%N,w,x)
                out.append((w+"_args_"+m.group(2),[(j,y)]))
    seen=set(); r=[]
    for l,e in out:
        k=json.dumps(e)
        if k not in seen: seen.add(k); r.append((l,e))
    return r
def put(text,eds):
    t=text.split("\n"); d={}
    for e in eds:
        for i,n in e:
            if i in d and d[i]!=n: return None
            d[i]=n
    return "\n".join(d.get(i,x) for i,x in enumerate(t) if d.get(i,x) is not None)
def one(it):
    try: os.nice(19-os.nice(0))
    except OSError: pass
    sys.setrecursionlimit(5000)
    with tempfile.TemporaryDirectory(dir="/dev/shm",prefix="widestart-") as ram:
        try:
            J=S.Judge(it["where"],it["sym"],it["text"],ram)
            def score(ts):
                o=[]
                for a in range(0,len(ts),40):
                    for r in J.many(ts[a:a+40]): o.append((S.align(J.game,r[0])[0],len(r[0])) if r else (None,None))
                return o
            base=score([it["text"]])[0]
            if base[0] is None: return dict(where=it["where"],error=J.err[:200])
            C=cands(it["text"],it["lines"])[:80]
            T=[(l,put(it["text"],[e]),[e]) for l,e in C]
            R=score([x[1] for x in T]); res=[(d,n,l,x,e) for (l,x,e),(d,n) in zip(T,R) if d is not None]
            # pairs of the places which drop an instruction or tie, and all wide at once
            good=sorted([r for r in res if r[1]<base[1] or r[0]<=base[0]],key=lambda r:r[0])[:9]
            P=[]
            for a,b in itertools.combinations(good,2):
                x=put(it["text"],a[4]+b[4])
                if x: P.append((a[2]+"+"+b[2],x,a[4]+b[4]))
            for w in WIDE:
                es=[e for l,e in C if l.startswith(w+"_")]
                m={}
                for e in es:
                    for i,n in e: m.setdefault(i,n)
                if m: P.append(("all"+w,put(it["text"],[list(m.items())]),None))
            res+=[(d,n,l,x,e) for (l,x,e),(d,n) in zip(P,score([p[1] for p in P])) if d is not None]
            res.sort(key=lambda r:(r[0],r[1]))
            return dict(where=it["where"],sym=it["sym"],base=base,tried=len(T)+len(P),ok=len(res),best=[r[:4] for r in res[:6]],fewer=[r[:4] for r in sorted(res,key=lambda r:(r[1]>=base[1],r[0]))[:3] if r[1]<base[1]])
        except (Exception,SystemExit) as e: return dict(where=it["where"],error=repr(e)[:300])
def starts(rec,row,sym,n,worse):
    """at most n widened texts of a row for the pack, those with fewer instructions first"""
    now,out,seen=int(row["aligned"]),[],set()
    for d,m,l,x in sorted(rec["fewer"]+rec["best"],key=lambda c:(c[1]>=rec["base"][1],c[0])):
        if x in seen or d>now+worse or len(out)==n: continue
        seen.add(x)
        out.append(dict(where=rec["where"],sym=sym,aligned=d,text=x,now=now,row={k:v for k,v in row.items() if isinstance(k,str) and isinstance(v,str) and k!="path"}))
    return out


def main():
    import argparse, bestof
    p=argparse.ArgumentParser(description=__doc__,formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("rows"); p.add_argument("pack"); p.add_argument("--jobs",type=int,default=4)
    p.add_argument("--starts",type=int,default=2); p.add_argument("--worse",type=int,default=6)
    a=p.parse_args()
    items=json.load(open(a.rows)); sym={i["where"]:i["sym"] for i in items}; S.prime(items); t=time.time()
    recs=list(poolsize.imap(poolsize.gated(one,400),items,poolsize.cap(a.jobs,400,len(items)),2,dead=lambda j,why:dict(where=j["where"],error=why)))
    tb=bestof.table()
    out=[x for r in recs if "error" not in r and tb.get(r["where"],{}).get("status")=="differ" for x in starts(r,tb[r["where"]],sym[r["where"]],a.starts,a.worse)]
    json.dump(out,open(a.pack,"w"))
    print("%d rows, %d errors, %d starts of %d rows, %d s"%(len(recs),sum("error" in r for r in recs),len(out),len({x["where"] for x in out}),time.time()-t))


if __name__=="__main__":
    main()
