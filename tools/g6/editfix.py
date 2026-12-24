#!/usr/bin/env python3
"""editfix.py (g6t2605): repairs of an edited draft that does not compile, from the compiler's own messages. Text in, texts out; the caller compiles.

repairs(text, errs, base, partners) -> [(class, new text or number of a partner)]     errs: errfix3.errs_of(log); partners: [(old lines, new text)]
An edit cut apart from the one that declares its names, its label or its brace: the partner. A declaration of the draft that disagrees with the call:
made to agree with it. Types move only towards the pointer: a declaration that takes an integer where a pointer is passed becomes that pointer, a
local integer handed over as a pointer becomes one; never the other way round, and never by a cast. Only declarations the draft itself makes are
changed, and of the functions only extern "C" ones (the name of a C++ function holds its parameters)."""
import re

ID = re.compile(r"[A-Za-z_]\w*")
KEY = {"return", "goto", "else", "case", "new", "delete", "throw", "typedef", "sizeof", "if", "while", "for", "switch", "do", "break", "continue", "default"}
TYPE = r"(?:(?:const|unsigned|signed|struct) )*[A-Za-z_][\w:]*(?: (?:int|char|short|long|const))*(?:\s*\*+(?:\s*const\b)?)*"
squash = lambda t: re.sub(r"\s+", "", t)
star = lambda t: t.rstrip().endswith("*")
typed = lambda t, v: t.strip() + ("" if star(t) else " ") + v
pointer = lambda t: t[:-1].rstrip() if star(t) else None
INT = re.compile(r"(?:const)?(?:[su](?:8|16|32)|int|unsigned(?:int|char|short|long)?|short|char|long|uint|undefined[124]?|byte|ushort|bool)\Z")
integer = lambda t: bool(INT.match(squash(t)))


def split_args(s):
    """'a, f(b, c)' -> ['a', 'f(b, c)']"""
    out, d, cur = [], 0, ""
    for ch in s:
        d += (ch in "([{") - (ch in ")]}")
        if ch == "," and not d:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
    return out + [cur.strip()] if cur.strip() or out else []


def close_of(s, i):
    """index of the bracket that closes the one at i, -1 when it is not there"""
    d = 0
    for k in range(i, len(s)):
        d += (s[k] in "([{") - (s[k] in ")]}")
        if not d:
            return k
    return -1


def calls(s):
    """[(name, index of its '(', index of its ')', [args])] of all calls in a statement"""
    out = []
    for m in re.finditer(r"\b([A-Za-z_]\w*)\s*\(", s):
        i = m.end() - 1
        j = close_of(s, i)
        if m.group(1) not in KEY and j > 0:
            out.append((m.group(1), i, j, split_args(s[i + 1:j])))
    return out


def statement(lines, ln):
    """(first, after last) index of the lines of the statement line ln (from 1) stands in"""
    ends = lambda l: not l.strip() or re.sub(r"//.*", "", l).rstrip().endswith((";", "{", "}", ":"))
    a = b = min(max(ln - 1, 0), len(lines) - 1)
    while a > 0 and a > b - 12 and not ends(lines[a - 1]):
        a -= 1
    while b < len(lines) - 1 and b < a + 12 and not ends(lines[b]):
        b += 1
    return a, b + 1


def proto(lines, f):
    """(line index, all before the '(', [parameters], rest) of the only declaration of an extern "C" function in the draft, else None"""
    hit, block = [], False
    for i, l in enumerate(lines):
        s = l.strip()
        block = s == 'extern "C" {' or block and s != "}"
        if f in l and not s.startswith("//"):
            m = re.match(r'(\s*(?:extern (?:"C" )?)?[A-Za-z_][\w:\s*&]*[\s*&]%s)\s*\(([^{}]*)\)(\s*;.*)\Z' % re.escape(f), l)
            if m and ('"C"' in l or block) and m.group(1).split()[0] not in KEY:
                hit.append((i, m.group(1), split_args(m.group(2)), m.group(3)))
    return hit[0] if len(hit) == 1 else None


def with_params(lines, p, params):
    out = list(lines)
    out[p[0]] = "%s(%s)%s" % (p[1], ", ".join(params) or "void", p[3])
    return "\n".join(out)


def param_type(p):
    """'u8 *self' -> 'u8 *'; 's32' -> 's32'"""
    m = re.match(r"\s*(%s)\s*(?:\b[A-Za-z_]\w*)?\s*\Z" % TYPE, p)
    q = re.match(r"(.*?[\s*])([A-Za-z_]\w*)\s*\Z", p.strip())
    if q and q.group(2) not in ("int", "char", "short", "long", "const") and q.group(1).strip() not in ("const", "unsigned", "signed", "struct"):
        return q.group(1).strip()
    return m.group(1).strip() if m else p.strip()


def decls(lines, name):
    """[(line index, match)] of the plain declarations of a variable: groups indent, type, rest behind the name"""
    pat = re.compile(r"(\s*)(%s)\s*(?<=[\s*])%s(\s*(?:=(?!=).*|\[[^\]]*\]\s*)?;.*)\Z" % (TYPE, re.escape(name)))
    out = []
    for i, l in enumerate(lines):
        if name in l:
            m = pat.match(l)
            if m and m.group(2).split()[0] not in KEY:
                out.append((i, m))
    return out


def var_type(text, name):
    """the type of a local, parameter or global of the draft when only one is found"""
    lines, out = text.split("\n"), {}
    for _, m in decls(lines, name):
        t = re.sub(r"\A(?:extern (?:\"C\" )?|static )", "", m.group(2))
        out[squash(t)] = t.strip() + (" *" if m.group(3).lstrip().startswith("[") else "")
    if not out:
        for m in re.finditer(r"[(,]\s*(%s)\s*(?<=[\s*])%s\s*(?=[,)])" % (TYPE, re.escape(name)), text):
            if m.group(1).split()[0] not in KEY:
                out[squash(m.group(1))] = m.group(1).strip()
    return next(iter(out.values())) if len(out) == 1 else None


def type_of(e, text):
    """the type of a simple expression, None when it cannot be told"""
    e = e.strip()
    while e.startswith("(") and close_of(e, 0) == len(e) - 1:
        e = e[1:-1].strip()
    if re.match(r"-?(?:0[xX][0-9a-fA-F]+|\d+)[uU]?\Z", e):
        return "u32" if e[-1] in "uU" else "s32"
    if re.match(r"-?\d*\.\d*(?:[eE][-+]?\d+)?[fF]\Z", e):
        return "f32"
    m = re.match(r"\((%s)\)\s*[\w(&*]" % TYPE, e)
    if m and (star(m.group(1)) or integer(m.group(1)) or m.group(1) in ("f32", "float")):
        return m.group(1)
    m = re.match(r"M2C_FIELD\s*\(", e)
    if m and close_of(e, m.end() - 1) == len(e) - 1:
        a = split_args(e[m.end():-1])
        return pointer(a[1]) if len(a) == 3 else None
    m = re.match(r"([A-Za-z_]\w*)\s*\(", e)
    if m and close_of(e, m.end() - 1) == len(e) - 1:
        p = proto(text.split("\n"), m.group(1))
        return param_type(re.sub(r'\A\s*(?:extern (?:"C" )?)?', "", p[1])) if p else None
    if re.match(r"&\w+\Z", e):
        t = var_type(text, e[1:])
        return typed(t, "*") if t else None
    if re.match(r"\w+\Z", e):
        return var_type(text, e)
    m = re.match(r"(\w+) [-+] (.*)\Z", e)
    if m:
        a, b = (type_of(x, text) for x in m.groups())
        return a if a and b and integer(b) and (star(a) or integer(a)) else None
    return None


def retyped(lines, name, new):
    """the text with a scalar local declared with another type"""
    d = [x for x in decls(lines, name) if not x[1].group(3).lstrip().startswith("[") and "extern" not in lines[x[0]]]
    if len(d) != 1:
        return None
    i, m = d[0]
    out = list(lines)
    out[i] = m.group(1) + typed(new, name) + m.group(3)
    return "\n".join(out)


def body_top(lines, ln):
    """index behind the '{' that opens the function line ln stands in"""
    for i in range(min(ln, len(lines)) - 1, -1, -1):
        if re.match(r"\S.*\{\s*\Z", lines[i]) and "(" in "".join(lines[max(0, i - 6):i + 1]) or lines[i].rstrip() == "{":
            return i + 1
    return None


def declares(new, name):
    ls = new.split("\n")
    return bool(decls(ls, name)) or proto(ls, name) is not None or any(re.match(r"\s*(?:extern\b|#\s*define\s|typedef\b).*\b%s\b" % re.escape(name), l) for l in ls)


def undefined(lines, ln, name, text, base, partners):
    """a name nobody declares: the edit that does; the declaration this edit took away or that stands in an inner block; a new local for an assignment"""
    old = [("partner", k) for k, (_, new) in enumerate(partners) if declares(new, name)][:3]
    top = body_top(lines, ln)
    if top is None:
        return old
    here, before = decls(lines, name), decls(base.split("\n"), name)
    inner = [(i, m) for i, m in here if i >= top and m.group(1)]
    if inner and len({squash(m.group(2)) for _, m in inner}) == 1:
        out = list(lines)
        for i, m in reversed(inner):
            if "=" in m.group(3).split(";")[0] and "[" not in m.group(3).split("=")[0]:
                out[i] = m.group(1) + name + m.group(3)
            elif m.group(3).strip() == ";":
                del out[i]
            else:
                return old
        out.insert(top, "    " + typed(inner[0][1].group(2), name) + ";")
        return old + [("declared outside", "\n".join(out))]
    if not here and len({squash(m.group(2)) for _, m in before}) == 1 and before[0][1].group(1):
        rest = before[0][1].group(3)
        rest = ";" if "=" in rest else rest.rstrip()
        return old + [("declaration kept", "\n".join(lines[:top] + ["    " + typed(before[0][1].group(2), name) + rest] + lines[top:]))]
    if not here and not before:
        m = next((m for m in (re.match(r"(\s*)%s = (.*);\s*\Z" % re.escape(name), l) for l in lines[top:]) if m), None)
        t = type_of(m.group(2), text) if m else None
        if t and t != "void":
            old.append(("new local", "\n".join(lines[:top] + ["    " + typed(t, name) + ";"] + lines[top:])))
    return old


def arity(lines, ln, many, text):
    """the declaration gets the parameters the call passes, or loses those it does not; or the call loses what it has too much"""
    a, b = statement(lines, ln)
    s, out = "\n".join(lines[a:b]), []
    for f, i, j, args in calls(s):
        p = proto(lines, f)
        if not p or "..." in p[2]:
            continue
        have = [] if p[2] == ["void"] else p[2]
        if many and len(args) > len(have):
            ts = [type_of(x, text) for x in args[len(have):]]
            if all(ts) and "void" not in ts:
                out.append(("declaration gets arguments", with_params(lines, p, have + ts)))
            out.append(("call loses arguments", "\n".join(lines[:a] + (s[:i + 1] + ", ".join(args[:len(have)]) + s[j:]).split("\n") + lines[b:])))
        elif not many and len(args) < len(have):
            out.append(("declaration loses arguments", with_params(lines, p, have[:len(args)])))
    return out


def passed(lines, ln, A, P, text):
    """an argument of type A for a parameter of type P"""
    a, b = statement(lines, ln)
    out = []
    for f, _, _, args in calls("\n".join(lines[a:b])):
        p = proto(lines, f)
        for k, (x, q) in enumerate(zip(args, p[2])) if p else ():
            if squash(param_type(q)) != squash(P):
                continue
            t = type_of(x, text)
            if t and squash(t) != squash(A):
                continue
            if star(A):
                out.append(("parameter type", with_params(lines, p, p[2][:k] + [A] + p[2][k + 1:])))
            if star(P) and re.match(r"\w+\Z", x):
                out.append(("local type", retyped(lines, x, P)))
    return out


def assigned(lines, ln, A, P, text):
    """a value of type A for a variable or field of type P"""
    a, b = statement(lines, ln)
    s, out = "\n".join(lines[a:b]), []
    m = re.search(r"(M2C_FIELD\s*\(|\b\w+)[^=\n]*?=(?!=)\s*(.*?);\s*\Z", s, re.S)
    if not m:
        return out
    left, right = s[:m.start(2)].rstrip().rstrip("=").strip(), m.group(2).strip()
    name = re.search(r"(\w+)\Z", left)
    if star(A) or A in ("f32", "float") and star(P):
        if left.startswith("M2C_FIELD") and left.endswith(")"):
            q = split_args(left[left.index("(") + 1:-1])
            if len(q) == 3 and squash(q[1]) == squash(P) + "*":
                k = s.index(left)
                now = s[:k] + "M2C_FIELD(%s, %s, %s)" % (q[0], typed(A, "*"), q[2]) + s[k + len(left):]
                out.append(("field type", "\n".join(lines[:a] + now.split("\n") + lines[b:])))
        elif name:
            out.append(("local type", retyped(lines, name.group(1), A)))
    if star(P):
        c = calls(right)
        p = proto(lines, c[0][0]) if c and c[0][2] == len(right) - 1 and right.startswith(c[0][0]) else None
        if p:
            m = re.match(r'(\s*(?:extern (?:"C" )?)?)(.*?)(%s)\Z' % re.escape(c[0][0]), p[1])
            new = list(lines)
            new[p[0]] = "%s%s(%s)%s" % (m.group(1), typed(P, m.group(3)), ", ".join(p[2]), p[3])
            out.append(("result type", "\n".join(new)))
        elif re.match(r"\w+\Z", right):
            out.append(("local type", retyped(lines, right, P)))
    return out


def labelled(lines, name, base, partners):
    """a jump to a label that is gone: the edit that sets it, or the label back in front of the line it stood at"""
    pat = re.compile(r"\s*%s:" % re.escape(name))
    out = [("partner", k) for k, (_, new) in enumerate(partners) if any(pat.match(l) for l in new.split("\n"))][:2]
    old = base.split("\n")
    i = next((i for i, l in enumerate(old) if pat.match(l)), None)
    if i is not None:
        for step, off in ((1, 0), (-1, 1)):             # the next line that still stands, else the last one before it
            k = i + step
            while 0 <= k < len(old) and abs(k - i) < 15:
                if old[k].strip() not in ("", "}") and lines.count(old[k]) == 1:
                    at = lines.index(old[k]) + off
                    out.append(("label kept", "\n".join(lines[:at] + [old[i]] + lines[at:])))
                    break
                k += step
    return out


def braces(partners, need):
    """need = closing braces missing: the edits that have as many too much"""
    bal = lambda t: t.count("{") - t.count("}")
    return [("partner", k) for k, (old, new) in enumerate(partners) if need and bal(new) - bal("\n".join(old)) == -need][:3]


def repairs(text, errs, base, partners=()):
    """what may be done about the first message that has a repair"""
    lines = text.split("\n")
    need = text.count("{") - text.count("}") - base.count("{") + base.count("}")
    if need:
        return braces(partners, need)
    for ln, code, msg in errs[:6]:
        names = re.findall(r'"([^"]*)"', msg)
        out = []
        if code == 20 and names:
            out = undefined(lines, ln, names[0], text, base, partners)
        elif "arguments in function call" in msg:
            out = arity(lines, ln, "many" in msg, text)
        elif msg.startswith("argument of type") and len(names) == 2:
            out = passed(lines, ln, names[0], names[1], text)
        elif msg.startswith("a value of type") and len(names) == 2:
            if "initialize" in msg:
                s = lines[ln - 1] if 0 < ln <= len(lines) else ""
                m = re.match(r"\s*%s\s*(?<=[\s*])(\w+)\s*=" % TYPE, s)
                if m and star(names[0]):
                    out = [("local type", retyped(lines, m.group(1), names[0]))]
            out = out or assigned(lines, ln, names[0], names[1], text)
        elif "was referenced but not defined" in msg and names:
            out = labelled(lines, names[0], base, partners)
        elif "already been declared in the current scope" in msg and names and 0 < ln <= len(lines):
            d = [x for x in decls(lines, names[0]) if x[0] == ln - 1]
            if d and "[" not in d[0][1].group(3).split("=")[0]:
                m = d[0][1]
                keep = [m.group(1) + names[0] + m.group(3)] if "=" in m.group(3) else []
                out = [("declared twice", "\n".join(lines[:ln - 1] + keep + lines[ln:]))]
        out = [(c, t) for c, t in out if t is not None and t != text and t != base]
        if out:
            return out
    return []
