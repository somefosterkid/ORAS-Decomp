"""project-level far causes over the whole differ pool (g6t405): which rows carry far more aligned distance
than the pool average, and why, from the game's instructions and the best draft's text (no compiles).

  python3 -I tools/g6/farproj.py [--by module] [--list CAUSE]

Causes (a row can have several): veneer (linker 'ldr pc, [pc, #-4]' stub: no source can make it),
media (ARMv6 SIMD/saturating ops: armcc 4.1 has them as intrinsics __uhadd8/__usat/__sel/..., see
m2c_arm g6t228), wide (umull/umlal/adc chains: u64 arithmetic), helper:sat / helper:carry (Ghidra's
UnsignedSaturate/SignedSaturate/CARRY4/SCARRY4/SBORROW4 in the draft), split (scope status edge/guess),
thumb (thumb mode), giant (game body > 2 KB), bloat (our object > 2x the game body).
Per cause: rows, game words, summed aligned, aligned per word, excess over the pool's aligned per word.
--by module also prints each module's aligned per word with and without the cause rows.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES, in_work_scope  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import collections
import csv
import multiprocessing
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import config  # noqa: E402

MEDIA = re.compile(r"^(?:u|s|uq|uh|sh|q)(?:add|sub|asx|sax)(?:8|16)|^(?:usat|ssat|sel|usad|pkh|uxtb16|sxtb16|uxtab16|smlad|smlsd|smuad|smusd|qadd|qsub|qdadd|qdsub)")
WIDE = re.compile(r"^(?:umlal|umull|adcs?|sbcs?|rscs?)")
HELP = re.compile(r"\b(CARRY4|SCARRY4|SBORROW4|UnsignedSaturate|SignedSaturate)\(")
WHERES = []     # (where, causes) of the last causes() call


def _scan(job):
    where, body, thumb = job
    import match
    try:
        image, addr, main = match.locate(where)
        d = match.disasm(image.bytes(addr, body), addr, thumb)
    except BaseException:
        return where, 0, 0, False
    ops = [d[o].split()[0] if d[o] else "" for o in sorted(d)]
    first = d[min(d)] if d else ""
    return where, sum(1 for o in ops if MEDIA.match(o)), sum(1 for o in ops if WIDE.match(o)), first.startswith("ldr pc, [pc, #-4]")


def causes():
    import poolsize
    sc = {r["where"]: r for r in csv.DictReader(open(config.ROOT / "config" / "scope.tsv"), delimiter="\t")}
    sc = {w: r for w, r in sc.items() if r["class"] in WORK_CLASSES}     # g6t800: work scope (was: all but veneer)      # g6t413: linker stubs are their own class, not a pool row
    rows = [r for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv"), delimiter="\t")
            if r["where"] in sc and r["status"] == "differ" and int(r["aligned"] or -1) >= 0]
    jobs = [(r["where"], int(sc[r["where"]]["body"]), sc[r["where"]]["mode"] == "thumb") for r in rows]
    n = poolsize.workers(150, items=len(jobs), share=0.125)
    with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork")) as ex:
        scan = {w: (m, x, v) for w, m, x, v in ex.map(_scan, jobs, chunksize=64)}
    out = []
    for r in rows:
        s = sc[r["where"]]
        body, size, al = int(s["body"]), int(r["size"] or 0), int(r["aligned"])
        media, wide, ven = scan.get(r["where"], (0, 0, False))
        try:
            hs = set(HELP.findall(open(r["path"], errors="replace").read()))
        except OSError:
            hs = set()
        c = []
        if ven: c.append("veneer")
        if media: c.append("media")
        if wide >= 2: c.append("wide")
        if hs & {"UnsignedSaturate", "SignedSaturate"}: c.append("helper:sat")
        if hs & {"CARRY4", "SCARRY4", "SBORROW4"}: c.append("helper:carry")
        if s["status"] in ("edge", "guess"): c.append("split")
        if s["mode"] == "thumb": c.append("thumb")
        if body > 2048: c.append("giant")
        if size > 2 * body: c.append("bloat")
        WHERES.append((r["where"], c))
        out.append((r["where"].split(":")[0] if ":" in r["where"] else "code.bin", body // 4, al, c))
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--by", default="")
    ap.add_argument("--dump", default="", help="CAUSE[,CAUSE]=FILE: write the WHEREs of rows with any of these causes (m2c_draft.py --where @FILE)")
    a = ap.parse_args()
    t0 = time.time()
    rows = causes()
    W = sum(w for _, w, _, _ in rows); A = sum(x for _, _, x, _ in rows)
    avg = A / W
    print("pool %d rows %d words %d aligned %.3f al/w" % (len(rows), W, A, avg))
    g = collections.defaultdict(lambda: [0, 0, 0])
    for _, w, al, c in rows:
        for k in c + (["ANY"] if c else []):
            g[k][0] += 1; g[k][1] += w; g[k][2] += al
    for k, (n, w, al) in sorted(g.items(), key=lambda kv: -(kv[1][2] - kv[1][1] * avg)):
        print("%-13s rows %5d words %7d aligned %7d al/w %.3f excess %7d" % (k, n, w, al, al / max(w, 1), al - w * avg))
    if a.dump:
        cs, _, fn = a.dump.partition("=")
        want = set(cs.split(","))
        ws = [w for w, c in WHERES if want & set(c)]
        open(fn, "w").write("".join(w + "\n" for w in ws))
        print("dumped %d rows (%s) to %s" % (len(ws), cs, fn))
    if a.by == "module":
        m = collections.defaultdict(lambda: [0, 0, 0, 0])
        for mod, w, al, c in rows:
            t = m[mod]; t[0] += w; t[1] += al
            if not c:
                t[2] += w; t[3] += al
        for mod, t in sorted(m.items(), key=lambda kv: -kv[1][1] / max(kv[1][0], 1))[:12]:
            print("%-24s al/w %.3f  without cause rows %.3f" % (mod, t[1] / max(t[0], 1), t[3] / max(t[2], 1)))
    print("farproj %.1f s" % (time.time() - t0), file=sys.stderr)


if __name__ == "__main__":
    main()
