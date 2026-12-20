#!/usr/bin/env python3
"""varfew.py (g6t240): variadic step 3, per-call-site arity.  A callee declared  rt f(...);  whose call sites pass
fewer arguments than it takes (its typed header / typed definition, else config/g6/paramcount.json) cannot be typed
by varext.py.  Per caller file the short calls are aligned with the game's bl (argfill.fill, capstone) and the
missing r0..r3 are filled only when proven:
  (a) the caller's own untouched r0..r3: the caller's head grows to that parameter (argfill widen_own; only for a
      sub_ caller with no typed declaration anywhere else) and passes it through
  learned/ret: a value another complete call passes for the same game value / the previous call's result
Then every touched file is judged on both games (varext.judge_files); a file that loses a match is put back.
varext.py fix --infer afterwards types the callees whose call sites now all agree.
  varfew.py stats [--only FILE...]      targets, files, short calls, fills by reason (no writes)
  varfew.py fix [--dry] [--only FILE...]  fill, judge, keep the winners, lower varext_baseline"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, json, os, re, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
sys.path.insert(0, str(HERE))
import varext, argfill

RAW = re.compile(r"\*\s*\(\s*[\w ]+\*+\s*\)\s*\(")    # *(T *)(...: a load through a cast
NAME = re.compile(r"^sub_(?:(\w+?)_)?([0-9A-Fa-f]{8})$")


def targets(tree):
    """{name: (count, kind)} callees with a (...) declaration whose call sites pass fewer than they take"""
    import protocheck as pc
    decls, _, _ = pc.scan(pc.ROOT)
    by = collections.defaultdict(list)
    for f, ds in tree.items():
        for n, rt, ln, sites in ds:
            by[n] += sites
    out = {}
    for n, sites in by.items():
        if not NAME.match(n) or None in sites or not sites:
            continue
        ev = varext.sources(decls, n, None)
        sigs = {(e[2], e[3]) for e in ev if e[0] == "header"} or {(e[2], e[3]) for e in ev if e[0] == "def"} or {(e[2], e[3]) for e in ev}
        if sigs:
            ns = {varext.nparams(s[1]) for s in sigs}
            if len(ns) != 1:
                continue
            cnt, kind = ns.pop(), "header"
        else:
            p = varext.PCJ.get(varext.pc_key(n) or "")
            if not p or p.get("member") or p.get("wide"):
                continue
            cnt, kind = p["count"], "pc:" + p.get("src", "?")
        if min(sites) < cnt <= 4:
            out[n] = (cnt, kind)
    return out, decls


def key_of(n):
    m = NAME.match(n)
    mod = "code.bin" if m.group(1) in (None, "main") else m.group(1)
    return (mod, int(m.group(2), 16))


def one(job):
    """(rel, new text or None, stats) for one caller file"""
    rel, tgt, widen = job
    argfill._pcount = lambda mod, addr: tgt.get((mod, addr), 0)
    text = (ROOT / rel).read_text(encoding="utf-8")
    st = collections.Counter()
    try:
        new = argfill.fill(text, stats=st, zero=True, widen_own=widen, fields=True)
    except Exception as e:
        st["why:error " + type(e).__name__] += 1
        new = text
    argfill._GAME.clear()
    if len(RAW.findall(new)) > len(RAW.findall(text)):    # a learned spelling that is a raw offset: not port-ready
        st["why:rawcast"] += 1
        new = text
    return rel, (new if new != text else None), dict(st)


def main():
    a = sys.argv[1:]
    t0 = time.time()
    tree = varext.scan_tree()
    if "--only" in a:
        keep = set(a[a.index("--only") + 1:])
        tree = {f: v for f, v in tree.items() if f in keep}
    tg, decls = targets(varext.scan_tree() if "--only" in a else tree)
    kinds = collections.Counter(v[1] for v in tg.values())
    print("targets: %d callees %s (%.1f s)" % (len(tg), dict(kinds), time.time() - t0), flush=True)
    typed = collections.defaultdict(set)    # callee: the files that declare or define it typed
    for n, ds in decls.items():
        for d in ds:
            if d[2] != "...":
                typed[n].add(d[0])
    jobs = []
    for f, ds in tree.items():
        mine = {key_of(n): tg[n][0] for n, rt, ln, s in ds if n in tg and min(s) < tg[n][0]}
        if not mine:
            continue
        m = re.search(r"^//! \S+ (\S+)", (ROOT / f).read_text(encoding="utf-8"), re.M)
        own = m and m.group(1)
        widen = bool(own) and not (typed.get(own, set()) - {f}) and not (ROOT / "include" / "proto" / (own + ".h")).exists()
        jobs.append((f, mine, widen))
    print("caller files: %d (%d may widen their own head)" % (len(jobs), sum(j[2] for j in jobs)), flush=True)
    t1 = time.time()
    import multiprocessing as mp
    import poolsize    # measured: ~95 MB peak RSS per worker
    nj = int(os.environ.get("VARFEW_JOBS", "0")) or poolsize.workers(100, items=len(jobs), share=0.25)
    with mp.Pool(nj) as pool:
        res = pool.map(one, jobs, chunksize=4)
    st = collections.Counter()
    for _, _, s in res:
        st.update(s)
    new = {r: t for r, t, _ in res if t}
    print("fill: %d files changed, %s (%.1f s)" % (len(new), dict(st.most_common()), time.time() - t1), flush=True)
    if a and a[0] == "stats" or "--dry" in a:
        for r, t in list(new.items())[:int(os.environ.get("VARFEW_SHOW", "0"))]:
            print("==", r); print(t)
        return
    orig = {f: (ROOT / f).read_text(encoding="utf-8") for f in new}
    log = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "g6t240" / "fill_orig.json"
    log.parent.mkdir(parents=True, exist_ok=True); log.write_text(json.dumps(orig))
    for f, t in new.items():
        (ROOT / f).write_text(t, encoding="utf-8", newline="\n")
    t2 = time.time()
    lost, nrows = varext.judge_files(list(new))
    for f in lost:
        (ROOT / f).write_text(orig[f], encoding="utf-8", newline="\n")
        print("REFUSED", f, lost[f][:2])
    print("judge: %d files, %d rows, %d files lost a match (put back), %.1f s" % (len(new), nrows, len(lost), time.time() - t2))
    varext.lower(set(new))
    print("varfew fix: %d files kept, %.1f s" % (len(new) - len(lost), time.time() - t0))


if __name__ == "__main__":
    main()
