"""linker branch inlining, measured on the game (both games, code.bin and every CRO, Rev 2).

  python3 -I tools/g6/linkinline.py [--versions as-rev2 or-rev2] [--sites N] [--orphans] [--dead N]

armlink (--inline) replaces a 'bl F' whose callee F is one instruction and a return: F = 'bx lr'
gives a NOP ('mov r0, r0'), F = 'op; bx lr' gives 'op', under the bl's condition. tools/match.py
(inlined()) accepts our 'bl F' against the game's word only when F resolves to such a function.
this prints the evidence: the one-instruction functions, every bl/blx still going to one
(the linker would have replaced it), mid-body NOPs (the sites), and the return-only functions
nothing refers to (no call, branch, pointer or relocation: kept only because an inlined call
named them). read once per image, about a second per game.
--dead (g6t321): one-instruction r0 definitions that straight-line code overwrites unread (armcc
never leaves one: each is an inlined call whose result the source ignored, 'et->GetM0();'), and
whether an 'op; bx lr' function with that op still exists ('removed': write src/MODULE/removed).
E320F000 (v6K nop) pairs after a bl are armcc's branch spacing, never an inlined call (g6t349): only
E1A00000 counts as an inlined empty call here (NOP), and --dead skips the v6K nops; 'bl; nop; nop; bl' is
two real calls (the first one's result discarded when the second overwrites r0), not an identity getter.
"""
import argparse
import collections
import csv
import struct
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import config

BX_LR, MOV_PC_LR, NOP = 0xE12FFF1E, 0xE1A0F00E, 0xE1A00000
RETURNS = (BX_LR, MOV_PC_LR)


def rows(version):
    """{module: [(start, end, mode)]} of config/<version>/functions.csv (the version's own addresses)."""
    out = collections.defaultdict(list)
    with open(config.ROOT / "config" / version / "functions.csv", newline="") as f:
        for r in csv.DictReader(f):
            out[r["module"]].append((int(r["start"], 16), int(r["end"], 16), r["mode"]))
    for m in out:
        out[m].sort()
    return out


def one_op(word):
    """True when armlink would inline a function of this one instruction (see match.inlined)."""
    import match
    return match.link_inlinable(word)


def branch(word, pc):
    imm = word & 0xFFFFFF
    imm = imm - 0x1000000 if imm & 0x800000 else imm
    t = pc + 8 + (imm << 2)
    if word >> 28 == 0xF:
        t += (word >> 23) & 2
    return t & 0xFFFFFFFF


def scan(image, funcs):
    data, base = image.data, image.base
    ret_only, single = set(), {}
    thumb_ret = set()
    for start, end, mode in funcs:
        if mode == "thumb":
            if image.bytes(start, 2) == b"\x70\x47":
                thumb_ret.add(start)
            continue
        if start - base + 4 > len(data):
            continue
        w0 = image.word(start)
        if w0 in RETURNS:
            ret_only.add(start)
        elif end - start >= 8 and image.word(start + 4) in RETURNS and one_op(w0):
            single[start] = w0
    calls = collections.Counter()      # target -> number of bl/blx
    branches = collections.Counter()   # target -> number of b
    surviving = []                     # (caller pc, target, kind)
    nops = []                          # (function start, pc, cond)
    for start, end, mode in funcs:
        if mode != "arm":
            continue
        pool = set()
        last = min(end, base + len(data))
        for pc in range(start, last - 3, 4):
            if pc in pool:
                continue
            w = struct.unpack_from("<I", data, pc - base)[0]
            if (w & 0x0F7F0000) == 0x051F0000:          # ldr rX, [pc, #+-imm]: a pool word
                off = w & 0xFFF
                pool.add(pc + 8 + (off if w & 0x800000 else -off))
            if (w & 0x0FFFFFFF) == (NOP & 0x0FFFFFFF) and pc != start and pc + 4 < last:
                nops.append((start, pc, w >> 28))
            if w >> 28 == 0xF:
                if (w >> 25) == 0x7D:
                    calls[branch(w, pc) & ~1] += 1
                continue
            if (w >> 24) & 0xF == 0xB:
                t = branch(w, pc)
                calls[t] += 1
                if t in ret_only or t in single:
                    surviving.append((pc, t, "ret" if t in ret_only else f"{single[t]:08X}"))
            elif (w >> 24) & 0xF == 0xA:
                branches[branch(w, pc)] += 1
    return ret_only, single, thumb_ret, calls, branches, surviving, nops


V6K_NOP = 0xE320F000


def mul_access(w):
    """g6t352: (reads r0, writes r0) of the ARM multiply family, None when w is not one. Rd is bits 16-19
    (RdHi for the long forms), Rm 0-3 and Rs 8-11 are read; bits 12-15 are Rn (read: MLA, SMLAxy, SMLAWy),
    RdLo (written, and read by UMAAL/UMLAL/SMLAL/SMLALxy) or should-be-zero (MUL, SMULxy, SMULWy: ignored).
    before this the SBZ field of SMULBB ip,ip,r0 read as rd=r0 and its Rs=r0 read was missed (43 false sites)."""
    a, s, m, lo, d = (w >> 12) & 0xF, (w >> 8) & 0xF, w & 0xF, (w >> 12) & 0xF, (w >> 16) & 0xF
    reads, lo_read, lo_written = m == 0 or s == 0, False, False
    if (w >> 24) & 0xF == 0 and (w >> 4) & 0xF == 9:        # MUL MLA UMAAL MLS UMULL UMLAL SMULL SMLAL
        op = (w >> 21) & 7
        if op in (0,):
            pass                                            # MUL: 12-15 SBZ
        elif op in (1, 3):
            lo_read = True                                  # MLA / MLS: Ra
        else:
            lo_written, lo_read = True, op in (2, 5, 7)     # long forms: RdLo (accumulating ones read it)
    elif (w >> 23) & 0x1F == 2 and not (w >> 20) & 1 and (w >> 7) & 1 and not (w >> 4) & 1:
        op = (w >> 21) & 3                                  # signed halfword multiplies
        if op == 0:
            lo_read = True                                  # SMLAxy: Ra
        elif op == 1:
            lo_read = not (w >> 5) & 1                      # SMLAWy reads Ra, SMULWy has SBZ
        elif op == 2:
            lo_written = lo_read = True                     # SMLALxy
    else:
        return None
    reads = reads or (lo_read and a == 0) or (lo_written and lo_read and d == 0)
    return reads, d == 0 or (lo_written and lo == 0)


def r0_access(w):
    """(reads r0, writes r0) of an unconditional ARM instruction, or None when unsure (branches, calls, coprocessor)."""
    if w >> 28 != 0xE:
        return None
    rn, rd, rm = (w >> 16) & 0xF, (w >> 12) & 0xF, w & 0xF
    if (w >> 25) & 7 == 4 and (w >> 15) & 1 and (w >> 20) & 1:
        return None                                         # ldm with pc: a return
    if (w >> 26) & 3 in (0, 1) and rd == 15:
        return None                                         # writes pc
    if (w >> 26) & 3 == 0:
        if (w & 0x0FFFFFF0) in (0x012FFF10, 0x012FFF30) or (w & 0x0FB00FF0) == 0x01000090:
            return None                                     # bx/blx reg, swp
        mul = mul_access(w)
        if mul is not None:
            return mul
        if (w >> 25) & 1 == 0 and (w >> 4) & 9 == 9:
            if (w >> 5) & 3 == 0:
                return None                                 # multiply (mul_access covers them; never reached)
            load = (w >> 20) & 1                            # ldrh/strh/ldrsb/ldrsh (imm or reg offset)
            reads = rn == 0 or ((w >> 22) & 1 == 0 and rm == 0) or (not load and rd == 0)
            return reads, bool(load and rd == 0) or ((w >> 21) & 1 == 1 and rn == 0)
        op = (w >> 21) & 0xF
        if (w & 0x0FB0F000) == 0x0320F000 or (w & 0x0FB00000) == 0x01000000:
            return None                                     # nop/hints, mrs/msr
        reads = (op not in (13, 15) and rn == 0)
        if (w >> 25) & 1 == 0:
            reads = reads or rm == 0 or ((w >> 4) & 1 and (w >> 8) & 0xF == 0)
        return reads, op not in (8, 9, 10, 11) and rd == 0
    if (w >> 26) & 3 == 1:
        if (w >> 25) & 1 and (w >> 4) & 1:
            return None                                     # media
        load = (w >> 20) & 1
        reads = rn == 0 or ((w >> 25) & 1 and rm == 0) or (not load and rd == 0)
        return reads, bool(load and rd == 0) or (((w >> 21) & 1 or not (w >> 24) & 1) and rn == 0)
    if (w >> 25) & 7 == 4:                                  # ldm/stm
        load, lst = (w >> 20) & 1, w & 0xFFFF
        return rn == 0 or (not load and lst & 1), bool(load and lst & 1) or ((w >> 21) & 1 and rn == 0)
    return None


def sources(w):
    """g6t352: the registers an ARM data-processing, load/store or multiply word reads (approximate: enough to tell
    whether it could be a callee's body, i.e. reads only r0-r3)."""
    rn, rd, rs, rm = (w >> 16) & 0xF, (w >> 12) & 0xF, (w >> 8) & 0xF, w & 0xF
    if mul_access(w) is not None:
        return {rm, rs, rd} if (w >> 21) & 7 in (1, 3) or (w >> 23) & 0x1F == 2 else {rm, rs}
    cls = (w >> 26) & 3
    if cls == 0:
        if (w >> 25) & 1 == 0 and (w >> 4) & 9 == 9:            # extra loads/stores
            out = {rn} | (set() if (w >> 22) & 1 else {rm})
            return out | (set() if (w >> 20) & 1 else {rd})
        op = (w >> 21) & 0xF
        out = set() if op in (13, 15) else {rn}
        if not (w >> 25) & 1:
            out |= {rm} | ({rs} if (w >> 4) & 1 else set())
        return out
    if cls == 1:
        out = {rn} | ({rm} if (w >> 25) & 1 else set())
        return out | (set() if (w >> 20) & 1 else {rd})
    return {rn}


def callee_like(w):
    """g6t352: could w be the body of an 'op; bx lr' function? it may read only r0-r3 (r4-r11, sp, lr and pc hold
    nothing a callee was given, and a pc-relative load cannot move with the inlined op)."""
    return max(sources(w), default=0) <= 3


def dead_defs(image, funcs, single):
    """g6t321: one-instruction r0 definitions the next instruction overwrites unread (v6K nops skipped):
    armcc never leaves a dead definition, so each is a call armlink inlined whose result the source ignored.
    [(function start, pc, word, kind, label, over pc, over word)]. g6t352 labels: 'getter' when the dead word could
    be a callee body (reads only r0-r3: 'obj->GetX();'), 'arg' when it cannot (mov r0,r4 / add r0,sp,#k /
    ldr r0,[r4,#k]: the argument setup of a call whose body ignores r0, inlined as the overwriting word, e.g.
    'if (x->IsY())' with IsY = 'mov r0,#1'). kind tests the inlined op (the dead word for getter, the overwriting
    word for arg) against the image's one-instruction functions: 'inlined' when one has it, 'removed' when none
    does (src/MODULE/removed, match.py removed_inline); 'inlined-mid' for an arg whose inlined op is an existing
    body between the def and the overwrite (then over = that op); 'empty' for an arg followed by a v6K nop (a 'bx lr' callee
    inlined), 'unknown' for an arg whose overwriting word cannot be a body and no nop between."""
    data, base = image.data, image.base
    bodies = set(single.values())
    out = []
    for start, end, mode in funcs:
        if mode != "arm":
            continue
        last = min(end, base + len(data))
        for pc in range(start + 4, last - 4, 4):
            w = struct.unpack_from("<I", data, pc - base)[0]
            if not one_op(w) or w == V6K_NOP:
                continue
            if ((w >> 26) & 3 == 0 and (w >> 20) & 1 and not ((w >> 25) & 1 == 0 and (w >> 4) & 9 == 9)) \
                    or (w >> 25) & 7 in (3, 4):
                continue        # sets the flags (the def is not the point), media, ldm/stm
            acc = r0_access(w)
            if acc is None or not acc[1]:
                continue
            if mul_access(w) is not None and ((w >> 23) & 1 or (w >> 21) & 3 == 2 and (w >> 7) & 1):
                continue        # g6t352: 64-bit multiply, one half unused (armcc's divide by a constant)
            nxt, nops, mid = pc + 4, 0, []
            while nxt < last and nxt < pc + 40:     # straight-line code until r0 is read or written
                v = struct.unpack_from("<I", data, nxt - base)[0]
                nxt += 4
                if v == V6K_NOP:
                    nops += 1
                    continue
                n = r0_access(v)
                if n is None or n[0]:
                    break
                if not n[1]:
                    mid.append((nxt - 4, v))
                    continue
                if n[1]:
                    if callee_like(w):
                        label, op = "getter", w
                    else:
                        label, op = "arg", v
                    kind = "inlined" if op in bodies else "removed" if callee_like(op) and one_op(op) else "unknown"
                    at = nxt - 4
                    if label == "arg" and kind == "unknown":
                        for mpc, mw in mid:     # the inlined op may sit between (it ignores r0: 'and r2,r1,#0x20')
                            if mw in bodies:
                                kind, at, v = "inlined-mid", mpc, mw
                                break
                    if label == "arg" and kind == "unknown" and nops:
                        kind = "empty"      # an argument to a 'bx lr' callee, inlined as the v6K nop between
                    out.append((start, pc, w, kind, label, at, v))
                    break
    return out


def pointers(image):
    """every address something points at: code.bin words (all of the file), a CRO's relocations."""
    if image.name == "code.bin":
        n = len(image.data) // 4
        return collections.Counter(v & ~1 for v in struct.unpack_from(f"<{n}I", image.data, 0))
    image.reloc(0)
    return collections.Counter(v & ~1 for v in image._internal.values())


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("--versions", nargs="+", default=["as-rev2", "or-rev2"])
    p.add_argument("--sites", type=int, default=0, help="print this many NOP sites per image")
    p.add_argument("--orphans", action="store_true", help="list the unreferenced return-only functions")
    p.add_argument("--dead", type=int, default=-1, metavar="N",
                   help="g6t321: dead r0 definitions (inlined calls whose result is unused); print N sites per image")
    a = p.parse_args()
    for version in a.versions:
        t0 = time.time()
        table = rows(version)
        tot = collections.Counter()
        for module in sorted(table):
            image = config.Image(module if module == "code.bin" else module + ".cro", version)
            ret_only, single, thumb_ret, calls, branches, surviving, nops = scan(image, table[module])
            ptr = pointers(image)
            orphans = sorted(f for f in ret_only if not calls[f] and not branches[f] and not ptr[f])
            single_called = sum(1 for f in single if calls[f])
            tot.update(ret=len(ret_only), single=len(single), thumb_ret=len(thumb_ret),
                       calls=sum(calls.values()), surv_ret=sum(1 for s in surviving if s[2] == "ret"),
                       surv_single=sum(1 for s in surviving if s[2] != "ret"), single_called=single_called,
                       nops=len(nops), cond_nops=sum(1 for n in nops if n[2] != 0xE), orphans=len(orphans))
            for s in surviving:
                print(f"  {version} {module} bl at {s[0]:08X} -> {s[1]:08X} ({s[2]})")
            if a.orphans and orphans:
                print(f"  {version} {module} unreferenced return-only: " + " ".join(f"{o:08X}" for o in orphans))
            for n in nops[:a.sites]:
                print(f"  {version} {module} NOP in {n[0]:08X} at +{n[1] - n[0]:X}")
            if a.dead >= 0:
                dd = dead_defs(image, table[module], single)
                tot.update(dead=len(dd), dead_fns=len({d[0] for d in dd}),
                           dead_removed=sum(1 for d in dd if d[3] == "removed"))
                tot.update(f"{d[4]}_{d[3]}" for d in dd)
                words = collections.Counter(d[2] for d in dd)
                if dd:
                    print(f"  {version} {module} dead r0 defs {len(dd)} in {len({d[0] for d in dd})} functions; "
                          + " ".join(f"{w:08X}x{c}" for w, c in words.most_common(6)))
                for d in dd[:a.dead]:
                    print(f"    {d[0]:08X} +{d[1] - d[0]:X} {d[2]:08X} {d[4]} {d[3]} over +{d[5] - d[0]:X} {d[6]:08X}")
        print(f"{version}: {tot['calls']} bl/blx; return-only functions {tot['ret']} (Thumb {tot['thumb_ret']}), "
              f"bl still to one: {tot['surv_ret']}; one-instruction functions {tot['single']}, "
              f"bl still to one: {tot['surv_single']}; mid-body NOPs {tot['nops']} ({tot['cond_nops']} conditional); "
              f"unreferenced return-only functions {tot['orphans']} ({time.time() - t0:.2f} s)")
        if a.dead >= 0:
            print(f"{version}: dead r0 definitions {tot['dead']} in {tot['dead_fns']} functions "
                  f"({tot['dead_removed']} of a callee no function of the image has); "
                  + " ".join(f"{k}={tot[k]}" for k in sorted(tot) if k.startswith(("getter_", "arg_"))))


if __name__ == "__main__":
    main()
