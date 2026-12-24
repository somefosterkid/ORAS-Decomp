#!/usr/bin/env python3
"""nearcause.py (g6t2483): what the drafts a few aligned points off still differ in, by the form of the instructions.

  factcensus.py scan NEAR.json --min 1 --max 39 --raw      first: both listings of every row
  nearcause.py report NEAR.json [--min 1] [--max 9]        causes: points, functions, functions with only that cause
  nearcause.py show NEAR.json CAUSE [--n 10] [--only]      random rows of one cause with their differing lines
  nearcause.py rows NEAR.json CAUSE [--only] > ROWS        the rows, one per line

Equal lines on both sides of the difference cancel first (cause order). What is left is one-sided or changed code and gets the
first cause that applies; an instruction and its neighbours in the same hunk (at most 2 equal lines between) are read together:
  frame    push / pop lists, sp arithmetic, stack slots at another place     spill    a stack slot only one side has
  const    a constant built another way (pool, movw, mvn, add / orr of a constant)
  addr     member address split (add + ldr against ldr with the sum)         wback    pre / post indexed or register offset form
  ext      uxtb / sxth / and 0xff .. on one side                             copy     mov R, R on one side
  cond     another condition of the same branch or instruction               cmp      another compare, test or flag setting form
  pred     conditional instructions against a branch                         branch   a branch or label only one side has
  multi    ldm / stm / vldm against singles                                  reload   the same member read or written another number of times
  width    the same member with another width or sign                         member   a member offset only one side uses
  tail     b against bl + pop, another return                                call     another call
  pad      nop                                                               arith    everything else"""
import argparse
import collections
import json
import random
import re

CC = "eq|ne|hs|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le"
OPC = re.compile(r"^(v?[a-z]+?)(s?)(%s)?((?:\.\w+)*)$" % CC)
EXT = re.compile(r"^([us]xt[bh]\w*|and\w* R, R, #0xff$|and\w* R, R, #0xffff$|bic\w* R, R, #0xff\w*|(lsl|lsr|asr)\w* R, R, #(0x10|0x18|16|24)$)")
MEM = re.compile(r"^v?(ldr|str)")
OFF = re.compile(r"#(-?(?:0x)?[0-9a-f]+)\]")
BASES = ("ldrsb ldrsh ldrb ldrh ldrd ldr strb strh strd str ldm stm vldm vstm vldr vstr mov mvn movw movt add adc sub sbc rsb and orr eor bic mul mla cmp cmn tst teq "
         "lsl lsr asr ror uxtb uxth sxtb sxth uxtab uxtah sxtab sxtah push pop blx bl bx b nop vmov vadd vsub vmul vdiv vmla vmls vcmp vcmpe vcvt vneg vabs vsqrt vmrs smull umull "
         "smulbb smlabb clz rev mrs usat ssat").split()


def split(line):
    """(base mnemonic, sets flags, condition, rest) of a normalised line"""
    op, _, rest = line.partition(" ")
    op, dot, ty = op.partition(".")
    for cut in (0, 2):
        cond = op[len(op) - cut:] if cut else ""
        if cut and not re.fullmatch(CC, cond):
            continue
        core = op[:len(op) - cut] if cut else op
        if core in BASES:
            return core + dot + ty, "", cond, rest
        if core[-1:] == "s" and core[:-1] in BASES:
            return core[:-1] + dot + ty, "s", cond, rest
        m = re.match(r"^(v?(?:ldm|stm))(ia|ib|da|db)?$", core)
        if m:
            return m.group(1) + (m.group(2) or ""), "", cond, rest
    return op + dot + ty, "", "", rest


def hunks(recs):
    """records grouped while at most 2 equal lines lie between them, on either side"""
    out, cur, gi, mj = [], [], None, None
    for r in recs:
        i, j = r[2], r[3]
        if cur and ((i is not None and gi is not None and i - gi > 3) or (j is not None and mj is not None and j - mj > 3)):
            out.append(cur)
            cur, gi, mj = [], None, None
        cur.append(r)
        gi = i if i is not None else gi
        mj = j if j is not None else mj
    return out + ([cur] if cur else [])


def classify(v):
    """[(cause, points)] and the hunks of a scan record"""
    L = v["listing"]
    G, M, g, m = L["gl"], L["ml"], L["g"], L["m"]
    cg, cm = collections.Counter(G), collections.Counter(M)
    core = [split(x) for x in G], [split(x) for x in M]
    bare = collections.Counter((a, d) for a, b, c, d in core[0]), collections.Counter((a, d) for a, b, c, d in core[1])
    goff = {OFF.search(x).group(1) for x in G if MEM.match(x) and OFF.search(x)}
    moff = {OFF.search(x).group(1) for x in M if MEM.match(x) and OFF.search(x)}
    left = [cg - cm, cm - cg]
    res = []
    for h in hunks(v["recs"]):
        a = [G[r[2]] for r in h if r[2] is not None]
        b = [M[r[3]] for r in h if r[3] is not None]

        def one(side, n):
            line = (G, M)[side][n]
            raw = (g, m)[side][n]
            if left[side][line] <= 0:
                return "order"
            left[side][line] -= 1
            base, s, cond, rest = core[side][n]
            other = b if side == 0 else a
            ospl = [split(x) for x in other]
            if base == "nop":
                return "pad"
            if base in ("push", "pop", "vpush", "vpop") or re.search(r"^(add|sub) sp", raw):
                return "tail" if base == "pop" and any(o[0] in ("bx", "b", "bl") for o in ospl) else "frame"
            if any(o[0] == base and o[3] == rest and (o[1], o[2]) != (s, cond) for o in ospl) and base not in ("bl", "blx"):
                return "cond" if base == "b" and cond and any(o[0] == "b" and o[2] for o in ospl) else "pred" if base != "b" else "branch"
            if base in ("bl", "blx"):
                return "tail" if any(o[0] in ("b", "bx") for o in ospl) else "call"
            if base == "bx" or base == "b" and any(o[0] in ("bl", "blx", "bx") for o in ospl):
                return "tail"
            if base == "b":
                return "branch"
            if EXT.match(line):
                return "ext"
            if re.match(r"^v?mov\S* R, R$", line):
                return "copy"
            if re.match(r"^v?(ldm|stm)", base):
                return "multi"
            if "[sp" in raw or re.search(r"\bsp\b", raw):
                return "frame" if any("sp" in (M if side == 0 else G)[r[3 - side]] for r in h if r[3 - side] is not None) else "spill"
            if "[pc" in raw or base in ("movw", "movt", "mvn") or base in ("mov", "vmov.f32") and "#" in rest:
                return "const"
            if base in ("cmp", "cmn", "tst", "teq", "vcmp.f32", "vcmpe.f32", "vmrs") or s:
                return "cmp"
            if MEM.match(base):
                if "]!" in rest or "], " in rest or re.search(r"\[R, -?R", rest):
                    return "wback"
                o = OFF.search(rest)
                k = o.group(1) if o else "0"
                if any(re.match(r"^v?(ldm|stm)", x[0]) for x in ospl):
                    return "multi"
                same = [x for x in ospl if MEM.match(x[0]) and (OFF.search(x[3]).group(1) if OFF.search(x[3]) else "0") == k and x[0][:3] == base[:3]]
                if any(x[0] != base for x in same):
                    return "width"
                if any(x[0] == "add" and "#" in x[3] for x in ospl) or any(split(x)[0] == "add" and "#" in x for x in (a if side == 0 else b)):
                    return "addr"
                if k != "0" and k not in (moff if side == 0 else goff):
                    return "member"
                return "reload"
            if base in ("add", "sub") and re.match(r"^R, R, #", rest):
                if any(MEM.match(x[0]) for x in ospl) or any(MEM.match(x) for x in (a if side == 0 else b)):
                    return "addr"
                return "const"
            if bare[0][(base, rest)] != bare[1][(base, rest)] and cond:
                return "pred"
            return "arith"
        for r in h:
            x = one(0, r[2]) if r[2] is not None else None
            y = one(1, r[3]) if r[3] is not None else None
            c = min((z for z in (x, y) if z), key=RANK.index)
            res.append((c, r, h))
    return res


RANK = ["pad", "tail", "call", "cond", "pred", "cmp", "multi", "width", "ext", "addr", "wback", "member", "branch", "const", "copy", "reload", "spill", "frame", "arith", "order"]


def load(a):
    d = json.load(open(a.file))
    return {w: v for w, v in d.items() if not v["err"] and v.get("listing") and a.min <= v["dist"] <= a.max}


def sets(v):
    c = collections.Counter(x[0] for x in classify(v))
    return c


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices=("report", "show", "rows"))
    ap.add_argument("file")
    ap.add_argument("cause", nargs="?")
    ap.add_argument("--min", type=int, default=1)
    ap.add_argument("--max", type=int, default=39)
    ap.add_argument("--n", type=int, default=10)
    ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("--only", action="store_true", help="rows with this cause alone (order may stand next to it)")
    a = ap.parse_args()
    d = load(a)
    if a.cmd == "report":
        pts, fn, only, onlyo, share = (collections.Counter() for _ in range(5))
        for w, v in d.items():
            c = sets(v)
            for k, n in c.items():
                pts[k] += n
                fn[k] += 1
            if len(c) == 1:
                only[next(iter(c))] += 1
            c.pop("order", 0)
            if len(c) == 1:
                k = next(iter(c))
                onlyo[k] += 1
                share[k] += v["dist"]
        n = sum(pts.values())
        print("%d functions, %d points\n%-8s %7s %6s %9s %6s %11s %s" % (len(d), n, "cause", "points", "", "functions", "only", "only+order", "points of those"))
        for k, x in pts.most_common():
            print("%-8s %7d %5.1f%% %9d %6d %11d %d" % (k, x, 100 * x / n, fn[k], only[k], onlyo[k], share[k]))
        return
    hit = []
    for w, v in d.items():
        c = sets(v)
        if a.cause in c and (not a.only or set(c) <= {a.cause, "order"}):
            hit.append(w)
    if a.cmd == "rows":
        print("\n".join(hit))
        return
    random.Random(a.seed).shuffle(hit)
    print(len(hit), "rows")
    for w in hit[:a.n]:
        v = d[w]
        L = v["listing"]
        print("##", w, "points", v["dist"], "lines", v["glen"], v["mlen"])
        seen, cs = 0, classify(v)
        for c, r, h in cs:
            if not any(x[0] == a.cause and x[2] is h for x in cs):
                continue
            seen += 1
            if seen > 14:
                break
            i, j = r[2], r[3]
            print("  %-7s %-38s | %s" % (c, "%d %s" % (i, L["g"][i]) if i is not None else "-", "%d %s" % (j, L["m"][j]) if j is not None else "-"))


if __name__ == "__main__":
    main()
