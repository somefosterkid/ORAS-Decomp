"""cl_g6t216 (g6t216): table functions whose best draft lost its switch, redrafted from Ghidra.

  python3 -I tools/g6/cl_g6t216.py [--jobs=N] [--limit=N]
  python3 -I tools/g6/cl_g6t216.py --land        matches kept in bestof (origin cl_g6t216) into src/

Ghidra itself recovers armcc's 'cmp rX,#N; ldrlo pc,[pc,rX,lsl #2]' tables (no 'Could not recover jumptable' at
any of them in the 32k typed drafts; its 2236 such warnings are bx rN / import stubs / hand-written add pc code)
and m2c gets them as add pc tables since g6t127 (m2c_bake._jump_tables). But a later rewrite that won on words
can drop the switch (an if chain, < 5 labels). Here: every differ/error row with a >= 5 entry game table whose
best draft has fewer 'switch (' than the game has such tables gets its Ghidra draft (typed when there is one)
autoported again (autoport.convert_many: p/i/loose parts) plus the cl_g6t212 and switchfix table variants of
each part; all judged, better ones offered to bestof (origin cl_g6t216); rows in farm/cl_g6t216.tsv.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")
SW = re.compile(r"\bswitch\s*\(")


def picks(limit=0):
    """[(best row, module, Rev 2 start)] of the rows whose best draft has fewer switches than big game tables."""
    import bestof
    import cl_g6t212
    import shapeclust
    import switchfix
    sc = switchfix._scope()
    out = []
    for r in bestof.table().values():
        if r["status"] not in ("differ", "error"):
            continue
        k = shapeclust.canon(r["where"])
        if k not in sc:
            continue
        tabs = cl_g6t212._big(r["where"])
        if not tabs:
            continue
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        if len(SW.findall(text)) < len(tabs):
            out.append((r, r["where"].rpartition(":")[0] or "code.bin", sc[k][0]))
    return out[:limit] if limit else out


def main():
    import os
    import autoport
    import bestof
    import cl_g6t212
    import ghidra_run
    import match
    import rundir
    import switchfix
    import timing
    wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
    workers = wk[0] if wk else len(os.sched_getaffinity(0))
    lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
    t0 = time.time()
    rows = picks(lim[0] if lim else 0)
    names = {}
    for mod in {m for _, m, _ in rows}:
        for line in (ghidra_run.CACHE / "_img" / (mod + ".manifest")).read_text().splitlines():
            f = line.split("\t")
            if f[0] == "fn":
                names[(mod, int(f[1], 16))] = f[3]
    todo, nod = [], 0
    for r, mod, start in rows:
        d = ghidra_run.TYPED / mod / ("%08X.c" % start)
        if not d.exists():
            d = ghidra_run.CACHE / mod / ("%08X.c" % start)
        if not d.exists() or (mod, start) not in names:
            nod += 1
            continue
        todo.append((mod, start, names[(mod, start)], str(d), r["where"]))
    t1 = time.time()
    autoport.WORK = rundir.make("cl_g6t216_work", keep=False)
    by = {r["where"]: r for r, _, _ in rows}
    jobs, meta, has = [], [], collections.Counter()
    for (mod, start), why, parts in autoport.convert_many(todo):
        for (path, syms, src), m in parts:
            r = by[m[3]]
            seen = set()
            vs = [("ap", src)] + cl_g6t212.variants(src) + [("sf_" + l, t) for l, t in switchfix.variants(src)]
            for lab, new in vs:
                if new in seen:
                    continue
                seen.add(new)
                lab = Path(path).stem.rpartition("_")[2] + "_" + lab
                has[lab.partition("_")[2]] += 1
                q = autoport.WORK / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), lab))
                jobs.append((str(q), syms, new))
                meta.append((r, lab, new))
    t2 = time.time()
    print("cl_g6t216: %d rows lost a switch, %d no draft, %d converted, %d sources (pick %.1f s, convert %.1f s)" % (
        len(rows), nod, len(todo), len(jobs), t1 - t0, t2 - t1), flush=True)
    res = match.check_parallel(jobs, workers=workers) if jobs else []
    t3 = time.time()
    best, per, nsw = {}, collections.defaultdict(collections.Counter), 0
    for (r, lab, new), (results, tricks) in zip(meta, res):
        st, d = results[0][0], results[0][1]
        if st not in ("match", "match?", "differ"):
            continue
        st = "match" if st in ("match", "match?") and not tricks else "differ"
        sc = (0 if st == "match" else 1, d if st == "differ" else 0)
        old = (0 if r["status"] == "match" else 1 if r["status"] == "differ" else 2,
               int(r["diffs"]) if r["status"] == "differ" else 0)
        if sc < old:
            k = lab.partition("_")[2]
            per[k]["better"] += 1
            per[k]["match"] += st == "match"
            if r["where"] not in best or sc < best[r["where"]][0]:
                best[r["where"]] = (sc, st, d, lab, new, r)
    nsw = sum(1 for b in best.values() if len(SW.findall(b[4])) >= len(cl_g6t212._big(b[5]["where"])))
    better = [(w, st, d if st == "differ" else 0, int(r["size"] or 0), new)
              for w, (sc, st, d, lab, new, r) in best.items()]
    kept = bestof.offer(better, "cl_g6t216") if better else 0
    with open(G6 / "farm" / "cl_g6t216.tsv", "w") as f:
        f.write("where\tvariant\tstatus\tdiffs\told_status\told_diffs\tsize\n")
        for w, (sc, st, d, lab, new, r) in sorted(best.items()):
            f.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (w, lab, st, d, r["status"], r["diffs"], r["size"]))
    words = sum(int(r["diffs"]) - d for w, (sc, st, d, lab, new, r) in best.items()
                if r["status"] == "differ" and st == "differ")
    msg = "%d rows, %d sources, %d better (%d match, %d words closer, %d with all switches), %d kept" % (
        len(rows), len(jobs), len(best), sum(1 for b in best.values() if b[1] == "match"), words, nsw, kept)
    timing.log("cl_g6t216", t3 - t2, 0, len(jobs), msg)
    print("cl_g6t216: %s; judge %.1f s, total %.1f s" % (msg, t3 - t2, time.time() - t0))
    for k in sorted(has):
        print("  %-14s %4d sources, %3d better, %2d matches" % (k, has[k], per[k]["better"], per[k]["match"]))


if __name__ == "__main__":
    if "--land" in sys.argv:        # the cl_g6t216 matches kept in bestof into src/ (then tools/g6/record.py)
        import loopfix
        loopfix.land("cl_g6t216")
    else:
        main()
