"""preludetrim (g6t762): drop the m2c prelude's static inline helpers that nothing in the draft reaches.

Why: m2c drafts start with 'static inline u32 M2C_ror(...)' / 'M2C_rev16(...)' (used only through the ROTATE_RIGHT /
BSWAP16 macros). armcc warns #177-D 'function was declared but never referenced' for each unused one, and
tools/honest.py reads any #177-D / #550-D as the 'dummy' trick: a draft whose code equals the game's is then judged
'hack', never 'match'. 12-18: 184 of the 273 hack rows of best.tsv carried such helpers; trimmed, 40 of them judged
match at once (the other 144 keep a real trick, mostly a vtable stored by hand).
  trim(text) -> (text, helper lines dropped)     a helper stays when the function text or a used macro names it
  python3 -I tools/g6/preludetrim.py --test
  python3 -I tools/g6/preludetrim.py --hacks [--offer] [--jobs 4]
        every best.tsv row of status hack whose draft trims: the trimmed text is judged with hand_judge.py and, with
        --offer, offered when it judges match (origin hand_<agent>, guard on). Run it after a landing.
  python3 -I tools/g6/preludetrim.py FILE.cpp    # print how many helper lines would go
draftrules rule 'prelude' (always): applied when a draft is made.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys
from pathlib import Path

HELPER = re.compile(r"static inline \w+ (M2C_\w+)\(")
MACRO = re.compile(r"#define (\w+)\(")


def trim(text):
    lines = text.split("\n")
    defs = {}
    for i, l in enumerate(lines):
        m = HELPER.match(l)
        if m and l.rstrip().endswith("}"):
            defs[m.group(1)] = i
    drop = set()
    for name, i in defs.items():
        pat = re.compile(r"\b%s\b" % re.escape(name))
        live = False
        for j, l in enumerate(lines):
            if j == i or not pat.search(l):
                continue
            m = MACRO.match(l)
            if not m:
                live = True
                break
            mp = re.compile(r"\b%s\b" % re.escape(m.group(1)))
            if any(k != j and mp.search(x) for k, x in enumerate(lines)):
                live = True
                break
        if not live:
            drop.add(i)
    if not drop:
        return text, 0
    return "\n".join(l for i, l in enumerate(lines) if i not in drop), len(drop)


def apply(text):
    return trim(text)[0]


class Fires:
    @staticmethod
    def search(text):
        return "static inline" in text and trim(text)[1] > 0


def judge_file(where, path, offer=False):
    """status word of hand_judge.py WHERE PATH ('match', 'hack', 'differ', ..), offered when it is a match and OFFER"""
    import subprocess
    root = str(Path(__file__).resolve().parents[2])

    def hj(extra):
        r = subprocess.run(["nice", "-n", "19", sys.executable, "-I", "tools/g6/hand_judge.py", where, path] + extra,
                           capture_output=True, text=True, cwd=root)
        return r.stdout + r.stderr
    m = re.search(r"RESULT \S+ \('([\w?]+)'", hj([]))
    st = m.group(1) if m else "noresult"
    if st == "match" and offer:
        st = "match kept" if re.search(r"^kept 1", hj(["--offer"]), re.M) else "match not kept"
    return st


def hacks(offer=False, jobs=4):
    import collections
    import csv
    import time
    from concurrent.futures import ThreadPoolExecutor
    g6 = Path(f"{_G6_ROOT}")
    work = g6 / "cache" / "preludetrim"
    work.mkdir(parents=True, exist_ok=True)
    t0 = time.time()
    todo = []
    for r in csv.DictReader(open(g6 / "cache/sweep/best.tsv"), delimiter="\t"):
        if r["status"] != "hack":
            continue
        try:
            t, n = trim(Path(r["path"]).read_text(encoding="utf-8", errors="replace"))
        except OSError:
            continue
        if n:
            f = work / (re.sub(r"[^\w.]", "_", r["where"]) + ".cpp")
            f.write_text(t)
            todo.append((r["where"], str(f)))
    with ThreadPoolExecutor(jobs) as ex:
        res = list(ex.map(lambda j: judge_file(j[0], j[1], offer), todo))
    print("preludetrim --hacks: %d hack rows trim, %s (%.0f s)" % (len(todo), dict(collections.Counter(res)), time.time() - t0))


def _test():
    pre = ("static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }\n"
           "static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }\n"
           "#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))\n"
           "#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))\n#define BSWAP16X2(x) M2C_rev16((u32) (x))\n")
    a = pre + "void f(u32 *p) {\n    p[0] = p[1];\n}\n"
    t, n = trim(a)
    assert n == 2 and "M2C_ror(u32 x" not in t and "M2C_rev16(u32 x" not in t and "#define ROTATE_RIGHT" in t, t
    b = pre + "void f(u32 *p) {\n    p[0] = ROTATE_RIGHT(p[1], 8);\n}\n"
    t, n = trim(b)
    assert n == 1 and "static inline u32 M2C_ror(" in t and "M2C_rev16(u32 x" not in t, t
    c = pre + "void f(u32 *p) {\n    p[0] = M2C_rev16(p[1]);\n    p[1] = BSWAP16X2(p[0]);\n}\n"
    t, n = trim(c)
    assert n == 1 and "static inline u32 M2C_rev16(" in t and "M2C_ror(u32 x" not in t
    assert trim("void f() {}\n") == ("void f() {}\n", 0)
    assert Fires.search(a) and not Fires.search(trim(a)[0])
    print("preludetrim tests ok")


if __name__ == "__main__":
    if sys.argv[1:] == ["--test"]:
        _test()
    elif "--hacks" in sys.argv[1:]:
        hacks("--offer" in sys.argv, int(sys.argv[sys.argv.index("--jobs") + 1]) if "--jobs" in sys.argv else 4)
    else:
        print(trim(Path(sys.argv[1]).read_text())[1], "helper lines unreachable")
