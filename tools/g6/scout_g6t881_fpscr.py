"""scout_g6t881_fpscr (g6t881, sig:fpscrfold): Ghidra's emulated VFP status flags written as the float comparisons they are.

After 'vcmp; vmrs APSR_nzcv, fpscr' Ghidra keeps a flags word alive in the draft:
    uVar7 = fpscr & 0xfffffff | (uint)(a < b) << 0x1f | (uint)(a == b) << 0x1e;
    bVar2 = (byte)(uVar7 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(fpscr >> 0x1c) & 1)) {      // "gt"
armcc compiles that literally (two compares, shifts, ors, a stored word) where the game has one vcmp and one branch.
Census 12-18: 74 kept drafts carry it, 46 in work scope with 9.2k aligned (7 of the top-100 aligned rows).

The rule works on text order: every use of a flags word F refers to the nearest earlier definition of F
(F = G & 0xfffffff | (uint)(COND) << 0x1f ...; bits 0x1f N, 0x1e Z, 0x1d C, 0x1c V). Uses rewritten:
    (byte)(F >> 0x18) aliases  b >> 7, b >> 6 & 1, b >> 5 & 1, b >> 4 & 1, b >> 6, b >> 5
    (u8)(u32)(F >> 0x1d), (byte)(F >> 0x1f), ((byte)(F >> 0x1c) & 1) ...
    !Z && N == V -> (a > b)      Z || N != V -> !(a > b)      N == V -> (a >= b)      N != V -> !(a >= b)
A flag the definition does not set reads as 0 (the mask cleared it). The definition keeps only 'F = G & 0xfffffff'.
A use with no earlier definition (Ghidra read a stale fpscr) is left alone, so is a draft where nothing changes.
Labels: fps (uses folded, definitions reduced), fpsk (uses folded, definitions kept as they were).
  python3 -I tools/g6/scout_g6t881_fpscr.py FILE...     prints the folded text's site count per file
"""
import re
import sys

ORIGIN, LABEL = "scout_g6t881_fpscr", "fps"
_DEF = re.compile(r"\b(\w+) = (\w+) & 0xfffffff\b")
_BIT = re.compile(r"\s*\|\s*\(uint\)\(")
_SHIFT = re.compile(r"\s*<< (0x1[c-f])\b")
_FLAG = {"0x1f": "N", "0x1e": "Z", "0x1d": "C", "0x1c": "V"}
_ORDER = "VCZN"          # bit 28..31 of the word, bit 4..7 of the (byte)(F >> 0x18) alias
_NAN = r"\(\(\([^()]*\) != \([^()]*\)\) \|\| \(\([^()]*\) != \([^()]*\)\)\)"
_CMP = re.compile(r"^(.*?) (<=|>=|<|>|==|!=) (.*)$", re.S)


def _close(s, i):
    """index just past the parenthesis that closes the one opened before s[i]"""
    d = 1
    while i < len(s):
        c = s[i]
        if c == "(":
            d += 1
        elif c == ")":
            d -= 1
            if d == 0:
                return i + 1
        i += 1
    return -1


def defs(text):
    """[(start, end_of_mask, end, F, {flag: cond})] for every flags definition, in text order"""
    out = []
    for m in _DEF.finditer(text):
        i, flags = m.end(), {}
        while True:
            b = _BIT.match(text, i)
            if not b:
                break
            j = _close(text, b.end())
            if j < 0:
                break
            s = _SHIFT.match(text, j)
            if not s:
                break
            flags[_FLAG[s.group(1)]] = " ".join(text[b.end():j - 1].split())
            i = s.end()
        if flags:
            out.append((m.start(), m.end(), i, m.group(1), flags))
    return out


def _split(cond):
    """(a, op, b) of a top-level comparison, or None"""
    depth = 0
    for k, c in enumerate(cond):
        if c == "(":
            depth += 1
        elif c == ")":
            depth -= 1
        elif depth == 0 and c in "<>=!" and cond[k - 1:k] == " ":
            m = re.match(r"(<=|>=|==|!=|<|>) ", cond[k:])
            if m:
                return cond[:k - 1], m.group(1), cond[k + m.end():]
    return None


def _flag(fl, name):
    return "(%s)" % fl[name] if name in fl else "0"


def _any(fl, low):
    """truth of 'word >> bit(low)': any set flag at or above it"""
    got = [_flag(fl, n) for n in _ORDER[_ORDER.index(low):] if n in fl]
    if not got:
        return "0"
    return got[0] if len(got) == 1 else "(" + " || ".join(got) + ")"


def _rel(fl, op):
    """the float comparison (a OP b) from the N condition 'a < b', or None"""
    n = fl.get("N")
    p = _split(n) if n else None
    if not p or p[1] != "<":
        return None
    return "(%s %s %s)" % (p[0], op, p[2])


def fold(text, keep_defs=False):
    """(new text, sites folded)"""
    ds = defs(text)
    if not ds:
        return text, 0
    names = sorted({d[3] for d in ds}, key=len, reverse=True)
    spans = [(d[0], d[2]) for d in ds]

    def in_def(pos):
        return any(a <= pos < b for a, b in spans)

    def last_def(name, pos):
        got = None
        for d in ds:
            if d[2] <= pos and d[3] == name:
                got = d
            elif d[0] > pos:
                break
        return got[4] if got else None

    # byte aliases: b = (byte)(F >> 0x18)
    alias = []       # (pos, b, flags)
    for m in re.finditer(r"\b(\w+) = \((?:byte|u8)\)\((\w+) >> 0x18\)", text):
        fl = last_def(m.group(2), m.start())
        if fl is not None:
            alias.append((m.start(), m.group(1), fl))

    def alias_flags(b, pos):
        got = None
        for p, n, fl in alias:
            if p < pos and n == b:
                got = fl
        return got

    edits = []       # (start, end, replacement)
    V = r"(?:\(\(byte\)\(\w+ >> 0x1c\) & 1\)|" + _NAN + ")"
    W = r"\w+"

    def add(m, rep):
        if rep is None or in_def(m.start()):
            return
        if any(a < m.end() and m.start() < b for a, b, _ in edits):
            return
        edits.append((m.start(), m.end(), rep))

    # composite conditions through the byte alias
    for m in re.finditer(r"!\(bool\)\((%s) >> 6 & 1\) &&\s+(?:\(bool\))?\(?(%s) >> 7\)? == %s" % (W, W, V), text):
        fl = alias_flags(m.group(1), m.start())
        if fl is not None and m.group(1) == m.group(2):
            add(m, _rel(fl, ">"))
    for m in re.finditer(r"\(bool\)\((%s) >> 6 & 1\) \|\|\s+(?:\(bool\))?\(?(%s) >> 7\)? != %s" % (W, W, V), text):
        fl = alias_flags(m.group(1), m.start())
        if fl is not None and m.group(1) == m.group(2):
            r = _rel(fl, ">")
            add(m, "!" + r if r else None)
    # N == V / N != V on the word itself
    for m in re.finditer(r"\(\((?:byte|u8)\)(?:\(u32\))?\((%s) >> 0x1f\)\) (==|!=) %s"
                         r"|\((?:byte|u8)\)(?:\(u32\))?\((%s) >> 0x1f\) (==|!=) %s" % (W, V, W, V), text):
        name, op = (m.group(1), m.group(2)) if m.group(1) else (m.group(3), m.group(4))
        fl = last_def(name, m.start())
        if fl is not None:
            r = _rel(fl, ">=")
            add(m, (r if op == "==" else "!" + r) if r else None)
    # single flags through the alias
    for m in re.finditer(r"\(bool\)\((%s) >> ([4-7]) & 1\)|\(bool\)\((%s) >> ([4-7])\)" % (W, W), text):
        b, k = (m.group(1), m.group(2)) if m.group(1) else (m.group(3), m.group(4))
        fl = alias_flags(b, m.start())
        if fl is None:
            continue
        name = _ORDER[int(k) - 4]
        add(m, _flag(fl, name) if m.group(1) or name == "N" else _any(fl, name))
    # single flags on the word
    for m in re.finditer(r"\(\((?:byte|u8)\)(?:\(u32\))?\((%s) >> (0x1[c-f])\) & 1\)|\(\((?:u8|byte|bool)\)(?:\(u32\))?\((%s) >> (0x1[c-f])\)\)"
                         r"|\((?:byte|u8)\)(?:\(u32\))?\((%s) >> (0x1f)\)" % (W, W, W), text):
        g = m.groups()
        name, sh = (g[0], g[1]) if g[0] else ((g[2], g[3]) if g[2] else (g[4], g[5]))
        fl = last_def(name, m.start())
        if fl is None:
            continue
        flag = _FLAG[sh]
        add(m, _flag(fl, flag) if g[0] or flag == "N" else _any(fl, flag))
    if not edits:
        return text, 0
    if not keep_defs:
        for d in ds:
            edits.append((d[1], d[2], ""))
    out, pos = [], 0
    for a, b, rep in sorted(edits):
        out.append(text[pos:a]); out.append(rep); pos = b
    out.append(text[pos:])
    return "".join(out), len(edits) - (0 if keep_defs else len(ds))


def variants(text):
    out = []
    a, n = fold(text)
    if n and a != text:
        out.append(("fps", a))
        b, n2 = fold(text, keep_defs=True)
        if n2 and b != text and b != a:
            out.append(("fpsk", b))
    return out


def main():
    for p in sys.argv[1:]:
        t = open(p, errors="replace").read()
        new, n = fold(t)
        print("%s\tdefs %d\tfolded %d" % (p, len(defs(t)), n))


if __name__ == "__main__":
    main()
