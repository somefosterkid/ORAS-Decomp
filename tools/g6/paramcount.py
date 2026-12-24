"""paramcount (g6t134): parameter counts of the game's functions as data -> config/g6/paramcount.json.

armcc gives every parameter its register by POSITION, used or not (IDIOMS g6t128), so the number of parameters
(and the 64-bit even-pair gaps) is a fact about each function that m2c / typeinfer / Ghidra cannot see from the
callee's own register reads.  Evidence, strongest first:
  matched  the parameter list of the matched source head (extern "C" head text, or the demangled symbol of a C++
           method); regfix head edits (argfill / unused leading parameter) are already in it
  call     the registers r0-r3 written before the direct calls (bl) of the module's own code: the most common
           count over the call sites (the callee takes at least that many)
  use      the callee's own reads of r0-r3 before they are written (a lower bound)
JSON: {"module:START": {"count": n, "slots": register words used (64-bit pairs aligned), "wide": [indices of
64-bit parameters], "member": 1 when count includes this, "src": "matched|call|use|home"}}, "home"/"vararg": spill_follow, START in typeinfer_params.json
style (code.bin:1003E0).  g6t185: every key is the MAIN version's (v1.4) start, the space of the sub_<mod>_<addr>
names and matched.csv (code evidence is read in as-rev2 and mapped through functions.csv 'main'; before, the code
keys were Rev 2 starts: ~37k moved functions looked up under the wrong address). A CRO import stub (imports.csv)
pools its call sites with every other stub of the same target and the target itself ("stub": target key), and takes
the target's matched head when it has one. Rev 2 readers (m2c_draft) map their start through functions.csv first.
Usage:
  python3 -I tools/g6/paramcount.py [--write] [--no-code]      (--no-code: matched heads only)
"""
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import collections
import csv
import os
import json
import re
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
CFG = ROOT / "config" / "as-rev2"
OUT = ROOT / "config" / "g6" / "paramcount.json"
WIDE = re.compile(r"\b(long long|unsigned long long|double|s64|u64|f64)\b")


def split_top(s):
    out, d, cur = [], 0, ""
    for ch in s:
        if ch in "(<[":
            d += 1
        elif ch in ")>]":
            d -= 1
        if ch == "," and d == 0:
            out.append(cur.strip()); cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return [p for p in out if p != "void"]


def layout(ps):
    """(slots, [wide indices]) of a parameter list under AAPCS (64-bit on even pairs)"""
    r, wide = 0, []
    for i, p in enumerate(ps):
        if WIDE.search(p) and "*" not in p and "(" not in p:
            r += r & 1; r += 2; wide.append(i)
        else:
            r += 1
    return r, wide


def key(where):
    mod, _, a = where.rpartition(":")
    return "%s:%X" % (mod or "code.bin", int(a, 16))


def find_head(text, sym):
    m = re.search(r"\b%s\s*\(((?:[^()]|\([^()]*\))*)\)\s*(?:const\s*)?\{" % re.escape(sym), text)
    if not m or "..." in m.group(1):
        return None
    return split_top(m.group(1))


def matched_rows():
    rows = [r for r in csv.DictReader(open(CFG / "matched.csv"))]
    syms = sorted({r["symbol"] for r in rows if r["symbol"].startswith("_Z") or re.match(r"\d+Unk_", r["symbol"]) or re.match(r"Unk_.*[CD][012]", r["symbol"])})
    def fixname(s):
        if s.startswith("_Z"):
            return s
        m = re.match(r"^(?:\d+)?(Unk_\w+?_[0-9A-F]{6,8})(.*)$", s)     # stored without _ZN / the class length
        return "_ZN%d%s%s" % (len(m.group(1)), m.group(1), m.group(2)) if m else "_ZN" + s
    fix = {s: fixname(s) for s in syms}
    p = subprocess.run(["c++filt"], input="\n".join(fix.values()) + "\n", capture_output=True, text=True)
    dem = dict(zip(syms, p.stdout.splitlines()))
    return rows, dem


def demangled_params(d):
    m = re.match(r"^(.*?)\((.*)\)( const)?$", d)
    if not m:
        return None, False
    name = m.group(1)
    ps = split_top(m.group(2))
    mem = bool(m.group(3)) or "::" in name and bool(re.search(r"(?:^|::)Unk_\w+::", name) or re.search(r"::(\w+)::\1$|::~|::(\w+)::\2$", name))
    return ps, mem


def from_matched():
    t0 = time.time()
    rows, dem = matched_rows()
    texts, out, miss = {}, {}, 0
    for r in rows:
        s = r["symbol"]
        if s in dem:
            ps, mem = demangled_params(dem[s])
            if ps is None:
                miss += 1; continue
            if mem:
                ps = ["this"] + ps
        else:
            src = r["source"]
            if src not in texts:
                try:
                    texts[src] = (ROOT / src).read_text(errors="replace")
                except OSError:
                    texts[src] = ""
            ps = find_head(texts[src], s)
            mem = False
            if ps is None:
                miss += 1; continue
        sl, wide = layout(ps)
        out[key(r["where"])] = dict(count=len(ps), slots=sl, wide=wide, member=int(mem), src="matched")
    print("paramcount: matched heads %d (%d unparsed), %.1f s" % (len(out), miss, time.time() - t0), flush=True)
    return out

SPOFF = re.compile(r"\[sp(?:,\s*#(-?0x[0-9a-f]+|-?\d+))?\]")
SPADD = re.compile(r"^r([0-3]),\s*sp(?:,\s*#(0x[0-9a-f]+|\d+))?$")
STK_AGREE = 0.75


def stack_track(mn, ops, slots, taken):
    """g6t1025: one instruction of the run before a bl: str/strh/strb/strd/vstr to [sp,#k] (no writeback) fill the outgoing
    words k/4 (strd and vstr dN two); add/mov rN,sp,#k (N = r0-r3: a local passed by address) marks word k/4 as a local"""
    if mn.startswith(("str", "vstr")) and "!" not in ops:
        m = SPOFF.search(ops)
        if m:
            off = int(m.group(1), 0) if m.group(1) else 0
            if off >= 0 and off % 4 == 0:
                w = 2 if mn.startswith("strd") or mn.startswith("vstr") and re.search(r"\bd\d", ops) else 1
                for j in range(w):
                    slots.add(off // 4 + j)
        return
    if mn.startswith(("vstm", "stm")) and ops.startswith("sp,") and "!" not in ops:
        regs = ops.split("{", 1)[1].rstrip("}").split(",")
        n = 0
        for r in regs:
            r = r.strip()
            a, _, b = r.partition("-")
            w = 2 if a.startswith("d") else 1
            n += w * ((int(b[1:]) - int(a[1:]) + 1) if b else 1)
        for j in range(n):
            slots.add(j)
        return
    if mn in ("add", "mov"):
        m = SPADD.match(ops)
        if m:
            taken.add((int(m.group(2), 0) if m.group(2) else 0) // 4)


def stack_words(slots, taken):
    """the contiguous outgoing words [sp,#0], [sp,#4] ... stored before the call and not passed by address"""
    n = 0
    while n in slots and n not in taken:
        n += 1
    return n


def stack_count(sites):
    """(stack words, sites agreeing, sites) over the 4-register call sites of a callee: the most common count when it
    holds at >= 3/4 of them and at >= 2 sites (a lone site's [sp] store can be a local spill); 0 otherwise"""
    if not sites:
        return 0, 0, 0
    (top, agree), = collections.Counter(sites).most_common(1)
    if top and len(sites) >= 2 and agree >= STK_AGREE * len(sites):
        return top, agree, len(sites)
    return 0, agree, len(sites)


_RREG = re.compile(r"\br([0-3])\b")
_COND = re.compile(r"(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)$")
_POOLREF = re.compile(r"\[pc, #(-?0x[0-9a-f]+|-?\d+)\]")


LINEAR_USE = bool(os.environ.get("PARAMCOUNT_LINEAR_USE"))     # g6t1077: the old linear reads (A/B only)


def pool_words(ins):
    """g6t1077: addresses of the literal pool words the function loads pc-relative (data, not code: a pool word decoded as
    'rsbeq pc, r2, ...' read r2 and gave code.bin:395B48 (one parameter) a use of 3)"""
    out = set()
    for i in ins:
        m = _POOLREF.search(i.op_str)
        if m:
            out.add(i.address + 8 + int(m.group(1), 0))
            if i.mnemonic.startswith(("ldrd", "vldr")) and "d" in i.op_str.split(",")[0]:
                out.add(i.address + 12 + int(m.group(1), 0))
    return out


def reg_ops(mn, ops):
    """g6t1077: (registers r0-r3 written, registers r0-r3 read, conditional) of one ARM instruction. The register list of
    ldm/pop is WRITTEN (memcpy code.bin:145334 'ldm r1!, {r3, r4, ...}' read as r3 gave it 4 parameters, callers pass 3);
    ldrd / umull / two-register vmov write two"""
    base = mn.split(".")[0]
    cond = bool(_COND.search(base)) and base not in ("bl", "teq", "vcmp") and not base.startswith(("teq", "bic"))
    parts = [x.strip() for x in re.split(r",\s*(?![^\[{]*[\]}])", ops)] if ops else []
    if base.startswith(("ldm", "pop", "vpop")) or base in ("rfe",):
        lst = ops[ops.find("{"):] if "{" in ops else ""
        return {int(x) for x in _RREG.findall(lst)}, {int(x) for x in _RREG.findall(ops[:ops.find("{")] if "{" in ops else ops)}, cond
    if base.startswith(("str", "stm", "push", "vpush", "cmp", "cmn", "tst", "teq", "vst", "pld", "pli")) or base.startswith("vcmp"):
        return set(), {int(x) for x in _RREG.findall(ops)}, cond
    nd = 1
    if base.startswith(("ldrd", "umull", "smull", "ldrexd")) or (base.startswith("vmov") and len(parts) == 3 and parts[0].startswith("r") and parts[1].startswith("r")):
        nd = 2
    if base.startswith(("umlal", "smlal")):
        return {int(x) for x in _RREG.findall(",".join(parts[:2]))}, {int(x) for x in _RREG.findall(ops)}, cond
    if not parts or parts[0].startswith("["):
        return set(), {int(x) for x in _RREG.findall(ops)}, cond
    dst = {int(x) for x in _RREG.findall(",".join(parts[:nd]))}
    return dst, {int(x) for x in _RREG.findall(",".join(parts[nd:]))}, cond


def entry_use(ins, s, e, pending=None):
    """g6t1077: registers r0-r3 the function reads before writing them on SOME path from its entry (must-defined forward
    dataflow over its own branches; a call defines r0-r3). The old linear scan reset 'written' at every bx (also the
    conditional 'bxls lr' of code.bin:34B304: its loop counter r3 counted as a 4th parameter) and after every bl.
    pending (list): gets (callee address, registers still undefined) per direct call / tail branch out of the function, so
    a parameter the function only passes on (r0 straight into its first bl) counts once the callee's use is known."""
    idx = {i.address: n for n, i in enumerate(ins)}
    succ = []
    for n, i in enumerate(ins):
        mn, ops = i.mnemonic, i.op_str
        base = mn.split(".")[0]
        nxt = [n + 1] if n + 1 < len(ins) else []
        cond = bool(_COND.search(base)) and not base.startswith(("teq", "bic"))
        if base in ("bl", "blx") or (base.startswith("bl") and base[:2] == "bl" and not base.startswith("bic")):
            succ.append(nxt)
        elif base[0] == "b" and not base.startswith(("bic", "bfc", "bfi", "bkpt")):
            if base.startswith("bx"):
                succ.append(nxt if cond else [])
            else:
                t = None
                try:
                    t = idx.get(int(ops.lstrip("#"), 0))
                except ValueError:
                    pass
                tg = [t] if t is not None else []
                succ.append(tg + nxt if cond else tg)
        elif "pc" in ops.split(",")[0] or (base.startswith(("pop", "ldm")) and "pc" in ops):
            if base.startswith(("pop", "ldm")):
                succ.append(nxt if cond else [])
            else:       # computed jump (jump table): the run of branches that follows
                tbl = []
                k = n + 1
                while k < len(ins) and ins[k].mnemonic in ("b", "b.w") and len(tbl) < 256:
                    tbl.append(k); k += 1
                succ.append(nxt + tbl if cond else tbl or nxt)
        else:
            succ.append(nxt)
    ALL = frozenset((0, 1, 2, 3))
    st = [None] * len(ins)
    if not ins:
        return 0
    st[0] = frozenset()
    cd = [frozenset()] * len(ins)
    work = [0]
    reads = set()
    while work:
        n = work.pop()
        d = st[n]
        i = ins[n]
        base = i.mnemonic.split(".")[0]
        if base in ("push", "vpush"):
            w, r, c = set(), set(), False
        elif base in ("bl",) or (base.startswith("bl") and not base.startswith("bic") and base not in ("blx",) and i.op_str.startswith("#")):
            w, r, c = set(ALL), set(), False
            if pending is not None:
                pending.append((int(i.op_str.lstrip("#"), 0), ALL - d))
        elif base.startswith("blx"):
            w, r, c = set(ALL), {int(x) for x in _RREG.findall(i.op_str)}, False
        elif base[0] == "b" and not base.startswith(("bic", "bfc", "bfi", "bkpt")):
            w, r, c = set(), {int(x) for x in _RREG.findall(i.op_str)}, False
            if pending is not None and not base.startswith("bx") and i.op_str.startswith("#") and not succ[n][:1] == [idx.get(int(i.op_str[1:], 0))]:
                pending.append((int(i.op_str[1:], 0), ALL - d))
        else:
            w, r, c = reg_ops(i.mnemonic, i.op_str)
        # a conditional read of a register a conditional instruction wrote ('ldrge r1, [r4]; cmpge r1, r0' of
        # code.bin:12BCA4, 'ldrhne r3; cmpne r3, r1' of code.bin:12FC88) is under the same flags: not a parameter
        reads |= {x for x in r if x not in d and not (c and x in cd[n])}
        out = d if c else d | frozenset(w)
        cout = (cd[n] | frozenset(w)) if c else cd[n] - frozenset(w)
        for t in succ[n]:
            if st[t] is None:
                st[t] = out
                cd[t] = cout
                work.append(t)
            else:
                m = st[t] & out
                cm = cd[t] & cout
                if m != st[t] or cm != cd[t]:
                    st[t] = m
                    cd[t] = cm
                    work.append(t)
    return max(reads) + 1 if reads else 0


def from_code(skip):
    """call / use evidence of the functions of functions.csv that have no matched head"""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    t0 = time.time()
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    funcs = collections.defaultdict(list)
    r2m = {}        # g6t185: (module, as-rev2 start) -> main (v1.4) start: the names' and matched.csv's space
    for r in csv.DictReader(open(CFG / "functions.csv")):
        if r["main"]:
            r2m[(r["module"], int(r["start"], 16))] = int(r["main"], 16)
        if r["mode"] == "arm" and r["kind"] == "-" or r["mode"] == "arm":
            funcs[r["module"]].append((int(r["start"], 16), int(r["end"], 16)))
    rd = re.compile(r"\br([0-3])\b")
    use, calls = {}, collections.defaultdict(list)
    stk = collections.defaultdict(list)     # g6t1025: (module, callee) -> stack argument words per 4-register call site
    retuse = collections.Counter()      # g6t478: (module, callee) -> call sites whose next r0 event is a read
    pend = None
    passon = {}        # g6t1077: (module, start) -> [(callee, registers undefined at the call)]
    pend1 = None       # g6t525: r1 read after a call, before it is written: the callee returns 64 bits (r0:r1)
    ret2 = collections.Counter()
    for mod, fl in funcs.items():
        if mod == "code.bin":
            data, base = (ROOT / "orig/as-rev2/exefs/code.bin").read_bytes(), 0x100000
        else:
            data, base = (ROOT / "orig/as-rev2/romfs" / (mod + ".cro")).read_bytes(), 0
        starts = {s for s, _ in fl}
        for s, e in fl:
            if s - base < 0 or e - base > len(data):
                continue
            wr, rdd = set(), set()
            slots, taken = set(), set()
            ins = list(md.disasm(data[s - base:e - base], s))
            pw = pool_words(ins)
            ins = [i for i in ins if i.address not in pw]
            for i in ins:
                mn, ops = i.mnemonic, i.op_str
                if mn in ("bl",) :
                    tgt = int(ops.lstrip("#"), 0)
                    if tgt in starts:
                        calls[(mod, tgt)].append(max(wr) + 1 if wr else 0)
                        if wr and max(wr) == 3:     # g6t1025: r0-r3 all set: the [sp,#0..] words stored since are args 5+
                            stk[(mod, tgt)].append(stack_words(slots, taken))
                    slots, taken = set(), set()
                    pend = (mod, tgt) if tgt in starts else None      # g6t478: is r0 read after this call?
                    pend1 = pend
                    wr = set()
                    continue
                if mn[0] == "b" and mn not in ("bic", "bfc", "bfi", "bkpt"):
                    slots, taken = set(), set()
                    for m in rd.finditer(ops):
                        if int(m.group(1)) not in wr: rdd.add(int(m.group(1)))
                    if mn.startswith("bx") or mn.startswith("blx") :
                        wr = set()
                    continue
                if mn in ("push", "vpush", "pop"):
                    continue
                stack_track(mn, ops, slots, taken)
                parts = [x.strip() for x in re.split(r",\s*(?![^\[]*\])", ops)] if ops else []
                nodest = mn.split(".")[0].rstrip("eqnscohilmpvgtl") in ("cmp", "tst", "teq", "cmn", "str", "strb", "strh", "strd", "stm", "stmdb")
                dst = []
                srcs = parts
                if parts and not nodest and not parts[0].startswith("["):
                    dst = rd.findall(parts[0]); srcs = parts[1:]
                if mn.startswith("ldm"):     # g6t1077: an ldm writes its register list
                    dst = [str(x) for x in reg_ops(mn, ops)[0]]
                for m in rd.finditer(",".join(srcs)):
                    n = int(m.group(1))
                    if n not in wr: rdd.add(n)
                    if n == 0 and pend and 0 not in wr:
                        retuse[pend] += 1; pend = None
                    if n == 1 and pend1 and 1 not in wr:
                        ret2[pend1] += 1; pend1 = None
                if pend and dst and "0" in dst and not re.search(r"(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)$", mn):
                    pend = None
                if pend1 and dst and "1" in dst and not re.search(r"(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)$", mn):
                    pend1 = None
                if dst and not re.search(r"(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)$", mn):
                    for d in dst: wr.add(int(d))
            pend_l = []
            use[(mod, s)] = entry_use(ins, s, e, pend_l) if not LINEAR_USE else (max(rdd) + 1 if rdd else 0)
            if pend_l and not LINEAR_USE:
                passon[(mod, s)] = [(t, u) for t, u in pend_l if u]
    # g6t185: a CRO import stub only jumps to its target (code.bin or another module): its calls are the target's
    # calls, so every stub of a target and the target pool their call sites (all modules) and share one count
    stubs, bytgt, tmain = {}, collections.defaultdict(list), {}
    for r in csv.DictReader(open(CFG / "imports.csv")):
        try:
            s, t = (r["module"], int(r["stub"], 16)), (r["tmodule"], int(r["target"], 16))
        except ValueError:
            continue
        stubs[s] = t
        if r["main"]:       # g6t1544: a target inside a function has no functions.csv row; r2m kept its Rev 2 address
            tmain[t] = int(r["main"], 16)
        bytgt[t].append(s)
    # g6t1077: a parameter the function only passes on (straight into a call or a tail branch) is read by that callee:
    # add the callee's use (through import stubs) for the registers still undefined there; 3 rounds = 3 levels deep
    for _ in range(3):
        ch = 0
        for k, pl in passon.items():
            u0 = use[k]
            for t, und in pl:
                tk = (k[0], t)
                cu = use.get(stubs.get(tk, tk), 0)
                # only an untouched prefix r0..rN passes on (code.bin-style 'ldr r0, [g]; bl f': r1 of f's use is not ours;
                # with any register counted the over-reads vs matched heads rose 2335 -> 3975)
                r_ = 0
                while r_ < cu and r_ in und:
                    r_ += 1
                if r_ > use[k]:
                    use[k] = r_
            ch += use[k] != u0
        if not ch:
            break
    pooled, pooled_stk = {}, {}
    for t, ss in bytgt.items():
        cs = list(calls.get(t, []))
        ks = list(stk.get(t, []))
        for s in ss:
            cs += calls.get(s, [])
            ks += stk.get(s, [])
        for k in [t] + ss:
            pooled[k] = cs
            pooled_stk[k] = ks
    out, nstub, nstk, nconf = {}, 0, 0, 0
    for k, u in use.items():
        if k in stubs:
            u = use.get(stubs[k], 0)
        mk = (k[0], r2m.get(k, k[1]))      # keyed by the main version's address (as the matched heads)
        kk = "%s:%X" % mk
        if kk in skip:
            continue
        cs = [c for c in pooled.get(k, calls.get(k, [])) if c]
        if cs:
            n = collections.Counter(cs).most_common(1)[0][0]
            n = max(n, u)
            out[kk] = dict(count=n, slots=n, wide=[], member=0, src="call", use=u, sites=len(cs))
            if n == 4:
                ns, agree, total = stack_count(pooled_stk.get(k, stk.get(k, [])))
                if total:
                    out[kk]["stksites"], out[kk]["stkagree"] = total, agree
                if ns:      # g6t1025: 5+ parameters from the game's call sites (stack words agree at >= 3/4 of them)
                    out[kk].update(count=4 + ns, slots=4 + ns, stk=ns)
                    nstk += 1
                elif total and agree < total:
                    nconf += 1
            ru = sum(retuse.get(x, 0) for x in ([k] + bytgt.get(k, []) + ([stubs[k]] if k in stubs else [])))
            out[kk]["retuse"] = min(ru, len(cs))
            out[kk]["ret2"] = min(sum(ret2.get(x, 0) for x in ([k] + bytgt.get(k, []) + ([stubs[k]] if k in stubs else []))), len(cs))
        elif u:
            out[kk] = dict(count=u, slots=u, wide=[], member=0, src="use", use=u, sites=0)
        else:
            continue
        if k in stubs:
            t = stubs[k]
            out[kk]["stub"] = "%s:%X" % (t[0], tmain.get(t, r2m.get(t, t[1])))
            nstub += 1
    print("paramcount: code evidence %d functions (%d with call sites, %d import stubs pooled with their target), %.1f s" % (
        len(out), sum(1 for v in out.values() if v["src"] == "call"), nstub, time.time() - t0), flush=True)
    print("paramcount: %d callees take stack arguments (5+ params); %d 4-register callees with conflicting stack words "
          "(no stk entry)" % (nstk, nconf), flush=True)
    return out


def stubs_follow(out):
    """g6t185: an import stub whose target has a matched head takes that head's count (src matched, stub=target)"""
    n = 0
    for k, e in list(out.items()):
        t = e.get("stub")
        if t and t in out and out[t]["src"] == "matched" and e["src"] != "matched":
            out[k] = dict(out[t], stub=t)
            n += 1
    print("paramcount: %d import stubs take their target's matched head" % n, flush=True)


def spill_follow(out, skip):
    """g6t290: armcc's home slots (argspill.py, the game's code): a function that takes the address of parameter i
    (add rX, sp, #home) has at least i + 1 parameters, though no register read shows it ("home": [i...]); a variadic
    one (push {r0-r3} on its own) gets "vararg": 1 and count = its named parameters (the first home slot whose address
    is taken starts the va_list). Matched heads are left alone."""
    sys.path.insert(0, str(ROOT / "tools"))
    sys.path.insert(0, str(ROOT / "tools" / "g6"))
    import argspill
    from closeness import tsv
    t0, n = time.time(), collections.Counter()
    for r in tsv(ROOT / "config" / "scope.tsv"):
        if r["class"] not in WORK_CLASSES or r["mode"] != "arm":
            continue
        k = key(r["where"])
        if k in skip:
            continue
        try:
            c = argspill.classify(argspill.game_ins(r["where"]))
        except Exception:  # noqa
            continue
        if not c or c[0] not in ("addr", "vararg") or not c[1]:
            continue
        idx = [int(x) for x in c[1].split(",")]
        e = out.get(k) or dict(count=0, slots=0, wide=[], member=0, src="use", use=0, sites=0)
        if c[0] == "addr" and e["count"] < max(idx) + 1:
            e = dict(e, count=max(idx) + 1, slots=max(e["slots"], max(idx) + 1), home=idx, src="home")
            n["addr"] += 1
        elif c[0] == "vararg":
            e = dict(e, count=min(idx), slots=min(idx), vararg=1, src="home")
            n["vararg"] += 1
        else:
            continue
        out[k] = e
    print("paramcount: home slots %s, %.1f s" % (dict(n), time.time() - t0), flush=True)


def main():
    t0 = time.time()
    m = from_matched()
    out = dict(m)
    if "--no-code" not in sys.argv:
        ev = from_code(set())
        out.update({k: v for k, v in ev.items() if k not in m})
        stubs_follow(out)
        # g6t478: a matched head states the parameters the callee READS (an unread one compiles the same); where the game's
        # own call sites set more argument registers, record the sites' count (the head is not the prototype: report only,
        # count stays the head's; argtrim never cuts below it)
        nconf = 0
        for k, e in ev.items():
            if k in m and e["src"] == "call" and e["sites"] >= 2:
                out[k]["evcount"], out[k]["evsites"] = e["count"], e["sites"]
                out[k]["retuse"] = e.get("retuse", 0); out[k]["ret2"] = e.get("ret2", 0)
                nconf += e["count"] != out[k]["count"]
        # g6t1025: validate the stack words on the matched heads (report only: a matched head keeps its count)
        hit = miss = 0
        for k, e in ev.items():
            if k in m and e["src"] == "call" and (e.get("stk") or m[k]["count"] >= 5 and e.get("stksites", 0) >= 2):
                if e["count"] == m[k]["slots"] or e["count"] == m[k]["count"]:
                    hit += 1
                else:
                    miss += 1
        print("paramcount: stack words vs matched heads (5+ params or stk evidence): agree %d, differ %d" % (hit, miss), flush=True)
        print("paramcount: %d matched heads whose game call sites set a different register count" % nconf, flush=True)
        spill_follow(out, set(m))
    sys.path.insert(0, str(ROOT / "tools" / "g6"))
    import sigcheck
    print("paramcount: %d entries take sigcheck.tsv's checked words" % sigcheck.patch(out), flush=True)
    c = collections.Counter(v["src"] for v in out.values())
    print("paramcount: %d functions %s, %.1f s" % (len(out), dict(c), time.time() - t0))
    if "--write" in sys.argv:
        OUT.write_text(json.dumps({k: out[k] for k in sorted(out)}, separators=(",", ":"), sort_keys=True).replace("},", "},\n") + "\n")
        print("wrote", OUT)


if __name__ == "__main__":
    main()
