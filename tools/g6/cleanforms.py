"""cleanforms.py (g6t4385): the leftovers of the automatic searches taken out of a draft again.

variants(text) -> [(label, text)]: all leftovers out, each kind alone, each alias alone, all but one, pairs, compare trees as a switch.
  names    T *q = p;  a second name (hold, copy) of a local or parameter that neither changes later
  consts   T kept = 0; f(kept, kept, kept)  ->  f(0, 0, 0)
  temps    T val = expr; used once, in the next statement (only names the searches make)
  blocks   { T rc = f(x); v = rc; }  ->  v = f(x);
  sig      static helpers: T *const &p, const u32 &n  ->  T *p, u32 n
  switch   nested or chained ifs that compare one value with constants
Nothing is compiled here; cleansearch.py scores the texts."""
import itertools
import re

TYPE = r"(?:(?:const|volatile|struct|unsigned|signed)\s+)*[A-Za-z_][\w:]*(?:<[^;=\n]*>)?"
NUM = r"-?(?:0[xX][0-9a-fA-F]+[uU]?|\d+[uU]?|\d*\.\d+f?|\d+\.\d*f?)"
ALIAS = re.compile(r"(?m)^([ \t]*)(%s)([ \t*&]+(?:const[ \t]*&?[ \t]*)?)([A-Za-z_]\w*)[ \t]*=[ \t]*([A-Za-z_]\w*|%s);[ \t]*(?:\n|$)" % (TYPE, NUM))
BLOCK = re.compile(r"\{\s*%s[ \t*&]+([A-Za-z_]\w*)\s*=\s*([^;{}]+);\s*([^;{}=]+?)=\s*\1\s*;\s*\}" % TYPE)
TEMP = re.compile(r"(?m)^([ \t]*)(%s)([ \t*]+)([A-Za-z_]\w*)[ \t]*=[ \t]*([^;{}\n]+);[ \t]*\n" % TYPE)
MADE = re.compile(r"(?:\w+_(?:c\d*|l|s|in|t\d+)|k_?\d*|at(?:_\d+)?|[abcg]_\d+|c\d+_\d+|val(?:_\d+)?|rc|rhs|ha|(?:ld|vs|vl|ptr|first)\d+|kept(?:_\d+)?)$")
NARROW = re.compile(r"\b(?:u8|s8|u16|s16|char|short|byte|ushort|f32|float|bool)\b")
NOTYPE = {"return", "goto", "else", "case", "delete", "throw", "typedef", "using", "extern"}
SCALAR = r"(?:u8|s8|u16|s16|u32|s32|int|uint|f32|float|bool|undefined4)"
CAP = 48


def blocks(text):
    """[(first, last) offsets of the bodies of the column-0 functions]"""
    import regtrace
    lines = text.split("\n")
    at = [0]
    for l in lines:
        at.append(at[-1] + len(l) + 1)
    # g6t8087: a one-line function (M2C_bitcast) has e <= o: the inverted range made no_blocks copy that line up to 40 times
    return [(at[o + 1], at[e]) for _, o, e in regtrace.col0_blocks(lines) if e > o]


def word(n):
    return r"(?<![\w.])(?<!->)(?<!::)%s\b(?!\s*::)" % re.escape(n)


def scope_end(t, i, end):
    """offset of the brace that closes the scope around i"""
    depth = 0
    for k in range(i, end):
        if t[k] == "{":
            depth += 1
        elif t[k] == "}":
            depth -= 1
            if depth < 0:
                return k
    return end


def changed(t, n):
    """may n be written, or its address taken, in t?"""
    w = word(n)
    return bool(re.search(w + r"\s*(?:[-+*/|&^%]|<<|>>)?=(?!=)|(?:\+\+|--)\s*" + w + "|" + w + r"\s*(?:\+\+|--)|(?<!&)&\s*" + w + r"(?!\s*(?:->|\.|\[))", t))


def declared(t, n):
    return bool(re.search(r"[\w>][ \t*&]+(?<![\w.>])%s\s*[=;,)\[]" % re.escape(n), re.sub(r"\breturn\b|\bcase\b|\belse\b", ";", t)))


def aliases(text):
    """[(name, kind, first, after, text without it)]"""
    out = []
    for lo, hi in blocks(text):
        for m in ALIAS.finditer(text, lo, hi):
            ty, star, n, s = m.group(2), m.group(3), m.group(4), m.group(5)
            if ty.split()[0] in NOTYPE or n == s:
                continue
            end = scope_end(text, m.end(), hi)
            rest = text[m.end():end]
            number = bool(re.match(r"[-\d.]", s))
            if changed(rest, n) or declared(rest, n):
                continue
            if number:
                if "*" in star or "&" in star:
                    continue
                if re.search(r"\b(?:f32|float)\b", ty):
                    s = s.rstrip("f") if re.search(r"[.]", s) else s
                    s = (s if "." in s else s + ".0") + "f" if not s.lower().startswith("0x") else s
            elif changed(rest, s) or declared(rest, s) or s in ("true", "false", "NULL", "this") and "&" in star:
                continue
            new = re.sub(word(n), lambda _: s, rest)
            out.append((n, "consts" if number else "names", text[:m.start()] + new + text[end:]))
    return out


def out_of(text, pick, most=80):
    """text without the aliases pick(name, kind) names"""
    for _ in range(most):
        for n, kind, new in aliases(text):
            if pick(n, kind):
                text = new
                break
        else:
            break
    return text


def no_blocks(text):
    for lo, hi in reversed(blocks(text)):
        text = text[:lo] + BLOCK.sub(lambda m: "%s= %s;" % (m.group(3), m.group(2)), text[lo:hi]) + text[hi:]
    return text


def no_temps(text, most=40):
    for _ in range(most):
        for lo, hi in blocks(text):
            for m in TEMP.finditer(text, lo, hi):
                ty, star, n, e = m.group(2), m.group(3), m.group(4), m.group(5).strip()
                if ty.split()[0] in NOTYPE or not MADE.match(n) or e.startswith("{"):
                    continue
                if NARROW.search(ty) and "*" not in star and not re.fullmatch(r"[\w.\->\[\]]+", e):
                    continue
                end = scope_end(text, m.end(), hi)
                rest = text[m.end():end]
                uses = [u.start() for u in re.finditer(word(n), rest)]
                stop = re.search(r"[;{}]", rest)
                if len(uses) != 1 or not stop or uses[0] > stop.start() or changed(rest, n) or re.match(r"\s*(?:for|while|do)\b", rest):
                    continue
                if not re.fullmatch(r"[\w.\->]+(?:\([^()]*\))?", e):
                    e = "(%s)" % e
                text = text[:m.end()] + rest[:uses[0]] + e + rest[uses[0] + len(n):] + text[end:]
                text = text[:m.start()] + text[m.end():]
                break
            else:
                continue
            break
        else:
            break
    return text


def no_sig(text):
    def head(m):
        h = re.sub(r"\*\s*const\s*&\s*", "*", m.group(0))
        return re.sub(r"\bconst\s+(%s)\s*&\s*" % SCALAR, r"\1 ", h)
    return re.sub(r"(?m)^static\s[^;{}]*\)", head, text)


def no_label(text):
    for n in re.findall(r"(?m)^[ \t]*(\w+): ?;[ \t]*$", text):
        if not re.search(r"\bgoto\s+%s\b" % n, text):
            text = re.sub(r"(?m)^[ \t]*%s: ?;[ \t]*\n" % n, "", text)
    return text


# ---------------------------------------------------------------- compare trees
VAL = r"-?(?:0[xX][0-9a-fA-F]+|\d+)[uU]?"
SUBJ = r"[A-Za-z_]\w*(?:(?:->|\.)\w+)*"
OPS = {"==": lambda a, b: a == b, "!=": lambda a, b: a != b, "<": lambda a, b: a < b, ">": lambda a, b: a > b,
       "<=": lambda a, b: a <= b, ">=": lambda a, b: a >= b}
BACK = {"==": "==", "!=": "!=", "<": ">", ">": "<", "<=": ">=", ">=": "<="}


def closing(t, i):
    o, depth = t[i], 0
    c = {"(": ")", "{": "}"}[o]
    for k in range(i, len(t)):
        depth += (t[k] == o) - (t[k] == c)
        if not depth:
            return k
    raise ValueError("open")


def test(cond):
    """(subject, function of the value, constants) of a compare, or None"""
    parts = [p.strip() for p in cond.split("||")]
    got, subj, ks = [], None, []
    for p in parts:
        while p.startswith("(") and closing(p, 0) == len(p) - 1:
            p = p[1:-1].strip()
        m = re.fullmatch(r"(%s)\s*(==|!=|<=|>=|<|>)\s*(%s)" % (SUBJ, VAL), p)
        if m:
            x, op, v = m.groups()
        else:
            m = re.fullmatch(r"(%s)\s*(==|!=|<=|>=|<|>)\s*(%s)" % (VAL, SUBJ), p)
            if not m:
                return None
            v, op, x = m.group(1), BACK[m.group(2)], m.group(3)
        if subj not in (None, x):
            return None
        subj, k = x, int(v.rstrip("uU"), 0)
        ks.append(k)
        got.append((OPS[op], k))
    return subj, (lambda n: any(f(n, k) for f, k in got)), ks


def parse_if(t, i):
    """(condition, then text, else text or None, end) of the if at i"""
    m = re.compile(r"if\s*\(").match(t, i)
    if not m:
        return None
    c = closing(t, m.end() - 1)
    b = re.compile(r"\s*\{").match(t, c + 1)
    if not b:
        return None
    e = closing(t, b.end() - 1)
    then, other, end = t[b.end():e], None, e + 1
    m2 = re.compile(r"\s*else\b\s*").match(t, end)
    if m2:
        if t[m2.end()] == "{":
            e = closing(t, m2.end())
            other, end = t[m2.end() + 1:e], e + 1
        else:
            nxt = parse_if(t, m2.end())
            if not nxt:
                return None
            other, end = t[m2.end():nxt[3]], nxt[3]
    return t[m.end():c], then, other, end


def leaf_of(code, subj, n, ks):
    """the statements that run for the value n"""
    s = code.strip()
    p = parse_if(s, 0) if s.startswith("if") else None
    if p and p[3] == len(s):
        q = test(p[0])
        if q and q[0] == subj:
            ks.update(q[2])
            return leaf_of(p[1] if q[1](n) else p[2] or "", subj, n, ks)
    return s


ENDS = re.compile(r"(?:^|[;{}\s])(?:return\b[^;{}]*|continue|goto \w+);\s*$")


def as_switch(t, i):
    """(end, [text]) of the if at i written as a switch, or None"""
    p = parse_if(t, i)
    q = p and test(p[0])
    if not q:
        return None
    subj, tree, end = q[0], t[i:p[3]], p[3]
    while p[2] is None and ENDS.search(p[1]):          # if (x == 1) { return a; } if (x == 2) { return b; }
        m = re.compile(r"\s*(?=if\s*\()").match(t, end)
        n = m and parse_if(t, m.end())
        r = n and test(n[0])
        if not r or r[0] != subj:
            break
        tree += "\0" + t[m.end():n[3]]
        p, end = n, n[3]
    parts = tree.split("\0")
    for x in reversed(parts[:-1]):                      # each later one is the else of the one before
        parts[-1] = "%s else {%s}" % (x, parts[-1])
    tree, ks = parts[-1], set()
    lo, hi = -(1 << 40), 1 << 40
    for v in (lo, hi):
        leaf_of(tree, subj, v, ks)
    for _ in range(4):
        for v in sorted(ks):
            for w in (v - 1, v, v + 1):
                leaf_of(tree, subj, w, ks)
    vals = range(min(ks) - 1, max(ks) + 2)
    if len(ks) < 2 or len(vals) > 300:
        return None
    dflt = leaf_of(tree, subj, hi, ks)
    if leaf_of(tree, subj, lo, ks) != dflt:
        return None
    case = {}
    for v in vals:
        s = leaf_of(tree, subj, v, ks)
        if s != dflt:
            case.setdefault(s, []).append(v)
    if sum(map(len, case.values())) < 2 or sum(map(len, case.values())) > 40 or any(re.search(r"\bbreak\b|\bcase\b", s) for s in [*case, dflt]):
        return None
    ind = re.search(r"[ \t]*$", t[:i]).group(0)

    def body(s):
        s = "\n".join(ind + "    " + l.strip() if l.strip() else "" for l in s.split("\n") if l.strip())
        s += "\n" * bool(s) + ("" if ENDS.search(s) else ind + "    break;\n")
        if re.search(r"(?m)^\s*%s[ \t*&]+\w+\s*(?:=|;|\[)" % TYPE, re.sub(r"\b(?:return|goto)\b[^;]*;|\bbreak;", "", s)):
            s = ind + "    {\n" + s + ind + "    }\n"
        return s
    out = []
    for order in (sorted(case, key=lambda s: case[s][0]), sorted(case, key=lambda s: tree.find(s) if s else 1 << 30)):
        s = "switch (%s) {\n" % subj
        for c in order:
            s += "".join("%scase %d:\n" % (ind, v) for v in case[c]) + body(c)
        if dflt:
            s += ind + "default:\n" + body(dflt)
        s += ind + "}"
        if s not in out:
            out.append(s)
    return end, out


def switches(text):
    """the texts with one compare tree, and with all of them, as a switch"""
    out, whole, at = [], text, 0
    for lo, hi in blocks(text):
        i = lo
        while True:
            m = re.compile(r"\bif\s*\(").search(text, i, hi)
            if not m:
                break
            i = m.end()
            if re.search(r"else\s*$", text[lo:m.start()]):
                continue
            try:
                got = as_switch(text, m.start())
            except (ValueError, IndexError, RecursionError):
                got = None
            if got:
                end, new = got
                out += [text[:m.start()] + s + text[end:] for s in new]
                i = end
    for _ in range(12):
        new = False
        for lo, hi in blocks(whole):
            for m in re.compile(r"(?<!else )\bif\s*\(").finditer(whole, max(lo, at), hi):
                try:
                    got = as_switch(whole, m.start())
                except (ValueError, IndexError, RecursionError):
                    got = None
                if got:
                    whole, at, new = whole[:m.start()] + got[1][0] + whole[got[0]:], m.end(), True
                    break
            if new:
                break
        if not new:
            break
    if whole != text:
        out.append(whole)
    return list(dict.fromkeys(out))


# ---------------------------------------------------------------- the versions
def clean(text):
    """every leftover out, the compare trees as they are"""
    for _ in range(3):
        new = no_label(no_sig(no_temps(out_of(no_blocks(text), lambda n, k: True))))
        if new == text:
            break
        text = new
    return text


def variants(text, cap=CAP):
    out, seen = [], {text}

    def add(label, t):
        if t not in seen and len(out) < cap:
            seen.add(t)
            out.append((label, t))
    whole = clean(text)
    add("all", whole)
    for t in switches(whole)[-3:]:
        add("all+switch", t)
    add("names", out_of(text, lambda n, k: k == "names"))
    add("consts", out_of(text, lambda n, k: k == "consts"))
    add("temps", no_temps(text))
    add("blocks", no_blocks(text))
    add("sig", no_sig(text))
    for t in switches(text)[:4]:
        add("switch", t)
    names = list(dict.fromkeys(n for n, _, _ in aliases(text)))
    if len(names) > 1:
        for n in names[:10]:
            add("one", out_of(text, lambda x, k: x == n))
        for n in names[:10]:
            add("butone", out_of(text, lambda x, k: x != n))
        for a, b in itertools.islice(itertools.combinations(names, 2), 12):
            add("pair", out_of(text, lambda x, k: x in (a, b)))
    return out
