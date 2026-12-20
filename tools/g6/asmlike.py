#!/usr/bin/env python3
"""asmlike.py (g6t495): census of unmatched game rows whose game code has signatures armcc cannot emit
(hand-written assembly) or whose function extent looks wrong. CPU-only, reads each game function once.
usage: asmlike.py [--sample N] [--out farm/asmlike.tsv] [--jobs N]
Output columns: where words aligned signature confidence detail module"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, csv, struct, argparse, collections, os
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
BEST = f"{_G6_ROOT}/cache/sweep/best.tsv"
CALLEE = set(range(4, 12))
_img = {}


def regs_rw(ins, md):
    try:
        r, w = ins.regs_access()
    except Exception:
        return set(), set()
    return {md.reg_name(x) for x in r}, {md.reg_name(x) for x in w}


def num(name):
    if name in ("sp",): return 13
    if name in ("lr",): return 14
    if name in ("pc",): return 15
    if name in ("fp",): return 11
    if name in ("sl",): return 10
    if name in ("sb",): return 9
    if name in ("ip",): return 12
    if name.startswith("r") and name[1:].isdigit(): return int(name[1:])
    return None


def analyse(code, thumb, body, start):
    """list of (signature, confidence, detail) for one function's bytes (extent length len(code))."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_THUMB
    from capstone import arm as carm
    md = Cs(CS_ARCH_ARM, CS_MODE_THUMB if thumb else CS_MODE_ARM)
    md.detail = True
    md.skipdata = True
    out = []
    step = 2 if thumb else 4
    bodyb = min(body, len(code))
    ins = list(md.disasm(code[:bodyb], start))
    if not ins:
        return out, True
    # literal pool words: targets of pc-relative loads
    pool = set()
    for i in ins:
        if "[pc, #" in i.op_str and i.mnemonic.startswith(("ldr", "vldr")):
            try:
                off = int(i.op_str.split("#")[1].split("]")[0], 0)
                sign = -1 if "#-" in i.op_str else 1
                base = i.address + (8 if not thumb else 4)
                if thumb: base &= ~3
                pool.add(base + sign * abs(off))
                if i.mnemonic.startswith("vldr") and i.op_str.startswith("d"): pool.add(base + sign * abs(off) + 4)
            except Exception:
                pass
    # switch tables: words after "ldr pc,[pc,rX,lsl #2]" (and its default b) are data, not code
    tbl = set()
    for k, i in enumerate(ins):
        if i.mnemonic.startswith("ldr") and i.op_str.startswith("pc, [pc, r") and "lsl #2" in i.op_str:
            j = k + 1
            if j < len(ins) and ins[j].mnemonic == "b": j += 1
            while j < len(ins) and (ins[j].mnemonic.startswith(("andeq", "svc", "ldm", "stm", "b", "mov", "ldr", "add", "cmp", "sub", "str")) and j < k + 40):
                if ins[j].address in pool: break
                tbl.add(ins[j].address); j += 1
                if ins[j - 1].mnemonic in ("ldr",) and "pc" not in ins[j - 1].op_str: break
    pops = set(); popped_callee = set()
    for i in ins:
        if thumb and i.mnemonic == "adr" and "#" in i.op_str:
            try: pool.add(((i.address + 4) & ~3) + int(i.op_str.split("#")[1], 0))
            except Exception: pass
    pushed = set(); written = set(); first_read = []; seen_w = set()
    r12_live = False; r12_flag = False
    ldm_sp = []; pcjump = []; garbage = 0; decoded = set()
    code_ins = []
    for i in ins:
        if i.mnemonic.startswith("."):
            continue
        decoded.add(i.address)
        if i.address in pool or i.address in tbl:
            continue
        m = i.mnemonic; ops = i.op_str
        if m.startswith("svc") or ((m.startswith(("ldm", "stm")) and ops.rstrip().endswith("^"))) or m.startswith("andeq r0, r0") or ops.startswith("r0, r0, r0") and m.startswith("andeq"):
            garbage += 1
        code_ins.append(i)
        rd, wr = regs_rw(i, md)
        if m == "push" or (m.startswith("stmdb") and ops.startswith("sp!")) or (m.startswith("str") and ops.startswith(tuple(f"r{k}, [sp, #-4]!" for k in range(16)))):
            if m.startswith("str"):
                pushed.add(num(ops.split(",")[0]))
            else:
                for x in i.operands[(1 if m != "push" else 0):]:
                    if x.type == carm.ARM_OP_REG: pushed.add(num(md.reg_name(x.reg)))
            continue
        if m.startswith("pop") or (m.startswith("ldm") and ops.startswith("sp!")) or (m.startswith("ldr") and "[sp], #4" in ops):
            for x in i.operands[(1 if m.startswith("ldm") else 0):]:
                if x.type == carm.ARM_OP_REG and num(md.reg_name(x.reg)) in CALLEE: popped_callee.add(num(md.reg_name(x.reg)))
            if m.startswith("ldr"): popped_callee.add(num(ops.split(",")[0]))
            continue
        if m.startswith("ldm") and ops.startswith("sp,"):
            ldm_sp.append(f"{m} {ops}")
        for nm in wr:
            k = num(nm)
            if k in CALLEE: written.add(k); seen_w.add(k)
        for nm in rd:
            k = num(nm)
            if k in CALLEE and k not in seen_w and k not in pushed:
                first_read.append(k); seen_w.add(k)
        if m.startswith("mov") and ops.startswith("pc,") and not ops.startswith("pc, lr"):
            pcjump.append(f"{m} {ops}")
        if m.startswith("ldr") and ops.startswith("pc,") and "[pc" not in ops:
            pcjump.append(f"{m} {ops}")
        if m in ("bl", "blx") or (m.startswith("bl") and i.group(carm.ARM_GRP_CALL)):
            if r12_live: r12_live = "call"
        else:
            if "ip" in rd and r12_live == "call":
                r12_flag = True; r12_live = False
            if "ip" in wr: r12_live = True
            if m.startswith("b") and r12_live is True and not m.startswith(("bic", "bfi", "bfc")):
                r12_live = False
    popped_callee &= CALLEE
    nopro = sorted(popped_callee - pushed)
    unsaved = sorted(written - pushed)
    if unsaved:
        hi = (not pushed or len(unsaved) >= 3) and not thumb
        out.append(("callee_unsaved", "high" if hi else "med", "writes " + ",".join(f"r{k}" for k in unsaved) + " pushed=" + ",".join(f"r{k}" for k in sorted(pushed))))
    if first_read:
        fr = sorted(set(first_read))
        out.append(("reads_callee_in", "med" if len(fr) >= 2 else "low", "reads uninit " + ",".join(f"r{k}" for k in fr)))
    if nopro and not unsaved:
        out.append(("epilogue_no_prologue", "med", "pops " + ",".join(f"r{k}" for k in nopro) + " never pushed"))
    outside = [p for p in pool if not start <= p < start + len(code) and not start - 0x100000 > p]
    if outside:
        out.append(("pool_outside_extent", "med", f"{len(outside)//2 or 1} literal refs beyond extent"))
    if ldm_sp:
        out.append(("ldm_sp_nowb", "low", ldm_sp[0]))
    if pcjump:
        out.append(("pc_jump", "low", pcjump[0]))
    if r12_flag:
        out.append(("r12_across_call", "low", ""))
    # extent checks
    gap = 0; a = start
    while a < start + bodyb:
        if a not in decoded and a not in pool and a not in tbl: gap += 1
        a += step
    if gap + garbage >= 2 and garbage + gap >= 1:
        out.append(("data_in_body", "med" if gap + garbage >= 4 else "low", f"{gap} undecodable + {garbage} garbage unreferenced words"))
    term = True
    def is_term(i):
        m = i.mnemonic; o = i.op_str
        if i.cc not in (carm.ARM_CC_AL, 0) and not thumb: return False
        return (m.startswith("bx") and "lr" in o) or m == "pop" and "pc" in o or m.startswith("ldm") and "pc" in o \
            or m.startswith("ldr") and o.startswith("pc,") or m.startswith("mov") and o.startswith("pc,") \
            or m in ("b", "b.w") or (m.startswith("bx") and "lr" not in o) or m == "ldrlo" and False
    if code_ins:
        while len(code_ins) > 1 and (code_ins[-1].mnemonic in ('nop', 'mov') and code_ins[-1].op_str in ('r0, r0', 'r8, r8', '') or code_ins[-1].mnemonic.startswith('andeq')):
            code_ins.pop()
        t = max((k for k, i in enumerate(code_ins) if is_term(i)), default=-1)
        trailing = len(code_ins) - 1 - t
        if t < 0:
            term = False
            out.append(("no_terminator", "med", "no return/branch in body"))
        elif 1 <= trailing <= 3:
            term = False
            out.append(("ends_in_call" if code_ins[-1].mnemonic.startswith("bl") else "no_terminator", "low" if code_ins[-1].mnemonic.startswith("bl") else "med", f"{trailing} instrs after last return, ends {code_ins[-1].mnemonic} {code_ins[-1].op_str}"[:70]))
    tail = len(code) - bodyb
    if tail > 0:
        words = struct.unpack_from("<%dI" % (tail // 4), code, bodyb)
        unref = [w for k, w in enumerate(words) if (start + bodyb + 4 * k) not in pool and w]
        if len(unref) >= 4 and len(unref) * 2 >= len(words):
            out.append(("extent_tail_data", "low", f"{len(unref)}/{len(words)} unreferenced tail words"))
    return out, term


def work(args):
    module, rows = args
    import match, functable
    t = functable.table().get(module, {})
    want = {}
    for where, diffs, aligned in rows:
        want[match.split_where(where)[1]] = (where, diffs, aligned)
    res = []
    prev_end = None; prev_term = True
    image = None
    for start in sorted(t):
        e = t[start]
        if image is None:
            image = match.locate(next(iter(want.values()))[0])[0]
        end, body, mode = e[0], e[1], e[2]
        isprev_open = prev_end == start and not prev_term
        prev_end = end
        if e[3] == "data":
            prev_term = True
            continue
        try:
            ta = image.translate(start); tend = image.translate_end(end)
        except Exception:
            prev_term = True; continue
        n = tend - ta
        if not (0 < n < 0x100000):
            prev_term = True; continue
        code = image.bytes(ta, n)
        try:
            sigs, term = analyse(code, mode == "thumb", min(body, n), ta)
        except Exception as ex:
            sigs, term = [("analysis_error", "low", repr(ex)[:50])], True
        prev_term = term
        if start not in want:
            continue
        where, diffs, aligned = want[start]
        names = {x[0] for x in sigs}
        if isprev_open and names & {"callee_unsaved", "reads_callee_in", "epilogue_no_prologue"}:
            sigs = [x for x in sigs if x[0] not in ("callee_unsaved", "reads_callee_in", "epilogue_no_prologue")] + [("fragment_of_prev", "high", "previous symbol does not terminate and this has no prologue")]
        elif isprev_open:
            sigs = sigs + [("prev_open", "low", "previous symbol does not terminate")]
        for s_, c, d in sigs:
            res.append((where, diffs, aligned, s_, c, d, module, n // 4))
    return res


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--out", default=f"{_G6_REPO}/farm/asmlike.tsv")
    ap.add_argument("--jobs", type=int, default=0)
    a = ap.parse_args()
    import time; t0 = time.time()
    import match
    rows = [r for r in csv.DictReader(open(BEST), delimiter="\t") if r["status"] != "match"]
    if a.sample:
        import random; random.seed(1); rows = random.sample(rows, a.sample)
    by = collections.defaultdict(list)
    for r in rows:
        by[match.split_where(r["where"])[0]].append((r["where"], int(r["diffs"] or 0), int(r["aligned"] or 0)))
    jobs = a.jobs or min(len(os.sched_getaffinity(0)) or 4, 16)
    import multiprocessing as mp
    items = sorted(by.items(), key=lambda kv: -len(kv[1]))
    with mp.Pool(jobs) as p:
        outs = p.map(work, items, chunksize=1)
    res = [x for o in outs for x in o]
    res.sort(key=lambda x: (x[6], x[0]))
    Path(a.out).parent.mkdir(parents=True, exist_ok=True)
    with open(a.out, "w") as f:
        f.write("where\twords\taligned\tsignature\tconfidence\tdetail\tmodule\textent_words\n")
        for x in res:
            f.write("\t".join(map(str, x)) + "\n")
    print(f"{len(rows)} unmatched rows, {len(res)} signature hits, {time.time()-t0:.1f} s", file=sys.stderr)


if __name__ == "__main__":
    main()
