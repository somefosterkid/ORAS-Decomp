"""cl_g6t316: measure bestof's aligned keep rule on today's rejected variants.

  python3 -I tools/g6/cl_g6t316.py gen      # farm/<module>.tsv rows worse (or equal) in words than the base they were
                                            # judged against, regenerated from the current best text (module.variants,
                                            # the tsv label) -> farm/g6t316_cands.json
  python3 -I tools/g6/cl_g6t316.py judge    # candidates + their bases judged with the aligned distance
                                            # -> farm/g6t316_judged.json; the bases' aligned filled into best.tsv
  python3 -I tools/g6/cl_g6t316.py rule [--offer]   # kept by the old / new rule (SLACK 2,4,8,16), deltas;
                                            # --offer: the new rule's keeps offered to bestof (origin <module>_al)
  python3 -I tools/g6/cl_g6t316.py chain [N]  # quirk chain on the kept candidates, judged: matches?
  python3 -I tools/g6/cl_g6t316.py rows N   # permbest --rows JSON of N kept candidates -> farm/g6t316_perm.json
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import importlib
import json
import os
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import bestof  # noqa: E402

G6 = Path(f"{_G6_ROOT}")
FARM = G6 / "farm"
MODS = {"subbase": "subbase.tsv", "argpress": "argpress.tsv", "cl_g6t289": "cl_g6t289.tsv", "fmasplit": "fmasplit.tsv",
        "regfix2": "regfix2.tsv", "constparam": "constparam.tsv"}
CANDS = FARM / "g6t316_cands.json"
JUDGED = FARM / "g6t316_judged.json"
MAXWORSE = 16
T0 = time.time()


def say(*a):
    print("[%6.1fs]" % (time.time() - T0), *a, flush=True)


def _w(s, d):
    return 0 if s == "match" else int(d) if s == "differ" and str(d).isdigit() else None


def _gen_one(job):
    mod, where, label, text = job
    try:
        m = importlib.import_module(mod)
        for lab, new in m.variants(text):
            if lab == label:
                return new
    except Exception:
        return None
    return None


def gen():
    import csv
    import poolsize
    from concurrent.futures import ProcessPoolExecutor
    import multiprocessing
    best = bestof.table()
    jobs = []
    only = os.environ.get("G6T316_ONLY", "")
    if only == "callfix":       # g6t306: calltax --fix drafts (calls renamed to the game's callees), no closer in words
        import match
        out = []
        for f in sorted((FARM / "callfix").glob("*.cpp")):
            text = f.read_text(encoding="utf-8", errors="replace")
            ws = [match.canon_where(w) for w, y in match.markers(str(f)) if y]
            b = best.get(ws[0]) if ws else None
            if not b or b["status"] != "differ" or b["origin"] == "callfix" or b["key"] == bestof._key(text):
                continue
            out.append({"module": "callfix", "where": ws[0], "label": "callfix", "base_key": b["key"], "text": text})
        json.dump(out, open(CANDS, "w"))
        say("callfix drafts not kept:", len(out))
        return
    for mod, f in MODS.items():
        n = 0
        for r in csv.DictReader(open(FARM / f, encoding="utf-8"), delimiter="\t"):
            w, wo = _w(r["status"], r["diffs"]), _w(r["old_status"], r["old_diffs"])
            if r["status"] != "differ" or w is None or wo is None or not wo <= w <= wo + MAXWORSE:
                continue
            b = best.get(r["where"])
            if not b or b["status"] != "differ":
                continue
            try:
                text = Path(b["path"]).read_text(encoding="utf-8", errors="replace")
            except OSError:
                continue
            jobs.append((mod, r["where"], r["variant"], text))
            n += 1
        say(mod, "rejected rows within", MAXWORSE, "words:", n)
    for mod in MODS:        # warm module caches before the fork
        importlib.import_module(mod)
    nw = poolsize.workers(400, items=len(jobs), share=0.25)
    with ProcessPoolExecutor(nw, mp_context=multiprocessing.get_context("fork")) as ex:
        got = list(ex.map(_gen_one, jobs, chunksize=4))
    out = [{"module": j[0], "where": j[1], "label": j[2], "base_key": bestof._key(j[3]), "text": t}
           for j, t in zip(jobs, got) if t]
    json.dump(out, open(CANDS, "w"))
    say("regenerated", len(out), "of", len(jobs), "(%d workers)" % nw)


def _judge_all(items):
    import poolsize
    from concurrent.futures import ThreadPoolExecutor
    n = poolsize.workers(300, items=len(items), share=0.25)
    with ThreadPoolExecutor(n) as ex:
        return list(ex.map(lambda it: bestof.judge([it], "g6t316")[0], items)), n


def _jchild(inp, out):
    """(MATCH_VERSION child) json [[path, where, sym, text]] -> json [[status, diffs, aligned]]: one check_parallel
    batch (the check cache answers texts judged before) + aligned.of_items in a fork pool"""
    import match
    import aligned
    import multiprocessing
    import poolsize
    from concurrent.futures import ProcessPoolExecutor
    jobs = json.load(open(inp))
    vd = Path(inp).parent / os.environ["MATCH_VERSION"]       # one copy per game: the two children never share a file
    vd.mkdir(exist_ok=True)
    jobs = [[str(vd / Path(p).name), w, y, t] for p, w, y, t in jobs]
    n = poolsize.workers(400, items=len(jobs), share=0.125)
    for p, w, y, t in jobs:
        Path(p).write_text(t, encoding="utf-8")
    res = match.check_parallel([(p, [(w, y)], t) for p, w, y, t in jobs], workers=n)
    with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork")) as ex:
        al = list(ex.map(_al_one, [(p, w, y) for p, w, y, t in jobs], chunksize=8))
    json.dump([[r[0][0][0] if not r[1] or r[0][0][0] != "match" else "hack", r[0][0][1], a] for r, a in zip(res, al)],
              open(out, "w"))


def _al_one(job):
    import aligned
    p, w, y = job
    return aligned.of_items(p, [(w, y)])[0]


def _batch(jobs, td):
    """jobs [[path, where, sym, text]] -> [(status, diffs, aligned or None)], the worse game (one child per game)"""
    import subprocess
    inp = td / "jobs.json"
    json.dump(jobs, open(inp, "w"))
    say("judging", len(jobs), "drafts on both games")
    procs = {v: subprocess.Popen([sys.executable, "-I", __file__, "_jchild", str(inp), "%s.%s" % (inp, v)],
                                 env=dict(os.environ, MATCH_VERSION=v)) for v in ("as-rev2", "or-rev2")}
    for p in procs.values():
        p.wait()
    got = [json.load(open("%s.%s" % (inp, v))) for v in procs]
    say("judged")
    out = []
    for a, b in zip(*got):
        st = max((a, b), key=lambda r: bestof.rank(r[0], r[1]))
        out.append((st[0], st[1], max(a[2], b[2]) if min(a[2], b[2]) >= 0 else None))
    return out


def judge():
    """candidates judged on both games (one child per game), the worse kept; bases from best.tsv (aligned.py fill)"""
    import subprocess
    import match
    cands = json.load(open(CANDS))
    best = bestof.table()
    syms = {}
    td = G6 / "tmp" / "g6t316_j"
    td.mkdir(parents=True, exist_ok=True)
    jobs = []
    for i, c in enumerate(cands):
        w = c["where"]
        if w not in syms:
            syms[w] = match.marker_symbol(best[w]["path"], w)
        jobs.append([str(td / ("c%05d.cpp" % i)), w, syms[w], c["text"]])
    got = _batch(jobs, td)
    out = {"base": {}, "cand": []}
    for w in syms:
        b = best[w]
        out["base"][w] = {"where": w, "status": b["status"], "diffs": int(b["diffs"]) if b["diffs"].isdigit() else 0,
                          "aligned": int(b["aligned"]) if (b.get("aligned") or "").isdigit() else None, "key": b["key"]}
    for c, (st, d, al) in zip(cands, got):
        out["cand"].append(dict(c, status=st, diffs=d, aligned=al, key=bestof._key(c["text"])))
    json.dump(out, open(JUDGED, "w"))


def _verdicts():
    j = json.load(open(JUDGED))
    best = bestof.table()
    rows = []
    for c in j["cand"]:
        b = j["base"].get(c["where"])
        cur = best.get(c["where"])
        if not b or not cur or cur["key"] != b["key"] or b["aligned"] is None:
            continue
        old = dict(cur, status=b["status"], diffs=b["diffs"], aligned=b["aligned"])
        rows.append((c, old))
    return rows


def rule(offer=False):
    rows = _verdicts()
    say(len(rows), "candidates with a judged base")
    match = [c for c, o in rows if c["status"] == "match"]
    say("matches among them:", len(match))
    for slack in (2, 4, 8, 16):
        bestof.SLACK = slack
        old_k = [(c, o) for c, o in rows if c["aligned"] is not None and bestof.keeps(o, "x", c["status"], c["diffs"], c["aligned"], "words")]
        new_k = [(c, o) for c, o in rows if c["aligned"] is not None and bestof.keeps(o, "x", c["status"], c["diffs"], c["aligned"], bestof.RULE)]
        only = [(c, o) for c, o in new_k if (c, o) not in old_k]
        lost = [(c, o) for c, o in old_k if (c, o) not in new_k]
        best_only = {}
        for c, o in only:       # one candidate per where: the closest aligned, then words
            k = (c["aligned"], c["diffs"])
            if c["where"] not in best_only or k < (best_only[c["where"]][0]["aligned"], best_only[c["where"]][0]["diffs"]):
                best_only[c["where"]] = (c, o)
        da = sum(c["aligned"] - int(o["aligned"]) for c, o in best_only.values())
        dw = sum(int(c["diffs"]) - int(o["diffs"]) for c, o in best_only.values())
        by = {}
        for c, o in best_only.values():
            by[c["module"]] = by.get(c["module"], 0) + 1
        say("slack %2d: old rule keeps %d, new keeps %d (new only %d variants / %d fns, old only %d); new-only fns: aligned %+d, words %+d; %s"
            % (slack, len(old_k), len(new_k), len(only), len(best_only), len(lost), da, dw, by))
        if slack == bestof_slack():
            keep = best_only
    if offer:
        bestof.SLACK = bestof_slack()
        n = 0
        for mod in list(MODS) + ["callfix"]:
            rs = [(c["where"], c["status"], c["diffs"], 0, c["text"], c["aligned"]) for c, o in keep.values() if c["module"] == mod]
            if rs:
                k = bestof.offer(rs, "callfix" if mod == "callfix" else importlib.import_module(mod).__dict__.get("ORIGIN", mod) + "_al")
                say("offered", mod, len(rs), "kept", k)
                n += k
        say("offered total kept", n)
    json.dump([c for c, o in keep.values()], open(FARM / "g6t316_kept.json", "w"))


def bestof_slack():
    return int(os.environ.get("BESTOF_SLACK", "4"))


def chain(limit=0):
    import combine
    import match
    kept = json.load(open(FARM / "g6t316_kept.json"))
    if limit:
        kept = kept[:limit]
    mods = combine.quirk_chain()
    items, meta = [], []
    for c in kept:
        sym = match.row_marker(c["text"], c["where"])
        sym = sym.group(2) if sym else None
        seen = {c["text"]}
        for name, fn, _ in mods:
            try:
                vs = fn(c["text"])
            except Exception:
                continue
            for lab, t in vs[:6]:
                if t not in seen:
                    seen.add(t)
                    items.append((c["where"], sym, t))
                    meta.append((c["where"], name + ":" + lab, c["diffs"], c["aligned"]))
    say("quirk chain:", len(items), "variants of", len(kept), "kept drafts")
    td = G6 / "tmp" / "g6t316_c"
    td.mkdir(parents=True, exist_ok=True)
    res = _batch([[str(td / ("q%06d.cpp" % n)), w, y, t] for n, (w, y, t) in enumerate(items)], td)
    m = [mt for mt, r in zip(meta, res) if r[0] == "match"]
    closer = [mt for mt, r in zip(meta, res) if r[0] == "differ" and r[1] < mt[2]]
    acl = [mt for mt, r in zip(meta, res) if r[0] == "differ" and r[2] is not None and r[2] < mt[3]]
    say("chain: %d matches, %d closer in words, %d closer aligned" % (len(m), len(closer), len(acl)))
    for x in m:
        say("MATCH", x)
    rows = [(it[0], r[0], r[1], 0, it[2], r[2]) for it, r in zip(items, res) if r[0] in ("match", "differ")]
    say("offered (origin g6t316chain, aligned rule):", bestof.offer(rows, "g6t316chain"))
    json.dump({"items": len(items), "match": m}, open(FARM / "g6t316_chain.json", "w"))


def hist(day):
    """today's history replacements (both drafts differ, new closer in words): would the aligned rule refuse any?"""
    import match
    H = G6 / "cache" / "sweep" / "best_hist"
    best = bestof.table()
    pairs = []
    for h in bestof.history():
        if not h["time"].startswith(day) or h.get("old_status") != "differ" or h.get("new_status") != "differ":
            continue
        if not (h["old_diffs"].isdigit() and h["new_diffs"].isdigit()) or int(h["new_diffs"]) >= int(h["old_diffs"]):
            continue
        po = H / (h["old_key"] + ".cpp")
        b = best.get(h["where"])
        pn = Path(b["path"]) if b and b["key"] == h["new_key"] else H / (h["new_key"] + ".cpp")
        if po.exists() and pn.exists():
            pairs.append((h, po, pn))
    say(len(pairs), "replacements closer in words on", day)
    jobs = []
    for n, (h, po, pn) in enumerate(pairs):
        for tag, p in (("o", po), ("n", pn)):
            t = p.read_text(encoding="utf-8", errors="replace")
            m = match.row_marker(t, h["where"])
            jobs.append([str(G6 / "tmp" / "g6t316_h" / ("%s%05d.cpp" % (tag, n))), h["where"], m.group(2) if m else None, t])
    td = G6 / "tmp" / "g6t316_h"
    td.mkdir(parents=True, exist_ok=True)
    res = _batch(jobs, td)
    worse = same = better = unk = 0
    da = dw = 0
    for n, (h, po, pn) in enumerate(pairs):
        o, nw = res[2 * n], res[2 * n + 1]
        if o[2] is None or nw[2] is None:
            unk += 1
            continue
        da += nw[2] - o[2]
        dw += int(h["new_diffs"]) - int(h["old_diffs"])
        if nw[2] > o[2]:
            worse += 1
        elif nw[2] == o[2]:
            same += 1
        else:
            better += 1
    say("aligned of those: closer %d, equal %d, worse %d (the aligned rule refuses these), unknown %d; aligned %+d words %+d"
        % (better, same, worse, unk, da, dw))


def rows(n):
    kept = json.load(open(FARM / "g6t316_kept.json"))
    kept.sort(key=lambda c: (c["aligned"], c["diffs"]))
    out = [{"where": c["where"], "key": c["key"], "size": 0, "diffs": c["diffs"], "text": c["text"], "box": 2}
           for c in kept[:n]]
    json.dump(out, open(FARM / "g6t316_perm.json", "w"))
    say("permbest rows:", len(out))


if __name__ == "__main__":
    a = sys.argv[1:]
    if a[0] == "_jchild":
        sys.exit(_jchild(a[1], a[2]))
    {"gen": lambda: gen(), "judge": lambda: judge(), "rule": lambda: rule("--offer" in a),
     "chain": lambda: chain(int(a[1]) if a[1:] else 0), "rows": lambda: rows(int(a[1])), "hist": lambda: hist(a[1])}[a[0]]()
