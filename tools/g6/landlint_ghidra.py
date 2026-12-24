"""landlint_ghidra.py (g6t120): Ghidra-style drafts (extern "C" ... f(u8 *param_1) { *(T *)(param_1 + K) ... }) -> the
M2C_FIELD template form, so that landlint_m2c builds the per-function Arg structs from them (rawoff for Ghidra text).
Only paren-free deref chains *(T *)(X + K) with X a variable are converted; anything else is left as written (and the
function then fails the lint/compile as before)."""
import re

TYMAP_OK = re.compile(r"^(?:undefined[1248]?|u?int|byte|char|u?short|ushort|ulong|code|void|float|u8|s8|u16|s16|u32|s32|f32)(?: \*+)$")
DEREF = re.compile(r"\*\(((?:[A-Za-z_]\w*) \*+)\)\((?:\((?:int|uint|undefined4)\))?(\w+|@\d+@)(?: \+ (0[xX][0-9A-Fa-f]+|\d+))?\)")
# g6t866: hand drafts open the body on the signature line ("...) {"): 45 of 71 raw_offset hand matches never reached rawoff
FN = re.compile(r'^extern "C" ([^\n(]*?)(\w+)\(([^)\n]*)\)[ \t]*\n?\{[ \t]*\n(.*?)^\}\n', re.M | re.S)


# g6t238: a base declared as a pointer to a wider element (u32 *param_1): Ghidra's p + K / p[K] count elements, not
# bytes; (int)p + K counts bytes.  The byte offset of the field is K * sizeof(element).
ESZ = {"u8": 1, "s8": 1, "char": 1, "byte": 1, "undefined": 1, "undefined1": 1, "u16": 2, "s16": 2, "short": 2,
       "ushort": 2, "undefined2": 2, "u32": 4, "s32": 4, "int": 4, "uint": 4, "ulong": 4, "undefined4": 4, "float": 4,
       "f32": 4}
PDECL = re.compile(r"(?:^|[(,;{\n])\s*(?:const\s+)?(%s)\s*\*\s*(\w+)\s*(?=[,;)=])" % "|".join(sorted(ESZ, key=len, reverse=True)))


def elem_types(sig, body):
    out = {}
    for m in PDECL.finditer("(" + sig + ")\n" + body):
        out.setdefault(m.group(2), set()).add(m.group(1))
    return {k: next(iter(v)) for k, v in out.items() if len(v) == 1}


INDEX = False   # g6t778: index-only bases (landlint fix turns it on for host64-refused drafts only: on raw_offset drafts it lost matches)

def convert_body(body, sig=""):
    table = {}
    et = elem_types(sig, body)
    bases = {m.group(2) for m in DEREF.finditer(body)}
    # g6t778: a wide-element parameter reached ONLY by index / bare deref (u32 *param_1: *param_1 = ((int)vtbl);
    # param_1[1] = 0;) gets the same field form; a pointer value stored into it (Ghidra's (int)X cast) is a void * field
    for v in sorted(k for k, t in et.items() if ESZ[t] > 1 and k not in bases and INDEX):
        if not re.search(r"(?<![\w.>])%s\[(?:0[xX][0-9A-Fa-f]+|\d+)\]|(?<![\w)\]])\*%s\b(?!\s*(?:[\[(.]|->))" % (re.escape(v), re.escape(v)), body):
            continue
        body = re.sub(r"(?<![\w)\]])\*%s\b(?!\s*(?:[\[(.]|->))" % re.escape(v), lambda m, v=v: "%s[0]" % v, body)
        body = re.sub(r"(?<![\w.>])%s\[(0[xX][0-9A-Fa-f]+|\d+)\] = \(\((?:int|uint|u32)\)(\w+)\);" % re.escape(v),
                      lambda m, v=v: "*(void **)(%s + %d) = %s;" % (v, int(m.group(1), 0), m.group(2)), body)
        bases.add(v)
    for v in sorted(bases):
        if et.get(v) and ESZ[et[v]] > 1:     # p[K] on a base that is also reached at a typed offset: the same field form
            body = re.sub(r"(?<![\w.>])%s\[(0[xX][0-9A-Fa-f]+|\d+)\]" % re.escape(v),
                          lambda m, v=v: "*(%s *)(%s + %d)" % (et[v], v, int(m.group(1), 0)), body)
    def rep(m):
        ty, base, off = m.group(1), m.group(2), m.group(3) or "0"
        if not TYMAP_OK.match(ty):
            return m.group(0)
        if not re.match(r"\*\([^()]*\)\(\((?:int|uint|undefined4)\)", m.group(0)) and et.get(base) and ESZ[et[base]] > 1:
            off = "0x%X" % (int(off, 0) * ESZ[et[base]])
        i = len(table) + 1
        table[i] = "M2C_FIELD(%s, %s, %s)" % (base, ty, off)
        return "@%d@" % i
    prev = None
    while prev != body:
        prev = body
        body = DEREF.sub(rep, body)
    if not table:
        return None
    for _ in range(40):
        nb = re.sub(r"@(\d+)@", lambda m: table[int(m.group(1))], body)
        if nb == body:
            break
        body = nb
    return body


SBDECL = re.compile(r"^([ \t]*)\{ ((?:u8|s8|int|uint|u32|s32) ?\*?\s*sb\d+ = [^;\n]+;) ?(.*?)( \})?$", re.M)


def sb_split(body):
    """g6t313: subbase's block-scoped sub-object base ({ u8 *sb0 = p + K; stmts }) on lines of its own, so the declaration
    reads like any v = p + K (landlint_m2c types v as the sub-object embedded at p + K, a nested struct of the owner)"""
    def rep(m):
        ind, decl, rest, close = m.group(1), m.group(2), m.group(3), m.group(4)
        out = ["%s{" % ind, "%s  %s" % (ind, decl)]
        if rest.strip():
            out.append("%s  %s" % (ind, rest.strip()))
        if close:
            out.append("%s}" % ind)
        return "\n".join(out)
    body = SBDECL.sub(rep, body)
    return re.sub(r"^([ \t]*)(\S.*;) \}$", lambda m: m.group(1) + m.group(2) + "\n" + m.group(1) + "}", body, flags=re.M)


def to_m2c(text):
    out, last, n = [], 0, 0
    for m in FN.finditer(text):
        b = convert_body(sb_split(m.group(4)) if "sb0 = " in m.group(4) else m.group(4), m.group(3))
        if b is None:
            continue
        out.append(text[last:m.start()])
        out.append('extern "C" %s%s(%s) {\n%s}\n' % (m.group(1), m.group(2), m.group(3), b))
        last = m.end(); n += 1
    out.append(text[last:])
    return "".join(out), n


# g6t238: a residual raw read *(u32 *)((u8 *)p + K) on a parameter that already has its layout type (Unk_X *p) and
# whose header declares a same-width scalar field m_K: the field itself (rawoff left these when the read sat in a
# call argument).  32-bit reads accept either signedness (same ldr); narrower reads need the exact field type.
RESID = re.compile(r"\*\(((?:[us](?:8|16|32))|int|uint) \*\)\(\(u8 \*\)(\w+) \+ (0[xX][0-9A-Fa-f]+|\d+)\)")
W32 = {"u32", "s32", "int", "uint"}


def residual(text, root):
    incs = re.findall(r'^#include "([^"]+)"', text, re.M)
    def field(v, off):
        d = re.search(r"\b(Unk_\w+) \*%s\b" % re.escape(v), text)
        if not d:
            return None
        for h in incs:
            if h.endswith("/" + d.group(1) + ".h") or h == d.group(1) + ".h":
                try:
                    ht = (root / "include" / h).read_text()
                except OSError:
                    return None
                m = re.search(r"^\s*(\w+)\s+m_%x;" % off, ht, re.M)
                return m.group(1) if m else None
        return None
    def rep(m):
        ft = field(m.group(2), int(m.group(3), 0))
        if ft and (ft == m.group(1) or (ft in W32 and m.group(1) in W32)):
            return "%s->m_%x" % (m.group(2), int(m.group(3), 0))
        return m.group(0)
    return RESID.sub(rep, text)


# g6t1176: 28 held drafts (5.1 KB) keep a byte pointer only to cast it: u8 *t; t = f(); t_c = (Unk_X *)t;  The variable
# is that object: it gets the type, the cast goes.  A variable with any byte use (t + 4, t[4], *t) or two types stays.
ALIAS = re.compile(r"\(\s*((?:Unk|Btl)\w*) \*\s*\)\s*\(?\s*(\w+)\b(?!\s*(?:\[|->|\.|\(|[+*/%-]))\s*(\)?)")


def typed_alias(text, rets):
    """(new text, variables retyped); rets(callee) -> its declared result type: only a call returning u8 * / void * is
    given the cast to the object's type"""
    n = 0
    types = {}
    for m in ALIAS.finditer(text):
        types.setdefault(m.group(2), set()).add(m.group(1))
    for v, ts in sorted(types.items()):
        d = re.compile(r"(?<![\w*])u8 \*\s*%s\b(?=\s*[;,=)])" % re.escape(v))
        if len(ts) != 1 or len(d.findall(text)) != 1:
            continue
        ty = next(iter(ts)); body = d.sub("", text)
        if re.search(r"(?<![\w.>])%s\s*(?:\[|[+-]|\+\+|->)|\*\s*%s\b|[+-]\s*%s\b" % ((re.escape(v),) * 3), body):
            continue
        new = re.sub(r"\(\s*%s \*\s*\)\s*(?:\(\s*%s\s*\)|%s\b)" % (ty, re.escape(v), re.escape(v)), v, text)
        ok = True
        def call(m):
            nonlocal ok
            r = rets(m.group(2))
            if r is None or r.replace(" ", "") not in ("u8*", "void*"):
                ok = ok and r is not None and r.replace(" ", "") == ty + "*"
                return m.group(0)
            return "%s(%s *)%s(" % (m.group(1), ty, m.group(2))
        new = re.sub(r"((?<![\w.>])%s = )(\w+)\(" % re.escape(v), call, new)
        if ok and new != text:
            text = d.sub("%s *%s" % (ty, v), new); n += 1
    return text, n
