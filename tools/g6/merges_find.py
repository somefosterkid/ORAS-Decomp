import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys,csv,re,collections,pickle,bisect,struct
sys.path.insert(0,f'{_G6_REPO}/tools')
import match
from capstone import *
from capstone.arm import *
from multiprocessing import Pool
GAME=sys.argv[1]
LIT=re.compile(r'\[pc, #(-?)(0x[0-9a-f]+|\d+)\]')
def term(ins):
    m=ins.mnemonic; o=ins.op_str
    if m.startswith(('pop','ldm')): return 'pc' in o.split('}')[0] and ins.cc==ARM_CC_AL
    if m.startswith('bx'): return ins.cc==ARM_CC_AL
    if m=='b': return ins.cc==ARM_CC_AL
    if m in('mov','movs') and o.startswith('pc'): return True
    if m.startswith('ldr') and o.startswith('pc,') and ins.cc==ARM_CC_AL: return True
    return False
def prolog(w): return (w>>16)==0xE92D or w==0xE52DE004 or w==0xE52D4004 or (w&0xFFFFF000)==0xE52D0000 or (w&0xFFFF0000)==0xE24D0000
rows=collections.defaultdict(list)
for r in csv.DictReader(open(f'{_G6_REPO}/config/%s-rev2/functions.csv'%GAME)):
    rows[r['module']].append((int(r['start'],16),int(r['end'],16),int(r['body']),r['mode'],r['main']))
def work(mod):
    L=sorted(rows[mod]); starts=[r[0] for r in L]
    image=match.parse_where(('0x%08X'%0x100000) if mod=='code.bin' else '%s:0x0'%mod,'%s-rev2'%GAME)[0]
    md=Cs(CS_ARCH_ARM,CS_MODE_ARM); md.detail=True
    arm=[r for r in L if r[3]=='arm' and 0<r[1]-r[0]<=0x40000]
    bl=set()
    for (s,e,b,m,mn) in arm:
        code=image.bytes(s,e-s)
        for j in range(0,len(code)-3,4):
            w=struct.unpack('<I',code[j:j+4])[0]
            if (w>>25)&7==5 and (w>>28)!=0xF and (w>>24)&1:
                off=w&0xFFFFFF
                if off&0x800000: off-=1<<24
                bl.add(s+j+8+off*4)
            elif (w>>28)==0xF and (w>>25)&7==5:
                off=w&0xFFFFFF
                if off&0x800000: off-=1<<24
                bl.add(s+j+8+off*4+((w>>24)&1)*2)
    byst={r[0]:r for r in L}
    res=[]
    for (s,e,body,mode,main) in arm:
        code=image.bytes(s,e-s); lt=-1; tg=[]
        for j in range(0,len(code)-3,4):
            ins=list(md.disasm(code[j:j+4],s+j))
            if not ins: continue
            ins=ins[0]
            if term(ins): lt=s+j
            mm=LIT.search(ins.op_str)
            if mm and ins.mnemonic.startswith(('ldr','vldr')):
                d=int(mm.group(2),0)*(-1 if mm.group(1) else 1); tg.append((s+j,s+j+8+d))
        far=[t for a,t in tg if a<=lt and t>=e and t%4==0]
        if not far: continue
        T=max(far)
        if T-e>=0x400: continue
        i=bisect.bisect_left(starts,e); sw=[x for x in starts[i:] if x<=T]
        if not sw: continue
        ok=[]
        for x in sw:
            r=byst[x]
            w0=struct.unpack('<I',image.bytes(x,4))[0]
            if r[3]!='arm' or prolog(w0) or x in bl or r[4]=='' : break
            ok.append(x)
        if ok: res.append((mod,s,main,ok,[byst[x][4] for x in ok]))
    return res
if __name__=='__main__':
    with Pool(12) as p: out=p.map(work,list(rows),chunksize=1)
    allr=[x for o in out for x in o]
    pickle.dump(allr,open(f'{_G6_ROOT}/g6t500/det_%s.pkl'%GAME,'wb'))
    print(GAME,len(allr),sum(len(x[3]) for x in allr))
