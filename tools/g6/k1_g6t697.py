#!/usr/bin/env python3
"""k1_g6t697.py: giant-row structure census for claim k1:code.bin-q2 (code.bin 0x21E5FE..0x33CBFC).

usage:
  k1_g6t697.py census [--min 300] [--out FILE]   structure census of rows with > MIN diff words inside the claim
  k1_g6t697.py gen --out DIR [WHERE ...]         MoveArray constructor drafts for the family rows (DIR/list.tsv)

census columns: where origin diffs aligned game_words ours_words ratio bl ncallee topcallee vfp neon mul tbl period
  cover str ldr class
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, csv, argparse, collections, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
BEST = f"{_G6_ROOT}/cache/sweep/best.tsv"
Q_LO, Q_HI = 0x21E5FE, 0x33CBFC      # code.bin second address quarter


def in_claim(where):
    return where.startswith("0x") and Q_LO <= int(where, 16) < Q_HI


def num(x):
    try:
        return int(x)
    except (ValueError, TypeError):
        return 0


def rows(minw=300, best=BEST):
    out = []
    for r in csv.DictReader(open(best), delimiter="\t"):
        if in_claim(r["where"]) and r["status"] not in ("match", "hack", "match?") and num(r["diffs"]) > minw:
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
    best = (0, 0.0)
    n = len(mn)
    if n < 40:
        return best
    for p in range(2, 97):
        hit = sum(1 for i in range(p, n) if mn[i] == mn[i - p])
        c = hit / float(n - p)
        if c > best[1] + 0.02:
            best = (p, c)
    return best


def classify(f):
    g = max(1, f["game_words"])
    if f["ours_words"] > 3 * g:
        return "bloat"
    if f["ours_words"] * 2 < g:
        return "short"
    if f["neon"] * 5 > g:
        return "neon"
    if f["vfp"] * 4 > g:
        return "vfp"
    if f["cover"] > 0.6:
        return "periodic"
    if f["tbl"] >= 1:
        return "switch"
    if f["bl"] * 5 > g:
        return "callseq"
    if f["bl"] and f["top"] * 2 > f["bl"] and f["bl"] >= 12:
        return "samecall"
    return "plain"


NEON = ("vld", "vst", "vmov.", "vadd.i", "vmul.i", "vzip", "vuzp", "vtbl", "vext", "vdup", "vshr", "vshl", "vqmov", "vmovl",
        "vmovn", "vmull", "vmlal", "vrshr", "vqadd", "vqsub", "vqrshr", "vpadd", "vrev", "vbsl", "vand", "vorr", "veor")


def feat(r):
    ins, tlen = game_insns(r["where"])
    mn = [i[0] for i in ins]
    c = collections.Counter(mn)
    f = dict(where=r["where"], origin=r["origin"], diffs=num(r["diffs"]), aligned=num(r.get("aligned")),
             game_words=tlen // 4, ours_words=num(r["size"]) // 4)
    calls = collections.Counter(i[1].strip() for i in ins if i[0] in ("bl", "blx"))
    f["bl"] = sum(calls.values())
    f["ncallee"] = len(calls)
    f["top"] = calls.most_common(1)[0][1] if calls else 0
    f["topcallee"] = "%s*%d" % calls.most_common(1)[0] if calls else ""
    f["neon"] = sum(v for k, v in c.items() if k.startswith(NEON) or (k.startswith("v") and "." in k and k[-1] in "681246"
                                                                      and not k.endswith(("f32", "f64"))))
    f["vfp"] = sum(v for k, v in c.items() if k.startswith("v")) - f["neon"]
    f["mul"] = sum(v for k, v in c.items() if k.startswith(("mul", "mla", "smul", "smla", "umul", "umla")))
    f["tbl"] = sum(1 for i in ins if i[0] in ("addls", "ldrls") and i[1].startswith("pc"))
    f["str"] = sum(v for k, v in c.items() if k.startswith("str"))
    f["ldr"] = sum(v for k, v in c.items() if k.startswith("ldr"))
    p, cv = period_cover(mn)
    f["period"], f["cover"] = p, round(cv, 2)
    f["ratio"] = round(f["ours_words"] / float(max(1, f["game_words"])), 2)
    f["class"] = classify(f)
    return f


COLS = "where origin diffs aligned game_words ours_words ratio bl ncallee topcallee vfp neon mul tbl period cover str ldr class".split()


def census(a):
    t = time.time()
    out = []
    for r in rows(a.min):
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


# ---- MoveArray constructor generator ---------------------------------------------------------------------------------
# The game's inlined default constructor of the 16-byte array {elements, end, capacity:30 + kind:2, allocator} is
#   str 0,[b,#o] ; str 0,[b,#o+4] ; ldr x,[b,#o+8] ; str 0,[b,#o+12] ; and x,#0xc0000000 ; bic x,#0xc0000000 ; str x,[b,#o+8]
# (capacity in the initialiser list, kind in the body). Ghidra folds the two bitfield writes into "= 0", so a draft has
# four plain zero stores and compiles to a constant store. gen() finds the bits words in the GAME's code, finds the four
# zero stores around each in the draft and replaces them with InitEmpty() of the shared class on that storage.
# MEASURED (10 generated rows of 17 family rows, 12-17): NOT a paying lever on offset-addressed drafts. A placement-new
# gets a null test of the storage pointer (armcc --force_new_nothrow): 2 rows better by 2 words each, 8 worse. InitEmpty()
# (plain assignments) folds the two bitfield writes back into one constant store: 0 better. The game's form comes only
# from a real member constructed through the class's initialiser list (0x0031C2E8: 35 -> 3 words with
# include/Unk_main_0031C2E8_g6t697.h), so the rows need their owning class typed first; gen stays as the family finder.
HEADER = "nw_ut_MoveArray_g6t697.h"
MASK = "#0xc0000000"
W4 = r"(?:undefined4|uint|int|u32|s32|ulong|long|undefined4 \*|void \*|u8 \*|s32 \*)"


def bits_offsets(ins):
    """byte offsets (off a non-sp base register) of words the game clears with and+bic #0xc0000000 and no orr"""
    out = set()
    for n, (m, a) in enumerate(ins):
        if m != "and" or not a.rstrip().endswith(MASK):
            continue
        reg = a.split(",")[0].strip()
        nxt = ins[n + 1] if n + 1 < len(ins) else ("", "")
        if nxt[0] != "bic" or nxt[1].split(",")[0].strip() != reg or not nxt[1].rstrip().endswith(MASK):
            continue
        for m2, a2 in ins[n + 2:n + 6]:      # the store of the cleared word
            if m2 == "orr" and a2.split(",")[0].strip() == reg:
                break
            if m2 in ("str", "stm") and a2.split(",")[0].strip() == reg and "[" in a2:
                base, _, off = a2.split("[", 1)[1].rstrip(" ]!\n").partition(",")
                if base.strip() != "sp":
                    out.add(int(off.strip().lstrip("#") or "0", 16) if off.strip() else 0)
                break
    return out


def decl_scale(text, base):
    """4 when BASE is declared as a pointer to a 4-byte type, 1 for a byte pointer or an integer, None if unknown"""
    import re
    m = re.search(r"\b([A-Za-z_]\w*(?: \*)?) ?(\*{0,2}) ?\b%s\b\s*[;,)=]" % re.escape(base), text)
    if not m:
        return None
    ty, stars = m.group(1).strip(), m.group(2)
    if ty.endswith("*"):
        ty, stars = ty[:-1].strip(), stars + "*"
    if stars == "*":
        if ty in ("undefined4", "uint", "int", "u32", "s32", "ulong", "long"):
            return 4
        if ty in ("u8", "char", "undefined", "undefined1", "byte", "s8"):
            return 1
        return None
    if stars == "" and ty in ("int", "uint", "u32", "s32"):
        return 1
    return 4 if stars == "**" else None


def zero_store(line, text):
    """(base, byte offset, address expression) of a statement that stores zero to base+offset, else None"""
    import re
    s = line.strip()
    m = re.match(r"^M2C_FIELD\((\w+), (\w+ \*), (0x[0-9A-Fa-f]+|\d+)\) = (.*);$", s)
    if m:
        rhs = m.group(4)
        lv = "M2C_FIELD(%s, %s, %s)" % m.group(1, 2, 3)
        if rhs in ("0", "NULL") or rhs.replace(" ", "") == ("(s32)(%s&0xC0000000&~0xC0000000)" % lv).replace(" ", ""):
            return m.group(1), int(m.group(3), 0), "&" + lv
        return None
    m = re.match(r"^(\w+)\[(0x[0-9A-Fa-f]+|\d+)\] = (?:0|0x0|\(\w+ \*\)0x0);$", s)
    if m:
        if decl_scale(text, m.group(1)) != 4:
            return None
        return m.group(1), 4 * int(m.group(2), 0), "&%s[%s]" % m.group(1, 2)
    m = re.match(r"^\*(\w+) = (?:0|0x0);$", s)
    if m and decl_scale(text, m.group(1)) == 4:
        return m.group(1), 0, m.group(1)
    m = re.match(r"^\*\((%s \*)\)\((\w+) \+ (0x[0-9A-Fa-f]+|\d+)\) = (?:0|0x0);$" % W4, s)
    if m:
        sc = decl_scale(text, m.group(2))
        if sc is None:
            return None
        return m.group(2), sc * int(m.group(3), 0), "(%s)(%s + %s)" % m.group(1, 2, 3)
    return None


def gen_text(text, offs, window=10):
    """the draft with every group of four zero stores at o, o+4, o+8, o+12 (o+8 in OFFS) replaced by InitEmpty() of the shared class;
    returns (new text, groups replaced)"""
    import re
    lines = text.split("\n")
    info = {n: zero_store(l, text) for n, l in enumerate(lines)}
    used, done = set(), 0
    for n in sorted(k for k, v in info.items() if v):
        if n in used:
            continue
        base = info[n][0]
        near = {}
        for k in range(n, min(len(lines), n + window)):
            if k in used:
                continue
            if info.get(k):
                if info[k][0] == base:
                    near.setdefault(info[k][1], k)
            elif lines[k].strip() and not re.match(r"^[\w\[\]\*\(\) ,+]+ = [^;{}]*;$", lines[k].strip()):
                break       # a call, a branch or a block edge ends the run of plain stores
        for o in sorted(near):
            grp = [near.get(o + d) for d in (0, 4, 8, 12)]
            if (o + 8) in offs and None not in grp and n in grp:
                first = min(grp)
                e = info[near[o]][2]
                ind = lines[first][:len(lines[first]) - len(lines[first].lstrip())]
                lines[first] = "%s((nw::ut::MoveArray<void *> *)%s)->InitEmpty();" % (ind, e)
                for g in grp:
                    used.add(g)
                    if g != first:
                        lines[g] = None
                done += 1
                break
    if not done:
        return text, 0
    out = "\n".join(l for l in lines if l is not None)
    if HEADER not in out:
        out = out.replace('#include "types.h"\n', '#include "types.h"\n#include "%s"\n' % HEADER, 1)
        if HEADER not in out:
            return text, 0
    out = re.sub(r"^//@flags:[^\n]*\n", "", out, flags=re.M)      # the judge re-picks the flag set (--flags)
    return out, done


def family(best=BEST):
    """(row, bits offsets) of every unmatched claim row whose game code has the constructor"""
    out = []
    for r in rows(-1, best):
        try:
            offs = bits_offsets(game_insns(r["where"])[0])
        except Exception:
            continue
        if offs:
            out.append((r, offs))
    return out


def gen(a):
    t = time.time()
    outdir = Path(a.out); outdir.mkdir(parents=True, exist_ok=True)
    fam = family()
    if a.where:
        fam = [f for f in fam if f[0]["where"] in a.where]
    made = 0
    lst = open(outdir / "list.tsv", "w")
    for r, offs in fam:
        try:
            text = Path(r["path"]).read_text()
        except OSError:
            continue
        new, n = gen_text(text, offs)
        if n:
            p = outdir / (r["where"].replace(":", "_") + ".cpp")
            p.write_text(new)
            lst.write("%s\t%s\t%d\t%s\t%s\n" % (r["where"], p, n, r["diffs"], r.get("aligned", "")))
            made += 1
    lst.close()
    sys.stderr.write("k1 gen: %d family rows, %d drafts written to %s, %.1f s\n" % (len(fam), made, outdir, time.time() - t))


def main():
    ap = argparse.ArgumentParser()
    sub = ap.add_subparsers(dest="cmd")
    c = sub.add_parser("census"); c.add_argument("--min", type=int, default=300); c.add_argument("--out")
    g = sub.add_parser("gen"); g.add_argument("--out", required=True); g.add_argument("where", nargs="*")
    a = ap.parse_args()
    if a.cmd == "census":
        census(a)
    elif a.cmd == "gen":
        gen(a)
    else:
        ap.print_help()


if __name__ == "__main__":
    main()
