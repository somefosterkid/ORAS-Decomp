"""storecast (g6t785): the cast on a stored narrow value decides where armcc 4.1 schedules the store.

Measured (grid $G6_ROOT/tmp/g6t785/x7.py; two byte stores after a switch, 'p->fc = K; p->fd = c;'):
    stored value K                       order of the two strb
    u8 / enum / u32 (unsigned, no cast)  source order  (strb fc ; strb fd)
    (char)u32, int, s8 (a signed step)   SWAPPED       (strb fd ; strb fc)
A narrowing / sign change of the stored value is an operation of its own in the compiler's tree: it emits no
instruction (strb stores the low byte either way) but the store that waits for it is scheduled after the next
independent store that needs none. Two stores that both narrow (u32, u32) or both do not (u8, u8) keep source order.
Decompiler drafts mix the two ('*(char *)(p + 0xfc) = (char)param_2;' with a 4-byte param_2 next to a 1-byte
param_3), so the draft's stores come out in another order than the game's with the same instructions
(DllBattle:0x00057564: no cast form helps, widening param_3 to 4 bytes matches).

variants(text) -> [(label, text)] per integer PARAMETER that a 1- or 2-byte store takes (bare or under a cast):
  pw.<name> a 1/2-byte parameter widened to u32 / s32 (the store then narrows like its neighbours)
  pn.<name> a 4-byte parameter narrowed to the store's type, the store's cast dropped
A store keeps the same low bits whatever the width of the value's type; other uses of the parameter are judged by the
compiler (an added uxtb makes the variant worse) and by the meaning guard.
SAMPLE (367 word-equal class rows): 9 candidates, 0 better; by hand 1 match (DllBattle:0x00057564, pw.param_3). The
cast forms themselves (drop the cast / flip its signedness: 106 candidates) changed the code in 5 and never for the
better, so they are not variants. Not worth a bulk run: a rule to know when two adjacent narrow stores are swapped.
  python3 -I tools/g6/storecast.py FILE      # labels      python3 -I tools/g6/storecast.py test
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

N1 = {"u8", "s8", "char", "byte", "sbyte", "undefined1", "undefined", "bool", "uchar"}
N2 = {"u16", "s16", "short", "ushort", "undefined2"}
WIDE = {"int", "uint", "s32", "u32", "undefined4", "long", "ulong"}
SIGNED = {"s8", "sbyte", "s16", "short", "int", "s32", "long"}
MAX_SITES = 6


def param_variants(text, sym, a, e):
    """[(label, new text)]: width of the integer parameters that feed 1/2-byte stores"""
    import cxxmut
    import argorder
    hs = text.rfind("\n", 0, text.rfind(sym, 0, a)) + 1
    head = text[hs:a - 1]
    params = {n: t for n, t in cxxmut.params_of(head) if len(t) == 1}
    b = cxxmut.Body(text[a:e])
    if not b.blocks or not params:
        return []
    use = {}                                    # parameter -> [(store type, cast span or None)]
    for it in b.items:
        if it["kind"] != "simple" or it["decl"]:
            continue
        s = b.s[it["a"]:it["b"]]
        if s.count("=") != 1 or s[-1] != ";":
            continue
        eq = it["a"] + s.index("=")
        lt = argorder.load_type(b, it["a"], eq)
        if lt not in N1 and lt not in N2:
            continue
        r = b.s[eq + 1:it["b"] - 1]
        if len(r) == 1 and r[0] in params:
            use.setdefault(r[0], []).append((lt, None))
        elif len(r) == 4 and r[0] == "(" and r[2] == ")" and (r[1] in N1 or r[1] in N2) and r[3] in params:
            use.setdefault(r[3], []).append((lt, (eq + 1, eq + 4)))
    out = []
    for name, sites_ in use.items():
        ty = params[name][0]
        pat = re.compile(r"\b%s(\s+)%s\b(?=\s*[,)])" % (re.escape(ty), re.escape(name)))
        if len(pat.findall(head)) != 1:
            continue
        if ty in N1 or ty in N2:
            newty, lab, ch = ("s32" if ty in SIGNED else "u32"), "pw", []
        elif ty in WIDE:
            newty, lab = sites_[0][0], "pn"
            ch = [(c[0], c[1], "") for lt, c in sites_ if c]
        else:
            continue
        nb = b.edits(ch) if ch else text[a:e]
        if nb:
            out.append(("%s.%s" % (lab, name), text[:hs] + pat.sub(lambda m: newty + m.group(1) + name, head) + text[a - 1:a] + nb + text[e:]))
    return out[:MAX_SITES]


def _variants(text):
    import argorder
    out, seen = [], {text}
    for sym, a, e in argorder.bodies(text):
        for lab, new in param_variants(text, sym, a, e):
            if new not in seen:
                seen.add(new)
                out.append((lab, new))
    return out


def variants(text):
    try:
        import preludetrim
    except ImportError:
        return _variants(text)
    return [(lab, preludetrim.apply(new)) for lab, new in _variants(text)]


def _test():
    src = ('//! 0x00100000 sub_x\nextern "C" void sub_x(u8 *p, u32 k, u8 c) {\n'
           "    *(char *)(p + 0xfc) = (char)k;\n    *(undefined1 *)(p + 0xfd) = c;\n"
           "    M2C_FIELD(p, s16 *, 0x10) = (s16)(k + 1);\n    x = (char)k;\n"
           "    *(int *)(p + 4) = (int)k;\n    *(u8 *)(p + 8) = (u8)k + 1;\n    *(u8 *)(p + 9) = (char)-k;\n}\n")
    d = dict(_variants(src))
    # c (1 byte, stored bare) can widen, k (4 bytes, stored under a cast into a char store) can narrow
    assert 'sub_x(u8 *p, u32 k, u32 c) {' in d["pw.c"] and "*(undefined1 *)(p + 0xfd) = c;" in d["pw.c"], d["pw.c"]
    assert 'sub_x(u8 *p, char k, u8 c) {' in d["pn.k"] and "*(char *)(p + 0xfc) = k;" in d["pn.k"], d["pn.k"]
    assert sorted(d) == ["pn.k", "pw.c"], sorted(d)
    # the other statements stay: a bare local, a 4-byte store, casts inside an expression
    for v in d.values():
        assert "x = (char)k;" in v and "*(int *)(p + 4) = (int)k;" in v and "= (u8)k + 1;" in v and "= (char)-k;" in v
    # refused: a pointer parameter, a parameter no narrow store takes bare or under one cast
    assert _variants(src.replace("(char)k;\n    *(undef", "g(k);\n    *(undef").replace("u8 c)", "u8 *c)")) == []
    print("storecast: tests ok")


if __name__ == "__main__":
    if sys.argv[1:] == ["test"]:
        _test()
    else:
        for lab, new in variants(Path(sys.argv[1]).read_text(encoding="utf-8", errors="replace")):
            print(lab)
