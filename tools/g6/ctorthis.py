"""g6t493: which ctors.csv 'ctor' rows are really constructors (vtable stored through r0 = this) and which are static
factories / functions with a constructor inlined (vtable stored into another object, e.g. the result of operator new;
r0 is then a heap or allocator).  typeinfer, ghidra_types, typelink and m2c_draft must not seed arg 0 of a factory row
with the class.

  python3 tools/g6/ctorthis.py --write     rebuild config/g6/factories.txt (one 'module:ADDR8' per line, Rev 2 addresses)
  from ctorthis import factories           set of (module, start) pairs (committed list, no analysis)
"""
import csv
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
LIST = ROOT / "config" / "g6" / "factories.txt"
_cache = []


def factories():
    if not _cache:
        s = set()
        for ln in LIST.read_text().split():
            m, _, a = ln.rpartition(":")
            s.add((m, int(a, 16)))
        _cache.append(s)
    return _cache[0]


def _verdict(md, data, base, s, e, vt):
    alias = {"r0"}
    vreg = set()
    for i in md.disasm(data[s - base:e - base], s):
        mn, op = i.mnemonic, i.op_str
        ops = [x.strip() for x in op.split(",")]
        m = re.match(r"(\w+), \[pc, #(0x[0-9a-f]+|\d+)\]$", op)
        if mn == "ldr" and m:
            a = i.address + 8 + int(m.group(2), 0) - base
            if 0 <= a <= len(data) - 4 and struct.unpack_from("<I", data, a)[0] == vt:
                vreg.add(m.group(1)); alias.discard(m.group(1))
                continue
        m = re.match(r"(\w+), \[(\w+)(?:, #(0x[0-9a-f]+|\d+))?\]", op)
        if mn == "str" and m and m.group(1) in vreg:
            return "this" if m.group(2) in alias else "other"
        if mn == "mov" and len(ops) == 2:
            if ops[1] in alias: alias.add(ops[0])
            else: alias.discard(ops[0])
            vreg.discard(ops[0])
            continue
        if mn in ("bl", "blx"):
            alias -= {"r0", "r1", "r2", "r3", "ip"}; vreg -= {"r0", "r1", "r2", "r3", "ip"}
            continue
        if ops and re.match(r"r\d+|sb|sl|fp|ip|lr$", ops[0]) and not mn.startswith(("str", "cmp", "tst", "push", "stm", "vst")):
            alias.discard(ops[0]); vreg.discard(ops[0])
    return None


def build():
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    cfg = ROOT / "config" / "as-rev2"
    F = {(r["module"], int(r["start"], 16)): (int(r["end"], 16), r["mode"]) for r in csv.DictReader(open(cfg / "functions.csv"))}
    img = {}
    out, stat, good = [], {}, set()
    for r in csv.DictReader(open(cfg / "ctors.csv")):
        if r["kind"] != "ctor": continue
        mod, s = r["module"], int(r["function"], 16)
        e, mode = F.get((mod, s), (0, ""))
        if mode != "arm" or not e: stat["skip"] = stat.get("skip", 0) + 1; continue
        if mod not in img:
            if mod == "code.bin": img[mod] = ((ROOT / "orig/as-rev2/exefs/code.bin").read_bytes(), 0x100000)
            else: img[mod] = ((ROOT / "orig/as-rev2/romfs" / (mod + ".cro")).read_bytes(), 0)
        v = _verdict(md, img[mod][0], img[mod][1], s, e, int(r["vtable"], 16))
        stat[v] = stat.get(v, 0) + 1
        if v == "other": out.append("%s:%08X" % (mod, s))
        elif v == "this": good.add("%s:%08X" % (mod, s))
    return sorted(set(out) - good), stat


if __name__ == "__main__":
    o, st = build()
    print(st, len(o))
    if "--write" in sys.argv: LIST.write_text("\n".join(o) + "\n")
