#!/usr/bin/env python3
"""ipaunit (g6t1143): judge ONE draft file that defines SEVERAL rows (a unit) as armcc sees it: every row under every
flag set, one table. Needed because armcc allocates registers across calls inside one file (armcc_rules.md I1/I4): a
caller only matches when its callee's body is in the same file AND the file has the game file's flag set.

  python3 tools/g6/ipaunit.py FILE [FILE ...] [--sets default,fpreg,O2,fpregO2] [--offer]

Each FILE has one '//! WHERE SYMBOL' line per row (hand_judge.py format). Prints per row: kept words/aligned, then
words/aligned per set ('=' match), and the set with most matches / least aligned in total ('best'). --offer offers every
row that the best set improves (bestof.offer with every guard on; the kept text of each row is the whole unit file, so
the landing compiles the callee's body next to its callers and the callee row's own match needs no second copy)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import re
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import bestof
import hand_judge
import unitbuild

SETS = ("default", "fpreg", "noai", "fpregNoai")
WORKERS = 4
HDR = re.compile(r"^//! (\S+) (\S+)", re.M)


def rows_of(text):
    return list(dict.fromkeys((m.group(1), m.group(2)) for m in HDR.finditer(text)))


def judge_unit(text, sets=SETS):
    """-> {set: {where: (status, words, aligned, result row)}}"""
    items, back = [], []
    for s in sets:
        t = hand_judge.with_flags(text, None if s == "default" else s)
        for w, sym in rows_of(text):
            items.append((w, sym, t))
            back.append((s, w))
    out = {s: {} for s in sets}
    with ThreadPoolExecutor(WORKERS) as ex:       # one judge = two armcc children
        got = list(ex.map(lambda it: list(bestof.judge([it], "ipaunit"))[0], items))
    for (s, w), g in zip(back, got):
        if g is None:
            out[s][w] = ("none", None, None, None)
            continue
        al = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
        words = int(g[2]) if str(g[2]).isdigit() else (0 if g[1] == "match" else None)
        out[s][w] = (g[1], words, 0 if g[1] == "match" else al, g)
    return out


def compile_error(text):
    """the first compiler error of a unit ('' = it compiles)"""
    w, sym = rows_of(text)[-1]
    bestof.LAST_ERR[0] = ""
    g = list(bestof.judge([(w, sym, hand_judge.with_flags(text, "noai"))], "ipaunit"))[0]
    return str(bestof.LAST_ERR[0]) if g and g[1] == "error" else ""


def total(res):
    """sort key of one set: most matches, then least aligned, then least words"""
    m = sum(1 for r in res.values() if r[0] == "match")
    return (-m, sum(r[2] if isinstance(r[2], int) else 9999 for r in res.values()),
            sum(r[1] if r[1] is not None else 9999 for r in res.values()))


def show(r):
    return "=" if r[0] == "match" else r[0] if r[1] is None else "%s/%s" % (r[1], r[2])


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("files", nargs="*")
    ap.add_argument("--census", help="build one unit per shared callee of this ipracensus TSV from the kept drafts")
    ap.add_argument("--only", help="with --census: these callees (comma separated)")
    ap.add_argument("--outdir", default=f"{_G6_ROOT}/tmp/ipaunit")
    ap.add_argument("--sets", default=",".join(SETS))
    ap.add_argument("--offer", action="store_true")
    a = ap.parse_args()
    kept = bestof.table()
    if a.census:
        out = Path(a.outdir)
        out.mkdir(parents=True, exist_ok=True)
        for callee, callers in sorted(unitbuild.groups(a.census).items(), key=lambda kv: -len(kv[1])):
            if a.only and callee not in a.only.split(","):
                continue
            if all((kept.get(c) or {}).get("status") == "match" for c in callers):
                continue
            text, members, missing, err = unitbuild.build_clean([callee] + callers, kept, compile_error)
            if err:
                print("unit of %s does not compile: %s" % (callee, err.strip().splitlines()[0][:160]))
                continue
            p = out / ("unit_%s.cpp" % unitbuild.key_of(callee))
            p.write_text(text, encoding="utf-8")
            a.files.append(str(p))
            print("built %s: %d members, no draft: %s" % (p.name, len(members), " ".join(missing[:6]) or "-"))
    for f in a.files:
        text = Path(f).read_text(encoding="utf-8")
        sets = a.sets.split(",")
        res = judge_unit(text, sets)
        best = min(sets, key=lambda s: total(res[s]))
        print("%s  best: %s" % (Path(f).name, best))
        print("%-24s %-10s %s" % ("row (words/aligned)", "kept", " ".join("%-10s" % s for s in sets)))
        offers = []
        for w, _ in rows_of(text):
            k = kept.get(w)
            ks = "=" if k and k["status"] == "match" else "%s/%s" % (k["diffs"], k.get("aligned")) if k else "-"
            print("%-24s %-10s %s" % (w, ks, " ".join("%-10s" % show(res[s][w]) for s in sets)))
            if k and k["status"] != "match":
                # per row: its own best set (ties go to the unit's best set, which the landing wants)
                order = [best] + [s for s in sets if s != best]
                s1 = min(order, key=lambda s: total({w: res[s][w]}))
                st, words, al, g = (tuple(res[s1][w]) + (None,))[:4]
                if st in ("match", "differ"):
                    offers.append(g + (al,))
        if a.offer and offers:
            t = offers[0][4]
            gap = bestof.header_gap(t)
            if gap:
                print("REFUSED: headers not in main yet: %s (merge first)" % " ".join(gap[:8]))
                continue
            why = hand_judge.honest_refusal(t, None)
            if why:
                print(why)
                continue
            bestof.REASONS.clear()
            print("kept %s of %d offered  %s" % (bestof.offer(offers, "unit_" + hand_judge.agent_id([])), len(offers), dict(bestof.REASONS)))


if __name__ == "__main__":
    main()
