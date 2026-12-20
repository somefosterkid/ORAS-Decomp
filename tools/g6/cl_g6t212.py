"""cl_g6t212 (g6t212): large switches (jump tables of >= 5 entries) in FAR drafts.

  python3 -I tools/g6/cl_g6t212.py survey [--jobs=N]   unmatched functions with a game jump table: how the best
                       draft's table differs (no table, entry count, range check, default, case block order,
                       shared/merged case bodies); rows in farm/cl_g6t212_survey.tsv
  python3 -I tools/g6/cl_g6t212.py --rescore [--jobs=N] variants of those drafts judged, better ones offered
                       to bestof (origin cl_g6t212); rows in farm/cl_g6t212.tsv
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
WORK = G6 / "cache" / "cl_g6t212"
_JT = re.compile(r"^pc, \[pc, (r\d+|ip|lr), lsl #2\]$")


def game_tables(where):
    """[(ldr offset in the function, register, {value: target offset}, default offset)] of the game function."""
    import match
    import switchfix
    _, addr, _ = match.locate(where)
    return [(a - addr, reg, {k: t - addr for k, t in tg.items()}, d - addr)
            for a, reg, tg, d in switchfix.tables(where)]


def code_tables(code, relocs):
    """the same of a draft object's function body (a table word + its symbol's value is a section offset; own is
    the function's start), and the ldr's mnemonic."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    md.skipdata = True
    ins, skip, out = list(md.disasm_lite(bytes(code), 0)), set(), []
    for i, (a, _, mn, op) in enumerate(ins):
        m = _JT.match(op)
        if a in skip or not m or mn not in ("ldrlo", "ldrls", "ldrcc"):
            continue
        n = None
        for b in reversed(ins[max(0, i - 6): i]):
            if b[2] == "cmp" and b[3].startswith(m.group(1) + ", #"):
                n = int(b[3].split("#")[1], 0) + (1 if mn == "ldrls" else 0)
                break
        if not n or n > 512:
            continue
        tg = {}
        for k in range(n):
            o = a + 8 + 4 * k
            w = int.from_bytes(bytes(code[o:o + 4]), "little")
            r = relocs.get(o)
            tg[k] = w + r[1].get("value", 0) - r[1]["own"] if r and "own" in r[1] else w
            skip.add(o)
        nxt = ins[i + 1] if i + 1 < len(ins) else None
        d = int(nxt[3].lstrip("#"), 0) if nxt and nxt[2] == "b" and nxt[3].startswith("#") else a + 4
        out.append((a, m.group(1), tg, d, mn))
    return out


def _shape(tg, d):
    """(groups of values sharing a block, in block order, with the default marked 'D')."""
    by = collections.defaultdict(list)
    for k, t in tg.items():
        by[t].append(k)
    if d not in by:
        by[d] = []
    return [tuple(by[t]) + (("D",) if t == d else ()) for t in sorted(by)]


def compare(gt, dt):
    """kinds of difference between a game table and a draft table."""
    g_tg, g_d = gt[2], gt[3]
    d_tg, d_d = dt[2], dt[3]
    out = []
    if len(g_tg) != len(d_tg):
        out.append("range")
    if dt[4] not in ("ldrcc", "ldrlo"):
        out.append("cond:" + dt[4])
    gp = {frozenset(x) for x in _shape(g_tg, g_d)}
    dp = {frozenset(x) for x in _shape(d_tg, d_d)}
    if gp != dp:
        gm = sum(len(x) > 1 for x in gp)
        dm = sum(len(x) > 1 for x in dp)
        out.append("merge" if gm > dm else "split" if gm < dm else "groups")
    elif [frozenset(x) for x in _shape(g_tg, g_d)] != [frozenset(x) for x in _shape(d_tg, d_d)]:
        gs = [x for x in _shape(g_tg, g_d) if "D" not in x]
        ds = [x for x in _shape(d_tg, d_d) if "D" not in x]
        out.append("order" if [frozenset(x) for x in gs] != [frozenset(x) for x in ds] else "default")
    if (g_d == gt[0] + 4) != (d_d == dt[0] + 4):
        out.append("defpos")
    return out or ["same"]


def _survey_one(job):
    where, path, obj = job
    try:
        import difftax
        image, addr, main, code, relocs, thumb, tcode, found = difftax.pair(where, path, obj)
        return where, game_tables(where), code_tables(code, relocs), len(code), None
    except BaseException as e:      # noqa
        return where, None, None, 0, "%s: %s" % (type(e).__name__, str(e)[:80])


def survey(workers):
    import bestof
    import objcache
    import switchfix
    from multiprocessing import Pool
    t0 = time.time()
    rows = [r for r in bestof.table().values() if r["status"] == "differ" and switchfix.tables(r["where"])]
    t1 = time.time()
    res = objcache.build([r["path"] for r in rows], log=False)
    t2 = time.time()
    jobs = [(r["where"], r["path"], str(res[r["path"]][0])) for r in rows
            if res.get(r["path"]) and res[r["path"]][0] is not None]
    out, kinds, kb, ex = {}, collections.Counter(), collections.Counter(), collections.defaultdict(list)
    with Pool(workers) as pool:
        for w, g, d, n, err in pool.imap_unordered(_survey_one, jobs, chunksize=4):
            out[w] = (g, d, err)
    t3 = time.time()
    by = {r["where"]: r for r in rows}
    with open(G6 / "farm" / "cl_g6t212_survey.tsv", "w") as f:
        f.write("where\tsize\tdiffs\tgame_tables\tdraft_tables\tkinds\n")
        for w, (g, d, err) in sorted(out.items()):
            r = by[w]
            if err:
                ks = ["ERR"]
            elif len(d) < len(g):
                ks = ["notable"] + [k for gt, dt in zip(g, d) for k in compare(gt, dt)]
            else:
                ks = [k for gt, dt in zip(g, d) for k in compare(gt, dt)] + (["extra"] if len(d) > len(g) else [])
            ks = sorted(set(ks) - {"same"}) or ["same"]
            for k in ks:
                kinds[k] += 1
                kb[k] += int(r["size"] or 0)
                ex[k].append(w)
            f.write("%s\t%s\t%s\t%d\t%d\t%s\n" % (w, r["size"], r["diffs"], len(g or []), len(d or []), ",".join(ks)))
    msg = "%d differ drafts with a game table, %d compiled" % (len(rows), len(jobs))
    print("survey: %s; scan %.1f s, build %.1f s, tables %.1f s" % (msg, t1 - t0, t2 - t1, t3 - t2))
    for k, v in kinds.most_common():
        print("  %-12s %5d %6d KB  %s" % (k, v, kb[k] // 1024, " ".join(ex[k][:3])))
    import timing
    timing.log("cl_g6t212 survey", t3 - t0, 0, len(jobs), msg)


# ---- the switch rebuilt from the game's table ------------------------------------------------------------------
# armcc 4.1 (probes, cache/cl_g6t212/probe): a switch of >= 5 case LABELS whose values are dense enough is
# 'sub rX, rY, #B' (cases B..B+N-1; none for a small B), 'cmp rX, #N; ldrlo pc, [pc, rX, lsl #2]', then 'b DEFAULT'
# or the default/after code inline, then N words (holes -> default). Never ldrls/addls. 4 labels or a sparse set
# (0,1,2,3,20) are a compare chain / binary search instead. Case blocks are in SOURCE order of the label groups,
# default included (default first -> its block first); identical case bodies are merged into one block at the
# place of the LAST of them; signed/unsigned/u8 index and return-vs-break do not change the table form.
# Ghidra/m2c drafts lose the table three ways: an if chain on the value (no switch), a switch with < 5 labels
# (the values the table sends to the default are not listed), or 'could not recover jumptable' (the case bodies
# are missing from the draft: not text-fixable). The rewrite: if chain -> switch (cl_g6t179.ifchain_switch), the
# table's default values listed as labels (switchfix fill) and the label groups put in the game's block order.
def _big(where):
    import switchfix
    return [t for t in switchfix.tables(where) if len(t[2]) >= 5]


def variants(text):
    """[(label, text)] for quirkfix.variants: the switch rebuilt from the game's jump table (labels cl_jt*)."""
    import switchfix
    m = switchfix.WHERE.search(text)
    tabs = _big(m.group(1)) if m else []
    out, seen = [], {text}
    if not tabs:
        return out
    try:
        import cl_g6t179
        c = cl_g6t179.ifchain_switch(text)
        cands = []
        if c != text:
            cands.append(("cl_jtchain", switchfix.reorder(switchfix.reorder(c, tabs, True), tabs, True)))
            u = switchfix.untail(c)
            cands.append(("cl_jtchaing", switchfix.reorder(switchfix.reorder(u, tabs, True), tabs, True)))
        f = switchfix.reorder(switchfix.reorder(text, tabs, True), tabs, True)
        cands.append(("cl_jtfill", f))
    except (IndexError, ValueError, RecursionError, StopIteration):
        return out
    for lab, new in cands:
        if new not in seen:
            seen.add(new)
            out.append((lab, new))
    return out


def rescore(workers, limit=0):
    """every differ/error best draft of a function with a >= 5 entry game table: cl_g6t212 + switchfix variants
    judged; better ones offered to bestof (origin cl_g6t212); rows in farm/cl_g6t212.tsv."""
    import bestof
    import match
    import switchfix
    import timing
    t0 = time.time()
    work = WORK / "judge"
    work.mkdir(parents=True, exist_ok=True)
    rows = [r for r in bestof.table().values() if r["status"] in ("differ", "error") and _big(r["where"])]
    if limit:
        rows = rows[:limit]
    jobs, meta, nfn, has = [], [], 0, collections.Counter()
    for r in rows:
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        mk = match.row_marker(text, r["where"])
        if not mk:
            continue
        vs, seen = [], {text}
        for lab, new in variants(text) + [("sf_" + l, t) for l, t in switchfix.variants(text)]:
            if new not in seen:
                seen.add(new)
                vs.append((lab, new))
        if not vs:
            continue
        nfn += 1
        for lab, new in vs:
            has[lab] += 1
            q = work / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), lab))
            jobs.append((str(q), [(match.canon_where(mk.group(1)), mk.group(2))], new))
            meta.append((r, lab, new))
    t1 = time.time()
    print("cl_g6t212: %d rows, %d drafts, %d variants (%.1f s)" % (len(rows), nfn, len(jobs), t1 - t0), flush=True)
    res = match.check_parallel(jobs, workers=workers) if jobs else []
    t2 = time.time()
    best, per = {}, collections.defaultdict(collections.Counter)
    for (r, lab, new), (results, tricks) in zip(meta, res):
        st, d = results[0][0], results[0][1]
        st = "match" if st in ("match", "match?") and not tricks else st
        if st not in ("match", "differ"):
            continue
        st = "differ" if st == "match" and tricks else st
        sc = (0 if st == "match" else 1, d if st == "differ" else 0)
        old = (0 if r["status"] == "match" else 1 if r["status"] == "differ" else 2,
               int(r["diffs"]) if r["status"] == "differ" else 0)
        if sc < old:
            c = per[lab]
            c["better"] += 1
            c["match"] += st == "match"
            if r["status"] == "differ":
                c["closer"] += 1
                c["words"] += old[1] - sc[1]
            if r["where"] not in best or sc < best[r["where"]][0]:
                best[r["where"]] = (sc, st, d, lab, new, r)
    better = [(w, st, d if st == "differ" else 0, int(r["size"] or 0), new)
              for w, (sc, st, d, lab, new, r) in best.items()]
    kept = bestof.offer(better, "cl_g6t212") if better else 0
    with open(G6 / "farm" / "cl_g6t212.tsv", "w") as f:
        f.write("where\tvariant\tstatus\tdiffs\told_status\told_diffs\tsize\n")
        for w, (sc, st, d, lab, new, r) in sorted(best.items()):
            f.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (w, lab, st, d, r["status"], r["diffs"], r["size"]))
    words = sum(int(r["diffs"]) - d for w, (sc, st, d, lab, new, r) in best.items()
                if r["status"] == "differ" and st == "differ")
    msg = "%d rows, %d drafts, %d variants, %d better (%d match, %d words closer), %d kept" % (
        len(rows), nfn, len(jobs), len(best), sum(1 for b in best.values() if b[1] == "match"), words, kept)
    timing.log("cl_g6t212 rescore", t2 - t1, 0, len(jobs), msg)
    print("cl_g6t212: %s; judge %.1f s, total %.1f s" % (msg, t2 - t1, time.time() - t0))
    for k in sorted(has):
        print("  %-14s %4d drafts, %3d better, %2d matches, %3d closer by %d words" % (
            k, has[k], per[k]["better"], per[k]["match"], per[k]["closer"], per[k]["words"]))


def main():
    import os
    wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
    n = wk[0] if wk else len(os.sched_getaffinity(0))
    lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
    if "--rescore" in sys.argv:
        rescore(n, lim[0] if lim else 0)
    elif "--land" in sys.argv:
        import loopfix
        loopfix.land("cl_g6t212")
    elif sys.argv[1] == "survey":
        survey(n)


if __name__ == "__main__":
    main()
