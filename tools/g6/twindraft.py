"""twindraft (g6t413): exact-code twins that are both unmatched: give the closer one's draft to the others.

    python3 -I tools/g6/twindraft.py [--offer | --stage] [--rows N] [--force] [--stats]

twinxfer.py clones a MATCHED twin's source onto an unmatched function with the same code. When no twin is matched yet,
the twins' drafts still differ in closeness (g6t405: 424 rows with an exact-code twin whose draft is closer, 3,068
aligned words closable by copying). Groups = best.tsv differ rows with the same twinxfer.norm_fn tokens (registers,
constants and pool roles kept: the same code, not the same shape). For each member whose draft is farther than the
group's closest one (aligned, then words) the closest draft is cloned onto it with twinxfer.clone (callee and pool
references retargeted position-wise, renamed to the member's own symbol), judged on both games (bestof.judge_pool,
nice 19, memory-sized) and offered to bestof (origin twindraft, rule C).
Trigger-based: cache/twindraft_state.tsv remembers (member, source draft key, tool hash); a pair runs again only when the
source draft or this tool or twinxfer.py changed, never on a timer. --stats only counts the groups.

--shape (g6t923): clone groups by instruction SHAPE (immediates, pool constants and callee names masked, registers kept)
over every scope row of every module (code.bin and the CROs, matched rows included, config/g6/handasm.txt rows left
out). Each unmatched work-scope member gets the source of the group's closest members (a matched one first) cloned
onto it, plus a variant with the constants that differ between the two bodies substituted in the source; judged on
both games, the closest better candidate offered (origin twindraft, guard on). --census FILE writes the groups.
    python3 -I tools/g6/twindraft.py --shape --stats --census cache/clonegroups.tsv     # census only
    python3 -I tools/g6/twindraft.py --shape [--rows N] [--jobs 4] [--offer]            # local sample
(the batch job the candidates built here and only judges: twindraft.py --job-rows F --offer-dir D)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import hashlib
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
STATE = Path(f"{_G6_ROOT}/cache/twindraft_state.tsv")
ORIGIN = "twindraft"


def al(r):
    try:
        return int(r["aligned"]) if int(r["aligned"]) >= 0 else None
    except (TypeError, ValueError):
        return None


def rank(r):
    return (al(r) if al(r) is not None else 10 ** 9, int(r["diffs"]))


def sym_of(text, where):
    m = re.search(r"^//! (\S+) (\S+)", text, re.M)
    return m.group(2) if m else None


def plan(tab, fns, stamp, seen):
    """[(member row, source row, source text, member symbol)] and group stats"""
    import twinxfer
    grp = collections.defaultdict(list)
    for w, r in tab.items():
        if r["status"] != "differ" or w not in fns or not fns[w][0] or len(fns[w][0]) < 8:
            continue
        grp[twinxfer.h(fns[w][0])].append(r)
    out, st = [], collections.Counter()
    for g in grp.values():
        if len(g) < 2:
            continue
        st["groups"] += 1
        g.sort(key=rank)
        src = g[0]
        if al(src) is None:
            continue
        for r in g[1:]:
            if rank(r) <= rank(src):
                continue
            st["farther"] += 1
            key = (r["where"], src["key"], stamp)
            if key in seen:
                st["seen"] += 1
                continue
            out.append((r, src))
    return out, st


# ---- g6t923: masked-shape clone groups (any module, code.bin and CRO, matched members included) ----
SHAPE_MIN = 8           # instructions; shorter bodies group by accident
SHAPE_DONORS = 2        # donors tried per target (closest first)
BIG = 10 ** 9
DUMP = [None]


def mod_of(w):
    return w.rpartition(":")[0] or "code.bin"


def handasm(root=None):
    """wheres of config/g6/handasm.txt (hand-written assembly: never a clone source or target)"""
    out = set()
    try:
        for l in open((root or HERE.parents[1]) / "config" / "g6" / "handasm.txt", encoding="utf-8"):
            if l.strip() and not l.startswith("#"):
                out.add(l.split("\t")[0])
    except OSError:
        pass
    return out


def shape_groups(fns, skip=(), minlen=SHAPE_MIN):
    """{shape hash: [where]} (>= 2 members): the same instruction list once immediates, pool constants and callee
    names are masked (fuzzytwin.abstract: registers and in-function branch offsets kept)"""
    import fuzzytwin
    import twinxfer
    grp = collections.defaultdict(list)
    for w, v in fns.items():
        if w in skip or not v[0] or len(v[0]) < minlen:
            continue
        grp[twinxfer.h(fuzzytwin.abs_toks(w, v[0]))].append(w)
    return {k: sorted(g) for k, g in grp.items() if len(g) > 1}


def member_state(w, tab, have):
    """(status, aligned, words): matched rows are (match, 0, 0); rows without a judged draft carry BIG"""
    r = tab.get(w)
    if w in have or (r and r["status"] == "match"):
        return ("match", 0, 0)
    if r and r["status"] == "differ":
        a = al(r)
        return ("differ", a if a is not None else BIG, int(r["diffs"]) if r["diffs"].isdigit() else BIG)
    return (r["status"] if r else "none", BIG, BIG)


def const_map_same(mt, ut):
    """two token lists of one shape -> ({old constant: new}, pure): immediates and pool constants of instructions that
    differ only in them (sp-relative and branch instructions skipped, constants < 2 skipped, an old constant going to
    two new ones dropped); pure = the old constants that never occur unchanged at a compared position"""
    import fuzzytwin
    out, bad, same = {}, set(), set()
    for x, y in zip(mt, ut):
        mn = x.split(" ", 1)[0]
        if "sp" in x or (mn.startswith("b") and not mn.startswith("bic")):
            continue
        px = [int(v, 0) for v in fuzzytwin.IMM.findall(x)] + [int(v[1:], 0) for v in fuzzytwin.POOL.findall(x)]
        if x == y:
            same.update(px)
            continue
        py = [int(v, 0) for v in fuzzytwin.IMM.findall(y)] + [int(v[1:], 0) for v in fuzzytwin.POOL.findall(y)]
        if len(px) != len(py):
            continue
        for p, q in zip(px, py):
            if p == q:
                same.add(p)
            elif p >= 2:
                if out.get(p, q) != q:
                    bad.add(p)
                out[p] = q
    cm = {p: q for p, q in out.items() if p not in bad}
    return cm, {p for p in cm if p not in same}


def body_start(text):
    """offset of the marked function's body: a Ghidra-style brace alone on a line ('\\n{'), else (g6t934: m2c / hand
    drafts put the brace on the signature line, which left 'const' variants unbuilt) the '{' after the last definition
    of the //! symbol's name (a declaration ends in ';' first). -1 when neither is found"""
    i = text.rfind("\n{")
    if i >= 0:
        return i
    m = re.search(r"^//!\s+\S+\s+(\S+)", text, re.M)
    if not m:
        return -1
    name = re.sub(r"@\w+$", "", m.group(1)).split("::")[-1]
    best = -1
    for mm in re.finditer(r"(?<![\w~])" + re.escape(name) + r"\s*\(", text):
        j = mm.end()
        depth = 1
        while j < len(text) and depth:
            depth += {"(": 1, ")": -1}.get(text[j], 0)
            j += 1
        k = j
        while k < len(text) and text[k] not in ";{":
            k += 1
        if k < len(text) and text[k] == "{":
            best = k
    return best


def const_variant_all(text, cm, pure, cap=8):
    """the clone with each mapped literal replaced: a literal that occurs once in the function body, or (pure: the
    constant changes at every instruction that carries it) every occurrence up to cap. None when nothing changed"""
    i = body_start(text)
    if i < 0:
        return None
    head, body = text[:i], text[i:]
    hit = 0
    for p, q in sorted(cm.items()):
        pats = [r"(?<![\w.])%d(?![\w.])" % p, r"(?<![\w.])0x0*%x[uU]?(?![\w.])" % p]
        n = [len(re.findall(pt, body, re.I)) for pt in pats]
        if p < 10:
            n[1] += n[0] * 0        # decimal and hex spell the same digits below 10: count the decimal form only
            pats, n = pats[:1], n[:1]
        tot = sum(n)
        if tot == 0 or (tot > 1 and (p not in pure or tot > cap)):
            continue
        if n[0]:
            body = re.sub(pats[0], str(q), body, flags=re.I)
        if len(n) > 1 and n[1]:
            body = re.sub(pats[1], "0x%X" % q, body, flags=re.I)
        hit += 1
    return head + body if hit else None


def shape_plan(tab, fns, have, inscope, skip=(), ndon=SHAPE_DONORS):
    """(targets, census, stats). targets: [(where, [donor where, closest first])] for every unmatched work-scope member
    of a shape group that has a closer member; census: one row per group that still has an unmatched member."""
    import twinxfer
    st, out, cen = collections.Counter(), [], []
    for k, g in shape_groups(fns, skip).items():
        ms = {w: member_state(w, tab, have) for w in g}
        un = [w for w in g if ms[w][0] != "match" and inscope(w)]
        if not un:
            st["groups_done"] += 1
            continue
        ex = {w: twinxfer.h(fns[w][0]) for w in g}
        mods = {mod_of(w) for w in g}
        rk = lambda w: (ms[w][1], ms[w][2])
        best = min(g, key=rk)
        pot = sum(ms[w][1] - ms[best][1] for w in un if ms[w][1] < BIG and ms[best][1] < BIG)
        tot = sum(ms[w][1] for w in un if ms[w][1] < BIG)
        hasm = any(ms[w][0] == "match" for w in g)
        st["groups"] += 1
        st["rows"] += len(un)
        st["cross_module"] += len(mods) > 1
        st["codebin_and_cro"] += len(mods) > 1 and "code.bin" in mods
        st["with_match"] += hasm
        st["no_match"] += not hasm
        st["aligned_held"] += tot
        st["aligned_transfer"] += pot
        cen.append((pot, tot, len(g), len(un), int(hasm), int(len(mods) > 1), int(len(mods) > 1 and "code.bin" in mods),
                    len(set(ex.values())), len(fns[g[0]][0]),
                    ";".join("%s=%s/%s/%s" % ((w, ms[w][0]) + tuple("-" if v >= BIG else v for v in ms[w][1:]))
                             for w in sorted(g, key=rk))))
        for u in un:
            dn = [w for w in g if w != u and rk(w) < rk(u) and ms[w][1] < BIG]
            dn.sort(key=lambda w: (rk(w), ex[w] != ex[u], mod_of(w) != mod_of(u), w))
            if dn:
                st["targets"] += 1
                out.append((u, dn))
    cen.sort(reverse=True)
    out.sort(key=lambda t: -(member_state(t[0], tab, have)[1] if member_state(t[0], tab, have)[1] < BIG else 0))
    return out, cen, st


CENSUS_HEAD = "aligned_transfer\taligned_held\tmembers\tunmatched\thas_match\tcross_module\tcodebin_and_cro\texact_variants\tinstrs\trows\n"


def shape_candidates(targets, tab, fns, have, repo=None, ndon=SHAPE_DONORS):
    """{target: [(symbol, clone text, donor, kind)]}: each donor's source cloned onto the target (twinxfer.clone: callees
    and pool references retargeted by position, renamed to the target's symbol) plus the constant-substituted variant"""
    import bestof
    import fuzzytwin
    import twinxfer
    repo = repo or HERE.parents[1]
    out, why = {}, collections.Counter()
    for u, dn in targets:
        r = tab.get(u)
        usym = fuzzytwin.target_symbol(u) if r else None
        own = r["key"] if r else None
        got, seen, used = [], {own}, 0
        plain_u = bool(usym) and "::" not in usym and not usym.startswith("_Z")
        for d in dn:
            if used >= ndon:        # the ndon closest donors that can be cloned (a method / dtor donor is passed over)
                break
            if d in have:
                dsym, dsrc, root = have[d][0], have[d][1], repo
            else:
                dsym, dsrc, root = fuzzytwin.target_symbol(d), tab[d]["path"], Path("/")
            if not dsym:
                why["nosym"] += 1
                continue
            if usym and not plain_u and "::" not in dsym and not dsym.startswith("_Z"):
                why["target_is_method"] += 1        # a free function cannot be cloned into the target's class member
                continue
            sym, text = twinxfer.clone(d, dsym, dsrc, u, fns[d], fns[u], 0, root=root, usym=usym)
            if not sym and text == "refs":
                sym, text = twinxfer.clone(d, dsym, dsrc, u, fns[d], fns[u], 0, root=root, usym=usym, loose=True)
            if not sym:
                why[text] += 1
                continue
            used += 1
            cm, pure = const_map_same(fns[d][0], fns[u][0])
            # g6t934: 'constall' substitutes every occurrence of a pure constant (one changed at every instruction that
            # carries it: a shifted field offset, a different id), no cap: DllNuts:0x000013F8 <- DllHeading 102 -> 34 aligned
            for kind, tx in (("clone", text), ("const", const_variant_all(text, cm, pure) if cm else None),
                             ("constall", const_variant_all(text, cm, pure, cap=1 << 30) if cm else None)):
                if tx and bestof._key(tx) not in seen:
                    seen.add(bestof._key(tx))
                    got.append((sym, tx, d, kind))
                    why[kind] += 1
        if got:
            out[u] = got
    return out, why


def better(row, status, diffs, na):
    """(would bestof keep it, words closer, aligned closer) against the target's row: bestof.keeps (aligned first,
    rule C); bestof.offer still decides, guard on"""
    import bestof
    nw = 0 if status == "match" else int(diffs)
    if not row or row["status"] not in ("differ", "match", "match?", "hack") or not str(row["diffs"]).isdigit():
        return True, 0, 0
    if not bestof.keeps(row, ORIGIN, status, str(diffs), str(na) if na >= 0 else None):
        return False, 0, 0
    ow, oa = int(row["diffs"]), al(row)
    if row["status"] == "differ" and nw >= ow and (oa is None or na < 0 or na >= oa):
        return False, 0, 0          # an equal score only refreshes the row: no judge-and-offer churn between clone members
    return True, ow - nw, (oa - na) if oa is not None and na >= 0 else 0


def rule_a_block(row, where, x, na):
    """g6t943: bestof keep rule A (behaverule.block) on a judged candidate x = (where, status, diffs, size, text): the
    refusal reason offer() would give, or None; a match or an unknown verdict never blocks"""
    if row is None or x[1] == "match":
        return None
    try:
        import behaverule
        return behaverule.block(row, where, x[1], na if na is not None and na >= 0 and na != BIG else None, x[4])
    except Exception:       # noqa: a broken verdict store leaves the choice to offer()
        return None


def judge_candidates(cands, tab, workers=None):
    """judge every candidate on both games; -> (rows to offer: the closest better candidate per target, stats)"""
    import bestof
    items = [(u, sym, tx) for u, cs in cands.items() for sym, tx, _, _ in cs]
    meta = [(u, d, kind) for u, cs in cands.items() for _, _, d, kind in cs]
    res = bestof.judge_pool(items, ORIGIN, workers=workers)
    st, bestc, allc = collections.Counter(), {}, {}
    for x, (u, d, kind) in zip(res, meta):
        if not x:
            st["unjudged"] += 1
            continue
        if x[1] not in ("differ", "match", "match?"):
            st["error"] += 1
            if DUMP[0]:         # --dump DIR: the candidates that did not compile, for reading the compiler lines (hand_judge)
                Path(DUMP[0]).mkdir(parents=True, exist_ok=True)
                (Path(DUMP[0]) / ("%s__%s_%s.cpp" % (u.replace(":", "_"), d.replace(":", "_"), kind))).write_text(x[4], encoding="utf-8")
            continue
        st["usable"] += 1
        na = bestof.ALIGNED.get((u, bestof._key(x[4])), -1)
        ok, dw, da = better(tab.get(u), x[1], x[2], na)
        if not ok:
            continue
        st["better_" + kind] += 1
        key = (0 if x[1] == "match" else 1, na if na >= 0 else BIG, int(x[2]))
        allc.setdefault(u, []).append((key, x, dw, da, d))
    for u, cl in allc.items():
        cl.sort(key=lambda c: c[0])
        for c in cl:    # g6t943: keep rule A refuses a behaviour-unequal draft over an equal/weak kept one: try the next candidate
            why = rule_a_block(tab.get(u), u, c[1], c[0][1])
            if why:
                st["rule_a_" + why] += 1
                continue
            bestc[u] = c
            break
    st["targets_better"] = len(bestc)
    st["matches"] = sum(1 for v in bestc.values() if v[1][1] == "match")
    st["words"] = sum(v[2] for v in bestc.values())
    st["aligned"] = sum(v[3] for v in bestc.values())
    return [v[1] for v in bestc.values()], st, {u: v[4] for u, v in bestc.items()}


SHAPE_STATE = Path(f"{_G6_ROOT}/cache/twindraft_shape_state.tsv")


def cand_sig(cs):
    """one target's candidate set (text keys): the same set is judged once"""
    import bestof
    return hashlib.sha1(" ".join(sorted(bestof._key(c[1]) for c in cs)).encode()).hexdigest()[:16]


def shape_seen(path=None):
    try:
        return {tuple(l.split("\t")) for l in (path or SHAPE_STATE).read_text().splitlines()}
    except OSError:
        return set()


def shape_mark(rows, path=None):
    """rows: job rows (where, cands [[symbol, text]]) or (where, candidate list) pairs just judged / shipped"""
    path = path or SHAPE_STATE
    path.parent.mkdir(parents=True, exist_ok=True)
    with open(path, "a", encoding="utf-8") as f:
        for r in rows:
            w, cs = (r["where"], [(c[0], c[1]) for c in r["cands"]]) if isinstance(r, dict) else r
            f.write("%s\t%s\n" % (w, cand_sig(cs)))


def drop_seen(cands, seen):
    return {u: cs for u, cs in cands.items() if (u, cand_sig(cs)) not in seen}


def shape_rows(ndon=SHAPE_DONORS, wheres=None, log=print, force=False):
    """batch-job rows: every shape target with its clone candidates built here (local holds the sources); the job
    only judges. Row = jobrows shape (where, symbol, text, diffs, bstatus, aligned) + cands [[symbol, text]]."""
    import bestof
    import twinxfer
    import workscope
    t0 = time.time()
    tab, fns, have = bestof.table(), twinxfer.load_all(), twinxfer.matched()
    targets, cen, st = shape_plan(tab, fns, have, workscope.in_work_scope, handasm(), ndon)
    if wheres is not None:
        targets = [t for t in targets if t[0] in wheres]
    cands, why = shape_candidates(targets, tab, fns, have, ndon=ndon)
    if not force:
        cands = drop_seen(cands, shape_seen())
    rows = []
    for u, cs in cands.items():
        r = tab.get(u)
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace") if r else ""
        except OSError:
            text = ""
        rows.append({"where": u, "symbol": cs[0][0], "text": text, "diffs": r["diffs"] if r else "", "size": r["size"] if r else "0",
                     "bstatus": r["status"] if r else "error", "status": r["status"] if r else "error",
                     "origin": r["origin"] if r else "", "aligned": r.get("aligned", "") if r else "",
                     "cands": [[sym, tx] for sym, tx, _, _ in cs]})
    log("twindraft shape rows: %d targets, %d candidates %s (%.1f s)" % (len(rows), sum(len(r["cands"]) for r in rows), dict(why), time.time() - t0))
    return rows


def job_main(a):
    """job side of a twindraft job: judge the shipped candidates, write the closer ones to OFFER_DIR/twindraft"""
    import json
    import tempfile
    import bestof
    import jobrows
    t0 = time.time()
    with tempfile.TemporaryDirectory(prefix="twindraft_") as wd:
        tab = jobrows.load(a.job_rows, wd, a.offer_dir)
        rows = json.load(open(a.job_rows, encoding="utf-8"))
        for r in rows:          # jobrows' table has no origin column; bestof.keeps reads it
            tab[r["where"]]["origin"] = r.get("origin", "")
        cands = {r["where"]: [(s, t, "", "clone") for s, t in r.get("cands", [])] for r in rows}
        keep, st, _ = judge_candidates(cands, tab, a.jobs)
        bestof.offer(keep, ORIGIN)
    print("twindraft node: %d targets, %d candidates, %s (%.1f s)" % (len(cands), sum(map(len, cands.values())), dict(st), time.time() - t0), flush=True)


def shape_main(a):
    import bestof
    import twinxfer
    import workscope
    t0 = time.time()
    tab, fns, have = bestof.table(), twinxfer.load_all(), twinxfer.matched()
    t1 = time.time()
    targets, cen, st = shape_plan(tab, fns, have, workscope.in_work_scope, handasm(), a.donors)
    print("shape groups with an unmatched work row: %s (load %.1f s, plan %.1f s)" % (dict(st), t1 - t0, time.time() - t1), flush=True)
    if a.census:
        with open(a.census, "w", encoding="utf-8", newline="\n") as f:
            f.write(CENSUS_HEAD + "".join("\t".join(map(str, c)) + "\n" for c in cen))
    if a.stats:
        return
    if a.where_file:
        ws = set(Path(a.where_file).read_text().split())
        targets = [t for t in targets if t[0] in ws]
    t2 = time.time()
    cands, why = shape_candidates(targets, tab, fns, have, ndon=a.donors)
    ncand = len(cands)
    if not a.force:
        cands = drop_seen(cands, shape_seen())
    if a.rows:
        cands = dict(list(cands.items())[:a.rows])
    t3 = time.time()
    print("targets %d, with a candidate %d (%d not judged before, taking %d), candidates built %s (%.1f s)"
          % (len(targets), ncand, len(drop_seen(cands, set())), len(cands), dict(why), t3 - t2), flush=True)
    keep, js, donor = judge_candidates(cands, tab, a.jobs)
    t4 = time.time()
    print("judged: %s (%.1f s) %s" % (dict(js), t4 - t3, bestof.JUDGE_STATS), flush=True)
    for x in keep:
        r = tab.get(x[0])
        print("  %s <- %s: %s/%s -> %s/%s (aligned/words)" % (x[0], donor[x[0]], r.get("aligned") if r else "-", r["diffs"] if r else "-",
                                                      bestof.ALIGNED.get((x[0], bestof._key(x[4])), "-"), 0 if x[1] == "match" else x[2]))
    kept = 0
    if a.offer:
        if keep:
            del bestof.GAINS[:]
            bestof.ROW_WHY.clear()
            kept = bestof.offer(keep, ORIGIN)
            print("offer: %d kept, %d words closer (bestof GAINS)" % (kept, sum(x - y for _, x, y in bestof.GAINS)), flush=True)
            for x in keep:      # g6t943: why offer did not keep a better candidate (round 2 of g6t934 lost 14 of 18 unlogged)
                if x[0] in bestof.ROW_WHY:
                    print("  not kept %s: %s" % (x[0], bestof.ROW_WHY[x[0]]), flush=True)
        shape_mark(list(cands.items()))
    try:
        import timing
        timing.log("twindraft_shape", time.time() - t0, 0, sum(map(len, cands.values())), "")
    except Exception:
        pass
    if a.stage:
        print("twindraft: %d kept" % kept)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--rows", type=int, default=0)
    ap.add_argument("--force", action="store_true")
    ap.add_argument("--stats", action="store_true")
    ap.add_argument("--stage", action="store_true", help="the sweep stage: --offer, last line 'twindraft: N kept'")
    ap.add_argument("--shape", action="store_true", help="g6t923: masked-shape clone groups over every module, matched members "
                    "as sources too, constants substituted (instead of the exact-code groups of unmatched rows)")
    ap.add_argument("--census", help="--shape: write the clone-group census (tsv) here")
    ap.add_argument("--donors", type=int, default=SHAPE_DONORS, help="--shape: donors tried per target")
    ap.add_argument("--where-file", dest="where_file", help="--shape: only these targets (one WHERE per line)")
    ap.add_argument("--jobs", type=int, help="judge pool size (default poolsize)")
    ap.add_argument("--job-rows", dest="job_rows", help="batch job: rows with shipped candidates (make-clonexfer)")
    ap.add_argument("--offer-dir", dest="offer_dir", help="batch job: offers go to DIR/twindraft/offer.tsv")
    ap.add_argument("--dump", help="--shape: write the candidates that did not compile to DIR")
    a = ap.parse_args()
    DUMP[0] = a.dump
    a.offer = a.offer or a.stage
    if a.job_rows:
        return job_main(a)
    if a.shape or a.census:
        return shape_main(a)
    kept = 0
    import bestof
    import twinxfer
    t0 = time.time()
    tab = bestof.table()
    fns = twinxfer.load_all()
    t1 = time.time()
    stamp = hashlib.sha1((Path(__file__).read_bytes() + Path(twinxfer.__file__).read_bytes())).hexdigest()[:12]
    seen = set()
    if STATE.exists() and not a.force:
        seen = {tuple(l.split("\t")) for l in STATE.read_text().splitlines()}
    pairs, st = plan(tab, fns, stamp, seen)
    print("groups %d, members farther than the group's closest %d (%d already tried), to clone %d (norm %.1f s, plan %.1f s)"
          % (st["groups"], st["farther"], st["seen"], len(pairs), t1 - t0, time.time() - t1), flush=True)
    if a.stats:
        return
    if a.rows:
        pairs = pairs[:a.rows]
    items, why, meta = [], collections.Counter(), {}
    for r, s in pairs:
        try:
            stext = Path(s["path"]).read_text(encoding="utf-8", errors="replace")
            mtext = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            why["nofile"] += 1
            continue
        ssym, usym = sym_of(stext, s["where"]), sym_of(mtext, r["where"])
        if not ssym or not usym:
            why["nosym"] += 1
            continue
        sym, text = twinxfer.clone(s["where"], ssym, s["path"], r["where"], fns[s["where"]], fns[r["where"]], 0,
                                   root=Path("/"), usym=usym)
        if not sym:
            why[text] += 1
            continue
        items.append((r["where"], sym, text))
        meta[r["where"]] = (r, s)
    t2 = time.time()
    print("cloned %d, skipped %s (%.1f s)" % (len(items), dict(why), t2 - t1), flush=True)
    res = bestof.judge_pool(items, ORIGIN)
    t3 = time.time()
    rows = [x for x in res if x and x[1] in ("differ", "match", "match?")]
    better = words = alc = 0
    keep = []
    for x in rows:
        w, status, diffs, size, tx = x[:5]
        r, s = meta[w]
        nw = 0 if status == "match" else int(diffs)
        na = bestof.ALIGNED.get((w, bestof._key(tx)), -1)
        oa = al(r)
        if nw < int(r["diffs"]) or (oa is not None and 0 <= na < oa and nw <= int(r["diffs"]) + bestof.SLACK):
            better += 1; words += max(0, int(r["diffs"]) - nw); alc += max(0, oa - na) if oa is not None and na >= 0 else 0
            keep.append(x)
    print("judged %d (%d usable): %d closer; %d words, %d aligned closer vs the table (%.1f s) %s"
          % (len(items), len(rows), better, words, alc, t3 - t2, bestof.JUDGE_STATS), flush=True)
    if a.offer:
        del bestof.GAINS[:]
        kept = bestof.offer(keep, ORIGIN) if keep else 0
        print("offer: %d kept, %d words closer (bestof GAINS)" % (kept, sum(x - y for _, x, y in bestof.GAINS)), flush=True)
        STATE.parent.mkdir(parents=True, exist_ok=True)
        with open(STATE, "a") as f:
            f.write("".join("%s\t%s\t%s\n" % (r["where"], s["key"], stamp) for r, s in meta.values()))
    if a.stage:
        print("twindraft: %d kept" % kept)
    try:
        import timing
        timing.log("twindraft", time.time() - t0, 0, len(items), "")
    except Exception:
        pass


if __name__ == "__main__":
    main()
