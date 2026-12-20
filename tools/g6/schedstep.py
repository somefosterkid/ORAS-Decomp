"""schedstep (g6t785): the single source steps that move armcc 4.1's register colouring / instruction order and
nothing else, ranked by their measured effect on matched functions; a variants module for word-equal rows.

MEASURED (learn: every single cxxmut step on matched rows of best.tsv, the game-vs-variant listing classified as
same / reg = only register names differ / order = the same register-free lines in another order / other; three samples
of 200, 300 and 500 functions, 20.5k variants; the last one is tools/g6/schedstep_prior.tsv):
    what the source change is                     reg-only     order-only   note
    a temp written back into its use (inline_temp)  28-46%       8-22%      the strongest lever, both ways
    a call argument named before the call (arg_temp) 14-17%      9-15%
    a typed load argument named (argt, below)        1%          16%
    a value copied to a new local (copy/pcopy/rcopy) 12-21%      1-8%
    a parameter copied to a local (arg_copy)        15-16%       3.5-4.4%
    a statement moved past an independent one (move) 0.5-6%      5-15%
    a constant named / hoisted (constreg, literal)   0-3%        2-4%
    comparison operands flipped (flip)               3-5%        0-0.6%
    declaration order of locals (decl_order)         0-1.7%      0-0.3%     never the lever (7% / 3% only when the
                                                                            declarations carry initialisers = a move)
    declaration split from / merged with its first write  0-2.5%  0-0.9%
    commutative operands swapped (commute)           0.3-1%      0          never moves the schedule
    integer type of a local / cast (retype, cast)    0-1.7%      0-0.7%     52-63% change the instructions instead
  76% of all compiled single steps leave the code byte-identical. So colouring and order follow the NUMBER and the
  CREATION POINT of virtual registers (which values have a name of their own), a little the statement order, and not
  declaration order, operand order or counter types (those change opcodes: sxth/uxth, not the schedule).
  The order of constant arguments is its own rule: tools/g6/argorder.py.
HELD OUT (recover): 400 matched functions put one reg/order step from the game: variants() (19 candidates a start)
  holds the step back for 81% of the reg starts and 88% of the order starts (71 s).
REAL ROWS (bucketrun, 300 of the 2,598 word-equal differ rows that are register-only or a pure reorder, 194 in scope):
  24 drafts better (12%), 10 matches, 85 words, 16 aligned. Better-rate per step: ref_temp 4.5%, argt one argument
  4.9%, argt asc 6%, tern 4%, arg_temp 1.8%, inline_temp 1.8%, pcopy 1.4%, arg_copy 0.8%; none of copy_temp (255
  candidates), constreg (244), literal (228), flip (211), move (187), declmerge alone (132), if (80), argt desc (31),
  rcopy (24): those are in DROPPED and left out of variants(). Real rows are more than one step from the game.

Drafts hide the strongest lever: m2c and Ghidra declare 'T t;' at the top and assign later, which cxxmut's
inline_temp (wants 'T t = e;') never sees, and their loads are macros/casts whose type arg_temp cannot read. So:
  declmerge(body)   'T t; .. t = e;' (the first use is that write, every other use after it in its block) -> 'T t = e;'
                    (98% no code change, 2% a register change)
  argt              a call argument whose type the text gives (a load M2C_FIELD(p, T *, off) / *(T *)(..), or any
                    expression under its own leading cast '(T)(..)') named before the statement; .asc is what an
                    inlined callee leaves: every argument evaluated left to right (0x00289F30 matches only with
                    the first, non-load argument named too): s<i>.a<j> one argument, s<i>.asc / .desc all of them in / against parameter order

variants(text) -> [(label, text)]: argt + the cxxmut steps of OPS on the merged body (PER_OP each), prelude trimmed.
  python3 -I tools/g6/schedstep.py learn [--n 300] [--seed 12] [--jobs 4]      rewrite the prior table
  python3 -I tools/g6/schedstep.py recover [--n 300] [--seed 12] [--jobs 4]    held-out test: matched functions are put
        one reg/order step away from the game (the learn variants), then searched with variants(): share recovered
  python3 -I tools/g6/schedstep.py show FILE                                   labels of a draft's variants
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import os
import random
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
WORK = G6 / "cache" / "schedstep"
PRIOR = HERE / "schedstep_prior.tsv"
EFFECTS = ("same", "reg", "order", "other", "error")
# the steps of variants(): those with a better-rate of about 1% or more on the 300-row sample of real rows
OPS = ["inline_temp", "arg_temp", "ref_temp", "pcopy", "tern", "arg_copy"]
DROPPED = ["copy_temp", "rcopy", "move", "literal", "constreg", "if", "flip"]     # 0 better of 24-255 candidates each
LEARN_OPS = ["argt"] + OPS + DROPPED + ["decl_order", "decl_split", "commute", "retype", "cast", "cond", "not", "compound", "index", "loop", "split",
                   "f32_copy", "loop_ptr", "sentinel", "struct_copy", "stkgrow"]
PER_OP = 3
CAP = 40
MAX_SITES = 6


def _op(name):
    import cxxmut
    return getattr(cxxmut, "m_" + name)


def single(name, body, params, ctx, per_op=PER_OP, seeds=None, deadline=None):
    """[new body]: the distinct results of one cxxmut operator (deterministic seeds, like cxxmut.sweep)"""
    import cxxmut
    f = _op(name)
    seen, out = {body}, []
    for sd in range(seeds or max(8, per_op * 4)):
        if deadline is not None and time.monotonic() > deadline:     # g6t965: a real time limit (no signal, nothing to swallow)
            break
        rng = random.Random(sd)
        b = cxxmut.Body(body)
        if not b.blocks:
            return out
        try:
            if f in cxxmut.WITH_CTX:
                new = f(b, rng, ctx or {"params": list(params)})
            elif f in (cxxmut.m_copy_temp, cxxmut.m_loop_ptr, cxxmut.m_f32_copy):
                new = f(b, rng, params)
            else:
                new = f(b, rng)
        except (IndexError, KeyError, ValueError, TypeError, AttributeError):
            new = None
        if new and cxxmut.SEP not in new and new not in seen:
            seen.add(new)
            out.append(new)
            if len(out) >= per_op:
                break
    return out


def declmerge(body):
    """'T t;' + its first statement-level write 't = e;' -> 'T t = e;' for every local whose other uses all follow
    that write inside the write's block. Returns the new body (the same text when nothing merges)."""
    import cxxmut
    b = cxxmut.Body(body)
    if not b.blocks:
        return body
    ch = []
    blk_of = {}
    for a, e, items in b.blocks:
        for it in items:
            blk_of[it["a"]] = (a, e, items)
    for name, (ty, it, blk) in b.decls.items():
        if it["kind"] != "simple" or it["b"] - it["a"] != len(ty) + 2 or b.s[it["a"]:it["b"]] != list(ty) + [name, ";"]:
            continue
        if ty and ty[0] in ("static", "extern", "volatile", "register"):
            continue
        occ = [n for n in range(len(b.s)) if b.s[n] == name and cxxmut._free(b, n) and not it["a"] <= n < it["b"]]
        if not occ:
            continue
        w = occ[0]
        if w not in blk_of or b.s[w + 1] != "=" or w < it["b"]:
            continue
        a, e, items = blk_of[w]
        wi = next(i for i in items if i["a"] == w)
        if wi["kind"] != "simple" or not (blk[0] <= a and e <= blk[1]):
            continue
        if any(not (w < n < e) for n in occ[1:]):
            continue
        if any(n + 1 < len(b.s) and b.s[n - 1] == "&" and b.s[n - 2] in cxxmut.OPENERS for n in occ[1:]):
            continue
        if any(i["kind"] == "label" for i in items) or any(name in b.s[wi["a"] + 2:wi["b"]] for _ in (0,)):
            continue
        # 'goto' past an initialisation is ill-formed: leave functions with labels/gotos alone
        if "goto" in b.s:
            continue
        ch.append((it["a"], it["b"], ""))
        ch.append((w, w + 1, " ".join(ty).replace(" *", " *").replace("* ", "*") + " " + name))
    if not ch:
        return body
    return b.edits(ch) or body


def argt(body, full=True):
    """[(label, new body)]: typed load arguments of a call named before its statement (full: also the .desc form,
    0 better of 31 on real rows)"""
    import cxxmut
    import argorder
    b = cxxmut.Body(body)
    if not b.blocks:
        return []
    out = []
    ns = 0
    for n, ce, args in argorder.calls(b):
        if b.s[n] == argorder.M2CF or len(args) < 2:
            continue
        loads = []
        for j, (x, y) in enumerate(args):
            # '(T)(expr)' / '(T)*(byte *)(p + 4)': the whole argument, typed by its own leading cast
            c = b.close.get(x) if b.s[x] == "(" and b.k[x] == "op" else None
            if c is not None and x + 1 < c < y - 1 and all(b.k[k] == "id" or b.s[k] == "*" for k in range(x + 1, c)) \
                    and b.s[x + 1] not in ("code",):
                ty = " ".join(b.s[x + 1:c])
            else:
                ty = argorder.load_type(b, x, y)
            if ty:
                loads.append((j, x, y, ty))
        if not loads:
            continue
        st = argorder.statement(b, n)
        if not st:
            continue
        a, e, isdecl, _ = st
        outer = b.s[a:n] + b.s[ce + 1:e]
        if any(t in ("&&", "||", "?") for t in outer):
            continue
        # another call among the arguments may write what the load reads: leave those sites
        if any(b.k[k] == "id" and b.s[k + 1] == "(" and b.s[k] != argorder.M2CF and b.s[k] not in cxxmut.INTISH
               for k in range(n + 2, ce)):
            continue

        def edit(sel):
            used, decls, ch = set(), [], []
            for j, x, y, ty in sel:
                nm = argorder._fresh(b, used, "ld")
                decls.append("%s %s = %s;" % (ty, nm, b.text(x, y)))
                ch.append((x, y, nm))
            pre = " ".join(decls) + " "
            ch += [(a, a, pre)] if isdecl else [(a, a, "{ " + pre), (e, e, " }")]
            return b.edits(ch)
        forms = [("a%d" % l[0], [l]) for l in loads[:3]]
        if len(loads) >= 2:
            forms += [("asc", loads)] + ([("desc", loads[::-1])] if full else [])
        for lab, sel in forms:
            new = edit(sel)
            if new:
                out.append(("argt.s%d.%s" % (ns, lab), new))
        ns += 1
        if ns >= MAX_SITES:
            break
    return out


def parts(text):
    """[(body start, body end, head text, where)] of the //! functions of a draft"""
    import argorder
    out = []
    marks = dict((s, w) for w, s in argorder.MARK.findall(text))
    for sym, a, e in argorder.bodies(text):
        hs = text.rfind("\n", 0, text.rfind(sym, 0, a)) + 1
        out.append((a, e, text[hs:a - 1], marks.get(sym, "")))
    return out


def steps(text, ops=None, per_op=PER_OP, path=None):
    """[(label, new text)]: argt + single cxxmut steps on the declaration-merged body"""
    import cxxmut
    out, seen = [], {text}
    for a, e, head, where in parts(text):
        body = text[a:e]
        params = cxxmut.params_of(head)
        try:
            import permute
            ctx = permute.context(path or str(G6 / "cache" / "sweep" / "best" / "x.cpp"), text, head, where)
        except BaseException:   # noqa  (context may SystemExit on odd heads)
            ctx = {"params": list(params)}
        merged = declmerge(body)
        cands = []
        if ops is None or "argt" in ops:
            cands += argt(merged, full=ops is not None)
        for name in ops or OPS:
            if name == "argt":
                continue
            for j, nb in enumerate(single(name, merged, params, ctx, per_op)):
                cands.append(("%s.%d" % (name, j), nb))
            if name == "inline_temp" and merged != body and ops is not None:
                cands.append(("declmerge.0", merged))
        for lab, nb in cands[:CAP if ops is None else 400]:
            new = text[:a] + nb + text[e:]
            if new not in seen:
                seen.add(new)
                out.append((lab, new))
    return out


def variants(text):
    try:
        import preludetrim
    except ImportError:
        return steps(text)
    return [(lab, preludetrim.apply(new)) for lab, new in steps(text)]


# ---------------------------------------------------------------- measurement

def effect(g, m):
    """(class, lines that differ) of ours (m) against the game (g): lists of (raw, register-free)"""
    if g is None:
        return "error", 0
    gn = [x[1] for x in g]
    mn = [x[1] for x in m]
    if gn == mn:
        d = sum(1 for x, y in zip(g, m) if x[0] != y[0] and not x[0].startswith("b"))
        return ("same" if d == 0 else "reg"), d
    if sorted(gn) == sorted(mn):
        return "order", sum(1 for x, y in zip(gn, mn) if x != y)
    return "other", abs(len(gn) - len(mn))


def _nice():
    try:
        os.nice(19)
    except OSError:
        pass


def _pool(n):
    import multiprocessing
    from concurrent.futures import ProcessPoolExecutor
    return ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork"), initializer=_nice)


def _jobs(a, items):
    import poolsize
    return max(1, min(a.jobs or 4, poolsize.workers(300, items=items)))


def _matched(a):
    import csv
    rows = [r for r in csv.DictReader(open(G6 / "cache" / "sweep" / "best.tsv"), delimiter="\t")
            if r["status"] == "match" and r["size"] and 24 <= int(r["size"]) <= 600 and Path(r["path"]).exists()]
    random.Random(a.seed).shuffle(rows)
    return rows[:a.n]


def _fname(where, lab):
    return "%s_%s.cpp" % (re.sub(r"\W", "_", where), re.sub(r"\W", "_", lab))


def _gen_learn(job):
    where, path, d = job
    text = Path(path).read_text(encoding="utf-8", errors="replace")
    out = []
    try:
        vs = steps(text, ops=LEARN_OPS, path=path)
    except Exception:   # noqa
        vs = []
    for lab, new in vs:
        p = Path(d) / _fname(where, lab)
        if not p.exists() or p.read_text() != new:
            p.write_text(new)
        out.append((lab.split(".")[0], where, str(p)))
    return out


def _eff(job):
    import bucketcause
    op, where, path = job
    w, g, m = bucketcause.lines((where, path))
    return (op, where, path) + (effect(g, m) if g is not None else ("error", 0))


def learn_rows(a, d):
    """[(op, where, path, class, lines)] of every single step on the sampled matched rows"""
    import objcache
    rows = _matched(a)
    d.mkdir(parents=True, exist_ok=True)
    n = _jobs(a, len(rows))
    t0 = time.time()
    with _pool(n) as ex:
        jobs = [j for js in ex.map(_gen_learn, [(r["where"], r["path"], str(d)) for r in rows], chunksize=4) for j in js]
    t1 = time.time()
    objcache.build([j[2] for j in jobs], jobs=n, log=False)
    t2 = time.time()
    with _pool(n) as ex:
        res = list(ex.map(_eff, jobs, chunksize=16))
    print("schedstep: %d matched rows, %d single steps; gen %.1f s, compile %.1f s, classify %.1f s, %d workers" % (
        len(rows), len(jobs), t1 - t0, t2 - t1, time.time() - t2, n), flush=True)
    return rows, res


def learn(a):
    t0 = time.time()
    rows, res = learn_rows(a, WORK / "learn")
    cnt = collections.defaultdict(collections.Counter)
    for op, where, path, e, d in res:
        cnt[op][e] += 1
    with open(a.out or PRIOR, "w") as f:
        f.write("op\tn\t" + "\t".join(EFFECTS) + "\n")
        for op in sorted(cnt, key=lambda o: -(cnt[o]["reg"] + cnt[o]["order"]) / max(1.0, sum(cnt[o].values()) - cnt[o]["error"])):
            c = cnt[op]
            f.write("%s\t%d\t%s\n" % (op, sum(c.values()), "\t".join(str(c[e]) for e in EFFECTS)))
            ok = max(1, sum(c.values()) - c["error"])
            print("  %-12s n %5d  same %5.1f%%  reg %5.1f%%  order %5.1f%%  other %5.1f%%" % (
                op, sum(c.values()), 100.0 * c["same"] / ok, 100.0 * c["reg"] / ok, 100.0 * c["order"] / ok, 100.0 * c["other"] / ok))
    print("schedstep learn: wrote %s (%.1f s)" % (a.out or PRIOR, time.time() - t0))
    _log("schedstep.learn", time.time() - t0, len(res), "%d rows" % len(rows))


def _gen_rec(job):
    where, path, d, kind = job
    text = Path(path).read_text(encoding="utf-8", errors="replace")
    try:
        vs = variants(text)
    except Exception:   # noqa
        vs = []
    out = []
    for lab, new in vs:
        p = Path(d) / (Path(path).stem + "__" + re.sub(r"\W", "_", lab) + ".cpp")
        if not p.exists() or p.read_text() != new:
            p.write_text(new)
        out.append((kind, where, str(p), path))
    return out


def _same(job):
    import bucketcause
    kind, where, path, src = job
    w, g, m = bucketcause.lines((where, path))
    return kind, where, src, bool(g is not None and effect(g, m)[0] == "same")


def recover(a):
    """held-out: learn variants one reg/order step from the game -> does variants() hold a step back to the game?"""
    import objcache
    t0 = time.time()
    rows, res = learn_rows(a, WORK / "learn")
    start = [(op, where, path, e) for op, where, path, e, d in res if e in ("reg", "order")]
    random.Random(a.seed).shuffle(start)
    start = start[:a.limit or 400]
    d = WORK / "recover"
    d.mkdir(parents=True, exist_ok=True)
    n = _jobs(a, len(start))
    with _pool(n) as ex:
        jobs = [j for js in ex.map(_gen_rec, [(where, path, str(d), e + ":" + op) for op, where, path, e in start], chunksize=4)
                for j in js]
    t1 = time.time()
    objcache.build([j[2] for j in jobs], jobs=n, log=False)
    with _pool(n) as ex:
        out = list(ex.map(_same, jobs, chunksize=16))
    hit = collections.defaultdict(bool)
    for kind, where, src, ok in out:
        hit[kind, src] |= ok
    for kind, where, path, e in [("%s:%s" % (e, op), where, path, e) for op, where, path, e in start]:
        hit.setdefault((kind, path), False)
    by = collections.defaultdict(lambda: [0, 0])
    for (kind, src), ok in hit.items():
        for key in (kind.split(":")[0], kind):
            by[key][0] += ok
            by[key][1] += 1
    print("schedstep recover: %d starts one step from the game, %d candidates (%.1f per start), compile+judge %.1f s" % (
        len(start), len(jobs), len(jobs) / max(1, len(start)), time.time() - t1))
    for key in sorted(by, key=lambda k: (":" in k, -by[k][1])):
        print("  %-18s recovered %4d of %4d  (%.0f%%)" % (key, by[key][0], by[key][1], 100.0 * by[key][0] / by[key][1]))
    _log("schedstep.recover", time.time() - t0, len(jobs), "%d starts" % len(start))


def _log(name, wall, n, msg):
    try:
        import timing
        c = os.times()
        timing.log(name, wall, c.user + c.system + c.children_user + c.children_system, n, msg)
    except Exception:   # noqa
        pass


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("cmd", choices=["learn", "recover", "show"])
    ap.add_argument("file", nargs="?")
    ap.add_argument("--n", type=int, default=300)
    ap.add_argument("--seed", type=int, default=12)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--out")
    a = ap.parse_args()
    if a.cmd == "learn":
        learn(a)
    elif a.cmd == "recover":
        recover(a)
    else:
        for lab, new in variants(Path(a.file).read_text(encoding="utf-8", errors="replace")):
            print(lab)


if __name__ == "__main__":
    main()
