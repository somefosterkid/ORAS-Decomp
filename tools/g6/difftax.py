"""diff taxonomy of the near-miss best drafts: WHY each differs, by machine (g6t121).

  python3 -I tools/g6/difftax.py [--max-diffs 8] [--jobs N] [--limit N] [--out farm/difftax.tsv] [--rank farm/difftax_rank.tsv]

Rows: cache/sweep/best.tsv with status differ and 1..max-diffs differing words. Each best draft's object comes from the shared
object cache (objcache.build, a hit when it was judged), the code of ours and of the game is disassembled, pool words
(targets of pc-relative loads) are taken out, the two instruction lists are aligned (difflib; branch and pc-load
operands normalised) and every differing word gets a bucket:
  REG (same instruction, other registers), VFPREG, IMM (other constant), OFFSET (other load/store offset), STACK (sp
  adjust), SAVEREGS (push/pop list), COND:a->b (condition code, theirs->ours), WIDTH:a->b (load/store width/sign),
  BRPRED (branch vs predicated), OP:a->b (other opcode), CALL (other call target), SCHED (same instructions, other order),
  SCHED_REG (same, other order and registers), EXTRA:op (ours has one more), MISSING:op (ours lacks one),
  POOL_VALUE / POOL_ORDER / POOL_SIZE (literal pool), SIZE (other length, not otherwise explained), MODE:a->b (arm vs thumb code), SHORT/LONG (draft under half / over twice
the game's code size: a stub or a wrong function), UNEXPLAINED.
Output TSV: where size words buckets (BUCKET:n joined by ',') signature(sorted distinct coarse buckets); the rank table
counts, per bucket, the functions where it is the only difference and the bytes of those.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import difflib
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
os.environ.setdefault("MATCH_VERSION", "as-rev2")
G6_ROOT = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))

CONDS = "eq ne cs hs cc lo mi pl vs vc hi ls ge lt gt le".split()
KNOWN = set("""mov mvn add sub rsb adc sbc rsc and orr eor bic cmp cmn tst teq mul mla mls umull smull umlal smlal ldr ldrb ldrh ldrsb ldrsh
ldrd str strb strh strd ldm stm ldmia ldmib ldmda ldmdb stmia stmib stmda stmdb push pop b bl bx blx clz sxtb sxth uxtb uxth ubfx
sbfx bfi bfc rev rev16 revsh smulbb smulbt smultb smultt smlabb smlabt smlatb smlatt smulwb smulwt smmul smmla uxtab sxtab uxtah sxtah
ldrex strex swp swpb nop svc bkpt pld mrs msr cpsid cpsie vldr vstr vmov vadd vsub vmul vdiv vcmp vcmpe vcvt vcvtr vmrs vmsr vsqrt vabs
vneg vmla vmls vnmla vnmls vnmul vldmia vstmia vldmdb vstmdb vpush vpop movw movt umaal ssat usat pkhbt pkhtb sel""".split())
LDST = {"ldr", "ldrb", "ldrh", "ldrsb", "ldrsh", "ldrd", "str", "strb", "strh", "strd"}
REGRX = re.compile(r"\b(r1[0-5]|r[0-9]|sb|sl|fp|ip|sp|lr|pc)\b")
VREGRX = re.compile(r"\b[dsq][0-9]{1,2}\b")
NUMRX = re.compile(r"#-?(?:0x[0-9a-fA-F]+|\d+)|\b0x[0-9a-fA-F]+\b")


def split_mn(mn):
    """(base, cond) of a capstone mnemonic."""
    if mn in KNOWN:
        return mn, "al"
    if len(mn) > 2 and mn[-2:] in CONDS:
        b = mn[:-2]
        if b in KNOWN or (b.endswith("s") and b[:-1] in KNOWN):
            return b, mn[-2:]
    if mn.endswith("s") and mn[:-1] in KNOWN:
        return mn, "al"
    if mn.startswith("v") and "." in mn:           # vadd.f32, vcvt.s32.f32, vldr
        h, _, t = mn.partition(".")
        b, c = split_mn(h)
        return b + "." + t, c
    return mn, "al"


def parse(t):
    mn, _, ops = t.partition(" ")
    b, c = split_mn(mn)
    return b, c, ops.strip()


def pool_offsets(words, dis, thumb):
    """offsets of literal-pool words: targets of pc-relative loads."""
    out = set()
    for off, t in dis.items():
        if t.startswith(("ldr ", "ldr.w ")) or t.split(" ")[0].startswith("ldr") or t.startswith("vldr"):
            m = re.search(r"\[pc(?:, #(-?(?:0x[0-9a-f]+|\d+)))?\]", t)
            if m:
                imm = int(m.group(1), 0) if m.group(1) else 0
                base = (off + 8) if not thumb else ((off + 4) & ~3)
                out.add(base + imm)
                if t.startswith("vldr") or "ldrd" in t:
                    out.add(base + imm + 4)
    return out


def norm(t):
    mn, _, ops = t.partition(" ")
    if re.match(r"^(b|bl|blx|bx)(" + "|".join(CONDS) + r")?$", mn) and "#" in ops:
        return mn + " L"
    if re.search(r"\[pc(, #-?(?:0x[0-9a-f]+|\d+))?\]", ops):
        return REGRX.sub("R", mn) + " " + re.sub(r"\[pc[^\]]*\]", "[pc]", ops)
    return t


def regnorm(t):
    return VREGRX.sub("V", REGRX.sub("R", t))


def coarse(label):
    return label.split(":")[0]


_REGDET = collections.Counter()


def classify_pair(a, b, bad_call):
    """a = the game's instruction text, b = ours."""
    ba, ca, oa = parse(a)
    bb, cb, ob = parse(b)
    if ba == bb and ca == cb:
        if ba in ("push", "pop", "vpush", "vpop"):
            return "SAVEREGS"
        if ba in ("bl", "blx", "b") and bad_call:
            return "CALL"
        if ba in ("sub", "add") and "sp" in oa.split(",")[0] and "sp" in ob.split(",")[0] and oa.split(",")[:2] == ob.split(",")[:2] \
                and NUMRX.sub("N", oa) == NUMRX.sub("N", ob):
            return "STACK"
        if regnorm(oa) == regnorm(ob):
            for x, y in zip(REGRX.findall(oa) + VREGRX.findall(oa), REGRX.findall(ob) + VREGRX.findall(ob)):
                if x != y:
                    _REGDET[f"{x}>{y}"] += 1
            return "VFPREG" if ba.startswith("v") and VREGRX.search(oa) else "REG"
        if NUMRX.sub("N", regnorm(oa)) == NUMRX.sub("N", regnorm(ob)):
            if ba in LDST or ba.startswith(("vldr", "vstr")):
                return "OFFSET"
            if ba in ("sub", "add") and "sp" in oa.split(",")[0]:
                return "STACK"
            return "IMM"
        if ba.startswith("v") and VREGRX.sub("V", oa) == VREGRX.sub("V", ob):
            return "VFPREG"
        return "OPERANDS"
    if ba == bb:
        if ba in ("b", "bl"):
            return f"COND:{ca}->{cb}"
        return f"COND:{ca}->{cb}"
    if ba in LDST and bb in LDST:
        return f"WIDTH:{ba}->{bb}"
    if (ba == "b" and cb != "al" and bb not in ("b", "bl", "bx")) or (bb == "b" and ca != "al" and ba not in ("b", "bl", "bx")):
        return "BRPRED"
    if ba in ("b", "bx", "bl") and bb in ("b", "bx", "bl"):
        return f"OP:{ba}->{bb}"
    return f"OP:{ba}->{bb}"


def analyze_codes(tcode, mcode, tdis, mdis, thumb, diffoffs, sizebad):
    """buckets Counter from two code blobs and their disassemblies."""
    step = 2 if thumb else 4
    tp, mp = pool_offsets(tcode, tdis, thumb), pool_offsets(mcode, mdis, thumb)
    tlist = [(o, norm(t)) for o, t in sorted(tdis.items()) if o not in tp]
    mlist = [(o, norm(t)) for o, t in sorted(mdis.items()) if o not in mp]
    bk = collections.Counter()
    _REGDET.clear()
    # pool
    def word(code, o):
        return int.from_bytes(code[o:o + 4], "little") if o + 4 <= len(code) else -1
    tv = [word(tcode, o) for o in sorted(tp)]
    mv = [word(mcode, o) for o in sorted(mp)]
    if len(tv) != len(mv):
        bk["POOL_SIZE"] += abs(len(tv) - len(mv)) or 1
    else:
        tv2 = [x for x, y in zip(tv, mv) if y != 0]
        mv2 = [y for y in mv if y != 0]
        if sorted(tv2) != sorted(mv2):
            bk["POOL_VALUE"] += sum((collections.Counter(tv2) - collections.Counter(mv2)).values())
        elif tv2 != mv2:
            bk["POOL_ORDER"] += 1
    ta, mb = [t for _, t in tlist], [t for _, t in mlist]
    sm = difflib.SequenceMatcher(None, ta, mb, autojunk=False)
    missing, extra = [], []
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag == "equal":
            for (oa, a), (ob, b) in zip(tlist[i1:i2], mlist[j1:j2]):
                if a.startswith(("bl", "b ", "bx")) and oa == ob and oa in diffoffs:
                    bk["CALL"] += 1
            continue
        A, B = tlist[i1:i2], mlist[j1:j2]
        if tag == "delete":
            missing += [t for _, t in A]
            continue
        if tag == "insert":
            extra += [t for _, t in B]
            continue
        if len(A) == len(B):
            for (oa, a), (ob, b) in zip(A, B):
                if sorted(x for _, x in A) == sorted(x for _, x in B) and len(A) > 1:
                    bk["SCHED"] += 1
                    break
                bk[classify_pair(a, b, oa in diffoffs or ob in diffoffs)] += 1
            continue
        ca, cb = collections.Counter(x for _, x in A), collections.Counter(x for _, x in B)
        if not (ca - cb) and not (cb - ca):
            bk["SCHED"] += len(A)
            continue
        ra, rb = collections.Counter(regnorm(x) for _, x in A), collections.Counter(regnorm(x) for _, x in B)
        if not (ra - rb) and not (rb - ra):
            bk["SCHED_REG"] += len(A)
            continue
        ra_, rb_ = list((ca - cb).elements()), list((cb - ca).elements())
        if len(ra_) == len(rb_):
            for a, b in zip(ra_, rb_):
                bk[classify_pair(a, b, False)] += 1
        else:
            missing += ra_
            extra += rb_
    # moved instructions: the same text missing in one place and extra in another
    cm, ce = collections.Counter(missing), collections.Counter(extra)
    both = cm & ce
    if both:
        bk["SCHED"] += sum(both.values())
        missing = list((cm - both).elements())
        extra = list((ce - both).elements())
    cm, ce = collections.Counter(regnorm(x) for x in missing), collections.Counter(regnorm(x) for x in extra)
    both = cm & ce
    if both:
        bk["SCHED_REG"] += sum(both.values())
        used = collections.Counter(both)
        nm, ne = [], []
        for x in missing:
            r = regnorm(x)
            if used[r] > 0:
                used[r] -= 1
            else:
                nm.append(x)
        used = collections.Counter(both)
        for x in extra:
            r = regnorm(x)
            if used[r] > 0:
                used[r] -= 1
            else:
                ne.append(x)
        missing, extra = nm, ne
    for x in missing:
        bk[f"MISSING:{parse(x)[0]}"] += 1
    for x in extra:
        bk[f"EXTRA:{parse(x)[0]}"] += 1
    for k, v in _REGDET.items():
        bk["~" + k] = v
    if not any(not k.startswith("~") for k in bk):
        for o in sorted(diffoffs):
            if o in tp:
                bk["POOL_VALUE"] += 1
            elif o in tdis and tdis[o].startswith("bl"):
                bk["CALL"] += 1
            else:
                bk["UNEXPLAINED"] += 1
        if not bk and sizebad:
            bk["SIZE"] += 1
    return bk


_STATE = {}


def pair(where, source, objpath):
    """(image, addr, main, our code, relocs, thumb, the game's code of our length, judge findings) of one draft object"""
    import match
    match.set_marks(source)
    sym = match.marker_symbol(source, where)
    image, addr, main = match.locate(where)
    obj = match.Object(Path(objpath))
    func = obj.function(sym, f"{main:08X}")
    code, relocs, thumb = obj.body(func)
    tcode = image.bytes(addr, len(code))
    found = match.mode_check(image, main, thumb) + (match.compare_thumb if thumb else match.compare)(image, addr, code, relocs, obj) \
        + match.size_check(image, addr, len(code), main)
    return image, addr, main, code, relocs, thumb, tcode, found


def work(job):
    where, source, objpath = job
    import match
    try:
        image, addr, main, code, relocs, thumb, tcode, found = pair(where, source, objpath)
        diffoffs = {f[0] for f in found if f[1] == "diff" and isinstance(f[0], int)}
        sizebad = any(f[1] == "diff" and not isinstance(f[0], int) for f in found)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = match.functable.table().get(module, {}).get(main)
        if entry is not None and entry[2] != ("thumb" if thumb else "arm"):
            return where, entry[1], {f"MODE:{entry[2]}->{'thumb' if thumb else 'arm'}": 1}, None
        if entry is not None:
            tlen = image.translate_end(entry[0]) - addr
            if 0 < tlen < 1 << 16 and tlen != len(code):
                tcode = image.bytes(addr, tlen)
        if entry is not None and len(code) < entry[1] // 2 and entry[1] - len(code) >= 16:
            return where, entry[1], {"SHORT": 1}, None      # a stub: the draft is under half of the game's code
        if entry is not None and len(code) > entry[1] * 2 and len(code) - entry[1] >= 16:
            return where, entry[1], {"LONG": 1}, None
        tdis, mdis = match.disasm(tcode, addr, thumb), match.disasm(code, addr, thumb)
        bk = analyze_codes(tcode, code, tdis, mdis, thumb, diffoffs, sizebad)
        return where, (entry[1] if entry is not None else len(code)), dict(bk), None
    except BaseException as e:   # noqa
        return where, 0, {}, f"{type(e).__name__}: {e}"[:120]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--best", default=str(G6_ROOT / "cache/sweep/best.tsv"))
    ap.add_argument("--max-diffs", type=int, default=8)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--out", default=str(G6_ROOT / "farm/difftax.tsv"))
    ap.add_argument("--rank", default=str(G6_ROOT / "farm/difftax_rank.tsv"))
    a = ap.parse_args()
    t0 = time.time()
    rows = []
    for l in open(a.best, encoding="utf-8").read().splitlines()[1:]:
        f = l.split("\t")
        if f[2] == "differ" and 1 <= int(f[3]) <= a.max_diffs:
            rows.append((f[0], int(f[3]), int(f[4]), f[6]))
    if a.limit:
        rows = rows[:a.limit]
    import objcache
    res = objcache.build([r[3] for r in rows], log=False)
    t1 = time.time()
    jobs = [(w, p, str(res[p][0])) for w, d, s, p in rows if res.get(p) and res[p][0] is not None]
    print(f"{len(rows)} rows, {len(jobs)} objects ({t1 - t0:.1f} s)", file=sys.stderr)
    n = a.jobs or len(os.sched_getaffinity(0))
    from multiprocessing import Pool
    out = {}
    errs = 0
    with Pool(n) as pool:
        for where, size, bk, err in pool.imap_unordered(work, jobs, chunksize=8):
            out[where] = (size, bk, err)
            errs += bool(err)
    print(f"analysed {len(out)} ({errs} errors) in {time.time() - t1:.1f} s", file=sys.stderr)
    Path(a.out).parent.mkdir(parents=True, exist_ok=True)
    only = collections.defaultdict(lambda: [0, 0, 0])
    anyc = collections.Counter()
    sig_count = collections.Counter()
    with open(a.out, "w", encoding="utf-8") as fo:
        fo.write("where\tsize\twords\tbuckets\tsignature\tregmoves(game>ours)\n")
        for w, d, s, p in rows:
            if w not in out:
                continue
            size, bk, err = out[w]
            if err:
                fo.write(f"{w}\t{s}\t{d}\tERROR {err}\tERROR\n")
                continue
            det = ",".join(f"{k[1:]}:{v}" for k, v in sorted(bk.items()) if k[0] == "~")
            bk = {k: v for k, v in bk.items() if k[0] != "~"}
            sig = ",".join(sorted({coarse(k) for k in bk})) or "NONE"
            fo.write(f"{w}\t{size}\t{d}\t{','.join(f'{k}:{v}' for k, v in sorted(bk.items()))}\t{sig}\t{det}\n")
            sig_count[sig] += 1
            for k in bk:
                anyc[k] += 1
            if len(bk) == 1:
                k = next(iter(bk))
                only[k][0] += 1
                only[k][1] += size
                only[k][2] += d
    with open(a.rank, "w", encoding="utf-8") as fo:
        fo.write("bucket\tonly_functions\tonly_bytes\tonly_words\tany_functions\n")
        for k, (nf, nb, nw) in sorted(only.items(), key=lambda kv: -kv[1][1]):
            fo.write(f"{k}\t{nf}\t{nb}\t{nw}\t{anyc[k]}\n")
        fo.write("#signatures\n")
        for s, c in sig_count.most_common(60):
            fo.write(f"{s}\t{c}\n")
    print(f"done in {time.time() - t0:.1f} s", file=sys.stderr)


if __name__ == "__main__":
    main()
