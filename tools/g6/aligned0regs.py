#!/usr/bin/env python3
"""aligned0regs.py (g6t2740): HOW the registers of the rows of class "regs" (aligned0census.py) differ from the game's.

  python3 -I tools/g6/aligned0regs.py -o OUT.json [--jobs N] [--rows FILE]

Every operand of every instruction gives a pair (game register, our register). Kind of a row:
  commute   only the two sources of a commutative instruction are exchanged
  swap      one pair of registers is exchanged in a stretch or throughout (saved, scratch, float)
  cycle     three or more registers are exchanged in a ring, each one-to-one
  partial   one register stands for two of the other side: a value lives in another register for a part of the function only
The group (saved r4-r11, scratch r0-r3 r12 lr, float s/d) comes first, mixed when there are more; the unit of a row is its words."""
import argparse, collections, json, re, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import aligned, bestof, match, objcache  # noqa

REG = re.compile(r"\b(r\d+|s\d+|d\d+|sb|sl|fp|ip|lr|sp)\b")
NUM = {"sb": "r9", "sl": "r10", "fp": "r11", "ip": "r12", "lr": "r14", "sp": "r13"}
COMM = re.compile(r"(add|adds|mul|muls|and|ands|orr|orrs|eor|eors|vadd|vmul|vnmul|mla|vmla|vmls|cmn|tst|teq|smull|umull)")


def regs(t):
    return [NUM.get(x, x) for x in REG.findall(t)]


def group(r):
    if r[0] in "sd":
        return "float"
    n = int(r[1:])
    return "saved" if 4 <= n <= 11 else "scratch"


def lines(where, path):
    """[(offset, game text, our text)] of the instructions, equal length (aligned 0), or None"""
    sym = match.marker_symbol(path, where)
    obj_path = objcache.build([path], log=False).get(path, (None,))[0]
    if not obj_path or not sym:
        return None
    image, addr, main = match.locate(where)
    obj = match.Object(Path(obj_path))
    code, relocs, thumb = obj.body(obj.find(sym))
    code, _ = aligned.linked(image, addr, code, relocs, thumb)
    mine = match.disasm(code, addr, thumb, skipdata=True)
    theirs = match.disasm(image.bytes(addr, len(code)), addr, thumb, skipdata=True)
    pool = {p & ~3 for p in aligned.pool_offsets(mine, addr, thumb) | aligned.pool_offsets(theirs, addr, thumb)}
    return [(o, theirs[o], mine[o]) for o in sorted(mine) if (o & ~3) not in pool and o in theirs]


def kind(ls):
    """(kind, group, words, pairs, first differing lines)"""
    pairs, comm, words, ex = collections.Counter(), 0, 0, []
    g2m, m2g = collections.defaultdict(set), collections.defaultdict(set)
    for o, g, m in ls:
        a, b = regs(g), regs(m)
        if len(a) != len(b):
            continue
        for x, y in zip(a, b):
            g2m[x].add(y); m2g[y].add(x)
        if a == b:
            continue
        words += 1
        if len(ex) < 3:
            ex.append("%X %s / %s" % (o, g, m))
        if COMM.match(g) and len(a) >= 3 and a[0] == b[0] and sorted(a[1:]) == sorted(b[1:]):
            comm += 1
            continue
        for x, y in zip(a, b):
            if x != y:
                pairs[(x, y)] += 1
    if not words:
        return "none", "-", 0, {}, ex
    grp = sorted({group(x) for x, y in pairs} | {group(y) for x, y in pairs})
    if not pairs:
        k = "commute"
    else:
        und = {tuple(sorted(p)) for p in pairs}
        r = {x for p in und for x in p}
        if len(und) == 1:
            k = "swap" if len(pairs) == 2 else "partial1"
        elif len(pairs) == len({x for x, y in pairs}) == len({y for x, y in pairs}):
            k = "swaps" if 2 * len(und) == len(pairs) else "cycle"
        else:
            k = "partial"
        if comm:
            k += "+commute"
    return k, ",".join(grp) or "-", words, {"%s>%s" % p: n for p, n in pairs.most_common()}, ex


def one(job):
    try:
        ls = lines(*job)
        return (job[0],) + (kind(ls) if ls else ("error", "-", 0, {}, []))
    except (Exception, SystemExit) as e:
        return job[0], "error", "-", 0, {}, [repr(e)[:150]]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("-o", "--out", required=True)
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--rows")
    a = ap.parse_args()
    keep = set(open(a.rows).read().split()) if a.rows else None
    jobs = [(r["where"], r["path"]) for r in bestof.table().values()
            if r["status"] == "differ" and r.get("aligned") == "0" and (keep is None or r["where"] in keep)]
    from concurrent.futures import ProcessPoolExecutor
    import multiprocessing
    t = time.time()
    with ProcessPoolExecutor(a.jobs, mp_context=multiprocessing.get_context("fork")) as ex:
        res = list(ex.map(one, jobs, chunksize=4))
    json.dump([dict(zip(("where", "kind", "group", "words", "pairs", "ex"), r)) for r in res], open(a.out, "w"), indent=0)
    n, first, few = collections.Counter(), {}, collections.Counter()
    for r in res:
        n[r[1:3]] += 1
        few[r[1:3]] += r[3] <= 6
        first.setdefault(r[1:3], (r[0], r[5][:1]))
    for k, c in n.most_common():
        print("%-18s %-22s rows %4d  up to 6 words %4d  %s %s" % (k + (c, few[k]) + first[k]))
    print("%.0f s" % (time.time() - t))


if __name__ == "__main__":
    main()
