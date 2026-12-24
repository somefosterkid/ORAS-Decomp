#!/usr/bin/env python3
"""stackagg.py (g6t916): Ghidra's split stack objects put back together, so armcc keeps the code that reads them.

Ghidra names a stack word by its distance below the entry sp and declares every word as its own local.  An object the
function builds on its stack and hands to a callee by address (a vector header, a descriptor) then reads

    undefined1 auStack_40 [4]; undefined4 uStack_3c; ... uint *puStack_30; uint *puStack_2c;
    uStack_3c = 0x20; puStack_30 = 0; puStack_2c = 0;
    fill(auStack_40, ...);                       // the callee writes begin/end through the pointer
    if (puStack_2c != puStack_30) { ...loop... } // armcc: both are still 0 -> the whole loop is dead

and armcc drops everything behind the test: 0x0040E730 compiled to 25 words of the game's 194 (census g6t916: 165
Ghidra-lineage rows shorter than 85 percent of the game carry the pattern and hold 14.2k aligned; 63 short rows without
it hold 4.5k).  The fix is the object: the escaped local and the words behind it that belong to it are ONE record.

Membership (per escaped local E, walking down the contiguous words behind it):
  a word that is only ever assigned (the function initialises it for the callee), or
  a word that is read after a call that takes E (the callee's result),
the record ends at the last such word (words between are inside it).  It stops at the next escaped local, at a gap, at a
type of unknown size and at MAXWORDS.

The record type is a shared header include/Unk_Rec<size>_<callee>.h named by the first callee that takes the pointer
(the stackobj.py convention), fields typed as the draft's locals (pointers stay pointers); an existing header must agree
field by field or the object is left alone.  variants(text) -> [(label, text, {header: text})].

  stackagg.py FILE...                 print the objects found
  stackagg.py --sample N [--offer]    judge the variants of N Ghidra-lineage rows (short rows first)
  stackagg.py --arrays --sample 300 --save DIR   g6t928: kept array-form objects (stkobj) -> typed records, judged; commit
                                      the headers DIR/headers_used.txt lists, merge, then  stackagg.py --land DIR
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, collections, csv, re, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ROOT = HERE.parent.parent
INC = ROOT / "include"
BEST = Path(f'{_G6_ROOT}/cache/sweep/best.tsv')
ORIGIN = "stackagg"
MAXWORDS = 12
MAXGAP = 4          # g6t1025: unnamed words of the game record a draft record may carry
GAMESIZE = __import__("os").environ.get("G6_STKGAME", "1") != "0"   # g6t1025: size records from the game callee
# a stack word's name: Ghidra's distance below the entry sp (uStack_3c: the address falls as the number grows) or m2c's
# offset from the body sp (sp3C: the address grows with it)
GHN = r"(?:(?:local|[a-zA-Z]{1,3}Stack)_([0-9a-f]+)|sp([0-9A-F]+))"
DECL = re.compile(r"^([ \t]+)([A-Za-z_]\w*)[ \t]*(\**)[ \t]*\b(" + GHN + r")[ \t]*(?:\[[ \t]*(0x[0-9a-fA-F]+|\d+)[ \t]*\])?[ \t]*;[ \t]*$", re.M)
SIZE = {"undefined1": 1, "undefined": 1, "byte": 1, "char": 1, "bool": 1, "u8": 1, "s8": 1, "sbyte": 1, "uchar": 1,
        "undefined2": 2, "ushort": 2, "short": 2, "u16": 2, "s16": 2,
        "undefined4": 4, "uint": 4, "int": 4, "float": 4, "u32": 4, "s32": 4, "f32": 4, "ulong": 4, "long": 4,
        "undefined8": 8, "double": 8, "longlong": 8, "ulonglong": 8, "f64": 8, "u64": 8, "s64": 8}
CANON = {"undefined1": "u8", "undefined": "u8", "byte": "u8", "uchar": "u8", "sbyte": "s8", "undefined2": "u16", "ushort": "u16",
         "short": "s16", "undefined4": "u32", "uint": "u32", "int": "s32", "ulong": "u32", "long": "s32", "float": "f32",
         "undefined8": "u64", "ulonglong": "u64", "longlong": "s64", "double": "f64"}
_MARK = re.compile(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+) (\w+)", re.M)


def body_start(text):
    mk = _MARK.search(text)
    if mk:
        m = re.search(r"\b%s\s*\([^;{]*\)\s*\{" % re.escape(mk.group(3)), text)
        if m:
            return m.end()
    m = re.search(r"\)\s*\{", text)
    return m.end() if m else 0


def locals_of(body):
    """{name: (address, type, stars, count or None, size or None, match)} of the stack locals declared once; the address
    is relative (minus Ghidra's distance, or m2c's offset): the next word of a local is at address + size"""
    out, seen = {}, collections.Counter()
    for m in DECL.finditer(body):
        seen[m.group(4)] += 1
        ty, stars, n = m.group(2), m.group(3), m.group(7)
        one = 4 if stars else SIZE.get(ty)
        cnt = int(n, 0) if n else None
        addr = -int(m.group(5), 16) if m.group(5) else int(m.group(6), 16)
        out[m.group(4)] = (addr, ty, stars, cnt, None if one is None else one * (cnt or 1), m)
    for k in list(out):                     # a name used in another scope of the file as well (two functions): left alone
        if seen[k] != 1 or len(re.findall(r"^[ \t]+[A-Za-z_][\w \t\*]*\b%s\b[ \t]*(\[[^\]]*\])?[ \t]*;" % re.escape(k), body, re.M)) != 1:
            del out[k]
    return out


CALL = re.compile(r"\b([A-Za-z_]\w*)\s*\(")
_NOTFN = {"if", "while", "for", "switch", "return", "sizeof", "M2C_FIELD", "M2C_BITWISE", "M2C_ERROR", "defined"}


def escapes(body, loc):
    """{name: [(position of the call's end, callee, argument index)]}: a local passed to a call by address (an array by
    its name, a scalar by &name), with or without a cast in front"""
    out = collections.defaultdict(list)
    for m in CALL.finditer(body):
        if m.group(1) in _NOTFN or body[max(0, m.start() - 1):m.start()] == "*":
            continue
        i, depth, args, cur = m.end(), 1, [], m.end()
        while i < len(body) and depth:
            c = body[i]
            if c in "([":
                depth += 1
            elif c in ")]":
                depth -= 1
                if depth == 0:
                    args.append(body[cur:i])
            elif c == "," and depth == 1:
                args.append(body[cur:i]); cur = i + 1
            elif c in ";{}":
                break
            i += 1
        if depth:
            continue
        for k, a in enumerate(args):
            a = re.sub(r"^\s*(\([\w \t\*]+\)\s*)*", "", a.strip()).strip()
            mm = re.fullmatch(r"(&?)\s*(" + GHN + r")", a)
            if not mm or mm.group(2) not in loc:
                continue
            arr = loc[mm.group(2)][3] is not None
            if bool(mm.group(1)) != arr:        # an array by its name, a scalar by its address
                out[mm.group(2)].append((i, m.group(1), k))
    return out


def reads_after(body, name, pos):
    for m in re.finditer(r"\b%s\b" % re.escape(name), body[pos:]):
        tail = body[pos + m.end():pos + m.end() + 40]
        if not re.match(r"\s*(\[[^\]]*\]\s*)?=(?!=)", tail):
            return True
    return False


def only_assigned(body, name, decl_m):
    n = 0
    for m in re.finditer(r"\b%s\b" % re.escape(name), body):
        if decl_m.start() <= m.start() < decl_m.end():
            continue
        if not re.match(r"\s*=(?!=)", body[m.end():m.end() + 8]) or body[max(0, m.start() - 1):m.start()] == "&":
            return False
        n += 1
    return n > 0


_CONST = re.compile(r"\s*=\s*(\([\w \t\*]+\)\s*)*\(?\s*(\([\w \t\*]+\)\s*)*-?(0x[0-9a-fA-F]+|\d+(\.\d*)?f?|NULL|false|true)U?\s*\)?\s*;")


def const_before(body, name, pos):
    """True when every assignment to NAME in front of POS stores a literal (or there is none): a word the function
    zeroes, hands to the callee inside the object and then tests is the callee's result, a computed local is not"""
    for m in re.finditer(r"\b%s\b(?=\s*=(?!=))" % re.escape(name), body[:pos]):
        if not _CONST.match(body, m.end()):
            return False
    return True


_FLD = re.compile(r"M2C_FIELD\(&?(\w+), ([\w ]+?)( ?\*)?\s*\*, (0x[0-9A-Fa-f]+|\d+)\)")


def _reach(body, mem, loc):
    """the end (bytes from the first member) of the farthest M2C_FIELD(&spK, T *, off) / M2C_FIELD(spK, T *, off) access
    on a member: a record sized from the declared words alone must cover it (DllField:0x000C7190: 8-byte record, write at +8)"""
    base = loc[mem[0]][0]
    end = 0
    for m in _FLD.finditer(body):
        n = m.group(1)
        if n not in mem or n not in loc:
            continue
        ty = m.group(2).strip()
        z = 4 if m.group(3) else SIZE.get(ty, 4)
        end = max(end, loc[n][0] - base + int(m.group(4), 0) + z)
    return end

# g6t1025: the record's size from the GAME: the callee's own accesses through the pointer it receives
_WID = {"ldr": 4, "str": 4, "ldrh": 2, "strh": 2, "ldrsh": 2, "ldrb": 1, "strb": 1, "ldrsb": 1, "ldrd": 8, "strd": 8,
        "ldrex": 4, "strex": 4}
_CC = r"(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)?"
_MEMOP = re.compile(r"^(ldrsh|ldrsb|ldrh|ldrb|ldrd|ldr|strh|strb|strd|str|vldr|vstr)" + _CC + r"(?:\.\w+)?$")
_EXT = {}


def extent_of(ins, reg):
    """bytes the code INS (game disassembly lines, entry first) reaches through the pointer that arrives in r<REG>: the
    highest [rP,#k] + width (ldm/stm/vldm/vstm: their words) while some register holds the pointer plus a known offset
    (mov copies, add/sub #k derived pointers and writeback follow; r0-r3/ip/lr die at a bl; any other write ends it);
    straight-line until the first unconditional branch / return. 0 = no access seen"""
    hold, ext = {"r%d" % reg: 0}, 0

    def reach(o):
        nonlocal ext
        if o > 0:
            ext = max(ext, o)
    for ln in ins:
        mn, _, ops = ln.strip().partition(" ")
        ops = ops.strip()
        regs = [x.strip() for x in re.split(r",\s*(?![^\[{]*[\]}])", ops)] if ops else []
        if mn in ("b", "bx") or mn.startswith("pop") and "pc" in ops or mn.startswith(("ldm", "ldr")) and regs and regs[0] == "pc":
            break
        if mn in ("bl", "blx"):
            for r in ("r0", "r1", "r2", "r3", "ip", "lr"):
                hold.pop(r, None)
            if not hold:
                break
            continue
        mm = _MEMOP.match(mn)
        if mm and len(regs) >= 2:
            op = mm.group(1)
            m = re.match(r"\[(\w+)(?:,\s*#(-?0x[0-9a-f]+|-?\d+))?\](!?)$", regs[-1])
            m2 = re.match(r"\[(\w+)\]$", regs[-2]) if len(regs) >= 3 and not m else None
            if m and m.group(1) in hold:
                k = hold[m.group(1)] + (int(m.group(2), 0) if m.group(2) else 0)
                reach(k + (_WID.get(op) or (8 if re.match(r"d\d", regs[0]) else 4)))
                if m.group(3):
                    hold[m.group(1)] = k
            elif m2 and m2.group(1) in hold:      # post-indexed [rP], #k
                reach(hold[m2.group(1)] + (_WID.get(op) or 4))
                hold.pop(m2.group(1))
            if op_writes(op):
                hold.pop(regs[0], None)
                if op == "ldrd":
                    hold.pop(regs[1], None)
            continue
        if re.match(r"^(ldm|stm|vldm|vstm)", mn) and regs:
            base = regs[0].rstrip("!")
            rl = [r.strip() for r in ",".join(regs[1:]).strip("{}").split(",")]
            n = 0
            for r in rl:
                x, _, y = r.partition("-")
                n += (2 if x.startswith("d") else 1) * ((int(y[1:]) - int(x[1:]) + 1) if y else 1)
            inc = re.sub(_CC + "$", "", mn[4:] if mn.startswith("v") else mn[3:]).split(".")[0] in ("", "ia")
            if base in hold and inc:
                reach(hold[base] + 4 * n)
                if regs[0].endswith("!"):
                    hold[base] += 4 * n
            elif base in hold:
                hold.pop(base)
            if mn.startswith("ldm"):
                for r in rl:
                    hold.pop(r, None)
            continue
        if mn in ("mov", "cpy") and len(regs) == 2:
            if regs[1] in hold:
                hold[regs[0]] = hold[regs[1]]
            else:
                hold.pop(regs[0], None)
            continue
        if mn in ("add", "sub") and len(regs) == 3 and regs[1] in hold and re.fullmatch(r"#(0x[0-9a-f]+|\d+)", regs[2]):
            k = int(regs[2][1:], 0)
            hold[regs[0]] = hold[regs[1]] + (k if mn == "add" else -k)
            continue
        if regs and not mn.startswith(("cmp", "cmn", "tst", "teq", "str", "vstr", "push", "vpush", "vcmp", "b")) and regs[0] in hold:
            hold.pop(regs[0])
            if not hold:
                break
    return ext


def op_writes(op):
    return op.startswith("ldr") or op == "vldr"


def callee_where(callee):
    """the game function a draft's callee name stands for ('sub_Mod_ADDR' / 'f_Mod_ADDR' / 'sub_ADDR' = code.bin), an
    import stub followed to its target (config/as-rev2/imports.csv): 'Mod:0xADDR' (main space) or None"""
    m = re.fullmatch(r"(?:sub|f|FUN)_(?:(\w+?)_)?([0-9A-Fa-f]{8})", callee)
    if not m:
        return None
    mod, a = m.group(1) or "code.bin", int(m.group(2), 16)
    if mod == "main":
        mod = "code.bin"
    if mod != "code.bin":
        # Draft symbols use main offsets, but importmap keys are offsets in
        # the selected revision. An untranslated key can hit a different stub.
        import match
        import importmap
        try:
            image, stub, _ = match.locate("%s:0x%08X" % (mod, a))
        except (OSError, ValueError, KeyError, SystemExit):
            return None
        if stub is None:
            return None
        target = importmap.resolve(image, stub)
        if target:
            mod, _, a, _ = target
            if a is None:
                return None
    return "0x%08X" % a if mod == "code.bin" else "%s:0x%08X" % (mod, a)


def game_extent(callee, argidx):
    """g6t1025: bytes the game's CALLEE reads/writes through its argument ARGIDX (0 = unknown / not a register arg)"""
    if argidx > 3:
        return 0
    w = callee_where(callee)
    if not w:
        return 0
    if (w, argidx) not in _EXT:
        try:
            import argspill
            _EXT[(w, argidx)] = extent_of(argspill.game_ins(w), argidx)
        except Exception:  # noqa: a callee the tables do not know
            _EXT[(w, argidx)] = 0
    return _EXT[(w, argidx)]


def _msize(loc, n):
    return 4 if n.startswith("__gap") else loc[n][4]


def _gapword(by_dist, pos, inside):
    """g6t1025: POS starts a 4-byte word with no draft local in it, inside the game callee's reach"""
    return inside and pos % 4 == 0 and not any(pos <= k < pos + 4 for k in by_dist)


def objects(body, whole=False, loose=False, only=None):
    """[(seed name, [member names in address order], callee)] of the body. A word behind the escaped local belongs
    to it when it is only ever assigned, or is read after the call with nothing but literals stored before it
    (LOOSE: any word read after the call; WHOLE: every contiguous word)"""
    loc = locals_of(body)
    by_dist = {v[0]: k for k, v in loc.items()}
    esc = escapes(body, loc)
    out, taken = [], set()
    for e in sorted(esc, key=lambda n: loc[n][0]):
        d, ty, stars, cnt, size, _ = loc[e]
        if size is None or e in taken or (only and e != only):
            continue
        first = min(p for p, _, _ in esc[e])
        need = game_extent(esc[e][0][1], esc[e][0][2]) if GAMESIZE else 0
        chain, last, pos = [], -1, d + size
        while (pos in by_dist or _gapword(by_dist, pos, pos - d < need)) and (len(chain) < MAXWORDS or pos - d < need):
            if pos not in by_dist:
                # g6t1025: a word inside the game callee's reach that the draft never names (no local there): the
                # record's own field, unaccessed by this caller (u32); without it the record is short of the game's
                chain.append("__gap%X" % pos)
                last = len(chain) - 1
                pos += 4
                continue
            n = by_dist[pos]
            nd, nty, nst, ncnt, nsize, ndm = loc[n]
            if n in esc or n in taken or nsize is None:
                break
            chain.append(n)
            if whole or only_assigned(body, n, ndm) or (reads_after(body, n, first) and (loose or const_before(body, n, first))) \
                    or pos - d < need:      # g6t1025: inside the span the game's callee reaches: the record's own word
                last = len(chain) - 1
            pos += nsize
        if need > size and (last < 0 and size < need or sum(_msize(loc, n) for n in [e] + chain[:last + 1]) < need):
            continue                        # g6t1025: the draft's words stop short of what the game's callee reaches
        if last < 0:
            continue
        mem = [e] + chain[:last + 1]
        ngap = sum(1 for n in mem if n.startswith("__gap"))
        if ngap > MAXGAP or ngap > len(mem) - ngap:
            continue                        # g6t1025: mostly words this caller never names: not a record it builds
        if _reach(body, mem, loc) > sum(_msize(loc, n) for n in mem):
            continue                        # the draft writes M2C_FIELD(&spK, T *, off) past the record: it would be too short (g6t966)
        taken.update(mem)
        out.append((e, mem, esc[e][0][1]))
    return out


def record(loc, mem, callee, module):
    """(type name, header name, header text, [(local, field)])"""
    off, flds, pairs = 0, [], []
    for n in mem:
        if n.startswith("__gap"):           # g6t1025: a word of the game's record this caller does not name
            flds.append("    u32 m_%X;\n" % off)
            off += 4
            continue
        d, ty, stars, cnt, size, _ = loc[n]
        t = CANON.get(ty, ty) + ((" " + stars) if stars else "")
        f = "m_%X" % off
        flds.append("    %s%s%s%s;\n" % (t, "" if stars else " ", f, "[%d]" % cnt if cnt else ""))
        pairs.append((n, f))
        off += size
    m = re.fullmatch(r"(?:sub|f|FUN)_(?:(\w+?)_)?([0-9A-Fa-f]{8})", callee)
    tagc = ("%s_%s" % (m.group(1), m.group(2).upper()) if m and m.group(1) and m.group(1) != "main" else m.group(2).upper()) if m else re.sub(r"\W", "_", callee)[:40]
    ty = "Unk_Rec%d_%s" % (off, tagc)
    g = ty.upper() + "_H"
    text = ("#ifndef %s\n#define %s\n\n#include \"types.h\"\n\n"
            "// g6t916 (tools/g6/stackagg.py): the %d-byte stack record a caller builds and hands to %s by address.\n"
            "// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after\n"
            "// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.\n"
            "struct %s {\n%s};\n\n#endif\n" % (g, g, off, callee, ty, "".join(flds)))
    return ty, ty + ".h", text, pairs


def _with_includes(head, incs):
    lines = head.split("\n")
    at = max((i for i, l in enumerate(lines) if l.startswith("#include")), default=None)
    add = ['#include "%s"' % h for h in dict.fromkeys(incs) if '#include "%s"' % h not in head]
    if at is None:
        at = next((i for i, l in enumerate(lines) if l.startswith("//!")), 0)
    lines[at + 1:at + 1] = add
    return "\n".join(lines)


ARR = re.compile(r"^([ \t]+)(\w+) (sp[0-9A-F]+)\[(\d+)\];[ \t]*$", re.M)
_NUM = r"(0x[0-9A-Fa-f]+|\d+)"


def _enclosing_callee(body, pos):
    """name of the call whose argument list holds body[pos] directly (None: a control statement, an indirect call)"""
    depth, i = 0, pos - 1
    while i >= 0:
        c = body[i]
        if c in ")]":
            depth += 1
        elif c in "([":
            if depth == 0:
                m = re.search(r"([A-Za-z_]\w*)\s*$", body[:i])
                return m.group(1) if c == "(" and m and m.group(1) not in _NOTFN else None
            depth -= 1
        elif c in ";{}":
            return None
        i -= 1
    return None


_SREC = re.compile(r"^struct (\w+) \{\n((?:    [^\n{}();\[\]]+;[^\n]*\n)+)\};", re.M)
_STRUCTS = {}


def struct_fields(name, inc=None):
    """g6t1031: field names (declaration order) of a plain shared-header struct NAME (no bases, methods, arrays), or None;
    looked up in the header named after it first, then in every include/ header (parsed once)"""
    inc = inc or INC
    if inc not in _STRUCTS:
        reg = {}
        for p in sorted(inc.rglob("*.h")):
            try:
                t = p.read_text(encoding="utf-8", errors="replace")
            except OSError:
                continue
            if "struct " not in t:
                continue
            for m in _SREC.finditer(t):
                reg.setdefault(m.group(1), re.findall(r"(\w+);", m.group(2)))
        _STRUCTS[inc] = reg
    return _STRUCTS[inc].get(name)


_COPY = re.compile(r"^([ \t]+)(\w+)(\.|->)(\w+) = (\w+)(\.|->)(\w+);[ \t]*$", re.M)


def _decl_type(text, name, ptr):
    """the declared struct type of local/parameter NAME (ptr: 'T *name'), or None when it is declared otherwise or twice"""
    pat = r"\b([A-Za-z_]\w*)\s*%s\s*\b%s\b\s*[;,)=]" % (r"\*" if ptr else "", re.escape(name))
    hits = {m.group(1) for m in re.finditer(pat, text)} - {"return", "const", "struct", "else"}
    alt = r"\b([A-Za-z_]\w*)\s*%s\s*\b%s\b\s*[;,)=]" % ("" if ptr else r"\*", re.escape(name))
    if len(hits) != 1 or re.search(alt, text):
        return None
    return hits.pop()


def wholecopy(text, inc=None):
    """g6t1031: a run of member-by-member copies 'A.f = B.f;' (or ->) that covers every field of A's and B's common
    plain struct type (shared header) -> one whole-record assignment 'A = B;' (armcc then copies with ldm/stm like the
    game).  Both sides must be declared with that type in the draft; nothing else is changed.  -> (text, n runs)"""
    lines = text.split("\n")
    out, i, n = [], 0, 0
    while i < len(lines):
        m = _COPY.match(lines[i])
        if not m or m.group(4) != m.group(7) or m.group(2) == m.group(5):
            out.append(lines[i]); i += 1
            continue
        a, ao, b, bo = m.group(2), m.group(3), m.group(5), m.group(6)
        run, j = [m.group(4)], i + 1
        while j < len(lines):
            k = _COPY.match(lines[j])
            if not k or (k.group(2), k.group(3), k.group(5), k.group(6)) != (a, ao, b, bo) or k.group(4) != k.group(7):
                break
            run.append(k.group(4)); j += 1
        ta, tb = _decl_type(text, a, ao == "->"), _decl_type(text, b, bo == "->")
        flds = struct_fields(ta, inc) if ta and ta == tb else None
        if len(run) >= 2 and flds and sorted(run) == sorted(flds) and len(set(run)) == len(run):
            out.append("%s%s%s = %s%s;" % (m.group(1), "*" if ao == "->" else "", a, "*" if bo == "->" else "", b))
            n += 1
        else:
            out += lines[i:j]
        i = j
    return "\n".join(out), n


def _arg_index(body, pos):
    """g6t1031: index of the argument body[pos] stands in, inside the call that directly holds it (-1: unknown)"""
    depth, i, k = 0, pos - 1, 0
    while i >= 0:
        c = body[i]
        if c in ")]":
            depth += 1
        elif c in "([":
            if depth == 0:
                return k if c == "(" else -1
            depth -= 1
        elif c == "," and depth == 0:
            k += 1
        elif c in ";{}":
            return -1
        i -= 1
    return -1


def _why(why, nm, reason, detail):
    if why is not None:
        why.append((nm, reason, detail))


def from_array(text, inc=None, known_only=False, why=None):
    """g6t928: the header-free ARRAY form of a stack object (tools/g6/stkobj.py: 'T spK[N];' reached as spK[i] and
    M2C_FIELD(spK, U *, off), handed to a callee by its name) as the typed record of that callee: the same shared
    include/Unk_Rec<size>_<callee>.h stackagg writes for split locals, one field per word (the array's element type, or
    the one type every access of the word uses; a word only reached as bytes / halves is split at those offsets).
    Same object, same size, same code: the gain is the type (no M2C_FIELD on the object, a record the port can name).
    KNOWN_ONLY: only records whose header is already in include/ (batch jobs and drafters: headers travel by git).
    -> (new text, {header name: header text}) or (text, {})"""
    b = body_start(text)
    if not b or not ARR.search(text, b):
        return text, {}
    head, body = text[:b], text[b:]
    hdrs, incs, edits = {}, [], []
    offs = {int(d.group(1), 16) for d in re.finditer(r"^[ \t]+[A-Za-z_][\w \t\*]*?\bsp([0-9A-F]+)\b[ \t]*(?:\[[^\]]*\])?[ \t]*;", body, re.M)}
    for m in ARR.finditer(body):
        ind, ty, nm, cnt = m.group(1), m.group(2), m.group(3), int(m.group(4))
        var = "rec_" + nm[2:]
        k0 = int(nm[2:], 16)
        if any(k0 < o < k0 + 4 * cnt for o in offs):
            # g6t957: another stack local inside the array's span (m2c's 'f32 sp10[11]' next to 's32 sp14[2]'): the
            # count is not the object's size, a record of it would be a wrong type (DllField:0x00047948 aligned +3)
            _why(why, nm, "overlap", "%s[%d]" % (ty, cnt))
            continue
        if SIZE.get(ty) != 4 or not 2 <= cnt <= 2 * MAXWORDS or re.search(r"\b%s\b" % var, text) or \
                len(re.findall(r"^[ \t]+[A-Za-z_][\w \t\*]*\b%s\b[ \t]*(\[[^\]]*\])?[ \t]*;" % nm, body, re.M)) != 1:
            _why(why, nm, "elem" if SIZE.get(ty) != 4 else "count" if not 2 <= cnt <= 2 * MAXWORDS else "decl", "%s[%d]" % (ty, cnt))
            continue
        uses, callee, ok, argk = [], None, True, -1
        for u in re.finditer(r"\b%s\b" % nm, body):
            if m.start() <= u.start() < m.end():
                continue
            s0, e0 = u.start(), u.end()
            f = re.match(r", ([^,()]+?) ?\*, " + _NUM + r"\)", body[e0:])
            x = re.match(r"\[" + _NUM + r"\]", body[e0:])
            pre = body[:s0].rstrip()
            if body[max(0, s0 - 10):s0] == "M2C_FIELD(" and f:
                uses.append(("fld", s0 - 10, e0 + f.end(), f.group(1).strip(), int(f.group(2), 0)))
            elif x:
                amp = body[s0 - 1:s0] == "&"
                uses.append(("aidx" if amp else "idx", s0 - (1 if amp else 0), e0 + x.end(), None, 4 * int(x.group(1), 0)))
                if amp and int(x.group(1), 0) == 0 and callee is None:
                    callee = _enclosing_callee(body, s0)
                    argk = _arg_index(body, s0 - 1)
            elif re.match(r"\s*[,)]", body[e0:]) and (pre.endswith(("(", ",")) or re.search(r"\(\s*[\w ]+\*+\s*\)$", pre)):
                cast = not pre.endswith(("(", ","))
                uses.append(("arg", s0, e0, cast, 0))
                if callee is None:
                    callee = _enclosing_callee(body, body[:s0].rindex("(") if cast else s0)
                    argk = _arg_index(body, body[:s0].rindex("(") if cast else s0)
            else:
                ok = False
                _why(why, nm, "use", body[max(0, s0 - 24):e0 + 24].replace("\n", " "))
                break
        if not ok or callee is None or any(u[4] >= 4 * cnt for u in uses):
            if ok:
                _why(why, nm, "nocallee" if callee is None else "past", "%s[%d]" % (ty, cnt))
            continue
        # the fields: per word the accesses seen
        flds = []
        for w in range(cnt):
            idx = any(u[0] in ("idx", "aidx") and u[4] == 4 * w for u in uses)
            acc = sorted({(u[4], u[3]) for u in uses if u[0] == "fld" and 4 * w <= u[4] < 4 * w + 4})
            sizes = [4 if "*" in t else SIZE.get(t) for _, t in acc]
            if None in sizes or any(z > 4 for z in sizes):
                ok = False
                _why(why, nm, "fldtype", " ".join(str(t) for _, t in acc))
                break
            whole = [t for (o, t), z in zip(acc, sizes) if z == 4]
            if idx or whole or not acc:
                one = set(whole) | ({ty} if idx or not whole else set())
                flds.append((4 * w, ty if len(one) != 1 else one.pop(), 4))
                continue
            at, sub = 4 * w, []
            for (o, t), z in zip(acc, sizes):
                if o < at or o % z or any(o == q[0] for q in sub):
                    sub = None
                    break
                while at < o:           # the bytes between the accessed members: unknown, kept as plain bytes / halves
                    z2 = 2 if at % 2 == 0 and o - at >= 2 else 1
                    sub.append((at, "u16" if z2 == 2 else "u8", z2)); at += z2
                sub.append((o, t, z)); at = o + z
            if sub is None:
                flds.append((4 * w, ty, 4))
                continue
            while at < 4 * w + 4:
                z2 = 2 if at % 2 == 0 and 4 * w + 4 - at >= 2 else 1
                sub.append((at, "u16" if z2 == 2 else "u8", z2)); at += z2
            flds += sub
        if not ok:
            continue
        # g6t1031: the game callee's reach through this argument sizes the record (g6t1025 did it for split locals):
        # words past the array the draft never names become u32 fields, bounded like objects() (MAXGAP, never the
        # majority) and never over another stack local of the draft
        need = game_extent(callee, argk) if GAMESIZE and 0 <= argk <= 3 else 0
        if need > 4 * cnt:
            ngap = (need - 4 * cnt + 3) // 4
            if ngap > MAXGAP or ngap > cnt or any(k0 + 4 * cnt <= o < k0 + 4 * (cnt + ngap) for o in offs):
                _why(why, nm, "short", "%s[%d] game reaches 0x%X" % (ty, cnt, need))
                continue
            flds += [(4 * (cnt + g), "u32", 4) for g in range(ngap)]
        loc, mem = {}, []
        for o, t, z in flds:
            base, _, stars = t.partition("*")
            loc["f%X" % o] = (o, base.strip(), "*" + stars.replace(" ", "") if "*" in t else "", None, z, None)
            mem.append("f%X" % o)
        rty, hname, htext, _ = record(loc, mem, callee, None)
        pth = (inc or INC) / hname
        if (pth.is_file() and pth.read_text(encoding="utf-8") != htext) or (known_only and not pth.is_file()):
            _why(why, nm, "hdrconflict" if pth.is_file() else "unknown", hname)
            continue
        ftype = {o: CANON.get(loc["f%X" % o][1], loc["f%X" % o][1]) + ((" " + loc["f%X" % o][2]) if loc["f%X" % o][2] else "") for o, _, _ in flds}
        norm = lambda t: (CANON.get(t.partition("*")[0].strip(), t.partition("*")[0].strip()) + ((" *" + t.partition("*")[2].replace(" ", "")) if "*" in t else ""))  # noqa: E731
        edits.append((m.start(), m.end(), "%s%s %s;" % (ind, rty, var)))
        for kind, s0, e0, t, o in uses:
            if kind == "fld":
                new = "%s.m_%X" % (var, o) if ftype.get(o) == norm(t) else "M2C_FIELD(&%s, %s *, 0x%X)" % (var, t, o)
            elif kind == "idx":
                new = "%s.m_%X" % (var, o)
            elif kind == "aidx":
                new = "(%s *)&%s" % (ty, var) if o == 0 else "&%s.m_%X" % (var, o)
            else:
                new = "&%s" % var if t else "(%s *)&%s" % (ty, var)
            edits.append((s0, e0, new))
        hdrs[hname] = htext
        incs.append(hname)
    if not incs:
        return text, {}
    for s0, e0, new in sorted(edits, reverse=True):
        body = body[:s0] + new + body[e0:]
    return _with_includes(head, incs) + body, hdrs


def apply(text, whole=False, inc=None, loose=False, only=None, known_only=False):
    """(new text, {header name: header text}) or (text, {}); KNOWN_ONLY: only records whose header include/ already has"""
    b = body_start(text)
    if not b or not re.search(r"Stack_|local_|&sp[0-9A-F]", text):
        return text, {}
    head, body = text[:b], text[b:]
    loc = locals_of(body)
    objs = objects(body, whole, loose, only)
    if not objs:
        return text, {}
    hdrs, incs, edits, subs = {}, [], [], []
    for e, mem, callee in objs:
        ty, hname, htext, pairs = record(loc, mem, callee, None)
        p = (inc or INC) / hname
        if (p.is_file() and p.read_text(encoding="utf-8") != htext) or (known_only and not p.is_file()):
            continue            # another caller typed this record differently: left alone
        var = "rec_" + re.sub(r"^sp", "", e.split("_")[-1])
        if re.search(r"\b%s\b" % var, text):
            continue
        for n in mem:
            if n.startswith("__gap"):
                continue
            m = loc[n][5]
            edits.append((m.start(), m.end(), "%s%s %s;" % (m.group(1), ty, var) if n == e else None))
        subs += [(n, "%s.%s" % (var, f)) for n, f in pairs]
        hdrs[hname] = htext
        incs.append(hname)
    if not incs:
        return text, {}
    for s, e_, rep in sorted(edits, reverse=True):
        if rep is None:
            e2 = e_ + 1 if body[e_:e_ + 1] == "\n" else e_
            body = body[:s] + body[e2:]
        else:
            body = body[:s] + rep + body[e_:]
    for n, f in subs:
        body = re.sub(r"\b%s\b" % re.escape(n), f, body)
    return _with_includes(head, incs) + body, hdrs


def variants(text, inc=None, limit=8, strict=False, loose_only=False, known_only=False):
    """[(label, text, headers)]: agg = every object by the strict rule, aggr = any word read after the call, aggw = every
    contiguous word; agg<name> / aggr<name> = one object alone (a wrong object must not cost the row the right one)"""
    out, seen = [], {text}

    def add(label, whole, loose, only=None):
        new, hdrs = apply(text, whole, inc, loose, only, known_only)
        if new not in seen and len(out) < limit:
            seen.add(new)
            out.append((label, new, hdrs))
    if loose_only:          # a second pass over rows whose strict variants lost: mark the strict texts as seen
        for only in [None] + [e for e, _, _ in (objects(text[body_start(text):], False, True) if body_start(text) else [])]:
            seen.add(apply(text, False, inc, False, only)[0])
    else:
        add("agg", False, False)
    if not strict:          # sample g6t916 (300 rows): agg 611 of 831 aligned, one object alone 143, aggr/aggw 77
        add("aggr", False, True)
        add("aggw", True, False)
    b = body_start(text)
    seeds = [e for e, _, _ in objects(text[b:], False, True)] if b else []
    if 1 < len(seeds) <= 4:
        for e in seeds:
            if not loose_only:
                add("agg:" + e, False, False, e)
            if not strict:
                add("aggr:" + e, False, True, e)
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("files", nargs="*")
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--where", nargs="*", default=[])
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--lineage", default="any", choices=("any", "ghidra", "m2c"))
    ap.add_argument("--loose-only", action="store_true", help="only aggr / aggw / aggr:<object> (after a --strict pass)")
    ap.add_argument("--rows", default="", help="a file whose first column lists the rows to do")
    ap.add_argument("--done", nargs="*", default=[], help="--out files of earlier runs: their rows (first column) are skipped")
    ap.add_argument("--strict", action="store_true", help="only the strict rule (agg, agg:<object>): a third of the compiles")
    ap.add_argument("--skip", type=int, default=0, help="skip the first N rows with variants (a second sample)")
    ap.add_argument("--save", default="", help="directory for the closer drafts (WHERE.cpp), to offer after the headers are merged")
    ap.add_argument("--land", default="", help="offer the drafts of a --save directory (judged again, origin stackagg)")
    ap.add_argument("--arrays", action="store_true", help="g6t928: the array-form stack objects of the kept drafts (stkobj's 'T spK[N]') as typed records (from_array); a draft no farther in words and aligned is saved / offered too (bestof._typed_tie keeps the typed text)")
    ap.add_argument("--wholecopy", action="store_true", help="g6t1031: member-by-member copies covering a whole shared-header struct -> one assignment (wholecopy)")
    ap.add_argument("--undef", action="store_true", help="g6t1161: undeflocal.py's variants (stack words read but never written)")
    ap.add_argument("--out", default="")
    ap.add_argument("-j", type=int, default=4)
    a = ap.parse_args()
    if a.files:
        for f in a.files:
            text = Path(f).read_text(encoding="utf-8", errors="replace")
            b = body_start(text)
            print(f, objects(text[b:]))
        return
    import workscope, bestof, match
    T = [time.time()]

    def step(name):
        now = time.time()
        print("stackagg: %-14s %6.1f s" % (name, now - T[0]), file=sys.stderr); T[0] = now
    if a.land:
        items = []
        for p in sorted(Path(a.land).glob("*.cpp")):
            text = p.read_text(encoding="utf-8")
            mk = _MARK.search(text)
            if mk:
                w = (mk.group(1) + ":" if mk.group(1) else "") + "0x" + mk.group(2).upper()
                items.append((w, mk.group(3), text, str(ROOT)))
        kept, judged = bestof.offer_near(items, ORIGIN)
        step("land")
        print("stackagg: land %d drafts, judged %d, kept %d; reasons %s" % (len(items), judged, kept, dict(bestof.REASONS)), file=sys.stderr)
        return
    rows = [r for r in csv.DictReader(open(BEST), delimiter="\t") if r["status"] == "differ" and workscope.in_work_scope(r["where"])]
    if a.where:
        rows = [r for r in rows if r["where"] in set(a.where)]
    rows.sort(key=lambda r: -int(r["aligned"] or 0))
    items, labels, hdrs, nseen = [], {}, {}, [0]
    if a.rows:
        want = {l.split("\t")[0] for l in Path(a.rows).read_text(encoding="utf-8").splitlines() if l.strip()}
        rows = [r for r in rows if r["where"] in want]
    done = {l.split("\t")[0] for f in a.done for l in Path(f).read_text(encoding="utf-8").splitlines() if l.strip()}
    for r in rows:
        if r["where"] in done or r["origin"] == ORIGIN:
            continue
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        if a.wholecopy:
            new, k = wholecopy(text)
            vs = [("whole", new, {})] if k else []
        elif a.undef:
            import undeflocal
            vs = undeflocal.variants(text)
        elif a.arrays:
            new, hd = from_array(text) if ARR.search(text) else (text, {})
            vs = [("rec", new, hd)] if new != text else []
        elif not re.search(r"Stack_|&sp[0-9A-F]", text) or (a.lineage == "ghidra") != ("Stack_" in text) and a.lineage != "any":
            continue
        else:
            vs = variants(text, strict=a.strict, loose_only=a.loose_only)
        if not vs:
            continue
        sym = match.marker_symbol(r["path"], r["where"])
        ok = True
        for label, new, hd in vs:
            for h, t in hd.items():
                if hdrs.setdefault(h, t) != t:
                    ok = False      # two drafts of this run type the record differently: the first one keeps it
        if not ok:
            continue
        nseen[0] += 1
        if nseen[0] <= a.skip:
            continue
        for label, new, hd in vs:
            items.append((r["where"], sym, new, str(ROOT))); labels[(r["where"], new)] = label
        if a.sample and len({it[0] for it in items}) >= a.sample:
            break
    for h, t in hdrs.items():
        if not (INC / h).is_file():
            (INC / h).write_text(t, encoding="utf-8")
    best = {r["where"]: r for r in rows}
    nrows = len({it[0] for it in items})
    step("variants %d/%d rows, %d headers" % (len(items), nrows, len(hdrs)))
    res = bestof.judge_pool(items, tag="stackagg", workers=a.j)
    step("judge")
    closer = same = worse = err = 0; gain = gw = 0
    lines, offers, used = [], [], set()
    by = collections.defaultdict(list)
    for it, r in zip(items, res):
        if r and r[1] in ("differ", "match", "match?"):
            by[it[0]].append(r)
    for w in {it[0] for it in items}:
        rs = by.get(w)
        oa, ow = int(best[w]["aligned"] or 0), int(best[w]["diffs"] or 0)
        if not rs:
            err += 1
            lines.append("%s\terror\taligned %d\twords %d" % (w, oa, ow)); continue

        def al_of(r):
            v = bestof.ALIGNED.get((r[0], bestof._key(r[4])))
            return v if v is not None and v >= 0 else 1 << 30
        r = min(rs, key=lambda r: (al_of(r), r[2]))
        al = al_of(r)
        tag = "closer" if al < oa else "same" if al == oa else "worse"
        if a.arrays and tag == "same" and r[2] <= ow:
            tag = "typed"           # the same distance with the object typed: offered as a tie (bestof._typed_tie)
        if tag in ("closer", "typed"):
            closer += tag == "closer"; same += tag == "typed"; gain += oa - al; gw += ow - r[2]; offers.append(r)
            if a.save:
                Path(a.save).mkdir(parents=True, exist_ok=True)
                (Path(a.save) / (re.sub(r"\W", "_", w) + ".cpp")).write_text(r[4], encoding="utf-8", newline="\n")
            used.update(re.findall(r'#include "(Unk_Rec\w+\.h)"', r[4]))
        elif tag == "same":
            same += 1
        else:
            worse += 1
        lines.append("%s\t%s\taligned %d -> %d\twords %d -> %d\t%s\t%s" % (w, tag, oa, al, ow, r[2], r[1], labels.get((w, r[4]), "?")))
    for l in sorted(lines):
        print(l)
    if a.out:
        Path(a.out).write_text("\n".join(sorted(lines)) + "\n")
    print("stackagg: headers used by closer drafts: %d of %d written" % (len(used & set(hdrs)), len(hdrs)), file=sys.stderr)
    if a.save:
        (Path(a.save) / "headers_used.txt").write_text("\n".join(sorted(used)) + "\n")
    kept = 0
    if a.offer and offers:
        kept = bestof.offer([tuple(r) for r in offers], ORIGIN)
        step("offer")
        print("stackagg: bestof reasons %s" % dict(bestof.REASONS), file=sys.stderr)
    print("stackagg: %d rows with variants: closer %d (aligned -%d, words %+d), same %d, worse %d, error %d, kept %d"
          % (nrows, closer, gain, -gw, same, worse, err, kept), file=sys.stderr)


if __name__ == "__main__":
    main()
