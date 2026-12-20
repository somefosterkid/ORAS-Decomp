"""scout_g6t456_vfp (g6t456): VFP-shape recipes as a beam module (tools/g6/vfpshape.py classes).

vfpshape over the 2.7k float best drafts: the largest mechanical class is a float passed to a variadic callee
(extern "C" R f(...)): ours promotes it to double (vcvt.f64.f32 + vmov rX, rY, dN / vstr d, [sp]) where the game
passes s0 hard-float (234 rows with no double in the game), and the knock-on shapes (the game keeps the float in
s16/s17 across the call: vpush {d8}, vmov.f32 sN, sM; ours reloads or moves it through core registers).
calleeproto (g6t357) types such callees, but only at draft time (a best draft older than it, or a twin/variant
child, keeps (...)); vfpproto (g6t351) ran once as a rescore. Neither is a beam module, so this module offers
both on drafts that call a (...) callee and use float:
  cp_typed             calleeproto.variants' parameter typing (950-row trial: 3 better / 29 equal / 47 worse, +20
                       words; cpret 0 better of 56; vfpproto's variants 5 better / 167 worse at 115 ms a draft:
                       dropped. A typed float parameter alone rarely helps: the game's caller also keeps the float in
                       s16/s17 across calls, which the draft's data flow decides)
  fltlit               every unsuffixed decimal literal of a float draft gets 'f' (armcc --fpmode=fast narrows
                       x*0.1 itself, but not '(int)(x * 0.7)': vcvt.f64.f32 + vmul.f64 + vcvt.s32.f64); only when
                       the draft has no 'double'
  pool                 poolglob's rewrites (g6t369/g6t370: a literal-pool word read as a global -> its value or
                       object) as a beam module and draft rule (poolglob was a one-off --offer); its CRO data_X fix (a
                       module-less data_X is the module's word) landed the same day from g6t446. Fires on any draft.
  python3 -I tools/g6/scout_g6t456_vfp.py WHERE...     # print the variants' labels
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]

VARIADIC = re.compile(r'(?m)^extern "C" [^\n;(]*\b(?:sub|FUN)_\w+\(\.\.\.\);')
FLOATY = re.compile(r"\b(?:float|f32)\b")
DLIT = re.compile(r"(?<![\w.])(\d+\.\d*(?:[eE][-+]?\d+)?|\d+[eE][-+]?\d+)(?![\w.])")


def _strip_comments(text):
    return re.sub(r"//[^\n]*|/\*.*?\*/", lambda m: " " * len(m.group(0)), text, flags=re.S)


def fltlit(text):
    """unsuffixed decimal literals -> float literals, in a float draft with no double"""
    if not FLOATY.search(text) or re.search(r"\b(?:double|f64)\b", text):
        return text
    clean = _strip_comments(text)
    out, last = [], 0
    for m in DLIT.finditer(clean):
        i = m.start()
        # skip string literals and preprocessor lines
        ls = clean.rfind("\n", 0, i) + 1
        line = clean[ls:clean.find("\n", i) if clean.find("\n", i) >= 0 else len(clean)]
        if line.lstrip().startswith("#") or clean.count('"', ls, i) % 2:
            continue
        out.append(text[last:m.end()] + "f")
        last = m.end()
    return "".join(out) + text[last:] if out else text


def variants(text):
    out, seen = [], {text}
    if not FLOATY.search(text):
        t = pool(text)
        return [("pool", t)] if t != text else out
    if VARIADIC.search(text):
        try:
            import calleeproto
            vs = calleeproto.variants(text)
        except Exception:   # noqa: a helper's failure only drops its variants
            vs = []
        for lab, t in vs:
            if lab == "cp_typed" and t not in seen:
                seen.add(t)
                out.append((lab, t))
    t = fltlit(text)
    if t not in seen:
        seen.add(t)
        out.append(("fltlit", t))
    t = pool(text)
    if t not in seen:
        out.append(("pool", t))
    return out


MARK = re.compile(r"(?m)^//! (?:\S+) (?:sub|FUN)_(\w+?)_([0-9A-Fa-f]{8})\b")


def pool(text):
    """poolglob's rewrites in turn (pool word -> its value / object, deref, const, level) on the draft's own row"""
    m = MARK.search(text)
    if not m or "data_" not in text:
        return text
    mod = "code.bin" if m.group(1) == "main" else m.group(1)
    where = ("0x" if mod == "code.bin" else mod + ":0x") + m.group(2).upper()
    try:
        import collections
        import poolglob
        st = collections.Counter()
        st["_lv"] = {}
        cur = text
        for f in (lambda t: poolglob.rewrite(mod, t, st), lambda t: poolglob.rewrite(mod, t, st, True, where),
                  lambda t: poolglob.rewrite_const(mod, t, st, where), lambda t: poolglob.rewrite_level(mod, where, t, st)):
            t2 = f(cur)
            if t2 is not None:
                cur = t2
        return cur
    except Exception:   # noqa: no variant when the game words cannot be read
        return text


def test():
    a = 'extern "C" int f(float x) { return (int)(x * 0.7); } // 1.5\n'
    assert fltlit(a) == 'extern "C" int f(float x) { return (int)(x * 0.7f); } // 1.5\n', fltlit(a)
    assert fltlit("double d = 0.5; float x;") == "double d = 0.5; float x;"
    assert fltlit("float x = 1.0f + 2e3 + a[1];") == "float x = 1.0f + 2e3f + a[1];"
    assert fltlit('float x; puts("1.5");') == 'float x; puts("1.5");'
    print("scout_g6t456_vfp test ok")


if __name__ == "__main__":
    if sys.argv[1:] == ["--test"]:
        test()
        sys.exit(0)
    import csv
    best = {r["where"]: r for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv"), delimiter="\t")}
    for w in sys.argv[1:]:
        t = open(best[w]["path"]).read()
        print(w, [lab for lab, _ in variants(t)])
