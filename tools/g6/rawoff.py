"""g6t99: replace raw (u8*)(a0+N) accesses on u8* params by a per-function struct (include/<Module>/Unk_<Fn>_Arg<N>.h)."""
import re,sys,json,collections
from pathlib import Path
# g6t186: Ghidra (autoport) spellings too; a field takes the canonical type (same width and signedness as the draft's)
TY=r"(?:[us](?:8|16|32)|f32|float|u?int|u?short|byte|undefined[124]?)"
CAN={'float':'f32','int':'s32','uint':'u32','short':'s16','ushort':'u16','byte':'u8','undefined':'u8','undefined1':'u8','undefined2':'u16','undefined4':'u32'}
def can(ty):
    if ty.endswith(" *"): return CAN.get(ty[:-2],ty[:-2])+" *"    # g6t903: pointer member (u8 *, void *, s32 *)
    return CAN.get(ty,ty)
W={'u8':1,'s8':1,'u16':2,'s16':2,'u32':4,'s32':4,'f32':4}
OFF=r"(0x[0-9A-Fa-f]+|\d+)"
ROOT=r"(?:a\d|v\d+|param_\d+|@\d+@)"
BYTEP=r"(?:u8|byte|undefined1?) \*"
FN=re.compile(r"^((?://! (?:\w+:)?0x[0-9A-Fa-f]+ \w+\n)?(?:extern \"C\" )?)([\w]+\s*\*?)\s*(\w+)\(([^)]*)\)\n\{\n(.*?)^\}\n",re.M|re.S)
RT=r"(?:\(u8 \*\))?%s"%ROOT
PTY=r"(?:%s|void) \*(?=\*)|%s"%(TY,TY)     # g6t903: '(u8 **)(a0 + K)' loads a pointer member (group 'u8 *')
A1=re.compile(r"\*\((%s) ?\*\)\(\s*(%s)\s*\+\s*%s\s*\)"%(PTY,RT,OFF))
A2=re.compile(r"\*\((%s) ?\*\)\(\(u8 \*\)(%s)\s*\+\s*%s\)"%(PTY,ROOT,OFF))
A3=re.compile(r"\*\((%s) ?\*\)(%s)(?![\w@])"%(PTY,ROOT))
def strip(r): return r[6:] if r.startswith('(u8 *)') else r

def transform(body, params):
    nodes={}; cnt=[0]
    def mk(ty,root,off):
        for i,n in nodes.items():
            if n['parent']==root and n['off']==off:
                if n['ty']!=ty: raise ValueError('conflict')
                return '@%d@'%i
        cnt[0]+=1; nodes[cnt[0]]=dict(parent=root,off=off,ty=ty,ptr=False)
        return '@%d@'%cnt[0]
    changed=True
    while changed:
        changed=False
        for rx,kind in ((A2,2),(A1,1),(A3,3)):
            def rep(m):
                ty=can(m.group(1))
                if kind==1: root=strip(m.group(2)); off=int(m.group(3),0)
                elif kind==2: root=m.group(2); off=int(m.group(3),0)
                else: root=m.group(2); off=0
                if root[0] in 'avp' and root not in params: return m.group(0)
                if root.startswith('@'):
                    n=nodes[int(root[1:-1])]
                    if n['ty'] not in ('u32','s32') and not n['ty'].endswith(' *'): raise ValueError('ptr not u32')
                    n['ptr']=True
                return mk(ty,root,off)
            nb=rx.sub(rep,body)
            if nb!=body: body=nb; changed=True
    return body,nodes

def build(fn, pm, nodes):
    children=collections.defaultdict(list)
    for i,n in nodes.items(): children[n['parent']].append(i)
    structs={}
    def make(root, sn):
        fields=[]; deps=[]
        for i in sorted(children[root], key=lambda i:nodes[i]['off']):
            n=nodes[i]; w=4 if n['ty'].endswith(' *') else W[n['ty']]
            if n['off']%w: raise ValueError('unaligned')
            if n['ptr']:
                cn=sn+'_%X'%n['off']; make('@%d@'%i, cn); deps.append(cn); ty=cn+' *'; sz=4
            elif n.get('bptr'): ty='u8 *'; sz=4
            elif n['ty'].endswith(' *'): ty=n['ty']; sz=4
            else: ty=n['ty']+' '; sz=w
            fields.append((n['off'],sz,ty,'m_%x'%n['off']))
        pos=0; lines=[]
        for off,sz,ty,nm in fields:
            if off<pos: raise ValueError('overlap')
            if off>pos: lines.append('    u8 pad_%X[%d];'%(pos,off-pos))
            lines.append('    %s%s;'%(ty,nm)); pos=off+sz
        structs[sn]=(lines,deps)
    names={}
    for p,idx in pm.items():
        if children[p]:
            names[p]=('Unk_%s_%s'%(fn,idx)) if isinstance(idx,str) else 'Unk_%s_Arg%d'%(fn,idx); make(p,names[p])   # g6t138: str idx = VarN local
    return structs,names

def header(sn, lines, deps, module):
    out=['// per-function argument layout: fields at the offsets the code touches, pads between (g6t99 rawoff.py)','#ifndef INCLUDE_%s_H'%sn.upper(),'#define INCLUDE_%s_H'%sn.upper(),'','#include "types.h"']
    for d in deps: out.append('#include "%s/%s.h"'%(module,d))
    out+=['','struct %s {'%sn]+lines+['};','','#endif','']
    return '\n'.join(out)

def path_expr(i,nodes):
    n=nodes[i]; par=n['parent']
    pe=par if par[0] in 'avp' else path_expr(int(par[1:-1]),nodes)
    return '%s->m_%x'%(pe,n['off'])

VX=r"\*\(u32 \*\)\((?:a\d|param_\d+) \+ \d+\)"
VMEM=re.compile(r"\(\((\w+) \(\*\)\(u32((?:, \w+)*)\)\)\(\*\(u32 \*\)\(\(u8 \*\)\*\(u32 \*\)\(\(u8 \*\)(%s)\)(?: \+ (\d+))?\)\)\)\((%s)(?=[,)])"%(VX,VX))
NEST=re.compile(r"\(\((a\d|param_\d+) \+ (0x[0-9A-Fa-f]+|\d+)\) \+ (0x[0-9A-Fa-f]+|\d+)\)")
def process_func(fn, sig, body, rt=None):
    params=[p.strip() for p in sig.split(',') if p.strip()]
    pm={}
    for i,p in enumerate(params):
        m=re.fullmatch(BYTEP+r"(a\d|param_\d+)",p)
        if m: pm[m.group(1)]=i
    # g6t138: a local u8 *vN assigned once from a call is a root too (struct pointer via a pointer cast)
    for v in re.findall(r"^\s*u8 \*(v\d+) = (?:sub|f)_\w+\(", body, re.M):
        if len(re.findall(r"(?<!\w)%s = "%v, body))==1: pm[v]='Var'+v[1:]
    if not pm: return None
    # g6t138: ((aN + K) + M) on a u8 * param is one byte offset K+M (armcc folds it the same way; judged per function)
    body=NEST.sub(lambda m:"(%s + %d)"%(m.group(1),int(m.group(2),0)+int(m.group(3),0)) if m.group(1) in pm else m.group(0),body)
    # g6t186: virtual call through a member read as a raw u32 vtable (tinyretype rule V, member receiver):
    # ((R (*)(u32, ...))(*(u32 *)((u8 *)*(u32 *)((u8 *)X) + K)))(X, ...)  ->  ((R (*)(u8 *, ...))(*(void ***)X)[K/4])((u8 *)X, ...)
    def vrep(m):
        k=int(m.group(4) or 0)
        if k%4 or m.group(3)!=m.group(5): return m.group(0)
        return "((%s (*)(u8 *%s))(*(void ***)%s)[%d])((u8 *)%s"%(m.group(1),m.group(2) or '',m.group(3),k//4,m.group(3))
    body=VMEM.sub(vrep,body)
    try: nb,nodes=transform(body,pm)
    except ValueError: return None
    if not nodes: return None
    nb=re.sub(r"\((@(\d+)@) != 0 \? (.+?) : @\2@\)",lambda m:"(%s != 0 ? %s : 0)"%(m.group(1),m.group(3)),nb)
    used=[a for a in pm if any(n['parent']==a for n in nodes.values())]
    if not used: return None
    for a in used:
        # a bare pointer passed on to a call keeps its u8* meaning: (u8 *)aN (pointer to pointer cast, no int)
        nb=re.sub(r"(?<=[\w]\()%s(?=[,)])|(?<=, )%s(?=[,)])"%(a,a),"(u8 *)"+a,nb)
        # g6t138: a u8 * function returning its argument returns the same pointer (pointer to pointer cast, no int)
        if rt is not None and re.fullmatch(r"u8\s*\*", rt.strip()): nb=re.sub(r"\breturn %s;"%a,"return (u8 *)%s;"%a,nb)
        rest=nb.replace("(u8 *)"+a,"")
        # g6t186: a null test of the pointer stays a pointer test on the struct pointer
        rest=re.sub(r"(?<![\w@])%s (?:==|!=) (?:0|\((?:u8|undefined1?|byte) \*\)0x0)(?![\w])"%a,"",rest)
        # g6t186: the vtable read of a polymorphic argument, (*(void ***)aN)[K], is a pointer cast of the struct pointer
        rest=rest.replace("(*(void ***)%s)"%a,"")
        if a[0]=='v': rest=re.sub(r"\b%s (?:==|!=) 0\b"%a,"",re.sub(r"^\s*u8 \*%s = "%a,"",rest,flags=re.M))
        if re.search(r"(?<![\w@])%s\b"%a,rest): return None
    # g6t186: a loaded word used only as (u8 *)X (or tested against 0) and never dereferenced is a byte-pointer member
    for i,n in nodes.items():
        tok='@%d@'%i
        if n['ptr'] or n['ty'] not in ('u32','s32') or any(m['parent']==tok for m in nodes.values()): continue
        cast=nb.count('(u8 *)'+tok)+nb.count('(*(void ***)'+tok)
        if not cast: continue
        if len(re.findall(r'(?<!\(u8 \*\))(?<!\(\*\(void \*\*\*\))%s(?! (?:==|!=) 0\b)'%re.escape(tok),nb))==0:
            nb=nb.replace('(u8 *)'+tok,tok); n['bptr']=True
    if re.search(r"\(u8 \*\)\s*\(?@",nb): return None
    try: structs,names=build(fn,{a:pm[a] for a in used},nodes)
    except ValueError: return None
    nb=re.sub(r"@(\d+)@",lambda m:path_expr(int(m.group(1)),nodes),nb)
    for a in names:
        if a[0]=='v':
            nb,k=re.subn(r"^(\s*)u8 \*%s = ((?:sub|f)_\w+\(.*);$"%a,lambda m:"%s%s *%s = (%s *)%s;"%(m.group(1),names[a],a,names[a],m.group(2)),nb,count=1,flags=re.M)
            if k!=1: return None
    if '@' in nb: return None
    newp=[]
    for p in params:
        m=re.fullmatch(BYTEP+r"(a\d|param_\d+)",p)
        newp.append(names[m.group(1)]+' *'+m.group(1) if m and m.group(1) in names else p)
    return nb,newp,structs,names

HANDP=re.compile(r"^(?:u8|byte|undefined1?)\s*\*\s*([A-Za-z_]\w*)$")
def handnames(sig, body):
    """g6t903: hand drafts spell u8* self / (u32*)(self + 0x28); rawoff's patterns know aN/param_N and '(T *)'.
    Rename each u8 * parameter with another name to a free aK and space the pointer casts; do_file renames back."""
    params=[p.strip() for p in sig.split(',') if p.strip()]; ren={}; newp=[]
    for i,p in enumerate(params):
        m=HANDP.match(p)
        if m and not re.fullmatch(r"a\d|param_\d+",m.group(1)):
            a='a%d'%i
            if a in ren or re.search(r"\b%s\b"%a,body+sig): return sig,body,{}
            ren[a]=m.group(1); newp.append('u8 *'+a)
        elif m: newp.append('u8 *'+m.group(1))
        else: newp.append(p)
    if not ren: return sig,body,{}
    for a,nm in ren.items(): body=re.sub(r"\b%s\b"%nm,a,body)
    body=re.sub(r"\(((?:%s|void))\s*\*\s*\*\)"%TY,r"(\1 **)",body)
    body=re.sub(r"\((%s)\s*\*\)"%TY,r"(\1 *)",body)
    return ', '.join(newp),body,ren

def do_file(path, only=None, root=Path('.'), text=None):
    """returns (new_text, headers{path:text}, done[list fn])"""
    if text is None: text=(root/path).read_text()
    module=Path(path).parts[1]
    heads={}; done=[]; incs=[]
    out=[]; last=0
    for m in FN.finditer(text):
        pre,rt,fn,sig,body=m.groups()
        if only is not None and fn not in only: continue
        sig,body,ren=handnames(sig,body)
        if not re.search(r"\(u8 \*\)",body) and not re.search(BYTEP,sig): continue   # g6t186: u8 * params too
        r=process_func(fn,sig,body,rt)
        if not r: continue
        nb,newp,structs,names=r
        for a,nm in ren.items():    # g6t903: back to the hand draft's own parameter names
            nb=re.sub(r"\b%s\b"%a,nm,nb); newp=[re.sub(r"\b%s\b"%a,nm,p) for p in newp]
        for sn,(lines,deps) in structs.items():
            heads['include/%s/%s.h'%(module,sn)]=header(sn,lines,deps,module)
        incs.append('#include "%s/%s.h"'%(module,names[sorted(names)[0]]))
        for a in sorted(names): incs.append('#include "%s/%s.h"'%(module,names[a]))
        out.append(text[last:m.start()]); last=m.end()
        rts=rt.strip(); out.append('%s%s%s%s(%s)\n{\n%s}\n'%(pre,rts,'' if rts.endswith('*') else ' ',fn,', '.join(newp),nb))
        done.append(fn)
    out.append(text[last:])
    new=''.join(out)
    seen=[]
    for i in incs:
        if i not in seen: seen.append(i)
    if seen:
        new=new.replace('#include "types.h"\n','#include "types.h"\n'+'\n'.join(seen)+'\n',1)
    return new,heads,done

def judge(src, fns=None):
    sys.path.insert(0,'tools/g6'); sys.path.insert(0,'tools')
    import gate,ledger
    res={}
    for v in ('as-rev2','or-rev2'):
        rows=[r for r in ledger.read('config/%s/matched.csv'%v) if r['source']==src]
        if fns is not None: rows=[r for r in rows if r['symbol'] in fns]
        res[v]=gate.judge(v,rows)
    return res
