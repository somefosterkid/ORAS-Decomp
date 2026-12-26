"""calleeargs.py (g6t6838): how many arguments the game's callee takes, read off its code: r0-r3 and s0-s15 read before written
(through calls, tail calls and veneers), stack words past the frame. proves(name, params, n) is the condition of the argnum move."""
import re
import struct
import subprocess
from pathlib import Path

import capstone
from capstone import arm as A

import config
import importmap

W = str(Path(__file__).resolve().parents[2])

md=capstone.Cs(capstone.CS_ARCH_ARM,capstone.CS_MODE_ARM);md.detail=True
tmd=capstone.Cs(capstone.CS_ARCH_ARM,capstone.CS_MODE_THUMB);tmd.detail=True
IMG={}
def image(mod):
    if mod not in IMG: IMG[mod]=config.Image(mod if mod=='code.bin' else mod+'.cro' if not mod.endswith('.cro') else mod,config.VERSION)
    return IMG[mod]
ARGS=['r0','r1','r2','r3']+['s%d'%i for i in range(16)]
ALL=frozenset(ARGS)
def names(i,regs):
    out=[]
    for r in regs:
        n=i.reg_name(r)
        if n[0]=='d' and n[1:].isdigit(): out+=['s%d'%(2*int(n[1:])),'s%d'%(2*int(n[1:])+1)]
        elif n[0]=='q' and n[1:].isdigit(): out+=['s%d'%(4*int(n[1:])+k) for k in range(4)]
        else: out.append(n)
    return {x for x in out if x in ALL}
MEMO={};BUSY=set()
def live(mod,addr,depth=0):
    """(must, maybe, why) registers read before written from entry"""
    k=(mod,addr)
    if k in MEMO: return MEMO[k]
    if k in BUSY or depth>6: return (frozenset(),ALL if depth>6 else frozenset(),set())
    BUSY.add(k)
    img=image(mod);nodes={};todo=[addr];why=set()
    def inside(a): return img.text<=a<img.text+img.text_size
    while todo:
        a=todo.pop()
        if a in nodes: continue
        if a&1:
            h=a-1
            if len(nodes)>6000 or not inside(h): why.add('bounds');continue
            raw=img.word(h&~3).to_bytes(4,'little')+img.word((h&~3)+4).to_bytes(4,'little')
            i=next(tmd.disasm(raw[h&3:(h&3)+4],h),None)
            if i is None: nodes[a]=(set(),set(),[],set());why.add('undecoded');continue
            m=i.mnemonic.replace('.w','');use=set();kill=set();may=set();succ=[a+i.size]
            if m in('bl','blx') and i.op_str.startswith('#'):
                t=int(i.op_str[1:],0);u,v=call(mod,t+1 if m=='bl' else t,depth,why);use=set(u);may=set(v)
                kill={'r0','r1','r2','r3'}|{'s%d'%x for x in range(16)}
            elif m=='blx': may=set(ALL);kill=set(ALL)
            elif m=='b': succ=[int(i.op_str[1:],0)+1]
            elif re.match(r'b(eq|ne|hs|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)$',m) or m in('cbz','cbnz'):
                t=int(i.op_str.split('#')[-1],0);succ=[t+1,a+i.size]
                if m.startswith('cb'): use=names(i,i.regs_access()[0])
            elif m=='bx':
                succ=[]
                if i.op_str!='lr': may=set(ALL)-{i.op_str};use={i.op_str}&ALL
            else:
                r,wr=i.regs_access();use=names(i,r);kill=names(i,wr)
                if m.startswith('it') : why.add('it')
                if m=='push':
                    if use&{'r0','r1','r2'}: why.add('push-args')
                    use=set();kill=set()
                if m=='svc': may=set(ALL)
                if m=='pop' and 'pc' in i.op_str: succ=[]
                if i.op_str.startswith('pc'): succ=[];why.add('ldrpc')
                if m in('tbb','tbh'): succ=[];why.add('jumptable')
            nodes[a]=(use,kill,succ,may);todo+=succ;continue
        if len(nodes)>6000 or not inside(a): why.add('bounds');continue
        w=img.word(a);i=next(md.disasm(struct.pack('<I',w),a),None)
        if i is None: nodes[a]=(set(),set(),[],set());why.add('undecoded');continue
        cond=i.cc not in (A.ARM_CC_AL,A.ARM_CC_INVALID)
        use=set();kill=set();succ=[];may=set();m=i.mnemonic
        if (w&0x0F000000)==0x0B000000 or (w>>25)==0x7D:
            t=a+8+((((w&0xffffff)^0x800000)-0x800000)<<2)
            u,v=call(mod,t,depth,why);use=set(u);may=set(v)
            if not cond: kill={'r0','r1','r2','r3'}|{'s%d'%x for x in range(16)}
            succ=[a+4]
        elif (w&0x0FFFFFF0)==0x012FFF30:
            may=set(ALL);kill=set(ALL) if not cond else set();succ=[a+4]
        elif (w&0x0F000000)==0x0A000000:
            t=a+8+((((w&0xffffff)^0x800000)-0x800000)<<2)
            succ=[t]+([a+4] if cond else [])
        elif (w&0x0FFFFFF0)==0x012FFF10:
            if (w&15)!=14: may=set(ALL)-{'r%d'%(w&15)};use=names(i,[])|({'r%d'%(w&15)} if (w&15)<4 else set())
            succ=[a+4] if cond else []
        elif w==0xE51FF004:
            if mod=='code.bin': u,v=call(mod,img.word(a+4),depth,why)
            else: u,v=call(mod,a,depth,why)
            use=set(u);may=set(v)
        else:
            r,wr=i.regs_access()
            use=names(i,r);kill=set() if cond else names(i,wr)
            if cond:
                b=a-4
                for _ in range(8):
                    pi=next(md.disasm(struct.pack('<I',img.word(b)),b),None) if inside(b) else None
                    if pi is None or pi.mnemonic.startswith(('b','pop')): break
                    if pi.cc==i.cc: use-=names(pi,pi.regs_access()[1])
                    elif pi.update_flags or pi.mnemonic.startswith(('cmp','cmn','tst','teq','vmrs')): break
                    b-=4
            if m.startswith(('push','vpush')) or (m.startswith('stmdb') and i.op_str.startswith('sp!')):
                if use&{'r0','r1','r2'}: why.add('push-args')
                use=set();kill=set()
            if m.startswith('svc'): may=set(ALL)
            pcw=any(i.reg_name(x)=='pc' for x in wr) and not m.startswith(('b',))
            succ=[a+4]
            if m.startswith(('pop','ldm','vpop')) and 'pc' in i.op_str: succ=[a+4] if cond else []
            elif (w&0x0FFFF000) in (0x079FF000,0x008FF000) or ((w&0x0E00F000)==0x0000F000 and m.startswith('add')) or (m.startswith('ldr') and i.op_str.startswith('pc, [pc') and cond):
                j=a+8;succ=[a+4]
                while inside(j) and (img.word(j)&0x0F000000)==0x0A000000: succ.append(j);j+=4
                if m.startswith('ldrls') and succ==[a+4]: why.add('jumptable')
            elif m.startswith('ldr') and i.op_str.startswith('pc'): succ=[a+4] if cond else [];why.add('ldrpc')
            elif m.startswith('mov') and i.op_str.startswith('pc'): may=set(ALL) if i.op_str!='pc, lr' else set();succ=[a+4] if cond else []
        nodes[a]=(use,kill,succ,may);todo+=succ
    must={a:set() for a in nodes};mb={a:set() for a in nodes}
    ch=True
    while ch:
        ch=False
        for a in sorted(nodes,reverse=True):
            use,kill,succ,may=nodes[a]
            om=set().union(*[must[s] for s in succ if s in nodes]) if succ else set()
            oy=set().union(*[mb[s] for s in succ if s in nodes]) if succ else set()
            n=use|(om-kill);y=may|(oy-kill)
            if n!=must[a] or y!=mb[a]: must[a]=n;mb[a]=y;ch=True
    BUSY.discard(k)
    res=(frozenset(must.get(addr,())),frozenset(mb.get(addr,()))-frozenset(must.get(addr,())),why)
    MEMO[k]=res;return res
def call(mod,t,depth,why):
    img=image(mod)
    if mod!='code.bin' and not t&1 and img.word(t)==0xE51FF004:
        hit=importmap.resolve(img,t)
        if not hit: why.add('import?');return set(),set(ALL)
        tm,at=hit[0],hit[1]
        r=live(tm.replace('.cro',''),at,depth+1)
    else: r=live(mod,t,depth+1)
    why|=r[2]&{'import?','undecoded'}
    return r[0],r[1]
def target(name):
    m=re.match(r'sub_(?:(\w+?)_)?([0-9A-F]{8})$',name)
    mod=m[1] or 'code.bin'
    mod={'main':'code.bin'}.get(mod,mod)
    a=int(m[2],16)
    img=image(mod)
    if mod!='code.bin':
        r=importmap.resolve_main(mod,a)
        if r: return r[0].replace('.cro',''),r[1],r
    return mod,img.translate(a),None

def stack_args(mod,at):
    """number of stack argument words the function at AT reads (ARM, frame of the prologue)"""
    img=image(mod)
    if mod=='code.bin' and img.word(at)==0xE51FF004: return None
    frame=0;top=0;ptr={}
    for k in range(400):
        w=img.word(at+4*k);i=next(md.disasm(struct.pack('<I',w),at+4*k),None)
        if i is None: continue
        m=i.mnemonic;o=i.op_str
        if k<12 and m in('push','vpush'): frame+=(8 if o.startswith('{d') else 4)*len(i.operands)
        elif k<20 and m=='sub' and o.startswith('sp, sp, #'): frame+=int(o.split('#')[1],0)
        g=re.search(r'\[sp(?:, #(0x[0-9a-f]+|\d+))?\]',o)
        if g and m.startswith(('ldr','vldr')):
            off=int(g[1] or '0',0)
            if off>=frame: top=max(top,(off-frame)//4+(2 if m.startswith(('ldrd','vldr.64')) or o.startswith('d') else 1))
        g=re.match(r'(\w+), sp, #(0x[0-9a-f]+|\d+)$',o)
        if g and m=='add': ptr[g[1]]=int(g[2],0)
        g=re.match(r'(\w+)!?, \{(.*)\}',o)
        if g and m.startswith(('ldm','vldm')) and g[1] in ptr and ptr[g[1]]>=frame:
            top=max(top,(ptr[g[1]]-frame)//4+len(g[2].split(',')))
        if m=='pop' and 'pc' in o and i.cc==A.ARM_CC_AL: break
    return top

def shape(params, n):
    """(core register words, float registers) of N arguments of the prototype PARAMS, or None when a type cannot be counted"""
    ps = [p.strip() for p in params if p.strip() not in ("", "void")]
    if "..." in ps or len(ps) != n:
        return (n, 0) if "..." in ps else None
    i = f = 0
    for p in ps:
        ptr = "*" in p or "&" in p
        if not ptr and re.match(r"(const )?(f32|float)\b", p):
            f += 1
        elif not ptr and re.match(r"(const )?(s64|u64|f64|double|long long)", p):
            i += (i & 1) + 2
        elif ptr or re.match(r"(const )?(s32|u32|s16|u16|s8|u8|int|bool|char|uint|undefined\d?|short|unsigned|long)\b", p):
            i += 1
        else:
            return None
    return i, f


def landed(name):
    """parameter count of NAME's landed body in src/, or None"""
    r = subprocess.run(["git", "-C", W, "grep", "-hE", r"\b%s\([^;]*\)\s*(const\s*)?\{" % name, "--", "src", "include"],
                       capture_output=True, text=True).stdout.split("\n")[0]
    m = re.search(r"\b%s\(([^;()]*)\)\s*(const\s*)?\{" % name, r)
    return None if not m else len(m[1].split(",")) if m[1].strip() not in ("", "void") else 0


def proves(name, params, n):
    """True when the callee NAME is shown to take N arguments of the prototype PARAMS: its registers (and stack words) read
    are exactly those, or its landed body has that many parameters"""
    try:
        mod, at, _ = target(name)
        MEMO.clear()
        BUSY.clear()
        must, may, why = live(mod, at)
        top = lambda s, k: max([int(r[1:]) + 1 for r in s if r[0] == k] + [0])
        stk = stack_args(mod, at) if n >= 4 else 0
        if stk and n < 4 + stk:
            return False
        got = landed(name)
        if got is not None:
            return got == n
        sh = shape(params, n)
        return (sh is not None and not why and sh[0] <= 4 and n <= 4 and not stk
                and sh == (top(must, "r"), top(must, "s")) and top(must | may, "r") <= sh[0])
    except Exception:   # noqa: an address or a file that cannot be read proves nothing
        return False
