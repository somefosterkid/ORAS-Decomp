"""floatdecl (g6t294, g6w327): shared declarations (include/) of game functions that READ float arguments
(s0-s15 read before written, tools/g6/fparams.py) but declare fewer float/f32 parameters than they read.
A caller compiled against such a declaration passes nothing in s0: in the game the callee gets whatever float the
previous float-returning call left there (g6w327 sub_00111AF4), so the caller's draft cannot match until the
declaration has the f32 parameters (append them: VFP arguments are numbered apart from r0-r3) and the call passes
that float. Lists each one with its call sites (matched or not), one parse (protocheck + fparams caches).
  python3 -I tools/g6/floatdecl.py
Measured 12-16 (2.7 s): 38 declarations, 54 call sites, 37 of the 38 called from MATCHED files: appending the f32
parameters there needs each caller to pass the float its s0.. holds (the previous float result), a per-caller
source change, not a tree-wide rewrite; ctxpack names the callee when a draft calls one.
g6t315: 34 of those 38 were fparams misreads (vldm/vpop register lists counted as reads: 25; v1.4 stub names looked
up as Rev 2 stubs: 6); the 3 real ones were callers passing their own s0 through: 0 left (2.9 s).
"""
import collections
import csv
import re
import subprocess
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import protocheck as pc
import fparams

FL = re.compile(r"\b(float|f32|double|f64)\b")


def nfloat(name, tab):
    m = pc.ADDR.match(name)
    if not m:
        return None
    if name.startswith("sub_"):
        n = fparams.floats(name)
        if n is not None:
            return n
    mod = m.group(1)
    return tab.get(("code.bin" if not mod or mod == "main" else mod) + ":%X" % int(m.group(2), 16))


def scan(root=pc.ROOT):
    decls, _, _ = pc.scan(root)
    tab = fparams.table()
    hits = []
    for name, ds in decls.items():
        n = nfloat(name, tab)
        if not n:
            continue
        hd = [d for d in ds if d[0].startswith("include/") and d[2] != "..."]
        bad = [d for d in hd if len(FL.findall(d[2])) < n]
        if bad:
            hits.append((name, n, bad[0][0], bad[0][2]))
    return sorted(hits)


def callers(root, names):
    if not names:
        return {}
    out = subprocess.run(["git", "grep", "-n", "-w", "-E", "|".join(names), "--", "src"], capture_output=True, text=True, cwd=str(root)).stdout
    matched = set()
    with open(root / "config" / "as-v1.4" / "matched.csv", newline="") as f:
        matched = {r["source"] for r in csv.DictReader(f)}
    res = collections.defaultdict(list)
    for line in out.splitlines():
        f, ln, txt = line.split(":", 2)
        for n in names:
            if re.search(r"\b%s\s*\(" % n, txt) and not re.match(r"\s*(extern\b|(?!return\b)[A-Za-z_][\w:<>]*[\s*&]+%s\s*\()" % n, txt):
                res[n].append(f"{f}:{ln}{' (matched file)' if f in matched else ''}")
    return res


def main():
    t0 = time.time()
    hits = scan()
    cs = callers(pc.ROOT, [h[0] for h in hits])
    for name, n, path, params in hits:
        print(f"{name}: reads {n} float arg(s), {path} declares ({params}); calls: {', '.join(cs.get(name, [])) or 'none'}")
    print(f"floatdecl: {len(hits)} shared declarations lack float parameters, "
          f"{sum(len(v) for v in cs.values())} call sites; {time.time() - t0:.1f} s")


if __name__ == "__main__":
    main()
