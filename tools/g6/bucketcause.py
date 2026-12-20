"""bucketcause (g6t425): rank the causes of one closeness bucket's aligned distance by diff-block content.

  python3 -I tools/g6/bucketcause.py [--bucket ALB] [--top 25] [--jobs N] [--list CAUSE]

Rows: cache/sweep/farclass.tsv rows of the bucket (ALA..ALD: closeness.py pct_line by aligned / (body/4)); for each the
kept best draft (cache/sweep/best.tsv) and the game function are disassembled exactly as farclass.py does (object
cache hits, pool words out, judge-forgiven linker rewrites applied) and aligned with difflib over the normalized lines.
Lines moved within farclass.WINDOW instructions count as 'sched'; every other non-equal block is tagged by its content
(first rule that applies): pool-deref level (ours loads a pool word and dereferences it: the draft reads a global one
level deeper than the game), frame/prologue, width/sign, nop padding, call, flags/branch idiom, multi-word copy, vfp,
reg copy, const materialize, load/store, alu. Prints per cause: functions, aligned units, share, game words of those
functions; then the most frequent block signatures (-game-only +ours-only ~both mnemonics) with two examples.
--list CAUSE prints the functions of one cause (for a variant module's --where).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import difflib
import multiprocessing
import os
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import farclass  # noqa: E402

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
POOLLD = re.compile(r"^ldr\w* (\w+), \[pc")
DEREF = re.compile(r"^ldr\w* \w+, \[\w+\]$")
WIDTH = re.compile(r"^(?:ldrs?[bh]|strb|strh|[su]xt[bh]|and \w+, \w+, #0xff(?:ff)?\b|(?:lsl|asr|lsr)\w* .*#(?:16|24)\b)")
CONDOP = re.compile(r"^\w+?(?:eq|ne|lt|gt|le|ge|hi|lo|hs|ls|mi|pl)\b")


def lines(job):
    """(where, game [(raw, norm)], ours [(raw, norm)]) of one best row, or (where, None, error)"""
    where, path = job
    try:
        import match
        import functable
        import objcache
        import aligned
        sym = match.marker_symbol(path, where)
        obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
        if not obj:
            return where, None, "noobj"
        o = match.Object(Path(obj))
        image, addr, main = match.locate(where)
        func = o.function(sym, f"{main:08X}") if sym else None
        if func is None:
            return where, None, "nofunc"
        code, relocs, thumb = o.body(func)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr if entry else 0
        if not 0 < tlen < 1 << 16:
            return where, None, "nolen"
        gl = farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb, skipdata=True), addr, thumb)
        lcode, _ = aligned.linked(image, addr, code, relocs, thumb)
        ml = farclass.items(match.disasm(lcode, addr, thumb, skipdata=True), addr, thumb)
        return where, [(x[1], x[2]) for x in gl], [(x[1], x[2]) for x in ml]
    except Exception as e:   # noqa
        return where, None, ("%s: %s" % (type(e).__name__, e))[:100]


def tag(G, M):
    """the cause of one non-equal block's non-moved lines (game G, ours M: (index, raw, norm))"""
    allt = [x[1] for x in G + M]
    bs = {farclass.base(t) for t in allt}
    if any(POOLLD.match(t) for t in allt) and any(DEREF.match(t) for t in allt):
        return "pool-deref level"
    if bs & {"push", "pop", "vpush", "vpop"} or any("sp" in t.split(",")[0] for t in allt):
        return "frame/prologue"
    if any(WIDTH.match(t) for t in allt):
        return "width/sign"
    if "nop" in bs:
        return "nop padding"
    if bs & {"bl", "blx"}:
        return "call"
    if bs & {"cmp", "tst", "movs", "ands", "cmn", "teq", "subs", "adds", "orrs"} or any(CONDOP.match(t) for t in allt):
        return "flags/branch idiom"
    if bs & {"ldm", "stm", "ldrd", "strd", "vldm", "vstm"}:
        return "multi-word copy"
    if any(t.startswith("v") for t in allt):
        return "vfp"
    if bs <= {"mov", "mvn", "movw", "movt"}:
        return "reg copy" if all(re.match(r"^mov \w+, \w+$", t) for t in allt) else "const materialize"
    if bs & {"ldr", "str"}:
        return "load/store"
    return "alu"


def blocks(g, m):
    """[(cause, units, signature)] of one function; moved lines -> ('sched', n, '')"""
    gl = [(i, x[0], x[1]) for i, x in enumerate(g)]
    ml = [(i, x[0], x[1]) for i, x in enumerate(m)]
    ops = difflib.SequenceMatcher(None, [x[2] for x in gl], [x[2] for x in ml], autojunk=False).get_opcodes()
    mg, mm = farclass.moved(ops, gl, ml)
    out = []
    for t, i1, i2, j1, j2 in ops:
        if t == "equal":
            continue
        u = max(i2 - i1, j2 - j1)
        G = [gl[i] for i in range(i1, i2) if i not in mg]
        M = [ml[j] for j in range(j1, j2) if j not in mm]
        if u - max(len(G), len(M)):
            out.append(("sched", u - max(len(G), len(M)), ""))
        if G or M:
            cg = collections.Counter(farclass.base(x[1]) for x in G)
            cm = collections.Counter(farclass.base(x[1]) for x in M)
            sig = " ".join(["-" + k for k in sorted((cg - cm).elements())] + ["+" + k for k in sorted((cm - cg).elements())]
                           + ["~" + k for k in sorted((cg & cm).elements())])
            out.append((tag(G, M), max(len(G), len(M)), sig))
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--bucket", default="ALB")
    ap.add_argument("--top", type=int, default=25)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--list", default="")
    ap.add_argument("--where-file", default="", help="g6t741: rows = first column of this file (any band) instead of --bucket")
    a = ap.parse_args()
    t0 = time.time()
    if a.where_file:
        want = {ln.split("\t")[0].strip() for ln in open(a.where_file) if ln.strip() and not ln.startswith("#")}
        fc = {r["where"]: r for r in csv.DictReader(open(G6 / "cache" / "sweep" / "farclass.tsv"), delimiter="\t")
              if r["where"] in want}
        a.bucket = Path(a.where_file).name
    else:
        fc = {r["where"]: r for r in csv.DictReader(open(G6 / "cache" / "sweep" / "farclass.tsv"), delimiter="\t")
              if r["bucket"] == a.bucket}
    jobs = [(r["where"], r["path"]) for r in csv.DictReader(open(G6 / "cache" / "sweep" / "best.tsv"), delimiter="\t")
            if r["where"] in fc]
    import poolsize
    n = a.jobs or poolsize.workers(150, share=0.25)
    res, err = {}, collections.Counter()
    with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork"), initializer=farclass._init) as ex:
        for w, g, m in ex.map(lines, jobs, chunksize=16):
            if g is None:
                err[m.split(":")[0]] += 1
            else:
                res[w] = (g, m)
    t1 = time.time()
    units, fns, sigs, sfn, ex1 = (collections.Counter(), collections.defaultdict(set), collections.Counter(),
                                  collections.defaultdict(set), collections.defaultdict(list))
    for w, (g, m) in res.items():
        for cause, u, sig in blocks(g, m):
            units[cause] += u
            fns[cause].add(w)
            if sig:
                sigs[sig] += u
                sfn[sig].add(w)
                if len(ex1[sig]) < 2 and w not in ex1[sig]:
                    ex1[sig].append(w)
    t2 = time.time()
    if a.list:
        print("\n".join(sorted(fns.get(a.list, ()))))
        return
    tot = sum(units.values()) or 1
    words = {w: int(r["body"] or 0) // 4 for w, r in fc.items()}
    print("bucketcause %s: %d functions, aligned %d (errors %s)" % (a.bucket, len(res), tot, dict(err)))
    print("%-20s %6s %8s %6s %8s" % ("cause", "fns", "aligned", "share", "words"))
    for k, v in units.most_common():
        print("%-20s %6d %8d %5.1f%% %8d" % (k, len(fns[k]), v, 100.0 * v / tot, sum(words.get(x, 0) for x in fns[k])))
    print("top block signatures by functions (units, fns, examples):")
    for s in sorted(sigs, key=lambda s: (-len(sfn[s]), -sigs[s]))[:a.top]:
        print("  %6d %5d  %-36s %s" % (sigs[s], len(sfn[s]), s[:36], " ".join(ex1[s])))
    print("time: %.1f s (disasm %.1f, blocks %.1f)" % (time.time() - t0, t1 - t0, t2 - t1))


if __name__ == "__main__":
    main()
