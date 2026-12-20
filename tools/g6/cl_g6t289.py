"""cl_g6t289: tail-call and return-point variants for the red group (quirkfix variant source).

g6t284's vfartax (tools/g6/vfartax.py) found two cheap control-flow causes among the red (>40 words) drafts:
  calls/tail   the game ends in a tail call (b f) where the draft calls and returns (376 fns), or the reverse;
  returns      the game has more or fewer return points (pop {..pc} / bx lr) than the draft (315 fns).
armcc 4.1 (-O3 -Otime) tail-calls 'return f(...)' unless the result is narrowed (the callee returns int, the
function u8: and r0, #255 after a bl), a local's address escaped at function scope (scout_g6t182 tailscope), or
the function returns something else. An early 'if (c) return K;' with nothing before it is shrink-wrapped
(bxeq lr before the push), a result variable keeps one exit: the two shapes compile differently.

Edits (each alone; every one reads the draft's marker function only):
  tailret   'V = f(..); return V;' / 'return (cast)f(..);' / 'return f(..) & 0xff;' -> 'return f(..);' and the
            callee's draft prototype returns the function's type (no narrowing between them)
  tailvoid  'f(..); return K;' -> 'return f(..);' (+ prototype) when the game tail-calls f (game asm)
  tailwide  'return f(..);' with a narrower function type: the function returns the callee's type
  untail    'return f(..);' where the game bl's f and then narrows (and #255 / uxth / sxtb / sxth) or loads a
            constant (mov r0, #K): the cast or 'f(..); return K;' written out
  onexit    the first top-level 'if (c) return X;' + '...; return Y;' -> 'T r = X; if (!c) { ...; r = Y; } return r;'
  tailblock address-taken function-scope locals (arrays, &x) moved into a new block around their uses, so
            the call after it can be a tail call (armcc keeps no tail call while one is in scope)
  early     'V = X; if (c) { ...; V = Y; } return V;' -> 'if (!c) return X; ...; return Y;'
Gotos/labels in the function skip onexit/early (scope); the meaning guard (bestof/meaning.py) judges every offer.

  python3 -I tools/g6/cl_g6t289.py probe WHERE...
  python3 -I tools/g6/cl_g6t289.py count
  python3 -I tools/g6/cl_g6t289.py --rescore [--jobs=N] [--members=FILE] [WHERE...]
  python3 -I tools/g6/cl_g6t289.py --land
  python3 -I tools/g6/cl_g6t289.py hist
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")
ORIGIN = "cl_g6t289"
LABEL = "c89"
MARK = re.compile(r"^//! (\S+) (\S+)", re.M)
ID = r"[A-Za-z_]\w*"
NARROW = {"and": None, "uxtb": "u8", "uxth": "u16", "sxtb": "s8", "sxth": "s16"}
_GAME = {}


# ---------------------------------------------------------------- text scanning
def _skip(t, i):
    """index past a comment / string / char literal starting at i (else i)"""
    if t.startswith("//", i):
        j = t.find("\n", i)
        return len(t) if j < 0 else j
    if t.startswith("/*", i):
        j = t.find("*/", i + 2)
        return len(t) if j < 0 else j + 2
    if t[i] in "\"'":
        q, j = t[i], i + 1
        while j < len(t) and t[j] != q:
            j += 2 if t[j] == "\\" else 1
        return j + 1
    return i


def close(t, i):
    """index past the bracket matching t[i] ( ( [ { )"""
    o = t[i]
    c = {"(": ")", "[": "]", "{": "}"}[o]
    d, j = 0, i
    while j < len(t):
        k = _skip(t, j)
        if k != j:
            j = k
            continue
        if t[j] == o:
            d += 1
        elif t[j] == c:
            d -= 1
            if d == 0:
                return j + 1
        j += 1
    raise ValueError("unbalanced")


def _ws(t, i):
    while i < len(t):
        k = _skip(t, i) if t[i] in "/" else i
        if k != i:
            i = k
        elif t[i].isspace():
            i += 1
        else:
            break
    return i


def stmt_end(t, i):
    """index past the statement starting at i (if/else, loops, blocks, do-while, plain ';')"""
    i = _ws(t, i)
    if t[i] == "{":
        return close(t, i)
    m = re.match(r"(if|while|for|switch)\b\s*", t[i:])
    if m:
        j = close(t, i + m.end())
        j = stmt_end(t, j)
        if m.group(1) == "if":
            k = _ws(t, j)
            if re.match(r"else\b", t[k:]):
                return stmt_end(t, k + 4)
        return j
    if re.match(r"do\b", t[i:]):
        j = stmt_end(t, i + 2)
        j = _ws(t, j)
        j = close(t, _ws(t, j + 5))
        return t.index(";", j) + 1
    m = re.match(ID + r"\s*:(?!:)", t[i:])
    if m and not re.match(r"(default|public|private|protected)\b", t[i:]):
        return i + m.end()
    j = i
    while j < len(t):
        k = _skip(t, j)
        if k != j:
            j = k
            continue
        if t[j] in "([{":
            j = close(t, j)
            continue
        if t[j] == ";":
            return j + 1
        j += 1
    raise ValueError("no ;")


def stmts(t, a, b):
    """[(start, end)] of the statements in t[a:b] (a block's inside)"""
    out = []
    i = _ws(t, a)
    while i < b:
        e = stmt_end(t, i)
        if e > b:
            raise ValueError("past block")
        out.append((i, e))
        i = _ws(t, e)
    return out


def func(text):
    """(where, header start, '{' index, '}' end, return type, name) of the marker function, else None"""
    m = MARK.search(text)
    if not m:
        return None
    for d in re.finditer(r"^\{[ \t]*$", text[m.end():], re.M):
        o = m.end() + d.start()
        hs = max(text.rfind(";", 0, o), text.rfind("}\n", 0, o), text.rfind("\n\n", 0, o), m.end()) + 1
        head = re.sub(r"//[^\n]*|/\*.*?\*/", "", text[hs:o], flags=re.S).strip()
        h = re.match(r'(?:extern "C"\s+)?(?:static\s+)?(?:inline\s+)?(.*?)\s*\b((?:' + ID + r'::)*~?' + ID +
                     r')\s*\(', head, re.S)
        if not h or h.group(1) in ("", "if", "while", "for", "switch", "return"):
            continue
        return m.group(1), hs, o, close(text, o), h.group(1).strip(), h.group(2)
    return None


def proto(text, name, upto=None):
    """re.Match of the draft's own prototype of callee name ('extern "C" R name(...);' / 'R name(...);'),
    groups: 1 = return type"""
    rx = re.compile(r'^(?:extern "C"\s+)?((?:const\s+)?' + ID + r'(?:\s*\*+)?)\s+' + re.escape(name) +
                    r'\s*\([^;{]*\)\s*;', re.M)
    return rx.search(text, 0, upto or len(text))


def retype(text, name, rtype, upto):
    """the callee's prototype returns rtype (None when there is no own prototype or nothing to change)"""
    p = proto(text, name, upto)
    if not p or rtype == "void" or p.group(1).replace(" ", "") == rtype.replace(" ", ""):
        return None
    return text[:p.start(1)] + rtype + text[p.end(1):]


CALL = re.compile(r"(" + ID + r")\s*\(")


def call_at(s):
    """(callee, call text) when s (no ';') is exactly one direct call f(...), else None"""
    s = s.strip()
    m = CALL.match(s)
    if not m or m.group(1) in ("if", "while", "for", "switch", "return", "sizeof"):
        return None
    try:
        e = close(s, m.end() - 1)
    except ValueError:
        return None
    return (m.group(1), s) if e == len(s) else None


def _strip(s):
    """the call under casts / & 0xff / != 0 of a return expression, else None"""
    s = s.strip()
    for _ in range(4):
        c = call_at(s)
        if c:
            return c
        m = re.match(r"\((?:unsigned |signed |const )*" + ID + r"\s*\**\)\s*", s)
        if m:
            s = s[m.end():].strip()
            continue
        m = re.match(r"(.*?)\s*(?:&\s*0x(?:ff|FF|ffff|FFFF|1)|!=\s*0)$", s, re.S)
        if m and m.group(1) != s:
            s = m.group(1).strip()
            if s.startswith("(") and close(s, 0) == len(s):
                s = s[1:-1].strip()
            continue
        if s.startswith("(") and close(s, 0) == len(s):
            s = s[1:-1].strip()
            continue
        break
    return None


def returns(text, a, b):
    """[(start, end, expr)] of every 'return ...;' in text[a:b]"""
    out = []
    for m in re.finditer(r"\breturn\b", text[a:b]):
        s = a + m.start()
        if _skip(text, s) != s:
            continue
        try:
            e = stmt_end(text, s)
        except ValueError:
            continue
        out.append((s, e, text[s + 6:e - 1].strip()))
    return out


def prev_stmt(text, a, s):
    """(start, end) of the statement right before position s inside the body a.., when s starts a statement of
    the same block, else None"""
    j = s - 1
    while j > a and text[j].isspace():
        j -= 1
    if text[j] != ";":
        return None
    k = text.rfind("\n", a, j) + 1
    while True:
        line = text[k:j + 1]
        if re.match(r"\s*(?:" + ID + r"|\*|\()", line):
            try:
                if stmt_end(text, k) == j + 1:
                    return _ws(text, k), j + 1
            except ValueError:
                pass
        k2 = text.rfind("\n", a, k - 1) + 1
        if k2 >= k or k - k2 > 400 or text[k2:k].strip().endswith((";", "{", "}")):
            return None
        k = k2


# ---------------------------------------------------------------- the game's shape
def game(where):
    """{'tails': {callee or '?'}, 'after': {callee: [first op after each bl]}, 'rets': n} from the game's asm"""
    if where in _GAME:
        return _GAME[where]
    out = None
    try:
        import match
        import cl_g6t225
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if ent is not None and ent[2] == "arm" and 0 < ent[1] < 1 << 16:
            dis = sorted(match.disasm(image.bytes(addr, ent[1]), addr).items())
            k0 = dis[0][0] if dis else 0
            out = {"tails": set(), "after": {}, "rets": 0}
            last = None
            for off, t in dis:
                pc = addr + off - k0
                t = str(t)
                mn, _, ops = t.partition(" ")
                if last is not None:
                    out["after"].setdefault(last, []).append(t)
                    last = None
                m = re.fullmatch(r"#(0x[0-9a-f]+|\d+)", ops.strip())
                if mn == "bl" and m:
                    last = cl_g6t225._name(mod, int(m.group(1), 0)) or "?"
                elif mn == "b" and m and not addr <= int(m.group(1), 0) < addr + ent[1]:
                    out["tails"].add(cl_g6t225._name(mod, int(m.group(1), 0)) or "?")
                elif (mn.startswith("pop") or mn.startswith("ldm")) and "pc" in ops or t.startswith("bx lr") \
                        or mn.startswith("bx") and ops.strip() == "lr":
                    out["rets"] += 1
    except Exception:       # noqa: no game listing (thumb, odd row): the gated edits stay off
        out = None
    _GAME[where] = out
    return out


def _known(g, name):
    """does the game tail-call callee name (unresolved targets count for any callee)"""
    return g is not None and (name in g["tails"] or "?" in g["tails"])


# ---------------------------------------------------------------- edits
def _ctx(text):
    f = func(text)
    if not f:
        return None
    where, hs, o, end, T, name = f
    return f, returns(text, o, end)


def tailret(text):
    c = _ctx(text)
    if not c:
        return text
    (where, hs, o, end, T, name), rets = c
    if T == "void":
        return text
    edits, callees = [], set()
    for s, e, x in rets:
        st = _strip(x) if x else None
        if st and st[1] != x.strip():
            edits.append((s, e, "return %s;" % st[1]))
            callees.add(st[0])
            continue
        if not re.fullmatch(ID, x or ""):
            continue
        p = prev_stmt(text, o, s)
        if not p:
            continue
        m = re.fullmatch(r"(" + ID + r")\s*=\s*(.*);", text[p[0]:p[1]], re.S)
        if not m or m.group(1) != x:
            continue
        cl = call_at(m.group(2))
        if not cl:
            continue
        edits.append((p[0], e, "return %s;" % cl[1]))
        callees.add(cl[0])
    if not edits:
        return text
    for a, b, r in sorted(edits, reverse=True):
        text = text[:a] + r + text[b:]
    for cn in callees:
        text = retype(text, cn, T, hs) or text
    return text


def tailvoid(text):
    c = _ctx(text)
    if not c:
        return text
    (where, hs, o, end, T, name), rets = c
    if T == "void":
        return text
    edits, callees, g = [], set(), None
    for s, e, x in rets:
        if not x or _strip(x):
            continue
        p = prev_stmt(text, o, s)
        if not p:
            continue
        cl = call_at(text[p[0]:p[1] - 1])
        if not cl:
            continue
        g = g or game(where)
        if not _known(g, cl[0]):
            continue
        edits.append((p[0], e, "return %s;" % cl[1]))
        callees.add(cl[0])
    if not edits:
        return text
    for a, b, r in sorted(edits, reverse=True):
        text = text[:a] + r + text[b:]
    for cn in callees:
        text = retype(text, cn, T, hs) or text
    return text


def tailwide(text):
    c = _ctx(text)
    if not c:
        return text
    (where, hs, o, end, T, name), rets = c
    if T == "void" or "::" in name:
        return text
    types = set()
    for s, e, x in rets:
        cl = call_at(x) if x else None
        p = proto(text, cl[0], hs) if cl else None
        if p:
            types.add(p.group(1))
    if len(types) != 1:
        return text
    R = types.pop()
    if R.replace(" ", "") == T.replace(" ", "") or R == "void":
        return text
    head = text[hs:o]
    k = head.find(T)
    if k < 0:
        return text
    return text[:hs + k] + R + text[hs + k + len(T):]


def untail(text):
    c = _ctx(text)
    if not c:
        return text
    (where, hs, o, end, T, name), rets = c
    edits, g = [], None
    for s, e, x in rets:
        cl = call_at(x) if x else None
        if not cl and x and re.fullmatch(ID, x):
            p = prev_stmt(text, o, s)
            m = p and re.fullmatch(r"(" + ID + r")\s*=\s*(.*);", text[p[0]:p[1]], re.S)
            if m and m.group(1) == x:
                cl = call_at(m.group(2))
                s = p[0] if cl else s
        if not cl:
            continue
        g = g or game(where)
        if not g or cl[0] in g["tails"]:
            continue
        aft = g["after"].get(cl[0]) or g["after"].get("?") or []
        new = None
        for op in aft:
            mn, _, ops = op.partition(" ")
            if mn == "and" and ops.replace(" ", "").endswith("#0xff") and ops.startswith("r0"):
                new = "return (u8)%s;" % cl[1]
            elif mn in NARROW and NARROW[mn] and ops.startswith("r0"):
                new = "return (%s)%s;" % (NARROW[mn], cl[1])
            elif mn == "mov" and re.fullmatch(r"r0,\s*#(0x[0-9a-f]+|\d+)", ops.strip()):
                new = "%s;\n  return %s;" % (cl[1], ops.split("#")[1])
            if new:
                break
        if new:
            edits.append((s, e, new))
    for a, b, r in sorted(edits, reverse=True):
        text = text[:a] + r + text[b:]
    return text


def _flat(text, o, end):
    return not re.search(r"\bgoto\b|^\s*" + ID + r"\s*:(?!:)", text[o:end], re.M)


def _neg(cond):
    cond = cond.strip()
    m = re.fullmatch(r"(.*?)\s*(==|!=)\s*(.*)", cond, re.S)
    if m and "&&" not in cond and "||" not in cond and "?" not in cond and m.group(1).count("(") == m.group(1).count(")"):
        return "%s %s %s" % (m.group(1), "!=" if m.group(2) == "==" else "==", m.group(3))
    return "!(%s)" % cond


def onexit(text):
    c = _ctx(text)
    if not c:
        return text
    (where, hs, o, end, T, name), rets = c
    if T == "void" or not _flat(text, o, end) or len(rets) != 2:
        return text
    ss = stmts(text, o + 1, end - 1)
    if not ss or not text[ss[-1][0]:ss[-1][1]].startswith("return"):
        return text
    for k, (a, b) in enumerate(ss[:-1]):
        st = text[a:b]
        m = re.match(r"if\s*", st)
        if not m:
            continue
        ce = close(st, m.end())
        arm = st[ce:].strip()
        if arm.startswith("{") and arm.endswith("}"):
            arm = arm[1:-1].strip()
        r = re.fullmatch(r"return\s+(.*);", arm, re.S)
        if not r or ";" in r.group(1):
            break
        cond = st[m.end() + 1:ce - 1]
        X, Y = r.group(1).strip(), text[ss[-1][0] + 6:ss[-1][1] - 1].strip()
        ind = text[text.rfind("\n", 0, a) + 1:a]
        rest = text[ss[k + 1][0]:ss[-1][0]] if k + 1 < len(ss) - 1 else ""
        rest = "\n".join(("  " + ln if ln.strip() else ln) for ln in rest.rstrip().split("\n"))
        new = "%s ret_g6t289 = %s;\n%sif (%s) {\n%s%s\n%s  ret_g6t289 = %s;\n%s}\n%sreturn ret_g6t289;" % (
            T, X, ind, _neg(cond), ind + "  " if rest.strip() else "", rest.strip() and rest.lstrip(), ind, Y, ind, ind)
        return text[:a] + new + text[ss[-1][1]:]
    return text


def early(text):
    c = _ctx(text)
    if not c:
        return text
    (where, hs, o, end, T, name), rets = c
    if T == "void" or not _flat(text, o, end) or len(rets) != 1:
        return text
    ss = stmts(text, o + 1, end - 1)
    if len(ss) < 3:
        return text
    rv = re.fullmatch(r"return\s+(" + ID + r")\s*;", text[ss[-1][0]:ss[-1][1]])
    if not rv:
        return text
    V = rv.group(1)
    a1, b1 = ss[-3]
    a2, b2 = ss[-2]
    m1 = re.fullmatch(re.escape(V) + r"\s*=\s*([^;]*);", text[a1:b1])
    m = re.match(r"if\s*", text[a2:b2])
    if not m1 or not m:
        return text
    st = text[a2:b2]
    ce = close(st, m.end())
    arm = st[ce:].strip()
    if not (arm.startswith("{") and arm.endswith("}")):
        return text
    inner = arm[1:-1]
    last = re.search(re.escape(V) + r"\s*=\s*([^;]*);\s*$", inner)
    if not last or re.search(r"\b%s\b" % re.escape(V), inner[:last.start()] + st[:ce]):
        return text
    if re.search(r"\b%s\b" % re.escape(V), text[o:a1]):
        if re.search(r"\b%s\b" % re.escape(V), re.sub(r"^\s*\w[\w \*]*\b%s\s*;" % re.escape(V), "",
                                                    text[o:a1], flags=re.M)):
            return text
    cond = st[m.end() + 1:ce - 1]
    ind = text[text.rfind("\n", 0, a1) + 1:a1]
    body = "\n".join(ln[2:] if ln.startswith("  ") else ln for ln in inner[:last.start()].strip("\n").split("\n"))
    new = "if (%s) {\n%s  return %s;\n%s}\n%s%s\n%sreturn %s;" % (_neg(cond), ind, m1.group(1).strip(), ind, ind,
                                                                body.strip(), ind, last.group(1).strip())
    return text[:a1] + new + text[ss[-1][1]:]


DECL = re.compile(r"(?:const\s+)?(?:unsigned\s+|signed\s+|struct\s+)?" + ID + r"(?:\s*\*+\s*|\s+)(" + ID +
                  r")\s*(\[[^\]]*\]\s*)*;")


def tailblock(text):
    """locals whose address escapes (arrays, &x) declared at function scope stop armcc's tail call at the end
    (f1 vs f2 in the g6t289 notes): the top-level statements from their first to their last use wrapped in a
    block that declares them (no initializer: a goto past it stays legal); only when a statement follows"""
    c = _ctx(text)
    if not c:
        return text
    (where, hs, o, end, T, name), rets = c
    ss = stmts(text, o + 1, end - 1)
    st = [text[a:b] for a, b in ss]
    ranges = []
    for k, x in enumerate(st):
        m = DECL.fullmatch(x)
        if not m or x.startswith(("return", "goto", "break", "continue")):
            continue
        v = m.group(1)
        rx = re.compile(r"(?<![\w.>])%s\b" % v)
        use = [i for i, y in enumerate(st) if i != k and rx.search(y)]
        if not use or use[0] < k:
            continue
        if not m.group(2) and not any(re.search(r"&\s*%s\b" % v, st[i]) for i in use):
            continue
        ranges.append([use[0], use[-1], [k]])
    if not ranges:
        return text
    ranges.sort()
    merged = [ranges[0]]
    for r in ranges[1:]:
        if r[0] <= merged[-1][1]:
            merged[-1][1] = max(merged[-1][1], r[1])
            merged[-1][2] += r[2]
        else:
            merged.append(r)
    edits = []
    for i, j, ks in merged:
        if j >= len(st) - 1:
            continue
        later = "".join(st[j + 1:])
        inner = [DECL.fullmatch(st[x]) for x in range(i, j + 1)]
        if any(d and re.search(r"(?<![\w.>])%s\b" % d.group(1), later) for d in inner):
            continue
        a, b = ss[i][0], ss[j][1]
        ind = text[text.rfind("\n", 0, a) + 1:a]
        mid = "\n".join(("  " + ln if ln.strip() else ln) for ln in text[a:b].split("\n"))
        decl = "".join("%s  %s\n" % (ind, st[k]) for k in ks)
        edits.append((a, b, "{\n%s%s  %s\n%s}" % (decl, ind, mid.lstrip(), ind)))
        for k in ks:
            a0 = text.rfind("\n", 0, ss[k][0])
            b0 = ss[k][1]
            plain = not text[a0 + 1:ss[k][0]].strip() and text[b0:b0 + 1] == "\n"
            edits.append((a0, b0, "") if plain else (ss[k][0], b0, ""))
    if not edits:
        return text
    for a, b, r in sorted(edits, reverse=True):
        text = text[:a] + r + text[b:]
    return text


EDITS = [("tailret", tailret), ("tailvoid", tailvoid), ("tailwide", tailwide), ("untail", untail),
         ("onexit", onexit), ("early", early), ("tailblock", tailblock)]


def variants(text):
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except (RecursionError, ValueError, re.error, IndexError, KeyError):
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
    return out


def main():
    a = sys.argv[1:]
    if a and a[0] == "probe":
        import bestof
        import difflib
        for w in a[1:]:
            print("#####", w, game(w))
            t = Path(bestof.get(w)["path"]).read_text(errors="replace")
            for lab, new in variants(t):
                print("---", lab)
                print("".join(difflib.unified_diff(t.splitlines(1), new.splitlines(1), n=1)))
    elif "--land" in a:
        import loopfix
        loopfix.land(ORIGIN)
    elif "--rescore" in a:
        import farfix
        import poolsize
        wk = [int(x[7:]) for x in a if x.startswith("--jobs=")]
        only = {x for x in a if not x.startswith("--")}
        for x in a:
            if x.startswith("--members="):
                only |= set(Path(x[10:]).read_text().split())
        farfix.rescore(wk[0] if wk else poolsize.workers(150, share=0.25), 0, only or None, why="*",
                       src=sys.modules[__name__])
    elif a and a[0] == "count":
        import collections
        n, k, by = 0, 0, collections.Counter()
        with open(G6 / "cache/sweep/best.tsv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                if r["status"] not in ("differ", "error"):
                    continue
                n += 1
                try:
                    vs = variants(Path(r["path"]).read_text(errors="replace"))
                except OSError:
                    continue
                k += bool(vs)
                by.update(lab for lab, _ in vs)
        print("%d rows, %d with a variant" % (n, k), dict(by))
    elif a and a[0] == "hist":
        import cl_g6t219
        print(cl_g6t219.histstats(ORIGIN, *a[1:2]))


if __name__ == "__main__":
    main()
