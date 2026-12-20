"""combine (g6t215): greedy combining of independently better single-site variants.

A variant source (cl_g6t209 zero rewrite, argfill, regfix2 levers, cl_g6t177/178 ...) changes one site per variant
and a rescore keeps only the best single variant per draft, so two sites that each bring the draft closer were never
applied together. Here each better variant is reduced to the one region of the base text it replaces (common
prefix / suffix); starting from the best single variant the others are added one at a time, best first, each
step judged and kept only if the draft gets strictly better (greedy). Regions that overlap the chosen ones are
skipped. Rounds are batched across drafts, so one judge pool runs per round.

  greedy(cands, workers, work)   the step, used by farfix.rescore (every src= module) after its judge
  python3 -I tools/g6/combine.py [--mods=a,b,...|beam] [--origins=a,b] [--since=ISO] [--all] [--sample=N --seed=S]
      [--part=I/N] [--diffs=LO-HI] [--k=K --n=N --cap=C] [--pairs=0] [--offset --n=16 --top=8] [--dump=TSV] [--nooffer] [--jobs=N] [--dry] [WHERE...]
      standalone: the bestof rows kept by those origins (default: every single-site variant origin) since the time
      get the union of the modules' variants judged, then combined; better rows offered to bestof (origin combine,
      or the module's origin for a single variant). Rows in farm/combine.tsv.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import csv
import importlib
import json
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")
ORIGIN = "combine"
MAXSTEPS = 8            # patches tried per draft after the best single one
MODS = ["cl_g6t209", "argfill", "cl_g6t177", "cl_g6t178", "cl_g6t179", "cl_g6t193", "cl_g6t194", "farfix",
        "cl_g6t219", "cl_g6t225", "cl_g6t241"]


def patch(base, new):
    """(a, b, repl): new == base[:a] + repl + base[b:], with the shortest such region."""
    n = min(len(base), len(new))
    a = 0
    while a < n and base[a] == new[a]:
        a += 1
    k = 0
    while k < n - a and base[len(base) - 1 - k] == new[len(new) - 1 - k]:
        k += 1
    return a, len(base) - k, new[a:len(new) - k]


def apply(base, patches):
    """base with every (a, b, repl) applied, or None if two regions overlap or touch."""
    ps = sorted(patches)
    for p, q in zip(ps, ps[1:]):
        if q[0] <= p[1]:
            return None
    out = base
    for a, b, r in reversed(ps):
        out = out[:a] + r + out[b:]
    return out


def score(st, d):
    return (0 if st == "match" else 1, d if st == "differ" else 0)


def judge(jobs, workers):
    """[(path, where, text)] -> [(status, diffs)] (status match / differ / other)."""
    import match
    todo, idx, out = [], [], [("error", 0)] * len(jobs)
    for n, (p, w, text) in enumerate(jobs):
        m = match.row_marker(text, w)
        if m:
            todo.append((p, [(match.canon_where(m.group(1)), m.group(2))], text))
            idx.append(n)
    for n, (results, tricks) in zip(idx, match.check_parallel(todo, workers=workers) if todo else []):
        st, d = results[0][0], results[0][1]
        st = "match" if st in ("match", "match?") and not tricks else st
        out[n] = (st, d if st == "differ" else 0)
    return out


UNKNOWN = 1 << 30


def score3(st, d, al):
    """g6t793 aligned first (owner rule), words the tiebreak: (not a match, aligned, words). Unknown aligned sorts last, so
    two unknowns fall back to words and a known one always beats an unknown."""
    if st == "match":
        return (0, 0, 0)
    return (1, al if al is not None and al >= 0 else UNKNOWN, d)


def judge_al(jobs, workers):
    """judge() plus the aligned distance of every differ result, computed like tools/g6/aligned.py does locally
    (of_items on the object armcc just built, game body of the judged game): [(status, diffs, aligned)]"""
    import multiprocessing
    from concurrent.futures import ProcessPoolExecutor
    import aligned
    res = judge(jobs, workers)
    todo = [n for n, (st, d) in enumerate(res) if st == "differ"]
    for n in todo:                       # a cached verdict skips the write: the object build needs the file
        p = Path(jobs[n][0])
        if not p.exists():
            p.write_text(jobs[n][2], encoding="utf-8", newline="\n")
    als = {}
    if todo:
        with ProcessPoolExecutor(max(1, min(workers, len(todo))), mp_context=multiprocessing.get_context("fork")) as ex:
            for n, a in zip(todo, ex.map(aligned._fill_one, [(jobs[n][1], jobs[n][0]) for n in todo], chunksize=4)):
                als[n] = a
    return [(st, d, als.get(n, 0 if st == "match" else -1)) for n, (st, d) in enumerate(res)]


def chunk_size(njobs, workers):
    """g6t755: variants judged per incremental offer step: ~8 passes over the pool, at least 4 per worker (a step must keep the pool busy)"""
    return max(4 * max(1, workers), -(-max(1, njobs) // 8))


def greedy(cands, workers, work, log=print, al=False):
    """cands {where: (base text, [(score, status, diffs, label, text)] better than the base)} -> {where: (score,
    status, diffs, label, text)} for the drafts whose combination beats their best single variant.
    al (g6t793): the scores are score3 tuples and a combination is accepted by aligned first, words second."""
    work = Path(work)
    work.mkdir(parents=True, exist_ok=True)
    st = {}
    for w, (base, vs) in cands.items():
        vs = sorted(vs, key=lambda v: (v[0], len(v[4])))
        if len(vs) < 2:
            continue
        ps = [patch(base, v[4]) for v in vs]
        st[w] = {"base": base, "chosen": [ps[0]], "labs": [vs[0][3]], "best": vs[0], "first": vs[0][0],
                 "queue": list(zip(ps[1:], vs[1:]))[:MAXSTEPS], "seen": {vs[0][4]}}
    rounds, tried = 0, 0
    t0 = time.time()
    while True:
        jobs, meta = [], []
        for w, s in st.items():
            while s["queue"]:
                p, v = s["queue"].pop(0)
                txt = apply(s["base"], s["chosen"] + [p])
                if txt is None or txt in s["seen"]:
                    continue
                s["seen"].add(txt)
                lab = "+".join(s["labs"] + [v[3]])
                jobs.append((str(work / ("%s_c%d.cpp" % (re.sub(r"\W", "_", w), rounds))), w, txt))
                meta.append((w, p, lab, txt))
                break
        if not jobs:
            break
        rounds += 1
        tried += len(jobs)
        res = judge_al(jobs, workers) if al else [(a, b, None) for a, b in judge(jobs, workers)]
        for (w, p, lab, txt), (stt, d, ala) in zip(meta, res):
            if stt not in ("match", "differ"):
                continue
            s = st[w]
            sc = score3(stt, d, ala) if al else score(stt, d)
            if sc < s["best"][0]:
                s["chosen"].append(p)
                s["labs"].append(lab.split("+")[-1])
                s["best"] = (sc, stt, d, lab, txt)
                if stt == "match":
                    s["queue"] = []
    out = {w: s["best"] for w, s in st.items() if s["best"][0] < s["first"]}
    log("combine: %d drafts with 2+ better variants, %d rounds, %d combinations judged, %d better than their best "
        "single (%.1f s)" % (len(st), rounds, tried, len(out), time.time() - t0))
    return out


def hunks(base, new):
    """[(a, b, repl)] the separate regions new changes in base (line hunks from difflib, each cut down to its
    changed characters), so a variant that edits two distant places (unarg: a signature and a call) leaves the text
    between them free for other variants."""
    import difflib
    bl, nl = base.splitlines(True), new.splitlines(True)
    bo, no = [0], [0]
    for x in bl:
        bo.append(bo[-1] + len(x))
    for x in nl:
        no.append(no[-1] + len(x))
    out = []
    for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, bl, nl, autojunk=False).get_opcodes():
        if tag == "equal":
            continue
        a, b = bo[i1], bo[i2]
        o, r = base[a:b], new[no[j1]:no[j2]]
        pa, pb, rep = patch(o, r)
        out.append((a + pa, a + pb, rep))
    return out


def apply_all(base, groups):
    """base with every hunk of every group applied, or None if any two hunks overlap or touch."""
    return apply(base, [h for g in groups for h in g])


# pairs/triples budget (g6t235, 300-draft sample, k<=5 n<=10 cap<=200 = 12,136 combinations, 166 words): k=3 n=10
# cap=40 judges 52% of that for 72% of the words (19 words per 1,000 combinations, 6,307 judged, 120 words)
K, N, CAP = 3, 10, 40    # variants within K words of the base, the best N of them, CAP combinations judged per draft


def pairs(cands, workers, work, k=K, n=N, cap=CAP, log=print, dump=None):
    """g6t235: variants that only win together. cands {where: (base text, base score, [(score, status, diffs, label,
    text)] every judged variant)} -> {where: (score, status, diffs, label, text)} for the drafts where a pair or triple
    of variants beats both the base and the best single variant. Per draft: the variants no more than k words worse
    than the base (better, tied or slightly worse), the best n by single score, all their pairs and triples whose
    hunks do not overlap, ranked by the sum of the singles' word deltas (pairs before triples on ties), the best cap
    judged (the judge cache makes repeats free)."""
    import itertools
    work = Path(work)
    work.mkdir(parents=True, exist_ok=True)
    t0 = time.time()
    jobs, meta, ndraft, info = [], [], 0, []
    best = {}
    for w, (base, bsc, vs) in cands.items():
        vs = [v for v in vs if v[1] in ("match", "differ")]
        if not vs:
            continue
        top = min(vs, key=lambda v: (v[0], len(v[4])))
        best[w] = top
        if top[0][0] == 0 or bsc[0] != 1:
            continue                    # a single variant already matches / no differ base to measure against
        near = sorted((v for v in vs if v[2] <= bsc[1] + k), key=lambda v: (v[0], len(v[4])))
        uniq, seen = [], {base}
        for v in near:
            if v[4] not in seen:
                seen.add(v[4])
                uniq.append(v)
        near = uniq[:n]
        if len(near) < 2:
            continue
        hs = [hunks(base, v[4]) for v in near]
        combos = []
        for size in (2, 3):
            for c in itertools.combinations(range(len(near)), size):
                est = sum(near[i][2] - bsc[1] for i in c)
                combos.append((est, size, c))
        combos.sort()
        m = 0
        for est, size, c in combos:
            if m >= cap:
                break
            txt = apply_all(base, [hs[i] for i in c])
            if txt is None or txt in seen:
                continue
            seen.add(txt)
            m += 1
            jobs.append((str(work / ("%s_p%d.cpp" % (re.sub(r"\W", "_", w), m))), w, txt))
            meta.append((w, "+".join(near[i][3] for i in c), txt))
            info.append((w, bsc[1], top[2], m, size, max(c), max(near[i][2] - bsc[1] for i in c), est))
        ndraft += m > 0
    out = {}
    res = judge(jobs, workers) if jobs else []
    if dump:                # one row per judged combination, to choose k / n / cap offline
        with open(dump, "w") as f:
            f.write("where\tbase\tsingle\torder\tsize\trank\tworst\test\tstatus\tdiffs\n")
            for x, (st, d) in zip(info, res):
                f.write("\t".join(map(str, x + (st, d))) + "\n")
    for (w, lab, txt), (st, d) in zip(meta, res):
        if st not in ("match", "differ"):
            continue
        sc = score(st, d)
        cur = out.get(w, best[w])
        if sc < cur[0] or sc == cur[0] and w in out and len(txt) < len(cur[4]):
            out[w] = (sc, st, d, lab, txt)
    out = {w: v for w, v in out.items() if v[0] < best[w][0] and v[0] < cands[w][1]}
    log("combine.pairs: k=%d n=%d cap=%d: %d drafts tried, %d combinations judged, %d beat base and best single "
        "(%.1f s)" % (k, n, cap, ndraft, len(jobs), len(out), time.time() - t0))
    return out


def _items(arg):
    """g6t639: (game norm words, our norm words, game ops, our ops) of one built draft, as scratch shift.py: farclass.items on
    the game body and on our linked body. None when the draft does not build / locate."""
    path, where = arg
    try:
        import aligned
        import farclass
        import functable
        import match
        import objcache
        sym = match.marker_symbol(path, where)
        obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
        o = match.Object(Path(obj))
        image, addr, main = match.locate(where)
        func = o.function(sym, "%08X" % main)
        code, relocs, thumb = o.body(func)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr
        gl = farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb, skipdata=True), addr, thumb)
        lcode, _ = aligned.linked(image, addr, code, relocs, thumb)
        ml = farclass.items(match.disasm(lcode, addr, thumb, skipdata=True), addr, thumb)
        return [x[1] for x in gl], [x[1] for x in ml], [x[2] for x in gl], [x[2] for x in ml]
    except Exception:
        return None


def _pos(g, m):
    return sum(1 for i in range(max(len(g), len(m))) if i >= len(g) or i >= len(m) or g[i] != m[i])


def _ihunks(bn, cn, cm):
    """[(i1, i2, replacement ops)] the item-space regions the candidate (norm cn, ops cm) changes in the base norm bn."""
    import difflib
    return [(i1, i2, cm[j1:j2]) for t, i1, i2, j1, j2 in
            difflib.SequenceMatcher(None, bn, cn, autojunk=False).get_opcodes() if t != "equal"]


def offset_pairs(cands, workers, work, n=16, top=8, log=print, dump=None):
    """g6t639 (offsetpair): variants whose length-changing hunks cancel. Like pairs() but ranked by an oracle: each
    candidate's item-space hunks (difflib on the farclass items of its built object vs the base's) are applied to the
    base item list together and the sum of words off against the game's items is measured, so a candidate that is
    words-WORSE alone (it moved the offsets) is combined with the one that moves them back. cands as for pairs();
    the best n distinct variants (any word count), every pair / triple whose text hunks do not overlap and whose
    simulation beats the base, the best top by simulated words judged."""
    import itertools
    from concurrent.futures import ProcessPoolExecutor
    work = Path(work)
    work.mkdir(parents=True, exist_ok=True)
    t0 = time.time()
    sel = {}
    for w, (base, bsc, vs) in cands.items():
        if bsc[0] != 1:
            continue
        vs = sorted((v for v in vs if v[1] in ("match", "differ")), key=lambda v: (v[0], len(v[4])))
        uniq, seen = [], {base}
        for v in vs:
            if v[4] not in seen:
                seen.add(v[4])
                uniq.append(v)
        if len(uniq) < 2:
            continue
        sel[w] = (base, bsc, uniq[:n])
    reqs = []
    for w, (base, bsc, vs) in sel.items():
        for tag, text in [("base", base)] + [(str(i), v[4]) for i, v in enumerate(vs)]:
            p = work / ("%s_o%s.cpp" % (re.sub(r"\W", "_", w), tag))
            p.write_text(text, encoding="utf-8", newline="\n")
            reqs.append((w, tag, str(p)))
    with ProcessPoolExecutor(workers) as ex:
        got = list(ex.map(_items, [(p, w) for w, _, p in reqs], chunksize=4))
    items = {(w, tag): g for (w, tag, _), g in zip(reqs, got)}
    jobs, meta, info = [], [], []
    best = {}
    for w, (base, bsc, vs) in sel.items():
        bi = items.get((w, "base"))
        if not bi:
            continue
        g, bm, gn, bn = bi
        p0 = _pos(g, bm)
        hs, ih = [], []
        for i, v in enumerate(vs):
            ci = items.get((w, str(i)))
            hs.append(hunks(base, v[4]))
            ih.append(_ihunks(bn, ci[3], ci[1]) if ci else None)
        idx = [i for i in range(len(vs)) if ih[i]]
        combos = []
        for size in (2, 3):
            for c in itertools.combinations(idx, size):
                spans = sorted(h[:2] + (tuple(h[2]),) for i in c for h in ih[i])
                if any(b[0] < a[1] or (b[0] == a[1] and a[0] == a[1]) for a, b in zip(spans, spans[1:])):
                    continue
                mm = list(bm)
                for i1, i2, rep in reversed(spans):
                    mm[i1:i2] = rep
                sim = _pos(g, mm)
                if sim < p0:
                    combos.append((sim, size, c))
        combos.sort()
        seen = {base} | {v[4] for v in vs}
        m = 0
        for sim, size, c in combos:
            if m >= top:
                break
            txt = apply_all(base, [hs[i] for i in c])
            if txt is None or txt in seen:
                continue
            seen.add(txt)
            m += 1
            jobs.append((str(work / ("%s_op%d.cpp" % (re.sub(r"\W", "_", w), m))), w, txt))
            meta.append((w, "off:" + "+".join(vs[i][3] for i in c), txt))
            info.append((w, bsc[1], p0, sim, size))
        best[w] = min(vs, key=lambda v: (v[0], len(v[4])))
    res = judge(jobs, workers) if jobs else []
    if dump:
        with open(dump, "w") as f:
            f.write("where\tbase\tbasepos\tsim\tsize\tstatus\tdiffs\n")
            for x, (st, d) in zip(info, res):
                f.write("\t".join(map(str, x + (st, d))) + "\n")
    out = {}
    for (w, lab, txt), (st, d) in zip(meta, res):
        if st not in ("match", "differ"):
            continue
        sc = score(st, d)
        cur = out.get(w, best[w])
        if sc < cur[0]:
            out[w] = (sc, st, d, lab, txt)
    out = {w: v for w, v in out.items() if v[0] < best[w][0] and v[0] < cands[w][1]}
    log("combine.offset: n=%d top=%d: %d drafts, %d combinations judged, %d beat base and best single (%.1f s)" % (
        n, top, len(sel), len(jobs), len(out), time.time() - t0))
    return out


_MODS = []


def _dir_offer(root):
    """offer(rows, origin) that writes root/<origin>/offer.tsv + files (bestof.offer_dir format) instead of keeping; each call
    rewrites its origin (the final set is a superset of the early singles). Returns the number of rows written."""
    def offer(rows, origin):
        d = root / origin
        d.mkdir(parents=True, exist_ok=True)
        lines = []
        for n, (w, st, df, size, text) in enumerate(rows):
            if text is None:
                continue
            fn = "%d.cpp" % n
            (d / fn).write_text(text, encoding="utf-8", newline="\n")
            lines.append("%s\t%s\t%s\t%d\t%d\t%s\n" % (w, w, st, df, size, fn))
        (d / "offer.tsv").write_text("".join(lines), encoding="utf-8")
        (root / "offer.tsv").write_text("", encoding="utf-8")       # marker: a dir with an offer.tsv is landed
        return len(lines)
    return offer


def _gen(path):
    """one draft's variants from every module in _MODS: [(module index, label, text)] (a fork-pool worker)."""
    try:
        text = Path(path).read_text(encoding="utf-8", errors="replace")
    except OSError:
        return None
    out = []
    for i, (name, fn, _) in enumerate(_MODS):
        try:
            vs = fn(text)
        except Exception as e:          # a module that cannot read this draft: its variants are skipped
            print("combine: %s on %s: %s" % (name, path, e), file=sys.stderr)
            continue
        out += [(i, lab, new) for lab, new in vs]
    return text, out


def gen_all(paths, mods, workers):
    """[_gen(p)] for every path, in a fork pool (the modules' caches loaded once in the parent)."""
    _MODS[:] = mods
    if workers <= 1 or len(paths) < 64:
        return [_gen(p) for p in paths]
    _gen(paths[0])                      # warm the module caches before the fork
    import multiprocessing
    from concurrent.futures import ProcessPoolExecutor
    with ProcessPoolExecutor(max_workers=workers, mp_context=multiprocessing.get_context("fork")) as pool:
        return list(pool.map(_gen, paths, chunksize=16))


def quirk_chain():
    """g6t312: [(name, variants function, origin)] = quirkfix.own_variants (origin quirk) + every module imported inside
    quirkfix.variants, in its order (read from its source, so a module added to the chain joins with no edit here)."""
    import ast
    import quirkfix
    tree = ast.parse((HERE / "quirkfix.py").read_text(encoding="utf-8"))
    fn = next(n for n in tree.body if isinstance(n, ast.FunctionDef) and n.name == "variants")
    out = [("quirk", quirkfix.own_variants, "quirk")]
    for n in ast.walk(fn):
        if isinstance(n, ast.Import):
            for a in n.names:
                mo = importlib.import_module(a.name)
                if hasattr(mo, "variants"):
                    out.append((a.name, mo.variants, getattr(mo, "ORIGIN", a.name)))
    return out


def _since_rows(origins, since):
    import bestof
    with open(bestof.HIST, encoding="utf-8", newline="") as f:
        hist = [r for r in csv.DictReader(f, delimiter="\t") if r["time"] >= since]
    return {r["where"] for r in hist if origins is None or r["new_origin"] in origins}


def main():
    import bestof
    import poolsize
    import timing
    opt = dict(a[2:].split("=", 1) if "=" in a else (a[2:], "1") for a in sys.argv[1:] if a.startswith("--"))
    only = {a for a in sys.argv[1:] if not a.startswith("--")}
    mods = []           # (name, variants function, bestof origin of a single winner)
    for m in opt.get("mods", ",".join(MODS + ["beam"])).split(","):
        if m == "quirkchain":       # g6t312: quirkfix's own edits + each module quirkfix.variants chains, one origin each
            have = {x[0] for x in mods}
            mods += [x for x in quirk_chain() if x[0] not in have]
        elif m == "beam":           # g6t235: every rewrite module of the sweep's variants stage too
            import beam
            have = {x[0] for x in mods}
            mods += [(n, fn, "variants") for n, _, fn in beam.modules() if n not in have]
        elif m:
            try:
                mo = importlib.import_module(m)
                mods.append((m, mo.variants, getattr(mo, "ORIGIN", m)))
            except ImportError:     # g6t628: a beam module name that is no file (quirk): its variants function
                import beam
                bm = {n: fn for n, _, fn in beam.modules()}
                if m not in bm:
                    raise
                mods.append((m, bm[m], "variants"))
    origins = set(opt["origins"].split(",")) if "origins" in opt else {o for _, _, o in mods}
    t0 = time.time()
    if "rows" in opt:               # g6t242: a batch job: the rows (with the draft text) come in a json file, offers go to a dir
        job_rows = json.load(open(opt["rows"]))
        if isinstance(job_rows, dict):     # g6t312: make-variants --ship: cache files the modules read (gap.pkl ...)
            import base64
            for rel, b in job_rows.get("files", {}).items():
                assert rel.startswith("cache/") and ".." not in rel, rel
                (G6 / rel).parent.mkdir(parents=True, exist_ok=True)
                (G6 / rel).write_bytes(base64.b64decode(b))
            job_rows = job_rows["rows"]
        rd = G6 / "cache" / ORIGIN / "job_rows"
        rd.mkdir(parents=True, exist_ok=True)
        tab = {}
        for x in job_rows:
            p = rd / (re.sub(r"\W", "_", x["where"]) + ".cpp")
            p.write_text(x.pop("text"), encoding="utf-8", newline="\n")
            tab[x["where"]] = dict(x, path=str(p))
        rows = list(tab.values())
        opt["all"] = "1"
    else:
        rows = [r for r in bestof.table().values() if r["status"] in ("differ", "error")]
    if "all" in opt:                # g6t235: every differ row
        keep = {r["where"] for r in rows if r["status"] == "differ"}
    else:
        keep = only or _since_rows(origins, opt.get("since", "")) | (
            {r["where"] for r in rows if r["origin"] in origins | {ORIGIN}} if "since" not in opt else set())
    rows = [r for r in rows if r["where"] in keep]
    if "rows" not in opt:           # g6t310: game scope only (config/scope.tsv); --diffs=LO-HI: bests that many words off
        sys.path.insert(0, str(Path(__file__).resolve().parent))
        import claim
        import scope
        oos = claim.out_of_scope()
        rows = [r for r in rows if scope.canon(r["where"]) not in oos]
    if "diffs" in opt:
        lo, hi = map(int, opt["diffs"].split("-"))
        rows = [r for r in rows if lo <= int(r["diffs"] or 0) <= hi]
    if "part" in opt:               # --part=I/N: the rows whose crc32 is I mod N (a full run in memory-sized parts)
        import zlib
        pi, pn = map(int, opt["part"].split("/"))
        rows = [r for r in rows if zlib.crc32(r["where"].encode()) % pn == pi]
    if "sample" in opt:
        import zlib
        rows.sort(key=lambda r: zlib.crc32(("%s|%s" % (opt.get("seed", "0"), r["where"])).encode()))
        rows = rows[:int(opt["sample"])]
    work = G6 / "cache" / ORIGIN
    work.mkdir(parents=True, exist_ok=True)
    jobs, meta = [], []
    nvar = collections.Counter()
    gw = int(opt.get("jobs", 0)) or poolsize.workers(450, items=len(rows), share=0.25)
    for r, got in zip(rows, gen_all([r["path"] for r in rows], mods, gw)):
        if got is None:
            continue
        text, vs = got
        seen = {text}
        for i, lab, new in vs:
            m = mods[i]
            if new in seen:
                continue
            seen.add(new)
            nvar[m[0]] += 1
            p = work / ("%s_%s_%d.cpp" % (re.sub(r"\W", "_", r["where"]), m[0], len(seen)))
            jobs.append((str(p), r["where"], new))
            meta.append((r, m, "%s:%s" % (m[0], lab), new))
    t1 = time.time()
    print("combine: %d drafts, %d variants %s (%.1f s)" % (len(rows), len(jobs), dict(nvar), t1 - t0), flush=True)
    if "dry" in opt:
        return
    workers = int(opt.get("jobs", 0)) or poolsize.workers(150, share=0.25)
    cands, single, every = {}, {}, {}
    inc = None                      # g6t755: in a batch job judge in chunks and offer the singles after each, so ships them as they appear
    if "offer-dir" in opt and "nooffer" not in opt:
        inc = _dir_offer(Path(opt["offer-dir"]))
    byw0 = {r["where"]: r for r in rows}

    alf = opt.get("aligned-first", "1") != "0" and opt.get("pairs", "1") == "0" and "offset" not in opt   # g6t793 (pairs/offset keep 2-tuple word scores)
    oldal = {}

    def base_aligned(r):
        """aligned of the row's current best draft: the row's own column, else compiled and measured here"""
        w = r["where"]
        if w not in oldal:
            a = r.get("aligned")
            if a in (None, ""):
                p = work / ("%s_base.cpp" % re.sub(r"\W", "_", w))
                txt = Path(r["path"]).read_text(encoding="utf-8", errors="replace") if "path" in r else r.get("text", "")
                a = judge_al([(str(p), w, txt)], 1)[0][2]
            oldal[w] = int(a)
        return oldal[w]

    def take(ms, res):
        for (r, m, lab, new), (st, d, *ra) in zip(ms, res):
            if st not in ("match", "differ"):
                continue
            if alf:
                sc = score3(st, d, ra[0])
                old = (score3("differ", int(r["diffs"] or 0), base_aligned(r)) if r["status"] == "differ" else (2, 0, 0))
            else:
                sc = score(st, d)
                old = score(r["status"], int(r["diffs"] or 0)) if r["status"] == "differ" else (2, 0)
            every.setdefault(r["where"], [r, old, []])[2].append((sc, st, d, lab, new))
            if sc < old or lab.endswith(":nopflags_up"):      # g6t792 keep rule A: the -O3 flip of a low-flag draft on a game-NOP row is kept even when farther
                cands.setdefault(r["where"], (Path(r["path"]).read_text(encoding="utf-8", errors="replace"), []))[1].append(
                    (sc, st, d, lab, new))
                if r["where"] not in single or sc < single[r["where"]][0][0]:
                    single[r["where"]] = ((sc, st, d, lab, new), m)

    chunk = chunk_size(len(jobs), workers) if inc else max(1, len(jobs))
    for i in range(0, len(jobs), chunk):
        take(meta[i:i + chunk], judge_al(jobs[i:i + chunk], workers) if alf else judge(jobs[i:i + chunk], workers))
        if inc and single:
            early = collections.defaultdict(list)
            for w, ((sc, st, d, lab, new), m) in single.items():
                early[m[2]].append((w, st, d, int(byw0[w]["size"] or 0), new))
            for o, v in early.items():
                inc(v, o)
    t2 = time.time()
    print("combine: judge %.1f s: %d drafts with a better single variant" % (t2 - t1, len(single)), flush=True)
    if "store" in opt:              # g6t648: every compiled candidate (words-worse too) goes to the cand store
        import draftstore
        ship = [{"w": w, "base": Path(r["path"]).read_text(encoding="utf-8", errors="replace") if "path" in r else r.get("text", ""),
                 "cands": [[v[3], v[1], v[2], None, v[4]] for v in vs]} for w, (r, old_, vs) in every.items()]
        if "offer-dir" in opt:      # in a batch job: shipped back with the offers
            Path(opt["offer-dir"]).mkdir(parents=True, exist_ok=True)
            with open(Path(opt["offer-dir"]) / "cands.jsonl", "w") as f:
                f.write("".join(json.dumps(x) + "\n" for x in ship))
        else:
            print("combine: stored %d candidates" % sum(draftstore.record_cands(x["w"], x["base"], x["cands"]) for x in ship), flush=True)
    offer = bestof.offer
    if "offer-dir" in opt:          # g6t242: in a batch job: offers are written to DIR/<origin>/offer.tsv, landed locally (the landing step)
        offer = _dir_offer(Path(opt["offer-dir"]))
    if "nooffer" not in opt:        # g6t235: the singles are offered now, so a slow or stopped combine step loses none
        early = collections.defaultdict(list)
        byw = {r["where"]: r for r in rows}
        for w, ((sc, st, d, lab, new), m) in single.items():
            early[m[2]].append((w, st, d, int(byw[w]["size"] or 0), new))
        print("combine: singles offered, kept %s" % {o: offer(v, o) for o, v in early.items()}, flush=True)
    comb = greedy(cands, workers, work, al=alf)
    t3 = time.time()
    if opt.get("pairs", "1") != "0":   # g6t235: pairs / triples of variants that only win together
        pc = {w: (Path(r["path"]).read_text(encoding="utf-8", errors="replace"), old, vs)
              for w, (r, old, vs) in every.items()}
        for w, v in pairs(pc, workers, work, int(opt.get("k", K)), int(opt.get("n", N)), int(opt.get("cap", CAP)),
                          dump=opt.get("dump")).items():
            if w in comb and comb[w][0] <= v[0]:
                continue
            comb[w] = v
            if w not in single:     # no single variant beat the base: origin is still combine
                single[w] = (v, mods[0])
    if "offset" in opt:             # g6t639: pairs ranked by the item-offset oracle (candidates of any word count)
        pc = {w: (Path(r["path"]).read_text(encoding="utf-8", errors="replace"), old, vs)
              for w, (r, old, vs) in every.items()}
        for w, v in offset_pairs(pc, workers, work, int(opt.get("n", 16)), int(opt.get("top", 8)),
                                 dump=opt.get("dump")).items():
            if w in comb and comb[w][0] <= v[0]:
                continue
            comb[w] = v
            if w not in single:
                single[w] = (v, mods[0])
    t4 = time.time()
    byr = {r["where"]: r for r in rows}
    offers = collections.defaultdict(list)
    report, nmatch, closer, words = [], 0, 0, 0
    for w, ((sc, st, d, lab, new), m) in single.items():
        r = byr[w]
        if w in comb:
            sc, st, d, lab, new = comb[w]
            org = ORIGIN
        else:
            org = m[2]
        offers[org].append((w, st, d, int(r["size"] or 0), new))
        nmatch += st == "match"
        if r["status"] == "differ":
            closer += 1
            words += int(r["diffs"]) - d
        report.append((w, lab, st, d, r["status"], r["diffs"], r["size"], org))
    kept = {o: offer(v, o) for o, v in offers.items()} if "nooffer" not in opt else "none (--nooffer)"
    if "offer-dir" in opt:          # g6t312: the offer marker even when nothing got better: else nothing is landed,
        Path(opt["offer-dir"]).mkdir(parents=True, exist_ok=True)      # the job stays locally and is pulled again
        if not (Path(opt["offer-dir"]) / "offer.tsv").exists():
            (Path(opt["offer-dir"]) / "offer.tsv").write_text("", encoding="utf-8")
    with open(G6 / "farm" / "combine.tsv", "w") as f:
        f.write("where\tvariant\tstatus\tdiffs\told_status\told_diffs\tsize\torigin\n")
        for row in sorted(report):
            f.write("\t".join(map(str, row)) + "\n")
    cw = -sum(single[w][0][2] - s[2] for w, s in comb.items() if single[w][0] is not s)
    msg = ("%d drafts, %d variants, %d better (%d matches, %d differ closer by %d words); combined %d (%d words past "
           "their best single); kept %s" % (len(rows), len(jobs), len(single), nmatch, closer, words, len(comb), -cw,
                                             kept))
    timing.log(ORIGIN, t3 - t1, 0, len(jobs), msg)
    print("combine: %s; judge %.1f s, combine %.1f s, pairs %.1f s, total %.1f s, %.1f CPU-s" % (
        msg, t2 - t1, t3 - t2, t4 - t3, time.time() - t0, sum(os.times()[:4])))


if __name__ == "__main__":
    main()
