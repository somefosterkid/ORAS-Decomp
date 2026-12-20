"""farcause (g6t403): structural causes of the far functions, counted over the whole unmatched game pool.
  python3 -I tools/g6/farcause.py [--class game] [--out $G6_ROOT/farm/farcause.tsv] [--show N] [--jobs N]
Inputs parsed once: cache/sweep/best.tsv (best draft per function, aligned distance), config/scope.tsv (class, body).
Per row: game-side features from the game's disassembly (aligned.game_lines: normalized lines, mnemonic first) and
draft-side features from the kept source's text, plus our object size vs the game body (osz/body). Features:
  game  simd6 (ARMv6 media ops: uqsub8 sel usad8 ...), mul64 (umull/umlal/smull/smlal), carry (adc/sbc/rsc),
        switch (add/ldr pc jump table), vfp (v* ops >= 10% of lines), calls (bl count), icall (blx reg), sat (ssat/usat/clz)
  draft gh_carry (CARRY4/SBORROW4...), gh_sat (UnsignedSaturate...), gh_concat (CONCAT/ZEXT/SEXT), reginput (in_r*/unaff_),
        codeptr (code * calls), goto, dswitch, longlong, bigarr (local array >= 64 elements), ihget (inline getters)
  ours  (--ours) dom:FAMILY- / FAMILY+ = the op family with the largest count gap (- ours lacks, + ours extra),
        stub(ours<10%) = our function has under a tenth of the game's lines (a wrapper or an empty body)
  size  bodyspan (scope body > 1.3x the function table length: the draft spans more than one function), long2 (osz > 2x body), long13 (1.3-2x), short05 (< 0.5x), osz0 (no size), worse (aligned >= game lines: an
        empty body would score closer)
Rank table: feature, functions, aligned sum (differ rows), game lines of error rows, excess over the empty baseline.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import os
import re
import sys
import time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ROOT = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
REPO = HERE.parent.parent
SIMD = re.compile(r"^(u|s|q|uq|uh|sh)(add|sub|asx|sax)(8|16)|^(sel|usada?8|pkhbt|pkhtb|uxtb16|sxtb16|uxtab16|sxtab16|"
                  r"smlad|smuad|smlsd|smusd|smlald|smlsld|ssat16|usat16)\b")
MUL64 = re.compile(r"^(umull|umlal|smull|smlal|umaal)")
CARRY = re.compile(r"^(adc|sbc|rsc)")
SW = re.compile(r"^(add|ldr)\w* pc, ")
SAT = re.compile(r"^(ssat|usat|clz|qadd|qsub|qdadd|qdsub)\b")
DRAFT = {
    "gh_carry": re.compile(r"\b(CARRY4|SCARRY4|SBORROW4)\("),
    "gh_sat": re.compile(r"\b(UnsignedSaturate|SignedSaturate|SignedDoesSaturate)\("),
    "gh_concat": re.compile(r"\b(CONCAT\d+|ZEXT\d+|SEXT\d+|SUB\d+)\("),
    "reginput": re.compile(r"\b(in_r\d+|in_lr|in_ip|unaff_\w+|in_stack_\w+)\b"),
    "codeptr": re.compile(r"\(code \*\*?\)"),
    "goto": re.compile(r"\bgoto\b"),
    "dswitch": re.compile(r"\bswitch\s*\("),
    "longlong": re.compile(r"\b(longlong|ulonglong|long long)\b"),
    "ihget": re.compile(r"\bihget_"),
}
BIGARR = re.compile(r"^\s+\w[\w ]*\*?\s*\w+\s*\[(0x[0-9a-fA-F]+|\d+)\];", re.M)


def game_feats(job):
    where, thumb = job
    import aligned
    try:
        g = aligned.game_lines(where, thumb)
    except Exception:
        g = None
    if not g:
        return where, None
    lines = g[1]
    import match
    import functable
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr if entry else 0
    ops = [l.split(" ", 1)[0] for l in lines]
    f = {"gl": len(lines), "tlen": tlen}
    f["simd6"] = sum(1 for o in ops if SIMD.match(o))
    f["mul64"] = sum(1 for o in ops if MUL64.match(o))
    f["carry"] = sum(1 for o in ops if CARRY.match(o))
    f["switch"] = sum(1 for l in lines if SW.match(l))
    f["vfp"] = sum(1 for o in ops if o.startswith("v"))
    f["sat"] = sum(1 for o in ops if SAT.match(o))
    f["calls"] = sum(1 for o in ops if o == "bl")
    f["icall"] = sum(1 for l in lines if l.startswith("blx R"))
    return where, f


CONDS = {"eq", "ne", "cs", "hs", "cc", "lo", "mi", "pl", "vs", "vc", "hi", "ls", "ge", "lt", "gt", "le", "al"}
BITS = ("orr", "bic", "and", "eor", "lsl", "lsr", "asr", "ror", "ubfx", "sbfx", "bfi", "bfc", "mvn")
ARITH = ("add", "sub", "rsb", "rsc", "adc", "sbc", "mul", "mla", "umull", "smull", "umlal", "smlal")


def family(m):
    """an instruction's coarse family (the dominant-delta key)"""
    if m.startswith(("ldm", "stm")): return "blockcopy"
    if m.startswith(("push", "pop")): return "frame"
    if m.startswith("v"):
        if m.startswith(("vldr", "vstr", "vldm", "vstm", "vmov", "vpush", "vpop")): return "vfpmove"
        return "vfp64" if ".f64" in m else "vfparith"
    if m.startswith("nop"): return "nop"
    if m in ("bl", "blx") or (m.startswith("bl") and m not in ("ble", "bls", "blt", "blo") and m[2:].rstrip("x") in CONDS): return "call"
    if m.startswith(("ldr", "str")): return "ldst"
    if m.startswith(BITS): return "bitops"
    if m.startswith("mov"): return "mov"
    if m.startswith(ARITH): return "arith"
    if m.startswith(("cmp", "cmn", "tst", "teq")) or m == "b" or (m[:1] == "b" and m[1:3] in CONDS): return "ctrl"
    return "other"


def ours_feats(job):
    """dominant op-family delta of the kept draft against the game (objcache: a hit when judged)"""
    where, src, thumb = job
    import aligned
    import match
    import objcache
    try:
        g = aligned.game_lines(where, thumb)[1]
        obj = (objcache.build([src], log=False, jobs=1).get(src) or (None,))[0]
        o = match.Object(Path(obj))
        image, addr, main = match.locate(where)
        sym = match.marker_symbol(src, where)
        fn = o.function(sym, f"{main:08X}") if sym else None
        if fn is None:
            return where, None
        code, rel, th = o.body(fn)
        m = aligned.body(match.disasm(code, addr, th), addr, th)
    except Exception:
        return where, None
    gc = collections.Counter(family(l.split(" ", 1)[0]) for l in g)
    mc = collections.Counter(family(l.split(" ", 1)[0]) for l in m)
    delta = {k: gc[k] - mc[k] for k in set(gc) | set(mc)}
    return where, {"ol": len(m), "delta": delta}


def dfmt(o):
    """FAMILY:game-ours pairs of a row's op-family deltas (only the nonzero ones), '' when not computed"""
    return ",".join(f"{k}:{v}" for k, v in sorted(o["delta"].items()) if v) if o else ""


def draft_feats(path):
    try:
        t = Path(path).read_text(encoding="utf-8", errors="replace")
    except OSError:
        return {}
    t = "\n".join(l for l in t.splitlines() if not l.startswith("typedef"))
    f = {k: len(rx.findall(t)) for k, rx in DRAFT.items()}
    big = 0
    for m in BIGARR.finditer(t):
        n = int(m.group(1), 0)
        big = max(big, n)
    f["bigarr"] = big if big >= 64 else 0
    return f


def labels(g, d, osz, body, al):
    out = []
    gl = g["gl"]
    if g["simd6"]: out.append("simd6")
    if g["mul64"]: out.append("mul64")
    if g["carry"]: out.append("carry")
    if g["switch"]: out.append("switch")
    if g["vfp"] * 10 >= gl: out.append("vfp")
    if g["sat"]: out.append("sat")
    if g["icall"]: out.append("icall")
    if g["calls"] >= 40: out.append("calls40")
    for k in ("gh_carry", "gh_sat", "gh_concat", "reginput", "codeptr", "dswitch", "longlong", "ihget", "bigarr"):
        if d.get(k): out.append(k)
    if d.get("goto", 0) >= 10: out.append("goto10")
    if body and g["tlen"] and body > 1.3 * g["tlen"]: out.append("bodyspan")
    if body:
        r = osz / body
        out.append("osz0" if osz == 0 else "long2" if r > 2 else "long13" if r > 1.3 else "short05" if r < 0.5 else "sizeok")
    if al is not None and al >= gl: out.append("worse")
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--klass", default="game")
    ap.add_argument("--out", default=str(ROOT / "farm/farcause.tsv"))
    ap.add_argument("--show", type=int, default=15)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--ours", action="store_true", help="also disassemble the kept drafts (objcache) for op-family deltas")
    a = ap.parse_args()
    t0 = time.time()
    sc = {r["where"]: r for r in csv.DictReader(open(REPO / "config/scope.tsv"), delimiter="\t")}
    rows = [r for r in csv.DictReader(open(ROOT / "cache/sweep/best.tsv"), delimiter="\t")
            if r["status"] in ("differ", "error") and sc.get(r["where"], {}).get("class") == a.klass]
    print(f"inputs: {len(rows)} rows ({time.time() - t0:.1f} s)", flush=True)
    import poolsize
    from multiprocessing import Pool
    jobs = a.jobs or poolsize.workers(150, items=len(rows), share=0.25)
    t1 = time.time()
    with Pool(jobs, initializer=os.nice, initargs=(19,)) as p:
        G = dict(p.map(game_feats, [(r["where"], sc[r["where"]]["mode"] == "thumb") for r in rows], chunksize=64))
        D = dict(zip([r["where"] for r in rows], p.map(draft_feats, [r["path"] for r in rows], chunksize=64)))
        O = {}
        if a.ours:
            dif = [r for r in rows if r["status"] == "differ"]
            O = dict(p.map(ours_feats, [(r["where"], r["path"], sc[r["where"]]["mode"] == "thumb") for r in dif], chunksize=16))
    print(f"features: {jobs} workers ({time.time() - t1:.1f} s)", flush=True)
    fam = collections.defaultdict(lambda: [0, 0, 0])
    absd = collections.Counter()
    rank = collections.defaultdict(lambda: [0, 0, 0, 0])
    out = []
    for r in rows:
        g = G.get(r["where"])
        if not g:
            continue
        al = int(r["aligned"]) if r["status"] == "differ" and r["aligned"] not in ("", "-", "-1") else None
        body = int(sc[r["where"]]["body"] or 0)
        osz = int(r["size"] or 0)
        labs = labels(g, D.get(r["where"], {}), osz, body, al)
        o = O.get(r["where"])
        if o and al is not None:
            if o["ol"] * 10 < g["gl"]:
                k = "stub(ours<10%)"
            else:
                k, v = max(sorted(o["delta"].items()), key=lambda kv: abs(kv[1]))
                k = f"{k}{'-' if v > 0 else '+'}" if v else "same-mix"
            labs.append("dom:" + k)
            for f2, v in o["delta"].items():
                absd[f2] += abs(v)
        for k in labs + ["ALL"]:
            e = rank[k]; e[0] += 1
            if al is not None: e[1] += al; e[3] += max(0, al - g["gl"])
            elif r["status"] == "error": e[2] += g["gl"]
        out.append((r, g, al, body, osz, labs))
    with open(a.out, "w") as f:
        f.write("where\tstatus\torigin\tbody\ttlen\tosz\tgl\taligned\tlabels\tdelta\n")
        for r, g, al, body, osz, labs in out:
            f.write(f"{r['where']}\t{r['status']}\t{r['origin']}\t{body}\t{g['tlen']}\t{osz}\t{g['gl']}\t{'' if al is None else al}\t{','.join(labs)}\t{dfmt(O.get(r['where']))}\n")
    print("feature\tfns\taligned(differ)\tgl(error)\texcess>empty")
    for k, e in sorted(rank.items(), key=lambda kv: -(kv[1][1] + kv[1][2])):
        print(f"{k}\t{e[0]}\t{e[1]}\t{e[2]}\t{e[3]}")
    if absd:
        print("op family: sum |game-ours| instructions over the pool (- = ours lacks, + = ours extra in dom:)")
        print(" ".join(f"{k}:{v}" for k, v in absd.most_common()))
    d = sorted((o for o in out if o[2] is not None), key=lambda o: -o[2])
    print(f"-- top {a.show} aligned")
    for r, g, al, body, osz, labs in d[:a.show]:
        print(r["where"], r["origin"], f"body {body} osz {osz} gl {g['gl']} al {al}", ",".join(labs))
    b = sorted((o for o in out if o[3] > 2048), key=lambda o: -o[3])
    print(f"-- {len(b)} over 2 KB, top {a.show} by body")
    for r, g, al, body, osz, labs in b[:a.show]:
        print(r["where"], r["status"], r["origin"], f"body {body} osz {osz} gl {g['gl']} al {al}", ",".join(labs))
    print(f"total {time.time() - t0:.1f} s; wrote {a.out}")


if __name__ == "__main__":
    main()
