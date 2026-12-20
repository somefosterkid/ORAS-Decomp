"""k2_g6t701: residual-signature miner for one claim band (K2 of the g6r694 plan) + the scout it led to.

  python3 -I tools/g6/k2_g6t701.py mine [--lo 17 --hi 40 --n 300 --seed 701 --top 40] [--ex SIG_SUBSTR]
  python3 -I tools/g6/k2_g6t701.py show FILE         (list the scout's variants of a draft)
  python3 -I tools/g6/k2_g6t701.py judge [WHERE_LIST_FILE] [--n 300] [--offer] [--verbose]
         (variants of the sample or the listed rows judged on both games with aligned; rule C table; --offer to bestof)

mine: fixed-seed sample of code.bin differ rows with lo <= diffs <= hi (cache/sweep/best.tsv), stratified by diffs;
game and kept draft are disassembled as bucketcause does; every non-equal, non-moved block becomes an operand-shape
signature (registers -> R, immediates -> #N, sp/pc/lr kept, game lines '-', our lines '+'), ranked by rows x words.

The scout (bucketrun/beam module: ORIGIN, variants(text)). Mined signature '+ldr R, [R]' right after a literal-pool
load (7% of the 17-40 code.bin rows, 42 of 600): the draft reads a global ONE LEVEL DEEPER than the game. Ghidra showed
the pool word (PTR_DAT_x) and the drafter turned the pool word's target into a scalar extern read by value
('uVar1 = data_005DAC48; *param_1 = uVar1;'), where the game stores the ADDRESS (a vtable pointer in a ctor/dtor, a
table base). One edit per scalar extern:
  ao<k>   every by-value read of the k-th scalar extern 'extern T data_X;' becomes '(T)&data_X' (up to 6 externs)
  aoall   all of them at once (when 2 or more)
  de<k>   the reverse, for the '-ldr R, [R]' signature: every '&data_X' of the k-th scalar extern whose type is a
          pointer or 32-bit integer becomes 'data_X' cast to the type the '&' expression had (up to 4)
Sites that write the extern, take its address, index it or call through it are left alone.

Second signature, 'BIG -N +0' (the game has a block of stores the draft lacks; ours is 3 or more words SHORTER than
the game in 332 of the 1,148 game-scope rows of the claim): 63 rows (5.5%) declare a Ghidra stack object as an array
('float fStack_18[4];', grown by gfill/framefit, or Ghidra's own 'undefined1 auStack_60[84];') while the slots INSIDE
that array are still separate scalars ('float fStack_14; float fStack_10;'): armcc drops the stores to them as dead
and reads of them are not the callee's output. stackobj/stackarr only start from a scalar head (57 of the 63 rows
get no variant from either). Ghidra's name carries the slot's distance below the entry sp, so the slot's place in
the array is known:
  sa      every scalar slot inside an array that is not address-taken becomes an element of the array: 'h[k]' when
          the types are the same, '(*(T *)&h[k])' when only the size is (or the array is a byte buffer)
  sx      the same for address-taken slots too (the game's frame has ONE object there)
  sg      an address-taken 4-byte integer scalar slot followed by contiguous scalar slots of MIXED types (bytes,
          shorts: the callee's parameter block) -> the head grown to an array over the run, then sa
Pointer-typed slots join only an array of the same pointer type (no pointer stored through an int lvalue).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import collections
import csv
import multiprocessing
import os
import random
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
REG = re.compile(r"\b(?:r\d+|sb|sl|fp|ip)\b")
VREG = re.compile(r"\b[sdq]\d+\b")
NUM = re.compile(r"#-?(?:0x[0-9a-fA-F]+|\d+)")
ADDR = re.compile(r"\b0x[0-9a-fA-F]{5,}\b")


ORIGIN = "k2_g6t701"
EXT = re.compile(r"^extern\s+((?:const\s+)?[A-Za-z_]\w*(?:\s*\*+)?)\s*(data_\w+)\s*;", re.M)
INT32 = {"int", "uint", "undefined4", "s32", "u32", "ulong", "long"}


def _split(text):
    """(head, body): the body starts at the last 'extern "C"' definition or the first '{' line"""
    m = None
    for m in re.finditer(r"^[A-Za-z_][^\n;#/]*\)\s*\n?\{", text, re.M):
        pass
    if m is None:
        return text, ""
    return text[:m.start()], text[m.start():]


def _reads(body, name):
    """spans of by-value reads of scalar extern name in body"""
    out = []
    for m in re.finditer(r"(?<![\w&.>])" + re.escape(name) + r"\b", body):
        pre = body[:m.start()].rstrip()
        post = body[m.end():].lstrip()
        if pre.endswith("&") and not pre.endswith("&&") and (len(pre) < 2 or pre[-2] in "(=,*+-!~ \t\n"):
            continue                                    # address-of
        if post[:1] in ("[", "(") or (post[:1] == "=" and post[:2] != "==") or post[:2] in ("++", "--", "+=", "-=", "|=", "&="):
            continue                                    # indexed, called, written
        if pre.endswith(("++", "--")):
            continue
        if pre.endswith(")") and post[:1] == ")" and post[1:].lstrip()[:1] == "(":
            continue                                    # (*data_X)(...) style call through a cast
        out.append((m.start(), m.end()))
    return out


def _addrs(body, name):
    return [(m.start(), m.end()) for m in re.finditer(r"(?<![&\w])(?:\(\s*[A-Za-z_]\w*\s*\**\s*\)\s*)?&\s*" + re.escape(name) + r"\b(?!\s*\[)", body)]


def _sub(body, spans, new):
    for a, b in sorted(spans, reverse=True):
        body = body[:a] + (new(body[a:b]) if callable(new) else new) + body[b:]
    return body


SDECL = re.compile(r"^([ \t]+)((?:const\s+)?[A-Za-z_]\w*(?:\s*\*+)?)\s*(\w*Stack_([0-9a-f]+))\s*(?:\[\s*(\d+|0x[0-9a-fA-F]+)\s*\])?\s*;[ \t]*\n", re.M)
SIZE = {}
for _n, _ts in ((1, "undefined1 u8 s8 byte char bool uchar sbyte undefined"), (2, "undefined2 u16 s16 short ushort"),
                (4, "undefined4 u32 s32 int uint float f32 long ulong")):
    for _t in _ts.split():
        SIZE[_t] = _n


def stack_merge(text, taken_too=False):
    """scalar Ghidra stack slots lying inside a declared stack array become elements of that array (or None)"""
    head, body = _split(text)
    if not body:
        return None
    decls = []
    for m in SDECL.finditer(body):
        typ = re.sub(r"\s+", " ", m.group(2)).replace(" *", "*").strip()
        decls.append((int(m.group(4), 16), typ, m.group(3), int(m.group(5), 0) if m.group(5) else None, m))
    arrays = [d for d in decls if d[3]]
    edits, drop = [], []
    for off, typ, name, n, m in decls:
        if n is not None:
            continue
        ptr = typ.endswith("*")
        size = 4 if ptr else SIZE.get(typ.replace("const ", ""))
        if not size:
            continue
        if not taken_too and re.search(r"&\s*" + name + r"\b", body):
            continue
        for aoff, atyp, aname, an, am in arrays:
            asz = 4 if atyp.endswith("*") else SIZE.get(atyp.replace("const ", ""))
            d = aoff - off
            if not asz or d <= 0 or d + size > an * asz or (d % asz) % size:
                continue
            if atyp == typ:
                new = "%s[%d]" % (aname, d // asz)
            elif ptr or atyp.endswith("*") or size > asz and asz != 1:
                continue
            elif d % asz:
                new = "((%s *)&%s[%d])[%d]" % (typ, aname, d // asz, (d % asz) // size)
            else:
                new = "(*(%s *)&%s[%d])" % (typ, aname, d // asz)
            edits.append((name, new))
            drop.append(m)
            break
    if not edits:
        return None
    for m in sorted(drop, key=lambda m: -m.start()):
        body = body[:m.start()] + body[m.end():]
    for name, new in edits:
        body = re.sub(r"\b" + name + r"\b", new.replace("\\", "\\\\"), body)
    return head + body


def stack_grow(text):
    """an address-taken 4-byte integer scalar slot followed by contiguous scalar slots that are not address-taken
    (of other types too: stackarr takes same-type runs only) -> the head declared as an array over the run, the
    slots merged into it by stack_merge (or None)"""
    head, body = _split(text)
    if not body:
        return None
    decls = {}
    for m in SDECL.finditer(body):
        typ = re.sub(r"\s+", " ", m.group(2)).replace(" *", "*").strip()
        decls[int(m.group(4), 16)] = (typ, m.group(3), m.group(5), m)
    done = False
    for off in sorted(decls, reverse=True):
        typ, name, arr, m = decls[off]
        if arr or typ.endswith("*") or SIZE.get(typ) != 4 or typ in ("float", "f32"):
            continue
        if not re.search(r"&\s*" + name + r"\b(?!\s*\[)", body):
            continue
        end, k, mixed = off - 4, 0, False
        for o in sorted((o for o in decls if o < off), reverse=True):
            t2, n2, a2, _ = decls[o]
            sz = SIZE.get(t2)
            if a2 or not sz or t2.endswith("*") or end - o > 3 or o > end or re.search(r"&\s*" + n2 + r"\b", body):
                break
            end, k, mixed = o - sz, k + 1, mixed or t2 != typ
        n = (off - end + 3) // 4
        if not k or not mixed or n < 2:
            continue
        body = body[:m.start()] + "%s%s %s[%d];\n" % (m.group(1), typ, name, n) + body[m.end():]
        body = body[:m.start()] + re.sub(r"&\s*" + name + r"\b", "\x00", body[m.start():])
        a, b = m.start(), m.start() + len("%s%s %s[%d];\n" % (m.group(1), typ, name, n))
        body = body[:b] + re.sub(r"\b" + name + r"\b", name + "[0]", body[b:]).replace("\x00", name)
        done = True
        break                       # one object per variant: offsets of the rest are re-read by the next call
    if not done:
        return None
    return stack_merge(head + body)


def variants(text):
    head, body = _split(text)
    if not body:
        return []
    out, allr = [], []
    sa = stack_merge(text)
    if sa:
        out.append(("sa", sa))
    sx = stack_merge(text, True)
    if sx and sx != sa:
        out.append(("sx", sx))
    sg = stack_grow(text)
    if sg:
        out.append(("sg", sg))
    exts = [(m.group(1).strip(), m.group(2)) for m in EXT.finditer(head)]
    k = 0
    for typ, name in exts:
        r = _reads(body, name)
        if not r or k >= 6:
            continue
        new = "((%s)&%s)" % (typ, name)
        out.append(("ao%d" % k, head + _sub(body, r, new)))
        allr += [(a, b, new) for a, b in r]
        k += 1
    if k >= 2:
        b2 = body
        for a, b, new in sorted(allr, reverse=True):
            b2 = b2[:a] + new + b2[b:]
        out.append(("aoall", head + b2))
    k = 0
    for typ, name in exts:
        if k >= 4 or not (typ.endswith("*") or typ in INT32):
            continue
        r = _addrs(body, name)
        if not r:
            continue

        def new(old, name=name, typ=typ):
            m = re.match(r"\(\s*([A-Za-z_]\w*\s*\**)\s*\)", old)
            return "((%s)%s)" % (m.group(1), name) if m else "((%s *)%s)" % (typ, name)
        out.append(("de%d" % k, head + _sub(body, r, new)))
        k += 1
    return [(l, t) for l, t in out if t != text]


def shape(t):
    """operand-shape form of one instruction line"""
    t = ADDR.sub("A", t)
    t = NUM.sub("#N", t)
    t = VREG.sub("V", t)
    return REG.sub("R", t)


def claim_rows(lo, hi):
    """game-scope code.bin differ rows of the band (config/scope.tsv class game: the rows the ledger counts)"""
    rows = []
    scope = {r["where"] for r in csv.DictReader(open(HERE.parent.parent / "config" / "scope.tsv"), delimiter="\t")
             if r["class"] in WORK_CLASSES}
    for r in csv.DictReader(open(G6 / "cache" / "sweep" / "best.tsv"), delimiter="\t"):
        if ":" in r["where"] or r["status"] != "differ" or r["where"] not in scope:
            continue
        d = int(r["diffs"] or 0)
        if lo <= d <= hi:
            rows.append(r)
    return rows


def sample(rows, n, seed):
    """fixed-seed sample, stratified by diffs (sorted by diffs, one random row per equal slice)"""
    rows = sorted(rows, key=lambda r: (int(r["diffs"]), r["where"]))
    if len(rows) <= n:
        return rows
    rnd = random.Random(seed)
    out = []
    for k in range(n):
        a, b = k * len(rows) // n, (k + 1) * len(rows) // n
        out.append(rows[rnd.randrange(a, b)])
    return out


def sig_blocks(g, m):
    """[(signature, units, game raw lines, our raw lines)] of one function"""
    import difflib
    import farclass
    gl = [(i, x[0], x[1]) for i, x in enumerate(g)]
    ml = [(i, x[0], x[1]) for i, x in enumerate(m)]
    ops = difflib.SequenceMatcher(None, [x[2] for x in gl], [x[2] for x in ml], autojunk=False).get_opcodes()
    mg, mm = farclass.moved(ops, gl, ml)
    out = []
    for t, i1, i2, j1, j2 in ops:
        if t == "equal":
            continue
        G = [gl[i][1] for i in range(i1, i2) if i not in mg]
        M = [ml[j][1] for j in range(j1, j2) if j not in mm]
        if not (G or M):
            continue
        if len(G) > 4 or len(M) > 4:
            sig = "BIG -%d +%d" % (min(len(G), 9), min(len(M), 9))
        else:
            sig = " ; ".join(["-" + shape(x) for x in G] + ["+" + shape(x) for x in M])
        ctx = "[%s] ... [%s]" % (" ; ".join(x[1] for x in gl[max(0, i1 - 3):i1]), " ; ".join(x[1] for x in gl[i2:i2 + 3]))
        out.append((sig, max(len(G), len(M)), G + [ctx], M))
    return out


def mine(a):
    import bucketcause
    import farclass
    import poolsize
    t0 = time.time()
    rows = claim_rows(a.lo, a.hi)
    pick = sample(rows, a.n, a.seed)
    jobs = [(r["where"], r["path"]) for r in pick]
    n = a.jobs or poolsize.workers(150, share=0.25)
    res, err = {}, collections.Counter()
    with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork"), initializer=farclass._init) as ex:
        for w, g, m in ex.map(bucketcause.lines, jobs, chunksize=8):
            if g is None:
                err[m.split(":")[0]] += 1
            else:
                res[w] = (g, m)
    t1 = time.time()
    units, fns, exs = collections.Counter(), collections.defaultdict(set), collections.defaultdict(list)
    for w, (g, m) in res.items():
        for sig, u, G, M in sig_blocks(g, m):
            units[sig] += u
            fns[sig].add(w)
            if len(exs[sig]) < 4:
                exs[sig].append((w, G, M))
    print("k2 mine: claim rows %d, sample %d, disassembled %d (errors %s), pool %d, %.1f s disasm + %.1f s mining"
          % (len(rows), len(pick), len(res), dict(err), n, t1 - t0, time.time() - t1))
    if a.out:
        with open(a.out, "w") as f:
            f.write("\n".join(r["where"] for r in pick) + "\n")
    if a.ex:
        for sig in units:
            if a.ex in sig:
                print("==", sig, len(fns[sig]), units[sig])
                for w, G, M in exs[sig]:
                    print("  ", w, "| GAME:", " ; ".join(G), "| OURS:", " ; ".join(M))
        return
    print("%5s %5s %7s  %s" % ("rows", "words", "rowsXw", "signature"))
    for sig in sorted(units, key=lambda s: -len(fns[s]) * units[s])[:a.top]:
        print("%5d %5d %7d  %s   e.g. %s" % (len(fns[sig]), units[sig], len(fns[sig]) * units[sig], sig,
                                             " ".join(sorted(fns[sig])[:3])))


def judge(a):
    """words and aligned of every variant against its kept draft (both games, bestof's judge): the per-kind table"""
    import bestof
    t0 = time.time()
    c0 = sum(os.times()[:4])
    tab = bestof.table()
    scope = set()
    for r in csv.DictReader(open(HERE.parent.parent / "config" / "scope.tsv"), delimiter="\t"):
        if r["class"] in WORK_CLASSES:
            scope.add(r["where"])
    if a.file:
        pick = [tab[w] for w in Path(a.file).read_text().split() if w in tab]
    else:
        pick = sample(claim_rows(a.lo, a.hi), a.n, a.seed)
    pick = [r for r in pick if r["where"] in scope and r["status"] == "differ"]
    items, meta = [], []
    for r in pick:
        text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        m = re.search(r"^//! (\S+) (\S+)", text, re.M)
        if not m:
            continue
        for label, t in variants(text):
            items.append((r["where"], m.group(2), t))
            meta.append((r, label))
    got = bestof.judge_pool(items, ORIGIN, workers=a.jobs or None)
    kinds = collections.defaultdict(lambda: collections.Counter())
    per = collections.defaultdict(list)
    for (r, label), g in zip(meta, got):
        k = kinds[label[:2]]
        k["cand"] += 1
        if not g or g[1] not in ("differ", "match", "match?"):
            k["err"] += 1
            continue
        al = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
        w_n = 0 if g[1] != "differ" else int(g[2])
        w_o, a_o = int(r["diffs"]), bestof._al(r.get("aligned"))
        k["wbetter"] += w_n < w_o
        k["abetter"] += al is not None and a_o is not None and al < a_o
        if bestof.keeps(r, ORIGIN, g[1], g[2], al):
            k["keep"] += 1
            per[r["where"]].append((g[1], g[2], al, g + (al,)))
        if a.verbose:
            print("  %s %s words %s -> %s aligned %s -> %s" % (r["where"], label, w_o, w_n, a_o, al))
    rows, dw, da = [], 0, 0
    for w, cs in per.items():
        pk = bestof.pick_close(tab[w], cs, ORIGIN)
        if pk:
            rows.append(pk)
            dw += int(tab[w]["diffs"]) - (int(pk[2]) if pk[1] == "differ" else 0)
            da += (bestof._al(tab[w].get("aligned")) or 0) - (bestof._al(pk[-1]) or 0)
    print("k2 judge: %d rows in scope, %d with variants, %d candidates" % (len(pick), len({m[0]["where"] for m in meta}), len(items)))
    for kd, k in sorted(kinds.items()):
        print("  %-4s cand %4d err %3d words-better %3d aligned-better %3d rule-C keep %3d"
              % (kd, k["cand"], k["err"], k["wbetter"], k["abetter"], k["keep"]))
    print("rows better (rule C): %d of %d = %.1f%%; words %+d aligned %+d closer; wall %.1f s, CPU %.1f s"
          % (len(rows), len(pick), 100.0 * len(rows) / max(len(pick), 1), dw, da, time.time() - t0, sum(os.times()[:4]) - c0))
    if a.offer and rows:
        print("offered %d, kept %s" % (len(rows), bestof.offer(rows, ORIGIN)))


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("cmd", choices=["mine", "show", "judge"])
    ap.add_argument("file", nargs="?")
    ap.add_argument("--lo", type=int, default=17)
    ap.add_argument("--hi", type=int, default=40)
    ap.add_argument("--n", type=int, default=300)
    ap.add_argument("--seed", type=int, default=701)
    ap.add_argument("--top", type=int, default=40)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--ex", default="")
    ap.add_argument("--out", default="")
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--verbose", action="store_true")
    a = ap.parse_args()
    if a.cmd == "mine":
        mine(a)
    elif a.cmd == "judge":
        judge(a)
    else:
        import difflib
        text = Path(a.file).read_text()
        for label, t in variants(text):
            print("==", label)
            print("\n".join(l for l in difflib.unified_diff(text.split("\n"), t.split("\n"), lineterm="", n=0)
                            if l[:1] in "+-" and l[:3] not in ("+++", "---")))


if __name__ == "__main__":
    main()
