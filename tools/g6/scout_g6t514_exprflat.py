"""g6t514 exprflat: draft variants that put arithmetic back in the SIMPLE source form (g6t505's Kawaigari lesson: armcc
re-associates, picks smulbb and schedules by itself; nested trees, narrowing casts and term orders in m2c/Ghidra drafts
are compiler output). Integer expressions only (lines naming floats are skipped). Sub-rules (labels):
  flat     (a) nested +/- trees -> one flat signed sum:  (a + b) + c, a - (b - c) -> a + b + c, a - b + c
  sorted   (a; DROPPED: 0 better of 169, g6t514) flat, terms in ascending memory offset (the first 0xNN literal of each term; only when every term has one)
  factor   (b) a*k + b*k -> (a + b) * k   (literal multiplier, terms grouped per k)
  unfactor (b) (a + b) * k -> a * k + b * k
  nocast   (c) narrowing casts on intermediate sums dropped where the store / outer cast already narrows
  merge    (d) 'v = expr;' followed by the one statement using v (v used nowhere else) -> v inlined
  split    (d) 'v = t1 + t2 + ...;' (v not in the terms) -> one statement per multiplier: 'v = (..) * 1; v += (..) * k;'
variants(text) -> [(label, text)]."""
import re

NARROW = r"(?:short|s16|u16|ushort|u8|s8|byte|char|uchar|undefined1|undefined2)"
CASTWORD = re.compile(r"^(?:const |unsigned |signed )?(?:%s|int|uint|s32|u32|long|ulong|undefined4|undefined|bool)(?: \*+)?$" % NARROW)
FLOATY = re.compile(r"\d\.\d|\b[fd]Var|\bfloat\b|\bdouble\b|\bf32\b|\bf64\b|\d[fF]\b|\bfStack|\bdStack|\bsqrt|\bfabs")
NUM = re.compile(r"^(?:0x[0-9A-Fa-f]+|\d+)[uUlL]*$")
OPEND = re.compile(r"[\w\)\]'\"]")


def _match(s, i):
    d = 0
    for j in range(i, len(s)):
        if s[j] in "([":
            d += 1
        elif s[j] in ")]":
            d -= 1
            if d == 0:
                return j
    return -1


def _top(s):
    """[(index, char)] of the top-level characters of s (depth 0, outside quotes)"""
    out, d, q = [], 0, None
    for i, c in enumerate(s):
        if q:
            if c == q and s[i - 1] != "\\":
                q = None
            continue
        if c in "'\"":
            q = c
        elif c in "([":
            d += 1
        elif c in ")]":
            d -= 1
        elif d == 0:
            out.append((i, c))
    return out


def terms(e):
    """[(sign, text)] of a pure +/- chain (no lower-precedence top-level operator), else None"""
    e = e.strip()
    t = _top(e)
    cuts, prev = [], None
    for k, (i, c) in enumerate(t):
        n = e[i + 1] if i + 1 < len(e) else ""
        p = e[i - 1] if i else ""
        if c in "?:,=<>!&|^%~" and not (c == "&" and False):
            if c == "!" and n != "=":
                continue
            if c == "~":
                continue
            if c in "&" and not (p == "&" or n == "&"):
                return None         # binary & / unary & : leave alone
            return None
        if c in "+-":
            if n == c or p == c or (c == "-" and n == ">"):
                return None
            before = e[:i].rstrip()
            if before and (OPEND.match(before[-1])) and not re.search(r"\b(?:return|sizeof)$", before):
                cuts.append(i)
    if "<<" in e or ">>" in e:
        return None
    out, last, sign = [], 0, 1
    for i in cuts:
        out.append((sign, e[last:i].strip()))
        sign = 1 if e[i] == "+" else -1
        last = i + 1
    out.append((sign, e[last:].strip()))
    if any(not x[1] for x in out):
        return None
    if out[0][1][:1] in "+-" and False:
        return None
    # a leading unary minus stays in the term text; fine
    return out


def join(ts):
    s = ""
    for k, (sg, t) in enumerate(ts):
        if k == 0:
            s = ("-" if sg < 0 else "") + t
        else:
            s += (" - " if sg < 0 else " + ") + t
    return s


def isgroup(t):
    """inner text when t is one parenthesised expression (not a cast / call)"""
    if t.startswith("(") and _match(t, 0) == len(t) - 1:
        inner = t[1:-1]
        if CASTWORD.match(inner.strip()):
            return None
        return inner
    return None


def flat_terms(e):
    ts = terms(e)
    if ts is None:
        return None
    out = []
    for sg, t in ts:
        g = isgroup(t)
        sub = flat_terms(g) if g is not None else None
        if sub is not None and len(sub) >= 2:
            out += [(sg * s2, t2) for s2, t2 in sub]
        else:
            out.append((sg, t))
    return out


def mulk(t):
    """(F, k) when the term is 'F * literal' (top-level binary *), else None"""
    for i, c in reversed(_top(t)):
        if c == "*" and i > 0 and OPEND.match(t[:i].rstrip()[-1:] or " ") and t[i - 1] != "*" and (i + 1 >= len(t) or t[i + 1] != "*"):
            k = t[i + 1:].strip()
            F = t[:i].strip()
            if NUM.match(k) and F:
                return F, k
            return None
    return None


def off(t):
    m = re.search(r"0x[0-9A-Fa-f]+|\b\d+\b", t)
    return int(m.group(0), 0) if m else None


def tf_flat(e):
    ts = flat_terms(e)
    return join(ts) if ts else None


def tf_sorted(e):
    ts = flat_terms(e)
    if not ts or len(ts) < 3:
        return None
    ks = [off(t) if "0x" in t else None for _, t in ts]
    if any(k is None for k in ks):
        return None
    idx = sorted(range(len(ts)), key=lambda i: ks[i])
    ts = [ts[i] for i in idx]
    if ts[0][0] < 0:
        for i, (sg, t) in enumerate(ts):
            if sg > 0:
                ts.insert(0, ts.pop(i))
                break
    return join(ts)


def tf_factor(e):
    ts = flat_terms(e) or terms(e)
    if not ts or len(ts) < 2:
        return None
    groups, order = {}, []
    for sg, t in ts:
        m = mulk(t)
        if m:
            groups.setdefault(m[1], []).append((sg, m[0]))
            if m[1] not in order:
                order.append(m[1])
        else:
            order.append(("raw", sg, t))
    if not any(len(v) >= 2 for v in groups.values()):
        return None
    out, done = [], set()
    for o in order:
        if isinstance(o, tuple):
            out.append((o[1], o[2]))
        elif o not in done:
            done.add(o)
            g = groups[o]
            if len(g) == 1:
                out.append((g[0][0], g[0][1] + " * " + o))
            else:
                sg0 = g[0][0]
                out.append((sg0, "(" + join([(sg * sg0, t) for sg, t in g]) + ") * " + o))
    return join(out)


def tf_unfactor(e):
    ts = terms(e)
    if not ts:
        return None
    out, hit = [], False
    for sg, t in ts:
        m = mulk(t)
        g = isgroup(m[0]) if m else None
        sub = terms(g) if g is not None else None
        if sub and len(sub) >= 2:
            hit = True
            out += [(sg * s2, t2 + " * " + m[1]) for s2, t2 in sub]
        else:
            out.append((sg, t))
    return join(out) if hit else None


def rec(e, tf):
    """tf applied to every parenthesised / subscript group (bottom-up) and to the expression itself"""
    out, i = "", 0
    while i < len(e):
        c = e[i]
        if c in "([":
            j = _match(e, i)
            if j < 0:
                return e
            inner = e[i + 1:j]
            if not (c == "(" and CASTWORD.match(inner.strip())):
                inner = rec(inner, tf)
            out += c + inner + e[j]
            i = j + 1
        else:
            out += c
            i += 1
    if len(terms(out) or ()) < 2:
        return out
    r = tf(out)
    return r if r else out


def stmt_rhs(line):
    """(prefix, rhs, suffix) of a plain assignment / return line ending in ';', else None"""
    m = re.match(r"^(\s*)(.*?)(;\s*(?://.*)?)$", line)
    if not m or m.group(2).startswith(("if", "for", "while", "else", "case", "}", "{")) or "{" in line or "}" in line:
        return None
    body = m.group(2)
    r = re.match(r"^return\b\s*(.*)$", body)
    if r:
        return m.group(1) + "return ", r.group(1), m.group(3)
    for i, c in _top(body):
        if c == "=" and body[i - 1:i] not in ("=", "!", "<", ">", "+", "-", "*", "/", "|", "&", "^", "%") and body[i + 1:i + 2] != "=":
            return m.group(1) + body[:i + 1] + " ", body[i + 1:].strip(), m.group(3)
    return None


def per_line(text, tf, minterms=3, need=None):
    lines, hit = text.split("\n"), False
    for n, l in enumerate(lines):
        if l.lstrip().startswith(("//", "#", "for", "while", "if")) or FLOATY.search(l):
            continue
        s = stmt_rhs(l)
        if not s:
            continue
        pre, rhs, suf = s
        if need and not need(pre, rhs):
            continue
        r = rec(rhs, tf)
        if r != rhs and len(terms(r) or ()) + r.count("(") + 0 >= 0:
            lines[n] = pre.rstrip(" ") + (" " if not pre.endswith(" ") else "") + r + suf if False else pre + r + suf
            hit = True
    return "\n".join(lines) if hit else text


def v_flat(t):
    return per_line(t, tf_flat)


def v_sorted(t):
    return per_line(t, tf_sorted)


def v_factor(t):
    return per_line(t, tf_factor)


def v_unfactor(t):
    return per_line(t, tf_unfactor)


NARROWCAST = re.compile(r"\((?:%s)\)\s*(?=[\(\w\*])" % NARROW)


def v_nocast(t):
    lines, hit = t.split("\n"), False
    for n, l in enumerate(lines):
        if FLOATY.search(l) or l.lstrip().startswith(("//", "#")):
            continue
        s = stmt_rhs(l)
        if not s:
            continue
        pre, rhs, suf = s
        narrowing = re.search(r"\*\(%s \*\)" % NARROW, pre) or re.match(r"\s*\((?:%s)\)" % NARROW, rhs) or re.search(r"\b(?:u8|s8|u16|s16|short|char|byte)\b", pre)
        if not narrowing or len(re.findall(r" [-+] ", rhs)) < 2:
            continue
        # drop narrow casts on groups below the outermost expression
        new = re.sub(r"(?<=[\w\(\)\] ])" + NARROWCAST.pattern, "", rhs) if False else None
        body = rhs
        m0 = re.match(r"^\((?:%s)\)\s*" % NARROW, body)
        head = m0.group(0) if m0 else ""
        rest = body[len(head):]
        rest2 = NARROWCAST.sub("", rest)
        if rest2 != rest:
            lines[n] = pre + head + rest2 + suf
            hit = True
    return "\n".join(lines) if hit else t


def v_merge(t):
    lines = t.split("\n")
    body0 = 0
    for k, l in enumerate(lines):
        if re.match(r"^\S.*\)\s*$|^\{", l) and k < len(lines) - 1:
            pass
    for n in range(len(lines) - 1):
        a, b = lines[n], lines[n + 1]
        m = re.match(r"^(\s*)(?:(?:[A-Za-z_][\w ]*?[\s\*]))?(\w+) = (.+);\s*$", a)
        if not m or FLOATY.search(a) or "(" in re.sub(r"\([^()]*\)", "", m.group(3)).replace("(", "(") and re.search(r"\b[A-Za-z_]\w*\(", m.group(3)):
            continue
        v, rhs = m.group(2), m.group(3)
        if re.search(r"\b%s\b" % re.escape(v), rhs) or v in ("return",) or re.search(r"\b[a-z]+\b\s*$", m.group(1)):
            continue
        if len(terms(rhs) or ()) < 2 and "*" not in rhs:
            continue
        uses = sum(len(re.findall(r"\b%s\b" % re.escape(v), l)) for l in lines)
        decl = sum(1 for l in lines if re.match(r"^\s*(?:[\w ]+[\s\*])%s;\s*$" % re.escape(v), l) or re.match(r"^\s*\w[\w ]*[\s\*]%s(?:, | = |;)" % re.escape(v), l) and "=" not in l)
        if uses - decl != 2 or len(re.findall(r"\b%s\b" % re.escape(v), b)) != 1:
            continue
        if re.search(r"\b%s\b\s*(?:=[^=]|[-+*/|&^]=|\+\+|--)" % re.escape(v), b) or re.match(r"^\s*(?:for|while|do|\}|case)", b):
            continue
        if "=" in re.sub(r"[=!<>]=|==", "", b) and re.search(r"\b%s\b" % re.escape(v), b.split("=", 1)[0]):
            continue
        if len(re.findall(r"(?<![=!<>])=(?!=)", b)) > 1:
            continue
        sub = rhs if re.fullmatch(r"[\w\.]+|\(.*\)", rhs) and _match(rhs, 0) in (-1, len(rhs) - 1) and rhs[0] == "(" or re.fullmatch(r"\w+", rhs) else "(" + rhs + ")"
        nb = re.sub(r"\b%s\b" % re.escape(v), lambda _m: sub, b)
        out = lines[:n] + [nb] + lines[n + 2:]
        # drop a lone declaration of v
        out = [l for l in out if not re.match(r"^\s*(?:[\w ]+[\s\*])%s;\s*$" % re.escape(v), l)]
        return "\n".join(out)
    return t


def v_split(t):
    lines, hit = t.split("\n"), False
    out = []
    for l in lines:
        s = stmt_rhs(l) if not (FLOATY.search(l) or l.lstrip().startswith(("//", "#", "for", "while", "if", "return"))) else None
        if s and s[0].rstrip().endswith("="):
            pre, rhs, suf = s
            lhs = pre.rstrip()[:-1].strip()
            ts = terms(rhs)
            if ts and len(ts) >= 4 and re.fullmatch(r"(?:[A-Za-z_]\w*\s+)*\**[A-Za-z_]\w*", lhs) and not re.search(r"\b%s\b" % re.escape(lhs.split()[-1].lstrip("*")), rhs):
                groups, order = {}, []
                for sg, tm in ts:
                    m = mulk(tm)
                    k = m[1] if m else "1"
                    if k not in groups:
                        groups[k] = []
                        order.append(k)
                    groups[k].append((sg, m[0] if m else tm))
                if len(order) >= 2:
                    ind = re.match(r"\s*", l).group(0)
                    order.sort(key=lambda k: int(k.rstrip("uUlL"), 0))
                    for i, k in enumerate(order):
                        g = groups[k]
                        e = join(g) if k == "1" else ("(" + join(g) + ") * " + k if len(g) > 1 else g[0][1] + " * " + k)
                        if i == 0:
                            out.append(pre + e + suf)
                        else:
                            out.append("%s%s += %s;" % (ind, lhs.split()[-1].lstrip("*"), e) if all(sg > 0 for sg, _ in g) or True else "")
                    hit = True
                    continue
        out.append(l)
    return "\n".join(out) if hit else t


VARIANTS = [("flat", v_flat), ("factor", v_factor), ("unfactor", v_unfactor),
            ("nocast", v_nocast), ("merge", v_merge), ("split", v_split)]


def applies(text):
    return len(re.findall(r" [-+*] ", text)) >= 2 and not text.startswith("//! stub")


def variants(text):
    out, seen = [], {text}
    for lab, f in VARIANTS:
        try:
            r = f(text)
        except Exception:
            continue
        if r not in seen:
            seen.add(r)
            out.append((lab, r))
    return out


if __name__ == "__main__":
    import sys
    t = sys.stdin.read()
    for lab, r in variants(t):
        print("==", lab)
        print("\n".join(l for l, o in zip(r.split("\n"), t.split("\n") + [None] * 999) if l != o))
