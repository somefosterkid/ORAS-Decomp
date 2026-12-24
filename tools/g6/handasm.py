"""handasm (g6t539): the list of functions that are hand-written assembly (config/g6/handasm.txt).
    from handasm import load      -> {canonical where: (group, evidence)}
    python3 -I tools/g6/handasm.py [--best cache/sweep/best.tsv]   words per group over the best-draft rows (uncapped diffs),
                                                                   then what remains without them, by size class
A row is added only when the game asm has a signature armcc cannot emit from C (callee-saved register written
without a save, arguments in callee-saved registers, adds/adcs/adcs #0 carry chains). The words counters
(bin/words.py, tools/g6/roadmap.py) leave these rows out of the words-left count and report them separately."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, collections, os, sys
from pathlib import Path
ROOT = Path(__file__).resolve().parent.parent.parent
LIST = ROOT / "config" / "g6" / "handasm.txt"


def canon(w):
    m, _, a = w.strip().rpartition(":")
    m = m[:-4] if m.endswith(".cro") else m
    n = int(a, 16)
    return "0x%08X" % n if m in ("", "code.bin") else "%s:0x%08X" % (m, n)


def load(path=LIST):
    out = {}
    try:
        for line in open(path, encoding="utf-8"):
            if line.strip() and not line.startswith("#"):
                f = line.rstrip("\n").split("\t")
                out[canon(f[0])] = (f[1] if len(f) > 1 else "", f[2] if len(f) > 2 else "")
    except OSError:
        pass
    return out


SIZES = (("100+", 100), ("39-99", 39), ("20-38", 20), ("below 20", 0))


def remaining(rows, listed, work):
    """g6t1537: the open (not matched) work rows of the best table. rows = best.tsv dicts, work(where) = workscope rule
    before the handasm class; -> (distance {size class: [rows, aligned, words]}, handasm [rows, aligned, words]).
    Size class by aligned distance; a row without aligned / words (error) counts them as 0."""
    num = lambda v: int(v) if (v or "").strip().isdigit() else 0
    dist, asm = {n: [0, 0, 0] for n, _ in SIZES}, [0, 0, 0]
    for r in rows:
        if r["status"] == "match":
            continue
        w, al = canon(r["where"]), num(r.get("aligned"))
        if w in listed:
            t = asm
        elif work(w):
            t = dist[next(n for n, lo in SIZES if al >= lo)]
        else:
            continue
        t[0] += 1; t[1] += al; t[2] += num(r.get("diffs"))
    return dist, asm


def report(best):
    sys.path.insert(0, str(ROOT / "tools" / "g6"))
    import workscope
    with open(best, newline="") as f:
        dist, asm = remaining(csv.DictReader(f, delimiter="\t"), load(), workscope.worth_work)
    print("remaining in work scope (open rows of %s)\n%-9s %7s %9s %9s" % (best, "aligned", "rows", "aligned", "words"))
    for n, _ in SIZES:
        print("%-9s %7d %9d %9d" % ((n,) + tuple(dist[n])))
    print("%-9s %7d %9d %9d" % (("total",) + tuple(sum(v[i] for v in dist.values()) for i in range(3))))
    print("hand-written assembly, not in the total (all classes): %d rows, %d aligned, %d words; %d listed" % (tuple(asm) + (len(load()),)))


if __name__ == "__main__":
    best = sys.argv[sys.argv.index("--best") + 1] if "--best" in sys.argv else f"{_G6_ROOT}/cache/sweep/best.tsv"
    h = load(); tot = collections.Counter(); n = collections.Counter()
    for r in csv.DictReader(open(best, newline=""), delimiter="\t"):
        g = h.get(canon(r["where"]))
        if g and r["status"] == "differ" and r["diffs"].isdigit():
            tot[g[0]] += int(r["diffs"]); n[g[0]] += 1
    for g in tot: print(g, n[g], "rows", tot[g], "words")
    print("total", sum(n.values()), "rows", sum(tot.values()), "words;", len(h), "listed")
    report(best)
