"""substfit (g6t544, audit gap 5): constant transplant for the 'subst' rows (a draft whose aligned diff against the game
is operand substitutions: same instructions, another immediate / member offset). HGSS hg/transplant.py + valfit.py port.

For every best differ draft with value pairs in its evidence (fitfix.collect: aligned game/ours code) the game's value
goes back into the draft's own token that compiled to ours:
  const  IMM / pool pairs, a literal of the function -> the game's value, only when fitfix.justified() names a reason
         (a landed neighbour or one named constant has the value)   [the g6t180 rule, unchanged]
  off    OFFSET pairs (ldr/str/add base+disp): the draft's existing raw member offset literal -> the game's displacement.
         It corrects a wrong guess already in the text, adds no new raw offset; a wrong offset diffs on every access
  offall all OFFSET pairs at once;  delta: pairs whose game-ours delta is one constant d (a shifted base) all together
  immx   IMM pairs without a justification (judged only, never offered: it measures what the rule costs)
Judged on both games with the rule-C keep rule (bestof.offer_close, origin 'substfit'); the evidence is cached by draft key.

  python3 -I tools/g6/substfit.py [--all] [--sample=N] [--jobs=N] [--dry] [WHERE...]
"""
import collections
import csv
import random
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import fitfix  # noqa: E402

G6 = fitfix.G6
OFFER = ("const", "off", "offall", "delta")


def pairs_of(ev, kinds):
    import difftax
    out = []
    for a, b in ev.get("pairs", []):
        if difftax.classify_pair(a, b, False) in kinds:
            for g, o in zip(fitfix.nums(a), fitfix.nums(b)):
                if g != o:
                    out.append((o, g))
    return out


def sub_all(text, subs, only_first=False):
    cur, hit = text, 0
    for o, g in subs:
        new, n = fitfix.sub_body(cur, fitfix.lit_rx(o), lambda m, g=g: fitfix.fmt_like(m.group(1), g))
        if n:
            cur, hit = new, hit + 1
    return cur if hit else None


def variants(text, ev, cap=16):
    out, seen = [], {text}

    def add(lab, new):
        if new and new not in seen:
            seen.add(new)
            out.append((lab, new))
    for lab, new in fitfix.fit_const(text, ev)[:cap]:
        if not lab.startswith("const:<"):
            add("const" if lab == "const:all" or True else lab, new)
    offs = [p for p in dict.fromkeys(pairs_of(ev, ("OFFSET",))) if abs(p[0]) > 3 or abs(p[1]) > 3]
    for o, g in offs[:cap]:
        add("off", sub_all(text, [(o, g)]))
    if len(offs) > 1:
        add("offall", sub_all(text, offs))
        ds = collections.Counter(g - o for o, g in offs)
        d, n = ds.most_common(1)[0]
        if n > 1:
            add("delta", sub_all(text, [p for p in offs if p[1] - p[0] == d]))
    imms = [p for p in dict.fromkeys(pairs_of(ev, ("IMM",))) if abs(p[0]) > 1 or abs(p[1]) > 1]
    for o, g in imms[:cap]:
        add("immx", sub_all(text, [(o, g)]))
    return out


def main():
    import bestof
    import match
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    opt = dict(a[2:].split("=") if "=" in a else (a[2:], "1") for a in sys.argv[1:] if a.startswith("--"))
    t0 = time.time()
    fc = {r["where"]: r for r in csv.DictReader(open(G6 / "cache/sweep/farclass.tsv"), delimiter="\t")}
    tab = bestof.table()
    done = bestof.matched()
    rows = [tab[w] for w, r in fc.items() if (not args or w in args) and w in tab and tab[w]["status"] == "differ"
            and w not in done and (args or "all" in opt or r["main"] == "subst")]
    random.seed(7)
    random.shuffle(rows)
    if opt.get("sample"):
        rows = rows[:int(opt["sample"])]
    workers = int(opt.get("jobs", 0)) or fitfix.pool_size(120)
    evs, rss = fitfix.collect(rows, workers)
    t1 = time.time()
    jobs, meta = [], []
    work = G6 / "cache" / "substfit"
    work.mkdir(parents=True, exist_ok=True)
    nfn = collections.Counter()
    for r in rows:
        ev = evs.get(r["where"]) or {}
        if not ev or "error" in ev:
            continue
        text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        m = match.row_marker(text, r["where"])
        if not m:
            continue
        vs = variants(text, ev)
        for lab in {l for l, _ in vs}:
            nfn[lab] += 1
        for i, (lab, new) in enumerate(vs):
            p = work / ("%s_%d.cpp" % (re.sub(r"\W", "_", r["where"]), i))
            jobs.append((str(p), [(match.canon_where(m.group(1)), m.group(2))], new))
            meta.append((r, lab, new))
    print("substfit: %d rows, evidence %.1f s (rss %d MB), %d variants, drafts per label %s" % (
        len(rows), t1 - t0, rss, len(jobs), dict(nfn)), flush=True)
    res = match.check_parallel(jobs, workers=workers) if jobs else []
    t2 = time.time()
    cands = collections.defaultdict(list)
    per = collections.defaultdict(collections.Counter)
    seenb = {}
    for (r, lab, new), (results, tricks) in zip(meta, res):
        st, d = results[0][0], results[0][1]
        st = "match" if st in ("match", "match?") and not tricks else st
        if st not in ("match", "differ"):
            continue
        old = int(r["diffs"])
        if st == "match" or d < old:
            k = (r["where"], lab)
            if k not in seenb:
                seenb[k] = 1
                per[lab]["better"] += 1
                per[lab]["match"] += st == "match"
                per[lab]["words"] += old - (d if st == "differ" else 0)
        if lab in OFFER:
            cands[r["where"]].append((st, d if st == "differ" else 0, int(r["size"] or 0), new))
    for lab in sorted(nfn):
        print("  %-7s %4d drafts %4d better %3d matches %5d words" % (lab, nfn[lab], per[lab]["better"], per[lab]["match"], per[lab]["words"]))
    kept = judged = 0
    if cands and "dry" not in opt:
        kept, judged = bestof.offer_close(cands, "substfit", workers=workers)
    print("substfit: %d drafts offered, %d candidates judged both games, %d kept; judge %.1f s, total %.1f s" % (
        len(cands), judged, kept, time.time() - t1, time.time() - t0), flush=True)


if __name__ == "__main__":
    main()
