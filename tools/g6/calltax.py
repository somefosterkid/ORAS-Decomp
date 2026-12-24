"""why a far draft calls the wrong function (g6t306): one class per differing call site.

  python3 -I tools/g6/calltax.py [--tax FILE] [--all | --every] [--limit N] [--out $G6_ROOT/farm/calltax.tsv]
                                 [--fix [--dir $G6_ROOT/farm/callfix] [--offer]]

Input: vfartax.py's TSV (default farm/vfartax.tsv): rows with cause calls / sub target (--all: every row whose
buckets have CALL). The best draft's object (shared object cache) is judged once (difftax.pair); every finding
about a branch is one call site. Classes, first that applies:
  unresolved:stub      our symbol has no address; the game's target is a rev2 stub entry (config/<v>/stubs.csv)
  unresolved:addrname  our symbol has no address but the name carries one
  unresolved           our symbol has no address
  import:same          the game calls the import stub of a symbol with our function's name (other mangling)
  import:other         the game calls the import stub of another symbol
  order                the game's target is called elsewhere in ours and ours elsewhere in the game (calls reordered)
  thunk                one target is a b (or this-adjust + b) to the other (veneer / non-virtual thunk)
  dup                  both targets have the same size and bytes (identical functions: alias)
  overload             the game's target has a name with our function's base name (other parameters / class)
  sameclass            the game's target is another method of the same class
  midfn                the game's target is no function start (a mid-function entry)
  addrname:other       our name carries an address and the game's target has another
  other                a different function
  shape                bl vs b (tail call) or call vs other instruction: not a target question
TSV: where class ours ouraddr game gameaddr gamename origin path.
"""
import argparse
import collections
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
GOES = re.compile(r"branch to (\S+) = ([0-9A-F]{8}), the game's goes to ([0-9A-F]{8})")
STUB = re.compile(r"branch to (\S+), the game's goes to the (?:stub of|import) (\S+)")
OPEN = re.compile(r"branch to (\S+): the game's goes to ([0-9A-F]{8})")
ADDRNAME = re.compile(r"(?:sub|data|f|t)_(?:[A-Za-z]\w*?_)?([0-9A-Fa-f]{8})")
_rev = {}


def revnames(image):
    """{main address: [names]} of the symbol files for this image's program"""
    key = image.name
    if key not in _rev:
        import match
        prog = image.name[:-4] if image.name.endswith(".cro") else image.name
        out = collections.defaultdict(list)
        for (mod, name), at in match.read_symbols().items():
            if mod == prog or (mod is None and image.name == "code.bin"):
                out[at & ~1].append(name)
        _rev[key] = out
    return _rev[key]


def pool_words(code):
    """g6t945: byte offsets of CODE's literal-pool words: what an ARM ldr / ldrh-class / vldr [pc, #k] reads"""
    out = set()
    for i in range(len(code) // 4):
        w = int.from_bytes(code[i * 4:i * 4 + 4], "little")
        if (w >> 28) == 15:
            continue
        if (w & 0x0F3F0000) == 0x051F0000 and (w >> 20) & 1:           # ldr / ldrb rD, [pc, #k]
            k = w & 0xFFF
        elif (w & 0x0F3F0E00) == 0x0D1F0A00:                            # vldr sD / dD, [pc, #k]
            k = (w & 0xFF) * 4
        else:
            continue
        t = i * 4 + 8 + (k if (w >> 23) & 1 else -k)
        if 0 <= t <= len(code) - 4:
            out.add(t)
            if (w & 0x0F3F0F00) == 0x0D1F0B00:                          # a double: two words
                out.add(t + 4)
    return out


def data_words(code):
    """g6t1160: pool_words plus the data the code addresses with 'add rD, pc, #k' (an inline string or table laid out after
    the return: 0x003E98F8's text word reads as 'bllt'): from the address to the next word the code branches to or loads,
    only where the word before it ends the flow (or is data itself)"""
    pool = pool_words(code)
    words = [int.from_bytes(code[i * 4:i * 4 + 4], "little") for i in range(len(code) // 4)]
    adr = {i * 4 + 8 + _rimm(w) for i, w in enumerate(words) if (w & 0x0FFF0000) == 0x028F0000 and (w >> 28) != 15 and ((w >> 12) & 0xF) != 15}
    adr = {t for t in adr if not t & 3 and t < len(words) * 4 and t not in pool}
    if not adr:
        return pool
    tg = set()
    for i, w in enumerate(words):
        if (w & 0x0E000000) == 0x0A000000 and i * 4 not in pool:
            im = w & 0xFFFFFF
            tg.add((i + 2 + (im - 0x1000000 if im & 0x800000 else im)) * 4)
    out = set(pool)
    for t in sorted(adr):
        if t < 4 or not (t - 4 in out or _is_return(words[t // 4 - 1])):
            continue
        while t < len(words) * 4 and t not in pool and t not in tg:
            out.add(t)
            t += 4
    return out


def game_calls(image, code, addr, tails=False):
    """[(offset, key)] of the game's ARM bl / blx in order; key ("i", name) for a module's import stub with a known
    symbol, else ("a", target). TAILS (g6t909): also a b (any condition but 0xF) leaving the function = a tail call (the
    meaning guard: our bl followed by the epilogue is the same call)"""
    import match
    import importmap
    out = []
    pool = data_words(code)
    for off in range(0, len(code) & ~3, 4):
        w = int.from_bytes(code[off:off + 4], "little")
        if off in pool:
            continue        # g6t945: a literal-pool word (the float 1/255 = 0x3B808081 reads as 'bllo') is no call
        tail = tails and (w & 0x0F000000) == 0x0A000000 and (w >> 28) != 0xF and \
            not addr <= (match.branch_target(w, addr + off) & ~1) < addr + len(code)
        if (w & 0x0F000000) == 0x0B000000 or (w >> 25) == 0x7D or tail:
            t = match.branch_target(w, addr + off) & ~1
            key = ("a", t)
            if image.name != "code.bin" and image.in_code(t) and image.word(t) == 0xE51FF004:
                hit = importmap.resolve(image, t)
                if hit is not None:
                    key = ("i", hit[3], t)
            out.append((off, key))
    if tails and fallthrough(code):
        out.append((len(code) - 4, ("a", addr + len(code))))
    return out


def _writes(w, r):
    """does ARM word W (conservatively) write register R"""
    cls = (w >> 25) & 7
    if (w & 0x0F000000) == 0x0B000000 or (w >> 25) == 0x7D or (w & 0x0FFFFFF0) == 0x012FFF30:
        return r in (0, 1, 2, 3, 12, 14)
    if cls in (0, 1):
        if cls == 0 and (w & 0xF0) == 0x90:
            return ((w >> 16) & 0xF) == r or ((w >> 12) & 0xF) == r        # mul / mla / long multiply
        op = (w >> 21) & 0xF
        if 8 <= op <= 11 and (w >> 20) & 1:
            return False        # tst / teq / cmp / cmn
        return ((w >> 12) & 0xF) == r or (cls == 0 and (w & 0x90) == 0x90 and (w >> 20) & 1 and ((w >> 12) & 0xF) == r)
    if cls in (2, 3):
        return ((w >> 20) & 1 and ((w >> 12) & 0xF) == r) or (((w >> 21) & 1 or not (w >> 24) & 1) and ((w >> 16) & 0xF) == r)
    if cls == 4:
        return ((w >> 20) & 1 and (w >> r) & 1) or ((w >> 21) & 1 and ((w >> 16) & 0xF) == r)
    return cls in (6, 7) and (w >> 20) & 1 and ((w >> 12) & 0xF) == r and ((w >> 24) & 0xF) == 0xE      # mrc


def _rimm(w):
    rot = ((w >> 8) & 0xF) * 2
    v = w & 0xFF
    return ((v >> rot) | (v << (32 - rot))) & 0xFFFFFFFF if rot else v


def konst(words):
    """g6t1160: per word index, {register: constant} it holds on every path to that word (forward along the control flow,
    a join keeps what all predecessors agree on). armcc keeps a small constant in a register across a loop ('mov r5, #2'
    before it, 'cmp r4, r5' in it; 'movne r9, #0' above 'beq exit', then 'moveq r0, r9'; 'movgt r3, #0x18' above 'ble exit',
    then 'add ip, r3, ...'): the same value as the immediate the other side spells. A predicated mov counts on the edges
    where its condition is known to hold (the conditional branch right after it, flags unchanged)."""
    return [{r: v[1] for r, v in (st or {}).items() if v[0] == "c"} for st in kflow(words)]


def kflow(words):
    """g6t1160: konst's states: {register: ("c", K) | ("p", cond, K)} or None (not reached by a branch or fall-through)"""
    n = len(words)
    inn = [None] * n
    if not n:
        return inn
    inn[0] = {}
    work = [0]
    while work:
        i = work.pop()
        for t, st in kedges(words, i, kstep(words[i], inn[i])):
            if not 0 <= t < n:
                continue
            if inn[t] is None:
                inn[t] = st
                work.append(t)
            else:
                m = {r: v for r, v in inn[t].items() if st.get(r) == v}
                if m != inn[t]:
                    inn[t] = m
                    work.append(t)
    return inn


def kedges(words, i, st):
    """g6t1160: [(successor index, state)] of words[i]: a conditional branch settles the predicated movs of its condition"""
    w = words[i]
    cond = w >> 28
    if cond == 15 or (w & 0x0F000000) == 0x0B000000 or (w & 0x0FFFFFF0) == 0x012FFF30:
        return [(i + 1, st)]
    if (w & 0x0F000000) == 0x0A000000:
        imm = w & 0xFFFFFF
        t = i + 2 + (imm - 0x1000000 if imm & 0x800000 else imm)
        if cond == 14:
            return [(t, st)]
        return [(t, _ksettle(st, cond)), (i + 1, _ksettle(st, cond ^ 1))]
    end = (w & 0x0FFFFFF0) == 0x012FFF10 or ((w >> 25) & 7) == 4 and (w >> 20) & 1 and (w >> 15) & 1 or \
        ((w >> 25) & 7) in (2, 3) and (w >> 20) & 1 and ((w >> 12) & 0xF) == 15 and not (((w >> 25) & 7) == 3 and (w >> 4) & 1) or \
        ((w >> 25) & 7) in (0, 1) and ((w >> 12) & 0xF) == 15 and not 8 <= ((w >> 21) & 0xF) <= 11
    if end:
        return [] if cond == 14 else [(i + 1, _ksettle(st, cond ^ 1))]
    return [(i + 1, st)]


def _ksettle(st, cond):
    """the state where COND holds: its predicated movs are done, those of the opposite condition were not"""
    out = {}
    for r, v in st.items():
        if v[0] == "p" and v[1] == cond:
            out[r] = ("c", v[2])
        elif not (v[0] == "p" and v[1] == cond ^ 1):
            out[r] = v
    return out


def kdests(w):
    """g6t1160: the core registers ARM word W writes (a call: r0-r3, r12, lr), writeback included"""
    cls = (w >> 25) & 7
    if (w >> 28) == 15:
        return (0, 1, 2, 3, 12, 14) if cls == 5 else ()
    if (w & 0x0F000000) == 0x0B000000 or (w & 0x0FFFFFF0) == 0x012FFF30:
        return (0, 1, 2, 3, 12, 14)
    rd, rn = (w >> 12) & 0xF, (w >> 16) & 0xF
    if cls == 0 and (w & 0x90) == 0x90:
        if not (w >> 5) & 3:                                  # mul family (rd in 16-19, long forms both), swp / ldrex
            return (rn, rd)
        load = (w >> 20) & 1 or ((w >> 5) & 3) == 2           # ldrh / ldrsb / ldrsh, ldrd (a pair)
        out = (rd, rd + 1) if load and not (w >> 20) & 1 else (rd,) if load else ()
        return out + ((rn,) if not (w >> 24) & 1 or (w >> 21) & 1 else ())
    if cls in (0, 1):
        return () if 8 <= ((w >> 21) & 0xF) <= 11 and (w >> 20) & 1 else (rd,)
    if cls == 3 and (w >> 4) & 1:
        return (rd, rn)                                       # media: sxt / uxt / pkh / ssat / smul
    if cls in (2, 3):
        return ((rd,) if (w >> 20) & 1 else ()) + ((rn,) if not (w >> 24) & 1 or (w >> 21) & 1 else ())
    if cls == 4:
        return tuple(r for r in range(16) if (w >> r) & 1 and (w >> 20) & 1) + ((rn,) if (w >> 21) & 1 else ())
    if cls == 6:
        if (w & 0x0FE00000) == 0x0C400000:                    # vmov rT, rT2, dN (to core: bit 20)
            return (rd, rn) if (w >> 20) & 1 else ()
        return (rn,) if (w >> 21) & 1 else ()                 # vldm / vstm / vpush writeback
    if cls == 7 and (w >> 20) & 1 and (w >> 4) & 1:
        return (rd,)                                          # vmov rT, sN / mrc
    return ()


def _kflags(w):
    """does ARM word W change the condition flags"""
    cls = (w >> 25) & 7
    if (w >> 28) == 15:
        return cls == 5
    if (w & 0x0F000000) == 0x0B000000 or (w & 0x0FFFFFF0) == 0x012FFF30:
        return True
    return cls in (0, 1) and (w >> 20) & 1 and not (cls == 0 and (w & 0x90) == 0x90 and (w >> 5) & 3) or (w & 0x0FFF0FFF) == 0x0EF10A10


def kval(w, kc):
    """g6t1160: the constant a mov / mvn / add / sub / rsb / orr W computes when every operand is an immediate or a register
    of KC {register: constant} ('lsl r1, r5, #2' with r5 = 2 is 8, as the other side's 'mov r1, #8': 0x003E8808), else None"""
    cls, op, rn = (w >> 25) & 7, (w >> 21) & 0xF, (w >> 16) & 0xF
    if (w >> 28) == 15 or op not in (2, 3, 4, 12, 13, 15) or not (cls == 1 or cls == 0 and not w & 0x10 and not (w >> 5) & 3):
        return None
    if cls == 1:
        b = _rimm(w)
    elif (w & 0xF) in kc:
        b = kc[w & 0xF] << ((w >> 7) & 31)
    else:
        return None
    if op in (13, 15):
        return (b if op == 13 else ~b) & 0xFFFFFFFF
    if rn not in kc:
        return None
    a = kc[rn]
    return (a - b if op == 2 else b - a if op == 3 else a + b if op == 4 else a | b) & 0xFFFFFFFF


def kstep(w, st):
    """g6t1160: kflow's transfer function (a new dict)"""
    cond, rd = w >> 28, (w >> 12) & 0xF
    val = kval(w, {r: v[1] for r, v in st.items() if v[0] == "c"})
    out = dict(st)
    if _kflags(w):
        out = {r: v for r, v in out.items() if v[0] == "c"}
    for r in kdests(w):
        out.pop(r, None)
    if val is not None and rd != 15:
        if cond == 14 or st.get(rd) == ("c", val):
            out[rd] = ("c", val)
        elif not (w >> 20) & 1:
            out[rd] = ("p", cond, val)
    return out


def loop_reps(code):
    """g6t972: {offset: times} for the call words (bl / blx) inside a counted loop of ARM CODE: 'mov rX, #0' before the
    loop, one 'add rX, rX, #1' in it, 'cmp rX, #N' + a backward blt / blo / bne closing it, rX callee-saved, no branch
    leaving the body: each call in it runs N times. armcc unrolls 'for (i = 0; i < 6; i++) if (a[i]) f(p, i)' in the game
    (six bl) and keeps the loop in a draft (one bl): the same calls (DllField:0x0007F79C). Nested loops multiply."""
    n = len(code) // 4
    words = [int.from_bytes(code[i * 4:i * 4 + 4], "little") for i in range(n)]
    reps = {}
    kc = None
    for j, w in enumerate(words):
        cond = w >> 28
        if (w & 0x0F000000) != 0x0A000000 or cond not in (1, 3, 8, 0xB, 0xC) or j < 2:
            continue
        imm = w & 0xFFFFFF
        t = j + 2 + (imm - 0x1000000 if imm & 0x800000 else imm)
        if not 0 < t < j:
            continue
        c = words[j - 1]
        if (c & 0x0FF0F000) == 0x03500000 and cond in (1, 3, 0xB):
            rx, cnt = (c >> 16) & 0xF, _rimm(c)     # cmp rX, #N right before the branch
        elif (c & 0x0FF0FFF0) == 0x01500000:
            # g6t1160: cmp rX, rK (blt / blo / bne) or cmp rK, rX (bgt / bhi / bne) with rK holding N there (0x003E8808)
            kc = konst(words) if kc is None else kc
            a, b = (c >> 16) & 0xF, c & 0xF
            if cond in (1, 3, 0xB) and b in kc[j - 1] and a not in kc[j - 1]:
                rx, cnt = a, kc[j - 1][b]
            elif cond in (1, 8, 0xC) and a in kc[j - 1] and b not in kc[j - 1]:
                rx, cnt = b, kc[j - 1][a]
            else:
                continue
        else:
            continue
        if not 4 <= rx <= 11 or not 0 < cnt <= 64:
            continue
        body = range(t, j - 1)
        inc = [i for i in body if _writes(words[i], rx)]
        if len(inc) != 1 or words[inc[0]] != (0xE2800001 | (rx << 16) | (rx << 12)):
            continue
        ok = True
        for i in range(t, j - 1):
            v = words[i]
            if (v & 0x0F000000) == 0x0A000000 and (v >> 28) != 0xF:
                im = v & 0xFFFFFF
                tt = i + 2 + (im - 0x1000000 if im & 0x800000 else im)
                if not t <= tt <= j:
                    ok = False
            elif _is_return(v) or (v & 0x0FFFFFF0) == 0x012FFF10 or ((v >> 25) & 7) == 4 and (v >> 20) & 1 and (v >> 15) & 1:
                ok = False
        if not ok:
            continue
        init = at = None
        for i in range(t - 1, max(-1, t - 24), -1):
            if _writes(words[i], rx):
                init, at = words[i], i
                break
        if init is not None and init != (0xE3A00000 | (rx << 12)) and (init & 0xFFFFFFF0) == (0xE1A00000 | (rx << 12)):
            kc = konst(words) if kc is None else kc         # g6t1160: mov rX, rK with rK = 0
            if kc[at].get(init & 0xF) == 0:
                init = 0xE3A00000 | (rx << 12)
        if init != (0xE3A00000 | (rx << 12)):
            continue        # mov rX, #0
        for i in range(t, j - 1):
            v = words[i]
            if (v & 0x0F000000) == 0x0B000000 or (v >> 25) == 0x7D or (v & 0x0FFFFFF0) == 0x012FFF30:
                reps[i * 4] = reps.get(i * 4, 1) * cnt
    for off, k in join_reps(words).items():
        reps[off] = reps.get(off, 1) + k
    return reps


def join_reps(words):
    """g6t1047: {offset: extra paths} for a call that an unconditional 'b' jumps to (within 8 straight-line words) while
    the code before the target also falls into it: one bl run by two paths. armcc cross-jumps the identical tails
    'mov r0, r5; bl f; add sp..; pop' of two arms into one (0x0014BCD8: game 3 bl + 'b 0x14bd00', the draft's two arms
    4 bl: 'calls 4 > 0'). Counted on both sides, so an if/else join call stays equal to itself."""
    out = {}
    for _, k in join_paths(words):
        out[k * 4] = out.get(k * 4, 0) + 1
    return out


def join_paths(words):
    """g6t1047: [(index of the unconditional b, index of the call it reaches)] of join_reps"""
    n = len(words)
    out = []
    for j, w in enumerate(words):
        if (w >> 28) != 0xE or (w & 0x0F000000) != 0x0A000000:
            continue
        im = w & 0xFFFFFF
        t = j + 2 + (im - 0x1000000 if im & 0x800000 else im)
        if not 0 < t < n or t == j + 1 or _is_return(words[t - 1]) or (words[t - 1] & 0x0FFFFFF0) == 0x012FFF10:
            continue
        for k in range(t, min(n, t + 8)):
            v = words[k]
            if (v >> 28) == 0xE and ((v & 0x0F000000) == 0x0B000000 or (v & 0x0FFFFFF0) == 0x012FFF30) or (v >> 25) == 0x7D:
                out.append((j, k))
                break
            if (v & 0x0E000000) == 0x0A000000 or _is_return(v) or (v & 0x0FFFFFF0) == 0x012FFF10 or ((v >> 12) & 0xF) == 15 \
                    and ((v >> 26) & 3) in (0, 1):
                break
    return out


def expand(calls, reps):
    """the call list CALLS [(offset, ...)] with each call in a counted loop repeated (loop_reps)"""
    out = []
    for c in calls:
        out.extend([c] * reps.get(c[0], 1))
    return out


def _is_return(w):
    """bx lr / pop {.., pc} / ldm sp!, {.., pc} / an unconditional b, any of which ends the code before a padding NOP"""
    if (w >> 28) != 0xE:
        return False
    return w == 0xE12FFF1E or ((w & 0x0E108000) == 0x08108000) or (w & 0x0F000000) == 0x0A000000 \
        or (w & 0x0FFF0FFF) == 0x049DF004 and ((w >> 12) & 0xF) == 0xF


def fallthrough(code):
    """g6t961: the body ends in the linker's NOP (mov r0, r0) after a non-return: armlink removed the tail-call b into
    the function that follows (0x00391440, 0x00179058, 0x00488578: 'pop {.., lr}; mov r0, r0'). That is a tail call."""
    n = len(code) & ~3
    if n < 4 or int.from_bytes(code[n - 4:n], "little") != 0xE1A00000:
        return False
    if n == 4:
        return True     # g6t1468: the whole function is that NOP ('void f() { next(); }', 0x001E8388): 17 of our matched functions
    return not _is_return(int.from_bytes(code[n - 8:n - 4], "little"))


def return_nops(words):
    """g6t1491: the linker's NOPs with nothing but the epilogue between them and a return (add sp / vpop / pop, b to such a tail):
    a bl to an empty function as the last thing on a path (0x0044BB10: 'mov r0, r0; add sp, sp, #0x1c; pop {r4, r5, pc}')"""
    n = 0
    for i, w in enumerate(words):
        if (w & 0x0FFFFFFF) != 0x01A00000:
            continue
        j, hops = i + 1, 0
        while 0 <= j < len(words):
            x = words[j]
            if x == 0xE12FFF1E or (x & 0xFFFF8000) == 0xE8BD8000 or x == 0xE49DF004:
                n += 1
                break
            if (x & 0xFF000000) == 0xEA000000 and hops < 4:
                j, hops = j + 2 + ((x & 0xFFFFFF) ^ 0x800000) - 0x800000, hops + 1
            elif (x & 0xFFFFF000) == 0xE28DD000 or (x & 0xFFFF8000) == 0xE8BD0000 or (x & 0xFFBF0E00) == 0xECBD0A00:
                j += 1
            else:
                break
    return n


def our_calls(image, code, relocs, keep=None, tails=False, gcode=None):
    """[(offset, name, address or None)] of our bl / blx in order (TAILS: also our relocated b to another symbol, g6t909)"""
    import match
    out = []
    for off in sorted(relocs):
        kind, sym = relocs[off]
        w = int.from_bytes(code[off:off + 4], "little")
        if kind in match.BRANCHES and sym["name"] and ((w & 0x0F000000) == 0x0B000000 or (w >> 25) == 0x7D
                                                       or (tails and (w & 0x0F000000) == 0x0A000000 and (w >> 28) != 0xF)):
            if sym.get("bind") == 2 and sym.get("section", 0) > 0 and sym["name"] not in match._marks \
                    and not (keep and keep(sym["name"])):
                # g6t657: a header inline function (weak, defined in our object): the game inlined it, no call of its own.
                # g6t761: unless the draft marks it ('//! WHERE SYMBOL' of its own): then it is a game function at that
                # address (an out-of-line template instantiation such as __rb_tree::_C_erase) and the bl is a call to it
                continue
            at = match.symbol_address(sym["name"], image)
            ok = at is not None and at[0] in (None, image.name, image.name[:-4])
            # g6t1468: armlink rewrites a bl only, a b (tail call) to such a function stays a b: 644 bl sites of our matched functions are
            # NOPs in the game, 184 b sites are still a b; the game has 423 such b and no such bl (0x0045C4D0: b 0014EA64)
            tail = (w & 0x0F000000) == 0x0A000000 and (w >> 28) != 0xF
            if ok and not tail and match.inlined(image, at[1] & ~1) is not None:
                continue        # g6t629: a bl to a function that only returns is a NOP once linked (not a call of the game's)
            if at is None and match.removed_inline(image, sym["name"]) is not None:
                continue        # g6w427: a src/MODULE/removed one-instruction getter: armlink wrote its word, no call
            out.append((off, sym["name"], at[1] & ~1 if ok else None))
    if gcode is not None and tails:
        # g6t1491: the game's bl to an empty function right before its return is a NOP (no call); armcc made ours a b: the same call. One
        # such b is dropped per NOP of the game that our own code does not have; any further one still counts
        lw = {**{o: 0xE1A00000 for o in nop_offsets(image, code, relocs)}, **inline_words(image, code, relocs)}
        gw = [int.from_bytes(gcode[o:o + 4], "little") for o in range(0, len(gcode) & ~3, 4)]
        mw = [lw.get(o, int.from_bytes(code[o:o + 4], "little")) for o in range(0, len(code) & ~3, 4)]
        left, kept = return_nops(gw) - return_nops(mw), []
        for c in out:
            if left > 0 and mw[c[0] // 4] >> 24 == 0xEA and c[2] is not None and match.inlined(image, c[2]) == match.NOP:
                left -= 1
            else:
                kept.append(c)
        out = kept
    return out


def nop_offsets(image, code, relocs):
    """g6t807: offsets of our bl whose callee only returns: armlink writes the NOP (E1A00000, any condition) there, so the
    game's code has no call at that site (only that case: callees match.inlined turns into the NOP word)"""
    import match
    out = set()
    for off, (kind, sym) in relocs.items():
        w = int.from_bytes(code[off:off + 4], "little")
        if kind in match.BRANCHES and sym["name"] and (w & 0x0F000000) == 0x0B000000:
            at = match.symbol_address(sym["name"], image)
            if at is not None and at[0] in (None, image.name, image.name[:-4]):
                r = match.inlined(image, at[1] & ~1)
                if r is not None and (r & 0x0FFFFFFF) == 0x01A00000:
                    out.add(off)
    return out


def inline_words(image, code, relocs):
    """g6t808: {offset: word} of our bl to a src/MODULE/removed one-instruction function (match.removed_inline: no address
    in the game, armlink wrote the callee's instruction under the bl's condition, e.g. Vec3::Set's 'vstmia r0, {s0-s2}').
    The linked code has that instruction there and no call; a removed function that only returns gives the NOP word."""
    import match
    out = {}
    for off, (kind, sym) in relocs.items():
        w = int.from_bytes(code[off:off + 4], "little")
        if kind in match.BRANCHES and sym["name"] and (w & 0x0F000000) == 0x0B000000:
            if match.symbol_address(sym["name"], image) is None:
                r = match.removed_inline(image, sym["name"])
                if r is not None:
                    out[off] = (w & 0xF0000000) | (r & 0x0FFFFFFF)
    return out


def live_inline_words(image, code, relocs):
    """g6t1211: {offset: word} of our bl to a function of the game that is one plain instruction and a return: armlink writes the
    instruction there (match.inlined), so 'bl getter' is the getter's load in the linked code (0x0033DCB4: ldr r0, [r0, #0x5c])"""
    import match
    out = {}
    for off, (kind, sym) in relocs.items():
        w = int.from_bytes(code[off:off + 4], "little")
        if kind in match.BRANCHES and sym["name"] and (w & 0x0F000000) == 0x0B000000:
            at = match.symbol_address(sym["name"], image)
            if at is not None and at[0] in (None, image.name, image.name[:-4]):
                r = match.inlined(image, at[1] & ~1)
                if r is not None and r != match.NOP:
                    out[off] = (w & 0xF0000000) | (r & 0x0FFFFFFF)
    return out


_names = {}


def game_name(image, module, at):
    """the name a draft uses for the function at Rev 2 address at: the Ghidra manifest's (m2c_draft's names), else
    sub_<module or main>_<main address>"""
    import match
    import autoport
    if module not in _names:
        _names[module] = {int(v, 16): k for k, v in autoport.names_of(module).items()}
    n = _names[module].get(at) or _names[module].get(at & ~1)
    if n and re.fullmatch(r"[A-Za-z_]\w*", n):
        return n
    gm = match.untranslate(image, at)
    if gm is None:
        return None
    return "sub_%s_%08X" % ("main" if module == "code.bin" else module, gm)


def is_b_to(image, at, to):
    """the code at 'at' is a b to 'to', or one add/sub of r0 then that b (a this-adjusting thunk)"""
    import match
    for k in range(2):
        try:
            w = image.word(at + 4 * k)
        except Exception:  # noqa
            return False
        if (w >> 24) == 0xEA:
            return match.branch_target(w, at + 4 * k) & ~1 == to & ~1
        if k == 0 and (w & 0x0FEFF000) in (0x02400000, 0x02800000):   # sub/add r0, r0, #imm
            continue
        return False
    return False


RWLIB = ("_ZN4__rw", "_ZNSt", "_ZSt", "_ZNK4__rw", "_ZNKSt")
_own = {}


def own_instance(objpath, name, gcode):
    """g6t575: a call to a Rogue Wave / std template instantiation that the compiled draft itself defines (the weak
    function armcc emitted into this object) is the game's callee when the game's callee has the same size and a
    mnemonic sequence at least 0.9 alike: the game links its own copy of the same instantiation (not a name pairing, a code check)."""
    if not name.startswith(RWLIB) or not objpath:
        return False
    if objpath not in _own:
        out = {}
        try:
            import capstone as cs
            from elftools.elf.elffile import ELFFile
            md = cs.Cs(cs.CS_ARCH_ARM, cs.CS_MODE_ARM)
            with open(objpath, "rb") as f:
                ef = ELFFile(f)
                for s in ef.get_section_by_name(".symtab").iter_symbols():
                    if s["st_info"]["type"] == "STT_FUNC" and s["st_size"] and s["st_shndx"] != "SHN_UNDEF" and s.name.startswith(RWLIB):
                        data = ef.get_section(s["st_shndx"]).data()[s["st_value"]:s["st_value"] + s["st_size"]]
                        out[s.name] = (s["st_size"], [i.mnemonic for i in md.disasm(data, 0)])
        except Exception:   # noqa
            pass
        _own[objpath] = out
    ent = _own[objpath].get(name)
    if not ent or ent[0] != len(gcode):
        return False
    import capstone as cs
    import difflib
    gt = [i.mnemonic for i in cs.Cs(cs.CS_ARCH_ARM, cs.CS_MODE_ARM).disasm(gcode, 0)]
    return difflib.SequenceMatcher(None, ent[1], gt, autojunk=False).ratio() >= 0.9


def work(job):
    where, source, objpath = job[:3]
    tails = len(job) > 3 and job[3]        # g6t909: tail branches count as calls (gamemeaning)
    import match
    import difftax
    import functable
    try:
        image, addr, main, code, relocs, thumb, tcode, found = difftax.pair(where, source, objpath)
    except BaseException as e:  # noqa
        return where, [("error", f"{type(e).__name__}: {e}"[:80], "", "", "", "")], []
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    ft = functable.table().get(module, {})
    entry = ft.get(main)
    glen = image.translate_end(entry[0]) - addr if entry else len(code)
    if entry and glen < len(code) and not any(s > main for s in ft):
        glen = len(code)        # g6t629: the module's last function: its table end is the old version's (gamemeaning.features)
    gcode = image.bytes(addr, glen) if 0 < glen < 1 << 16 else tcode
    if thumb:
        return where, [("thumb", "", "", "", "", "")], []
    gl = game_calls(image, gcode, addr, tails)
    def own_rw(name):
        # g6t786: a weak RW template instantiation of the draft whose code the game's out-of-line callee repeats (g6t575) is a
        # call of the game's, not a header inline the game folded (g6t657)
        for _, k in gl:
            if k[0] == "a":
                gm = match.untranslate(image, k[1])
                e = ft.get(gm) if gm is not None else None
                if e and e[1] > 0 and own_instance(objpath, name, image.bytes(k[1], e[1])):
                    return True
        return False

    ml = our_calls(image, code, relocs, own_rw, tails, gcode)
    if tails:     # g6t972: the meaning guard compares the calls each loop runs (an unrolled loop is the same calls)
        gl, ml = expand(gl, loop_reps(gcode)), expand(ml, loop_reps(code))

    def mkey(name, at):
        return ("a", at) if at is not None else ("i", name)
    stubof = {}
    for _, k in gl:
        if k[0] == "i":
            stubof.setdefault(k[1], k[2])

    def mkey2(name, at):
        if at is None and name in stubof:
            return ("a", stubof[name])
        if at is None:      # the same symbol by its main address (match.import_call)
            for nm, t in stubof.items():
                imp = match.import_call(image, t, name)
                if imp is not None and imp[0]:
                    return ("a", t)
        return mkey(name, at)
    gk = [("a", k[2]) if k[0] == "i" else k for _, k in gl]
    mk = [mkey2(n, at) for _, n, at in ml]
    gset, mset = set(gk), set(mk)
    rev = revnames(image)
    stubs = set(match.rev2_stubs(image).values())
    rows = []
    want = [None] * len(ml)     # per our call site (compiled order): the name the game's aligned call needs
    import difflib
    sm = difflib.SequenceMatcher(None, gk, mk, autojunk=False)
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag == "equal":
            continue
        if tag != "replace" or i2 - i1 != j2 - j1:
            rows.append(("count", f"g{i2 - i1}/m{j2 - j1}", "", "", "", ""))
            continue
        for k, ((goff, gkey), (moff, ours, oa)) in enumerate(zip(gl[i1:i2], ml[j1:j2])):
            want[j1 + k] = game_name(image, module, gkey[2] if gkey[0] == "i" else gkey[1])
            if gkey[0] == "i" and oa is not None and oa == gkey[2]:
                continue
            if gkey[0] == "i":
                ga = gkey[2]
                imp = match.import_call(image, ga, ours)
                if imp is not None and imp[0]:
                    continue        # the same symbol by another spelling (main address): not a difference
                c = "import"
                rows.append(("order" if mkey(ours, oa) in gset and gkey[:2] in mset else c, ours,
                             f"{oa:08X}" if oa is not None else "", gkey[1], f"{ga:08X}", ""))
                continue
            ga = gkey[1]
            gm = match.untranslate(image, ga)
            gname = ",".join(rev.get(gm & ~1, [])) if gm is not None else ""
            if oa is None:
                eg2 = ft.get(gm) if gm is not None else None
                if eg2 and eg2[1] > 0 and own_instance(objpath, ours, image.bytes(ga, eg2[1])):
                    continue        # g6t575: the draft's own template instantiation is the game's callee
                c = "unresolved:stub" if ga in stubs else "unresolved:addrname" if ADDRNAME.search(ours) else "unresolved"
                if image.name != "code.bin" and c == "unresolved":
                    c = "unresolved:import"
                rows.append((c, ours, "", "", f"{ga:08X}", gname))
                continue
            if ("a", oa) in gset and ("a", ga) in mset:
                c = "order"
            elif is_b_to(image, ga, oa) or is_b_to(image, oa, ga):
                c = "thunk"
            else:
                c = ""
                om = match.untranslate(image, oa)
                eg, eo = ft.get(gm), ft.get(om)
                if eg and eo and eg[1] == eo[1] and eg[1] > 0 and image.bytes(ga, eg[1]) == image.bytes(oa, eo[1]):
                    c = "dup"
                elif gm is not None and gm not in ft:
                    c = "midfn"
                elif ga in stubs:
                    c = "stub"
                elif ADDRNAME.search(ours) and not gname:
                    c = "addrname:other"
            if c == "addrname:other":
                nm = int(ADDRNAME.search(ours).group(1), 16)
                c = "addrname:rev2" if nm == ga else "addrname:other"
                gname = f"main {gm:08X}" if gm is not None else "main ?"
            rows.append((c, ours, f"{oa:08X}", "", f"{ga:08X}", gname))
    return where, rows, [(n, w) for (_, n, _), w in zip(ml, want)]


DECL = re.compile(r"^extern\b[^;{]*?\b(\w+)\s*\(")


def rewrite_calls(text, sites, own):
    """the draft with its wrong call targets renamed (g6t306): sites = [(our name, the game's name or None)] in
    compiled order. A name whose call expressions in the text are as many as its compiled calls gets the k-th one
    renamed to the k-th site's name; else, when every site of it wants one other name, it is renamed everywhere.
    A new callee gets a copy of the old one's extern declaration. None when nothing changes."""
    per = collections.defaultdict(list)
    for n, w in sites:
        per[n].append(w)
    lines = text.split("\n")
    decl = {}
    for i, l in enumerate(lines):
        m = DECL.match(l)
        if m:
            decl.setdefault(m.group(1), i)
    edits, adds = [], {}
    for x, wants in per.items():
        if x == own or not any(w and w != x for w in wants):
            continue
        rx = re.compile(r"\b%s\b(?=\s*\()" % re.escape(x))
        occ = [(i, m.start()) for i, l in enumerate(lines) if i != decl.get(x) and not DECL.match(l)
               for m in rx.finditer(l)]
        if len(occ) == len(wants):
            todo = [(o, w) for o, w in zip(occ, wants) if w and w != x]
        elif None not in wants and len(set(wants)) == 1:
            todo = [(o, wants[0]) for o in occ]
        else:
            continue
        if x not in decl and any(w not in decl for _, w in todo):
            continue        # no extern of the old name to copy for the new one
        for o, w in todo:
            edits.append((o, x, w))
            if w not in decl:
                adds[w] = re.sub(r"\b%s\b" % re.escape(x), w, lines[decl[x]], count=1)
    if not edits:
        return None
    for (i, at), x, w in sorted(edits, key=lambda e: e[0], reverse=True):
        lines[i] = lines[i][:at] + w + lines[i][at + len(x):]
    if adds:
        first = min(decl.values())
        lines[first:first] = list(adds.values())
    return "\n".join(lines)


def game_callees(where):
    """the names (game_name) of every function the game's code of WHERE calls (bl / blx; a module's import stub by
    the stub's own name), or None when it can not tell (Thumb, no function row)"""
    import match
    import functable
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    if entry is None or entry[2] == "thumb":
        return None
    n = image.translate_end(entry[0]) - addr
    if not 0 < n < 1 << 16:
        return None
    out = set()
    for _, k in game_calls(image, image.bytes(addr, n), addr):
        g = game_name(image, module, k[2] if k[0] == "i" else k[1])
        if g:
            out.add(g)
    return out


def call_lcs(game, ours):
    """g6t916: (calls of GAME that OURS makes in the same order, calls of ours left over): two callee sequences in
    address order (any hashable keys), paired by longest common subsequence"""
    import difflib
    n = sum(b.size for b in difflib.SequenceMatcher(None, list(game), list(ours), autojunk=False).get_matching_blocks())
    return n, len(ours) - n


def calls_closer(game, old, new):
    """g6t916: is callee sequence NEW strictly closer to GAME than OLD: more of the game's calls made in order and no
    more left-over calls of ours (so a rename toward a callee the game calls elsewhere, at the wrong site, does not count).
    With no call of OLD paired there is no order to judge by (a one-call stub gains a pair from any game callee): then
    only a NEW that equals the game's whole sequence counts."""
    (mo, xo), (mn, xn) = call_lcs(game, old), call_lcs(game, new)
    return mn > mo and xn <= xo and (mo >= 1 or list(new) == list(game))


def call_seqs(where, path):
    """g6t916: (the game's callee sequence of WHERE, ours of the draft at PATH), keys = Rev 2 target addresses (a module's
    import stub by the stub's address on both sides; an unresolved name of ours stays a name), or None"""
    import match
    import functable
    import objcache
    sym = match.marker_symbol(path, where)
    obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
    if not obj or not sym:
        return None
    image, addr, main = match.locate(where)
    func = match.Object(Path(obj)).function(sym, f"{main:08X}")
    if func is None:
        return None
    code, relocs, thumb = match.Object(Path(obj)).body(func)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    n = image.translate_end(entry[0]) - addr if entry else 0
    if thumb or not 0 < n < 1 << 16:
        return None
    game = [k[2] if k[0] == "i" else k[1] for _, k in game_calls(image, image.bytes(addr, n), addr)]
    ours = [at if at is not None else name for _, name, at in our_calls(image, code, relocs)]
    return game, ours


def callee_closer(where, old_path, text):
    """g6t916: does draft TEXT call the game's callees of WHERE in a strictly closer sequence than the kept draft at OLD_PATH
    (calls_closer)? Both are compiled through the shared object cache; False when either cannot be read."""
    import hashlib
    d = G6 / "tmp" / "calleetie"
    d.mkdir(parents=True, exist_ok=True)
    p = d / ("%s_%s.cpp" % (re.sub(r"\W", "_", where), hashlib.sha1(text.encode()).hexdigest()[:16]))
    if not p.exists():
        p.write_text(text, encoding="utf-8", newline="\n")
    try:
        a, b = call_seqs(where, old_path), call_seqs(where, str(p))
    except Exception:  # noqa
        return False
    if a is None or b is None:
        return False
    return calls_closer(a[0], a[1], b[1])


TOK = re.compile(r"[A-Za-z_]\w*|\S")


def guard(old, new, where):
    """bestof's meaning guard for origin callfix (g6t306): None when NEW is OLD with only callee names changed, each
    new one a function the game's code of WHERE calls (so the meaning moves toward the game's), plus extern
    declarations of those names; else the reason"""
    import difflib
    callees = game_callees(where)
    if callees is None:
        return ["callfix: the game's callees are unknown"]
    keep = [l for l in new.split("\n") if not (DECL.match(l) and DECL.match(l).group(1) in callees
                                                 and l not in old.split("\n"))]
    a, b = TOK.findall(old), TOK.findall("\n".join(keep))
    for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes():
        if tag == "equal":
            continue
        if tag != "replace" or i2 - i1 != j2 - j1:
            return ["callfix: more than a callee renamed"]
        for x, y in zip(a[i1:i2], b[j1:j2]):
            if y not in callees or not re.fullmatch(r"[A-Za-z_]\w*", x):
                return ["callfix: %s -> %s is no callee of the game's" % (x, y)]
    return None


BASE = re.compile(r"^(.*?)(?:\(.*)?$")


def split(dm):
    """(class, method) of a demangled name"""
    b = BASE.match(dm).group(1)
    b = re.sub(r"<[^<>]*>", "", b)
    if "::" in b:
        c, _, n = b.rpartition("::")
        return c, n
    return "", b


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--tax", default=str(G6 / "farm/vfartax.tsv"))
    ap.add_argument("--all", action="store_true", help="every row with a CALL bucket, not only calls/target")
    ap.add_argument("--every", action="store_true", help="every differ draft of cache/sweep/best.tsv (no --tax)")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--out", default=str(G6 / "farm/calltax.tsv"))
    ap.add_argument("--fix", action="store_true", help="rewrite the wrong call targets of the drafts, judge them")
    ap.add_argument("--dir", default=str(G6 / "farm/callfix"), help="--fix: where the rewritten drafts go")
    ap.add_argument("--offer", action="store_true", help="--fix: offer the closer ones to bestof (origin callfix)")
    a = ap.parse_args()
    T = [time.time()]

    def step(name):
        T.append(time.time())
        print(f"{name}: {T[-1] - T[-2]:.1f} s", file=sys.stderr)
    if a.every:
        rows = [r for r in tsv(G6 / "cache/sweep/best.tsv") if r["status"] == "differ"]
    else:
        rows = [r for r in tsv(Path(a.tax)) if (r["cause"] == "calls" and r["sub"] == "target")
                or (a.all and "CALL:" in r.get("buckets", ""))]
    if a.limit:
        rows = rows[:a.limit]
    want = {canon(r["where"]) for r in rows}
    best = {canon(r["where"]): r for r in tsv(G6 / "cache/sweep/best.tsv") if canon(r["where"]) in want}
    step(f"inputs ({len(want)} rows, {len(best)} best)")
    import objcache
    import poolsize
    srcs = [b["path"] for b in best.values() if b["status"] == "differ" and b["path"]]
    jobs = a.jobs or poolsize.workers(250, items=max(1, len(want)))
    res = objcache.build(srcs, jobs=min(16, jobs), log=False)
    step(f"objects ({objcache.build.last[1]} compiled of {len(srcs)})")
    items = [(w, best[w]["path"], str(res[best[w]["path"]][0])) for w in want
             if w in best and res.get(best[w]["path"]) and res[best[w]["path"]][0] is not None]
    from multiprocessing import Pool
    out = {}
    with Pool(jobs) as pool:
        sites = {}
        for w, rs, st in pool.imap_unordered(work, items, chunksize=4):
            out[w] = rs
            sites[w] = st
    step(f"judge ({len(out)}, {jobs} workers)")
    names = {r[1] for rs in out.values() for r in rs if r[0] != "shape"} | \
            {n for rs in out.values() for r in rs for n in (r[3], *r[5].split(",")) if n}
    import units
    try:
        dm = units.demangle([n for n in names if n.startswith("_Z")])
    except Exception:  # noqa
        dm = {}
    cnt = collections.Counter()
    fns = collections.defaultdict(set)
    with open(a.out, "w", encoding="utf-8") as fo:
        fo.write("where\tclass\tours\touraddr\tgame\tgameaddr\tgamename\torigin\tpath\n")
        for w in sorted(out):
            for c, ours, oa, imp, ga, gname in out[w]:
                if c in ("", "import"):
                    oc, on = split(dm.get(ours, ours))
                    cands = [x for x in ((imp,) if imp else gname.split(",")) if x]
                    sp = [split(dm.get(x, x)) for x in cands]
                    if c == "import":
                        c = "import:same" if any(n == on for _, n in sp) else "import:other"
                    elif any(n == on for _, n in sp):
                        c = "overload"
                    elif any(k == oc and oc for k, _ in sp):
                        c = "sameclass"
                    else:
                        c = "other" if cands else "other:unnamed"
                cnt[c] += 1
                fns[c].add(w)
                fo.write(f"{w}\t{c}\t{ours}\t{oa}\t{imp}\t{ga}\t{gname}\t{best[w]['origin']}\t{best[w]['path']}\n")
    step("write")
    if a.fix:
        import match
        import symfix
        d = Path(a.dir)
        d.mkdir(parents=True, exist_ok=True)
        jobs, meta = [], []
        for w in sorted(sites):
            path = best[w]["path"]
            sym = match.marker_symbol(path, w)
            new = rewrite_calls(Path(path).read_text(encoding="utf-8"), sites[w], sym)
            if new is None:
                continue
            jobs.append((str(d / (w.replace(":", "_") + ".cpp")), [(w, sym)], new))
            meta.append((w, int(best[w]["diffs"] or 0), new))
        step(f"rewrite ({len(jobs)} drafts)")
        res = match.check_parallel(jobs) if jobs else []
        step("judge rewritten")
        symfix.report(a, meta, res, "callfix", T[0])
    print(f"{'class':22} {'sites':>6} {'fns':>5}")
    for k, n in cnt.most_common():
        print(f"{k:22} {n:6} {len(fns[k]):5}")
    print(f"calltax: {len(out)} fns, {time.time() - T[0]:.1f} s -> {a.out}", file=sys.stderr)


if __name__ == "__main__":
    main()
