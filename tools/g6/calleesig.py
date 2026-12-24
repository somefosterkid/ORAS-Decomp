"""calleesig.py (g6t1212) MOD:ADDR ... (v1.4): signature evidence of a callee from the game's own code.
own code: r0-r3 / s0-s15 / stack words read before written over every path, how each is used (P pointer base with offsets, B/H narrowed, C compared,
F forwarded to callee:reg, M arithmetic); return: what r0 holds at each return; callers: what they do with r0 after the bl (P/N/B/C/-)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys,csv,re,glob,json,collections,capstone,functools
from capstone.arm import *
O=__import__("os").path.join(__import__("os").path.dirname(__import__("os").path.abspath(__file__)),"..","..","config","as-rev2","")
def rows(f): return list(csv.reader(open(O+f)))[1:]
S14={(r[0],r[2]):r[1] for r in rows('map.csv')}
IMP={}; STUB={}
for r in rows('imports.csv'): IMP[(r[0],int(r[1],16))]=r[4]; STUB[(r[0],int(S14.get((r[0],r[1]),r[1]),16))]=r[4]
F={};BY={}
for r in csv.DictReader(open(O+'functions.csv')):
    s=int(r['start'],16); BY[(r['module'],s)]=(int(r['body'] or 0),r['mode'],r['main'])
    if r['main']: F[(r['module'],int(r['main'],16))]=s
C={}
def load(mod):
    if mod not in C:
        p=f'{_G6_ROOT}/dump/as_rev2/code.bin' if mod=='code.bin' else glob.glob(f'{_G6_ROOT}/dump/as_rev2/**/%s.cro'%mod,recursive=True)[0]
        C[mod]=open(p,'rb').read()
    return C[mod]
MD={}
for t in ('arm','thumb'):
    MD[t]=capstone.Cs(capstone.CS_ARCH_ARM,capstone.CS_MODE_THUMB if t=='thumb' else capstone.CS_MODE_ARM); MD[t].detail=True
def key(w):
    mod,a=w.split(':') if ':' in w else ('code.bin',w); a=int(a,16)
    if (mod,a) in STUB: return 'code.bin',F.get(('code.bin',int(STUB[(mod,a)],16)))
    return mod,F.get((mod,a))
@functools.lru_cache(None)
def body(mod,s):
    if (mod,s) not in BY: return None
    b,mode,_=BY[(mod,s)]; base=0x100000 if mod=='code.bin' else 0
    out=[]; d=load(mod); p=s-base; e=p+b
    while p<e:
        k=0
        for i in MD[mode].disasm(d[p:e],p+base): out.append(i); k=i.address-base+i.size
        p=(k or p)+(4 if mode=='arm' else 2) if k<e else e
    return out
def target(mod,i):
    if not i.operands or i.operands[-1].type!=ARM_OP_IMM: return None
    x=i.operands[-1].imm
    if (mod,x) in IMP:
        t=F.get(('code.bin',int(IMP[(mod,x)],16))); return ('code.bin',t) if t else None
    return (mod,x) if (mod,x) in BY else None
def rn(i,r): return i.reg_name(r)
ARGS=['r0','r1','r2','r3']+['s%d'%k for k in range(16)]
@functools.lru_cache(None)
def sig(mod,s,depth=0):
    """-> dict(reads={reg:set(uses)}, stack={word:set}, ret=set, conf)"""
    b=body(mod,s)
    if not b: return None
    idx={i.address:n for n,i in enumerate(b)}; reads=collections.defaultdict(set); stack=collections.defaultdict(set); ret=set(); hard=[]
    init={r:r for r in ARGS}; work=[(0,tuple(sorted(init.items())),0)]; seen={}
    while work:
        n,stt,sp=work.pop()
        while n<len(b):
            v=dict(stt); old=seen.get(n)
            if old is not None:
                m={k:x for k,x in v.items() if old.get(k)==x}
                m2={k:x for k,x in old.items() if v.get(k)==x}
                if m2==old: break
                v=m2 or m
            seen[n]=dict(v); i=b[n]; mn=i.mnemonic; nx=n+1
            val=lambda r: v.get(rn(i,r))
            def use(r,u):
                x=v.get(r if isinstance(r,str) else rn(i,r))
                if x is None: return
                if x.startswith('@'): stack[int(x[1:])].add(u)
                elif x in ARGS: reads[x].add(u)
            ops=i.operands; wr=[]
            isb=mn[:1]=='b' and mn.split('.')[0] in ('b','bl','blx','bx') or re.fullmatch(r'(b|bl|blx|bx)(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)?(\.w|\.n)?',mn)
            cond=i.cc not in (ARM_CC_AL,ARM_CC_INVALID)
            if isb and mn.startswith('bl') and not re.fullmatch(r'bl(s|t|e)(\.w|\.n)?',mn) :
                t=target(mod,i)
                if ops[0].type==ARM_OP_REG: use(ops[0].reg,'P')
                sub=sig(*t,depth+1) if t and depth<3 and t!=(mod,s) else None
                for k in ARGS:
                    if k in v:
                        if sub and k in sub['reads']:
                            for u in sub['reads'][k]: use(k,u if not u.startswith('F') else 'F')
                            use(k,'F%s:%X:%s'%(t[0],t[1],k))
                        elif (t is None or sub is None) and k[0]=='r': use(k,'?')
                for k in ARGS+['ip','lr']: v.pop(k,None)
                v['r0']='=call'+('%s:%X'%t if t else '?'); v['s0']='=call'
                stt=tuple(v.items()); n=nx; continue
            pops= mn.startswith(('pop','ldm')) and any(o.type==ARM_OP_REG and rn(i,o.reg)=='pc' for o in ops)
            if mn.startswith('bx') or pops or (mn.startswith('ldr') and ops and ops[0].type==ARM_OP_REG and rn(i,ops[0].reg)=='pc'):
                if mn.startswith('bx') and ops[0].type==ARM_OP_REG and rn(i,ops[0].reg)!='lr': use(ops[0].reg,'P'); ret.add('tail?')
                elif mn.startswith('ldr') and not pops and 'sp' not in i.op_str: hard.append(i.address)
                else: ret.add(v.get('r0','none')); v.get('s0','').startswith('=') and v.get('s0')!='=call' and ret.add('s0')
                if not cond: break
                stt=tuple(v.items()); n=nx; continue
            if isb:
                x=ops[-1].imm if ops[-1].type==ARM_OP_IMM else None
                if x in idx:
                    if cond: work.append((idx[x],tuple(v.items()),sp)); stt=tuple(v.items()); n=nx; continue
                    stt=tuple(v.items()); n=idx[x]; continue
                t=target(mod,i); sub=sig(*t,depth+1) if t and depth<3 and t!=(mod,s) else None
                if sub:
                    for k in sub['reads']:
                        for u in sub['reads'][k]: use(k,u if not u.startswith('F') else 'F')
                        use(k,'F%s:%X:%s'%(t[0],t[1],k))
                    for w,us in sub['stack'].items(): [stack[w].add(u) for u in us]
                    ret.add('tail %s:%X'%t)
                else: ret.add('tail?'); use('r0','?')
                if cond: stt=tuple(v.items()); n=nx; continue
                break
            # generic
            try: rd,wrr=i.regs_access()
            except Exception: rd,wrr=(),()
            rd=[rn(i,r) for r in rd]; wr=[rn(i,r) for r in wrr]
            for r in list(rd):
                if r[0]=='d' and r[1:].isdigit() and int(r[1:])<8: rd+=['s%d'%(2*int(r[1:])),'s%d'%(2*int(r[1:])+1)]
            for r in list(wr):
                if r[0]=='d' and r[1:].isdigit() and int(r[1:])<8: wr+=['s%d'%(2*int(r[1:])),'s%d'%(2*int(r[1:])+1)]
            new=None; b0=mn.split('.')[0]
            mem=[o for o in ops if o.type==ARM_OP_MEM]
            if b0.startswith('push') or (b0.startswith(('stm','vpush')) and 'sp' in i.op_str):
                k=sum(1 for o in ops if o.type==ARM_OP_REG and rn(i,o.reg)!='sp'); sp+=k*(8 if 'd' in i.op_str.split('{')[-1][:1] and b0=='vpush' else 4)
                # a saved argument register is not a read
            elif mem:
                m=mem[0]; bn=rn(i,m.mem.base); st=b0.startswith(('str','vstr'))
                if bn=='sp':
                    if st:
                        if m.mem.index==0:
                            r0=rn(i,ops[0].reg); v['[%d'%(m.mem.disp-sp)]=v.get(r0,'=x')
                    else:
                        o=m.mem.disp-sp; new=v.get('[%d'%o) if o<0 else '@%d'%(o//4)
                        if o>=0: stack[o//4]
                else:
                    sz={'ldrb':'1','ldrsb':'1s','strb':'1','ldrh':'2','ldrsh':'2s','strh':'2','ldrd':'8','strd':'8','vldr':'f','vstr':'f'}.get(re.sub(r'(eq|ne|cs|cc|mi|pl|hi|ls|ge|lt|gt|le|hs|lo)$','',b0),'4')
                    use(bn,'P%x/%s'%(m.mem.disp,sz) if m.mem.index==0 else 'Pi/'+sz)
                    if m.mem.index: use(m.mem.index,'I')
                    if st:
                        for o in ops:
                            if o.type==ARM_OP_REG: use(o.reg,'S'+sz)
                    if v.get(bn,'').startswith('=call'): pass
            elif b0.startswith('ldm') or b0.startswith('stm'):
                use(ops[0].reg,'Pm')
                if b0.startswith('stm'): [use(o.reg,'S4') for o in ops[1:]]
            elif b0 in ('mov','movs','vmov') and len(ops)==2 and ops[1].type==ARM_OP_REG and not ops[1].shift.type:
                new=v.get(rn(i,ops[1].reg),'=x')
                if cond: use(ops[1].reg,'M')
            elif b0.startswith(('uxtb','sxtb','uxth','sxth')): use(ops[1].reg,b0[:4])
            elif b0.startswith('and') and ops[-1].type==ARM_OP_IMM and ops[-1].imm in (0xff,): use(ops[1].reg,'uxtb')
            elif b0.startswith(('sub','add')) and ops and rn(i,ops[0].reg)=='sp' and ops[-1].type==ARM_OP_IMM: sp+=ops[-1].imm*(1 if b0.startswith('sub') else -1)
            elif b0.startswith(('cmp','cmn','tst','teq')): [use(o.reg,'C'+('%x'%ops[-1].imm if ops[-1].type==ARM_OP_IMM else '')) for o in ops if o.type==ARM_OP_REG]
            elif b0.startswith('add') and len(ops)==3 and ops[2].type==ARM_OP_IMM: use(ops[1].reg,'A%x'%ops[2].imm)
            else:
                for r in rd:
                    if r in v: use(r,'M')
            for r in wr:
                if r in ('cpsr','sp','pc'): continue
                if cond and new is None: 
                    if r=='r0': v[r]='=x'
                    continue
                v[r]=new if new is not None else ('=imm' if b0.startswith(('mov','mvn')) else '=ld' if mem else '=x')
            stt=tuple(v.items()); n=nx
            if n==len(b):     # falls through: the linker turned the tail branch into a nop
                t=(mod,i.address+i.size); sub=sig(*t,depth+1) if t in BY and depth<3 else None
                if sub:
                    for k in sub['reads']:
                        for u in sub['reads'][k]: use(k,u if not u.startswith('F') else 'F')
                        use(k,'F%s:%X:%s'%(t[0],t[1],k))
                    ret.add('tail %s:%X'%t)
    return dict(reads={k:sorted(x) for k,x in reads.items()},stack={k:sorted(x) for k,x in stack.items() if k<12},ret=sorted(ret),hard=len(hard))
CALL=None
def callers():
    global CALL
    if CALL is None:
        CALL=collections.defaultdict(list)
        for (mod,s) in BY:
            pass
    return CALL
def retuse(mod,s,mods):
    out=collections.Counter()
    for m in mods:
        for (mm,f) in [k for k in BY if k[0]==m]:
            b=body(mm,f)
            if not b: continue
            for n,i in enumerate(b):
                if i.mnemonic in ('bl','blx') and target(mm,i)==(mod,s):
                    u='-'
                    for j in b[n+1:n+14]:
                        if j.mnemonic in ('bl','blx'):
                            u='arg' ; break
                        try: rd,wr=j.regs_access()
                        except Exception: break
                        rd={rn(j,r) for r in rd}; wr={rn(j,r) for r in wr}
                        if 'r0' in rd:
                            mem=[o for o in j.operands if o.type==ARM_OP_MEM]
                            u='P' if mem and rn(j,mem[0].mem.base)=='r0' else 'cmp' if j.mnemonic.startswith(('cmp','tst')) else j.mnemonic[:4]; break
                        if 's0' in rd and 's0' not in wr: u='s0'; break
                        if 'r0' in wr: u='dead'; break
                        if j.mnemonic.startswith(('b','pop')): u='ret/br'; break
                    out[u]+=1
    return dict(out)
def show(w,mods=None):
    k=key(w)
    if k[1] is None: print('##',w,'no function'); return
    g=sig(*k); print('##',w,'->' if k[0]=='code.bin' and ':' in w else '','%s:%X'%k,BY[k][0],'B')
    if not g: return
    for r in ARGS:
        if r in g['reads']: print('  ',r,' '.join(g['reads'][r])[:260])
    if g['stack']: print('   stack',{a:' '.join(b)[:60] for a,b in sorted(g['stack'].items())})
    m=mods or [w.split(':')[0] if ':' in w else 'code.bin']
    print('   ret',g['ret'],'hard' if g['hard'] else '','callers',retuse(*k,m))
if __name__=='__main__':
    for w in sys.argv[1:]: show(w)
