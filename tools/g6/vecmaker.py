"""vecmaker.py (g6t3906): a vector built by a maker that takes three floats, in place of three member stores.

  vecmaker   v.x = A; v.y = B; v.z = C;   -> v = MakeVec3(A, B, C)              (in a helper of the draft:  return MakeVec3(A, B, C))
             the same with the three values in f32 locals first
             static inline void F(Vec3 *out, ..); F(&v, ..); g(&v)  -> F returns out, g(F(&v, ..))

armcc computes all three values before the first store then, and numbers the float registers by the maker's parameters (g6t3704: 10
DllSequence rows matched). A maker the draft already has is used. A value that reads the vector it is stored to, or a component stored
before it, is left alone: there the order is part of the meaning; so is more than one value with a call."""
import re

KINDS = ("vecmaker",)
LIMIT = 60
LV = r"[A-Za-z_]\w*(?:\[\w+\])?(?:(?:->|\.)\w+(?:\[\w+\])?)*"
TRIPLE = re.compile(r"(?m)(?<![\w.>])(?P<v>%s)(?P<o>->|\.)x = (?P<x>[^;=]+);\s*(?P=v)(?P=o)y = (?P<y>[^;=]+);\s*(?P=v)(?P=o)z = (?P<z>[^;=]+);" % LV)
MAKER = re.compile(r"static (?:__forceinline|inline) Vec3 (\w+)\(f32 (\w+), f32 (\w+), f32 (\w+)\)\s*\{\s*Vec3 (\w+);\s*\5\.x = \2;\s*\5\.y = \3;\s*\5\.z = \4;\s*return \5;\s*\}")
OUT = re.compile(r"(?m)^(static (?:__forceinline|inline) )void (\w+)\((Vec3 \*(\w+)(?:,[^()]*)?)\)(\s*)\{")
CALL = re.compile(r"(?<![\w.>])(?!if\b|for\b|while\b|switch\b|return\b|M2C_)[A-Za-z_]\w*\s*\(")


def close(t, i):
    d = 0
    for j in range(i, len(t)):
        d += t[j] in "({["
        d -= t[j] in ")}]"
        if not d:
            return j
    return -1


def independent(m):
    """no value reads what the triple stores before it, and at most one has a call"""
    v, a = m.group("v"), [m.group(k) for k in "xyz"]
    name = re.compile(r"(?<![\w.>])%s(?!\w)" % re.escape(v))
    if any(name.search(e) for e in a[1:]) or sum(bool(CALL.search(e)) for e in a) > 1:
        return False
    return not re.search(r"(?:\.|->)x\b", a[1]) and not re.search(r"(?:\.|->)[xy]\b", a[2])


def fresh(t, name):
    k, w = 2, name
    while re.search(r"\b%s\b" % w, t):
        w, k = "%s%d" % (name, k), k + 1
    return w


def maker(t):
    """(name, text with the maker, shift of what follows the includes)"""
    m = MAKER.search(t)
    if m:
        return m.group(1), t, m.end(), 0
    name = fresh(t, "MakeVec3")
    add = "\nstatic inline Vec3 %s(f32 x, f32 y, f32 z) {\n    Vec3 r;\n    r.x = x;\n    r.y = y;\n    r.z = z;\n    return r;\n}\n" % name
    inc = list(re.finditer(r"(?m)^#include[^\n]*\n", t))
    at = inc[-1].end() if inc else t.find("\n") + 1
    if t.count("#if", 0, at) != t.count("#endif", 0, at):
        return None
    if '"Vec3.h"' not in t:
        add = '#include "Vec3.h"\n' + add
    return name, t[:at] + add + t[at:], at + len(add), len(add)


def forms(t, m, name):
    """[(tag, start, end, new text)] for one triple"""
    a = [re.sub(r"\s+", " ", m.group(k).strip()) for k in "xyz"]
    v = m.group("v") if m.group("o") == "." else "*" + m.group("v")
    args = ", ".join(a)
    n = [fresh(t, k) for k in ("vx", "vy", "vz")]
    held = " ".join("f32 %s = %s;" % q for q in zip(n, a))
    simple = all(re.match(r"-?[\w.]+$", e) for e in a)
    pre = re.search(r"\bVec3 %s;\s*$" % re.escape(m.group("v")), t[:m.start()])
    post = re.match(r"\s*return %s;" % re.escape(m.group("v")), t[m.end():])
    if pre and post:
        s, e = pre.start(), m.end() + post.end()
        out = [("return", s, e, "return %s(%s);" % (name, args))]
        return out + ([] if simple else [("returnheld", s, e, "%s return %s(%s);" % (held, name, ", ".join(n)))])
    if pre:
        out = [("init", pre.start(), m.end(), "Vec3 %s = %s(%s);" % (m.group("v"), name, args))]
    else:
        out = [("set", m.start(), m.end(), "%s = %s(%s);" % (v, name, args))]
    return out + ([] if simple else [("held", m.start(), m.end(), "{ %s %s = %s(%s); }" % (held, v, name, ", ".join(n)))])


def outreturned(t):
    for m in OUT.finditer(t):
        e = close(t, m.end() - 1)
        body = t[m.end():e]
        if e < 0 or re.search(r"\breturn\b", body):
            continue
        name, out = m.group(2), m.group(4)
        new = t[:e] + "    return %s;\n" % out + t[e:]
        new = new[:m.start()] + "%sVec3 *%s(%s)%s{" % (m.group(1), name, m.group(3), m.group(5)) + new[m.end():]
        x = new
        for c in reversed(list(re.finditer(r"(?<![\w.>])%s\((&\w+)" % name, new))):
            z = close(new, c.start() + len(name))
            s = re.match(r";\s*([^;{}]*\([^;{}]*;)", new[z + 1:])
            if not s or len(re.findall(r"%s(?![\w.\[])" % re.escape(c.group(1)), s.group(1))) != 1 or not re.search(r"[;{}]\s*$", new[:c.start()]):
                continue
            q = re.sub(r"%s(?![\w.\[])" % re.escape(c.group(1)), lambda _: new[c.start():z + 1], s.group(1))
            x = x[:c.start()] + q + x[z + 1 + s.end():]
        if x != new:
            yield "%s returns its out pointer" % name, x


def variants(kind, text, game=None, ours=None, raw=None):
    if not any(re.match(r"v(?:st|add|sub|mul|mla|nml|ldm)", x) for x in game or ["vstr"]):
        return []
    out = list(outreturned(text))
    got = maker(text) if TRIPLE.search(text) else None
    if got:
        name, t, start, _ = got
        ms = [m for m in TRIPLE.finditer(t) if m.start() >= start and independent(m)]
        every = [(m, forms(t, m, name)) for m in ms]
        for m, fs in every:
            for tag, a, b, new in fs:
                out.append(("%s %s" % (tag, m.group("v")), t[:a] + new + t[b:]))
        if len(every) > 1:
            for pick in (0, -1):
                x = t
                for m, fs in reversed(every):
                    _, a, b, new = fs[pick]
                    x = x[:a] + new + x[b:]
                out.append(("all %d" % len(every), x))
    seen, res = {text}, []
    for label, x in out:
        if x not in seen:
            seen.add(x)
            res.append((label, x))
    return res[:LIMIT]
