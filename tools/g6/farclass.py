"""far diff classifier (g6t402): attribute every differ draft's aligned distance (aligned.py) to causes.

  python3 -I tools/g6/farclass.py [--limit N] [--where W ...] [--out cache/sweep/farclass.tsv] [--summary FILE] [--top N]

For every cache/sweep/best.tsv differ row (the kept best draft) the draft object (shared object cache: a hit when judged)
and the game's whole function (functable length) are disassembled, pool words dropped, and aligned exactly like
aligned.py (difflib over norm() lines: registers, branch targets and pc offsets taken out). The aligned distance is
sum(max(n, m)) over the non-equal blocks; each block's units are split, exactly (the classes sum to the distance):
  1. sched     lines that occur on both sides of the block (same instruction, other order)
  2. pairs     the rest paired by same base mnemonic (difftax.classify_pair): IMM->const, OFFSET/WIDTH->mem,
               COND/BRPRED->flow, STACK->frame, SAVEREGS->reglist, CALL->call, other operands -> the op's class
  3. subst     then positional pairs of different mnemonics: the common class if both sides share it, else subst
  4. missing/extra  the length excess, by the class of the instruction ours lacks / has more of
Instruction classes: call (bl/blx), flow (b<c>/cbz/cmp/tst/teq/cmn), switch (pc writes, tbb/tbh), pool (pc-relative
loads), const (mov/mvn/movw/movt #imm), frame (sp adjust, [sp] loads/stores = spills, frame size), reglist
(push/pop/ldm/stm/vpush/vpop lists), nop (game padding/nops), vfp (other v*), mem (other loads/stores: fields, widths), alu (the rest).
Function-level overrides (the whole distance): bounds_short / bounds_long (draft under half / over twice the game's
instruction count: stub or wrong boundaries), mode (arm vs thumb). inline: the call count differs and the length moves
the other way (fewer calls and longer, or more calls and shorter): the call units and the length excess go to inline.
Not in the aligned distance (it normalizes them away) but counted per row: regonly (equal-aligned lines whose raw text
differs: registers only), badcallee (equal-aligned bl whose target differs from the game's), callee_unres (ours
unresolved). Cache: cache/sweep/farclass_cache.json keyed by draft key + where (+ game version), parsed once.
sched: an instruction missing in one block and extra in another (same normalized text) is moved; a block's units
beyond what its non-moved lines need are sched. movreg: register copies (mov r, r: allocation). The summary also
lists the main class per function, the length excess and the top detail labels (pair:class:difftax bucket,
subst:a->b, miss:op, extra:op).
TSV: where origin key bucket body glen mlen dist gcalls mcalls regonly badcallee callee_unres main classes(cls:n,...).
Summary: aligned per class, by bucket ALA..ALD (game scope, unmatched) and by origin.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import collections
import csv
import difflib
import json
import multiprocessing
import os
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import aligned  # noqa: E402
import difftax  # noqa: E402

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CLASSES = ("bounds_short", "bounds_long", "mode", "inline", "sched", "call", "flow", "switch", "pool", "const", "frame",
           "reglist", "vfp", "mem", "movreg", "alu", "nop", "subst")
LDST = re.compile(r"^(?:ldr|str|ldrex|strex)(?:b|h|sb|sh|d|t|bt|ht)?(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)?(?:\.w|\.n)?$")
COND = "eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al"
BR = re.compile(r"^(?:b(?:" + COND + r")?|cbn?z|cmp|cmn|tst|teq)(?:s)?(?:" + COND + r")?(?:\.w|\.n)?$")
IMMOV = re.compile(r"^(?:mov|mvn|movw|movt)s?(?:" + COND + r")?(?:\.w|\.n)?$")
VERSION = os.environ.get("MATCH_VERSION", "default")


def iclass(t):
    """the class of one (raw or normalized) instruction line"""
    mn, _, ops = t.partition(" ")
    mn0 = mn.split(".")[0]
    if mn0 in ("bl", "blx") and not re.match(r"^(?:r\d+|R|lr|ip)$", ops.strip()):
        return "call"
    if mn0 == "nop":
        return "nop"
    if mn0.startswith(("tbb", "tbh")) or (mn0.startswith(("ldr", "add", "mov")) and ops.startswith("pc")):
        return "switch"
    if "[pc" in ops:
        return "pool"
    if mn0.startswith(("push", "pop", "vpush", "vpop", "ldm", "stm", "vldm", "vstm")):
        return "reglist"
    if (mn0.startswith(("add", "sub")) and re.match(r"^(?:sp|\w+, sp)\b", ops)) or "[sp" in ops:
        return "frame"
    if mn0 in ("bx", "blx") or BR.match(mn):
        return "flow"
    if mn.startswith("v"):
        return "vfp"
    if re.match(r"^(?:mov|mvn)s?(?:" + COND + r")?(?:\.w|\.n)?$", mn) and re.match(r"^\w+, \w+$", ops):
        return "movreg"
    if IMMOV.match(mn) and "#" in ops and ops.count(",") == 1:
        return "const"
    if LDST.match(mn):
        return "mem"
    return "alu"


PAIRMAP = {"REG": None, "VFPREG": None, "IMM": "const", "OFFSET": "mem", "STACK": "frame", "SAVEREGS": "reglist",
           "CALL": "call", "COND": "flow", "BRPRED": "flow", "WIDTH": "mem"}


def pair_class(a, b):
    """class of a game/ours line pair with the same base mnemonic (raw text)"""
    c = PAIRMAP.get(difftax.coarse(difftax.classify_pair(a, b, False)), "")
    if c:
        return c
    ca, cb = iclass(a), iclass(b)
    return ca if ca == cb else "subst"


def items(d, addr, thumb):
    """[(offset, raw text, normalized)] of a disassembly without the pool words"""
    skip = aligned.pool_offsets(d, addr, thumb)
    return [(o, d[o], aligned.norm(d[o])) for o in sorted(d) if o not in skip]


def base(t):
    return difftax.parse(t)[0]


def split_block(G, M, cnt, det):
    """attribute max(len G, len M) units of one non-equal block of non-moved lines ((off, raw, norm) lists) into cnt
    (det: finer labels); returns the missing (game-only) and extra (ours-only) lines"""
    rest_m = list(M)
    rest_g = []
    for g in G:
        bg = base(g[1])
        hit = next((k for k, m in enumerate(rest_m) if base(m[1]) == bg), None)
        if hit is None:
            rest_g.append(g)
            continue
        m = rest_m.pop(hit)
        c = pair_class(g[1], m[1])
        cnt[c] += 1
        lab = difftax.classify_pair(g[1], m[1], False)
        det["pair:%s:%s" % (c, lab if lab.startswith(("COND", "WIDTH")) else difftax.coarse(lab))] += 1
    n = min(len(rest_g), len(rest_m))
    for g, m in zip(rest_g[:n], rest_m[:n]):
        ca, cb = iclass(g[1]), iclass(m[1])
        cnt[ca if ca == cb else "subst"] += 1
        det["subst:%s->%s" % (base(g[1]), base(m[1]))] += 1
    return rest_g[n:], rest_m[n:]


WINDOW = 16
LINK = True


def moved(ops, gl, ml):
    """(game indices, our indices) of non-equal lines with the same normalized text on the other side within WINDOW
    instructions of where they would sit (ours mapped through its block's start), nearest first"""
    ng = collections.defaultdict(list)
    nm = collections.defaultdict(list)
    for t, i1, i2, j1, j2 in ops:
        if t == "equal":
            continue
        for i in range(i1, i2):
            ng[gl[i][2]].append(i)
        for j in range(j1, j2):
            nm[ml[j][2]].append((j, i1 + (j - j1)))
    mg, mm = set(), set()
    for k, gi in ng.items():
        cand = sorted((abs(i - e), i, j) for i in gi for j, e in nm.get(k, ()) if abs(i - e) <= WINDOW)
        for d, i, j in cand:
            if i not in mg and j not in mm:
                mg.add(i)
                mm.add(j)
    return mg, mm


def classify(gl, ml):
    """(dist, Counter of class units, details, regonly, equal bl pairs [(game off, our off)], missing, extra) of two
    item lists. Lines that are missing in one block and extra in another (same normalized text) are moved: a block's
    units minus the units its non-moved lines need are sched (moved: within WINDOW instructions)."""
    sm = difflib.SequenceMatcher(None, [x[2] for x in gl], [x[2] for x in ml], autojunk=False)
    ops = sm.get_opcodes()
    cnt, det = collections.Counter(), collections.Counter()
    dist = regonly = 0
    blpairs, missing, extra = [], [], []
    movg, movm = moved(ops, gl, ml)
    for t, i1, i2, j1, j2 in ops:
        if t == "equal":
            for g, m in zip(gl[i1:i2], ml[j1:j2]):
                if g[1] != m[1]:
                    regonly += 1
                if iclass(g[2]) == "call":
                    blpairs.append((g[0], m[0]))
            continue
        u = max(i2 - i1, j2 - j1)
        dist += u
        G = [x for i, x in enumerate(gl[i1:i2], i1) if i not in movg]
        M = [x for j, x in enumerate(ml[j1:j2], j1) if j not in movm]
        for i in range(i1, i2):
            if i in movg:
                det["moved:" + iclass(gl[i][1])] += 1
        s = u - max(len(G), len(M))
        if s:
            cnt["sched"] += s
            det["sched"] += s
        mi, ex = split_block(G, M, cnt, det)
        missing += mi
        extra += ex
    return dist, cnt, det, regonly, blpairs, missing, extra


def finish(cnt, det, missing, extra, inline):
    for k, x in [("miss", y) for y in missing] + [("extra", y) for y in extra]:
        cnt["inline" if inline else iclass(x[1])] += 1
        det["%s:%s" % (k, base(x[1]))] += 1
    if inline:
        cnt["inline"] += cnt.pop("call", 0)
    return cnt


def work(job):
    where, path, key = job
    import match
    import functable
    import calltax
    import objcache
    try:
        sym = match.marker_symbol(path, where)
        obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
        if not obj:
            return where, key, None, "noobj"
        o = match.Object(Path(obj))
        image, addr, main = match.locate(where)
        func = o.function(sym, f"{main:08X}") if sym else None
        if func is None:
            return where, key, None, "nofunc"
        code, relocs, thumb = o.body(func)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr if entry else 0
        if not 0 < tlen < 1 << 16:
            return where, key, None, "nolen"
        gcode = image.bytes(addr, tlen)
        gl = items(match.disasm(gcode, addr, thumb, skipdata=True), addr, thumb)
        lcode, nlink = aligned.linked(image, addr, code, relocs, thumb) if LINK else (code, 0)
        ml = items(match.disasm(lcode, addr, thumb, skipdata=True), addr, thumb)
        gcalls = sum(1 for x in gl if iclass(x[2]) == "call")
        mcalls = sum(1 for x in ml if iclass(x[2]) == "call")
        dist, cnt, det, regonly, blpairs, missing, extra = classify(gl, ml)
        rec = {"glen": len(gl), "mlen": len(ml), "dist": dist, "gcalls": gcalls, "mcalls": mcalls, "regonly": regonly,
               "thumb": int(thumb), "badcallee": 0, "unres": 0, "linked": nlink}
        gmode = entry[2] if len(entry) > 2 else None
        if gmode and gmode != ("thumb" if thumb else "arm"):
            rec["cls"] = {"mode": dist}
            return where, key, rec, None
        if len(ml) * 2 < len(gl) and len(gl) - len(ml) >= 4:
            rec["cls"] = {"bounds_short": dist}
            return where, key, rec, None
        if len(ml) > 2 * len(gl) and len(ml) - len(gl) >= 4:
            rec["cls"] = {"bounds_long": dist}
            return where, key, rec, None
        inline = (mcalls < gcalls and len(ml) > len(gl)) or (mcalls > gcalls and len(ml) < len(gl))
        rec["cls"] = dict(finish(cnt, det, missing, extra, inline))
        rec["det"] = dict(det)
        if blpairs and not thumb:
            gk = dict(calltax.game_calls(image, gcode, addr))
            ok = {off: at for off, name, at in calltax.our_calls(image, code, relocs)}
            names = {off: name for off, name, at in calltax.our_calls(image, code, relocs)}
            for go, mo in blpairs:
                g = gk.get(go)
                if g is None or mo not in names:
                    continue
                if g[0] == "i":     # an import stub: ours must reach the same stub (its local name differs)
                    if (ok.get(mo) != g[2]) if ok.get(mo) is not None else names[mo] != g[1]:
                        rec["badcallee"] += 1
                elif ok.get(mo) is None:
                    rec["unres"] += 1
                elif ok[mo] != g[1]:
                    rec["badcallee"] += 1
        return where, key, rec, None
    except Exception as e:   # noqa
        return where, key, None, f"{type(e).__name__}: {e}"[:100]


def _init():
    try:
        os.nice(19)
    except OSError:
        pass


def main():
    global WINDOW, VERSION, LINK
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--where", nargs="*")
    ap.add_argument("--out", default=str(G6 / "cache" / "sweep" / "farclass.tsv"))
    ap.add_argument("--summary", default=str(G6 / "cache" / "sweep" / "farclass_summary.txt"))
    ap.add_argument("--cache", default=str(G6 / "cache" / "sweep" / "farclass_cache.json"))
    ap.add_argument("--window", type=int, default=WINDOW, help="sched: max instructions a moved line travels")
    ap.add_argument("--raw", action="store_true", help="no linker rewrites (aligned.linked) on our code: aligned.py's own count")
    ap.add_argument("--top", type=int, default=12, help="origins in the summary")
    a = ap.parse_args()
    from closeness import canon, tsv
    WINDOW = a.window
    LINK = not a.raw
    VERSION = VERSION + "|w%d|d3%s" % (WINDOW, "|raw" if a.raw else "")
    import poolsize
    t0 = time.time()
    tl = [t0]

    def step(name):
        tl.append(time.time())
        print("  %-10s %.1f s" % (name, tl[-1] - tl[-2]), file=sys.stderr)
    rows = [r for r in tsv(G6 / "cache" / "sweep" / "best.tsv") if r["status"] == "differ"]
    if a.where:
        want = {canon(w) for w in a.where}
        rows = [r for r in rows if canon(r["where"]) in want]
    if a.limit:
        rows = rows[:a.limit]
    scope = {canon(r["where"]): r for r in tsv(ROOT / "config" / "scope.tsv")}
    matched = set()
    for v in ("as-rev2", "or-rev2"):
        try:
            with open(ROOT / "config" / v / "matched.csv", newline="") as f:
                matched |= {canon(r["where"]) for r in csv.DictReader(f)}
        except OSError:
            pass
    try:
        cache = json.load(open(a.cache))
    except (OSError, ValueError):
        cache = {}
    step("load")
    ck = lambda r: "%s|%s|%s" % (VERSION, r["where"], r["key"])   # noqa: E731
    todo = [(r["where"], r["path"], r["key"]) for r in rows if ck(r) not in cache]
    errs = collections.Counter()
    if todo:
        n = poolsize.workers(250, items=len(todo), share=0.125)
        print("farclass: %d rows, %d cached, %d to do on %d workers" % (len(rows), len(rows) - len(todo), len(todo), n), file=sys.stderr)
        with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork"), initializer=_init) as ex:
            for where, key, rec, err in ex.map(work, todo, chunksize=16):
                if err:
                    errs[err.split(":")[0]] += 1
                    continue
                cache["%s|%s|%s" % (VERSION, where, key)] = rec
        if True:
            tmp = a.cache + ".tmp"
            json.dump(cache, open(tmp, "w"))
            os.replace(tmp, a.cache)
    step("classify")
    tot = collections.Counter()
    byb = collections.defaultdict(collections.Counter)
    byo = collections.defaultdict(collections.Counter)
    nb, no = collections.Counter(), collections.Counter()
    side = collections.Counter()
    dets = collections.Counter()
    mains = collections.defaultdict(collections.Counter)
    with open(a.out, "w", newline="") as f:
        w = csv.writer(f, delimiter="\t", lineterminator="\n")
        w.writerow(["where", "origin", "key", "bucket", "body", "glen", "mlen", "dist", "gcalls", "mcalls", "regonly",
                    "badcallee", "callee_unres", "main", "classes"])
        for r in rows:
            rec = cache.get(ck(r))
            if not rec:
                continue
            cw = canon(r["where"])
            s = scope.get(cw)
            bk = "-"
            if s and s["class"] in WORK_CLASSES and cw not in matched:
                body = max(int(s["body"]) // 4, 1)
                p = 100.0 * min(rec["dist"], body) / body
                bk = "ALA" if p <= 10 else "ALB" if p <= 25 else "ALC" if p <= 50 else "ALD"
            cls = rec["cls"]
            main_c = max(cls, key=cls.get) if cls else "-"
            w.writerow([r["where"], r["origin"], r["key"], bk, s["body"] if s else "", rec["glen"], rec["mlen"], rec["dist"],
                        rec["gcalls"], rec["mcalls"], rec["regonly"], rec["badcallee"], rec["unres"], main_c,
                        ",".join("%s:%d" % (k, v) for k, v in sorted(cls.items(), key=lambda kv: -kv[1]))])
            if bk == "-":
                continue
            tot.update(cls)
            byb[bk].update(cls)
            nb[bk] += 1
            byo[r["origin"]].update(cls)
            no[r["origin"]] += 1
            side.update({"regonly": rec["regonly"], "badcallee": rec["badcallee"], "callee_unres": rec["unres"],
                         "rows": 1, "dist": rec["dist"], "linked": rec.get("linked", 0), "lenexcess": abs(rec["glen"] - rec["mlen"]),
                         "badcallee_fns": int(rec["badcallee"] > 0), "zero_aligned": int(rec["dist"] == 0)})
            dets.update(rec.get("det") or {})
            mains[main_c].update({"fns": 1, "dist": rec["dist"]})
    step("write")
    cols = [c for c in CLASSES if tot[c]]
    out = []
    out.append("farclass (%s): %d differ rows in game scope unmatched, aligned %d; regonly %d, badcallee %d, callee_unres %d (not in aligned)"
               % (VERSION, side["rows"], side["dist"], side["regonly"], side["badcallee"], side["callee_unres"]))
    hdr = "%-12s %6s %8s " % ("group", "fns", "aligned") + " ".join("%7s" % c[:7] for c in cols)
    out.append(hdr)

    def line(name, n, c):
        s = sum(c.values())
        return "%-12s %6d %8d " % (name[:12], n, s) + " ".join("%7d" % c[k] for k in cols)
    out.append(line("ALL", side["rows"], tot))
    out.append("share%%       %6s %8s " % ("", "") + " ".join("%6.1f%%" % (100.0 * tot[k] / max(1, sum(tot.values()))) for k in cols))
    for b in ("ALA", "ALB", "ALC", "ALD"):
        out.append(line(b, nb[b], byb[b]))
    for o, _ in sorted(byo.items(), key=lambda kv: -sum(kv[1].values()))[:a.top]:
        out.append(line(o, no[o], byo[o]))
    out.append("main class (fns / aligned): " + ", ".join("%s %d/%d" % (k, v["fns"], v["dist"])
                                                      for k, v in sorted(mains.items(), key=lambda kv: -kv[1]["dist"])))
    out.append("linker rewrites applied to our code (judge-forgiven, aligned.linked): %d words" % side["linked"])
    out.append("length excess |glen-mlen| %d of aligned %d; rows aligned 0 (words only: regs/callees) %d; rows with a wrong callee %d"
               % (side["lenexcess"], side["dist"], side["zero_aligned"], side["badcallee_fns"]))
    out.append("top detail labels (units): " + ", ".join("%s %d" % kv for kv in dets.most_common(40)))
    if errs:
        out.append("errors: " + ", ".join("%s %d" % kv for kv in errs.most_common(6)))
    out.append("time: %.1f s (%s)" % (time.time() - t0, ", ".join("%.1f" % (y - x) for x, y in zip(tl, tl[1:]))))
    text = "\n".join(out) + "\n"
    if not a.where and not a.limit:
        open(a.summary, "w").write(text)
    print(text, end="")


if __name__ == "__main__":
    main()
