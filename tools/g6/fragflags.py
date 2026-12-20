"""fragflags: cheap structural flags of a function's words, shared by ctxpack and claim.py nextshare (g6t93).

  fragment    no prologue (no push with lr first) but it pops pc or reads r4-r11 before writing it: the tail of
              another function, or a body starting inside one; do not write a function for it (addstart.py first)
  nopstart    starts with mov r0,r0 (an armlink-removed tail call): the real function starts at +4 or is split
  nopcut+N    1-3 words (no push, no return) then mov r0,r0: the end of the previous tiny function glued to this
              row (armlink removed its tail call to this row's real start at +N): tools/g6/tailscan.py (g6t201)
  swallow     a push-lr after a return inside the body: the table size runs into the NEXT function (addstart.py)
  dtor        a destructor / destructor-chain function (D0/D1/D2): low value per byte of effort
"""
import re
import struct

NOP = 0xE1A00000


def is_push_lr(w):
    return (w & 0xFFFF0000) == 0xE92D0000 and bool(w & 0x4000)


def is_return(w):
    if w == 0xE12FFF1E or (w & 0xFFFFF000) == 0xE8BD8000 and bool(w & 0x8000):
        return True
    return (w & 0x0F000000) == 0x0A000000 and (w >> 28) == 0xE        # unconditional b (tail call / jump out)


def _reads_high(w):
    """a data-processing / ldr / str word reading r4-r11 as Rn or Rm (rough)."""
    c = (w >> 26) & 3
    if c == 0:
        rn, rm = (w >> 16) & 15, w & 15
        op = (w >> 21) & 15
        regs = [rm] if not (w & 0x02000000) else []
        if op not in (13, 15):
            regs.append(rn)
        return any(4 <= r <= 11 for r in regs)
    if c == 1:
        return 4 <= ((w >> 16) & 15) <= 11
    return False


def _writes(w):
    c = (w >> 26) & 3
    if c == 0:
        return (w >> 12) & 15
    if c == 1 and w & 0x00100000:
        return (w >> 12) & 15
    return -1


def is_vfp_insn(w):
    """a VFP (coprocessor 10/11) data-processing or load/store word, not the unconditional space."""
    return w >> 28 != 0xF and (w >> 24) & 15 in (12, 13, 14) and (w >> 8) & 15 in (10, 11)


def is_vfp_stack_multiple(w):
    """vpush {d8-..} / vstm / vldm with sp as the base (any condition but the unconditional space)."""
    if (w >> 25) & 7 != 6 or (w >> 9) & 7 != 5 or w >> 28 == 0xF or (w >> 16) & 15 != 13:
        return False
    p, wb = (w >> 24) & 1, (w >> 21) & 1
    if p and not wb:                    # vldr / vstr: one register
        return False
    return True


def flags(words, name=""):
    out = []
    if not words:
        return out
    n = len(words)
    if words[0] == NOP:
        out.append("nopstart")
    elif n > 3 and (words[0] & 0x0C500000) == 0x04100000 and words[1] == NOP and (words[2] & 0xFFFF0000) == 0xE92D0000:
        out.append("nopstart")        # ldr rX,[..]; nop; push: a one-load leaf glued to the next function (g6w249)
    for k in range(1, 4):
        if k < n - 1 and words[k] == NOP:
            if not any((w & 0xFFFF0000) == 0xE92D0000 or is_return(w) or w >> 28 == 0xF for w in words[:k]):
                out.append(f"nopcut+{4 * (k + 1):X}")
            break
    early_push = any((w & 0xFFFF0000) == 0xE92D0000 for w in words[:4])      # push (also after a ldr / early bxeq lr)
    if not early_push and words[0] != NOP and n > 2 and words[0] >> 28 == 0xE:
        pops = any((w & 0xFFFFF000) == 0xE8BD8000 and w & 0x8000 for w in words) and not any(
            (w & 0xFFFF0000) == 0xE92D0000 for w in words)
        written, bad = set(), False
        for w in words[:6]:
            if is_return(w) or w >> 28 == 0xF:
                break
            if _reads_high(w):
                rs = [(w >> 16) & 15, w & 15]
                if any(4 <= r <= 11 and r not in written for r in rs):
                    bad = True
                    break
            written.add(_writes(w))
        if pops or bad:
            out.append("fragment")
    for i in range(1, n - 1):
        # g6w231: a push without lr (a leaf next function) after a return is a glued function too
        glued = is_push_lr(words[i]) and is_return(words[i - 1])
        if not glued and (words[i] & 0xFFFF0000) == 0xE92D0000 and words[i] >> 28 == 0xE and is_return(words[i - 1]):
            glued = True
        if glued:
            out.append(f"swallow+{i * 4:X}")
            break
    if n >= 60 and any(is_vfp_stack_multiple(w) for w in words[:12]):
        out.append("bigfloat")        # g6t237: a large function that saves d8+ (vpush) or vstm/vldm on sp: the float shares
    elif n >= 30 and sum(1 for w in words if is_vfp_insn(w)) * 5 >= n:
        out.append("bigfloat")        # g6t247: VFP words are >= 20% of the body (libm kernels, softfp/leaf float code without vpush)
    # g6t282 (g6w321): float arguments passed on the stack (softfp: a store to [sp] shortly before a bl, in a function with
    # VFP words) are not modelled by the draft tools; neither is the NEX lock class (a mutex/lock object by value)
    if any(is_vfp_insn(w) for w in words):
        for i, w in enumerate(words):
            if (w & 0x0F000000) == 0x0B000000 and w >> 28 == 0xE:          # bl
                if any(((x & 0x0F7F0000) == 0x058D0000 or (x & 0x0F3F0F00) == 0x0D0D0A00) and not (x >> 20) & 1 and x >> 28 != 0xF
                       for x in words[max(0, i - 6):i]):
                    out.append("floatstack")
                    break
    nm = str(name)
    if re.search(r"Mutex|Lock|CriticalSection|3NEX|NEX", nm):
        out.append("lockclass")
    if nm.endswith(("D0Ev", "D1Ev", "D2Ev")) or "~" in nm:
        out.append("dtor")
    return out


def words_of(raw):
    return struct.unpack(f"<{len(raw) // 4}I", raw[: len(raw) // 4 * 4])
