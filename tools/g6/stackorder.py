"""stackorder (g6t375): frame layout of big VFAR drafts by declaration order of the stack locals.

g6t375 diagnosis (vfartax fine causes, 35 VFAR giants >= 4 KB + 60 sampled 1-4 KB): after "no compiling draft",
the top cause is 'stack' (sp-relative loads/stores: every [sp, #N] word differs when an object sits at another
frame offset). The drafts already carry the game's frame in their names (Ghidra local_30 / auStack_c4 / uStack_2c:
distance below the entry sp; m2c sp10: sp offset), but declare them grouped by type, and armcc places the stack
objects by declaration order. Variants (a variant source for farfix.rescore like stackobj):
  asc   the stack-named declarations of each function body re-sorted so the game's lowest-addressed slot is first
  desc  the reverse
Only the declaration lines move (each keeps its own text; other declarations keep their lines); no code changes.
  python3 -I tools/g6/stackorder.py WHERE...                    # show the variant diffs of a bestof row
  python3 -I tools/g6/stackorder.py --test
  python3 -I tools/g6/stackorder.py --rescore [--far] [--limit=N] [--jobs=N] [WHERE...]
Measured (g6t375, local nice 19, 12 judge workers, 35 giants + 60 sampled 1-4 KB VFAR): 52 drafts got a variant, all
'desc' (the drafts are already declared low address first, so 'asc' never differs), 3 closer by 4 words, 3 kept;
29.9 s. Negative result: the frame offsets come from scalars armcc keeps in registers / objects the draft lacks
(stackobj.py), not from declaration order.
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN = "stackorder"
LABEL = "sord"
DECL = re.compile(r"^[ \t]+(?:const )?\w+(?: \w+)*?[ \t*]+((?:local|[a-zA-Z]{1,5}Stack)_([0-9a-f]+)|sp([0-9A-F]+))"
                  r"(?:[ \t]*\[[^\]\n]*\])*[ \t]*;[ \t]*$")


def _spans(text):
    import stackobj
    return stackobj._func_spans(text)


def _addr(m):
    """sort key: low address first (Ghidra: bigger number = lower; m2c spN: bigger N = higher)"""
    if m.group(2) is not None:
        return -int(m.group(2), 16)
    return int(m.group(3), 16)


def reorder(text, desc=False):
    out, last = [], 0
    for a, b in _spans(text):
        body = text[a:b]
        lines = body.split("\n")
        idx, keys = [], []
        for i, ln in enumerate(lines):
            m = DECL.match(ln)
            if m:
                idx.append(i)
                keys.append(_addr(m))
            elif idx and ln.strip() and not re.match(r"^[ \t]+[\w:<>]+[\w \t*:<>,\[\]]*;[ \t]*$", ln):
                break       # end of the declaration block (first statement)
        if len(idx) < 2:
            continue
        order = sorted(range(len(idx)), key=lambda k: keys[k], reverse=desc)
        new = list(lines)
        for slot, k in zip(idx, order):
            new[slot] = lines[idx[k]]
        out.append(text[last:a])
        out.append("\n".join(new))
        last = b
    out.append(text[last:])
    return "".join(out)


EDITS = [("asc", lambda t: reorder(t)), ("desc", lambda t: reorder(t, True))]


def variants(text):
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except Exception:       # noqa: a draft the light parser does not follow
            continue
        if new in seen:
            continue
        seen.add(new)
        out.append((LABEL + lab, new))
    return out


def selftest():
    t = ("extern \"C\" void f(int *p)\n{\n  int iVar1;\n  undefined1 auStack_c4 [24];\n  float local_30;\n"
         "  u32 uStack_2c;\n  int x;\n\n  iVar1 = 0;\n  g(auStack_c4, &local_30, &uStack_2c);\n}\n")
    a = reorder(t)
    assert a.index("auStack_c4") < a.index("local_30") < a.index("uStack_2c;"), a
    d = reorder(t, True)
    assert d.index("uStack_2c;") < d.index("local_30;") < d.index("auStack_c4 ["), d
    assert d.split("\n")[2] == "  int iVar1;" and "  int x;" in d
    m = "void g(void)\n{\n    s32 sp10;\n    s32 sp8;\n    s32 sp14;\n    h(&sp10);\n}\n"
    a = reorder(m)
    assert a.index("sp8;") < a.index("sp10;") < a.index("sp14;"), a
    assert reorder("void k(void)\n{\n  int local_8;\n  k();\n}\n") == "void k(void)\n{\n  int local_8;\n  k();\n}\n"
    print("stackorder selftest ok")


def main():
    if "--test" in sys.argv:
        selftest()
        return
    import scout_g6t162 as S
    S.ORIGIN, S.LABEL, S.EDITS, S.variants = ORIGIN, LABEL, EDITS, variants
    if "--rescore" in sys.argv:
        import farfix
        import poolsize
        import bestof
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        only = {a for a in sys.argv[1:] if not a.startswith("--")}
        lo, hi = (10, 40) if "--far" in sys.argv else (40, 1 << 30)
        want = {w for w, r in bestof.table().items() if lo < bestof._words(r["status"], r["diffs"]) <= hi}
        farfix.rescore(wk[0] if wk else poolsize.workers(300), lim[0] if lim else 0, only or None, True, why="*",
                       src=sys.modules[__name__], rowpred=lambda r: r["where"] in want)
        return
    S.main()


if __name__ == "__main__":
    main()
