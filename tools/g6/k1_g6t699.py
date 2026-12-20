"""k1_g6t699: giant-row structure census for claim k1:code.bin-q4+DllBattle and the compiler/flag probe it led to.

  python3 -I tools/g6/bucketrun.py k1_g6t699 --where W.. [--offer]      variants(text) (bucketrun API), labels:
        scalar[:name]  a Ghidra stack local 'T aStack_N [k];' of at most 8 bytes that the draft only uses as X[0] or
                       bare X (its address) is one T plus the frame's 8-byte alignment pad: declare 'T X;', use X / &X.
                       armcc reloads every X[0] of an escaped array from the stack but CSEs an escaped scalar between
                       stores/calls (exemplar 0x005147BC: 'uint *apuStack_24 [2]' -> 'uint *ctx', words 394 -> 342,
                       aligned 224 -> 203, frame unchanged).  Arrays of more than 8 bytes or with any other element or
                       pointer arithmetic are left alone (they are real buffers / structs).
        reroll         Ghidra's text of the x2 unrolled zero-fill ('k = ~(n - 1U) & 1; if (k == 1) ..; do {2 stores}')
                       back to one for loop (the game's own unroll form is not reachable from b1049 source, see
                       reports/g6t699.txt; the single loop is closer on aligned once the local is scalar).
  python3 -I tools/g6/k1_g6t699.py bitinit WHERE [OUT.cpp]    game function made only of bitfield read-modify-writes
        on global tables (code.bin) -> a typed draft: bitfield record structs + one assignment per field
  python3 -I tools/g6/k1_g6t699.py rows [N] [--all]           claim (or all) differ rows that have a variant, N = seed-699 sample
  python3 -I tools/g6/k1_g6t699.py census                    rows >300 diff words in the claim (best.tsv), by module
  python3 -I tools/g6/k1_g6t699.py probe WHERE FILE [--cc=a,b] [--extra='--flag;--flag2 x']
        compile FILE (a draft with a //! WHERE SYMBOL line) with every compiler build x extra flag set and compare the
        function to the game's body: size in words, difflib ratio over opcode-masked words, count of the
        'bic rX,#1-reg,rY' peel idiom (the unroll form armcc 4.1 b1049 -O3 -Otime never emits: ~(n-1)&1).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import csv
import difflib
import re
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
G6 = Path(f"{_G6_ROOT}")
BEST = G6 / "cache" / "sweep" / "best.tsv"
Q4 = 0x45B1FA          # code.bin text 0x100000..0x5797f8 split in 4 quarters: the 4th starts here


def in_claim(where):
    if where.startswith("0x"):
        return int(where, 16) >= Q4
    return where.startswith("DllBattle:")


def game_scope():
    """{where: body bytes} of the game-class functions (config/scope.tsv); sdk/library rows are not in the metric"""
    return {r["where"]: int(r["body"]) for r in csv.DictReader(open(HERE.parents[1] / "config" / "scope.tsv"), delimiter="\t")
            if r["class"] in WORK_CLASSES}


def census(minw=300):
    scope = game_scope()
    rows = [r for r in csv.DictReader(open(BEST), delimiter="\t")
            if in_claim(r["where"]) and r["where"] in scope and r["status"] == "differ" and int(r["diffs"] or 0) > minw]
    for r in rows:
        r["body"] = scope[r["where"]]
    rows.sort(key=lambda r: -int(r["diffs"]))
    return rows


SIZES = {"undefined": 1, "undefined1": 1, "byte": 1, "char": 1, "sbyte": 1, "u8": 1, "s8": 1, "bool": 1,
         "undefined2": 2, "short": 2, "ushort": 2, "u16": 2, "s16": 2,
         "undefined4": 4, "int": 4, "uint": 4, "float": 4, "u32": 4, "s32": 4, "long": 4, "ulong": 4,
         "undefined8": 8, "longlong": 8, "ulonglong": 8, "double": 8, "u64": 8, "s64": 8}
DECL = re.compile(r"^([ \t]*)([A-Za-z_][\w ]*?[ \*]+)(\w*Stack_\w+) \[(\d+)\];[ \t]*$", re.M)


def elem_size(ctype):
    """bytes of one element of a Ghidra local type on the 3DS (pointers 4); None when unknown"""
    t = ctype.strip()
    if t.endswith("*"):
        return 4
    t = t.replace("unsigned ", "").replace("signed ", "").replace("const ", "").strip()
    return SIZES.get(t)


def scalar_sites(text):
    """[(decl match, name)] of the stack arrays that are one element plus padding (see the module doc)"""
    out = []
    for m in DECL.finditer(text):
        ctype, name, n = m.group(2), m.group(3), int(m.group(4))
        size = elem_size(ctype)
        if size is None or n * size > 8 or text.count(m.group(0)) != 1:
            continue
        ok, used0 = True, False
        for u in re.finditer(r"\b%s\b" % re.escape(name), text):
            if u.start() == m.start(3):
                continue
            rest = text[u.end():u.end() + 24]
            before = text[max(0, u.start() - 8):u.start()]
            if re.match(r"\s*\[0\]", rest):
                used0 = True
            elif re.match(r"\s*(\[|\+|-|\))", rest) and not re.match(r"\s*\)", rest):
                ok = False          # another element or pointer arithmetic on the array
            elif re.match(r"\s*\)\s*[\[+\-]", rest):
                ok = False          # (T *)X + n, ((T *)X)[n]
            elif re.search(r"(sizeof\s*\(?|&)\s*$", before):
                ok = False
        if ok and used0:
            out.append((m, name))
    return out


def scalarize(text, names=None):
    """text with the scalar_sites (all, or those named) declared as one T; None when there is none"""
    sites = [(m, n) for m, n in scalar_sites(text) if names is None or n in names]
    if not sites:
        return None
    for m, name in sites:
        decl = "%s%s%s;" % (m.group(1), m.group(2), name)
        text = text.replace(m.group(0), "\0DECL%s\0" % name, 1)
        text = re.sub(r"\b%s\s*\[0\]" % re.escape(name), "\0USE%s\0" % name, text)
        text = re.sub(r"\b%s\b" % re.escape(name), "&" + name, text)
        text = text.replace("\0USE%s\0" % name, name).replace("\0DECL%s\0" % name, decl)
    return text


FILL = re.compile(r"""(?P<ind>[ \t]*)(?P<i>\w+) = (?P<lo>[^;\n]+);\n[ \t]*if \(\((?P=i) < (?P<hi>[^;\n]+?)\) && \((?P<n>\w+) = (?P=hi) - (?P=i), 0 < (?P=n)\)\) \{\n[ \t]*(?P<k>\w+) = ~\((?P=n) - 1U\) & 1;\n[ \t]*if \((?P=k) == 1\) \{\n[ \t]*\*\((?P<ty>\w+) \*\)\((?P<base>[^\n]+?) \+ (?P=i) \* 4\) = (?P<val>\w+);\n[ \t]*\}\n.*?\n(?P=ind)\}\n""", re.S)


def reroll(text):
    """Ghidra's x2 unrolled fill loops as one for loop each; None when the draft has none"""
    def one(m):
        d = m.groupdict()
        if d["k"] == d["i"]:
            return m.group(0)
        return ("%(ind)sif (%(lo)s < %(hi)s) {\n%(ind)s  for (%(k)s = 0; %(k)s < %(hi)s - %(lo)s; %(k)s++) {\n"
                "%(ind)s    ((%(ty)s *)%(base)s)[%(lo)s + %(k)s] = %(val)s;\n%(ind)s  }\n%(ind)s}\n") % d
    out, n = FILL.subn(one, text)
    return out if n and out != text else None


def variants(text):
    """bucketrun API: [(label, text)]"""
    out = []
    sites = scalar_sites(text)
    alls = scalarize(text)
    if alls:
        out.append(("scalar", alls))
        if 2 <= len(sites) <= 3:
            for m, name in sites:
                out.append(("scalar:1", scalarize(text, {name})))
    rr = reroll(text)
    if rr:
        out.append(("reroll", rr))
        if alls:
            out.append(("scalar+reroll", reroll(alls) or rr))
    seen, uniq = {text}, []
    for label, t in out:
        if t and t not in seen:
            seen.add(t)
            uniq.append((label, t))
    return uniq


def mask(w):
    """an ARM word reduced to its opcode class (cond + op bits), so register choice and offsets do not count."""
    return w & 0xFFF00000


def peel_idiom(ws):
    """bic rD, rN, rM (register form, no shift): the game's '~(n-1) & 1' peel count"""
    return sum(1 for w in ws if (w & 0x0FF00FF0) == 0x01C00000)


def fn_words(path, where, cc, flags):
    import match
    import scout_g6t450_unroll as u
    text = Path(path).read_text(encoding="utf-8", errors="replace")
    m = match.row_marker(text, where, u.MARK)
    if not m:
        return None, "no marker"
    image, addr, main = match.locate(match.canon_where(m.group(1)))
    with tempfile.TemporaryDirectory() as tmp:
        out = Path(tmp) / "u.o"
        ok, log = match.compile_source(path, cc, flags, out)
        if not ok:
            return None, log[-300:]
        obj = match.Object(out)
        func = obj.function(match.marker_symbol(path, where), "%08X" % main)
        code, relocs, thumb = obj.body(func)
        return (None, "thumb") if thumb else (u.words(code), "")


def probe(where, path, ccs=None, extras=None):
    import config
    import scout_g6t450_unroll as u
    import functable
    import match
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    game = u.words(image.bytes(addr, image.translate_end(entry[0]) - addr))
    gm = [mask(w) for w in game]
    print("game words %d peel-idiom %d" % (len(game), peel_idiom(game)))
    out = []
    for cc in (ccs or config.compilers()):
        for ex in (extras or [""]):
            t = time.time()
            flags = (config.DEFAULT_FLAGS + " " + ex).strip()
            ws, log = fn_words(path, where, cc, flags)
            if ws is None and "no_allow_fpreg_for_nonfpdata" in log:      # 4.0 and 4.1 b561 do not know the option
                ws, log = fn_words(path, where, cc, flags.replace("--no_allow_fpreg_for_nonfpdata", ""))
            if ws is None:
                print("%-10s %-40s ERROR %s" % (cc, ex, log.replace("\n", " ")[:160]))
                continue
            ratio = difflib.SequenceMatcher(None, gm, [mask(w) for w in ws], autojunk=False).ratio()
            out.append((cc, ex, len(ws), ratio, peel_idiom(ws)))
            print("%-10s %-40s words %4d ratio %.3f peel %d  (%.1f s)" % (cc, ex, len(ws), ratio, peel_idiom(ws), time.time() - t))
    return out


# ---- bitinit: a straight-line function that only read-modify-writes words of global tables = bitfield assignments ----
# exemplar 0x004FC120 (10,360 bytes, 463 words written): 'ldr r1,[r0,#o]; bic r1,#m..; orr r1,#v..; str r1,[r0,#o]'.
# m2c's merged '(w & ~M) | V' loads M from the literal pool; the game clears and sets field by field in source order:
# 't.rec[i].field = value;' on a struct of bitfields at the default -O3 (aligned 1137 -> 528; -O2 gives 707).  Bits the
# function never writes must be NAMED fields: armcc overwrites anonymous padding with a plain 'mov; str'.
# Open (see reports/g6t699.txt): the game keeps the table base in r0 and saves lr, ours reloads the base from the pool
# and allocates r3/r0, so no word of the first 690 lines up although the instructions are the same.

def ror(x, n):
    n &= 31
    return ((x >> n) | (x << (32 - n))) & 0xFFFFFFFF


def runs(mask):
    """[(lo, width)] of the runs of set bits of mask, low to high"""
    out, b = [], 0
    while b < 32:
        if mask >> b & 1:
            lo = b
            while b < 32 and mask >> b & 1:
                b += 1
            out.append((lo, b - lo))
        else:
            b += 1
    return out


def decode_rmw(words, addr, word_at):
    """[(address, [clear masks], [set values])] in store order of a straight-line RMW-only ARM function, or
    (None, reason).  words: the function's words; addr: its address; word_at(a): image word (literal pools)."""
    reg, out, i, n = {}, [], 0, len(words)
    while i < n:
        w = words[i]
        pc = addr + 4 * i
        i += 1
        if w >> 28 != 0xE:
            return None, "conditional or unknown word %08X at %08X" % (w, pc)
        if (w & 0xFFFF0000) == 0xE92D0000 or w == 0xE52DE004 or (w & 0xFFFF0FFF) == 0xE52D0004:
            continue                                            # push
        if (w & 0xFFFF0000) == 0xE8BD0000 or w == 0xE12FFF1E or (w & 0xFFFF0FFF) == 0xE49D0004:
            if w == 0xE12FFF1E or w >> 15 & 1:
                return out, ""                                  # pop {.., pc} / bx lr
            continue
        if (w & 0x0F000000) == 0x0A000000:                      # b forward (over a literal pool)
            off = w & 0xFFFFFF
            off -= (off & 0x800000) << 1
            i = (pc + 8 + 4 * off - addr) // 4
            if not (0 < i <= n) or 4 * off < 0:
                return None, "branch out or back at %08X" % pc
            continue
        rd, rn = w >> 12 & 15, w >> 16 & 15
        if (w & 0x0F7F0000) == 0x051F0000:                      # ldr rd, [pc, #x]
            x = w & 0xFFF
            reg[rd] = ("addr", word_at(pc + 8 + (x if w >> 23 & 1 else -x)))
            continue
        if (w & 0x0F700000) in (0x05100000, 0x05000000):        # ldr / str rd, [rn, #x]
            x = w & 0xFFF
            b = reg.get(rn)
            if not b or b[0] != "addr":
                return None, "base register is not an address at %08X" % pc
            a = (b[1] + (x if w >> 23 & 1 else -x)) & 0xFFFFFFFF
            if w >> 20 & 1:
                reg[rd] = ("val", a, [], [])
            else:
                v = reg.get(rd)
                if not v or v[0] != "val" or v[1] != a:
                    return None, "store of a value not loaded from the same word at %08X" % pc
                out.append((a, list(v[2]), list(v[3])))
                reg[rd] = ("val", a, [], [])                    # the register still holds the stored word
            continue
        if (w & 0x0E000000) == 0x02000000 and not (w >> 20 & 1):  # data processing, immediate, no S
            imm = ror(w & 0xFF, 2 * (w >> 8 & 15))
            op = w >> 21 & 15
            s = reg.get(rn)
            if op in (4, 2) and s and s[0] == "addr":           # add / sub
                reg[rd] = ("addr", (s[1] + (imm if op == 4 else -imm)) & 0xFFFFFFFF)
                continue
            if op in (14, 12, 0) and s and s[0] == "val":       # bic / orr / and
                cl, st = list(s[2]), list(s[3])
                if op == 12:
                    st.append(imm)
                else:
                    if st:                                      # a second clear/set phase of the same word
                        cl, st = cl + [("phase", st)], []
                    cl.append(imm if op == 14 else ~imm & 0xFFFFFFFF)
                reg[rd] = ("val", s[1], cl, st)
                continue
            return None, "unhandled data op %08X at %08X" % (w, pc)
        if (w & 0x0FEF0050) == 0x01A00000:                      # mov rd, rm [lsl|lsr #k]
            rm, k, lsr = w & 15, w >> 7 & 31, w >> 5 & 1
            s = reg.get(rm)
            if k == 0 and not lsr and s:
                reg[rd] = s
                continue
            if s and s[0] == "val":
                reg[rd] = ("shift", s, lsr, k)
                continue
            if s and s[0] == "shift" and s[2] != lsr and s[3] == k:
                v = s[1]
                m = (1 << k) - 1 if s[2] else (~((1 << (32 - k)) - 1)) & 0xFFFFFFFF
                reg[rd] = ("val", v[1], v[2] + ([("phase", v[3])] if v[3] else []) + [m], [])
                continue
        return None, "unhandled word %08X at %08X" % (w, pc)
    return None, "no return"


def word_fields(clears, sets):
    """[(mask, value)] bitfield assignments of one word, in source order: every clear mask run is a field; set bits
    outside the cleared bits are fields set to all ones.  clears may hold ("phase", sets) marks: the word was cleared
    again after a set (a second group of assignments)"""
    phases, cur = [], []
    for c in clears:
        if isinstance(c, tuple):
            phases.append((cur, c[1]))
            cur = []
        else:
            cur.append(c)
    phases.append((cur, sets))
    fields = []
    for cl, st in phases:
        fields += phase_fields(cl, st)
    return fields


def phase_fields(clears, sets):
    total = 0
    for s in sets:
        total |= s
    fields, seen = [], 0
    for c in clears:
        for lo, wd in runs(c & ~seen):
            m = ((1 << wd) - 1) << lo
            fields.append((m, (total & m) >> lo))
            seen |= m
    rest = total & ~seen
    order = []
    for s in sets:                       # set-only fields in the order their bits are set
        for lo, wd in runs(s & rest):
            for lo2, wd2 in runs(rest):
                if lo2 <= lo < lo2 + wd2 and (lo2, wd2) not in order:
                    order.append((lo2, wd2))
    for lo, wd in order:
        m = ((1 << wd) - 1) << lo
        fields.append((m, (1 << wd) - 1))
    return fields


def compatible(layout, slot, masks):
    """a record type's layout {slot: set(masks)} takes these field masks when each equals or avoids every known one"""
    for m in masks:
        for k in layout.get(slot, ()):
            if k != m and k & m:
                return False
    return True


def plan(stores, bases, stride):
    """group the stores by table and record, split each table into runs of records of one compatible layout.
    -> [(base, [segment])], segment = dict(first, layout {slot: masks}); and per store (base, seg index, rec, slot, fields)"""
    tables, placed = {}, []
    for a, clears, sets in stores:
        base = max((b for b in bases if b <= a), default=None)
        if base is None or (a - base) % 4:
            return None
        rec, slot = (a - base) // stride, (a - base) % stride // 4
        fields = word_fields(clears, sets)
        if not fields:
            return None
        placed.append((base, rec, slot, fields))
    for base in sorted(set(p[0] for p in placed)):
        segs, recs = [], {}
        for _, rec, slot, fields in placed:
            if _ == base:
                recs.setdefault(rec, {}).setdefault(slot, set()).update(m for m, _v in fields)
        for rec in sorted(recs):
            own = recs[rec]
            for slot, masks in own.items():             # one word's own fields must not overlap each other
                if any(a != b and a & b for a in masks for b in masks):
                    return None
            if not segs or not all(compatible(segs[-1]["layout"], slot, masks) for slot, masks in own.items()):
                segs.append({"first": rec, "layout": {}})
            for slot, masks in own.items():
                segs[-1]["layout"].setdefault(slot, set()).update(masks)
        tables[base] = segs
    return tables, placed


def bitinit_source(where, symbol, stores, bases):
    """the C++ draft (text) of a decoded RMW function, or None"""
    best = None
    for stride in (4, 8, 12, 16, 20, 24, 32, 48, 64):
        p = plan(stores, bases, stride)
        if p and (best is None or sum(len(s) for s in p[0].values()) < best[2]):
            best = (p, stride, sum(len(s) for s in p[0].values()))
    if best is None:
        return None
    (tables, placed), stride, _ = best
    o = ["//! %s %s" % (where, symbol), '#include "types.h"',
         "// k1_g6t699 bitinit: %d bitfield words of %d table(s), %d-byte records; field names are w<word>_<low bit> (r = bits this function leaves alone)" % (len(stores), len(tables), stride)]
    for base, segs in sorted(tables.items()):
        for k, seg in enumerate(segs):
            o.append("struct K1Rec_%08X_%d {" % (base, k))
            for slot in range(stride // 4):
                masks = sorted(seg["layout"].get(slot, ()))
                if not masks:
                    o.append("    u32 w%d;" % slot)
                    continue
                bit, parts = 0, []
                for m in masks:
                    lo, wd = runs(m)[0]
                    if lo > bit:            # named, not anonymous: armcc overwrites anonymous padding bits freely
                        parts.append("u32 r%d_%d:%d;" % (slot, bit, lo - bit))
                    parts.append("u32 w%d_%d:%d;" % (slot, lo, wd))
                    bit = lo + wd
                if bit < 32:
                    parts.append("u32 r%d_%d:%d;" % (slot, bit, 32 - bit))
                o.append("    " + " ".join(parts))
            o.append("};")
        o.append("struct K1Tbl_%08X {" % base)
        last = max(p[1] for p in placed if p[0] == base)
        for k, seg in enumerate(segs):
            end = segs[k + 1]["first"] if k + 1 < len(segs) else last + 1
            if k == 0 and seg["first"]:
                o.append("    u32 head[%d];" % (seg["first"] * stride // 4))
            o.append("    K1Rec_%08X_%d s%d[%d];" % (base, k, k, end - seg["first"]))
        o.append("};")
        o.append("extern K1Tbl_%08X data_%08X;" % (base, base))
    o.append('extern "C" void %s(void) {' % symbol)
    for base, rec, slot, fields in placed:
        segs = tables[base]
        k = max(i for i, s in enumerate(segs) if s["first"] <= rec)
        for m, v in fields:
            lo = runs(m)[0][0]
            o.append("    data_%08X.s%d[%d].w%d_%d = %s;" % (base, k, rec - segs[k]["first"], slot, lo, ("0x%X" % v) if v > 9 else str(v)))
    o.append("}")
    return "\n".join(o) + "\n"


def bitinit(where):
    """(draft text, note) of a game function that is only bitfield table writes; (None, reason) otherwise"""
    import functable
    import match
    import scout_g6t450_unroll as u
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    if module != "code.bin":
        return None, "only code.bin (CRO literal pools are relocated)"
    entry = functable.table().get(module, {}).get(main)
    if not entry:
        return None, "no function table entry"
    words = u.words(image.bytes(addr, image.translate_end(entry[0]) - addr))
    stores, why = decode_rmw(words, addr, image.word)
    if stores is None:
        return None, why
    if len(stores) < 4:
        return None, "fewer than 4 RMW words"
    bases = set()
    for i, w in enumerate(words):
        if (w & 0x0F7F0000) == 0x051F0000:
            x = w & 0xFFF
            bases.add(image.word(addr + 4 * i + 8 + (x if w >> 23 & 1 else -x)))
    best = {r["where"]: r for r in csv.DictReader(open(BEST), delimiter="\t")}
    symbol = match.marker_symbol(best[where]["path"], where) if where in best else "sub_main_%08X" % main
    text = bitinit_source(where, symbol, stores, bases)
    return (text, "%d words" % len(stores)) if text else (None, "no consistent record layout")


def main(argv):
    if len(argv) < 2 or argv[1] in ("-h", "--help"):
        print(__doc__)
        return 0
    if argv[1] == "census":
        rows = census()
        print("rows %d words %d" % (len(rows), sum(int(r["diffs"]) for r in rows)))
        for r in rows:
            print("\t".join((r["where"], r["origin"], r["diffs"], r["size"], str(r["body"]), r["aligned"])))
        return 0
    if argv[1] == "rows":          # rows [N] [--all]: claim rows (or every differ row) with a variant; N = fixed-seed sample
        import random
        every = "--all" in argv
        got = []
        for r in csv.DictReader(open(BEST), delimiter="\t"):
            if r["status"] != "differ" or not (every or in_claim(r["where"])):
                continue
            try:
                text = open(r["path"], encoding="utf-8", errors="replace").read()
            except OSError:
                continue
            if "Stack_" in text and variants(text):
                got.append((r["where"], int(r["diffs"] or 0)))
        n = [int(a) for a in argv[2:] if a.isdigit()]
        sys.stderr.write("rows %d words %d\n" % (len(got), sum(d for _, d in got)))
        if n and len(got) > n[0]:
            got = random.Random(699).sample(got, n[0])
        print("\n".join(w for w, _ in got))
        return 0
    if argv[1] == "bitinit":       # bitinit WHERE [OUT.cpp]
        text, note = bitinit(argv[2])
        print("bitinit %s: %s" % (argv[2], note))
        if text and len(argv) > 3:
            open(argv[3], "w").write(text)
        return 0 if text else 1
    if argv[1] == "probe":
        opt = dict(a[2:].split("=", 1) for a in argv[4:] if a.startswith("--"))
        probe(argv[2], argv[3], opt["cc"].split(",") if "cc" in opt else None,
              opt["extra"].split(";") if "extra" in opt else None)
        return 0
    print(__doc__)
    return 2


if __name__ == "__main__":
    sys.exit(main(sys.argv))
