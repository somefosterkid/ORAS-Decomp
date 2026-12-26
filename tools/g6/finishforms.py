"""finishforms.py (g6t7704): moves read off the hand finishes of 12-25 after 17:00. Text edits with a plain sign; a draft
without it costs nothing. Behaviour is judged by the offer's guards.
  dropret   an early return of K that falls through to the same final return of K is left out
  elsewrap  an if block that returns K and the rest are one if/else with the one return K at the end
  andsplit  an if over several && terms in front of the final return returns early once a term fails
  litargs   literal call arguments are named in locals of a block of their own
  bitshift  a one-bit test (x & 4) == 0 is held in a local first
  declsink  an initialised local is declared a few statements later
g6t7840, from the finishes of the lanes g6t5153-5169 and g6t7751:
  rebase    q = p + N: a later field of p at N or beyond is read through q
  ldpair    two neighbouring words copied to fields are both loaded first, also above the stores and sums just before
  or64      (word | next word) == 0 is one s64 compare
"""
import re

from wordforms import close, commas, fresh

LIMIT = 24
KINDS = ("dropret", "elsewrap", "andsplit", "litargs", "bitshift", "declsink",
         "rebase", "ldpair", "or64")
CTRL = re.compile(r"\b(if|for|while|switch)\s*$")
LIT = re.compile(r"-?(?:0x[0-9A-Fa-f]+|\d+)[uU]?$|-?\d+\.\d*f$")
CALL = re.compile(r"^([ \t]*)((?:[\w\.>\[\]-]+ *= *(?:\([\w ]+\**\) *)?)?[A-Za-z_][\w:]*)\((.*)\);[ \t]*$")
DECL = re.compile(r"^([ \t]*)(?:const )?((?:unsigned |signed )?\w+(?:\s*\*+\s*|\s+))(\w+) *= *([^;{}]+);[ \t]*$")
RET = re.compile(r"(?m)^[ \t]*return\b([^;{}\n]*);[ \t]*\n")


def functions(text):
    """[(open brace, close brace)] of the function bodies"""
    out, end = [], 0
    for m in re.finditer(r"\)\s*(?:const\s*)?\{", text):
        a = m.end() - 1
        if a < end:
            continue
        d, i = 0, m.start()
        while i >= 0:
            d += (text[i] == ")") - (text[i] == "(")
            if not d:
                break
            i -= 1
        b = close(text, a)
        if i < 0 or b < 0 or CTRL.search(text[:i]):
            continue
        out.append((a, b))
        end = b
    return out


def depth(text, a, i):
    return text.count("{", a, i) - text.count("}", a, i)


def final(text, a, b):
    """(start, value) of the body's last statement when it is a return, (the closing brace's line, '') otherwise"""
    m = re.search(r"(?m)^[ \t]*return\b([^;{}\n]*);\s*\Z", text[a:b])
    if m and depth(text, a, a + m.start()) == 1:
        return a + m.start(), m[1].strip()
    return text.rfind("\n", a, b) + 1, ""


def dropret(text):
    for a, b in functions(text):
        at, v = final(text, a, b)
        hits = [m for m in RET.finditer(text, a, at) if m[1].strip() == v and depth(text, a, m.start()) > 1
                and re.search(r"[;{}]\s*\Z", text[a:m.start()])]
        sets = ([hits] if len(hits) > 1 else []) + [[h] for h in hits]
        for n, s in enumerate(sets):
            new = text
            for m in reversed(s):
                new = new[:m.start()] + new[m.end():]
            yield "dropret %d" % n, new


def tops(text, a, b):
    """(start, condition, open, close) of the body's own if blocks"""
    for m in re.finditer(r"(?m)^[ \t]*if *\(", text[a:b]):
        s, p = a + m.start(), a + m.end() - 1
        q = close(text, p)
        if q < 0 or depth(text, a, s) != 1:
            continue
        o = re.match(r"\s*\{", text[q + 1:])
        if not o:
            continue
        o = q + o.end()
        c = close(text, o)
        if c > 0 and not re.match(r"\s*else\b", text[c + 1:]):
            yield s, text[p + 1:q], o, c


def elsewrap(text):
    for a, b in functions(text):
        at, v = final(text, a, b)
        fall = not v and not re.search(r"(?m)^[ \t]*return\b[^;{}\n]*;\s*\Z", text[a:b])
        fall = fall and not re.search(r"\bvoid\s+[\w:]+\s*\Z", text[:text.rfind("(", 0, a)])
        for s, _, o, c in tops(text, a, b):
            m = re.search(r"(?m)^[ \t]*return\b([^;{}\n]*);\s*\Z", text[o:c])
            if not m or depth(text, o, o + m.start()) != 1 or c >= at:
                continue
            k = m[1].strip()
            if k != v and not (fall and re.match(r"-?\w+$", k)):
                continue
            rest = text[c + 1:at]
            if re.search(r"(?m)^[ \t]*\w+:(?!:)", rest) or not rest.strip():
                continue
            end = "    return %s;\n" % k if k != v else ""
            yield "elsewrap %d" % s, text[:o + m.start()] + "} else {" + rest.rstrip() + "\n}\n" + end + text[at:]


def conj(c):
    out, d, lo = [], 0, 0
    for i, x in enumerate(c):
        d += x in "(["
        d -= x in ")]"
        if not d and c.startswith("||", i):
            return []
        if not d and c.startswith("&&", i):
            out.append(c[lo:i].strip())
            lo = i + 2
    return out + [c[lo:].strip()]


def flat(t):
    """the && terms, with brackets around a group taken off"""
    while t.startswith("(") and close(t, 0) == len(t) - 1:
        inner = t[1:-1].strip()
        if len(commas(inner)) > 1 or len(conj(inner)) < 2:
            return [t]
        t = inner
    p = conj(t)
    return [t] if len(p) < 2 else [y for x in p for y in flat(x)]


def negate(t):
    m = re.match(r"(.*?) *(!=|==) *0$", t)
    if m and not re.search(r"&&|\|\||[=<>?] ", m[1]):
        return "%s %s 0" % (m[1], "==" if m[2] == "!=" else "!=")
    return "!(%s)" % t


def andsplit(text):
    for a, b in functions(text):
        at, v = final(text, a, b)
        for s, cond, o, c in tops(text, a, b):
            if text[c + 1:at].strip():
                continue
            terms = flat(" ".join(cond.split()))
            if len(terms) < 2:
                continue
            ret = "return %s;" % v if v else "return;"
            ind = re.match(r"[ \t]*", text[s:])[0]
            for keep in (1, 0):
                pre = []
                for n, t in enumerate(terms):
                    if t.startswith("(") and close(t, 0) == len(t) - 1:
                        parts = commas(t[1:-1])
                        pre += ["%s%s;" % (ind, p) for p in parts[:-1]]
                        t = parts[-1]
                    if keep and n == len(terms) - 1:
                        break
                    pre.append("%sif (%s) %s" % (ind, negate(t), ret))
                head = "%sif (%s) " % (ind, t) if keep else ind
                body = text[o:c + 1] if keep else text[o + 1:c].strip("\n")
                yield "andsplit %d %d" % (s, keep), text[:s] + "\n".join(pre) + "\n" + head + body + text[c + 1:]


def lines_in(text):
    lines, inside, pos = text.split("\n"), [], 0
    spans = functions(text)
    for i, l in enumerate(lines):
        if any(a < pos < b for a, b in spans):
            inside.append(i)
        pos += len(l) + 1
    return lines, inside


def litargs(text):
    lines, inside = lines_in(text)
    stem = fresh(text, "arg")[3:]
    for i in inside:
        m = CALL.match(lines[i])
        if not m or m[2] in ("if", "while", "for", "switch", "return"):
            continue
        args = commas(m[3])
        lits = [k for k, x in enumerate(args) if LIT.match(x)]
        if not lits:
            continue
        sets = [lits] + ([[k] for k in lits] if len(lits) > 1 else [])
        for n, s in enumerate(sets):
            names = {k: "arg%s_%d" % (stem, k) for k in s}
            call = "%s(%s);" % (m[2], ", ".join(names.get(k, x) for k, x in enumerate(args)))
            for order in [s, s[::-1]] if len(s) > 1 else [s]:
                d = " ".join("%s %s = %s;" % ("f32" if args[k].endswith("f") else "s32", names[k], args[k]) for k in order)
                new = lines[:i] + ["%s{ %s %s }" % (m[1], d, call)] + lines[i + 1:]
                yield "litargs %d %d %s" % (i, n, order), "\n".join(new)


def bitshift(text):
    lines, inside = lines_in(text)
    name = fresh(text, "bit")
    for i in inside:
        m = re.match(r"^([ \t]*)if \((.*)\)( *\{?[ \t]*)$", lines[i])
        if not m:
            continue
        for h in re.finditer(r"\(", m[2]):
            e = close(m[2], h.start())
            x = re.match(r"(.+) & (0x[0-9A-Fa-f]+|\d+)[uU]?$", m[2][h.end():e]) if e > 0 else None
            if not x or not re.match(r"\) *(==|!=) *0", m[2][e:]):
                continue
            k = int(x[2], 0)
            if k < 2 or k & (k - 1):
                continue
            whole = m[2][h.start():e + 1]
            for val in ("%s >> %d" % (whole, k.bit_length() - 1), whole[1:-1]):
                cond = m[2][:h.start()] + name + m[2][e + 1:]
                new = lines[:i] + ["%su32 %s = %s;" % (m[1], name, val), "%sif (%s)%s" % (m[1], cond, m[3])] + lines[i + 1:]
                yield "bitshift %d %s" % (i, val), "\n".join(new)


def declsink(text):
    lines, inside = lines_in(text)
    for i in inside:
        m = DECL.match(lines[i])
        if not m or m[2].strip() in ("return", "delete"):
            continue
        used = set(re.findall(r"\b[A-Za-z_]\w*", m[4]))
        for j in range(i + 1, min(i + 5, len(lines))):
            l = lines[j].strip()
            if not l.endswith(";") or "{" in l or "}" in l or re.match(r"(return|goto|break|continue|if|else)\b", l):
                break
            if re.search(r"\b%s\b" % m[3], l) or any(re.search(r"(?<![\w.>])%s *(?:[+\-|&^]?=(?!=)|\+\+|--)|&%s\b" % (u, u), l) for u in used):
                break
            yield "declsink %d %d" % (i, j - i), "\n".join(lines[:i] + lines[i + 1:j + 1] + [lines[i]] + lines[j + 1:])


FIELD = r"M2C_FIELD\(([A-Za-z_]\w*), *([\w ]+?\s*\*+), *(0x[0-9A-Fa-f]+|\d+)\)"
def changed(text, name):
    """is the variable set, stepped or has its address taken?"""
    return re.search(r"(?<![\w.>])%s *(?:(?:[+\-*/|&^]|<<|>>)?=(?!=)|\+\+|--)|(?:\+\+|--) *%s\b|(?<!&)&%s\b" % (name, name, name),
                     text)


def rebase(text):
    """q = p + N, and a later field of p at N or beyond is read through q"""
    for a, b in functions(text):
        for d in re.finditer(r"(?m)^[ \t]*(?:[us]8 *\* *)?(\w+) *= *(\w+) *\+ *(0x[0-9A-Fa-f]+|\d+);[ \t]*$", text[a:b]):
            q, p, n = d[1], d[2], int(d[3], 0)
            if not all(re.search(r"\b[us]8 *\* *%s\b" % v, text) for v in (q, p)):
                continue
            start = a + d.end()
            stop = changed(text[start:b], "(?:%s|%s)" % (p, q))
            end = start + stop.start() if stop else b
            hits = [m for m in re.finditer(FIELD, text[start:end]) if m[1] == p and int(m[3], 0) >= n]
            sets = ([hits] if len(hits) > 1 else []) + [[h] for h in hits[:8]]
            for k, hs in enumerate(sets):
                new = text
                for h in reversed(hs):
                    o = int(h[3], 0) - n
                    new = new[:start + h.start()] + "M2C_FIELD(%s, %s, %s)" % (q, h[2], "0x%X" % o if o > 9 else o) + new[start + h.end():]
                yield "rebase %s %d" % (q, k), new


def ldpair(text):
    """two neighbouring words copied to fields: both are loaded first, also above the stores and sums just before"""
    lines, inside = lines_in(text)
    copy = re.compile(r"^([ \t]*)(M2C_FIELD\(.*\)) = (?:\([\w ]+\**\) *)?" + FIELD + ";[ \t]*$")
    store = re.compile(r"^[ \t]*(?:M2C_FIELD\(.*\) = [\w \-]+|\w+ = \w+ \+ \w+);[ \t]*$")
    names = fresh(text, "v")
    for i in inside:
        m, n = copy.match(lines[i]), copy.match(lines[i + 1]) if i + 1 < len(lines) else None
        if not m or not n or m[3] != n[3] or m[4] != n[4] or int(n[5], 0) - int(m[5], 0) != 4 or m[4].count("*") != 1:
            continue
        t, ind = m[4].replace("*", "").strip(), m[1]
        loads = ["%s%s %s_%d = M2C_FIELD(%s, %s, %s);" % (ind, t, names, k, x[3], x[4], x[5]) for k, x in enumerate((m, n))]
        puts = ["%s%s = %s_%d;" % (ind, x[2], names, k) for k, x in enumerate((m, n))]
        j = i
        for up in range(4):
            if up:
                j -= 1
                if not store.match(lines[j]):
                    break
            new = lines[:j] + [ind + "{"] + loads + lines[j:i] + puts + [ind + "}"] + lines[i + 2:]
            yield "ldpair %d %d" % (i, up), "\n".join(new)


def or64(text):
    """the two words of a 64-bit field or'ed for a test against 0 are one s64"""
    hits = []
    for m in re.finditer(FIELD + r" *\| *", text):
        x, k = m[1] if m[1] else "", int(m[3], 0)
        rest = re.match(r"M2C_FIELD\((?:%s, *%s, *(0x[0-9A-Fa-f]+|\d+)|\(%s \+ (0x[0-9A-Fa-f]+|\d+)\), *%s, *4)\)"
                        % (x, re.escape(m[2]), x, re.escape(m[2])), text[m.end():])
        if m[2].replace(" ", "") not in ("s32*", "u32*") or not rest or int(rest[1] or rest[2], 0) != (k + 4 if rest[1] else k):
            continue
        if re.match(r"\) *(==|!=) *0\b", text[m.end() + rest.end():]):
            hits.append((m.start(), m.end() + rest.end(), "M2C_FIELD(%s, s64 *, %s)" % (x, m[3])))
    sets = ([hits] if len(hits) > 1 else []) + [[h] for h in hits]
    for n, hs in enumerate(sets):
        new = text
        for a, b, t in reversed(hs):
            new = new[:a] + t + new[b:]
        if not re.search(r"\btypedef [^;]*\bs64;|\"types\.h\"", new):
            return
        yield "or64 %d" % n, new


def texts(kind, row, st):
    return [x for x, _ in zip(globals()[kind](st.text), range(LIMIT)) if x[1] != st.text]
