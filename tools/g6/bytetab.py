"""bytetab.py (g6t1029): a data symbol declared 4 or 2 bytes wide at an address not aligned to that width is a byte table.

m2c / Ghidra declare such symbols as  extern s32 data_X;  / extern int data_X;  and index them as  *((u8 *)&data_X + i)
or  (&data_X)[i]  (Ghidra's int index scales by 4: str [r, i, lsl #2] where the game does strb [r, i]).  The game's own
address proves the width wrong (armcc aligns s32 / s16 data), so the symbol becomes  extern u8 data_X[];  and its uses
data_X[i] / data_X + i / data_X.  A bare value read of the symbol (data_X as an int) leaves the draft unchanged.
  python3 -I tools/g6/bytetab.py batch [--offer] [--limit N]     # every work-scope differ row with such a symbol: rewrite, judge, offer
  python3 -I tools/g6/bytetab.py FILE --where W [--out OUT]
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
DECL = re.compile(r"^extern\s+(?:const\s+)?(s32|u32|s16|u16|M2C_UNK32|int|uint|undefined4|undefined2|short|ushort)\s+"
                  r"(\w*data_(?:\w+_)?([0-9A-Fa-f]{8}))\s*;[ \t]*$", re.M)
WIDTH = {"s16": 2, "u16": 2, "undefined2": 2, "short": 2, "ushort": 2}


def misaligned(text):
    """the declarations whose address is not aligned to the declared width -> [(match)]"""
    return [m for m in DECL.finditer(text) if int(m.group(3), 16) % WIDTH.get(m.group(1), 4)]


def apply(text, where=""):
    """-> (new text, why) or (None, why)"""
    ms = misaligned(text)
    if not ms:
        return None, "no misaligned symbol"
    new = text
    for m in ms:
        x = re.escape(m.group(2))
        body = new.replace(m.group(0), "\0DECL\0")
        n = m.group(2)
        body2 = re.sub(r"\*\(\(u8 \*\)\s*&%s \+ ([^()]+|\([^()]*\))\)" % x, lambda k: "%s[%s]" % (n, k.group(1)), body)
        body2 = re.sub(r"\(&%s\)\[" % x, n + "[", body2)
        body2 = re.sub(r"\(u8 \*\)\s*&%s\b" % x, n, body2)
        body2 = re.sub(r"&%s\b" % x, n, body2)
        # every use must take the symbol's address (now the array itself), never read it as an int value
        if re.search(r"(?<![\w&])%s\b" % x, body):
            return None, "value read of %s" % n
        new = body2.replace("\0DECL\0", "extern u8 %s[];" % n)
    return new, "%d tables" % len(ms)


def pick(minsites=1):
    import bestof
    import workscope
    out = []
    for l in open(bestof.TSV, encoding="utf-8", errors="replace"):
        f = l.rstrip("\n").split("\t")
        if len(f) < 8 or f[2] != "differ" or not workscope.in_work_scope(f[0]):
            continue
        try:
            t = Path(f[6]).read_text(errors="replace")
        except OSError:
            continue
        if misaligned(t):
            out.append((f[0], f[6], int(f[3]) if f[3].isdigit() else None, int(f[7]) if f[7].isdigit() else None))
    return out


def main():
    import argparse
    sys.path[:0] = [str(HERE), str(HERE.parent)]
    import bitfield
    if sys.argv[1:2] == ["batch"]:
        ap = argparse.ArgumentParser()
        ap.add_argument("batch")
        ap.add_argument("--out", default=f"{_G6_ROOT}/tmp/bytetab")
        ap.add_argument("--minsites", type=int, default=1)
        ap.add_argument("--limit", type=int, default=0)
        ap.add_argument("--offer", action="store_true")
        ap.add_argument("--no-repair", dest="repair", action="store_false", help="skip draftfix on drafts the retype broke")
        bitfield.batch(ap.parse_args(), fn=apply, pick=pick, tag="bytetab")
        return
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("file")
    ap.add_argument("--where", default="")
    ap.add_argument("--out", default="")
    a = ap.parse_args()
    new, why = apply(Path(a.file).read_text(errors="replace"), a.where)
    print(why)
    if new is not None and a.out:
        Path(a.out).write_text(new)


if __name__ == "__main__":
    main()
