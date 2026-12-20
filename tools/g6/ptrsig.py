"""g6t103 ptrsig.py: whole-program pointer signature pass for lifted code (run from repo root).
Finds u32 params/returns of f_*/sub_* functions that callers feed with (u32)pointer (clang -Wpointer-to-int-cast sites),
retypes them to u8 * in every declaration/definition, strips the casts at call sites and returns, and iterates:
errors that clang reports on the changed sources blame candidates, which are reverted, until the tree is clean.
usage: ptrsig.py [--apply] [--max-rounds N] [files...]   (default: all files that have ptr_to_int in the host64 baseline)"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re,sys,json,time,subprocess,collections
from pathlib import Path
from concurrent.futures import ThreadPoolExecutor
sys.path.insert(0,'tools/g6')
import host64
NAME=r"(?:f_\w+|sub_[0-9A-Fa-f]+)"
DECL=re.compile(r"^([A-Za-z_][\w\s\*:<>]*?[\s\*])(%s)\(([^()]*)\)(\s*;|\s*\n\{)"%NAME,re.M)
CALL=re.compile(r"(?<![\w])(%s)\("%NAME)
def match_paren(t,i):
    d=0
    while i<len(t):
        c=t[i]
        if c=='(': d+=1
        elif c==')':
            d-=1
            if d==0: return i
        i+=1
    return -1
def split_args(t):
    out=[];d=0;cur=''
    for c in t:
        if c in '([': d+=1
        elif c in ')]': d-=1
        if c==',' and d==0: out.append(cur);cur=''
        else: cur+=c
    out.append(cur); return out
def strip_cast(a):
    """'(u32)X' -> 'X' when X is one primary; keep leading/trailing space."""
    s=a.strip(); m=re.match(r"\(u32\)\s*",s)
    if not m: return None
    r=s[m.end():]
    if re.fullmatch(r"\w+",r): return r
    if r.startswith('('):
        e=match_paren(r,0)
        if e==len(r)-1: return r
        # postfix like (u8 *)x handled by cast chain
    mm=re.match(r"\(u8 \*\)\s*(\w+)$",r)
    if mm: return r
    return None
def load(files):
    return {f:Path(f).read_text() for f in files}
def parse_params(p):
    return [x.strip() for x in p.split(',')] if p.strip() else []
def enclosing(text):
    """list of (start,end,name) of function definitions"""
    out=[]
    for m in re.finditer(r"^([A-Za-z_][\w\s\*:<>]*?[\s\*])(\w+)\(([^()]*)\)\n\{\n",text,re.M):
        e=text.find("\n}\n",m.end()-2)
        out.append((m.start(),e if e>0 else len(text),m.group(2)))
    return out
def sites_for(files):
    def one(f): return [(d[0],d[1],d[2]) for d in host64.diagnostics(f) if d[3]=='ptr_to_int' and d[0]==f]
    with ThreadPoolExecutor(12) as ex: res=list(ex.map(one,files))
    return dict(zip(files,res))
def candidates(texts,sites):
    cands=set()
    for f,ss in sites.items():
        t=texts[f]; lines=t.split('\n'); starts=[0]
        for l in lines: starts.append(starts[-1]+len(l)+1)
        fns=enclosing(t)
        for (ln,col) in [(s[1],s[2]) for s in ss]:
            pos=starts[ln-1]+col-1
            if not t.startswith('(u32)',pos): continue
            # return?
            pre=t[starts[ln-1]:pos]
            if re.fullmatch(r"\s*return\s*",pre):
                for a,b,n in fns:
                    if a<=pos<=b and re.match(r"^(u32|s32)\b",t[a:]): cands.add(('r',n,0))
                continue
            # call arg: find innermost open paren of NAME(
            d=0;i=pos-1;k=0
            while i>=0:
                c=t[i]
                if c==')': d+=1
                elif c=='(':
                    if d==0: break
                    d-=1
                elif c==',' and d==0: k+=1
                elif c==';': i=-1;break
                i-=1
            if i<0: continue
            m=re.search(r"(%s)$"%NAME,t[:i])
            if m: cands.add(('p',m.group(1),k))
    for f,ss in sites.items():
        t=texts[f]; starts=[0]
        for l in t.split('\n'): starts.append(starts[-1]+len(l)+1)
        fns=enclosing(t)
        for s in ss:
            pos=starts[s[1]-1]+s[2]-1
            for a,b,n in fns:
                if a<=pos<=b: cands.add(('f',n,0))
    return cands
VC=re.compile(r"\(\(([\w ]+?) \(\*\)\(([^()]*)\)\)")
def t_vcall(body):
    out=[];i=0
    for m in VC.finditer(body):
        if m.start()<i: continue
        j=m.end()
        if j>=len(body) or body[j]!='(': continue
        e1=match_paren(body,j)
        if e1<0 or e1+1>=len(body) or body[e1+1]!='(': continue
        e2=match_paren(body,e1+1)
        if e2<0: continue
        ptys=[x.strip() for x in m.group(2).split(',')]; args=split_args(body[e1+2:e2]); ch=False
        for k in range(min(len(ptys),len(args))):
            if ptys[k]=='u32':
                s=strip_cast(args[k])
                if s is not None:
                    ptys[k]='u8 *'; lead=re.match(r"\s*",args[k]).group(0); args[k]=lead+s; ch=True
        if ch:
            out.append((m.start(),e2+1,"((%s (*)(%s))%s)(%s)"%(m.group(1),', '.join(ptys),body[j:e1+1],','.join(args)))); i=e2+1
    for a,b,s in reversed(out): body=body[:a]+s+body[b:]
    return body
ST=re.compile(r"^(\s*)\*\(u32 \*\)(\()",re.M)
def t_fields(body):
    addrs=[];out=[]
    for m in ST.finditer(body):
        j=m.end(2)-1; e=match_paren(body,j)
        if e<0: continue
        mm=re.match(r" = (.*);\n",body[e+1:])
        if not mm: continue
        s=strip_cast(mm.group(1))
        if s is None: continue
        addrs.append(body[j:e+1]); out.append((m.start(),e+1+mm.end(),"%s*(u8 **)%s = %s;\n"%(m.group(1),body[j:e+1],s)))
    for a,b,s in reversed(out): body=body[:a]+s+body[b:]
    for ad in set(addrs):
        body=body.replace("(u8 *)*(u32 *)"+ad,"*(u8 **)"+ad).replace("*(u32 *)"+ad,"*(u8 **)"+ad)
    return body
def ptr_rhs(r):
    r=r.strip(); s=strip_cast(r)
    if s is not None: return s
    m=re.fullmatch(r"\*\(u32 \*\)(\(.*\)|\w+)",r)
    if m and (m.group(1)[0]!='(' or match_paren(m.group(1),0)==len(m.group(1))-1): return "*(u8 **)"+m.group(1)
    return r
def t_retlocals(body):
    """in a function that now returns a pointer: returned u32 locals become u8 * and what is assigned to them is viewed as a pointer"""
    ids=set(re.findall(r"\breturn (v\d+);",body))
    for v in ids:
        if not re.search(r"\bu32 %s\b"%v,body): continue
        body=re.sub(r"\bu32 %s\b(?=\s*[=;])"%v,"u8 *"+v,body)
        body=re.sub(r"^(\s*(?:u8 \*)?%s = )([^;\n]+);"%v,lambda m:m.group(1)+ptr_rhs(m.group(2))+";",body,flags=re.M)
    body=re.sub(r"\breturn (\*\(u32 \*\)(?:\([^()]*(?:\([^()]*\)[^()]*)*\)));",lambda m:"return "+ptr_rhs(m.group(1))+";",body)
    return body
def apply(orig,cands):
    """texts with candidates applied (from original texts)"""
    P=collections.defaultdict(set); R=set()
    for c in cands:
        if c[0]=='p': P[c[1]].add(c[2])
        else: R.add(c[1])
    out={}
    for f,t in orig.items():
        # signatures
        def sig(m):
            name=m.group(2)
            if name not in P and name not in R: return m.group(0)
            ret=m.group(1); ps=parse_params(m.group(3))
            if name in R and re.fullmatch(r"\s*u32\s*",ret): ret='u8 *'
            for k in P.get(name,()):
                if k<len(ps):
                    mm=re.fullmatch(r"u32(?:\s+(\w+))?",ps[k])
                    if mm: ps[k]='u8 *'+(mm.group(1) or '')
            return "%s%s(%s)%s"%(ret,name,', '.join(ps),m.group(4))
        t2=DECL.sub(sig,t)
        # call sites and returns
        res=[];i=0
        for m in CALL.finditer(t2):
            name=m.group(1)
            if m.start()<i or (name not in P): continue
            ls=t2.rfind('\n',0,m.start())+1
            if re.match(r"[A-Za-z_][\w\s\*:<>]*[\s\*]$",t2[ls:m.start()]): continue   # declaration/definition
            e=match_paren(t2,m.end()-1)
            if e<0: continue
            args=split_args(t2[m.end():e])
            ch=False
            for k in P[name]:
                if k<len(args):
                    s=strip_cast(args[k])
                    if s is not None:
                        lead=re.match(r"\s*",args[k]).group(0); args[k]=lead+s; ch=True
            if ch:
                res.append((m.end(),e,','.join(args)))
        for a,b,s in reversed(res): t2=t2[:a]+s+t2[b:]
        # returns inside R functions
        if R:
            fns=enclosing(t2); pieces=[];last=0
            for a,b,n in fns:
                if n in R:
                    body=t2[a:b]
                    def rr(m):
                        s=strip_cast(m.group(2)); return m.group(1)+(s if s is not None else m.group(2))+';'
                    nb=re.sub(r"(\breturn\s+)([^;\n]+);",rr,body)
                    nb=t_retlocals(nb)
                    pieces.append((a,b,nb))
            for a,b,nb in reversed(pieces): t2=t2[:a]+nb+t2[b:]
            # callers: u32 vN = NAME(...) -> u8 *vN
            t2=re.sub(r"^(\s*)u32 (\w+) = (%s)\("%NAME,lambda m:("%su8 *%s = %s("%(m.group(1),m.group(2),m.group(3)) if m.group(3) in R else m.group(0)),t2,flags=re.M)
        F={c[1] for c in cands if c[0]=='f'}
        if F:
            pieces=[(a,b,t_fields(t_vcall(t2[a:b]))) for a,b,n in enclosing(t2) if n in F]
            for a,b,nb in reversed(pieces): t2=t2[:a]+nb+t2[b:]
        out[f]=t2
    return out
ERR=re.compile(r"^(?P<f>[^\s:][^:]*):(?P<l>\d+):(?P<c>\d+): error: (?P<m>.*)$",re.M)
def clang_errors(files):
    def one(f):
        r=subprocess.run(["clang++","-m64",*host64.COMMON,"-Wpointer-to-int-cast",f],capture_output=True,text=True)
        return [(m['f'],int(m['l']),m['m']) for m in ERR.finditer(r.stdout+r.stderr) if 'cast from pointer to smaller' not in m['m'] and (m['f'],m['m']) not in BASEERR]
    with ThreadPoolExecutor(12) as ex: res=list(ex.map(one,files))
    return dict(zip(files,res))
BASEERR=set()
RETERR=re.compile(r"cannot initialize return object of type 'u32'.* of type '(?:const )?u8 \*'")
def propagate(cands,texts,errs):
    """a u32 function returning a value that is now a pointer becomes a pointer function: new ('r',fn) candidates; returns the errors left"""
    add=set(); left={}
    for f,es in errs.items():
        t=texts[f]; L=t.split('\n'); starts=[0]
        for l in L: starts.append(starts[-1]+len(l)+1)
        fns=enclosing(t); keep=[]
        for e in es:
            if RETERR.search(e[2]):
                pos=starts[e[1]-1]
                for a,b,n in fns:
                    if a<=pos<=b and re.match(r"u32\b",t[a:]): add.add(('r',n,0))
            else: keep.append(e)
        left[f]=keep
    return add,left
def blame(cands,texts,errs):
    bad=set()
    for f,es in errs.items():
        t=texts.get(f)
        if t is None: continue
        L=t.split('\n'); fns=enclosing(t)
        starts=[0]
        for l in L: starts.append(starts[-1]+len(l)+1)
        for (ef,ln,msg) in es:
            if ef!=f: continue
            line=L[ln-1]; hit=False
            for c in cands:
                if re.search(r"\b%s\b"%c[1],line): bad.add(c); hit=True
            if not hit:
                pos=starts[ln-1]
                for a,b,n in fns:
                    if a<=pos<=b:
                        for c in cands:
                            if c[1]==n: bad.add(c); hit=True
            if not hit: bad.add(('?',f,ln))
    return bad
def main():
    args=sys.argv[1:]; do_apply='--apply' in args
    mr=25
    files=[a for a in args if a.endswith('.cpp')]
    if not files:
        b=json.load(open('tools/g6/host64_baseline.json'))
        files=[f for f,d in b.items() if 'ptr_to_int' in d]
    t0=time.time()
    allsrc=sorted(str(p) for p in Path('src').rglob('*.cpp'))
    for f in subprocess.run(['git','ls-files','-m','src'],capture_output=True,text=True).stdout.split():
        Path(f).write_text(subprocess.run(['git','show','HEAD:'+f],capture_output=True,text=True).stdout)   # start from committed sources
    orig=load(allsrc); print('loaded',len(allsrc),round(time.time()-t0,1),'s')
    global BASEERR
    BASEERR={(f,m) for f,es in clang_errors(files).items() for (_f,_l,m) in es}
    sites=sites_for(files); print('sites',sum(len(v) for v in sites.values()),round(time.time()-t0,1),'s')
    cands=candidates(orig,sites); print('cands',len(cands),sum(1 for c in cands if c[0]=='r'),'returns')
    written=set()
    for rnd in range(mr):
        new=apply(orig,cands)
        changed=[f for f in orig if new[f]!=orig[f]]
        for f in changed: Path(f).write_text(new[f])
        for f in written-set(changed): Path(f).write_text(orig[f])
        written=set(changed)
        base=clang_errors(changed) if changed else {}
        errs={f:e for f,e in base.items() if e}
        print('round',rnd,'cands',len(cands),'changed files',len(changed),'files with errors',len(errs),round(time.time()-t0,1),'s')
        if not errs: break
        add,errs=propagate(cands,new,errs)
        newc=add-cands; cands|=add
        print(' propagated',len(newc))
        bad=blame(cands,new,errs)
        if newc and not bad: continue
        if '--why' in sys.argv:
            import collections as C; print(C.Counter(re.sub(r"'[^']*'",'Q',m) for es in errs.values() for (_f,_l,m) in es).most_common(12))
        unk=[b for b in bad if b[0]=='?']
        print(' blamed',len(bad)-len(unk),'unattributed',len(unk),unk[:2])
        if bad-set(unk)==set(): print(errs[list(errs)[0]][:3]); break
        cands-= bad
    import objcache,gate,ledger
    for rnd in range(mr):
        # stage 2: armcc compile, then the judge on both games; blame what fails
        chg=[f for f in orig if new[f]!=orig[f]]
        res=objcache.build([Path(f) for f in chg],log=False)
        errs={}
        for f in chg:
            o,log=res[Path(f)] if Path(f) in res else res[f]
            if o is None: errs[f]=[(f,int(x),'armcc') for x in re.findall(r'line (\d+): Error',log)] or [(f,1,'armcc?')]
        if '--why' in sys.argv:
            import collections as C
            for f in chg:
                o,log=res[Path(f)] if Path(f) in res else res[f]
                if o is None: print(C.Counter(re.sub(r"'[^']*'|\"[^\"]*\"",'Q',x) for x in re.findall(r'Error: (.*)',log)).most_common(4))
        print('armcc round',rnd,'failed files',len(errs),round(time.time()-t0,1),'s')
        bad=set()
        if errs: bad=blame(cands,new,errs)
        else:
            chs=set(chg); badfn=collections.defaultdict(set)
            for v in ('as-rev2','or-rev2'):
                rows=[r for r in ledger.read('config/%s/matched.csv'%v) if r['source'] in chs]
                for (w,y),st in gate.judge(v,rows).items():
                    if st.lower()!='match':
                        for r in rows:
                            if r['symbol']==y: badfn[r['source']].add(y)
            print(' judged; failing',sum(len(x) for x in badfn.values()),round(time.time()-t0,1),'s')
            for f,ys in badfn.items():
                for a,b,n in enclosing(new[f]):
                    if n in ys:
                        body=new[f][a:b]
                        for c in cands:
                            if c[1]==n or re.search(r"\b%s\b"%c[1],body): bad.add(c)
        bad={b for b in bad if b[0]!='?'}
        if not bad: break
        cands-=bad
        new=apply(orig,cands)
        for f in orig:
            if new[f]!=orig[f]: Path(f).write_text(new[f])
            elif f in written: Path(f).write_text(orig[f])
        written={f for f in orig if new[f]!=orig[f]}
    json.dump(sorted(cands),open(f'{_G6_ROOT}/scratch/g6t103/cands.json','w'))
    print('final cands',len(cands),'files',len(changed),round(time.time()-t0,1),'s')
main()
