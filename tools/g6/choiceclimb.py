"""g6t3493: search over the hand-written choices of ONE hard draft (register allocation makes them interact, one at a time all look worse).

usage: [W=1 WA=1 REGS=1 N=8 SEED=1 ONE=1] choiceclimb.py TEMPLATE.py SECONDS [START.json ...]      from the worktree root, nice -n 19

TEMPLATE.py defines WHERE, SYM, BASE (the draft with @@name@@ marks) and CH = {name: [text, text, ...]} (texts may hold marks of
other choices). Score = WA * aligned (aligned.py, the judge's own distance) + W * the same distance without stack offsets (REGS=1: with
register names). ONE=1 only prints the effect of every single text (errors too). Writes TEMPLATE.best.cpp/.json (score) and
TEMPLATE.al.cpp/.json (aligned) beside the template; START.json = choices of an earlier round. KEEP=1: also the tried files, in climb/.
Do not copy this file, it has what the copies were made for:
  GRID="a=* b=0,2" [TOP=14]   every combination of the named choices on START.json (SECONDS is ignored), best in TEMPLATE.grid.cpp
  PART=pre|post               second number only before / from the first line that starts with the template's CUT = "text"
  {"m1": "..", "m2": ".."}    a text of CH that fills several marks together
  import choiceclimb          (sys.argv[1] = template) scores([choices, ...]) -> [(aligned, second, id, error)], 8 or so per call: one compiler start
Only honest texts belong in a template; the winner still goes through hand_judge.py --offer.
DllSparring 0xDF50: 162 -> 126 aligned in 9 minutes on 8 workers, 0xDB50: 14 -> 3 in 90 seconds.
"""
import sys,os,re,json,time,random,hashlib,itertools,subprocess,tempfile,multiprocessing as mp
from pathlib import Path
sys.path.insert(0,str(Path(__file__).resolve().parent))
import aligned,config,match,objcache
D=str(Path(sys.argv[1]).resolve().parent)+'/'
ns={}
exec(open(sys.argv[1]).read(),ns)
WHERE,SYM,BASE,CH=ns['WHERE'],ns['SYM'],ns['BASE'],ns['CH']
SPO=re.compile(r'(\[sp, #)0x[0-9a-f]+|(sp, #)0x[0-9a-f]+')
def raw(t):
    t=SPO.sub(lambda m:(m.group(1) or m.group(2))+'S',t)
    return aligned.norm(t)
image,addr,main=match.locate(WHERE)
def build(c):
    t=BASE
    for _ in range(8):
        for k,i in c.items(): 
            for m,x in (CH[k][i] if isinstance(CH[k][i],dict) else {k:CH[k][i]}).items(): t=t.replace('@@'+m+'@@',x)
    return t
GL=None
REGS=os.environ.get('REGS')
PC=re.compile(r'\[pc, #-?0x[0-9a-f]+\]')
def full(t): return re.sub(r'^(b\w*) #0x[0-9a-f]+',r'\1 L',PC.sub('[pc]',t))
MEMO={}     # code and references -> (aligned, second number): many texts give the same code
def measure(obj,t,h):
    global GL
    try:
        o=match.Object(Path(obj)); fn=o.find(SYM)
        code,rel,th=o.body(fn)
        own={x for x in re.findall(r'__forceinline [\w *&:]*?(\w+)\(',t)}
        if any(k in match.BRANCHES and any(re.match(r'_Z\d+'+x+r'[A-Z]',str(sy.get('name',''))) for x in own) for k,sy in rel.values()): return 9000,9000,h,'a __forceinline helper stayed a call'
        m=(bytes(code),th,repr(sorted((x,k,sorted(sy.items(),key=str)) for x,(k,sy) in rel.items())))
        if m in MEMO: return (*MEMO[m],h,'')
        code,_=aligned.linked(image,addr,code,rel,th)
        g=aligned.game_lines(WHERE,th)
        offs,ml,d=aligned.our_lines(image,g[0],code,rel,th,g[1])
        A=aligned.lines_distance(g[1],ml)
        if GL is None:
            import functable
            entry=functable.table()[image.name[:-4] if image.name.endswith('.cro') else image.name][main]
            n=image.translate_end(entry[0])-addr
            gd=match.disasm(image.bytes(addr,n),addr,th,skipdata=True)
            sk=aligned.pool_offsets(gd,addr,th); GL=part([(full if REGS else raw)(gd[x]) for x in sorted(gd) if x not in sk])
        MEMO[m]=A,aligned.lines_distance(GL,part([(full if REGS else raw)(d[x]) for x in offs]))
        return (*MEMO[m],h,'')
    except (Exception,SystemExit) as e:
        return 9999,9999,h,repr(e)
def part(l):
    """PART=pre / post: only the lines before / from the first one that starts with the template's CUT"""
    if not PART: return l
    q=next((q for q,x in enumerate(l) if x.startswith(ns['CUT'])),len(l))
    return l[:q] if PART=='pre' else l[q:]
PART=os.environ.get('PART')
def scores(cs):
    """score() of several choices with one compiler start (g6t4111). Compiled in RAM; nothing goes to the object cache or to the disk"""
    ts=[build(c) for c in cs]; hs=[hashlib.sha1(t.encode()).hexdigest()[:16] for t in ts]; got={}
    with tempfile.TemporaryDirectory(dir='/dev/shm',prefix='choiceclimb-') as td:
        sets={}
        for t,h in dict(zip(hs,ts)).items():
            t,h=h,t; f=Path(td)/(h+'.cpp'); f.write_text(t)
            if os.environ.get('KEEP'): k=Path(D+'climb'); k.mkdir(exist_ok=True); (k/f.name).write_text(t)
            sets.setdefault(config.source_flags(str(f),None),[]).append((str(f),t,h))
        for flags,left in sets.items():
            while left:         # armcc may stop at a file with errors: the ones behind it get another start
                cmd,env=objcache._cmd(config.DEFAULT_CC,flags,[f for f,_,_ in left],td)
                r=run(cmd,env); ok=[os.path.exists(f[:-4]+'.o') for f,_,_ in left]; n=ok.index(False)+1 if False in ok else len(left)
                for (f,t,h),o in zip(left[:n],ok): got[h]=measure(f[:-4]+'.o',t,h) if o else (9999,9999,h,(r.stdout+r.stderr).strip()[-600:])
                left=left[n:]
    return [got[h] for h in hs]
def run(cmd,env):
    try: import ccserver    # g6t4056: the compiler stays loaded
    except ImportError: return subprocess.run(cmd,env=env,capture_output=True,text=True,errors='replace')
    return ccserver.run(cmd,env)
def score(c): return scores([c])[0]
WA=float(os.environ.get('WA','1'))
def key(r): return r[1]*W+r[0]*WA
W=float(os.environ.get('W','1'))
if __name__=='__main__':
    lim=time.time()+float(sys.argv[2]); seen={}; texts={}
    names=list(CH)
    start={k:0 for k in names}
    if len(sys.argv)>3: start.update({k:v for k,v in json.load(open(sys.argv[3])).items() if k in CH and v<len(CH[k])})
    n=max(2,min(int(os.environ.get('N','12')),int(os.environ.get('G6_POOL_MAX') or 99)))      # the shell names what the machine has room for
    with mp.get_context('fork').Pool(n) as pool:
        def many(cs):
            todo=[c for c in cs if json.dumps(c,sort_keys=True) not in seen]
            u={json.dumps(c,sort_keys=True):c for c in todo}
            by={}
            for k,c in u.items(): by.setdefault(build(c),[]).append(k)      # other choices, same text: scored once
            new=[t for t in by if t not in texts]; cl=[json.loads(by[t][0]) for t in new]
            for t,r in zip(new,itertools.chain.from_iterable(pool.imap(scores,[cl[i:i+8] for i in range(0,len(cl),8)]))): texts[t]=r
            for t,ks in by.items():
                for k in ks: seen[k]=texts[t]
            return [(seen[json.dumps(c,sort_keys=True)],c) for c in cs]
        ss=[start]
        for f in sys.argv[4:]:
            x={k:0 for k in names}; x.update({k:v for k,v in json.load(open(f)).items() if k in CH and v<len(CH[k])}); ss.append(x)
        best=min(many(ss),key=lambda x:key(x[0])); print('start',best[0]); 
        if os.environ.get('GRID'):
            ks=[(k,range(len(CH[k])) if v=='*' else [int(x) for x in v.split(',')]) for k,v in (x.split('=') for x in os.environ['GRID'].split())]
            rs=sorted(many([dict(start,**dict(zip([k for k,_ in ks],v))) for v in itertools.product(*[r for _,r in ks])]),key=lambda x:key(x[0]))
            print(len(rs),'versions',len(texts),'texts')
            for r,c in rs[:int(os.environ.get('TOP','14'))]: print(r[0],r[1],{k:c[k] for k,_ in ks},r[3][-200:])
            open(sys.argv[1].replace('.py','')+'.grid.cpp','w').write(build(rs[0][1])); sys.exit()
        if os.environ.get('ONE'):
            rs=many([dict(start,**{k:i}) for k in names for i in range(len(CH[k]))])
            bad=0
            for (r,c) in rs:
                k=[x for x in names if c[x]!=start[x]]
                if r[0]==9999: print('ERR',k,c[k[0]] if k else '',r[3][-300:])
                elif k: print(k[0],c[k[0]],r[0],r[1])
            sys.exit()
        rnd=random.Random(int(os.environ.get('SEED','1'))); cur=best; stale=0
        while time.time()<lim:
            cs=[dict(cur[1],**{k:i}) for k in names for i in range(len(CH[k])) if i!=cur[1][k]]
            el=[json.loads(k) for k,r in sorted(seen.items(),key=lambda x:key(x[1]))[:25]]
            for _ in range(70):
                a,b=rnd.sample(el,2) if len(el)>1 else (cur[1],cur[1])
                c={k:(a if rnd.random()<.5 else b)[k] for k in names}
                if rnd.random()<.6: k=rnd.choice(names); c[k]=rnd.randrange(len(CH[k]))
                cs.append(c)
            for _ in range(50):
                c=dict(cur[1])
                for k in rnd.sample(names,rnd.choice((2,2,3,4))): c[k]=rnd.randrange(len(CH[k]))
                cs.append(c)
            rs=many(cs); b=min(rs,key=lambda x:key(x[0]))
            if key(b[0])<key(cur[0]): cur=b; stale=0
            else: stale+=1
            if key(cur[0])<key(best[0]):
                best=cur; print(int(lim-time.time()),best[0][:3],flush=True)
            if stale>=2:
                c=json.loads(rnd.choice(sorted(seen.items(),key=lambda x:key(x[1]))[:300])[0])   # another good one, not the best again
                for k in rnd.sample(names,min(3,len(names))): c[k]=rnd.randrange(len(CH[k]))
                cur=many([c])[0]; stale=0
        ba=min(((r,json.loads(k)) for k,r in seen.items()),key=lambda x:x[0][0])
        print('evals',len(seen),'texts',len(texts),'best key',best[0][:3],{k:v for k,v in best[1].items() if v})
        print('best aligned',ba[0][:3],{k:v for k,v in ba[1].items() if v})
        out=sys.argv[1].replace('.py','')
        json.dump(best[1],open(out+'.best.json','w')); open(out+'.best.cpp','w').write(build(best[1]))
        json.dump(ba[1],open(out+'.al.json','w')); open(out+'.al.cpp','w').write(build(ba[1]))
