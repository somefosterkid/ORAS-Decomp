#!/usr/bin/env python3
"""rhsfirst.py (g6t2970, a move since g6t2979): the game has the two operands of an instruction exchanged (cmp a,b against cmp b,a; mul; vmul).
armcc keeps the order when the right operand is read first, so the move puts the right operand of one binary operator into a local before its
statement. A move of structsearch.py (and so of wordsearch.py). It starts only when the code shows the pattern:
  aligned 0 (words)  an instruction with two operands exchanged at its place
  else               a condition mirrored (blt against bgt, movls against movhs): the sides of the compare are exchanged
Trial of g6t2970 at aligned 0: 37 rows with an exchange, 6 matches, 2 one word closer; other operand forms: nothing.
Not moved: a right operand that may be guarded (behind &&, || or ?), or one that reads memory while the left side calls a function."""
import collections
import re

from srctree import Move

WEIGHT = {"rhsfirst": 0.4}
P = {'*': 10, '/': 10, '%': 10, '+': 9, '-': 9, '<<': 8, '>>': 8, '<': 7, '<=': 7, '>': 7, '>=': 7, '==': 6, '!=': 6, '&': 5, '^': 4,
     '|': 3, '&&': 2, '||': 1}
OPS = ('*', '+', '-', '<', '<=', '>', '>=', '==', '!=', '&', '^', '|')
LOW = {'=', ',', ';', '?', ':', 'return', '+=', '-=', '*=', '/=', '&=', '|=', '^=', '<<=', '>>=', '{', '}'}
TYPES = re.compile(r'^(s8|u8|s16|u16|s32|u32|s64|u64|f32|f64|int|uint|short|ushort|char|byte|float|double|bool|void|undefined\d?|unsigned|long|size_t)$')
CC = {"lt": "gt", "gt": "lt", "le": "ge", "ge": "le", "lo": "hi", "hi": "lo", "ls": "hs", "hs": "ls"}
COND = re.compile(r"^(b|v?mov|ldr|str|add|sub|rsb|orr|and|bx|pop|bl)(%s)\b(.*)$" % "|".join(CC))


def exchanged(game, ours):
    """is OURS the instruction GAME with two operands in each other's place?"""
    if not game or not ours or game == ours:
        return False
    a, b = game.split(None, 1), ours.split(None, 1)
    if len(a) < 2 or len(b) < 2 or a[0] != b[0]:
        return False
    x, y = a[1].split(", "), b[1].split(", ")
    return len(x) == len(y) and sum(p != q for p, q in zip(x, y)) == 2 and sorted(x) == sorted(y)


def mirrored(game, ours):
    """does GAME have a line with the mirrored condition of a line that only OURS has? (masked lines)"""
    g, m = collections.Counter(game), collections.Counter(ours)
    want = g - m
    for line in m - g:
        c = COND.match(line)
        if c and c.group(1) + CC[c.group(2)] + c.group(3) in want:
            return True
    return False


def binary(s, i):
    if s[i] not in P or i == 0:
        return False
    p = s[i - 1]
    if p == ')':
        d = 0
        for j in range(i - 1, -1, -1):
            if s[j] == ')':
                d += 1
            elif s[j] == '(':
                d -= 1
                if d == 0:
                    break
        inner = s[j + 1:i - 1]
        return not (inner and (inner[-1] == '*' or TYPES.match(inner[-1])))      # a cast before a unary operator
    return not TYPES.match(p) and bool(re.match(r'[\w\]]', p)) and p != 'return'


def left(s, i, lo):
    p, j, d = P[s[i]], i - 1, 0
    while j >= lo:
        t = s[j]
        if t in (')', ']'):
            d += 1
        elif t in ('(', '['):
            if d == 0:
                break
            d -= 1
        elif d == 0 and (t in LOW or binary(s, j) and P[t] < p):
            break
        j -= 1
    return j + 1


def right(s, i, hi):
    p, j, d = P[s[i]], i + 1, 0
    while j < hi:
        t = s[j]
        if t in ('(', '['):
            d += 1
        elif t in (')', ']'):
            if d == 0:
                break
            d -= 1
        elif d == 0 and (t in LOW or binary(s, j) and P[t] <= p):
            break
        j += 1
    return j


def calls(s, a, b):
    return any(s[n] == '(' and re.match(r'[A-Za-z_]', s[n - 1]) and s[n - 1] not in ('M2C_FIELD', 'sizeof', 'if', 'switch') and not TYPES.match(s[n - 1])
               for n in range(a, b))


def spots(s, lo, hi):
    """[(first token of the right operand, its end)] of the operators in the tokens [lo, hi)"""
    for i in range(lo + 1, hi):
        if s[i] not in OPS or not binary(s, i):
            continue
        l0, r1 = left(s, i, lo), right(s, i, hi)
        if l0 >= i or r1 <= i + 1 or r1 == i + 2 and re.match(r'\d', s[i + 1]):
            continue
        if any(t in ('&&', '||', '?') for t in s[lo:i]):
            continue
        if calls(s, lo, i) and any(t in ('->', '[', '*', 'M2C_FIELD', '.') for t in s[i + 1:r1]):
            continue
        yield i + 1, r1


def moves(S, g, m):
    if not (getattr(m, "swapped", False) if getattr(m, "words", None) is not None else mirrored(g, m)):
        return
    from ordermoves import _exprtype, _fresh
    for st in S.stmts:
        if st.kind in ("if", "ifelse", "switch"):
            lo, hi = st.cond
        elif st.kind in ("simple", "jump"):
            lo, hi = st.a, st.b
        else:
            continue
        if not st.up.braces:
            continue
        if st.kind == "simple":     # g6t8106: in 'T *v = e;' the * is no operator
            eq = next((i for i in range(lo, hi) if S.s[i] == "="), None)
            if eq is not None and eq - lo >= 2 and re.match(r"[A-Za-z_]", S.s[eq - 1]) and re.match(r"[A-Za-z_*&>]", S.s[eq - 2]) and S.s[eq - 2] not in (".",):
                lo = eq + 1
        for a, b in spots(S.s, lo, hi):
            v = _fresh(S, "rhs")
            text = S.text(a, b)
            for t in dict.fromkeys((_exprtype(S, a, b) or "s32", "s32")):
                yield Move("rhsfirst", [(st.a, st.a, "%s %s = %s;\n" % (t, v, text)), (a, b, v)], [(st.a, b)])
