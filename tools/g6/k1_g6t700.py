"""k1_g6t700: lift a hand-written ARMv6-SIMD leaf routine (uhadd8/uqsub8/sel/... filters, e.g. DllTitle's movie
deblockers) from the game's own instructions to C++ over armcc's intrinsics (include/armintr.h).

Why: Ghidra spells every byte lane of uhadd8/sel out (a 750-word routine becomes an 11,700-word draft). The lifter
keeps one statement per instruction: registers and stack slots become locals (split into webs by reaching definitions,
typed u32 / u8* / context struct pointer), the SIMD ops become __uhadd8(...), branches become goto.

usage:
  k1_g6t700.py census                       rows of best.tsv whose game body has >= MIN_SIMD SIMD instructions
  k1_g6t700.py lift WHERE [-o FILE]         print/write the lifted draft (context structs come from include/k1_g6t700.h)
  k1_g6t700.py header WHERE...              print the shared header text for these rows (one struct per field layout)
  k1_g6t700.py run [--where LIST] [--offer] lift + hand_judge every census row (timings; --offer offers under rule C)
Refuses (prints why) on calls, unknown instructions, relocated pool words, register use before definition."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, re, os, csv, time, hashlib, subprocess
from pathlib import Path
HERE = Path(__file__).resolve().parent
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
BEST = G6 / "cache" / "sweep" / "best.tsv"
MIN_SIMD = 8
SIMD = ("uhadd8", "uqsub8", "uqadd8", "uadd8", "usub8", "sel", "ssub8", "sadd8", "qadd8", "qsub8", "shadd8", "usada8", "usad8")
ALU = {"add": "+", "sub": "-", "orr": "|", "and": "&", "eor": "^", "rsb": "rsb", "bic": "bic", "mul": "*"}
SHIFT = {"lsl": "<<", "lsr": ">>", "asr": "asr", "ror": "ror"}
CONDS = ("eq", "ne", "gt", "lt", "ge", "le", "hi", "ls", "hs", "lo", "cs", "cc", "mi", "pl")
REGALIAS = {"sb": "r9", "sl": "r10", "fp": "r11", "ip": "r12"}
PARAMS = ("r0", "r1", "r2", "r3")


class Refuse(Exception):
    pass


def split_ops(s):
    out, depth, cur = [], 0, ""
    for ch in s:
        if ch in "[{":
            depth += 1
        elif ch in "]}":
            depth -= 1
        if ch == "," and depth == 0:
            out.append(cur.strip()); cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def reg(s):
    s = REGALIAS.get(s, s)
    if not re.fullmatch(r"r\d+|lr|sp|pc", s):
        raise Refuse("not a register: " + s)
    return s


def imm(s):
    if not s.startswith("#"):
        raise Refuse("not an immediate: " + s)
    return int(s[1:], 0)


def split_mnem(m):
    """-> (base, setflags, cond)"""
    if m in ("b", "bx", "bl", "blx"):
        return m, False, None
    if m[0] == "b" and m[1:] in CONDS:
        return "b", False, m[1:]
    bases = sorted(list(ALU) + list(SHIFT) + list(SIMD) + ["ldrd", "strd", "ldr", "str", "mov", "mvn", "cmp", "cmn", "tst",
                                                           "push", "pop", "pld", "bx", "pkhbt", "pkhtb", "uxtb16", "uxtb", "uxth", "ldrb", "strb", "ldrh", "strh"], key=len, reverse=True)
    for b in bases:
        if m.startswith(b):
            rest = m[len(b):]
            for c in (None,) + CONDS:
                for s in ("", "s"):
                    if rest in (s + (c or ""), (c or "") + s):
                        return b, bool(s), c
    raise Refuse("unknown instruction: " + m)


def mem(s):
    """'[r0, #-0xc00]' / '[sp, #-8]!' -> (base, off, writeback)"""
    m = re.fullmatch(r"\[(\w+)(?:, #(-?\w+))?\](!?)", s)
    if not m:
        raise Refuse("unsupported address: " + s)
    return reg(m.group(1)), int(m.group(2) or "0", 0), bool(m.group(3))


def slot(off):
    return "s%X" % (-off) if off < 0 else "a%X" % off


def op2(ops):
    """operand 2 of a data-processing instruction -> expr"""
    if ops[0].startswith("#"):
        if len(ops) != 1:
            raise Refuse("rotated immediate")
        return ("imm", imm(ops[0]))
    e = ("loc", reg(ops[0]))
    if len(ops) == 2:
        k, n = ops[1].split()
        e = ("bin", SHIFT[k], e, ("imm", imm(n)))
    return e


def sp_flow(lines):
    """stack depth at the entry of every instruction, along the control flow (code may follow the epilogue)"""
    info = {}
    order = [a for a, _ in lines]
    for n, (addr, text) in enumerate(lines):
        m, _, rest = text.partition(" ")
        base, sf, cond = split_mnem(m)
        ops = split_ops(rest)
        d, succ, falls = 0, [], True
        if base in ("push", "pop"):
            regs = split_ops(rest.strip("{}"))
            d = -4 * len(regs) if base == "push" else 4 * len(regs)
            if base == "pop" and "pc" in regs:
                falls = bool(cond); d = 0
        elif base in ("ldr", "str", "ldrd", "strd", "ldrb", "strb", "ldrh", "strh"):
            k = 2 if base[-1] == "d" else 1
            if ops[k].startswith("[sp") and (ops[k].endswith("!") or len(ops) > k + 1):
                d = int(ops[k + 1][1:], 0) if len(ops) > k + 1 else mem(ops[k])[1]
        elif base in ("add", "sub") and ops[0] == "sp":
            if ops[1] != "sp" or cond:
                raise Refuse("sp arithmetic: " + text)
            d = imm(ops[2]) * (1 if base == "add" else -1)
        elif base == "b":
            succ.append(imm(ops[0])); falls = bool(cond)
        elif base == "bx":
            falls = bool(cond)
        if d and cond:
            raise Refuse("conditional stack change: " + text)
        if falls and n + 1 < len(order):
            succ.append(order[n + 1])
        info[addr] = (d, succ)
    spin, work = {order[0]: 0}, [order[0]]
    while work:
        a = work.pop()
        d, succ = info[a]
        for t in succ:
            if t not in info:
                raise Refuse("branch out of the routine at %X" % a)
            if t not in spin:
                spin[t] = spin[a] + d; work.append(t)
            elif spin[t] != spin[a] + d:
                raise Refuse("two stack depths meet at %X" % t)
    return spin


def lift_ir(lines, word):
    """lines: [(addr, text)] -> [dict(addr, cond, flags, kind, ...)]; word(addr) reads a game word (pool constants)"""
    sp, out = 0, []
    spin = sp_flow(lines)
    for addr, text in lines:
        if addr not in spin:
            raise Refuse("unreachable instruction at %X (data in the body?)" % addr)
        sp = spin[addr]
        m, _, rest = text.partition(" ")
        base, sf, cond = split_mnem(m)
        ops = split_ops(rest)
        ins = dict(addr=addr, cond=cond, sf=sf, stmts=[], text=text)
        st = ins["stmts"]
        if base == "push":
            regs = [reg(r) for r in split_ops(rest.strip("{}"))]
            sp -= 4 * len(regs)
            for n, r in enumerate(regs):
                if r in PARAMS or r not in ("lr",) and any(o is not None for o in [None]):
                    st.append(("assign", slot(sp + 4 * n), ("loc", r)))
        elif base == "pop":
            regs = [reg(r) for r in split_ops(rest.strip("{}"))]
            for n, r in enumerate(regs):
                if r in PARAMS:
                    st.append(("assign", r, ("loc", slot(sp + 4 * n))))
            if "pc" in regs:
                st.append(("ret",))
        elif base in ("ldr", "str", "ldrd", "strd", "ldrb", "strb", "ldrh", "strh"):
            n = 2 if base[-1] == "d" else 1
            size = {"b": 1, "h": 2}.get(base[-1], 4)
            if size != 4 and mem(ops[n])[0] in ("sp", "pc"):
                raise Refuse("narrow stack/pool access: " + text)
            regs = [reg(r) for r in ops[:n]]
            b, off, wb = mem(ops[n])
            post = len(ops) == n + 2
            if post:
                if off or b in ("sp", "pc"):
                    raise Refuse("post-indexed access: " + text)
                step, off = imm(ops[n + 1]), 0
            elif b not in ("sp", "pc") and wb:
                step, off, post = off, 0, True
                st.append(("assign", b, ("bin", "+" if step >= 0 else "-", ("loc", b), ("imm", abs(step)))))
                step = 0
            if post and b in regs:
                raise Refuse("writeback of a loaded register: " + text)
            if post:
                wb = False
            for k, r in enumerate(regs):
                if b == "sp":
                    if wb and k == 0:
                        sp += off
                    loc = slot(sp + (0 if wb else off) + 4 * k)
                    st.append(("assign", r, ("loc", loc)) if base[0] == "l" else ("assign", loc, ("loc", r)))
                elif b == "pc":
                    if base[0] != "l":
                        raise Refuse("store to the pool")
                    st.append(("assign", r, ("imm", word(addr + 8 + off + 4 * k))))
                elif wb:
                    raise Refuse("writeback access: " + text)
                elif base[0] == "l":
                    st.append(("assign", r, ("load", b, off + 4 * k, size)))
                else:
                    st.append(("store", b, off + 4 * k, r, size))
            if post and step:
                st.append(("assign", b, ("bin", "+" if step >= 0 else "-", ("loc", b), ("imm", abs(step)))))
        elif base == "pld":
            b, off, _ = mem(ops[0])
            st.append(("pld", b, off))
        elif base in ALU:
            rd, rn = reg(ops[0]), reg(ops[1])
            if rd == "sp":
                if rn != "sp" or base not in ("add", "sub"):
                    raise Refuse("sp arithmetic: " + text)
                pass                        # the stack depth comes from sp_flow
            else:
                st.append(("assign", rd, ("bin", ALU[base], ("loc", rn), op2(ops[2:]))))
        elif base in SHIFT:
            st.append(("assign", reg(ops[0]), ("bin", SHIFT[base], ("loc", reg(ops[1])), op2(ops[2:]))))
        elif base == "mov":
            st.append(("assign", reg(ops[0]), op2(ops[1:])))
        elif base == "mvn":
            st.append(("assign", reg(ops[0]), ("not", op2(ops[1:]))))
        elif base in ("pkhbt", "pkhtb"):
            rn, e = ("loc", reg(ops[1])), ("loc", reg(ops[2]))
            if len(ops) == 4:
                k, n = ops[3].split()
                if (base, k) not in (("pkhbt", "lsl"), ("pkhtb", "asr")):
                    raise Refuse("pkh shift: " + text)
                e = ("bin", "<<" if k == "lsl" else (">>" if imm(n) == 16 else "asr"), e, ("imm", imm(n)))
            lo, hi = ("imm", 0xFFFF), ("imm", 0xFFFF0000)
            st.append(("assign", reg(ops[0]), ("bin", "|", ("bin", "&", rn, lo if base == "pkhbt" else hi),
                                               ("bin", "&", e, hi if base == "pkhbt" else lo))))
        elif base in ("uxtb16", "uxtb", "uxth"):
            e = ("loc", reg(ops[1]))
            if len(ops) == 3:
                k, n = ops[2].split()
                if k != "ror":
                    raise Refuse("extend rotation: " + text)
                e = ("bin", ">>", e, ("imm", imm(n))) if base != "uxtb16" else ("call", "__ror", [e, ("imm", imm(n))])
            if base == "uxtb16":
                st.append(("assign", reg(ops[0]), ("call", "__uxtb16", [e])))
            else:
                st.append(("assign", reg(ops[0]), ("bin", "&", e, ("imm", 0xFF if base == "uxtb" else 0xFFFF))))
        elif base in SIMD:
            st.append(("assign", reg(ops[0]), ("call", "__" + base, [("loc", reg(o)) for o in ops[1:]])))
        elif base in ("cmp", "cmn", "tst"):
            ins["cmp"] = (base, ("loc", reg(ops[0])), op2(ops[1:]))
        elif base == "b":
            st.append(("goto", imm(ops[0])))
        elif base == "bx":
            if reg(ops[0]) != "lr":
                raise Refuse("indirect branch: " + text)
            st.append(("ret",))
        else:
            raise Refuse("unsupported instruction: " + text)
        if sf:
            if base in ("cmp", "cmn", "tst"):
                pass
            elif len(st) == 1 and st[0][0] == "assign":
                ins["cmp"] = ("res", ("loc", st[0][1]), ("imm", 0))
            else:
                raise Refuse("flags of: " + text)
        out.append(ins)
    return out


def locs_of(e, acc):
    if e[0] == "loc":
        acc.append(e[1])
    elif e[0] == "bin":
        locs_of(e[2], acc); locs_of(e[3], acc)
    elif e[0] == "not":
        locs_of(e[1], acc)
    elif e[0] == "call":
        for a in e[2]:
            locs_of(a, acc)
    elif e[0] == "load":
        acc.append(e[1])
    return acc


def attach_conds(ir):
    """give every conditional instruction its flag setter; refuse when the compared values changed in between"""
    last = None
    targets = {s[1] for i in ir for s in i["stmts"] if s[0] == "goto"}
    for n, ins in enumerate(ir):
        if ins["addr"] in targets:
            last = None
        if ins["cond"]:
            if last is None:
                raise Refuse("condition without a flag setter at %X" % ins["addr"])
            ins["test"] = ir[last]["cmp"]
            watch = set(locs_of(ins["test"][1], []) + locs_of(ins["test"][2], []))
            for j in range(last + 1, n):
                for s in ir[j]["stmts"]:
                    if s[0] == "assign" and s[1] in watch:
                        raise Refuse("compared value changes before its use at %X" % ins["addr"])
        if "cmp" in ins:
            last = n
    return ir


def uses_defs(ins):
    uses, defs = [], []
    if ins.get("test"):
        locs_of(ins["test"][1], uses); locs_of(ins["test"][2], uses)
    for s in ins["stmts"]:
        if s[0] == "assign":
            for u in locs_of(s[2], []):
                if u not in defs:
                    uses.append(u)
            defs.append(s[1])
        elif s[0] == "store":
            uses += [u for u in (s[1], s[3]) if u not in defs]
        elif s[0] == "pld":
            uses.append(s[1])
        elif s[0] == "ret":
            if "r0" not in defs:
                uses.append("r0")
    return uses, defs


class Webs:
    """reaching definitions -> one variable per web of a register or stack slot"""
    def __init__(self, ir):
        self.ir = ir
        n = len(ir)
        index = {ins["addr"]: k for k, ins in enumerate(ir)}
        succ = []
        for k, ins in enumerate(ir):
            s, falls = [], True
            for st in ins["stmts"]:
                if st[0] == "goto":
                    if st[1] not in index:
                        raise Refuse("branch out of the routine at %X" % ins["addr"])
                    s.append(index[st[1]]); falls = bool(ins["cond"])
                elif st[0] == "ret":
                    falls = bool(ins["cond"])
            if falls and k + 1 < n:
                s.append(k + 1)
            succ.append(s)
        self.ud = [uses_defs(i) for i in ir]
        ins_ = [dict() for _ in range(n)]            # loc -> frozenset of def sites reaching the instruction's entry
        ins_[0] = {p: frozenset([-1]) for p in PARAMS}
        work = [0]
        seen = set()
        while work:
            k = work.pop()
            seen.add(k)
            cur = dict(ins_[k])
            for d in self.ud[k][1]:
                cur[d] = (cur.get(d, frozenset()) | {k}) if ir[k]["cond"] else frozenset([k])
            for s in succ[k]:
                new = dict(ins_[s]); changed = s not in seen
                for loc, ds in cur.items():
                    if not ds <= new.get(loc, frozenset()):
                        new[loc] = new.get(loc, frozenset()) | ds; changed = True
                if changed:
                    ins_[s] = new
                    work.append(s)
        self.reach = ins_
        self.parent = {}
        for k in range(n):
            uses, defs = self.ud[k]
            extra = defs if ir[k]["cond"] else []
            for u in list(uses) + list(extra):
                ds = ins_[k].get(u)
                if not ds:
                    if u in uses:
                        raise Refuse("%s is used before any definition at %X (%s)" % (u, ir[k]["addr"], ir[k]["text"]))
                    continue
                ds = sorted(ds)
                for d in ds[1:]:
                    self.union((u, ds[0]), (u, d))
                if u in extra:
                    self.union((u, ds[0]), (u, k))
        self.names = {}

    def find(self, x):
        while self.parent.get(x, x) != x:
            self.parent[x] = self.parent.get(self.parent[x], self.parent[x])
            x = self.parent[x]
        return x

    def union(self, a, b):
        a, b = self.find(a), self.find(b)
        if a != b:
            self.parent[max(a, b)] = min(a, b)

    def use(self, k, loc):
        ds = self.reach[k].get(loc)
        return self.find((loc, min(ds)))

    def define(self, k, loc):
        return self.find((loc, k))


def lift(where, lines, word, symbol):
    """-> (draft text, struct fields or None)"""
    ir = attach_conds(lift_ir(lines, word))
    if not any(s[0] == "ret" for i in ir for s in i["stmts"]):
        raise Refuse("no return")
    w = Webs(ir)
    # resolve every location to its web, in statement order (a statement's own earlier definitions count)
    kind = {}                                  # web -> 'u32' | 'p8' | 'ctx'
    copies, loads, fields = [], [], {}
    res = []
    for k, ins in enumerate(ir):
        local = {}
        def U(loc, k=k, local=local):
            return local[loc] if loc in local else w.use(k, loc)
        def R(e):
            if e[0] == "loc":
                return ("web", U(e[1]))
            if e[0] == "bin":
                return ("bin", e[1], R(e[2]), R(e[3]))
            if e[0] == "not":
                return ("not", R(e[1]))
            if e[0] == "call":
                return ("call", e[1], [R(a) for a in e[2]])
            if e[0] == "load":
                return ("load", U(e[1]), e[2], e[3])
            return e
        test = None
        if ins.get("test"):
            test = (ins["test"][0], R(ins["test"][1]), R(ins["test"][2]))
        sts = []
        for s in ins["stmts"]:
            if s[0] == "assign":
                e = R(s[2])
                d = w.define(k, s[1])
                local[s[1]] = d
                sts.append(("assign", d, e))
            elif s[0] == "store":
                sts.append(("store", U(s[1]), s[2], U(s[3]), s[4]))
            elif s[0] == "pld":
                sts.append(("pld", U(s[1]), s[2]))
            elif s[0] == "ret":
                sts.append(("ret", U("r0")))
            else:
                sts.append(s)
        res.append((ins, test, sts))
    entry = {p: w.find((p, -1)) for p in PARAMS}
    bases = set()
    for ins, test, sts in res:
        for s in sts:
            if s[0] in ("store", "pld"):
                bases.add(s[1])
            if s[0] == "assign" and s[2][0] == "load":
                bases.add(s[2][1])
    for b in bases:
        kind[b] = "ctx" if b in entry.values() else "p8"
    changed = True
    while changed:
        changed = False
        def setk(web, v):
            global_changed = False
            if kind.get(web, "u32") != v:
                if kind.get(web, "u32") != "u32":
                    raise Refuse("a value is used both as %s and as %s" % (kind[web], v))
                kind[web] = v
                global_changed = True
            return global_changed
        for ins, test, sts in res:
            for s in sts:
                if s[0] != "assign":
                    continue
                d, e = s[1], s[2]
                src = None
                if e[0] == "web":
                    src = e[1]
                elif e[0] == "bin" and e[1] in "+-" and e[2][0] == "web" and (kind.get(d, "u32") == "p8" or kind.get(e[2][1], "u32") == "p8"):
                    src = e[2][1]
                if src is not None:
                    a, b = kind.get(d, "u32"), kind.get(src, "u32")
                    if a != b:
                        changed |= setk(d if a == "u32" else src, b if a == "u32" else a)
    names, count = {}, {}
    def name(web):
        if web not in names:
            # one variable per register/slot and type: the webs only decide the type (r0 as context, then as plane pointer)
            names[web] = {"u32": "", "p8": "p_", "ctx": "ctx_"}[kind.get(web, "u32")] + web[0]
        return names[web]
    for p in PARAMS:
        names[entry[p]] = ("ctx" if kind.get(entry[p]) == "ctx" else "arg") + p[1:]
    def X(e, top=False):
        if e[0] == "web":
            return name(e[1])
        if e[0] == "imm":
            return "0x%Xu" % e[1] if e[1] > 9 else "%du" % e[1]
        if e[0] == "not":
            return "~" + X(e[1])
        if e[0] == "call":
            return "%s(%s)" % (e[1], ", ".join(X(a, True) for a in e[2]))
        if e[0] == "load":
            return access(e[1], e[2], e[3])
        op, a, b = e[1], e[2], e[3]
        ptr = a[0] == "web" and kind.get(a[1], "u32") != "u32"
        if ptr and (op not in "+-" or kind[a[1]] != "p8"):
            raise Refuse("arithmetic on a pointer")
        if b[0] == "web" and kind.get(b[1], "u32") != "u32":
            raise Refuse("pointer as right operand")
        if ptr and b[0] == "imm":
            s = "%s %s 0x%X" % (X(a), op, b[1])
        elif op == "rsb":
            s = "%s - %s" % (X(b), X(a))
        elif op == "bic":
            s = "%s & ~%s" % (X(a), X(b))
        elif op == "asr":
            s = "(u32)((s32)%s >> %d)" % (X(a), b[1])
        elif op == "ror":
            s = "__ror(%s, %d)" % (X(a), b[1])
        elif op in ("<<", ">>"):
            s = "%s %s %d" % (X(a), op, b[1])
        else:
            s = "%s %s %s" % (X(a), op, X(b))
        return s if top else "(" + s + ")"
    def access(base, off, size):
        if kind[base] == "ctx":
            if size != 4:
                raise Refuse("narrow context field")
            return "%s->f%02X" % (name(base), off)
        cast = {4: "(u32 *)", 2: "(u16 *)", 1: ""}[size]
        if size == 1 and not off:
            return "*" + name(base)
        return "*%s(%s %s 0x%X)" % (cast, name(base), "-" if off < 0 else "+", abs(off)) if off else "*%s%s" % (cast, name(base))
    # context fields: type from the webs loaded into / stored from
    for ins, test, sts in res:
        for s in sts:
            if s[0] == "assign" and s[2][0] == "load" and kind[s[2][1]] == "ctx":
                fields.setdefault(s[2][2], set()).add(kind.get(s[1], "u32"))
            if s[0] == "store" and kind[s[1]] == "ctx":
                fields.setdefault(s[2], set()).add(kind.get(s[3], "u32"))
            if s[0] == "assign" and s[2][0] == "load" and kind[s[2][1]] == "p8" and kind.get(s[1], "u32") != "u32":
                raise Refuse("a pointer loaded from plane data")
    for off, ks in fields.items():
        if len(ks) > 1 or "ctx" in ks:
            raise Refuse("context field %X has mixed types" % off)
    flds = tuple(sorted((off, next(iter(ks))) for off, ks in fields.items()))
    sname = struct_name(flds) if flds else None
    def C(test, cond):
        k, a, b = test
        pa = a[0] == "web" and kind.get(a[1], "u32") != "u32"
        if k == "tst":
            l, r = "(%s & %s)" % (X(a), X(b)), "0"
            if cond not in ("eq", "ne"):
                raise Refuse("tst with " + cond)
        elif k == "cmn":
            raise Refuse("cmn")
        else:
            l, r = X(a), ("0" if b == ("imm", 0) else X(b))
        if cond in ("eq", "ne"):
            return "%s %s %s" % (l, "==" if cond == "eq" else "!=", r)
        if pa:
            raise Refuse("ordered compare of a pointer")
        if cond in ("gt", "lt", "ge", "le", "mi", "pl"):
            if k == "res" and cond in ("mi", "pl") or k != "res" and cond in ("mi", "pl"):
                if k != "res":
                    raise Refuse("mi/pl after cmp")
            o = {"gt": ">", "lt": "<", "ge": ">=", "le": "<=", "mi": "<", "pl": ">="}[cond]
            return "(s32)%s %s %s" % (l, o, r if r == "0" else "(s32)" + r)
        if k == "res":
            raise Refuse("unsigned condition on a result")
        return "%s %s %s" % (l, {"hi": ">", "ls": "<=", "hs": ">=", "cs": ">=", "lo": "<", "cc": "<"}[cond], r)
    targets = {s[1] for i in ir for s in i["stmts"] if s[0] == "goto"}
    body = []
    rkind = None
    for ins, test, sts in res:
        if ins["addr"] in targets:
            body.append("L_%X:" % ins["addr"])
        out = []
        for s in sts:
            if s[0] == "assign":
                if s[2] == ("web", s[1]):
                    continue
                out.append("%s = %s;" % (name(s[1]), X(s[2], True)))
            elif s[0] == "store":
                out.append("%s = %s%s;" % (access(s[1], s[2], s[4]), {4: "", 2: "(u16)", 1: "(u8)"}[s[4]], name(s[3])))
            elif s[0] == "pld":
                out.append("__pld(%s %s 0x%X);" % (name(s[1]), "-" if s[2] < 0 else "+", abs(s[2])))
            elif s[0] == "goto":
                out.append("goto L_%X;" % s[1])
            elif s[0] == "ret":
                rk = kind.get(s[1], "u32")
                if rkind not in (None, rk):
                    raise Refuse("two return types")
                rkind = rk
                out.append("return %s;" % name(s[1]))
        if not out:
            continue
        if ins["cond"]:
            c = C(test, ins["cond"])
            body.append("  if (%s) %s" % (c, out[0] if len(out) == 1 else "{ " + " ".join(out) + " }"))
        else:
            body += ["  " + o for o in out]
    if body and body[-1].endswith(":"):
        body.append("  ;")
    T = {"u32": "u32", "p8": "u8 *", "ctx": (sname or "void") + " *"}
    used = [p for p in PARAMS if any(names.get(entry[p]) and entry[p] in used_webs(res) for _ in (0,))]
    nparam = max([PARAMS.index(p) + 1 for p in used] or [0])
    params = ", ".join((T[kind.get(entry[p], "u32")] + " " + names[entry[p]]).replace("* ", "*") for p in PARAMS[:nparam])
    decl = {}
    for web, nm in names.items():
        if web in entry.values() and nm.startswith(("arg", "ctx")) and web[1] == -1 and PARAMS.index(web[0]) < nparam:
            continue
        if web in used_webs(res):
            if nm not in decl.setdefault(T[kind.get(web, "u32")], []):
                decl[T[kind.get(web, "u32")]].append(nm)
    head = ["//! %s %s" % (where, symbol), '#include "types.h"', '#include "armintr.h"']
    if sname:
        head.append('#include "k1_g6t700.h"')
    head += ["", "// lifted from the game's hand-written ARMv6 SIMD routine by tools/g6/k1_g6t700.py: one statement per instruction",
             'extern "C" %s%s(%s)' % ((T[rkind] + " ").replace("* ", "*"), symbol, params), "{"]
    for t in sorted(decl):
        ns = decl[t]
        for i in range(0, len(ns), 12):
            head.append("  %s%s;" % (t if t.endswith("*") else t + " ", (", *" if t.endswith("*") else ", ").join(ns[i:i + 12])))
    return "\n".join(head + [""] + body + ["}"]) + "\n", flds


def used_webs(res, _cache={}):
    key = id(res)
    if key not in _cache:
        s = set()
        def walk(e):
            if e[0] == "web":
                s.add(e[1])
            elif e[0] == "bin":
                walk(e[2]); walk(e[3])
            elif e[0] == "not":
                walk(e[1])
            elif e[0] == "call":
                for a in e[2]:
                    walk(a)
            elif e[0] == "load":
                s.add(e[1])
        for ins, test, sts in res:
            if test:
                walk(test[1]); walk(test[2])
            for st in sts:
                if st[0] == "assign":
                    s.add(st[1]); walk(st[2])
                elif st[0] == "store":
                    s.add(st[1]); s.add(st[3])
                elif st[0] in ("pld", "ret"):
                    s.add(st[1])
        _cache.clear(); _cache[key] = s
    return _cache[key]


def struct_name(flds):
    return "K1SimdCtx_" + hashlib.sha1(repr(flds).encode()).hexdigest()[:6].upper()


def struct_text(flds):
    """32-bit layout of the routine's argument block: the fields it reads, u32 gaps named unk"""
    out, at = ["struct %s {" % struct_name(flds)], 0
    for off, k in flds:
        while at < off:
            out.append("    u32 unk%02X;" % at); at += 4
        out.append("    %sf%02X;" % ("u8 *" if k == "p8" else "u32 ", off)); at += 4
    return "\n".join(out + ["};"])


def header_text(all_flds):
    out = ["#ifndef K1_G6T700_H", "#define K1_G6T700_H",
           "// argument blocks of the hand-written SIMD routines lifted by tools/g6/k1_g6t700.py (one struct per layout)",
           '#include "types.h"', ""]
    for f in sorted(set(all_flds)):
        out += [struct_text(f), ""]
    return "\n".join(out + ["#endif"]) + "\n"


# ---------------------------------------------------------------- game access
def game_lines(where):
    sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
    import farclass, match, functable   # noqa
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr
    gl = farclass.items(match.disasm(image.bytes(addr, tlen), addr, False), addr, False)
    lines = [(addr + 4 * n, g[1]) for n, g in enumerate(gl)]
    return lines, (lambda a: image.word(a)), main


def best_rows():
    return list(csv.DictReader(open(BEST), delimiter="\t"))


def marker_symbol(path, where):
    for l in open(path, errors="replace"):
        if l.startswith("//! " + where + " "):
            return l.split()[2]
    return None


def lift_where(where, row):
    lines, word, main = game_lines(where)
    nsimd = sum(1 for _, t in lines if t.split()[0].rstrip("s") in SIMD or t.split()[0] in SIMD)
    if nsimd < MIN_SIMD:
        raise Refuse("only %d SIMD instructions" % nsimd)
    sym = marker_symbol(row["path"], where)
    if not sym or sym.startswith("_Z"):
        raise Refuse("no plain symbol (%s)" % sym)
    return lift(where, lines, word, sym)


def main(argv):
    if len(argv) < 2 or argv[1] in ("-h", "--help"):
        print(__doc__); return 0
    rows = {r["where"]: r for r in best_rows()}
    if argv[1] == "lift":
        text, flds = lift_where(argv[2], rows[argv[2]])
        if "-o" in argv:
            Path(argv[argv.index("-o") + 1]).write_text(text)
        else:
            sys.stdout.write(text)
        return 0
    if argv[1] == "header":
        fl = []
        for wh in argv[2:]:
            try:
                fl.append(lift_where(wh, rows[wh])[1])
            except Refuse as e:
                print("// refused %s: %s" % (wh, e), file=sys.stderr)
        sys.stdout.write(header_text([f for f in fl if f]))
        return 0
    if argv[1] == "census":
        t0 = time.time()
        for wh, n, total in census(rows, argv[2:]):
            print("%s\t%d\t%d\t%s\t%s" % (wh, n, total, rows[wh]["diffs"], rows[wh]["origin"]))
        print("census %.1f s" % (time.time() - t0), file=sys.stderr)
        return 0
    if argv[1] == "run":
        offer = "--offer" in argv
        wl = Path(argv[argv.index("--where") + 1]).read_text().split() if "--where" in argv else [c[0] for c in census(rows, [])]
        out = G6 / "cache" / "k1_g6t700"
        out.mkdir(parents=True, exist_ok=True)
        t0 = time.time()
        done, flds = [], []
        for wh in wl:
            try:
                text, f = lift_where(wh, rows[wh])
            except Refuse as e:
                print("REFUSED\t%s\t%s" % (wh, e)); continue
            path = out / (wh.replace(":", "_") + ".cpp")
            path.write_text(text)
            done.append((wh, path))
            if f:
                flds.append(f)
        hdr = HERE.parent.parent / "include" / "k1_g6t700.h"
        old = hdr.read_text() if hdr.exists() else ""
        have = set(re.findall(r"struct (K1SimdCtx_\w+)", old))
        if any(struct_name(f) not in have for f in flds):
            hdr.write_text(header_text(flds + parse_header(old)))
        print("lifted %d of %d rows in %.1f s" % (len(done), len(wl), time.time() - t0))
        if offer:
            # the sweep re-judges kept drafts in the main checkout: a struct that is not merged there yet turns the kept
            # row into an error within minutes (DllTitle 0x00001370, 12-17 23:29). offer only after the header is merged.
            mh = G6 / "oras" / "include" / "k1_g6t700.h"
            mhave = set(re.findall(r"struct (K1SimdCtx_\w+)", mh.read_text() if mh.exists() else ""))
            missing = sorted({struct_name(f) for f in flds} - mhave)
            if missing:
                print("NOT OFFERING: %s lacks %s (commit + merge include/k1_g6t700.h first)" % (mh, ", ".join(missing)))
                offer = False
        for wh, path in done:
            t1 = time.time()
            r = subprocess.run([sys.executable, str(HERE / "hand_judge.py"), wh, str(path), "--flags", "--note", "k1 simd lift"]
                               + (["--offer"] if offer else []), capture_output=True, text=True)
            last = [l for l in r.stdout.splitlines() if l.startswith(("RESULT", "STOP", "GAME VERDICT", "REFUSED", "offer"))]
            print("%s\twas %s\t%s\t%.1f s" % (wh, rows[wh]["diffs"], " | ".join(last)[:300], time.time() - t1), flush=True)
        print("run %.1f s" % (time.time() - t0))
        return 0
    return 1


def parse_header(text):
    """field layouts already in the header (so a later run never drops a struct another draft uses)"""
    out = []
    for m in re.finditer(r"struct K1SimdCtx_\w+ \{(.*?)\};", text, re.S):
        f = []
        for t, off in re.findall(r"(u8 \*|u32 )f([0-9A-F]+);", m.group(1)):
            f.append((int(off, 16), "p8" if t.startswith("u8") else "u32"))
        out.append(tuple(f))
    return out


CLAIM_SKIP = ()


def census(rows, mods):
    """rows whose game body carries SIMD instructions; mods: module names to scan (default: every CRO row)"""
    out = []
    for wh, r in rows.items():
        mod = wh.split(":")[0] if ":" in wh else "code.bin"
        if (mods and mod not in mods) or (not mods and mod == "code.bin") or r["status"] != "differ":
            continue
        try:
            lines, _, _ = game_lines(wh)
        except Exception:   # noqa
            continue
        n = sum(1 for _, t in lines if t.split()[0] in SIMD)
        if n >= MIN_SIMD:
            out.append((wh, n, len(lines)))
    return out


if __name__ == "__main__":
    try:
        sys.exit(main(sys.argv))
    except Refuse as e:
        sys.exit("k1_g6t700: refused: %s" % e)
