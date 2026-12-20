"""g6t103 dupmerge.py: a .cpp that redefines a class which already has include/<Module>/<Name>.h: drop the copy, include the header,
rename members by declaration order where the header's names differ, drop an out-of-line destructor the header defines inline.
usage: dupmerge.py FILE...  (repo root). prints one line per file."""
import re,sys
from pathlib import Path
sys.path.insert(0,'tools/g6')
from dupmove import HEAD,match_brace
def members(blk):
    body=blk[blk.index('{')+1:blk.rindex('}')]
    out=[]
    for l in body.split('\n'):
        l=l.split('//')[0].strip()
        if not l or '(' in l or '=' in l or l.endswith(':') or l.startswith(('return','}')): continue
        m=re.match(r"(.+?[\s\*])(\w+)(\[\w+\])?;$",l)
        if m: out.append((m.group(1).strip(),m.group(2)))
    return out
SZ={'u8':1,'s8':1,'u16':2,'s16':2,'u32':4,'s32':4,'f32':4,'void*':4}
def offsets(mem):
    """[(offset,name)] of a class with a vptr (offset 4 first), natural alignment, sizes from SZ (arrays: x[N]); None if unknown type"""
    off=4;out=[]
    for ty,nm in mem:
        base=ty.replace(' ','')
        sz=SZ.get(base) or (4 if base.endswith('*') else None)
        if sz is None: return None
        off=(off+sz-1)//sz*sz; out.append((off,nm)); off+=sz
    return out
def process(path):
    t=path.read_text(); mod=path.parts[1]
    ms=list(HEAD.finditer(t)); res=[];ren={};rm=[];incs=[]
    for m in ms:
        n=m.group(1); h=Path('include')/mod/(n+'.h'); hrel='%s/%s.h'%(mod,n)
        if not h.exists() and mod=='main': h=Path('include')/(n+'.h'); hrel=n+'.h'   # code.bin headers live in include/
        if not h.exists(): return 'no header for '+n
        e=match_brace(t,m.end()-1); mm=re.match(r"\s*;",t[e+1:])
        if not mm: return 'bad'
        cblk=t[m.start():e+1]; ht=h.read_text(); hm=next((x for x in HEAD.finditer(ht) if x.group(1)==n),None)
        if not hm: return 'header has no class '+n
        hblk=ht[hm.start():match_brace(ht,hm.end()-1)+1]
        a,b=members(cblk),members(hblk)
        if len(a)==len(b) and all(x[0]==y[0] for x,y in zip(a,b)):
            for x,y in zip(a,b):
                if x[1]!=y[1]: ren[x[1]]=y[1]
        else:
            hm_={int(mm.group(1),16):mm.group(0) for mm in re.finditer(r"\bm_([0-9A-Fa-f]+)\b",hblk)}
            oa=offsets(a)
            if oa is None: return 'unknown type '+n
            for o,nm in oa:
                if nm in ('m_value8',) or nm.startswith('unk_'): continue
                if o in hm_: ren[nm]=hm_[o]
                elif re.search(r"\b%s\b"%nm,t[e+1:]): return 'member %s at 0x%X not in header %s'%(nm,o,n)
        body=''
        dm0=re.search(r"virtual ~%s\(\)\s*\{"%n,cblk)
        if dm0 and not re.search(r"virtual ~%s\(\)\s*\{"%n,hblk) and re.search(r"~%s\(\)"%n,hblk):
            de0=match_brace(cblk,dm0.end()-1)
            body='%s::~%s() %s\n'%(n,n,cblk[dm0.end()-1:de0+1])   # g6t106: the copy's inline destructor becomes the out-of-line definition of the header's declaration
        rm.append((m.start(),e+1+mm.end(),body)); incs.append('#include "%s"\n'%hrel)
        # inline dtor in header: drop out-of-line one
        if re.search(r"virtual ~%s\(\)\s*\{"%n,hblk):
            dm=re.search(r"^%s::~%s\(\)\s*\{"%(n,n),t,re.M)
            if dm:
                de=match_brace(t,dm.end()-1); rm.append((dm.start(),de+1+(1 if t[de+1:de+2]=='\n' else 0),''))
    for a,b,s in sorted(rm,reverse=True): t=t[:a]+s+t[b:]
    first=re.search(r"^#include[^\n]*\n",t,re.M)
    pos=first.end() if first else 0
    # leading decl duplicated by the header (void f_..(void*) ;) stays harmless
    t=t[:pos]+''.join(incs)+t[pos:]
    for o,nn in ren.items(): t=re.sub(r"\b%s\b"%o,nn,t)
    path.write_text(t); return 'ok'
if __name__=='__main__':
    for f in sys.argv[1:]: print(f,process(Path(f)))
