"""loadforms.py (g6t7219): moves read off functions finished by hand. Text edits with a plain sign, a draft without it costs nothing.
  loadtmp  a typed load inside a statement gets its own local in front of it (narrow loads also as s32); two loads in either order
  parmgap  the function's own signature is one parameter short: one is added at a free place (and may take the next one's first use)
  ptrbase  a constant sum p + K that two accesses spell is held in a local pointer
  symbase  a data array named twice is read through one local pointer"""
import itertools
import re

from wordforms import close, commas, fresh

LIMIT = 24
KINDS = ("loadtmp", "parmgap", "ptrbase", "symbase")
EXTERN = re.compile(r"(?m)^extern (?:\"C\" )?(?:const )?((?:unsigned |signed )?\w+(?: \*+)?) ?(data_\w+)((?:\[\w*\])+);")
NARROW = ("u8", "s8", "u16", "s16", "char", "uchar", "byte", "ushort", "short")


def body(lines):
    """the line numbers inside some function body"""
    d, out = 0, []
    for i, l in enumerate(lines):
        if l.lstrip().startswith("#"):
            continue
        if d > 0 and 'extern "C" {' not in l:
            out.append(i)
        d += l.count("{") - l.count("}")
    return out


def loads(line, arrays):
    """[(start, end, type)] of the loads a statement spells with their type"""
    out = []
    for m in re.finditer(r"M2C_FIELD\(", line):
        e = close(line, m.end() - 1)
        a = commas(line[m.end():e]) if e > 0 else []
        if len(a) == 3 and a[1].endswith("*"):
            out.append((m.start(), e + 1, a[1][:-1].strip()))
    for m in re.finditer(r"\*\(((?:unsigned |const )?\w+(?: \*+)?) ?\*\)(?=[\w(])", line):
        k = m.end()
        e = close(line, k) + 1 if line[k] == "(" else k + re.match(r"\w+", line[k:]).end()
        if e > 0 and not re.match(r"[\(\[.]|->", line[e:]):
            out.append((m.start(), e, m[1].strip()))
    for name, (t, dims) in arrays.items():
        for m in re.finditer(r"(?<![&\w.>])%s(?=\[)" % name, line):
            e = m.end()
            for _ in range(dims):
                if line[e:e + 1] != "[":
                    break
                e = close(line, e) + 1
            else:
                out.append((m.start(), e, t))
    keep = []
    for a, b, t in sorted(out):
        lhs = re.match(r"\s*(?:[+\-|&^*/]|<<|>>)?=(?!=)", line[b:])
        if not lhs and not line[:a].endswith("&") and t not in ("void", "code") and not any(x <= a and b <= y for x, y, _ in keep):
            keep.append((a, b, t))
    return keep


def loadtmp(text, hot):
    lines = text.split("\n")
    arrays = {m[2]: (m[1], m[3].count("[")) for m in EXTERN.finditer(text)}
    defs = list(DEF.finditer(text))
    for q in commas(defs[-1][1]) if defs else ():           # an element of a typed pointer parameter
        m = re.match(r"((?:unsigned |const )?\w+) \*(\w+)$", q)
        if m:
            arrays.setdefault(m[2], (m[1], 1))
    name = fresh(text, "held")[:-1]
    for i in body(lines):
        l = lines[i]
        s = l.strip()
        if not hot(i) or not (s.endswith(";") or re.match(r"(if|switch) \(.*\) \{$", s)) or re.match(r"(for|while|else|case|\}|do)\b|\}", s):
            continue
        if i and re.match(r"\s*(if|else|for|while)\b.*\)$|\s*else$", lines[i - 1]):
            continue
        ls = loads(l, arrays)[:4]
        ind = l[:len(l) - len(l.lstrip())]
        picks = [p for n in (1, 2) for p in itertools.permutations(range(len(ls)), n)]
        for pick in picks:
            a, b, _ = ls[pick[0]]
            if len(pick) == 1 and l[:a].rstrip().endswith("=") and l[b:].strip() == ";":
                continue                    # already a load of its own
            for wide in (False, True):
                if wide and not any(ls[k][2] in NARROW for k in pick):
                    continue
                new, decls = l, {}
                for n, k in enumerate(pick):
                    a, b, t = ls[k]
                    decls[k] = "%s%s %s%d = %s;" % (ind, "s32" if wide and t in NARROW else t, name, n + 1, l[a:b])
                for k in sorted(pick, reverse=True):
                    a, b, _ = ls[k]
                    new = new[:a] + "%s%d" % (name, pick.index(k) + 1) + new[b:]
                block = [decls[k] for k in pick] + [new]
                yield "loadtmp %d %s%s" % (i, "".join(map(str, pick)), " wide" if wide else ""), "\n".join(lines[:i] + block + lines[i + 1:])


DEF = re.compile(r'(?m)^extern "C" [^\n;{}()]*?\b\w+\(([^(){};]*)\)\s*\{')


def parmgap(text, hot):
    ms = list(DEF.finditer(text))
    if not ms:
        return
    m = ms[-1]
    ps = [] if m[1].strip() in ("", "void") else commas(m[1])
    if len(ps) > 3:
        return
    n = 0
    while re.search(r"\barg%d\b" % n, text):
        n += 1
    new = "arg%d" % n
    for at in range(len(ps) + 1):
        sig = ", ".join(ps[:at] + ["s32 " + new] + ps[at:])
        head, rest = text[:m.start(1)] + sig, text[m.end(1):]
        yield "parmgap %d" % at, head + rest
        w = re.search(r"(\w+)\s*$", ps[at]) if at < len(ps) else None
        if w and "*" not in ps[at] and "&" not in ps[at] and len(re.findall(r"\b%s\b" % w[1], rest)) > 1:   # g6t8106: s32 for a pointer never compiles
            yield "parmgap %d first" % at, head + re.sub(r"\b%s\b" % w[1], new, rest, count=1)


def before_first(lines, inside, uses, decl):
    first = next((i for i in inside if uses(lines[i])), None)
    if first is None:
        return None
    ind = lines[first][:len(lines[first]) - len(lines[first].lstrip())]
    return lines[:first] + [ind + decl] + lines[first:]


def ptrbase(text, hot):
    seen = []
    for m in re.finditer(r"M2C_FIELD\(\((\w+) \+ (0x[0-9A-Fa-f]+|\d+)\), ", text):
        if (m[1], m[2]) not in seen:
            seen.append((m[1], m[2]))
    lines = text.split("\n")
    inside = body(lines)
    name = fresh(text, "base")
    for p, k in seen[:4]:
        near = re.compile(r"M2C_FIELD\(\(%s \+ %s\), " % (p, k))
        at = re.compile(r"M2C_FIELD\(%s, ([\w ]+\*+), %s\)" % (p, k))
        hit = [i for i in inside if near.search(lines[i]) or at.search(lines[i])]
        if len(hit) < 2 or not any(hot(i) for i in hit):
            continue
        new = [at.sub(lambda g: "M2C_FIELD(%s, %s, 0)" % (name, g[1]), near.sub("M2C_FIELD(%s, " % name, l)) if i in hit else l for i, l in enumerate(lines)]
        out = before_first(new, inside, lambda l: re.search(r"\b%s\b" % name, l), "u8 *%s = %s + %s;" % (name, p, k))
        if out:
            yield "ptrbase %s %s" % (p, k), "\n".join(out)


def symbase(text, hot):
    lines = text.split("\n")
    inside = body(lines)
    name = fresh(text, "table")
    for m in list(EXTERN.finditer(text))[:4]:
        t, sym = m[1], m[2]
        if m[3].count("[") != 1:
            continue
        use = re.compile(r"(?<![&\w.>])%s\b(?!\s*=[^=])" % sym)
        hit = [i for i in inside if use.search(lines[i])]
        if not hit or sum(len(use.findall(lines[i])) for i in hit) + sum("for (" in l or l.strip().startswith(("do", "while")) for l in lines) < 2:
            continue
        const = "const " if "const" in m[0] else ""
        new = [use.sub(name, l) if i in hit else l for i, l in enumerate(lines)]
        decl = "%s%s *%s = %s;" % (const, t, name, sym)
        out = before_first(new, inside, lambda l: re.search(r"\b%s\b" % name, l), decl)
        if out:
            yield "symbase first " + sym, "\n".join(out)
        top = next((i for i in inside if use.search(lines[i])), None)
        opened = [i for i in range(top) if lines[i].rstrip().endswith("{") and "(" in lines[i] and not lines[i].startswith((" ", "\t"))] if top else []
        if opened:
            yield "symbase top " + sym, "\n".join(new[:opened[-1] + 1] + ["    " + decl] + new[opened[-1] + 1:])


def texts(kind, row, st):
    base = (lambda i: st.hot(i + 1, i + 1)) if hasattr(st, "hot") else lambda i: 1
    hot = (lambda i: 1) if getattr(getattr(row, "J", None), "words", False) else base
    return [x for x, _ in zip(globals()[kind](st.text, hot), range(LIMIT)) if x[1] != st.text]
