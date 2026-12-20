"""g6t103 dupmove.py: move struct/class definitions (with bodies) out of src/**/*.cpp into one include/<Module>/<Name>.h each (portlint dup_struct).
Leading comments and declarations before a class travel with it. Files whose region between the classes holds code are skipped.
usage: dupmove.py [--dry] [files...]  (run from the repo root)"""
import re,sys
from pathlib import Path
HEAD=re.compile(r"^(?:typedef\s+)?(?:struct|class)\s+(\w+)\s*(?::[^;{]*)?\{",re.M)
def match_brace(t,i):
    d=0
    while i<len(t):
        if t[i]=='{': d+=1
        elif t[i]=='}':
            d-=1
            if d==0: return i
        i+=1
    return -1
def process(path,dry=False):
    t=path.read_text(); mod=path.parts[1]
    ms=list(HEAD.finditer(t))
    if not ms: return None
    blocks=[]
    for m in ms:
        e=match_brace(t,m.end()-1)
        if e<0: return 'unbalanced'
        mm=re.match(r"\s*;",t[e+1:])
        if not mm: return 'no semicolon'
        blocks.append((m.start(),e+1+mm.end(),m.group(1)))
    # region start: after last #include before first block
    inc=[x.end() for x in re.finditer(r"^#include[^\n]*\n",t[:blocks[0][0]],re.M)]
    start=inc[-1] if inc else 0
    outs=[];prev=start;names=[]
    for (a,b,n) in blocks:
        lead=t[prev:a]
        if '{' in lead or '}' in lead: return 'code between classes'
        if (Path('include')/mod/(n+'.h')).exists() or (Path('include')/(n+'.h')).exists(): return 'header exists '+n
        outs.append((n,lead.strip('\n'),t[a:b])); prev=b
    tail=t[prev:]
    hdrs=[]
    for i,(n,lead,blk) in enumerate(outs):
        incs=['#include "types.h"']
        for pn in names:
            if re.search(r"\b%s\b"%pn,blk+lead): incs.append('#include "%s/%s.h"'%(mod,pn))
        g='INCLUDE_%s_%s_H'%(mod.upper(),n.upper())
        body='#ifndef %s\n#define %s\n\n%s\n\n%s%s\n\n#endif\n'%(g,g,'\n'.join(incs),(lead+'\n\n') if lead.strip() else '',blk)
        hdrs.append((Path('include')/mod/(n+'.h'),body)); names.append(n)
    new=t[:start]+''.join('#include "%s/%s.h"\n'%(mod,n) for n in names)+tail
    if not dry:
        for p,b in hdrs: p.parent.mkdir(parents=True,exist_ok=True); p.write_text(b)
        path.write_text(new)
    return len(hdrs)
if __name__=='__main__':
    dry='--dry' in sys.argv
    fs=[a for a in sys.argv[1:] if a.endswith('.cpp')] or sorted(str(p) for p in Path('src').rglob('*.cpp'))
    ok=skip=0
    for f in fs:
        r=process(Path(f),dry)
        if isinstance(r,int): ok+=r
        elif r: skip+=1; print('skip',f,r)
    print('classes moved',ok,'files skipped',skip)
