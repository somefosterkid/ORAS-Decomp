"""g6t429 live-range split (#513): one Ghidra/m2c local that holds an int over one live range and a pointer over another
becomes separately typed locals, one per assignment web (def-use web: the defs that reach a common use). Pure text, no
int<->pointer cast is ever written: the web that gets the compile error takes the type of its assigned value
(pointer where it receives a pointer and is only dereferenced / compared / offset, int where it is only computed on).

  split513(lines, n, msg) -> label or None    edits lines in place (called by draftfix.repair_more)
  split_text(text) -> text                    the draftrules 'split' rule (see there)

Reaching defs are walked over the structured text (if/else/loop braces; unions at joins are over-approximations, so a
web is never split where one value may flow through both). Functions with labels/gotos/switch, or with an assignment
embedded in a condition for the local, are refused (None).
"""
import re

PTR = re.compile(r"^(?:const )?[A-Za-z_]\w*(?: \*)+$")
BYTE = re.compile(r"^(?:u8|s8|char|unsigned char|undefined|undefined1|byte) \*$")
INT = {"int": "int", "s32": "s32", "unsigned int": "u32", "u32": "u32", "uint": "u32", "undefined4": "u32"}
BINOP = re.compile(r"[\w)\]]\s*(?:\*|/|%|&|\||\^|<<|>>)\s*$")
AFTOP = re.compile(r"^\s*(?:\*|/|%|&(?!&)|\||\^|<<|>>)(?!=)")


def _strip(l):
    return re.sub(r'"(?:[^"\\]|\\.)*"|//.*', lambda m: " " * len(m.group(0)), l)


def _find(par, x):
    while par[x] != x:
        par[x] = par[par[x]]
        x = par[x]
    return x


def _join(par, ids):
    a = list(ids)
    for d in a[1:]:
        par[_find(par, d)] = _find(par, a[0])


def analyse(lines, var, lo):
    """(occurrences, defs, roots) or None. occurrence = [line, start, end, web root, is_def]; defs = {web root: (first, last)}.
    Labels take the defs of every goto that reaches them (passes repeat until the label sets stop growing)."""
    defrx = re.compile(r"^(\s*(?:do\s*\{\s*)?)" + re.escape(var) + r"\s*=(?!=)")
    k = 1
    for l in range(lo, len(lines)):
        t = _strip(lines[l])
        if defrx.match(t):
            k += 1
        else:
            k += len(re.findall(r"(?<![\w.>])" + re.escape(var) + r"\s*=(?!=)", t))
    par = list(range(k))
    labels = {}
    for _ in range(8):
        before = {a: set(b) for a, b in labels.items()}
        r = _pass(lines, var, lo, par, labels, k)
        if r is None:
            return None
        if before == labels:
            occ, defs = r
            for o in occ:
                o[3] = _find(par, o[3])
            # g6t1012: defs stay per def statement (a web of two defs kept only the last one's lines before)
            return occ, dict(defs), {d: _find(par, d) for d in list(defs) + [0]}
    return None


def _embedded(raw, i, rx, use, cur, par, occ, defs, nd, stack):
    """assignments inside a condition / for header: left to right, uses read cur, a def replaces it. New def count or None"""
    ms = list(rx.finditer(raw))
    isfor = bool(re.match(r"\s*for\b", raw))
    made = []
    for k, m in enumerate(ms):
        if re.match(r"\s*=(?!=)", raw[m.end():]):
            if k + 1 < len(ms):
                depth = 0
                tail = raw[m.end() + 1:ms[k + 1].start()]
                ok = False
                for ch in tail:
                    depth += (ch == "(") - (ch == ")")
                    if depth < 0 or (ch in ",;" and depth == 0):
                        ok = True
                        break
                if not ok and not isfor:
                    return None
            d = nd
            nd += 1
            occ.append([i, m.start(), m.end(), d, True])
            defs[d] = (i, i)
            cur.clear()
            cur.add(d)
            made.append(d)
        else:
            use(i, m.start(), m.end())
    if isfor and made:
        _join(par, made)
        cur.clear()
        cur.update(made)
    return nd


def _pass(lines, var, lo, par, labels, k):
    rx = re.compile(r"(?<![\w.>])" + re.escape(var) + r"\b")
    defrx = re.compile(r"^(\s*(?:do\s*\{\s*)?)" + re.escape(var) + r"\s*=(?!=)")
    emb = re.compile(r"(?<![\w.>=!<>+\-*/&|^])" + re.escape(var) + r"\s*=(?!=)")
    cur = {0}
    alld = set(range(k))
    stack = []
    occ = []
    defs = {}
    nd = 1
    i, n = lo, len(lines)

    def use(ln, s, e):
        _join(par, cur)
        occ.append([ln, s, e, next(iter(cur)), False])

    while i < n:
        raw = _strip(lines[i])
        ml = re.match(r"\s*(\w+)\s*:\s*(?:\{\s*)?$", raw)
        if ml and ml.group(1) != "case":
            if ml.group(1) in ("default",) or re.match(r"\s*case\b", raw):
                cur.update(alld)
            else:
                cur.update(labels.get(ml.group(1), ()))
        elif re.match(r"\s*case\b[^:]*:\s*$", raw):
            cur.update(alld)
        mclose = re.match(r"\s*\}", raw)
        iselse = bool(re.match(r"\s*\}\s*else\b", raw))
        if mclose and stack:
            f = stack.pop()
            if iselse:
                f["ends"].append(set(cur))
                cur.clear()
                cur.update(f["pre"])
                stack.append(dict(kind="else", pre=f["pre"], ends=f["ends"]))
            else:
                if re.match(r"\s*\}\s*while\b", raw):
                    for m in rx.finditer(raw):
                        use(i, m.start(), m.end())
                allv = set(cur).union(*f["ends"]) if f["ends"] else set(cur)
                if f["kind"] != "else":
                    allv |= f["pre"]
                if f["kind"] == "loop":
                    _join(par, allv)
                cur.clear()
                cur.update(allv)
        dm = defrx.match(raw)
        if emb.search(raw) and not dm:
            r = _embedded(raw, i, rx, use, cur, par, occ, defs, nd, stack)
            if r is None:
                return None
            nd = r
            for g in re.finditer(r"\bgoto\s+(\w+)", raw):
                labels.setdefault(g.group(1), set()).update(cur)
            opens = raw.count("{") - (1 if mclose else 0)
            if opens > 0 and not iselse:
                kind = "loop" if re.match(r"\s*(?:do|while|for)\b", raw) else "if"
                for _ in range(opens):
                    stack.append(dict(kind=kind, pre=set(cur), ends=[]))
            i += 1
            continue
        if dm:
            depth, j = 0, i
            while j < n:
                t = _strip(lines[j])
                off = dm.end() if j == i else 0
                t = t[off:]
                for m in rx.finditer(t):
                    use(j, off + m.start(), off + m.end())
                depth += t.count("(") + t.count("[") - t.count(")") - t.count("]")
                if depth <= 0 and ";" in t:
                    break
                j += 1
            d = nd
            nd += 1
            occ.append([i, len(dm.group(1)), len(dm.group(1)) + len(var), d, True])
            defs[d] = (i, j)
            cur.clear()
            cur.add(d)
            if re.match(r"\s*do\s*\{", raw):
                stack.append(dict(kind="loop", pre={d}, ends=[]))
            i = j + 1
            continue
        if not (mclose and re.match(r"\s*\}\s*while\b", raw)):
            for m in rx.finditer(raw):
                use(i, m.start(), m.end())
        for g in re.finditer(r"\bgoto\s+(\w+)", raw):
            labels.setdefault(g.group(1), set()).update(cur)
        opens = raw.count("{") - (1 if mclose else 0)
        if opens > 0 and not iselse:
            kind = "loop" if re.match(r"\s*(?:do|while|for)\b", raw) else "if"
            for _ in range(opens):
                stack.append(dict(kind=kind, pre=set(cur), ends=[]))
        i += 1
    return occ, defs


def _deref(line, s, e):
    b, a = line[:s], line[e:]
    return bool(re.match(r"\s*(?:->|\[)", a) or re.search(r"(?<![\w)\]])\*\s*$", b) or re.search(r"\*\s*\(\s*[^()]*\*\s*\)\s*\(?\s*$", b))


def _arith_bad(line, s, e):
    return bool(BINOP.search(line[:s]) or AFTOP.match(line[e:]))


def _plus(line, s, e):
    return bool(re.match(r"\s*[-+]", line[e:]) or re.search(r"[+-]\s*$", line[:s]))


def split_web(lines, var, n, newty, want):
    """rename the web of var whose def statement covers line n (1-based) to a new local of type newty; want int or ptr"""
    drx = re.compile(r"^(\s+)(?:const )?[A-Za-z_]\w*(?: ?\*)*\s*" + re.escape(var) + r"\s*;")
    decl = None
    param = False
    ind = None
    for i in range(n - 1, -1, -1):
        m = drx.match(lines[i])
        if m:
            decl = i
            ind = m.group(1)
            break
        if re.match(r"[\w:~<>*& ]+\(.*\)\s*(?:const)?\s*\{?\s*$", lines[i]) and i < n - 1:
            # g6t1012: a parameter register m2c reused for a value of another type (arg0 as this and as a loop
            # counter): the reassigned web becomes a new local; the entry web (the argument) keeps the parameter
            if not re.search(r"[(,]\s*(?:const )?[A-Za-z_][\w:]*(?: ?\*)*\s*\b" + re.escape(var) + r"\s*[,)]", lines[i]):
                return None
            decl = i if lines[i].rstrip().endswith("{") else i + 1
            if decl != i and lines[decl].strip() != "{":
                return None
            param, ind = True, "    "
            break
    if decl is None:
        return None
    body = "\n".join(lines[decl + 1:])
    if re.search(r"M2C_FIELD\(\s*\(?&" + re.escape(var) + r"\b\)?\s*,[^,]*,\s*(?!0\s*\))", body) or \
            re.search(r"\(\s*&" + re.escape(var) + r"\s*\)\s*\[|&" + re.escape(var) + r"\s*[-+]\s*\w", body):
        return None     # g6t1012: a stack slot read past its own word through its address is part of a record
    r = analyse(lines, var, decl + 1)
    if not r:
        return None
    occ, defs, root = r
    hit = [root[d] for d, (a, b) in defs.items() if a <= n - 1 <= b]
    if not hit or len({o[3] for o in occ}) < 2:
        return None
    web = hit[0]
    if param and web == root.get(0):
        return None     # the argument's value reaches this web: it cannot be renamed away from the parameter
    mine = [o for o in occ if o[3] == web]
    for o in mine:
        if o[4]:
            continue
        l = lines[o[0]]
        if want == "int" and _deref(l, o[1], o[2]):
            return None
        if want == "ptr" and _arith_bad(l, o[1], o[2]):
            return None
    cast = False
    if want == "ptr" and not BYTE.match(newty) and any(_plus(lines[o[0]], o[1], o[2]) for o in mine if not o[4]):
        newty, cast = "u8 *", True
    nv = "%s_s%d" % (var, min(web, 999))
    if any(re.search(r"\b" + nv + r"\b", l) for l in lines):
        return None
    for o in sorted(mine, key=lambda o: (o[0], -o[1])):
        l = lines[o[0]]
        lines[o[0]] = l[:o[1]] + nv + l[o[2]:]
    if cast:        # pointer-to-pointer view of the assigned value (never an int<->pointer cast)
        for d, (a, b) in defs.items():
            if root[d] != web:
                continue
            cm = re.match(r"^(\s*(?:do\s*\{\s*)?\w+\s*=\s*)(.*?);(\s*)$", lines[a])
            if a == b and cm and not cm.group(2).startswith("(u8 *)"):
                lines[a] = cm.group(1) + "(u8 *)(" + cm.group(2) + ");" + cm.group(3)
    lines.insert(decl + 1, ind + (newty if newty.endswith("*") else newty + " ") + nv + ";")
    return "split513"


def split513(lines, n, msg):
    m = re.match(r'a value of type "([^"]+)" cannot be assigned to an entity of type "([^"]+)"$', msg)
    if not m:
        return None
    x, y = m.group(1), m.group(2)
    mm = re.search(r"(?<![\w.>\]])([A-Za-z_]\w*)\s*=(?!=)\s*(?=\S)", _strip(lines[n - 1]))
    if not mm:
        for k in range(n - 1, max(n - 8, 0), -1):
            mm = re.match(r"\s*(?:do\s*\{\s*)?([A-Za-z_]\w*)\s*=(?!=)", _strip(lines[k - 1]))
            if mm:
                n = k
                break
        else:
            return None
    var = mm.group(1)
    if y.endswith("*") and x in INT:
        return split_web(lines, var, n, INT[x], "int")
    if x.endswith("*") and PTR.match(x) and not x.startswith(("float", "double")) and y in INT:
        return split_web(lines, var, n, x, "ptr")
    return None


def split_text(text):
    """draftrules 'split': a byte-pointer local that is also assigned the result of an int-returning sub_ call: that call's
    web becomes its own int local (its uses are compared / passed on, never dereferenced; otherwise the web is left alone)."""
    lines = text.split("\n")
    for _ in range(6):
        hit = None
        for m in re.finditer(r"^\s+u8 \*(\w+);", "\n".join(lines), re.M):
            v = m.group(1)
            for i, l in enumerate(lines):
                if re.match(r"\s*(?:do\s*\{\s*)?" + re.escape(v) + r"\s*=\s*sub_\w+\(", l):
                    hit = (i + 1, v)
                    break
            if hit:
                break
        if not hit:
            break
        if not split_web(lines, hit[1], hit[0], "int", "int"):
            break
    return "\n".join(lines)
