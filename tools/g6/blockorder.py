"""block order (g6t423): how much of a far draft's aligned distance is basic-block ORDER, and which kind of block moved.

  python3 -I tools/g6/blockorder.py [--set FILE] [--limit N] [--out cache/blockorder/rows.tsv] [WHERE...]

Set: best.tsv differ ARM rows whose aligned distance is above the game's word count (worse than an empty body) while
the draft's size is within 0.8..1.25x the game's (same code, other layout); --set FILE takes WHEREs from a file.
Per row the game function and our (linked) object are cut into basic blocks (leaders: entry, branch targets, the
instruction after a branch or a return), every game block is paired with one of ours (same normalized lines first,
then the most similar, ratio >= 0.6), our blocks are put in the game's order and aligned again (aligned.lines_distance):
  reord = aligned(as is) - aligned(our blocks in game order): the distance block order alone costs.
  flip  = the extra closed when the conditional branches' conditions are also taken out (if/else polarity).
Moved blocks (ours not on the longest increasing run of game indices) get a kind, lines summed per kind:
  ret (ends in a return), loop (game block holds a backward branch: loop test placement / rotation), tail (moved to or
  from the function's end: cold/early-exit code), swap (two neighbours exchanged: if/else polarity), jump (switch
  table target), far (other moves). Source features of the draft per row (goto, labels, switch, while(true), do, for,
  else, return count) give the WHY by correlation: summary per feature present/absent, reord per word.
Measured 12-16 (493 rows, 100.6k game words, 122.5k aligned, 1.5 s): block order alone 21.4k (17.4%), branch
polarity 0.9k; goto/label drafts 0.38 reord/word vs 0.09 without (16.2k of the 21.4k); else 0.33 vs 0.06; switch 0.39.
Moved lines: far 8.3k, loop 1.9k, ret 0.8k, swap 0.7k. Fixes: scout_g6t423_ifswap (arm order, early return -> else)
and switchfix compare chains (case blocks in source order, < 5 labels).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES, in_work_scope  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import bisect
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
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
OUT = G6 / "cache" / "blockorder"
BR = re.compile(r"^b(?:l?x?)?(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)?(?:\.w)?\s+#0x([0-9a-f]+)$")
RET = re.compile(r"^(?:pop|ldm\w*\s+sp!).*\bpc\b|^bx\s+lr|^ldr\s+pc, \[sp\], #4")
PCW = re.compile(r"^(?:add\w*|ldr\w*|mov\w*)\s+pc\b")
COND = re.compile(r"^b(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le) ")
FEATS = {"goto": re.compile(r"\bgoto\b"), "switch": re.compile(r"\bswitch\s*\("),
         "whiletrue": re.compile(r"\bwhile\s*\(\s*(?:true|1)\s*\)"), "do": re.compile(r"\bdo\s*\{"),
         "for": re.compile(r"\bfor\s*\("), "while": re.compile(r"\bwhile\s*\((?!\s*(?:true|1)\s*\))"),
         "else": re.compile(r"\belse\b")}


def blocks(its, addr):
    """[(start index, end index, kind flags)] basic blocks of [(offset, raw, norm)] items"""
    offs = [o for o, _, _ in its]
    lead = {0}
    for i, (o, raw, _) in enumerate(its):
        m = BR.match(raw)
        if m and not raw.startswith("bl ") and not raw.startswith("blx "):
            t = int(m.group(2), 16) - addr
            j = bisect.bisect_left(offs, t)
            if j < len(offs) and offs[j] == t:
                lead.add(j)
            lead.add(i + 1)
        elif RET.match(raw) or PCW.match(raw):
            lead.add(i + 1)
    ls = sorted(x for x in lead if x < len(its))
    return [(a, b) for a, b in zip(ls, ls[1:] + [len(its)])]


def pair(gb, mb):
    """{our block index: game block index}: exact line tuples first (in order), then the most similar"""
    out, used = {}, set()
    byk = collections.defaultdict(list)
    for j, k in enumerate(mb):
        byk[k].append(j)
    for i, k in enumerate(gb):
        if byk.get(k):
            j = byk[k].pop(0)
            out[j] = i; used.add(i)
    rest_m = [j for j in range(len(mb)) if j not in out]
    rest_g = [i for i in range(len(gb)) if i not in used]
    cand = []
    for j in rest_m:
        for i in rest_g:
            if abs(len(mb[j]) - len(gb[i])) * 2 > max(len(mb[j]), len(gb[i])) + 2:
                continue
            r = difflib.SequenceMatcher(None, gb[i], mb[j], autojunk=False).ratio()
            if r >= 0.6:
                cand.append((-r, abs(i - j), j, i))
    for _, _, j, i in sorted(cand):
        if j not in out and i not in used:
            out[j] = i; used.add(i)
    return out


def lis(seq):
    """indices of one longest increasing subsequence of seq"""
    tails, prev, idx = [], [-1] * len(seq), []
    for k, v in enumerate(seq):
        p = bisect.bisect_left(tails, v)
        if p == len(tails):
            tails.append(v); idx.append(k)
        else:
            tails[p] = v; idx[p] = k
        prev[k] = idx[p - 1] if p else -1
    out, k = set(), idx[-1] if idx else -1
    while k >= 0:
        out.add(k); k = prev[k]
    return out


def unflip(lines):
    return [COND.sub("bC ", x) for x in lines]


def analyse(gl, ml, gaddr):
    """dict: dist, reord, flip, moved kinds {kind: lines}, nblocks"""
    import aligned
    gbs, mbs = blocks(gl, gaddr), blocks(ml, gaddr)
    gk = [tuple(x[2] for x in gl[a:b]) for a, b in gbs]
    mk = [tuple(x[2] for x in ml[a:b]) for a, b in mbs]
    pm = pair(gk, mk)
    # our blocks in game order; an unpaired block stays right after its predecessor
    key, last = [], -1.0
    for j in range(len(mk)):
        if j in pm:
            last = float(pm[j])
        else:
            last += 1e-3
        key.append((last, j))
    order = [j for _, j in sorted(key)]
    G = [x[2] for x in gl]
    M = [x[2] for x in ml]
    R = [ln for j in order for ln in mk[j]]
    d0 = aligned.lines_distance(G, M)
    d1 = aligned.lines_distance(G, R)
    d2 = aligned.lines_distance(unflip(G), unflip(R))
    paired = [j for j in range(len(mk)) if j in pm]
    keep = lis([pm[j] for j in paired])
    kinds = collections.Counter()
    gtargets = set()
    for o, raw, _ in gl:
        if PCW.match(raw):
            pass
    for n, j in enumerate(paired):
        if n in keep:
            continue
        i = pm[j]
        a, b = gbs[i]
        glines = gl[a:b]
        kind = "far"
        if any(RET.match(r) for _, r, _ in glines[-1:]):
            kind = "ret"
        elif any((lambda m: m and int(m.group(2), 16) - gaddr <= o)(BR.match(r)) for o, r, _ in glines
                 if not r.startswith("bl")):
            kind = "loop"
        elif i == len(gk) - 1 or j == len(mk) - 1 or i >= len(gk) - 2 and j < len(mk) // 2:
            kind = "tail"
        elif n + 1 < len(paired) and pm[paired[n + 1]] == i - 1 or n > 0 and pm[paired[n - 1]] == i + 1:
            kind = "swap"
        elif any(PCW.match(r) for _, r, _ in gl[max(0, a - 2):a]):
            kind = "jump"
        kinds[kind] += len(mk[j])
    return {"dist": d0, "reord": d0 - d1, "flip": d1 - d2, "kinds": dict(kinds), "gblocks": len(gk),
            "mblocks": len(mk), "paired": len(pm), "moved": len(paired) - len(keep)}


def feats(text, where):
    import match
    m = match.row_marker(text, where)
    body = text[m.end():] if m else text
    out = {k: len(rx.findall(body)) for k, rx in FEATS.items()}
    out["return"] = len(re.findall(r"\breturn\b", body))
    out["label"] = len(re.findall(r"^\s*\w+:\s*$", body, re.M))
    return out


def work(job):
    where, path = job
    import match
    import functable
    import objcache
    import aligned
    import farclass
    try:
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
        rec = analyse(gl, ml, addr)
        rec["words"] = tlen // 4
        rec["feats"] = feats(Path(path).read_text(errors="replace"), where)
        return where, rec, None
    except Exception as e:   # noqa
        return where, None, f"{type(e).__name__}: {e}"[:100]


def _init():
    try:
        os.nice(19)
    except OSError:
        pass


def default_set():
    sys.path.insert(0, str(HERE.parent))
    import config
    sc = {r["where"]: r for r in csv.DictReader(open(config.ROOT / "config" / "scope.tsv"), delimiter="\t")}
    out = []
    for r in csv.DictReader(open(G6 / "cache" / "sweep" / "best.tsv"), delimiter="\t"):
        s = sc.get(r["where"])
        if not s or s["class"] not in WORK_CLASSES or r["status"] != "differ" or s["mode"] == "thumb":
            continue
        al, body, size = int(r["aligned"] or -1), int(s["body"]), int(r["size"] or 0)
        if al > body // 4 and 0.8 * body <= size <= 1.25 * body:
            out.append((r["where"], r["path"]))
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("where", nargs="*")
    ap.add_argument("--set", default="")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--out", default=str(OUT / "rows.tsv"))
    a = ap.parse_args()
    t0 = time.time()
    import poolsize
    rows = default_set()
    if a.set or a.where:
        want = set(a.where) | (set(open(a.set).read().split()) if a.set else set())
        import bestof
        rows = [(w, bestof.get(w)["path"]) for w in want if bestof.get(w)]
    if a.limit:
        rows = rows[:a.limit]
    n = poolsize.workers(250, items=len(rows), share=0.25)
    with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork"), initializer=_init) as ex:
        res = list(ex.map(work, rows, chunksize=4))
    t1 = time.time()
    ok = [(w, r) for w, r, e in res if r]
    err = collections.Counter(e.split(":")[0] for _, r, e in res if not r)
    W = sum(r["words"] for _, r in ok); D = sum(r["dist"] for _, r in ok)
    RO = sum(r["reord"] for _, r in ok); FL = sum(r["flip"] for _, r in ok)
    print("rows %d (errors %s) game words %d aligned %d | block order alone %d (%.1f%%) + branch polarity %d (%.1f%%)"
          % (len(ok), dict(err), W, D, RO, 100.0 * RO / max(D, 1), FL, 100.0 * FL / max(D, 1)))
    kinds = collections.Counter()
    for _, r in ok:
        kinds.update(r["kinds"])
    print("moved lines by kind:", ", ".join("%s %d" % kv for kv in kinds.most_common()))
    big = [r for _, r in ok if r["reord"] * 4 >= r["dist"]]
    print("rows where order is >= 25%% of the distance: %d (reord %d of %d)" % (
        len(big), sum(r["reord"] for r in big), sum(r["dist"] for r in big)))
    for f in list(FEATS) + ["return", "label"]:
        on = [r for _, r in ok if r["feats"][f] > (1 if f == "return" else 0)]
        off = [r for _, r in ok if r["feats"][f] <= (1 if f == "return" else 0)]
        def rate(xs, k):
            return sum(x[k] for x in xs) / max(sum(x["words"] for x in xs), 1)
        print("feat %-9s rows %4d reord/w %.3f flip/w %.3f dist/w %.3f | without rows %4d reord/w %.3f dist/w %.3f" % (
            f, len(on), rate(on, "reord"), rate(on, "flip"), rate(on, "dist"), len(off), rate(off, "reord"), rate(off, "dist")))
    Path(a.out).parent.mkdir(parents=True, exist_ok=True)
    with open(a.out, "w") as f:
        f.write("where\twords\tdist\treord\tflip\tgblocks\tmblocks\tpaired\tmoved\tkinds\tfeats\n")
        for w, r in sorted(ok, key=lambda x: -x[1]["reord"]):
            f.write("%s\t%d\t%d\t%d\t%d\t%d\t%d\t%d\t%d\t%s\t%s\n" % (
                w, r["words"], r["dist"], r["reord"], r["flip"], r["gblocks"], r["mblocks"], r["paired"], r["moved"],
                ",".join("%s:%d" % kv for kv in sorted(r["kinds"].items())),
                ",".join("%s:%d" % kv for kv in sorted(r["feats"].items()) if kv[1])))
    print("blockorder: %d rows, %d workers, analyse %.1f s, total %.1f s -> %s" % (
        len(ok), n, t1 - t0, time.time() - t0, a.out), file=sys.stderr)


if __name__ == "__main__":
    main()
