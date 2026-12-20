"""why the very-far (red) functions stay far: one main cause per function (g6t284).

  python3 -I tools/g6/vfartax.py [--sample FILE] [--limit N] [--min 41] [--out $G6_ROOT/farm/vfartax.tsv] [--show N]

red = closeness.py's VFAR: game scope, unmatched, best distance > 40 words or no compiling draft.
Inputs parsed once: farm/closeness_seen_words2.json, config/scope.tsv, matched.csv, cache/sweep/best.tsv,
cache/sweep/verdicts.tsv; objects from the shared object cache (hits when judged); game/ours disassembled through
fartriage.work (difftax buckets in full, not the top 6 fartriage keeps).
The judge's word count is positional: one instruction shifted, or two registers swapped, and every later word
differs. So per draft we split the aligned difftax buckets into regsched words (REG, SCHED, SCHED_REG, VFPREG,
OPERANDS, POOL_ORDER: same instructions, other registers/order) and structural words (all the rest) and give the
main cause, first rule that applies:
  nodraft:<why> / error:<armcc class> / unconverted:<why>   no compiling draft (errors grouped by cause family)
  bounds      draft under half / over twice the game's size (stub or wrong function boundaries)
  switch      jump table on one side only
  inline      call count differs and ours is longer with fewer calls, or shorter with more (helper (not) inlined)
  calls       other call count / call targets (prototypes, dropped or extra calls)
  float       VFP words >= 40% of the structural words
  regsched    structural words <= 10: only register allocation / instruction order is off
  flow        branches + compares >= 30% of the structural words, or loop count differs (control-flow shape)
  fields      loads/stores (offset, width, missing/extra ldr/str) >= 40% of the structural words (types/fields)
  frame       push/pop/sp words >= 20%
  other
TSV: where size words cause sub struct regsched buckets origin draft_tags (M2C_FIELD, rawoff, vcall, goto, float).
g6t287 orange: --min 11 --max 40 takes the 11-40-word band; columns fine/fineparts (fine()) give the main remaining
diff by the brief's classes (regalloc, sched, signwidth, loop/flow, structcopy, inline/emptycall, proto, const,
stack, vfp, copies, fields, arith; saveregs/pool/sched are consequences) plus ~frame g/m and ~copies g/m (the game's
vs our frame size and register-copy count). 4,167 orange fns in 24-66 s (cold objects), 58 MB.
"""
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import collections
import json
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import fartriage as FT  # noqa: E402
from closeness import canon, tsv  # noqa: E402

G6 = FT.G6
ROOT = FT.ROOT
REGISH = {"REG", "SCHED", "SCHED_REG", "VFPREG", "OPERANDS", "POOL_ORDER"}
BR = re.compile(r"^(?:b|bx|cmp|cmn|tst|teq|it\w*|cbz|cbnz)$|^b(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)$")
MEM = re.compile(r"^(?:ldr|str|ldm|stm)\w*$")
ERRFAM = [("types", ("#167", "#513", "#75", "#852", "#42", "#109", "#848", "#847", "#153", "#171", "#142", "#120", "#135")),
          ("undefined", ("#20 ", "#40 ")), ("protos", ("#165", "#140")), ("switch", ("#122", "#121", "#2706"))]


def errfam(why):
    for fam, keys in ERRFAM:
        if any(why.startswith(k) for k in keys):
            return fam
    return "other"


def tags(path):
    """draft-text flags: what a reader of the draft sees first"""
    try:
        t = Path(path).read_text(encoding="utf-8", errors="replace")
    except OSError:
        return ""
    body = t[t.rfind("//!"):] if "//!" in t else t
    out = []
    n = body.count("M2C_FIELD(")
    if n:
        out.append(f"m2cfield{n}")
    n = len(re.findall(r"\*\s*\(\s*\w+\s*\*+\s*\)\s*\(\s*\(?\s*(?:s8|u8|char|int|u32|s32|undefined\d?)\s*\*?\s*\)?\s*\w+\s*\+\s*(?:0x)?[0-9A-Fa-f]+", body))
    if n:
        out.append(f"rawoff{n}")
    n = len(re.findall(r"\(\*\*?\s*\(\s*\w+\s*\*\*+\s*\)|->vt\w*\s*\[|\bvf\w*\)\s*\(|\(\*\(\w+\s*\*\*\)\s*\(\*\(", body))
    if n:
        out.append(f"vcall{n}")
    n = len(re.findall(r"\bgoto\b", body))
    if n:
        out.append(f"goto{n}")
    if re.search(r"\b(?:float|f32|double)\b", body):
        out.append("float")
    if "switch" in body:
        out.append("switch")
    return ",".join(out)


RX = re.compile(r"\b(?:r\d+|ip|lr|sp|fp|sl|sb|s\d+|d\d+)\b")
BX = re.compile(r"^(b\w*|cb\w*)\s+#0x[0-9a-f]+")
PX = re.compile(r"\[pc, #0x[0-9a-f]+\]")


def _norm(t):
    """an instruction with registers, branch targets and pool offsets taken out (alignment key)"""
    return PX.sub("[pc]", BX.sub(r"\1 L", RX.sub("R", t)))


def work(job):
    """fartriage.work + the game's linker NOPs (mov r0, r0: a call to an empty function) and the aligned edit
    count (difflib over register-free instructions: the distance a fix of the source has to cover)"""
    where, source, objpath = job
    r = FT.work(job)
    nops = aligned = -1
    shape = fn = None
    try:
        import difflib
        import match
        import functable
        import difftax
        image, addr, main = match.locate(where)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr if entry else 0
        gcode = image.bytes(addr, tlen) if 0 < tlen < 1 << 16 else b""
        nops = sum(1 for o in range(0, len(gcode) - 3, 4) if gcode[o:o + 4] == b"\x00\x00\xa0\xe1")
        if objpath and gcode:
            _, _, _, code, _, thumb, _, _ = difftax.pair(where, source, objpath)
            gd = match.disasm(gcode, addr, thumb)
            md = match.disasm(code, addr, thumb)
            sm = difflib.SequenceMatcher(None, [_norm(gd[o]) for o in sorted(gd)], [_norm(md[o]) for o in sorted(md)], autojunk=False)
            aligned = sum(max(i2 - i1, j2 - j1) for t, i1, i2, j1, j2 in sm.get_opcodes() if t != "equal")
            shape = (_shape(gd, addr, len(gcode), False), _shape(md, addr, len(code), True))
            gl, ml = [gd[o] for o in sorted(gd)], [md[o] for o in sorted(md)]
            fn = fine(gl, ml, [_norm(x) for x in gl], [_norm(x) for x in ml])
    except BaseException:  # noqa
        pass
    return r + (nops, aligned, shape, fn)


SIGNPAIRS = [{"ldrsh", "ldrh"}, {"ldrsb", "ldrb"}, {"sxth", "uxth"}, {"sxtb", "uxtb"}, {"asr", "lsr"}, {"blt", "blo"},
             {"bge", "bhs"}, {"bgt", "bhi"}, {"ble", "bls"}, {"movlt", "movlo"}, {"movge", "movhs"}, {"movgt", "movhi"},
             {"movle", "movls"}, {"strh", "str"}, {"strb", "str"}, {"ldrh", "ldr"}, {"ldrb", "ldr"}, {"uxth", "mov"},
             {"uxtb", "and"}, {"sxth", "mov"}, {"sxtb", "mov"}]
EXT = {"sxth", "uxth", "sxtb", "uxtb"}
POOLW = re.compile(r"^(?:and|mul|rsb|sub|eor|adc|sbc|rsc|orr|bic|mla)s?eq$|^(?:stc|ldc|cdp|mcr|mrc|svc|udf)")


def _bk(t):
    """fine category of one differing instruction (raw disassembly text)"""
    o = t.split(" ", 1)[0]
    if o.startswith("v"):
        return "vfp"
    if o in ("bl", "blx"):
        return "call"
    if o == "nop" or t == "mov r0, r0":
        return "emptycall"      # the linker's NOP for a call of an empty function: ours lacks (or has) the call
    if o.startswith(("ldm", "stm", "ldrd", "strd")) and not o.startswith(("ldmia sp", "stmdb sp")) and "sp!" not in t:
        return "structcopy"
    if o.startswith(("push", "pop")) or (o.startswith(("ldm", "stm")) and "sp" in t):
        return "saveregs"
    if ", sp" in t or "[sp" in t:
        return "stack"
    if BR.match(o):
        return "flow"
    if "[pc" in t or o.startswith(("mov", "mvn")) and "#" in t:
        return "const"
    if o in ("mov", "cpy") and t.count(",") == 1:
        return "copies"         # register copies: a value kept in another register (inline boundary / extra local)
    if o in EXT or o.startswith(("ldrs", "ldrh", "ldrb", "strh", "strb")):
        return "signwidth"
    if POOLW.match(o):
        return "pool"
    if o.startswith(("ldr", "str")):
        return "fields"         # other offset / addressing mode of a load or store: member layout or types
    return "arith"


def _pooltail(gl):
    """index after the last return / unconditional branch: armcc puts the literal pool there"""
    for i in range(len(gl) - 1, -1, -1):
        t = gl[i]
        if t.startswith("bx lr") or (t.startswith(("pop", "ldm")) and "pc}" in t) or re.match(r"^b\s+#", t):
            return i + 1
    return len(gl)


def fine(gl, ml, ng, nm):
    """g6t287 orange classifier: (main cause, {cause: edits}) of one compiling draft from the game's and our
    instruction lists (raw gl/ml, register-free ng/nm). regalloc = identical once registers are dropped;
    sched = same instruction multiset in another order; else the differing blocks of a register-free alignment
    are sorted into causes (moved instructions -> sched, sign/width opcode pairs, ldm/stm copies, bl count ->
    inline else proto, push/pop/sp -> stack, branches/compares -> loop/flow, pool loads/immediates -> const, vfp)"""
    import difflib
    if ng == nm:
        return "regalloc", {}
    if sorted(ng) == sorted(nm):
        return "sched", {}
    sm = difflib.SequenceMatcher(None, ng, nm, autojunk=False)
    dele, ins = collections.Counter(), collections.Counter()
    blocks = [b for b in sm.get_opcodes() if b[0] != "equal"]
    for t, i1, i2, j1, j2 in blocks:
        dele.update(ng[i1:i2])
        ins.update(nm[j1:j2])
    moved = dele & ins
    c = collections.Counter()
    c["sched"] = sum(moved.values())
    left_d, left_i = dele - moved, ins - moved
    gpool, mpool = _pooltail(gl), _pooltail(ml)
    gcalls = sum(1 for t in gl if t.split(" ", 1)[0] in ("bl", "blx"))
    mcalls = sum(1 for t in ml if t.split(" ", 1)[0] in ("bl", "blx"))
    for t, i1, i2, j1, j2 in blocks:
        gops = [gl[i] if i < gpool else "POOL" for i in range(i1, i2) if left_d[ng[i]] > 0]
        mops = [ml[j] if j < mpool else "POOL" for j in range(j1, j2) if left_i[nm[j]] > 0]
        for i in range(i1, i2):
            if left_d[ng[i]] > 0:
                left_d[ng[i]] -= 1
        for j in range(j1, j2):
            if left_i[nm[j]] > 0:
                left_i[nm[j]] -= 1
        c["pool"] += max(gops.count("POOL"), mops.count("POOL"))
        gops = [x for x in gops if x != "POOL"]
        mops = [x for x in mops if x != "POOL"]
        go = {x.split(" ", 1)[0] for x in gops}
        mo = {x.split(" ", 1)[0] for x in mops}
        n = max(len(gops), len(mops))
        if not n:
            continue
        if any({a, b} in SIGNPAIRS for a in go for b in mo) or (go | mo) & EXT and not (go & mo & EXT):
            c["signwidth"] += n
            continue
        for x in gops + mops:
            k = _bk(x)
            if k == "call":
                k = "inline" if gcalls != mcalls else "proto"
            if k == "flow" and any(_bk(y) == "flow" for y in gops) != any(_bk(y) == "flow" for y in mops):
                k = "loop"
            c[k] += 1 if len(gops + mops) <= n else n / len(gops + mops)
    c = collections.Counter({k: round(v) for k, v in c.items() if round(v)})
    fr = [next((int(x.rsplit("#", 1)[1], 0) for x in L if x.startswith("sub sp, sp, #")), 0) for L in (gl, ml)]
    cp = [sum(1 for x in L if x.startswith("mov ") and x.count(",") == 1 and "#" not in x) for L in (gl, ml)]
    c["~frame"] = f"g{fr[0]}/m{fr[1]}" if fr[0] != fr[1] else 0
    c["~copies"] = f"g{cp[0]}/m{cp[1]}" if cp[0] != cp[1] else 0
    c = collections.Counter({k: v for k, v in c.items() if v})
    cause = {k: v for k, v in c.items() if k not in ("saveregs", "pool", "sched") and k[0] != "~"}   # consequences, not causes
    rest = {k: v for k, v in c.items() if k[0] != "~"}
    main = max(cause.items(), key=lambda kv: kv[1])[0] if cause else max(rest.items(), key=lambda kv: kv[1])[0] if rest else "other"
    return main, dict(c)


TB = re.compile(r"^b(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)?\s+#0x([0-9a-f]+)$")


def _shape(dis, addr, size, ours):
    """(tail calls, return points, r0-r3 pushed) of one disassembly: a b out of the function (ours: an unresolved
    b, which the object encodes as a branch to itself) is a tail call; pop {..pc} / bx lr are returns"""
    tails = rets = 0
    for o, t in dis.items():
        m = TB.match(t)
        if m:
            x = int(m.group(1), 16)
            if not addr <= x < addr + size or (ours and x == addr + o):
                tails += 1
        elif (t.startswith("pop") and "pc}" in t) or t.startswith("bx lr") or t.startswith("ldm") and "pc}" in t:
            rets += 1
    first = dis.get(0, "")
    return tails, rets, int(first.startswith("push {r0, r1, r2, r3"))


def cause(dom, g, m, bk, nops=0, shape=None):
    """(main cause, sub, structural words, regsched words) of one compiling far draft"""
    if shape and shape[0][2] and not shape[1][2]:
        return "proto", "stackargs", 0, 0      # the game spills r0-r3 (variadic or an address taken of a parameter)
    if shape and shape[0][0] != shape[1][0]:
        return "calls", f"tail g{shape[0][0]}/m{shape[1][0]}", 0, 0
    if "SHORT" in bk or "LONG" in bk:
        return "bounds", "short" if "SHORT" in bk else "long", 0, 0
    if any(k.startswith("MODE") for k in bk):
        return "bounds", "mode", 0, 0
    rs = sum(v for k, v in bk.items() if k in REGISH)
    st = {k: v for k, v in bk.items() if k not in REGISH}
    s = sum(st.values())
    if g[2] != m[2]:
        return "switch", "game" if g[2] else "ours", s, rs
    if g[0] + max(nops, 0) == m[0] and m[0] != g[0]:
        pass        # the game's extra NOPs are linker-removed calls of empty functions: the judge takes them, not a cause
    elif g[0] != m[0]:
        if dom in ("inlined", "not-inlined"):       # fartriage: ours fewer calls and longer / more calls and shorter
            return "inline", f"g{g[0]}/m{m[0]}", s, rs
        return "calls", f"g{g[0]}/m{m[0]}", s, rs
    if bk.get("CALL", 0) >= 2:
        return "calls", "target", s, rs

    def op(k):
        return k.split(":", 1)[1].split("->")[-1] if ":" in k else ""
    fl = sum(v for k, v in st.items() if ":" in k and any(x.startswith("v") for x in k.split(":", 1)[1].split("->")))
    if s and fl * 10 >= s * 4:
        return "float", "", s, rs
    if s <= 10:
        return "regsched", "", s, rs
    br = sum(v for k, v in st.items() if BR.match(op(k)) or k in ("COND", "BRPRED"))
    if g[1] != m[1]:
        return "flow", "loops", s, rs
    if br * 10 >= s * 3:
        return "flow", "branches", s, rs
    mem = sum(v for k, v in st.items() if MEM.match(op(k)) or k in ("OFFSET", "WIDTH") or k.startswith("WIDTH"))
    if mem * 10 >= s * 4:
        return "fields", "", s, rs
    fr = sum(v for k, v in st.items() if k in ("STACK", "SAVEREGS") or op(k) in ("push", "pop"))
    if fr * 10 >= s * 2:
        return "frame", "", s, rs
    return "other", "", s, rs


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--sample", help="file: one where per line (first column); default every red function")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--min", type=int, default=41, help="red = best distance >= this (default 41)")
    ap.add_argument("--max", type=int, default=1 << 30, help="and <= this (g6t287: --min 11 --max 40 = orange)")
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--out", default=str(G6 / "farm/vfartax.tsv"))
    a = ap.parse_args()
    T = [time.time()]

    def step(name):
        T.append(time.time())
        print(f"{name}: {T[-1] - T[-2]:.1f} s", file=sys.stderr)
    seen = json.loads((G6 / "farm/closeness_seen_words2.json").read_text())
    import csv
    matched = set()
    for v in ("as-rev2", "or-rev2"):
        matched |= {canon(r["where"]) for r in csv.DictReader(open(ROOT / "config" / v / "matched.csv", newline=""))}
    red = {}
    for r in tsv(ROOT / "config" / "scope.tsv"):
        w = canon(r["where"])
        if r["class"] in WORK_CLASSES and w not in matched and a.min <= seen.get(w, 0) <= a.max:
            red[w] = (int(r["body"]), seen[w])
    if a.sample:
        want = [canon(x.split("\t")[0]) for x in Path(a.sample).read_text().split("\n") if x.strip()]
        red = {w: red[w] for w in want if w in red}
    if a.limit:
        red = dict(list(red.items())[:a.limit])
    best = {canon(r["where"]): r for r in tsv(G6 / "cache/sweep/best.tsv") if canon(r["where"]) in red}
    ver = {canon(r["where"]): r for r in tsv(G6 / "cache/sweep/verdicts.tsv") if canon(r["where"]) in red}
    step(f"inputs ({len(red)} red, {len(best)} best)")
    import objcache
    import poolsize
    srcs = [r["path"] for r in best.values() if r["status"] in ("differ", "error") and r["path"]]
    jobs = a.jobs or poolsize.workers(250, items=max(1, len(red)))
    res = objcache.build(srcs, jobs=min(16, jobs), log=False)
    step(f"objects ({objcache.build.last[1]} compiled of {len(srcs)})")
    work_items = []
    for w in red:
        b = best.get(w)
        obj = None
        if b and b["status"] == "differ" and res.get(b["path"]) and res[b["path"]][0] is not None:
            obj = str(res[b["path"]][0])
        work_items.append((w, b["path"] if b else "", obj))
    from multiprocessing import Pool
    out = {}
    with Pool(jobs) as pool:
        for r in pool.imap_unordered(globals()["work"], work_items, chunksize=8):
            out[r[0]] = r
    step(f"analysis ({len(out)}, {jobs} workers)")
    cnt = collections.defaultdict(lambda: [0, 0, 0, 0])
    fcnt = collections.defaultdict(lambda: [0, 0])
    Path(a.out).parent.mkdir(parents=True, exist_ok=True)
    with open(a.out, "w", encoding="utf-8") as fo:
        fo.write("where\tsize\twords\tcause\tsub\tstruct\tregsched\taligned\tframe\torigin\ttags\tbuckets\tfine\tfineparts\n")
        for w, (size, words) in red.items():
            b, v = best.get(w), ver.get(w)
            _, g, m, dom, bk, nops, al, shape, fn = out.get(w, (w, None, None, None, None, -1, -1, None, None))
            s = rs = 0
            if b and b["status"] == "differ" and m is not None:
                c, sub, s, rs = cause(dom, g, m, bk, nops, shape)
                if c in ("flow", "other") and shape and shape[0][1] != shape[1][1]:
                    sub = f"returns g{shape[0][1]}/m{shape[1][1]}"
            elif b and b["status"] == "error":
                lg = res.get(b["path"], (None, ""))[1]
                why = FT.errclass(lg) if lg else FT.errclass(v["why"] if v else "")
                c, sub = "error:" + errfam(why), why
            elif b and b["status"] == "differ":
                c, sub = "error:triage", dom or "no object"
            elif v and v["status"] == "unconverted":
                c, sub = "unconverted", v["why"] or "?"
            elif v and v["status"] == "error":
                why = FT.errclass(v["why"])
                c, sub = "error:" + errfam(why), why
            else:
                c, sub = "nodraft", v["status"] if v else "no verdict"
            bks = ",".join(f"{k}:{n}" for k, n in sorted((bk or {}).items(), key=lambda kv: -kv[1]))
            fr = "sp" if (bk or {}).get("STACK") else ""
            fk = fn[0] if fn and c not in ("bounds",) else c.split(":")[0]
            fp = ",".join(f"{k}:{n}" for k, n in sorted(fn[1].items(), key=lambda kv: (isinstance(kv[1], str), -kv[1] if isinstance(kv[1], int) else 0))) if fn else ""
            fo.write(f"{w}\t{size}\t{words}\t{c}\t{sub}\t{s}\t{rs}\t{al}\t{fr}\t{b['origin'] if b else ''}\t{tags(b['path']) if b else ''}\t{bks}\t{fk}\t{fp}\n")
            fcnt[fk][0] += 1
            fcnt[fk][1] += min(words, 999)
            k = c.split(":")[0] if c.startswith(("unconverted", "nodraft")) else c
            cnt[k][0] += 1
            cnt[k][1] += size
            cnt[k][2] += min(words, 999)
            cnt[k][3] += s
    step("write")
    print(f"{'cause':16} {'fns':>5} {'bytes':>8} {'words':>7} {'struct':>7}")
    for k, (n, by, wd, s) in sorted(cnt.items(), key=lambda kv: -kv[1][0]):
        print(f"{k:16} {n:5} {by:8} {wd:7} {s:7}")
    print(f"\n{'fine cause':16} {'fns':>5} {'words':>7}")
    for k, (n, wd) in sorted(fcnt.items(), key=lambda kv: -kv[1][0]):
        print(f"{k:16} {n:5} {wd:7}")
    print(f"vfartax: {len(red)} red, {time.time() - T[0]:.1f} s -> {a.out}", file=sys.stderr)


if __name__ == "__main__":
    main()
