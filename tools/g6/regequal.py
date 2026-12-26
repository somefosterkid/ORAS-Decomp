"""g6t7536: is our compiled draft the game's code up to a renaming of registers and stack slots? A proof or "no" (a STUDY: the
result changes no status, count or ledger, and a proved row is never called a match).

Both bodies are cut into basic blocks and walked together from the entry. The state at a place is a relation: which game place
(register, flag, stack byte) holds the same value as which place of ours, on every path that reaches it (joins intersect).
  level 1   block by block the same instructions in the same order (opcode, condition, constants, access size); every register read
            must be related, every register written becomes related; memory therefore sees the same accesses in the same order
  level 2   the same after a reordering of ours inside a block that keeps every dependence of ours (register values, flags, memory:
            two loads may swap, a load / store and a store only when the same base value and apart; none when the draft names volatile)
  moves     (counted, never accepted) level 1 with unmatched plain register moves on one side
ABI: at entry all registers are equal; at a call r0-r3 / s0-s15 must be related unless the callee's own game code provably reads
none (behave.Arity; a register written for the call alone is an argument all the same) or the game itself passes a register an earlier call left as junk; a call clobbers r0-r3, r12, lr, flags, s0-s15
and returns the same values; at a return sp, r4-r11, d8-d15 hold their entry values on both sides, the return address is the
caller's, r0 (s0, r1 by our declared type) is related. Slots of the frame may differ; an object whose address is taken must move as a
whole, and ours may not end before the game's does. References (callees, data, pool words, jump tables) are judged by
match.compare itself on our words put in the game's order; what it leaves open is "no". Undecoded instructions are "no".

  regequal.py row WHERE                           one best.tsv row
  regequal.py run LIST --out OUT.tsv [--jobs N]   rows (first column) of best.tsv
The default rule is strict (g6t7619): refused are also unequal r0 / r1 / s0-s3 at a return unless every caller is seen not to
read them, left-over registers after calls, ignored arguments the callee's code does not confirm, frame bytes that differ under a
passed address, unnamed statics, and level 2 swaps outside the frame. --loose gives the old rule.

  regequal.py faults LIST --out OUT.tsv           faults put into matched rows of the list: each must be refused
"""
import argparse
import collections
import os
import random
import re
import struct
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))

SP, LR, PC = 13, 14, 15
S0 = 32                                 # s0..s31 are 32..63
NZ, CF, VF, FPF = 70, 71, 72, 75        # flags; FPF = the compare result in fpscr
AL = 14
FULL = 0xFFFF
ARGREGS = tuple(range(4)) + tuple(range(S0, S0 + 16))
CLOBBER = (0, 1, 2, 3, 12, LR, NZ, CF, VF, FPF) + tuple(range(S0, S0 + 16))
RETURNED = (0, 1, 2, 3) + tuple(range(S0, S0 + 8))
SAVED = tuple(range(4, 12)) + tuple(range(S0 + 16, S0 + 32))
ALLREGS = tuple(range(15)) + tuple(range(S0, S0 + 32)) + (NZ, CF, VF, FPF)
NOP = 0xE1A00000
CONDFLAGS = {0: (NZ,), 1: (NZ,), 2: (CF,), 3: (CF,), 4: (NZ,), 5: (NZ,), 6: (VF,), 7: (VF,), 8: (NZ, CF), 9: (NZ, CF),
             10: (NZ, VF), 11: (NZ, VF), 12: (NZ, VF), 13: (NZ, VF)}


def _holds(c, f):
    n, z, cc, v = f >> 3 & 1, f >> 2 & 1, f >> 1 & 1, f & 1
    r = [z, cc, n, v, cc and not z, n == v, n == v and not z, True][c >> 1]
    return bool(r) != bool(c & 1)


CONDMASK = [sum(1 << f for f in range(16) if _holds(c, f)) for c in range(14)] + [FULL]


class No(Exception):
    """not proved: the reason"""

    def __init__(self, reason, detail="", g=None, o=None):
        super().__init__(reason)
        self.reason, self.detail, self.g, self.o = reason, detail, g, o


class Ins:
    """one decoded instruction. shape = the word without register fields (and without an offset that may be a stack slot, which is
    imm); uses / defs = register places in field order; mem = (load?, displacement, [(place, offset, size)], writeback or None)"""
    __slots__ = ("w", "cond", "kind", "shape", "uses", "defs", "comm", "fr", "fw", "fmaybe", "imm", "mem", "regoff", "copy", "saves")

    def __init__(self, w, kind="op", mask=0, uses=(), defs=(), comm=None, fr=(), fw=(), fmaybe=(), imm=0, mem=None, regoff=False, copy=False,
                 shape=None, saves=False):
        self.w, self.cond, self.kind = w, w >> 28, kind
        self.shape = (kind, w & ~mask & 0xFFFFFFFF) if shape is None else (kind, shape)
        self.uses, self.defs, self.comm, self.fr, self.fw, self.fmaybe = tuple(uses), tuple(defs), comm, tuple(fr), tuple(fw), tuple(fmaybe)
        self.imm, self.mem, self.regoff, self.copy, self.saves = imm, mem, regoff, copy, saves


def branch_to(off, w):
    d = w & 0xFFFFFF
    return off + 8 + 4 * (d - (1 << 24) if d >> 23 else d)


def decode(w):
    """Ins, or None for a word this file does not know"""
    c = w >> 28
    rn, rd, rs, ro = w >> 16 & 15, w >> 12 & 15, w >> 8 & 15, w & 15
    if c == 15:
        if w >> 25 == 0x7D:
            return Ins(w, "bl", shape=0xEB)
        if (w & 0xFF70F000) == 0xF550F000:
            return Ins(w, "op", 0x000F0000, [rn])       # pld [rn, #imm]: a hint
        return None
    top = w >> 25 & 7
    if top == 5:
        return Ins(w, "bl", shape=c << 4 | 0xB) if w >> 24 & 1 else Ins(w, "b", shape=w >> 24)
    if top == 0:
        if (w & 0x0FFFFFD0) == 0x012FFF10:
            return Ins(w, "blxr" if w & 0x20 else "bx", 0xF, [ro])
        if (w & 0x0FFF0FF0) == 0x016F0F10:
            return Ins(w, "op", 0xF00F, [ro], [rd])
        if (w & 0x0F0000F0) == 0x00000090:
            op, s = w >> 21 & 7, w >> 20 & 1
            fw = (NZ,) if s else ()
            if op == 0:
                return Ins(w, "op", 0xF0F0F, [ro, rs], [rn], (0, 1), fw=fw) if rd == 0 else None
            if op == 1:
                return Ins(w, "op", 0xFFF0F, [ro, rs, rd], [rn], (0, 1), fw=fw)
            if op == 2 and not s:
                return Ins(w, "op", 0xFFF0F, [ro, rs, rd, rn], [rd, rn], (0, 1))
            if op in (4, 6):
                return Ins(w, "op", 0xFFF0F, [ro, rs], [rd, rn], (0, 1), fw=fw)
            if op in (5, 7):
                return Ins(w, "op", 0xFFF0F, [ro, rs, rd, rn], [rd, rn], (0, 1), fw=fw)
            return None
        if (w & 0x90) == 0x90 and w & 0x60:
            p, u, i, wb, l, sh = w >> 24 & 1, w >> 23 & 1, w >> 22 & 1, w >> 21 & 1, w >> 20 & 1, w >> 5 & 3
            if not p and wb:
                return None
            if not l and sh >= 2:
                if rd & 1:
                    return None
                load, regs = sh == 2, [(rd, 0, 4), (rd + 1, 4, 4)]
            else:
                load, regs = l, [(rd, 0, 2 if sh & 1 else 1)]
            v = rs << 4 | ro
            return _ldst(w, load, rn, regs, p, wb, (v if u else -v) if i else None, ro, 0xFF000 | (0x800F0F if i else 0xF))
        if (w & 0x0F900090) == 0x01000080:
            op = w >> 21 & 3
            if op == 0 or (op == 1 and not w & 0x20):
                return Ins(w, "op", 0xFFF0F, [ro, rs, rd], [rn])
            if op == 2:
                return Ins(w, "op", 0xFFF0F, [ro, rs, rd, rn], [rd, rn])
            return Ins(w, "op", 0xF0F0F, [ro, rs], [rn]) if rd == 0 else None
        if (w & 0x0F9000F0) == 0x01000050:
            return Ins(w, "op", 0xFF00F, [ro, rn], [rd])
        if (w & 0x0F900000) == 0x01000000 or (w & 0x90) == 0x90:
            return None
    if top <= 1:
        op, s = w >> 21 & 15, w >> 20 & 1
        if top == 1 and (w & 0x0F900000) == 0x03000000:
            return Ins(w, "op") if (w & 0x0FFFFFFF) == 0x0320F000 else None
        test, unary = op in (8, 9, 10, 11), op in (13, 15)
        uses = [] if unary else [rn]
        mask, fr, fw, fmaybe = 0 if unary else 0xF0000, [], [], []
        logic = op in (0, 1, 8, 9, 12, 13, 14, 15)
        plain = False
        if top == 0:
            uses.append(ro)
            mask |= 0xF
            kind, amount = w >> 5 & 3, w >> 7 & 31
            if w & 0x10:
                uses.append(rs)
                mask |= 0xF00
                if s and logic:
                    fmaybe.append(CF)
            else:
                plain = kind == 0 and amount == 0
                if kind == 3 and amount == 0:
                    fr.append(CF)
                if s and logic and not plain:
                    fw.append(CF)
        elif s and logic and rs:
            fw.append(CF)
        if op in (5, 6, 7):
            fr.append(CF)
        if s:
            fw.append(NZ)
            if not logic:
                fw += [CF, VF]
        if not test:
            mask |= 0xF000
        comm = (0, 1) if top == 0 and plain and op in (0, 1, 4, 5, 8, 9, 11, 12) else None
        defs = [] if test else [rd]
        if top == 1 and op in (2, 4) and not s and rn != PC:
            v, r = w & 0xFF, 2 * rs
            v = (v >> r | v << (32 - r)) & 0xFFFFFFFF if r else v
            return Ins(w, "addi", uses=uses, defs=defs, imm=v if op == 4 else -v, shape=c << 4 | (op if rn != SP else 4))
        if top == 0 and op == 13 and plain and not s:
            if ro == SP and rd != SP:
                return Ins(w, "addi", uses=[SP], defs=defs, imm=0, shape=c << 4 | 4)
            return Ins(w, "op", mask, uses, defs, copy=True)
        return Ins(w, "op", mask, uses, defs, comm, fr, fw, fmaybe)
    if top in (2, 3):
        if top == 3 and w & 0x10:
            return _media(w, rn, rd, rs, ro)
        p, u, b, wb, l = w >> 24 & 1, w >> 23 & 1, w >> 22 & 1, w >> 21 & 1, w >> 20 & 1
        if not p and wb:
            return None
        imm = None if top == 3 else (w & 0xFFF if u else -(w & 0xFFF))
        r = _ldst(w, l, rn, [(rd, 0, 1 if b else 4)], p, wb, imm, ro, 0xFF000 | (0x800FFF if top == 2 else 0xF))
        if r is not None and top == 3 and not w & 0xF80 and w >> 5 & 3 == 3:
            r.fr = (CF,)                        # rrx
        return r
    if top == 4:
        p, u, wb, l = w >> 24 & 1, w >> 23 & 1, w >> 21 & 1, w >> 20 & 1
        lst = [r for r in range(16) if w >> r & 1]
        if w >> 22 & 1 or not lst or rn == PC or (wb and rn in lst):
            return None
        n = 4 * len(lst)
        first = (4 if p else 0) if u else (-n if p else 4 - n)
        return _multi(w, l, rn, [(r, 4 * i, 4) for i, r in enumerate(lst)], first, (n if u else -n) if wb else None, w >> 20, len(lst))
    cop = w >> 8 & 15
    if cop == 15 and (w & 0x0FFF0FFF) == 0x0E1D0F70:
        return Ins(w, "op", 0xF000, [], [rd])       # the thread's own pointer
    if cop not in (10, 11) or top == 7 and w >> 24 & 1:
        return None
    dbl = cop == 11

    def sreg(four, one):
        if dbl:
            return None if one else [S0 + 2 * four, S0 + 2 * four + 1]
        return [S0 + 2 * four + one]
    vd, vn, vm = sreg(rd, w >> 22 & 1), sreg(rn, w >> 7 & 1), sreg(ro, w >> 5 & 1)
    if top == 6:
        p, u, wb, l, n = w >> 24 & 1, w >> 23 & 1, w >> 21 & 1, w >> 20 & 1, w & 0xFF
        if (w & 0x0FE00ED0) == 0x0C400A10:
            if vm is None or rd == rn and l:
                return None
            sm = vm if dbl else [vm[0], vm[0] + 1]
            if sm[-1] >= S0 + 32:
                return None
            return Ins(w, "op", 0xFF02F, sm, [rd, rn]) if l else Ins(w, "op", 0xFF02F, [rd, rn], sm)
        if vd is None:
            return None
        if p and not wb:
            return _ldst(w, l, rn, [(r, 4 * i, 4) for i, r in enumerate(vd)], 1, 0, 4 * n if u else -4 * n, 0, 0xCFF0FF)
        if (p, u) not in ((0, 1), (1, 0)) or not n or dbl and n & 1 or vd[0] + n > S0 + 32 or rn == PC:
            return None
        return _multi(w, l, rn, [(vd[0] + i, 4 * i, 4) for i in range(n)], 0 if u else -4 * n, (4 * n if u else -4 * n) if wb else None,
                      (w >> 20 & ~4) | 1 << 13 | int(dbl) << 14, n)
    if w & 0x10:
        if (w & 0x0FFFFFFF) == 0x0EF1FA10:
            return Ins(w, "op", 0, [], [], fr=[FPF], fw=[NZ, CF, VF])
        if (w & 0x0FE00F7F) == 0x0E000A10:
            sn = S0 + 2 * rn + (w >> 7 & 1)
            return Ins(w, "op", 0xFF080, [sn], [rd]) if w >> 20 & 1 else Ins(w, "op", 0xFF080, [rd], [sn])
        return None
    op, alt = (w >> 21 & 4) | (w >> 20 & 3), w >> 6 & 1
    regs3 = 0x40F000 | 0xF0080 | 0x2F
    if op < 7:
        if None in (vd, vn, vm) or op in (5, 6) or op == 4 and alt:
            return None
        return Ins(w, "op", regs3, (vd if op < 2 else []) + vn + vm, vd)
    regs2 = 0x40F000 | 0x2F
    sd, sm = [S0 + 2 * rd + (w >> 22 & 1)], [S0 + 2 * ro + (w >> 5 & 1)]
    if not alt:
        return None                             # vmov immediate: not in this VFP
    if rn in (0, 1):
        return None if None in (vd, vm) else Ins(w, "op", regs2, vm, vd, copy=rn == 0 and not w >> 7 & 1 and not dbl)
    if rn in (4, 5):
        if vd is None or rn == 4 and vm is None:
            return None
        return Ins(w, "op", regs2 if rn == 4 else 0x40F000, vd + (vm if rn == 4 else []), [], fw=[FPF])
    if rn == 7 and w >> 7 & 1:                  # vcvt between single and double: the coprocessor is the source's size
        if dbl:
            return None if vm is None else Ins(w, "op", regs2, vm, sd)
        return None if w >> 22 & 1 else Ins(w, "op", regs2, sm, [S0 + 2 * rd, S0 + 2 * rd + 1])
    if rn == 8:
        return None if vd is None else Ins(w, "op", regs2, sm, vd)
    if rn in (12, 13):
        return None if vm is None else Ins(w, "op", regs2, vm, sd)
    return None


def _ldst(w, load, rn, regs, pre, wb, imm, ro, mask):
    """one-register (or register pair) load / store; imm None = a register offset"""
    if rn == PC and (not load or wb or not pre):
        return None
    back = wb or not pre
    if back and any(r == rn for r, _, _ in regs) or any(r == PC for r, _, _ in regs) and not load:
        return None
    vals = [r for r, _, _ in regs]
    regoff = imm is None
    if regoff and ro == PC:
        return None
    uses = [rn] + ([ro] if regoff else []) + ([] if load else vals)
    defs = (vals if load else []) + ([rn] if back else [])
    mem = (bool(load), (imm or 0) if pre else 0, tuple(regs), (0 if regoff else imm) if back else None)
    return Ins(w, "mem", mask, uses, defs, imm=imm or 0, mem=mem, regoff=regoff)


def _multi(w, load, rn, regs, first, back, shape, n):
    vals = [r for r, _, _ in regs]
    if not load and PC in vals:
        return None
    uses = [rn] + ([] if load else vals)
    defs = (vals if load else []) + ([rn] if back is not None else [])
    return Ins(w, "mem", 0, uses, defs, mem=(bool(load), first, tuple(regs), back), shape=(shape, n), saves=not load and rn == SP and back is not None)


def _media(w, rn, rd, rs, ro):
    op, lo = w >> 20 & 0xFF, w >> 4 & 15
    if op in (0x68, 0x6A, 0x6B, 0x6C, 0x6E, 0x6F) and lo == 7 and not w >> 8 & 3:
        return Ins(w, "op", 0xF00F, [ro], [rd]) if rn == PC else Ins(w, "op", 0xFF00F, [rn, ro], [rd])
    if op == 0x68 and lo & 3 == 1:
        return Ins(w, "op", 0xFF00F, [rn, ro], [rd])
    if op & 0xFA == 0x6A and lo & 3 == 1:
        return Ins(w, "op", 0xF00F, [ro], [rd])
    if (op, lo) in ((0x6B, 3), (0x6B, 11), (0x6F, 11)) and rn == 15 and rs == 15:
        return Ins(w, "op", 0xF00F, [ro], [rd])
    if op == 0x75 and lo in (1, 3):
        return Ins(w, "op", 0xF0F0F, [ro, rs], [rn]) if rd == PC else Ins(w, "op", 0xFFF0F, [ro, rs, rd], [rn])
    return None


# ---------------------------------------------------------------- basic blocks

class Body:
    """one side: words, and the blocks reachable from offset 0. Block = (offsets, kind of its end, successors, next block)"""

    def __init__(self, words, external, table_entry, side):
        """external(off) = the branch at off leaves the body; table_entry(off) = the place in the body a jump table word stands for"""
        import behave
        self.words, self.n, self.side = words, 4 * len(words), side
        self.external, self.table_entry = external, table_entry
        self.poolset = behave.pool_words(struct.pack("<%dI" % len(words), *words))
        self.ins, self.covered, self.guards = {}, set(), []
        flow, leaders, work, prev = {}, {0}, [0], {}
        while work:
            off = work.pop()
            while off not in flow:
                kind, succ, nxt = flow[off] = self.flow_of(off, self.at(off), prev)
                self.covered.add(off)
                leaders.update(succ)
                work.extend(succ)
                if nxt is None:
                    break
                if kind:
                    leaders.add(nxt)
                prev.setdefault(nxt, off)
                off = nxt
        for lo, hi in self.guards:
            if any(lo < x <= hi for x in leaders):
                raise No("jump table", "%s: entered past its bound" % side, hi, hi)
        self.blocks = {}
        for lead in leaders:
            offs, off = [], lead
            while True:
                offs.append(off)
                kind, succ, nxt = flow[off]
                if kind or nxt is None or nxt in leaders:
                    self.blocks[lead] = (tuple(offs), kind or "fall", tuple(succ), nxt)
                    break
                off = nxt

    def at(self, off):
        if off not in self.ins:
            if not 0 <= off < self.n or off & 3:
                raise No("leaves the body", self.side, off, off)
            if off in self.poolset:
                raise No("runs into data", self.side, off, off)
            i = decode(self.words[off >> 2])
            if i is None:
                raise No("undecoded", "%s %08X" % (self.side, self.words[off >> 2]), off, off)
            self.ins[off] = i
        return self.ins[off]

    def flow_of(self, off, i, prev):
        """(kind of end or None, successors when taken, fall through or None)"""
        nxt = off + 4
        fall = None if i.cond == AL else nxt
        if i.kind == "b":
            if self.external(off):
                return "tail", (), fall
            return "b", (branch_to(off, i.w),), fall
        if i.kind == "bx":
            return "ret" if i.uses[0] == LR else "bxr", (), fall
        if i.kind in ("bl", "blxr"):
            if nxt >= self.n or nxt in self.poolset:
                return "noreturn", (), None
            return None, (), nxt
        if PC in i.defs:
            if i.kind == "mem" and not i.regoff and i.uses[0] != PC:
                return "ret", (), fall
            if i.copy:
                return ("ret" if i.uses[0] == LR else "bxr"), (), fall
            if (i.w & 0x0FFFFFF0) in (0x008FF100, 0x079FF100) and i.cond in (3, 9):
                return self.table(off, i, prev)
            raise No("undecoded", "%s %08X writes pc" % (self.side, i.w), off, off)
        if i.w == NOP and nxt == self.n and self.side == "game":
            self.ins[off] = Ins(0xEA000000, "b", shape=0xEA)
            return "tail", (), None             # idiom 5: a tail call to the next function, dropped by the linker
        if nxt >= self.n or nxt in self.poolset:
            raise No("runs into data", self.side, off, off)
        return None, (), nxt

    def table(self, off, i, prev):
        reg, at, j = i.w & 15, prev.get(off), None
        for _ in range(8):
            if at is None:
                break
            j = self.at(at)
            if j.fw or j.fmaybe or reg in j.defs or j.kind in ("bl", "blxr"):
                break
            at, j = prev.get(at), None
        if j is None or j.cond != AL or (j.w & 0x0FF00F00) != 0x03500000 or j.w >> 16 & 15 != reg:
            raise No("jump table", "%s: no bound found" % self.side, off, off)
        self.guards.append((at, off))
        places = [off + 8 + 4 * k for k in range((j.w & 0xFF) + (i.cond == 9))]
        if (i.w & 0x0FFFFFF0) == 0x008FF100:
            return "table", tuple(places), off + 4
        self.covered.update(places)
        return "table", tuple(self.table_entry(p) for p in places), off + 4


# ---------------------------------------------------------------- the relation

class State:
    """rel = {(game place, ours)}; ag / ao = what is known of a place on one side: ("sp", k) = entry sp + k, ("ent", r) = r's
    value at entry, ("junk",) = left by a call. weak = the pairs that are related on every path but those where the game's place
    holds what a call left (a value nobody may read). Stack bytes: identity except lost (bytes) plus pairs; mg / mo = known words."""
    __slots__ = ("rel", "weak", "ag", "ao", "lost", "pairs", "mg", "mo", "fg", "fo")

    def __init__(self, rel, weak, ag, ao, lost, pairs, mg, mo, fg=(), fo=()):
        self.fg, self.fo = set(fg), set(fo)     # registers written and not read since, on some path (either side)
        self.rel, self.weak, self.ag, self.ao, self.lost, self.pairs, self.mg, self.mo = rel, weak, ag, ao, lost, pairs, mg, mo

    def copy(self):
        return State(set(self.rel), set(self.weak), dict(self.ag), dict(self.ao), set(self.lost), set(self.pairs), dict(self.mg), dict(self.mo), self.fg, self.fo)

    def join(self, b):
        """what holds in both, or None when that is what self says already"""
        both = lambda x, y: {k: v for k, v in x.items() if y.get(k) == v}
        out = State(self.rel & b.rel, self.weak & b.weak, both(self.ag, b.ag), both(self.ao, b.ao), self.lost | b.lost, set(), both(self.mg, b.mg), both(self.mo, b.mo),
                    self.fg | b.fg, self.fo | b.fo)
        out.pairs = {p for p in self.pairs | b.pairs if self.byte(*p) and b.byte(*p)}
        same = (len(out.rel) == len(self.rel) and len(out.weak) == len(self.weak) and len(out.ag) == len(self.ag) and len(out.ao) == len(self.ao) and out.lost == self.lost
                and out.pairs == self.pairs and len(out.mg) == len(self.mg) and len(out.mo) == len(self.mo)
                and out.fg == self.fg and out.fo == self.fo)
        return None if same else out

    def byte(self, x, y):
        return (x, y) in self.pairs or x == y and x not in self.lost


def entry_state():
    regs = list(range(15)) + list(range(S0, S0 + 32))
    a = {r: ("ent", r) for r in regs}
    a[SP] = ("sp", 0)
    return State({(r, r) for r in regs}, {(r, r) for r in regs}, dict(a), dict(a), set(), set(), {}, {})


class Same(dict):
    """a map that leaves what it does not name"""

    def __missing__(self, k):
        return k


SAME = Same()


class Step:
    """a pair of instructions (one side None: a lone move) with our read map and write map (level 2 renames values)"""
    __slots__ = ("g", "o", "go", "oo", "rd", "wr")

    def __init__(self, g, o, go, oo, rd=SAME, wr=SAME):
        self.g, self.o, self.go, self.oo, self.rd, self.wr = g, o, go, oo, rd, wr


class Proof:
    """one comparison at one level: "1", "2" or "moves" """

    def __init__(self, game, ours, refs, ret, arity, level, volatile=False, world=None):
        self.world = world              # None = the loose rule (g6t7619 found it wrong); else regcallers.World
        self.formed = False
        self.game, self.ours, self.refs, self.ret, self.arity, self.level, self.volatile = game, ours, refs, ret, arity, level, volatile
        self.points = {}                # game stack byte -> {ours}
        self.back = {}                  # ours -> {game}
        self.escaped = set()            # (game offset, ours) of a stack address that was formed
        self.hard = set()               # bytes of saved registers (either side)
        self.runs = []                  # [(game start, end, shift)] of escaped objects
        self.flags = set()
        self.junk, self.pending = set(), {}
        self.pairs_at = {}              # game offset -> ours, for every instruction and pool word
        self.onesided = 0
        self.moved = 0

    # ---- plans
    def plan(self, bg, bo, st):
        gb, ob = self.game.blocks[bg], self.ours.blocks[bo]
        G = [self.game.ins[x] for x in gb[0]]
        O = [self.ours.ins[x] for x in ob[0]]
        if gb[1] != ob[1] or (gb[3] is None) != (ob[3] is None):
            raise No("graph", "%s / %s" % (gb[1], ob[1]), gb[0][-1], ob[0][-1])
        if self.level == "moves":
            return align(G, O, gb[0], ob[0], gb[1]), SAME
        if len(G) != len(O):
            raise No("block length", "%d / %d" % (len(G), len(O)), bg, bo)
        if self.level == "1":
            return [Step(g, o, a, b) for g, o, a, b in zip(G, O, gb[0], ob[0])], SAME
        out = reorder(self, G, O, gb[0], ob[0], st)
        if self.world is not None:
            self.ordered(out[0])
        return out

    def ordered(self, steps):
        """strict: two accesses outside the own frame keep the game's order; with hardware memory every access does"""
        ms = [x for x in steps if x.g is not None and x.g.kind == "mem" and x.g.uses[0] != PC]
        for i, a in enumerate(ms):
            for b in ms[i + 1:]:
                if a.oo > b.oo and (self.world.hardware or a.g.uses[0] != SP and b.g.uses[0] != SP):
                    raise No("memory order", "swapped outside the frame", a.go, a.oo)

    # ---- the walk
    def prove(self):
        """raises No, or returns the flags"""
        for _ in range(10):
            before = self.snapshot()
            self.runs, bad = self.make_runs()
            try:
                self.walk()
            except No:
                if self.snapshot() == before:
                    raise
                continue
            if self.snapshot() == before:
                if bad:
                    raise bad
                break
        else:
            raise No("budget", "stack objects do not settle")
        for (site, reg), (reason, detail, go, oo) in sorted(self.pending.items(), key=str):
            if (site, reg) not in self.junk:
                raise No(reason, detail, go, oo)
        for (x, y), (go, oo) in sorted(self.shifted.items()):
            inside = any(d == y - x and lo <= x < hi for lo, hi, d in self.runs)
            if not inside and (x not in self.loaded_g or y not in self.loaded_o):
                raise No("stack slot", "%+d / %+d never read back: perhaps an argument" % (x, y), go, oo)
        for side, cov, body in (("game", self.pairs_at.keys(), self.game), ("ours", set(self.pairs_at.values()), self.ours)):
            left = [x for x in range(0, body.n, 4) if x not in cov and x not in body.covered]
            if left:
                raise No("uncovered words", "%s %d" % (side, len(left)), left[0], left[0])
        self.refs.whole(self.pairs_at)
        if self.world is not None and getattr(self.refs, "unnamed", None):
            at = self.refs.unnamed(self.pairs_at)
            if at is not None:
                raise No("unnamed static", "a section, not a variable", at[0], at[1])
        return self.flags

    def snapshot(self):
        return (sum(len(v) for v in self.points.values()), len(self.escaped), len(self.hard))

    def walk(self):
        self.pending, self.junk, self.flags, self.pairs_at = {}, set(), set(), {}
        self.onesided = self.moved = 0
        self.shifted, self.loaded_g, self.loaded_o = {}, set(), set()
        plans, partner, rev = {}, {0: 0}, {0: 0}
        states = {(0, 0, FULL): entry_state()}
        work, budget = [(0, 0, FULL)], 60000
        while work:
            key = work.pop()
            bg, i, mask = key
            bo = partner[bg]
            st = states[key].copy()
            if bg not in plans:
                plans[bg] = self.plan(bg, bo, st)
                for s in plans[bg][0]:
                    if s.g is not None and s.o is not None:
                        self.pair(s.go, s.oo)
            steps, final = plans[bg]
            _, kind, gsucc, gnext = self.game.blocks[bg]
            _, _, osucc, onext = self.ours.blocks[bo]
            out = []
            while True:
                budget -= 1
                if budget < 0:
                    raise No("budget", "steps")
                if i == len(steps):
                    if gnext is not None:
                        out.append((gnext, onext, mask, commit(st, final)))
                    break
                s = steps[i]
                last = i == len(steps) - 1
                ins = s.g or s.o
                c = ins.cond
                if c < AL:
                    if s.g is None or s.o is None or s.g.shape != s.o.shape:
                        raise No("instruction", "%08X / %08X" % ((s.g or s.o).w, (s.o or s.g).w), s.go, s.oo)
                    for f in CONDFLAGS[c]:
                        if (f, s.rd[f]) not in st.rel:
                            raise No("condition flags", "", s.go, s.oo)
                    no = mask & ~CONDMASK[c]
                    if no and not mask & CONDMASK[c]:
                        mask, i = no, i + 1
                        continue
                    if no:
                        self.arrive(states, work, (bg, i + 1, no), st)      # the not-executed path, on its own
                    mask &= CONDMASK[c]
                self.step(st, s, kind if last else None)
                if ins.fw or ins.fmaybe or ins.kind in ("bl", "blxr"):
                    mask = FULL
                if last and kind != "fall":
                    st = commit(st, final)
                    if len(gsucc) != len(osucc):
                        raise No("graph", "jump table size", s.go, s.oo)
                    out += [(a, b, mask, st) for a, b in zip(gsucc, osucc)]
                    break
                i += 1
            for a, b, m, t in out:
                if partner.setdefault(a, b) != b or rev.setdefault(b, a) != a:
                    raise No("graph", "a block pairs with two", a, b)
                self.arrive(states, work, (a, 0, m), t)
        if len(partner) != len(self.game.blocks) or len(partner) != len(self.ours.blocks):
            raise No("graph", "blocks %d of %d / %d" % (len(partner), len(self.game.blocks), len(self.ours.blocks)))

    @staticmethod
    def arrive(states, work, key, st):
        old = states.get(key)
        new = st.copy() if old is None else old.join(st)
        if new is None:
            return
        states[key] = new
        if key not in work:
            work.append(key)

    def pair(self, go, oo):
        if self.pairs_at.setdefault(go, oo) != oo:
            raise No("pool word", "one word of the game's stands for two of ours", go, oo)

    # ---- one instruction
    def step(self, st, s, end):
        g, o = s.g, s.o
        if g is None or o is None:
            return self.one_sided(st, s)
        if g.shape != o.shape:
            raise No("instruction", "%08X / %08X" % (g.w, o.w), s.go, s.oo)
        for a, b in list(zip(g.uses, o.uses)) + list(zip(g.defs, o.defs)):
            if a != b and (a in (SP, PC) or b in (SP, PC)):
                raise No("instruction", "sp or pc against a register", s.go, s.oo)
        for f in g.fr:
            if (f, s.rd[f]) not in st.rel:
                raise No("flags", "", s.go, s.oo)
        ou = [s.rd[r] for r in o.uses]
        od = [s.wr[r] for r in o.defs]
        st.fg.difference_update(g.uses)
        st.fo.difference_update(ou)
        if end == "table":
            return self.related(st, g, o, ou, s, skip=(PC,))
        if g.kind in ("bl", "blxr", "b", "bx") or end in ("ret", "tail", "noreturn", "bxr"):
            return self.leave(st, s, end)
        if g.kind == "mem":
            return self.memory(st, s)
        if g.kind == "addi":
            a, b = g.uses[0], ou[0]
            ka, kb = st.ag.get(a), st.ao.get(b)
            if (a, b) not in st.rel:
                raise No("register", "%s / %s" % (name(a), name(o.uses[0])), s.go, s.oo)
            if is_sp(ka) != is_sp(kb):
                raise No("stack address", "known on one side", s.go, s.oo)
            if not is_sp(ka):
                if g.imm != o.imm:
                    raise No("constant", "%#x / %#x" % (g.imm, o.imm), s.go, s.oo)
                return self.define(st, g.defs, od, True)
            na, nb = ka[1] + g.imm, kb[1] + o.imm
            if g.defs[0] == SP:
                if na != nb:
                    raise No("frame size", "%d / %d" % (na, nb), s.go, s.oo)
            else:
                self.escape(na, nb, s)
            self.define(st, g.defs, od, True)
            st.ag[g.defs[0]], st.ao[od[0]] = ("sp", na), ("sp", nb)
            return
        if PC in g.uses:
            return self.inline_data(st, s, od)
        if SP in g.defs:
            raise No("sp written", "%08X" % g.w, s.go, s.oo)
        self.related(st, g, o, ou, s)
        if g.copy:
            return self.copy(st, g.uses[0], ou[0], g.defs[0], od[0])
        for a, b in zip(g.uses, ou):
            ka, kb = st.ag.get(a), st.ao.get(b)
            if is_sp(ka) or is_sp(kb):
                if ka != kb:
                    raise No("stack address", "moved and computed with", s.go, s.oo)
                self.escape(ka[1], kb[1], s)
        drop = [f for f in g.fmaybe if (f, s.rd[f]) not in st.rel]
        self.define(st, tuple(g.defs) + g.fw + g.fmaybe, od + [s.wr[f] for f in o.fw + o.fmaybe], True, drop)

    def inline_data(self, st, s, od):
        """add rX, pc, #n: the address of data inside the body. Every word from there to the next instruction must be the game's"""
        g = s.g
        op = g.w >> 21 & 15
        if g.w >> 25 & 7 != 1 or op not in (2, 4) or g.w >> 20 & 1 or g.uses != (PC,):
            raise No("adr", "pc read", s.go, s.oo)
        v, r = g.w & 0xFF, 2 * (g.w >> 8 & 15)
        v = (v >> r | v << (32 - r)) & 0xFFFFFFFF if r else v
        a, b = [x + 8 + (v if op == 4 else -v) for x in (s.go, s.oo)]
        if a & 3 or not (0 <= a < self.game.n and 0 <= b < self.ours.n) or a in self.game.ins or b in self.ours.ins:
            raise No("adr", "not data", s.go, s.oo)
        while a < self.game.n and a not in self.game.ins:
            if b >= self.ours.n or b in self.ours.ins:
                raise No("adr", "our data is shorter", s.go, s.oo)
            self.pair(a, b)
            self.refs.word(a, b, s)
            a, b = a + 4, b + 4
        self.define(st, g.defs, od, True)

    def related(self, st, g, o, ou, s, skip=()):
        want = [(a, b, r) for a, b, r in zip(g.uses, ou, o.uses) if a not in skip]
        bad = [(a, r) for a, b, r in want if (a, b) not in st.rel]
        if not bad:
            return
        if g.comm:
            i, j = g.comm
            v = list(ou)
            v[i], v[j] = v[j], v[i]
            if all((a, b) in st.rel for a, b in zip(g.uses, v)):
                self.flags.add("commuted")
                return
        raise No("register", "%s / %s" % (name(bad[0][0]), name(bad[0][1])), s.go, s.oo)

    @staticmethod
    def define(st, gd, od, equal, drop=()):
        gs, os_ = set(gd), set(od)
        st.rel = {p for p in st.rel if p[0] not in gs and p[1] not in os_}
        st.weak = {p for p in st.weak if p[0] not in gs and p[1] not in os_}
        for a in gs:
            st.ag.pop(a, None)
        for b in os_:
            st.ao.pop(b, None)
        if equal:
            st.rel.update((a, b) for a, b in zip(gd, od) if a not in drop)
            st.weak |= st.rel
        (st.fg.update if equal else st.fg.difference_update)(gs)
        (st.fo.update if equal else st.fo.difference_update)(os_)

    @staticmethod
    def copy(st, gs, os_, gd, od, g=True, o=True):
        """rd = rs on both sides (or one): the new place is related to whatever the old one is"""
        s1 = {y for x, y in st.rel if x == gs} if g else set()
        s2 = {x for x, y in st.rel if y == os_} if o else set()
        ka, kb = st.ag.get(gs), st.ao.get(os_)
        st.rel = {p for p in st.rel if not (g and p[0] == gd) and not (o and p[1] == od)}
        st.weak = {p for p in st.weak if not (g and p[0] == gd) and not (o and p[1] == od)}
        if g:
            st.rel.update((gd, y) for y in s1 if not (o and y == od))
            st.ag.pop(gd, None)
            if ka and ka[0] != "junk":
                st.ag[gd] = ka
            st.fg.discard(gs)
            st.fg.add(gd)
        if o:
            st.rel.update((x, od) for x in s2 if not (g and x == gd))
            st.ao.pop(od, None)
            if kb and kb[0] != "junk":
                st.ao[od] = kb
            st.fo.discard(os_)
            st.fo.add(od)
        if g and o:
            st.rel.add((gd, od))
        st.weak |= st.rel

    def one_sided(self, st, s):
        i = s.g or s.o
        self.onesided += 1
        if s.g is not None:
            self.copy(st, i.uses[0], None, i.defs[0], None, True, False)
        else:
            self.copy(st, None, i.uses[0], None, i.defs[0], False, True)

    # ---- memory
    def escape(self, a, b, s):
        if a >= 0 and a != b:
            raise No("stack address", "incoming arguments", s.go, s.oo)
        self.escaped.add((a, b))
        if a != b:
            self.flags.add("moved object")

    def touch(self, a, b, size):
        for i in range(size):
            self.points.setdefault(a + i, set()).add(b + i)
            self.back.setdefault(b + i, set()).add(a + i)

    def make_runs(self):
        """(the extent of every object whose address is formed: as far as both frames agree about the shift, a No or None). No when
        ours ends (another slot of ours begins) at a byte the game never touches itself: the game's object may be longer"""
        runs, bad = [], None
        for a, b in sorted(self.escaped):
            d = b - a
            if any(lo <= a < hi and d == shift for lo, hi, shift in runs):
                continue
            if a >= 0:
                runs.append((0, 1 << 20, 0))
                continue
            others_g = {x for x, y in self.escaped if y - x != d}
            others_o = {y for x, y in self.escaped if y - x != d}

            def stops(t):
                g = t in self.hard or t in others_g or self.points.get(t, {t + d}) != {t + d}
                o = t + d in self.hard or t + d in others_o or self.back.get(t + d, {t}) != {t}
                return g, o
            hi = a
            while hi < 0:
                g, o = stops(hi)
                if o and not g:
                    bad = bad or No("stack object", "ours may end before the game's: %+d / %+d" % (hi, hi + d))
                if g or o:
                    break
                hi += 1
            if hi == a:
                bad = bad or No("stack object", "overlaps another slot: %+d / %+d" % (a, b))
                continue
            lo, low = a, min(self.points, default=0)
            while lo > min(low, a) and not any(stops(lo - 1)):
                lo -= 1
            runs.append((lo, hi, d))
        return runs, bad

    def disturb(self, st):
        """memory somebody else may write: the escaped objects stay related, nothing else about them is known"""
        for lo, hi, d in self.runs:
            for x in [x for x in st.mg if lo - 3 <= x < hi]:
                del st.mg[x]
            for x in [x for x in st.mo if lo + d - 3 <= x < hi + d]:
                del st.mo[x]
            if d:
                st.pairs = {p for p in st.pairs if not lo <= p[0] < hi and not lo + d <= p[1] < hi + d}
                st.lost.update(range(lo, hi))
                st.lost.update(range(lo + d, hi + d))
                st.pairs.update((x, x + d) for x in range(lo, hi))

    @staticmethod
    def set_byte(st, x, y, equal):
        if st.pairs:
            st.pairs = {p for p in st.pairs if p[0] != x and p[1] != y}
        if x == y and equal:
            st.lost.discard(x)
            return
        st.lost.add(x)
        st.lost.add(y)
        if equal:
            st.pairs.add((x, y))

    def memory(self, st, s, ret=False):
        g, o = s.g, s.o
        load, gdisp, gregs, gback = g.mem
        _, odisp, oregs, oback = o.mem
        gb, ob = g.uses[0], s.rd[o.uses[0]]
        if gb == PC:
            size = sum(r[2] for r in gregs)
            if g.regoff or size < 4:
                raise No("adr", "pc read", s.go, s.oo)
            for k in range(0, size, 4):
                self.pair(s.go + 8 + gdisp + k, s.oo + 8 + odisp + k)
                self.refs.word(s.go + 8 + gdisp + k, s.oo + 8 + odisp + k, s)
            return self.define(st, [r[0] for r in gregs], [s.wr[r[0]] for r in oregs], True)
        if (gb, ob) not in st.rel:
            raise No("register", "base %s / %s" % (name(gb), name(o.uses[0])), s.go, s.oo)
        ka, kb = st.ag.get(gb), st.ao.get(ob)
        if is_sp(ka) != is_sp(kb):
            raise No("stack address", "known on one side", s.go, s.oo)
        if g.regoff:
            a, b = g.uses[1], s.rd[o.uses[1]]
            if (a, b) not in st.rel:
                raise No("register", "index %s / %s" % (name(a), name(o.uses[1])), s.go, s.oo)
            if is_sp(st.ag.get(a)) or is_sp(st.ao.get(b)):
                raise No("stack address", "as an index", s.go, s.oo)
            if is_sp(ka):
                self.escape(ka[1], kb[1], s)
                if gback is not None:
                    raise No("stack address", "written back", s.go, s.oo)
        frame = is_sp(ka) and not g.regoff
        if not is_sp(ka) and (gdisp != odisp or gback != oback):
            raise No("constant", "offset %#x / %#x" % (gdisp, odisp), s.go, s.oo)
        gvals = [r[0] for r in gregs]
        ovals = [(s.wr if load else s.rd)[r[0]] for r in oregs]
        known = {}
        if frame:
            for (r, k, size), (q, _, _), b in zip(gregs, oregs, ovals):
                x, y = ka[1] + gdisp + k, kb[1] + odisp + k
                if load:
                    eq = all(st.byte(x + i, y + i) for i in range(size))
                    va, vb = (st.mg.get(x), st.mo.get(y)) if size == 4 else (None, None)
                    if not eq and not (va and vb and va[0] == vb[0] == "ent"):
                        raise No("stack slot", "%+d / %+d" % (x, y), s.go, s.oo)
                    if not (x in self.hard or y in self.hard):
                        self.touch(x, y, size)
                    known[r] = (eq, va, vb)
                    self.loaded_g.update(range(x, x + size))
                    self.loaded_o.update(range(y, y + size))
                    continue
                va, vb = st.ag.get(r), st.ao.get(b)
                eq = (r, b) in st.rel
                saved = g.saves and va and vb and va[0] == vb[0] == "ent"
                if not eq and not saved:
                    raise No("register", "stored %s / %s" % (name(r), name(q)), s.go, s.oo)
                if saved and (va[1] in SAVED + (LR,) or vb[1] in SAVED + (LR,)):
                    if x != y:
                        raise No("frame size", "saved registers", s.go, s.oo)
                    self.hard.update(range(x, x + 4))
                else:
                    self.touch(x, y, size)
                    if x != y:
                        self.shifted[x, y] = (s.go, s.oo)
                for i in range(size):
                    self.set_byte(st, x + i, y + i, eq)
                for m, at, v in ((st.mg, x, va), (st.mo, y, vb)):
                    for t in [t for t in range(at - 3, at + size) if t in m]:
                        del m[t]
                    if size == 4 and v and v[0] != "junk":
                        m[at] = v
        elif not load:
            for r, q, b in zip(gvals, oregs, ovals):
                if (r, b) not in st.rel:
                    raise No("register", "stored %s / %s" % (name(r), name(q[0])), s.go, s.oo)
            self.disturb(st)
        if load:
            if PC in gvals and not ret:
                raise No("undecoded", "load of pc", s.go, s.oo)
            self.define(st, gvals, ovals, True)
            for r, b in zip(gvals, ovals):
                if r in known:
                    eq, va, vb = known[r]
                    if not eq:
                        st.rel.discard((r, b))
                        st.weak.discard((r, b))
                    if va:
                        st.ag[r] = va
                    if vb:
                        st.ao[b] = vb
        if gback is not None:
            nb = s.wr[o.uses[0]]
            self.define(st, [gb], [nb], True)
            if is_sp(ka):
                na, no = ka[1] + gback, kb[1] + oback
                if gb != SP:
                    self.escape(na, no, s)
                elif na != no:
                    raise No("frame size", "%d / %d" % (na, no), s.go, s.oo)
                st.ag[gb], st.ao[nb] = ("sp", na), ("sp", no)

    # ---- calls and returns
    def leave(self, st, s, end):
        g, o = s.g, s.o
        if end in ("ret", "bxr"):
            if g.kind == "mem":
                self.memory(st, s, ret=True)
                ra, rb = st.ag.get(PC), st.ao.get(s.wr[PC])
            else:
                a, b = g.uses[0], s.rd[o.uses[0]]
                ra, rb = st.ag.get(a), st.ao.get(b)
                if end == "bxr" and (a, b) not in st.rel:
                    raise No("register", "target %s / %s" % (name(a), name(o.uses[0])), s.go, s.oo)
            self.restored(st, s)
            if ra == rb == ("ent", LR):
                return self.returned(st, s)
            if end == "ret":
                raise No("return address", "%s / %s" % (ra, rb), s.go, s.oo)
            self.caller_lr(st, s)
            return self.arguments(st, s, None, tail=True)
        if g.kind == "blxr":
            a, b = g.uses[0], s.rd[o.uses[0]]
            if (a, b) not in st.rel:
                raise No("register", "target %s / %s" % (name(a), name(o.uses[0])), s.go, s.oo)
            return self.arguments(st, s, None)
        if g.kind == "bl" or end == "tail":
            self.refs.word(s.go, s.oo, s)
            if end == "tail":
                self.restored(st, s)
                self.caller_lr(st, s)
            return self.arguments(st, s, self.refs.callee(s.go), tail=end == "tail")
        if g.kind == "b" and end == "b":
            return
        raise No("undecoded", "%s at %s" % (g.kind, end), s.go, s.oo)

    @staticmethod
    def caller_lr(st, s):
        if not st.ag.get(LR) == st.ao.get(s.rd[LR]) == ("ent", LR):
            raise No("restore", "lr at a tail call", s.go, s.oo)

    def unsafe(self, s, reason, detail):
        """strict: a refusal that nothing on a later path forgives"""
        self.pending[(s.go, "strict " + reason, detail), detail] = (reason, detail, s.go, s.oo)

    def arguments(self, st, s, callee, tail=False):
        need = self.arity(callee)               # registers the callee may read, or None = unknown
        for r in ARGREGS:
            if (r, s.rd[r]) in st.weak:
                continue
            if st.ag.get(r) == ("junk",):
                if self.world is not None:
                    self.unsafe(s, "left-over register", name(r))
                self.junk.add((s.go, r))        # the game passes what an earlier call left: no argument
                continue
            if need is not None and r not in need and (r in st.fg or s.rd[r] in st.fo):
                # written for this call alone: an argument, though this callee ignores it
                self.pending.setdefault((s.go, r), ("call argument the callee ignores", name(r), s.go, s.oo))
                continue
            if need is not None and r not in need:
                if self.world is not None:
                    if not self.world.ignores(callee, r):
                        self.unsafe(s, "ignored argument not confirmed", name(r))
                    elif r in RETURNED and not tail and self.world.read_after(s.go, r):
                        self.unsafe(s, "left alone and read later", name(r))
                self.flags.add("dead argument register")
                continue
            why = "indirect call argument" if callee is None else "call argument, callee unknown" if need is None else "call argument"
            self.pending.setdefault((s.go, r), (why, name(r), s.go, s.oo))
        sp = st.ag.get(SP)
        if not is_sp(sp):
            raise No("stack address", "sp unknown at a call", s.go, s.oo)
        moved = {x for lo, hi, d in self.runs if d for x in list(range(lo, hi)) + list(range(lo + d, hi + d))}
        bad = [x for x in st.lost if x >= sp[1] and x not in self.hard and x not in moved]
        if bad and self.arity.stack(callee):
            raise No("stack argument", "%+d" % (min(bad) - sp[1]), s.go, s.oo)
        if self.world is not None and self.escaped and any(x >= sp[1] and x not in self.hard and x not in moved for x in st.lost):
            # a saved scratch register, a member below the passed address: the callee may read any of the frame it was given
            self.unsafe(s, "frame differs under a passed address", "")
        if tail:
            if self.world is not None:
                for r in (0, 1, S0, S0 + 1, S0 + 2, S0 + 3):
                    if (r, s.rd[r]) not in st.rel and not self.world.writes(callee, r) and not self.world.unread(r):
                        self.unsafe(s, "caller may read", name(r))
            return
        kept = set()                            # strict: unequal before the call and the callee may leave it there
        if self.world is not None:
            kept = {r for r in RETURNED if (r, s.rd[r]) not in st.rel and not self.world.writes(callee, r)}
        self.disturb(st)
        self.define(st, CLOBBER, [s.wr[r] for r in CLOBBER], False)
        st.rel.update((r, s.wr[r]) for r in RETURNED if r not in kept)
        st.weak.update((r, s.wr[r]) for r in CLOBBER if r not in kept)
        four = "divmod" in self.refs.called(s.oo)
        for r in CLOBBER:
            if r not in kept and r not in ((0, 1, 2, 3) if four else (0, 1)) and r not in (S0, S0 + 1):
                st.ag[r] = st.ao[s.wr[r]] = ("junk",)

    @staticmethod
    def restored(st, s):
        m = s.wr if s.g.kind == "mem" else s.rd
        if st.ag.get(SP) != ("sp", 0) or st.ao.get(m[SP]) != ("sp", 0):
            raise No("restore", "sp", s.go, s.oo)
        for r in SAVED:
            for side, v in (("game", st.ag.get(r)), ("ours", st.ao.get(m[r]))):
                if v != ("ent", r):
                    raise No("restore", "%s %s" % (side, name(r)), s.go, s.oo)

    def returned(self, st, s):
        m = s.wr if s.g.kind == "mem" else s.rd
        want = {"void": [], "float": [S0], "long": [0, 1], "double": [S0, S0 + 1], "int": [0], "this": [0]}.get(
            self.ret, [0, 1, S0, S0 + 1, S0 + 2, S0 + 3])
        for r in want:
            if (r, m[r]) not in st.rel:
                raise No("return value", "%s (%s)" % (name(r), self.ret), s.go, s.oo)
        if self.world is not None:
            for r in (0, 1, S0, S0 + 1, S0 + 2, S0 + 3):
                if (r, m[r]) not in st.rel and not self.world.unread(r):
                    raise No("caller may read", "%s (%s)" % (name(r), self.ret), s.go, s.oo)
        if self.ret == "void" and (0, m[0]) not in st.rel:
            self.flags.add("void")


def is_sp(v):
    return v is not None and v[0] == "sp"


def name(r):
    if isinstance(r, int) and r < 16:
        return "r%d" % r if r < 13 else ("sp", "lr", "pc")[r - 13]
    return "s%d" % (r - S0) if isinstance(r, int) and r < S0 + 32 else str(r)


def commit(st, final):
    """at a block's end the values of a renamed (level 2) block go back to the registers"""
    if final is SAME:
        return st
    out = st.copy()
    inv = collections.defaultdict(list)
    for r in ALLREGS:
        inv[final[r]].append(r)
    out.rel = {(a, r) for a, v in st.rel for r in inv.get(v, ())}
    out.weak = {(a, r) for a, v in st.weak for r in inv.get(v, ())}
    out.fo = {r for r in ALLREGS if final[r] in st.fo}
    out.ao = {r: st.ao[final[r]] for r in ALLREGS if final[r] in st.ao}
    return out


# ---------------------------------------------------------------- level 2: a reordering of ours

def touches(i):
    """(uses, defs) of an instruction with everything the ABI adds"""
    uses, defs = set(i.uses) | set(i.fr) | set(CONDFLAGS.get(i.cond, ())), list(i.defs) + list(i.fw) + list(i.fmaybe)
    if i.kind in ("bl", "blxr"):
        uses |= set(ARGREGS) | {SP}
        defs += [r for r in CLOBBER if r not in defs]
    return uses, defs


def single(O):
    """ours in single-assignment form: [(read map, write map, value uses, value defs)] and the final map. A conditional write, sp and
    a flag that may stay keep their place (so their order is kept)"""
    cur, n, out = Same(), 0, []
    for i in O:
        uses, defs = touches(i)
        old = cur
        cur = Same(cur)
        for r in defs:
            if i.cond >= AL and r not in (SP, PC) and r not in i.fmaybe:
                n += 1
                cur[r] = ("v", n)
        out.append((old, cur, {old[r] for r in uses}, {cur[r] for r in defs}))
    return out, cur


def conflict(i, j, a, b, formed, volatile):
    """must memory instructions i and j (a, b = their base values) keep their order?"""
    quiet = lambda x: x.kind in ("op", "addi") or x.kind == "mem" and x.uses[0] == PC
    if quiet(i) or quiet(j):
        return False
    if i.kind != "mem" or j.kind != "mem" or volatile:
        return True
    if i.mem[0] and j.mem[0]:
        return False
    if a == b and not i.regoff and not j.regoff:
        r1 = [(i.mem[1] + k, i.mem[1] + k + size) for _, k, size in i.mem[2]]
        r2 = [(j.mem[1] + k, j.mem[1] + k + size) for _, k, size in j.mem[2]]
        return any(x < d and c < y for x, y in r1 for c, d in r2)
    if not formed and (a == SP) != (b == SP):
        return False                            # a slot nobody has the address of
    return True


def forms_stack_address(i):
    if i.kind == "mem":
        return i.uses[0] == SP and i.regoff or SP in i.uses[1:]
    return SP in i.uses and SP not in i.defs


def reorder(p, G, O, goffs, ooffs, st):
    """(steps, final map): ours put in the game's order, keeping every dependence of ours; found by a bounded search"""
    vals, final = single(O)
    n = len(O)
    if n > 900:
        raise No("order search budget", "block of %d" % n, goffs[0], ooffs[0])
    formed = any(forms_stack_address(i) for i in p.ours.ins.values())
    end = p.ours.blocks[ooffs[0]][1]
    base = [vals[k][0][O[k].uses[0]] if O[k].uses else None for k in range(n)]
    before = [set() for _ in range(n)]
    for j in range(n):
        u2, d2 = vals[j][2], vals[j][3]
        for i in range(j):
            u1, d1 = vals[i][2], vals[i][3]
            if j == n - 1 and end != "fall" or d1 & u2 or u1 & d2 or d1 & d2 or conflict(O[i], O[j], base[i], base[j], formed, p.volatile):
                before[j].add(i)
    budget, best, order = [4000], [0], []

    def fits(m, k, rel):
        g, o, (old, new, _, _) = G[m], O[k], vals[k]
        if g.shape != o.shape:
            return None
        pool = g.kind == "mem" and g.uses[0] == PC
        if g.kind == "bl" or g.kind == "b" and end == "tail" or pool and not g.regoff:
            x, y = (8 + g.mem[1], 8 + o.mem[1]) if pool else (0, 0)
            if not p.refs.equal(goffs[m] + x, ooffs[k] + y):
                return None
        if g.kind in ("mem", "addi") and not pool and (g.imm != o.imm or g.kind == "mem" and g.mem[1] != o.mem[1]) \
                and not (is_sp(st.ag.get(g.uses[0])) or g.uses[0] == SP):
            return None
        if any((f, old[f]) not in rel for f in g.fr + CONDFLAGS.get(g.cond, ())):
            return None
        ou = [old[r] for r in o.uses]
        if not g.saves and not all((a, b) in rel for a, b in zip(g.uses, ou)):
            if not g.comm:
                return None
            i, j = g.comm
            ou[i], ou[j] = ou[j], ou[i]
            if not all((a, b) in rel for a, b in zip(g.uses, ou)):
                return None
        gd, od = list(g.defs + g.fw + g.fmaybe), [new[r] for r in o.defs + o.fw + o.fmaybe]
        if g.kind in ("bl", "blxr"):
            gd, od = list(CLOBBER), [new[r] for r in CLOBBER]
        out = rel if g.cond < AL else frozenset(q for q in rel if q[0] not in gd)
        out = out | set(zip(gd, od))
        if g.copy:
            out = out | {(g.defs[0], y) for x, y in rel if x == g.uses[0]} | {(x, od[0]) for x, y in rel if y == ou[0]}
        return out

    def search(m, done, rel):
        if m == n:
            return True
        budget[0] -= 1
        best[0] = max(best[0], m)
        for k in range(n):
            if budget[0] < 0:
                raise No("order search budget", "", goffs[0], ooffs[0])
            if k in done or not before[k] <= done:
                continue
            new = fits(m, k, rel)
            if new is None:
                continue
            order.append(k)
            if search(m + 1, done | {k}, new):
                return True
            order.pop()
        return False
    if not search(0, frozenset(), frozenset(st.rel) | {(PC, PC)}):
        m = best[0]
        same = collections.Counter(i.shape for i in G) == collections.Counter(i.shape for i in O)
        raise No("order" if same else "instruction", "%08X has no partner" % G[m].w, goffs[m], ooffs[m])
    p.moved += sum(1 for m, k in enumerate(order) if m != k)
    return [Step(G[m], O[k], goffs[m], ooffs[k], vals[k][0], vals[k][1]) for m, k in enumerate(order)], final


def align(G, O, goffs, ooffs, end):
    """steps that pair equal shapes in order; what is left over on either side must be a plain unconditional register move"""
    n, m = len(G), len(O)
    lone = lambda i: i.copy and i.cond == AL and PC not in i.defs and SP not in i.defs + i.uses
    INF = 1 << 30
    cost = [[INF] * (m + 1) for _ in range(n + 1)]
    cost[n][m] = 0
    for i in range(n, -1, -1):
        for j in range(m, -1, -1):
            if i < n and j < m and G[i].shape == O[j].shape:
                cost[i][j] = min(cost[i][j], cost[i + 1][j + 1])
            if i < n and lone(G[i]):
                cost[i][j] = min(cost[i][j], 1 + cost[i + 1][j])
            if j < m and lone(O[j]):
                cost[i][j] = min(cost[i][j], 1 + cost[i][j + 1])
    if cost[0][0] >= INF:
        raise No("instruction", "more than moves", goffs[0], ooffs[0])
    out, i, j = [], 0, 0
    while i < n or j < m:
        if i < n and j < m and G[i].shape == O[j].shape and cost[i][j] == cost[i + 1][j + 1]:
            out.append(Step(G[i], O[j], goffs[i], ooffs[j]))
            i, j = i + 1, j + 1
        elif i < n and lone(G[i]) and cost[i][j] == 1 + cost[i + 1][j]:
            out.append(Step(G[i], None, goffs[i], None))
            i += 1
        else:
            out.append(Step(None, O[j], None, ooffs[j]))
            j += 1
    if end != "fall" and (out[-1].g is None or out[-1].o is None):
        raise No("instruction", "block ends differ", goffs[-1], ooffs[-1])
    return out


# ---------------------------------------------------------------- references: match.compare is the judge

class Refs:
    def __init__(self, image, addr, code, relocs, obj, gside):
        self.image, self.addr, self.code, self.relocs, self.obj, self.gside = image, addr, code, relocs, obj, gside
        self.memo = {}

    def verdict(self, go, oo):
        import match
        if (go, oo) not in self.memo:
            if oo + 4 > len(self.code) or oo < 0 or go < 0:
                self.memo[go, oo] = [(0, "diff", "outside")]
            else:
                rel = {0: self.relocs[oo]} if oo in self.relocs else {}
                self.memo[go, oo] = match.compare(self.image, self.addr + go, bytes(self.code[oo:oo + 4]), rel, self.obj)
        return self.memo[go, oo]

    def equal(self, go, oo):
        return not self.verdict(go, oo)

    def word(self, go, oo, s):
        for _, kind, text in self.verdict(go, oo):
            raise No("reference open" if kind == "open" else "reference", str(text)[:110], s.go, s.oo)

    def called(self, oo):
        return (self.relocs[oo][1]["name"] or "") if oo in self.relocs else ""

    def callee(self, go):
        """canonical address the game's branch at go reaches"""
        import match
        w = self.image.word(self.addr + go)
        if w >> 25 == 0x7D:
            return None                         # Thumb: not walked
        t = self.gside.base + go + 4 if w == NOP else match.branch_target(w, self.gside.base + go)
        return self.gside.canon(t)[0]

    def unnamed(self, pairs):
        """a referenced word of ours that names a data section instead of a variable: which variable it is stays open"""
        import match
        for go, oo in sorted(pairs.items()):
            kind, sym = self.relocs.get(oo, (None, None))
            if kind == match.R_ARM_ABS32 and "own" not in sym and sym["name"] in (".bss", ".data"):
                return go, oo
        return None

    def whole(self, pairs):
        """match.compare once over our referenced words at the game's places: its checks across one function (two statics)"""
        import match
        code, rel = bytearray(self.image.bytes(self.addr, max(pairs) + 4)), {}
        for go, oo in pairs.items():
            if oo in self.relocs and "own" not in self.relocs[oo][1]:
                code[go:go + 4] = self.code[oo:oo + 4]
                rel[go] = self.relocs[oo]
        for off, kind, text in match.compare(self.image, self.addr, bytes(code), rel, self.obj):
            raise No("reference open" if kind == "open" else "reference", str(text)[:110], off, pairs.get(off))
        self.constants(pairs)

    def constants(self, pairs):
        """stricter than match.compare, which reads a file-local constant up to its first zero byte or 16 bytes (a table that starts
        with 0 is hardly read): all of it, to the next place this object refers to or the section's end (less its padding)"""
        import match
        obj = self.obj
        starts = collections.defaultdict(set)
        for sec, table in obj.relocs.items():
            for off, (kind, sym) in table.items():
                if kind == match.R_ARM_ABS32 and 0 < sym["section"] < len(obj.sections) and off + 4 <= obj.sections[sec]["size"]:
                    data = obj.content(sec)
                    starts[sym["section"]].add(sym["value"] + (struct.unpack_from("<I", data, off)[0] if data else 0))
        for y in obj.symbols:
            if y["kind"] == 1:
                starts[y["section"]].add(y["value"])
        for go, oo in sorted(pairs.items()):
            kind, sym = self.relocs.get(oo, (None, None))
            if kind != match.R_ARM_ABS32 or "own" in sym or not 0 < sym["section"] < len(obj.sections):
                continue
            sec = sym["section"]
            if not obj.sections[sec]["name"].startswith((".constdata", ".conststring", ".rodata")):
                continue
            at = sym["value"] + struct.unpack_from("<I", self.code, oo)[0]
            end = min([x for x in starts[sec] if x > at] + [obj.sections[sec]["size"]])
            data = obj.content(sec)[at:end]
            tail = len(data.rstrip(bytes(1)))
            data = data[:max(tail + -tail % 4, 4) if len(data) - tail < 4 else len(data)]
            if self.image.name == "code.bin":
                there = self.image.word(self.addr + go)
            else:
                loaded = self.image.reloc(self.addr + go)
                there = loaded[1] if loaded is not None and loaded[0] == "here" else None
            bad = match.constant_words(self.image, there, obj, sec, at, data) if there is not None else ("open", "another module's")
            if bad:
                raise No("constant data", "%s: %s" % bad, go, oo)


class Callees:
    """which argument registers a callee may read, from its own game code (behave.Arity); None = unknown"""

    def __init__(self, image):
        import behave
        self.a = behave.Arity(image)
        self.memo = {}

    def __call__(self, at):
        if at is None:
            return None
        if at not in self.memo:
            r = None
            if isinstance(at, int) and not at & 3 and self.a.where(at) and self.a.proven(at):
                live, maybe = self.a.reads(at, False, -2)
                r = {int(x[1:]) + (S0 if x[0] == "s" else 0) for x in live | maybe}
            self.memo[at] = r
        return self.memo[at]

    def stack(self, at):
        """may the callee read stack arguments? Not when it is one walk with known sp whose every access stays in its frame"""
        if at is None or self(at) is None:
            return True
        if ("stack", at) not in self.memo:
            self.memo["stack", at] = self._stack(at)
        return self.memo["stack", at]

    def _stack(self, at):
        im, a = self.a.where(at)
        seen, work = {}, [(a, 0)]
        while work:
            pc, k = work.pop()
            while True:
                if pc in seen:
                    if seen[pc] != k:
                        return True
                    break
                if len(seen) > 3000:
                    return True
                seen[pc] = k
                i = decode(im.word(pc))
                if i is None:
                    return True
                always = i.cond >= AL
                if i.kind == "b":
                    if k == 0:
                        return True             # perhaps a tail call that hands its stack on
                    work.append((branch_to(pc, i.w), k))
                elif i.kind == "bx" or i.kind == "mem" and PC in i.defs and not i.regoff:
                    if i.kind == "bx" and i.uses[0] != LR:
                        return True
                elif PC in i.defs:
                    return True
                elif i.kind == "mem" and i.uses[0] == SP:
                    if i.regoff or k + max(i.mem[1] + o + z for _, o, z in i.mem[2]) > 0:
                        return True
                    if i.mem[3] is not None:
                        if not always:
                            return True
                        k += i.mem[3]
                    always = False
                elif SP in i.uses:
                    if i.kind != "addi" or k + i.imm > 0 or SP not in i.defs and k + i.imm >= 0:
                        return True
                    if SP in i.defs:
                        if not always:
                            return True
                        k += i.imm
                    always = False
                elif SP in i.defs:
                    return True
                else:
                    always = False
                if always:
                    break
                pc += 4
        return False


INTS = re.compile(r"^(?:(?:static|inline|extern|const|virtual|__softfp|unsigned|signed)\s+)*(?:u8|u16|u32|s8|s16|s32|int|uint|bool|BOOL|char|short|"
                  r"long|unsigned|signed|undefined[124]?|byte|uchar|ushort|ulong|size_t|uintptr_t|intptr_t|wchar_t)\s*(?:const)?$")


def return_kind(text, sym):
    """void / int / float / double / long / this / other: our own declared return type"""
    names = []
    m = re.search(r"^[ \t]*(?://|/\*)![ \t]*\S+[ \t]+(\S+)", text, re.M)
    for nm in ([sym] if sym else []) + ([m.group(1)] if m else []):
        names.append(nm)
        if nm.startswith("_Z"):
            if re.search(r"[CD][012]E", nm):
                return "this"
            k, last = 2, None
            while k < len(nm):
                q = re.match(r"\d+", nm[k:])
                if q:
                    k += len(q.group())
                    last = nm[k:k + int(q.group())]
                    k += int(q.group())
                    if nm[2] != "N":
                        break
                elif nm[k] in "NKS_":
                    k += 1
                else:
                    break
            if last:
                names.append(last)
    for nm in names:
        for m in re.finditer(r"^([^;={}()\n]*?)\b(?:\w+(?:<[^;{}()]*>)?::)*%s\s*\([^;{}]*\)[^;{}()]*\{" % re.escape(nm), text, re.M):
            h = " ".join(m.group(1).replace('extern "C"', "").split())
            if "*" in h or "&" in h:
                return "int"
            for kind, rx in (("void", r"\bvoid$"), ("float", r"\b(?:f32|float)$"), ("double", r"\b(?:f64|double)$"),
                             ("long", r"\b(?:s64|u64|long long|undefined8|longlong|ulonglong)$")):
                if re.search(rx, h):
                    return kind
            return "int" if INTS.match(h) else "other"
    return "other"


_VOLATILE = None


def names_volatile(text):
    """does the draft name volatile itself, or a member / global the shared headers declare volatile?"""
    global _VOLATILE
    if _VOLATILE is None:
        _VOLATILE = set()
        for f in (HERE.parent.parent / "include").rglob("*.h"):
            t = f.read_text(errors="replace")
            if "volatile" in t:
                for m in re.finditer(r"volatile\b[^;(){}]*?(\w+)\s*(?:\[[^\]]*\]\s*)*;", t):
                    _VOLATILE.add(m.group(1))
    return bool(re.search(r"\bvolatile\b", text) or _VOLATILE & set(re.findall(r"\w+", text)))


# ---------------------------------------------------------------- one row

_CALLEES = {}
LOOSE = False                           # --loose: the old rule, without the game around the function


class Pair:
    """everything about one row that does not depend on the level: check() may be called with changed code / relocs (the faults)"""

    def __init__(self, where, source, objpath, text):
        import behave
        import match
        match.set_marks(source)
        sym = match.marker_symbol(source, where)
        if sym is None:
            import samesrc
            sym = samesrc.symbol(source, where)         # g6t7755: a "//~ WHERE SYMBOL" function of src/
        self.image, self.addr, self.main = match.locate(where)
        self.obj = match.Object(Path(objpath))
        self.code, self.relocs, thumb = self.obj.body(self.obj.function(sym, f"{self.main:08X}"))
        self.where, self.text = where, text
        entry = match.functable.table().get(behave.prog_of(self.image), {}).get(self.main)
        self.thumb = bool(thumb or self.addr & 1 or entry is not None and entry[2] != "arm")
        if self.thumb:
            return
        self.glen = behave.game_len(self.image, self.addr, self.main, len(self.code)) & ~3
        self.gside = behave.game_side(self.image, self.addr, self.glen)
        self.gwords = struct.unpack("<%dI" % (self.glen // 4), self.image.bytes(self.addr, self.glen))
        key = (self.image.name, self.image.version)
        if key not in _CALLEES:
            _CALLEES[key] = Callees(self.image)
        self.arity = _CALLEES[key]
        self.ret = return_kind(text, sym)
        self.volatile = names_volatile(text)
        self.world = None
        if not LOOSE:
            import regcallers
            self.world = regcallers.World(self.image.name, self.addr, self.gwords)

    def bodies(self, code, relocs):
        """(game, ours) as basic blocks; a call of ours the linker replaced (match.inlined) is the instruction it wrote"""
        import calltax
        import match
        words = list(struct.unpack_from("<%dI" % (len(code) // 4), code))
        subst = dict(calltax.inline_words(self.image, bytes(code), relocs))
        for off in calltax.nop_offsets(self.image, bytes(code), relocs):
            subst.setdefault(off, words[off // 4] & 0xF0000000 | NOP & 0x0FFFFFFF)
        have = set(self.gwords)
        for off, w in calltax.live_inline_words(self.image, bytes(code), relocs).items():
            if off not in subst and w in have:
                subst[off] = w
        for off, w in subst.items():
            words[off // 4] = w
        branches = {x for x, (k, _) in relocs.items() if k in match.BRANCHES and x not in subst}

        def gentry(off):
            if self.image.name == "code.bin":
                return self.gwords[off // 4] - self.addr
            r = self.image.reloc(self.addr + off)
            if r is None or r[0] != "here":
                raise No("jump table", "game entry", off, off)
            return r[1] - self.addr

        def oentry(off):
            r = relocs.get(off)
            if r is None or r[0] != match.R_ARM_ABS32 or "own" not in r[1]:
                raise No("jump table", "our entry", off, off)
            return ((r[1]["value"] & ~1) + words[off // 4] - r[1]["own"]) & 0xFFFFFFFF
        ours = Body(words, lambda x: x in branches, oentry, "ours")
        for off, i in ours.ins.items():
            if i.kind == "bl" and off not in branches:
                raise No("reference", "a call inside the body", off, off)
        return Body(self.gwords, lambda x: not 0 <= branch_to(x, self.gwords[x // 4]) < self.glen, gentry, "game"), ours

    def check(self, level, code=None, relocs=None):
        """(proved, reason, detail, game offset, our offset, flags, proof)"""
        import match
        code, relocs = self.code if code is None else code, self.relocs if relocs is None else relocs
        if self.thumb:
            return False, "thumb", "", "", "", "", None
        p = None
        try:
            for f in match.mode_check(self.image, self.main, False):
                raise No("mode", str(f)[:60])
            if len(code) & 3:
                raise No("undecoded", "odd length")
            if level != "moves" and len(code) != self.glen:
                raise No("length", "%d / %d" % (self.glen, len(code)))
            game, ours = self.bodies(code, relocs)
            p = Proof(game, ours, Refs(self.image, self.addr, code, relocs, self.obj, self.gside), self.ret, self.arity, level, self.volatile, self.world)
            return True, "", "", "", "", ",".join(sorted(p.prove())), p
        except No as e:
            return False, e.reason, e.detail, e.g, e.o, ",".join(sorted(p.flags)) if p else "", p


COLS = ["where", "level", "reason", "detail", "g", "o", "flags", "reason1", "words", "diffs", "raw", "ret", "moved", "t"]


def is_raw(text):
    """a draft that is not typed: raw offsets past a pointer, Ghidra's types, or a class nobody has named"""
    body = re.sub(r"//.*|/\*.*?\*/", "", text)
    return bool(re.search(r"\bundefined[1248]?\b|\buint\b|\*\s*\(\s*(?:const\s+)?(?:\w+\s+)*\w+\s*\*+\s*\)\s*\(|"
                          r"\)\s*\(\s*\(\s*(?:char|u8|int|s32|u32)\s*\*?\s*\)|\bUnk_\w+|\bcode\s*\*", body))


def row_job(job):
    where, path, objpath, diffs = job
    t0 = time.time()
    out = dict(where=where, level="no", diffs=diffs)
    try:
        sys.setrecursionlimit(20000)
        text = Path(path).read_text(encoding="utf-8", errors="replace")
        out["raw"] = "raw" if is_raw(text) else "typed"
        p = Pair(where, path, objpath, text)
        out["words"], out["ret"] = ("", "") if p.thumb else (p.glen // 4, p.ret)
        r = p.check("1")
        if r[0]:
            out["level"] = "1"
        elif not p.thumb:
            out["reason1"] = r[1]
            r2 = p.check("2")
            if r2[0]:
                out["level"], out["moved"] = "2", r2[6].moved
                r = r2
            else:
                if r[1] in ("instruction", "register"):
                    r = r2
                m = p.check("moves")
                if m[0]:
                    out["level"], out["moved"] = "moves", m[6].onesided
        out.update(reason=r[1], detail=r[2], g=r[3], o=r[4], flags=r[5])
    except (Exception, SystemExit) as e:        # noqa
        out.update(level="error", reason="error", detail="%s: %s" % (type(e).__name__, str(e)[:100]))
        if os.environ.get("REGEQUAL_TRACE"):
            raise
    out["t"] = round(time.time() - t0, 2)
    return out


def rows_of(path, status=("differ",)):
    import bestof
    bt = bestof.table()
    out = []
    for l in Path(path).read_text().splitlines():
        r = bt.get(l.split("\t")[0].strip())
        if r and r["status"] in status:
            out.append((r["where"], r["path"], r["diffs"]))
    return out


def with_objects(rows):
    import objcache
    res = objcache.build([r[1] for r in rows], log=False)
    return [(w, p, str(res[p][0]), d) for w, p, d in rows if res.get(p) and res[p][0] is not None]


def pool(fn, jobs, n):
    if n <= 1 or len(jobs) < 2:
        return [fn(j) for j in jobs]
    import multiprocessing
    with multiprocessing.get_context("fork").Pool(n) as p:      # forkserver workers would lose --loose
        return list(p.imap_unordered(fn, jobs, chunksize=4))


def write(path, rows, cols):
    clean = lambda v: "" if v is None else str(v).replace("\t", " ").replace("\n", " ")
    Path(path).write_text("\n".join(["\t".join(cols)] + ["\t".join(clean(r.get(c)) for c in cols) for r in sorted(rows, key=lambda r: r["where"])]) + "\n")


# ---------------------------------------------------------------- our own opponent

NONCOMM = (2, 3, 6, 7, 10)      # sub rsb sbc rsc cmp


def faults(p, rng):
    """[(kind, note, code, relocs)]: one fault of each kind this body allows, put into our words"""
    import match
    code, relocs = p.code, p.relocs
    _, body = p.bodies(code, relocs)
    offs = [x for x in sorted(body.ins) if x not in relocs]
    out = []

    def put(kind, note, changes, rel=None):
        c = bytearray(code)
        for off, w in changes:
            struct.pack_into("<I", c, off, w)
        if bytes(c) != bytes(code) or rel is not None:
            out.append((kind, note, bytes(c), rel or relocs))

    def pick(kind, items):
        if items:
            note, changes = rng.choice(items)
            put(kind, note, changes)
    regs, swaps, consts, conds, slots = [], [], [], [], []
    for off in offs:
        i = body.ins[off]
        w = i.w
        if w == NOP:
            continue
        fields = []
        if i.kind in ("op", "addi") and w >> 26 & 3 == 0 and (w & 0x0F0000F0) != 0x90:
            op = w >> 21 & 15
            fields = ([16] if op not in (13, 15) else []) + ([12] if op not in (8, 9, 10, 11) else []) + ([0] if not w >> 25 & 1 else [])
        elif i.kind == "mem" and w >> 26 & 3 == 1:
            fields = [16, 12]
        for sh in fields:
            old = w >> sh & 15
            if old < 13:
                new = rng.choice([r for r in range(12) if r != old])
                regs.append(("%x: %08X field %d r%d>r%d" % (off, w, sh, old, new), [(off, w & ~(15 << sh) | new << sh)]))
        if i.kind == "op" and w >> 25 & 7 == 0 and w >> 21 & 15 in NONCOMM and not w & 0xFF0 and w & 15 != w >> 16 & 15 and w & 15 < 13 and w >> 16 & 15 < 13:
            swaps.append(("%x: %08X" % (off, w), [(off, w & ~0xF000F | (w & 15) << 16 | w >> 16 & 15)]))
        if w >> 25 & 7 == 1 and i.kind in ("op", "addi") and not (i.uses and i.uses[0] == SP):
            consts.append(("%x: %08X" % (off, w), [(off, w ^ 1)]))
        if i.kind == "mem" and w >> 25 & 7 == 2:
            if i.uses[0] not in (SP, PC):
                consts.append(("%x: offset %08X" % (off, w), [(off, w ^ 4)]))
            elif i.uses[0] == SP and i.mem[3] is None:
                slots.append(("%x: %08X" % (off, w), [(off, w ^ 4)]))
        if i.cond < 14:
            conds.append(("%x: %08X" % (off, w), [(off, w ^ 0x10000000)]))
    for a in sorted(body.poolset):
        if a not in relocs:
            w, = struct.unpack_from("<I", code, a)
            consts.append(("%x: pool %08X" % (a, w), [(a, w ^ 0x10)]))
    for kind, items in (("register", regs), ("operands", swaps), ("constant", consts), ("condition", conds), ("slot", slots)):
        pick(kind, items)
    calls = [x for x in relocs if relocs[x][0] in match.BRANCHES]
    if calls:
        off = rng.choice(calls)
        kind, sym = relocs[off]
        old = match.symbol_address(sym["name"], p.image) if sym["name"] else None
        others = [relocs[x][1] for x in calls if relocs[x][1]["name"] != sym["name"]
                  and match.symbol_address(relocs[x][1]["name"], p.image) != old]
        other = rng.choice(others) if others else dict(sym, name="sub_%08X" % (p.main + 0x40))
        r = dict(relocs)
        r[off] = (kind, other)
        put("callee", "%x: %s > %s" % (off, sym["name"], other["name"]), [], r)
    pairs = []
    for where, _, _, _ in body.blocks.values():
        for a, b in zip(where, where[1:]):
            i, j = body.ins[a], body.ins[b]
            if a not in relocs and b not in relocs and i.kind == j.kind == "mem" and i.mem[0] != j.mem[0] and PC not in (i.uses[0], j.uses[0]):
                pairs.append(("%x: %08X %08X" % (a, i.w, j.w), [(a, j.w), (b, i.w)]))
    pick("memory order", pairs)
    return out


def fault_job(job):
    where, path, objpath, _ = job
    sys.setrecursionlimit(20000)
    out = []
    try:
        p = Pair(where, path, objpath, Path(path).read_text(encoding="utf-8", errors="replace"))
        if p.thumb:
            return []
        for lv in "12":
            r = p.check(lv)
            out.append(dict(where=where, kind="none", level=lv, accepted=int(r[0]), reason=r[1], note=r[2], g=r[3]))
        if all(x["accepted"] for x in out):
            for kind, note, code, rel in faults(p, random.Random(where)):
                for lv in "12":
                    r = p.check(lv, code, rel)
                    out.append(dict(where=where, kind=kind, level=lv, accepted=int(r[0]), reason=r[1], note=note, g=r[3]))
    except (Exception, SystemExit) as e:        # noqa
        out.append(dict(where=where, kind="error", level="", accepted="", reason=type(e).__name__, note=str(e)[:100]))
        if os.environ.get("REGEQUAL_TRACE"):
            raise
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    a = sub.add_parser("row")
    a.add_argument("where")
    for c in ("run", "faults"):
        a = sub.add_parser(c)
        a.add_argument("list")
        a.add_argument("--out", required=True)
        a.add_argument("--jobs", type=int, default=8)
        a.add_argument("--status", default="differ" if c == "run" else "match")
    for a in sub.choices.values():
        a.add_argument("--loose", action="store_true", help="the old rule: trusts left-over registers and unread returns")
    args = ap.parse_args()
    global LOOSE
    LOOSE = args.loose
    t0 = time.time()
    if not LOOSE:
        sys.modules.setdefault("regequal", sys.modules[__name__])
        import regcallers
        regcallers.build()
        print("caller scan %.1f s" % (time.time() - t0))
    if args.cmd == "row":
        import bestof
        r = bestof.table()[args.where]
        for j in with_objects([(r["where"], r["path"], r["diffs"])]):
            print(row_job(j))
        return
    jobs = with_objects(rows_of(args.list, tuple(args.status.split(","))))
    t1 = time.time()
    if args.cmd == "run":
        rows = pool(row_job, jobs, args.jobs)
        write(args.out, rows, COLS)
        print(len(rows), "rows", dict(collections.Counter(r["level"] for r in rows)))
        print("refused:", collections.Counter(r["reason"] for r in rows if r["level"] in ("no", "error", "moves")).most_common(30))
    else:
        rows = [x for l in pool(fault_job, jobs, args.jobs) for x in l]
        write(args.out, rows, ["where", "kind", "level", "accepted", "reason", "note", "g"])
        c = collections.Counter((r["kind"], r["level"], r["accepted"]) for r in rows)
        for k in sorted(c, key=str):
            print(*k, c[k])
        print("unfaulted refused:", collections.Counter(r["reason"] for r in rows if r["kind"] == "none" and not r["accepted"]).most_common(20))
    print("objects %.1f s, check %.1f s" % (t1 - t0, time.time() - t1))


if __name__ == "__main__":
    main()
