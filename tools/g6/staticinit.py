#!/usr/bin/env python3
"""Stores of a file's static initializer (__sti__), read from the game's listing by simulation (from g6t1465's sim.py).

A static initializer is straight-line code: constants from the pool, one or more stores per global, calls to the array
constructor helper (0010018C) and, for objects with a destructor, a NOP where __aeabi_atexit was. One vstmia is one
out-of-line constructor (Vec3Init, a Vec4 one), so the groups printed here show the objects the file defines.

  staticinit.py WHERE            one line per group: code address, target, kind, values
  staticinit.py WHERE --check    is this an initializer at all? (exit 1 and the reason when not)
"""
import re
import struct
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
LINE = re.compile(r"^([0-9A-F]{8})   (.*)")
NAME = re.compile(r"^(?:data|sub)_(?:(\w+)_)?([0-9A-F]{8})$")
SREG = re.compile(r"s\d+$")


def as_float(word):
    return struct.unpack("<f", struct.pack("<I", word))[0]


def literal(word):
    """shortest C++ float literal that gives this word"""
    for n in range(1, 10):
        t = "%.*g" % (n, as_float(word))
        if struct.pack("<f", float(t)) == struct.pack("<I", word):
            break
    if "e" in t:
        t = "%.*f" % (12, float(t))
        t = t.rstrip("0")
        if struct.pack("<f", float(t)) != struct.pack("<I", word):
            return "%.9gf" % as_float(word)
    if "." not in t:
        t += ".0"
    return (t + "0" if t.endswith(".") else t) + "f"


def game_column(text):
    """[(address, instruction, comment)] of fm_show's listing, our column cut off"""
    out = []
    for line in text.splitlines():
        m = LINE.match(line)
        if not m:
            continue
        s = m.group(2)
        c = re.match(r"(v?ldr\S* \S+, \[pc[^\]]*\])\s+; =(0x[0-9A-F]+)(?: ((?:data|sub)_\w+))?", s)
        if c:
            out.append((int(m.group(1), 16), c.group(1), (int(c.group(2), 16), c.group(3))))
            continue
        c = re.match(r"((?:blx|bl|b) #\w+)\s*; (sub_\w+)", s)
        if c:
            out.append((int(m.group(1), 16), c.group(1), c.group(2)))
            continue
        out.append((int(m.group(1), 16), re.split(r"\s{2,}", s)[0], None))
    return out


class NotAnInitializer(Exception):
    pass


def simulate(lines):
    """[(code address, kind, (symbol, offset), [values])]; a value is ('f', word), ('i', int), ('a', symbol, offset),
    ('m', symbol, offset) = read from there, or None = unknown. kind: vstmia, stm, str, call (values = r1-r3), nop."""
    reg, log = {}, []

    def addr(r, off=0):
        v = reg.get(r)
        if not v or v[0] != "a":
            raise NotAnInitializer("store or read through %s, which is not a global's address" % r)
        return v[1], v[2] + off

    for at, s, note in lines:
        op, _, rest = s.partition(" ")
        if isinstance(note, tuple):
            r = rest.split(",")[0]
            word, name = note
            reg[r] = ("f", word) if SREG.match(r) else ("a", name, 0) if name else ("i", word)
            if word == 0 and not name and not SREG.match(r):
                reg[r] = ("a", "pool@%08X" % at, 0)     # a relocated word fm_show has no name for
            continue
        if op in ("push", "vpush", "vpop", "pop", "bx") or s.startswith("(literal"):
            continue
        if op == "b":
            if note:
                raise NotAnInitializer("leaves by a tail call to %s at %08X" % (note, at))
            continue
        if op in ("bl", "blx"):
            log.append((at, "call " + str(note), reg.get("r0"), [reg.get("r1"), reg.get("r2"), reg.get("r3")]))
            for r in ("r1", "r2", "r3", "ip"):
                reg.pop(r, None)
            continue
        if s == "mov r0, r0":
            log.append((at, "nop", reg.get("r0"), [reg.get("r1"), reg.get("r2")]))
            continue
        m = re.match(r"(?:mov|vmov\.f32) (\w+), (#?-?\w+)$", s)
        if m:
            v = m.group(2)
            reg[m.group(1)] = ("i", int(v[1:], 0)) if v[0] == "#" else reg.get(v)
            continue
        m = re.match(r"(add|sub) (\w+), (\w+), #(\w+)$", s)
        if m:
            k = int(m.group(4), 0)
            v = reg.get(m.group(3))
            if not v or v[0] not in "ai":
                raise NotAnInitializer("%s at %08X on an unknown value" % (s, at))
            k = k if m.group(1) == "add" else -k
            reg[m.group(2)] = ("a", v[1], v[2] + k) if v[0] == "a" else ("i", v[1] + k)
            continue
        m = re.match(r"(vldm|vstm|ldm|stm)(?:ia)? (\w+)(!?), \{(.*?)\}$", s)
        if m:
            regs = [x.strip() for x in m.group(4).split(",")]
            base = addr(m.group(2))
            if "st" in m.group(1):
                log.append((at, m.group(1), base, [reg.get(r) for r in regs]))
            if m.group(3):
                reg[m.group(2)] = ("a", base[0], base[1] + 4 * len(regs))
            if "ld" in m.group(1):
                for i, r in enumerate(regs):
                    reg[r] = ("m", base[0], base[1] + 4 * i)
            continue
        m = re.match(r"v?(ldr|str)(d|b|h|sb|sh)? (\w+), (?:(\w+), )?\[(\w+)(?:, #(-?\w+))?\](!?)(?:, #(-?\w+))?$", s)
        if m:
            kind, size, r1, r2, b, off, pre, post = m.groups()
            base = addr(b, int(off or "0", 0))
            regs = [r1, r2] if r2 else [r1]
            if kind == "str":
                log.append((at, "str" + (size or ""), base, [reg.get(r) for r in regs]))
            else:
                for i, r in enumerate(regs):
                    reg[r] = ("m", base[0], base[1] + 4 * i)
            if pre or post:
                reg[b] = ("a", base[0], base[1] + int(post or "0", 0))
            continue
        raise NotAnInitializer("%s at %08X is not a constant load, a store or a constructor call" % (s, at))
    return log


def name_at(sym, off):
    m = NAME.match(sym or "")
    if not m:
        return "%s+%#x" % (sym, off)
    return "data_%s%08X" % (m.group(1) + "_" if m.group(1) else "", int(m.group(2), 16) + off)


def show(v):
    if not v:
        return "?"
    if v[0] == "f":
        return literal(v[1])
    if v[0] == "i":
        return "%#x" % v[1] if abs(v[1]) > 9 else str(v[1])
    return ("*" if v[0] == "m" else "&") + name_at(v[1], v[2])


def listing(where):
    r = subprocess.run([sys.executable, str(HERE / "fm_show.py"), "--nosrc", where], capture_output=True, text=True)
    got = game_column(r.stdout)
    if not got:
        sys.exit("staticinit: no listing for %s: %s" % (where, r.stderr.strip()[-300:]))
    return got


def main(argv):
    check = "--check" in argv
    code = 0
    for where in [a for a in argv if not a.startswith("--")]:
        try:
            log = simulate(listing(where))
        except NotAnInitializer as e:
            print("%s: not an initializer: %s" % (where, e))
            code = 1
            continue
        calls = sum(1 for g in log if g[1].startswith("call"))
        print("%s: initializer, %d store groups, %d calls" % (where, len(log) - calls, calls))
        if check:
            continue
        for at, kind, to, vals in log:
            if to and to[0] in ("a", "i", "f", "m") and len(to) == 3:
                to = to[1:]
            print("%08X %-6s %s: %s" % (at, kind, name_at(*to) if to and len(to) == 2 and to[0] not in "if" else "?",
                                        ", ".join(show(v) for v in vals)))
    return code


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
