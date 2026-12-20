"""g6t952: a draft that writes a data address as a plain number (the game's pool word is a relocation) gets the typed address.

  constlit.py ROW...|--file LIST [--write DIR] [--keep]   try every literal of the row's best draft; print words before/after
A literal L stored as '*p = L;', 'M2C_FIELD(a, s32 *, off) = L;', 'x[i] = L;' or via 'int kN = L;' becomes the table
'data_<Mod>_<L>' declared once in include/gdata/vtlit/<Mod>.h as 'extern "C" const VtblFn data_..[];' (type: gdata/VtblPtr.h),
and the store's pointee type becomes VtblPtr. Only a candidate that lowers the judged words is kept. No game bytes."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, re, os, tempfile, json
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ROOT = HERE.parent.parent
BEST = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "cache/sweep/best"
LIT = re.compile(r"(?<![\w.])0x([0-9a-fA-F]{4,8})(?![\w.])")


VT = set()


def name(mod, v):
    return "data_%s_%08X" % (mod, v) if mod != "main" else "data_%08X" % v


def candidates(text):
    body = [i for i, l in enumerate(text.split("\n")) if not l.startswith(("//", "#"))]
    seen = []
    for m in LIT.finditer(text):
        v = int(m.group(1), 16)
        ls = text.rfind("\n", 0, m.start()) + 1
        line = text[ls:text.find("\n", m.start())]
        if line.startswith(("//", "#")) or v < 0x1000 or v in seen:
            continue
        seen.append(v)
    return seen


def rewrite(text, v, mod, v14=None):
    """text with every store of literal v retyped to the table address, or None"""
    h = "0x%X" % v
    lit = r"0x%s\b" % ("%x" % v)
    nm = name(mod, v if v14 is None else v14)
    t, n = text, 0
    L = r"(?i:%s)" % lit
    # M2C_FIELD(a, s32 *, off) = L;
    t, k = re.subn(r"M2C_FIELD\(([^;=]+?), (?:s32|u32|int|undefined4) ?\*, ([^;=]+?)\) = %s;" % L, r"M2C_FIELD(\1, VtblPtr *, \2) = %s;" % nm, t); n += k
    # *p = L;  and  *(T *)p = L;
    t, k = re.subn(r"^(\s*)\*(\w+) = %s;" % L, r"\1*(VtblPtr *)\2 = %s;" % nm, t, flags=re.M); n += k
    t, k = re.subn(r"^(\s*)\*\((?:s32|u32|int|undefined4) ?\*\)(\w+) = %s;" % L, r"\1*(VtblPtr *)\2 = %s;" % nm, t, flags=re.M); n += k
    t, k = re.subn(r"^(\s*)(\w+)\[(\w+)\] = %s;" % L, r"\1((VtblPtr *)\2)[\3] = %s;" % nm, t, flags=re.M); n += k
    t, k = re.subn(r"^(\s*)(\w+)->(m_\w+) = %s;" % L, r"\1*(VtblPtr *)&\2->\3 = %s;" % nm, t, flags=re.M); n += k
    # hoisted:  int kN = L;  ... M2C_FIELD(a, s32 *, off) = kN;
    for m in list(re.finditer(r"^(\s*)(?:s32 const &|int|s32|u32|u16|undefined4) (\w+) = %s;" % L, t, flags=re.M)):
        kv = m.group(2)
        t2, k = re.subn(r"M2C_FIELD\(([^;=]+?), (?:s32|u32|int|undefined4) ?\*, ([^;=]+?)\) = %s;" % kv, r"M2C_FIELD(\1, VtblPtr *, \2) = %s;" % nm, t)
        if k:
            t = t2.replace(m.group(0), "", 1) if len(re.findall(r"\b%s\b" % kv, t2)) == 1 else t2.replace(m.group(0), "%s// (hoisted %s)" % (m.group(1), kv), 1) if False else t2
            n += k
    if not n:
        return None
    inc = '#include "gdata/vtlit/%s.h"\n' % mod
    if inc not in t:
        t = t.replace('#include "types.h"\n', '#include "types.h"\n' + inc, 1)
    return t


def judge(where, text, td, tag):
    import regtrace
    return regtrace.judge_text(where, text, td, tag)[0]


def header(mod, names):
    p = ROOT / "include/gdata/vtlit" / (mod + ".h")
    have = set(re.findall(r"data_\w+(?=\[\])", p.read_text())) if p.exists() else set()
    allv = sorted(have | set(names))
    g = "INCLUDE_GDATA_VTLIT_%s_H" % mod.upper()
    s = "// vtable-like code-pointer tables the drafts store as object first words (tools/g6/constlit.py, g6t952): addresses only\n#ifndef %s\n#define %s\n\n#include \"gdata/VtblPtr.h\"\n\n" % (g, g)
    s += "".join('extern "C" const VtblFn %s[];\n' % n for n in allv) + "\n#endif\n"
    p.write_text(s)


def main():
    a = sys.argv[1:]
    rows = open(a[a.index("--file") + 1]).read().split() if "--file" in a else [x for x in a if not x.startswith("--")]
    out = Path(a[a.index("--write") + 1]) if "--write" in a else None
    import honest
    global VT
    VT = honest.vtable_symbols()
    res = {}
    for w in rows:
        mod = w.split(":")[0] if ":" in w else "main"
        p = BEST / (w.replace(":", "_") + ".cpp")
        if not p.exists():
            print(w, "nobest"); continue
        t = p.read_text()
        with tempfile.TemporaryDirectory(dir=os.environ.get("TMPDIR", f"{_G6_ROOT}/tmp")) as td:
            w0 = judge(w, t, td, "a")
            if w0 is None:
                print(w, "basefail"); continue
            best = None
            import match
            image = match.locate(w)[0]
            cand = []                       # (v, v14, text rewritten for v alone)
            for v in candidates(t):
                v14 = match.untranslate(image, v)
                if name(mod, v14) in VT:        # a vtable: its class ctor/dtor rewrite is vtdtor/ctorgen's (honest.py: vtable)
                    continue
                t2 = rewrite(t, v, mod, v14)
                if t2 is not None:
                    cand.append((v, v14))
            best = None
            tries = ([cand] if len(cand) > 1 else []) + [[c] for c in cand]
            for sub in tries:
                t2 = t
                for v, v14 in sub:
                    t2 = rewrite(t2, v, mod, v14) or t2
                header(mod, [name(mod, v14) for v, v14 in sub])
                w1 = judge(w, t2, td, "b")
                if w1 is not None and w1 < w0 and (best is None or w1 < best[0]):
                    best = (w1, t2, sub[0][1])
        if best:
            print(w, "BETTER", w0, "->", best[0], "%X" % best[2])
            if out:
                (out / (w.replace(":", "_") + ".cpp")).write_text(best[1])
        else:
            print(w, "none", w0)


if __name__ == "__main__":
    main()
