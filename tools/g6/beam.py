"""beam (g6t165): beam search over CHAINS of the rewrite modules on the non-matching best drafts.

  python3 -I tools/g6/beam.py [--sample N] [--seed S] [--width 5] [--depth 3] [--cap 60] [--slack 4]
                              [--max-diffs N] [--jobs N] [--offer] [--new-only] [WHERE...]

Every rewrite module's variant (quirkfix.variants: quirk edits, inlinefix/helpers, regfix head edits, switchfix,
twinxfer, loopfix, farfix) is an ACTION on a draft. The one-at-a-time pass judges each action on the best draft and
keeps the best (that is depth 1 here). Some causes only pay together, and one fix alone may score worse (a loop fix
that moves register pressure), so the search keeps the --width best states of each level that are within --slack
words of the best seen (not only strict gains) and expands them again, --depth levels deep. All functions' candidates
of a level are judged in ONE match.check_parallel call (objcache: one armcc per 50 sources; results cached by
path + text, the candidate file is named by its text hash, so a rerun costs no compile). --cap bounds the candidates
judged per function (all levels). Matches, hacks (lint tricks) and errors never enter the beam.

Rows: bestof table, status differ (--max-diffs: at most N words); --sample N takes a fixed hashed sample (seed S).
--new-only skips the (where, draft key) pairs searched before (cache/beam/state.tsv), so a sweep pays only for
drafts that changed. Output: farm/beam.tsv (where, chain, status, diffs, base diffs, depth-1 diffs, candidates);
--offer gives the better ones to bestof (origin beam). The summary compares depth 1 (= the one-at-a-time pass)
with the full search: functions better, words, matches, CPU-s (self + children, per level) in logs/timings.tsv.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES, in_work_scope  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import hashlib
import os
import re
import sys
import time
import zlib
from pathlib import Path

PASS_VERSION = 1     # passrecord.py: raise only when this tool can find something new (not for speed/log/disk fixes)

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import ramdir  # noqa: E402  first: .pyc files to RAM
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
WORK = G6 / "cache" / "beam"
STATE = WORK / "state.tsv"
MARK = re.compile(r"^//! (\S+) (\S+)", re.M)


VSTATE = WORK / "variants_state.tsv"
_REG = []
# g6t689: 0 wins in 1,980 beam rows / 394 candidates per 300 rows (operator audit, farm/beam.tsv)
NO_BEAM = frozenset(("scout_g6t461_flow",))
QUIRK_CHAIN = ("argfill", "structcopy", "vecfloat", "cl_g6t177", "cl_g6t178", "cl_g6t179", "cl_g6t193", "cl_g6t194",
               "cl_g6t209", "cl_g6t212", "cl_g6t219", "cl_g6t225", "cl_g6t289", "constparam",
               "vec3init", "fmasplit", "subbase", "argpress", "vldmfirst", "cl_g6t308", "stackobj", "typeapply",     # g6t337: today's quirk chain
               "cl_g6t218", "argrestore")     # g6t425: variant modules never chained (ALB rescore: uncache 41/826 better, 239 words; argrestore 17/775, 273 words)


def _with_applies(fn, ap):
    """g6t470: a module's optional applies(text) (cheap, conservative: False only when variants(text) is surely empty).
    modstat.py measured the module CPU on drafts they leave alone at ~0.04 s/draft in all (judging is ~1000x that), so
    no module needs one yet; the hook is for a module that gets slow."""
    if ap is None:
        return fn
    def run(text):
        return fn(text) if ap(text) else []
    run.applies = ap
    return run


def modules():
    """[(name, files, variants function)]: every rewrite module; tools/g6/scout_*.py with a variants(text) join as
    they land (no edit here)."""
    if _REG:
        return _REG
    import importlib
    import farfix
    import loopfix
    import nopflags
    import quirkfix
    import regfix
    import regfix2
    import switchfix
    import twinxfer
    _REG.extend([("quirk", ("quirkfix", "inlinefix", "inlineatomic", "inlinehelp"), quirkfix.own_variants),
                 ("regfix", ("regfix",), lambda t: regfix.variants(t)),
                 ("regfix2", ("regfix2",), lambda t: regfix2.variants(t)),
                 ("switchfix", ("switchfix",), switchfix.variants),
                 ("twinxfer", ("twinxfer",), twinxfer.variants),
                 ("loopfix", ("loopfix",), lambda t: loopfix.variants(t)),
                 ("farfix", ("farfix",), farfix.variants),
                 ("nopflags", ("nopflags",), nopflags.variants)])      # g6t199: the O2/O3 flag fix on every new draft
    try:                    # g6t408: per-site f32 retypes with game VFP evidence (far cause #1)
        import fltfix
        _REG.append(("fltfix", ("fltfix",), fltfix.variants))
    except Exception as e:
        print("beam: module fltfix not loaded (%s)" % e, flush=True)
    # g6t236: the helper modules quirkfix.variants chains (not scout_*.py) were never a variants-stage module, so a
    # new best never got their rewrites; keep this list equal to quirkfix.variants' imports
    for stem in QUIRK_CHAIN:
        try:
            m = importlib.import_module(stem)
        except Exception as e:
            print("beam: module %s not loaded (%s)" % (stem, e), flush=True)
            continue
        _REG.append((stem, (stem,), m.variants))
    # g6t953: + vec3idiom (v3set/v3init/v3loc/v3copy) and vec3set: only m2c_draft ran them, so beam/regtrace/splice bests
    # never got them (263 VFP-list rows: 30 better, kept 43 rows, words -321, aligned -168)
    for stem in ("objcopy", "vec3copy", "vec3idiom", "vec3set"):  # g6t746: typed Vec3 copies on every new draft; never chained
        try:
            m = importlib.import_module(stem)
        except Exception as e:
            print("beam: module %s not loaded (%s)" % (stem, e), flush=True)
            continue
        _REG.append((stem, (stem,), m.variants))
    # g6t959: the sample-judged idiom passes (idiompass.HOOKED; adapters to the (label, text) form) on every new best
    try:
        import idiompass
        _REG.extend(idiompass.hooked())
    except Exception as e:
        print("beam: idiompass not loaded (%s)" % e, flush=True)
    for f in sorted(HERE.glob("scout_*.py")):
        if f.stem in NO_BEAM:
            continue
        try:
            m = importlib.import_module(f.stem)
        except Exception as e:
            print("beam: module %s not loaded (%s)" % (f.stem, e), flush=True)
            continue
        if callable(getattr(m, "variants", None)):
            _REG.append((f.stem, (f.stem,), _with_applies(m.variants, getattr(m, "applies", None))))
    return _REG


def mod_stamp(files):
    h = hashlib.sha1()
    for m in files:
        f = HERE / (m + ".py")
        h.update(f.read_bytes() if f.is_file() else b"")
    return h.hexdigest()[:12]


def stamp():
    """the tool version of a search: beam.py + every module it chains (a changed module searches again)."""
    return mod_stamp(["beam"] + [m for _, fs, _ in modules() for m in fs])


def cpu():
    t = os.times()
    return t.user + t.system + t.children_user + t.children_system


def actions(text, only=None):
    """[(label, text)]: every module's (only: these modules') one-step rewrites of text; label module:edit."""
    out, seen = [], {text}
    for name, _, fn in modules():
        if only is not None and name not in only:
            continue
        ap = getattr(fn, "applies", None)       # g6t470: optional cheap prefilter (function attribute, or a module's applies)
        if ap is not None and not ap(text):
            continue
        try:
            vs = fn(text)
        except Exception:           # one module's crash on an odd draft costs that module only
            vs = []
        for lab, new in vs:
            if new not in seen:
                seen.add(new)
                out.append(("%s:%s" % (name, lab), new))
    return out


def _acts(job):
    return actions(*job)


def expand(texts, workers):
    """actions of many states at once: a fork pool (the modules' caches, e.g. twinxfer's pickle, loaded once
    in the parent before the fork)."""
    texts = [t if isinstance(t, tuple) else (t, None) for t in texts]
    if workers <= 1 or len(texts) < 64:
        return [_acts(t) for t in texts]
    import multiprocessing
    from concurrent.futures import ProcessPoolExecutor
    with ProcessPoolExecutor(max_workers=workers, mp_context=multiprocessing.get_context("fork")) as pool:
        return list(pool.map(_acts, texts, chunksize=8))


def reexec_in_slice():
    import shutil
    if not os.environ.get("G6_SLICE") or os.environ.get("G6_NOSLICE") or os.environ.get("G6_INSLICE") or not shutil.which("systemd-run"):
        return
    os.environ["G6_INSLICE"] = "1"
    try:
        os.execvp("systemd-run", ["systemd-run", "--scope", "--slice=" + os.environ["G6_SLICE"], "--quiet", "nice", "-n", "19",
                                  sys.executable, "-I", __file__, *sys.argv[1:]])
    except OSError:
        pass


def verdict(results, tricks):
    """(0, 0) match, (1, words) differ, None for errors, hacks and lint-trick matches."""
    st, d = results[0][0], results[0][1]
    if st == "hack" or st in ("match", "match?") and tricks:
        return None
    if st in ("match", "match?"):
        return (0, 0)
    if st == "differ":
        return (1, int(d))
    return None


def rk(f, st):
    """g6t715: rank of a state (score, text, chain): aligned first, words as the tiebreaker (rankkey)"""
    import rankkey
    sc, text = st[0], st[1]
    if sc == (0, 0):
        return (0, 0, 0)
    return (sc[0],) + rankkey.key(sc[1], f.al.get(text))


def fill_aligned(f, path, items, cands):
    """aligned of each candidate text of F (files under PATHS are the judged ones); unknown stays unset"""
    import aligned as _al
    for text, p in cands:
        if text in f.al:
            continue
        try:
            v = _al.of_items(p, items)[0]
        except Exception:
            v = -1
        if v >= 0:
            f.al[text] = v


class Fn:
    def __init__(self, row, text, items):
        self.row, self.where, self.items = row, row["where"], items
        self.base = (1, int(row["diffs"]))
        self.best = (self.base, text, [])
        self.d1 = self.base
        self.st0 = self.best
        self.d1s = self.best
        self.beam = [self.best]
        self.seen = {hashlib.sha1(text.encode()).digest()}
        self.spent = 0
        self.kids = []
        self.al = {}                # g6t715: aligned distance by candidate text (ranking is (aligned, words))
        a0 = row.get("aligned") or ""
        if str(a0).isdigit():
            self.al[text] = int(a0)
        self.only = None            # --variants: the modules not tried on this draft yet


def pick(a):
    import bestof
    if a.rows:          # g6t628: a batch job's rows carry their draft text; the files go under cache/beam/rows
        import json
        d = WORK / "rows"
        d.mkdir(parents=True, exist_ok=True)
        tab = {}
        for r in json.load(open(a.rows, encoding="utf-8")):
            p = d / (hashlib.sha1(r["text"].encode()).hexdigest()[:16] + ".cpp")
            p.write_text(r["text"], encoding="utf-8", newline="\n")
            tab[r["where"]] = dict(r, path=str(p), diffs=str(r["diffs"]))
    else:
        tab = bestof.table()
    rows = [r for r in tab.values() if r["status"] == "differ" and r.get("diffs", "").isdigit() and in_work_scope(r["where"])]   # g6t800
    if a.where:
        rows = [r for r in rows if r["where"] in set(a.where)]
    if a.max_diffs:
        rows = [r for r in rows if int(r["diffs"]) <= a.max_diffs]
    if a.min_diffs:
        rows = [r for r in rows if int(r["diffs"]) >= a.min_diffs]
    if a.new_only and STATE.is_file() and not a.variants:
        done = set(l.rstrip("\n") for l in open(STATE, encoding="utf-8"))
        st = stamp()
        rows = [r for r in rows if "%s\t%s\t%s" % (r["where"], r.get("key", ""), st) not in done]
    # g6t688: depth-1 yield per CPU-h by row size (g6t687): 20-199 words first, then 200+, then <20; seeded shuffle inside
    def tier(r):
        d = int(r["diffs"])
        return 0 if 20 <= d < 200 else (1 if d >= 200 else 2)
    rows.sort(key=lambda r: (tier(r), zlib.crc32(("%s|%s" % (a.seed, r["where"])).encode())))
    if a.sample:
        rows = rows[:a.sample]
    return rows


def search(fns, a, workers):
    import match
    import timing
    levels = []
    for f in fns:           # g6t715: the draft's own aligned (best.tsv has it for most rows)
        if f.st0[1] not in f.al:
            p = WORK / "c" / "base_tmp.cpp"
            p.write_text(f.st0[1], encoding="utf-8")
            fill_aligned(f, None, f.items, [(f.st0[1], str(p))])
    for depth in range(1, a.depth + 1):
        t0, c0 = time.time(), cpu()
        jobs, meta = [], []
        live = [f for f in fns if f.best[0] != (0, 0) and f.beam and f.spent < a.cap]
        states = [(f, st) for f in live for st in f.beam]
        acts = iter(expand([(st[1], f.only) for f, st in states], workers))
        for f in live:
            per = max(1, (a.cap - f.spent) // len(f.beam))
            for sc, text, chain in f.beam:
                n = 0
                for lab, new in next(acts):
                    if f.spent >= a.cap or n >= per:
                        break
                    h = hashlib.sha1(new.encode()).digest()
                    if h in f.seen:
                        continue
                    f.seen.add(h)
                    f.spent += 1
                    n += 1
                    p = WORK / "c" / ("%s_%s.cpp" % (re.sub(r"\W", "_", f.where), h.hex()[:12]))
                    jobs.append((str(p), f.items, new))
                    meta.append((f, chain + [lab], new))
        tg = time.time()
        res = match.check_parallel(jobs, workers=workers) if jobs else []
        for (f, chain, new), (results, tricks), j in zip(meta, res, jobs):
            v = verdict(results, tricks)
            if v is not None:
                f.kids.append((v, new, chain))
                if v != (0, 0) and v[1] <= f.base[1] + 40:
                    fill_aligned(f, None, f.items, [(new, j[0])])
        for j in jobs:
            try:
                os.remove(j[0])
            except OSError:
                pass
        for f in fns:
            kids = sorted(f.kids, key=lambda k: (rk(f, k), len(k[2])))
            f.kids = []
            if depth == 1:
                f.k1 = kids         # g6t235: every judged one-step variant, for combine.pairs (--variants)
            if kids and rk(f, kids[0]) < rk(f, f.best):
                f.best = kids[0]
            lim = rk(f, f.best)[1] + a.slack
            f.beam = [] if f.best[0] == (0, 0) else [k for k in kids if rk(f, k)[1] <= lim][:a.width]
            if depth == 1:
                f.d1 = f.best[0]
                f.d1s = f.best
        wall, cs = time.time() - t0, cpu() - c0
        st = summary(fns, depth)
        levels.append((depth, len(jobs), wall, cs, st))
        timing.log("beam.level", wall, cs, len(jobs), "depth %d: %s" % (depth, st))
        print("beam depth %d: %d candidates (gen %.1f s, judge %.1f s), %.1f CPU-s; %s"
              % (depth, len(jobs), tg - t0, time.time() - tg, cs, st), flush=True)
        if not jobs:
            break
    return levels


def al_of(f, st):
    """aligned of a state: 0 for a match, the measured one, else the words (their upper bound)"""
    return 0 if st[0] == (0, 0) else f.al.get(st[1], st[0][1])


def isbetter(f, st):
    return rk(f, st) < rk(f, f.st0)


def summary(fns, depth=None, attr="best"):
    sts = [(f, f.best if attr == "best" else f.d1s) for f in fns]
    better = [(f, st) for f, st in sts if isbetter(f, st)]
    m = sum(1 for f, st in better if st[0] == (0, 0))
    words = sum(f.base[1] - st[0][1] for f, st in better)
    al = sum(al_of(f, f.st0) - al_of(f, st) for f, st in better)
    return "%d better, %d matches, %d aligned, %d words" % (len(better), m, al, words)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("where", nargs="*")
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--seed", default="g6t165")
    ap.add_argument("--width", type=int, default=5)
    ap.add_argument("--depth", type=int, default=3)
    ap.add_argument("--cap", type=int, default=60, help="candidates judged per function, all levels")
    ap.add_argument("--slack", type=int, default=4, help="keep states within this many words of the best")
    ap.add_argument("--max-diffs", type=int, default=0)
    ap.add_argument("--min-diffs", type=int, default=0)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--no-pairs", dest="pairs", action="store_false", help="--variants: skip combine.pairs")
    ap.add_argument("--pair-k", type=int, default=None, help="combine.pairs: variants within K words of the base")
    ap.add_argument("--pair-n", type=int, default=None, help="combine.pairs: the best N variants per draft")
    ap.add_argument("--pair-cap", type=int, default=None, help="combine.pairs: combinations judged per draft")
    ap.add_argument("--max-minutes", type=float, default=0, help="wall budget: stop after the chunk that passes it; "
                    "the rest resumes from variants_state.tsv (--variants) or the beam state next run (0 = no limit)")
    ap.add_argument("--new-only", action="store_true")
    ap.add_argument("--modules", default="", help="--variants: only these modules (comma list, e.g. the new ones)")
    ap.add_argument("--retry", action="store_true", help="--variants: ignore variants_state (rerun e.g. to --offer)")
    ap.add_argument("--variants", action="store_true", help="the variants stage: depth 1, every module not tried yet on "
                    "the draft (cache/beam/variants_state.tsv: where, draft key, module, module stamp); origin variants")
    ap.add_argument("--rows", default="", help="g6t628, batch job: JSON rows [{where,status,diffs,size,origin,key,text}] instead of the bestof table")
    ap.add_argument("--offer-dir", default="", help="g6t628, batch job: write the better drafts to DIR/<origin>/offer.tsv (the landing step offers them)")
    a = ap.parse_args()
    reexec_in_slice()
    import match
    import regfix
    import timing
    t0, c0 = time.time(), cpu()
    (WORK / "c").mkdir(parents=True, exist_ok=True)
    import fcntl
    lock = open(WORK / "run.lock", "w")     # one run at a time: the candidate files are shared by name (judge cache)
    try:
        fcntl.flock(lock, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        print("beam: another beam/variants run holds cache/beam/run.lock")
        return 3
    rows = pick(a)
    fns = []
    for r in rows:
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        m = match.row_marker(text, r["where"], MARK)
        if not m:
            continue
        fns.append(Fn(r, text, [(match.canon_where(m.group(1)), m.group(2))]))
        fns[-1].text0 = text
    workers = a.jobs or regfix.workers_by_memory()
    name = "variants" if a.variants else "beam"
    if a.variants:
        a.depth, a.cap = 1, max(a.cap, 400)
        vdone = set(l.rstrip("\n") for l in open(VSTATE, encoding="utf-8")) if VSTATE.is_file() and not a.retry else set()
        stamps = {n: mod_stamp(fs) for n, fs, _ in modules()}
        if a.modules:       # g6t337: a depth-1 pass over just the modules that landed since the last one
            stamps = {n: st for n, st in stamps.items() if n in set(a.modules.split(","))}
        keep = []
        for f in fns:
            f.only = {n for n, st in stamps.items() if "%s\t%s\t%s\t%s" % (f.where, f.row.get("key", ""), n, st) not in vdone}
            if f.only:
                keep.append(f)
        print("variants: %d of %d drafts have modules not tried yet (%s)" % (len(keep), len(fns), " ".join(sorted(stamps))), flush=True)
        fns = keep
    if fns:
        actions(fns[0].best[1])     # warm the modules' caches before the fork pools
    t1 = time.time()
    print("beam: %d drafts (read %.1f s), width %d depth %d cap %d slack %d, %d judge workers"
          % (len(fns), t1 - t0, a.width, a.depth, a.cap, a.slack, workers), flush=True)
    timing.log("beam.read", t1 - t0, cpu() - c0, len(fns), "")
    if a.max_minutes > 0 and len(fns) > 1:
        # g6t590: wall budget. Drafts go through in chunks; the chunk that ends past the budget is the last one, the
        # rest are left out of variants_state.tsv and resume on the next run.
        deadline, levels, done_n, step = t1 + a.max_minutes * 60, [], 0, max(workers * 6, 24)
        while done_n < len(fns) and (done_n == 0 or time.time() < deadline):
            levels += search(fns[done_n:done_n + step], a, workers)
            done_n += step
        if done_n < len(fns):
            print("%s: wall budget %.0f min reached, %d of %d drafts done, rest resumes next run"
                  % (name, a.max_minutes, done_n, len(fns)), flush=True)
        fns = fns[:done_n]
    else:
        levels = search(fns, a, workers)
    if a.variants and a.pairs:      # g6t235: pairs / triples of variants that lose or tie alone but win together
        import combine
        tp, cp = time.time(), cpu()
        texts = {x.where: x.text0 for x in fns}
        cands = {x.where: (texts[x.where], x.base, [(v, "match" if v == (0, 0) else "differ", v[1], ">".join(ch), t)
                                                    for v, t, ch in getattr(x, "k1", [])]) for x in fns}
        got = combine.pairs(cands, workers, WORK / "pairs", combine.K if a.pair_k is None else a.pair_k,
                            combine.N if a.pair_n is None else a.pair_n, combine.CAP if a.pair_cap is None else a.pair_cap)
        for x in fns:
            if x.where in got and got[x.where][0] < x.best[0]:
                sc, _, _, lab, txt = got[x.where]
                x.best = (sc, txt, ["pairs:" + lab])
        timing.log("variants.pairs", time.time() - tp, cpu() - cp, len(got), "%d drafts past their best single" % len(got))
    with open(G6 / "farm" / (name + ".tsv"), "w", encoding="utf-8") as f:
        # g6t688: cpu_s_est = this row's share of the judged CPU (levels' CPU-seconds split by candidates), for per-bucket yield
        tot_c, tot_n = sum(l[3] for l in levels), max(1, sum(l[1] for l in levels))
        f.write("where\tchain\tstatus\tdiffs\tbase\tdepth1\tcandidates\tcpu_s_est\n")
        for x in fns:
            f.write("%s\t%s\t%s\t%d\t%d\t%d\t%d\t%.2f\n" % (x.where, ">".join(x.best[2]), "match" if x.best[0] == (0, 0) else "differ",
                                                      x.best[0][1], x.base[1], x.d1[1], x.spent, tot_c * x.spent / tot_n))
    kept = 0
    if a.offer:
        import bestof
        t2 = time.time()
        better = [(x.where, "match" if x.best[0] == (0, 0) else "differ", x.best[0][1], int(x.row.get("size") or 0), x.best[1])
                  for x in fns if isbetter(x, x.best)]
        if a.offer_dir:         # g6t628: batch job: the winners go to DIR/<origin>/offer.tsv, landed and judged again later
            import combine
            kept = combine._dir_offer(Path(a.offer_dir))(better, name) if better else 0
            (Path(a.offer_dir)).mkdir(parents=True, exist_ok=True)
            (Path(a.offer_dir) / "offer.tsv").write_text("", encoding="utf-8")
            print("beam: %d better drafts written to %s" % (kept, a.offer_dir), flush=True)
            timing.log(name + ".offer", time.time() - t2, 0, len(better), "%d to offer-dir" % kept)
        else:
            kept = bestof.offer(better, name) if better else 0
        near = {}       # g6t454: the judged one-step variants within slack of the draft: aligned judged for the close ones
        for x in fns:
            cs = [(("match" if v == (0, 0) else "differ"), v[1], 0, t) for v, t, ch in getattr(x, "k1", [])]
            if x.best[0] != (0, 0) or x.best[1] not in [c[3] for c in cs]:
                cs.append((("match" if x.best[0] == (0, 0) else "differ"), x.best[0][1], 0, x.best[1]))
            near[x.where] = cs
        if not a.offer_dir:
            k2, n2 = bestof.offer_close(near, name)
            kept += k2
            print("beam aligned-aware offer: %d judged, %d kept" % (n2, k2), flush=True)
            timing.log(name + ".offer", time.time() - t2, 0, len(better), "%d kept" % kept)
    if a.variants:
        with open(VSTATE, "a", encoding="utf-8") as f:
            for x in fns:
                for n in sorted(x.only):
                    f.write("%s\t%s\t%s\t%s\n" % (x.where, x.row.get("key", ""), n, stamps[n]))
        bymod = {}
        for x in fns:
            if isbetter(x, x.best):
                b = bymod.setdefault(x.best[2][0].split(":")[0], [0, 0, 0])
                b[0] += 1
                b[1] += x.best[0] == (0, 0)
                b[2] += x.base[1] - x.best[0][1]
        msg = "%d drafts: %s, %.0f CPU-s; %d offered kept; by module (better/matches/words) %s" % (
            len(fns), summary(fns), sum(l[3] for l in levels), kept,
            " ".join("%s=%d/%d/%d" % (k, *v) for k, v in sorted(bymod.items())))
        timing.log("variants", time.time() - t0, cpu() - c0, len(fns), msg)
        print("variants: %s; total %.1f s wall, %.1f CPU-s" % (msg, time.time() - t0, cpu() - c0))
        return
    st = stamp()
    with open(STATE, "a", encoding="utf-8") as f:
        for x in fns:
            f.write("%s\t%s\t%s\n" % (x.where, x.row.get("key", ""), st))
    c1 = levels[0][3] if levels else 0.0
    deep = [f for f in fns if rk(f, f.best) < rk(f, f.d1s)]
    chains = sum(1 for f in fns if isbetter(f, f.best) and len(f.best[2]) > 1)
    msg = ("%d drafts; depth 1 (one-at-a-time): %s, %.0f CPU-s; beam: %s, %.0f CPU-s; %d better than depth 1, "
           "%d bests are chains; %d offered kept" % (len(fns), summary(fns, attr="d1"), c1, summary(fns),
                                                     sum(l[3] for l in levels), len(deep), chains, kept))
    timing.log("beam", time.time() - t0, cpu() - c0, len(fns), msg)
    print("beam: %s; total %.1f s wall, %.1f CPU-s" % (msg, time.time() - t0, cpu() - c0))


if __name__ == "__main__":
    sys.exit(main())
