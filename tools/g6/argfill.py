"""argfill (g6t185): fill call arguments a draft dropped, from the GAME's code. A variant source for
quirkfix.variants (as farfix / scout_g6t1xx); judged through farfix.rescore(src=), origin argfill.

A draft call short of its callee's parameter count (config/g6/paramcount.json) is aligned with the game function's
bl / tail b to the same callee (name-space address = target - the function's there/main shift); what r0..r3 hold at
that bl is traced backwards in the game's ARM code (capstone, match.disasm's decoder):
  const   mov/mvn #imm, movw/movt, a code.bin pool word that is not an address
  param   r0..r3 untouched since entry, or a callee-saved register written once, in the entry run, from one
  ret     r0 straight after another bl (the draft's single variable assigned from that call)
  learned anything else (sp+k, pool slot, [reg,#k] of a known base, ...) that a complete draft call in the same
          function passes for the same game value (same descriptor)
Only calls whose every missing argument is proven are filled; unknown values are left alone. A fill that is all
literal zeros is the g6t177 case (cl_g6t177 pads those) and is skipped here. A non-variadic declaration of the
callee in the draft is widened (the filled argument's type: own parameter / variable type, s32, void * for &x).
Variants: affill (proven values), affillld (also [param,#k] loads written as *(T *)((u8 *)P + k)), affillz (that
plus cl_g6t177's zero padding of the all-zero calls).

  python3 -I tools/g6/argfill.py WHERE...                    # print the variants of the best drafts
  python3 -I tools/g6/argfill.py --stats [--all]             # calls short / filled, no judging
  python3 -I tools/g6/argfill.py --rescore [--differ] [--jobs=N] [--limit=N] [--edits=fillpart,fillsp] [WHERE|@FILE...]
        every FAR row (--differ: every bestof differ/error row): judged, the closer ones offered to bestof
        (--edits: only those EDITS labels; g6t298 fillsp = sp+k out-parameter objects, fillpart = partial fills)
"""
import json
import re
import struct
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import farfix  # noqa: E402

G6 = farfix.G6
ORIGIN = "argfill"
LABEL = "af"
ROOT = Path(__file__).resolve().parents[2]
CALL = re.compile(r"\b(sub_(?:(main|Dll\w+?)_)?([0-9A-Fa-f]{8}))\s*\(")
CONDS = {"eq", "ne", "cs", "hs", "cc", "lo", "mi", "pl", "vs", "vc", "hi", "ls", "ge", "lt", "gt", "le", "al"}
DP = {"mov", "mvn", "add", "adc", "sub", "sbc", "rsb", "rsc", "and", "orr", "eor", "bic", "mul", "mla", "mls",
      "lsl", "lsr", "asr", "ror", "rrx", "umull", "smull", "umlal", "smlal"}
OPS = sorted(DP | {"ldr", "ldrb", "ldrh", "ldrsb", "ldrsh", "ldrd", "ldm", "ldmia", "ldmib", "ldmda", "ldmdb",
                   "str", "strb", "strh", "strd", "stm", "stmia", "stmib", "stmda", "stmdb", "push", "pop", "cmp",
                   "cmn", "tst", "teq", "b", "bl", "blx", "bx", "movw", "movt", "vmov", "vstr", "vldr", "vpush",
                   "vpop", "vcmp", "vmrs", "nop", "svc", "pld", "uxtb", "uxth", "sxtb", "sxth", "clz",
                   "ubfx", "sbfx", "bfi", "bfc", "rev", "mrs", "vcvt", "vmul", "vadd", "vsub", "vdiv"}, key=len, reverse=True)
REGN = {"sb": 9, "sl": 10, "fp": 11, "ip": 12, "sp": 13, "lr": 14, "pc": 15}
LDT = {"ldr": "u32", "ldrb": "u8", "ldrh": "u16", "ldrsb": "s8", "ldrsh": "s16"}
UNK = None
_PC, _GAME = {}, {}


def _reg(s):
    s = s.strip()
    if s in REGN:
        return REGN[s]
    m = re.fullmatch(r"r(\d+)", s)
    return int(m.group(1)) if m else None


def _imm(s):
    m = re.fullmatch(r"#(-?(?:0x[0-9a-fA-F]+|\d+))", s.strip())
    return int(m.group(1), 0) if m else None


def _split(s):
    out, d, cur = [], 0, ""
    for c in s:
        d += c in "[{"
        d -= c in "]}"
        if c == "," and d == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += c
    if cur.strip():
        out.append(cur.strip())
    return out


def _decode(mn):
    """(base op, conditional, sets flags) of a capstone mnemonic; base None when unknown"""
    for op in OPS:
        if mn.startswith(op):
            rest = mn[len(op):]
            s = False
            if rest.startswith("s") and op in DP and (rest == "s" or rest[1:] in CONDS):
                s, rest = True, rest[1:]
            if rest == "" or rest in CONDS:
                return op, rest not in ("", "al"), s
    return None, True, False


def _reglist(s):
    out = set()
    for p in s.strip("{} ").split(","):
        p = p.strip()
        if "-" in p:
            a, b = (_reg(x) for x in p.split("-"))
            if a is not None and b is not None:
                out |= set(range(a, b + 1))
        elif _reg(p) is not None:
            out.add(_reg(p))
    return out


class Ins:
    __slots__ = ("addr", "op", "cond", "ops", "defs", "branch", "target")

    def __init__(self, addr, mn, opstr):
        self.addr = addr
        self.op, self.cond, _ = _decode(mn)
        self.ops = _split(opstr)
        self.target = None
        op, ops = self.op, self.ops
        self.branch = False
        d = set()
        if op in ("b", "bx") or (op in ("pop", "ldm", "ldmia", "ldmib", "ldmda", "ldmdb") and "pc" in opstr) \
                or (ops and _reg(ops[0]) == 15 and op not in ("str", "strb", "strh", "push", "stm", "cmp", "tst")):
            self.branch = True
        if op in ("b", "bl", "blx") and ops and _imm(ops[0]) is not None:
            self.target = _imm(ops[0])
        if op in ("bl", "blx"):
            d = {0, 1, 2, 3, 12, 14}
        elif op in ("push", "vpush", "vpop", "b", "bx", "cmp", "cmn", "tst", "teq", "nop", "pld", "vcmp", "vstr",
                    "vldr", "svc") or (op == "vmrs" and "APSR" in opstr):
            d = set()
        elif op == "pop":
            d = _reglist(opstr)
        elif op and op.startswith("ldm"):
            d = _reglist(ops[1]) if len(ops) > 1 else set(range(16))
            if "!" in ops[0]:
                d.add(_reg(ops[0].rstrip("!")))
        elif op and op.startswith("stm"):
            if ops and "!" in ops[0]:
                d.add(_reg(ops[0].rstrip("!")))
        elif op in ("umull", "smull", "umlal", "smlal", "ldrd"):
            d = {r for r in (_reg(x) for x in ops[:2]) if r is not None}
        elif op in ("str", "strb", "strh", "strd"):
            d = set()
        elif ops and _reg(ops[0]) is not None:
            d = {_reg(ops[0])}
        elif op is None and ops:
            d = set(range(16))
        if op and (op.startswith("ldr") or op.startswith("str")) and ops:
            mem = [x for x in ops if x.startswith("[")]
            if mem and ("!" in opstr or (mem[0].endswith("]") and ops[-1] != mem[0])):
                b = _reg(mem[0].strip("[]!").split(",")[0])
                if b is not None:
                    d.add(b)
        self.defs = d


def _stackargs():
    """{"Module:MAIN": n stack arguments} (stackproto.py: unanimous over >= 2 game call sites)"""
    if "s" not in _PC:
        d = {}
        try:
            for ln in (ROOT / "config/g6/stackargs.tsv").read_text().splitlines()[1:]:
                k, n, sites, agree = ln.split("\t")
                if int(sites) >= 2 and sites == agree:
                    d[k] = int(n)
        except OSError:
            pass
        _PC["s"] = d
    return _PC["s"]


def _scount(mod, addr):
    """g6t504: register + stack parameter count (paramcount 4 + the stack arguments every game call site stores)"""
    n = _pcount(mod, addr)
    k = "%s:%X" % (mod, addr)
    return 4 + _stackargs()[k] if n == 4 and k in _stackargs() else n


def _frame(g):
    """bytes the prologue puts below the caller's sp (push + vpush + sub sp): past it lie the incoming stack args"""
    n = 0
    for x in g["ins"][:_entry_end(g)]:
        if x.op == "push":
            n += 4 * len(_reglist(", ".join(x.ops)))
        elif x.op == "vpush":
            regs = re.findall(r"([sd])(\d+)", ", ".join(x.ops))
            if regs:
                n += (int(regs[-1][1]) - int(regs[0][1]) + 1) * (8 if regs[0][0] == "d" else 4)
        elif x.op == "sub" and len(x.ops) == 3 and x.ops[:2] == ["sp", "sp"] and _imm(x.ops[2]) is not None:
            n += _imm(x.ops[2])
    return n


def _spoff(mem):
    m = re.fullmatch(r"\[sp(?:,\s*#(\d+|0x[0-9a-f]+))?\]", mem.strip())
    return None if not m else int(m.group(1), 0) if m.group(1) else 0


def stack_value(g, k, s):
    """descriptor of the stack argument s (word at [sp,#4s]) stored before the bl ins[k]: what the str / strd / stm /
    vstr stores, traced (g6t1187: the multi-word and float forms)"""
    ins, want = g["ins"], 4 * s
    for j in range(k - 1, -1, -1):
        x = ins[j]
        if x.op in ("bl", "blx") or x.branch:
            return UNK
        if not x.op or not x.ops:
            continue
        reg = off = None
        if x.op == "str" and len(x.ops) == 2 and _spoff(x.ops[1]) == want:
            reg = _reg(x.ops[0])
        elif x.op == "strd" and len(x.ops) == 3 and _spoff(x.ops[2]) in (want, want - 4):
            reg = _reg(x.ops[(want - _spoff(x.ops[2])) // 4])
        elif x.op in ("stm", "stmia", "stmib") and x.ops[0].rstrip("!") == "sp":
            regs = sorted(_reglist(", ".join(x.ops[1:])))
            off = want - (4 if x.op == "stmib" else 0)
            if 0 <= off < 4 * len(regs):
                reg = regs[off // 4]
        elif x.op == "vstr" and len(x.ops) == 2 and _spoff(x.ops[1]) == want:
            return UNK if x.cond else _vsource(g, j, x.ops[0])
        if reg is not None:
            return UNK if x.cond else value(g, j, reg)
    return UNK


def _vsource(g, j, sreg):
    """the float register vstr'd by ins[j], when the last thing that wrote it is a vldr from the stack"""
    m = re.fullmatch(r"([sd])(\d+)", sreg)
    saved = m and int(m.group(2)) >= (16 if m.group(1) == "s" else 8)     # s16+ / d8+ live through calls
    for x in reversed(g["ins"][:j]):
        if x.op in ("bl", "blx") and not saved or x.branch and x.op not in ("bl", "blx"):
            break
        if x.ops and x.ops[0] == sreg and x.op != "vstr":
            if x.op == "vldr" and not x.cond and len(x.ops) == 2 and _spoff(x.ops[1]) is not None:
                return ("ld", "ldr", ("sp", 0), _spoff(x.ops[1]))
            break
    return UNK


def _pcount(mod, addr):
    if "d" not in _PC:
        try:
            _PC["d"] = json.loads((ROOT / "config/g6/paramcount.json").read_text())
        except (OSError, ValueError):
            _PC["d"] = {}
    e = _PC["d"].get("%s:%X" % (mod, addr))
    if e and e.get("src") == "matched":
        import abipieces    # g6t1037: + an implicit this the matched head's count leaves out (DWARF side table)
        return e["count"] + abipieces.receiver("%s:%X" % (mod, addr))
    return e["count"] if e else 0


def _r2m():
    """{(module, judged version's start): main version's start} (functions.csv 'main')"""
    if "r2m" not in _PC:
        import csv
        import config
        _PC["r2m"] = {}
        with open(ROOT / "config" / config.VERSION / "functions.csv", encoding="utf-8") as f:
            for r in csv.DictReader(f):
                if r["main"]:
                    _PC["r2m"][(r["module"], int(r["start"], 16))] = int(r["main"], 16)
    return _PC["r2m"]


def game(where):
    """the game function of where: dict(ins=[Ins], labels=set of indexes, delta, mod, image, main) or None"""
    if where in _GAME:
        return _GAME[where]
    g = None
    try:
        import match
        image, addr, main = match.locate(where)
        mod = where.rpartition(":")[0] or "code.bin"
        ent = match.functable.table().get(mod, {}).get(main)
        size = ent[1] if ent else 0
        if 8 <= size <= 0x8000:
            code = image.bytes(addr, size)
            from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
            ins = [Ins(i.address, i.mnemonic, i.op_str) for i in Cs(CS_ARCH_ARM, CS_MODE_ARM).disasm(code, addr)]
            idx = {x.addr: k for k, x in enumerate(ins)}
            labels = {idx[x.target] for x in ins if x.op == "b" and x.target in idx}
            g = dict(ins=ins, labels=labels, delta=addr - main, mod=mod,
                     image=image, start=addr, end=addr + size, idx=idx)
    except (Exception, SystemExit):   # noqa: a function the tools cannot place (match.locate exits) is not filled
        g = None
    _GAME[where] = g
    return g


def _entry_end(g):
    """index of the first branch (the straight-line entry run is ins[:that])"""
    for k, x in enumerate(g["ins"]):
        if x.branch:
            return k
    return len(g["ins"])


TOP = ("top",)      # a path that loops back to a point already being solved: no say in the meet


def value(g, i, r, depth=0, seen=None):
    """descriptor of what register r holds just before ins[i] (UNK when not provable): backwards through the
    straight run, and at a branch target the meet of every predecessor (fall-through and each b to it)"""
    if r == 13:
        return ("sp", 0)
    if r is None or r > 13 or depth > 8:
        return UNK
    v = _back(g, i, r, depth, set() if seen is None else seen, False)
    if v is TOP:
        v = UNK
    if v is UNK and r >= 4 and seen is None:     # callee-saved: written once, unconditionally, in the entry run
        ins = g["ins"]
        ws = [k for k, x in enumerate(ins) if r in x.defs and x.op != "pop"]
        if len(ws) == 1 and ws[0] < min(i, _entry_end(g)) and not ins[ws[0]].cond:
            return _eval(g, ws[0], r, depth)
    return v


def _back(g, p, r, depth, seen, skip):
    ins = g["ins"]
    while True:
        if p in g["labels"] and not skip:
            return _meet(g, p, r, depth, seen)
        skip = False
        if p == 0:
            return ("param", r) if r < 4 else UNK
        x = ins[p - 1]
        if r in x.defs:
            return UNK if x.cond else _eval(g, p - 1, r, depth, seen)
        if x.branch and not x.cond:
            return TOP      # p is only reached by a jump (p not a label: dead)
        p -= 1


def _meet(g, p, r, depth, seen):
    if (p, r) in seen:
        return TOP
    seen.add((p, r))
    ins = g["ins"]
    vals = [_back(g, q, r, depth, seen, False) for q, x in enumerate(ins) if x.op == "b" and x.target == ins[p].addr]
    if p > 0 and not (ins[p - 1].branch and not ins[p - 1].cond):
        vals.append(_back(g, p, r, depth, seen, True))
    vals = [v for v in vals if v is not TOP]
    if not vals:
        return TOP
    if any(v is UNK or v != vals[0] for v in vals):
        return UNK
    return vals[0]


def _eval(g, j, r, depth, seen=None):
    x = g["ins"][j]
    op, ops = x.op, x.ops
    if op in ("bl", "blx"):
        return ("ret", j) if r == 0 and x.target is not None else UNK
    if len(ops) < 2 or _reg(ops[0]) != r:
        return UNK
    if op == "mov" and len(ops) == 2:
        v = _imm(ops[1])
        if v is not None:
            return ("const", v & 0xFFFFFFFF)
        return value(g, j, _reg(ops[1]), depth + 1)
    if op == "mvn" and len(ops) == 2 and _imm(ops[1]) is not None:
        return ("const", ~_imm(ops[1]) & 0xFFFFFFFF)
    if op == "movw" and _imm(ops[1]) is not None:
        return ("const", _imm(ops[1]))
    if op == "movt" and _imm(ops[1]) is not None:
        lo = value(g, j, r, depth + 1)
        if lo and lo[0] == "const":
            return ("const", (lo[1] & 0xFFFF) | (_imm(ops[1]) << 16))
        return UNK
    if op in LDT and len(ops) == 2 and ops[1].startswith("[") and ops[1].endswith("]"):
        parts = [s.strip() for s in ops[1].strip("[]").split(",")]
        b = _reg(parts[0])
        k = _imm(parts[1]) if len(parts) == 2 else 0 if len(parts) == 1 else None
        if b is None or k is None:
            return UNK
        if b == 15:
            slot = x.addr + 8 + k
            if op != "ldr":
                return UNK
            try:
                v = struct.unpack("<I", g["image"].bytes(slot, 4))[0]
            except Exception:   # noqa
                return UNK
            if g["mod"] == "main" and (v < 0x100000 or v >= 0xF0000000):
                return ("const", v)
            return ("pool", slot)
        return ("ld", op, value(g, j, b, depth + 1), k)
    if op in ("add", "sub") and len(ops) == 3 and _imm(ops[2]) is not None:
        b = _reg(ops[1])
        k = _imm(ops[2]) * (1 if op == "add" else -1)
        if b == 15:
            return ("pcrel", x.addr + 8 + k)
        base = value(g, j, b, depth + 1)
        if base is UNK:
            return UNK
        if base[0] == "sp":
            return ("sp", base[1] + k)
        if base[0] == "const":
            return ("const", (base[1] + k) & 0xFFFFFFFF)
        return ("add", base, k)
    return UNK


def sites(g):
    """{(module, callee main address): [index of each bl / tail b to it]} of the game function"""
    out, r2m = {}, _r2m()
    for k, x in enumerate(g["ins"]):
        if x.target is None or x.cond and x.op != "b" or (x.op == "b" and g["start"] <= x.target < g["end"]):
            continue
        out.setdefault(_tkey(g, x.target), []).append(k)
    return out


def _tkey(g, target):
    return (g["mod"], _r2m().get((g["mod"], target), target - g["delta"]))


def _own(text):
    """(own parameter names, [types], body start, own name) of the marker's definition, or None"""
    m = re.search(r"^//! \S+ (\S+)", text, re.M)
    if not m:
        return None
    me = m.group(1)
    short = me.rpartition("::")[2]
    d = re.search(r"\b%s\s*\(([^)]*)\)\s*(?:const\s*)?\{" % re.escape(me), text) or \
        re.search(r"::%s\s*\(([^)]*)\)\s*(?:const\s*)?\{" % re.escape(short), text)
    if not d:
        return None
    names, types = [], []
    for p in d.group(1).split(","):
        p = p.strip()
        q = re.match(r"(.*?)(\w+)\s*(?:\[\d*\])?$", p)
        if not p or p == "void" or not q:
            continue
        names.append(q.group(2))
        types.append(q.group(1).strip() or "s32")
    if "::" in text[d.start():d.start() + len(me) + 4] or "::" in me:
        names, types = ["this"] + names, ["void *"] + types
    return names, types, d.end(), me


def _calls(text, start):
    """[(name, (module, main address), '(' index, ')' index, [args])] of the calls in text after start"""
    out = []
    for m in CALL.finditer(text, start):
        j = farfix._close(text, m.end() - 1)
        if j < 0:
            continue
        a = text[m.end():j]
        args = [] if not a.strip() else [s.strip() for s in farfix._top_split(a)]
        mod = "code.bin" if m.group(2) in (None, "main") else m.group(2)
        out.append((m.group(1), (mod, int(m.group(3), 16)), m.end() - 1, j, args))
    return out


def _lit(v):
    if v >= 0x80000000:
        return str(v - 0x100000000)
    return str(v) if v < 10 else "0x%X" % v


def _vartype(text, name):
    m = re.search(r"([A-Za-z_][\w:]*(?:\s*\*+)?)\s+\**%s\s*(?:[;=,)]|\[)" % re.escape(name), text)
    if not m or m.group(1) in ("return", "else", "case", "goto"):
        return "s32"
    t = m.group(1).strip()
    star = text[m.end(1):m.end()].count("*")
    return t + " *" * star if star and "*" not in t else t


def _synth(desc, own, ld):
    """draft text for a descriptor without a learned spelling"""
    if desc is UNK:
        return None
    if desc[0] == "const":
        return _lit(desc[1])
    if desc[0] == "param":
        return own[0][desc[1]] if desc[1] < len(own[0]) else None
    if desc[0] == "sparam":                   # g6t1187: the caller's own incoming stack argument passed on
        return own[0][4 + desc[1]] if 4 + desc[1] < len(own[0]) else None
    if ld and desc[0] == "ld" and desc[2] and desc[2][0] == "param" and desc[2][1] < len(own[0]):
        return "*(%s *)((u8 *)%s + 0x%X)" % (LDT[desc[1]], own[0][desc[2][1]], desc[3])
    return None


def _field(desc, own, text):
    """g6t240: a [param,#k] (or [[param,#j],#k]) load spelled as the draft's own member access P->m_k, when the
    draft already spells that access (port-ready: no raw offsets); None otherwise"""
    if desc is UNK or not desc or desc[0] not in ("ld", "param"):
        return None
    if desc[0] == "param":
        return own[0][desc[1]] if desc[1] < len(own[0]) else None
    if not desc[2]:
        return None
    base = _field(desc[2], own, text)
    if base is None:
        return None
    e = "%s->m_%x" % (base, desc[3])
    return e if re.search(r"(?<![\w>.])%s(?!\w)" % re.escape(e), text) else None


def _rettype(text, at):
    """g6t1082: the declared return type of the call starting at text[at] (an afret variable's type; s32 when unknown):
    s32 afret = f(); made a void * parameter fail #167 when f returns a pointer"""
    m = re.match(r"\w+", text[at:])
    if m:
        d = re.search(r'^(?:extern "C" )?((?:const )?\w[\w ]*?\**)\s*\b%s\s*\(' % re.escape(m.group(0)), text, re.M)
        if d and d.group(1).strip() not in ("void", "return", "else"):
            return d.group(1).strip()
    return "s32"


def fill(text, ld=False, stats=None, zero=False, widen_own=False, fields=False, sp=False, partial=False, stack=False):
    """text with the proven missing arguments filled (see the module doc); zero=True also fills a call whose proven
    missing values are all literal 0 (landlint_proto: a typed prototype needs every argument); fields=True spells a
    [param,#k] load as the draft's own P->m_k access when the draft has one (g6t240).
    g6t298: sp=True spells a game sp+k argument no draft call passes as a new stack object  s32 af_spK[n];  (the
    callee's out-parameter temp the draft lost: the game's frame is larger; n words up to the next such object or
    the game's frame end); partial=True fills the proven leading missing arguments of a call to a variadic (...)
    callee when a later one is unknown (a variadic call takes any count: the judge decides)"""
    m = re.search(r"^//! (\S+)", text, re.M)
    own = _own(text)
    if not m or not own:
        return text
    calls = _calls(text, own[2])
    short = []
    for c in calls:
        n = _scount(*c[1]) if stack else _pcount(*c[1])
        if len(c[4]) < n <= (8 if stack else 4):
            short.append((c, n))
        elif partial and len(c[4]) < 4 < n and re.search(r"\b%s\s*\(\s*\.\.\.\s*\)" % re.escape(c[0]), text):
            short.append((c, 4))        # g6t298: a variadic call short of its register arguments (stack ones unknown)
    if not short:
        return text
    g = game(m.group(1))
    if not g:
        return text
    st = sites(g)
    if stats is not None:
        stats["short"] += len(short)
    order = {}
    for c in calls:
        order.setdefault(c[1], []).append(c)

    def site_of(c):
        ks, ds = st.get(c[1], []), order[c[1]]
        if len(ks) == len(ds):
            return [ks[ds.index(c)]]
        return ks

    learned = {}
    for c in calls:
        ks = site_of(c)
        if len(ks) != 1:
            continue
        for p, a in enumerate(c[4][:4]):
            d = value(g, ks[0], p)
            if d is not UNK and d[0] not in ("const", "param"):
                learned.setdefault(d, set()).add(a)

    def spell(d, at_call=None):
        if stack and d is not UNK and d[0] == "ld" and d[1] == "ldr" and d[2] == ("sp", 0):
            k = d[3] - _frame(g)
            if k >= 0 and k % 4 == 0:
                return _synth(("sparam", k // 4), own, False)
        if d is not UNK and d[0] == "ret":
            same = [c for c in calls if site_of(c) == [d[1]]]   # the draft call aligned with that bl
            if len(same) != 1 or at_call is None or same[0][2] > at_call[2]:
                return None
            c = same[0]
            at = c[2] - len(c[0])
            pre = text[text.rfind("\n", 0, at) + 1:at]
            a = re.search(r"(\w+)\s*=\s*(?:\([^()]*\)\s*)?$", pre)
            if a:
                v = a.group(1)
                if re.search(r"(?<![\w.>])%s\s*(?:[-+*/|&^]?=(?!=)|\+\+|--)" % v, text[c[3]:at_call[2]]) or \
                        re.search(r"(?:\+\+|--)\s*%s\b" % v, text[c[3]:at_call[2]]):
                    return None
                return v
            if pre.strip() == "" and text[c[3] + 1:c[3] + 2] == ";" and \
                    not re.search(r"\bvoid\s+%s\s*\(" % re.escape(c[0]), text):
                newv.setdefault(at, "afret%d" % len(newv))   # a bare call statement: its result gets a variable
                return newv[at]
            return None
        s = _synth(d, own, ld)
        if s is None and fields:
            s = _field(d, own, text)
        if s is None and d in learned and len(learned[d]) == 1:
            s = next(iter(learned[d]))
        if s is None and sp and d is not UNK and d[0] == "sp" and 0 <= d[1] < 0x400 and d[1] % 4 == 0:
            s = spobj.setdefault(d[1], "af_sp%X" % d[1])
        if s is None and widen_own and d is not UNK and d[0] == "param" and d[1] < 4 and "::" not in own[3] \
                and re.match(r"sub_", own[3]):
            widen[0] = max(widen[0], d[1] + 1)      # g6t206: the caller's own parameter it passes through
            return "af_p%d" % d[1]
        return s

    edits, grow, newv, widen, spobj = [], {}, {}, [0], {}
    for c, n in short:
        ks = site_of(c)
        if not ks:
            continue
        got = None
        for k in ks:
            ok = True
            for p, a in enumerate(c[4][:4]):    # the arguments the draft has must not contradict the game
                d = value(g, k, p)
                if d is not UNK and d[0] in ("const", "param"):
                    s = _synth(d, own, False)
                    if d[0] == "const" and re.fullmatch(r"-?(0x[0-9a-fA-F]+|\d+)[uUlL]*", a) and \
                            int(a.rstrip("uUlL"), 0) & 0xFFFFFFFF != d[1] or d[0] == "param" and \
                            a in own[0] and a != s:
                        ok = False
            descs = [value(g, k, p) if p < 4 else stack_value(g, k, p - 4) for p in range(len(c[4]), n)]
            fills = [spell(d, c) for d in descs]
            if stats is not None and (not ok or None in fills):
                stats["why:" + ("contradict" if not ok else "unk" if descs[fills.index(None)] is UNK
                                else descs[fills.index(None)][0])] += 1
            if partial and ok and None in fills and fills.index(None) > 0 and \
                    re.search(r"\b%s\s*\(\s*\.\.\.\s*\)" % re.escape(c[0]), text):
                fills = fills[:fills.index(None)]       # g6t298: the proven leading arguments of a variadic call
            if not ok or None in fills:
                got = None
                break
            if got is not None and fills != got:
                got = None
                break
            got = fills
        # g6t1170: zeros the game stores in the stack argument area are proven arguments too (no padding pass adds them)
        if not got or all(f == "0" for f in got) and not zero and not (stack and n > 4):
            if stats is not None:
                stats["why:" + ("nosite" if not ks else "zero" if got else "nofill")] += 1
            continue
        edits.append((c[3], (", " if c[4] else "") + ", ".join(got)))
        grow[c[0]] = (n, got, len(c[4]))
        if stats is not None:
            stats["filled"] += 1
            stats["args"] += len(got)
    if not edits:
        return text
    used = {f for _, (_, got, _) in grow.items() for f in got}
    edits += [(at, "%s %s = " % (_rettype(text, at), v)) for at, v in newv.items() if v in used]
    spk = sorted(k for k, v in spobj.items() if v in used)
    if spk:
        import regfix2
        top = regfix2.frame(g["image"].bytes(g["start"], 32))
        for i, k in enumerate(spk):
            n = max(1, ((spk[i + 1] if i + 1 < len(spk) else max(top, k + 4)) - k) // 4)
            edits.append((own[2], "\n    s32 %s[%d];" % (spobj[k], n)))
    for end, ins in sorted(edits, reverse=True):
        text = text[:end] + ins + text[end:]
    if widen[0] > len(own[0]) and any("af_p" in ins for _, ins in edits):      # the caller's head grows to the parameter it passes through untouched
        def grow_own(mm):
            ps = mm.group(2).strip()
            have = [] if ps in ("", "void") else [ps]
            return mm.group(1) + ", ".join(have + ["s32 af_p%d" % i for i in range(len(own[0]), widen[0])]) + mm.group(3)
        text = re.sub(r"(\b%s\s*\()([^)]*)(\)\s*(?:const\s*)?\{)" % re.escape(own[3]), grow_own, text, count=1)
    for name, (n, got, have_n) in grow.items():
        def wid(mm):
            ps = mm.group(2).strip()
            if "..." in ps or not mm.group(1).rstrip("( \t")[:-len(name)].strip():
                return mm.group(0)      # g6t314: a bare call statement  NAME();  is no declaration to widen
            have = [] if ps in ("", "void") else [x.strip() for x in ps.split(",")]
            if len(have) >= n:
                return mm.group(0)
            add = []
            for f in got[len(have) - have_n:] if len(have) >= have_n else ["0"] * (have_n - len(have)) + got:
                if f.startswith(("&", "af_sp")):
                    add.append("void *")
                elif re.fullmatch(r"\w+", f) and not re.fullmatch(r"-?\d\w*", f):
                    t = own[1][own[0].index(f)] if f in own[0] else _vartype(text, f)
                    add.append(t.replace("const ", ""))
                else:
                    add.append("s32")
            return mm.group(1) + ", ".join(have + add[:n - len(have)]) + ")" + mm.group(3)
        text = re.sub(r"^((?:extern[^\n;{]*?|[^\n;{=]*?)\b" + re.escape(name) + r"\s*\()([^()]*)\)(\s*;)", wid, text,
                      flags=re.M)
    return text


def _zpad(text):
    """cl_g6t177's trailing-zero padding on top (the all-zero calls argfill leaves to it)"""
    try:
        import cl_g6t177
    except ImportError:
        return text
    return cl_g6t177.pad(text)


EDITS = [("fill", fill), ("fillld", lambda t: fill(t, True)), ("fillz", lambda t: _zpad(fill(t, True))),
         ("fillsp", lambda t: fill(t, True, sp=True)),             # g6t298: out-parameter stack objects
         ("fillpart", lambda t: fill(t, True, partial=True)),
         ("fillstk", lambda t: fill(t, True, partial=True, stack=True))]    # g6t504: + stack arguments (str rX,[sp])      # g6t298: proven leading args of (...) calls


def variants(text):
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except Exception:   # noqa: a malformed draft never stops the variants stage
            continue
        if new not in seen and (lab != "fillz" or fill(text, True) != text):
            seen.add(new)
            out.append((LABEL + lab, new))
    return out


def _rows(scope):
    import csv
    with open(G6 / "farm" / "fartriage.tsv", encoding="utf-8", newline="") as f:
        return [r["where"] for r in csv.DictReader(f, delimiter="\t")]


def main():
    import os
    import time
    wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
    lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
    only = [a for a in sys.argv[1:] if not a.startswith("--")]
    only = [y for x in only for y in (Path(x[1:]).read_text().split() if x.startswith("@") else [x])]   # @FILE of WHEREs
    eds = [a[8:].split(",") for a in sys.argv if a.startswith("--edits=")]      # g6t298: --edits=fillpart,fillsp
    if eds:
        EDITS[:] = [e for e in EDITS if e[0] in eds[0]]
    if "--rescore" in sys.argv:
        rows = None if "--differ" in sys.argv else set(_rows("all"))   # --differ: every bestof differ/error row
        farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), lim[0] if lim else 0,
                       (set(only) & rows if only and rows else set(only) if only else rows),
                       every=True, why="*" if rows is None else "regsched", src=sys.modules[__name__])
        return
    import bestof
    if "--stats" in sys.argv:
        import collections
        t0 = time.time()
        tab = bestof.table()
        st, nd, nv = collections.Counter(), 0, 0
        for w in (only or _rows("all")):
            r = tab.get(w)
            if not r or r["status"] not in ("differ", "error"):
                continue
            nd += 1
            try:
                text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
            except OSError:
                continue
            a = fill(text, False, st)
            fill(text, True, st if False else None)
            nv += a != text
            if lim and nv >= lim[0]:
                break
        print("argfill stats: %d drafts, %d with a fill; %d short calls, %d filled (%d args) (%.1f s)" % (
            nd, nv, st["short"], st["filled"], st["args"], time.time() - t0))
        print("  not filled:", {k[4:]: v for k, v in st.most_common() if k.startswith("why:")})
        return
    tab = bestof.table()
    for w in only:
        row = tab.get(w)
        if row:
            for lab, new in variants(Path(row["path"]).read_text()):
                print("=====", lab)
                print(new[new.find("//!"):][-2500:])


if __name__ == "__main__":
    main()
