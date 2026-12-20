"""repair_members.py (g6t647): re-judge error rows (default: scratch/g6t635/demoted.txt, or WHERE args) whose draft names a retyped member
(#135 unk_NN -> the header m_NN/field_NN, addressed as (u8 *)&obj->m_NN) or does pointer arithmetic on a now-typed member (#852 -> (u8 *) cast), then --offer under rule C."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re,subprocess,sys,os
rows=[l.strip() for l in open(f'{_G6_ROOT}/scratch/g6t635/demoted.txt') if l.strip()]
if len(sys.argv)>1: rows=sys.argv[1:]
def judge(w,f,offer=False):
    cmd=['python3','tools/g6/hand_judge.py',w,f]+(['--offer','--agent','g6t647'] if offer else [])
    r=subprocess.run(cmd,capture_output=True,text=True)
    return r.stdout+r.stderr
def member(cls,hx):
    p='include/%s.h'%cls
    if not os.path.exists(p): return None
    s=open(p).read()
    m=re.search(r'\b((?:m|field)_0*%s)\b'%hx,s,re.I)
    return m.group(1) if m else None
for w in rows:
    src=f'{_G6_ROOT}/cache/sweep/best/'+w.replace(':','_')+'.cpp'
    f=f'{_G6_ROOT}/scratch/g6t647_'+w.replace(':','_')+'.cpp'
    open(f,'w').write(open(src).read())
    for it in range(6):
        t=judge(w,f)
        res=[l for l in t.splitlines() if l.startswith('RESULT')]
        if "'error'" not in (res[0] if res else "'error'"): break
        L=t.splitlines(); lines=open(f).read().split('\n'); ch=0
        for i,l in enumerate(L):
            m=re.search(r'line (\d+): Error:\s+#135: class "(\w+)" has no member "unk_(\w+)"',l)
            if not m: continue
            n=int(m.group(1))-1; cls=m.group(2); hx=m.group(3).lstrip('0') or '0'
            nm=member(cls,hx)
            if not nm: continue
            new=re.sub(r'\b([A-Za-z_]\w*)->unk_%s\b'%m.group(3),lambda g:'((u8 *)&%s->%s)'%(g.group(1),nm),lines[n])
            if new!=lines[n]: lines[n]=new; ch+=1
        for l in L:
            m=re.search(r'line (\d+): Error:\s+#852',l)
            if not m: continue
            n=int(m.group(1))-1
            new=re.sub(r'(?<![\w>)])((?:\(\*\w+\)|\w+)->m_\w+)( \+ )',r'(u8 *)\1\2',lines[n])
            if new!=lines[n]: lines[n]=new; ch+=1
        if not ch: break
        open(f,'w').write('\n'.join(lines))
    print(w,res[:1],flush=True)
    if res and "'error'" not in res[0]:
        t=judge(w,f,True); print('  OFFER',[l for l in t.splitlines() if 'RESULT' in l or 'refus' in l.lower()][:3],flush=True)
