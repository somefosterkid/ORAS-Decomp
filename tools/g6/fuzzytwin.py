"""fuzzytwin: fuzzy near-twin transfer (g6t169). For every FAR / CLOSE unmatched function (cache/sweep/best.tsv:
differ by >= 3 words or does not compile) find the most similar MATCHED function and draft it from that source.

  python3 -I tools/g6/fuzzytwin.py scan [--min 0.80]          # bands -> farm/fuzzytwin.tsv
  python3 -I tools/g6/fuzzytwin.py draft [--limit N] [--land] # clone + judge both games, offer to bestof 'fuzzytwin'
  python3 -I tools/g6/fuzzytwin.py land                       # bestof 'fuzzytwin' matches -> src/<mod>/twins/

Index (BSim-style, no Ghidra): twinxfer.py's normalized functions (cached per scope stamp) abstracted (immediates,
pool constants and callee names dropped, registers kept); 4-gram shingles; an inverted index over the matched
functions (shingles in > 300 functions skipped) gives the 12 best Jaccard candidates, then the similarity is
difflib's ratio 2M/T over the abstracted tokens (raw: over twinxfer's tokens, values kept; a column of the tsv).
A 60-target brute-force check found no neighbour >= 0.70 that the index missed.
Draft: twinxfer.clone (callees / data retargeted by the position alignment, declarations copied) renamed to the
target's own symbol (its best draft's //! line), plus a variant with the aligned differing immediates
substituted in the source when the old literal is unique. Judged on as-rev2 and or-rev2 (worse game counts).
"""
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES, in_work_scope  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import collections
import csv
import difflib
import json
import os
import re
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import twinxfer  # noqa: E402

G6 = twinxfer.G6
IMM = re.compile(r"#-?(0x[0-9a-f]+|\d+)")
POOL = re.compile(r"=0x[0-9a-f]+")
K = 4
DFMAX = 300
NCAND = 12
BANDS = ((0.95, "0.95-1"), (0.90, "0.90-0.95"), (0.85, "0.85-0.90"), (0.80, "0.80-0.85"), (0.75, "0.75-0.80"), (0.70, "0.70-0.75"),
         (0.65, "0.65-0.70"), (0.60, "0.60-0.65"), (0.55, "0.55-0.60"), (0.50, "0.50-0.55"),
         (0.45, "0.45-0.50"), (0.40, "0.40-0.45"), (0.35, "0.35-0.40"), (0.30, "0.30-0.35"),
         (0.25, "0.25-0.30"), (0.20, "0.20-0.25"), (0.15, "0.15-0.20"), (0.10, "0.10-0.15"), (0.05, "0.05-0.10"), (0.0, "<0.05"))


def abstract(tok):
    tok = POOL.sub("=K", IMM.sub("#I", tok))
    return tok.split(" ", 1)[0] + " F" if tok.startswith(("bl ", "blx ")) or " F:" in tok else tok


_ABS = {}


def abs_toks(w, toks):
    a = _ABS.get(w)
    if a is None:
        a = _ABS[w] = [abstract(t) for t in toks]
    return a


def shingles(a):
    return {hash(tuple(a[i:i + K])) for i in range(max(1, len(a) - K + 1))}


COOLDOWN_REFUSALS = 3


COOLDOWN_DAYS = 2.0     # g6t720: a refusal older than this no longer counts (donors, kept drafts and the guard change)


def cooled_rows(rows, n=COOLDOWN_REFUSALS, now=None, days=COOLDOWN_DAYS):
    """g6t681: wheres refused by the game-anchored meaning guard >= n times for a fuzzytwin offer (re-offering them
    costs a compile+judge each time and the verdict does not change). g6t720: only refusals of the last DAYS days
    count (g6t708: re-running 1,555 cooled rows after the donors/drafts/guard changed kept 35 rows / 1.5k words);
    a row whose time column does not parse counts (legacy rows)."""
    import time
    now = time.time() if now is None else now
    cnt = {}
    for r in rows:
        if len(r) > 3 and r[2] == "fuzzytwin" and "GAME VERDICT" in r[-1]:
            try:
                if now - time.mktime(time.strptime(r[0], "%Y-%m-%dT%H:%M:%S")) > days * 86400:
                    continue
            except ValueError:
                pass
            cnt[r[1]] = cnt.get(r[1], 0) + 1
    return {w for w, c in cnt.items() if c >= n}


def targets(fns, have):
    """{where: (status, diffs)} FAR / CLOSE rows of bestof that twinxfer normalized"""
    import bestof
    out = {}
    cool = cooled_rows(bestof_refused_rows())
    for w, r in bestof.table().items():
        if w in have or w not in fns or len(fns[w][0]) < 8 or w in cool:
            continue
        if not in_work_scope(w):     # g6t800: targets in work scope only
            continue
        if r["status"] == "error" or (r["status"] == "differ" and r["diffs"].isdigit() and int(r["diffs"]) >= 3):
            out[w] = (r["status"], int(r["diffs"]) if r["diffs"].isdigit() else -1)
    return out


def neighbours(fns, have, tg):
    """{target: (sim, matched where, raw sim)} the most similar matched function of each target: sim over the
    abstracted tokens (what the clone adapts: immediates, pool words, callees), raw sim over twinxfer's tokens"""
    sh = {}
    post = collections.defaultdict(list)
    for w in have:
        t = fns.get(w)
        if not t or len(t[0]) < 6:
            continue
        s = shingles(abs_toks(w, t[0]))
        sh[w] = len(s)
        for x in s:
            post[x].append(w)
    big = {x for x, ws in post.items() if len(ws) > DFMAX}
    _NBCTX.update(fns=fns, post=post, sh=sh, big=big)
    us = list(tg)
    import poolsize                     # g6t624: the search is the serial bottleneck; fork pool, state inherited
    nw = poolsize.workers(1500, items=len(us) // 100) if len(us) >= 400 else 1
    if nw > 1:
        import multiprocessing as mp
        with mp.get_context("fork").Pool(nw) as pool:
            res = pool.map(_nb_one, us, chunksize=max(1, len(us) // (nw * 16)))
    else:
        res = [_nb_one(u) for u in us]
    return {u: r for u, r in zip(us, res) if r}


_NBCTX = {}


def _nb_one(u):
    fns, post, sh, big = (_NBCTX[k] for k in ("fns", "post", "sh", "big"))
    ut = abs_toks(u, fns[u][0])
    s = shingles(ut) - big
    cnt = collections.Counter()
    for x in s:
        cnt.update(post.get(x, ()))
    n = len(s)
    cands = sorted((m for m in cnt if m != u), key=lambda m: -cnt[m] / (n + sh[m] - cnt[m]))[:NCAND]
    um = u.split(":")[0]
    got, floor = [], 0.0          # every candidate over the floor (the 3rd best so far): fallbacks for draft
    for m in cands:
        mt = abs_toks(m, fns[m][0])
        if 2 * min(len(mt), len(ut)) / (len(mt) + len(ut)) <= floor:
            continue
        sm = difflib.SequenceMatcher(None, ut, mt, autojunk=False)
        if sm.real_quick_ratio() <= floor or sm.quick_ratio() <= floor:
            continue
        got.append((-sm.ratio(), m.split(":")[0] != um, m))
        got.sort()
        if len(got) >= 3:
            floor = -got[2][0]
    if got:
        ranked = [(-r, m) for r, _, m in got]
        best = ranked[0]
        return best + (difflib.SequenceMatcher(None, fns[u][0], fns[best[1]][0], autojunk=False).ratio(), ranked)
    return None


def near_donors(fns, nmax):
    """{where: (symbol, path)} bestof differ rows of <= nmax words usable as clone donors (g6t617, L1): the symbol comes
    from the //! line (named :: / _Z rows are skipped), the source is the kept best path"""
    import bestof
    out = {}
    for w, r in bestof.table().items():
        if w in fns and r["status"] == "differ" and r["diffs"].isdigit() and int(r["diffs"]) <= nmax \
                and len(fns[w][0]) >= 6:
            sym = target_symbol(w)
            if sym and "::" not in sym and not sym.startswith("_Z"):
                out[w] = (sym, r["path"])
    return out


def near_neighbours(fns, have, tg, nb, near, margin=0.05):
    """{target: nb row} for targets whose best NEAR donor (never the target itself) beats the matched donor by >= margin;
    the row's ranked list holds near donors only"""
    nn = neighbours(fns, set(have) | set(near), tg)
    out = {}
    for u in tg:
        rk = [x for x in nn.get(u, (0, 0, 0, ()))[3] if x[1] != u and x[1] in near]
        if rk and rk[0][0] - nb.get(u, (0.0,))[0] >= margin:
            out[u] = (rk[0][0], rk[0][1], nn[u][2], rk)
    return out


SIM_FLOOR, SIZE_FLOOR = 0.3, 0.5   # g6t1565: see below_floor


def below_floor(sim, status, size, body):
    """g6t1565: a clone that is no draft of this function: a twin under SIM_FLOOR similar, or an object under SIZE_FLOOR of the
    game body (10+ instructions). Such stubs became kept rows over error rows (no size guard there) and hid the real drafts
    from the error repairers. Of 72 kept fuzzytwin rows under half size none matched (10,824 aligned); of 27 keeps under
    similarity 0.3 one later matched. A match is never below the floor."""
    if status == "match":
        return False
    if sim < SIM_FLOOR:
        return True
    return str(size).isdigit() and bool(body) and int(body) >= 40 and int(size) < SIZE_FLOOR * int(body)


def band(s):
    return next(n for lo, n in BANDS if s >= lo)


def sizes():
    import scopecheck
    return {r["where"]: int(r["body"]) for r in scopecheck.read_scope(ROOT, "fuzzytwin")}


def cmd_scan(a):
    import timing
    t0, c0 = time.time(), time.process_time()
    fns = twinxfer.load_all(a.jobs)
    have = twinxfer.matched()
    t1 = time.time()
    tg = targets(fns, set(have))
    nb = neighbours(fns, set(have) & set(fns), tg)
    t2 = time.time()
    sz = sizes()
    agg = collections.defaultdict(lambda: [0, 0, 0, 0])
    with open(G6 / "farm" / "fuzzytwin.tsv", "w", encoding="utf-8") as f:
        f.write("where\tsim\traw\ttwin\tstatus\tdiffs\tsize\ttwin_symbol\ttwin_source\n")
        for u in sorted(tg, key=lambda u: -nb.get(u, (0,))[0]):
            s, m, raw, _ = nb.get(u, (0.0, None, 0.0, ()))
            st, d = tg[u]
            b = agg[band(s)]
            b[0] += 1
            b[1] += sz.get(u, 0)
            b[2 if st == "error" or d > 10 else 3] += 1
            f.write("%s\t%.4f\t%.4f\t%s\t%s\t%d\t%d\t%s\t%s\n" % (u, s, raw, m or "", st, d, sz.get(u, 0),
                                                          have[m][0] if m else "", have[m][1] if m else ""))
    print("fuzzytwin scan: %d functions, %d matched (load %.1f s); %d FAR/CLOSE targets, index+search %.1f s"
          % (len(fns), len(have), t1 - t0, len(tg), t2 - t1))
    for _, n in BANDS:
        b = agg[n]
        print("  sim %-10s %5d fns %8d B  (far %d close %d)" % (n, b[0], b[1], b[2], b[3]))
    timing.log("fuzzytwin_scan", time.time() - t0, time.process_time() - c0, len(tg))
    return fns, have, tg, nb


def target_symbol(where):
    import bestof
    r = bestof.get(where)
    try:
        text = Path(r["path"]).read_text(encoding="utf-8")
    except (OSError, TypeError):
        return None
    for m in re.finditer(r"^//! (\S+) (\S+)", text, re.M):
        if m.group(1) == where or m.group(1).lower() == where.lower():
            return m.group(2)
    m = re.search(r"^//! (\S+) (\S+)", text, re.M)
    return m.group(2) if m else None


def const_map(mt, ut):
    """{old immediate: new} from aligned instructions that differ only in immediates; None entries dropped"""
    out, bad = {}, set()
    for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, mt, ut, autojunk=False).get_opcodes():
        if tag != "replace" or i2 - i1 != j2 - j1:
            continue
        for x, y in zip(mt[i1:i2], ut[j1:j2]):
            if IMM.sub("#", x) != IMM.sub("#", y) or "sp" in x or x.startswith(("b", "bl")):
                continue
            for p, q in zip(IMM.findall(x), IMM.findall(y)):
                p, q = int(p, 0), int(q, 0)
                if p == q or p < 2:
                    continue
                if out.get(p, q) != q:
                    bad.add(p)
                out[p] = q
    return {p: q for p, q in out.items() if p not in bad}


def const_variant(text, cm):
    """the clone with each mapped literal replaced when it occurs exactly once in the function text"""
    head, _, body = text.partition("\n{")
    if not body:
        i = text.find("{")
        if i < 0:
            return None
        head, body = text[:i], text[i + 1:]
        sep = "{"
    else:
        sep = "\n{"
    hit = 0
    for p, q in cm.items():
        pats = [r"(?<![\w.])%d(?![\w.])" % p, r"(?<![\w.])0x0*%x(?![\w.])" % p]
        occ = [(pt, len(re.findall(pt, body, re.I))) for pt in pats]
        tot = sum(c for _, c in occ)
        if tot != 1:
            continue
        pt = next(pt for pt, c in occ if c)
        body = re.sub(pt, (("0x%X" % q) if "0x" in pt else str(q)), body, flags=re.I)
        hit += 1
    return head + sep + body if hit else None


_VT = {}


def vt_index():
    """{'mod:ADDR8': [(class, slot, top)]} from config/<ver>/vtables.csv: which class' vtable slot holds a function"""
    if not _VT:
        with open(ROOT / "config" / twinxfer.VER / "vtables.csv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                _VT.setdefault(r["target"].upper().replace("CODE.BIN", "code.bin"), []).append((r["class"], int(r["slot"]), r["top"]))
    return _VT


_CT = {}


def ctor_index():
    """{'mod:ADDR8': [class]} of the destructor rows of config/<ver>/ctors.csv (owner when the row has one)"""
    if not _CT:
        with open(ROOT / "config" / twinxfer.VER / "ctors.csv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                if r["kind"] == "dtor":
                    _CT.setdefault("%s:%s" % (r["module"], r["function"].upper()), []).append(r["owner"] or r["class"])
    return _CT


def where_key(w):
    return "%s:%08X" % (twinxfer.modname(w), twinxfer.addr(w))


_HDR = {}


def header_text(cls):
    if cls not in _HDR:
        import ctorgen
        p = ctorgen.header_index().get(cls)
        _HDR[cls] = p.read_text(encoding="utf-8", errors="replace") if p else None
    return _HDR[cls]


def method_clone(m, msym, msrc, u, usym, fns, s, dist=1):
    """the twin is a named method Cm::meth: clone it under the target's own class when that is known from the vtable
    tables (config/<ver>/vtables.csv slot of the target) and the class' header declares the method. (sym, text) | (None, why)"""
    mcls, _, rest = msym.partition("::")
    meth, _, suffix = rest.partition("@")
    dt = meth == "~" + mcls
    vm = re.fullmatch(r"vf(\d+)", meth)
    if not (dt or vm):
        return None, "method_other"
    allent = list(vt_index().get(where_key(u), []))
    if dt:                          # a destructor not (yet) in a vtable slot: ctors.csv knows its class (or its owner)
        allent += [(c, 0, "0") for c in ctor_index().get(where_key(u), [])]
    ent = [e for e in allent if e[2] == "0"] or allent
    if usym and "::" in usym:
        cls = usym.partition("::")[0]
        ent = [e for e in ent if e[0] == cls] or ent
    ent = [e for e in ent if (e[1] in (0, 1) if dt else True)]
    classes = sorted({e[0] for e in ent})
    if len(classes) != 1:
        return None, "class_unknown" if not classes else "class_ambiguous"
    cls = classes[0]
    slot = min(e[1] for e in ent)
    tmeth = "~" + cls if dt else "vf%d" % slot
    ht = header_text(cls)
    if ht is None:
        return None, "no_header"
    if not re.search((r"~%s\s*\(" % re.escape(cls)) if dt else (r"\b%s\s*\(" % tmeth), ht):
        return None, "not_declared"
    sym, text = twinxfer.clone(m, msym, msrc, u, fns[m], fns[u], dist, usym="x")
    if not sym:
        return None, text
    if usym and "::" in usym:
        tsym = usym
    else:
        tsym = "%s::%s%s" % (cls, tmeth, "@" + suffix if suffix else "")
    text = re.sub(r"\b%s\b" % re.escape(mcls), cls, text)
    import ctorgen
    rel = ctorgen.header_index()[cls].relative_to(ROOT / "include").as_posix()
    text = re.sub(r'^#include "[^"\n]*%s\.h"' % re.escape(cls), '#include "%s"' % rel, text, flags=re.M)
    text = re.sub(r"^#define \w+_OUT_OF_LINE\n", "", text, flags=re.M)
    om = re.search(r"#ifndef (\w+_OUT_OF_LINE)", ht)
    if om:                          # the header's inline dtor is switched off by the source that writes it out of line
        text = re.sub(r'(^#include "%s"\n)' % re.escape(rel), lambda x: "#define %s\n%s" % (om.group(1), x.group(1)), text, count=1, flags=re.M)
    if any(not re.search(r"\b%s\b" % x, ht) for x in set(re.findall(r"\b(?:m_|field_|unk_)\w+", text))):
        return None, "members_missing"    # the target class' header does not declare the fields the twin's body uses
    if not dt:
        text = re.sub(r"(\b%s::)%s\b" % (re.escape(cls), re.escape(meth)), lambda x: x.group(1) + tmeth, text)
    text = re.sub(r"^//! \S+ \S+", "//! %s %s" % (u, tsym), text, count=1, flags=re.M)
    return tsym, text


def _judge():
    """child: stdin [[source, where, symbol]] -> stdout {source|where: [status, diffs, size]} (MATCH_VERSION)"""
    import match
    rows = json.loads(sys.stdin.read())
    res = match.check_parallel([(s, [(w, y)]) for s, w, y in rows], workers=int(os.environ.get("G6_JOBS", "4")))
    out = {}
    for (s, w, y), (results, _) in zip(rows, res):
        r = results[0] if results else ("error", -1)
        out["%s|%s" % (s, w)] = [str(r[0]), r[1] if isinstance(r[1], int) else -1,
                                 r[3] if len(r) > 3 and isinstance(r[3], int) else 0]
    print(json.dumps(out))


def judge_both(rows):
    """rows [(source, where, symbol)] -> {(source, where): (status, diffs, size)} worse of both games"""
    import poolsize
    jobs = poolsize.workers(twinxfer.JUDGE_MB, items=len(rows), share=0.25)    # <= 25% of MemAvailable, all cores
    jobs = max(2, min(16, jobs))
    inp = json.dumps(rows)
    ps = [subprocess.Popen(["nice", "-n", "19", sys.executable, "-I", __file__, "_judge"], stdin=subprocess.PIPE,
                           stdout=subprocess.PIPE, text=True, cwd=ROOT,
                           env=dict(os.environ, MATCH_VERSION=v, G6_JOBS=str(max(1, jobs // 2))))
          for v in ("as-rev2", "or-rev2")]
    got = []
    for p in ps:
        o, _ = p.communicate(inp)
        try:
            got.append(json.loads(o.strip().splitlines()[-1]))
        except (ValueError, IndexError):
            got.append({})
    import bestof
    out = {}
    for s, w, _ in rows:
        k = "%s|%s" % (s, w)
        rs = [g.get(k, ["error", -1, 0]) for g in got]
        worst = max(rs, key=lambda r: bestof.rank(r[0], r[1]))
        out[(s, w)] = (worst[0], worst[1], max(r[2] for r in rs))
    return out


_CTX = {}


def _clone_target(u):
    """clone one target from its best usable neighbour; returns (rows, meta, why counter)"""
    a, nb, have, fns, work = (_CTX[k] for k in ("a", "nb", "have", "fns", "work"))
    rows, meta, why = [], {}, collections.Counter()
    usym = target_symbol(u)
    named_t = bool(usym and ("::" in usym or usym.startswith("_Z")))
    if not usym or re.search(r"_[0-9A-F]{8}$", usym):
        usym = None                 # a placeholder (drafts spell sub_main_X): twinxfer's ledger naming
    sym, fail = None, []
    skip = getattr(a, "rank", 0)    # g6t633: use the (rank+1)-th usable donor instead of the best one
    for s, m in nb[u][3]:           # the most similar neighbour the clone can use
        if s < a.min:
            break
        if s >= a.max:
            continue
        msym = have[m][0]
        if msym.startswith("_Z") or ("::" in msym and "@" in msym):
            msym = twinxfer.method_form(msym) or msym        # g6t693: a mangled dtor / vfN donor is a method twin too
        if "::" in msym and not msym.startswith("_Z"):
            sym, text = method_clone(m, msym, have[m][1], u, usym if named_t else None, fns, s)
            if sym and skip > 0:
                skip, sym = skip - 1, None
                continue
            if sym:
                why["method_clone"] += 1
                break
            fail.append(text)       # the target's class is not known (vtables.csv) or lacks the method
            continue
        if named_t or msym.startswith("_Z"):
            fail.append("named_target" if named_t else "named_twin")
            continue
        sym, text = twinxfer.clone(m, msym, have[m][1], u, fns[m], fns[u], 1, usym=usym, loose=True)
        if sym and skip > 0:
            skip, sym = skip - 1, None
            continue
        if sym:
            break
        fail.append(text)
    if not sym:
        why[fail[0] if fail else "none"] += 1
        return rows, meta, why
    if fail:
        why["fallback"] += 1
    text = re.sub(r"^// twin of .*$", "// fuzzy twin of %s %s (tools/g6/fuzzytwin.py, similarity %.3f)"
                  % (m, have[m][0], s), text, count=1, flags=re.M)
    vs = [("clone", text)]
    cv = const_variant(text, const_map(fns[m][0], fns[u][0]))
    if cv:
        vs.append(("const", cv))
    for tag, t in vs:
        src = work / ("%s_%s.cpp" % (re.sub(r"\W", "_", u), tag))
        src.write_text(t, encoding="utf-8", newline="\n")
        rows.append((str(src), u, sym))
        meta[(str(src), u)] = (tag, t, s, m)
    return rows, meta, why


def bestof_refused_rows():
    """rows of cache/sweep/best_refused.tsv (time where origin status diffs key reasons), [] when there is none"""
    import bestof
    try:
        return [l.split("\t") for l in open(bestof.REFUSED, encoding="utf-8").read().splitlines() if l.strip()]
    except OSError:
        return []


def relative_donors(fns, tg, margin=0.05):
    """g6t641 (B3): {where: (symbol, path, words/len)} bestof differ rows usable as clone donors when their words/len is
    lower than the target's by >= margin; any word count (near_donors caps at --near-max)"""
    import bestof
    out = {}
    for w, r in bestof.table().items():
        if w in fns and r["status"] == "differ" and r["diffs"].isdigit() and len(fns[w][0]) >= 6:
            sym = target_symbol(w)
            if sym and "::" not in sym and not sym.startswith("_Z"):
                out[w] = (sym, r["path"], int(r["diffs"]) / len(fns[w][0]))
    return out


def relative_neighbours(fns, have, tg, nb, rel, margin=0.05):
    """{target: nb row} for targets with a relative donor (sim ranked) whose ratio is >= margin below the target's own"""
    nn = neighbours(fns, set(have) | set(rel), tg)
    import bestof
    tb = bestof.table()
    out = {}
    for u in tg:
        r = tb.get(u)
        if not r or not r["diffs"].isdigit() or len(fns[u][0]) < 6:
            continue
        ur = int(r["diffs"]) / len(fns[u][0])
        rk = [x for x in nn.get(u, (0, 0, 0, ()))[3] if x[1] != u and x[1] in rel and rel[x[1]][2] <= ur - margin]
        if rk and rk[0][0] >= 0.8:
            out[u] = (rk[0][0], rk[0][1], nn[u][2], rk)
    return out


def cmd_draft(a):
    import bestof
    import rundir
    import timing
    fns, have, tg, nb = cmd_scan(a)
    t0, c0 = time.time(), time.process_time()
    if getattr(a, "donors", "matched") == "near":
        near = near_donors(fns, a.near_max)
        have = dict(have)
        have.update(near)
        nb = near_neighbours(fns, have, tg, nb, near)
        print("fuzzytwin near donors: %d rows <= %d words, %d targets with a better near donor" % (len(near), a.near_max, len(nb)))
    if getattr(a, "donors", "matched") == "relative":
        rel = relative_donors(fns, tg)
        have = dict(have)
        have.update({w: (v[0], v[1]) for w, v in rel.items()})
        nb = relative_neighbours(fns, have, tg, nb, rel)
        print("fuzzytwin relative donors: %d rows, %d targets with a >=.05 lower-ratio donor" % (len(rel), len(nb)))
    todo = sorted((u for u in nb if a.min <= nb[u][0] < a.max), key=lambda u: (-nb[u][0], u))
    sigs = {}
    if getattr(a, "state", None) is not None:       # incremental: only targets whose best twin is new or changed
        sigs = {u: _sig(nb[u], have) for u in todo}
        todo = [u for u in todo if a.state["tried"].get(u) != sigs[u]]
    if getattr(a, "where_file", None):      # g6t625: just these rows (one WHERE per line)
        raw = open(a.where_file).read()
        only = set(json.loads(raw)) if raw.lstrip().startswith("[") else {l.strip() for l in raw.splitlines() if l.strip()}
        todo = [u for u in todo if u in only]
    if a.sample and len(todo) > a.sample:
        import random
        todo = sorted(random.Random(595).sample(todo, a.sample), key=lambda u: (-nb[u][0], u))
    if a.limit:
        todo = todo[:a.limit]
    if getattr(a, "list_targets", None):      # g6t629: the target list only (make-fuzzytwin deals it to batch jobs)
        Path(a.list_targets).write_text("".join(u + "\n" for u in todo), encoding="utf-8")
        print("fuzzytwin: %d targets listed in %s" % (len(todo), a.list_targets))
        return
    work = rundir.make("fuzzytwin_work", keep=a.keep)
    rows, meta, why = [], {}, collections.Counter()
    _CTX.update(a=a, nb=nb, have=have, fns=fns, work=work)
    import poolsize
    nw = 1 if len(todo) < 200 else poolsize.workers(600, items=len(todo) // 50)
    if getattr(a, "jobs", None):
        nw = max(1, min(a.jobs, len(todo)))
    if nw > 1:                          # g6t624: fork pool, state inherited copy-on-write; results come back in order
        import multiprocessing as mp
        with mp.get_context("fork").Pool(nw) as pool:
            outs = pool.map(_clone_target, todo, chunksize=max(1, len(todo) // (nw * 8)))
    else:
        outs = [_clone_target(u) for u in todo]
    for o in outs:
        rows.extend(o[0])
        meta.update(o[1])
        why.update(o[2])
    t1 = time.time()
    res = judge_both(rows) if rows else {}
    t2 = time.time()
    best = {}
    for (src, u), r in res.items():
        if u not in best or bestof.rank(r[0], r[1]) < bestof.rank(best[u][1][0], best[u][1][1]):
            best[u] = ((src, u), r)
    stat = collections.Counter()
    better, words, land, offer = 0, 0, [], []
    bands = collections.defaultdict(lambda: [0, 0, 0, 0])      # tried, better, match, words
    runid = time.strftime("%Y%m%dT%H%M%S") + "_%d" % os.getpid()      # g6t629: one judge log per run (the plain name was overwritten)
    logpath = G6 / "farm" / ("fuzzytwin_judge.%s.tsv" % runid)
    log = open(logpath, "w", encoding="utf-8")
    log.write("where\tsim\ttwin\tvariant\tstatus\tdiffs\told_status\told_diffs\n")
    why_c = collections.Counter()
    gsize = sizes()
    for u, (k, r) in sorted(best.items()):
        tag, text, s, m = meta[k]
        ost, od = tg[u]
        stat[r[0]] += 1
        b = bands[band(s)]
        b[0] += 1
        log.write("%s\t%.4f\t%s\t%s\t%s\t%d\t%s\t%d\n" % (u, s, m, tag, r[0], r[1], ost, od))
        if bestof.rank(r[0], r[1]) < bestof.rank(ost, od):
            better += 1
            b[1] += 1
            if ost == "differ" and r[0] == "differ":
                words += od - r[1]
                b[3] += od - r[1]
        if below_floor(s, r[0], r[2], gsize.get(u)):
            why_c["floor"] += 1
            continue
        if r[0] == "differ" and bestof.rank(r[0], r[1]) < bestof.rank(ost, od):
            # g6t882: a twin clone keeps the twin's constants/callees; one the game's own immediates/callees contradict (cwrong)
            # is a draft that can never match and only sits as a wrong-meaning kept row: do not offer it (measured only for rows
            # that would be kept, 2 compiles each)
            try:
                import gamemeaning
                wk = gamemeaning.wrong_new(u, text)
            except Exception:       # noqa: an unmeasurable draft stays on the old path (the guard still runs in offer)
                wk = None
            if wk and "cwrong" in wk:
                why_c["cwrong-twin"] += 1
                continue
        if r[0] in ("differ", "match"):
            offer.append((u, r[0], r[1], r[2], text))
        if r[0] == "match":
            b[2] += 1
            land.append((u, text))
    log.close()
    n_ref = len(bestof_refused_rows())
    odir = getattr(a, "offer_dir", None)
    if odir:            # g6t629: in a batch job: write bestof.offer_dir files, keep nothing here
        import combine
        kept = combine._dir_offer(Path(odir))(offer, "fuzzytwin") if offer else 0
        (Path(odir) / "offer.tsv").write_text("", encoding="utf-8") if not (Path(odir) / "offer.tsv").exists() else None
    else:
        kept = bestof.offer(offer, "fuzzytwin") if offer else 0
    ref = bestof_refused_rows()[n_ref:]
    if ref:             # the guard refusals of this run: where, reason (appended to the run's judge log)
        with open(logpath, "a", encoding="utf-8") as lg:
            lg.write("".join("#refused\t%s\t%s\n" % (r[1], r[-1]) for r in ref))
    try:
        import shutil
        shutil.copyfile(logpath, G6 / "farm" / "fuzzytwin_judge.tsv")      # the latest run, for readers of the old name
    except OSError:
        pass
    print("  judge log %s" % logpath)
    if why_c:
        print("  not offered (g6t882, meaning-wrong vs the game): %s" % dict(why_c))
    print("  not kept, by reason (g6t606): %s" % dict(sorted(bestof.REASONS.items(), key=lambda kv: -kv[1])))
    if getattr(a, "state", None) is not None:
        for u in todo:
            a.state["tried"][u] = sigs[u]
    a.stats = {"targets": len(todo), "drafts": len(rows), "methods": why.get("method_clone", 0), "match": len(land),
               "better": better, "words": words}
    landed = cmd_land(a) if a.land else []
    a.landed = landed
    print("fuzzytwin draft: %d targets >= %.2f, %d drafts (skipped %s, %.1f s), judged both games %.1f s: %s"
          % (len(todo), a.min, len(rows), dict(why), t1 - t0, t2 - t1, dict(stat)))
    print("  better than the kept best %d (%d words closer), match %d, bestof kept %d, landed %d"
          % (better, words, len(land), kept, len(landed)))
    for _, n in BANDS:
        if n in bands:
            b = bands[n]
            print("  sim %-10s tried %4d better %4d match %3d words %d" % (n, b[0], b[1], b[2], b[3]))
    timing.log("fuzzytwin_draft", time.time() - t0, time.process_time() - c0, len(rows), "%d match" % len(land))


def cmd_land(a):
    """every bestof 'fuzzytwin' match not in the ledger -> src/<mod>/twins/<mod>_<addr>.cpp of this tree (then
    record.py those files); returns the written paths"""
    import bestof
    have = twinxfer.matched()
    out = []
    for w, r in sorted(bestof.table().items()):
        if r["origin"] != "fuzzytwin" or r["status"] != "match" or w in have:
            continue
        dst = ROOT / twinxfer.dest(w)
        if dst.exists():
            continue
        dst.parent.mkdir(parents=True, exist_ok=True)
        dst.write_text(Path(r["path"]).read_text(encoding="utf-8"), encoding="utf-8", newline="\n")
        out.append(str(twinxfer.dest(w)))
        print("LANDED", out[-1])
    print("fuzzytwin land: %d files" % len(out))
    return out


def _toolhash():
    import hashlib
    return hashlib.sha1(Path(__file__).read_bytes() + (HERE / "twinxfer.py").read_bytes()).hexdigest()[:12]


def _sig(nbu, have):
    import hashlib
    m = nbu[1]
    try:
        h = hashlib.sha1((ROOT / have[m][1]).read_bytes()).hexdigest()[:10]
    except OSError:
        h = "-"
    return "%s|%s|%s" % (m, h, have[m][0])


def cmd_stage(a):
    """the sweep stage (g6t181): rescan only when the matched set (or this tool) changed; draft only targets whose best
    twin is new or changed (state: cache/fuzzytwin_state.json); matches land in src/<mod>/twins and are recorded.
    prints 'fuzzytwin: N recorded ...' last"""
    import hashlib
    t0 = time.time()
    have = twinxfer.matched()
    key = hashlib.sha1(("\n".join(sorted(have)) + "|" + _toolhash()).encode()).hexdigest()
    sp = twinxfer.CACHE / "fuzzytwin_state.json"
    try:
        st = json.loads(sp.read_text())
    except (OSError, ValueError):
        st = {"key": "", "tried": {}}
    if not a.force and st["key"] == key:
        print("fuzzytwin: 0 recorded (matched set unchanged, no rescan), %.1f s" % (time.time() - t0))
        return 0
    if st.get("tool") != _toolhash():
        st["tried"] = {}
    a.state, a.land = st, True
    cmd_draft(a)
    files = list(getattr(a, "landed", []))
    if files:
        subprocess.run([sys.executable, "-I", str(HERE / "record.py")] + files, cwd=ROOT)
    # the recorded matches change the matched set: the next run rescans once (their clones are new twin sources)
    st["key"] = "" if files else key
    st["tool"] = _toolhash()
    sp.write_text(json.dumps(st))
    s = getattr(a, "stats", {})
    print("fuzzytwin: %d recorded, %d targets drafted, %d method transfers, %d better (%d words closer), %.1f s"
          % (len(files), s.get("targets", 0), s.get("methods", 0), s.get("better", 0), s.get("words", 0), time.time() - t0))
    return len(files)


def main():
    if sys.argv[1:2] == ["_judge"]:
        return _judge()
    ap = argparse.ArgumentParser()
    ap.add_argument("cmd", nargs="?", default="scan", choices=("scan", "draft", "land", "stage"))
    ap.add_argument("--min", type=float, default=0.80)
    ap.add_argument("--max", type=float, default=2.0, help="upper bound (exclusive) of the similarity band")
    ap.add_argument("--sample", type=int, default=0, help="stratified-by-order random sample of N targets")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--where-file", dest="where_file", help="draft: only the targets listed in this file (one WHERE per line)")
    ap.add_argument("--offer-dir", dest="offer_dir", help="write the offers to DIR/fuzzytwin (bestof.offer_dir format) instead of keeping")
    ap.add_argument("--list-targets", dest="list_targets", help="draft: write the target wheres to FILE and stop")
    ap.add_argument("--jobs", type=int)
    ap.add_argument("--force", action="store_true")
    ap.add_argument("--keep", action="store_true", help="keep the run dir")
    ap.add_argument("--incremental", action="store_true", help="draft: only targets whose best twin is new or changed "
                    "(cache/fuzzytwin_trigger.json), offers only, nothing written to src/ (g6t601, the mergeq twin trigger)")
    ap.add_argument("--donors", choices=("matched", "near", "relative"), default="matched",
                    help="near: donors are bestof differ rows <= --near-max words; only targets they beat by .05 (g6t617)")
    ap.add_argument("--near-max", type=int, default=10)
    ap.add_argument("--rank", type=int, default=0, help="draft: clone from the (rank+1)-th usable donor (0 = best, 1 = 2nd, ...)")
    ap.add_argument("--land", action="store_true", help="write matches to src/<mod>/twins/ (then record.py)")
    a = ap.parse_args()
    if a.incremental and a.cmd == "draft":
        sp = twinxfer.CACHE / ("fuzzytwin_trigger_near.json" if a.donors == "near" else "fuzzytwin_trigger.json")
        try:
            a.state = json.loads(sp.read_text())
        except (OSError, ValueError):
            a.state = {"tried": {}}
        if a.state.get("tool") != _toolhash():
            a.state = {"tried": {}, "tool": _toolhash()}
        cmd_draft(a)
        sp.write_text(json.dumps(a.state))
        return
    {"scan": cmd_scan, "draft": cmd_draft, "land": cmd_land, "stage": cmd_stage}[a.cmd](a)


if __name__ == "__main__":
    main()
