"""cl_g6t215 (g6t215): the real m2c prelude for drafts made with the dummy one, judged as a variant.

  python3 -I tools/g6/cl_g6t215.py --rescore [--jobs=N] [WHERE...]   kept drafts using an m2c instruction macro
  python3 -I tools/g6/cl_g6t215.py --m2c [--jobs=N]                   m2c's drafts (farm/m2c_drafts) that use one

m2c_bake.MACROS now defines MULTU_HI / MULT_HI / CLZ / ROTATE_RIGHT / BSWAP* / ARM_RRX for real (they were (0)).
A draft drafted before keeps the dummy text; variant 'prelude' swaps it in, and 'prelude+magic' also turns the
magic-number division into / and % (cl_g6t209.magic). The combine step of farfix.rescore joins it with others.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ORIGIN = "cl_g6t215"
LABEL = "c15_"
USES = re.compile(r"\b(?:MULTU?_HI|CLZ|ROTATE_RIGHT|BSWAP\w+|ARM_RRX)\(")


def prelude(text):
    import m2c_bake
    head, body = m2c_bake.split_macros(text)
    if not USES.search(body):
        return text
    return m2c_bake.real_prelude(text)


def magic(text):
    import cl_g6t209
    return cl_g6t209.magic(prelude(text))


_K = r"(0x[0-9A-Fa-f]+|\d+)"


def mul64(text):
    """a 64-bit product m2c split into a call's (lo, hi) argument pair, 'f(x * K, MULTU_HI(x, K))' (unsigned) or
    'f(x * K, (x * 0) + (((x >> 0x1F) * K) + MULTU_HI(x, K)))' (x sign-extended), passed as one (u64) / (s64) x * K
    (the callees are '(...)': a 64-bit argument takes the same aligned register pair the two words had)."""
    import cl_g6t209
    import m2c_bake
    text = prelude(text)
    if not re.search(r"MULTU_HI\([^)]*\)\)", m2c_bake.split_macros(text)[1]):
        return text
    for o, c, args in reversed(cl_g6t209._calls(text)):
        new = list(args)
        for i in range(len(args) - 2, -1, -1):
            m = re.match(r"(.+) \* %s\Z" % _K, new[i])
            if not m:
                continue
            x, k = m.group(1), m.group(2)
            xe, ke = re.escape(x), re.escape(k)
            hi = new[i + 1]
            if re.fullmatch(r"MULTU_HI\(%s, %s\)" % (xe, ke), hi):
                new[i:i + 2] = ["(u64) (u32) (%s) * %sU" % (x, k)]
            elif re.fullmatch(r"\(%s \* 0\) \+ \(\(\(%s >> 0x1F\) \* %s\) \+ MULTU_HI\(%s, %s\)\)" % (xe, xe, ke, xe, ke),
                              hi):
                new[i:i + 2] = ["(s64) (s32) (%s) * %s" % (x, k)]
        if new != args:
            text = text[:o + 1] + ", ".join(new) + text[c:]
    return text


EDITS = [("prelude", prelude), ("magic", magic), ("mul64", mul64)]


def variants(text):
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except (RecursionError, ValueError):
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
    return out


def m2c_drafts(workers):
    """m2c's own drafts (farm/m2c_drafts, not only the bestof winners) that use a macro, with the real prelude (and
    the magic division form), judged against the kept best of a not yet matched function; better ones offered."""
    import time
    import bestof
    import combine
    import m2c_draft
    import timing
    t0 = time.time()
    t, done = bestof.table(), bestof.matched()
    jobs, meta = [], []
    work = Path(f"{_G6_ROOT}/cache") / ORIGIN
    work.mkdir(parents=True, exist_ok=True)
    for p in sorted(m2c_draft.WORK.glob("*.cpp")):
        text = p.read_text(encoding="utf-8", errors="replace")
        m = re.match(r"//! (\S+)", text)
        if not m or m.group(1) in done or not USES.search(text):
            continue
        w = m.group(1)
        for lab, new in variants(text):
            jobs.append((str(work / ("m2c_%s_%s.cpp" % (re.sub(r"\W", "_", w), lab))), w, new))
            meta.append((w, lab, new))
    t1 = time.time()
    res = combine.judge(jobs, workers)
    best = {}
    for (w, lab, new), (st, d) in zip(meta, res):
        if st in ("match", "differ") and (w not in best or combine.score(st, d) < best[w][0]):
            best[w] = (combine.score(st, d), st, d, lab, new)
    offers, words, nm = [], 0, 0
    for w, (sc, st, d, lab, new) in best.items():
        r = t.get(w)
        old = combine.score(r["status"], int(r["diffs"] or 0)) if r and r["status"] in ("match", "differ") else (2, 0)
        if sc < old:
            offers.append((w, st, d, int(r["size"] or 0) if r else 0, new))
            nm += st == "match"
            words += old[1] - sc[1] if old[0] == 1 else 0
    kept = bestof.offer(offers, ORIGIN) if offers else 0
    msg = "m2c drafts: %d variants of %d drafts, %d beat the kept best (%d matches, %d words closer), %d kept" % (
        len(jobs), len({m[0] for m in meta}), len(offers), nm, words, kept)
    timing.log(ORIGIN + "_m2c", time.time() - t1, 0, len(jobs), msg)
    print("cl_g6t215: %s (scan %.1f s, judge %.1f s)" % (msg, t1 - t0, time.time() - t1))


def main():
    import farfix
    import poolsize
    wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
    if "--m2c" in sys.argv:
        return m2c_drafts(wk[0] if wk else poolsize.workers(150, share=0.25))
    only = [a for a in sys.argv[1:] if not a.startswith("--")]
    farfix.rescore(wk[0] if wk else poolsize.workers(150, share=0.25), 0, set(only) or None, why="*",
                   src=sys.modules[__name__])


if __name__ == "__main__":
    main()
