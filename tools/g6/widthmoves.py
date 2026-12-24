#!/usr/bin/env python3
"""widthmoves.py (g6t2731): two moves on the whole text of a draft, run by structsearch.Row.widths; each only where the game's code
differs from ours in the pattern.

  width    the game narrows a value (uxtb, uxth, sxth, and #255) where we do not, or the other way round: another width for a local, a
           loop counter, a parameter or the return type of an extern "C" or inline function (with its declarations); and all the narrow
           locals together. Casts at the uses stay with nearmoves.cast.
  passon   the game keeps a call's result in r0..r3 for the next call or the return, where we discard it and load again

Parameters of a mangled function are not retyped (that renames it); nothing changes a pointer into an integer."""
import collections
import re

VERSION = 1
KINDS = ("width", "passon", "lpos", "signzero")
INT = {"u8": (1, 0), "s8": (1, 1), "u16": (2, 0), "s16": (2, 1), "u32": (4, 0), "s32": (4, 1), "int": (4, 1), "uint": (4, 0), "ushort": (2, 0),
       "short": (2, 1), "byte": (1, 0), "sbyte": (1, 1), "char": (1, 0), "undefined": (1, 0), "undefined1": (1, 0), "undefined2": (2, 0),
       "undefined4": (4, 0)}
NAME = {(1, 0): "u8", (1, 1): "s8", (2, 0): "u16", (2, 1): "s16", (4, 0): "u32", (4, 1): "s32"}
T = r"(?:(?:unsigned|signed) )?(?:%s)" % "|".join(sorted(INT, key=len, reverse=True))
DECL = re.compile(r"(?<![\w>*&.])(%s)[ \t]+([A-Za-z_]\w*)(?=[ \t]*(?:\[\w*\][ \t]*)?[=;,)])" % T)
HEAD = re.compile(r"^[ \t]*((?:(?:extern \"C\"|static|inline|__forceinline|__softfp)[ \t]+)*)([A-Za-z_]\w*(?:[ \t]*\*+)?)[ \t]*(?<=[ \t*])([A-Za-z_]\w*)[ \t]*\(", re.M)
WORDS = {"if", "for", "while", "switch", "return", "sizeof", "else", "do", "case", "M2C_FIELD"}
CAP = 120                       # variants of one kind for one state


def narrow(lines):
    """Counter of the narrowings in a list of instructions"""
    out = collections.Counter()
    for s in lines:
        m = re.match(r"(uxt|sxt)([bh])\w* ", s)
        if m:
            out[(1 if m.group(2) == "b" else 2, int(m.group(1) == "sxt"))] += 1
        elif re.match(r"and\w* \w+, \w+, #0xff$", s):
            out[(1, 0)] += 1
        else:
            m = re.match(r"(lsr|asr)\w* \w+, \w+, #(?:0x)?(10|18|16|24)$", s)
            if m:
                out[(2 if m.group(2) in ("10", "16") else 1, int(m.group(1) == "asr"))] += 1
    return out


def passes(lines):
    """how often a call's result may go on: a call, then a register copy, another call or the return (lines as the Judge
    normalises them: every register is R)"""
    n = 0
    for s, x in zip(lines, lines[1:]):
        if re.match(r"blx?(?: |$)", s):
            n += bool(x == "mov R, R" or re.match(r"(blx?|b|pop|add R, R,|add sp,)(?: |$)", x))
    return n


def kept(raw):
    """does the game's code (with its registers) give a call's result on as an argument?"""
    return any(re.match(r"blx? ", s) and re.match(r"mov r[1-3], r0$", x) for s, x in zip(raw, raw[1:]))


def blocks(text):
    """[(head, open, end)] line numbers of the column-0 functions"""
    import regtrace
    return regtrace.col0_blocks(text.split("\n"))


def inside(text):
    """[(a, b)] character spans of the column-0 functions, signature included"""
    at = [0]
    for l in text.split("\n"):
        at.append(at[-1] + len(l) + 1)
    return [(at[h], at[e + 1]) for h, o, e in blocks(text)]


def put(text, edits):
    for a, b, new in sorted(edits, reverse=True):
        text = text[:a] + new + text[b:]
    return text


def params(text, p):
    """[(a, b)] of the parameters in the list that opens at text[p] == "(" """
    out, depth, a = [], 0, p + 1
    for i in range(p, len(text)):
        c = text[i]
        depth += c in "([{<" and not text.startswith("<<", i)
        depth -= c in ")]}>" and text[i - 1] != "-"
        if depth == 0:
            out.append((a, i))
            break
        if c == "," and depth == 1:
            out.append((a, i))
            a = i + 1
    return [(x, y) for x, y in out if text[x:y].strip() not in ("", "void")]


def heads(text):
    """{name: [(extern C or inline, (a, b) of the return type, [(a, b) of the parameters])]}"""
    out = {}
    for m in HEAD.finditer(text):
        pre, ret, name = m.groups()
        if name in WORDS or ret.strip() in WORDS:
            continue
        out.setdefault(name, []).append((pre, m.span(2), params(text, m.end() - 1)))
    return out


def widths(text, game, ours):
    """[(label, text)]"""
    g, o = narrow(game), narrow(ours)
    if g == o:
        return []
    want = set(g - o)
    if o - g:
        want |= {(4, 0), (4, 1)} | {(w, 1 - s) for w, s in o - g}
    targets = [NAME[w] for w in sorted(want, key=lambda w: (-w[0], w[1]))]
    spans = inside(text)
    hs = heads(text)
    free = {n for n, v in hs.items() if any('extern "C"' in p or "inline" in p for p, _, _ in v)}
    out, locs, seen = [], [], set()

    def add(label, edits):
        t = put(text, edits)
        if t != text and t not in seen:
            seen.add(t)
            out.append(("%s:%s" % (KINDS[0], label), t))

    sigs = [s for v in hs.values() for _, _, ps in v for s in ps]
    for a, b in spans:
        for m in DECL.finditer(text, a, b):
            if not any(x <= m.start() < y for x, y in sigs):
                locs.append(m)
    for name, v in hs.items():                  # return types and parameters, in every declaration of the name at once
        defined = any(a <= r[0] < b for a, b in spans for _, r, _ in v)
        rets = [r for _, r, _ in v]
        old = {text[a:b] for a, b in rets}
        if len(old) == 1 and next(iter(old)) in INT:
            for t in targets:
                if INT[t] != INT[next(iter(old))]:
                    add("return %s %s" % (name, t), [(a, b, t) for a, b in rets])
        if name not in free:
            continue
        for k in range(len(v[0][2])):
            here = []
            for _, _, ps in v:
                if k < len(ps):
                    m = re.match(r"\s*(%s)(?![\w \t]*[*&])(?![\w*&])" % T, text[ps[k][0]:ps[k][1]])
                    if m:
                        here.append((ps[k][0] + m.start(1), ps[k][0] + m.end(1)))
            if here and (defined or name not in ("", "main")):
                for t in targets:
                    if any(INT.get(text[a:b]) != INT[t] for a, b in here):
                        add("param %s %d %s" % (name, k, t), [(a, b, t) for a, b in here])
    for m in locs:
        old = INT.get(m.group(1).split()[-1])
        for t in targets:
            if INT[t] != old:
                add("local %s %s" % (m.group(2), t), [(m.start(1), m.end(1), t)])
    small = [m for m in locs if INT.get(m.group(1).split()[-1], (4, 0))[0] < 4]
    if len(small) > 1:
        for t in ("u32", "s32"):
            add("all %s" % t, [(m.start(1), m.end(1), t) for m in small])
    return out[:CAP]


CALL = re.compile(r"^([ \t]+)(?:((?:[A-Za-z_][\w \t]*?[ \t*]+)?)([^=()!<>+\-]+?(?:\([^;=]*\)[^=;()]*)?)[ \t]*=[ \t]*)?"
                  r"((?:\([\w \t]+\**\)[ \t]*)?)([A-Za-z_]\w*)\((.*)\);[ \t]*$")


def calls(lines, a, b):
    """[(line, match)] of the one-line call statements in [a, b)"""
    out = []
    for i in range(a, b):
        m = CALL.match(lines[i])
        if m and m.group(5) not in WORDS:
            out.append((i, m))
    return out


def args(s):
    return [s[a:b] for a, b in params("(" + s + ")", 0) for a, b in [(a - 1, b - 1)]]


def passons(text, game, ours, raw=()):
    """[(label, text)]"""
    if not kept(raw) and passes(game) <= passes(ours):
        return []
    lines = text.split("\n")
    hs = heads(text)
    out, seen = [], set()

    def rettype(name):
        v = {text[a:b].strip() for _, (a, b), _ in hs.get(name, [])}
        return next(iter(v)) if len(v) == 1 else None

    def ptype(name, k):
        v = hs.get(name)
        if not v or k >= len(v[0][2]):
            return None
        s = text[v[0][2][k][0]:v[0][2][k][1]].strip()
        m = re.match(r"(.*?[*\s])([A-Za-z_]\w*)$", s)
        if m and m.group(2) not in INT and m.group(1).strip():
            s = m.group(1)
        return s.strip()

    def retype(t, name, new):
        """the text t with every declaration of name returning new"""
        h = heads(t).get(name, [])
        return put(t, [(a, b, new + ("" if t[b:b + 1] == " " else " ")) for _, (a, b), _ in h])

    def add(label, new, want):
        for name, ty in want:
            if ty is not None:
                new = retype(new, name, ty)
        if new != text and new not in seen:
            seen.add(new)
            out.append(("%s:%s" % (KINDS[1], label), new))

    for h, o, e in blocks(text):
        cs = calls(lines, o + 1, e)
        for i, f in cs:
            ind, decl, lhs, fcast, fn, fargs = f.groups()
            after = [(j, g) for j, g in cs if i < j <= i + 6 and not any(re.search(r"[{}]|:$|\b(?:goto|return)\b", lines[x]) for x in range(i + 1, j))]
            have = rettype(fn)
            for j, g in after[:2]:
                gi, gd, gl, gc, gn, ga = g.groups()
                al = args(ga)
                proto = any('extern "C"' in p for p, _, _ in hs.get(gn, []))
                variadic = any(text[x:y].strip() == "..." for _, _, ps in hs.get(gn, []) for x, y in ps)
                spots = [(k, False) for k in range(min(len(al), 4))]
                if proto and len(al) < 4:
                    spots += [(k, True) for k in range(len(al), -1, -1)]
                for k, extra in spots:
                    want_t = None if extra or variadic else ptype(gn, k)
                    old = "" if extra else al[k].strip()
                    if re.fullmatch(r"-?(?:0x[0-9a-fA-F]+|\d+)U?", old):
                        continue
                    m = re.match(r"\(([\w \t]+\*+)\)", old)
                    if m:
                        want_t = m.group(1).strip()
                    ty = want_t or (have if have not in (None, "void") else "s32")
                    if "&" in ty:
                        continue
                    ptr = ty.endswith("*")
                    call = "%s%s(%s)" % (fcast, fn, fargs)
                    ret = None
                    if fcast:
                        pass
                    elif have is None:
                        if not lhs:
                            continue                                    # a header's function: its type is not known here
                    elif have == "void":
                        ret = ty
                    elif have.endswith("*") != ptr:
                        continue                                        # never between pointer and integer
                    elif ptr and have.replace(" ", "") != ty.replace(" ", ""):
                        call = "(%s)%s" % (ty, call)
                    new = list(lines)
                    new[i] = "%s%s r_ = %s;" % (ind, ty, call)
                    if lhs:
                        new[i] += "\n%s%s%s = r_;" % (ind, decl or "", lhs)
                    al2 = [x.strip() for x in al]
                    if extra:
                        al2.insert(k, "r_")
                    else:
                        al2[k] = "r_"
                    new[j] = "%s%s%s%s(%s);" % (gi, (gd or "") + gl + " = " if gl else "", gc, gn, ", ".join(al2))
                    t = "\n".join(new)
                    if extra and not variadic:
                        h2 = heads(t).get(gn, [])
                        if any(k > len(ps) for _, _, ps in h2) or not all(ps for _, _, ps in h2):
                            continue
                        t = put(t, [(ps[k][0], ps[k][0], ty + ", ") if k < len(ps) else (ps[-1][1], ps[-1][1], ", " + ty) for _, _, ps in h2])
                    add("%s %d of %s from %s" % ("new arg" if extra else "arg", k, gn, fn), t, [(fn, ret)])
            # the result is what the function returns
            nx = next((x for x in range(i + 1, e) if lines[x].strip()), None)
            r = re.match(r"[ \t]*return\b[ \t]*(.*);[ \t]*$", lines[nx]) if nx is not None else None
            if r and not lhs:
                own = next((n for n, v in hs.items() for _, (a, b), _ in v if text[:a].count("\n") in range(h, o + 1)), None)
                mine = rettype(own) if own else None
                if own and mine:
                    ty = mine if mine != "void" else have if have not in (None, "void") else "s32"
                    if have is None or have == "void" or have.endswith("*") == ty.endswith("*"):
                        new = list(lines)
                        new[i] = "%sreturn %s%s(%s);" % (ind, fcast, fn, fargs)
                        new[nx] = ""
                        add("return of %s" % fn, "\n".join(new), [(fn, ty if have == "void" else None), (own, ty if mine == "void" else None)])
    return out[:CAP]


BYTE = re.compile(r"^M2C_FIELD ?\(.*, ?(?:[su]8|s?byte|char|undefined1?) ?\*, ?[^,]*\)$|^\* ?\((?:[su]8|s?byte|char|undefined1?) ?\*\)")
FIELD = re.compile(r"(?:M2C_FIELD|\*) ?\(")


def signzeros(lines):
    """how often a signed byte is loaded, compared with 0 and only told equal or not"""
    return sum(1 for a, b, c in zip(lines, lines[1:], lines[2:])
               if re.match(r"ldrsb\w* ", a) and re.match(r"cmp\w* \w+, #0$", b) and re.match(r"[a-z]+?(?:eq|ne)(?: |$)", c))


def left(text, i):
    """start of the operand that ends before i: names, members, brackets that are no call; -1: none, or it calls something"""
    j = i
    while j > 0 and text[j - 1] == " ":
        j -= 1
    end = j
    while j > 0:
        c = text[j - 1]
        if c in ")]":
            depth, k = 0, j - 1
            while k >= 0:
                depth += (text[k] in ")]") - (text[k] in "([")
                if not depth:
                    break
                k -= 1
            if k < 0:
                return -1
            j = k
        elif c.isalnum() or c in "_.":
            j -= 1
        elif text[j - 2:j] == "->":
            j -= 2
        elif c in "*&" and j < end and (text[j] in "(*&" or j > 1 and text[j - 2] in ")(*&!"):
            j -= 1
        else:
            break
    e = text[j:end]
    if j == end or re.search(r"(?!M2C_FIELD\b)\b\w+ ?\(|\+\+|--|[^=!<>]=[^=]", e):
        return -1
    return j


def signzero(text, game, ours):
    """g6t2796: armcc loads a byte that is only compared equal or not with 0 by ldrb, whatever its sign; the game has ldrsb there: the source
    asked for the order. E == 0 -> !(E < 0 || E > 0), E != 0 -> (E < 0 || E > 0) for a byte field E (never a pointer), one place at a time"""
    if signzeros(game) <= signzeros(ours):
        return []
    out, spans = [], inside(text)
    for m in re.finditer(r"(==|!=) 0U?(?![\w.])", text):
        a = left(text, m.start())
        e = text[a:m.start()].strip() if a >= 0 else ""
        if not e or not any(x <= m.start() < y for x, y in spans):
            continue
        if FIELD.match(e) and not BYTE.search(e) or not FIELD.match(e) and "->" not in e and "." not in e:
            continue
        s = re.sub(r"\b(?:u8|byte|undefined1|undefined) \*(, [^,]*|\).*)$", r"s8 *\1", e)
        out.append(("signzero:%d" % len(out), text[:a] + ("!" if m.group(1) == "==" else "") + "(%s < 0 || %s > 0)" % (s, s) + text[m.end():]))
    return out[:CAP]


def variants(kind, text, game, ours, raw=()):
    if kind == "signzero":
        return signzero(text, game, ours)
    if kind == "lpos":      # g6t2796: guard and do/while of a counted loop -> for (loopguard.positive, g6t2787): all of them, then one at a time
        import loopguard
        out = []
        for label, t in [("all", loopguard.positive(text))] + [("loop %d" % n, loopguard.positive(text, n)) for n in range(4)]:
            if t != text and t not in [u for _, u in out]:
                out.append((label, t))
        return out
    return widths(text, game, ours) if kind == KINDS[0] else passons(text, game, ours, raw)
