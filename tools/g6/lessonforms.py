"""lessonforms.py (g6t8328): the source changes that 16 agents found on 16 open functions (lessons g6t9539), as whole-text moves of
structsearch.py (moves.d/85_lessonforms.py). Every form keeps the meaning, or, for onederef and varfloat, takes what the game's code
shows (the offer's guards judge it). texts(kind, row, st) -> [(label, whole text)]; the single changes come first, then all of them at once.

  newres     if (p != 0) { p = ctor(p); }          -> a result variable of its own with an else arm, or ?:, or the else arm alone
  paramref   a pointer parameter the game keeps in its home slot -> read through T *const &; or the whole body in an inline that takes it so
  outline    the code after the last early return, or a loop body -> a static __forceinline helper of its own
  topdecl    a record local of an inner block       -> declared at the top of the function
  owncopy    a record local assigned again          -> a second local from that assignment on
  newthrow   operator new declared without throw()  -> with it: the game tests the result before the constructor
  bytemask   x &= ~K on a byte                      -> x = (u8) (x & 0xFE)
  recall     T *u = Conv(y); (an inline of the draft) -> Conv(y) at every use
  unwrap     an inline helper that only passes its arguments on -> the call itself
  zerofwd    p->m = 0; .. f(x, 0)                   -> f(x, p->m)
  castnull   nw::ut::CheckedCast                    -> CheckedCastOrNull
  onederef   extern T *data_X; used as *data_X only -> extern T data_X;
  varfloat   *(f32 *) handed to a (...) callee      -> *(s32 *): the game passes the word
  sumorder   a sum of three or four products        -> the terms in another order
  flagstep   if (flag test) { f(p); }               -> an inline that takes the object and the bit
"""
import itertools
import re

from causeforms import close, helpers, split_args, calls

KINDS = ("newres", "paramref", "outline", "topdecl", "owncopy", "newthrow", "bytemask", "recall", "unwrap", "zerofwd", "castnull",
         "onederef", "varfloat", "sumorder", "flagstep")
LIMIT = 32
WORD = r"(?<![\w.>:])%s\b"
SCALARS = r"(?:u8|s8|u16|s16|u32|s32|u64|s64|f32|f64|bool|int|float|char|uint|undefined\d?|void|return|else|delete|goto)"


def rename(s, old, new):
    return re.sub(WORD % re.escape(old), new, s)


def written(body, v):
    n = re.escape(v)
    return re.search(r"(?<![\w.>:])%s\s*(?:[-+*/|&^]?=(?!=)|<<=|>>=|\+\+|--)|(?:\+\+|--)\s*%s\b|(?<![\w&)\]]\s)(?<![\w&)\]])&\s*%s\b(?![\[.\-])" % (n, n, n), body)


def block_end(body, i):
    """the index of the closing brace of the block that holds position i"""
    depth = 0
    for j in range(i, len(body)):
        if body[j] == "{":
            depth += 1
        elif body[j] == "}":
            if not depth:
                return j
            depth -= 1
    return len(body)


def typeof(text, v):
    m = re.search(r"(?<![\w.>])((?:const )?(?:struct |class )?[A-Za-z_][\w:]*(?:<[^<>;]*>)?(?: ?\*+| )\s*(?:const )?)\s*\b%s\s*(?:=[^=]|;|,|\))" % re.escape(v), text)
    if not m or re.match(r"(return|else|delete|goto)\b", m[1]):
        return None
    return m[1].strip()


def decl(t, n):
    return "%s%s" % (t if t[-1] in "*&" else t + " ", n)


class F:
    """the row's function inside the text"""

    def __init__(self, text, sym):
        import twinforms
        self.fn = twinforms.Func(text, sym)
        self.body = "\n".join(self.fn.body)
        self.header = self.fn.header()

    def text(self, body, before=()):
        return self.fn.text(body.split("\n"), before)


def many(pieces, apply, label):
    """each change alone, then all together"""
    for i, p in enumerate(pieces[:12]):
        yield "%s %d" % (label, i), apply([p])
    if len(pieces) > 1:
        yield "%s all" % label, apply(pieces)


# ---------------------------------------------------------------- newres
NEWRES = re.compile(r"^(?P<i>[ \t]*)if \((?P<p>\w+)(?: != (?:0|NULL))?\) \{\n[ \t]*(?P=p) = (?P<val>[^;\n]*\b(?P=p)\b[^;\n]*);\n(?P=i)\}(?!\s*else)", re.M)


def newres(f, text, row):
    found = [m for m in NEWRES.finditer(f.body) if re.search(r"\w\(", m["val"])]

    def put(ms, form):
        body = f.body
        for m in sorted(ms, key=lambda m: -m.start()):
            p, val, ind = m["p"], m["val"], m["i"]
            t = typeof(f.header + "\n" + body[:m.start()], p)
            if form == "else":
                new = "%sif (%s != 0) {\n%s    %s = %s;\n%s} else {\n%s    %s = 0;\n%s}" % (ind, p, ind, p, val, ind, ind, p, ind)
                body = body[:m.start()] + new + body[m.end():]
                continue
            if not t:
                continue
            r = p + "_r"
            end = block_end(body, m.end())
            rest = rename(body[m.end():end], p, r)
            if form == "own":
                new = "%s%s;\n%sif (%s != 0) {\n%s    %s = %s;\n%s} else {\n%s    %s = 0;\n%s}" % (ind, decl(t, r), ind, p, ind, r, val, ind, ind, r, ind)
            else:
                new = "%s%s = %s != 0 ? %s : 0;" % (ind, decl(t, r), p, val)
            body = body[:m.start()] + new + rest + body[end:]
        return f.text(body)
    for form in ("own", "cond", "else"):
        yield from many(found, lambda ms: put(ms, form), "newres " + form)


# ---------------------------------------------------------------- paramref
def params(f):
    m = re.search(r"\((.*)\)\s*(?:const\s*)?$", f.header)
    out = []
    for p in split_args(m[1]) if m else []:
        e = re.match(r"(.*?[\s*&])(\w+)$", p)
        if not e:
            return []
        out.append((e[1].strip(), e[2]))
    return out


def paramref(f, text, row):
    ps = params(f)
    ptr = [(t, n) for t, n in ps if t.endswith("*") and not written(f.body, n) and re.search(WORD % n, f.body)]
    if not ptr:
        return

    def local(chosen):
        body, top = f.body, []
        for t, n in chosen:
            body = rename(body, n, n + "_ref")
            top.append("    %s const &%s_ref = %s;" % (t, n, n))
        return f.text("\n".join(top) + "\n" + body)
    yield from many(ptr, local, "paramref local")
    ret = re.match(r'\s*(?:extern "C" )?((?:[\w:<>]+[\s*&]+)+)[\w~]+\s*\(', f.header)
    if not ret or re.search(r"\bthis\b|::\s*~?\w+\s*\(", f.header + f.body):
        return
    ret = ret[1].replace("static ", "").strip()
    for tag, qual in (("body", "static __forceinline"), ("inline", "static inline")):
        pars = ", ".join("%s const &%s" % (t, n) if (t, n) in ptr else decl(t, n) for t, n in ps)
        name = "Body_" + re.sub(r"\W", "", text[:0] + ps[0][1]) if ps else "Body"
        helper = ["%s %s %s(%s) {" % (qual, ret, name, pars)] + f.body.split("\n") + ["}", ""]
        call = "    %s%s(%s);" % ("" if ret == "void" else "return ", name, ", ".join(n for _, n in ps))
        yield "paramref " + tag, f.text(call, helper)


# ---------------------------------------------------------------- outline
def outline(f, text, row):
    import blockforms
    import helpforms
    import landmoves
    import srctree
    ps = [(n, t) for t, n in params(f)]
    S = helpforms.heads(srctree.Src(f.body, ps))
    runs = []
    top = S.stmts[0].up if S.stmts else None
    while top is not None and top.up is not None:
        top = top.up.up
    if top is not None:
        items = top.items
        early = [k for k, x in enumerate(items[:-1]) if x.kind == "if" and any(S.s[n] == "return" for n in range(x.a, x.b))]
        if early:
            tail = items[early[-1] + 1:]
            while tail and (S.s[tail[-1].a] == "return" or tail[-1].kind == "label"):
                tail = tail[:-1]
            if len(tail) >= 2:
                runs.append(("tail", tail))
    for x in S.stmts:
        if x.kind in ("for", "while", "do", "dowhile") and x.lists and x.lists[0].items:
            runs.append(("loop", x.lists[0].items))
    for k, (tag, run) in enumerate(runs[:6]):
        for cref in (False, True):
            name = helpforms.fresh(text, "Rest" if tag == "tail" else "Each")
            r = blockforms.carried(S, run, name, most=14)
            if not r:
                continue
            edit, d = r
            if cref:
                head, brace, rest = d.partition("{")
                head = re.sub(r"\* (\w+)(?=[,)])", r"* const &\1", head)
                if head == d.partition("{")[0]:
                    continue
                d = head + brace + rest
            body = S.edits_([edit])
            if body is None:
                continue
            full = f.text(srctree.Src(body, ps).pretty().rstrip("\n"))
            yield "outline %s %d%s" % (tag, k, " cref" if cref else ""), landmoves.place(full, f.fn.head, [d])


# ---------------------------------------------------------------- record locals
RECDECL = re.compile(r"^(?P<i> {8,})(?P<t>(?:struct |class )?(?!%s\b)[A-Za-z_][\w:]*(?:<[^<>;]*>)?) (?P<n>\w+);\n" % SCALARS, re.M)


def topdecl(f, text, row):
    found = list(RECDECL.finditer(f.body))
    seen = {}
    for m in found:
        seen.setdefault(m["n"], set()).add(m["t"])
    names = [n for n, t in seen.items() if len(t) == 1 and not re.search(r"(?m)^    (?! )[^\n=()]*[ *]%s;" % n, f.body)]

    def put(chosen):
        body = f.body
        for m in sorted((m for m in found if m["n"] in chosen), key=lambda m: -m.start()):
            body = body[:m.start()] + body[m.end():]
        return f.text("".join("    %s %s;\n" % (min(seen[n]), n) for n in chosen) + body)
    yield from many(names, put, "topdecl")


def owncopy(f, text, row):
    out = 0
    for d in re.finditer(r"^ +(?P<t>(?:struct |class )?(?!%s\b)[A-Z]\w*(?:<[^<>;]*>)?|Unk_\w+) (?P<n>\w+);\n" % SCALARS, f.body, re.M):
        n, t = d["n"], d["t"]
        sets = list(re.finditer(r"^(?P<i> +)%s = [^;\n]*;$" % n, f.body, re.M))
        for k, s in enumerate(sets[1:3], 1):
            r = "%s_%d" % (n, k + 1)
            end = block_end(f.body, s.end())
            piece = "%s%s %s;\n" % (s["i"], t, r) + rename(f.body[s.start():end], n, r)
            yield "owncopy %s %d" % (n, k), f.text(f.body[:s.start()] + piece + f.body[end:])
            out += 1
        if out > 8:
            return


# ---------------------------------------------------------------- small ones
def newthrow(f, text, row):
    new = re.sub(r"(operator new(?:\[\])?\s*\((?:[^()]|\([^()]*\))*\))(?!\s*throw)(?=\s*[;{])", r"\1 throw()", text)
    # a declaration or definition only: a call "p = operator new(..);" has no return type before it
    lines, out = text.split("\n"), []
    for l in lines:
        if re.match(r"\s*(?:static |inline |__forceinline |extern (?:\"C\" )?)*void ?\* ?operator new", l):
            l = re.sub(r"(operator new(?:\[\])?\s*\((?:[^()]|\([^()]*\))*\))(?!\s*throw)", r"\1 throw()", l)
        out.append(l)
    yield "newthrow", "\n".join(out)


def bytemask(f, text, row):
    found = []
    for m in re.finditer(r"(?P<x>[^\s;{}][^;\n{}]*?) &= ~\s*(?P<k>0x[0-9a-fA-F]+|\d+)[uU]?;", text):
        x, k = m["x"], int(m["k"], 0)
        if k > 0xFF:
            continue
        name = re.search(r"(\w+)(?:\[[^\]]*\])?$", x)
        byte = x.startswith(("M2C_FIELD(", "*(u8")) and re.search(r"u8 ?\*", x) or name and re.search(r"\bu8 ?\*? ?%s\b" % name[1], text)
        if byte:
            found.append((m.start(), m.end(), "%s = (u8) (%s & 0x%02X);" % (x, x, 0xFF & ~k)))

    def put(ch):
        out = text
        for a, b, w in sorted(ch, reverse=True):
            out = out[:a] + w + out[b:]
        return out
    yield from many(found, put, "bytemask")


def recall(f, text, row):
    conv = {}
    for m, end in helpers(text):
        inner = text[m.end():end - 1].strip()
        e = re.fullmatch(r"return ([^;]*);", inner)
        if e and "*" in m["ret"] and not re.search(r"(?<!_cast)(?<![\w>])\b(?!static_cast|reinterpret_cast|sizeof|offsetof)\w+\(", e[1]):
            conv[m["name"]] = 1
    if not conv:
        return
    found = []
    for m in re.finditer(r"^ +[\w:]+ ?\* ?(?P<v>\w+) = (?P<val>(?:%s)\((?:[^;()]|\([^;()]*\))*\));\n" % "|".join(conv), f.body, re.M):
        v = m["v"]
        end = block_end(f.body, m.end())
        rest = f.body[m.end():end]
        args = set(re.findall(r"(?<![\w.>])[a-z_]\w*\b(?!\s*\()", m["val"].partition("(")[2]))
        if not written(rest, v) and not any(written(rest, a) for a in args):
            found.append((m.start(), m.end(), end, v, m["val"]))

    def put(ch):
        body = f.body
        for a, b, end, v, val in sorted(ch, reverse=True):
            end2 = block_end(body, b)
            body = body[:a] + rename(body[b:end2], v, val) + body[end2:]
        return f.text(body)
    yield from many(found, put, "recall")


def unwrap(f, text, row):
    for m, end in helpers(text):
        inner = text[m.end():end - 1].strip()
        e = re.fullmatch(r"(?:return )?([\w:]+(?:(?:->|\.)\w+)*)\((.*)\);", inner, re.S)
        if not e or ";" in e[2]:
            continue
        pars = [re.search(r"(\w+)$", p) for p in split_args(m["par"])]
        if not all(pars):
            continue
        pars = [p[1] for p in pars]
        value = "%s(%s)" % (e[1], e[2])
        out, ok, sites = text, True, list(calls(text, m["name"]))
        for s, a, b in reversed(sites):
            args = split_args(text[a:b])
            if len(args) != len(pars):
                ok = False
                break
            for p, x in zip(pars, args):
                uses = len(re.findall(WORD % p, value))
                if ("(" in x or "++" in x or "--" in x) and uses != 1:
                    ok = False
            new = re.sub(WORD % ("(?:%s)" % "|".join(pars or ["$^"])), lambda g: args[pars.index(g[0])] if re.fullmatch(r"[\w.]+|[^()]+\([^()]*\)|&?\w+(->\w+)*", args[pars.index(g[0])]) else "(%s)" % args[pars.index(g[0])], value)
            out = out[:s] + new + out[b + 1:]
        if ok and sites:
            yield "unwrap " + m["name"], out[:m.start()] + out[end:]


def zerofwd(f, text, row):
    lines = f.body.split("\n")
    stores, found = [], []
    for i, l in enumerate(lines):
        s = re.fullmatch(r"\s*((?:\w+)(?:(?:->|\.)\w+)+) = 0;", l)
        if s:
            stores.append(s[1])
            continue
        if re.search(r"[{}]|\b(?:if|else|for|while|switch|goto|return)\b|^\s*\w+:", l):
            stores = []
            continue
        if re.search(r"\w\(", l):
            zeros = [z for z in re.finditer(r"(?<=[(,] )0(?=[,)])|(?<=\()0(?=[,)])", l)]
            if stores and zeros:
                found.append((i, zeros, list(stores)))
            stores = []

    for k, (i, zeros, st_) in enumerate(found[:4]):
        def put(pairs, i=i):
            l = lines[i]
            for z, v in sorted(pairs, key=lambda p: -p[0].start()):
                l = l[:z.start()] + v + l[z.end():]
            return f.text("\n".join(lines[:i] + [l] + lines[i + 1:]))
        pairs = [(z, st_[min(j, len(st_) - 1)]) for j, z in enumerate(zeros)]
        yield "zerofwd %d all" % k, put(pairs)
        yield "zerofwd %d last" % k, put([(z, st_[-1]) for z in zeros])
        for j, p in enumerate(pairs[:4]):
            yield "zerofwd %d %d" % (k, j), put([p])


def castnull(f, text, row):
    yield "castnull", text.replace("ut::CheckedCast(", "ut::CheckedCastOrNull(")


def onederef(f, text, row):
    found = []
    for m in re.finditer(r'^extern (?P<q>"C" )?(?P<t>[\w:]+) \*(?P<n>data_\w+);', text, re.M):
        n = m["n"]
        rest = text[:m.start()] + text[m.end():]
        uses = len(re.findall(r"\b%s\b" % n, rest))
        if m["t"] != "void" and uses and uses == len(re.findall(r"(?<![\w)\]] )\*%s\b(?!\s*[\[.\-+])" % n, rest)):
            found.append((n, m["t"], m["q"] or ""))

    def put(ch):
        out = text
        for n, t, q in ch:
            out = out.replace("extern %s%s *%s;" % (q, t, n), "extern %s%s %s;" % (q, t, n))
            out = re.sub(r"\*%s\b" % n, n, out)
        return out
    yield from many(found, put, "onederef")


def varfloat(f, text, row):
    names = set(re.findall(r"\b(\w+)\s*\(\s*\.\.\.\s*\)", text))
    found = []
    for name in names:
        for m in re.finditer(r"(?<![\w.>:])%s\(" % name, f.body):
            end = close(f.body, m.end() - 1, "(", ")")
            for c in re.finditer(r"\*\s*\(\s*f32 ?\*\s*\)", f.body[m.end():end]):
                found.append((m.end() + c.start(), m.end() + c.end()))

    def put(ch):
        body = f.body
        for a, b in sorted(ch, reverse=True):
            body = body[:a] + "*(s32 *)" + body[b:]
        return f.text(body)
    yield from many(found, put, "varfloat")


def terms(s):
    """the signed terms of a top-level sum, parentheses around whole sums dropped; None when s is not one"""
    s = s.strip()
    while s.startswith("(") and close(s, 0, "(", ")") == len(s):
        s = s[1:-1].strip()
    d, a, sign, out = 0, 0, "+", []
    for i, c in enumerate(s):
        d += c in "(["
        d -= c in ")]"
        if not d and c in "+-" and s[i - 1:i] == " " and s[i + 1:i + 2] == " ":
            out.append((sign, s[a:i].strip()))
            sign, a = c, i + 1
        elif not d and c in "<>=?&|^":
            if not (c == ">" and s[i - 1] == "-"):
                return None
    out.append((sign, s[a:].strip()))
    flat = []
    for g, t in out:
        sub = terms(t) if g == "+" and t.startswith("(") and close(t, 0, "(", ")") == len(t) else None
        flat += sub if sub and len(sub) > 1 else [(g, t)]
    return flat


def sumorder(f, text, row):
    n = 0
    for m in re.finditer(r"(?:(?<= = )|(?<=return ))[^;\n{}=]*\*[^;\n{}=]*(?=;)|(?:(?<=sqrtf\()|(?<=SQRT\())[^;\n{}=]*(?=\);)", f.body):
        s = m[0]
        pre, post = "", ""
        if s.startswith("(") and close(s, 0, "(", ")") < len(s):
            k = close(s, 0, "(", ")")
            pre, s, post = "(", s[1:k - 1], s[k - 1:]
        ts = terms(s)
        if not ts or not 3 <= len(ts) <= 4 or sum("*" in t for _, t in ts) < 2:
            continue
        for p in list(itertools.permutations(ts))[1:12]:
            new = ("-" if p[0][0] == "-" else "") + p[0][1] + "".join(" %s %s" % x for x in p[1:])
            yield "sumorder %d" % n, f.text(f.body[:m.start()] + pre + new + post + f.body[m.end():])
            n += 1
            if n >= 24:
                return


FLAGSTEP = re.compile(r"^(?P<i> +)if \((?P<c>(?:nw::ut::)?CheckFlag<u32>\((?P<e>(?P<o>\w+)(?:->[\w.]+)+), (?P<k>(?:0x[0-9a-fA-F]+|\d+)[uU]?)\))\) \{\n +(?P<f>\w+)\((?P=o)\);\n(?P=i)\}", re.M)


def flagstep(f, text, row):
    for k, m in enumerate(list(FLAGSTEP.finditer(f.body))[:4]):
        t = typeof(f.header + "\n" + f.body[:m.start()], m["o"])
        if not t:
            continue
        o = m["o"]
        for tag, kt in (("int", "int"), ("u32", "u32")):
            helper = ["static inline void Step_%d(%s, %s bit) {" % (k, decl(t, o), kt),
                      "    if (%s) {" % m["c"].replace(", %s)" % m["k"], ", bit)"), "        %s(%s);" % (m["f"], o), "    }", "}", ""]
            body = f.body[:m.start()] + "%sStep_%d(%s, %s);" % (m["i"], k, o, m["k"]) + f.body[m.end():]
            yield "flagstep %d %s" % (k, tag), f.text(body, helper)


def texts(kind, row, st):
    f = F(st.text, row.item.get("sym", "f"))
    gen = globals()[kind](f, st.text, row)
    out, seen = [], {st.text}
    for label, t in gen:
        if t not in seen:
            seen.add(t)
            out.append((label, t))
        if len(out) >= LIMIT:
            break
    return out
