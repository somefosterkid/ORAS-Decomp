"""idiompass (g6t959): idiom coverage - every rewrite pass on every kept draft, once per (draft key, pass stamp).

  python3 -I tools/g6/idiompass.py census [--sample N]      coverage + applicability + CPU of every pass
  python3 -I tools/g6/idiompass.py where PASS[,PASS] [--sample N] [--uncovered]   print the rows to give bucketrun

Why: the sweep's variants/beam stages run only the passes in beam.modules() (QUIRK_CHAIN, the Vec3 modules, scout_*.py).
57 other one-argument variants(text) passes (ptrscale, stackagg, scopesink, stkobj, framefit, argorder, fconv, ...)
only ran where their author ran them by hand, or inside one drafter (m2c_draft / autoport), so a draft that later came
from beam/regtrace/splice/hand/twindraft never got them (g6t953 found this for vec3idiom: 43 rows kept).

PASSES lists every such pass with an adapter to beam's (label, text) form. HOOKED is the subset that beam.modules()
chains (so sweep's variants stage runs them on every new best, recorded in cache/beam/variants_state.tsv by
(where, draft key, pass, stamp): each pair runs once, a changed pass file reruns). A pass joins HOOKED only after a
~300-row sample (bucketrun --sample) showed a better-rate of at least ~1%.
census reads best.tsv + variants_state once; no compile. bucketrun judges/offers (guard on).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import hashlib
import importlib
import os
import signal
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
VSTATE = G6 / "cache" / "beam" / "variants_state.tsv"
HIST = G6 / "cache" / "sweep" / "best_history.tsv"

# one-argument variants(text) passes not in beam.modules() before g6t959 (census 12-19)
PASSES = ("addrtemp argorder argtrim autoport_flow blockfix byvalvec calleeproto cl_g6t207 cl_g6t215 cl_g6t241 "
          "cl_g6t253 draftrules dupfix elemptr entryadj fconv floatpair fparamadd fpcopy framefit gschedfull icallfix "
          "ifswitch k1_g6t698 k1_g6t699 k2_g6t695_subidx k2_g6t701 k2_g6t702 k2_g6t703_relptr k2_g6t704_forguard "
          "k6_g6t710 loopguard mathproto minedrules mtxcopy nullref pairquirk proto71668 protovar ptrscale regcause regsplit "
          "schedstep scopesink segfix segxfer stackagg stackorder stkobj storecast switchif swsort thisadj thumb5 "
          "varext vfpproto vthis z3run_g6t807 rotables addrarg fstack").split()
# not idiom passes: gschedfull = scout_g6t920_gsched with 64 seeds (minutes per draft, swallows SIGALRM; the scout
# form is chained already)
SLOW = frozenset(("gschedfull",))
# draft-time rewrites with no variants(): one rewrite each (autoport / m2c_draft ran them on their own drafts only)
REWRITES = {
    "autoport_idioms": lambda m: lambda t: [("api", m.rewrite(t))],
    "globfold": lambda m: lambda t: [("gf", m.rewrite(t)[0])],
    "preludetrim": lambda m: lambda t: [("pt", m.apply(t))],
    "objtype": lambda m: lambda t: [("ot", m.rewrite(t, _where(t))[0])] if _where(t) else [],
}
PASSES = PASSES + list(REWRITES)


def _where(text):
    import re
    g = re.search(r"^//! (\S+) (\S+)", text, re.M)
    return g.group(1) if g else None
# passes beam.modules() chains (sample-judged, better-rate >= ~1%); see reports/g6t959.txt
# 12-19 samples (bucketrun --sample 300, candidate better-rate >= ~1%): family A 31/300 rows better, words 186, kept 29;
# family B 9/300, words 71, kept 7. Dropped (0 better or < 1%): calleeproto elemptr entryadj floatpair framefit
# autoport_flow protovar ifswitch k1_g6t699 k2_g6t703_relptr k2_g6t704_forguard loopguard mathproto proto71668 stackagg
# storecast varext vfpproto vthis z3run_g6t807; no candidates on the sample: byvalvec cl_g6t207 cl_g6t215 cl_g6t253
# fparamadd segfix stackorder switchif thisadj thumb5 segxfer
# g6t1051: addrarg 3 better of 21 (all work rows, +4 aligned, 7 kept with near); fstack 1/153 better, 100 equal (not hooked)
HOOKED = ("addrarg", "argorder", "addrtemp", "fpcopy", "draftrules", "fconv", "argtrim", "dupfix", "blockfix", "cl_g6t241",
          "k2_g6t702", "k2_g6t701", "k1_g6t698", "stkobj", "k6_g6t710", "pairquirk", "k2_g6t695_subidx", "ptrscale",
          "regcause", "scopesink", "icallfix", "nullref", "swsort",
          # family C (12-19, 300 rows: 54 better, words 386, 2 matches; 4.5%/4.9% candidate better-rate; minedrules
          # dropped: 1990 of 2712 candidates error, 1 better). family D rewrites (autoport_idioms globfold preludetrim
          # objtype): 114 candidates, 0 better (preludetrim is codegen-neutral)
          "regsplit", "schedstep",
          # g6t969: tailnop (call into the next function where the game body ends in the linker fall-through NOP):
          # 77 applicable rows of 173 NOP-ending work rows, 28 better (36%), 26 matches; 0 candidates elsewhere
          "tailnop",
          # g6t968: the whole game-vldmia8 family (267 rows): 6 drafts kept (2 matches, aligned -35, words -40)
          "mtxcopy",
          # g6t1017: rotables (game rodata->stack table copies -> local array initialisers): 137 work rows with a game
          # copy, 9 drafts better on the 137-row run (6.6%)
          "rotables")


def _pairs(vs):
    """beam's form: [(label, text)]; stackagg gives (label, text, headers)"""
    return [(v[0], v[1]) for v in vs or () if isinstance(v[1], str) and v[1]]


def adapter(name):
    m = importlib.import_module(name)
    if name in REWRITES:
        fn = REWRITES[name](m)
    elif name == "stackagg":      # m2c_draft's form (g6t928): only records whose header already exists, no header writes
        fn = lambda t: _pairs(m.variants(t, strict=True, known_only=True))
    else:
        fn = lambda t, _v=m.variants: _pairs(_v(t))
    ap = getattr(m, "applies", None)
    if ap is not None:
        g = fn
        fn = lambda t, _g=g, _a=ap: _g(t) if _a(t) else []
        fn.applies = ap
    return fn


def hooked():
    """[(name, files, variants)] for beam.modules()"""
    out = []
    for n in HOOKED:
        try:
            out.append((n, (n,), adapter(n)))
        except Exception as e:
            print("idiompass: pass %s not loaded (%s)" % (n, e), flush=True)
    return out


def stamp(name):
    f = HERE / (name + ".py")
    return hashlib.sha1(f.read_bytes() if f.is_file() else b"").hexdigest()[:12]


def rows(sample=0):
    import bucketrun
    rs = bucketrun.bucket_rows("ALL")
    if sample and len(rs) > sample:
        rs = sorted(rs, key=lambda r: hashlib.sha1(r["where"].encode()).hexdigest())[:sample]
    return rs


def state():
    cur, anyst = set(), set()
    if VSTATE.is_file():
        with open(VSTATE, encoding="utf-8") as f:
            for l in f:
                p = l.rstrip("\n").split("\t")
                if len(p) >= 4:
                    anyst.add((p[0], p[1], p[2]))
                    cur.add((p[0], p[1], p[2], p[3]))
    return cur, anyst


class _Slow(Exception):
    pass


def _alarm(*_):
    raise _Slow()


def census(a):
    signal.signal(signal.SIGALRM, _alarm)
    t0 = time.time()
    rs = rows()
    cur, anyst = state()
    t1 = time.time()
    hist = collections.Counter()
    with open(HIST, encoding="utf-8") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            hist[r["new_origin"]] += 1
    samp = rows(a.sample) if a.sample else []
    texts = []
    for r in samp:
        try:
            texts.append(Path(r["path"]).read_text(encoding="utf-8", errors="replace"))
        except OSError:
            pass
    print("idiompass census: %d work-scope differ rows, %d state pairs, sample %d (read %.1f s)"
          % (len(rs), len(cur), len(texts), t1 - t0), flush=True)
    print("pass\tstamp_cov\tany_cov\thist_kept\tsample_rows_with_cands\tsample_cands\tcpu_s_per_300")
    todo = [n for n in PASSES if n not in SLOW]
    if a.start:
        todo = todo[todo.index(a.start):]
    for n in todo:
        st = stamp(n)
        c1 = sum(1 for r in rs if (r["where"], r.get("key", ""), n, st) in cur)
        c2 = sum(1 for r in rs if (r["where"], r.get("key", ""), n) in anyst)
        ar = nc = 0
        tc = time.process_time()
        if texts:
            try:
                fn = adapter(n)
            except Exception as e:
                print("%s\tLOAD-ERROR %s" % (n, e))
                continue
            slow = 0
            for t in texts:
                signal.alarm(3)         # a pass that needs >3 s on one draft is no idiom pass (gschedfull)
                try:
                    vs = [v for v in fn(t) if v[1] != t]
                except Exception:
                    vs = []
                    slow += 1
                signal.alarm(0)
                ar += bool(vs)
                nc += len(vs)
        dt = time.process_time() - tc
        print("%s\t%d\t%d\t%d\t%d\t%d\t%.1f\t%s" % (n, c1, c2, hist[n], ar, nc, dt * 300 / max(len(texts), 1),
                                                  ("err/timeout %d" % slow) if texts and slow else ""), flush=True)
    print("idiompass census: %.1f s" % (time.time() - t0), flush=True)


def where(a):
    rs = rows(a.sample)
    names = a.passes.split(",")
    if a.uncovered:
        cur, _ = state()
        sts = {n: stamp(n) for n in names}
        rs = [r for r in rs if any((r["where"], r.get("key", ""), n, sts[n]) not in cur for n in names)]
    for r in rs:
        print(r["where"])


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    sp = ap.add_subparsers(dest="cmd", required=True)
    c = sp.add_parser("census")
    c.add_argument("--sample", type=int, default=0)
    c.add_argument("--start", default="", help="resume the table at this pass")
    w = sp.add_parser("where")
    w.add_argument("passes")
    w.add_argument("--sample", type=int, default=0)
    w.add_argument("--uncovered", action="store_true")
    a = ap.parse_args()
    {"census": census, "where": where}[a.cmd](a)


if __name__ == "__main__":
    main()
