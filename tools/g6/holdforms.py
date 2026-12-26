"""holdforms.py (g6t6755): five moves read off the hand finishes of 12-25 after noon. Each one is a text edit with a plain sign in the draft, so a
draft without the sign costs nothing.
  litname  a literal stored in two or more places is named in a local before the first of them
  reusev   a sum a local already holds (parameter + constant) is read from the local where it is written again
  xoval    a variable read but never set (xo_r0 / xo_r1, a callee's result register) takes the value of the call before it
  atchain  { T *at = &a; *at = b; } blocks become a load into one shared temporary and a plain store
  vecsum   three component additions become the class's own +="""
import itertools
import re

LIMIT = 16
STORE = re.compile(r"^(\s*)((?:M2C_FIELD\(.*\)|[\w\[\]]+(?:(?:\.|->)[\w\[\]]+)+|\w+\[\w+\]|\*\w+)) = (-?(?:0x[0-9A-Fa-f]+|\d+)|-?\d+\.\d+f);$")


def inblock(lines, i, j):
    """is line j inside the block of line i (after it, depth never below)"""
    d = 0
    for l in lines[i:j]:
        d += l.count("{") - l.count("}")
        if d < 0:
            return False
    return True


def litname(text, hot):
    lines = text.split("\n")
    found = {}
    for i, l in enumerate(lines):
        m = STORE.match(l)
        if m:
            at = found.setdefault(m[3], [])
            if not at or inblock(lines, at[0], i):
                at.append(i)
    found = {v: at for v, at in found.items() if len(at) >= 2 and any(hot(i) for i in at)}
    keys = sorted(found, key=lambda v: -len(found[v]))[:3]
    sets = [p for n in (1, 2, 3) for p in itertools.permutations(keys, n)]
    for pick in sets:
        new, decls = list(lines), []
        for n, v in enumerate(pick):
            name = "lit%d" % n
            if re.search(r"\b%s\b" % name, text):
                return
            for i in found[v]:
                m = STORE.match(lines[i])
                new[i] = "%s%s = %s;" % (m[1], m[2], name)
            ind = STORE.match(lines[found[v][0]])[1]
            decls.append("%s%s %s = %s;" % (ind, "f32" if v.endswith("f") else "s32", name, v))
        first = min(found[v][0] for v in pick)
        new[first:first] = decls
        yield "litname " + " ".join(pick), "\n".join(new)


HELD = re.compile(r"(?m)^\s*(?:[\w:]+ *\** *)?(\w+) = (?:\([\w ]+\*+\) *)?\(?((\w+) \+ (?:0x[0-9A-Fa-f]+|\d+))\)?;$")


def reusev(text, hot):
    for m in HELD.finditer(text):
        v, e, base = m[1], m[2], m[3]
        if v == base or len(re.findall(r"(?<![.>\w])%s =[^=]" % v, text)) != 1 or re.search(r"(?<![.>\w])%s (?:[+\-]?=[^=])|\b%s(?:\+\+|--)" % (base, base), text[m.end():]):
            continue
        head, tail = text[:m.end()], text[m.end():]
        cut = re.search(r"(?m)^\}", tail)          # the same function only
        cut = cut.start() if cut else len(tail)
        uses = [u for u in re.finditer(r"(?<![\w.>+\-*] )(?<![\w.>&])%s(?![\w])" % re.escape(e), tail[:cut])]
        if not uses:
            continue
        for label, us in [("all", uses)] + ([("#%d" % k, [u]) for k, u in enumerate(uses[:4])] if len(uses) > 1 else []):
            t = tail
            for u in reversed(us):
                t = t[:u.start()] + v + t[u.end():]
            yield "reusev %s for %s %s" % (v, e, label), head + t


def xoval(text, hot):
    for v in sorted(set(re.findall(r"\bxo_r[01]\w*\b", text))):
        if re.search(r"\b%s\s*=[^=]" % v, text):
            continue
        decl = re.search(r"(?m)^\s*[\w]+ \**%s;\n" % v, text)
        reads = [m for m in re.finditer(r"\b%s\b" % v, text) if not (decl and decl.start() <= m.start() < decl.end())]
        if not reads:
            continue
        calls = list(re.finditer(r"\b((?:sub_|_Z)\w+)\((?:[^()\n]|\([^()\n]*\))*\)(?=;\n|, )", text[:reads[0].start()]))
        if not calls:
            continue
        c = calls[-1]
        if text[:reads[0].start()].count("\n") - text[:c.start()].count("\n") > 6 or text[:c.start()].rstrip().endswith("="):
            continue
        call, comma = c[0], text[c.end():c.end() + 1] == ","
        if v.startswith("xo_r0"):
            new = "(%s = %s)" % (v, call) if comma else "%s = %s" % (v, call)
            yield "xoval %s from %s" % (v, c[1]), text[:c.start()] + new + text[c.end():]
        elif not comma and decl:
            t = text[:c.start()] + "u64 xo_w = " + call + text[c.end():]
            t = t.replace(decl[0], "")
            t = re.sub(r"\b%s\b" % v, "(u32)(xo_w >> 32)", t)
            t = re.sub(r'(?m)^(extern "C" )(?:int|s32|u32|void|undefined4) (%s\()' % c[1], r"\1u64 \2", t)
            yield "xoval %s high word of %s" % (v, c[1]), t


AT = re.compile(r"(?m)^(\s*)\{ ([\w ]+?) (\*+)(at_\d+) = &([^;\n]+); \*\4 = ([^;\n]+); \}$")


def atchain(text, hot):
    ms = list(AT.finditer(text))
    if not ms:
        return
    for how in ("shared", "plain"):
        if how == "shared" and len(ms) < 2:
            continue
        t, declared = text, []
        for m in reversed(ms):
            ty = m[2] + (" " + m[3][1:] if len(m[3]) > 1 else " ")
            if how == "plain":
                new = "%s%s = %s;" % (m[1], m[5], m[6])
            else:
                name = "held_" + re.sub(r"\W", "", m[2]) + "p" * (len(m[3]) - 1)
                new = "%s%s = %s;\n%s%s = %s;" % (m[1], name, m[6], m[1], m[5], name)
                if name not in [n for n, _ in declared]:
                    declared.append((name, ty))
            t = t[:m.start()] + new + t[m.end():]
        if declared:                    # in front of the first one
            m = ms[0]
            t = t[:m.start()] + "".join("%s%s%s;\n" % (m[1], ty, n) for n, ty in declared) + t[m.start():]
        yield "atchain " + how, t


SUM = re.compile(r"(?m)^(\s*)([\w.>\-]+?)(\.|->)x (\+|-)= ([\w.>\-]+?)(\.|->)x;\n\s*\2\3y \4= \5\6y;\n\s*\2\3z \4= \5\6z;$")


def vecsum(text, hot):
    for m in SUM.finditer(text):
        a = ("*" if m[3] == "->" else "") + m[2]
        b = ("*" if m[6] == "->" else "") + m[5]
        yield "vecsum " + m[2], "%s%s%s %s= %s;%s" % (text[:m.start()], m[1], a, m[4], b, text[m.end():])


def texts(kind, row, st):
    """[(label, whole text)]; only a place whose line differs counts for litname"""
    base = (lambda i: st.hot(i + 1, i + 1)) if hasattr(st, "hot") else lambda i: 1
    hot = (lambda i: 1) if getattr(getattr(row, "J", None), "words", False) else base
    return [x for x, _ in zip(globals()[kind](st.text, hot), range(LIMIT)) if x[1] != st.text]
