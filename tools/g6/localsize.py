#!/usr/bin/env python3
"""localsize: how many bytes of a local array does the source itself use? An array bigger than that (and than the draft it replaces) is padding.

  python3 -I tools/g6/localsize.py OLD.cpp NEW.cpp      # the padded locals of NEW against OLD, one per line; exit 1 when there are any

Used = constant indexes, M2C_FIELD offsets, name + K, CopyBlock<T, N> spans, sizeof(name) handed to a call. A local only handed to a callee by
address uses one element: its real size is the callee's knowledge, and that belongs into a class of a shared header, not into a word count.
A dynamic index (name[i]) proves nothing here: reported as 'dynamic', judged by reading."""
import re
import sys
from pathlib import Path

SZ = {"s8": 1, "u8": 1, "char": 1, "bool": 1, "undefined": 1, "undefined1": 1, "byte": 1, "s16": 2, "u16": 2, "short": 2, "ushort": 2, "undefined2": 2,
      "s32": 4, "u32": 4, "f32": 4, "int": 4, "uint": 4, "float": 4, "undefined4": 4, "M2C_UNK32": 4, "M2C_UNK": 4, "long": 4, "ulong": 4,
      "s64": 8, "u64": 8, "f64": 8, "double": 8, "undefined8": 8, "longlong": 8, "ulonglong": 8, "Vec3": 12, "Vec2": 8, "Vec4": 16,
      "M2C_UNK16": 2, "M2C_UNK8": 1, "M2C_UNK64": 8}
HEAD = re.compile(r"^(?:[A-Za-z_][^\n;=#]*\)[ \t]*(?:const[ \t]*)?)?\{[ \t]*$", re.M)
DECL = re.compile(r"^[ \t]+(?:(?:const|unsigned|struct|volatile)[ \t]+)?([A-Za-z_][\w:]*)[ \t]*(\*?)[ \t]*(\w+)(?:[ \t]*\[[ \t]*(\w+)[ \t]*\])?[ \t]*;[^\n]*$", re.M)
MEM = re.compile(r"\b(?:memcpy|memset|memmove|sub_00145334|sub_main_00145334)\s*\(\s*(?:\([\w ]+\*\)\s*)?&?\s*$")     # sub_00145334 = memcpy
WORDS = ("return", "goto", "delete", "typedef", "using", "extern", "break", "continue", "case", "else")


def body(text):
    m = HEAD.search(text)
    return text[m.start():] if m else ""


def num(s):
    s = s.strip().rstrip("uUlL")
    try:
        return int(s, 0)
    except ValueError:
        return None


def locals_of(text):
    """{name: (type, dim or None, element bytes)} of the plain declarations in the function bodies"""
    out = {}
    for m in DECL.finditer(body(text)):
        t, star, n, dim = m.groups()
        if t in WORDS or n in out:
            continue
        d = None if dim is None else num(dim)
        if dim is not None and d is None:
            continue
        out[n] = (t + star, d, 4 if star else SZ.get(t))
    return out


def used(text, name, sz):
    """(bytes the source reads or writes itself, {flags}): 'dynamic' index, 'cast' to a type of unknown size, 'escape' to a callee"""
    top, flags = 0, set()
    b = body(text)
    e = re.escape(name)
    for m in re.finditer(r"(?<![\w.>])%s\b" % e, b):
        a, z = m.start(), m.end()
        ls = b.rfind("\n", 0, a) + 1
        if DECL.match(b, ls) and DECL.match(b, ls).start(3) == a:
            continue
        off, tail = 0, z
        ix = re.match(r"\s*\[\s*([^\[\]]*)\]", b[z:])
        if ix:
            k = num(ix.group(1))
            if k is None:
                plus = re.match(r"(\w+)\s*\+", ix.group(1))
                flags.add("dynamic")
                k = num(plus.group(1)) if plus and num(plus.group(1)) is not None else 0
            off, tail = k * sz, z + ix.end()
        else:
            pl = re.match(r"\s*\+\s*(0x[0-9A-Fa-f]+|\d+)\b", b[z:])
            if pl:
                byte = re.search(r"\((?:u8|s8|char)\s*\*\)\s*&?\s*$", b[max(0, a - 24):a])
                addr = re.search(r"&\s*$", b[max(0, a - 3):a])
                off, tail = int(pl.group(1), 0) * (1 if byte else sz), z + pl.end()
                if addr and not byte:
                    off = int(pl.group(1), 0) * sz
        size = sz
        before = b[max(0, a - 160):a]
        fld = re.search(r"M2C_FIELD\(\s*\(*\s*(?:\([\w ]+\*\)\s*)?\(*&?\s*$", before)
        at = re.match(r"[\s)]*,\s*([\w:]+)\s*(\**)\s*,\s*(0x[0-9A-Fa-f]+|\d+)\s*\)", b[tail:])
        cp = re.search(r"Copy\w*<\s*([\w:]+)\s*,\s*(\w+)\s*>\((?:[^;]*,)?\s*\(*\s*(?:\((?:const )?[\w:]+\s*\*\)\s*)?\(*&?\s*$", b[max(0, a - 400):a])
        mem = re.match(r"\s*,[^,;]*,\s*(0x[0-9A-Fa-f]+|\d+)[uU]?\s*\)", b[tail:]) if MEM.search(before) else None
        cast = re.search(r"\*\s*\(\s*(?:const\s+)?([\w:]+)\s*(\**)\s*\)\s*\(*&?\s*$", before)
        if fld and at and (not ix or re.search(r"&\s*$", before)):      # M2C_FIELD(name[1], ..) goes through the pointer name[1], not into the array
            t, stars, o = at.groups()
            off += int(o, 0)
            size = 4 if len(stars) > 1 else SZ.get(t, 0)
            if not size:
                flags.add("cast:" + t)
        elif cp and num(cp.group(2)) is not None and SZ.get(cp.group(1)):
            size = num(cp.group(2)) * SZ[cp.group(1)]
        elif cast and cast.group(2):
            size = 4 if len(cast.group(2)) > 1 else SZ.get(cast.group(1), 0)
            if not size:
                flags.add("cast:" + cast.group(1))
        elif mem and not ix:
            size = int(mem.group(1), 0)
        elif re.search(r"sizeof\s*\(?\s*$", before):
            flags.add("sizeof")
        elif not ix or re.search(r"&\s*$", before):
            flags.add("escape")
        top = max(top, off + size)
    return top, flags


CALL = re.compile(r"\b((?:sub|f|FUN)_\w+)\s*\(")


def _args(s):
    """the arguments of the call whose text S starts right after the '('"""
    depth, cur, out = 0, "", []
    for c in s:
        if c in "([":
            depth += 1
        if c in ")]":
            if depth == 0:
                break
            depth -= 1
        if c == "," and depth == 0:
            out.append(cur)
            cur = ""
        else:
            cur += c
    return out + [cur]


def reached(text, name, extent=None):
    """bytes of the array NAME that a game callee reads or writes when NAME itself (or &NAME[0]) is its argument: the callee
    proves that size (stackagg.game_extent, a lower bound: straight-line code of the callee only). 0 = nothing proven"""
    if extent is None:
        import stackagg
        extent = stackagg.game_extent
    whole = r"\s*(?:\([\w: ]+\*+\)\s*|reinterpret_cast<[\w: ]+\*+>\()?&?\(?%s(?:\[0\])?\)*\s*" % re.escape(name)
    b, top = re.sub(r"//[^\n]*|/\*.*?\*/", " ", body(text), flags=re.S), 0
    for m in CALL.finditer(b):
        for i, a in enumerate(_args(b[m.end():])):
            if re.fullmatch(whole, a):
                try:
                    top = max(top, extent(m.group(1), i))
                except SystemExit:      # match.py exits on an address outside the image: nothing proven, never the end of the offer
                    pass
    return top


def padded(old, new):
    """[(name, type, old bytes, new bytes, used bytes, flags)] the locals of NEW that are bigger than their use and than OLD had them. Locals
    of OLD that are gone in NEW (merged into the array) count for the array."""
    lo, ln = locals_of(old), locals_of(new)
    size = lambda x: (x[2] or 1) * (x[1] or 1)
    gone = sum(size(x) for n, x in lo.items() if n not in ln)
    out = []
    for n, x in ln.items():
        if x[1] is None:
            continue
        have = size(lo[n]) if n in lo else 0
        if size(x) <= have:
            continue
        u, flags = used(new, n, x[2] or 1)
        el = x[2] or 1
        u = (u + el - 1) // el * el
        if size(x) > max(u, have + gone):
            out.append((n, x[0], have, size(x), u, flags))
    return out


def shrunk(old, new):
    """[(name, old bytes, new bytes, used)] arrays of NEW smaller than in OLD although a callee gets them whole (its size is not known here),
    or smaller than their use"""
    lo, ln = locals_of(old), locals_of(new)
    out = []
    for n, x in ln.items():
        if x[1] is None or n not in lo or lo[n][1] is None:
            continue
        a, b = (lo[n][2] or 1) * lo[n][1], (x[2] or 1) * x[1]
        if b < a:
            u, flags = used(new, n, x[2] or 1)
            if b < u or flags:
                out.append((n, a, b, u))
    return out


def real(old, new):
    """may a tool offer NEW for OLD, as far as the sizes of the locals go?"""
    return not padded(old, new) and not shrunk(old, new)


def main(argv):
    rows = padded(Path(argv[0]).read_text(encoding="utf-8"), Path(argv[1]).read_text(encoding="utf-8"))
    for n, t, have, size, u, flags in rows:
        print("%s %s: %d -> %d bytes, the source uses %d %s" % (t, n, have, size, u, " ".join(sorted(flags))))
    return 1 if rows else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
