"""scout_g6t261 (g6t254 bucket 3): CRO .bss globals by name. Ghidra places a module's .bss at 0x40000000, so m2c drafts
read and write '(u8 *)0x4000F404'-style constants; armcc then loads one pool word per constant (and no relocation, so
every one differs), where the game loads the relocated address of one .bss object once and reaches its fields by
offset. Variant 'bss': the bases are the game function's own pool words that the loader points into .bss
(config.Image.target_kind 3); each constant becomes (data_<Mod>_<base> + offset) of the nearest base below it
(within 0x1000; else its own address), declared 'extern u8 data_<Mod>_<base>[];' as autoport names data (the judge
resolves data_<Mod>_<addr> by address; a module's .bss addresses start at 0). Judged through farfix.rescore,
origin scout261.
  python3 -I tools/g6/scout_g6t261.py --rescore [--jobs=N] [WHERE...]   # every best draft with such a constant
  python3 -I tools/g6/scout_g6t261.py WHERE...                         # print the variant
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN, LABEL = "scout261", "s261"
_MARK = re.compile(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+) (\w+)", re.M)
LIT = re.compile(r"(\(\s*[\w:]+(?:\s+[\w:]+)*\s*\*+\s*\)\s*)0x400([0-9A-Fa-f]{5})\b")
ANY = re.compile(r"\b0x400[0-9A-Fa-f]{5}\b")
_BASES = {}
EDITS = [("bss", None)]


def _where(text):
    m = _MARK.search(text)
    if not m or not m.group(1) or m.group(1) == "main":
        return None
    return "%s:0x%s" % (m.group(1), m.group(2))


def bases(where):
    """(module, sorted .bss addresses the game function's pool words hold); None when unknown (cached)"""
    if where in _BASES:
        return _BASES[where]
    out = None
    try:
        import match
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if mod != "code.bin" and ent is not None and 0 < ent[1] < 1 << 16:
            got = set()
            for a in range(addr & ~3, addr + ent[1], 4):
                r = image.reloc(a)
                if r and r[0] == "here" and image.target_kind(a) == 3:
                    got.add(r[1])
            out = (mod, sorted(got))
    except (Exception, SystemExit):    # match.locate exits on a where it can not place
        out = None
    _BASES[where] = out
    return out


def variants(text):
    w = _where(text)
    if not w or not LIT.search(text):
        return []
    b = bases(w)
    if not b:
        return []
    mod, bs = b
    used = set()

    def sub(m):
        off = int("0" + m.group(2), 16)
        base = max((x for x in bs if x <= off and off - x < 0x1000), default=off)
        used.add(base)
        name = "data_%s_%08X" % (mod, base)
        return "%s(%s + 0x%X)" % (m.group(1), name, off - base) if off != base else "%s%s" % (m.group(1), name)
    new = LIT.sub(sub, text)
    if new == text:
        return []
    decl = "".join("extern u8 data_%s_%08X[];\n" % (mod, x) for x in sorted(used)
                   if not re.search(r"\bdata_%s_%08X\b" % (mod, x), text))
    lines = new.split("\n")
    k = max((i for i, l in enumerate(lines) if l.startswith("#include")), default=0)
    lines.insert(k + 1, decl.rstrip("\n"))
    return [("bss", "\n".join(lines))]


def rowpred(r):
    try:
        return bool(LIT.search(Path(r["path"]).read_text(errors="replace")))
    except OSError:
        return False


def main():
    import os
    if "--rescore" in sys.argv:
        import farfix
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), 0, set(only) or None, every=True, src=sys.modules[__name__],
                       prefix=None, rowpred=rowpred, why="*")
        return
    import bestof
    for w in sys.argv[1:]:
        row = bestof.get(w)
        if row:
            old = Path(row["path"]).read_text(errors="replace")
            print(bases(w))
            for lab, new in variants(old):
                print("=====", lab)
                for a, b in zip(old.splitlines(), new.splitlines()):
                    if a != b:
                        print("-", a.strip()[:150]); print("+", b.strip()[:150])


if __name__ == "__main__":
    main()
