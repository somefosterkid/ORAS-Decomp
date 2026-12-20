#!/usr/bin/env python3
"""k1_g6t694.py: giant-row structure census + comba big-number generator (claim k1:code.bin-q1+DllField).

usage:
  k1_g6t694.py census [--min 300] [--out FILE]   structure census of rows with > MIN diff words inside the claim
  k1_g6t694.py detect [WHERE ...]                comba rows read from the game code (kind, n, ok, why); all claim rows by default
  k1_g6t694.py gen WHERE KIND N [--form F] [--tail word|pair|add]   print a draft: KIND mul|sqr (N x N comba)
  k1_g6t694.py run [--forms hi64] [--tail word] [--offer] [--where ...]   detect, generate, hand_judge --flags each row
  k1_g6t694.py forms                             list the source forms

measured 12-17 (10 rows, hi64, 115 s wall locally, 1 core): 17.6k kept words -> 4.7k judged; sqr4 kept (252 -> 93); the other
nine are refused by gamemeaning (stores distance 2 = armcc's writeback pair str rX,[r0,#k]! / str rY,[r0,#4] read as two
other offsets); with reports/g6t694_gamemeaning.patch the word tail is at stores 0 and passes.

census columns: where origin diffs game_words ours_words ratio umull adc bl vfp tbl period cover class
  class: bignum (umull+adc chains), bloat (ours > 3x game), short (ours < game/2), switch, vfp, callseq, plain
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, csv, argparse, collections, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
BEST = f"{_G6_ROOT}/cache/sweep/best.tsv"
Q1_END = 0x21E5FE      # code.bin first address quarter (0x100000 + (0x5797f8-0x100000)//4)


def in_claim(where):
    if where.startswith("DllField:"):
        return True
    return where.startswith("0x") and int(where, 16) < Q1_END


def num(x):
    try:
        return int(x)
    except ValueError:
        return 0


def rows(minw=300):
    out = []
    for r in csv.DictReader(open(BEST), delimiter="\t"):
        if in_claim(r["where"]) and r["status"] not in ("match", "hack", "match?"):
            if num(r["diffs"]) > minw or (minw < 0):
                out.append(r)
    return out


def game_insns(where):
    import match, functable
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr
    d = match.disasm(image.bytes(addr, tlen), addr, False, skipdata=True)
    return [tuple((d[o] + " ").split(" ", 1)) for o in sorted(d)], tlen


def period_cover(mn):
    """best period p (2..64) of the mnemonic sequence and the share of positions i with mn[i] == mn[i-p]"""
    best = (0, 0.0)
    n = len(mn)
    if n < 40:
        return best
    for p in range(2, 65):
        hit = sum(1 for i in range(p, n) if mn[i] == mn[i - p])
        c = hit / float(n - p)
        if c > best[1] + 0.02:
            best = (p, c)
    return best


def classify(f):
    if f["umull"] >= 8 and f["adc"] >= 2 * f["umull"]:
        return "bignum"
    if f["game_words"] and f["ours_words"] > 3 * f["game_words"]:
        return "bloat"
    if f["ours_words"] * 2 < f["game_words"]:
        return "short"
    if f["tbl"] >= 1 and f["game_words"] > 300:
        return "switch"
    if f["vfp"] * 4 > f["game_words"]:
        return "vfp"
    if f["bl"] * 5 > f["game_words"]:
        return "callseq"
    if f["cover"] > 0.6:
        return "periodic"
    return "plain"


def feat(r):
    ins, tlen = game_insns(r["where"])
    mn = [i[0] for i in ins]
    c = collections.Counter(mn)
    f = dict(where=r["where"], origin=r["origin"], diffs=num(r["diffs"]), game_words=tlen // 4,
             ours_words=num(r["size"]) // 4)
    f["umull"] = c["umull"] + c["umlal"]
    f["adc"] = c["adcs"] + c["adc"]
    f["bl"] = sum(v for k, v in c.items() if k in ("bl", "blx"))
    f["vfp"] = sum(v for k, v in c.items() if k.startswith("v") or k.startswith("f"))
    f["tbl"] = sum(1 for i in ins if i[0] in ("addls", "ldrls") and i[1].startswith("pc"))
    p, cv = period_cover(mn)
    f["period"], f["cover"] = p, round(cv, 2)
    f["ratio"] = round(f["ours_words"] / float(max(1, f["game_words"])), 2)
    f["class"] = classify(f)
    return f


COLS = "where origin diffs game_words ours_words ratio umull adc bl vfp tbl period cover class".split()


def census(a):
    t = time.time()
    rs = rows(a.min)
    out = []
    for r in rs:
        try:
            out.append(feat(r))
        except Exception as e:      # a row the function table cannot place is reported, not dropped
            out.append(dict(where=r["where"], origin=r["origin"], diffs=num(r["diffs"]), **{"class": "ERR " + str(e)[:40]}))
    out.sort(key=lambda f: -f["diffs"])
    fh = open(a.out, "w") if a.out else sys.stdout
    fh.write("\t".join(COLS) + "\n")
    for f in out:
        fh.write("\t".join(str(f.get(k, "")) for k in COLS) + "\n")
    by = collections.Counter(); bw = collections.Counter()
    for f in out:
        by[f["class"]] += 1; bw[f["class"]] += f["diffs"]
    sys.stderr.write("k1 census: %d rows, %.1f s\n" % (len(out), time.time() - t))
    for k, v in bw.most_common():
        sys.stderr.write("  %-10s %4d rows %7d words\n" % (k, by[k], v))


# ---- comba big-number generator -------------------------------------------------------------------------------------
# The game's rows are column-wise (comba) N x N word multiplies/squares: per column k the products a[i]*b[k-i] with i
# running DOWN from min(k, N-1), each added into a 3-word accumulator (c0,c1,c2) whose roles rotate per column; a square
# adds every off-diagonal product twice (i > k-i) and the square term last. The game's 6-instruction add (adds/adcs/adcs)
# is not something armcc emits from C, so the forms below are the candidate C spellings of the same arithmetic; the
# judge picks the closest per row.
FORMS = {
    # 64-bit running sum: product + c0, then carry word + c1 (umlal-shaped)
    "sum64": "{ u64 t = (u64)(x) * (y) + c0; c0 = (u32)t; t = (t >> 32) + c1; c1 = (u32)t; c2 += (u32)(t >> 32); }",
    # word compares for the carries (the classic portable spelling)
    "cmp32": "{ u64 t = (u64)(x) * (y); u32 lo = (u32)t; u32 hi = (u32)(t >> 32); c0 += lo; hi += (c0 < lo); "
             "c1 += hi; c2 += (c1 < hi); }",
    # (c1:c0) as one 64-bit add, carry out by compare
    "pair64": "{ u64 t = (u64)(x) * (y); u64 s = ((u64)c1 << 32) | c0; s += t; c2 += (s < t); c0 = (u32)s; "
              "c1 = (u32)(s >> 32); }",
    # product + c0 as one 64-bit sum, then (c2:c1) as one 64-bit add of its high word
    "hi64": "{ u64 t = (u64)(x) * (y) + c0; u64 h = (((u64)c2 << 32) | c1) + (t >> 32); c0 = (u32)t; c1 = (u32)h; "
            "c2 = (u32)(h >> 32); }",
    # the product's low word into c0 as a 64-bit sum, both carries into (c2:c1)
    "tri": "{ u64 t = (u64)(x) * (y); u64 s = (u64)c0 + (u32)t; u64 h = (((u64)c2 << 32) | c1) + (t >> 32) + (s >> 32); "
           "c0 = (u32)s; c1 = (u32)h; c2 = (u32)(h >> 32); }",
    # like cmp32 but the carries as conditional increments
    "ifinc": "{ u64 t = (u64)(x) * (y); u32 lo = (u32)t; u32 hi = (u32)(t >> 32); c0 += lo; if (c0 < lo) hi++; "
             "c1 += hi; if (c1 < hi) c2++; }",
}


def columns(kind, n):
    """[(k, [(i, j, times)])]: the game's product order per column"""
    out = []
    for k in range(2 * n - 1):
        ps = []
        i = min(k, n - 1)
        while i >= 0 and k - i < n:
            j = k - i
            if kind == "mul":
                ps.append((i, j, 1))
            elif i > j:
                ps.append((i, j, 2))
            elif i == j:
                ps.append((i, j, 1))
            i -= 1
        out.append((k, ps))
    return out


def expand(form, x, y, c0, c1, c2):
    """one MULADD statement written out (no macro: the meaning guard reads a macro use as a call)"""
    import re
    body = FORMS[form]
    body = body.replace("(x)", x).replace("(y)", y)
    sub = {"c0": c0, "c1": c1, "c2": c2}
    return re.sub(r"\bc[012]\b", lambda m: sub[m.group(0)], body)


def gen(where, symbol, kind, n, form="sum64", flags=None, macro=False, tail="word"):
    """the draft text of one comba row (kind mul: r = a * b; sqr: r = a * a; n words each, r is 2n words)"""
    if kind not in ("mul", "sqr"):
        raise ValueError("kind is mul or sqr")
    L = []
    if flags:
        L.append("//@flags: " + flags)
    L.append("//! %s %s" % (where, symbol))
    L.append("// generated by tools/g6/k1_g6t694.py gen %s %s %d --form %s (column-wise %dx%d word %s)" % (
        where, kind, n, form, n, n, "multiply" if kind == "mul" else "square"))
    L.append('#include "types.h"')
    L.append("")
    if macro:
        L.append("#define MULADD(x, y, c0, c1, c2) " + FORMS[form])
        L.append("")
    if kind == "mul":
        L.append('extern "C" void %s(u32 *r, const u32 *a, const u32 *b)' % symbol)
    else:
        L.append('extern "C" void %s(u32 *r, const u32 *a)' % symbol)
    L.append("{")
    L.append("    u32 c0 = 0;")
    L.append("    u32 c1 = 0;")
    L.append("    u32 c2 = 0;")
    L.append("")
    names = ["c0", "c1", "c2"]
    cols = columns(kind, n)
    for k, ps in cols:
        acc = ", ".join(names[(k + d) % 3] for d in range(3))
        for i, j, times in ps:
            other = "b" if kind == "mul" else "a"
            for _ in range(times):
                if macro:
                    L.append("    MULADD(a[%d], %s[%d], %s);" % (i, other, j, acc))
                else:
                    L.append("    " + expand(form, "a[%d]" % i, "%s[%d]" % (other, j), *acc.split(", ")))
        if k == 2 * n - 2 and tail == "pair":
            # the top two words leave as one 64-bit value (the last column has no carry word to keep)
            L.pop()
            i, j, _t = ps[-1]
            L.append("    u64 top = (u64)a[%d] * %s[%d] + (((u64)%s << 32) | %s);" % (
                i, "b" if kind == "mul" else "a", j, names[(k + 1) % 3], names[k % 3]))
            L.append("    r[%d] = (u32)top;" % k)
            L.append("    r[%d] = (u32)(top >> 32);" % (k + 1))
            break
        if k == 2 * n - 2 and tail == "add":
            # the last column: one product, the top word is the carry word plus the product's high word
            L.pop()
            i, j, _t = ps[-1]
            L.append("    u64 top = (u64)a[%d] * %s[%d] + %s;" % (i, "b" if kind == "mul" else "a", j, names[k % 3]))
            L.append("    r[%d] = (u32)top;" % k)
            L.append("    r[%d] = %s + (u32)(top >> 32);" % (k + 1, names[(k + 1) % 3]))
            break
        L.append("    r[%d] = %s;" % (k, names[k % 3]))
        if k < 2 * n - 2:
            L.append("    %s = 0;" % names[k % 3])
    else:
        L.append("    r[%d] = %s;" % (2 * n - 1, names[(2 * n - 1) % 3]))
    L.append("}")
    return "\n".join(L) + "\n"


def scan_to_return(where, limit=0x10000):
    """the game's instructions from the row's start to its first return. Not the function table's extent: the table
    cuts the two 16-word rows short (0x0019F7CC at 525 of 1603 words, 0x001A10D8 at 722 of 1227)."""
    import match
    image, addr, main = match.locate(where)
    d = match.disasm(image.bytes(addr, limit), addr, False, skipdata=True)
    out = []
    for o in sorted(d):
        mn, _, ops = d[o].partition(" ")
        out.append((mn, ops))
        if mn in ("pop", "bx") or (mn.startswith("ldm") and "pc" in ops):
            break
    return out


def detect(where):
    """read the game's row: (kind, n, ok, detail). Follows each ldr rX, [r1|r2, #off] into the umull that uses it and
    checks the product order against columns(); ok is False when the row is not a plain n x n comba (the reason is in
    detail), so the generator never guesses a shape the game does not have."""
    import re
    head, _ = game_insns(where)     # cheap pre-filter on the table extent before the 64 KB scan
    if sum(1 for mn, _o in head if mn == "umull") < 8 or any(mn in ("bl", "blx", "b") for mn, _o in head):
        return (None, 0, False, "no umull")
    ins = scan_to_return(where)
    reg = {}
    prods = []
    stores = []
    uses_b = False
    other = collections.Counter()
    for mn, ops in ins:
        ops = ops.strip()
        m = re.match(r"(\w+), \[(r1|r2)(?:, #(0x[0-9a-f]+|\d+))?\]$", ops)
        if mn == "ldr" and m:
            reg[m.group(1)] = (m.group(2), int(m.group(3) or "0", 0) // 4)
            uses_b |= m.group(2) == "r2"
            continue
        if mn == "umull":
            a = [x.strip() for x in ops.split(",")]
            if a[2] not in reg or a[3] not in reg:
                return (None, 0, False, "umull of a register that is not a loaded word")
            prods.append((reg[a[2]], reg[a[3]]))
            continue
        m = re.match(r"(\w+), \[r0(?:, #(0x[0-9a-f]+|\d+))?\]$", ops)
        if mn == "str" and m:
            stores.append(int(m.group(2) or "0", 0) // 4)
            continue
        if mn not in ("adds", "adcs", "mov", "push", "pop", "bx", ".byte", "andeq"):
            other[mn] += 1
    if not prods:
        return (None, 0, False, "no umull")
    if other:
        return (None, 0, False, "other code: " + " ".join("%s x%d" % kv for kv in other.most_common(4)))
    if stores != list(range(len(stores))) or len(stores) % 2:
        return (None, 0, False, "result stores are not r[0..2n-1] in order (%d stores)" % len(stores))
    n = len(stores) // 2
    kind = "mul" if uses_b else "sqr"
    want = []
    for k, ps in columns(kind, n):
        for i, j, times in ps:
            want.append((("r1", i), ("r2" if kind == "mul" else "r1", j)))
    got = [tuple(sorted(p)) for p in prods] if kind == "sqr" else prods
    want = [tuple(sorted(p)) for p in want] if kind == "sqr" else want
    if got != want:
        d = next((x for x in range(min(len(got), len(want))) if got[x] != want[x]), min(len(got), len(want)))
        return (kind, n, False, "product order differs at product %d of %d (game has %d)" % (d, len(want), len(got)))
    return (kind, n, True, "%d products" % len(prods))


def marker_symbol(where):
    """the symbol the kept draft of the row defines (its //! line)"""
    for r in csv.DictReader(open(BEST), delimiter="\t"):
        if r["where"] == where:
            for line in open(r["path"]):
                if line.startswith("//! "):
                    p = line.split()
                    if p[1] == where:
                        return p[2]
    raise SystemExit("k1: %s has no kept draft with a //! line" % where)


def run(a):
    """detect every comba row of the claim, write one draft per form and judge it (hand_judge --flags [--offer]: bestof
    rule C and its guard decide what is kept). Prints one line per row and form with the wall time."""
    import subprocess, os, re
    os.makedirs(a.outdir, exist_ok=True)
    t0 = time.time()
    cand = []
    for r in rows(-1):
        if a.where and r["where"] not in a.where:
            continue
        try:
            kind, n, ok, why = detect(r["where"])
        except Exception:
            continue
        if ok:
            cand.append((r, kind, n))
    sys.stderr.write("k1 run: %d comba rows detected in %.1f s\n" % (len(cand), time.time() - t0))
    for r, kind, n in cand:
        sym = marker_symbol(r["where"])
        for form in a.forms.split(","):
            t = time.time()
            path = os.path.join(a.outdir, "%s_%s%d_%s_%s.cpp" % (r["where"].replace(":", "_"), kind, n, form, a.tail))
            open(path, "w").write(gen(r["where"], sym, kind, n, form, tail=a.tail))
            cmd = [sys.executable, str(HERE / "hand_judge.py"), r["where"], path, "--flags", "--agent", "g6t694",
                   "--note", "k1 comba %s%d %s tail %s" % (kind, n, form, a.tail)]
            if a.offer:
                cmd.append("--offer")
            out = subprocess.run(cmd, capture_output=True, text=True).stdout
            res = [l for l in out.splitlines() if l.startswith("RESULT") or "GAME VERDICT" in l or "refus" in l.lower()
                   or l.lower().startswith("offer") or "kept" in l.lower()]
            print("%s\t%s%d\t%s\twas %s/%s\t%s\t%.1f s" % (r["where"], kind, n, form, r["diffs"], r["aligned"],
                                                           " | ".join(x[:160] for x in res[-3:]), time.time() - t))
            sys.stdout.flush()
    sys.stderr.write("k1 run: total %.1f s\n" % (time.time() - t0))


def main():
    ap = argparse.ArgumentParser()
    sp = ap.add_subparsers(dest="cmd")
    c = sp.add_parser("census"); c.add_argument("--min", type=int, default=300); c.add_argument("--out")
    g = sp.add_parser("gen"); g.add_argument("where"); g.add_argument("kind"); g.add_argument("n", type=int)
    g.add_argument("--form", default="sum64"); g.add_argument("--flags"); g.add_argument("--symbol"); g.add_argument("--tail", default="word", choices=("word", "pair", "add"))
    sp.add_parser("forms")
    u = sp.add_parser("run"); u.add_argument("--forms", default="hi64"); u.add_argument("--offer", action="store_true")
    u.add_argument("--outdir", default=f"{_G6_ROOT}/cache/k1_g6t694"); u.add_argument("--where", nargs="*"); u.add_argument("--tail", default="word", choices=("word", "pair", "add"))
    d = sp.add_parser("detect"); d.add_argument("where", nargs="*")
    a = ap.parse_args()
    if a.cmd == "census":
        census(a)
    elif a.cmd == "gen":
        sys.stdout.write(gen(a.where, a.symbol or marker_symbol(a.where), a.kind, a.n, a.form, a.flags, tail=a.tail))
    elif a.cmd == "detect":
        for w in (a.where or [r["where"] for r in rows(-1)]):
            try:
                k, n, ok, why = detect(w)
            except Exception as e:
                k, n, ok, why = None, 0, False, "ERR " + str(e)[:60]
            if a.where or k or "other code" not in why and why != "no umull" and not why.startswith("ERR"):
                print("\t".join([w, str(k), str(n), "ok" if ok else "no", why]))
    elif a.cmd == "run":
        run(a)
    elif a.cmd == "forms":
        for k, v in FORMS.items():
            print(k, "\t", v)
    else:
        ap.print_help()


if __name__ == "__main__":
    main()
