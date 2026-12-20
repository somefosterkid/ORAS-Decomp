"""vec3set (g6t412): the in-place Vec3 setter. The game's "add r0, rX, #K; vstmia r0, {s0-s2}" (no stack temp, no
ldm copy; 649 sites / 182 functions, 1158 vstmia r0 sites in all) is "(*(Vec3 *)(rX + K)).Set(x, y, z)", an out-of-line
Vec3::Set(f32, f32, f32) (_ZN4Vec33SetEfff, include/Vec3.h, src/<prog>/removed/Vec3Set.cpp) armlink inlined and
dropped. Probed by g6t404: the call in place reproduces vpush{d8}/vmov s16../add r0/bl. Same rewrite engine as
vec3init.py (KIND "inplace"). Beam-compatible module (variants / EDITS / ORIGIN / LABEL).
  python3 -I tools/g6/vec3set.py scan [--list]
  python3 -I tools/g6/vec3set.py install          # src/<prog>/removed/Vec3Set.cpp for each program with a site
  python3 -I tools/g6/vec3set.py --rescore [--limit=N] [--jobs=N] [WHERE...]
"""
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import vec3init as V

ORIGIN = "vec3set"
LABEL = "v3s"


def _rewrite(text, place):
    """g6t901: vec3init's rewrite in the in-place mode, the module's mode restored after (importing vec3set used to
    switch vec3init to .Set() for the whole process: quirkfix's Vec3Init variants then came out as Set)"""
    old = V.KIND, V.STMT
    V.KIND = "inplace"; V.STMT = "(%s).Set(%s);"
    try:
        return V.rewrite(text, place)
    finally:
        V.KIND, V.STMT = old


EDITS = [("first", lambda t: _rewrite(t, "first")), ("last", lambda t: _rewrite(t, "last"))]
BODY = """// functions armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
#include "Vec3.h"

//!removed _ZN4Vec33SetEfff
void Vec3::Set(f32 x_, f32 y_, f32 z_)
{
    x = x_;
    y = y_;
    z = z_;
}
"""


def variants(text):
    # g6t901: restore vec3init's mode after the call: left at "inplace", every later quirkfix vec3init.variants in the
    # same process wrote .Set() where it meant Vec3Init (m2c_draft's quirk pass runs both)
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except Exception:       # noqa: BLE001
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
    return out


def main():
    V.KIND = "inplace"; V.STMT = "(%s).Set(%s);"
    if sys.argv[1:2] == ["scan"]:
        s = V.scan()
        if "--list" in sys.argv:
            for w, v in sorted(s.items()):
                print(w, " ".join("%X/K%d/s%d" % (a, o, sd) for a, _, o, sd, _ in v))
        return
    if sys.argv[1:2] == ["install"]:
        import config
        progs = set()
        for w in V.scan():
            progs.add(w.split(":")[0] if ":" in w else "main")
        for p in sorted(progs):
            d = Path(config.ROOT) / "src" / p / "removed"
            if d.parent.is_dir():
                d.mkdir(exist_ok=True)
                (d / "Vec3Set.cpp").write_text(BODY)
                print("installed", d / "Vec3Set.cpp")
        return
    import scout_g6t162 as S
    S.ORIGIN, S.LABEL, S.EDITS, S.variants = ORIGIN, LABEL, EDITS, variants
    if "--rescore" in sys.argv:
        import farfix
        import poolsize
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        only = {a for a in sys.argv[1:] if not a.startswith("--")}
        sites = V.scan()
        farfix.rescore(wk[0] if wk else poolsize.workers(300), lim[0] if lim else 0, only or None, True, why="*",
                       src=sys.modules[__name__], rowpred=lambda r: r["where"] in sites)
        return
    S.main()


if __name__ == "__main__":
    main()
