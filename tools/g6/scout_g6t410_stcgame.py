"""g6t410 stcgame: structcopy without the float-evidence rule (rev_g6t171), for the functions where the GAME's own
code copies the words as one block (ldm/stm, ldrd/strd, vldmia/vstmia: fartriage bucket MISSING/EXTRA/OP of those
ops). The game's block copy is the evidence that the contiguous 4-byte words are one struct; the run becomes a
struct assignment of the shared MathTypes.h type of that size (Vec2/Vec3/Vec4 by word count: a MEASUREMENT of how
many far drafts the block copy closes; the result is not offered to bestof, because an int run typed as a float
vector is a word blob until a real class type is added to its header).
  python3 -I tools/g6/scout_g6t410_stcgame.py --measure [--jobs=N]
"""
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import structcopy

ORIGIN = "stcgame"
LABEL = "stg"
EDITS = [("stgvec", None), ("stgfpreg", None)]


def variants(text):
    out = []
    v, n = structcopy.runs(text, "vec", True)
    if not n:
        return out
    out.append(("stgvec", v))
    if "//@flags:" not in text and re.search(r"\b(Vec4|Mtx34|Mtx44) \*", v):
        out.append(("stgfpreg", "//@flags: fpreg\n" + v))
    return out


def main():
    if "--measure" in sys.argv:
        import os
        import bestof
        import farfix
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        got = []
        bestof.offer = lambda better, origin: got.extend(better) or 0      # measure only: nothing is kept
        rs = set(structcopy.rows("copy"))
        farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), 0, rs, every=True, src=sys.modules[__name__])
        print("stcgame: %d better drafts (not offered)" % len(got))
        return


if __name__ == "__main__":
    main()
