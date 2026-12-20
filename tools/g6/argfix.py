#!/usr/bin/env python3
"""g6t1026 (tool:paramfix): arity corrections of argshift drafts.

An argshift draft (regfix.argshift, meaning kind argshift in cache/sweep/meaning_wrong.tsv) has a filler parameter
('s32 unused*', an old regfix/regtrace shift) on an argument register the game reads: every later argument is one
register off, the behaviour is wrong (0x00339C0C). Candidates per row, all argshift-free:
  unshift    the kept draft with those fillers dropped (definition + its prototypes in the file)
  alt:FAM    the stored draft of another drafter family (draftstore: m2c, ghidra, variants, ...) when it is argshift-free,
             else its unshift
Judged on both games; the closest per row is offered under origin argfix (bestof: a booked correction of an argshift
kept draft, so it may be farther; the meaning check and the guard still run).

  python3 -I tools/g6/argfix.py candidates [--sample N] [--where W ...]     # count only (no compile)
  python3 -I tools/g6/argfix.py run [--sample N] [--jobs J] [--where W ...]  # local: judge + offer (samples <= 300)
Rows: cache/sweep/mw_argshift.tsv (mwcensus --argshift) whose key is still the kept one.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import hashlib
import json
import os
import random
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import regfix       # noqa: E402

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
SW = G6 / "cache" / "sweep"
ORIGIN = "argfix"
CAP = 6


def _key(t):
    return hashlib.sha1(t.encode()).hexdigest()[:16]


def unshift(where, text, live):
    """TEXT with the filler parameters of WHERE's head that sit on a register in LIVE dropped (prototypes of the same symbol
    with the same parameter list follow); None when nothing changes or a filler is named in the body"""
    if not live:
        return None
    for w, sym in regfix.MARK.findall(text):
        if w != where:
            continue
        h = regfix.head(text, sym)
        if not h:
            continue
        a, b, ps = h
        st = regfix.slots(ps)
        drop = [p for p, r in zip(ps, st) if regfix.FILLER.fullmatch(regfix.pname(p)) and "r%d" % r in live]
        if not drop:
            continue
        body = text[b:]
        if any(re.search(r"\b%s\b" % re.escape(regfix.pname(p)), body.split("{", 1)[-1]) for p in drop):
            return None
        old = text[a:b]
        keep = [p for p in ps if p not in drop]
        new = ", ".join(keep) if keep else "void"
        out = text[:a] + new + text[b:]
        # prototypes: sym(<the same list>);
        rx = re.compile(r"(\b%s\s*\()%s(\)\s*;)" % (re.escape(sym), re.escape(old)))
        return rx.sub(lambda m: m.group(1) + new + m.group(2), out)
    return None


def rows(sample=0, wheres=None):
    import bestof
    bt = bestof.table()
    f = SW / "mw_argshift.tsv"
    out = []
    for l in open(f, encoding="utf-8").read().splitlines()[1:]:
        p = l.split("\t")
        if len(p) < 3 or "argshift" not in p[2].split(","):
            continue
        r = bt.get(p[0])
        if not r or r["key"] != p[1] or r["status"] != "differ":
            continue
        if wheres and p[0] not in wheres:
            continue
        out.append(r)
    out.sort(key=lambda r: r["where"])
    if sample and len(out) > sample:
        random.Random(1026).shuffle(out)
        out = sorted(out[:sample], key=lambda r: r["where"])
    return out


def candidates(rs):
    """[(where, label, text)] argshift-free candidates of the rows"""
    import draftstore
    alts = draftstore.alts({r["where"] for r in rs})
    out = []
    for r in rs:
        w = r["where"]
        live = regfix.entry_reads(w)
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        seen, got = {text}, []

        def add(lab, t):
            if t and t not in seen and not regfix.argshift(w, t, live):
                seen.add(t)
                got.append((w, lab, t))
        add("unshift", unshift(w, text, live))
        for fam, key, origin, diffs, t in sorted(alts.get(w, ()), key=lambda x: int(x[3]) if str(x[3]).isdigit() else 1 << 30):
            if regfix.argshift(w, t, live):
                add("alt-unshift:" + fam, unshift(w, t, live))
            else:
                add("alt:" + fam, t)
        out.extend(got[:CAP])
    return out


def run(rs, jobs, cs=None, origin=ORIGIN, name="argfix"):
    """judge the candidates CS (default: candidates(RS)) and offer the closest per row under ORIGIN; farm/NAME.tsv"""
    import bestof
    import timing
    t0 = time.time()
    cs = candidates(rs) if cs is None else cs
    t1 = time.time()
    print("%s: %d rows, %d candidates (%.1f s)" % (name, len(rs), len(cs), t1 - t0), flush=True)
    items = []
    for w, lab, t in cs:
        m = re.search(r"^//! (\S+) (\S+)", t, re.M)
        items.append((w, m.group(2) if m else w, t))
    got = bestof.judge_pool(items, name, workers=jobs or None, force={(w, _key(t)) for w, _, t in cs})
    t2 = time.time()
    bt = {r["where"]: r for r in rs}
    best, labs = {}, {}
    for (w, lab, t), g in zip(cs, got):
        if not g or g[1] not in ("differ", "match", "match?"):
            continue
        if w not in best or bestof.rank(g[1], g[2]) < bestof.rank(best[w][1], best[w][2]):
            best[w], labs[w] = g, lab
    out = G6 / "farm" / (name + ".tsv")
    with open(out, "w", encoding="utf-8") as f:
        f.write("where\tlabel\tstatus\tdiffs\told_diffs\told_aligned\n")
        for w in sorted(best):
            f.write("%s\t%s\t%s\t%s\t%s\t%s\n" % (w, labs[w], best[w][1], best[w][2], bt[w]["diffs"], bt[w].get("aligned", "")))
    kept = bestof.offer(list(best.values()), origin) if best else 0
    msg = "%d rows, %d candidates, %d judged ok, %d kept" % (len(rs), len(cs), len(best), kept)
    timing.log(name, t2 - t1, 0, len(cs), msg)
    print("%s: %s; judge %.1f s, total %.1f s (farm/%s.tsv)" % (name, msg, t2 - t1, time.time() - t0, name))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("cmd", choices=("candidates", "run"))
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--where", nargs="*")
    a = ap.parse_args()
    rs = rows(a.sample, set(a.where) if a.where else None)
    if a.cmd == "candidates":
        t = time.time()
        cs = candidates(rs)
        import collections
        print("argfix: %d rows, %d candidates %s (%.1f s)" % (len(rs), len(cs), dict(collections.Counter(c[1].split(":")[0] for c in cs)), time.time() - t))
    elif a.cmd == "run":
        if len(rs) > 300:
            sys.exit("argfix run: %d rows > 300 locally; split the list" % len(rs))
        run(rs, a.jobs)


if __name__ == "__main__":
    main()
