"""handasm (g6t539): the list of functions that are hand-written assembly (config/g6/handasm.txt).
    from handasm import load      -> {canonical where: (group, evidence)}
    python3 -I tools/g6/handasm.py [--best cache/sweep/best.tsv]   words per group over the best-draft rows (uncapped diffs)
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


if __name__ == "__main__":
    best = sys.argv[sys.argv.index("--best") + 1] if "--best" in sys.argv else f"{_G6_ROOT}/cache/sweep/best.tsv"
    h = load(); tot = collections.Counter(); n = collections.Counter()
    for r in csv.DictReader(open(best, newline=""), delimiter="\t"):
        g = h.get(canon(r["where"]))
        if g and r["status"] == "differ" and r["diffs"].isdigit():
            tot[g[0]] += int(r["diffs"]); n[g[0]] += 1
    for g in tot: print(g, n[g], "rows", tot[g], "words")
    print("total", sum(n.values()), "rows", sum(tot.values()), "words;", len(h), "listed")
