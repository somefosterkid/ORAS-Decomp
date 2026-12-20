"""g6t519 (generator; mk() below builds the source; vstmia = Vec3::Set, vstr = f32 global store): emit a source for a static-init function (Vec3 / f32 global stores) from the game's code by emulating the
vldr/vmov/vstr/vstmia events. usage: gen.py WHERE OUTFILE"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, struct, re, csv
from pathlib import Path
sys.path[:0]=[str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import config, capstone as cs
def fl(w):
    v=struct.unpack('<f',struct.pack('<I',w))[0]
    if v!=v or v in (float('inf'),float('-inf')): return fail(i)
    r=repr(v)
    if 'e' in r or len(r)>10:
        r='%.9g'%v
        if 'e' not in r and '.' not in r: r+='.0'
    return r+'f'
WHY=[]
def fail(i=None):
    WHY.append('%s %s'%(i.mnemonic,i.op_str) if i is not None else 'none'); return None
def gen(where,out):
    mod=where.rpartition(':')[0] or 'code.bin'
    row=[r for r in csv.DictReader(open(f'{_G6_REPO}/config/scope.tsv'),delimiter='\t') if r['where']==where][0]
    img=config.Image(mod,'as-rev2'); a=int(row['rev2'],16); n=int(row['body'])
    code=img.bytes(a,n)
    md=cs.Cs(cs.CS_ARCH_ARM,cs.CS_MODE_ARM)
    sv={}; rg={}; body=[]; syms=set(); lastpool=None
    def pool(i,imm):
        addr=i.address+8+imm
        if addr-a+4>len(code): return fail(i)
        return addr, struct.unpack('<I',code[addr-a:addr-a+4])[0]
    for i in md.disasm(code,a):
        m,o=i.mnemonic,i.op_str
        mm=re.match(r'(r\d+), \[pc, #(-?0x[0-9a-f]+|-?\d+)\]$',o)
        if m=='ldr' and mm:
            p=pool(i,int(mm.group(2),0)); 
            if p is None: return fail(i)
            s='data_%08X'%p[0]; syms.add(s); rg[mm.group(1)]=(s,0); continue
        mm=re.match(r's(\d+), \[pc, #(-?0x[0-9a-f]+|-?\d+)\]$',o)
        if m=='vldr' and mm:
            p=pool(i,int(mm.group(2),0))
            if p is None: return fail(i)
            sv[int(mm.group(1))]=p[1]; continue
        if m.startswith('vmov') and re.match(r's\d+, s\d+$',o):
            d,s=[int(x[1:]) for x in o.split(', ')]; sv[d]=sv.get(s); continue
        mm=re.match(r'(r\d+), (r\d+), #(-?0x[0-9a-f]+|-?\d+)$',o)
        if m in('add','sub') and mm and mm.group(2) in rg:
            s,off=rg[mm.group(2)]; k=int(mm.group(3),0); rg[mm.group(1)]=(s,off+(k if m=='add' else -k)); continue
        mm=re.match(r's(\d+), \[(r\d+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$',o)
        if m=='vstr' and mm and mm.group(2) in rg:
            s,off=rg[mm.group(2)]; off+=int(mm.group(3) or '0',0); v=sv.get(int(mm.group(1)))
            if v is None or fl(v) is None or off%4: return fail(i)
            body.append('    %s[%d] = %s;'%(s,off//4,fl(v))); continue
        mm=re.match(r'(r\d+), \{s(\d+), s(\d+), s(\d+)\}$',o)
        if m=='vstmia' and mm and mm.group(1) in rg:
            s,off=rg[mm.group(1)]; lo=int(mm.group(2)); vs=[sv.get(lo+k) for k in range(3)]
            if None in vs or any(fl(v) is None for v in vs) or off%4: return fail(i)
            body.append('    ((Vec3 *)&%s[%d])->Set(%s, %s, %s);'%((s,off//4)+tuple(fl(v) for v in vs))); continue
        if m in('bl','blx','b','bx') and not (m=='bx' and 'lr' in o): return fail(i)
        if m in('ldr','str','strb','ldrb','cmp','tst','beq','bne') : return fail(i)
        if m.startswith('ldm') or m.startswith('stm'): return fail(i)
    if not body: return fail()
    sym='sub_%s_%s'%(mod,row['rev2'].zfill(8)) if mod!='code.bin' else None
    return syms,body
if __name__=='__main__':
    r=gen(sys.argv[1],None)
    if r:
        syms,body=r
        print('\n'.join(sorted(syms))); print('\n'.join(body[:40]))
    else: print('shape not handled')
