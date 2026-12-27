#!/usr/bin/env python3
"""twoclass.py (g6t8175): for a pair of type names that one pointer reaches, say from the headers' real layouts and the
game's RTTI (config/g6/classgraph.json) what the pair is.

  twoclass.py PAIRS        lines 'A = B<TAB>rows' (landsheet pairs); one verdict per line

Verdicts: related (RTTI base chain: declare the base), different (two RTTI classes, or members that disagree),
member0 (one has the other as its member at offset 0), same? (no member disagrees; SHARED members say how much the
game layouts agree; 0 shared is no evidence), nodef. 'same?' still needs the writer of a shared member in the game."""
import json, re, subprocess, sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import dupscan, host64
R = dupscan.ROOT

def records(header, name):
    """{offset: (member, type)} of name's members, bases included, from clang's ARM record layout; None if it fails"""
    cmd = ["clang++", "--target=arm-none-eabi", "-x", "c++", "-fsyntax-only", "-Xclang", "-fdump-record-layouts-complete",
           *host64.COMMON, "-"]
    r = subprocess.run(cmd, cwd=R, input='#include "%s"\n' % header, capture_output=True, text=True, timeout=120)
    for block in r.stdout.split("*** Dumping AST Record Layout")[1:]:
        lines = [l for l in block.split("\n") if "|" in l]
        if not lines or not re.match(r"\s*0 \| (?:class|struct|union) %s$" % name, lines[0]):
            continue
        out, size = {}, None
        m = re.search(r"sizeof=(\d+)", block)
        size = int(m[1]) if m else None
        skip = None
        for l in lines[1:]:
            m = re.match(r"\s*(\d+)(?::[\d-]+)? \|( +)(.*)$", l)
            if not m:
                continue
            off, depth, decl = int(m[1]), len(m[2]), m[3]
            if skip is not None and depth > skip:
                continue
            skip = None
            if "(base)" in decl or "(primary base)" in decl:
                continue
            if "vtable pointer)" in decl:
                out[off] = ("<vptr>", "vptr"); continue
            mm = re.match(r"(.*?) (\w+)$", decl)
            if not mm:
                continue
            skip = depth          # members of a member stay with the member
            if re.match(r"_?(pad|unk)", mm[2], re.I) and "[" in mm[1]:
                continue
            out[off] = (mm[2], mm[1])
        return out, size
    return None

def kind(t):
    if t == "vptr": return "p4"
    if t.endswith("*") or "(*)" in t: return "p4"
    t = re.sub(r"^(?:const |volatile )+", "", t)
    for k, v in (("unsigned char", "i1"), ("signed char", "i1"), ("char", "i1"), ("u8", "i1"), ("s8", "i1"), ("bool", "i1"),
                 ("u16", "i2"), ("s16", "i2"), ("unsigned short", "i2"), ("short", "i2"), ("u32", "i4"), ("s32", "i4"),
                 ("unsigned int", "i4"), ("int", "i4"), ("unsigned long", "i4"), ("f32", "f4"), ("float", "f4")):
        if t == k: return v
    return "s:" + t

def main():
    defs, _ = dupscan.load(R)
    cg = json.loads((R / "config/g6/classgraph.json").read_text())
    cg = cg.get("classes", cg)
    def chain(n, seen=()):
        out = []
        for b in cg.get(n, {}).get("bases", []):
            if b.get("cls") and b["cls"] not in seen:
                out += [b["cls"], *chain(b["cls"], (*seen, b["cls"]))]
        return out
    memo = {}
    def rec(n):
        if n not in memo:
            memo[n] = records(str(Path(defs[n][0]["file"]).relative_to("include")), n) if n in defs else None
        return memo[n]
    for line in open(sys.argv[1]):
        a, b = line.split("\t")[0].split(" = ")
        rows = len(line.split("\t")[1].split())
        ra, rb = rec(a), rec(b)
        na, nb = cg.get(a, {}).get("rtti"), cg.get(b, {}).get("rtti")
        if not ra or not rb:
            v, why = "nodef", a if not ra else b
        elif b in chain(a) or a in chain(b):
            v, why = "related", "%s / %s" % (na, nb)
        elif na and nb and na != nb:
            v, why = "different", "RTTI %s / %s" % (na, nb)
        else:
            ma, mb = ra[0], rb[0]
            shared, conf = [], []
            for o in sorted(set(ma) & set(mb)):
                x, y = kind(ma[o][1]), kind(mb[o][1])
                if "vptr" in (ma[o][1], mb[o][1]) and o == 0:
                    continue
                if x == y or {x, y} <= {"i4", "f4"} and x == y: shared.append((o, x))
                elif x.startswith("s:") or y.startswith("s:"): shared.append((o, "?"))
                else: conf.append("%#x %s:%s/%s:%s" % (o, ma[o][0], ma[o][1], mb[o][0], mb[o][1]))
            m0 = [n for n, m, o in ((a, ma, b), (b, mb, a)) if m.get(0, ("", ""))[1].split()[-1:] == [o]]
            if m0: v, why = "member0", m0[0]
            elif conf: v, why = "different", "members: " + "; ".join(conf[:3])
            else: v, why = "same?", "shared %d %s sizes %s/%s vptr %d/%d" % (
                len(shared), " ".join("%#x:%s" % s for s in shared[:5]), ra[1], rb[1], 0 in ma and ma[0][1] == "vptr", 0 in mb and mb[0][1] == "vptr")
        print("%s\t%d\t%s\t%s\t%s" % (v, rows, a, b, why))

if __name__ == "__main__":
    main()
