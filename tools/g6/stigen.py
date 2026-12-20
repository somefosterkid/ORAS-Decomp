"""g6t725 stigen: write the draft of a straight-line float static-init function from the GAME's code.

A static-init of float vector tables ('Vec3 tbl[] = { Vec3(x, y, z), .. }' with an out-of-line Vec3 constructor
that armlink inlined to 'vstmia r0, {s0-s2}') is 'vldr / vmov.f32 / add r0, rB, #K / vstmia r0, {s0-s2}' per
element. Ghidra and m2c draft it as word copies out of the literal pool (DllBattle 0x000D620C: game 841 words,
kept Ghidra draft 840 words off). This tool runs the game's words symbolically (pool floats, vmov copies, literal
bases, add/sub offsets) and emits one typed statement per construction site, in the game's order:
  3 floats at base + 12 * i     extern Vec3 data_<Mod>_<base>[];   data_<Mod>_<base>[i].Set(x, y, z);
  4 / 2 floats at a base        extern Vec4 / nw::lyt::Vec2 data_<Mod>_<base>;  member stores
(Vec3::Set is the out-of-line setter of src/<Mod>/removed/Vec3Set.cpp: same call shape as the constructor.)
g6t731: record copies (ldm/stm, also split 12+8+4) and row copies (memcpy of a .data row into .bss) become typed
copies: one record struct and one row struct per size in shared headers (words typed from the game's template data,
the record grid of the rows from the copy sites), records copied through an inline Assign(T&, const T&).
Anything else in the function (a call, a core-register store, a branch that is not a jump over a pool, a base with
mixed element sizes) refuses the row: no blob types, no guessed layouts.

  python3 -I tools/g6/stigen.py WHERE [-o FILE]     # print / write the draft (refusal reason on stderr, exit 1)
  python3 -I tools/g6/stigen.py --scan [--out TSV]  # every differ row of best.tsv: where, verdict, sites
  python3 -I tools/g6/stigen.py --test
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os
import re
import struct
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))


class Refuse(Exception):
    pass


def fl(bits):
    """the shortest C float literal with exactly these bits."""
    v = struct.unpack("<f", struct.pack("<I", bits))[0]
    if v != v or v in (float("inf"), float("-inf")):
        raise Refuse("non-finite float")
    for d in range(1, 10):
        s = "%.*g" % (d, v)
        if struct.pack("<f", float(s)) == struct.pack("<I", bits):
            break
    else:
        raise Refuse("float does not round-trip")
    s = repr(float(s))
    if s.endswith("e+00") or ("e" not in s and "." not in s):
        s += ".0"
    return s + "f"


RX_LDR = re.compile(r"ldr (r\d+|sb|sl|fp|ip|lr), \[pc, #(-?0x[0-9a-f]+|-?\d+)\]$")
RX_LDR0 = re.compile(r"ldr (r\d+|sb|sl|fp|ip|lr), \[pc\]$")
RX_VLDR = re.compile(r"vldr s(\d+), \[pc(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$")
RX_VMOV = re.compile(r"vmov\.f32 s(\d+), s(\d+)$")
RX_ADD = re.compile(r"(add|sub) (r\d+|sb|sl|fp|ip|lr), (r\d+|sb|sl|fp|ip|lr), #(0x[0-9a-f]+|\d+)$")
RX_MOVR = re.compile(r"mov (r\d+|sb|sl|fp|ip|lr), (r\d+|sb|sl|fp|ip|lr)$")
RX_VSTM = re.compile(r"vstmia (r\d+|sb|sl|fp|ip|lr), \{([s\d, ]+)\}$")
RX_VSTR = re.compile(r"vstr s(\d+), \[(r\d+|sb|sl|fp|ip|lr)(?:, #(0x[0-9a-f]+|\d+))?\]()$")
RX_MOVI = re.compile(r"(mov|mvn) (r\d+|sb|sl|fp|ip|lr), #(0x[0-9a-f]+|\d+)$")
RX_STR = re.compile(r"str (r\d+|sb|sl|fp|ip|lr), \[(r\d+|sb|sl|fp|ip|lr)(?:, #(0x[0-9a-f]+|\d+))?\](!?)$")
RX_LDRW = re.compile(r"ldr (r\d+|sb|sl|fp|ip|lr), \[(r\d+|sb|sl|fp|ip|lr)(?:, #(0x[0-9a-f]+|\d+))?\]$")
RX_LDM = re.compile(r"(ldm|stm) (r\d+|sb|sl|fp|ip|lr), \{([\w, ]+)\}$")
RX_BL = re.compile(r"bl #(0x[0-9a-f]+)$")
RX_B = re.compile(r"b #(0x[0-9a-f]+)$")
SKIP = re.compile(r"(push|vpush|vpop) ")
END = re.compile(r"(pop \{.*pc\}|bx lr)$")


def trace(words, addr, lit, copier=None, regs=None):
    """[(base literal, offset, [float bits])] of the function at addr; lit(a) = the loaded value of pool word a
    (None when it is not an address of this module). Raises Refuse."""
    import match
    code = b"".join(struct.pack("<I", w) for w in words)
    R, S, I, sites, pc, steps, blocks, W = dict(regs or {}), {}, {}, [], 0, 0, {}, {}     # W: register -> source cell of a word copy
    while True:
        if pc < 0 or pc >= len(code):
            raise Refuse("ran off the body")
        steps += 1
        d = match.disasm(code[pc:pc + 4], addr + pc)
        t = d.get(0)
        if t is None:
            raise Refuse("undecodable word at +0x%X" % pc)
        t = t.strip()
        m = RX_LDR.match(t) or RX_LDR0.match(t)
        if m:
            a = addr + pc + 8 + (int(m.group(2), 0) if m.lastindex == 2 else 0)
            v = lit(a)
            if v is None:
                raise Refuse("pool word is not a module address at +0x%X" % pc)
            R[m.group(1)] = (v, 0)      # v = (space, address)
            I.pop(m.group(1), None)
            W.pop(m.group(1), None)
        elif RX_VLDR.match(t):
            m = RX_VLDR.match(t)
            off = addr + pc + 8 + (int(m.group(2), 0) if m.group(2) else 0) - addr
            if off < 0 or off + 4 > len(code):
                raise Refuse("float pool outside the body")
            S[int(m.group(1))] = struct.unpack_from("<I", code, off)[0]
        elif RX_VMOV.match(t):
            m = RX_VMOV.match(t)
            if int(m.group(2)) not in S:
                raise Refuse("unknown float register at +0x%X" % pc)
            S[int(m.group(1))] = S[int(m.group(2))]
        elif RX_ADD.match(t):
            m = RX_ADD.match(t)
            if m.group(3) not in R:
                raise Refuse("unknown base register at +0x%X" % pc)
            b, o = R[m.group(3)]
            k = int(m.group(4), 0)
            R[m.group(2)] = (b, o + k if m.group(1) == "add" else o - k)
            I.pop(m.group(2), None)
            W.pop(m.group(2), None)
        elif RX_MOVR.match(t) and RX_MOVR.match(t).group(2) in R:
            m = RX_MOVR.match(t)
            R[m.group(1)] = R[m.group(2)]
            W.pop(m.group(1), None)
        elif RX_VSTM.match(t):
            m = RX_VSTM.match(t)
            regs = [int(x.strip()[1:]) for x in m.group(2).split(",")]
            if regs != list(range(len(regs))) or m.group(1) not in R or any(r not in S for r in regs):
                raise Refuse("vstmia shape at +0x%X" % pc)
            sites.append(R[m.group(1)] + ([S[r] for r in regs],))
        elif RX_VSTR.match(t):
            m = RX_VSTR.match(t)
            if m.group(2) not in R or int(m.group(1)) not in S:
                raise Refuse("vstr of an unknown value at +0x%X" % pc)
            b, o = R[m.group(2)]
            sites.append((b, o + int(m.group(3) or "0", 0), ("f", S[int(m.group(1))])))
        elif RX_MOVI.match(t):
            m = RX_MOVI.match(t)
            k = int(m.group(3), 0)
            R.pop(m.group(2), None)
            I[m.group(2)] = k if m.group(1) == "mov" else ~k
            W.pop(m.group(2), None)
        elif RX_LDRW.match(t) and RX_LDRW.match(t).group(2) in R:
            m = RX_LDRW.match(t)        # one word of a record copied member by member
            b, o = R[m.group(2)]
            W[m.group(1)] = (b, o + int(m.group(3) or "0", 0))
            R.pop(m.group(1), None)
            I.pop(m.group(1), None)
        elif RX_STR.match(t) and RX_STR.match(t).group(1) in W and RX_STR.match(t).group(2) in R \
                and not RX_STR.match(t).group(4):
            m = RX_STR.match(t)
            (db, do), (sb, so) = R[m.group(2)], W[m.group(1)]
            sites.append((db, do + int(m.group(3) or "0", 0), ("rc", (sb, so, 4))))
        elif RX_STR.match(t):
            m = RX_STR.match(t)
            if m.group(2) not in R or m.group(1) not in I or m.group(1) in R:
                raise Refuse("str of an unknown value at +0x%X" % pc)
            b, o = R[m.group(2)]
            sites.append((b, o + int(m.group(3) or "0", 0), ("i", I[m.group(1)])))
            if m.group(4):          # pre-indexed with writeback: the base moves
                R[m.group(2)] = (b, o + int(m.group(3) or "0", 0))
        elif RX_LDM.match(t):
            m = RX_LDM.match(t)
            regs = [x.strip() for x in m.group(3).split(",")]
            if m.group(2) not in R:
                raise Refuse("%s through an unknown base at +0x%X" % (m.group(1), pc))
            if m.group(1) == "ldm":
                blocks[tuple(regs)] = R[m.group(2)]
                for r in regs:
                    R.pop(r, None)
                    I.pop(r, None)
                    W.pop(r, None)
                blocks = {k: v for k, v in blocks.items() if k == tuple(regs) or not set(k) & set(regs)}
            else:
                if tuple(regs) not in blocks:
                    raise Refuse("stm without its ldm at +0x%X" % pc)
                (db, do), (sb, so) = R[m.group(2)], blocks.pop(tuple(regs))
                sites.append((db, do, ("rc", (sb, so, 4 * len(regs)))))
        elif RX_BL.match(t):
            tgt = int(RX_BL.match(t).group(1), 16)
            if not (copier and copier(tgt)) or "r0" not in R or "r1" not in R or "r2" not in I or "r2" in R:
                raise Refuse("unsupported 'bl' at +0x%X" % pc)
            (db, do), (sb, so) = R["r0"], R["r1"]
            sites.append((db, do, ("cp", (sb, so, I["r2"]))))
            for r in ("r0", "r1", "r2", "r3", "ip", "lr"):
                R.pop(r, None)
                I.pop(r, None)
            S = {k: v for k, v in S.items() if k >= 16}
        elif RX_B.match(t):
            pc = int(RX_B.match(t).group(1), 16) - addr
            continue
        elif END.search(t):
            break
        elif not SKIP.match(t):
            raise Refuse("unsupported '%s' at +0x%X" % (t, pc))
        pc += 4
    if not sites:
        raise Refuse("no construction site")
    return sites


SIZE = {"v3": 12, "f": 4, "i": 4}
CTYPE = {"v3": "Vec3", "f": "f32", "i": "s32"}
STRUCT_MAX = 8      # a contiguous mixed run of at most this many fields is one struct; longer runs are split by kind


def flatten(sites):
    """game-order [(space, address, kind, value)]: kind v3 (three floats, the constructor/Set call shape), f (one
    float: vstr, or a word of a 2/4-float vstmia, which armcc also writes for adjacent member stores), i (int)."""
    out = []
    for (sp, b), o, v in sites:
        if isinstance(v, tuple) and v[0] in ("rc", "cp"):
            # a record copy (ldm/stm) or a row copy (memcpy call): traced, not written yet. The record and row
            # types need every cell of both ends typed (reports/g6t725.txt); refuse rather than emit a blob.
            raise Refuse("block copy of %d bytes (record types not generated yet)" % v[1][2])
        if isinstance(v, tuple):
            out.append((sp, b + o, v[0], v[1]))
        elif len(v) == 3:
            out.append((sp, b + o, "v3", v))
        else:
            out += [(sp, b + o + 4 * i, "f", x) for i, x in enumerate(v)]
    return out


def plan(mod, flat):
    """{(space, address): access expression}, extern lines, {header path: text}. Objects are the maximal contiguous
    runs of written cells: one kind -> an array (or a scalar) of that type; a short mixed run -> one struct."""
    cells = {}
    for sp, a, k, _ in flat:
        if a < 0:
            raise Refuse("negative address")
        if cells.setdefault((sp, a), k) != k:
            raise Refuse("cell 0x%X written as two types" % a)
    keys = sorted(cells)
    for x, y in zip(keys, keys[1:]):
        if x[0] == y[0] and x[1] + SIZE[cells[x]] > y[1]:
            raise Refuse("overlapping cells at 0x%X" % y[1])
    runs, cur = [], []
    for k in keys:
        if cur and (cur[-1][0] != k[0] or cur[-1][1] + SIZE[cells[cur[-1]]] != k[1]):
            runs.append(cur)
            cur = []
        cur.append(k)
    if cur:
        runs.append(cur)
    name = (lambda a: "data_%08X" % a) if mod == "main" else (lambda a: "data_%s_%08X" % (mod, a))
    expr, externs, headers, shapes = {}, [], {}, {}

    def array(sub):
        t = CTYPE[cells[sub[0]]]
        n = name(sub[0][1])
        if len(sub) == 1:
            externs.append("extern %s %s;" % (t, n))
            expr[sub[0]] = n
        else:
            externs.append("extern %s %s[%d];" % (t, n, len(sub)))
            for i, k in enumerate(sub):
                expr[k] = "%s[%d]" % (n, i)
    for run in runs:
        subs = []
        for k in run:
            if subs and cells[subs[-1][-1]] == cells[k]:
                subs[-1].append(k)
            else:
                subs.append([k])
        if len(subs) == 1 or len(run) > STRUCT_MAX:
            for sub in subs:
                array(sub)
            continue
        base = run[0][1]
        fields = ["    %s unk_%X;" % (CTYPE[cells[k]], k[1] - base) for k in run]
        sig = tuple(fields)
        if sig in shapes:       # g6t731: objects of one layout share one type (no copies of a struct per object)
            st = shapes[sig]
            externs.append("extern %s %s;" % (st, name(base)))
            for k in run:
                expr[k] = "%s.unk_%X" % (name(base), k[1] - base)
            continue
        st = "Unk_%s_Sti%s_%08X" % (mod, "Bss" if run[0][0] == 3 else "", base)     # .bss addresses start at 0 too
        shapes[sig] = st
        guard = st.upper() + "_H"
        headers["include/%s/%s.h" % (mod, st)] = "\n".join(
            ["#ifndef " + guard, "#define " + guard, "", '#include "types.h"', '#include "Vec3.h"', "",
             "// A static object of %s; the fields are the cells its static-init writes (tools/g6/stigen.py, g6t725)."
             % mod, "// The names are placeholders.", "struct %s {" % st] + fields + ["};", "", "#endif", ""])
        externs.append('#include "%s/%s.h"' % (mod, st))
        externs.append("extern %s %s;" % (st, name(base)))
        for k in run:
            expr[k] = "%s.unk_%X" % (name(base), k[1] - base)
    return expr, externs, headers


def emit(where, sym, sites):
    mod = where.split(":")[0]
    mod = "main" if mod.startswith("0x") else mod
    flat = flatten(sites)
    expr, externs, headers = plan(mod, flat)
    out = ["//! %s %s" % (where, sym), '#include "types.h"', '#include "Vec3.h"',
           "// stigen (g6t725): written from the game's construction sites, tools/g6/stigen.py", ""]
    out += [x for x in externs if x.startswith("#include")] + [x for x in externs if not x.startswith("#include")]
    out += ["", 'extern "C" void %s(void)' % sym, "{"]
    for sp, a, k, v in flat:
        e = expr[(sp, a)]
        if k == "v3":
            out.append("    %s.Set(%s);" % (e, ", ".join(fl(x) for x in v)))
        elif k == "f":
            out.append("    %s = %s;" % (e, fl(v)))
        else:
            out.append("    %s = %s;" % (e, ("0x%X" % v) if v > 9 else str(v)))
    out += ["}", ""]
    return "\n".join(out), headers



# ---- g6t731: record (ldm/stm) and row (memcpy) copies ------------------------------------------------------------
# The game copies 24-byte records out of constant tables into the rows of data tables (ldm/stm per copy, the source
# reloaded every time) and then whole rows into .bss tables (memcpy per row). armcc reloads the source per copy only
# when the copy runs inside an inline function taking references (g6t725 probe inlref): a plain 'a = b;' run is CSEd
# into one ldm + N stm. The record and row types are written as real structs in one shared header per type; their
# words are typed from the game's own template data (f32 when every observed value looks like a float, else s32).

ANCHOR = False      # records as members of the object at their literal base (measured worse on 0x000D3D54: armcc splits
                    # a member copy at an offset into ldr/ldm pieces; the game's add+ldm per copy is TU-static anchoring)
ROW_ASSIGN = False  # row copies through the inline Assign (measured worse on 0x000D3D54 than a plain assignment)
REC_ASSIGN = True   # record copies through the inline Assign
REC_ARRAYS = True   # back-to-back records outside the rows as one array
ROW_CALL = None     # the game's copy routine for rows ("sub_00145334": an explicit call, as the game's bl), set by generate()
BSS_ROWS_SPLIT = True   # .bss rows as one object each: the game loads every .bss row from its own literal, and a plain
                        # '=' of one source into an array goes through a stack temporary (84 memcpy calls, game 90)


def _floaty(w):
    e = (w >> 23) & 0xFF
    return w in (0, 0x80000000) or 100 <= e <= 160


def merge_pieces(sites):
    """a record copied member by member (ldm 3 + ldm 2 + ldr, any order) -> one record copy: consecutive copy sites
    with the same destination-source delta whose union is one contiguous span."""
    out, i = [], 0
    while i < len(sites):
        (db, do), v = sites[i][:2], sites[i][2]
        if not (isinstance(v, tuple) and v[0] == "rc"):
            out.append(sites[i])
            i += 1
            continue
        group = [sites[i]]
        j = i + 1
        while j < len(sites) and isinstance(sites[j][2], tuple) and sites[j][2][0] == "rc":
            (eb, eo), w = sites[j][:2], sites[j][2]
            if eb != db or w[1][0] != v[1][0] or (eo - w[1][1]) != (do - v[1][1]):
                break
            spans = sorted((s[1], s[1] + s[2][1][2]) for s in group + [sites[j]])
            if any(a[1] != b[0] for a, b in zip(spans, spans[1:])):
                break
            group.append(sites[j])
            j += 1
            if spans[-1][1] - spans[0][0] >= 24:
                break
        lo = min(s[1] for s in group)
        hi = max(s[1] + s[2][1][2] for s in group)
        out.append((db, lo, ("rc", (v[1][0], v[1][1] + (lo - do), hi - lo))))
        i = j
    return out


def emit_records(where, sym, sites, word):
    """the draft of a static-init with record / row copies. word(space, address) = the image word or None."""
    mod = where.split(":")[0]
    mod = "main" if mod.startswith("0x") else mod
    name = (lambda a: "data_%08X" % a) if mod == "main" else (lambda a: "data_%s_%08X" % (mod, a))
    sites = merge_pieces(sites)
    recs = [s for s in sites if isinstance(s[2], tuple) and s[2][0] == "rc"]
    cps = [s for s in sites if isinstance(s[2], tuple) and s[2][0] == "cp"]
    rsz = sorted(set(s[2][1][2] for s in recs))
    if len(rsz) != 1 or rsz[0] % 4:
        raise Refuse("record copies of sizes %s" % rsz)
    R = rsz[0]
    rows = {}                       # (space, address) -> row size, both ends of every memcpy
    for (db, do, v) in cps:
        (sb, so, n) = v[1]
        if n % 4:
            raise Refuse("row copy of %d bytes" % n)
        for k in ((db[0], db[1] + do), (sb[0], sb[1] + so)):
            if rows.setdefault(k, n) != n:
                raise Refuse("row at 0x%X copied with two sizes" % k[1])
    rk = sorted(rows)

    def row_of(sp, a):
        import bisect
        i = bisect.bisect_right(rk, (sp, a)) - 1
        if i >= 0 and rk[i][0] == sp and rk[i][1] <= a < rk[i][1] + rows[rk[i]]:
            return rk[i]
        return None
    for x, y in zip(rk, rk[1:]):
        if x[0] == y[0] and x[1] + rows[x] > y[1]:
            raise Refuse("overlapping rows at 0x%X" % y[1])
    # record grid of each row type
    grid = {}
    for (db, do, v) in recs:
        r = row_of(db[0], db[1] + do)
        if r:
            grid.setdefault(rows[r], set()).add(db[1] + do - r[1])
    rtype = "Unk_%s_StiRec%d" % (mod, R)
    hdr = {}
    # record words typed from the record sources
    src_words = [[] for _ in range(R // 4)]
    for (db, do, v) in recs:
        (sb, so, n) = v[1]
        for i in range(R // 4):
            w = word(sb[0], sb[1] + so + 4 * i)
            if w is not None:
                src_words[i].append(w)
    rfields = ["    %s unk_%X;" % ("f32" if ws and all(_floaty(w) for w in ws) else "s32", 4 * i)
               for i, ws in enumerate(src_words)]
    hdr[rtype] = (["struct %s {" % rtype] + rfields + ["};", "",
                   "// the game copies these records one by one, the source read again per copy: an inline copy",
                   "// taking references (a plain assignment run is CSEd into one ldm + N stm by armcc)",
                   "inline void Assign(%s& dst, const %s& src) { dst = src; }" % (rtype, rtype)], [])
    rowtype = {}
    for n in sorted(set(rows.values())):
        offs = sorted(grid.get(n, ()))
        if offs and any(b - a != R for a, b in zip(offs, offs[1:])):
            raise Refuse("records of the %d-byte rows are not one array" % n)
        if offs and offs[0] % 4:
            raise Refuse("record array at an odd offset")
        tname = "Unk_%s_StiRow%d" % (mod, n)
        templ = [r for r in rk if rows[r] == n and r[0] in (1, 2)]
        fields, o = [], 0
        lo, hi = (offs[0], offs[-1] + R) if offs else (n, n)

        def typed(o):
            ws = [word(t[0], t[1] + o) for t in templ]
            ws = [w for w in ws if w is not None]
            return "f32" if ws and all(_floaty(w) for w in ws) else "s32"
        while o < n:
            if o == lo and offs:
                fields.append("    %s rec[%d];" % (rtype, len(offs)))
                o = hi
                continue
            fields.append("    %s unk_%X;" % (typed(o), o))
            o += 4
        rowtype[n] = (tname, lo)
        hdr[tname] = (['#include "%s/%s.h"' % (mod, rtype), "", "struct %s {" % tname] + fields + ["};", "",
                      "// one memcpy per row copy without a shared temporary (stigen.ROW_ASSIGN; plain '=' judged closer)",
                      "inline void Assign(%s& dst, const %s& src) { dst = src; }" % (tname, tname)], [rtype])
    # objects: runs of rows -> arrays; record sources -> const records; plain cells -> stigen's plan
    expr = {}
    externs = []
    runs, cur = [], []
    for k in rk:
        if cur and (cur[-1][0] != k[0] or rows[cur[-1]] != rows[k] or cur[-1][1] + rows[k] != k[1]):
            runs.append(cur)
            cur = []
        cur.append(k)
    if cur:
        runs.append(cur)
    if BSS_ROWS_SPLIT:
        runs = [x for run in runs for x in ([[k] for k in run] if run[0][0] == 3 else [run])]
    for run in runs:
        t, _ = rowtype[rows[run[0]]]
        nm = name(run[0][1])
        if len(run) == 1:
            externs.append("extern %s%s %s;" % ("const " if run[0][0] == 1 else "", t, nm))
            expr[run[0]] = nm
            continue
        externs.append("extern %s%s %s[%d];" % ("const " if run[0][0] == 1 else "", t, nm, len(run)))
        for i, k in enumerate(run):
            expr[k] = "%s[%d]" % (nm, i)

    # a record outside the copied rows: a member of the object the game addresses it from (its literal base), so the
    # address stays 'base + offset' and armcc rematerialises it per copy as the game does (add r2, r4, #0x124)
    anchors = {}
    for (b, o, v) in (recs if ANCHOR else ()):
        (sb, so, n) = v[1]
        for (sp, base), off in (((b[0], b[1]), o), ((sb[0], sb[1]), so)):
            if not row_of(sp, base + off):
                anchors.setdefault((sp, base), set()).add(off)
    # an anchor whose span runs into a copied row (the TU's data block: rows and records off one literal) is not
    # modelled as one object: its records become standalone objects at their own addresses
    for (sp, base) in list(anchors):
        offs = anchors[(sp, base)]
        if any(row_of(sp, base + o) for o in range(0, max(offs) + R, 4)):
            del anchors[(sp, base)]
            for o in offs:
                anchors.setdefault((sp, base + o), set()).add(0)
    ak = sorted(anchors)
    for x, y in zip(ak, ak[1:]):
        if x[0] == y[0] and x[1] + max(anchors[x]) + R > y[1]:
            raise Refuse("record objects at 0x%X and 0x%X overlap" % (x[1], y[1]))
    for (sp, base), offs in anchors.items():
        nm = name(base)
        if offs == {0}:
            externs.append("extern %s%s %s;" % ("const " if sp == 1 else "", rtype, nm))
            expr[(sp, base, 0)] = nm
            continue
        if any(o % 4 for o in offs) or any(b - a < R for a, b in zip(sorted(offs), sorted(offs)[1:])):
            raise Refuse("record members of 0x%X overlap or are unaligned" % base)
        tname = "Unk_%s_StiObj_%08X" % (mod, base)
        fields, o = [], 0
        while o < max(offs) + R:
            if o in offs:
                fields.append("    %s unk_%X;" % (rtype, o))
                expr[(sp, base, o)] = "%s.unk_%X" % (nm, o)
                o += R
                continue
            w = word(sp, base + o)
            fields.append("    %s unk_%X;" % ("f32" if w is not None and _floaty(w) else "s32", o))
            o += 4
        hdr[tname] = (['#include "%s/%s.h"' % (mod, rtype), "", "struct %s {" % tname] + fields + ["};"], [rtype])
        externs.append("extern %s%s %s;" % ("const " if sp == 1 else "", tname, nm))

    # records outside the rows written back to back (stride = record size): one array, so armcc addresses them
    # 'base + i * size' off one literal as the game does, not one literal per record
    if REC_ARRAYS:
        loose = sorted(set((b[0], b[1] + o) for (b, o, v) in recs if b[0] != 1 and not row_of(b[0], b[1] + o)))
        srcs = set((sb[0], sb[1] + so) for (b, o, v) in recs for (sb, so, n) in [v[1]])
        if srcs & set(loose):
            raise Refuse("a record is both copied to and from")
        run = []
        for k in loose + [None]:
            if run and (k is None or k[0] != run[-1][0] or k[1] != run[-1][1] + R):
                nm = name(run[0][1])
                if len(run) == 1:
                    externs.append("extern %s %s;" % (rtype, nm))
                    expr[(run[0][0], run[0][1], 0)] = nm
                else:
                    externs.append("extern %s %s[%d];" % (rtype, nm, len(run)))
                    for i, x in enumerate(run):
                        expr[(x[0], x[1], 0)] = "%s[%d]" % (nm, i)
                run = []
            if k is not None:
                run.append(k)

    def rec_expr(sp, base, off):
        a = base + off
        r = row_of(sp, a)
        if r:
            t, lo = rowtype[rows[r]]
            if (a - r[1] - lo) % R:
                raise Refuse("record copy off the record grid at 0x%X" % a)
            return "%s.rec[%d]" % (expr[r], (a - r[1] - lo) // R)
        if (sp, base, off) in expr:
            return expr[(sp, base, off)]
        if (sp, base + off, 0) not in expr:
            nm = name(base + off)
            externs.append("extern %s%s %s;" % ("const " if sp == 1 else "", rtype, nm))
            expr[(sp, base + off, 0)] = nm
        return expr[(sp, base + off, 0)]
    plain = [s for s in sites if not (isinstance(s[2], tuple) and s[2][0] in ("rc", "cp"))]
    flat = flatten(plain)
    for sp, a, k, _ in flat:
        if row_of(sp, a):
            raise Refuse("plain store into a copied row at 0x%X" % a)
    pexpr, pext, pheaders = plan(mod, flat)
    body = []
    fi = iter(flat)
    for (b, o, v) in sites:
        if isinstance(v, tuple) and v[0] == "cp":
            (sb, so, n) = v[1]
            d_, s_ = expr[(b[0], b[1] + o)], expr[(sb[0], sb[1] + so)]
            if ROW_CALL:
                body.append("    %s(&%s, &%s, sizeof(%s));" % (ROW_CALL, d_, s_, d_))
            else:
                body.append(("    Assign(%s, %s);" if ROW_ASSIGN else "    %s = %s;") % (d_, s_))
        elif isinstance(v, tuple) and v[0] == "rc":
            (sb, so, n) = v[1]
            body.append(("    Assign(%s, %s);" if REC_ASSIGN else "    %s = %s;") % (rec_expr(b[0], b[1], o), rec_expr(sb[0], sb[1], so)))
        else:
            cnt = 1 if isinstance(v, tuple) or len(v) == 3 else len(v)
            for _ in range(cnt):
                sp, a, k, val = next(fi)
                e = pexpr[(sp, a)]
                if k == "v3":
                    body.append("    %s.Set(%s);" % (e, ", ".join(fl(x) for x in val)))
                elif k == "f":
                    body.append("    %s = %s;" % (e, fl(val)))
                else:
                    body.append("    %s = %s;" % (e, ("0x%X" % val) if val > 9 else str(val)))
    headers = dict(pheaders)
    for t, (lines, deps) in hdr.items():
        g = t.upper() + "_H"
        headers["include/%s/%s.h" % (mod, t)] = "\n".join(
            ["#ifndef " + g, "#define " + g, "", '#include "types.h"'] + [l for l in lines if l.startswith("#include")]
            + ["", "// A record/row type of %s's static tables; the words are typed from the game's template data" % mod,
               "// (tools/g6/stigen.py, g6t731). The names are placeholders."]
            + [l for l in lines if not l.startswith("#include")] + ["", "#endif", ""])
    out = ["//! %s %s" % (where, sym), '#include "types.h"', '#include "Vec3.h"']
    if ROW_CALL and cps:
        out.append('#include "proto/%s.h"' % ROW_CALL)
    out += ['#include "%s/%s.h"' % (mod, t) for t in hdr]
    out += [x for x in pext if x.startswith("#include")]
    out += ["// stigen (g6t731): written from the game's construction and copy sites, tools/g6/stigen.py", ""]
    out += [x for x in pext if not x.startswith("#include")] + externs
    out += ["", 'extern "C" void %s(void)' % sym, "{"] + body + ["}", ""]
    return "\n".join(out), headers


def best_rows():
    p = G6 / "cache" / "sweep" / "best.tsv"
    rows = [l.rstrip("\n").split("\t") for l in p.read_text().splitlines()]
    head = rows[0]
    return [dict(zip(head, r)) for r in rows[1:]]


_IMPORTS = {}


def callee_name(image, t):
    """the name the drafts call a bl target by: sub_<addr> in code.bin; a module's import stub -> the executable
    function it binds (config/<version>/imports.csv), else None"""
    if image.name == "code.bin":
        return "sub_%08X" % t
    if not _IMPORTS:
        import csv
        for d in sorted((HERE.parent.parent / "config").glob("*-rev2")):
            p = d / "imports.csv"
            if p.exists():
                for r in csv.DictReader(p.open()):
                    _IMPORTS.setdefault((r["module"], int(r["stub"], 16)), r["name"])
                break
    return _IMPORTS.get((image.name[:-4] if image.name.endswith(".cro") else image.name, t))


def generate(where, sym=None):
    import match
    image, addr, main = match.locate(where)
    words = match.game_words(image, addr, main)
    if not words:
        raise Refuse("no function table entry")

    def lit(a):
        if image.name == "code.bin":
            v = image.word(a)
            return ("d", v) if 0x00100000 <= v < 0x10000000 else None
        r = image.reloc(a)
        # constant data (1) only as the source of a record copy: emit_records refuses stores into it
        return (image.target_kind(a), r[1]) if r and r[0] == "here" and image.target_kind(a) in (1, 2, 3) else None

    def word(sp, a):
        if sp == 3:
            return None
        try:
            return image.word(a)
        except Exception:       # noqa: BLE001  (outside the image: untyped)
            return None
    targets = set()

    def copier(t):          # a bl with (dst, src, constant size) set up: a block copy; its target is checked below
        targets.add(t)
        return True
    sites = trace(words, addr, lit, copier=copier)
    global ROW_CALL
    ROW_CALL = None
    if targets:
        names = set(callee_name(image, t) for t in targets)
        if len(names) != 1 or None in names:
            raise Refuse("block copies through %d routines" % len(names))
        ROW_CALL = names.pop()
        if not (HERE.parent.parent / "include" / "proto" / (ROW_CALL + ".h")).exists():
            raise Refuse("copy routine %s has no include/proto header" % ROW_CALL)
    sym = sym or "sub_%s" % where.replace(":0x", "_").replace("0x", "")
    if any(sp == 1 for (sp, b), o, v in sites):
        raise Refuse("store into constant data")
    if any(isinstance(v, tuple) and v[0] in ("rc", "cp") for _, _, v in sites):
        text, headers = emit_records(where, sym, sites, word)
    else:
        text, headers = emit(where, sym, sites)
    return text, len(sites), headers


def selftest():
    assert fl(0x3F800000) == "1.0f" and fl(0xC47A0000) == "-1000.0f" and fl(0x3F333333) == "0.7f", fl(0x3F333333)
    assert fl(0x80000000) == "-0.0f" and fl(0x3727C5AC) == "1e-05f", fl(0x3727C5AC)
    D = (2, 0x100)
    s = [(D, 0, [0x3F800000, 0, 0]), (D, 12, [0, 0x3F800000, 0]), ((2, 0x200), 0, [0, 0, 0, 0x3F800000]),
         ((2, 0x300), 0, ("f", 0x3F800000)), ((2, 0x300), 4, ("f", 0)), ((2, 0x300), 8, [0, 0, 0]),
         ((3, 0x100), 8, ("i", 9))]
    t, h = emit("DllX:0x00001000", "sub_DllX_00001000", s)
    assert "extern Vec3 data_DllX_00000100[2];" in t and "data_DllX_00000100[1].Set(0.0f, 1.0f, 0.0f);" in t, t
    assert "extern f32 data_DllX_00000200[4];" in t and "data_DllX_00000200[3] = 1.0f;" in t, t
    assert "data_DllX_00000300.unk_8.Set(0.0f, 0.0f, 0.0f);" in t and "data_DllX_00000300.unk_4 = 0.0f;" in t, t
    assert "extern s32 data_DllX_00000108;" in t and "data_DllX_00000108 = 9;" in t, t      # bss 0x108 is not data 0x108
    hh = h["include/DllX/Unk_DllX_Sti_00000300.h"]
    assert "    f32 unk_0;\n    f32 unk_4;\n    Vec3 unk_8;" in hh, hh
    for bad in ([(D, 4, [0, 0, 0]), (D, 0, [0, 0, 0])], [(D, 0, ("f", 0)), (D, 0, ("i", 0))]):
        try:
            emit("DllX:0x00001000", "f", bad)
            raise AssertionError("accepted %r" % (bad,))
        except Refuse:
            pass
    # g6t731 record/row copies: two 32-byte rows (record grid at +8) copied to .bss, records from one constant source
    K, Dd, B = (1, 0x900), (2, 0x400), (3, 0x0)
    s = [(B, 0, ("cp", (Dd, 0, 32))), (B, 32, ("cp", (Dd, 32, 32))), (Dd, 8, ("rc", (K, 0, 12))),
         (Dd, 20, ("rc", (K, 12, 8))), (Dd, 28, ("rc", (K, 20, 4))), (Dd, 40, ("rc", (K, 0, 24))), ((2, 0x500), 0, [0, 0, 0])]
    global BSS_ROWS_SPLIT
    keep, BSS_ROWS_SPLIT = BSS_ROWS_SPLIT, False
    t, h = emit_records("DllX:0x00001000", "f", s, lambda sp, a: 0x3F800000 if sp == 1 else 0)
    BSS_ROWS_SPLIT = True
    t2, _h = emit_records("DllX:0x00001000", "f", s, lambda sp, a: 0)
    BSS_ROWS_SPLIT = keep
    assert "extern Unk_DllX_StiRow32 data_DllX_00000020;" in t2 and "data_DllX_00000020 = data_DllX_00000400[1];" in t2, t2
    assert "extern Unk_DllX_StiRow32 data_DllX_00000400[2];" in t and "data_DllX_00000000[1] = data_DllX_00000400[1];" in t, t
    assert t.count("Assign(data_DllX_00000400[0].rec[0], data_DllX_00000900);") == 1, t      # 12+8+4 pieces merged
    assert "Assign(data_DllX_00000400[1].rec[0], data_DllX_00000900);" in t and "extern const Unk_DllX_StiRec24 data_DllX_00000900;" in t, t
    assert "    f32 unk_0;" in h["include/DllX/Unk_DllX_StiRec24.h"] and "rec[1];" in h["include/DllX/Unk_DllX_StiRow32.h"], h
    print("stigen selftest ok")


def main():
    a = sys.argv[1:]
    if a[:1] == ["--test"]:
        return selftest()
    if a[:1] == ["--scan"]:
        t0 = time.time()
        out = a[a.index("--out") + 1] if "--out" in a else str(G6 / "cache" / "sweep" / "stigen_scan.tsv")
        rows = [r for r in best_rows() if r["status"] != "match"]
        ok, why, lines = 0, {}, []
        for r in rows:
            try:
                _, n, _h = generate(r["where"])
                ok += 1
                lines.append("%s\tok\t%d\t%s\t%s" % (r["where"], n, r["diffs"], r["aligned"]))
            except Refuse as e:
                k = re.sub(r"'(\S+) .*?'", r"'\1'", re.sub(r"0x[0-9A-Fa-f]+", "N", str(e)))
                why[k] = why.get(k, 0) + 1
            except Exception as e:      # noqa: BLE001
                why["error " + type(e).__name__] = why.get("error " + type(e).__name__, 0) + 1
        Path(out).write_text("\n".join(lines) + "\n")
        print("stigen scan: %d rows, %d generated -> %s (%.1f s)" % (len(rows), ok, out, time.time() - t0))
        for k, v in sorted(why.items(), key=lambda kv: -kv[1])[:25]:
            print("  %6d  %s" % (v, k))
        return 0
    where = a[0]
    try:
        sym = None
        for r in best_rows():
            if r["where"] == where:
                m = re.search(r"^//! \S+ (\S+)", Path(r["path"]).read_text(errors="replace"), re.M)
                sym = m.group(1) if m else None
        text, n, headers = generate(where, sym)
    except Refuse as e:
        print("stigen: refused %s: %s" % (where, e), file=sys.stderr)
        return 1
    if "-o" in a:
        Path(a[a.index("-o") + 1]).write_text(text)
        for h, body in headers.items():         # shared headers of the mixed objects, in this checkout
            hp = HERE.parent.parent / h
            hp.parent.mkdir(parents=True, exist_ok=True)
            hp.write_text(body)
            print("stigen: header %s" % h)
        print("stigen: %s %d sites -> %s" % (where, n, a[a.index("-o") + 1]))
    else:
        print(text)
    return 0


if __name__ == "__main__":
    sys.exit(main())
