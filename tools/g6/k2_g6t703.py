"""k2_g6t703: residual-signature miner (Fable plan K2) for a best.tsv band.

  python3 -I tools/g6/k2_g6t703.py mine [--lo 101 --hi 300 --group code.bin --n 300 --seed 703] [--out FILE]
  python3 -I tools/g6/k2_g6t703.py show SIGNATURE-REGEX [--max 5]      exemplar rows + hunk text from the last mine

Each sampled row's best draft is built once (objcache), game and ours are disassembled and normalized as farclass
does, and every non-equal difflib hunk becomes a signature: the game side and our side as mnemonic shapes (registers,
immediates, offsets and labels abstracted).  Signatures are ranked by rows x words.  Output TSV: signature, rows,
hunks, words, example wheres.  The hunk detail (raw text both sides) is kept in cache/k2/g6t703_hunks.json for show.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import difflib
import json
import os
import random
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
OUT = G6 / "cache" / "k2"
GROUPS = {"code.bin": lambda w: ":" not in w,
          "battle+field": lambda w: w.split(":")[0] in ("DllBattle", "DllField"),
          "other": lambda w: ":" in w and w.split(":")[0] not in ("DllBattle", "DllField")}
COND = "eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le"


def shape(t):
    """one normalized instruction line -> its shape: mnemonic + operand kinds"""
    mn, _, ops = t.partition(" ")
    ops = re.sub(r"\b(?:r\d+|R\d*|ip|lr|sl|fp|sb)\b", "r", ops)
    ops = re.sub(r"\b[sd]\d+\b", "v", ops)
    ops = re.sub(r"#-?(?:0x[0-9a-fA-F]+|\d+(?:\.\d+)?(?:e[+-]?\d+)?)", "#", ops)
    ops = re.sub(r"\b0x[0-9a-fA-F]+\b", "A", ops)
    ops = re.sub(r"<[^>]*>", "", ops)
    ops = re.sub(r"\{[^}]*\}", "{}", ops)
    ops = re.sub(r"\s+", "", ops)
    return (mn + " " + ops).strip()


def signature(g, m, cap=5):
    """game lines, our lines (normalized) -> signature text; long sides are cut to cap shapes + a count"""
    def side(x):
        s = [shape(t) for t in x]
        return ";".join(s[:cap]) + (f";+{len(s) - cap}" if len(s) > cap else "")
    return side(g) + "  =>  " + side(m)


def hunks_of(gn, mn):
    sm = difflib.SequenceMatcher(None, gn, mn, autojunk=False)
    return [op[1:] for op in sm.get_opcodes() if op[0] != "equal"]


def work(job):
    where, path = job
    import match, functable, aligned, farclass, objcache
    try:
        sym = match.marker_symbol(path, where)
        obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
        if not obj:
            return where, None, "noobj"
        o = match.Object(Path(obj))
        image, addr, main = match.locate(where)
        func = o.function(sym, f"{main:08X}") if sym else None
        if func is None:
            return where, None, "nofunc"
        code, relocs, thumb = o.body(func)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr if entry else 0
        if not 0 < tlen < 1 << 16:
            return where, None, "nolen"
        gl = farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb), addr, thumb)
        lcode, _ = aligned.linked(image, addr, code, relocs, thumb)
        ml = farclass.items(match.disasm(lcode, addr, thumb), addr, thumb)
        gn, mn = [x[2] for x in gl], [x[2] for x in ml]
        out = []
        for i1, i2, j1, j2 in hunks_of(gn, mn):
            out.append({"sig": signature(gn[i1:i2], mn[j1:j2]), "words": max(i2 - i1, j2 - j1),
                        "g": [x[1] for x in gl[i1:i2]], "m": [x[1] for x in ml[j1:j2]],
                        "gctx": [x[1] for x in gl[max(i1 - 3, 0):i1]], "moff": ml[j1][0] - ml[0][0] if j1 < len(ml) else -1})
        return where, out, None
    except Exception as e:   # noqa
        return where, None, f"{type(e).__name__}: {e}"[:100]


def sample(lo, hi, group, n, seed):
    rows = []
    for r in csv.DictReader(open(G6 / "cache" / "sweep" / "best.tsv"), delimiter="\t"):
        if r["status"] == "differ" and (r["diffs"] or "").isdigit() and lo <= int(r["diffs"]) <= hi and GROUPS[group](r["where"]):
            rows.append(r)
    rows.sort(key=lambda r: int(r["diffs"]))
    if n and len(rows) > n:        # stratified by diff size: one random row per n-quantile
        rnd = random.Random(seed)
        step = len(rows) / n
        rows = [rows[min(int(i * step + rnd.random() * step), len(rows) - 1)] for i in range(n)]
    return rows


def rank(res):
    agg = {}
    for where, hs in res.items():
        for h in hs or []:
            a = agg.setdefault(h["sig"], [set(), 0, 0])
            a[0].add(where); a[1] += 1; a[2] += h["words"]
    return sorted(agg.items(), key=lambda kv: -len(kv[1][0]) * kv[1][2])


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("cmd", choices=["mine", "show", "list"])
    ap.add_argument("pattern", nargs="?")
    ap.add_argument("--lo", type=int, default=101)
    ap.add_argument("--hi", type=int, default=300)
    ap.add_argument("--group", default="code.bin", choices=sorted(GROUPS))
    ap.add_argument("--n", type=int, default=300)
    ap.add_argument("--seed", type=int, default=703)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--max", type=int, default=5)
    ap.add_argument("--out", default=str(OUT / "g6t703_sigs.tsv"))
    a = ap.parse_args()
    OUT.mkdir(parents=True, exist_ok=True)
    hj = OUT / "g6t703_hunks.json"
    if a.cmd == "list":
        for r in sample(a.lo, a.hi, a.group, a.n, a.seed):
            print(r["where"])
        return
    if a.cmd == "show":
        res = json.load(open(hj))
        k = 0
        for where, hs in res.items():
            for h in hs or []:
                if re.search(a.pattern, h["sig"]):
                    print(f"== {where} +0x{h['moff']:X} {h['sig']}")
                    for t in h["gctx"]:
                        print("   ctx ", t)
                    for t in h["g"]:
                        print("   GAME", t)
                    for t in h["m"]:
                        print("   OURS", t)
                    k += 1
                    if k >= a.max:
                        return
        return
    t0 = time.time()
    rows = sample(a.lo, a.hi, a.group, a.n, a.seed)
    import poolsize
    jobs = a.jobs or poolsize.workers(400, items=len(rows))
    with ProcessPoolExecutor(jobs) as ex:
        got = list(ex.map(work, [(r["where"], r["path"]) for r in rows], chunksize=4))
    res = {w: hs for w, hs, e in got}
    errs = collections.Counter(e for w, hs, e in got if e)
    json.dump(res, open(hj, "w"))
    rk = rank(res)
    with open(a.out, "w") as f:
        f.write("signature\trows\thunks\twords\texamples\n")
        for sig, (ws, nh, nw) in rk:
            f.write(f"{sig}\t{len(ws)}\t{nh}\t{nw}\t{' '.join(sorted(ws)[:4])}\n")
    tot = sum(v[2] for _, v in rk)
    print(f"k2 mine: {len(rows)} rows, {len(rk)} signatures, {tot} hunk words, errors {dict(errs)}, jobs {jobs}, "
          f"{time.time() - t0:.1f} s wall -> {a.out}")


if __name__ == "__main__":
    main()
