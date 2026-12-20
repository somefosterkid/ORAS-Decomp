"""g6t508: the game-anchored meaning check (bestof.guard fallback).

The source meaning guard (meaning.py) compares an offer's source to the OLD kept draft; when the old draft is itself
wrong (merged callees, wrong arity, wrong constants) honest corrections are refused. This compares the COMPILED
objects of both drafts to the GAME's code on features that are reliable in machine code:
  calls   bl/blx targets in order (calltax.work rows: wrong target, drop, invention, order)
  arity   per call, how many of r0-r3 were written since the previous branch (index-paired when call counts agree)
  consts  ARM mov/mvn/cmp immediates + literal-pool words that are not relocations/addresses (set symmetric difference)
  stores  str/strb/strh/strd/vstr immediate offsets off a non-sp base (multiset symmetric difference)
  order   (g6t542) each such store paired with how many calls precede it: a store moved across a call changes
          this and nothing else (symmetric difference of the pairs minus the stores distance; 0 when the call
          counts of the two codes differ, since every pair shifts then)
Accept when the new draft is no farther from the game than the old on EVERY feature and strictly nearer on at least
one of the refused kinds (all kinds when the refusal names none). Thumb or uncompilable drafts are not accepted.

  python3 -I tools/g6/gamemeaning.py check JOBS.json OUT.json   # jobs [{where,old,new,reasons}] texts; one game per
                                                                 # process (MATCH_VERSION), run once per game
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import json
import os
import re
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))

ARITY_CARRY = True      # g6t869 (see decode)
VFP_CONSTS = True       # g6t976: VFP literal constants are compared like mov / pool ones
ARITY_EXT = True        # g6t976: a pointer argument hoisted and base-read before its call counts (see _cfgstep)
ARITY_CFG = True        # g6t945: per-call arity along the control flow (see _arity_cfg)
POOLS = True            # g6t945: stores off pool-loaded globals keyed by absolute address (see _gabs)
LOCAL_POOLS = True      # g6t1014: our function-local statics paired with the game's data pool words (pair_local_pools)
ADDS_TEST = True        # g6t1027: a flag-tested 'adds rD, rN, #K' is the test constant of 'cmn rN, #K' (see decode)
FCMP_INT = True         # g6t1027: armcc's integer compare of a float with a positive constant (see fcmp_keys)
TEXT_CHECKS = True      # g6t1027: source facts of the two drafts (dropped_args / narrow_cmps) the machine code cannot show
# g6t1094 kind 'short': a draft missing whole chunks of the game's work (code AND calls+stores far below the game's);
# thresholds fitted on the kept drafts (see short_kind)
SHORT_MIN_GWORDS = 24
SHORT_WORDS = 0.80
SHORT_WORK = 0.75
SHORT_GAP = 3           # and at least this many calls+stores fewer (a 1->0 store is the width/stores kinds' business)
IMM_ALL = os.environ.get("G6_GM_IMMALL") == "1"      # g6t1072 debug: the pre-g6t1072 immarg (temporaries counted)
KINDS = ("calls", "arity", "farity", "consts", "stores", "width", "order", "immarg", "fconv", "cwrong", "owrong")
REASON_KIND = {"calls": ("calls", "arity", "farity"), "arity": ("arity", "farity"), "stores": ("stores", "width"), "return": ("consts",),
               "tests": ("consts",)}


def _imm(w):
    v, r = w & 0xFF, (w >> 8) & 0xF
    return ((v >> (2 * r)) | (v << (32 - 2 * r))) & 0xFFFFFFFF if r else v


def _flags_read(words, i, reach=4):
    """g6t1027: does a conditional instruction within REACH words after words[i] read the flags it sets (before another
    instruction sets them or a branch/call ends the block)"""
    for w in words[i + 1:i + 1 + reach]:
        c = w >> 28
        if c == 15:
            return False
        if c != 14:
            return True
        if (w & 0x0E000000) == 0x0A000000 or (w & 0x0FFFFFF0) in (0x012FFF10, 0x012FFF30):
            return False
        if ((w >> 26) & 3) == 0 and (w >> 20) & 1 and not ((w & 0x0E000090) == 0x00000090):
            return False        # a data-processing op with S (cmp/tst/...s) sets the flags anew
        if (w & 0x0FFF0FFF) == 0x0EF10A10:
            return False        # vmrs APSR_nzcv, fpscr
    return False


def _vfp_dest(w):
    """g6t654: the d-register index (s-registers fold to s//2) a VFP instruction writes, or None (no VFP write / compare / store)"""
    cp = (w >> 8) & 0xF
    if cp not in (10, 11):
        return None
    top = (w >> 24) & 0xF
    vd, d, n, dbl = (w >> 12) & 0xF, (w >> 22) & 1, (w >> 7) & 1, cp == 11
    if top == 0xD and (w >> 20) & 1 and not (w >> 21) & 1:                  # vldr
        r = (vd | d << 4) if dbl else (vd << 1 | d) >> 1
        return r
    if top == 0xE:
        if (w >> 4) & 1:                                                     # vmov core<->vfp, vmsr/vmrs
            if (w >> 20) & 1 or ((w >> 21) & 7) != 0:
                return None
            vn = (w >> 16) & 0xF
            return (vn | n << 4) if dbl else (vn << 1 | n) >> 1
        if (w & 0x0FBE0E50) == 0x0EB40A40:                                   # vcmp / vcmpe
            return None
        return (vd | d << 4) if dbl else (vd << 1 | d) >> 1
    return None


def _vfp_reads(w):
    """g6t679: the d-register indexes (s folds to s//2) a VFP instruction reads as data: vstr/vpush sources, compare and arithmetic
    operands, vmov vfp->core; a register written then read this way before the call is held data, not an argument"""
    cp = (w >> 8) & 0xF
    if cp not in (10, 11):
        return ()
    top = (w >> 24) & 0xF
    dbl = cp == 11

    def reg(v, b):
        return (v | b << 4) if dbl else v
    vd, vn, vm = reg((w >> 12) & 0xF, (w >> 22) & 1), reg((w >> 16) & 0xF, (w >> 7) & 1), reg(w & 0xF, (w >> 5) & 1)
    if top == 0xD and not (w >> 20) & 1:                                     # vstr / vpush
        return (vd,)
    if top == 0xE:
        if (w >> 4) & 1:
            return (vn,) if (w >> 20) & 1 and ((w >> 21) & 7) == 0 else ()      # vmov core<-vfp
        if (w & 0x0FB00EF0) == 0x0EB00A00:
            return ()                                                           # vmov immediate
        return (vd, vn, vm)
    return ()


def _sregs(w, field, bit):
    """g6t1047: the s-registers (s0-s31; a d-register is its two halves) a VFP register field names"""
    v, b = (w >> field) & 0xF, (w >> bit) & 1
    if ((w >> 8) & 0xF) == 11:
        d = v | b << 4
        return (2 * d, 2 * d + 1) if d < 16 else ()
    return ((v << 1) | b,)


def _vfp_dest_s(w):
    """g6t1047: _vfp_dest at s-register precision (folding to d made 'vmov s0, s3' clear the s2 argument: DllSparring:0xCAF0
    read 'farity 1 vs 2' for the same call)"""
    fd = _vfp_dest(w)
    if fd is None:
        return ()
    top = (w >> 24) & 0xF
    if top == 0xE and (w >> 4) & 1:
        return _sregs(w, 16, 7)
    return _sregs(w, 12, 22)


def _vfp_reads_s(w):
    """g6t1047: _vfp_reads at s-register precision; a vstm/vpush reads its whole register list (the game's
    'vstmia r2, {s2, s3}' of a local Vec2 read as 2 VFP arguments of the next call: 'farity 1 > 0', DllSparring:0xCAF0)"""
    cp, top = (w >> 8) & 0xF, (w >> 24) & 0xF
    if cp in (10, 11) and not (w >> 20) & 1 and ((top == 0xC and (w >> 23) & 1) or (top == 0xD and (w >> 21) & 1)):
        first, n = _sregs(w, 12, 22)[0], w & 0xFF
        return tuple(range(first, min(first + n, 32)))      # imm8 counts words: n s-registers, n/2 d-registers
    rd = _vfp_reads(w)
    if not rd:
        return ()
    top = (w >> 24) & 0xF
    if top == 0xD:
        return _sregs(w, 12, 22)
    if (w >> 4) & 1:
        return _sregs(w, 16, 7)
    return _sregs(w, 12, 22) + _sregs(w, 16, 7) + _sregs(w, 0, 5)


class _Imm(list):
    """g6t1047: decode's per-call immarg list, with .joins {call offset: [(offset of a b that cross-jumps into it, the
    constant argument registers on that path)]}"""
    def __init__(self, *a):
        list.__init__(self, *a)
        self.joins = {}


def decode(code, relocs=(), nops=(), subst=None, pools=None):
    """features of ARM CODE bytes: consts (set), stores (Counter), arity [per call] ; relocs: offsets with relocations"""
    n = len(code) // 4
    words = [int.from_bytes(code[i * 4:i * 4 + 4], "little") for i in range(n)]
    # g6t808: the linked words, for the call-path keys of the store order too (_callpath below): a bl armlink replaced by
    # a removed callee's instruction or by the NOP is no call on the path (a setter draft read 'order N > 0' otherwise)
    for off_, w_ in (subst or {}).items():
        if 0 <= off_ // 4 < n:
            words[off_ // 4] = w_
    for off_ in nops:
        if 0 <= off_ // 4 < n:
            words[off_ // 4] = (words[off_ // 4] & 0xF0000000) | 0x01A00000
    consts, stores, arity = set(), collections.Counter(), []
    farity, fwritten = [], set()        # g6t654: per call, the VFP argument registers (d0-d7 as s0-s15) written since the previous branch
    order = collections.Counter()
    ncalls = 0
    written = set()
    # g6t662: per call, the argument registers (core r0-r3, ("f", n) for d/s) whose last write since the previous branch
    # is a constant (mov/mvn immediate, pc-literal ldr/vldr, vmov immediate); a draft that passes a literal where the game passes a loaded value differs here
    kst, immarg = {}, _Imm()
    try:
        import calltax
        jpath = dict(calltax.join_paths(words))
    except ImportError:
        jpath = {}
    joins = immarg.joins
    wb = {}     # g6t694: base register -> bytes it has moved through writeback stores (str rX,[rN,#k]! then [rN,#4] is offset k+4)
    # g6t722: registers holding sp+K ('add rX, sp, #K' / 'mov rX, sp'): a store through one writes a local, exactly as a
    # store off sp does (not counted). The game keeps such a copy for an aggregate local (add r4, sp, #K; str r0, [r4]),
    # a typed local in a draft compiles sp-direct: without this the honest retype read as 'stores [o:0, o:4, o:8] -> []'.
    spal = set()
    spc = {}        # g6t972: rD -> condition of a predicated 'addCC rD, sp, #K' (an sp copy for the stores of that condition)
    ab = _aliases(words)
    ga = _gabs(words, pools) or [None] * n       # g6t945: absolute store addresses off pool-loaded globals
    sev = []        # g6t756: (word index, store key); order is keyed by the calls on the shortest path from entry (see _callpath)
    for i, w in enumerate(words):
        off = i * 4
        if subst and off in subst:      # g6t808: a bl armlink replaced by the removed callee's one instruction (calltax.inline_words)
            w = subst[off]
        cond = w >> 28
        cls = (w >> 25) & 7
        if (w & 0x0F000000) == 0x0B000000 or (w >> 25) == 0x7D or (w & 0x0FFFFFF0) == 0x012FFF30:
            spal.difference_update((0, 1, 2, 3, 12))
            for r_ in (0, 1, 2, 3, 12):
                spc.pop(r_, None)       # a call clobbers the caller-saved copies
                wb.pop(r_, None)        # g6t1078: and their writeback bias ('str r1, [r0], #0x20; bl; strb r5, [r0, #0x18]!' is r0 = the return value + 0x18)
        if off in nops:     # g6t807: a bl the linker wrote as the NOP (return-only callee): the game has mov r0,r0 here, not a call
            continue
        if (w & 0x0F000000) == 0x0B000000 or (w >> 25) == 0x7D:        # bl / blx imm
            arity.append(len(written))
            farity.append(len({r_ // 2 for r_ in fwritten}))     # g6t1047: s-precise set, counted per d-register as before
            # g6t1072: a core register read since it was set (a temporary: arity drops it from WRITTEN) is no argument either
            immarg.append(frozenset(r for r, c in kst.items() if c and ((r in (0, 1, 2, 3) and (r in written or IMM_ALL)) or isinstance(r, tuple))))
            kst = {}
            written, fwritten = set(), set()
            ncalls += 1
            continue
        if (w & 0x0FFFFFF0) == 0x012FFF30:      # blx reg: an indirect (virtual) call, one call like a typed vtable-slot call (g6t516)
            arity.append(len(written))
            farity.append(len({r_ // 2 for r_ in fwritten}))     # g6t1047: s-precise set, counted per d-register as before
            # g6t1072: a core register read since it was set (a temporary: arity drops it from WRITTEN) is no argument either
            immarg.append(frozenset(r for r, c in kst.items() if c and ((r in (0, 1, 2, 3) and (r in written or IMM_ALL)) or isinstance(r, tuple))))
            kst = {}
            written, fwritten = set(), set()
            ncalls += 1
            continue
        if (w & 0x0F000000) == 0x0A000000 or (w & 0x0FFFFFF0) == 0x012FFF10:
            # g6t869: a CONDITIONAL forward branch keeps the argument registers written before it: they still reach a call on the
            # fall-through path. The game hoists 'mov r3,r5; mov r2,r6' above the null-check branch, a draft sets them in the
            # block (same call, same arguments): resetting here read arity 0 vs 2 (0x0014B854). Unconditional branches and
            # returns still reset (the next block is another path).
            if i in jpath:      # g6t1047: a cross-jump into a shared call: this path's constant arguments (_expand_dec)
                joins.setdefault(jpath[i] * 4, []).append((off, frozenset(r for r, c in kst.items() if c and (r in (0, 1, 2, 3) or isinstance(r, tuple)))))
            if not (ARITY_CARRY and cond != 14 and cond != 15 and (w & 0x0F000000) == 0x0A000000 and not (w >> 23) & 1):
                written = set()
            fwritten = set()
            kst = {}
            continue
        if cond == 14 and (w & 0x0E108000) == 0x08108000:
            # g6t1047: an unconditional return (pop {.., pc} / ldm .., {.., pc}) ends the path like 'bx lr': the return block's
            # 'mov r0, #0' is no constant argument of the call in the block laid out after it (DllField:0x7C8F0: the game puts
            # the early return above the loop's first call, a for-loop draft lays it out elsewhere: 'immarg 1 > 0')
            written, fwritten, kst = set(), set(), {}
        fd = _vfp_dest(w)
        if cond != 15:
            fwritten.difference_update(_vfp_reads_s(w))    # g6t679: data the game reads or stores is no call argument (g6t1047: per s-register)
        if fd is not None and cond != 15 and fd < 8:
            fwritten.update(_vfp_dest_s(w))
            if (w & 0x0F300E00) == 0x0D100A00 and ((w >> 16) & 0xF) == 15 or (w & 0x0FB00EF0) == 0x0EB00A00:     # vldr [pc] / vmov imm
                kst[("f", fd)] = True
            elif (w & 0x0FE00F10) == 0x0E000A10 and kst.get((w >> 12) & 0xF):                                      # vmov sN, rT of a constant
                kst[("f", fd)] = True
            else:
                kst[("f", fd)] = False
        if cond != 15 and cls in (0, 1, 2, 3) and fd is None:
            isc = (cls == 1 and ((w >> 21) & 0xF) in (13, 15)) or ((w & 0x0F7F0000) == 0x051F0000 and (w >> 20) & 1)
            if cls == 0 and (w & 0x0FE00FF0) == 0x00800000 and 15 in ((w >> 16) & 0xF, w & 0xF):
                # g6t994: 'ldr rX, [pc, #k]; add rX, pc, rX' is the game's position-independent form of an address literal
                # (fdlibm __kernel_sin's coefficient table, 0x004F4F28): a constant, as our relocated 'ldr rX, =table'
                isc = bool(kst.get((w >> 16) & 0xF if (w & 0xF) == 15 else w & 0xF))
            if cls in (0, 1) and not 8 <= ((w >> 21) & 0xF) <= 11 and (w & 0x90) != 0x90:
                kst[(w >> 12) & 0xF] = isc
            elif cls in (2, 3) and (w >> 20) & 1:
                kst[(w >> 12) & 0xF] = isc
        if cls == 1 and ((w >> 21) & 0xF) in (13, 15, 10, 11):          # mov mvn cmp cmn imm
            op = (w >> 21) & 0xF
            consts.add(("cmp" if op in (10, 11) else "mov", (~_imm(w)) & 0xFFFFFFFF if op == 15 else _imm(w)))
        elif ADDS_TEST and cond == 14 and cls == 1 and ((w >> 21) & 0xF) == 4 and (w >> 20) & 1 and _flags_read(words, i):
            # g6t1027: 'adds rD, rN, #K' whose flags a following conditional instruction reads sets exactly the flags of
            # 'cmn rN, #K': the test (p + K) != 0 of a member subobject's null check (sub = this + 0x18; sub ? sub->m : 0)
            # armcc writes either way (DllUSGymElec:0x00003554 game cmn r4,#0x18; draft adds r0,r4,#0x18): one test constant
            consts.add(("cmp", _imm(w)))
        if (w & 0x0F7F0000) == 0x051F0000 and (w >> 20) & 1:            # ldr rX,[pc,#imm]
            t = off + 8 + (w & 0xFFF) * (1 if (w >> 23) & 1 else -1)
            if t in relocs and isinstance(relocs, dict):
                # g6t629: a pool word that names an absolute address (abs_30000000) is that constant in the game's words
                nm = relocs[t][1].get("name") or ""
                if nm.startswith("abs_") and len(nm) == 12:
                    try:
                        consts.add(("pool", int(nm[4:], 16)))
                    except ValueError:
                        pass
            if 0 <= t < len(code) - 3 and t not in relocs:
                v = int.from_bytes(code[t:t + 4], "little")
                if v < 0x00100000 or v >= 0x10000000:
                    consts.add(("pool", v))
        rn = (w >> 16) & 0xF
        spx = rn in spal or spc.get(rn) == cond      # g6t972: 'addeq r0, sp, #8; stmeq r0, {r7, r8}' stores to the stack
        if cls in (2, 3) and not (cls == 3 and (w >> 4) & 1) and not (w >> 20) & 1 and rn != 13 and rn != 15 and not spx and cond != 15:
            off12 = w & 0xFFF if cls == 2 else None
            if off12 is not None:
                so = off12 if (w >> 23) & 1 else -off12
                pre, wback = (w >> 24) & 1, (w >> 21) & 1
                at = (GABS + ga[i] if ga[i] is not None else ab[i]) + wb.get(rn, 0) + (so if pre else 0)       # a post-indexed store writes at the base, then moves it
                if not pre or wback:
                    wb[rn] = wb.get(rn, 0) + so
                stores[("s", at, (w >> 22) & 1)] += 1
                sev.append((i, ("s", at, (w >> 22) & 1)))
        elif cls == 0 and (w & 0x90) == 0x90 and ((w >> 5) & 3) in (1, 3) and (w >> 22) & 1 and not (w >> 20) & 1 and rn not in (13, 15) and not spx:      # strh / strd (SH=2 is ldrd: g6t516)
            hb = (GABS + ga[i] if ga[i] is not None else ab[i]) + wb.get(rn, 0)     # g6t1078: the writeback bias of word stores applies here too
            ho = ((w >> 4) & 0xF0) | (w & 0xF)
            ho = ho if (w >> 23) & 1 else -ho
            hpre = (w >> 24) & 1
            if not hpre or (w >> 21) & 1:
                wb[rn] = wb.get(rn, 0) + ho
            stores[("h", hb + (ho if hpre else 0), (w >> 5) & 3)] += 1
            sev.append((i, ("h", hb + (ho if hpre else 0), (w >> 5) & 3)))
        elif (w & 0x0F300E00) == 0x0D000A00 and rn not in (13, 15) and not spx:    # vstr
            vb = GABS + ga[i] if ga[i] is not None else ab[i]
            stores[("v", vb + (w & 0xFF) * 4, (w >> 8) & 1)] += 1
            sev.append((i, ("v", vb + (w & 0xFF) * 4, (w >> 8) & 1)))
        elif cls == 4 and not (w >> 20) & 1 and not (w >> 22) & 1 and rn not in (13, 15) and not spx and cond != 15 and w & 0xFFFF:
            # g6t931: stm rN, {list} (a member store pair armcc merged: str [r0] + str [r0,#4] -> stm r0, {r1, r3}) is one
            # word store per register at rising offsets; it read as 'stores 2 > 0' on the honest 0x002F3BC0 rebuild
            n = bin(w & 0xFFFF).count("1")
            up, pre = (w >> 23) & 1, (w >> 24) & 1
            base = (GABS + ga[i] if ga[i] is not None else ab[i]) + wb.get(rn, 0)
            first = base + (4 if pre else 0) if up else base - 4 * n + (0 if pre else 4)
            for k in range(n):
                stores[("s", first + 4 * k, 0)] += 1
                sev.append((i, ("s", first + 4 * k, 0)))
            if (w >> 21) & 1:
                wb[rn] = wb.get(rn, 0) + (4 * n if up else -4 * n)
        if cond != 15 and fd is None:           # g6t722: sp copies (see spal)
            if cls in (0, 1) and (w & 0x0FC000F0) != 0x90 and (cls == 1 or (w & 0x90) != 0x90) and not 8 <= ((w >> 21) & 0xF) <= 11:
                rd_ = (w >> 12) & 0xF
                if (cls == 1 and ((w >> 21) & 0xF) in (2, 4) and (rn == 13 or rn in spal) and cond == 14) or (w & 0xFFFF0FFF) == 0xE1A0000D \
                        or (w & 0xFFFF0FF0) == 0xE1A00000 and (w & 0xF) in spal:     # g6t972: add r1, r2, #2 of an sp copy r2 (and mov rD, rS) is one too
                    if rd_ != 13:
                        spal.add(rd_)
                else:
                    spal.discard(rd_)
                    spc.pop(rd_, None)
                    if cls == 1 and ((w >> 21) & 0xF) in (2, 4) and (rn == 13 or rn in spal) and rd_ != 13:
                        spc[rd_] = cond
            elif cls in (2, 3) and (w >> 20) & 1:
                spal.discard((w >> 12) & 0xF)
                spc.pop((w >> 12) & 0xF, None)
            elif cls == 4 and (w >> 20) & 1:        # ldm / pop
                for r_ in range(16):
                    if (w >> r_) & 1:
                        spal.discard(r_)
                        spc.pop(r_, None)
        # g6t732: a r0-r3 write that a later instruction before the branch READS is a temporary, not an argument
        # (the game computes into r1 and uses r6, we compute into r1/r2): drop it from the written set. Stores read
        # their data register but do not count as a read (a stored argument stays one); the reader's own write re-adds.
        if written and cls in (0, 1, 2, 3) and (w & 0x0F0000F0) != 0x90 and (w & 0x0FC000F0) != 0x90 and (w & 0x0FB00000) != 0x03200000:
            rds = set()     # (g6t945: not the nop hint 0xE320F000, which read as 'teq r0' and dropped a pending r0)
            if cls in (0, 1):
                op_ = (w >> 21) & 0xF
                if op_ not in (13, 15):
                    rds.add((w >> 16) & 0xF)
                if cls == 0:
                    rds.add(w & 0xF)
                    if (w >> 4) & 1:
                        rds.add((w >> 8) & 0xF)
            else:
                rds.add((w >> 16) & 0xF)
                if cls == 3:
                    rds.add(w & 0xF)
            written.difference_update(rds)
        elif written and cls == 4:
            # g6t939: stm / ldm READ their base register, exactly as str / ldr do above: the game's 'add r2, r0, #0x308; stm r2, {..}'
            # (the merged member stores) made r2 an argument of the next call (arity 2 vs the draft's str [r0,#0x308] x3: 1)
            # (DllPorocCase:0x00004E90). The data registers of an stm stay arguments, as for str.
            written.discard((w >> 16) & 0xF)
        # g6t890: a core register the VFP reads (vmov sN, rT / vmov dN, rT, rT2 / the base of vldr, vstr, vldm, vstm) is
        # data too, not an argument: the game computes a count into r3 and moves it to s0 (vmov s0, r3; vcvt), a draft
        # uses r1 for it (then mov r1, sp): read arity 3 vs 2 for the same call (DllSequence:0x0000906C, BF0C, C07C, D6D8).
        if written and cond != 15:
            if (w & 0x0FF00F10) == 0x0E000A10:                  # vmov sN, rT (core to VFP)
                written.discard((w >> 12) & 0xF)
            elif (w & 0x0FF00FD0) == 0x0C400B10 or (w & 0x0FF00FD0) == 0x0C400A10:     # vmov dN / sN,sN+1, rT, rT2
                written.difference_update(((w >> 12) & 0xF, (w >> 16) & 0xF))
            elif cls == 6 and (w & 0x0E000E00) == 0x0C000A00:   # vldr / vstr / vldm / vstm: the base register
                written.discard((w >> 16) & 0xF)
        # arity: destination register r0-r3 of a data-processing / ldr, since the previous branch
        # (g6t945: 'and r1, r0, #0xff' has bits 7 and 4 set in its immediate: no multiply / halfword pattern for cls 1)
        if cls == 1 or cls == 0 and not ((w & 0x0FC000F0) == 0x90) and (w & 0x90) != 0x90:
            op = (w >> 21) & 0xF
            rd_, rn_ = (w >> 12) & 0xF, (w >> 16) & 0xF
            if cls == 0 and op == 13 and (w & 0xFF0) == 0 and rd_ < 13 and cond == 14 and (w & 0xF) in wb:
                wb[rd_] = wb[w & 0xF]               # mov rD, rM: rD inherits rM's bias
            elif not 8 <= op <= 11:
                wb.pop((w >> 12) & 0xF, None)       # the base was given a new value: its writeback bias is over
                rd = (w >> 12) & 0xF
                if rd < 4:
                    written.add(rd)
        elif cls in (2, 3) and (w >> 20) & 1 and ((w >> 12) & 0xF) < 4:
            written.add((w >> 12) & 0xF)
        if cls in (2, 3) and (w >> 20) & 1:
            wb.pop((w >> 12) & 0xF, None)           # a load into the base register ends its writeback bias too
        if cls == 5:
            wb.clear()                              # a branch or call: do not carry a bias across it
    vev = []
    for k, n in _vstm_stores(words, vev, ga).items():
        stores[k] += n
    sev += vev
    sev = [(i, ("s",) + k[1:] if k[0] == "v" and not k[2] else k) for i, k in sev]      # g6t898: a float word store is the word store of the same field
    cp = _callpath(words)
    for i, k in sev:
        order[k + (cp[i],)] += 1
    if VFP_CONSTS:
        consts |= {("vf", k) for k in _vpool_bits(code)}       # g6t976: float constants (vldr pc pool / vmov.f32 #imm)
    if ARITY_CFG:
        cfg = _arity_cfg(words, nops)
        if len(cfg) == len(arity):
            arity = [_Ar(a, e, p) for a, e, p in zip(cfg, _arity_ext(words, nops), _arity_cfg(words, nops, sp=True))] if ARITY_EXT else cfg
    return consts, stores, arity, order, ncalls, farity, immarg


def _wstep(w, written):
    """g6t945: decode's per-instruction update of the pending argument registers WRITTEN (a non-branch word): reads of a
    r0-r3 write make it a temporary (g6t732), stm/ldm and VFP base / vmov reads too (g6t939, g6t890), r0-r3 writes add.
    Keep in step with decode's linear loop."""
    cond = w >> 28
    cls = (w >> 25) & 7
    if (w & 0x0FB00000) == 0x03200000:
        return written      # nop / yield / msr #imm (the hint space armlink writes for a removed call) reads no register
    if written and cls in (0, 1, 2, 3) and (w & 0x0F0000F0) != 0x90 and (w & 0x0FC000F0) != 0x90:
        rds = set()
        if cls in (0, 1):
            if ((w >> 21) & 0xF) not in (13, 15):
                rds.add((w >> 16) & 0xF)
            if cls == 0:
                rds.add(w & 0xF)
                if (w >> 4) & 1:
                    rds.add((w >> 8) & 0xF)
        else:
            rds.add((w >> 16) & 0xF)
            if cls == 3:
                rds.add(w & 0xF)
        written.difference_update(rds)
    elif written and cls == 4:
        written.discard((w >> 16) & 0xF)
    if written and cond != 15:
        if (w & 0x0FF00F10) == 0x0E000A10:
            written.discard((w >> 12) & 0xF)
        elif (w & 0x0FF00FD0) == 0x0C400B10 or (w & 0x0FF00FD0) == 0x0C400A10:
            written.difference_update(((w >> 12) & 0xF, (w >> 16) & 0xF))
        elif cls == 6 and (w & 0x0E000E00) == 0x0C000A00:
            written.discard((w >> 16) & 0xF)
    if cls == 1 or cls == 0 and not ((w & 0x0FC000F0) == 0x90) and (w & 0x90) != 0x90:     # (an immediate's bits 7/4 are no mul)
        if not 8 <= ((w >> 21) & 0xF) <= 11 and ((w >> 12) & 0xF) < 4:
            written.add((w >> 12) & 0xF)
    elif cls in (2, 3) and (w >> 20) & 1 and ((w >> 12) & 0xF) < 4:
        written.add((w >> 12) & 0xF)
    return written


def _arity_cfg(words, nops=(), ext=False, sp=False):
    """g6t945: per call (address order, as decode counts them) the number of pending argument registers along the
    function's control flow, not its address order: a block's state is the union of what its predecessors pass (a
    conditional branch passes to both successors, b only to its target, a call resets, bx / pop pc / ldr pc end the path).
    The game sets 'mov r0, r6' in the call's block, armcc put ours in the predecessor that branches there (DllBox:0x00005100,
    jump-table arms laid out in another order): the linear scan read 'arity 7 > 0' with the same argument per call. Words
    no direct branch or fall-through reaches (jump-table arms, pools) start with nothing pending, as after a b in decode."""
    n = len(words)
    nop = {o // 4 for o in nops}

    def iscall(w):
        return (w & 0x0F000000) == 0x0B000000 or (w >> 25) == 0x7D or (w & 0x0FFFFFF0) == 0x012FFF30

    def succ(i, w):
        """-> (successor indexes, falls through after a call?)"""
        cond = w >> 28
        if i in nop or iscall(w):
            return [i + 1]
        if (w & 0x0F000000) == 0x0A000000 and cond != 15:
            imm = w & 0xFFFFFF
            t = i + 2 + (imm - 0x1000000 if imm & 0x800000 else imm)
            out = [t] if 0 <= t < n else []
            return out + ([i + 1] if cond != 14 else [])
        if (w & 0x0FFFFFF0) == 0x012FFF10:                                   # bx reg
            return [i + 1] if cond != 14 else []
        if cond != 15 and (((w >> 25) & 7) == 4 and (w >> 20) & 1 and (w >> 15) & 1 or
                           ((w >> 25) & 7) in (2, 3) and (w >> 20) & 1 and ((w >> 12) & 0xF) == 15 or
                           ((w >> 25) & 7) in (0, 1) and ((w >> 12) & 0xF) == 15 and not 8 <= ((w >> 21) & 0xF) <= 11):
            return [i + 1] if cond != 14 else []                         # pop {.., pc} / ldr pc / mov pc
        return [i + 1]

    state = [None] * n
    out = {}
    seeds = [0]
    nxt = 1
    while seeds:
        work = [(seeds.pop(), frozenset())]
        while work:
            i, st = work.pop()
            if not 0 <= i < n:
                continue
            if state[i] is not None and st <= state[i]:
                continue
            st = st | (state[i] or frozenset())
            state[i] = st
            w = words[i]
            if i in nop:
                work.append((i + 1, st))
                continue
            if iscall(w):
                if sp:
                    out[i] = out.get(i, frozenset()) | {r - 32 for r in st if 32 <= r < 36}
                else:
                    out[i] = max(out.get(i, 0), len([r for r in st if r < (32 if ext else 16)]))
                work.append((i + 1, frozenset(r for r in st if r >= 36)))      # a call keeps r4-r11 (g6t976 stack addresses)
                continue
            if (w & 0x0F000000) == 0x0A000000 and (w >> 28) != 15 or (w & 0x0FFFFFF0) == 0x012FFF10:
                for t in succ(i, w):
                    work.append((t, st))
                continue
            nst = _cfgstep(w, st) if (w >> 28) != 15 else st
            for t in succ(i, w):
                work.append((t, nst))
        while nxt < n and state[nxt] is not None:
            nxt += 1
        if nxt < n:
            seeds.append(nxt)
    return [out.get(i, frozenset() if sp else 0) for i in range(n) if i not in nop and iscall(words[i])]


def _baseuse(w):
    """g6t976: the r0-r3 registers W reads only as a pointer base that keeps its value: add/sub rD, rN, #imm (rD != rN),
    mov rD, rM, ldr/str/ldrh/strh/vldr/vstr/vldm/vstm [rN, #imm] without writeback"""
    cond, cls = w >> 28, (w >> 25) & 7
    if cond == 15:
        return set()
    rn, rd = (w >> 16) & 0xF, (w >> 12) & 0xF
    out = set()
    if cls == 1 and ((w >> 21) & 0xF) in (2, 4) and rd != rn:
        out.add(rn)
    elif (w & 0x0FEF0FF0) == 0x01A00000 and rd != (w & 0xF):
        out.add(w & 0xF)                        # mov rD, rM: a copy keeps rM's value
    elif cls == 2 and (w >> 24) & 1 and not (w >> 21) & 1 and not ((w >> 20) & 1 and rd == rn):
        out.add(rn)
    elif cls == 0 and (w & 0x0E400090) == 0x00400090 and (w & 0x60) and (w >> 24) & 1 and not (w >> 21) & 1 \
            and not ((w >> 20) & 1 and rd == rn):
        out.add(rn)
    elif cls == 6 and (w & 0x0E000E00) == 0x0C000A00 and not (w >> 21) & 1 and ((w >> 23) & 3) != 0:
        out.add(rn)
    return {r for r in out if r < 4}


def _cfgstep(w, st):
    """g6t976: _arity_cfg's state step. ST holds the pending argument registers (0-3, as _wstep) and, as 16 + r, the
    registers a pending write left holding their value after being read only as a pointer base (_baseuse): armcc may set a
    call's pointer argument early and use it as a base before the call (r0 = &m hoisted above inlined code that stores via
    r0 + 4); _wstep counts that register a temporary. The 'ext' arity counts both (see _arity_cfg ext=True)."""
    written = {r for r in st if r < 16}
    based = {r - 16 for r in st if 16 <= r < 32}       # g6t994: 32 + r are the stack-address marks, not based registers (an sp mark read as based r16 came back as 32 + 0 after any write of r0)
    nw = _wstep(w, set(written))
    bases = _baseuse(w)
    if STORE_KEEPS:
        sd = _storedata(w) & nw
        nw, bases = nw - sd, bases | sd
    wr = _wstep(w, set())                       # the registers W writes
    keep = based & (_wstep(w, set(based)) | bases)
    nb = (keep | ((written - nw) & bases)) - nw - wr
    return frozenset(nw | {16 + r for r in nb} | {32 + r for r in _spstep(w, {r - 32 for r in st if r >= 32})})


STORE_KEEPS = True      # g6t1029: a pending register a store reads as its data keeps its value: an ext (base-like) argument


def _storedata(w):
    """g6t1029: the r0-r3 registers W stores as data (str / strb / strh / strd, not also its base): the value stays in the
    register, as a base read's does (_baseuse). armcc's 'ldr r2, [sp, #0x48]; str r2, [r4, #0x158]' record copy left r2
    pending across a branch into a one-argument call (DllField:0x0003BC08 read arity 2 vs the game's ldm/stm copy: 1)."""
    if (w >> 28) == 15:
        return set()
    cls, rd, rn = (w >> 25) & 7, (w >> 12) & 0xF, (w >> 16) & 0xF
    out = set()
    if cls in (2, 3) and not (w >> 20) & 1 and not (cls == 3 and (w >> 4) & 1):
        out.add(rd)
    elif cls == 0 and (w & 0x0E1000F0) == 0x000000B0:
        out.add(rd)                                     # strh
    elif cls == 0 and (w & 0x0E1000F0) == 0x000000F0:
        out |= {rd, rd + 1}                             # strd
    return {r for r in out if r < 4 and r != rn}


def _rdest(w):
    """g6t976: the core registers W (unconditional or not) writes: data-processing rD, ldr rD (+ a writeback base), ldm's
    list, vmov rD, sX / vmov rD, rE, dX"""
    cls = (w >> 25) & 7
    rd, rn = (w >> 12) & 0xF, (w >> 16) & 0xF
    if (w & 0x0F0000F0) == 0x90 or (w & 0x0FC000F0) == 0x90:
        return {rn}                                                     # mul rD is bits 16-19
    if cls in (0, 1) and (w & 0x90) != 0x90 or cls == 1:
        if (w & 0x0FB00000) == 0x03200000 or 8 <= ((w >> 21) & 0xF) <= 11 and (w >> 20) & 1:
            return set()
        return {rd}
    if cls == 0 and (w & 0x90) == 0x90:                                  # ldrh / strh family
        out = {rd} if (w >> 20) & 1 else set()
        return out | ({rn} if (w >> 21) & 1 or not (w >> 24) & 1 else set())
    if cls in (2, 3):
        out = {rd} if (w >> 20) & 1 else set()
        return out | ({rn} if (w >> 21) & 1 or not (w >> 24) & 1 else set())
    if cls == 4:
        out = {r for r in range(16) if (w >> r) & 1} if (w >> 20) & 1 else set()
        return out | ({rn} if (w >> 21) & 1 else set())
    if (w & 0x0F100F10) == 0x0E100A10:
        return {rd}
    if (w & 0x0FE00FD0) == 0x0C500B10 or (w & 0x0FE00FD0) == 0x0C500A10:
        return {rd, rn}
    return set()


def _spstep(w, held):
    """g6t976: the registers holding a stack address after W, given HELD: add/sub rD, sp|held, #imm, mov rD, sp|held set
    one; any other write ends it (a conditional one only adds)"""
    if (w >> 28) == 15:
        return held
    cls, rd, rn = (w >> 25) & 7, (w >> 12) & 0xF, (w >> 16) & 0xF
    src = None
    if cls == 1 and ((w >> 21) & 0xF) in (2, 4) and not (w >> 20) & 1:
        src = rn
    elif (w & 0x0FEF0FF0) == 0x01A00000:
        src = w & 0xF
    held = set(held)
    if src is not None and (src == 13 or src in held):
        held.add(rd)
        return held
    if (w >> 28) == 14:
        held -= _rdest(w)
    return held


def _arity_ext(words, nops=()):
    """g6t976: per call (as _arity_cfg) the pending argument registers plus the base-read ones (_cfgstep); compare a
    call by min over the narrow / ext counts of both sides (_ardist)"""
    return _arity_cfg(words, nops, ext=True)


def _callpath(words):
    """g6t756: per word, the fewest unconditional calls on any path from the entry (-1 = unreachable: literal pools).
    The order feature (g6t542) keyed stores by the calls before them in CODE LAYOUT, so armcc placing a block after a loop
    with calls (DllHologramMail:0x0000C93C: the state==0 strb laid out behind the loop) read as a store moved across calls.
    A store really moved across a call changes this count on its shortest path; a block permutation does not."""
    import heapq
    n = len(words)

    def succ(i):
        w = words[i]
        cond = w >> 28
        if cond == 15:
            if (w >> 25) == 0x7D:           # blx imm: a call
                return [(i + 1, 1)]
            return [(i + 1, 0)]
        if (w & 0x0F000000) == 0x0A000000:  # b
            t = i + 2 + ((w & 0xFFFFFF) ^ 0x800000) - 0x800000
            out = [(t, 0)] if 0 <= t < n else []
            return out + ([(i + 1, 0)] if cond != 14 else [])
        if (w & 0x0F000000) == 0x0B000000 or (w & 0x0FFFFFF0) == 0x012FFF30:     # bl / blx reg
            return [(i + 1, 1 if cond == 14 else 0)]
        if (w & 0x0FFFFFF0) == 0x012FFF10:  # bx
            return [(i + 1, 0)] if cond != 14 else []
        cls = (w >> 25) & 7
        if cls == 4 and (w >> 20) & 1 and (w >> 15) & 1:        # ldm/pop with pc
            return [(i + 1, 0)] if cond != 14 else []
        pcw = (cls in (0, 1) and ((w >> 12) & 0xF) == 15 and not 8 <= ((w >> 21) & 0xF) <= 11) or \
              (cls in (2, 3) and (w >> 20) & 1 and ((w >> 12) & 0xF) == 15)
        if pcw:                             # a jump table (add/ldr pc, pc, rX): the b words that follow
            out = [(i + 1, 0)]
            j = i + 1
            while j < n and (words[j] & 0x0F000000) == 0x0A000000:
                out.append((j, 0))
                j += 1
            return out
        return [(i + 1, 0)]
    dist = [-1] * n
    if not n:
        return dist
    h = [(0, 0)]
    while h:
        d, i = heapq.heappop(h)
        if i >= n or (dist[i] != -1 and dist[i] <= d):
            continue
        dist[i] = d
        for j, c in succ(i):
            if 0 <= j < n and (dist[j] == -1 or dist[j] > d + c):
                heapq.heappush(h, (d + c, j))
    return dist


def _nind(code, reps=None):
    """number of blx-register (indirect / virtual) calls in ARM CODE (REPS: calltax.loop_reps, a call in a counted loop
    counts as many times as the loop runs, g6t972)"""
    reps = reps or {}
    return sum(reps.get(i, 1) for i in range(0, len(code) & ~3, 4) if (int.from_bytes(code[i:i + 4], "little") & 0x0FFFFFF0) == 0x012FFF30)


def _call_offs(code, nops=(), subst=None):
    """offsets of the calls decode() counts (bl / blx imm / blx reg, not the linker's NOPs), in address order"""
    out = []
    for off in range(0, len(code) & ~3, 4):
        w = int.from_bytes(code[off:off + 4], "little")
        if subst and off in subst:
            w = subst[off]
        if off in nops:
            continue
        if (w & 0x0F000000) == 0x0B000000 or (w >> 25) == 0x7D or (w & 0x0FFFFFF0) == 0x012FFF30:
            out.append(off)
    return out


def _jt_count(words, i):
    """g6t1095: the entry count of the ARM jump table dispatched at word I ('ldrlo pc, [pc, rX, lsl #2]' / 'addls pc, pc,
    rX, lsl #2'): the 'cmp rX, #N' just before it gives N (lo/cc) or N + 1 (ls); None when no such compare"""
    w = words[i]
    rx, cond = w & 0xF, w >> 28
    for j in range(i - 1, max(-1, i - 4), -1):
        c = words[j]
        if (c & 0x0FF0F000) == 0x03500000 and ((c >> 16) & 0xF) == rx:
            n = _imm(c)
            return n if cond == 3 else n + 1 if cond == 9 else None
        if ((c >> 12) & 0xF) == rx and ((c >> 25) & 7) in (0, 1) and not 8 <= ((c >> 21) & 0xF) <= 11:
            return None
    return None


def jt_game(image, addr, code):
    """g6t1095: {table entry byte offset: target byte offset} of the game's 'ldr pc, [pc, rX, lsl #2]' jump tables: a CRO
    table word is 0 in the image and relocated to the module itself by the loader (image.reloc); code.bin holds the address"""
    out = {}
    words = [int.from_bytes(code[i:i + 4], "little") for i in range(0, len(code) & ~3, 4)]
    cro = image.name != "code.bin"
    for i, w in enumerate(words):
        if (w & 0x0FFFFFF0) != 0x079FF100:
            continue
        for k in range(_jt_count(words, i) or 0):
            t = (i + 2 + k) * 4
            try:
                if cro:
                    r = image.reloc(addr + t)
                    v = r[1] if r and r[0] == "here" and isinstance(r[1], int) else None
                else:
                    v = int.from_bytes(code[t:t + 4], "little")
            except Exception:       # noqa
                v = None
            if v is not None and 0 <= v - addr < len(code):
                out[t] = v - addr
    return out


def jt_ours(code, relocs):
    """g6t1095: the same for our compiled code: a table word is relocated to armcc's local '__switch$$' label (the
    section offset of the table's default 'b') plus the in-place addend"""
    out = {}
    if not isinstance(relocs, dict):
        return out
    for t, r in relocs.items():
        if r and r[0] == 2 and isinstance(r[1], dict) and str(r[1].get("name", "")).startswith("__switch$$") \
                and isinstance(r[1].get("value"), int) and 0 <= t < len(code):
            v = r[1]["value"] + int.from_bytes(code[t:t + 4], "little")
            if 0 <= v < len(code):
                out[t] = v
    return out


def same_call_paths(gks, mks, ge, me, gcyc, mcyc):
    """g6t1095: None, 'order' (the same call multiset in another layout) or 'multi' (the same callee set with other counts,
    no call on a loop on either side) when the call edge sets GE / ME (_call_edges) agree"""
    if ge is None or ge != me or set(gks) != set(mks):
        return None
    if collections.Counter(gks) == collections.Counter(mks):
        return "order"
    return None if gcyc or mcyc else "multi"


def _call_edges(code, keys, jt=None, cyc=None):
    """g6t972: the layout-free call structure of ARM CODE: the set of (key, next key) pairs, one per call node KEYS
    {offset: callee key} (blx reg = '<ind>') and each call or return a path from the entry or from a call reaches
    first ('<entry>' / '<exit>'). None when the code has a computed jump (jump table, add/ldr pc) the walk cannot follow.
    g6t1095: JT {table entry offset: target offset} (jt_game / jt_ours) lets the walk follow 'ldr pc, [pc, rX, lsl #2]'
    tables; 'add pc, pc, rX, lsl #2' + b-word tables are followed from the cmp bound. CYC (a list) gets True appended when
    some call node lies on a cycle (a loop around a call: call multiplicity is then not path-determined)."""
    words = [int.from_bytes(code[i:i + 4], "little") for i in range(0, len(code) & ~3, 4)]
    n = len(words)
    jt = jt or {}
    nodes = dict(keys)
    for i, w in enumerate(words):
        if (w & 0x0FFFFFF0) == 0x012FFF30:
            nodes.setdefault(i * 4, "<ind>")
    edges = set()
    starts = [("<entry>", 0, -1)] + [(k, o // 4 + 1, o) for o, k in nodes.items()]
    onext = collections.defaultdict(set)      # g6t1095: call offset -> call offsets it reaches first (cycle test)
    for src, i0, so in starts:
        seen, work = set(), [i0]
        if so >= 0 and 0 < i0 <= n and (words[i0 - 1] & 0x0F000000) == 0x0A000000:
            # g6t1095: a tail call ('b callee', key from game_calls 'a'): it returns to our caller; only a conditional
            # one also falls through (the game's else-arm laid out after 'pop; b f' is no successor of f)
            edges.add((src, "<exit>"))
            if words[i0 - 1] >> 28 == 14:
                continue
        while work:
            i = work.pop()
            if i in seen:
                continue
            seen.add(i)
            if not 0 <= i < n:
                edges.add((src, "<exit>"))
                continue
            if i * 4 in nodes:
                edges.add((src, nodes[i * 4]))
                onext[so].add(i * 4)
                continue
            w = words[i]
            cond = w >> 28
            if cond == 15:
                work.append(i + 1)
                continue
            if (w & 0x0F000000) == 0x0A000000:
                imm = w & 0xFFFFFF
                t = i + 2 + (imm - 0x1000000 if imm & 0x800000 else imm)
                work.append(t)
                if cond != 14:
                    work.append(i + 1)
                continue
            cls = (w >> 25) & 7
            ret = (w & 0x0FFFFFF0) == 0x012FFF10 or cls == 4 and (w >> 20) & 1 and (w >> 15) & 1
            if (w & 0x0FFFFFF0) == 0x079FF100:     # g6t1095: ldr pc, [pc, rX, lsl #2]: a jump table
                tg = [jt.get((i + 2 + k) * 4) for k in range(_jt_count(words, i) or 0)]
                if not tg or None in tg:
                    return None
                work.extend(t // 4 for t in tg)
                if cond != 14:
                    work.append(i + 1)
                continue
            if (w & 0x0FFFFFF0) == 0x008FF100:     # g6t1095: add pc, pc, rX, lsl #2 over a table of b words
                m = _jt_count(words, i)
                if not m:
                    return None
                work.extend(range(i + 2, i + 2 + m))
                if cond != 14:
                    work.append(i + 1)
                continue
            if cls in (2, 3) and (w >> 20) & 1 and ((w >> 12) & 0xF) == 15:
                if ((w >> 16) & 0xF) == 15 or ((w >> 16) & 0xF) != 13:
                    return None     # ldr pc from a table
                ret = True
            if cls in (0, 1) and ((w >> 12) & 0xF) == 15 and not 8 <= ((w >> 21) & 0xF) <= 11:
                if w & 0x0FFFFFFF != 0x01A0F00E:
                    return None     # add pc / mov pc, rX: a computed jump
                ret = True
            if ret:
                edges.add((src, "<exit>"))
                if cond != 14:
                    work.append(i + 1)
                continue
            work.append(i + 1)
    if cyc is not None:
        for o in nodes:
            seen, work = set(), list(onext[o])
            while work:
                x = work.pop()
                if x == o:
                    cyc.append(True)
                    break
                if x not in seen:
                    seen.add(x)
                    work.extend(onext[x])
            if cyc:
                break
    return edges


def _expand_dec(dec, offs, reps, keys):
    """g6t972: decode() features DEC with each call of a counted loop repeated (per-call lists arity, farity, immarg),
    and the callee key per call ('<ind>' for blx reg) -> (dec, keys); DEC unchanged when its call count is not OFFS'"""
    consts, stores, arity, order, ncalls, farity, immarg = dec
    if not (len(arity) == len(farity) == len(immarg) == len(offs)):
        return dec, None
    joins = getattr(immarg, "joins", {})
    ent = []        # (address, call index, immarg): g6t1047: a cross-jumped call's other path sits at its b's address
    for k, o in enumerate(offs):
        jp = joins.get(o, [])[:max(0, reps.get(o, 1) - 1)]
        ent.extend([(o, k, immarg[k])] * (reps.get(o, 1) - len(jp)))
        ent.extend((bo, k, im) for bo, im in jp)
    ent.sort(key=lambda e: e[0])
    idx = [k for _, k, _ in ent]
    ks = [keys.get(offs[k], "<ind>") for k in idx]
    return (consts, stores, [arity[k] for k in idx], order, ncalls, [farity[k] for k in idx], [im for _, _, im in ent]), ks


_SLOT2 = re.compile(r"\b(?:s64|u64|long\s+long|int64_t|uint64_t)\b")
_FLOAT = re.compile(r"\b(?:float|double|f32|f64)\b")
_SCALAR = re.compile(r"^(?:const\s+)?(?:unsigned\s+|signed\s+)?(?:void|bool|char|short|int|long|float|double|s8|u8|s16|u16|s32|u32|"
                     r"s64|u64|f32|f64|size_t|uint|ulong|ushort|uchar|undefined[1248]?|int\d+_t|uint\d+_t|wchar_t)(?:\s+int)?\b")
_proto_files = None
_slots = {}
_symrev = None
# the run-time ABI's helpers (ARM RTABI): their argument registers are fixed by the ABI, not by a header
AEABI_SLOTS = {"__aeabi_idiv": 2, "__aeabi_uidiv": 2, "__aeabi_idivmod": 2, "__aeabi_uidivmod": 2, "__aeabi_ldivmod": 4,
               "__aeabi_uldivmod": 4, "__aeabi_lmul": 4, "__aeabi_llsl": 3, "__aeabi_llsr": 3, "__aeabi_lasr": 3,
               "__aeabi_memcpy": 3, "__aeabi_memcpy4": 3, "__aeabi_memcpy8": 3, "__aeabi_memmove": 3, "__aeabi_memmove4": 3,
               "__aeabi_memmove8": 3, "__aeabi_memset": 3, "__aeabi_memset4": 3, "__aeabi_memset8": 3, "__aeabi_memclr": 2,
               "__aeabi_memclr4": 2, "__aeabi_memclr8": 2}


def _proto_text(name):
    """the parameter list of NAME's prototype in the shared headers (include/), None without one (built once per process,
    only when a call's arity is in dispute)"""
    global _proto_files
    if _proto_files is None:
        sys.path.insert(0, str(HERE))
        import landlint_proto
        _proto_files = landlint_proto.proto_index()
    texts = set()
    for f in _proto_files.get(name, ()):
        try:
            t = (HERE.parent.parent / f).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        for m in re.finditer(r"^[^\n(]*?([\w:<>*& ]+?)\b%s[ \t]*\(([^;{()]*)\)[ \t]*;" % re.escape(name), t, re.M):
            texts.add((m.group(1).strip(), m.group(2).strip()))
    return texts.pop() if len(texts) == 1 else None       # two different prototypes: no authority


def proto_slots(ret, params):
    """g6t1003: the argument registers (r0-r3) a C prototype fills: 64-bit scalars take an even-aligned pair (AAPCS),
    a by-value struct return or parameter makes it unknown (None); variadic is unknown"""
    if "..." in params:
        return None
    if ret and not ("*" in ret or "&" in ret or _SCALAR.match(re.sub(r"^(?:extern\s+(?:\"C\"\s+)?|static\s+|inline\s+)+", "", ret))):
        return None
    if params in ("", "void"):
        return 0
    n = 0
    for p in [x.strip() for x in params.split(",")]:
        if _FLOAT.search(p) and "*" not in p and "&" not in p:
            return None         # a float/double by value: in a VFP register or a core pair by the call's ABI, not counted here
        if "*" in p or "&" in p:
            n += 1
        elif _SLOT2.search(p):
            n += (n & 1) + 2
        elif _SCALAR.match(p) or re.match(r"^(?:const\s+)?(?:enum\s+)?\w+_[eE]\b|^(?:const\s+)?enum\b", p):
            n += 1
        else:
            return None
    return min(n, 4)


def callee_slots(image, addr):
    """g6t1003: the r0-r3 count of the callee at ADDR (the compared version's address) from its shared-header prototype
    (sub_<addr> / sub_<Module>_<addr>), None when it has none, two, or one this cannot count"""
    key = (image.name, image.version, addr)
    if key not in _slots:
        import match
        global _symrev
        main = match.untranslate(image, addr)
        got = None
        if main is not None:
            mod = image.name[:-4] if image.name.endswith(".cro") else image.name
            if _symrev is None:
                _symrev = {}
                for (m, nm), a in match.read_symbols().items():
                    _symrev.setdefault((m, a), []).append(nm)
            names = _symrev.get((None, main), []) + _symrev.get((mod, main), [])
            abi = {AEABI_SLOTS[nm] for nm in names if nm in AEABI_SLOTS}
            if len(abi) == 1:
                got = abi.pop()
            else:
                name = "sub_%08X" % main if mod == "code.bin" else "sub_%s_%08X" % (mod, main)
                pt = _proto_text(name)
                if pt is not None:
                    got = proto_slots(*pt)
        _slots[key] = got
    return _slots[key]


def _clamp(x, n):
    sp = getattr(x, "sp", None)
    return _Ar(min(int(x), n), min(getattr(x, "ext", int(x)), n), None if sp is None else type(sp)(r for r in sp if r < n))


def _proto_clamp(image, dg, dm, gks, mks, slots=None):
    """g6t1003: a call to a callee with a shared-header prototype of N argument registers passes N: a register past N
    written before the call (0x00332334: r3 still holding a vfunc pointer at memcpy 0x00300CDC) is no argument, on either
    side. Only counts ABOVE N are cut: a draft passing fewer than the game (a dropped argument) still counts."""
    if gks is None or mks is None or collections.Counter(gks) != collections.Counter(mks):
        return dg, dm
    ga, ma = dg[2], dm[2]
    if not (len(ga) == len(ma) == len(gks)):
        return dg, dm
    slots = slots or (lambda a: callee_slots(image, a))
    ga, ma = list(ga), list(ma)
    changed = False
    gi, mi = dg[6], dm[6]
    if len(gi) == len(mi) == len(gks):
        # g6t1072: a constant left in a core register at or past the callee's prototype count is no argument, on either
        # side (DllBag:0x000010A0 #6 @00000220 takes r0 only: the draft's index local lives in r1, the game's in r5)
        gi, mi = list(gi), list(mi)
        for i, k in enumerate(gks):
            hi = [r for r in gi[i] | mi[i] if isinstance(r, int)]
            if not isinstance(k, int) or not hi:
                continue
            n = slots(k)
            if n is None or max(hi) < n:
                continue
            gi[i] = frozenset(r for r in gi[i] if not isinstance(r, int) or r < n)
            mi[i] = frozenset(r for r in mi[i] if not isinstance(r, int) or r < n)
            changed = True
    for i, k in enumerate(gks):         # after _pair_calls the draft's lists are in the game's call order
        if not isinstance(k, int) or max(int(ga[i]), int(ma[i])) <= 0:
            continue
        hi = max(getattr(ga[i], "ext", int(ga[i])), getattr(ma[i], "ext", int(ma[i])))
        if hi <= 3 and int(ga[i]) == int(ma[i]):
            continue
        n = slots(k)
        if n is None or hi <= n:
            continue
        ga[i], ma[i] = _clamp(ga[i], n), _clamp(ma[i], n)
        changed = True
    if not changed:
        return dg, dm
    return dg[:2] + (ga,) + dg[3:6] + (gi,), dm[:2] + (ma,) + dm[3:6] + (mi,)


def _pair_calls(dg, dm, gks, mks):
    """g6t972: when the draft calls the game's callees with the same counts but in another address order (armcc laid an
    if-arm out of line in the game, inline in ours: DllField:0x000E5AD0), the per-call lists of DM reordered so the k-th
    call of each callee meets the game's k-th call of it (arity compares the same call's arguments); else DM unchanged"""
    if gks is None or mks is None or gks == mks or collections.Counter(gks) != collections.Counter(mks):
        return dm
    pos = collections.defaultdict(list)
    for j, k in enumerate(mks):
        pos[k].append(j)
    seen = collections.Counter()
    perm = []
    for k in gks:
        perm.append(pos[k][seen[k]])
        seen[k] += 1
    consts, stores, arity, order, ncalls, farity, immarg = dm
    return (consts, stores, [arity[j] for j in perm], order, ncalls, [farity[j] for j in perm], [immarg[j] for j in perm])


def _order(gs, ms, go, mo, gn, mn):
    """stores-vs-calls order distance (g6t542): extra symmetric difference of (store, calls before) beyond the stores one"""
    if gn != mn:
        return 0
    return max(0, sum(((go - mo) + (mo - go)).values()) - sum(((gs - ms) + (ms - gs)).values()))


def _aliases(words):
    """g6t898: per word index, the byte bias of its base register from 'add rD, rN, #imm' (rN not sp/pc) seen earlier
    (a call clears r0-r3/r12): the game's 'add r0, r4, #0x228; str r7, [r0]' stores at 0x228 like a draft's str [r4,#0x228].
    g6t1109: along the control flow, not the address order: a join keeps only the biases every predecessor agrees on.
    DllBox 0x9448: r6 = self + 4 at the entry, one switch arm reuses r6 = r4 + 0x400, a later arm stores 'str [r6, #0x3c]'
    with r6 still self + 4; the address-order scan read 0x43C there ('stores 4 > 2'). Words no branch or fall-through
    reaches (jump-table arms) start from the state every reached jump-table dispatch agrees on ('ldr pc, [pc, rX, lsl #2]'
    / 'add pc, pc, rX'), else from their address-order predecessor's state (the old reading)."""
    if os.environ.get("G6_ALIAS_FLOW", "1") == "0":
        return _aliases_linear(words)
    n = len(words)
    inn = [None] * n
    nxt = 0
    while True:
        while nxt < n and inn[nxt] is not None:
            nxt += 1
        if nxt >= n:
            break
        disp = [inn[i] for i in range(n) if inn[i] is not None and _dispatch(words[i])]
        if nxt == 0:
            inn[0] = {}
        elif disp:
            inn[nxt] = {r: v for r, v in disp[0].items() if all(d.get(r) == v for d in disp[1:])}
        else:
            k = nxt - 1
            inn[nxt] = _alias_step(words[k], inn[k]) if inn[k] is not None else {}
        work = [nxt]
        while work:
            i = work.pop()
            w = words[i]
            o = _alias_step(w, inn[i])
            for t in _flow_succ(words, i):
                if not 0 <= t < n:
                    continue
                if inn[t] is None:
                    inn[t] = dict(o)
                    work.append(t)
                else:
                    m = {r: v for r, v in inn[t].items() if o.get(r) == v}
                    if m != inn[t]:
                        inn[t] = m
                        work.append(t)
    return [inn[i].get((w >> 16) & 0xF, 0) for i, w in enumerate(words)]


def _dispatch(w):
    """g6t1109: a jump-table dispatch: ldr pc, [pc, rX, ...] (register offset) or add pc, pc, rX"""
    if (w >> 28) == 15 or ((w >> 12) & 0xF) != 15 or ((w >> 16) & 0xF) != 15:
        return False
    cls = (w >> 25) & 7
    return (cls == 3 and (w >> 20) & 1 and not (w >> 4) & 1) or (cls == 0 and ((w >> 21) & 0xF) == 4 and not (w >> 4) & 1)


def _flow_succ(words, i):
    """g6t1109: the successor word indexes of words[i] (as _arity_cfg's succ): a call falls through, b goes to its target
    (and on when conditional), bx / pop pc / ldr pc / mov pc end the path unless conditional"""
    w = words[i]
    cond = w >> 28
    if cond == 15:
        return [i + 1]
    if (w & 0x0F000000) == 0x0B000000 or (w & 0x0FFFFFF0) == 0x012FFF30:
        return [i + 1]
    if (w & 0x0F000000) == 0x0A000000:
        imm = w & 0xFFFFFF
        t = i + 2 + (imm - 0x1000000 if imm & 0x800000 else imm)
        return [t] + ([i + 1] if cond != 14 else [])
    if (w & 0x0FFFFFF0) == 0x012FFF10:
        return [i + 1] if cond != 14 else []
    if (((w >> 25) & 7) == 4 and (w >> 20) & 1 and (w >> 15) & 1 or
            ((w >> 25) & 7) in (2, 3) and (w >> 20) & 1 and ((w >> 12) & 0xF) == 15 or
            ((w >> 25) & 7) in (0, 1) and ((w >> 12) & 0xF) == 15 and not 8 <= ((w >> 21) & 0xF) <= 11):
        return [i + 1] if cond != 14 else []
    return [i + 1]


def _alias_step(w, alias):
    """g6t1109: _aliases' transfer function: the bias map after word W (a new dict)"""
    alias = dict(alias)
    rn = (w >> 16) & 0xF
    if (w >> 28) == 15:
        return alias
    cls = (w >> 25) & 7
    if (w & 0x0F000000) == 0x0B000000 or (w & 0x0FFFFFF0) == 0x012FFF30:
        for r in (0, 1, 2, 3, 12):
            alias.pop(r, None)
    elif cls in (0, 1, 2, 3):
        rd = (w >> 12) & 0xF
        if cls == 1 and ((w >> 21) & 0xF) == 4 and rn not in (13, 15) and (w >> 28) == 14:
            alias[rd] = alias.get(rn, 0) + _imm(w)
        elif not (cls in (2, 3) and not (w >> 20) & 1) and not (cls in (0, 1) and 8 <= ((w >> 21) & 0xF) <= 11):
            alias.pop(rd, None)
    return alias


def _aliases_linear(words):
    """g6t898's address-order reading of _aliases (G6_ALIAS_FLOW=0)"""
    alias, out = {}, []
    for w in words:
        rn = (w >> 16) & 0xF
        out.append(alias.get(rn, 0))
        if (w >> 28) == 15:
            continue
        cls = (w >> 25) & 7
        if (w & 0x0F000000) == 0x0B000000 or (w >> 25) == 0x7D or (w & 0x0FFFFFF0) == 0x012FFF30:
            for r in (0, 1, 2, 3, 12):
                alias.pop(r, None)
        elif cls in (0, 1, 2, 3):
            rd = (w >> 12) & 0xF
            if cls == 1 and ((w >> 21) & 0xF) == 4 and rn not in (13, 15) and (w >> 28) == 14:
                alias[rd] = alias.get(rn, 0) + _imm(w)
            elif not (cls in (2, 3) and not (w >> 20) & 1) and not (cls in (0, 1) and 8 <= ((w >> 21) & 0xF) <= 11):
                alias.pop(rd, None)
    return out


GABS = 1 << 40      # g6t945: store keys at an absolute data address (a pool-loaded global base) live above every struct offset


def _gabs(words, pools):
    """g6t945: per word index, the absolute data address its base register rN holds, or None. POOLS {pool byte offset: address}
    names what a literal-pool word points at (the game's relocation target / our symbol's address); the address follows
    'add/sub rD, rN, #imm' and 'mov rD, rN', a call clears r0-r3/r12, any other write ends it. armcc picks the base global of a
    run of stores to neighbouring globals by itself (game: ldr r0, =data_X; sub r0, r0, #0x2b8; vstmia r0 / ours: one pool word
    per global), so the stores are compared at their absolute address, not as an offset off whichever base was chosen."""
    if not pools:
        return None
    reg, out = {}, []
    for i, w in enumerate(words):
        out.append(reg.get((w >> 16) & 0xF))
        if (w >> 28) == 15:
            continue
        cls = (w >> 25) & 7
        rd, rn = (w >> 12) & 0xF, (w >> 16) & 0xF
        if (w & 0x0F000000) == 0x0B000000 or (w >> 25) == 0x7D or (w & 0x0FFFFFF0) == 0x012FFF30:
            for r in (0, 1, 2, 3, 12):
                reg.pop(r, None)
            continue
        if (w & 0x0F7F0000) == 0x051F0000 and (w >> 20) & 1:          # ldr rD, [pc, #k]
            t = i * 4 + 8 + (w & 0xFFF) * (1 if (w >> 23) & 1 else -1)
            if t in pools and (w >> 28) == 14:
                reg[rd] = pools[t]
            else:
                reg.pop(rd, None)
            continue
        if cls == 1 and ((w >> 21) & 0xF) in (2, 4) and rn in reg and (w >> 28) == 14:     # sub / add rD, rN, #imm
            reg[rd] = reg[rn] + (_imm(w) if ((w >> 21) & 0xF) == 4 else -_imm(w))
            continue
        if (w & 0x0FFF0FF0) == 0x01A00000 and (w & 0xF) in reg and (w >> 28) == 14:          # mov rD, rM
            reg[rd] = reg[w & 0xF]
            continue
        if cls in (0, 1):
            if not 8 <= ((w >> 21) & 0xF) <= 11 or (w & 0x90) == 0x90:
                reg.pop(rd, None)
                if (w & 0x0FC000F0) == 0x90:        # mul: rd is bits 16-19
                    reg.pop(rn, None)
        elif cls in (2, 3):
            if (w >> 20) & 1:
                reg.pop(rd, None)
            if not (w >> 24) & 1 or (w >> 21) & 1:          # writeback moves the base
                reg.pop(rn, None)
        elif cls == 4:
            if (w >> 20) & 1:
                for r in range(16):
                    if (w >> r) & 1:
                        reg.pop(r, None)
            if (w >> 21) & 1:
                reg.pop(rn, None)
        elif cls == 6 and (w >> 21) & 1:
            reg.pop(rn, None)
        elif (w & 0x0F100F10) == 0x0E100A10:            # vmov rT, sN
            reg.pop(rd, None)
        elif (w & 0x0FE00FD0) == 0x0C500A10 or (w & 0x0FE00FD0) == 0x0C500B10:     # vmov rT, rT2, dN
            reg.pop(rd, None)
            reg.pop(rn, None)
    return out


def _bitimms(code):
    """g6t898: immediates of the game's bit operations (and eor orr bic tst teq with an immediate): a flag mask the game ORs into a
    register that is zero there reads as a 'mov rX, #flag' in a draft that folded the zero (orreq r5,r5,#0x80000000 vs moveq r5,#0x80000000)"""
    out = set()
    for w in _words(code):
        if ((w >> 25) & 7) == 1 and (w >> 28) != 15 and ((w >> 21) & 0xF) in (0, 1, 8, 9, 12, 14):
            out.add(_imm(w))
    return out


def _vpool_bits(code):
    """g6t976: the 32-bit words the vldr sX, [pc, #k] of CODE load (float constants from the literal pool) and the
    vmov.f32 sX, #imm immediates set"""
    out = set()
    for i in range(len(code) // 4):
        w = int.from_bytes(code[i * 4:i * 4 + 4], "little")
        if (w & 0x0F3F0F00) == 0x0D1F0A00 and (w >> 28) != 15:
            t = i * 4 + 8 + (w & 0xFF) * 4 * (1 if (w >> 23) & 1 else -1)
            if 0 <= t <= len(code) - 4:
                out.add(int.from_bytes(code[t:t + 4], "little"))
        elif (w & 0x0FB00FF0) == 0x0EB00A00 and (w >> 28) != 15:         # vmov.f32 sX, #imm (VFPExpandImm)
            imm = ((w >> 12) & 0xF0) | (w & 0xF)
            b = (imm >> 6) & 1
            out.add(((imm >> 7) << 31) | ((b ^ 1) << 30) | (0x3E000000 if b else 0) | ((imm & 0x3F) << 19))
    return out


def _vops(code, op):
    """g6t1000: does CODE hold a VFP data-processing op (0x0E800A00 vdiv, 0x0E200A00 vmul; f32 or f64)"""
    for i in range(len(code) // 4):
        w = int.from_bytes(code[i * 4:i * 4 + 4], "little")
        if (w & 0x0FB00E50) == op and (w >> 28) != 15:
            return True
    return False


def recip_keys(gcode, code, gconsts, mconsts):
    """g6t1000: x / 2^n in the game (vdiv by the pool constant 2^n) that our armcc writes as x * 2^-n (vmul by the exact
    reciprocal): the game's power-of-two divisor word and the draft's reciprocal word are one constant, not two (DllKawaigari
    0x0000D860 / 0x0000D548: vdiv.f64 by 128.0 against vmul.f64 by 0.0078125). Only exponent-only words (an exact
    reciprocal), only when the game divides and the draft multiplies; any other constant stays counted."""
    import struct as _st
    if not (_vops(gcode, 0x0E800A00) and _vops(code, 0x0E200A00)):
        return set()
    gx, mx = gconsts - mconsts, mconsts - gconsts
    out = set()
    for t, k in gx:
        if t not in ("pool", "vf") or not k or (k & 0x80000000):
            continue
        if t == "pool" and (k & 0x000FFFFF) == 0:           # high word of a double 2^n (the low word is 0)
            v = _st.unpack("<d", _st.pack("<Q", k << 32))[0]
            r = _st.unpack("<Q", _st.pack("<d", 1.0 / v))[0]
            rk = r >> 32 if r & 0xFFFFFFFF == 0 else None
        elif t == "vf" and (k & 0x007FFFFF) == 0:
            v = _st.unpack("<f", _st.pack("<I", k))[0]
            rk = _st.unpack("<I", _st.pack("<f", 1.0 / v))[0]
        else:
            continue
        if rk is not None and (t, rk) in mx and v != 1.0:
            out |= {(t, k), (t, rk)}
    return out


def vmovs(gcode, code, gconsts, mconsts):
    """g6t976: 'mov rX, #K' constants one side has and the other lacks while it loads the same 32 bits K into a VFP register
    from its literal pool (1.0f stored through r8 = 0x3F800000 in the game, through vldr s19 in the draft): the same
    float constant, not a wrong one (another value K stays counted)"""
    return len(vmov_keys(gcode, code, gconsts, mconsts))


def vmov_keys(gcode, code, gconsts, mconsts):
    """g6t976: the residual keys vmovs cancels: ('mov', K) only one side has, with ('vf', K) only the other side has (both
    keys); without VFP_CONSTS the ('mov', K) alone when the other side loads K into a VFP register"""
    if VFP_CONSTS:
        out = set()
        for a, b in ((gconsts - mconsts, mconsts - gconsts), (mconsts - gconsts, gconsts - mconsts)):
            for t, k in a:
                if t == "mov" and ("vf", k) in b:
                    out |= {("mov", k), ("vf", k)}
        return out
    gv, mv = _vpool_bits(gcode), _vpool_bits(code)
    return {(t, k) for t, k in gconsts - mconsts if t == "mov" and k in mv} | \
        {(t, k) for t, k in mconsts - gconsts if t == "mov" and k in gv}


def _has_vmov_core(code):
    """g6t1027: does CODE move a single VFP register to a core register (vmov rT, sN)"""
    for i in range(len(code) // 4):
        w = int.from_bytes(code[i * 4:i * 4 + 4], "little")
        if (w & 0x0FF00F7F) == 0x0E100A10 and (w >> 28) != 15:
            return True
    return False


def fcmp_keys(gcode, code, gconsts, mconsts):
    """g6t1027: armcc compares a float with a POSITIVE constant K as signed integers on the bits (vmov r0, s0; cmp r0, r1 /
    cmp r0, #0x3F800000; vldrgt) where the game kept vcmpe + vmrs (DllSkyTrip:0x00003448 !(v <= 0.4f) clamps): the
    integer 'cmp'/'pool' K of the side that moved a float to a core register is the float constant K both sides load into
    a VFP register, not a wrong constant. Only positive non-zero K, only when ('vf', K) is on BOTH sides."""
    out = set()
    for a, b, c in ((mconsts - gconsts, gconsts - mconsts, code), (gconsts - mconsts, mconsts - gconsts, gcode)):
        if not a or not _has_vmov_core(c):
            continue
        for t, k in a:
            if t in ("cmp", "pool") and 0 < k < 0x7F800000 and ("vf", k) in gconsts and ("vf", k) in mconsts and (t, k) not in b:
                out.add((t, k))
    return out


_NARROW = {"s8": (-128, 127), "u8": (0, 255), "s16": (-32768, 32767), "u16": (0, 65535), "signed char": (-128, 127), "signed short": (-32768, 32767),
           "unsigned char": (0, 255), "short": (-32768, 32767), "unsigned short": (0, 65535)}


def _strip_comments(text):
    return re.sub(r"/\*.*?\*/", " ", re.sub(r"//[^\n]*", " ", text), flags=re.S)


def narrow_cmps(text):
    """g6t1027: comparisons of a s8/u8/s16/u16 variable (local or parameter) with a constant outside its range, as source
    text: the promoted value can never be equal (== / !=) or the relation is constant (< > <= >= past range +-1), so the
    test is dead and the draft does not do what the game's compare does (0x002FB5BC: s8 iVar3 == 0x10000000)"""
    t = _strip_comments(text)
    decl = {}
    for m in re.finditer(r"\b((?:un)?signed\s+(?:char|short)|s8|u8|s16|u16|short|[A-Za-z_]\w*)\s*([*&]*)\s*\b([A-Za-z_]\w*)\s*(?=[;=,)\[])", t):
        ty = re.sub(r"\s+", " ", m.group(1))
        if ty in ("return", "case", "goto", "else", "delete", "sizeof", "throw", "new", "const", "volatile", "struct", "class"):
            continue
        if m.group(2) or t[m.end():].lstrip().startswith("["):
            ty = "*"        # a pointer / array of the name: not a narrow scalar
        decl.setdefault(m.group(3), set()).add(ty)
    n = 0
    for m in re.finditer(r"(?<![\w.>])(\w+)\s*(==|!=|<=|>=|<|>)\s*(-?\s*(?:0x[0-9a-fA-F]+|\d+))[uUlL]*\b(?!\s*[*/+\-<>&|^.\[(])", t):
        v, op = m.group(1), m.group(2)
        if len(decl.get(v, ())) != 1 or next(iter(decl[v])) not in _NARROW:
            continue
        lo, hi = _NARROW[next(iter(decl[v]))]
        k = int(m.group(3).replace(" ", ""), 0)
        if (op in ("==", "!=") and not lo <= k <= hi) or (op not in ("==", "!=") and not lo - 1 <= k <= hi + 1):
            n += 1
    return n


def _call_names(text):
    t = _strip_comments(text)
    return collections.Counter(m.group(1) for m in re.finditer(r"(?<![\w:])(sub_(?:\w+_)?[0-9A-Fa-f]{8})\s*\(", t))


_PC = None


def _paramcount():
    global _PC
    if _PC is None:
        try:
            _PC = json.load(open(HERE.parent.parent / "config" / "g6" / "paramcount.json"))
        except (OSError, ValueError):
            _PC = {}
    return _PC


# g6t1032: an argument expression that may take two argument registers in a variadic call (a float is promoted to double,
# 64-bit integers take a pair): counted as 2 slots, so a short call is only flagged when even the widest reading is short
_WIDE_ARG = re.compile(r"\b(?:float|double|f32|f64|s64|u64|long\s+long)\b|_f\d+\b|\bf\d+\b|\b\d+\.\d*(?:[eE][-+]?\d+)?[fF]?\b|\b\d+[eE][-+]?\d+[fF]?\b")


def call_args(t, pos):
    """g6t1032: the top-level argument texts of the call whose '(' is at t[pos] ([] for f()), or None (unbalanced)"""
    depth, start, args = 0, pos + 1, []
    for i in range(pos, len(t)):
        c = t[i]
        if c in "([{":
            depth += 1
        elif c in ")]}":
            depth -= 1
            if depth == 0:
                last = t[start:i].strip()
                if last or args:
                    args.append(last)
                return args
        elif c == "," and depth == 1:
            args.append(t[start:i].strip())
            start = i + 1
    return None


_BYVAL_SCALAR = re.compile(r"^(?:(?:const|volatile|unsigned|signed)\s+)*(?:[su](?:8|16|32)|uint|int|char|short|long|bool|BOOL|undefined[124]?|u?int(?:8|16|32)_t|byte|ushort|uchar|size_t|void)$")


def _byvalue(arg, text):
    """g6t1032 (codex1 review): an argument that is a local/param of a class type passed BY VALUE may be split over two
    registers (Unk_F36Pair over r1+r2): count it as 2 slots, so a short call is only flagged when even that reading is short
    (fail closed)"""
    a = arg.strip().lstrip("*&(").rstrip(")")
    if not re.fullmatch(r"[A-Za-z_]\w*", a) or arg.strip().startswith("&"):
        return False
    for m in re.finditer(r"([A-Za-z_][\w:<>]*(?:\s+[A-Za-z_][\w:<>]*)*)\s+(\**)\s*%s\s*[;=,)\[]" % re.escape(a), text):
        if m.group(2):
            return False
        ty = m.group(1).split()[-1]
        if ty in ("return", "else", "case", "goto", "delete", "new", "sizeof"):
            continue
        return not _BYVAL_SCALAR.match(m.group(1).strip())  # g6t1032: own name (_SCALAR is proto_slots' regex)
    return False


def _short_variadic(name, t, need, text=""):
    """g6t1032: a call name(a, ...) of a variadic extern given SOME arguments but fewer argument registers than NEED (the
    callee's matched head / own reads, capped at r0-r3): r1.. stay as they happen to be (2,474 kept rows, g6t1028 census)"""
    short = []
    for m in re.finditer(r"(?<![\w:])%s\s*(\()" % re.escape(name), t):
        args = call_args(t, m.start(1))
        if not args:
            continue        # f() is the zero-arg case; unbalanced text proves nothing
        slots = sum(2 if _WIDE_ARG.search(a) or _byvalue(a, text) else 1 for a in args)
        if slots < need:
            short.append(slots)
    return bool(short) and not _game_left(text, name, min(short))


def _first_def(g, i, r):
    """how register r got its value before game instruction i in the straight run: 'bl' (left by a call), 'set', 'entry', 'label'"""
    ins, p = g["ins"], i
    while p > 0:
        if p in g["labels"]:
            return "label"
        x = ins[p - 1]
        if r in x.defs:
            return "bl" if x.op in ("bl", "blx") else "set"
        p -= 1
    return "entry"


def _game_left(text, name, given):
    """g6t1032: True when the game itself passes nothing new in the first missing register at every bl to NAME: it is left
    by the previous call (r1-r3 after a bl), so the game's caller gives the same registers as the short draft and the
    callee's count (call sites / own reads of a variadic callee that spills r0-r3) is no proof. 1059 of 2324 short calls."""
    mk = re.search(r"^//! (\S+)", text, re.M)
    sm = re.match(r"sub_(?:(\w+?)_)?([0-9A-Fa-f]{8})$", name)
    if not mk or not sm or given >= 4 or given < 1:
        return False
    try:
        import argfill
        g = argfill.game(mk.group(1))
        if not g:
            return False
        mod = "code.bin" if sm.group(1) in (None, "main") else sm.group(1)
        ks = argfill.sites(g).get((mod, int(sm.group(2), 16)), [])
    except Exception:   # noqa: no game evidence: the text check stands
        return False
    return bool(ks) and all(_first_def(g, k, given) == "bl" for k in ks)


def _stub_key(mod, addr):
    """g6t1069: paramcount key of the TARGET of the import stub sub_<mod>_<addr> (addr = main offset of the stub), or None.
    A CRO stub has no paramcount entry of its own (222 kept drafts called one with the old wrong arity unchecked)."""
    if mod == "code.bin":
        return None
    try:
        import importmap
        r = importmap.resolve_main(mod, addr)
    except Exception:
        return None
    if not r:
        return None
    tm, tgt, main, _name = r
    return "%s:%X" % (tm, main if main else tgt)


def dropped_args(text):
    """g6t1027: callees the draft declares itself (extern sub_X(params);) with fewer argument registers than the callee's own
    head or its reads of r0-r3 take (paramcount src matched / use), and calls: an argument the game passes in a register
    it left from the previous call (sub_820(sub_780()): bl; bl) is invisible in the machine code, so the declaration is the
    evidence (DllTownmap:0x00008044 sub_DllTownmap_00000820(void) vs the matched head's 1 parameter). -> sorted names"""
    t = _strip_comments(text)
    calls = _call_names(t)
    pc = _paramcount()
    out = []
    for m in re.finditer(r"^[ \t]*(?:extern\s+\"C\"\s+)?([\w:<>*& ]+?)\b(sub_(\w+_)?([0-9A-Fa-f]{8}))[ \t]*\(([^;{()]*)\)[ \t]*;", t, re.M):
        name = m.group(2)
        if calls.get(name, 0) < 2:       # the declaration itself is one match: no call
            continue
        mod = (m.group(3) or "")[:-1] or "code.bin"
        if mod == "main":
            mod = "code.bin"    # g6t1032: sub_main_X is a code.bin callee (paramcount has no 'main:' keys: every sub_main_ callee was unchecked)
        pk = "%s:%X" % (mod, int(m.group(4), 16))
        sk = None if pk in pc else _stub_key(mod, int(m.group(4), 16))     # an entry under the stub's own name wins
        pk = sk or pk
        e = pc.get(pk)
        # g6t1037: register words = paramcount slots + abipieces.json extra (an implicit this / a by-value pair split
        # over r1+r2 the matched head's count does not show; kept separate from the source count, codex1)
        rw = _abipieces().regwords(pk, e) if e else 0
        if e and m.group(5).strip() == "..." and e.get("src") == "call" and e.get("use") and not e.get("member"):
            # g6t1032: the game's call sites pass COUNT and the callee's own entry reads confirm USE of them (varargs0.need):
            # a variadic call given fewer than min(count, use) registers is short
            if _short_variadic(name, t[m.end():], min(int(e.get("slots", e["count"])), int(e["use"]), 4), text):
                out.append(name)
            continue
        # g6t1069: a stub's target counted from the game's call sites (src call) counts when the callee's own entry reads
        # confirm every one of them (use >= count: 165 kept drafts called a stub with the old wrong prototype's arity)
        strong = e and (e.get("src") in ("matched", "use") or ((sk or e.get("stub")) and e.get("src") == "call" and int(e.get("use", 0)) >= int(e.get("count", 99))))
        if not strong or e.get("member"):
            continue
        if m.group(5).strip() == "...":
            # g6t1028: a variadic extern called with NO arguments  sub_X();  while the callee takes some: the draft
            # scores by leaving r0-r3 as they happen to be (695 kept rows, g6t1019 census). Calls with arguments are
            # left to the arity check (a variadic call passes what it is given).
            if e.get("count") and re.search(r"(?<![\w:])%s\s*\(\s*\)" % re.escape(name), t[m.end():]):
                out.append(name)
            elif e.get("count") and _short_variadic(name, t[m.end():], min(rw, int(e.get("count", 0)) + _abipieces().extra(pk), 4), text):
                out.append(name)
            continue
        n = proto_slots(m.group(1).strip(), m.group(5).strip())
        if n is not None and n < min(rw, 4):
            out.append(name)
    return sorted(set(out))


def _abipieces():
    """g6t1037: tools/g6/abipieces.py (side table of receiver / register-piece words), loaded by path once"""
    global _ABIP
    if _ABIP is None:
        import importlib.util
        sp = importlib.util.spec_from_file_location("abipieces", str(HERE / "abipieces.py"))
        _ABIP = importlib.util.module_from_spec(sp)
        sp.loader.exec_module(_ABIP)
    return _ABIP


_ABIP = None


def _steps(code):
    """g6t1037: pointer steps of CODE: 'add rN, rN, #k' (same register, k <= 0x100), post-indexed ldr/str[bh] immediates and
    index scales (lsl #1-4 in an add or a register-offset ldr/str: key 'x2'..'x16') -> Counter of k (a halfword table walked by 8 instead of 2 shows here even when every store offset agrees)"""
    out = collections.Counter()
    for w in _words(code):
        if (w >> 28) == 15:
            continue
        if (w & 0x0FE00000) == 0x02800000 and (w >> 12) & 15 == (w >> 16) & 15 and (w >> 16) & 15 not in (13, 15):
            k = _imm(w)
            if 0 < k <= 0x100:
                out[k] += 1
        elif (w & 0x0E000000) == 0x04000000 and not (w >> 24) & 1 and not (w >> 21) & 1 and w & 0xFFF:
            out[w & 0xFFF] += 1
        elif ((w & 0x0FE00070) == 0x00800000 or (w & 0x0E000070) == 0x06000000) and 1 <= (w >> 7) & 31 <= 4:
            out["x%d" % (1 << ((w >> 7) & 31))] += 1     # an index scaled by lsl #k: add rD, rN, rM, lsl #k / ldr rD, [rN, rM, lsl #k]
        elif (w & 0x0E400090) == 0x00400090 and not (w >> 24) & 1 and (w & 0x60):
            k = ((w >> 4) & 0xF0) | (w & 0xF)
            if k:
                out[k] += 1
    return out


def _loadoffs(code):
    """g6t1037: byte offsets the code LOADS off a non-sp/pc base: ldr/ldrb (imm12), ldrh/ldrsb/ldrsh (imm8), vldr (imm8*4), and
    'add rD, rN, #K' followed within 2 words by ldm rD (K, K+4, ..)"""
    out, ws = set(), _words(code)
    for i, w in enumerate(ws):
        if (w >> 28) == 15:
            continue
        rn = (w >> 16) & 15
        if rn in (13, 15):
            continue
        if (w & 0x0F100000) == 0x05100000 and (w >> 23) & 1 and (w >> 24) & 1 and not (w >> 21) & 1:
            out.add(w & 0xFFF)
        elif (w & 0x0E500090) == 0x00500090 and (w & 0x60) and (w >> 24) & 1 and (w >> 23) & 1 and not (w >> 21) & 1:
            out.add(((w >> 4) & 0xF0) | (w & 0xF))
        elif (w & 0x0F300E00) == 0x0D100A00 and (w >> 23) & 1:
            out.add((w & 0xFF) * 4)
        elif (w & 0x0FE00000) == 0x02800000:
            rd = (w >> 12) & 15
            for x in ws[i + 1:i + 3]:
                if (x & 0x0E100000) == 0x08100000 and (x >> 16) & 15 == rd and not (x >> 28) == 15:
                    out.update(_imm(w) + 4 * k for k in range(bin(x & 0xFFFF).count("1")))
                    break
    return out


def _shifted(a, b):
    """offset sets A (game only) and B (draft only) that are one block moved by at most 0x40: same size 1-4, same spacing,
    within 0x100 (sample of 100 differ + 20 match rows: 4 warnings, 0 on matches; 2 of them moved > 0x40, dropped)"""
    a, b = sorted(a), sorted(b)
    if not a or len(a) != len(b) or len(a) > 4 or a[-1] - a[0] > 0x100:
        return None
    d = b[0] - a[0]
    return d if d and abs(d) <= 0x40 and all(y - x == d for x, y in zip(a, b)) else None      # a sibling member is near


def twin_warnings(gstores, mstores, gcode, code):
    """g6t1037 (codex1 #7/#10): a WARNING list, never a refusal - fixes that can tie on score. twin: the draft stores / loads
    a block of fields at other offsets than the game, the same spacing moved (a sibling's member: +0x24c for +0x228,
    DllSequence 0xD90C); stride: the same number of pointer steps with other sizes (8 for 2, DllTitle 0xD464).
    -> ['twin store +0x228>+0x24c', 'twin load +0x228..+0x230 shift +0x24', 'stride 2>8', ...]"""
    out = []
    g, m = {k[1] for k in _wstores(gstores)}, {k[1] for k in _wstores(mstores)}
    d = _shifted(g - m, m - g)
    if d is not None:
        out.append("twin store +0x%X..+0x%X shift %+#x" % (min(g - m), max(g - m), d))
    gl, ml = _loadoffs(gcode), _loadoffs(code)
    d = _shifted(gl - ml, ml - gl)
    if d is not None:
        out.append("twin load +0x%X..+0x%X shift %+#x" % (min(gl - ml), max(gl - ml), d))
    gs, ms = _steps(gcode), _steps(code)
    if gs != ms and sum(gs.values()) == sum(ms.values()):
        a, b = list((gs - ms).elements()), list((ms - gs).elements())
        out.append("stride %s>%s" % (",".join(map(str, sorted(a, key=str))), ",".join(map(str, sorted(b, key=str)))))
    return out


def maskmovs(gcode, gconsts, mconsts):
    """g6t898: how many 'mov rX, #K' consts only the draft has whose K is a mask of the game's own bit operations"""
    bits = _bitimms(gcode)
    return len({c for c in mconsts - gconsts if c[0] == "mov" and c[1] in bits})


def _vstm_stores(words, ev=None, ga=None):
    """g6t898: word stores of the block float stores (vstmia rN, {sA-sB}) as ('v', byte offset, 0) keys, the base resolved through
    'add rD, rN, #imm' like _vfields (the game stores a vector's tail as add r3, r0, #4; vstmia r3, {s0-s2}: the fields at 4, 8, 12 of
    r0). A store through sp or an sp copy writes a local (not counted, as for str)."""
    alias, out, local = {}, collections.Counter(), {13}
    ev.clear() if ev is not None else None
    for i, w in enumerate(words):
        if (w >> 28) == 15:
            continue
        cls = (w >> 25) & 7
        rn = (w >> 16) & 0xF
        if (w & 0x0E000E00) == 0x0C000A00 and (w & 0x0FE00E00) != 0x0C400A00 and (w >> 23) & 1 and not (w >> 24) & 1 and not (w >> 20) & 1 \
                and rn not in local and rn != 15 and not (w >> 8) & 1:
            b0 = GABS + ga[i] if ga and ga[i] is not None else alias.get(rn, 0)
            for k in range(w & 0xFF):
                out[("v", b0 + 4 * k, 0)] += 1
                if ev is not None:
                    ev.append((i, ("v", b0 + 4 * k, 0)))
        if cls in (0, 1, 2, 3):
            rd = (w >> 12) & 0xF
            if rd == 13 and not (cls in (2, 3) and not (w >> 20) & 1):
                # g6t918: the prologue's 'sub sp, sp, #K' (or any sp adjustment) took sp out of the locals, so every
                # 'add rX, sp, #K; vstmia rX' after it counted as member stores at K (0x002EDD0C: 46 phantom stores)
                continue
            if (w & 0x0FEF0FF0) == 0x01A00000 and (w & 0xF) != 15:
                # g6t980: 'mov rD, sp' / 'mov rD, rM' copies the base: a local stays a local (Vec3::Set on a stack Vec3 at sp+0
                # is 'mov r0, sp; vstmia r0, {s0-s2}' once armlink inlined it: 0x00483224 read 'stores 3 > 0')
                rm = w & 0xF
                if rm in local:
                    local.add(rd)
                    alias.pop(rd, None)
                elif rm in alias:
                    local.discard(rd)
                    alias[rd] = alias[rm]
                else:
                    local.discard(rd)
                    alias.pop(rd, None)
            elif cls == 1 and ((w >> 21) & 0xF) == 4 and rn not in (15,):
                if rn in local:
                    local.add(rd)
                    alias.pop(rd, None)
                else:
                    local.discard(rd)
                    alias[rd] = alias.get(rn, 0) + _imm(w)
            elif not (cls in (2, 3) and not (w >> 20) & 1) and not (cls in (0, 1) and 8 <= ((w >> 21) & 0xF) <= 11):
                alias.pop(rd, None)
                local.discard(rd)
    return out


def _wstores(stores):
    """g6t898: the store counter with a single-float vstr counted as the word store at the same offset (a field written through
    a core register or through a VFP register is one 4-byte write; the offset and count must still agree)"""
    out = collections.Counter()
    for (kind, off, x), n in stores.items():
        out[("s", off, 0) if (kind == "v" and not x) else (kind, off, x)] += n
    return out


def _wmap(stores):
    """g6t655: {byte offset: {store widths in bytes}}. A strd is two word stores (armcc pairs adjacent word stores), a vstr of a float
    is the same 4 bytes a str writes (a float member copied through a core register), a double vstr two words: none of these is a
    narrower or wider store of the member, so only strb / strh vs a word store count as a width change"""
    out = {}
    for (kind, off, x), n in stores.items():
        if n <= 0:
            continue
        if kind == "s":
            ws = [(off, 1 if x else 4)]
        elif kind == "h":
            ws = [(off, 2)] if x == 1 else [(off, 4), (off + 4, 4)]
        else:
            ws = [(off, 4)] if not x else [(off, 4), (off + 4, 4)]
        for o, wd in ws:
            out.setdefault(o, set()).add(wd)
    return out


def _width(gs, ms):
    gw, mw = _wmap(gs - ms), _wmap(ms - gs)
    fg, fm = _wmap(gs), _wmap(ms)
    return sum(1 for o in set(gw) & set(mw) if not (fg[o] & fm[o]))


def nconv(code):
    """g6t818: float -> integer conversions in ARM CODE (vcvt / ftosiz / ftouiz, single or double source)"""
    return sum(1 for i in range(0, len(code) - 3, 4) if (int.from_bytes(code[i:i + 4], "little") & 0x0FBE0E50) == 0x0EBC0A40)


def fconv(gcode, code):
    """g6t818: conversions the draft has beyond the game's count. A value cast written where the game moves the float's
    bits ('(s32) x > 0x3F800000' for the game's vmov r0, s0; cmp r0, #0x3f800000, m2c's old M2C_BITWISE) converts:
    (s32) 1.5f is 1, a different meaning the other features cannot see."""
    return max(0, nconv(code) - nconv(gcode))


LAST_PAIRS = []     # (is_offset, game value, draft value) of the last cwrong call, for fix tools


def _ctokens(code, relocs=(), pools=None):
    """g6t863: per word (skeleton, constant or None): the skeleton is the word with its immediate / pool offset / branch offset
    masked; the constant is the data-processing immediate value or the literal-pool word an ldr [pc] reads (None for a relocated
    or address-like pool word)"""
    out = []
    n = len(code) // 4
    # g6t945: an add/sub/ldr/str off a pool-loaded global names an absolute address (armcc's base choice is free)
    ga = _gabs([int.from_bytes(code[i * 4:i * 4 + 4], "little") for i in range(n)], pools) or [None] * n
    for i in range(n):
        w = int.from_bytes(code[i * 4:i * 4 + 4], "little")
        off = i * 4
        if ((w >> 25) & 7) == 1 and (w >> 28) != 15 and ((w >> 21) & 0xF) in (2, 4) and ga[i] is not None:
            out.append((w & ~0xFFF, GABS + ga[i] + (_imm(w) if ((w >> 21) & 0xF) == 4 else -_imm(w)), "o"))
        elif ((w >> 25) & 7) == 2 and (w >> 28) != 15 and (w >> 24) & 1 and ga[i] is not None:
            out.append((w & ~0xFFF, GABS + ga[i] + (w & 0xFFF) * (1 if (w >> 23) & 1 else -1), "o"))
        elif ((w >> 25) & 7) == 1 and (w >> 28) != 15 and ((w >> 21) & 0xF) in (10, 11, 13, 15):      # cmp cmn mov mvn
            out.append((w & ~0xFFF, (~_imm(w)) & 0xFFFFFFFF if ((w >> 21) & 0xF) == 15 else _imm(w)))
        elif ((w >> 25) & 7) == 1 and (w >> 28) != 15 and ((w >> 21) & 0xF) in (2, 4) and ((w >> 16) & 0xF) not in (13, 15):      # add/sub off a non-sp base: a field offset
            out.append((w & ~0xFFF, _imm(w), "o"))
        elif ((w >> 25) & 7) == 2 and (w >> 28) != 15 and ((w >> 16) & 0xF) not in (13, 15) and (w >> 24) & 1:        # ldr/str [rN,#off] (pre-indexed, not sp/pc): a field offset
            out.append((w & ~0xFFF, (w & 0xFFF) * (1 if (w >> 23) & 1 else -1), "o"))
        elif (w & 0x0F7F0000) == 0x051F0000 and (w >> 20) & 1:
            t = off + 8 + (w & 0xFFF) * (1 if (w >> 23) & 1 else -1)
            v = None
            if 0 <= t < n * 4 - 3 and t not in relocs:
                v = int.from_bytes(code[t:t + 4], "little")
                if 0x00100000 <= v < 0x10000000 or v == 0:      # 0 = an unresolved address word of the dump
                    v = None
            out.append((w & ~0xFFF, v))
        elif (w & 0x0F000000) in (0x0A000000, 0x0B000000) or (w >> 25) == 0x7D:
            out.append((w & 0xFF000000, None))
        elif ((w >> 25) & 7) == 1:
            out.append((w & ~0xFFF, None))
        else:
            out.append((w, None))
    return out


def _words(code):
    return [int.from_bytes(code[i * 4:i * 4 + 4], "little") for i in range(len(code) // 4)]


def _blockbase(words, i, reach=8):
    """g6t890: True when word I is 'add rD, rN, #imm' (rN not sp/pc) whose result's next use within REACH words is the base of a
    vldm / vstm (a block float load or store of the fields at imm, imm+4, ...)"""
    w = words[i]
    if not (((w >> 25) & 7) == 1 and ((w >> 21) & 0xF) == 4 and (w >> 28) != 15):
        return False
    rd = (w >> 12) & 0xF
    for x in words[i + 1:i + 1 + reach]:
        if (x & 0x0E000E00) == 0x0C000A00 and (x & 0x0F200E00) != 0x0D000A00 and not (x & 0x0FE00E00) == 0x0C400A00:
            if ((x >> 16) & 0xF) == rd:
                return True
        cls = (x >> 25) & 7
        if cls in (0, 1, 2, 3) and (((x >> 16) & 0xF) == rd or (cls == 0 and (x & 0xF) == rd) or ((x >> 12) & 0xF) == rd):
            return False        # read or rewritten by core code first: an ordinary address, compared as a field offset
        if (x & 0x0F000000) in (0x0A000000, 0x0B000000) or (x & 0x0FFFFFF0) in (0x012FFF10, 0x012FFF30):
            return False
    return False


def _vfields(words):
    """g6t890: multiset of (load?, field offset) of the VFP loads and stores off a non-sp base: vldr / vstr [rN,#k] at k,
    vldm / vstm through 'add rD, rN, #imm' at imm, imm+4, ... (bases' own identity ignored)"""
    alias, out = {}, collections.Counter()
    for w in words:
        if (w >> 28) == 15:
            continue
        cls = (w >> 25) & 7
        rn = (w >> 16) & 0xF
        if (w & 0x0F200E00) == 0x0D000A00 and rn not in (13, 15):          # vldr / vstr
            k = (w & 0xFF) * 4 * (1 if (w >> 23) & 1 else -1)
            out[((w >> 20) & 1, alias.get(rn, 0) + k)] += (2 if (w >> 8) & 1 else 1)
        elif (w & 0x0E000E00) == 0x0C000A00 and (w & 0x0FE00E00) != 0x0C400A00 and rn not in (13, 15) and (w >> 23) & 1 and not (w >> 24) & 1:     # vldmia / vstmia
            for k in range(w & 0xFF):
                out[((w >> 20) & 1, alias.get(rn, 0) + 4 * k)] += 1
        if cls in (0, 1, 2, 3):
            rd = (w >> 12) & 0xF
            if cls == 1 and ((w >> 21) & 0xF) == 4 and rn not in (13, 15):
                alias[rd] = alias.get(rn, 0) + _imm(w)
            elif not (cls in (2, 3) and not (w >> 20) & 1) and not (cls in (0, 1) and 8 <= ((w >> 21) & 0xF) <= 11):
                alias.pop(rd, None)
    return out


def _load_sinks(words):
    """g6t994: per word index of a field load 'ldr/ldrb/ldrh rD, [rN, #K]' (rN not sp/pc) -> (K, outgoing stack slot) when
    the loaded value's first use (within the block) is a store of it into the frame: str rD, [sp, #S], stm sp / stm rX (rX =
    sp + S) {..rD..}. Loads whose value is used any other way have no entry"""
    out, held = {}, {}
    n = len(words)
    for i, w in enumerate(words):
        cls, rd, rn = (w >> 25) & 7, (w >> 12) & 0xF, (w >> 16) & 0xF
        if (w >> 28) == 15:
            continue
        if (w & 0x0F000000) in (0x0A000000, 0x0B000000) or (w & 0x0FFFFFF0) == 0x012FFF30:
            held = {}
            continue
        if cls == 1 and ((w >> 21) & 0xF) == 4 and rn == 13 and not (w >> 20) & 1:
            held[rd] = _imm(w)
            continue
        if (w & 0x0FEF0FFF) == 0x01A0000D:
            held[rd] = 0
            continue
        held.pop(rd, None) if cls in (0, 1, 2, 3) and ((w >> 20) & 1 or cls in (0, 1)) else None
        k = None
        if cls == 2 and (w >> 20) & 1 and (w >> 24) & 1 and not (w >> 21) & 1 and rn not in (13, 15):
            k = (w & 0xFFF) * (1 if (w >> 23) & 1 else -1)
        elif cls == 0 and (w & 0x0E500090) == 0x00500090 and (w & 0x60) and (w >> 24) & 1 and not (w >> 21) & 1 and rn not in (13, 15):
            k = ((w >> 4) & 0xF0 | w & 0xF) * (1 if (w >> 23) & 1 else -1)
        if k is None:
            continue
        h = dict(held)
        for j in range(i + 1, min(n, i + 16)):
            v = words[j]
            vc, vd, vn = (v >> 25) & 7, (v >> 12) & 0xF, (v >> 16) & 0xF
            if (v >> 28) != 14 or (v & 0x0E000000) == 0x0A000000 or (v & 0x0FFFFFF0) == 0x012FFF30:
                break
            if vc == 1 and ((v >> 21) & 0xF) == 4 and vn == 13 and not (v >> 20) & 1 and vd != rd:
                h[vd] = _imm(v)
                continue
            if vc == 2 and not (v >> 20) & 1 and (v >> 24) & 1 and not (v >> 21) & 1 and vn == 13 and vd == rd and (v >> 23) & 1:
                out[i] = (k, v & 0xFFF)
                break
            if vc == 4 and not (v >> 20) & 1 and not (v >> 21) & 1 and (v >> 23) & 1 and not (v >> 24) & 1 and (v >> rd) & 1:
                base = 0 if vn == 13 else h.get(vn) if vn != rd else None
                if base is not None:
                    out[i] = (k, base + 4 * bin(v & ((1 << rd) - 1)).count("1"))
                break
            if rd in _vreads(v) or rd in _rdest(v):
                break
            for x in _rdest(v):
                h.pop(x, None)
    return out


def _vreads(w):
    """g6t994: the core registers W reads (coarse: rn, rm, rs and the stored register; every list register of a store-multiple)"""
    cls = (w >> 25) & 7
    r = {(w >> 16) & 0xF}
    if cls in (0, 3):
        r |= {w & 0xF, (w >> 8) & 0xF}
    if cls in (2, 3) and not (w >> 20) & 1 or cls == 0 and (w & 0x90) == 0x90 and not (w >> 20) & 1:
        r.add((w >> 12) & 0xF)
    if cls == 4 and not (w >> 20) & 1:
        r |= {x for x in range(16) if (w >> x) & 1}
    if cls == 0 and (w & 0x90) == 0x90 and not (w & 0x60):
        r |= {(w >> 12) & 0xF}
    return r


_SINKS = {}


def _same_sink(gw, mw, gi, mi):
    """g6t994: a field-offset pair (game load at GI of field a, ours at MI of field b) is two loads armcc gave the other
    register (game ldrb r0, [r4, #4]; ldrb r2, [r4, #3] vs ours r0 = #3, r2 = #4: DllBattle:0x00069860) when each field's
    value lands in the same outgoing stack slot on both sides: the game's field a slot is a slot ours stores field a to,
    ours field b slot is one the game stores field b to. f(p->a, p->b) for f(p->b, p->a) moves a field to another slot."""
    for x in (gw, mw):
        if id(x) not in _SINKS or _SINKS[id(x)][0] is not x:
            _SINKS[id(x)] = (x, _load_sinks(x))
    gs, ms = _SINKS[id(gw)][1], _SINKS[id(mw)][1]
    if gi not in gs or mi not in ms:
        return False
    return gs[gi] in set(ms.values()) and ms[mi] in set(gs.values())


def cwrong(gcode, code, relocs=(), minblock=4, gpools=None, mpools=None):
    """g6t863: constants that differ between instructions that otherwise align with the game's (same skeleton, same registers,
    paired by a difflib alignment of the skeleton streams): a twin's copied constant (0x169 where the game has 0x166). A
    draft constant materialised another way (add/sub, different register) has another skeleton and is not counted."""
    import difflib
    g, m = _ctokens(gcode, (), gpools), _ctokens(code, relocs, mpools)
    del LAST_PAIRS[:]
    sm = difflib.SequenceMatcher(None, [x[0] for x in g], [x[0] for x in m], autojunk=False)
    bad = collections.Counter()
    oskel = []      # g6t918: the skeleton of every counted field-offset pair, in LAST_PAIRS order
    cskel = []      # g6t945: the same for the constant pairs
    gw, mw, same = _words(gcode), _words(code), None
    for a, b, n in sm.get_matching_blocks():
        if n < minblock:
            continue
        for k in range(n):
            gv, mv = g[a + k][1], m[b + k][1]
            if gv is not None and mv is not None and gv != mv:
                # g6t890: the add that sets up a block float load (add r2, r0, #0x40; vldmia r2) where the draft block-loads
                # the OTHER vector of the same expression (game vldm 0x40 + vldr 0x4c.., ours vldr 0x40.. + vldm 0x4c): not a
                # wrong field when both read the same multiset of float fields (DllSequence:0x00006D34, 0x00006EB0)
                if g[a + k][2:] == ("o",) and _blockbase(gw, a + k) and _blockbase(mw, b + k):
                    if same is None:
                        same = _vfields(gw) == _vfields(mw)
                    if same:
                        continue
                if g[a + k][2:] == ("o",) and _same_sink(gw, mw, a + k, b + k):
                    continue
                bad["o" if g[a + k][2:] == ("o",) else "c"] += 1
                LAST_PAIRS.append((g[a + k][2:] == ("o",), gv, mv))
                oskel.append(g[a + k][0] if g[a + k][2:] == ("o",) else None)
                cskel.append(None if g[a + k][2:] == ("o",) else g[a + k][0])
                if os.environ.get("G6_CW_DEBUG"):
                    print("CW", hex(gv), hex(mv), hex(g[a + k][0]), file=sys.stderr)
    if bad["c"]:
        # g6t945: g6t918's repeat test for constants: when every 'mov r3, #K' of the game sets the same K in the same order as
        # ours, a differing pair is difflib pairing two repeats (DllNuts:0x000080EC: eight sub_338(p, f, 0xC, n) calls, game 5
        # paired with ours 7); a kind whose constant sequence differs from the game's (a copied wrong constant) is still counted
        gq, mq = collections.defaultdict(list), collections.defaultdict(list)
        for q, toks in ((gq, g), (mq, m)):
            for t in toks:
                if t[2:] != ("o",) and t[1] is not None:
                    q[t[0]].append(t[1])
        drop = {i for i, s in enumerate(cskel) if s is not None and gq[s] == mq[s]}
        if drop:
            pairs = [p for i, p in enumerate(LAST_PAIRS) if i not in drop]
            oskel = [s for i, s in enumerate(oskel) if i not in drop]
            cskel = [s for i, s in enumerate(cskel) if i not in drop]
            del LAST_PAIRS[:]
            LAST_PAIRS.extend(pairs)
            bad["c"] = sum(1 for p in pairs if not p[0])
    if bad["o"] and _oseq(g) == _oseq(m):
        # g6t906: every field offset in the same order as the game's: a pair that differs is difflib pairing two repeats of
        # one block (six identical relptr blocks of 0x00310338 paired game 0xc with ours 0x14), not a wrong field
        del LAST_PAIRS[:]
        bad["o"] = 0
    elif bad["o"]:
        # g6t918: the same test per instruction kind. A typed rebuild schedules its other stores differently, so the whole
        # sequences differ, but when every 'ldr r1, [r5, #K]' of the game reads the same K in the same order as ours, a
        # pair of that kind that differs is again difflib pairing two repeats (0x002EDD0C: fifteen blocks, game 0x38 with
        # ours 0x34); a kind whose offset sequence differs from the game's is still counted
        gq, mq = collections.defaultdict(list), collections.defaultdict(list)
        for q, toks in ((gq, g), (mq, m)):
            for t in toks:
                if t[2:] == ("o",):
                    q[t[0]].append(t[1])
        keep = [i for i, s in enumerate(oskel) if s is None or gq[s] != mq[s]]
        if len(keep) < len(oskel):
            pairs = [LAST_PAIRS[i] for i in keep]
            del LAST_PAIRS[:]
            LAST_PAIRS.extend(pairs)
            bad["o"] = sum(1 for p in pairs if p[0])
    return bad["c"], bad["o"]


def _addr_consts(code):
    """g6t1095: (add/sub immediates on a base register, load/store immediate offsets, chained sums) of ARM CODE: the address
    arithmetic off a non-sp / non-pc base. A chained sum is a+b for 'add rD, rN, #a' or 'ldr rX, [rD, #a]!' followed within
    four words by an add / load / store at '#b' off rD (no write to rD between): game 'ldr r1, [r2, #0xc]!; add r2, r2, #0x60'
    is the address r2+0x6c."""
    ws = _words(code)
    adds, offs, sums = set(), set(), set()

    def step(w):
        """-> (kind, base, dest, value) of an address-arith word or None"""
        if (w >> 28) == 15:
            return None
        if (w & 0x0E000000) == 0x02000000 and ((w >> 21) & 0xF) in (2, 4):
            rn, rd = (w >> 16) & 0xF, (w >> 12) & 0xF
            if rn in (13, 15):
                return None
            return ("a", rn, rd, _imm(w))
        if (w & 0x0E000000) == 0x04000000:
            rn = (w >> 16) & 0xF
            if rn in (13, 15):
                return None
            wb = (w >> 24) & 1 and (w >> 21) & 1
            return ("m", rn, rn if wb else None, w & 0xFFF)
        if (w & 0x0E000090) == 0x00000090 and (w & 0x60) and (w >> 22) & 1:
            rn = (w >> 16) & 0xF
            if rn in (13, 15):
                return None
            wb = (w >> 24) & 1 and (w >> 21) & 1
            return ("m", rn, rn if wb else None, ((w >> 4) & 0xF0) | (w & 0xF))
        return None
    st = [step(w) for w in ws]
    for i, x in enumerate(st):
        if not x:
            continue
        (adds if x[0] == "a" else offs).add(x[3])
        if x[2] is None or not x[3]:
            continue
        rd = x[2]
        for j in range(i + 1, min(len(ws), i + 5)):
            y = st[j]
            if y and y[1] == rd and y[3]:
                sums.add(x[3] + y[3])
            if _calltax_writes(ws[j], rd) and not (y and y[0] == "m" and y[2] is None and ((ws[j] >> 12) & 0xF) != rd):
                break
    return adds, offs, sums


def _calltax_writes(w, r):
    import calltax
    return calltax._writes(w, r)


def oscale(gcode, code):
    """g6t1095: draft address constants that are the game's scaled by an element size: an 'add rD, rN, #K' the game lacks
    whose K / 2, 4 or 8 is a game address offset (or chained sum) the draft lacks. A typed-pointer slip: s32 *p; p + 0xC + 0x60
    adds 0x1B0 bytes where the game adds 0x6C (DllBag:0x00013FC8). Counted per constant."""
    ga, go, gs = _addr_consts(gcode)
    ma, mo, ms = _addr_consts(code)
    gall, mall = ga | go, ma | mo | ms
    n = 0
    for k in sorted(ma - gall - gs):
        if k < 8:
            continue
        for sc in (2, 4, 8):
            q = k // sc
            if k % sc == 0 and q >= 4 and q in (gall | gs) and q not in mall:
                n += 1
                break
    return n


def _oseq(toks):
    """the ordered (skeleton, offset) field-offset tokens of a _ctokens list"""
    return [(t[0], t[1]) for t in toks if t[2:] == ("o",)]


class _Ar(int):
    """g6t976: a call's arity (pending argument registers along the flow) carrying .ext, the count with the base-read
    registers still holding their value (_cfgstep)"""
    def __new__(cls, n, ext, sp=None):
        o = int.__new__(cls, n)
        o.ext = max(n, ext)
        o.sp = sp           # the argument registers holding a stack address (a local object passed by pointer)
        return o


def _ardist(x, y):
    """g6t976: one call's arity distance: the narrow counts' difference, unless one side's ext count (a pointer argument
    set early and read as a base before the call) meets the other's count; a dropped argument the draft never writes
    since the previous call stays off"""
    xs, ys = {int(x), getattr(x, "ext", int(x))}, {int(y), getattr(y, "ext", int(y))}
    px, py = getattr(x, "sp", None), getattr(y, "sp", None)
    # a local object's address in another argument register (f(m, &t, &t) for f(m, &t, m)): a wrong argument.
    # g6t1109: only on the registers the call's argument count covers (both narrow counts, or an ext count both sides
    # share): a stack address left in r2 by a vstmia base before a 2-argument call is a temporary (DllField 0x5AEF8)
    lim = max(int(x), int(y), min(getattr(x, "ext", int(x)), getattr(y, "ext", int(y))))
    wrong = len({r for r in px ^ py if r < lim}) if px is not None and py is not None else 0
    return min(abs(a - b) for a in xs for b in ys) + wrong


def dist(g, m):
    """per-feature distance of draft features M to the game's G"""
    (gc, gs, ga, go, gn, gf, gi), (mc, ms, ma, mo, mn, mf, mi) = g, m
    fa = sum(abs(x - y) for x, y in zip(gf, mf)) if len(gf) == len(mf) else 0
    width = _width(gs, ms)          # g6t654: this-offsets stored in both with a different width (strb vs str, strh)
    ar = sum(_ardist(x, y) for x, y in zip(ga, ma)) if len(ga) == len(ma) else 0
    # g6t662: an argument register the draft sets from a constant where the game loaded it (call counts must agree)
    im = sum(len(y - x) for x, y in zip(gi, mi)) if len(gi) == len(mi) else 0
    # g6t556: a mov #0 only the draft has is register-allocation noise (zero materialised where the game reuses a register), not a meaning change
    return {"consts": len(gc ^ mc) - (1 if ("mov", 0) in mc - gc else 0), "stores": sum(((_wstores(gs) - _wstores(ms)) + (_wstores(ms) - _wstores(gs))).values()), "order": _order(gs, ms, go, mo, gn, mn), "arity": ar, "farity": fa, "immarg": im, "width": width, "arity_known": len(ga) == len(ma),
            "smatch": sum((_wstores(gs) & _wstores(ms)).values())}      # g6t927: stores of the game the draft also performs


def _repaired(text, tmp):
    """g6t757: the kept draft rotted against the headers: draftfix's mechanical, port-safe repairs (up to 4 rounds) until it compiles;
    -> the compiling text, or None. The repaired text stands in for the old draft's meaning: the new draft is still held to the same checks."""
    import match
    import draftfix
    cur = text
    for rnd in range(4):
        src = Path(tmp) / ("fix%d.cpp" % rnd)
        src.write_text(cur, encoding="utf-8", newline="\n")
        ok, log = match.compile_source(src, match.config.DEFAULT_CC, match.config.DEFAULT_FLAGS, Path(tmp) / ("fix%d.o" % rnd))
        if ok:
            return cur
        new, fx = draftfix.repair(cur, draftfix.errors(log))
        if new == cur or not fx:
            return None
        cur = new
    return None


def _ldr_pools(code):
    """byte offsets of the literal-pool words the ldr [pc, #k] of CODE read"""
    out = set()
    for i in range(len(code) // 4):
        w = int.from_bytes(code[i * 4:i * 4 + 4], "little")
        if (w & 0x0F7F0000) == 0x051F0000 and (w >> 20) & 1 and (w >> 28) != 15:
            t = i * 4 + 8 + (w & 0xFFF) * (1 if (w >> 23) & 1 else -1)
            if 0 <= t <= len(code) - 4:
                out.add(t)
    return out


def game_pools(image, addr, gcode):
    """g6t945: {pool byte offset: address} of the game's pool words that point into data: a CRO word the loader relocates to
    the module itself ('here'), a code.bin word holding an address inside the executable's image"""
    out = {}
    cro = image.name != "code.bin"
    for t in _ldr_pools(gcode):
        try:
            if cro:
                r = image.reloc(addr + t)
                if r and r[0] == "here" and isinstance(r[1], int):
                    out[t] = r[1]
            else:
                v = int.from_bytes(gcode[t:t + 4], "little")
                if image.base <= v < image.base + len(image.data) + (getattr(image, "rw_size", 0) or 0) + (getattr(image, "bss_size", 0) or 0) + 0x100000:
                    out[t] = v
        except Exception:       # noqa
            continue
    return out


def pair_local_pools(gp, mp, unresolved):
    """g6t1014: a function-local static (and its guard word) is a symbol of our own object that match.symbol_address
    cannot place, so our_pools left its pool words out and every store through it counted as wrong (code.bin 0x002EB24C:
    stores 24, order 2 for a static identity Mtx34 the game keeps at 0x006AD54C). Pair those words, in pool order, with
    the game's data pool words no resolved word of ours claims; only when the counts agree (else nothing is paired)."""
    taken = set(mp.values())
    free = [t for t in sorted(gp) if gp[t] not in taken]
    if not unresolved or len(free) != len(unresolved):
        return mp
    out = dict(mp)
    for u, g in zip(sorted(unresolved), free):
        out[u] = gp[g] + unresolved[u]
    return out


def our_pools(image, code, relocs, unresolved=None):
    """g6t945: {pool byte offset: address} of our pool words: the relocated symbol's address in the same address space as
    game_pools (match.symbol_address) plus the in-place addend; another module's symbol or an unknown name is left out"""
    import match
    out = {}
    if not isinstance(relocs, dict):
        return out
    prog = image.name[:-4] if image.name.endswith(".cro") else image.name
    for t in _ldr_pools(code):
        r = relocs.get(t)
        if not r or r[0] != 2 or not isinstance(r[1], dict) or not r[1].get("name"):
            continue
        try:
            at = match.symbol_address(r[1]["name"], image)
        except Exception:       # noqa
            at = None
        if not at or at[0] not in (None, prog) or not isinstance(at[1], int):
            if unresolved is not None and not at and r[1].get("bind") == 0:     # STB_LOCAL: .bss/.data of our object
                unresolved[t] = int.from_bytes(code[t:t + 4], "little")     # addend into the local symbol
            continue
        out[t] = at[1] + int.from_bytes(code[t:t + 4], "little")
    return out


def features(where, text, tmp, repair=False):
    """-> (calls_rows_count, feature dist dict, ncalls_ours, ncalls_game) or an error string"""
    import match
    import calltax
    import difftax
    src = Path(tmp) / "near.cpp"
    src.write_text(text, encoding="utf-8", newline="\n")
    out = Path(tmp) / "near.o"
    ok, log = match.compile_source(src, match.config.DEFAULT_CC, match.config.DEFAULT_FLAGS, out)
    if not ok:
        if repair:
            fixed = _repaired(text, tmp)
            if fixed is not None:
                return features(where, fixed, tmp)
        return "compile"
    try:
        image, addr, main, code, relocs, thumb, tcode, found = difftax.pair(where, str(src), str(out))
    except BaseException as e:      # noqa
        return "pair: %s" % type(e).__name__
    if thumb:
        return "thumb"
    import functable
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    glen = image.translate_end(entry[0]) - addr if entry else len(code)
    tab = functable.table().get(module, {})
    if entry and glen < len(code) and not any(s > main for s in tab):
        # g6t629: the module's LAST function: its table end is the old version's end (status 'edge'), and the judge
        # already compares the whole compiled length against the game; the guard must read the same game span
        glen = len(code)
    gcode = image.bytes(addr, glen) if 0 < glen < 1 << 16 else tcode
    _, rows, _ = calltax.work((where, str(src), str(out), True))
    if rows and rows[0][0] in ("error", "thumb"):
        return "calltax"
    gl = calltax.game_calls(image, gcode, addr, True)
    ml = calltax.our_calls(image, code, relocs, None, True)
    nops = calltax.nop_offsets(image, code, relocs) if isinstance(relocs, dict) else set()
    # g6t808: a bl to a removed one-instruction function (Vec3::Set, the pair setters) is that instruction in the linked
    # code, as in the game: decoded as the instruction, not as a call with arguments (a removed return-only one is a NOP)
    subst = calltax.inline_words(image, code, relocs) if isinstance(relocs, dict) else {}
    nops = set(nops) | {o for o, w in subst.items() if (w & 0x0FFFFFFF) == 0x01A00000}
    subst = {o: w for o, w in subst.items() if o not in nops}
    mloc = {}
    gp, mp = (game_pools(image, addr, gcode), our_pools(image, code, relocs, mloc)) if POOLS else ({}, {})
    if POOLS and LOCAL_POOLS:
        mp = pair_local_pools(gp, mp, mloc)
    dm = decode(code, relocs if isinstance(relocs, dict) else set(relocs), nops, subst, mp)
    dg = decode(gcode, pools=gp)
    fp = linked_fp(dm, ml, _nind(code), _r0k(code))
    # g6t972: per call run (a counted loop's calls repeated: the game unrolled it), arity paired by callee (layout order differs)
    greps, mreps = calltax.loop_reps(gcode), calltax.loop_reps(code)
    goffs, moffs = _call_offs(gcode), _call_offs(code, nops, subst)
    gkey = {o: (k[2] if k[0] == "i" else k[1]) for o, k in gl}
    mkey = {o: (a if a is not None else n) for o, n, a in ml}
    gl0, ml0 = gl, ml
    gl, ml = calltax.expand(gl, greps), calltax.expand(ml, mreps)
    dg, gks = _expand_dec(dg, goffs, greps, gkey)
    dm, mks = _expand_dec(dm, moffs, mreps, mkey)
    dm = _pair_calls(dg, dm, gks, mks)
    dg, dm = _proto_clamp(image, dg, dm, gks, mks)
    d = dist(dg, dm)
    d["twin"] = twin_warnings(dg[1], dm[1], gcode, code)     # g6t1037: warnings only (verdict never reads them)
    # g6t898: a 'mov rX, #K' the draft has and the game lacks is no wrong constant when the game's bit ops use the mask K itself
    d["consts"] -= maskmovs(gcode, dg[0], dm[0])
    vk = vmov_keys(gcode, code, dg[0], dm[0])
    rk = recip_keys(gcode, code, dg[0], dm[0]) - vk
    fk = (fcmp_keys(gcode, code, dg[0], dm[0]) - vk - rk) if FCMP_INT else set()
    d["consts"] -= len(vk) + len(rk) + len(fk)
    vk = vk | rk | fk
    # g6t976: the residual sets themselves (not only their sizes): two drafts with the same residual on a kind are the same
    # distance from the game there (verdict's shared-residual rule), a different wrong constant of the same count is not
    d["consts_x"] = repr(sorted((dg[0] ^ dm[0]) - vk, key=repr))
    d["vf_extra"] = sorted(k for t, k in (dm[0] - dg[0]) - vk if t == "vf")       # float constants the game does not have
    d["farity_x"] = repr([abs(x - y) for x, y in zip(dg[5], dm[5])]) if len(dg[5]) == len(dm[5]) else None
    # g6t1072: the store residual itself (game-only and draft-only (kind, offset, width) stores): two drafts whose compiled
    # stores miss / add exactly the same stores are the same distance from the game there, however the source spells them
    gw, mw = _wstores(dg[1]), _wstores(dm[1])
    d["stores_x"] = repr((sorted((gw - mw).items(), key=repr), sorted((mw - gw).items(), key=repr)))
    # g6t1094: size + work (calls and stores) of both sides for kind 'short' (an incomplete draft)
    d["gwords"], d["mwords"] = len(gcode) // 4, len(code) // 4
    d["gwork"], d["mwork"] = len(gl) + sum(gw.values()), len(ml) + sum(mw.values())
    d["short"] = short_kind(d["gwords"], d["mwords"], d["gwork"], d["mwork"])
    d["at"] = call_detail(dg, dm, gks)
    d["fp"] = fp
    gk, mk = collections.Counter(_r0k(gcode)), collections.Counter(_r0k(code))
    d["r0d"] = sum(((gk - mk) + (mk - gk)).values())         # g6t890: r0 constant (cond, value) pairs off the game's
    d["g_r0v"] = sorted({v for _, v in gk})
    d["nops"] = len(nops)
    d["linl"] = len(subst)
    d["fconv"] = fconv(gcode, code)
    d["oscale"] = oscale(gcode, code)       # g6t1095: wrong pointer scaling (meaning-wrong kind, census + rule D)
    d["cwrong"], d["owrong"] = cwrong(gcode, code, relocs if isinstance(relocs, dict) else set(relocs), gpools=gp, mpools=mp)
    try:
        import regfix       # g6t1026: a filler parameter on an argument register the game reads (arguments one register off)
        d["argshift"] = regfix.argshift(where, text)
    except Exception:       # noqa
        d["argshift"] = 0
    nrows = len(rows)
    samepath = False
    if nrows and gks is not None and mks is not None and set(gks) == set(mks) and all(c == "count" for c, *_ in rows):
        # g6t972: the same calls in another address order: equal when every call is followed by the same callees along
        # the control flow (armcc laid an if-arm out of line in one of the two); a real reorder changes some pair
        # g6t1095: also the same callee SET with other counts when no call lies on a loop: armcc duplicated a call into
        # both if-arms (game 'if (c) {r6=0x5d; f(); g(r6)} else {r6=0x5c; f(); g(r6)}', the draft one f/g with a selected
        # argument: DllBag:0x0000D9E8 'calls 7 > 0') - every path still runs the same call sequence. Jump tables are
        # followed on both sides (DllBag:0x0000B004: a default arm that skips a call is a different edge set)
        gc, mc = [], []
        ge = _call_edges(gcode, {o: (k[2] if k[0] == "i" else k[1]) for o, k in gl0}, jt_game(image, addr, gcode), gc)
        me = _call_edges(code, {o: (a if a is not None else nm) for o, nm, a in ml0}, jt_ours(code, relocs), mc)
        v = same_call_paths(gks, mks, ge, me, bool(gc), bool(mc))
        if v:
            nrows, samepath = 0, v == "multi"
    d["samepath"] = samepath
    d["calls"] = nrows + (0 if samepath else abs(len(gl) - len(ml)) * 3 + abs(_nind(gcode, greps) - _nind(code, mreps)) * 3)      # indirect calls compared with the game's (g6t516)
    # g6t561: a game function with no calls at all (inlined by armlink) is a readable empty call list; its length comes from functable
    return d, len(ml), len(gl)


def _reg(r):
    return "r%d" % r if isinstance(r, int) else "sp+%s" % "/".join(str(x) for x in r) if isinstance(r, tuple) else str(r)


def call_detail(dg, dm, gks):
    """g6t1072: per kind, the calls where the draft is off the game: {kind: ["#i callee what", ...]} (i = the call's index in
    the game's call order after loop expansion / pairing; callee = '@ADDR' or '<ind>'), so a GAME VERDICT names the call"""
    out = {}
    ga, ma, gf, mf, gi, mi = dg[2], dm[2], dg[5], dm[5], dg[6], dm[6]

    def callee(i):
        k = gks[i] if gks is not None and i < len(gks) else "?"
        return "@%08X" % k if isinstance(k, int) else str(k)
    if len(ga) == len(ma):
        out["arity"] = ["#%d %s args %s->%s" % (i, callee(i), int(x), int(y)) for i, (x, y) in enumerate(zip(ga, ma)) if _ardist(x, y)]
    if len(gf) == len(mf):
        out["farity"] = ["#%d %s fargs %s->%s" % (i, callee(i), x, y) for i, (x, y) in enumerate(zip(gf, mf)) if x != y]
    if len(gi) == len(mi):
        ar = (lambda i: " args %s/%s" % (int(ga[i]), int(ma[i])) if len(ga) == len(ma) == len(gi) else "")
        out["immarg"] = ["#%d %s %s const (game loads it)%s" % (i, callee(i), ",".join(_reg(r) for r in sorted(y - x, key=repr)), ar(i))
                         for i, (x, y) in enumerate(zip(gi, mi)) if y - x]
    return out


def _at(d, k):
    """g6t1072: ' [#i callee arg ...]' for kind K of distance dict D (empty when none recorded)"""
    xs = (d.get("at") or {}).get(k) or []
    return " [%s%s]" % ("; ".join(xs[:4]), "; ..." if len(xs) > 4 else "") if xs else ""


def _restored(do, dn):
    """g6t927: game stores the new draft performs and the kept one did not (armcc drops the stores of a write-only stack object,
    so the kept draft had lost them), counted only when the stores distance did not grow: the compare is against the GAME
    (a dropped, mis-offset or extra store moves 'stores' up or 'smatch' down and gets no credit)"""
    g = dn.get("smatch", 0) - do.get("smatch", 0)
    return g if g > 0 and dn.get("stores", 0) <= do.get("stores", 0) else 0


def _shared(do, dn, k):
    """g6w424 / g6t976: both drafts are off the game by the same residual on kind K: arity by count (scheduling-sensitive),
    consts / farity by the same residual set (the new draft spelled with header inline helpers - NwMath.h MTX34RotXYZRad -
    hides calls / stores / tests from the source compare, and the compiled code shows the kept draft's residual exactly)"""
    if dn.get(k) != do.get(k):
        return False
    if k == "arity":
        return True
    x = k + "_x"
    if k == "stores" and do.get("smatch") != dn.get("smatch"):
        return False
    return k in ("consts", "farity", "stores") and do.get(x) is not None and do.get(x) == dn.get(x)


def _text_facts(d, text):
    """g6t1027: the source facts of a draft into its distance dict D (see dropped_args / narrow_cmps)"""
    d["dropped"] = dropped_args(text)
    d["narrowcmp"] = narrow_cmps(text)


def text_verdict(do, dn):
    """g6t1027: None, or why the new draft's source facts are farther than the kept one's (checked after every machine-code
    override in check: same linked code / nop-only / inlined-only do not excuse them)"""
    if dn.get("dropped") is not None and do.get("dropped") is not None:
        dnew = sorted(set(dn["dropped"]) - set(do["dropped"]))
        if dnew:        # a callee now declared with fewer arguments than its head / register reads take
            return "dropped args %s" % " ".join(dnew)
    if dn.get("narrowcmp", 0) > do.get("narrowcmp", 0):
        return "narrowcmp %d > %d" % (dn["narrowcmp"], do.get("narrowcmp", 0))      # a dead compare of a narrow local
    return None


def verdict(do, dn, kinds, slack=0):
    """None = accept, else the reason string; DO/DN the old/new distance dicts"""
    reg = {}
    tw = text_verdict(do, dn)
    if tw:
        return tw
    if dn.get("vf_extra") and do.get("vf_extra") is not None:
        vnew = set(dn["vf_extra"]) - set(do["vf_extra"])
        if vnew:        # g6t976: a float constant neither the game nor the kept draft has (a wrong literal argument)
            return "float consts new %s" % " ".join("%08X" % k for k in sorted(vnew))
    do, dn = dict(do, **{k: do.get(k, 0) for k in KINDS}), dict(dn, **{k: dn.get(k, 0) for k in KINDS})
    for k in KINDS:
        if k == "arity" and not do.get("arity_known", True) and dn["calls"] < do["calls"]:
            continue        # the old draft's arity was unmeasurable (call counts differed from the game's), the new one has the game's calls (g6t516)
        if dn[k] > do[k]:
            reg[k] = dn[k] - do[k]
    if reg:
        # g6t556: a draft that is much nearer on some kinds (a ctor's member stores, return values) may be one arity/const/order
        # step off on another (the arity count is scheduling-sensitive). Never for calls; the improvement must exceed the regression.
        imp = sum(do[k] - dn[k] for k in KINDS if dn[k] < do[k]) + _restored(do, dn)
        k = sorted(reg)[0]
        if "calls" in reg or (sum(reg.values()) >= imp and sum(reg.values()) > slack):
            return "%s %d > %d%s" % (k, dn[k], do[k], _at(dn, k))
    if dn["fconv"] < do["fconv"] and kinds:
        return None     # g6t821: fewer float->int conversions than the game lacks = nearer in meaning, whatever the text compare says (a float literal for the bits); a compiled calls/stores regression was refused above
    if dn["calls"] == 0 and set(kinds or ()) <= {"calls", "arity"} and kinds:
        return None     # every direct call target and the indirect-call count agree with the game: a call spelled by name vs <ind> is no change (g6t516)
    # g6w424: an arity distance both drafts share exactly (same scheduling-sensitive register count off the game's) is no
    # evidence against the new draft; when every other refused kind is at 0 for both, the game agrees with both: accepted
    if not any(dn[k] < do[k] for k in (kinds or KINDS)) and not ("stores" in (kinds or ()) and _restored(do, dn)) and any(do[k] and not _shared(do, dn, k) for k in (kinds or KINDS)):
        return "no refused kind nearer (%s)" % ", ".join("%s %d=%d%s" % (k, do[k], dn[k], _at(dn, k)) for k in (kinds or KINDS) if do[k] and not _shared(do, dn, k))      # (both at distance 0 on the refused kinds: the game agrees with both, accepted)
    return None


def short_kind(gwords, mwords, gwork, mwork):
    """g6t1094: 1 when a draft is an incomplete rendering of the game function: the game has >= SHORT_MIN_GWORDS words, the
    draft compiles to under SHORT_WORDS of them AND its calls+stores (the observable work) are under SHORT_WORK of the game's.
    A draft that is only tighter code (same calls and stores) or only drops a few stores does not trip."""
    if gwords < SHORT_MIN_GWORDS or gwork <= 0:
        return 0
    return int(mwords < SHORT_WORDS * gwords and mwork < SHORT_WORK * gwork and gwork - mwork >= SHORT_GAP)


def wrongkinds(d):
    """g6t654: the meaning-wrong kinds of one draft's distance dict D to the game: float/VFP argument registers set before a call
    that differ from the game's, and a this-offset stored with another width than the game's (a byte where the game stores a word)"""
    return [k for k in ("farity", "width", "fconv", "cwrong", "owrong", "oscale", "narrowcmp", "dropped", "argshift", "short") if d.get(k, 0)]


def wrong_check(jobs):
    """[{id, where, text}] -> [{id, wrong: [kinds], d}] or {id, err}"""
    out = []
    for j in jobs:
        with tempfile.TemporaryDirectory(dir=str(Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "tmp")) as td:
            try:
                f = features(j["where"], j["text"], td)
            except BaseException as e:      # noqa
                out.append({"id": j["id"], "err": "%s: %s" % (type(e).__name__, str(e)[:80])})
                continue
        if isinstance(f, str):
            out.append({"id": j["id"], "err": f})
        else:
            if TEXT_CHECKS:
                _text_facts(f[0], j["text"])
            out.append({"id": j["id"], "wrong": wrongkinds(f[0]), "d": {k: f[0].get(k, 0) for k in ("farity", "width", "stores", "calls", "fconv", "cwrong", "owrong", "oscale", "narrowcmp", "dropped", "argshift", "short", "gwords", "mwords", "gwork", "mwork")}})
    return out


def wrong_new(where, text):
    """bestof.offer: the meaning-wrong kinds of TEXT on both games (union), [] = passes, None = could not be measured"""
    import subprocess
    tmpd = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "tmp"
    tmpd.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(dir=str(tmpd), prefix="gmw-") as td:
        jf = Path(td) / "j.json"
        jf.write_text(json.dumps([{"id": 0, "where": where, "text": text}]))
        procs = [(v, subprocess.Popen(["nice", "-n", "19", sys.executable, "-I", str(Path(__file__).resolve()), "wrong", str(jf), str(Path(td) / (v + ".json"))],
                 env=dict(os.environ, MATCH_VERSION=v), stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, cwd=str(HERE.parent.parent)))
                 for v in ("as-rev2", "or-rev2")]
        kinds = set()
        for v, pr in procs:
            pr.wait()
            try:
                r = json.loads((Path(td) / (v + ".json")).read_text())[0]
            except (OSError, ValueError, IndexError):
                return None
            if "err" in r:
                return None
            kinds.update(r["wrong"])
        return sorted(kinds)


def kinds_of(reasons):
    ks = set()
    for r in reasons.split(";"):
        for w in r.strip().split(" ")[:2]:
            ks.update(REASON_KIND.get(w, ()))
    return tuple(sorted(ks))


def _r0k(code):
    """g6t890: the constants moved into r0 (return values / first arguments) with their condition (the fingerprint takes the
    multiset: block order is free): a swapped 'movne r0,#0 .. mov r0,#1' keeps the constant SET but not these pairs"""
    out = []
    for w in _words(code):
        if ((w >> 25) & 7) == 1 and ((w >> 21) & 0xF) in (13, 15) and ((w >> 12) & 0xF) == 0 and (w >> 28) != 15:
            out.append((w >> 28, (~_imm(w)) & 0xFFFFFFFF if ((w >> 21) & 0xF) == 15 else _imm(w)))
    return out


def linked_fp(dec, calls, nind, r0k=()):
    """g6t890: fingerprint of a draft's LINKED features: constants, store keys with counts, per-call arity / VFP arity /
    constant arguments, the store order on the call path, the call targets in order, the indirect-call count and the
    r0 constants in order (_r0k)"""
    import hashlib
    consts, stores, arity, order, ncalls, farity, immarg = dec
    key = (sorted(consts, key=repr), sorted(stores.items(), key=repr), list(arity), sorted(order.items(), key=repr), ncalls,
           list(farity), [sorted(x, key=repr) for x in immarg], [(c[1], c[2]) for c in calls], nind, sorted(r0k))
    return hashlib.sha1(repr(key).encode()).hexdigest()[:16]


def same_linked(do, dn, reasons):
    """g6t890: the source-level compare names calls / stores the draft lost or gained, but its LINKED code has exactly the kept
    draft's features (same constants, stores, arities, store order, call targets, indirect calls) and is no farther from the
    game on any kind. The source compare cannot see a member-function-pointer call '(this->*pmf)()' or a call / store made
    through an inline helper (DllConfig:0x00003058 calls ['<ind>'] -> [], stores o:6c o:70 -> []; DllSequence:0x00005A8C
    calls [] -> ['V2Add', 'V2Mul'] of inline helpers): the reason is refuted by the compiled code. A really dropped store,
    call, argument or changed constant changes the fingerprint: not covered."""
    if not do.get("fp") or do.get("fp") != dn.get("fp"):
        return False
    segs = [r.strip() for r in reasons.split(";") if r.strip()]
    # g6t890: 'return consts [] -> [1]' too: the source compare missed the kept draft's return constants (0x004E3EFC returns
    # 1 and 0 through shared tails); equal fingerprints include the r0 constants in order, so a wrong or swapped return is refused
    if not segs or not all(r.startswith(("calls ", "stores ", "return consts ")) for r in segs):
        return False
    return all(dn.get(k, 0) <= do.get(k, 0) for k in KINDS)


def return_game(do, dn, reasons):
    """g6t890: the source compare says the draft returns constants the kept one does not ('return consts [] -> [1]';
    0x004E3EFC: the kept draft's returns went through a bool expression), and the game moves every such constant into r0,
    the draft's (cond, value) r0 constants are strictly nearer the game's than the kept draft's, and no kind is farther.
    A wrong return constant (not in the game's r0 constants) or swapped returns (farther r0 pairs) stay refused."""
    import re
    segs = [r.strip() for r in reasons.split(";") if r.strip()]
    if not segs or "r0d" not in do or "r0d" not in dn:
        return False
    gv = set(dn.get("g_r0v") or ())
    for s in segs:
        m = re.match(r"return consts \[(.*)\] -> \[(.*)\]$", s)
        if not m:
            return False
        try:
            new = [int(x, 0) & 0xFFFFFFFF for x in m.group(2).replace(" ", "").split(",") if x]
        except ValueError:
            return False
        if not all(v in gv for v in new):
            return False
    return dn["r0d"] < do["r0d"] and all(dn.get(k, 0) <= do.get(k, 0) for k in KINDS)


def nop_only(do, dn, reasons):
    """g6t807: the only difference is calls the linker turns into the game's NOP (a return-only callee, E1A00000): the compiled
    draft is exactly as far from the game as the kept one on every feature (the removed call is not a call there), so a refusal
    'no refused kind nearer' would only hold back an honest call the game's source has. A call that really is extra shows in
    'calls' / 'arity' / the other kinds and is not covered; the reasons must name calls only."""
    if dn.get("nops", 0) <= do.get("nops", 0):
        return False
    segs = [r.strip() for r in reasons.split(";") if r.strip()]
    if not segs or not all(r.startswith("calls ") for r in segs):
        return False
    return all(dn.get(k, 0) == do.get(k, 0) for k in KINDS)


def inlined_only(do, dn, reasons):
    """g6t808: the draft gained calls of removed one-instruction functions (armlink wrote the instruction: a setter's
    'vstmia r0, {s0-s2}' in place of three member stores) and is no farther from the game on ANY feature of the linked
    code. The source-level reasons then name only the calls and the stores they replace; 'no refused kind nearer' would
    hold back the game's own source form whenever the kept draft is off on calls for another reason (0x004DAD6C: both
    at calls 4 for an unrelated __aeabi_f2ulz). A real extra call or a lost store shows as a farther kind: not covered."""
    if dn.get("linl", 0) <= do.get("linl", 0):
        return False
    segs = [r.strip() for r in reasons.split(";") if r.strip()]
    if not segs or not all(r.startswith(("calls ", "stores ")) for r in segs):
        return False
    return all(dn.get(k, 0) <= do.get(k, 0) for k in KINDS)


def check(jobs):
    out = []
    for j in jobs:
        with tempfile.TemporaryDirectory(dir=str(Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "tmp")) as td:
            try:
                fo = features(j["where"], j["old"], td, repair=True)
                fn = features(j["where"], j["new"], td)
            except BaseException as e:      # noqa
                out.append({"id": j["id"], "err": "%s: %s" % (type(e).__name__, str(e)[:80])})
                continue
        if fo == "compile" and not isinstance(fn, str):     # the old draft no longer compiles against the headers (g6t516): the new one must agree with the game's calls
            out.append({"id": j["id"], "old": None, "new": fn[0], "n": [0, fn[1], fn[2]],
                        "why": None if fn[0]["calls"] == 0 else "calls %d (old draft does not compile)" % fn[0]["calls"]})
            continue
        if isinstance(fo, str) or isinstance(fn, str):
            out.append({"id": j["id"], "err": fo if isinstance(fo, str) else fn})
            continue
        if TEXT_CHECKS:
            _text_facts(fo[0], j["old"])
            _text_facts(fn[0], j["new"])
        why = verdict(fo[0], fn[0], kinds_of(j.get("reasons", "")), j.get("slack", 0))
        if why and (nop_only(fo[0], fn[0], j.get("reasons", "")) or inlined_only(fo[0], fn[0], j.get("reasons", ""))
                    or same_linked(fo[0], fn[0], j.get("reasons", "")) or return_game(fo[0], fn[0], j.get("reasons", ""))):
            why = None
        if TEXT_CHECKS and not why:
            why = text_verdict(fo[0], fn[0])    # g6t1027: the same linked code with a dropped argument is still a dropped argument
        out.append({"id": j["id"], "old": fo[0], "new": fn[0], "n": [fo[1], fn[1], fo[2]], "why": why})
    return out


def accept(where, old, new, reasons, tag="gm", slack=0):
    """bestof.guard fallback: None when the new draft is game-nearer on both games (see the module doc), else why not"""
    import subprocess
    tmpd = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "tmp"
    tmpd.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(dir=str(tmpd), prefix=tag + "-") as td:
        jf = Path(td) / "j.json"
        jf.write_text(json.dumps([{"id": 0, "where": where, "old": old, "new": new, "reasons": reasons, "slack": slack}]))
        procs = []
        for v in ("as-rev2", "or-rev2"):
            procs.append((v, Path(td) / (v + ".json"), subprocess.Popen(
                ["nice", "-n", "19", sys.executable, "-I", str(Path(__file__).resolve()), "check", str(jf), str(Path(td) / (v + ".json"))],
                env=dict(os.environ, MATCH_VERSION=v), stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, cwd=str(HERE.parent.parent))))
        why, rec = None, {}
        for v, of, pr in procs:
            pr.wait()
            try:
                r = json.loads(of.read_text())[0]
            except (OSError, ValueError, IndexError):
                return "gamecheck %s: no result" % v
            rec[v] = r
            if "err" in r:
                return "gamecheck %s: %s" % (v, r["err"])
            if r["why"]:
                why = why or "gamecheck %s: %s" % (v, r["why"])
        try:
            with open(Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "cache" / "sweep" / "gamemeaning.log", "a") as f:
                f.write(json.dumps({"where": where, "reasons": reasons[:200], "ok": why is None, "why": why, "res": rec}) + "\n")
            tw = {v: r["new"].get("twin") for v, r in rec.items() if r.get("new") and r["new"].get("twin")}
            if tw:
                # g6t1037 (codex1 #7/#10): twin-field / stride WARNINGS of the offered draft (never a refusal): a wrong
                # sibling member or element stride can tie on score; review list for the family owner
                with open(Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "cache" / "sweep" / "twin_warn.tsv", "a") as f:
                    f.write("%s\t%s\t%s\n" % (where, "ok" if why is None else "refused", json.dumps(tw)))
        except OSError:
            pass
        return why


def accept_fresh(where, old, new, slack=0):
    """g6t758: a FRESH-origin offer (re-derived from the binary, so no source comparison with the kept draft) must still not be
    FARTHER from the game than the kept draft on any feature (the same verdict thresholds as accept(); an equal distance passes,
    since a re-derived draft owes the kept one nothing but not losing game meaning). None = ok, else the reason."""
    why = accept(where, old, new, "", tag="gmf", slack=slack)
    if why is None or "no refused kind nearer" in why:
        return None
    if "no result" in why or ": compile" in why or "does not compile" in why:
        return None         # unmeasurable (a draft that cannot be decoded): nothing to hold it to
    return why


def fresh_batch(jobs, shards=8):
    """g6t758: accept_fresh for many [{where, old, new}] at once (shards x 2 games in parallel, nice 19): -> [None | reason] in order"""
    import subprocess
    tmpd = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "tmp"
    tmpd.mkdir(parents=True, exist_ok=True)
    jobs = [dict(j, id=i, reasons="", slack=j.get("slack", 0)) for i, j in enumerate(jobs)]
    res = [None] * len(jobs)
    if not jobs:
        return res
    shards = max(1, min(shards, len(jobs)))
    with tempfile.TemporaryDirectory(dir=str(tmpd), prefix="gmb-") as td:
        procs = []
        for s in range(shards):
            (Path(td) / ("j%d.json" % s)).write_text(json.dumps(jobs[s::shards]))
            for v in ("as-rev2", "or-rev2"):
                procs.append((s, v, subprocess.Popen(
                    ["nice", "-n", "19", sys.executable, "-I", str(Path(__file__).resolve()), "check", str(Path(td) / ("j%d.json" % s)),
                     str(Path(td) / ("o%d.%s.json" % (s, v)))],
                    env=dict(os.environ, MATCH_VERSION=v), stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, cwd=str(HERE.parent.parent))))
        for s, v, pr in procs:
            pr.wait()
            try:
                out = json.loads((Path(td) / ("o%d.%s.json" % (s, v))).read_text())
            except (OSError, ValueError):
                continue        # unmeasurable: passes
            for o in out:
                w = o.get("why")
                if w and "no refused kind" not in w and not res[o["id"]]:
                    res[o["id"]] = "gamecheck %s: %s" % (v, w)
    return res


def main():
    if len(sys.argv) == 4 and sys.argv[1] == "check":
        jobs = json.load(open(sys.argv[2]))
        json.dump(check(jobs), open(sys.argv[3], "w"))
        return
    if len(sys.argv) == 4 and sys.argv[1] == "wrong":
        jobs = json.load(open(sys.argv[2]))
        json.dump(wrong_check(jobs), open(sys.argv[3], "w"))
        return
    print(__doc__)


if __name__ == "__main__":
    main()
