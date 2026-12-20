"""g6t705 fltproto (K2, k2_g6t705 census: ours-only 'vcvt.f64.f32 dN, sM [; vmov rA, rB, dN]' in 12 of 300 rows).

The build is hard-float (a float argument travels in s0..s15: game 'vldr s0, [r6, #0x1b4]; bl f').  A draft that
declares the callee  extern "C" T f(...);  passes the same float as a promoted double in r2:r3 / on the stack: every
float call site is meaning-wrong and the integer argument registers after it shift.  protovar/landlint_proto type
such a slot s32 (a float-to-int conversion) or leave the callee alone.  A beam variants module (scout_*: joins by name):
  fpm   every (...) callee whose slot K holds a float expression at EVERY call of the draft gets a typed prototype,
        slot K = f32 (float in a Ghidra draft), the other slots from landlint_proto.arg_type (pointer -> void *,
        else s32); the other (...) callees stay.  The line carries protovar's marker
        '// protovar: shared header include/<mod>/<callee>.h' (landlint_proto.lift_marked moves it to that ONE header).
  fpv   protovar's own typing of the whole draft (pvall) with the float slots of those callees retyped to f32.
A float expression: a float literal (1.5f), a (f32)/(float) cast, an f32/float local or parameter, M2C_FIELD(.., f32 *, ..),
*(float *)p, a call of a callee declared to return f32/float, or + - * / over such operands without a double
literal.  Calls must agree on the argument count and on which slots are float; otherwise the callee is left alone.
  python3 -I tools/g6/scout_g6t705_fltproto.py show FILE
"""
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]

FLIT = re.compile(r"^-?(?:\d+\.\d*|\.\d+|\d+)(?:[eE][-+]?\d+)?[fF]$")
DLIT = re.compile(r"^-?(?:\d+\.\d*|\.\d+)(?:[eE][-+]?\d+)?$")
FRET = re.compile(r'^(?:extern "C" )?(?:static )?(?:f32|float)\s+(\w+)\(', re.M)
MARKED = re.compile(r'^(extern "C" [^\n;{}]*?\b(sub_\w+)\()([^;{}\n]*)(\);[ \t]*// protovar: shared header \S+)$', re.M)


def _strip(e):
    e = e.strip()
    while e.startswith("(") and _span(e, 0) == len(e) - 1:
        e = e[1:-1].strip()
    return e


def _span(e, i):
    """index of the ')' closing the '(' at i (-1: unbalanced)"""
    d = 0
    for k in range(i, len(e)):
        d += e[k] == "("
        d -= e[k] == ")"
        if d == 0:
            return k
    return -1


def _operands(e):
    """top-level operands of + - * / (None when another top-level operator is present)"""
    out, cur, d, prev = [], "", 0, ""
    for k, c in enumerate(e):
        if c in "([":
            d += 1
        elif c in ")]":
            d -= 1
        if d == 0 and c in "+-*/" and prev and prev not in "+-*/(,=<>&|!~%?:" and not (c == "-" and e[k + 1:k + 2] == ">"):
            if cur.rstrip()[-1:] in ("e", "E") and re.search(r"\d\.?\d*[eE]$", cur.rstrip()):
                cur += c
                continue
            out.append(cur)
            cur = ""
            prev = c
            continue
        if d == 0 and c in "<>=&|%?:^" and not (c == ">" and e[k - 1:k] == "-") and not (c == "&" and not prev):
            return None
        cur += c
        if not c.isspace():
            prev = c
    out.append(cur)
    return out


def is_float(e, names, funcs):
    """True: e is a float expression; False: not, or cannot tell"""
    e = _strip(e)
    if not e:
        return False
    ops = _operands(e)
    if ops is None:
        return False
    if len(ops) > 1:
        ops = [_strip(o) for o in ops]
        if any(DLIT.match(o) for o in ops):
            return False
        return any(is_float(o, names, funcs) for o in ops) and all(
            is_float(o, names, funcs) or re.match(r"^-?(?:0[xX][0-9a-fA-F]+|\d+)U?$", o) or re.match(r"^[\w.>\-\[\]]+$", o)
            for o in ops) and not any(DLIT.match(o) for o in ops)
    if e.startswith("-"):
        return is_float(e[1:], names, funcs)
    if FLIT.match(e) and not re.match(r"^-?\d+[fF]$", e) and not e.lower().startswith("0x"):
        return True
    m = re.match(r"^\((f32|float)\)\s*", e)
    if m:
        return True
    if re.match(r"^\w+$", e):
        return e in names
    m = re.match(r"^\*\s*\((?:f32|float) \*\)", e)
    if m:
        return True
    m = re.match(r"^(\w+)\(", e)
    if m and _span(e, m.end() - 1) == len(e) - 1:
        if m.group(1) == "M2C_FIELD":
            return bool(re.search(r",\s*(?:f32|float) \*,[^,]*$", e))
        return m.group(1) in funcs
    return False


def _slot(args, vt, P):
    ts = set()
    for a in args:
        a = a.strip()
        m = re.match(r"^M2C_FIELD\(.*,\s*([\w ]+?)\s*(\*+),[^,]*\)$", a)
        if m and _span(a, a.index("(")) == len(a) - 1:
            ts.add("void*" if len(m.group(2)) > 1 else P.INTS.get(m.group(1), "?"))
        else:
            ts.add(P.arg_type(a, vt))
    if "const char*" in ts:
        return "const char *"
    if "void*" in ts:
        return "void *"
    ts.discard("?")
    return ts.pop() if len(ts) == 1 else "s32"


def float_callees(text):
    """{callee: (decl match, [call args], [float slot flags])} of the (...) callees with a float slot"""
    import landlint_proto as P
    vt = P.var_types(text)
    names = {n for n, t in vt.items() if t in ("f32", "float")}
    funcs = set(FRET.findall(text))
    out = {}
    for m in P.DECL.finditer(text):
        name = m.group(2)
        cs = P.calls(text, name)
        if not cs or len({len(c) for c in cs}) != 1 or not cs[0]:
            continue
        fl = [[is_float(a, names, funcs) for a in c] for c in cs]
        if not any(fl[0]) or any(f != fl[0] for f in fl):
            continue
        out[name] = (m, cs, fl[0])
    return out, vt, P


def _proto(m, cs, fl, vt, P, ft):
    name, mod = m.group(2), m.group(3)
    sig = []
    for k in range(len(fl)):
        t = ft if fl[k] else _slot([c[k] for c in cs], vt, P)
        sig.append(("%sa%d" if t.endswith("*") else "%s a%d") % (t, k))
    folder = "main" if mod in (None, "main") else mod
    return 'extern "C" %s %s(%s); // protovar: shared header include/%s/%s.h' % (
        m.group(1).strip(), name, ", ".join(sig), folder, name)


def variants(text):
    if "(...)" not in text:
        return []
    try:
        fc, vt, P = float_callees(text)
    except Exception:       # noqa: one unreadable draft must not stop a pass
        return []
    if not fc:
        return []
    ft = "f32" if re.search(r"\bf32\b", text) else "float"
    own = text
    for name, (m, cs, fl) in fc.items():
        own = own.replace(m.group(0), _proto(m, cs, fl, vt, P, ft), 1)
    out = [("fpm", own)]
    try:
        import protovar
        pv = protovar.typed(text)
    except Exception:       # noqa
        pv = None
    if pv:
        def fix(mm):
            name = mm.group(2)
            if name not in fc:
                return mm.group(0)
            ps = [p.strip() for p in mm.group(3).split(",")]
            fl = fc[name][2]
            if len(ps) != len(fl):
                return mm.group(0)
            ps = ["%s a%d" % (ft, k) if fl[k] else p for k, p in enumerate(ps)]
            return mm.group(1) + ", ".join(ps) + mm.group(4)
        pv2 = MARKED.sub(fix, pv)
        for name, (m, cs, fl) in fc.items():        # protovar left it alone: our line
            if m.group(0) in pv2:
                pv2 = pv2.replace(m.group(0), _proto(m, cs, fl, vt, P, ft), 1)
        if pv2 not in (text, own):
            out.append(("fpv", pv2))
    return out


if __name__ == "__main__":
    if len(sys.argv) == 3 and sys.argv[1] == "show":
        src = open(sys.argv[2]).read()
        for lab, t in variants(src):
            print("=====", lab)
            import difflib
            print("\n".join(difflib.unified_diff(src.split("\n"), t.split("\n"), lineterm="", n=0)))
    else:
        print(__doc__)
