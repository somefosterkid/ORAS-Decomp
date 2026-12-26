"""helpersig.py (g6t3695): another signature of a static inline helper of the draft. The helper is inlined, so its signature is not in
the game's code; armcc still numbers registers by it, and no other move changes it.

  hsig   value <-> const T &, T *p -> T *const &p, another integer width of a parameter, the parameters (and all calls) in another order

variants() yields (label, whole text), one change at a time; structsearch.Row.widths goes on from the best one. The order changes only
when at most one argument of every call holds a call or writes, so nothing with an effect changes places. extern prototypes are left
alone on purpose: a callee declared u64 reached the game's registers in 0x0044D77C although the callee sets r0 only."""
import itertools
import re

KINDS = ("hsig",)
INTS = ("s32", "u32", "u8", "u16")
INTLIKE = INTS + ("s8", "s16", "int", "uint", "undefined4", "bool")
HELPER = re.compile(r"(?m)^(static (?:__forceinline|inline) )([\w:<> *&]+?)(\b\w+)\(([^()]*)\)(?=\s*(?:const\s*)?\{)")
PARAM = re.compile(r"^(const )?([\w:]+)\s*([*&]?)\s*(\w+)$")
EFFECT = re.compile(r"\w\s*\(|\+\+|--|(?<![=!<>])=(?!=)")
LIMIT = 150


def split(a):
    out, d, cur = [], 0, ""
    for c in a:
        d += (c in "([{") - (c in ")]}")
        if c == "," and d == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += c
    return out + [cur.strip()] if cur.strip() else out


def calls(t, name, skip):
    """[(start, end)] of the argument text of every call of name, the definition at skip left out"""
    out = []
    for m in re.finditer(r"\b%s\(" % re.escape(name), t):
        if m.end() == skip:
            continue
        i, d = m.end(), 1
        while d and i < len(t):
            d += (t[i] == "(") - (t[i] == ")")
            i += 1
        out.append((m.end(), i - 1))
    return out


def reordered(t, m, perm):
    """the text with the parameters of helper m and the arguments of its calls in the order perm, or None"""
    spans = calls(t, m.group(3), m.start(4))
    new = [(m.start(4), m.end(4))] + spans
    if any(a < f and e < b for (a, b) in new for (e, f) in new if (a, b) != (e, f)):
        return None                                             # a call inside a call of the same helper
    for a, b in sorted(new, reverse=True):
        x = split(t[a:b])
        if len(x) != len(perm) or (a != m.start(4) and sum(bool(EFFECT.search(y)) for y in x) > 1):
            return None
        t = t[:a] + ", ".join(x[i] for i in perm) + t[b:]
    return t


def params(p):
    """[(label, other declaration)] of one parameter"""
    q = PARAM.match(p)
    if not q:
        return
    c, ty, ptr, name = q.groups()
    c = c or ""
    if ptr == "":
        yield "const&", "const %s &%s" % (ty, name)
        for u in INTS if ty in INTLIKE else ():
            if u != ty:
                yield u, "%s%s %s" % (c, u, name)
    elif ptr == "&" and c:
        yield "value", "%s %s" % (ty, name)
    elif ptr == "*":
        yield "*const&", "%s%s *const &%s" % (c, ty, name)


def variants(kind, text, game=None, ours=None, raw=None):
    seen, n = {text}, 0
    for m in HELPER.finditer(text):
        name, ps = m.group(3), split(m.group(4))
        if "M2C_" in name or not calls(text, name, m.start(4)):
            continue
        forms = [("%s:%d>%s" % (name, i, k), text[:m.start(4)] + ", ".join(ps[:i] + [d] + ps[i + 1:]) + text[m.end(4):])
                 for i, p in enumerate(ps) for k, d in params(p)]
        if 2 <= len(ps) <= 4:
            forms += [("%s:order %s" % (name, "".join(map(str, o))), reordered(text, m, o)) for o in itertools.permutations(range(len(ps)))]
        for label, t in forms:
            if t and t not in seen and n < LIMIT:
                seen.add(t)
                n += 1
                yield label, t
