"""d0rename_census (g6t7531): ESTIMATE (not a proof) of how many distance-0 rows equal the game up to a consistent
register renaming. Linear walk over fm_show --nosrc lines, no control-flow graph: use it to size the pool, never to
judge a row.

  python3 -I tools/g6/d0rename_census.py WHERES.txt OUT.tsv [N]     # OUT: where, class, differing lines, seconds
classes: cert_ok (same instructions, registers renamed consistently), map_conflict, operands, branch, mnemonic,
lenmismatch. 1,549 rows: 35 s wall with 8 threads (12-25).
"""
import sys,re,subprocess,collections,time,json
from concurrent.futures import ThreadPoolExecutor
REG=re.compile(r'\b(r1[0-2]|r[0-9]|sl|fp|ip|sp|lr|pc|[sd][0-9]{1,2})\b')
COMM={'add','orr','and','eor','mul','adds','orrs','ands','eors','muls','cmp','cmn','tst','teq'}
USEALL=('cmp','cmn','tst','teq','str','stm','push','b','bl','vcmp','vstr','vpush','vstm')
def split(ins):
    m=ins.split(None,1); return m[0],(m[1] if len(m)>1 else '')
def check(pairs):
    mp={}
    if any(len(g.split())==0 or len(o.split())==0 or o.startswith(';') for g,o in pairs): return 'lenmismatch'
    for g,o in pairs:
        if g==o: 
            gm,ga=split(g)
            regs=REG.findall(ga)
            # identical text: every used reg must be unmapped or identity; defs rebind identity
            if gm.startswith('bl'):
                for r in ('r0','r1','r2','r3','ip','lr'): mp.pop(r,None)
                continue
            useall=gm.startswith(USEALL) and not gm.startswith('bic')
            for i,r in enumerate(regs):
                if i==0 and not useall: continue
                if mp.get(r,r)!=r: return 'map_conflict'
            if regs and not useall: 
                for k in [k for k,v in mp.items() if v==regs[0]]: mp.pop(k)
                mp.pop(regs[0],None)
            continue
        gm,ga=split(g); om,oa=split(o)
        if gm!=om: return 'mnemonic'
        gs=REG.sub('R',ga); os_=REG.sub('R',oa)
        if gs!=os_: return 'branch' if gm.startswith('b') and not gm.startswith('bic') else 'operands'
        gr=REG.findall(ga); orr=REG.findall(oa)
        useall=gm.startswith(USEALL) and not gm.startswith('bic')
        if gm.startswith(('ldm','pop','vldm','vpop')):
            uses=[(gr[0],orr[0])] if gm.startswith(('ldm','vldm')) else []
            defs=list(zip(gr[1:],orr[1:])) if uses else list(zip(gr,orr))
        elif useall: uses=list(zip(gr,orr)); defs=[]
        else: uses=list(zip(gr[1:],orr[1:])); defs=list(zip(gr[:1],orr[:1]))
        def ok(us):
            return all(mp.get(a,a)==b for a,b in us)
        if not ok(uses):
            base=gm.rstrip('s') if gm not in('cmp','cmn','tst','teq') else gm
            sw=False
            if gm in COMM or base in COMM:
                if len(uses)>=2:
                    u2=uses[:-2]+[(uses[-2][0],uses[-1][1]),(uses[-1][0],uses[-2][1])]
                    if ok(u2): sw=True
            if not sw: return 'map_conflict'
            if gm in('cmp',): 
                pass
        for a,b in defs:
            for k in [k for k,v in mp.items() if v==b]: mp.pop(k)
            if a in('sp','pc') or b in('sp','pc'):
                if a!=b: return 'operands'
            mp[a]=b
    return 'cert_ok'
def one(w):
    t=time.time()
    o=subprocess.run(['python3','tools/g6/fm_show.py','--nosrc',w],capture_output=True,text=True).stdout
    pairs=[]
    for l in o.splitlines():
        if not re.match(r'^[0-9A-Fa-f]{8}   ',l): continue
        body=l[11:]
        g=body[:40]; rest=body[41:]
        if len(body)>40 and (body[40]!=' ' or ';' in g or body[39]!=' '):
            gm=body.split()[0]
            idx=body.rfind(' '+gm+' ',len(gm))
            if idx<0 and body.rstrip().endswith(' '+gm): idx=len(body.rstrip())-len(gm)-1
            if idx>0: g=body[:idx]; rest=body[idx+1:]
        g=g.split('  ;')[0].split(' ;')[0].strip(); rest=rest.split('  ;')[0].strip()
        pairs.append((g,rest))
    if not pairs: return w,'noout',0,time.time()-t
    nd=sum(1 for g,o in pairs if g!=o)
    return w,check(pairs),nd,time.time()-t
if __name__=='__main__':
    ws=open(sys.argv[1]).read().split()
    if len(sys.argv)>3: ws=ws[:int(sys.argv[3])]
    t0=time.time()
    with ThreadPoolExecutor(8) as ex: res=list(ex.map(one,ws))
    C=collections.Counter(r[1] for r in res)
    with open(sys.argv[2],'w') as f:
        for r in res: f.write('%s\t%s\t%d\t%.1f\n'%r)
    print('rows',len(res),dict(C),'wall %.0f s'%(time.time()-t0),'cpu-ish %.0f s'%sum(r[3] for r in res))
