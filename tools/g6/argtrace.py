"""argtrace.py (g6t1612): the first call where a draft and the game pass different arguments, with every argument as an
expression over the function's inputs (used by callargs.py run --values; needs the venv python: unicorn).

behave.py finds the diverging run; both sides run once more with an instruction trace, and each argument register is
followed backwards through it (moves, additions, loads, stack slots, results of calls). Expressions are tuples:
  (k, value)  (arg, n)  (farg, n)  (sarg, word)  (ret, call number)  (sp, offset)  (+, e, offset)  (ld, width, e, offset)
  (ldx, width, base, index, shift, offset)  (add|sub, a, b, shift)  (op, mnemonic, ...)  (junk,) = nobody set it
"""
import gc
import re
import struct
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import capstone  # noqa: E402
import capstone.arm as CA  # noqa: E402
import unicorn  # noqa: E402
import unicorn.arm_const as A  # noqa: E402
import behave as B  # noqa: E402

RealUc = unicorn.Uc
TR = {"t": None, "m": None, "base": 0, "end": 0}
RR = [getattr(A, "UC_ARM_REG_R%d" % i) for i in range(13)] + [A.UC_ARM_REG_SP, A.UC_ARM_REG_LR]


def TUc(*args):
    uc = RealUc(*args)
    hook, start = uc.hook_add, uc.emu_start
    if TR["t"] is None:
        return uc
    t, m = TR["t"], TR["m"]

    def hook_add(kind, fn, *a, **k):
        if kind != unicorn.UC_HOOK_CODE:
            return hook(kind, fn, *a, **k)

        def f(uc_, address, size, user):
            t.append((address, [uc.reg_read(x) for x in RR], uc.reg_read(A.UC_ARM_REG_CPSR)))
            fn(uc_, address, size, user)
        return hook(kind, f, *a, **k)

    def emu_start(*a, **k):
        m.append(len(t))
        return start(*a, **k)
    uc.hook_add, uc.emu_start = hook_add, emu_start
    return uc


CS = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
CS.detail = True
NAMES = {**{"r%d" % i: i for i in range(13)}, "sb": 9, "sl": 10, "fp": 11, "ip": 12, "sp": 13, "lr": 14}
STK_LO, SP0 = B.STK_LO, B.SP0


class Slice:
    def __init__(self, side, trace, marks, events):
        self.side, self.tr, self.marks, self.ev = side, trace, marks, events
        self.memo, self.ins = {}, {}
        self.callends = {m - 1: i for i, m in enumerate(marks[1:])}      # trace index of a call -> event number

    def dec(self, addr):
        if addr not in self.ins:
            o = addr - self.side.base
            self.ins[addr] = next(CS.disasm(self.side.code[o:o + 4], addr), None)
        return self.ins[addr]

    def runs(self, i):
        a, r, c = self.tr[i]
        o = a - self.side.base
        cc = self.side.code[o + 3] >> 4
        return cc >= 14 or B.cond_holds(cc, c)

    def ea(self, ins, op, regs):
        m = op.mem
        b = ins.reg_name(m.base)
        if b == "pc":
            return (ins.address + 8 + m.disp) & 0xFFFFFFFF
        v = regs[NAMES[b]] + m.disp
        if m.index:
            x = regs[NAMES[ins.reg_name(m.index)]]
            if op.shift.type == CA.ARM_SFT_LSL:
                x <<= op.shift.value
            elif op.shift.type == CA.ARM_SFT_LSR:
                x >>= op.shift.value
            v += -x if op.subtracted else x
        return v & 0xFFFFFFFF

    def reg(self, name, i, d=0):
        """expression of register NAME before trace step i"""
        if name == "sp":
            return ("sp", self.tr[min(i, len(self.tr) - 1)][1][13] - SP0)
        key = (name, i)
        if key in self.memo:
            return self.memo[key]
        if d > 14:
            return ("deep",)
        self.memo[key] = ("deep",)
        e = self._reg(name, i, d)
        self.memo[key] = e
        return e

    def _reg(self, name, i, d):
        fl = name[0] in "sd" and name[1:].isdigit()
        for j in range(i - 1, -1, -1):
            if j in self.callends and name in ("r0", "r1", "r2", "r3", "ip", "lr") or j in self.callends and fl and int(name[1:]) < (16 if name[0] == "s" else 8):
                n = self.callends[j]
                e = self.ev[n] if n < len(self.ev) else None
                if name in ("r0", "s0", "d0") or name == "r1":
                    return ("ret" if name != "r1" else "ret1", n)
                return ("junk",)
            ins = self.dec(self.tr[j][0])
            if ins is None:
                continue
            w = [ins.reg_name(x) for x in ins.regs_access()[1]]
            if fl and name not in w:
                k = int(name[1:])
                alt = ["d%d" % (k // 2)] if name[0] == "s" else ["s%d" % (2 * k), "s%d" % (2 * k + 1)]
                if not any(x in w for x in alt):
                    continue
            elif not fl and name not in w:
                continue
            if not self.runs(j):
                continue
            return self.define(ins, name, j, d)
        if name in ("r0", "r1", "r2", "r3"):
            return ("arg", int(name[1]))
        if fl:
            return ("farg", int(name[1:]))
        return ("junk",)

    def mem(self, addr, size, j, d, what):
        if STK_LO <= addr < B.STK_HI:
            if addr >= SP0:
                return ("sarg", (addr - SP0) // 4)
            for k in range(j - 1, -1, -1):
                ins = self.dec(self.tr[k][0])
                if ins is None or not (ins.mnemonic.startswith(("str", "stm", "push", "vstr", "vstm", "vpush"))) or not self.runs(k):
                    continue
                for (a, nm) in self.stores(ins, self.tr[k][1]):
                    if a <= addr < a + (8 if nm[0] == "d" and nm[1:].isdigit() else 4):
                        return self.reg(nm, k, d + 1)
            return ("stk", addr - SP0)
        return None

    def stores(self, ins, regs):
        ops = ins.operands
        if ins.mnemonic.startswith(("stm", "vstm", "push", "vpush")):
            rl = [ins.reg_name(o.reg) for o in ops]
            if "push" in ins.mnemonic:
                w = sum(8 if (x[0] == "d" and x[1:].isdigit()) else 4 for x in rl)
                a = regs[13] - w
            else:
                b, rl = rl[0], rl[1:]
                a = regs[NAMES[b]]
                w = sum(8 if (x[0] == "d" and x[1:].isdigit()) else 4 for x in rl)
                if "db" in ins.mnemonic:
                    a -= w
                elif "ib" in ins.mnemonic:
                    a += 4
            out = []
            for x in rl:
                out.append((a, x))
                a += 8 if (x[0] == "d" and x[1:].isdigit()) else 4
            return out
        o = ops[-1] if ops[-1].type == CA.ARM_OP_MEM else next((x for x in ops if x.type == CA.ARM_OP_MEM), None)
        if o is None:
            return []
        a = self.ea(ins, o, regs)
        rl = [ins.reg_name(x.reg) for x in ops if x.type == CA.ARM_OP_REG][:2 if ins.mnemonic.startswith("strd") else 1]
        return [(a + 4 * n, x) for n, x in enumerate(rl)]

    def define(self, ins, name, j, d):
        mn = ins.mnemonic
        for c in ("eq", "ne", "hs", "lo", "mi", "pl", "vs", "vc", "hi", "ls", "ge", "lt", "gt", "le"):
            if ins.cc != CA.ARM_CC_AL and mn.replace(".f32", "").endswith(c):
                mn = mn.replace(c, "") if mn.endswith(".f32") else mn[:-2]
                break
        regs = self.tr[j][1]
        ops = ins.operands
        R = lambda o: self.reg(ins.reg_name(o.reg), j, d + 1)
        if mn.startswith(("ldm", "pop", "vldm", "vpop")):
            rl = [ins.reg_name(o.reg) for o in ops]
            if "pop" in mn:
                b, a = "sp", regs[13]
            else:
                b, rl = rl[0], rl[1:]
                a = regs[NAMES[b]]
                if name == b and name not in rl:
                    return ("+", self.reg(b, j, d + 1), 4 * len(rl))
            w = lambda x: 8 if x[0] == "d" and x[1:].isdigit() else 4
            if "db" in mn:
                a -= sum(map(w, rl))
            a0 = a
            for x in rl:
                if x == name:
                    break
                a += w(x)
            return self.mem(a, 4, j, d, mn) or self.add(("ld", "", self.reg(b, j, d + 1), a - regs[NAMES[b]]))
        if mn.startswith(("ldr", "vldr", "ldrex")):
            o = next(x for x in ops if x.type == CA.ARM_OP_MEM)
            b = ins.reg_name(o.mem.base)
            dst = ins.reg_name(ops[0].reg)
            if name == b and name != dst:
                return ("+", self.reg(b, j, d + 1), o.mem.disp)
            a = self.ea(ins, o, regs)
            if mn.startswith("ldrd") and name != dst:
                a += 4
            if b == "pc":
                off = a - self.side.base
                v = struct.unpack_from("<I", self.side.code, off)[0] if 0 <= off <= len(self.side.code) - 4 else 0
                return ("k", v)
            m = self.mem(a, 4, j, d, mn)
            if m:
                return m
            wd = mn.replace("v", "").replace("ldrd", "ldr")[3:]
            if o.mem.index:
                return ("ldx", wd, self.reg(b, j, d + 1), self.reg(ins.reg_name(o.mem.index), j, d + 1), o.shift.value if o.shift.type else 0, o.mem.disp)
            base = self.reg(b, j, d + 1)
            if base[0] == "+":
                return ("ld", wd, base[1], base[2] + (a - regs[NAMES[b]] if b in NAMES else 0))
            return ("ld", wd, base, o.mem.disp)
        if ops and ins.reg_name(ops[0].reg) != name and mn.startswith(("str", "vstr", "stm", "vstm")):
            return ("+", self.reg(name, j, d + 1), 0)
        if mn in ("mov", "movs", "movw", "vmov", "vmov.f32") and len(ops) == 2:
            o = ops[1]
            if o.type == CA.ARM_OP_IMM:
                return ("k", o.imm & 0xFFFFFFFF)
            if o.type == CA.ARM_OP_FP:
                return ("k", struct.unpack("<I", struct.pack("<f", o.fp))[0])
            if o.shift.type:
                return ("sh", str(o.shift.type), R(o), o.shift.value)
            return R(o)
        if mn in ("mvn", "mvns") and ops[1].type == CA.ARM_OP_IMM:
            return ("k", ~ops[1].imm & 0xFFFFFFFF)
        if mn == "movt":
            return ("k", -1)
        if mn in ("add", "adds", "sub", "subs") and len(ops) == 3:
            s = 1 if mn[0] == "a" else -1
            if ops[2].type == CA.ARM_OP_IMM:
                bn = ins.reg_name(ops[1].reg)
                if bn == "pc":
                    return ("k", (ins.address + 8 + s * ops[2].imm) & 0xFFFFFFFF)
                return self.add(("+", R(ops[1]), s * ops[2].imm))
            sh = ops[2].shift.value if ops[2].shift.type else 0
            return ("add" if s > 0 else "sub", R(ops[1]), R(ops[2]), sh)
        args = []
        for o in ops[1:]:
            if o.type == CA.ARM_OP_REG:
                args.append(R(o))
                if o.shift.type:
                    args.append(("k", o.shift.value))
            elif o.type == CA.ARM_OP_IMM:
                args.append(("k", o.imm & 0xFFFFFFFF))
        return ("op", mn, *args)

    def add(self, e):
        if e[0] == "+" and isinstance(e[1], tuple):
            if e[1][0] == "+":
                return self.add(("+", e[1][1], e[1][2] + e[2]))
            if e[1][0] == "sp":
                return ("sp", e[1][1] + e[2])
            if e[1][0] == "k" and e[1][1] >= 0:
                return ("k", (e[1][1] + e[2]) & 0xFFFFFFFF)
            if e[2] == 0:
                return e[1]
        if e[0] == "ld" and e[2][0] == "+":
            return ("ld", e[1], e[2][1], e[2][2] + e[3])
        return e


def line_of(obj, sym, code):
    """{code offset: source line} of the draft's function (compiled with -g)"""
    import structsearch as SS
    f = obj.find(sym)
    at, tab = f["value"] & ~1, SS.line_table(obj, f["section"], "bh.cpp")
    out, k, cur = {}, 0, 0
    for o in range(0, len(code), 4):
        while k < len(tab) and tab[k][0] <= at + o:
            cur = tab[k][1] or cur
            k += 1
        out[o] = cur
    return out


def strip(e):
    if isinstance(e, tuple):
        if e[0] == "+" and e[2] == 0:
            return strip(e[1])
        return tuple(strip(x) for x in e)
    return e


class Trace:
    """.res = behave's verdict; when .at is set: event .at[0] of the game and .at[1] of the draft is the first unequal call"""

    def __init__(self, where, text):
        import config
        import difftax
        import match
        # the emulators of the trace before are held in reference cycles (hook closures): without this a worker grows to
        # 1-2 GB, with it 0.5 GB (g6t1698, 40 rows: max RSS 1423 -> 533 MB, wall 9.8 -> 8.4 s)
        gc.collect()
        self.module, self.modsize = where.split(":")[0] if ":" in where else "main", 0x200000
        self.at, self.res = None, dict(status="unknown", kind="compile")
        with tempfile.TemporaryDirectory(prefix="argtrace-", dir="/dev/shm") as tmp:
            src, out = Path(tmp) / "bh.cpp", Path(tmp) / "bh.o"
            src.write_text(text, encoding="utf-8", newline="\n")
            ok, log = match.compile_source(src, config.DEFAULT_CC, config.source_flags(str(src), None) + " -g", out)
            if not ok:
                return
            image, addr, main, code, relocs, thumb, _, found = difftax.pair(where, str(src), str(out))
            if thumb or addr & 1:
                self.res = dict(status="unknown", kind="thumb")
                return
            g = B.game_side(image, addr, B.game_len(image, addr, main, len(code)))
            obj = match.Object(out)
            o = B.our_side(image, g.base, code, relocs, obj, g.canon)
            sym = match.marker_symbol(str(src), where)
            self.lines = line_of(obj, sym, code)
        self.image, self.sides, self.relocs = image, (g, o), relocs
        void = B.is_void(text, sym)
        TR.update(t=None, m=None)
        res = self.res = B.compare_sides(image, g, o, runs=32, void=void)
        self.size = (len(g.code), len(code))
        if res["status"] != "unequal" or res["kind"] != "callargs":
            return
        inp = B.Inputs(res["run"], B.harvest([g.code, o.code]), B.cmp_consts([g.code, o.code]))
        mem = B.Memory(image, inp)
        self.S = []
        real, unicorn.Uc = unicorn.Uc, TUc
        try:
            for side in self.sides:
                TR.update(t=[], m=[])
                ev, _ = B.run_side(side, mem, inp)
                self.S.append(Slice(side, TR["t"], TR["m"] + [len(TR["t"])], ev))
        finally:
            unicorn.Uc = real
            TR.update(t=None, m=None)
        m = re.search(r"callee=(\w+)(\*?) live=(\S*) g\+(\w+) o\+(\w+)", res["at"])
        n = int(re.match(r"ev(\d+)", res["detail"]).group(1))
        self.live, self.callee = re.findall(r"[rs]\d+", m.group(3)), m.group(1)
        self.cmp = B.Compare(mem, g, o, void, B.Arity(image))
        pos = []
        for s, off in zip(self.S, (int(m.group(4), 16), int(m.group(5), 16))):
            c = [i for i, e in enumerate(s.ev) if e[0] == "call" and e[-1] == off]
            if not c:
                return
            pos.append(min(c, key=lambda i: abs(i - n)))
        self.at = tuple(pos)

    def rank(self):
        """how far the draft behaves like the game; bigger is better"""
        r = self.res
        if r["status"] == "unequal":
            m = re.match(r"ev(\d+)", r["detail"])
            return (1, int(r["run"]), int(m.group(1)) if m else 0, -len(self.diff()) if self.at else 0)
        return ({"unknown": 0, "partial": 2, "weak": 3, "equal": 4}[r["status"]], 0, 0, 0)

    def value(self, side, ev, reg):
        return self.S[side].ev[ev][3 if reg[0] == "s" else 2][int(reg[1:])]

    def expr(self, side, ev, reg):
        s = self.S[side]
        return strip(s.reg(reg, max(0, s.marks[ev + 1] - 1)))

    def diff(self):
        return [r for r in self.live if not self.cmp.veq(self.value(0, self.at[0], r), self.value(1, self.at[1], r))]

    def is_address(self, v):
        """is the number an address of the game's image (code.bin data and code, or this module)"""
        if v >= 0x40000000:
            return self.module != "main" and v < 0x40000000 + self.modsize
        return 0x100000 <= v < 0x6A0000

    def off(self, ev):
        return self.S[1].ev[ev][-1]

    def symbol(self, ev):
        """the symbol our call instruction names, None for a call through a register"""
        r = self.relocs.get(self.off(ev))
        return r and (r[1]["name"] if isinstance(r[1], dict) else r[1])
