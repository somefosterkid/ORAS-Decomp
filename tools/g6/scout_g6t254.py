"""scout_g6t254 (FAR quirk scout round 2, DllBattle): source rewrites for FAR drafts, a variant source for
quirkfix.variants (as scout_g6t230), judged through farfix.rescore(src=this module), origin scout254.
Classes from 40 sampled DllBattle differ rows plus an opcode-delta census of all 1,882 DllBattle differ rows
(scratch/g6t254/feat.py: per row the game-only and draft-only normalised instructions):
  bsign   byte signedness from the game: 151 rows sign-extend a byte the game never does (sxtb/ldrsb only in
          ours: m2c/Ghidra 's8 temp_r0 = f()' where armcc's char data is unsigned), 87 rows mask with
          'and rX, r0, #0xff' after a call where ours trusts a narrow callee prototype. When the game function
          has no sxtb/ldrsb, every s8 of the draft's code becomes u8 (bu8); when it has signed byte ops but no
          uxtb/'and #0xff', u8 values (not u8 pointers) become s8 (bs8).
  hsign   the same for halfwords (sxth/ldrsh vs uxth/ldrh; quirkfix.half_sign, which only quirkscan used).
  +rw     each of them combined with scout_g6t159.retwide (narrow callee returns -> s32/u32): the game's
          'and #0xff' / uxth after a bl needs both the wide prototype and the narrow local, and neither wins
          alone (the combine step only joins variants that each win alone).
  python3 -I tools/g6/scout_g6t254.py --rescore [--all] [--anyrow] [--jobs=N] [WHERE...]   # DllBattle rows
  python3 -I tools/g6/scout_g6t254.py WHERE...                                             # print the variants
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN, LABEL = "scout254", "s254"
SLICE = re.compile(r"^DllBattle:")
_MARK = re.compile(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+) (\w+)", re.M)
_OPS = {}
S8_TOK = re.compile(r"\b(?:s8|signed char|M2C_UNK8)\b")
U8_VAL = re.compile(r"\b(?:u8|undefined1|uchar|byte|unsigned char)\b(?! ?\*)")


def _where(text):
    m = _MARK.search(text)
    if not m:
        return None
    return ("%s:0x%s" % (m.group(1), m.group(2))) if m.group(1) else "0x" + m.group(2)


def _game_ops(where):
    """{'sb': signed byte ops, 'ub': uxtb / and #0xff, 'sh': sxth/ldrsh, 'uh': uxth/ldrh} of the game
    function; None when unknown (cached per where)"""
    if where in _OPS:
        return _OPS[where]
    out = None
    try:
        import match
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if ent is not None and 0 < ent[1] < 1 << 16:
            out = {"sb": 0, "ub": 0, "sh": 0, "uh": 0}
            for v in match.disasm(image.bytes(addr, ent[1]), addr).values():
                v = str(v)
                op = v.split(" ", 1)[0]
                if op.startswith(("sxtb", "ldrsb")):
                    out["sb"] += 1
                elif op.startswith("uxtb") or re.match(r"ands?\w* \w+, \w+, #0xff$", v):
                    out["ub"] += 1
                elif op.startswith(("sxth", "ldrsh")):
                    out["sh"] += 1
                elif op.startswith(("uxth", "ldrh")):
                    out["uh"] += 1
    except (Exception, SystemExit):    # match.locate exits on a where it can not place (kills a fork pool worker)
        out = None
    _OPS[where] = out
    return out


def _code_sub(rx, to):
    def edit(text):
        return "\n".join(l if l.lstrip().startswith(("typedef", "#", "//")) else rx.sub(to, l)
                         for l in text.split("\n"))
    return edit


def _edits(text):
    """[(label, edit)] the game's byte/half ops ask for"""
    g = _game_ops(_where(text) or "")
    if not g:
        return []
    import quirkfix
    out = []
    if g["sb"] == 0 and S8_TOK.search(text):
        out.append(("bu8", _code_sub(S8_TOK, "u8")))
    elif g["sb"] and not g["ub"] and U8_VAL.search(text):
        out.append(("bs8", _code_sub(U8_VAL, "s8")))
    if g["sh"] == 0 and quirkfix.S16_TOK.search(text):
        out.append(("hu16", quirkfix.half_sign(False)))
    elif g["sh"] and not g["uh"] and quirkfix.U16_TOK.search(text):
        out.append(("hs16", quirkfix.half_sign(True)))
    return out


def variants(text):
    """[(label, new text)]: each class alone, with retwide, and all together (+rw too)."""
    try:
        eds = _edits(text)
    except Exception:
        return []
    if not eds:
        return []
    import scout_g6t159
    rw = scout_g6t159.retwide
    out, seen = [], {text}

    def add(lab, new):
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
    cur = text
    for lab, ed in eds:
        new = ed(text)
        add(lab, new)
        add(lab + "+rw", rw(new))
        cur = ed(cur)
    if len(eds) > 1:
        lab = "+".join(l for l, _ in eds)
        add(lab, cur)
        add(lab + "+rw", rw(cur))
    return out


# labels farfix.rescore reports per class (the edits themselves are picked per draft from the game's ops)
EDITS = [(k, None) for k in ("bu8", "bu8+rw", "bs8", "bs8+rw", "hu16", "hu16+rw", "hs16", "hs16+rw")]


def main():
    import os
    if "--rescore" in sys.argv:
        import farfix
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        # g6t308: --members=FILE (first column, header line) = any module, any row (orange rows are not FAR rows of
        # fartriage, and 214 of 296 orange signwidth rows are outside DllBattle: the default run never saw them)
        mem = [a[10:] for a in sys.argv if a.startswith("--members=")]
        for f in mem:
            only += [l.split("\t")[0] for l in open(f, encoding="utf-8").read().split("\n")[1:] if l.strip()]
        if not wk:
            import poolsize
            wk = [poolsize.workers(150, share=0.25)]
        farfix.rescore(wk[0], 0, set(only) or None, every=True, src=sys.modules[__name__], prefix=None,
                       rowpred=None if ("--all" in sys.argv or mem) else (lambda r: bool(SLICE.match(r["where"]))),
                       why="*" if ("--anyrow" in sys.argv or mem) else "regsched")
        return
    import bestof
    for w in sys.argv[1:]:
        if w.startswith("--"):
            continue
        row = bestof.get(w)
        if row:
            old = Path(row["path"]).read_text(errors="replace")
            for lab, new in variants(old):
                print("=====", lab)
                for a, b in zip(old.splitlines(), new.splitlines()):
                    if a != b:
                        print("-", a.strip()[:150]); print("+", b.strip()[:150])


if __name__ == "__main__":
    main()
