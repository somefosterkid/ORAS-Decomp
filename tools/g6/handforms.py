"""handforms.py (g6t6732): forms read off 186 hand finishes of 2026-12-25 (aligned 1 to 10 before), each reduced to the smallest part that
still matches. Whole-text variants, each only where its pattern stands in the draft; the value is meant to stay the same, the guards judge.

  orsplit   if (A || B) { return K; }                            -> if (A) { return K; } if (B) { return K; }
  stepvar   t = i + 1; .. t ..; i = t + 1;                       -> i++; .. i ..; i++;
  brkret    a break of the last switch before return K;          -> return K;  and back, all of them at once
  pairor    (field K | field K + 4) == 0                         -> the s64 field at K == 0

Measured on the 186 old drafts, these moves alone, 0.1 CPU min: orsplit 0x0040CC90 8 -> 0, stepvar 0x00490984 2 -> 0, brkret
DllPokeList:0x0000C0C4 3 -> 0, pairor 0x004287AC 9 -> 2 (each has one row so far). Dropped, 0 closer: a guard and its do-while as one for
(4 tries), (s32) ((s64) x) casts taken out (2)."""
import re

KINDS = ("orsplit", "stepvar", "brkret", "pairor")
LIMIT = 12
ASSIGN = r"(?<![\w.>\])])%s\s*(?:[-+*/|&^]|<<|>>)?=(?!=)|\+\+\s*%s\b|(?<![\w.>])%s\s*(?:\+\+|--)|&\s*%s\b"


def close(t, a):
    """the place after the bracket that closes t[a]"""
    d, pair = 0, {"{": "}", "(": ")"}[t[a]]
    for k in range(a, len(t)):
        d += (t[k] == t[a]) - (t[k] == pair)
        if not d:
            return k + 1
    return -1


def sets(t, v):
    v = re.escape(v)
    return [m.start() for m in re.finditer(ASSIGN % (v, v, v, v), t)]


def orsplit(t):
    for m in re.finditer(r"\bif \(", t):
        a = m.end() - 1
        b = close(t, a)
        r = b > 0 and re.compile(r"\s*(\{\s*return[^;{}]*;\s*\}|return[^;{}]*;)(?!\s*else)").match(t, b)
        if not r or re.search(r"else\s*$", t[:m.start()]):
            continue
        e, d, cut, land = t[a + 1:b - 1], 0, [], False
        for k in range(len(e)):
            d += (e[k] == "(") - (e[k] == ")")
            if not d and e[k:k + 2] == "||":
                cut.append(k)
            land |= not d and e[k:k + 2] in ("&&", "? ")
        if len(cut) == 1 and not land:
            yield "or", t[:m.start()] + "if (%s) %s\n    if (%s) %s" % (e[:cut[0]].strip(), r.group(1), e[cut[0] + 2:].strip(), r.group(1)) + t[r.end():]


def stepvar(t):
    for m in re.finditer(r"\b(\w+) = (\w+) \+ 1;((?:[^{};]*;){1,3}?)\s*\2 = \1 \+ 1;", t):
        v, i, mid = m.group(1), m.group(2), m.group(3)
        if v != i and not re.search(r"\b%s\b" % i, mid) and not sets(mid, v) and len(re.findall(r"\b%s\b" % v, t)) == len(re.findall(r"\b%s\b" % v, m.group(0))) + 1:
            yield "step", t[:m.start()] + "%s++;%s\n    %s++;" % (i, re.sub(r"\b%s\b" % v, i, mid), i) + t[m.end():]


def brkret(t):
    for m in re.finditer(r"\bswitch \(", t):
        b = close(t, m.end() - 1)
        o = b > 0 and re.compile(r"\s*\{").match(t, b)
        e = close(t, o.end() - 1) if o else -1
        r = e > 0 and re.compile(r"\s*(return\b[^;{}]*;)\s*\}\s*(?:\n|$)").match(t, e)
        if not r or not re.match(r"return(?: -?\w+)?;$", r.group(1)):
            continue
        body, hide = t[o.end():e], []
        for q in re.finditer(r"\b(?:(?:switch|for|while) \(|do \{)", body):
            a = q.end() - 1
            z = close(body, a)
            if body[a] == "(":
                s = re.compile(r"\s*\{").match(body, z)
                z = close(body, s.end() - 1) if s else z
            hide.append((q.start(), z))
        free = lambda p: not any(x <= p < y for x, y in hide)
        for name, old, new in (("ret", "break;", r.group(1)), ("brk", r.group(1), "break;")):
            got = re.sub(r"\b" + re.escape(old), lambda q: new if free(q.start()) else q.group(0), body)
            if got != body:
                yield name, t[:o.end()] + got + t[e:]


def pairor(t):
    f = r"M2C_FIELD\((\w+|\(\w+ \+ \w+\)), [su]32 \*, (\w+)\)"
    for m in re.finditer(r"\(%s \| %s\) (==|!=) 0\b" % (f, f), t):
        p, k, q, j, op = m.groups()
        try:
            k, j = int(k, 0), int(j, 0)
        except ValueError:
            continue
        s = re.match(r"\((\w+) \+ (\w+)\)$", q)
        if p == q and j == k + 4 or s and s.group(1) == p and s.group(2)[:1].isdigit() and int(s.group(2), 0) + j == k + 4:
            yield "s64", t[:m.start()] + "M2C_FIELD(%s, s64 *, 0x%X) %s 0" % (p, k, op) + t[m.end():]


def texts(kind, text):
    return [(kind + "." + l, x) for l, x in globals()[kind](text) if x != text][:LIMIT]
