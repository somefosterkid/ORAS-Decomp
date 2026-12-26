#!/usr/bin/env python3
"""zeroguard.py (g6t3698): the game asks cmp R, #0 with an unsigned condition (bls, bhi, ldrhi), the draft with beq or bne.

  zeroguard  if (n > 0U), if (n != 0), if (n <= 0U)   -> if (IsIndexValid(0, n)), an inline that asks i >= n in an if statement
armcc turns every zero test written in the function itself into an equality (n > 0U, n <= 0U, u32 i = 0; if (i < n)). The unsigned condition
stays only where the 0 comes in later: as the parameter of an inline that returns from an if statement (a range check on a fixed index; return
i < n and ?: give beq again), or in a real for / while (i < n), which loopfix.py writes.
Measured (g6t3698) on the 218 open rows whose game code has more such tests: 136 closer, 178 points, 2 matched."""
import re

KINDS = ("zeroguard",)
MAX = 24
HELPER = """// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}
"""
SUFFIX = re.compile(r"(?:b|bl|bx|pop|ldrs?[bh]?|str[bh]?|mov|mvn|add|sub|orr|and)(hi|ls)$")
STOP = re.compile(r"(?:cmp|cmn|tst|teq|bl?x?)$|(?:sub|add|mov|and|orr)s$")


def guards(lines):
    """how many cmp R, #0 are followed by an instruction with an unsigned condition"""
    n = 0
    for i, x in enumerate(lines):
        if x == "cmp R, #0":
            for y in lines[i + 1:i + 6]:
                op = y.split()[0]
                if SUFFIX.match(op):
                    n += 1
                if SUFFIX.match(op) or STOP.match(op):
                    break
    return n


def close(t, i):
    """index of the bracket that closes the ( at i, or -1"""
    d = 0
    for k in range(i, len(t)):
        d += (t[k] == "(") - (t[k] == ")")
        if not d:
            return k
    return -1


def operands(t, a, b):
    """the operands (start, end) of the && / || chains in t[a:b], outer brackets left out"""
    d, s, k, spans = 0, a, a, []
    while k < b:
        if t[k] in "([":
            d += 1
        elif t[k] in ")]":
            d -= 1
        elif d == 0 and t[k:k + 2] in ("&&", "||"):
            spans.append((s, k))
            s, k = k + 2, k + 1
        k += 1
    out = []
    for x, y in spans + [(s, b)]:
        while x < y and t[x].isspace():
            x += 1
        while y > x and t[y - 1].isspace():
            y -= 1
        p = x + (t[x:x + 2] == "!(")
        if t[p:p + 1] == "(" and close(t, p) == y - 1 and p == x:
            out += operands(t, p + 1, y - 1)
        else:
            out.append((x, y))
    return out


def sites(t):
    """[(start, end, new text)] of the zero tests in the conditions after the last #include"""
    out, base = [], max(t.rfind("\n#include"), 0)
    for m in re.finditer(r"\b(?:if|while)\s*\(", t):
        a = m.end() - 1
        b = close(t, a)
        if m.start() < base or b < 0 or "\\\n" in t[m.start():b] or t[t.rfind("\n", 0, a) + 1] == "#":
            continue
        for x, y in operands(t, a + 1, b):
            q = re.fullmatch(r"(?s)(.+?)\s*(!=|==|>|<=)\s*(?:\(u32\)\s*)?0[Uu]?", t[x:y])
            if q and q[1].count("(") == q[1].count(")") and not re.search(r"&&|\|\||[^=!<>]=[^=]|\?", q[1]):
                v, no = q[1].strip(), q[2] in ("==", "<=")
            elif re.fullmatch(r"!?[A-Za-z_][\w>.\-\[\]]*|M2C_FIELD\(.*\)", t[x:y], re.S):
                v, no = t[x:y].lstrip("!"), t[x] == "!"
            else:
                continue
            if not re.fullmatch(r"\d+|true|false", v):
                out.append((x, y, "%sIsIndexValid(0, %s)" % ("!" * no, v)))
    return out


def helped(t):
    if "bool IsIndexValid(u32" in t:
        return t
    m = None
    for m in re.finditer(r"^#include[^\n]*\n", t, re.M):
        pass
    k = m.end() if m else 0
    return t[:k] + "\n" + HELPER + "\n" + t[k:]


def variants(kind, text, game, mine, raw=None):
    """[(label, whole text)], one test changed in each"""
    if kind != "zeroguard" or guards(game) <= guards(mine):
        return []
    return [("zeroguard:%d %s" % (n, text[a:b][:40]), helped(text[:a] + new + text[b:]))
            for n, (a, b, new) in enumerate(sites(text)[:MAX])]
