"""g6t1012 census over cached m2c outputs (cache/m2c/out, newest file per function), work-scope rows only:
  phi   an int-declared local whose assignments are only 0 and pointers (draftfix fix513 used to split it; now
        retyped: _phi_retype)
  mixed one local assigned both a pointer and a non-zero int value (m2c reused one register/stack slot for values
        of different types; livesplit.split513 splits it by def-use web)
Usage: python3 tools/g6/varsplit_census.py [--out TSV] [--jobs N]   (prints counts + timings; TSV: where class var)"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import os
import re
import sys
import time
from multiprocessing import Pool
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE)]
OUT = Path(f"{_G6_ROOT}/cache/m2c/out")
INTS = {"s32", "u32", "s16", "u16", "s8", "u8", "int", "uint", "M2C_UNK", "undefined4"}
FN = re.compile(r"^[\w:*&<> ]+?\b(sub_(\w+?)_([0-9A-F]{8}))\(([^)]*)\)\s*\{", re.M)
DECL = re.compile(r"^    ((?:const )?[\w:]+(?: \*)*) ?(\w+);$", re.M)
ASG = re.compile(r"^\s*(\w+) = ([^;]+);$", re.M)
ZERO = re.compile(r"^\(?(?:\([\w ]+\**\)\s*)?(?:0|NULL)\)?$")


def classify(text):
    m = FN.search(text)
    if not m:
        return None
    mod = m.group(2)
    where = ("code.bin" if mod == "main" else mod) + ":0x" + m.group(3)
    body = text[m.end():]
    ty = {}
    for p in m.group(4).split(","):
        pm = re.match(r"^\s*((?:const )?[\w:]+(?: \*)*) ?(\w+)\s*$", p)
        if pm:
            ty[pm.group(2)] = pm.group(1)
    for dm in DECL.finditer(body):
        ty[dm.group(2)] = dm.group(1)
    defs = {}
    for am in ASG.finditer(body):
        defs.setdefault(am.group(1), []).append(am.group(2).strip())
    out = []
    for v, rs in defs.items():
        t = ty.get(v)
        if t is None:
            continue
        kinds = set()
        for r in rs:
            if ZERO.match(r):
                kinds.add("0")
                continue
            lead = re.match(r"^\(?\s*(?:\(([\w: ]+?)\s*\)\s*)?(&)?\s*(\w+)", r)
            if not lead:
                kinds.add("?")
                continue
            cast, amp, name = lead.groups()
            if amp or (cast and cast.endswith("*")) or (not cast and ty.get(name, "").endswith("*")):
                kinds.add("p")
            elif re.match(r"^-?(?:0x[0-9A-Fa-f]+|\d+)[uUlL]*$", r) or (cast and cast in INTS) or ty.get(name) in INTS:
                kinds.add("i")
            else:
                kinds.add("?")
        base = t.replace("const ", "")
        if base in INTS and "p" in kinds and kinds <= {"p", "0"}:
            out.append((where, "phi", v))
        elif "p" in kinds and "i" in kinds:
            out.append((where, "mixed", v))
    return where, out


def scan(d):
    best = {}
    for f in os.listdir(d):
        p = os.path.join(d, f)
        try:
            st = os.stat(p)
            with open(p, errors="replace") as fh:
                t = fh.read()
        except OSError:
            continue
        r = classify(t)
        if r and (r[0] not in best or st.st_mtime > best[r[0]][0]):
            best[r[0]] = (st.st_mtime, r[1])
    return best


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", default=f"{_G6_ROOT}/cache/sweep/varsplit_census.tsv")
    ap.add_argument("--jobs", type=int, default=4)
    a = ap.parse_args()
    t0 = time.time()
    import workscope
    ws = workscope.work_set()
    dirs = sorted(str(p) for p in OUT.iterdir() if p.is_dir())
    best = {}
    with Pool(a.jobs) as pool:
        for b in pool.imap_unordered(scan, dirs):
            for w, v in b.items():
                if w not in best or v[0] > best[w][0]:
                    best[w] = v
    t1 = time.time()
    rows = {"phi": set(), "mixed": set()}
    sites = {"phi": 0, "mixed": 0}
    lines = ["where\tclass\tvar"]
    nfun = 0
    for w, (_, hits) in sorted(best.items()):
        if workscope.canon(w) not in ws and w not in ws:
            continue
        nfun += 1
        for _, c, v in hits:
            rows[c].add(workscope.canon(w))
            sites[c] += 1
            lines.append("%s\t%s\t%s" % (workscope.canon(w), c, v))
    Path(a.out).write_text("\n".join(lines) + "\n")
    print("functions %d cached, %d work scope; scan %.1f s" % (len(best), nfun, t1 - t0))
    for c in rows:
        print("%-6s rows %5d sites %5d" % (c, len(rows[c]), sites[c]))
    print("wrote", a.out, "total %.1f s" % (time.time() - t0))


if __name__ == "__main__":
    main()
