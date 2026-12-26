#!/usr/bin/env python3
"""formmoves.py (g6t2972): instruction forms the game has and the draft lacks, each traced to one source form with test functions.

  absge      if (x < 0.0f) x = -x;                 -> x = x >= 0.0f ? x : -x;             the game has vneglt, the draft vneglo: an inline abs that
                                                                                          asks x >= 0 (0x003EE1BC has that test)
  wide       a[K] = C; a[K + 4] = C; (0 or -1)     -> one 64-bit store of C               the game has mov R, R and stm R, {R, R}: armcc makes the
                                                                                          two halves apart only for a 64-bit value (0x00464794)
Measured (g6t2972) on 564 open rows whose game code has more ldm, stm or vneg: 14 closer, 17 points, 2.3 CPU min (absge 11 of 14 tries closer, wide
3 of 34); 300 other open rows: 0 tries. Both start only when the game has more of that instruction than the draft."""
import re

from srctree import Move

WEIGHT = {"absge": 0.8, "wide": 0.5}
KINDS = tuple(WEIGHT)
NEG = re.compile(r"^if \((?:(\w+) < (0(?:\.0?)?f?)|!\((\w+) >= (0(?:\.0?)?f?)\))\) ?\{? ?(\w+) = -(\w+); ?\}?$")
WORD = re.compile(r"^M2C_FIELD\((\w+|\(\w+ \+ \w+\)), (?:s32|u32) \*, (\w+)\) = \(?(0|-1)\)?U?;$")


def squeeze(t):
    """source text with one form of white space"""
    t = re.sub(r"\s+", " ", t).strip()
    t = re.sub(r"\s*([()])\s*", r"\1", t)
    t = re.sub(r"\)(<|>|=|\+|\{)", r") \1", t).replace("if(", "if (").replace("= - ", "= -")
    return re.sub(r"\s+;", ";", re.sub(r"\s+,", ",", t))


def abs_text(t):
    """the replacement for 'if (x < 0) x = -x;', or None"""
    m = NEG.match(squeeze(t))
    if not m:
        return None
    x, k = m.group(1) or m.group(3), m.group(2) or m.group(4)
    return "%s = %s >= %s ? %s : -%s;" % (x, x, k, x, x) if m.group(5) == m.group(6) == x else None


def word(t):
    """(base, offset, value) of a store of 0 or -1 to one word, or None"""
    m = WORD.match(squeeze(t))
    if not m:
        return None
    b, k = m.group(1), int(m.group(2), 0)
    if b[0] == "(":
        b, d = b[1:-1].split(" + ")
        if not d[0].isdigit():
            return None
        k += int(d, 0)
    return b, k, m.group(3)


def wide_text(t, u):
    """one 64-bit store for two neighbouring words of the same constant, or None"""
    p, q = word(t), word(u)
    if not p or not q or p[0] != q[0] or p[2] != q[2] or abs(p[1] - q[1]) != 4:
        return None
    return "M2C_FIELD(%s, long long *, 0x%X) = %s;" % (p[0], min(p[1], q[1]), p[2])


def count(lines, pat):
    return sum(bool(re.match(pat, x)) for x in lines)


def moves(S, g, m):
    if count(g, r"vneglt") > count(m, r"vneglt"):
        for st in S.stmts:
            t = abs_text(S.text(st.a, st.b)) if st.kind == "if" and st.b - st.a < 24 else None
            if t:
                yield Move("absge", [(st.a, st.b, t)], [(st.a, st.b)])
    if count(g, r"stm\w* (?!sp)") > count(m, r"stm\w* (?!sp)"):
        for st in S.stmts:
            if st.kind != "simple" or st.i + 1 >= len(st.up.items):
                continue
            n = st.up.items[st.i + 1]
            t = wide_text(S.text(st.a, st.b), S.text(n.a, n.b)) if n.kind == "simple" else None
            if t:
                yield Move("wide", [(st.a, n.b, t)], [(st.a, n.b)])
