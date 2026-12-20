"""releasefix: the shared-pointer release idiom put back as RefCounted::Release() (g6t623).

m2c spells the game's ldrex/strex reference-count release as

    do { T = F(X,4) - 1; F(X,4) = T; } while (0 != 0);        (or  T = AtomicDec(&F(X,4));  after inlineatomic)
    if ((T == 0) && (F(X, u8, 8) == 0)) { F(X, u8, 8) = 1U; F(F(X, u8 **, 0), s32 (**)(...), 4)(X); }

which is  X->Release()  of include/RefCounted.h (count at +4, disposed flag at +8, vtable slot 1 = Dispose).
Scout: rescore the differing kept drafts that hold the idiom, offer the closer ones (bestof rule C, guard on).

  python3 -I tools/g6/releasefix.py [--dry] [--limit N] [--jobs N] [--where W[,W..]]
"""
import argparse, csv, os, re, sys, time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent)); sys.path.insert(0, str(HERE))

HEADER = '#include "RefCounted.h"'
FLD = r"M2C_FIELD\(%s, (?:s32|u8|s32 \(\*\*\)\(\.\.\.\)|u8 \*\*|s32 \(\*\*\)\([^)]*\)) ?\*?, (?:0x[0-9A-Fa-f]+|\d+)\)"
LOOP = (r"(?P<i>[ \t]*)(?:do \{\n[ \t]*(?P<t>\w+) = M2C_FIELD\((?P<x>[^;\n]+?), s32 \*, 4\) - 1;\n[ \t]*M2C_FIELD\((?P=x), s32 \*, 4\) = (?P=t);\n"
        r"[ \t]*\} while \(0 != 0\);|(?P<t2>\w+) = AtomicDec\(&M2C_FIELD\((?P<x2>[^;\n]+?), s32 \*, 4\)\);)\n")
TEST = (r"[ \t]*if \(\((?:(?P=t)|(?P=t2)) == 0\) && \(M2C_FIELD\((?P<y>[^;\n]+?), u8 \*, 8\) == 0\)\) \{\n"
        r"[ \t]*M2C_FIELD\((?P=y), u8 \*, 8\) = 1U?;\n"
        r"[ \t]*M2C_FIELD\(M2C_FIELD\((?P=y), u8 \*\*, 0\), s32 \(\*\*\)\([^;\n]*\), 4\)\((?P=y)\);\n[ \t]*\}\n")
# the two alternatives name the temp/object differently: normalise by trying both orders
PAT = [re.compile(LOOP.replace("(?P<t2>", "(?P<t2>").replace("(?P<x2>", "(?P<x2>") + TEST, re.M)]


# Ghidra's spelling: the dead strex loop is a do/while on a made-up bool, the release test follows
GH = re.compile(
    r"(?P<i>[ \t]*)do \{\n[ \t]*(?P<u>\w+) = \*(?P<p>\w+) - 1;\n[ \t]*(?P<b>\w+) = \(bool\)\(\(void\)\((?P=p)\), 1\);\n[ \t]*\} while \(!(?P=b)\);\n"
    r"[ \t]*\*(?P=p) = (?P=u);\n[ \t]*(?P=b) = (?P=u) == 0;\n"
    r"[ \t]*if \((?P=b)\) \{\n[ \t]*(?P=u) = \(uint\)\*\(byte \*\)\((?P<o>\w+) \+ 2\);\n[ \t]*\}\n"
    r"[ \t]*if \((?P=b) && (?P=u) == 0\) \{\n[ \t]*\*\(undefined1 \*\)\((?P=o) \+ 2\) = 1;\n"
    r"(?:[ \t]*/\*[^\n]*\*/\n)*"
    r"[ \t]*\(\*\*\(code \*\*\)\(\*(?P=o) \+ 4\)\)\((?P=o)\);\n(?P<ret>[ \t]*return;\n)?[ \t]*\}\n", re.M)
GH2 = re.compile(
    r"(?P<i>[ \t]*)do \{\n[ \t]*(?P<u>\w+) = \*(?P<p>\w+) - 1;\n[ \t]*(?P<b>\w+) = \(bool\)\(\(void\)\((?P=p)\), 1\);\n[ \t]*\} while \(!(?P=b)\);\n"
    r"[ \t]*\*(?P=p) = (?P=u);\n[ \t]*(?P=b) = (?P=u) == 0;\n"
    r"[ \t]*if \((?P=b)\) \{\n[ \t]*(?P=u) = \(uint\)\*\(byte \*\)\((?P<o>\w+) \+ 2\);\n[ \t]*\}\n"
    r"[ \t]*if \(!(?P=b) \|\| (?P=u) != 0\) \{\n[ \t]*return;\n[ \t]*\}\n"
    r"[ \t]*\*\(undefined1 \*\)\((?P=o) \+ 2\) = 1;\n"
    r"(?:[ \t]*/\*[^\n]*\*/\n)*"
    r"[ \t]*\(\*\*\(code \*\*\)\(\*(?P=o) \+ 4\)\)\((?P=o)\);\n[ \t]*return;\n", re.M)


def header(new):
    if HEADER not in new:
        m = re.search(r'^#include "types\.h"\n', new, re.M)
        new = new[:m.end()] + HEADER + "\n" + new[m.end():] if m else HEADER + "\n" + new
    return new


def release(text):
    old = text
    text = GH.sub(lambda m: "%s((RefCounted *)%s)->Release();\n%s" % (m["i"], m["o"], (m["i"] + "return;\n") if m["ret"] else ""), text)
    text = GH2.sub(lambda m: "%s((RefCounted *)%s)->Release();\n%sreturn;\n" % (m["i"], m["o"], m["i"]), text)
    if text != old:
        text = header(text)
    return release_m2c(text)


def release_m2c(text):
    def rep(m):
        x = m["x"] or m["x2"]
        t = m["t"] or m["t2"]
        if m["y"] != x:
            return m.group(0)
        return "%sreinterpret_cast<RefCounted *>(%s)->Release();\n" % (m["i"], x)
    new = PAT[0].sub(rep, text)
    if new == text:
        return text
    if HEADER not in new:
        m = re.search(r'^#include "types\.h"\n', new, re.M)
        new = new[:m.end()] + HEADER + "\n" + new[m.end():] if m else HEADER + "\n" + new
    return new


def main():
    import bestof, match, config, timing, inlinescore
    ap = argparse.ArgumentParser()
    ap.add_argument("--dry", action="store_true"); ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--jobs", type=int, default=0); ap.add_argument("--where", default="")
    a = ap.parse_args()
    t0 = time.time()
    jobs = a.jobs or inlinescore.jobs_by_memory()
    only = set(a.where.split(",")) if a.where else None
    work = inlinescore.WORK.parent / "releasefix"; work.mkdir(parents=True, exist_ok=True)
    js, keys = [], []
    for r in sorted(bestof.table().values(), key=lambda r: r["where"]):
        if r["status"] != "differ" or (only and r["where"] not in only):
            continue
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        new = release(text)
        m = match.MARKER.search(text)
        if new == text or not m:
            continue
        p = work / (re.sub(r"\W", "_", r["where"]) + ".cpp")
        js.append((str(p), [(r["where"], m.group(2))], new)); keys.append((r, new))
        if a.limit and len(js) >= a.limit:
            break
    print("releasefix: %d candidates (%.1f s)" % (len(js), time.time() - t0), flush=True)
    res = match.check_parallel(js, workers=jobs)
    offers, won, closer, worse, err = [], 0, 0, 0, 0
    for (r, new), (results, tricks) in zip(keys, res):
        st, d = (results[0][0], results[0][1]) if results else ("error", 0)
        old = int(r["diffs"])
        if st in ("match", "match?") and not tricks:
            offers.append((r["where"], "match", 0, int(r["size"]), new)); won += old
        elif st == "differ" and d < old:
            offers.append((r["where"], "differ", d, int(r["size"]), new)); won += old - d; closer += 1
        elif st == "differ":
            worse += d > old
        else:
            err += 1
    kept = bestof.offer(offers, "releasefix") if offers and not a.dry else 0
    print("releasefix: %d judged, %d offered (%d closer), %d worse, %d error, words %d, kept %d (%.1f s)"
          % (len(js), len(offers), closer, worse, err, won, kept, time.time() - t0))
    timing.log("releasefix", time.time() - t0, time.process_time(), len(js), "offered %d words %d kept %d" % (len(offers), won, kept))


if __name__ == "__main__":
    main()
