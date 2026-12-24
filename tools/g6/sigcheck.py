#!/usr/bin/env python3
"""sigcheck: check every callee's parameter words against its own code and ALL its call sites.

  sigcheck.py scan [--jobs N]    disassemble every function once (cache /dev/shm/sigcheck.pkl)
  sigcheck.py census [--out T]   classify every called function: certain / conflict / fine
  sigcheck.py show WHERE..       evidence of a callee with up to 4 of its call sites
  sigcheck.py apply [--write]    certain rows -> config/g6/sigcheck.tsv (the evidence column) + paramcount.json

lo  = argument registers / stack words the callee reads before writing, proven by a real use (pushes and spills
      are not uses; forwarded through calls, tail calls, import stubs and fall-through to the callee's own reads)
hi  = first register that is DEAD at some call site (clobbered by an earlier call on every path, not set again):
      it cannot be an argument.  A table value outside [lo, hi] is certainly wrong and is clamped into it.
Matched heads are the truth and are never changed (a contradiction is reported as a conflict)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import bisect, collections, json, multiprocessing, os, pickle, sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
CACHE = Path("/dev/shm/sigcheck.pkl")
TABLE = ROOT / "config" / "g6" / "sigcheck.tsv"
NARG = 20                               # r0-r3 = 0..3, s0-s15 = 4..19
ARGBITS = (1 << NARG) - 1
DEF, RES, CLOB = 1 << 20, 1 << 21, 1 << 22
REGS = ["r%d" % k for k in range(13)] + ["lr"] + ["s%d" % k for k in range(32)]
IX = {r: k for k, r in enumerate(REGS)}
IX.update(sb=9, sl=10, fp=11, ip=12, r13=None, r14=13)
AIX = [0, 1, 2, 3] + [IX["s%d" % k] for k in range(16)]     # arg k -> register index
INV = {0: 1, 1: 0, 2: 3, 3: 2, 4: 5, 5: 4, 6: 7, 7: 6, 8: 9, 9: 8, 10: 11, 11: 10, 12: 13, 13: 12}


def regs_of(name):
    """register index list of a capstone register name (d0 -> s0, s1)"""
    if name[:1] == "d" and name[1:].isdigit():
        k = int(name[1:])
        return [IX["s%d" % (2 * k)], IX["s%d" % (2 * k + 1)]] if k < 16 else []
    k = IX.get(name)
    return [] if k is None else [k]


def _cs():
    sys.path.insert(0, str(HERE))
    import calleesig
    return calleesig


class State:
    __slots__ = ("m", "sp", "ptr", "slot", "cw")

    def __init__(s, m, sp=0, ptr=None, slot=None, cw=None):
        s.m, s.sp, s.ptr, s.slot, s.cw = m, sp, ptr or {}, slot or {}, cw or {}

    def copy(s):
        return State(s.m[:], s.sp, dict(s.ptr), dict(s.slot), dict(s.cw))

    def join(s, o):
        """union into s; True when s changed"""
        ch = False
        for i, x in enumerate(o.m):
            if x | s.m[i] != s.m[i]:
                s.m[i] |= x
                ch = True
        for d, od in ((s.ptr, o.ptr), (s.cw, o.cw)):
            for k in [k for k in d if od.get(k) != d[k]]:
                del d[k]
                ch = True
        for k, x in o.slot.items():
            if x | s.slot.get(k, 0) != s.slot.get(k, 0):
                s.slot[k] = x | s.slot.get(k, 0)
                ch = True
        return ch


def resolve(st, cc):
    """the state on the edge where condition cc holds: registers written under cc are written"""
    out = st.copy()
    for r, (c, val) in st.cw.items():
        if c == cc:
            out.m[r] = val
            del out.cw[r]
    return out


def analyze(mod, start, ret2):
    """-> dict(reads=mask, stack=set(words), fwd=set((k_own, target, k_callee)), sites=[(target, addr, masks)])"""
    cs = _cs()
    from capstone.arm import ARM_OP_IMM, ARM_OP_MEM, ARM_OP_REG, ARM_CC_AL, ARM_CC_INVALID
    body = cs.body(mod, start)
    if not body:
        return None
    idx = {i.address: n for n, i in enumerate(body)}
    if any(i.mnemonic == "ldr" and "[lr], #4" in i.op_str for i in body[:3]):
        # a libm error dispatcher (data word after the bl): which of r2/r3 it takes depends on that word
        return dict(reads=0, stack=set(), fwd=set(), sites={}, why={})
    reads, stack, fwd, sites, why = 0, set(), set(), {}, {}
    m0 = [0] * len(REGS)
    for k, r in enumerate(AIX):
        m0[r] = 1 << k
    states = {0: State(m0)}
    work, visits = [0], collections.Counter()

    def push(n, st):
        if n >= len(body):
            return
        old = states.get(n)
        if old is None:
            states[n] = st.copy()
            work.append(n)
        elif old.join(st):
            work.append(n)

    while work:
        n = work.pop()
        visits[n] += 1
        if visits[n] > 12:
            continue
        st = states[n].copy()
        i = body[n]
        mn = i.mnemonic.split(".")[0]
        ops = i.operands
        cc = i.cc
        cond = cc not in (ARM_CC_AL, ARM_CC_INVALID)
        name = i.reg_name
        pre = st.copy() if cond else None

        def use(r):
            nonlocal reads
            if cond and st.cw.get(r, (None,))[0] == cc:
                return
            new = st.m[r] & ARGBITS & ~reads
            reads |= new
            while new:
                why[(new & -new).bit_length() - 1] = i.address
                new &= new - 1

        def write(r, val, ptr=None):
            if cond:
                if st.cw.get(r, (None,))[0] == INV.get(cc - 1, -9) + 1:
                    st.m[r] = val | st.cw.pop(r)[1]
                else:
                    st.m[r] |= val
                    st.cw[r] = (cc, val)
                st.ptr.pop(r, None)
            else:
                st.m[r] = val
                st.cw.pop(r, None)
                if ptr is None:
                    st.ptr.pop(r, None)
                else:
                    st.ptr[r] = ptr

        def stack_read(off, nbytes):
            if off is not None and off >= 0:
                for w in range(off // 4, (off + max(nbytes, 4)) // 4):
                    if w < 40:
                        stack.add(w)

        def regops(seq):
            out = []
            for o in seq:
                if o.type == ARM_OP_REG:
                    out += regs_of(name(o.reg))
            return out

        def call(t, tail):
            nonlocal reads
            if t:
                masks = tuple(st.m[r] for r in AIX)
                if cond:    # a register set under the call's own condition is set
                    masks = tuple(st.cw[r][1] if st.cw.get(r, (None,))[0] == cc else x for r, x in zip(AIX, masks))
                nstk = 0
                if st.sp is not None:
                    while st.sp + 4 * nstk in st.slot and nstk < 24:
                        nstk += 1
                sites[(i.address, t)] = masks + (nstk,)
                for k, x in enumerate(masks):
                    x &= ARGBITS
                    while x:
                        b = x & -x
                        fwd.add((b.bit_length() - 1, t, k))
                        x ^= b
                if st.sp is not None:
                    for off, x in st.slot.items():
                        w = (off - st.sp) // 4
                        x &= ARGBITS
                        while x and 0 <= w < 24:
                            b = x & -x
                            fwd.add((b.bit_length() - 1, t, NARG + w))
                            x ^= b
            if not tail:
                out = [st.ptr[r] for r in range(4) if r in st.ptr]
                if out:     # an address in the frame goes out: the callee writes there (a pushed r3 as scratch)
                    for off in [o for o in st.slot if o >= min(out)]:
                        del st.slot[off]
                for r in (1, 2, 3, IX["ip"], IX["lr"]):
                    write(r, CLOB)
                write(0, RES)
                if not t or t in ret2:
                    write(1, RES)
                for k in range(16):
                    write(IX["s%d" % k], RES if k < 4 else CLOB)

        isbranch = i.group(1) or i.group(2) or mn in ("bl", "blx", "bx") or (mn[:1] == "b" and len(mn) == 3)
        if isbranch and mn.startswith("bl") and mn not in ("bls", "blt", "ble"):
            t = cs.target(mod, i)
            if ops[0].type == ARM_OP_REG:
                use(IX.get(name(ops[0].reg), IX["lr"]))
            call(t, False)
        elif isbranch and ops and ops[0].type == ARM_OP_IMM and not mn.startswith("bx"):
            x = ops[0].imm
            taken = resolve(st, cc) if cond else st
            if x in idx:
                push(idx[x], taken)
            else:
                st, keep = taken, st
                call(cs.target(mod, i), True)
                st = keep
            if cond:
                push(n + 1, resolve(st, INV[cc - 1] + 1))
            continue
        elif isbranch and mn.startswith("bx"):
            r = IX.get(name(ops[0].reg))
            if r is not None and name(ops[0].reg) != "lr":
                use(r)
            if cond:
                push(n + 1, st)
            continue
        elif mn.startswith(("cb",)) and ops and ops[-1].type == ARM_OP_IMM:
            use(IX[name(ops[0].reg)])
            if ops[-1].imm in idx:
                push(idx[ops[-1].imm], st)
        elif mn.startswith(("stm", "vstm")) and name(ops[0].reg) != "sp":
            b = IX.get(name(ops[0].reg))
            use(b)
            vals = regops(ops[1:])
            at = st.ptr.get(b)
            if at is None or mn[:5] in ("stmdb", "stmda"):
                for r in vals:
                    use(r)
            else:
                for k, r in enumerate(vals):
                    st.slot[at + 4 * k] = st.m[r]
                if "!" in i.op_str:
                    st.ptr[b] = at + 4 * len(vals)
        elif mn.startswith(("push", "vpush", "stm", "vstm")):
            regs = ops[1:] if mn.startswith(("stm", "vstm")) else ops
            down = mn.startswith(("push", "vpush", "stmdb", "vstmdb"))
            vals = []
            for o in regs:
                rn = name(o.reg)
                got = regs_of(rn)
                if rn[:1] == "d":
                    vals += [st.m[r] for r in got] or [0, 0]
                else:
                    vals.append(st.m[got[0]] if got else 0)
            if st.sp is not None:
                at = st.sp - 4 * len(vals) if down else st.sp
                for k, v in enumerate(vals):
                    st.slot[at + 4 * k] = v
                if down or "!" in i.op_str:
                    st.sp = st.sp - 4 * len(vals) if down else st.sp + 4 * len(vals)
        elif mn.startswith(("pop", "vpop", "ldm", "vldm")):
            popping = mn.startswith(("pop", "vpop"))
            basename = "sp" if popping else name(ops[0].reg)
            regs = ops if popping else ops[1:]
            if basename == "sp":
                at = st.sp
            else:
                r = IX.get(basename)
                use(r)
                at = st.ptr.get(r)
            vals = []
            for o in regs:
                rn = name(o.reg)
                vals += regs_of(rn) or ([None] if rn[:1] != "d" else [None, None])
            if mn[:5] in ("ldmdb", "ldmda"):
                at = None
            if at is not None:
                stack_read(at, 4 * len(vals))
            for k, r in enumerate(vals):
                if r is not None:
                    write(r, st.slot.get(at + 4 * k, DEF) if at is not None else DEF)
            if (popping or "!" in i.op_str) and not cond:
                if basename == "sp" and st.sp is not None:
                    st.sp += 4 * len(vals)
                elif basename != "sp":
                    r = IX.get(basename)
                    if at is not None and r is not None:
                        st.ptr[r] = at + 4 * len(vals)
            if any(o.type == ARM_OP_REG and name(o.reg) == "pc" for o in regs):
                if cond:
                    push(n + 1, pre)
                continue
        elif any(o.type == ARM_OP_MEM for o in ops):
            k = next(k for k, o in enumerate(ops) if o.type == ARM_OP_MEM)
            mem = ops[k].mem
            store = mn.startswith(("str", "vstr"))
            data = regops(ops[:k])
            bn = name(mem.base)
            post = ops[k + 1:]
            size = 4 * len(data) if not mn.startswith(("ldrb", "ldrsb", "ldrh", "ldrsh", "strb", "strh")) else 4
            if bn == "sp":
                at = None if st.sp is None or mem.index else st.sp + (0 if post else mem.disp)
            else:
                b = IX.get(bn)
                at = None
                if b is not None:
                    use(b)
                    if not mem.index and b in st.ptr:
                        at = st.ptr[b] + (0 if post else mem.disp)
            if mem.index and name(mem.index) in IX:
                use(IX[name(mem.index)])
            for r in regops(post):
                use(r)
            if store:
                if at is not None:
                    for j, r in enumerate(data):
                        st.slot[at + 4 * j] = st.m[r]
                else:
                    for r in data:
                        use(r)
            else:
                stack_read(at, size)
                for j, r in enumerate(data):
                    write(r, st.slot.get(at + 4 * j, DEF) if at is not None else DEF)
            wb = bool(post) or i.op_str.rstrip().endswith("!")
            if wb:
                step = (post[0].imm if post and post[0].type == ARM_OP_IMM else None) if post else mem.disp
                if post and post[0].type == ARM_OP_IMM and getattr(post[0], "subtracted", False):
                    step = -step
                if bn == "sp" and st.sp is not None and step is not None:
                    st.sp += step
                elif bn != "sp":
                    b = IX.get(bn)
                    if b is not None:
                        if b in st.ptr and step is not None:
                            st.ptr[b] += step
                        else:
                            st.ptr.pop(b, None)
            if not store and any(o.type == ARM_OP_REG and name(o.reg) == "pc" for o in ops[:k]):
                if cond:        # jump table: the default branch and the words / branches after it
                    push(n + 1, pre)
                    for j in range(n + 2, min(n + 600, len(body))):
                        x = int.from_bytes(body[j].bytes, "little")
                        if x in idx and body[j].size == 4 and i.size == 4:
                            push(idx[x], st)
                        else:
                            break
                continue
        else:
            dst = name(ops[0].reg) if ops and ops[0].type == ARM_OP_REG else ""
            two = len(ops) == 2 and ops[1].type == ARM_OP_REG and not ops[1].shift.type
            if dst == "sp" or (len(ops) > 1 and ops[1].type == ARM_OP_REG and name(ops[1].reg) == "sp"
                               and mn.startswith(("add", "sub", "mov"))):
                imm = ops[-1].imm if ops[-1].type == ARM_OP_IMM else (0 if mn.startswith("mov") else None)
                src = st.sp if len(ops) < 2 or ops[1].type == ARM_OP_IMM or name(ops[1].reg) == "sp" else None
                if src is None and len(ops) == 2 and ops[1].type == ARM_OP_REG and name(ops[1].reg) != "sp":
                    src = st.ptr.get(IX.get(name(ops[1].reg)))
                val = None if src is None or imm is None else src - imm if mn.startswith("sub") else src + imm
                if dst == "sp":
                    st.sp = val
                elif dst in IX:
                    write(IX[dst], DEF, val)
            elif mn in ("mov", "movs", "vmov", "cpy") and two:
                d, s = regs_of(dst), regs_of(name(ops[1].reg))
                if dst != name(ops[1].reg):
                    for a, b in zip(d, s):
                        use(b)
                        write(a, st.m[b], st.ptr.get(b))
            elif mn == "svc":
                pass
            elif mn == "mrc" and len(ops) > 2:     # the thread-local block address replaces what the register held
                for o in ops:
                    if o.type == ARM_OP_REG and regs_of(name(o.reg)):
                        write(regs_of(name(o.reg))[0], DEF)
            elif mn.startswith("add") and len(ops) == 3 and ops[1].type == ARM_OP_REG and ops[2].type == ARM_OP_IMM \
                    and IX.get(name(ops[1].reg)) in st.ptr:
                b = IX[name(ops[1].reg)]
                for r in regs_of(dst):
                    write(r, DEF, st.ptr[b] + ops[2].imm)
            else:
                try:
                    rd, wr = i.regs_access()
                except Exception:
                    rd, wr = (), ()
                for x in rd:
                    for r in regs_of(name(x)):
                        use(r)
                for x in wr:
                    for r in regs_of(name(x)):
                        write(r, DEF)
                if i.update_flags or mn.startswith(("cmp", "cmn", "tst", "teq", "vmrs")):
                    st.cw.clear()
                if any(name(x) == "pc" for x in wr) or dst == "pc":
                    if cond:
                        push(n + 1, pre)
                        for j in range(n + 2, len(body)):
                            if body[j].mnemonic != "b":
                                break
                            push(j, st)
                    continue
        if i.update_flags:
            st.cw.clear()
        if n + 1 >= len(body):
            t = (mod, i.address + i.size)
            if t in cs.BY:
                call(t, True)
            continue
        push(n + 1, st)
    return dict(reads=reads, stack=stack, fwd=fwd, sites=sites, why=why)


def _ret2():
    pc = json.load(open(ROOT / "config" / "g6" / "paramcount.json"))
    cs = _cs()
    out = set()
    for k, e in pc.items():
        if e.get("ret2", 0) > 0:
            mod, a = k.split(":")
            s = cs.F.get((mod, int(a, 16)))
            if s is not None:
                out.add((mod, s))
    return frozenset(out)


_R2 = frozenset()


def _one(key):
    try:
        return key, analyze(key[0], key[1], _R2)
    except Exception as e:      # noqa: one odd function must not stop the scan
        return key, repr(e)


def scan(jobs=10):
    global _R2
    cs = _cs()
    _R2 = _ret2()
    keys = sorted(cs.BY)
    for m in sorted({k[0] for k in keys}):
        cs.load(m)
    with multiprocessing.get_context("fork").Pool(jobs) as p:
        res = p.map(_one, keys, chunksize=200)
    bad = [(k, r) for k, r in res if isinstance(r, str)]
    fn = {k: r for k, r in res if isinstance(r, dict)}
    proven = {k: r["reads"] for k, r in fn.items()}
    why = {(k, b): a for k, r in fn.items() for b, a in r["why"].items()}
    stk = {k: set(r["stack"]) for k, r in fn.items()}
    changed = True
    while changed:
        changed = False
        for k, r in fn.items():
            for own, t, c in r["fwd"]:
                if proven[k] >> own & 1 or t not in proven:
                    continue
                if (proven[t] >> c & 1) if c < NARG else (c - NARG in stk[t]):
                    proven[k] |= 1 << own
                    why[(k, own)] = (t, c)
                    changed = True
    sites = collections.defaultdict(list)
    for k, r in fn.items():
        for (addr, t), masks in r["sites"].items():
            sites[t].append((k[0], addr, masks))
    out = dict(proven=proven, stack=stk, sites=dict(sites), why=why)
    with open(CACHE, "wb") as f:
        pickle.dump(out, f, -1)
    print("scanned %d functions, %d failed %s, %d called" % (len(fn), len(bad), bad[:3], len(sites)))


def mainkey(k):
    cs = _cs()
    m = cs.BY[k][2]
    return "%s:%X" % (k[0], int(m, 16)) if m else None


def evidence():
    """-> {paramcount key: dict(lo, hi, lof, hif, nsites, stk, setw, deadat, fdeadat)}"""
    d = pickle.load(open(CACHE, "rb"))
    out = {}
    for k, pr in d["proven"].items():
        key = mainkey(k)
        if not key:
            continue
        sites = d["sites"].get(k, [])
        setany, maxstk = 0, 0       # arguments some site really sets; most stack words some site stores
        for _, _, masks in sites:
            for j in range(NARG):
                if masks[j] & (DEF | RES):
                    setany |= 1 << j
            maxstk = max(maxstk, masks[NARG])
        core = pr & 15
        lo = core.bit_length()
        words = d["stack"].get(k, set())
        if words:
            lo = 4 + max(words) + 1
        lof = (pr >> 4 & 0xFFFF).bit_length()
        hi, hif, deadat, fdeadat, setw = 4, 16, None, None, collections.Counter()
        for mod, addr, masks in sites:
            for j in range(4):
                if masks[j] == CLOB:
                    if j < hi:
                        hi, deadat = j, "%s:%X" % (mod, addr)
                    break
            for j in range(16):
                if masks[4 + j] == CLOB:
                    if j < hif:
                        hif, fdeadat = j, "%s:%X" % (mod, addr)
                    break
            n = 0
            while n < 4 and masks[n] & (DEF | RES) and not masks[n] & CLOB:
                n += 1
            setw[n] += 1
        out[key] = dict(lo=lo, hi=hi, lof=lof, hif=hif, n=len(sites), stk=sorted(words), setw=dict(setw),
                        deadat=deadat, fdeadat=fdeadat, core=core, rev2="%s:%X" % (k[0], k[1]), setany=setany, maxstk=maxstk,
                        fwd={j for j in range(NARG) if not isinstance(d["why"].get((k, j), 0), int)})
    return out


def chain(key, bit):
    """why the function reads argument BIT: the forwarding calls down to the reading instruction"""
    d = pickle.load(open(CACHE, "rb"))
    out = []
    while (key, bit) in d["why"] and len(out) < 8:
        w = d["why"][(key, bit)]
        if isinstance(w, int):
            out.append("%s:%X reads %s" % (key[0], w, REGS[AIX[bit]]))
            break
        out.append("%s:%X -> %s:%X(%s)" % (key + w[0] + (w[1],)))
        key, bit = w
    return out


def double_read(e, bit):
    """the instruction that proves argument BIT reads it as half of a double"""
    mod, a = e["rev2"].split(":")
    ch = chain((mod, int(a, 16)), bit)
    if not ch or " reads " not in ch[-1]:
        return False
    mod, a = ch[-1].split()[0].split(":")
    a = int(a, 16)
    st = _starts(mod)
    body = _cs().body(mod, st[bisect.bisect_right(st, a) - 1])
    halves = any(i.mnemonic == "vpush" and i.op_str == "{d0}" for i in body)
    for i in body:
        if i.address == a:
            return (halves and not i.mnemonic.startswith("v")) or (i.mnemonic.endswith(".f64") and not i.mnemonic.startswith("vmov")) or \
                (i.mnemonic == "vmov" and len(i.operands) == 3)
    return False


def judge(e, decl):
    """decl = the table's register words (+ stack words). -> (class, new words or None, why)"""
    lo, hi = e["lo"], e["hi"]
    dead = lo <= 4 and lo > hi
    if dead and e["core"] >> hi & 1:
        return "conflict", None, "r%d dead at %s but the callee reads it" % (hi, e["deadat"])
    if decl < lo:
        if e["n"] and lo > 4 and e["maxstk"] < lo - 4:
            return "conflict", None, "callee reads stack word %d, no call site stores that many" % e["stk"][-1]
        if lo <= 4 and lo - 1 in e["fwd"] and not e["setany"] >> (lo - 1) & 1:
            return "conflict", None, "r%d only forwarded and no call site sets it" % (lo - 1)
        why = "callee reads stack word %d" % e["stk"][-1] if lo > 4 else "callee reads r%d" % (lo - 1)
        return "certain", lo, why
    if dead:
        return "conflict", None, "r%d dead at %s below the callee's r%d (u64 pair?)" % (hi, e["deadat"], lo - 1)
    if hi < 4 and decl > hi:
        if lo > 4:
            return "conflict", None, "stack reads but r%d dead at %s" % (hi, e["deadat"])
        return "certain", hi, "r%d dead at call site %s (%d sites), callee reads %d" % (hi, e["deadat"], e["n"], lo)
    return "fine", None, ""


def table_rows():
    """every callee against paramcount.json (core words) and protofuse (float count) ->
    [(key, kind core|f32, src, old, new or None, class, why, evidence)]"""
    sys.path.insert(0, str(HERE))
    import abipieces
    import protofuse
    pc = json.load(open(ROOT / "config" / "g6" / "paramcount.json"))
    out = []
    for k, e in evidence().items():
        p = pc.get(k)
        if not e["n"] and not e["lo"] and not e["lof"]:
            continue
        if p and not p.get("vararg"):
            matched = p["src"] == "matched"
            decl = abipieces.regwords(k, p) if matched else int(p.get("slots", p["count"]))
            cl, new, why = judge(e, decl)
            if cl == "certain" and matched:
                cl, new, why = "conflict", None, "matched head has %d words, game: %s" % (decl, why)
            elif cl == "certain" and p.get("wide"):
                cl, new, why = "conflict", None, "64-bit entry: " + why
            elif cl == "conflict" and matched:
                why = "matched head; " + why
            out.append((k, "core", p["src"], decl, new, cl, why, e))
        nf = protofuse.nfloat(k)[0]
        if e["lof"] > nf:
            cl, new, why = "certain", e["lof"], "callee reads s%d" % (e["lof"] - 1)
            if double_read(e, 4 + e["lof"] - 1):
                cl, new, why = "conflict", None, "s%d read as part of a double" % (e["lof"] - 1)
            if e["n"] and not e["setany"] >> (4 + e["lof"] - 1) & 1:
                cl, new, why = "conflict", None, "s%d read but no call site sets it" % (e["lof"] - 1)
        elif e["hif"] < nf:
            cl, new, why = "certain", e["hif"], "s%d dead at call site %s" % (e["hif"], e["fdeadat"])
            if e["lof"] > e["hif"]:
                cl, new = "conflict", None
        else:
            continue
        if p and (p["src"] == "matched" or p.get("vararg")):
            cl, new, why = "conflict", None, "matched/vararg; " + why
        out.append((k, "f32", p["src"] if p else "-", nf, new, cl, why, e))
    return out


def open_callees():
    """paramcount keys of every function an open row's code calls (stubs resolved)"""
    cs = _cs()
    d = pickle.load(open(CACHE, "rb"))
    best = os.path.expanduser(f"{_G6_ROOT}/cache/sweep/best.tsv")
    import csv
    opens = set()
    for r in csv.DictReader(open(best), delimiter="\t"):
        if r["status"] != "match":
            w = r["where"]
            mod, a = w.split(":") if ":" in w else ("code.bin", w)
            s = cs.F.get((mod, int(a, 16)))
            if s is not None:
                opens.add((mod, s))
    out = collections.defaultdict(set)
    for t, ss in d["sites"].items():
        key = mainkey(t)
        for mod, addr, _ in ss:
            fs = _starts(mod)
            f = fs[bisect.bisect_right(fs, addr) - 1]
            if (mod, f) in opens:
                out[key].add((mod, f))
    return out, len(opens)


_ST = {}


def _starts(mod):
    if not _ST:
        for m, s in _cs().BY:
            _ST.setdefault(m, []).append(s)
        for v in _ST.values():
            v.sort()
    return _ST[mod]


def read_table():
    """-> {(key, kind): (old, new, evidence)} of config/g6/sigcheck.tsv"""
    out = {}
    if TABLE.exists():
        for line in TABLE.read_text().splitlines()[1:]:
            k, kind, old, new, ev = line.split("\t")
            out[k, kind] = (int(old), int(new), ev)
    return out


def patch(pc, table=None):
    """set the checked argument words into paramcount entries (and the import stubs of a checked target).
    Matched heads, variadic and 64-bit entries keep theirs. -> number of entries changed"""
    table = read_table() if table is None else table
    n = 0
    for k, e in pc.items():
        hit = table.get((k, "core")) or table.get((e.get("stub"), "core"))
        if not hit or e.get("src") == "matched" or e.get("vararg") or e.get("wide"):
            continue
        old, new, ev = hit
        e["count"] = e["slots"] = new
        if new > old:
            e["src"], e["use"] = "use", new      # read before written: the callee's own code proves it
        else:
            e["use"] = min(int(e.get("use", 0)), new)
        e.pop("stk", None)
        if new > 4:
            e["stk"] = new - 4
        e["ev"] = ev
        n += 1
    return n


def apply(write):
    rows = [r for r in table_rows() if r[5] == "certain"]
    text = "where\tkind\told\tnew\tevidence\n" + "".join(
        "%s\t%s\t%d\t%d\t%s\n" % (r[0], r[1], r[3], r[4], r[6]) for r in sorted(rows, key=lambda r: r[:2]))
    path = ROOT / "config" / "g6" / "paramcount.json"
    pc = json.load(open(path))
    n = patch(pc, {(r[0], r[1]): (r[3], r[4], r[6]) for r in rows})
    print("sigcheck: %d certain rows, %d paramcount entries changed" % (len(rows), n))
    if write:
        TABLE.write_text(text)
        path.write_text(json.dumps({k: pc[k] for k in sorted(pc)}, separators=(",", ":"), sort_keys=True)
                        .replace("},", "},\n") + "\n")


if __name__ == "__main__":
    a = sys.argv[1:]
    if a and a[0] == "scan":
        import time
        t = time.time()
        scan(int(a[a.index("--jobs") + 1]) if "--jobs" in a else 10)
        print("%.0f s" % (time.time() - t))
    elif a and a[0] == "census":
        rows, (op, _) = table_rows(), open_callees()
        cnt = collections.Counter((r[1], r[5], r[2], r[0] in op) for r in rows)
        for x, v in sorted(cnt.items()):
            print(x, v)
        if "--out" in a:
            with open(a[a.index("--out") + 1], "w") as f:
                for r in rows:
                    if r[5] != "fine":
                        f.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (r[0], r[1], r[2], r[3], r[4], r[5], r[6]))
    elif a and a[0] == "show":
        ev = evidence()
        d = pickle.load(open(CACHE, "rb"))
        for w in a[1:]:
            e = ev[w]
            m, x = e["rev2"].split(":")
            print(w, {k: e[k] for k in ("lo", "hi", "lof", "hif", "n", "stk")},
                  [chain((m, int(x, 16)), b) for b in range(NARG) if d["proven"][m, int(x, 16)] >> b & 1],
                  ["%s:%X" % s[:2] for s in d["sites"].get((m, int(x, 16)), [])[:4]])
    elif a and a[0] == "apply":
        apply("--write" in a)
