"""k2_g6t696 (K2 residual-signature mining, claim k2:41-100:battle+field).

  python3 -I tools/g6/k2_g6t696.py mine [--n 300] [--seed 696] [--lo 41] [--hi 100] [--mods Battle,Field] [--top 40]
  python3 -I tools/g6/k2_g6t696.py rows SIG_SUBSTRING        rows (where, words) carrying a signature

mine: a fixed-seed sample of best.tsv differ rows in the claim (module name contains one of --mods, diffs in
[lo, hi]), stratified by module; each row's kept draft object (objcache, a hit when judged) and the game function
(functable length) are disassembled exactly like farclass/aligned (pool words dropped, aligned.norm), difflib over
the normalized lines; every non-equal block is one hunk. Signatures, two levels:
  fine    game lines -> our lines (norm text, <= 4 lines a side, longer: LONG + class counts)
  coarse  game mnemonics -> our mnemonics (condition and width suffixes kept, operands dropped)
Ranked by rows x words (words = max(n, m) of the hunk). Cache: cache/k2/g6t696_hunks.json keyed by where+key.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import difflib
import json
import os
import random
import re
import sys
import time
from multiprocessing import Pool
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CACHE = G6 / "cache" / "k2" / "g6t696_hunks.json"


def module(where):
    return where.split(":")[0] if ":" in where else "code.bin"


def claim_rows(lo, hi, mods):
    import csv
    out = []
    with open(G6 / "cache" / "sweep" / "best.tsv") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["status"] != "differ" or not lo <= int(r["diffs"]) <= hi:
                continue
            m = module(r["where"])
            if any(x in m for x in mods):
                out.append(r)
    return out


def sample(rows, n, seed):
    """stratified by module, proportional, fixed seed"""
    by = collections.defaultdict(list)
    for r in sorted(rows, key=lambda r: r["where"]):
        by[module(r["where"])].append(r)
    rnd = random.Random(seed)
    tot = len(rows)
    out = []
    for m in sorted(by):
        k = max(1, round(n * len(by[m]) / tot))
        out += rnd.sample(by[m], min(k, len(by[m])))
    rnd.shuffle(out)
    return out[:n]


def streams(where, path):
    """(game items, our items) or (None, reason); items as farclass.items"""
    import match, functable, objcache, aligned, farclass
    sym = match.marker_symbol(path, where)
    obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
    if not obj:
        return None, "noobj"
    o = match.Object(Path(obj))
    image, addr, main = match.locate(where)
    func = o.function(sym, f"{main:08X}") if sym else None
    if func is None:
        return None, "nofunc"
    code, relocs, thumb = o.body(func)
    mod = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(mod, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr if entry else 0
    if not 0 < tlen < 1 << 16:
        return None, "nolen"
    gl = farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb), addr, thumb)
    lcode, _ = aligned.linked(image, addr, code, relocs, thumb)
    ml = farclass.items(match.disasm(lcode, addr, thumb), addr, thumb)
    return (gl, ml), None


def hunks_of(gl, ml):
    gn, mn = [x[2] for x in gl], [x[2] for x in ml]
    sm = difflib.SequenceMatcher(None, gn, mn, autojunk=False)
    out = []
    for op, i1, i2, j1, j2 in sm.get_opcodes():
        if op != "equal":
            out.append((gn[i1:i2], mn[j1:j2], i1))
    return out


def work(job):
    where, path, key = job
    try:
        r, why = streams(where, path)
        if r is None:
            return where, key, None, why
        return where, key, [list(h) for h in hunks_of(*r)], None
    except Exception as e:  # noqa
        return where, key, None, f"{type(e).__name__}: {e}"[:100]


def _init():
    try:
        os.nice(19)
    except OSError:
        pass


MN = re.compile(r"^(\S+)")


def fine(g, m):
    if len(g) > 4 or len(m) > 4:
        import farclass
        cg = collections.Counter(farclass.iclass(x) for x in g)
        cm = collections.Counter(farclass.iclass(x) for x in m)
        return "LONG " + ",".join("%s%+d" % (k, cm[k] - cg[k]) for k in sorted(set(cg) | set(cm)) if cm[k] != cg[k])
    return " ; ".join(g) + "  =>  " + " ; ".join(m)


def coarse(g, m):
    f = lambda xs: " ".join(MN.match(x).group(1) for x in xs) if len(xs) <= 6 else "..%d" % len(xs)
    return f(g) + " => " + f(m)


def mine(a):
    t0 = time.time()
    rows = claim_rows(a.lo, a.hi, a.mods.split(","))
    smp = sample(rows, a.n, a.seed)
    print("claim rows %d, sample %d (%.1f s)" % (len(rows), len(smp), time.time() - t0), flush=True)
    cache = json.loads(CACHE.read_text()) if CACHE.exists() else {}
    todo = [(r["where"], r["path"], r["key"]) for r in smp if cache.get(r["where"], {}).get("key") != r["key"]]
    import poolsize
    jobs = poolsize.workers(400, items=len(todo)) if todo else 1
    t1 = time.time(); c0 = os.times()
    err = collections.Counter()
    if todo:
        with Pool(jobs, initializer=_init) as p:
            for where, key, hs, why in p.imap_unordered(work, todo, chunksize=4):
                if hs is None:
                    err[why] += 1
                    continue
                cache[where] = {"key": key, "hunks": hs}
        CACHE.parent.mkdir(parents=True, exist_ok=True)
        CACHE.write_text(json.dumps(cache))
    c1 = os.times()
    print("disasm %d rows, %d workers, %.1f s wall, %.1f s child CPU, errors %s" % (
        len(todo), jobs, time.time() - t1, c1.children_user + c1.children_system - c0.children_user - c0.children_system,
        dict(err)), flush=True)
    for level, fn in (("fine", fine), ("coarse", coarse)):
        rowsof = collections.defaultdict(set)
        words = collections.Counter()
        for r in smp:
            e = cache.get(r["where"])
            if not e or e["key"] != r["key"]:
                continue
            for g, m, _ in e["hunks"]:
                s = fn(g, m)
                rowsof[s].add(r["where"])
                words[s] += max(len(g), len(m))
        rank = sorted(words, key=lambda s: -len(rowsof[s]) * words[s])
        print("== %s: %d signatures, %d words" % (level, len(words), sum(words.values())))
        for s in rank[:a.top]:
            print("%4d rows %5d w  %s" % (len(rowsof[s]), words[s], s[:150]))


def rows_cmd(a):
    cache = json.loads(CACHE.read_text())
    for w, e in sorted(cache.items()):
        n = 0
        for g, m, i in e["hunks"]:
            if a.sig in fine(g, m) or a.sig in coarse(g, m):
                n += max(len(g), len(m))
        if n:
            print(w, n)


def show_cmd(a):
    """raw game/ours context of the first --k rows carrying an exact fine signature"""
    import csv
    best = {r["where"]: r for r in csv.DictReader(open(G6 / "cache" / "sweep" / "best.tsv"), delimiter="\t")}
    cache = json.loads(CACHE.read_text())
    n = 0
    for w, e in sorted(cache.items()):
        if n >= a.k:
            break
        r = best.get(w)
        if not r or r["key"] != e["key"] or not any(fine(g, m) == a.sig for g, m, i in e["hunks"]):
            continue
        (gl, ml), _ = streams(w, r["path"])
        gn, mn = [x[2] for x in gl], [x[2] for x in ml]
        sm = difflib.SequenceMatcher(None, gn, mn, autojunk=False)
        for op, i1, i2, j1, j2 in sm.get_opcodes():
            if op != "equal" and fine(gn[i1:i2], mn[j1:j2]) == a.sig:
                print("##", w, r["path"], "game", i1, "/", len(gn), "ours", j1, "/", len(mn))
                for k in range(max(0, i1 - 4), min(len(gl), i2 + 4)):
                    print("  G%s %4x %s" % ("*" if i1 <= k < i2 else " ", gl[k][0], gl[k][1]))
                for k in range(max(0, j1 - 4), min(len(ml), j2 + 4)):
                    print("  O%s %4x %s" % ("*" if j1 <= k < j2 else " ", ml[k][0], ml[k][1]))
                break
        n += 1


LOWO = {"O2": None, "O1": None, "fpregO2": "fpreg"}      # an -O2/-O1 set -> its -O3 twin (None = the default set)


HIGHO = {None: "O2", "fpreg": "fpregO2"}                  # reverse door: an -O3 set -> its -O2 twin


def door_rows(rows, reverse=False):
    """rows whose kept draft is -O2/-O1 while the game function has armcc's -O3 v6K NOPs (nopflags: cannot match);
    reverse: -O3 drafts whose object pads (a v6K nop) where the game function has none (then it is -O2)"""
    import nopflags
    out = []
    for r in rows:
        try:
            text = open(r["path"], encoding="utf-8").read()
        except OSError:
            continue
        fs = nopflags.flagset(text)
        if not reverse:
            if fs in LOWO and (nopflags.game_nops(r["where"]) or 0) > 0:
                out.append((r, text, nopflags.with_flags(text, LOWO[fs])))
        elif fs in HIGHO and nopflags.game_nops(r["where"]) == 0:
            try:
                got, _ = streams(r["where"], r["path"])
            except Exception:   # noqa
                got = None
            if got and any(x[1].split(" ")[0] == "nop" for x in got[1]):
                out.append((r, text, nopflags.with_flags(text, HIGHO[fs])))
    return out


def _judge(fns, cands, workers):
    """cands [(fn index, label, text)] -> [(fn index, label, text, (status, words) or None)] (beam's judge: one game)"""
    import hashlib
    import match
    import beam
    work = G6 / "cache" / "k2" / "c"
    work.mkdir(parents=True, exist_ok=True)
    jobs = []
    for i, lab, t in cands:
        h = hashlib.sha1(t.encode()).hexdigest()[:12]
        jobs.append((str(work / ("%s_%s.cpp" % (re.sub(r"\W", "_", fns[i][0]["where"]), h))), fns[i][3], t))
    res = match.check_parallel(jobs, workers=workers) if jobs else []
    for j in jobs:
        try:
            os.remove(j[0])
        except OSError:
            pass
    return [(i, lab, t, beam.verdict(r, tr)) for (i, lab, t), (r, tr) in zip(cands, res)]


def door(a):
    """-O3 door: the O3 flip of an -O2 draft is aligned-closer but words-worse, so beam (words, slack 4) never expands
    it; expand it here (beam's one-step actions, --depth levels, --width states) and offer the closest under rule C."""
    import beam
    import bestof
    import match
    import poolsize
    t0, c0 = time.time(), os.times()
    rows = claim_rows(a.lo, a.hi, a.mods.split(","))
    smp = sample(rows, a.n, a.seed) if a.n else rows
    if a.skip:
        smp = [r for r in smp if r not in sample(rows, a.skip, a.seed)]
    cand = door_rows(smp, a.reverse)
    print("door: %d rows (sample %d of %d claim rows), %.1f s" % (len(cand), len(smp), len(rows), time.time() - t0), flush=True)
    fns = []
    for r, text, o3 in cand:
        m = re.search(r"^//! (\S+) (\S+)", text, re.M)
        fns.append([r, text, o3, [(match.canon_where(m.group(1)), m.group(2))]])
    workers = a.jobs or poolsize.workers(400, items=max(1, len(fns) * a.cap))
    states = [[(i, "o2" if a.reverse else "o3", f[2])] for i, f in enumerate(fns)]
    allc = {i: [] for i in range(len(fns))}
    seen = set()
    beam.modules()
    for depth in range(a.depth + 1):
        t1 = time.time()
        cands = []
        if depth == 0:
            cands = [s[0] for s in states]
        else:
            flat = [(i, lab, t) for st in states for i, lab, t in st]
            acts = beam.expand([t for i, lab, t in flat], workers)
            per = collections.Counter()
            for (i, lab, t), al in zip(flat, acts):
                for l2, t2 in al:
                    if per[i] >= a.cap // max(1, len(states[i])) * max(1, len(states[i])) or t2 in seen:
                        continue
                    per[i] += 1
                    cands.append((i, lab + "+" + l2, t2))
        for c in cands:
            seen.add(c[2])
        got = _judge(fns, cands, workers)
        for i, lab, t, v in got:
            if v is not None:
                allc[i].append((v, lab, t))
        states = []
        for i in range(len(fns)):
            ks = sorted(allc[i], key=lambda k: k[0])[:a.width]
            states.append([(i, lab, t) for v, lab, t in ks])
        print("door depth %d: %d candidates judged, %.1f s" % (depth, len(cands), time.time() - t1), flush=True)
    cands = {}
    better = 0
    for i, f in enumerate(fns):
        old = int(f[0]["diffs"])
        cs = sorted(allc[i], key=lambda k: k[0])
        if cs and cs[0][0][1] <= old + bestof.SLACK:
            better += cs[0][0][1] < old
        cands[f[0]["where"]] = [("match" if v == (0, 0) else "differ", v[1], 0, t) for v, lab, t in cs[:8]]
        print("  %-24s kept %3d  flip %s  best %s %s" % (f[0]["where"], old, next((v for v, lab, t in cs if "+" not in lab), None),
                                                      cs[0][0] if cs else None, cs[0][1][:60] if cs else ""), flush=True)
    kept = judged = 0
    if a.offer:
        kept, judged = bestof.offer_close(cands, "k2door", workers=a.jobs or None)
    import timing
    timing.log("k2door", time.time() - t0, 0, len(fns), "reverse" if a.reverse else "o3")
    c1 = os.times()
    cpu = c1.user + c1.system + c1.children_user + c1.children_system - (c0.user + c0.system + c0.children_user + c0.children_system)
    print("door: %d rows, %d words-better (one game), kept %d of %d judged on both games; %.1f s wall, %.1f CPU-s" % (
        len(fns), better, kept, judged, time.time() - t0, cpu), flush=True)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    sp = ap.add_subparsers(dest="cmd", required=True)
    m = sp.add_parser("mine")
    m.add_argument("--n", type=int, default=300)
    m.add_argument("--seed", type=int, default=696)
    m.add_argument("--lo", type=int, default=41)
    m.add_argument("--hi", type=int, default=100)
    m.add_argument("--mods", default="Battle,Field")
    m.add_argument("--top", type=int, default=40)
    r = sp.add_parser("rows")
    r.add_argument("sig")
    s = sp.add_parser("show")
    s.add_argument("sig")
    s.add_argument("--k", type=int, default=4)
    d = sp.add_parser("door")
    d.add_argument("--n", type=int, default=300, help="fixed-seed sample of the claim (0: every claim row)")
    d.add_argument("--skip", type=int, default=0, help="leave out the first SKIP-row sample (the measured one)")
    d.add_argument("--seed", type=int, default=696)
    d.add_argument("--lo", type=int, default=41)
    d.add_argument("--hi", type=int, default=100)
    d.add_argument("--mods", default="Battle,Field")
    d.add_argument("--depth", type=int, default=1)
    d.add_argument("--width", type=int, default=3)
    d.add_argument("--cap", type=int, default=60)
    d.add_argument("--jobs", type=int, default=0)
    d.add_argument("--offer", action="store_true")
    d.add_argument("--reverse", action="store_true", help="-O3 drafts that pad where the game has no v6K NOP: search from -O2")
    a = ap.parse_args()
    {"mine": mine, "rows": rows_cmd, "show": show_cmd, "door": door}[a.cmd](a)


if __name__ == "__main__":
    main()
