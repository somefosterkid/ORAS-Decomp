#!/usr/bin/env python3
"""g6t1138: why does a row with aligned 0 still differ? aligned.py drops register names, branch targets, pc-relative
offsets and literal-pool words; this classifies each word the judge (match.compare) still counts.
  python3 -I tools/g6/aligned0census.py [-o OUT.tsv] [--sample N] [--jobs N] [WHERE...]
Classes (a row's class = its worst, in this order; the detail column lists all with counts):
  calltarget  a bl/b goes to another function          (REAL, hidden by aligned)
  poolconst   a literal-pool constant differs          (REAL, hidden)
  poolkind    number where the game has an address or the other way (REAL, hidden)
  data        address of the wrong data / static / string (REAL, hidden)
  jumptable   jump table entry differs
  brtarget    branch inside the function goes elsewhere (block order / control flow)
  poolorder   same pool words, other order (and the ldr offsets that follow)
  length      sizes differ (pool/padding)
  insn        another instruction word (should not happen at aligned 0: pool decode etc.)
  regs        register names only
  open        only unbound symbol names
  clean       nothing differs now (stale row)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, collections, csv, os, struct, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import aligned, bestof, match, objcache  # noqa

ORDER = ["error", "calltarget", "poolconst", "poolkind", "data", "jumptable", "mode", "brtarget", "length", "insn",
         "poolorder", "regs", "open", "clean"]


def rows_aligned0():
    return [r for r in bestof.table().values() if r["status"] != "match" and r.get("aligned") == "0"]


def classify(where, path):
    """(words, set-counter of classes, first example per class)"""
    sym = match.marker_symbol(path, where)
    obj_path = objcache.build([path], log=False).get(path, (None,))[0]
    if not obj_path:
        return 0, collections.Counter(error=1), {"error": "compile"}
    match.set_marks(path)
    image, addr, main = match.locate(where)
    obj = match.Object(Path(obj_path))
    func = obj.find(sym) if sym else None
    if func is None:
        return 0, collections.Counter(error=1), {"error": "no symbol %s" % sym}
    code, relocs, thumb = obj.body(func)
    found = match.mode_check(image, main, thumb) + (match.compare_thumb if thumb else match.compare)(image, addr, code, relocs, obj) \
        + match.size_check(image, addr, len(code), main)
    n = collections.Counter()
    ex = {}

    def add(c, text):
        n[c] += 1
        ex.setdefault(c, text)
    step = 2 if thumb else 4
    mine = match.disasm(code, addr, thumb, skipdata=True)
    gbytes = image.bytes(addr, len(code))
    theirs = match.disasm(gbytes, addr, thumb, skipdata=True)
    pool = aligned.pool_offsets(mine, addr, thumb) | aligned.pool_offsets(theirs, addr, thumb)
    pool = {p & ~3 for p in pool}
    ourpool = sorted(o for o in pool if 0 <= o and o + 4 <= len(code))
    words = lambda b: collections.Counter(b[o:o + 4] for o in ourpool if o + 4 <= len(b) and o not in relocs)
    samepool = words(code) == words(gbytes)
    diffs = [f for f in found if f[1] == "diff"]
    for off, kind, text in found:
        if kind == "open":
            add("open", text)
            continue
        if off >= len(code) or "half words" in text:
            add("length", text)
        elif off in relocs:
            if "jump table" in text:
                add("jumptable", text)
            elif text.startswith(("address of", "static ", "constant data", "data of", "two different")):
                add("poolkind" if "has no relocation" in text else "data", text)
            else:
                add("calltarget", text)
        elif (off & ~3) in pool:
            if "is an address, relocated" in text:
                add("poolkind", text)
            elif samepool:
                add("poolorder", text)
            else:
                add("poolconst", text)
        else:
            t, m = theirs.get(off), mine.get(off)
            if t is None or m is None:
                add("length" if not thumb else "insn", text)
            elif aligned.norm(t) != aligned.norm(m):
                add("insn", "%s / %s" % (t, m))
            elif aligned.RX.sub("R", t) == aligned.RX.sub("R", m):
                add("regs", "%s / %s" % (t, m))
            elif aligned.PX.search(t):
                add("poolorder" if samepool else "regs", "%s / %s" % (t, m))
            elif aligned.BX.match(t):
                add("brtarget", "%s / %s @+%X" % (t, m, off))
            else:
                add("insn", "%s / %s" % (t, m))
    size_t = match.short_words(found, len(code), thumb)
    if size_t:
        n["length"] += size_t
        ex.setdefault("length", "%d words past our end" % size_t)
    if not n:
        n["clean"] = 1
    return len(diffs) + size_t, n, ex


def one(job):
    where, path = job
    try:
        w, n, ex = classify(where, path)
    except (Exception, SystemExit) as e:
        return where, 0, "error", "%s: %s" % (type(e).__name__, str(e)[:150])
    cls = min(n, key=ORDER.index)
    detail = " ".join("%s=%d" % (c, n[c]) for c in sorted(n, key=ORDER.index)) + " | " + ex.get(cls, "")
    return where, w, cls, detail.replace("\t", " ")[:300]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("-o", "--out", default=f"{_G6_ROOT}/reports/g6t1138_census.tsv")
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("wheres", nargs="*")
    a = ap.parse_args()
    t0 = time.time()
    rows = rows_aligned0()
    if a.wheres:
        rows = [r for r in rows if r["where"] in set(a.wheres)]
    if a.sample:
        rows = rows[::max(1, len(rows) // a.sample)]
    jobs = [(r["where"], r["path"]) for r in rows]
    from concurrent.futures import ProcessPoolExecutor
    import multiprocessing
    with ProcessPoolExecutor(a.jobs, mp_context=multiprocessing.get_context("fork")) as ex:
        res = list(ex.map(one, jobs, chunksize=4))
    size = {r["where"]: int(r["size"] or 0) for r in rows}
    scope = {}
    for line in open(HERE.parent.parent / "config" / "scope.tsv"):
        p = line.rstrip("\n").split("\t")
        scope[p[0]] = p[5]
    with open(a.out, "w") as f:
        f.write("where\tbytes\twords\tclass\tdetail\tscope\n")
        for w, words, cls, det in res:
            f.write("%s\t%d\t%d\t%s\t%s\t%s\n" % (w, size[w], words, cls, det, scope.get(w, "?")))
    for label, keep in (("all", lambda w: True), ("game", lambda w: scope.get(w) == "game")):
        c, b = collections.Counter(), collections.Counter()
        for w, _, cls, _ in res:
            if keep(w):
                c[cls] += 1
                b[cls] += size[w]
        print(label, sum(c.values()), "rows:", ", ".join("%s %d/%dB" % (k, c[k], b[k]) for k in ORDER if c[k]))
    print("%.0f s -> %s" % (time.time() - t0, a.out))


if __name__ == "__main__":
    main()
