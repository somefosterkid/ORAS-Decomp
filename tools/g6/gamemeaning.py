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
import zlib
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import ramdir

NOT_JUDGED = "NOT JUDGED: "      # g6t1482: a check without a result; never an accept (bestof keeps the old draft, pendoffer the offer)
SOURCE_ERROR = re.compile(r"line \d+: (?:Fatal error|Error)\b")
NO_ROOM = re.compile(r"No space left|out of memory|Cannot allocate|virtual memory|I/O error|(?:write|writing) (?:error|failed)", re.I)
CANT_OPEN = re.compile(r'cannot open source input file "([^"]+)"(.*)')
WRONG_MISSING = [""]            # why the last wrong_new() has no result ('' = it has one, or the draft is thumb / does not compile)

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
KINDS = ("calls", "arity", "farity", "consts", "stores", "width", "order", "immarg", "fconv", "cwrong", "owrong", "argshift")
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
        sr = _sregs(w, 12, 22)
        if not sr:              # g6t1152: a list that starts at d16+ (vstmia of NEON registers) has no s-register (0x00138C78)
            return ()
        first, n = sr[0], w & 0xFF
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


NOP_HINT = 0xE320F000


class _Imm(list):
    """g6t1047: decode's per-call immarg list, with .joins {call offset: [(offset of a b that cross-jumps into it, the
    constant argument registers on that path)]}"""
    def __init__(self, *a):
        list.__init__(self, *a)
        self.joins = {}


def _kargs(kst, written=None, sel=()):
    """a call's constant argument registers of KST {register: False | True | ("v" | "h", register, value)}: the registers, plus
    (g6t1160) the value triples ('v' an immediate, 'h' computed from constants held in registers), see _imdist. g6t1178:
    ("nc", r, None) marks an argument register last set from no constant, ("sel", r, None) one whose last write was
    predicated (SEL: it holds one of two values)"""
    out = set()
    for r, c in kst.items():
        if isinstance(r, int) and r < 4 and (written is None or r in written):
            if r in sel:
                out.add(("sel", r, None))
            elif not c:
                out.add(("nc", r, None))
        if c and (r in (0, 1, 2, 3) and (written is None or r in written or IMM_ALL) or isinstance(r, tuple)):
            out.add(r)
            if isinstance(c, tuple) and not isinstance(r, tuple):
                out.add(c)
    return frozenset(out)


def _kregs(x):
    """the registers of a _kargs set, without the value triples"""
    return {e for e in x if not (isinstance(e, tuple) and len(e) == 3)}


def _kwrong(x, y):
    """g6t1160: the registers both sides pass a constant in where the game's (X) value is only known through a held register
    and the draft's (Y) is another one: the old reading refused those as 'const, the game loads it'"""
    gv = {e[1]: e[2] for e in x if isinstance(e, tuple) and len(e) == 3 and e[0] == "h"}
    mv = {e[1]: e[2] for e in y if isinstance(e, tuple) and len(e) == 3 and e[0] in ("h", "v")}
    return {r for r in gv if r in mv and mv[r] != gv[r]}


def _kother(x, y):
    """g6t1178: the registers the game (X) passes a constant in and the draft (Y) another constant or a value that is none.
    A register whose last write is predicated on either side holds one of two values: not judged"""
    sel = {e[1] for q in (x, y) for e in q if isinstance(e, tuple) and len(e) == 3 and e[0] == "sel"}
    gv, mv = ({e[1]: e[2] for e in q if isinstance(e, tuple) and len(e) == 3 and e[0] in ("h", "v")} for q in (x, y))
    nc = {e[1] for e in y if isinstance(e, tuple) and len(e) == 3 and e[0] == "nc"}
    return {r for r in gv if r not in sel and (r in nc or r in mv and mv[r] != gv[r])}


def _imdist(x, y):
    """registers of one call the draft (Y) sets from a constant where the game (X) passes a loaded value or another constant"""
    return (_kregs(y) - _kregs(x)) | _kwrong(x, y) | _kother(x, y)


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
    import calltax
    data = calltax.data_words(code)
    for off_ in data:       # g6t1160: literal pools and inline data are no instructions (game_calls skips them too)
        words[off_ // 4] = NOP_HINT
    kc = calltax.konst(words)                   # g6t1160: the constants registers hold (see calltax.konst)
    consts, stores, arity = set(), collections.Counter(), []
    farity, fwritten = [], set()        # g6t654: per call, the VFP argument registers (d0-d7 as s0-s15) written since the previous branch
    order = collections.Counter()
    ncalls = 0
    written = set()
    # g6t662: per call, the argument registers (core r0-r3, ("f", n) for d/s) whose last write since the previous branch
    # is a constant (mov/mvn immediate, pc-literal ldr/vldr, vmov immediate); a draft that passes a literal where the game passes a loaded value differs here
    kst, immarg = {}, _Imm()
    kcp = set()
    ksel = set()        # g6t1178: the registers whose last write was predicated
    jpath = dict(calltax.join_paths(words))
    joins = immarg.joins
    # g6t722: registers holding sp+K ('add rX, sp, #K' / 'mov rX, sp'): a store through one writes a local, exactly as a
    # store off sp does (not counted). The game keeps such a copy for an aggregate local (add r4, sp, #K; str r0, [r4]),
    # a typed local in a draft compiles sp-direct: without this the honest retype read as 'stores [o:0, o:4, o:8] -> []'.
    spal = set()
    spc = {}        # g6t972: rD -> condition of a predicated 'addCC rD, sp, #K' (an sp copy for the stores of that condition)
    ga = _gabs(words, pools) or [None] * n       # g6t945: absolute store addresses off pool-loaded globals
    # g6t1516: the base of every word: its address where the flow knows the global (or that it moved on one path only), else _gabs'
    ab = [a if a >= GABS or ga[i] is None else GABS + ga[i] for i, a in enumerate(_aliases(words, pools))]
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
        if off in nops:     # g6t807: a bl the linker wrote as the NOP (return-only callee): the game has mov r0,r0 here, not a call
            continue
        if (w & 0x0F000000) == 0x0B000000 or (w >> 25) == 0x7D:        # bl / blx imm
            arity.append(len(written))
            farity.append(len({r_ // 2 for r_ in fwritten}))     # g6t1047: s-precise set, counted per d-register as before
            # g6t1072: a core register read since it was set (a temporary: arity drops it from WRITTEN) is no argument either
            immarg.append(_kargs(kst, written | kcp, ksel))
            kst = {}
            written, fwritten, kcp = set(), set(), set()
            ncalls += 1
            continue
        if (w & 0x0FFFFFF0) == 0x012FFF30:      # blx reg: an indirect (virtual) call, one call like a typed vtable-slot call (g6t516)
            arity.append(len(written))
            farity.append(len({r_ // 2 for r_ in fwritten}))     # g6t1047: s-precise set, counted per d-register as before
            # g6t1072: a core register read since it was set (a temporary: arity drops it from WRITTEN) is no argument either
            immarg.append(_kargs(kst, written | kcp, ksel))
            kst = {}
            written, fwritten, kcp = set(), set(), set()
            ncalls += 1
            continue
        if (w & 0x0F000000) == 0x0A000000 or (w & 0x0FFFFFF0) == 0x012FFF10:
            # g6t869: a CONDITIONAL forward branch keeps the argument registers written before it: they still reach a call on the
            # fall-through path. The game hoists 'mov r3,r5; mov r2,r6' above the null-check branch, a draft sets them in the
            # block (same call, same arguments): resetting here read arity 0 vs 2 (0x0014B854). Unconditional branches and
            # returns still reset (the next block is another path).
            if i in jpath:      # g6t1047: a cross-jump into a shared call: this path's constant arguments (_expand_dec)
                joins.setdefault(jpath[i] * 4, []).append((off, _kargs(kst, None, ksel)))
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
            kv = calltax.kval(w, kc[i]) if not isc or cls == 1 else None
            if kv is not None:
                isc = ("h" if not isc else "v", (w >> 12) & 0xF, kv)      # g6t1160: 'moveq r0, r9' with r9 = 0 passes the constant 0 as 'moveq r0, #0' does (0x0039C320)
            if (w & 0x0FFF0000) == 0x028F0000 and off + 8 + _imm(w) in data:
                isc = True          # g6t1160: 'add r0, pc, #k' of inline data: an address constant as 'ldr r0, =text' (0x003E98F8)
            (ksel.add if cond != 14 else ksel.discard)((w >> 12) & 0xF)
            kcp.discard((w >> 12) & 0xF)
            if cls in (0, 1) and not 8 <= ((w >> 21) & 0xF) <= 11 and (cls == 1 or (w & 0x90) != 0x90):       # g6t1165: 'add r2, r4, #0xb0' has bits 7 and 4 set in its immediate, it is no multiply (0x003EE5A8)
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
                        if int(nm[4:], 16):       # g6t1152: as for the game's own words below, 0 is no constant (pool_syms judges it)
                            consts.add(("pool", int(nm[4:], 16)))
                    except ValueError:
                        pass
            if 0 <= t < len(code) - 3 and t not in relocs:
                v = int.from_bytes(code[t:t + 4], "little")
                # g6t1144: 0 is an unrelocated address word of the dump (the game's CRO pool words the loader fills), never a
                # constant (armcc materialises 0 with mov): the same convention as _ctokens (DllField:0x000BC3B0)
                if v and (v < 0x00100000 or v >= 0x10000000):
                    consts.add(("pool", v))
        rn = (w >> 16) & 0xF
        spx = rn in spal or spc.get(rn) == cond      # g6t972: 'addeq r0, sp, #8; stmeq r0, {r7, r8}' stores to the stack
        if cls in (2, 3) and not (cls == 3 and (w >> 4) & 1) and not (w >> 20) & 1 and rn != 13 and rn != 15 and not spx and cond != 15:
            off12 = w & 0xFFF if cls == 2 else None
            if off12 is not None:
                so = off12 if (w >> 23) & 1 else -off12
                at = ab[i] + (so if (w >> 24) & 1 else 0)       # a post-indexed store writes at the base, then moves it (_moved)
                stores[("s", at, (w >> 22) & 1)] += 1
                sev.append((i, ("s", at, (w >> 22) & 1)))
        elif cls == 0 and (w & 0x90) == 0x90 and ((w >> 5) & 3) in (1, 3) and (w >> 22) & 1 and not (w >> 20) & 1 and rn not in (13, 15) and not spx:      # strh / strd (SH=2 is ldrd: g6t516)
            hb = ab[i]
            ho = ((w >> 4) & 0xF0) | (w & 0xF)
            ho = ho if (w >> 23) & 1 else -ho
            hpre = (w >> 24) & 1
            stores[("h", hb + (ho if hpre else 0), (w >> 5) & 3)] += 1
            sev.append((i, ("h", hb + (ho if hpre else 0), (w >> 5) & 3)))
        elif (w & 0x0F300E00) == 0x0D000A00 and rn not in (13, 15) and not spx:    # vstr
            vb = ab[i]
            stores[("v", vb + (w & 0xFF) * 4, (w >> 8) & 1)] += 1
            sev.append((i, ("v", vb + (w & 0xFF) * 4, (w >> 8) & 1)))
        elif cls == 4 and not (w >> 20) & 1 and not (w >> 22) & 1 and rn not in (13, 15) and not spx and cond != 15 and w & 0xFFFF:
            # g6t931: stm rN, {list} (a member store pair armcc merged: str [r0] + str [r0,#4] -> stm r0, {r1, r3}) is one
            # word store per register at rising offsets; it read as 'stores 2 > 0' on the honest 0x002F3BC0 rebuild
            n = bin(w & 0xFFFF).count("1")
            up, pre = (w >> 23) & 1, (w >> 24) & 1
            base = ab[i]
            first = base + (4 if pre else 0) if up else base - 4 * n + (0 if pre else 4)
            for k in range(n):
                stores[("s", first + 4 * k, 0)] += 1
                sev.append((i, ("s", first + 4 * k, 0)))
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
            # g6t1177: 'mov r3, #0; mov r5, r3' keeps a constant ARGUMENT for later use (0x00395220 'flag' passed to
            # two calls): the copy into a callee-saved register does not make the constant r3 a temporary.
            if (w & 0x0FEF0FF0) == 0x01A00000 and 4 <= ((w >> 12) & 0xF) <= 11 and kst.get(w & 0xF):
                rds.discard(w & 0xF)
            elif (w & 0x0FEF0FF0) == 0x01A00000 and 4 <= ((w >> 12) & 0xF) <= 11 and (w & 0xF) in written:
                kcp.add(w & 0xF)        # g6t1178: the same copy of a value that is no constant: judged against a constant of the game's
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
            if not 8 <= op <= 11:
                rd = (w >> 12) & 0xF
                if rd < 4:
                    written.add(rd)
        elif cls in (2, 3) and (w >> 20) & 1 and ((w >> 12) & 0xF) < 4:
            written.add((w >> 12) & 0xF)
    vev = []
    for k, n in _vstm_stores(words, vev, ab).items():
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
            arity = [_Ar(a, e, p, q) for a, e, p, q in zip(cfg, _arity_ext(words, nops), _arity_cfg(words, nops, sp=True), _arity_cfg(words, nops, regs=True))] if ARITY_EXT else cfg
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


def _arity_cfg(words, nops=(), ext=False, sp=False, regs=False):
    """g6t945: per call (address order, as decode counts them) the number of pending argument registers along the
    function's control flow, not its address order: a block's state is the union of what its predecessors pass (a
    conditional branch passes to both successors, b only to its target, a call resets, bx / pop pc / ldr pc end the path).
    The game sets 'mov r0, r6' in the call's block, armcc put ours in the predecessor that branches there (DllBox:0x00005100,
    jump-table arms laid out in another order): the linear scan read 'arity 7 > 0' with the same argument per call. Words
    no direct branch or fall-through reaches (jump-table arms, pools) start with nothing pending, as after a b in decode.
    REGS (g6t1165): the registers themselves per call (r pending, 16 + r base-read) instead of their number"""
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
                elif regs:
                    out[i] = frozenset(r for r in st if r < 32)         # st only grows: the last visit holds the union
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
    return [out.get(i, frozenset() if sp or regs else 0) for i in range(n) if i not in nop and iscall(words[i])]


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
    import calltax
    out, data = [], calltax.data_words(code)
    for off in range(0, len(code) & ~3, 4):
        if off in data:
            continue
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
    rX, lsl #2'): the 'cmp rX, #N' just before it gives N (lo/cc) or N + 1 (ls); None when no such compare. g6t1144: up
    to 8 words back past instructions that keep the flags (DllBattle:0x0002D68C: 'cmp r1, #0xf; mov; vpush; mov; ldrlo')"""
    w = words[i]
    rx, cond = w & 0xF, w >> 28
    for j in range(i - 1, max(-1, i - 9), -1):
        c = words[j]
        if (c & 0x0FF0F000) == 0x03500000 and ((c >> 16) & 0xF) == rx:
            n = _imm(c)
            return n if cond == 3 else n + 1 if cond == 9 else None
        if ((c >> 12) & 0xF) == rx and ((c >> 25) & 7) in (0, 1) and not 8 <= ((c >> 21) & 0xF) <= 11:
            return None
        if (c & 0x0C100000) == 0x00100000 and (c & 0x02000090) != 0x00000090 or (c & 0x0E000000) == 0x0A000000 \
                and (c >> 24) & 1 or (c & 0x0FFFFFF0) == 0x012FFF30 or (c & 0x0FFFFFFF) == 0x0EF1FA10:
            return None         # another flag setter (S bit, bl / blx, vmrs APSR) before the compare was found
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


def _switches(words, jt):
    """g6t1152: [(tag, [target byte offset or None per case])] of the ARM jump tables in WORDS; the tag names the table by its
    entry count and its rank among the tables of that count, so two switches of one function are not mixed up"""
    out, seen = [], collections.Counter()
    for i, w in enumerate(words):
        ldr = (w & 0x0FFFFFF0) == 0x079FF100
        if ldr or (w & 0x0FFFFFF0) == 0x008FF100:
            n = _jt_count(words, i) or 0
            if n:
                out.append(("%d.%d" % (n, seen[n]), [jt.get((i + 2 + k) * 4) if ldr else (i + 2 + k) * 4 for k in range(n)]))
                seen[n] += 1
    return out


def _branch_pairs(code, keys, jt, pred=False, eq=None):
    """g6t1152: the multiset, over the conditional branches of CODE, of what each side reaches first (call keys / '<exit>'), as
    an unordered pair (the compiler may negate the test); a branch both sides of which reach the same is left out.
    EQ (a dict, g6t1165) gets {pair: {(what is compared, the side taken when equal)}}, see _same_sense"""
    words = _words(code)
    pairs = collections.Counter()
    jt_at = {i for i, w in enumerate(words) if (w & 0x0FFFFFF0) in (0x079FF100, 0x008FF100)}
    for i, w in enumerate(words):
        if (w & 0x0F000000) == 0x0A000000 and w >> 28 < 14 and i * 4 not in keys and not {i - 1, i - 2} & jt_at:
            imm = w & 0xFFFFFF
            sides = [_reach(words, t, keys, jt) for t in (i + 2 + (imm - 0x1000000 if imm & 0x800000 else imm), i + 1)]
            if sides[0] != sides[1]:
                pairs[frozenset(sides)] += 1
                if eq is not None:
                    eq.setdefault(frozenset(sides), set()).add((_tested(words, i), sides[w >> 28]) if w >> 28 < 2 else None)
        elif pred and w >> 28 < 14 and (i * 4 in keys or (w & 0x0FFFFFF0) == 0x012FFF30):
            sides = [frozenset([keys.get(i * 4, "<ind>")]), _reach(words, i + 1, keys, jt)]     # g6t1160: 'blne f' = 'beq past; bl f'
            if sides[0] != sides[1]:
                pairs[frozenset(sides)] += 1
                if eq is not None:
                    eq.setdefault(frozenset(sides), set()).add((_tested(words, i), sides[w >> 28]) if w >> 28 < 2 else None)
    return pairs


def _tested(words, i):
    """g6t1165: what the flags at word I compare: K for 'cmp rN, #K' (0 for arithmetic that sets the flags), ("tst", K),
    "reg" for two registers, None when it is not in the straight line before I"""
    for j in range(i - 1, max(-1, i - 9), -1):
        w = words[j]
        cls, op = (w >> 25) & 7, (w >> 21) & 0xF
        if w >> 28 != 14 or (w & 0x0E000000) == 0x0A000000 or (w & 0x0FFFFFF0) == 0x012FFF30:
            return None
        if cls in (0, 1) and (w >> 20) & 1 and not (cls == 0 and (w & 0x90) == 0x90):
            if op == 10:
                return _imm(w) if cls == 1 else "reg"
            return ("tst", _imm(w) if cls == 1 else None) if op in (8, 9) else None if op == 11 else 0
    return None


def _same_sense(ge, me):
    """g6t1165: False when an 'equal / not equal' branch pair is taken the other way round: the pairs themselves are unordered
    (the compiler negates tests freely), so 'if (a) p(); else q();' passed for 'if (a) q(); else p();'. Judged only where every
    branch of the pair is an eq / ne one on both sides and they compare with the same constants (a truth value may be tested
    against 0 on one side and 1 on the other)"""
    for p in set(ge) & set(me):
        a, b_ = ge[p], me[p]
        if any(x is None or x[0] is None for x in a | b_) or {x[0] for x in a} != {x[0] for x in b_}:
            continue
        if a != b_:
            return False
    return True


def _reach(words, t, keys, jt):
    """the first calls (or '<exit>') the code from word T reaches: frozenset, '?' where the walk cannot follow"""
    n, seen, work, out = len(words), set(), [t], set()
    while work:
        i = work.pop()
        if i in seen:
            continue
        seen.add(i)
        if not 0 <= i < n:
            out.add("<exit>")
            continue
        w = words[i]
        cond, cls = w >> 28, (w >> 25) & 7
        if i * 4 in keys or (w & 0x0FFFFFF0) == 0x012FFF30:
            out.add(keys.get(i * 4, "<ind>"))
            if cond < 14:
                work.append(i + 1)
        elif (w & 0x0F000000) == 0x0A000000 and cond != 15:
            imm = w & 0xFFFFFF
            work.append(i + 2 + (imm - 0x1000000 if imm & 0x800000 else imm))
            if cond != 14:
                work.append(i + 1)
        elif (w & 0x0FFFFFF0) in (0x079FF100, 0x008FF100):
            ldr = (w & 0x0FFFFFF0) == 0x079FF100
            for k in range(_jt_count(words, i) or 0):
                a = jt.get((i + 2 + k) * 4) if ldr else (i + 2 + k) * 4
                work.append(a // 4) if a is not None else out.add("?")
            work.append(i + 1)
        else:
            ret = (w & 0x0FFFFFF0) == 0x012FFF10 or cls == 4 and (w >> 20) & 1 and (w >> 15) & 1 \
                or cls == 2 and (w >> 20) & 1 and (w >> 12) & 15 == 15
            if ret and cond != 15:
                out.add("<exit>")
            if not ret or cond != 14:
                work.append(i + 1)
    return frozenset(out)


def _case_edges(gcode, code, gmap, mmap, gjt, mjt, gc=None, mc=None):
    """g6t1152: the two _call_edges sets, with one start per switch case when both sides have jump tables: the bare edges
    are the same for a switch whose cases are routed to each other's arms (DllField:0x000E7240 with case 1 and 3 swapped).
    A side without a table (a compare chain) has no cases to compare: bare edges for both."""
    c = bool(_switches(_words(gcode), gjt)) and bool(_switches(_words(code), mjt))
    return _call_edges(gcode, gmap, gjt, gc, c), _call_edges(code, mmap, mjt, mc, c)


def _arm_prints(code, keys, jt, pools):
    """g6t1152: {switch tag: [per case: frozenset of what the code reachable from that case does]}: callees, mov/cmp
    immediates, load/store offsets with width (not on sp) and pool addresses; no registers, no order, no repeat counts, so
    layout and tail-merging do not change it. None for a case whose walk meets something it cannot follow"""
    words = _words(code)
    sw = _switches(words, jt)
    n = len(words)

    def arm(t):
        seen, work, out = set(), [t // 4], set()
        while work:
            i = work.pop()
            if i in seen or not 0 <= i < n:
                continue
            seen.add(i)
            w = words[i]
            cond, cls = w >> 28, (w >> 25) & 7
            if (w & 0x0FFFFFF0) in (0x079FF100, 0x008FF100):
                return None             # another switch in the arm
            if i * 4 in keys:
                out.add(("call", keys[i * 4]))
            elif (w & 0x0FFFFFF0) == 0x012FFF30:
                out.add(("call", "<ind>"))
            if cond == 15:
                work.append(i + 1)
                continue
            if cls == 5:
                imm = w & 0xFFFFFF
                if not (w >> 24) & 1 and i * 4 not in keys:
                    work.append(i + 2 + (imm - 0x1000000 if imm & 0x800000 else imm))
                if (w >> 24) & 1 or cond != 14:
                    work.append(i + 1)
                continue
            rn, rd = (w >> 16) & 0xF, (w >> 12) & 0xF
            ret = (w & 0x0FFFFFF0) == 0x012FFF10 or cls == 4 and (w >> 20) & 1 and (w >> 15) & 1 \
                or cls == 2 and (w >> 20) & 1 and rd == 15
            if cls == 1 and ((w >> 21) & 0xF) in (10, 11, 13, 15):
                out.add(("imm", (w >> 21) & 0xF, _imm(w)))
            elif cls == 2 and rn == 15:
                p = i * 4 + 8 + (w & 0xFFF) * (1 if (w >> 23) & 1 else -1)
                if not 0 <= p <= len(code) - 4:
                    return None         # a literal past the end of what we have: unknown
                out.add(("pool", pools.get(p, int.from_bytes(code[p:p + 4], "little"))))
            elif cls == 2 and rn != 13:
                out.add(("mem", (w >> 20) & 1, (w >> 22) & 1, w & 0xFFF))
            elif cls == 0 and (w & 0x90) == 0x90 and w & 0x60 and rn != 13 and (w >> 22) & 1:
                out.add(("memh", (w >> 20) & 1, (w >> 5) & 3, ((w >> 4) & 0xF0) | (w & 0xF)))
            if not ret or cond != 14:
                work.append(i + 1)
        return frozenset(out)
    return {tag: [None if t is None else arm(t) for t in tg] for tag, tg in sw}


def case_dist(gp, mp):
    """g6t1152: (distance, prints): how many facts the draft's switch cases have off the game's same case, and a short hash per case"""
    import hashlib
    n, pr = 0, {}
    for tag, ma in mp.items():
        pr[tag] = [None if m is None else hashlib.sha1(repr(sorted(m, key=repr)).encode()).hexdigest()[:8] for m in ma]
        ga = gp.get(tag) or []
        n += sum(len(g ^ m) for g, m in zip(ga, ma) if g is not None and m is not None)
    return n, pr


def rerouted(do, dn):
    """g6t1152: the number of switch cases of the new draft that run what ANOTHER case of the kept draft runs, when that takes the
    cases farther from the game's (entries swapped or duplicated in a draft whose arms are not yet word for word the game's)"""
    po, pn = do.get("case_p") or {}, dn.get("case_p") or {}
    if dn.get("case_d", 0) <= do.get("case_d", 0):
        return 0
    return sum(1 for tag, a in pn.items() if len(po.get(tag) or ()) == len(a)
               for x, y in zip(po[tag], a) if x and y and x != y and y in po[tag])


def case_swaps(gp, mp):
    """g6t1152: the number of switch cases of the draft (MP = _arm_prints) that do exactly what ANOTHER case of the game's
    switch (GP) does and not what the game does for that case: table entries swapped or duplicated. An arm that differs from
    every game arm is no evidence (that is the other kinds' business)"""
    bad = 0
    for tag, ga in gp.items():
        ma = mp.get(tag)
        if not ma or len(ma) != len(ga) or None in ga:
            continue
        bad += sum(1 for g, m in zip(ga, ma) if m is not None and m != g and m in ga)
    return bad


def _imm_offsets(code):
    """g6t1152: every byte distance an instruction of CODE can add to a base: add/sub immediates, load/store offsets, 0"""
    out = {0}
    for w in _words(code):
        cls, op = (w >> 25) & 7, (w >> 21) & 0xF
        if w >> 28 == 15:
            continue
        if cls == 1 and op in (2, 4):
            out.add(_imm(w) if op == 4 else -_imm(w))
        elif cls == 2:
            out.add((w & 0xFFF) * (1 if (w >> 23) & 1 else -1))
        elif cls == 0 and (w & 0x90) == 0x90 and w & 0x60 and (w >> 22) & 1:
            out.add((((w >> 4) & 0xF0) | (w & 0xF)) * (1 if (w >> 23) & 1 else -1))
        elif cls == 6 and (w >> 24) & 1:
            out.add((w & 0xFF) * 4 * (1 if (w >> 23) & 1 else -1))
    return out


def pool_syms(image, addr, gcode, code, relocs):
    """g6t1152: (psym, detail, pnum): psym = literal pool words of the draft that name an address the game's function does not load,
    while the game loads one the draft lacks: a wrong SYMBOL (the judge and the constants see only 'a relocation').
    An address reached from another loaded one by an offset of the code itself (base + #k, the two sides may anchor at
    different members of one object) is explained, and so is a word of ours that cannot be resolved (a string or static of
    our own object), or that lies in the function itself (Ghidra's DAT_ label of the pool slot). In a CRO the game's
    unrelocated 0 word is an absolute 0 (the abs_00000000 table limit). pnum = plain numbers of the draft's pool the game's
    pool does not have, as far as the game has addresses the draft lacks: an address written as a number, or a wrong one."""
    import match
    if not isinstance(relocs, dict):
        return 0, None, 0
    cro = image.name != "code.bin"
    prog = image.name[:-4] if image.name.endswith(".cro") else image.name       # g6t1165: a module's image may be named without '.cro'
    game, ours, unknown, glit, mlit = set(), set(), 0, set(), set()
    for t in _ldr_pools(gcode):
        v = int.from_bytes(gcode[t:t + 4], "little")
        r = image.reloc(addr + t) if cro else None
        if r:
            if r[0] == "here" and isinstance(r[1], int) and r[1]:
                game.add(r[1])
            else:
                unknown += 1        # an imported address: not compared
        elif v == 0:
            game.add("abs0")
        elif not cro and image.base <= v < image.base + len(image.data) + 0x800000:
            game.add(v)
        else:
            glit.add(v)
    for t in _ldr_pools(code):
        r = relocs.get(t)
        v = int.from_bytes(code[t:t + 4], "little")
        if not r:
            if v:
                mlit.add(v)
            else:
                ours.add("abs0")
            continue
        nm = r[1].get("name") or "" if isinstance(r[1], dict) else ""
        if nm.startswith("abs_"):
            if nm == "abs_00000000" and not v:
                ours.add("abs0")
            continue
        try:
            at = match.symbol_address(nm, image) if nm and r[0] == 2 else None
        except Exception:       # noqa
            at = None
        if not at or at[0] not in (None, prog) or not isinstance(at[1], int):
            unknown += 1
            continue
        ours.add((at[1] + v) & 0xFFFFFFFF)
    go, mo = _imm_offsets(gcode), _imm_offsets(code)
    near = lambda x, base, off: x != "abs0" and any(b != "abs0" and x - b in off for b in base)
    extra = [x for x in ours - game if not near(x, game, go) and not (x != "abs0" and addr <= x < addr + len(gcode))]
    miss = [x for x in game - ours if not near(x, ours, mo)]
    n = min(len(extra), max(0, len(miss) - unknown))
    f = lambda xs: " ".join(sorted(x if x == "abs0" else "%X" % x for x in xs))
    num = min(len(mlit - glit), max(0, len([x for x in miss if x != "abs0"]) - unknown - n))
    return n, ("ours %s game %s" % (f(extra), f(miss)) if n else None), num


def _call_edges(code, keys, jt=None, cyc=None, cases=False, graph=None, pred=False):
    """g6t972: the layout-free call structure of ARM CODE: the set of (key, next key) pairs, one per call node KEYS
    {offset: callee key} (blx reg = '<ind>') and each call or return a path from the entry or from a call reaches
    first ('<entry>' / '<exit>'). None when the code has a computed jump (jump table, add/ldr pc) the walk cannot follow.
    g6t1095: JT {table entry offset: target offset} (jt_game / jt_ours) lets the walk follow 'ldr pc, [pc, rX, lsl #2]'
    tables; 'add pc, pc, rX, lsl #2' + b-word tables are followed from the cmp bound. CYC (a list) gets True appended when
    some call node lies on a cycle (a loop around a call: call multiplicity is then not path-determined). CASES (g6t1144):
    also one start '<case k>' per jump-table entry, so two switches with the same edges but another case routing differ.
    PRED (g6t1160): a predicated call ('blxne r2') is also passed by, as 'beq past; blx r2' is (else it reads as a plain call).
    GRAPH (a dict, g6t1160) gets {start name or call offset: set of call offsets / '<exit>'} and {'labels': nodes}."""
    words = [int.from_bytes(code[i:i + 4], "little") for i in range(0, len(code) & ~3, 4)]
    n = len(words)
    jt = jt or {}
    nodes = dict(keys)
    for i, w in enumerate(words):
        if (w & 0x0FFFFFF0) == 0x012FFF30:
            nodes.setdefault(i * 4, "<ind>")
    edges = set()
    starts = [("<entry>", 0, -1)] + [(k, o // 4 + 1, o) for o, k in nodes.items()]
    if cases:
        for tag, tg in _switches(words, jt):
            starts.extend(("<case %s:%d>" % (tag, k), t // 4, -1) for k, t in enumerate(tg) if t is not None)
    onext = collections.defaultdict(set)      # g6t1095: call offset -> call offsets it reaches first (cycle test)
    graph = {} if graph is None else graph
    graph["labels"] = nodes
    for src, i0, so in starts:
        gs = graph.setdefault(so if so >= 0 else src, set())
        seen, work = set(), [i0]
        if so >= 0 and 0 < i0 <= n and (words[i0 - 1] & 0x0F000000) == 0x0A000000:
            # g6t1095: a tail call ('b callee', key from game_calls 'a'): it returns to our caller; only a conditional
            # one also falls through (the game's else-arm laid out after 'pop; b f' is no successor of f)
            edges.add((src, "<exit>"))
            gs.add("<exit>")
            if words[i0 - 1] >> 28 == 14:
                continue
        while work:
            i = work.pop()
            if i in seen:
                continue
            seen.add(i)
            if not 0 <= i < n:
                edges.add((src, "<exit>"))
                gs.add("<exit>")
                continue
            if i * 4 in nodes:
                edges.add((src, nodes[i * 4]))
                gs.add(i * 4)
                onext[so].add(i * 4)
                if pred and words[i] >> 28 < 14:
                    work.append(i + 1)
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
                gs.add("<exit>")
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


def same_call_tree(gcode, code, gmap, mmap, gjt, mjt):
    """g6t1160: True when the two sides run the same call sequences on the same branchings, whatever the number of call sites:
    from the entry and from every switch case the next calls agree, from each of those the next ones, and so on to the exits
    (a bisimulation of the two call graphs: call SITES are the nodes, not callee names, so a dropped, added, moved or
    retargeted call shows even where the (callee, next callee) edge sets of _call_edges agree), and the same if-pairs
    (_branch_pairs). armcc shares or duplicates 'ldr ip, [r1, #0x18]; blx ip' between arms (0x003D06B4: 7 sites in the
    game, 6 in the draft). None for code with a call on a loop (its count is not decided by the path) or a jump it cannot follow"""
    c = bool(_switches(_words(gcode), gjt)) and bool(_switches(_words(code), mjt))
    gg, mg, gc, mc = {}, {}, [], []
    if _call_edges(gcode, gmap, gjt, gc, c, gg, True) is None or _call_edges(code, mmap, mjt, mc, c, mg, True) is None or gc or mc:
        return False
    gl, ml = gg.pop("labels"), mg.pop("labels")
    cls = {}
    for t, g, lab in ((0, gg, gl), (1, mg, ml)):
        for k in g:
            cls[(t, k)] = (repr(lab[k]) if isinstance(k, int) else "",)
        cls[(t, "<exit>")] = ("<exit>",)
    n = len(set(cls.values()))
    while True:
        nxt = {}
        for t, k in cls:
            su = (gg, mg)[t].get(k, ())
            nxt[(t, k)] = (cls[(t, k)], frozenset(cls[(t, x)] for x in su))
        ids = {}
        cls = {k: ids.setdefault(v, len(ids)) for k, v in nxt.items()}
        if len(ids) == n:
            break
        n = len(ids)
    starts = [{k for k in g if not isinstance(k, int)} for g in (gg, mg)]
    if starts[0] != starts[1] or any(cls[(0, k)] != cls[(1, k)] for k in starts[0]):
        return False
    # every if by what each side goes on to do (the class of the call it reaches, not only its callee): 'if (a) f = p(); else
    # f = q(); r()' with p() dropped still has <ind> on both sides, but no longer the same continuation (0x00479428)
    eg, em = {}, {}
    pg, pm = (set(_branch_pairs(c_, {o: cls[(t, o)] for o in lab}, j, True, e)) for t, c_, lab, j, e in ((0, gcode, gl, gjt, eg), (1, code, ml, mjt, em)))
    return pg == pm and _same_sense(eg, em)


def path_args(dg, dm, gks, mks):
    """g6t1160: (arity, immarg) distance when both sides make the same calls from another number of call sites (samepath): a
    call site against the game's nearest site of the same callee, the worst site per callee"""
    ar = im = 0
    for k in set(gks) & set(mks):
        g = [(dg[2][i], dg[6][i]) for i, x in enumerate(gks) if x == k]
        m = [(dm[2][i], dm[6][i]) for i, x in enumerate(mks) if x == k]
        ar += max(max(min(_ardist(a, b) for a, _ in g) for b, _ in m), max(min(_ardist(a, b) for b, _ in m) for a, _ in g))
        im += max(min(len(_imdist(a, b)) for _, a in g) for _, b in m)
    return ar, im


def join_only_layout(gcode, code, greps, mreps, gmap, mmap, gjt, mjt):
    """g6t1144: True when the two sides' call repeat counts come from nothing but static 'b to a shared call' edges
    (calltax.join_reps: no counted loop) and the calls themselves are the same: GMAP / MMAP {call offset: callee} with the
    same callees as often, the same number of blx, and the same next call(s) from the entry, from every call and from every
    switch case (_call_edges). How many arms branch into one shared call is tail-merging layout then
    (DllBattle:0x0002D68C: game 3 b's into its vf call, the draft 8), not a number of calls made"""
    import calltax
    if not (greps or mreps) or collections.Counter(gmap.values()) != collections.Counter(mmap.values()) or _nind(gcode) != _nind(code):
        return False
    for c, reps in ((gcode, greps), (code, mreps)):
        j = calltax.join_reps(_words(c))
        if set(reps) - set(j) or any(reps[o] != 1 + j[o] for o in reps):
            return False        # a counted loop: its count is a real number of calls
    gc, mc = [], []
    es, ms = {}, {}
    if _branch_pairs(gcode, gmap, gjt, eq=es) != _branch_pairs(code, mmap, mjt, eq=ms) or not _same_sense(es, ms):
        return False            # g6t1152: an if whose arm goes past (or to another) shared call: the edge sets can still agree
    ge, me = _case_edges(gcode, code, gmap, mmap, gjt, mjt, gc, mc)
    return ge is not None and ge == me and not gc and not mc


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


def _in_class(text, pos):
    """g6t1188: True when POS lies directly in a struct / class body (a member declaration: its callee also takes 'this')"""
    t = re.sub(r"/\*.*?\*/|//[^\n]*|\"[^\"\n]*\"", lambda m: " " * len(m.group(0)), text[:pos], flags=re.S)
    depth = 0
    for i in range(len(t) - 1, -1, -1):
        if t[i] == "}":
            depth += 1
        elif t[i] == "{":
            if not depth:
                return bool(re.search(r"\b(?:struct|class|union)\b[^;{}()]*$", t[:i]))
            depth -= 1
    return False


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
            ret, par = m.group(1).strip(), m.group(2).strip()
            if not re.search(r"\bstatic\b", m.group(0).split(name)[0]) and _in_class(t, m.start()):
                par = "void *" + ("" if par in ("", "void") else ", " + par)      # g6t1188: 'this' is the first argument word
            texts.add((ret, par))
    return texts.pop() if len(texts) == 1 else None       # two different prototypes: no authority


def proto_slots(ret, params):
    """the argument registers (r0-r3) a C prototype fills, None when it cannot be counted: proto_words, at most 4"""
    n = proto_words(ret, params)
    return n if n is None else min(n, 4)


def proto_words(ret, params):
    """g6t1003: the argument words (r0-r3, then the stack) a C prototype fills: 64-bit scalars take an even-aligned pair (AAPCS),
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
    return n


def callee_slots(image, addr):
    """callee_words, the registers only (at most 4)"""
    n = callee_words(image, addr)
    return n if n is None else min(n, 4)


def callee_words(image, addr):
    """g6t1003: the argument words of the callee at ADDR (the compared version's address) from its shared-header prototype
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
                    got = proto_words(*pt)
        _slots[key] = got
    return _slots[key]


def _clamp(x, n):
    """X cut to a callee taking r0..r(N-1). g6t1165: by register, not by count: with r1 dropped, a scratch r3 stood in for it
    (0x001EBE5C 'mov r1, r2' before the 2-argument 0x00123480: the game's r0 r1 r3 and the draft's r0 r3 both read as 2)"""
    sp = getattr(x, "sp", None)
    q = getattr(x, "regs", None)
    if q is not None:
        q = frozenset(r for r in q if r % 16 < n)
        a = sum(r < 16 for r in q)
        return _Ar(a, max(a, len(q)), None if sp is None else type(sp)(r for r in sp if r < n), q)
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
    slots = slots or (lambda a: callee_slots(image, a) if isinstance(a, int) else None)
    ga, ma = list(ga), list(ma)
    changed = False
    gi, mi = dg[6], dm[6]
    if len(gi) == len(mi) == len(gks):
        # g6t1072: a constant left in a core register at or past the callee's prototype count is no argument, on either
        # side (DllBag:0x000010A0 #6 @00000220 takes r0 only: the draft's index local lives in r1, the game's in r5)
        gi, mi = list(gi), list(mi)
        for i, k in enumerate(gks):
            hi = [r for r in gi[i] | mi[i] if isinstance(r, int)]
            if not isinstance(k, (int, str)) or not hi:
                continue
            n = slots(k)
            if n is None or max(hi) < n:
                continue
            gi[i], mi[i] = (frozenset(r for r in q if not (isinstance(r, int) and r >= n or isinstance(r, tuple) and len(r) == 3 and r[1] >= n))
                            for q in (gi[i], mi[i]))
            changed = True
    for i, k in enumerate(gks):         # after _pair_calls the draft's lists are in the game's call order
        if not isinstance(k, (int, str)) or max(int(ga[i]), int(ma[i])) <= 0:
            continue
        hi = max(getattr(ga[i], "ext", int(ga[i])), getattr(ma[i], "ext", int(ma[i])))
        gq, mq = getattr(ga[i], "regs", None), getattr(ma[i], "regs", None)
        if hi <= 3 and int(ga[i]) == int(ma[i]) and gq == mq:
            continue
        n = slots(k)
        if n is None or (hi <= n if gq is None or mq is None else all(r % 16 < n for r in gq | mq)):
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


def _aliases(words, pools=None):
    """g6t898: per word index, the byte bias of its base register from 'add rD, rN, #imm' (rN not sp/pc) seen earlier
    (a call clears r0-r3/r12): the game's 'add r0, r4, #0x228; str r7, [r0]' stores at 0x228 like a draft's str [r4,#0x228].
    g6t1109: along the control flow, not the address order: a join keeps only the biases every predecessor agrees on.
    DllBox 0x9448: r6 = self + 4 at the entry, one switch arm reuses r6 = r4 + 0x400, a later arm stores 'str [r6, #0x3c]'
    with r6 still self + 4; the address-order scan read 0x43C there ('stores 4 > 2'). Words no branch or fall-through
    reaches (jump-table arms) start from the state every reached jump-table dispatch agrees on ('ldr pc, [pc, rX, lsl #2]'
    / 'add pc, pc, rX'), else from their address-order predecessor's state (the old reading).

    g6t1516: a load or store that moves its base ('ldr r0, [r4, #4]!', 'vstmia r0!, {s4}', 'str r2, [r1, #0x5c0]!; add r1, r1, #4')
    moves the bias with it (_moved). A register state is (root, bias): the root names the value the bias counts from, so a base that
    two forward paths moved differently is 'one of these biases' (_onepath, a key of its own) and not 0. A pool-loaded global (POOLS)
    is a root with an address. A loop header keeps a bias only when the way round the loop brings the same one (else 0)."""
    if os.environ.get("G6_ALIAS_FLOW", "1") == "0":
        return _aliases_linear(words)
    import calltax
    kc = calltax.konst(words)
    n = len(words)
    order, preds, back = _flow_order(words)
    lost, out = {}, [None] * n
    while True:         # a pass per round of loop headers that lose a bias: LOST only grows
        inn, more = [None] * n, False
        for t in order:
            st = _alias_join(t, [_alias_edge(words, p, t, out_) for p, out_ in ((p, out[p]) for p in preds[t] if (p, t) not in back)])
            for r, zero in lost.get(t, {}).items():
                # g6t1522: what loads and stores moved the base by before the loop stays in the bias (an add does not: it is a new value there, as before): 'strbne r2, [r1, #8]!' before an unrolled loop
                st[r] = (("h", t), _bias(st, ("w", r))[1] if zero and _bias(st, r)[0][0] != "j" else 0 if zero else _bias(st, r)[1])
            inn[t] = st
            out[t] = _alias_step(words[t], st, kc[t], t, pools)
        for p, t in back:
            e = _alias_edge(words, p, t, out[p])
            for r in {r for r in {*e, *inn[t]} if isinstance(r, int)}:
                (ra, va), (rb, vb) = _bias(inn[t], r), _bias(e, r)
                have = lost.setdefault(t, {})
                if (va != vb and not have.get(r)) or (ra != rb and r not in have):
                    have[r], more = va != vb, True
        if not more:
            break
    res = []
    for i, w in enumerate(words):
        root, v = _bias(inn[i], (w >> 16) & 0xF)
        v = _held(v, w >> 28)
        v = v if isinstance(v, int) else _onepath(v)
        res.append(GABS + root[1] + v if root[0] == "g" else v)
    return res


ONEPATH = 1 << 64       # g6t1516: store keys off a base that only some paths moved, above every address


def _onepath(vs):
    """the key base of a register that holds one of the biases VS: the smallest one, in a number range of its own for each pattern"""
    lo = min(vs)
    return ONEPATH * (1 + zlib.crc32(repr(sorted(v - lo for v in vs)).encode())) + lo


def _bias(st, r):
    """g6t1516: register R's (root, bias) in ST; a register never written holds its value at the entry"""
    return st.get(r) or (("e", r), 0)


def _held(v, cond):
    """g6t1516: a bias as an instruction of condition COND sees it: an int, or the frozenset of the possible ones. A predicated move
    ('strne r0, [r1], #4') leaves (condition, bias if it held, bias if not) until the flags change"""
    if not isinstance(v, tuple):
        return v
    return v[1] if cond == v[0] else v[2] if cond == v[0] ^ 1 else _any(v[1:])


def _any(vs):
    """g6t1516: one of the biases VS: an int when they are all the same"""
    out = set()
    for v in vs:
        v = _any(v[1:]) if isinstance(v, tuple) else v
        out |= {v} if isinstance(v, int) else v
    return out.pop() if len(out) == 1 else frozenset(out)


def _plus(v, k):
    return v + k if isinstance(v, int) else frozenset(x + k for x in v) if isinstance(v, frozenset) else (v[0], _plus(v[1], k), _plus(v[2], k))


def _alias_edge(words, p, t, st):
    """g6t1516: the state ST after word P on its edge to T: a conditional branch settles the predicated moves of its condition"""
    w = words[p]
    if (w & 0x0F000000) != 0x0A000000 or w >> 28 >= 14 or not any(isinstance(v, tuple) for _, v in st.values()):
        return st
    c = w >> 28 if t != p + 1 else (w >> 28) ^ 1
    return {r: (q, _held(v, c)) for r, (q, v) in st.items()}


def _alias_join(t, sts):
    """g6t1516: the state at word T from its forward predecessors: a bias all agree on stays; different ones of the same root are
    'one of them' (at most 8), of different roots nothing is known (0, as before)"""
    if len(sts) < 2:
        return dict(sts[0]) if sts else {}
    out = {}
    for r in {r for st in sts for r in st}:
        qs = [_bias(st, r) for st in sts]
        if all(q == qs[0] for q in qs):
            out[r] = qs[0]
            continue
        same, vs = all(q[0] == qs[0][0] for q in qs), _any([q[1] for q in qs])
        if isinstance(vs, int) or same and len(vs) <= 8:
            out[r] = (qs[0][0] if same else ("j", t), vs)
        else:
            out[r] = (("j", t), 0)
    return out


def _flow_order(words):
    """g6t1516: (word indexes so that every forward predecessor comes first, predecessors per word, the edges that close a loop)"""
    n = len(words)
    succ = [[t for t in _flow_succ(words, i) if 0 <= t < n] for i in range(n)]
    seen = [False] * n
    for nxt in range(n):
        if seen[nxt]:
            continue
        if nxt:         # a word nothing reaches: the arms of a jump table, else the old reading (see _aliases)
            for d in [i for i in range(n) if seen[i] and _dispatch(words[i])] or [nxt - 1]:
                succ[d].append(nxt)
        work = [nxt]
        while work:
            i = work.pop()
            if not seen[i]:
                seen[i] = True
                work += succ[i]
    path, back, post = [0] * n, set(), []       # PATH: 1 = on the search path, 2 = done
    stack = [(0, iter(succ[0]))] if n else []
    while stack:
        i, it = stack[-1]
        path[i] = 1
        for t in it:
            if path[t] == 1:
                back.add((i, t))
            elif not path[t]:
                stack.append((t, iter(succ[t])))
                break
        else:
            path[i] = 2
            post.append(i)
            stack.pop()
    preds = [[] for _ in range(n)]
    for i in range(n):
        for t in dict.fromkeys(succ[i]):
            preds[t].append(i)
    return post[::-1], preds, back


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


def _alias_step(w, st, kc, i=0, pools=None):
    """g6t1109: _aliases' transfer function: the state after word W at index I (a new dict). KC (g6t1160): the constants the
    registers hold before W; the bias then follows the whole linear address: 'mov r3, #0x18; add ip, r3, i, lsl #4; add r2, base, ip'
    is base + i * 16 + 0x18, as 'add r1, base, i, lsl #4; add r1, r1, #0x18' (0x00492960)"""
    import calltax
    cond, cls = w >> 28, (w >> 25) & 7
    rn, rd = (w >> 16) & 0xF, (w >> 12) & 0xF
    dests = calltax.kdests(w)
    mv = _moved(w, kc)
    if not dests and not _sets_flags(w):
        return st
    st = dict(st)
    new = {}
    if mv is not None:
        for r in (rn, ("w", rn)):       # g6t1522: ("w", rN) = the bytes loads and stores moved rN by since it got its value
            q, v = _bias(st, r)
            new[r] = (q, _plus(v, mv) if cond == 14 else _cplus(v, cond, mv))
    elif cond == 14 and (w & 0x0F7F0000) == 0x051F0000 and cls == 2 and pools:
        t = i * 4 + 8 + (w & 0xFFF) * (1 if (w >> 23) & 1 else -1)
        if t in pools:
            new[rd] = (("g", pools[t]), 0)
    elif cond != 15 and rd in dests:
        rm = None if cls == 1 else w & 0xF
        if cond == 14:
            vs = {r: _bias(st, r)[1] for r in {rn, rm} - {None}}
            var = [r for r in vs if not isinstance(vs[r], int)]
            if not var:
                v = _linear(w, vs, kc)
            elif len(var) == 1 and var[0] not in kc:
                k = _linear(w, {**vs, var[0]: 0}, kc)
                one = _linear(w, {**vs, var[0]: 1}, kc)
                v = _plus(vs[var[0]], k) if k is not None and one == k + 1 else None
            else:
                v = None
            if v is not None:
                op = (w >> 21) & 0xF
                roots = [r for r in ((rm,) if op == 13 else (rn, rm)) if r is not None and r not in kc]
                new[rd] = (_bias(st, roots[0])[0] if len(roots) == 1 and not (cls == 0 and (w >> 7) & 31 and roots[0] == rm) else (i, rd), v)
                if cls == 0 and op == 13 and not (w & 0xFF0) and ("w", rm) in st:
                    new["w", rd] = st["w", rm]
        elif cls == 1 and rd == rn and rn != 13 and ((w >> 21) & 0xF) in (2, 4) and not (w >> 20) & 1:       # 'addne r1, r1, #4'
            q, v = _bias(st, rn)
            new[rd] = (q, _cplus(v, cond, _imm(w) if ((w >> 21) & 0xF) == 4 else -_imm(w)))
    for r in dests:
        st[r] = ((i, r), 0)
        st.pop(("w", r), None)
    st.update(new)
    if mv is not None and (w >> 20) & 1 and (cls in (0, 2, 3) and rn == rd or cls == 4 and (w >> rn) & 1):
        st[rn] = ((i, rn), 0)           # loaded over its own base
        st.pop(("w", rn), None)
    if _sets_flags(w):
        for r, (q, v) in list(st.items()):
            if isinstance(v, tuple):
                st[r] = (q, _any(v[1:]))
    return st


def _cplus(v, cond, k):
    """g6t1516: bias V after a move by K under condition COND"""
    if isinstance(v, tuple) and v[0] in (cond, cond ^ 1):
        t = (v[0], _plus(v[1], k), v[2]) if v[0] == cond else (v[0], v[1], _plus(v[2], k))
        return t if t[1] != t[2] else t[1]
    v = _held(v, 14)
    return (cond, _plus(v, k), v) if k else v


def _sets_flags(w):
    """g6t1516: W may change the condition flags (a call does)"""
    cls = (w >> 25) & 7
    if (w >> 28) == 15:
        return cls == 5
    if cls in (0, 1):
        return bool((w >> 20) & 1) and (cls == 1 or (w & 0x90) != 0x90 or not (w >> 5) & 3) or (w & 0x0FB00000) == 0x03200000 and bool(w & 0xF0000) or \
            (w & 0x0FFFFFF0) == 0x012FFF30 or (w & 0x0FB0FFF0) == 0x0120F000
    return (w & 0x0F000000) == 0x0B000000 or (w & 0x0FFFFFFF) == 0x0EF1FA10


def _moved(w, kc):
    """g6t1516: the bytes a load or store moves its base register by (writeback or post-index), None when it does not or when
    a register of unknown value gives the distance"""
    if (w >> 28) == 15 or ((w >> 16) & 0xF) in (13, 15):
        return None
    cls, pre, up, wb = (w >> 25) & 7, (w >> 24) & 1, (w >> 23) & 1, (w >> 21) & 1
    k = None
    if cls == 2 and (wb or not pre):
        k = w & 0xFFF
    elif cls == 3 and not (w >> 4) & 1 and (wb or not pre):
        if (w & 0xF) in kc and not (w >> 5) & 3:
            k = kc[w & 0xF] << ((w >> 7) & 31)
    elif cls == 0 and (w & 0x90) == 0x90 and (w >> 5) & 3 and (wb or not pre):
        k = (w >> 4) & 0xF0 | w & 0xF if (w >> 22) & 1 else kc.get(w & 0xF)
    elif cls == 4 and wb:
        k = 4 * bin(w & 0xFFFF).count("1")
    elif cls == 6 and wb and (w & 0x0E00) == 0x0A00:
        k = 4 * (w & 0xFF)
    return None if k is None else k if up else -k


def _linear(w, alias, kc):
    """g6t1160: the byte bias of the address a mov / add / sub W computes, or None"""
    cls, op = (w >> 25) & 7, (w >> 21) & 0xF
    rn, rd = (w >> 16) & 0xF, (w >> 12) & 0xF
    if rd == 15 or not (cls == 1 or cls == 0 and not w & 0x10 and not (w >> 5) & 3) or op not in (2, 4, 13) or op != 13 and rn in (13, 15):
        return None
    if cls == 1:
        if op == 13:
            return None         # a constant is looked up in KC where an address is built from it, never a base of its own
        v = _imm(w)
    else:
        rm = w & 0xF
        if rm in (13, 15):
            return None
        v = (kc[rm] if rm in kc else alias.get(rm, 0)) << ((w >> 7) & 31)
        if op == 13:
            return v if rm not in kc else None
    v = (kc[rn] if rn in kc else alias.get(rn, 0)) + (v if op == 4 else -v)
    return v if -0x100000 < v < 0x100000 else None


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
            if not 8 <= ((w >> 21) & 0xF) <= 11 or cls == 0 and (w & 0x90) == 0x90:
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


def _reads(w):
    """g6t1160: the core registers ARM word W reads (a call: r0-r3)"""
    cls, op = (w >> 25) & 7, (w >> 21) & 0xF
    rn, rd, rs, rm = (w >> 16) & 0xF, (w >> 12) & 0xF, (w >> 8) & 0xF, w & 0xF
    if (w & 0x0F000000) == 0x0B000000 or (w >> 25) == 0x7D:
        return {0, 1, 2, 3}
    if (w & 0x0FFFFFF0) == 0x012FFF30:
        return {0, 1, 2, 3, rm}
    if (w >> 28) == 15 or cls == 5:
        return set()
    if cls == 0 and (w & 0x90) == 0x90:
        return {rn, rm, rs, rd} if not (w >> 5) & 3 else {rn, rm, rd, rd + 1}
    if cls in (0, 1):
        return ({rn} if op not in (13, 15) else set()) | (({rm} | ({rs} if (w >> 4) & 1 else set())) if cls == 0 else set())
    if cls in (2, 3):
        return {rn} | ({rm} if cls == 3 else set()) | (set() if (w >> 20) & 1 and not (cls == 3 and (w >> 4) & 1) else {rd}) | ({rs, rd} if cls == 3 and (w >> 4) & 1 else set())
    if cls == 4:
        return {rn} | (set() if (w >> 20) & 1 else {r for r in range(16) if (w >> r) & 1})
    return {rn, rd}


def addend_keys(gcode, code, gconsts, mconsts):
    """g6t1160: the ('mov', K) constants only one side has where that side holds K in a register whose every use is a plain
    operand of an add (an address or sum built as 'mov r3, #0x18; add ip, r3, i, lsl #4') and the other side adds the immediate
    K itself, at least as many times more often ('add r1, r1, #0x18': 0x00492960): one addend, no wrong constant. Where the
    sum is stored through, the store offsets still compare (_linear)."""
    import calltax
    out = set()
    side = []
    for c in (gcode, code):
        words = _words(c)
        for o in calltax.data_words(c):
            words[o // 4] = NOP_HINT
        side.append(words)

    def addk(words, k):
        return sum(1 for w in words if ((w >> 25) & 7) == 1 and ((w >> 21) & 0xF) == 4 and (w >> 28) != 15 and (w >> 16) & 0xF not in (13, 15) and _imm(w) == k)
    for keys, words, other in ((mconsts - gconsts, side[1], side[0]), (gconsts - mconsts, side[0], side[1])):
        for t, k in keys:
            if t != "mov" or not k:
                continue
            defs = [i for i, w in enumerate(words) if ((w >> 25) & 7) == 1 and ((w >> 21) & 0xF) in (13, 15) and (w >> 28) != 15 and calltax.kval(w, {}) == k]
            if defs and all(_only_added(words, i) for i in defs) and addk(other, k) - addk(words, k) >= len(defs):
                out.add((t, k))
    return out


def _only_added(words, i):
    """every use of the register word I sets, until it is written again, is an unshifted operand of an add; at least one is"""
    import calltax
    r = (words[i] >> 12) & 0xF
    seen, work, uses = set(), [i + 1], 0
    while work:
        j = work.pop()
        if j in seen or not 0 <= j < len(words):
            continue
        seen.add(j)
        w = words[j]
        if r in _reads(w):
            if not (((w >> 25) & 7) == 0 and ((w >> 21) & 0xF) == 4 and not w & 0x10 and not (w & 0x90) == 0x90
                    and (((w >> 16) & 0xF) == r or (w & 0xFF0) == 0) and not ((w & 0xF) == r and w & 0xFF0)):
                return False
            uses += 1
        if r in calltax.kdests(w) and (w >> 28) == 14 or r in (0, 1, 2, 3, 12) and ((w & 0x0F000000) == 0x0B000000 or (w & 0x0FFFFFF0) == 0x012FFF30):
            continue
        work.extend(_flow_succ(words, j))
    return uses > 0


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
        except FileNotFoundError:       # a tree without the table; an unreadable or cut one is a missing result (g6t1482)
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
    except (OSError, MemoryError):
        raise           # g6t1482: no answer, not 'no such stub'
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
    # g6t1144: not 'mov #0': dist() discounts that one already, a second discount would hide one other wrong constant
    return len({c for c in mconsts - gconsts if c[0] == "mov" and c[1] and c[1] in bits})


def _vstm_stores(words, ev=None, ab=None):
    """g6t898: word stores of the block float stores (vstmia rN, {sA-sB}) as ('v', byte offset, 0) keys, the base resolved through
    'add rD, rN, #imm' like _vfields (the game stores a vector's tail as add r3, r0, #4; vstmia r3, {s0-s2}: the fields at 4, 8, 12 of
    r0). A store through sp or an sp copy writes a local (not counted, as for str). AB (g6t1516): the bases decode() uses for str / stm,
    so that a moved base ('vstmia r0!, {s4}; vstmia r0, {s2, s3}': 0, 4, 8) reads the same in both."""
    alias, out, local = {}, collections.Counter(), {13}
    ev.clear() if ev is not None else None
    for i, w in enumerate(words):
        if (w >> 28) == 15:
            continue
        cls = (w >> 25) & 7
        rn = (w >> 16) & 0xF
        if (w & 0x0E000E00) == 0x0C000A00 and (w & 0x0FE00E00) != 0x0C400A00 and (w >> 23) & 1 and not (w >> 24) & 1 and not (w >> 20) & 1 \
                and rn not in local and rn != 15 and not (w >> 8) & 1:
            b0 = ab[i] if ab else alias.get(rn, 0)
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


def _strd_words(counts):
    """g6t1528: a store or store-order counter with each strd and double vstr as the two word stores it does (as an stm is)"""
    out = collections.Counter()
    for k, n in counts.items():
        if k[0] == "h" and k[2] == 3 or k[0] == "v" and k[2]:
            out[("s", k[1], 0) + k[3:]] += n
            out[("s", k[1] + 4, 0) + k[3:]] += n
        else:
            out[k] += n
    return out


def _word_dist(dg, dm):
    """g6t1528: the store features of dist() with strd / double vstr counted as words, from the same decode; {} when neither side
    has one. 'As today' (one key) hides a dropped word next to a strd (DllField:0x0003986C); 'as words' alone accepted 8 wrong
    drafts that today's count refuses (g6t1526), so check() accepts only what both counts accept."""
    g, m = [d[:1] + (_strd_words(d[1]), d[2], _strd_words(d[3])) + d[4:] for d in (dg, dm)]
    if g[1] == dg[1] and m[1] == dm[1]:
        return {}
    w = dist(g, m)
    return {"stores": w["stores"], "order": w["order"], "smatch": w["smatch"], "stores_x": _stores_x(g[1], m[1])}


def _stores_x(gs, ms):
    """the store residual itself: (game-only, draft-only) stores"""
    gw, mw = _wstores(gs), _wstores(ms)
    return repr((sorted((gw - mw).items(), key=repr), sorted((mw - gw).items(), key=repr)))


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


def _gabs_at(w, base):
    """g6t1165: _ctokens' key of field access / add / sub W off the absolute address BASE"""
    if ((w >> 25) & 7) == 1:
        return GABS + base + (_imm(w) if ((w >> 21) & 0xF) == 4 else -_imm(w))
    return GABS + base + (w & 0xFFF) * (1 if (w >> 23) & 1 else -1)


def _use_sig(words, i, r):
    """g6t1165: what happens to the value word I leaves in register R, whatever the register is called: per later word that
    reads it (address order, up to its next unconditional write) the word without its register fields and the operand
    positions reading it; a call ends it, naming the argument register it is passed in"""
    import calltax
    out = []
    for w in words[i + 1:]:
        cls, rn, rd, rs, rm = (w >> 25) & 7, (w >> 16) & 0xF, (w >> 12) & 0xF, (w >> 8) & 0xF, w & 0xF
        if (w & 0x0F000000) == 0x0B000000 or (w >> 25) == 0x7D or (w & 0x0FFFFFF0) == 0x012FFF30:
            if r < 4 or r == 12 or (w & 0x0FFFFFF0) == 0x012FFF30 and rm == r:
                out.append(("call", r))
                if r < 4 or r == 12:
                    return out
            continue
        if (w & 0x0F000000) == 0x0A000000 and (w >> 28) != 15:
            continue
        extra = cls == 0 and (w & 0x90) == 0x90                 # mul / halfword forms
        half = extra and (w & 0x60)
        pos, mask = [], 0
        if cls in (0, 1, 2, 3):
            op = (w >> 21) & 0xF
            store = cls in (2, 3) and not (w >> 20) & 1 or half and not (w >> 20) & 1
            if rn == r and not (cls in (0, 1) and not extra and op in (13, 15)):
                pos.append("n")
            if rd == r and (store or extra and not half):
                pos.append("d")
            if (cls in (0, 3) and not (half and (w >> 22) & 1)) and rm == r:
                pos.append("m")
            if cls == 0 and rs == r and (w >> 4) & 1 and not half:
                pos.append("s")
            mask = 0xFF000 | (0xF if cls in (0, 3) and not (half and (w >> 22) & 1) else 0) | (0xF00 if cls == 0 and (w >> 4) & 1 and not half else 0)
        elif cls == 4:
            if rn == r:
                pos.append("n")
            if not (w >> 20) & 1 and (w >> r) & 1:
                pos.append("l%d" % bin(w & ((1 << r) - 1)).count("1"))
            mask = 0xFFFFF
        elif r in (rn, rd, rm):
            pos.append("x%d%d%d" % (rn == r, rd == r, rm == r))
            mask = 0xFF00F
        if pos:
            out.append((w & ~mask, "".join(pos)))
        if r in calltax.kdests(w):
            if (w >> 28) == 14:
                return out
            out.append(("cond def", w >> 28))
    return out


def _swapped_loads(gw, mw, a, b, n, k):
    """g6t1165: pair K of the matching block (A, B, N) is one of two field loads off one unchanged base whose results sit in
    each other's register (game 'ldr r4, [r0, #8]; ldr ip, [r0, #0x34]', ours r4 = #0x34, ip = #8: DllContest:0x000129E0)
    and every later use follows its value: field #8 is used in ours exactly as in the game, and so is #0x34. Two fields
    with the same uses tell nothing: still counted"""
    import calltax
    load = lambda w: (w & 0x0E100000) == 0x04100000 and (w >> 28) == 14 and (w >> 24) & 1 and not (w >> 21) & 1
    lo = lambda w: w & 0x00C00FFF                               # offset, its sign, the byte bit
    x, y = gw[a + k], mw[b + k]
    if not load(x) or not load(y) or (x ^ y) & 0x00C00000:
        return False
    rn = (x >> 16) & 0xF
    for q in range(n):
        u, v = gw[a + q], mw[b + q]
        if q == k or not load(u) or not load(v) or (u >> 16) & 0xF != rn or lo(u) != lo(y) or lo(v) != lo(x):
            continue
        i, j = min(k, q), max(k, q)
        if any(rn in calltax.kdests(s) for s in gw[a + i:a + j] + mw[b + i:b + j]):
            continue
        r = lambda w: (w >> 12) & 0xF
        g1, g2 = _use_sig(gw, a + k, r(x)), _use_sig(gw, a + q, r(u))
        if g1 and g2 and g1 != g2 and g1 == _use_sig(mw, b + q, r(v)) and g2 == _use_sig(mw, b + k, r(y)):
            return True
    return False


def _split_bases(words):
    """g6t1144: {word index: effective offsets} for an address split over two instructions: 'add rD, rN, #a' (rN not sp/pc)
    whose rD is only ever the base of immediate-offset loads / stores afterwards maps the add to the set of (a + k, load,
    kind) it reaches, and each such access to a + k. armcc's split of one address is free (game 'add r5, r4, #0x200;
    ldrsb r1, [r5, #0x50]', draft '#0x250' + '[r5]'). An rD read any other way (an argument, a stored value, arithmetic) is
    a value of its own: no entry, the add immediate is compared as written"""
    out = {}
    for i, w in enumerate(words):
        if (w >> 28) != 14 or (w & 0x0FF00000) != 0x02800000:       # add rD, rN, #imm, no flags
            continue
        rn, rd, a = (w >> 16) & 0xF, (w >> 12) & 0xF, _imm(w)
        if rn in (13, 15) or rd in (13, 15):
            continue
        eff, at, ok = set(), {}, True
        for j in range(i + 1, len(words)):
            x = words[j]
            xn, xd, xm, xs = (x >> 16) & 0xF, (x >> 12) & 0xF, x & 0xF, (x >> 8) & 0xF
            cls, al = (x >> 25) & 7, (x >> 28) == 14
            half = cls == 0 and (x & 0x90) == 0x90 and (x & 0x60) and (x >> 22) & 1
            vfp = (x & 0x0F200E00) == 0x0D000A00
            if (x >> 28) == 15:
                ok = False
                break
            if (x & 0x0FFFFFF0) in (0x012FFF10, 0x012FFF30) or (x & 0x0F000000) in (0x0A000000, 0x0B000000):
                call = (x & 0x0F000000) == 0x0B000000 or (x & 0x0FFFFFF0) == 0x012FFF30
                if xm == rd and (x & 0x0FFFFFF0) in (0x012FFF10, 0x012FFF30) or (call and rd in (0, 1, 2, 3, 12, 14)):
                    ok = False      # rD called / returned through, or an argument register at a call
                    break
                continue
            if cls == 2 or half or vfp:
                load = (x >> 20) & 1
                if xn == rd:
                    if not (x >> 24) & 1 or (not vfp and (x >> 21) & 1) or (not load and not vfp and xd == rd):
                        ok = False
                        break
                    k = (x & 0xFF) * 4 if vfp else (((x >> 4) & 0xF0) | (x & 0xF)) if half else x & 0xFFF
                    k = a + (k if (x >> 23) & 1 else -k)
                    eff.add((k, load, x & (0x00100100 if vfp else 0x00100060 if half else 0x04500000)))     # load, size / sign
                    at[j] = k
                elif not load and not vfp and xd == rd:
                    ok = False
                    break
                if load and not vfp and xd == rd:
                    if al:
                        break
                continue
            if cls == 4:            # ldm / stm
                if xn == rd or (not (x >> 20) & 1 and (x >> rd) & 1):
                    ok = False
                    break
                if (x >> 20) & 1 and (x >> rd) & 1 and al:
                    break
                continue
            if cls in (0, 1):
                op = (x >> 21) & 0xF
                wide = cls == 1 and (x & 0x0FB00000) == 0x03000000      # movw / movt
                reads = (not wide and op not in (13, 15) and xn == rd) or (cls == 0 and (xm == rd or ((x >> 4) & 1 and xs == rd)))
                if reads or (wide and (x >> 22) & 1 and xd == rd):
                    ok = False
                    break
                if (wide or not 8 <= op <= 11) and xd == rd:
                    if al:
                        break
                continue
            if rd in (xn, xd, xm):      # anything else naming rD (register offset, coprocessor move): not followed
                ok = False
                break
        if ok and eff:
            out[i] = frozenset(eff)
            out.update(at)
    return out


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
    gsp, msp = _split_bases(gw), _split_bases(mw)
    num = None
    for a, b, n in sm.get_matching_blocks():
        if n < minblock:
            continue
        for k in range(n):
            gv, mv = g[a + k][1], m[b + k][1]
            if gv is not None and mv is not None and gv != mv:
                # g6t1144: the same effective address, split differently between an add and the access offsets
                if g[a + k][2:] == ("o",) and (a + k in gsp or b + k in msp) and gsp.get(a + k, gv) == msp.get(b + k, mv):
                    continue
                # g6t1165: the same instruction off the game's address, which the draft's pool spells as that very number (an
                # address written as a number: pnum counts the word): the same field. Any other number, a zero or an unknown
                # base stays counted: only this pair shows it (DllBattle:0x0005526C 0xE5C8C, the game's table is at 0xE5CD0)
                if gw[a + k] == mw[b + k] and gv > GABS >> 1 > mv:
                    if num is None:
                        num = _gabs(mw, {q: mw[q // 4] for q in _ldr_pools(code) if q not in relocs and mw[q // 4]}) or [None] * len(mw)
                    if num[b + k] is not None and _gabs_at(gw[a + k], num[b + k]) == gv:
                        continue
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
                if g[a + k][2:] == ("o",) and _swapped_loads(gw, mw, a, b, n, k):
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


def ptrcut(code):
    """g6t4972: loads and stores through a value cut to 8 or 16 bits (and #0xff, uxtb, uxth, sxtb, sxth, also copied or moved on by a
    constant): nothing is mapped below 0x00100000, so the source cut a pointer. Only bases with a constant offset: an index is no base"""
    words = _words(code)
    at, todo, hits = {0: {}}, [0], set()
    while todo:
        i = todo.pop()
        w, st = words[i], dict(at[i])
        cls, rn, rd, cond = (w >> 25) & 7, (w >> 16) & 0xF, (w >> 12) & 0xF, w >> 28
        if cond != 15 and rn in st and (cls in (2, 4) or cls == 6 and (w >> 9) & 7 == 5 or cls == 0 and (w & 0x00400090) == 0x00400090 and (w >> 5) & 3):
            hits.add(i)
        new = None
        if (w & 0x0FE00FFF) == 0x020000FF:
            new = 0xFF
        elif (w & 0x0FFF03F0) in (0x06EF0070, 0x06AF0070):
            new = 0xFF
        elif (w & 0x0FFF03F0) in (0x06FF0070, 0x06BF0070):
            new = 0xFFFF
        elif (w & 0x0FEF0FF0) == 0x01A00000:
            new = st.get(w & 0xF)
        elif (w & 0x0FE00000) == 0x02800000 and rn in st and st[rn] + _imm(w) < 0x100000:
            new = st[rn] + _imm(w)
        if cls == 3 and w & 0x10:       # uxtab, sxtab, pkhbt, usat, sel, rev .. write bits 12-15, smlad, usad8 .. (0x07) bits 16-19;
            gone = {rn if (w >> 24) & 1 else rd}       # _rdest() reads all of them as a store (DllField:0x00083690: uxtab r1, r8, r4)
        elif (w & 0x0F000000) == 0x0B000000 or (w >> 25) == 0x7D or (w & 0x0FFFFFF0) == 0x012FFF30:
            gone = {0, 1, 2, 3, 12, 14}
        else:
            gone = set(_rdest(w)) | ({rd, rd + 1} if cls == 0 and (w & 0x001000F0) == 0xD0 else set()) | ({rn, rd} if (w & 0x0F8000F0) == 0x00800090 else set())
        keep = st.get(rd) if cond != 14 else 0
        for r in gone:
            st.pop(r, None)
        if new is not None and keep is not None and cond != 15:
            st[rd] = max(new, keep)
        for t in _flow_succ(words, i):
            if 0 <= t < len(words):
                s = st if t not in at else {r: max(v, st[r]) for r, v in at[t].items() if r in st}
                if t not in at or s != at[t]:
                    at[t] = s
                    todo.append(t)
                    hits.discard(t)
    return len(hits)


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
    def __new__(cls, n, ext, sp=None, regs=None):
        o = int.__new__(cls, n)
        o.ext = max(n, ext)
        o.sp = sp           # the argument registers holding a stack address (a local object passed by pointer)
        o.regs = regs       # g6t1165: the registers counted: r pending, 16 + r base-read (None: only the counts are known)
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
    im = sum(len(_imdist(x, y)) for x, y in zip(gi, mi)) if len(gi) == len(mi) else 0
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
        if not source_error(log):
            raise OSError(no_object(log))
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


def argpool(code, pools, relocs=()):
    """g6t1178: {literal byte offset: argsrc source} of the pool words of CODE: an address or a constant; a word the loader or the
    linker fills and nobody could name is left out"""
    out = {}
    for t in _ldr_pools(code):
        v = int.from_bytes(code[t:t + 4], "little")
        if t in pools:
            out[t] = ("g", pools[t])
        elif t not in relocs and v:
            out[t] = ("g" if 0x00100000 <= v < 0x10000000 else "k", v)
    for i, w in enumerate(_words(code)):        # g6t8223: the float literals, by their bits
        if (w & 0x0F3F0E00) == 0x0D1F0A00 and w >> 28 != 15:
            for t in range(4 * i + 8 + (w & 0xFF) * (4 if (w >> 23) & 1 else -4), len(code) - 3, 4)[:1 + ((w >> 8) & 1)]:
                if t >= 0 and t not in relocs:
                    out["f", t] = ("k", int.from_bytes(code[t:t + 4], "little"))
    return out


_facts, _bodies = {}, {}


def _body(image, addr):
    """g6t8223: argsrc.callee() of the game's function at ADDR of IMAGE; None where no ARM function of the table starts"""
    key = (image.name, image.version, addr)
    if key not in _bodies:
        import argsrc
        import functable
        import match
        got = None
        main = match.untranslate(image, addr) if not addr & 3 else None
        e = functable.table().get(image.name[:-4] if image.name.endswith(".cro") else image.name, {}).get(main)
        if e and e[2] == "arm":
            n = image.translate_end(e[0]) - addr
            if 0 < n <= 0x4000:
                code = image.bytes(addr, n)
                got = argsrc.callee(_words(code), jt_game(image, addr, code))
        _bodies[key] = got
    return _bodies[key]


ALLS = frozenset(range(16))


def _clobbers(image, addr, depth=3, seen=None):
    """g6t8223: the s0-s15 the function at ADDR certainly leaves changed as far as any compiler knows: what it and the functions
    it calls write (DEPTH down), all of them where it calls through a register or out of its module. One that puts some back: none"""
    seen = set() if seen is None else seen
    b = None if addr in seen or len(seen) > 24 else _body(image, addr)
    seen.add(addr)
    if b is None or b[2] is None:
        return frozenset()
    if None in b[3]:
        return ALLS
    out = b[2]
    for o in b[3]:
        t = addr + o
        if out == ALLS:
            break
        if image.name != "code.bin" and image.bytes(t, 4) == b"\x04\xf0\x1f\xe5":       # ldr pc, [pc, #-4]: an import stub
            return ALLS
        if depth:
            out = out | _clobbers(image, t, depth - 1, seen)
    return out


def callee_facts(image, addr):
    """g6t8223: (the s0-s15 the game's function at ADDR takes, True when it does not hand its first argument back, _clobbers())"""
    key = (image.name, image.version, addr)
    if key not in _facts:
        b = _body(image, addr)
        _facts[key] = (b[0], b[1], _clobbers(image, addr)) if b else (frozenset(), False, frozenset())
    return _facts[key]


def import_facts(version, name):
    """g6t8223: callee_facts() of the function of code.bin a module imports as NAME; a call out of the module keeps nothing"""
    import config
    import match
    if re.search(r"(?:sub|f)_[A-Za-z]\w*_[0-9A-Fa-f]{8}", name):        # another module's
        return frozenset(), False, ALLS
    key = ("import", version, name)
    if key not in _facts:
        if ("code.bin", version) not in match._images:
            match._images["code.bin", version] = config.Image("code.bin", version)
        image = match._images["code.bin", version]
        at = match.symbol_address(name, image)
        _facts[key] = (callee_facts(image, at[1])[:2] if at else (frozenset(), False)) + (ALLS,)
    return _facts[key]


def _br_tokens(toks, words):
    """g6t1178: _ctokens with every conditional branch one skeleton: branches() compares the conditions itself"""
    return [("b?" if (w & 0x0F000000) == 0x0A000000 and w >> 28 < 14 else t[0], None if len(t) > 2 else t[1]) for t, w in zip(toks, words)]


BR_ZERO = {9: 0, 0: 9, 8: 1, 1: 8, 11: 4, 4: 11, 10: 5, 5: 10}     # after 'cmp rX, #0': ls = eq, hi = ne, lt = mi, ge = pl


def branches(gcode, code, gpools=None, mpools=None, relocs=(), minblock=4):
    """g6t1178: conditional branches of the draft that test another condition than the game's: the same compare before both
    (paired, equal constant), the same two ways on (branch target and next instruction paired by the same alignment) and another
    condition ('beq' for 'bne'). A draft that swapped the arms has its targets swapped too: not counted. -> (count, texts)"""
    import difflib
    gw, mw = _words(gcode), _words(code)
    isb = lambda w: (w & 0x0F000000) == 0x0A000000 and w >> 28 < 14
    if sorted(w >> 28 for w in gw if isb(w)) == sorted(w >> 28 for w in mw if isb(w)) and [w >> 28 for w in gw if isb(w)] == [w >> 28 for w in mw if isb(w)]:
        return 0, []
    g, m = _br_tokens(_ctokens(gcode, (), gpools), gw), _br_tokens(_ctokens(code, relocs, mpools), mw)
    pair = {}
    for a, b, n in difflib.SequenceMatcher(None, [x[0] for x in g], [x[0] for x in m], autojunk=False).get_matching_blocks():
        if n >= minblock:
            pair.update((a + k, b + k) for k in range(n))
    import calltax

    def setter(ws, i):
        for k in range(i - 1, max(i - 9, -1), -1):
            if calltax._kflags(ws[k]):
                return k
            if (ws[k] & 0x0E000000) == 0x0A000000 and ws[k] >> 28 == 14:
                return None
        return None
    out = []
    for i, j in pair.items():
        if not isb(gw[i]) or not isb(mw[j]):
            continue
        cg, cm = gw[i] >> 28, mw[j] >> 28
        if cg == cm:
            continue
        ti, tj = (_flow_succ(ws, k)[0] for ws, k in ((gw, i), (mw, j)))
        if pair.get(ti) != tj or pair.get(i + 1) != j + 1 or ti == i + 1:
            continue
        si, sj = setter(gw, i), setter(mw, j)
        if si is None or sj is None or pair.get(si) != sj or g[si] != m[sj]:
            continue
        if BR_ZERO.get(cg) == cm and (gw[si] & 0x0FF00FFF) == 0x03500000:
            continue
        out.append("@%X b%s for b%s" % (4 * i, COND[cm], COND[cg]))
    return len(out), out


COND = ("eq", "ne", "hs", "lo", "mi", "pl", "vs", "vc", "hi", "ls", "ge", "lt", "gt", "le", "", "")


def source_error(log):
    """does the compile log blame the source? A compile that failed without such a line (killed, no space, no output) has no result"""
    for name, why in CANT_OPEN.findall(log or ""):      # a header that is there (or fails for another reason) was only unreadable just now
        if "No such file" not in why or (HERE.parent.parent / "include" / name).exists():
            return False
    return bool(SOURCE_ERROR.search(log or "")) and not NO_ROOM.search(log or "")


def no_object(log):
    return "the compiler gave no object and no source error (%s)" % ((log or "").strip().split("\n")[-1][:80] or "empty log")


def unset_new(old, new):
    """g6t2561: None, or why NEW may not replace OLD: a path reads a local before it is set and none did in OLD. bestof._guard asks this about
    every offer, also when the source comparison says 'same' (it said so of all 81 rows of g6t2530). Text only, about 2 ms. Raises when a
    draft that matters has a body that does not parse: then nothing is known"""
    import setflow
    n, broken = setflow.survey(new)
    if not n and not broken:
        return None
    o, was = setflow.survey(old)
    if broken or was:
        raise ValueError("a body does not parse: %s" % (broken or was)[0][:80])
    if n and not o:
        return "unset: a path reads %s before it is set" % ", ".join(sorted({v for _, v in n})[:3])
    return None


def features(where, text, tmp, repair=False, decl=None):
    """DECL (g6t1178): {callee name: argument words} the kept and the new draft both declare (agreed_words): the callee takes no
    more, so a value left in a later register is no argument on either side; a missing or wrong one still counts
    -> (calls_rows_count, feature dist dict, ncalls_ours, ncalls_game) or an error string"""
    import match
    import calltax
    import difftax
    src = Path(tmp) / "near.cpp"
    src.write_text(text, encoding="utf-8", newline="\n")
    out = Path(tmp) / "near.o"
    ok, log = match.compile_source(src, match.config.DEFAULT_CC, match.config.DEFAULT_FLAGS, out)
    if not ok:
        if not source_error(log):
            return no_object(log)
        if repair:
            fixed = _repaired(text, tmp)
            if fixed is not None:
                return features(where, fixed, tmp, decl=decl)
        return "compile"
    # g6t1188: locals armcc says are read before they are set (C3017W): none in 417 sampled matched drafts, in 10% of the others
    uninit = sorted(set(re.findall(r"C3017W: (\w+) may be used before being set", log or "")))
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
    # g6t8204: a weak function of our object (a header template out of line) whose address the game's own function calls is a
    # call of the game's too, not an inlined one (0x0054C1EC: bl 002DB430). Any other weak callee stays dropped (g6t657)
    called = {symbol_at(image, k)[0] for _, k in gl}
    ml = calltax.our_calls(image, code, relocs, lambda n: symbol_at(image, ("i", n))[0] in called - {None} and own_name(image, n), True, gcode)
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
    if (greps or mreps) and join_only_layout(gcode, code, greps, mreps, {o: (k[2] if k[0] == "i" else k[1]) for o, k in gl},
                                             {o: (a if a is not None else n) for o, n, a in ml}, jt_game(image, addr, gcode), jt_ours(code, relocs)):
        greps, mreps = {}, {}      # g6t1144: the same calls, tail-merged differently
    gl, ml = calltax.expand(gl, greps), calltax.expand(ml, mreps)
    kname = {(a if a is not None else nm): nm for _, nm, a in ml0}

    def words_of(k):
        n = callee_words(image, k) if isinstance(k, int) else None
        return n if n is not None or not decl else decl.get(kname.get(k))

    def slots_of(k):
        n = words_of(k)
        return n if n is None else min(n, 4)
    import argsrc       # g6t1178: where each argument's value comes from
    gwl, mwl = _words(gcode), _words(code)
    for o, w in subst.items():
        mwl[o // 4] = w
    for o in nops:
        mwl[o // 4] = 0xE1A00000
    grg, mrg = ({o: frozenset(r for r in (getattr(a, "regs", None) or ()) if r < 16) for o, a in zip(offs, d_[2])} if len(offs) == len(d_[2]) else {}
                for offs, d_ in ((goffs, dg), (moffs, dm)))
    gjt, mjt = jt_game(image, addr, gcode), jt_ours(code, relocs)
    gext, mext = outside_calls(image, gl0, ml0)
    stubs = {k[2]: k[1] for _, k in gl0 if k[0] == "i"} if image.name != "code.bin" else {}

    def facts(k):       # g6t8223: what the callee's own game words say about its floats and its result
        return (frozenset(), False, frozenset()) if not isinstance(k, int) else import_facts(image.version, stubs[k]) if k in stubs else callee_facts(image, k)
    for ext, key in ((gext, gkey), (mext, mkey)):
        for o, k in key.items():
            f = facts(k)
            ext.update({("live", o): f[0], ("clob", o): f[2]})
            if f[1]:
                ext["own", o] = True
    gside = argsrc.side(gwl, argpool(gcode, gp), gkey, gjt, gext)
    mside = argsrc.side(mwl, argpool(code, mp, relocs), {o: k for o, k in mkey.items() if o not in nops and o not in subst}, mjt, mext)
    srcs = argsrc.compare(gside, mside, words_of, grg, mrg)
    # g6t1211: a bl to a live one-instruction function is that instruction in the linked code (for the two new counts only: argsrc
    # and the lists above keep reading it as a call)
    lside, live = mside, calltax.live_inline_words(image, code, relocs) if isinstance(relocs, dict) else {}
    live = {o: w for o, w in live.items() if o not in nops and o not in subst}
    if live:
        lwl = list(mwl)
        for o, w in live.items():
            lwl[o // 4] = w
        lside = argsrc.side(lwl, argpool(code, mp, relocs), {o: k for o, k in mkey.items() if o not in nops and o not in subst and o not in live}, mjt, mext)
    stk = argsrc.stackargs(gside, lside, words_of, grg, mrg, argsrc.compare(gside, lside, words_of, grg, mrg) if live else srcs)
    dg, gks = _expand_dec(dg, goffs, greps, gkey)
    dm, mks = _expand_dec(dm, moffs, mreps, mkey)
    dm = _pair_calls(dg, dm, gks, mks)
    dg, dm = _proto_clamp(image, dg, dm, gks, mks, slots_of)
    d = dist(dg, dm)
    d["argsrc"], d["argsrc_at"] = srcs
    d["argstk"], d["argstk_at"] = stk
    d["argflt"], d["argflt_at"] = argsrc.floatargs(gside, mside, words_of, grg, mrg, lambda k: facts(k)[0])
    d["field"], d["field_at"] = argsrc.field_text(argsrc.wrong_fields(gside[4], lside[4], True, gside[0], lside[0], gside[5]))
    if addr & 3:        # Thumb code / data at a table entry: these are no ARM words
        d["field"], d["field_at"], d["argstk"], d["argstk_at"], d["argflt"], d["argflt_at"] = 0, [], {}, [], {}, []
    d["uninit"] = uninit
    d["brneg"], d["brneg_at"] = branches(gcode, code, gp, mp, relocs)
    d["twin"] = twin_warnings(dg[1], dm[1], gcode, code)     # g6t1037: warnings only (verdict never reads them)
    # g6t898: a 'mov rX, #K' the draft has and the game lacks is no wrong constant when the game's bit ops use the mask K itself
    d["consts"] -= maskmovs(gcode, dg[0], dm[0])
    vk = vmov_keys(gcode, code, dg[0], dm[0])
    rk = recip_keys(gcode, code, dg[0], dm[0]) - vk
    fk = (fcmp_keys(gcode, code, dg[0], dm[0]) - vk - rk) if FCMP_INT else set()
    d["consts"] -= len(vk) + len(rk) + len(fk)
    ak = addend_keys(gcode, code, dg[0], dm[0]) - vk - rk - fk
    if ak and d["consts"] >= len(ak):
        d["consts"] -= len(ak)
    vk = vk | rk | fk | ak
    # g6t976: the residual sets themselves (not only their sizes): two drafts with the same residual on a kind are the same
    # distance from the game there (verdict's shared-residual rule), a different wrong constant of the same count is not
    d["consts_x"] = repr(sorted((dg[0] ^ dm[0]) - vk, key=repr))
    d["vf_extra"] = sorted(k for t, k in (dm[0] - dg[0]) - vk if t == "vf")       # float constants the game does not have
    d["farity_x"] = repr([abs(x - y) for x, y in zip(dg[5], dm[5])]) if len(dg[5]) == len(dm[5]) else None
    # g6t1072: the store residual itself (game-only and draft-only (kind, offset, width) stores): two drafts whose compiled
    # stores miss / add exactly the same stores are the same distance from the game there, however the source spells them
    gw, mw = _wstores(dg[1]), _wstores(dm[1])
    d["stores_x"] = _stores_x(dg[1], dm[1])
    d["words"] = _word_dist(dg, dm)
    # g6t1094: size + work (calls and stores) of both sides for kind 'short' (an incomplete draft)
    d["gwords"], d["mwords"] = len(gcode) // 4, len(code) // 4
    d["gwork"], d["mwork"] = len(gl) + sum(gw.values()), len(ml) + sum(mw.values())
    d["psym"], d["psym_x"], d["pnum"] = pool_syms(image, addr, gcode, code, relocs)
    gj, mj = jt_game(image, addr, gcode), jt_ours(code, relocs)
    ga = _arm_prints(gcode, {o: (k[2] if k[0] == "i" else k[1]) for o, k in gl0}, gj, gp)
    ma = _arm_prints(code, {o: (a if a is not None else nm) for o, nm, a in ml0}, mj, mp)
    d["cases"] = case_swaps(ga, ma)
    d["case_d"], d["case_p"] = case_dist(ga, ma)
    d["short"] = short_kind(d["gwords"], d["mwords"], d["gwork"], d["mwork"])
    d["at"] = call_detail(dg, dm, gks)
    d["fp"] = fp
    gk, mk = collections.Counter(_r0k(gcode)), collections.Counter(_r0k(code))
    d["r0d"] = sum(((gk - mk) + (mk - gk)).values())         # g6t890: r0 constant (cond, value) pairs off the game's
    d["g_r0v"] = sorted({v for _, v in gk})
    d["nops"] = len(nops)
    d["linl"] = len(subst)
    d["fconv"] = fconv(gcode, code)
    d["ptrcut"] = max(0, ptrcut(code) - ptrcut(gcode))
    d["oscale"] = oscale(gcode, code)       # g6t1095: wrong pointer scaling (meaning-wrong kind, census + rule D)
    d["cwrong"], d["owrong"] = cwrong(gcode, code, relocs if isinstance(relocs, dict) else set(relocs), gpools=gp, mpools=mp)
    import regfix           # g6t1026: a filler parameter on an argument register the game reads (arguments one register off)
    # g6t1178: read from the source text; the compiled draft that uses exactly the argument registers the game uses has no
    # argument one register off (66 matched functions counted: a parameter written over, or read only by a removed call)
    # g6t1482: an exception here is a missing result (check() reports it), not 'no argument shifted'
    d["argshift"] = regfix.argshift(where, text) if gside[3] != mside[3] else 0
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
        ge, me = _case_edges(gcode, code, {o: (k[2] if k[0] == "i" else k[1]) for o, k in gl0},
                             {o: (a if a is not None else nm) for o, nm, a in ml0}, jt_game(image, addr, gcode), jt_ours(code, relocs), gc, mc)
        v = same_call_paths(gks, mks, ge, me, bool(gc), bool(mc))
        if v:
            nrows, samepath = 0, v == "multi"
    gmap, mmap = {o: (k[2] if k[0] == "i" else k[1]) for o, k in gl0}, {o: (a if a is not None else nm) for o, nm, a in ml0}
    if not samepath and (not rows or all(c == "count" for c, *_ in rows)) and (nrows or _nind(gcode, greps) != _nind(code, mreps)) \
            and gks is not None and mks is not None and set(gks) == set(mks) and same_call_tree(gcode, code, gmap, mmap, jt_game(image, addr, gcode), jt_ours(code, relocs)):
        nrows, samepath = 0, True       # g6t1160: another number of (indirect) call sites, the same calls on every path
    if samepath and len(gks) != len(mks) and len(dg[2]) == len(gks) and len(dm[2]) == len(mks):
        d["arity"], d["immarg"] = path_args(dg, dm, gks, mks)       # not measured by dist(): the lists differ in length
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
        out["immarg"] = ["#%d %s %s const (game loads it)%s" % (i, callee(i), ",".join(_reg(r) for r in sorted(_imdist(x, y) - _kother(x, y), key=repr)), ar(i))
                         if _imdist(x, y) - _kother(x, y) else "#%d %s %s game passes another constant%s" % (i, callee(i), ",".join(_reg(r) for r in sorted(_kother(x, y))), ar(i))
                         for i, (x, y) in enumerate(zip(gi, mi)) if _imdist(x, y)]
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
    for k, what in (("psym", "wrong pool symbol"), ("cases", "switch cases routed to another case's code")):
        if dn.get(k, 0) > do.get(k, 0):     # g6t1152: certain against the game's own words, so no other gain excuses it
            return "%s: %s %d > %d%s" % (k, what, dn[k], do.get(k, 0), " (%s)" % dn["psym_x"] if k == "psym" else "")
    # g6t1178: certain against the game's words, so nothing excuses them: a parameter list one register off, a branch on another
    # condition, an argument whose value comes from another place (per callee both drafts call as often as the game does)
    if dn.get("argshift", 0) > do.get("argshift", 0):
        return "argshift %d > %d (arguments one register off)" % (dn["argshift"], do.get("argshift", 0))
    # g6t1188: only against a kept draft that reads none: the drafters name one lost register once or once per use
    if dn.get("uninit") and do.get("uninit") == []:
        return "uninit: reads %s before it is set" % ", ".join(dn["uninit"][:3])
    if dn.get("brneg", 0) > do.get("brneg", 0):
        return "brneg %d > %d (%s)" % (dn["brneg"], do.get("brneg", 0), "; ".join(dn.get("brneg_at", ())[:3]))
    # argstk (g6t1211): a stack argument the callee's header does not name; argflt (g6t8223): a float argument
    for kind in ("argsrc", "argstk", "argflt"):
        so, sn = do.get(kind), dn.get(kind)
        if so is not None and sn is not None:
            ks = [k for k in sn if k in so]
            a, b = sum(so[k] for k in ks), sum(sn[k] for k in ks)
            if b > a:
                return "%s %d > %d [%s]" % (kind, b, a, "; ".join([x for x in dn.get(kind + "_at", ()) if x not in do.get(kind + "_at", ())][:3]))
    # g6t1207: a place in an argument's object (or behind a pointer in it), measured from the incoming argument, that only one side
    # reads or writes; 0 of 400 behaviour-equal drafts have one
    if dn.get("field", 0) > do.get("field", 0):
        return "field %d > %d (%s)" % (dn["field"], do.get("field", 0), "; ".join([x for x in dn.get("field_at", ()) if x not in do.get("field_at", ())][:3]))
    rr = rerouted(do, dn)
    if rr:
        return "cases: %d switch cases run another case's code (case distance %d > %d)" % (rr, dn["case_d"], do.get("case_d", 0))
    if dn.get("ptrcut", 0) > do.get("ptrcut", 0):
        return "ptrcut %d > %d (a pointer cut to 8 or 16 bits)" % (dn["ptrcut"], do.get("ptrcut", 0))
    if dn.get("narrowcmp", 0) > do.get("narrowcmp", 0):
        return "narrowcmp %d > %d" % (dn["narrowcmp"], do.get("narrowcmp", 0))      # a dead compare of a narrow local
    return None


def named_address(name):
    """g6t8223: the function's OWN name when that is an address name (sub_<module>_XXXXXXXX, plain or as the whole of a mangled
    _Z<length> name), else None: an address in a longer name, in a template argument or in an argument's type is not the function's"""
    m = re.match(r"_Z(\d+)", name)
    own = name[m.end():m.end() + int(m.group(1))] if m else name
    return own if re.fullmatch(r"(?:sub|f)_(?:[A-Za-z]\w*?_)?[0-9A-Fa-f]{8}", own) else None


def in_tables(image, name):
    """g6t8223: whether the project's tables give NAME its address (symbols, stubs, marks, exports: match.symbol_address)"""
    import match
    prog = image.name.removesuffix(".cro")
    return ((prog, name) in (match._symbols or {}) or (None, name) in (match._symbols or {}) or name in match._marks
            or name in (match._exports or {}) or (image.name, name) in match.rev2_stubs(image))


def own_name(image, name):
    """the address of a weak function of the draft is its own: not one inside a longer name, a template argument or a type"""
    return named_address(name) is not None or not re.search(r"(?:sub|data|f|t)_(?:[A-Za-z]\w*?_)?[0-9A-Fa-f]{8}", name) or in_tables(image, name)


def symbol_at(image, key):
    """g6t8204: (address the call KEY reaches in IMAGE's terms, True when that is outside the image's own code: code.bin seen
    from a module); (None, False) when the symbol has no address. KEY: ("a", address) or ("i", symbol name)"""
    import match
    if key[0] == "a":
        return key[1], False
    at = match.symbol_address(key[1], image)
    if at is None:
        return None, False
    own = named_address(key[1])
    out = at[0] is None and image.name != "code.bin"
    if out and own and re.fullmatch(r"(?:sub|f)_%s_[0-9A-Fa-f]{8}" % re.escape(image.name.removesuffix(".cro")), own):
        out = False         # g6t8223: the module's own function, its address read off the name (a header template, DllField:0x000E12EC)
    return (("code", at[1] & ~1) if out else at[1] & ~1), out


def outside_calls(image, gl, ml):
    """g6t8204: ({game call offset: tag}, {draft call offset: tag}) of the calls that leave the module. The game calls an import
    stub, the draft names the target (or the stub): all three get the target's tag, so that what they return is one source.
    A function of the module itself gets none."""
    gext, stubs = {}, {}
    for o, k in gl:
        if k[0] == "i":
            at, out = symbol_at(image, k)
            gext[o] = stubs[k[2]] = "ext:%08X" % at[1] if out else "ext:" + k[1]
    mext = {}
    for o, n, a in ml:
        if a in stubs:
            mext[o] = stubs[a]
            continue
        at, out = symbol_at(image, ("i", n))
        tag = "ext:%08X" % at[1] if out else "ext:" + n
        if tag in stubs.values():
            mext[o] = tag
    return gext, mext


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
    return [k for k in ("farity", "width", "fconv", "cwrong", "owrong", "oscale", "ptrcut", "narrowcmp", "dropped", "argshift", "short", "psym", "pnum", "cases") if d.get(k, 0)]


def newkinds(d):
    """g6t1211: the kinds a new draft is refused for but which do not make a kept draft 'wrong' (rule D reads wrongkinds only):
    places in the argument's object, stack arguments of a callee without a full header"""
    return [k for k, n in (("field", d.get("field", 0)), ("argstk", sum((d.get("argstk") or {}).values()))) if n]


def wrong_check(jobs):
    """[{id, where, text}] -> [{id, wrong: [kinds], d}] or {id, err}"""
    out = []
    for j in jobs:
        with tempfile.TemporaryDirectory(dir=ramdir.tmp()) as td:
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
            out.append({"id": j["id"], "wrong": wrongkinds(f[0]), "soft": newkinds(f[0]), "soft_at": list(f[0].get("field_at", ()))[:4] + list(f[0].get("argstk_at", ()))[:4], "d": {k: f[0].get(k, 0) for k in ("farity", "width", "stores", "calls", "fconv", "cwrong", "owrong", "oscale", "ptrcut", "narrowcmp", "dropped", "argshift", "short", "psym", "psym_x", "pnum", "cases", "gwords", "mwords", "gwork", "mwork")}})
    return out


def _spawn(mode, jf, of, v):
    """one check child of this file on one game; its stderr goes next to the answer (see _answer)"""
    import subprocess
    with open(str(of) + ".err", "wb") as ef:
        return subprocess.Popen(["nice", "-n", "19", sys.executable, "-I", str(Path(__file__).resolve()), mode, str(jf), str(of)],
                                env=dict(os.environ, MATCH_VERSION=v), stdout=subprocess.DEVNULL, stderr=ef, cwd=str(HERE.parent.parent))


def _answer(pr, of, ids):
    """g6t1482: wait for a check child -> ({id: row}, "") or (None, what is missing): only an ended child (exit code 0) with one
    readable row for every id has a result"""
    rc = pr.wait()
    try:
        got, bad = {r["id"]: r for r in json.loads(Path(of).read_text())}, ""
    except FileNotFoundError:
        got, bad = None, "no answer file"
    except (OSError, ValueError, TypeError, KeyError) as e:
        got, bad = None, "answer file not readable (%s)" % type(e).__name__
    if got is not None and set(got) != set(ids):
        bad = "answer lacks %d of %d rows" % (len(set(ids) - set(got)), len(ids))
    if not rc and not bad:
        return got, ""
    what = ["child killed by signal %d" % -rc if rc < 0 else "child exit code %d" % rc] if rc else []
    what += [bad] if bad else []
    try:
        what += [ln[:160] for ln in Path(str(of) + ".err").read_text(errors="replace").strip().split("\n")[-1:] if ln]
        st = os.statvfs(Path(of).parent)
        if st.f_bavail * st.f_frsize < 1 << 20:
            what.append("temp folder full: %d KB free" % (st.f_bavail * st.f_frsize >> 10))
    except OSError:
        pass
    return None, "; ".join(what)


def not_judged(why):
    """is this verdict (a reason, or bestof's list of them) a missing result?"""
    return str(why[0] if isinstance(why, (list, tuple)) and why else why or "").startswith(NOT_JUDGED)


def wrong_new(where, text):
    """_wrong_new; a temp folder or child that cannot be made is a missing result as well (WRONG_MISSING says why)"""
    WRONG_MISSING[0] = ""
    try:
        return _wrong_new(where, text)
    except OSError as e:
        WRONG_MISSING[0] = "%s: %s" % (type(e).__name__, e)
        return None


def _wrong_new(where, text):
    """bestof.offer: the meaning-wrong kinds of TEXT on both games (union), [] = passes, None = could not be measured"""
    import subprocess
    with tempfile.TemporaryDirectory(dir=ramdir.tmp(), prefix="gmw-") as td:
        jf = Path(td) / "j.json"
        jf.write_text(json.dumps([{"id": 0, "where": where, "text": text}]))
        procs = [(v, _spawn("wrong", jf, Path(td) / (v + ".json"), v)) for v in ("as-rev2", "or-rev2")]
        kinds = set()
        for v, (got, bad) in [(v, _answer(pr, Path(td) / (v + ".json"), [0])) for v, pr in procs]:
            r = got[0] if got else {"err": bad}
            if "err" in r:
                if r["err"] not in ("thumb", "compile"):
                    WRONG_MISSING[0] = "%s: %s" % (v, r["err"])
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


_DECL = re.compile(r"^\s*extern\b([^;{}()]*?)\b(\w+)\s*\(([^;{}]*)\)\s*;", re.M)


def decl_words(text):
    """g6t1160: {callee: argument words its declaration in the draft's own TEXT passes}; variadic, unprototyped or
    twice-declared callees are left out"""
    out = {}
    for ret, name, params in _DECL.findall(_strip_comments(text)):
        n = None if "..." in params or not params.strip() else proto_words(re.sub(r'"C(?:\+\+)?"', "", ret).strip(), params.strip())
        out[name] = n if name not in out or out[name] == n else None
    return {k: v for k, v in out.items() if v is not None}


# g6t1178: off. With it on, a review's test harness still showed 54 wrong-argument edits the guard before
# g6t1160 refused and this one accepts (15 of them unrelated to the rule); turn it on only when that list is explained
AGREED_DECL = False


def agreed_words(old, new):
    """g6t1178: {callee: argument words} both drafts declare alike (decl_words). Replaces g6t1160's shared_protos, which raised
    both arity distances to the larger one and so let a dropped or a wrong argument pass: features() cuts both sides to these
    words instead (0x003EE5A8: r3 of an inlined copy read as the 4th argument of a 3-argument call) and counts what is left."""
    a, b = decl_words(old), decl_words(new)
    return {k: n for k, n in a.items() if b.get(k) == n}


def _judge(do, dn, j):
    """verdict() of one pair of distance dicts for job J, with the accepts that override it: None or the reason"""
    reasons = j.get("reasons", "")
    why = verdict(do, dn, kinds_of(reasons), j.get("slack", 0))
    if why and (nop_only(do, dn, reasons) or inlined_only(do, dn, reasons) or same_linked(do, dn, reasons) or return_game(do, dn, reasons)):
        why = None
    if TEXT_CHECKS and not why:
        why = text_verdict(do, dn)    # g6t1027: the same linked code with a dropped argument is still a dropped argument
    return why


def _judge_both(do, dn, j):
    """g6t1528: _judge() as today; an accept (also accept_fresh's equal distance) must hold with strd counted as words too.
    Refuses only more than today's count: a refusal of it stands."""
    why = _judge(do, dn, j)
    if (do.get("words") or dn.get("words")) and (not why or "no refused kind nearer" in why):
        w2 = _judge(dict(do, **do.get("words", {})), dict(dn, **dn.get("words", {})), j)
        if w2 and (not why or "no refused kind nearer" not in w2):
            why = w2 + " (strd as words)"
    return why


# g6t3468: kinds at 0 in all of 294 sampled matched functions (consts, dropped and pnum are not: 7, 13 and 3 of them)
ALONE = tuple(k for k in KINDS if k != "consts") + ("oscale", "ptrcut", "narrowcmp", "short", "psym", "cases", "brneg", "uninit", "field", "argsrc", "argstk", "argflt")


def alone(d):
    """g6t3468: the verdict on a draft whose kept draft does not compile (nor after the mechanical repairs): there is nothing to be nearer
    than, so any difference of ALONE to the game refuses it. It used to pass with every call right, whatever it stored or passed"""
    n = {k: sum(v.values()) if isinstance(v, dict) else len(v) if isinstance(v, (list, tuple)) else v for k, v in ((k, d.get(k) or 0) for k in ALONE)}
    bad = ["%s %d%s" % (k, n[k], _at(d, k) if k in KINDS else "") for k in ALONE if n[k]]
    return "%s %s" % (", ".join(bad[:4]), OLD_COMPILE) if bad else None


def check(jobs):
    out = []
    for j in jobs:
        with tempfile.TemporaryDirectory(dir=ramdir.tmp()) as td:
            try:
                decl = agreed_words(j["old"], j["new"]) if AGREED_DECL else None
                fo = features(j["where"], j["old"], td, repair=True, decl=decl)
                fn = features(j["where"], j["new"], td, decl=decl)
            except BaseException as e:      # noqa
                out.append({"id": j["id"], "err": "%s: %s" % (type(e).__name__, str(e)[:80])})
                continue
        if fo == "compile" and not isinstance(fn, str):     # the old draft no longer compiles against the headers (g6t516)
            if TEXT_CHECKS:
                _text_facts(fn[0], j["new"])
            out.append({"id": j["id"], "old": None, "new": fn[0], "n": [0, fn[1], fn[2]], "why": alone(fn[0])})
            continue
        if isinstance(fo, str) or isinstance(fn, str):
            out.append({"id": j["id"], "err": fo if isinstance(fo, str) else fn})
            continue
        if TEXT_CHECKS:
            _text_facts(fo[0], j["old"])
            _text_facts(fn[0], j["new"])
        why = _judge_both(fo[0], fn[0], j)
        out.append({"id": j["id"], "old": fo[0], "new": fn[0], "n": [fo[1], fn[1], fo[2]], "why": why})
    return out


LOG_LIMIT = 20_000_000


def only_changed(rec):
    """a check record for the log: the features in which the two drafts differ, as [old, new] (g6t1462: 3.5 KB -> 1 KB a record)"""
    o, n = rec.get("old"), rec.get("new")
    if not isinstance(o, dict) or not isinstance(n, dict):
        return rec
    out = {k: v for k, v in rec.items() if k not in ("old", "new")}
    out["changed"] = {k: [o.get(k), n.get(k)] for k in sorted({*o, *n}) if o.get(k) != n.get(k)}
    return out


def log_verdict(rec):
    """one line in cache/sweep/gamemeaning.log, read by people only; at LOG_LIMIT it becomes gamemeaning.log.1 (it was 163 MB)"""
    import fcntl
    p = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "cache" / "sweep" / "gamemeaning.log"
    with open(p, "a") as f:
        f.write(json.dumps(rec) + "\n")
        f.flush()
        if f.tell() > LOG_LIMIT:
            fcntl.flock(f, fcntl.LOCK_EX)
            if os.path.exists(p) and os.path.samestat(os.fstat(f.fileno()), os.stat(p)):       # nobody else did it meanwhile
                os.replace(p, str(p) + ".1")


def accept(where, old, new, reasons, tag="gm", slack=0):
    """_accept; a temp folder, job file or child that cannot be made is NOT JUDGED (g6t1482), like a child without an answer"""
    try:
        return _accept(where, old, new, reasons, tag, slack)
    except OSError as e:
        return "%s%s: %s" % (NOT_JUDGED, type(e).__name__, e)


def _accept(where, old, new, reasons, tag="gm", slack=0):
    """bestof.guard fallback: None when the new draft is game-nearer on both games (see the module doc), else why not"""
    import subprocess
    with tempfile.TemporaryDirectory(dir=ramdir.tmp(), prefix=tag + "-") as td:
        jf = Path(td) / "j.json"
        jf.write_text(json.dumps([{"id": 0, "where": where, "old": old, "new": new, "reasons": reasons, "slack": slack}]))
        procs = []
        for v in ("as-rev2", "or-rev2"):
            procs.append((v, _spawn("check", jf, Path(td) / (v + ".json"), v)))
        why, rec = None, {}
        for v, (got, bad) in [(v, _answer(pr, Path(td) / (v + ".json"), [0])) for v, pr in procs]:      # both children end first
            if got is None:
                return "%sgamecheck %s: %s" % (NOT_JUDGED, v, bad)
            r = rec[v] = got[0]
            if "err" in r:
                return "%sgamecheck %s: %s" % ("" if r["err"] == "thumb" else NOT_JUDGED, v, NEW_COMPILE if r["err"] == "compile" else r["err"])
            if r["why"]:
                why = why or "gamecheck %s: %s" % (v, r["why"])
        try:
            log_verdict({"where": where, "reasons": reasons[:200], "ok": why is None, "why": why, "res": {v: only_changed(r) for v, r in rec.items()}})
            tw = {v: r["new"].get("twin") for v, r in rec.items() if r.get("new") and r["new"].get("twin")}
            if tw:
                # g6t1037 (codex1 #7/#10): twin-field / stride WARNINGS of the offered draft (never a refusal): a wrong
                # sibling member or element stride can tie on score; review list for the family owner
                with open(Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "cache" / "sweep" / "twin_warn.tsv", "a") as f:
                    f.write("%s\t%s\t%s\n" % (where, "ok" if why is None else "refused", json.dumps(tw)))
        except OSError:
            pass
        return why


OLD_COMPILE = "against the game (the kept draft does not compile: repair it first)"
NEW_COMPILE = "the new draft does not compile in the check"


def accept_fresh(where, old, new, slack=0):
    """g6t758: a FRESH-origin offer (re-derived from the binary, so no source comparison with the kept draft) must still not be
    FARTHER from the game than the kept draft on any feature (the same verdict thresholds as accept(); an equal distance passes,
    since a re-derived draft owes the kept one nothing but not losing game meaning). None = ok, else the reason.
    g6t1482: a check without a result passed here; it is NOT JUDGED now. g6t3468: a kept draft that no longer compiles held the new
    one to nothing; now the game does (alone())."""
    why = accept(where, old, new, "", tag="gmf", slack=slack)
    if why is None or not_judged(why):
        return why
    return None if "no refused kind nearer" in why else why


def fresh_batch(jobs, shards=8):
    """g6t758: accept_fresh for many [{where, old, new}] at once (shards x 2 games in parallel, nice 19): -> [None | reason] in order;
    a reason that starts with NOT_JUDGED is a missing result (g6t1482), no verdict: the caller must not act on it"""
    import subprocess
    jobs = [dict(j, id=i, reasons="", slack=j.get("slack", 0)) for i, j in enumerate(jobs)]
    res = [None] * len(jobs)
    if not jobs:
        return res
    shards = max(1, min(shards, len(jobs)))
    with tempfile.TemporaryDirectory(dir=ramdir.tmp(), prefix="gmb-") as td:
        procs = []
        for s in range(shards):
            (Path(td) / ("j%d.json" % s)).write_text(json.dumps(jobs[s::shards]))
            for v in ("as-rev2", "or-rev2"):
                procs.append((s, v, _spawn("check", Path(td) / ("j%d.json" % s), Path(td) / ("o%d.%s.json" % (s, v)), v)))
        for s, v, pr in procs:
            ids = [j["id"] for j in jobs[s::shards]]
            got, bad = _answer(pr, Path(td) / ("o%d.%s.json" % (s, v)), ids)
            for o in got.values() if got is not None else [{"id": i, "err": bad} for i in ids]:
                w = o.get("why")
                if o.get("err") and o["err"] != "thumb":
                    res[o["id"]] = "%sgamecheck %s: %s" % (NOT_JUDGED, v, NEW_COMPILE if o["err"] == "compile" else o["err"])
                if w and "no refused kind" not in w and not res[o["id"]]:
                    res[o["id"]] = "gamecheck %s: %s" % (v, w)
    return res


def main():
    if len(sys.argv) == 4 and sys.argv[1] == "check":
        jobs = json.load(open(sys.argv[2]))
        with open(sys.argv[3], "w") as f:       # closed here: a full folder is an exit code, not a warning at exit
            json.dump(check(jobs), f)
        return
    if len(sys.argv) == 4 and sys.argv[1] == "wrong":
        jobs = json.load(open(sys.argv[2]))
        with open(sys.argv[3], "w") as f:
            json.dump(wrong_check(jobs), f)
        return
    print(__doc__)


if __name__ == "__main__":
    main()
