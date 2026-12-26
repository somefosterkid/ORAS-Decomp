"""callret.py (g6t7535): two moves read off the expert finishes of g6t7532. Text edits with a plain sign; a draft without it costs nothing.
  protoflip  one local prototype changes between void and s32 (a temp after the call in r0 or r1), only where the callee
             proves it: the types src/include state for it, else its own code and its callers; also one function-pointer cast
  foldbase   a hand-written split base (p = obj + K) is folded back into the accesses that use it"""
import re
import subprocess
from pathlib import Path

KINDS = ("protoflip", "foldbase")
ROOT = Path(__file__).resolve().parents[2]

DECL = re.compile(r'(?m)^(extern (?:"C" )?)((?:const )?(?:unsigned |signed |struct )?\w+(?: ?\*+)? ?)(\w+)(\([^;{}]*\);)')
FPTR = re.compile(r"\b(void|s32|u32|bool|int)( ?\(\*{1,2}\)\()")


COND='(eq|ne|hs|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|cs|cc)?'
def writes_r0(m,a):
    if re.match(r'(str|cmp|cmn|tst|teq|push|stm|vstr|vcmp|vpush|vstm|pld|nop)',m): return False
    if m.startswith(('pop','ldm')): return bool(re.search(r'\br0\b',a.split('{')[-1]))
    return a.startswith('r0,') or a=='r0' or bool(re.match(r'(umull|smull|umlal|smlal)',m) and re.match(r'[^,]+, r0,|r0,',a))
def reads_r0(m,a):
    p=[x.strip() for x in a.split(',')]
    if re.match(r'(str|cmp|cmn|tst|teq|vstr)',m): return bool(re.search(r'\br0\b',a))
    return any(re.search(r'\br0\b',x) for x in p[1:])
def code(sym, image):
    import importmap
    import match
    import functable
    mm=re.fullmatch(r'sub_(?:(main|\w+?)_)?([0-9A-F]{8})',sym)
    if mm:
        where=('0x%s'%mm[2]) if mm[1] in (None,'main') else '%s:0x%s'%(mm[1],mm[2])
        try: image,addr,key=match.locate(where)
        except (Exception,SystemExit): return None
    else:
        w=match.symbol_address(sym,image)
        if w is None or w[0] and w[0] not in (image.name,image.name[:-4]): return None
        key=w[1]&~1; addr=image.translate(key)
    mod=image.name[:-4] if image.name.endswith('.cro') else image.name
    e=functable.table()[mod].get(key)
    if not e: return None
    if mm and mm[1] not in (None,'main') and image.bytes(addr,4)==bytes.fromhex('04f01fe5'):
        got=importmap.resolve_main(mod,key)
        if got and got[2] is not None:
            m2=got[0][:-4] if got[0].endswith('.cro') else got[0]
            return code('sub_%s_%08X'%('main' if m2 in ('','main','code.bin') else m2,got[2]),image)
    ins=match.disasm(image.bytes(addr,image.translate_end(e[0])-addr),addr,False,skipdata=True)
    return (addr,ins,image) if ins else None
def landed(sym):
    out=set()
    p=subprocess.run(['grep','-rhE',r'\b%s\b *\('%sym,str(ROOT/'src'),str(ROOT/'include')],capture_output=True,text=True).stdout
    for l in p.splitlines():
        m=re.match(r'(?:extern (?:"C" )?|static )?(?:const )?([\w:]+(?: *\*+)?) *\b%s\('%sym,l.strip())
        if m and m[1] not in ('return','extern'): out.add(m[1].replace(' ',''))
    return out
def paths(addr,ins):
    """per return path: did it set r0 (True), not (False); a tail or last call counts as 'call'"""
    res=set(); seen=set()
    if min(ins)>=addr: ins={k-addr:v for k,v in ins.items()}
    st=[(min(ins),'no')]
    while st:
        o,s=st.pop()
        if o not in ins: res.add('tail' if s=='no' else s); continue
        if (o,s) in seen: continue
        seen.add((o,s))
        t=ins[o].split(';')[0]; m,_,a=t.partition(' ')
        if re.fullmatch('bl'+COND,m) or re.fullmatch('blx'+COND,m): st.append((o+4,'call')); continue
        cond=bool(re.search(COND.replace(')?',')')+'$',m)) if m.startswith(('bx','b','pop','mov','ldr','ldm','add','sub','mvn','and','orr','rsb')) else False
        if writes_r0(m,a):
            if cond: st.append((o+4,s))
            if 'pc' not in a: st.append((o+4,'set')); continue
            res.add('set'); continue
        ret = (m.startswith('bx') and a=='lr') or (m.startswith(('pop','ldm')) and 'pc' in a) or (m.startswith('ldr') and a.startswith('pc,') and 'sp' in a)
        if ret:
            res.add(s)
            if cond: st.append((o+4,s))
            continue
        bm=re.fullmatch('b'+COND,m)
        if bm:
            tgt=int(a.lstrip('#'),0)-addr if a.startswith('#') else None
            if tgt is not None and tgt in ins: st.append((tgt,s))
            else: res.add('tail')
            if bm[1]: st.append((o+4,s))
            continue
        st.append((o+4,s))
    return res
_CALLS = {}


def callers_read(target, image):
    """(call sites in this image that read r0 before writing it, all call sites)"""
    import functable
    import match
    mod = image.name[:-4] if image.name.endswith(".cro") else image.name
    if mod not in _CALLS:
        sites = _CALLS[mod] = {}
        for a, e in functable.table()[mod].items():
            try:
                s0 = image.translate(a)
                raw = image.bytes(s0, image.translate_end(e[0]) - s0)
            except Exception:   # noqa
                continue
            for i in range(0, len(raw) - 3, 4):
                if raw[i + 3] == 0xEB:
                    off = int.from_bytes(raw[i:i + 3], "little")
                    off -= (off >> 23) << 24
                    sites.setdefault(s0 + i + 8 + off * 4, []).append((s0 + i, raw[i + 4:i + 48]))
    r = 0
    for at, after in _CALLS[mod].get(target, []):
        for j in range(0, len(after) - 3, 4):
            x = match.disasm(after[j:j + 4], at + 4 + j, False)
            if not x:
                break
            m, _, ar = list(x.values())[0].partition(" ")
            if reads_r0(m, ar):
                r += 1
                break
            if writes_r0(m, ar) or m.startswith(("bl", "bx", "pop")) or m == "b":
                break
    return r, len(_CALLS[mod].get(target, []))


def called_at(sym, image):
    """the address the module's own calls of sym go to (a veneer, not the code.bin function behind it)"""
    import match
    mm = re.fullmatch(r"sub_(?:(main|\w+?)_)?([0-9A-F]{8})", sym)
    if mm:
        w = "0x%s" % mm[2] if mm[1] in (None, "main") else "%s:0x%s" % (mm[1], mm[2])
        got = match.locate(w)
        return got[1] if got[0].name == image.name else None
    w = match.symbol_address(sym, image)
    return image.translate(w[1] & ~1) if w and (not w[0] or w[0] in (image.name, image.name[:-4])) else None


def proven(where, sym, new):
    """may the callee's return type be `new` for every user; False when nothing says so"""
    import match
    try:
        image = match.locate(where)[0]
        types = landed(sym)
        if len(types) == 1:
            return (types == {"void"}) == (new == "void")
        c, at = code(sym, image), called_at(sym, image)
        if not c or at is None:
            return False
        p = paths(c[0], c[1])
        r, _ = callers_read(at, image)
    except (Exception, SystemExit):     # noqa: a probe row, a symbol of no image
        return False
    if new == "void":
        return r == 0 and bool(p & {"no", "call"})
    return "no" not in p and ("set" in p or r > 0)


def protoflip(text, where):
    for x in DECL.finditer(text):
        if len(re.findall(r"\b%s\b" % x[3], text)) < 2:
            continue
        t = x[2].strip()
        new = "s32" if t == "void" else "void"
        if not proven(where, x[3], new):
            continue
        yield "protoflip %s %s->%s" % (x[3], t, new), text[:x.start(2)] + new + " " + text[x.end(2):]
    for i, x in enumerate(FPTR.finditer(text)):
        new = "s32" if x[1] == "void" else "void"
        yield "protoflip fptr%d ->%s" % (i, new), text[:x.start(1)] + new + text[x.end(1):]


BASE = re.compile(r"(?m)^[ \t]*(?:(?:u8|s8|char|void) *\* *)?(\w+) *= *(?:\((?:u8|s8|char|void) *\*\) *)?"
                  r"(?:&M2C_FIELD\(([\w\.>-]+), *(?:u8|s8|char|s32|u32|s16|u16) *\*, *(0x[0-9A-Fa-f]+|\d+)\)|\(?([\w\.>-]+) *\+ *(0x[0-9A-Fa-f]+)\)?) *;[ \t]*\n")


def foldbase(text):
    for x in BASE.finditer(text):
        p, obj, k = x[1], x[2] or x[4], int(x[3] or x[5], 0)
        if not re.search(r"\b(?:u8|s8|char|void) *\* *%s\b" % p, text) or p == obj:
            continue
        t = text[:x.start()] + text[x.end():]
        t = re.sub(r"(?m)^[ \t]*(?:u8|s8|char|void) *\* *%s *;[ \t]*\n" % p, "", t)
        ty = re.search(r"\b(u8|s8|char|void) *\* *%s\b" % p, text)[1]
        t = re.sub(r"M2C_FIELD\(%s, *([^,()]+(?:\([^()]*\)[^,()]*)*), *(0x[0-9A-Fa-f]+|-?\d+)\)" % p,
                   lambda y: "M2C_FIELD(%s, %s, 0x%X)" % (obj, y[1], k + int(y[2], 0)), t)
        if ty in ("u8", "s8", "char"):
            t = re.sub(r"\b%s\[(0x[0-9A-Fa-f]+|\d+)\]" % p, lambda y: "M2C_FIELD(%s, %s *, 0x%X)" % (obj, ty, k + int(y[1], 0)), t)
        if not re.search(r"\b%s\b" % p, t):
            yield "foldbase %s" % p, t


def texts(kind, row, st):
    where = getattr(row, "where", None) or getattr(row, "item", {}).get("where")
    if kind == "foldbase":
        got = foldbase(st.text)
    else:       # without the row's name no callee is proven: only the pointer casts
        got = protoflip(st.text, where or "")
    return [v for v in got if v[1] != st.text][:24]
