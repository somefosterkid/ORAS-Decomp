"""protoretype.py (g6t261): protofix --retype SYM IDX TYPE. Parameter IDX (0-based) of every one-line declaration of
SYM (the shared header and local prototypes alike) becomes TYPE; every source that calls SYM is compiled and each armcc
#167 at an argument IDX of SYM is fixed at the call site: an integer cast in front of the argument is dropped,
M2C_FIELD(x, T *, off) reads the field as TYPE, anything else gets a (TYPE) cast (listed, so a person can look).
Rounds until the callers compile; then every matched row (both games) of a touched source or one that reaches a touched
header is rejudged, and the whole retype is put back when any row is lost."""
import re, subprocess, time, os, sys
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path[:0] = [HERE, os.path.join(HERE, "..")]
import hdrfresh  # noqa: E402
ROOT = os.path.abspath(os.path.join(HERE, "..", ".."))
E167 = re.compile(r'^"([^"]+)", line (\d+): (?:Error|Warning):\s+#167(?:-D)?: argument of type "([^"]*)" is incompatible with parameter of type "([^"]*)"\n(.*)\n(\s*)\^', re.M)
EANY = re.compile(r'^"([^"]+)", line (\d+): Error:.*$', re.M)
PRIM = {"void", "u8", "s8", "u16", "s16", "u32", "s32", "u64", "s64", "f32", "f64", "int", "char", "bool", "float", "double"}
INTC = r"(?:unsigned\s+int|signed\s+int|u32|s32|int|uint|undefined4|u16|s16|u8|s8|uintptr_t|intptr_t)"


def decl_re(sym):
    return re.compile(r'^(?P<pre>[ \t]*(?:extern\s+"C"\s+)?(?!return\b|else\b|case\b)[\w:<>]+[\w:\s*&<>]*?[\s*&]\b%s\s*\()(?P<ps>[^;{}()]*)(?P<post>\)\s*;)' % re.escape(sym), re.M)


def retype_decls(text, sym, idx, ty):
    """text with param idx of every one-line declaration of sym typed ty; count changed"""
    n = [0]

    def sub(m):
        ps = [p.strip() for p in m.group("ps").split(",")]
        if idx >= len(ps) or ps[idx] in ("", "void", "..."):
            return m.group(0)
        p = ps[idx]
        if not re.match(r"^(?:const\s+)?%s\b(?!\s*[*&])" % INTC, p):    # only integer parameters are retyped
            return m.group(0)
        nm = re.match(r"^.*?(\w+)$", p)
        name = nm.group(1) if nm and re.search(r"[\s*&]\w+$", p) else ""
        if name in ("int", "void", "char", "u32", "s32", "short", "long"):
            name = ""
        new = (ty + ("" if ty.endswith("*") else " ") + name).rstrip() if name else ty
        if re.sub(r"\s", "", new) == re.sub(r"\s", "", p):
            return m.group(0)
        ps[idx] = new
        n[0] += 1
        return m.group("pre") + ", ".join(ps) + m.group("post")
    out = decl_re(sym).sub(sub, text)
    cls = re.match(r"^(?:const\s+)?([A-Za-z_]\w*)\s*\*", ty)
    if n[0] and cls and cls.group(1) not in PRIM and not re.search(r"\b(?:struct|class|typedef)\s+[^;]*\b%s\b" % cls.group(1), text):
        m = decl_re(sym).search(out)     # g6t261: a class pointer needs a forward declaration (struct, as protofix)
        at = m.start() + len(m.group(0)) - len(m.group(0).lstrip())
        at = out.rfind("\n", 0, at) + 1
        out = out[:at] + "struct %s;\n" % cls.group(1) + out[at:]
    return out, n[0]


def which_call(line, col):
    """(callee name, argument index, start column of the argument) of the innermost call open at col"""
    st = []
    for i, ch in enumerate(line[:col]):
        if ch == "(":
            m = re.search(r"(\w+)\s*$", line[:i])
            st.append([m.group(1) if m else None, 0, i + 1])
        elif ch == ")":
            if st:
                st.pop()
        elif ch == "," and st:
            st[-1][1] += 1
            st[-1][2] = i + 1
    for s in reversed(st):
        if s[0]:
            return s
    return None


def arg_span(line, start):
    """[a, b) of the argument that starts at start: up to the top-level , or )"""
    d, i = 0, start
    while i < len(line):
        c = line[i]
        if c in "([{":
            d += 1
        elif c in ")]}":
            if d == 0:
                break
            d -= 1
        elif c == "," and d == 0:
            break
        i += 1
    a = start
    while a < i and line[a] == " ":
        a += 1
    return a, i


def _isptr(t):
    return "*" in t or "[" in t


def fix_arg(arg, ty, at=None):
    """the argument rewritten for a TYPE parameter, and the kind of fix. g6t353 (REVIEW_1216 B1): a cast between an
    integer and a pointer (AT, the argument type armcc reports, vs TYPE) is kind "intptr": never landed, the retype
    is put back (the pointer lives in an integer somewhere in the caller: type that first)."""
    m = re.match(r"^\(\s*%s\s*\)\s*(.+)$" % INTC, arg, re.S)
    if m:
        return m.group(1), "uncast"
    m = re.match(r"^M2C_FIELD\((.*),\s*[^,]+\*\s*,\s*([^,]+)\)$", arg, re.S)
    if m and "*" in ty:
        return "M2C_FIELD(%s, %s*, %s)" % (m.group(1), ty if ty.endswith("*") else ty + " ", m.group(2)), "field"
    simple = re.match(r"^[\w.\->\[\]]+$", arg) is not None
    kind = "intptr" if at is not None and _isptr(at) != _isptr(ty) else "cast"
    return "(%s)%s" % (ty, arg if simple else "(" + arg + ")"), kind


def member_fix(lines, ln, arg, ty):
    """g6t261: arg is VAR->m_X / VAR.m_X with VAR a pointer/object of a class whose one header declares m_X as an
    integer: (header path, new header text) that types the member ty, else None"""
    m = re.match(r"^(\w+)\s*(?:->|\.)\s*(m_\w+)$", arg.strip())
    if not m:
        return None
    var, mem = m.groups()
    cls = None
    for L in reversed(lines[:ln]):
        d = re.search(r"\b([A-Za-z_]\w*)\s*[*&]?\s*\b%s\b\s*[,)=;]" % var, L)
        if d and d.group(1) not in ("return", "const", "struct", "class"):
            cls = d.group(1)
            break
    if not cls:
        return None
    hs = subprocess.run(["git", "grep", "-lE", r"^(struct|class) %s\b[^;]*$" % cls, "--", "include"], cwd=ROOT,
                        capture_output=True, text=True).stdout.split()
    if len(hs) != 1:
        return None
    t = open(os.path.join(ROOT, hs[0])).read()
    rx = re.compile(r"^(\s*)%s(\s+)%s\s*;" % (INTC, mem), re.M)
    if len(rx.findall(t)) != 1:
        return None
    return hs[0], rx.sub(lambda q: "%s%s%s;" % (q.group(1), ty + ("" if ty.endswith("*") else " "), mem), t)


def run(sym, idx, ty, judge, dry=False, rounds=4, members=True, nocast=False):
    import objcache, match, protofix as pf, protocheck as pc
    t0 = time.time()
    hits = subprocess.run(["git", "grep", "-lw", sym, "--", "src", "include"], cwd=ROOT, capture_output=True, text=True).stdout.split()
    saved = {f: open(os.path.join(ROOT, f)).read() for f in hits}
    texts, ndecl = {}, 0
    for f in hits:
        t, n = retype_decls(saved[f], sym, idx, ty)
        if n:
            texts[f] = t
            ndecl += n
    if not ndecl:
        return "no declaration of %s with a parameter %d" % (sym, idx), {}
    for f, t in texts.items():
        open(os.path.join(ROOT, f), "w").write(t)
    pc.scan(pc.ROOT)
    incs = dict(pc.scan.incs)
    srcs = pf.reach({f for f in texts if f.startswith("include/")}, incs) | {f for f in hits if f.startswith("src/")}
    callers = sorted(f for f in srcs if re.search(r"\b%s\s*\(" % re.escape(sym), open(os.path.join(ROOT, f)).read()))
    fixes, errs = [], []
    for rnd in range(rounds):
        hdrfresh.forget()      # g6t309: header hashes are kept per process; this run rewrites headers
        hdrfresh.forget()
        res = objcache.build([os.path.join(ROOT, f) for f in callers], log=False, batch=1)    # g6t309: a batched log has no source echo for E167
        bad, nfix = [], 0
        for s, (o, lg) in res.items():
            rel = os.path.relpath(s, ROOT)
            path = os.path.join(ROOT, rel)
            lines = open(path).read().split("\n")
            todo = []
            for m in E167.finditer(lg):
                ln, at, pt, echo, car = int(m.group(2)), m.group(3), m.group(4), m.group(5), m.group(6)
                src = lines[ln - 1]
                if echo.endswith(src):
                    c = which_call(src, len(car) - (len(echo) - len(src)))
                    if c and c[0] == sym and c[1] == idx:
                        todo.append((ln, c[2], at))
                    continue
                # armcc shortens the echo of a long line: every call of sym on it whose argument is not TYPE yet
                for cm in re.finditer(r"\b%s\s*\(" % re.escape(sym), src):
                    a, k = cm.end(), 0
                    while k < idx:
                        a, b = arg_span(src, a)
                        if b >= len(src) or src[b] != ",":
                            break
                        a, k = b + 1, k + 1
                    if k == idx and not src[a:].lstrip().startswith("(%s)" % ty):
                        todo.append((ln, a, at))
            for ln, st, at in sorted(set(todo), reverse=True):
                L = lines[ln - 1]
                a, b = arg_span(L, st)
                new, kind = fix_arg(L[a:b], ty, at)
                mf = member_fix(lines, ln, L[a:b], ty) if members and kind in ("cast", "intptr") else None
                if mf:
                    h, ht = mf
                    if h not in saved:
                        saved[h] = open(os.path.join(ROOT, h)).read()
                    open(os.path.join(ROOT, h), "w").write(ht)
                    texts[h] = ht
                    fixes.append((h, 0, "member", L[a:b].strip()[:60], ty))
                    nfix += 1
                    more = sorted(pf.reach({h}, incs) - set(callers))
                    callers += more
                    srcs |= set(more)
                    continue
                lines[ln - 1] = L[:a] + new + L[b:]
                fixes.append((rel, ln, kind, L[a:b].strip()[:60], new.strip()[:60]))
                nfix += 1
            if todo:
                open(path, "w").write("\n".join(lines))
                texts[rel] = "\n".join(lines)
                saved.setdefault(rel, None)
            elif o is None:
                bad.append((rel, [x.group(0) for x in EANY.finditer(lg)][:2]))
        print("protofix --retype %s: round %d, %d callers, %d fixed, %d failing (%.1f s)" % (sym, rnd, len(callers), nfix, len(bad), time.time() - t0), flush=True)
        if not nfix:
            errs = bad
            break
    def put_back():
        for f in texts:
            if saved.get(f) is not None:
                open(os.path.join(ROOT, f), "w").write(saved[f])
    if errs:
        put_back()
        if members and any(f[2] == "member" for f in fixes):
            print("protofix --retype %s: member retype broke %s; again with casts" % (sym, errs[0][0]), flush=True)
            return run(sym, idx, ty, judge, dry, rounds, members=False, nocast=nocast)
        return "REVERTED: %d callers do not compile (%s: %s)" % (len(errs), errs[0][0], errs[0][1][:1]), fixes
    intptr = [f for f in fixes if f[2] == "intptr"]
    if intptr:      # g6t353: (TYPE)int / (int)ptr at a call is not port-ready: refuse the whole retype
        put_back()
        return "REVERTED: %d callers need an integer<->pointer cast (%s: %s)" % (len(intptr), intptr[0][0], intptr[0][3]), fixes
    casts = [f for f in fixes if f[2] == "cast"]
    if nocast and casts:     # g6t309: a caller would need (TYPE)int: its pointer lives in an integer (not port-ready)
        put_back()
        return "REVERTED: %d callers need an integer cast (%s: %s)" % (len(casts), casts[0][0], casts[0][3]), fixes
    rows = pf.rows_of(srcs | {f for f in texts if f.startswith("src/")})
    t = time.time()
    hdrfresh.forget()
    got = judge(rows) if rows else {}
    lost = [r for r in rows if any(got[r["where"]][i] != "match" for i, v in enumerate(("as-rev2", "or-rev2")) if v in r["v"])]
    print("protofix --retype %s: %d rows judged, %d lost (%.1f s)" % (sym, len(rows), len(lost), time.time() - t), flush=True)
    if lost or dry:
        put_back()
        if lost:
            return "REVERTED: %d of %d rows lost (%s %s)" % (len(lost), len(rows), lost[0]["where"], lost[0]["path"]), fixes
    kinds = {}
    for f in fixes:
        kinds[f[2]] = kinds.get(f[2], 0) + 1
    return "%s %s: %d decls, %d callers, %d call fixes %s, %d rows judged, 0 lost (%.1f s)" % (
        "dry" if dry else "ok", sym, ndecl, len(callers), len(fixes), kinds, len(rows), time.time() - t0), fixes


def find(top=30):
    """g6t261: (sym, idx) whose shared header declares an integer parameter that the code passes pointers to.
    Evidence: another declaration of sym with a pointer there, and call sites whose argument is an integer cast of
    &x / this / a pointer-named value. Sorted by evidence."""
    import protocheck as pc, collections
    decls, _, _ = pc.scan(pc.ROOT)
    cand = {}
    for sym, ds in decls.items():
        hd = [d for d in ds if d[0].startswith("include/") and d[3] and d[2] not in ("...", "void")]
        if len(hd) != 1:
            continue
        ps = [p.strip() for p in hd[0][2].split(",")]
        for i, p in enumerate(ps):
            if re.match(r"^%s$" % INTC, p) and p not in ("u8", "s8", "u16", "s16"):
                ev = sum(1 for d in ds if d is not hd[0] and d[3] and d[2] not in ("...",)
                         and len(d[2].split(",")) > i and "*" in d[2].split(",")[i])
                cand[(sym, i)] = [ev, 0, hd[0][0]]
    if not cand:
        return []
    syms = sorted({s for s, _ in cand})
    callre = re.compile(r"\b(%s)\s*\(" % "|".join(map(re.escape, syms)))
    files = subprocess.run(["git", "grep", "-lE", r"\bsub_|\bf_", "--", "src"], cwd=ROOT, capture_output=True, text=True).stdout.split()
    for f in files:
        for L in open(os.path.join(ROOT, f), errors="replace").read().split("\n"):
            for m in callre.finditer(L):
                st, a, k = m.end(), m.end(), 0
                while True:
                    a0, b = arg_span(L, a)
                    if (m.group(1), k) in cand and re.match(r"^\(\s*%s\s*\)\s*(?:&|this\b|\(\s*[\w:]+\s*\*\s*\))" % INTC, L[a0:b]):
                        cand[(m.group(1), k)][1] += 1
                    if b >= len(L) or L[b] != ",":
                        break
                    a, k = b + 1, k + 1
    out = sorted(((v[0] * 3 + v[1], s, i, v[0], v[1], v[2]) for (s, i), v in cand.items() if v[0] or v[1]), reverse=True)
    return out[:top]


E167D = re.compile(r'line (\d+): Error:\s+#167: argument of type "(\w+) \*" is incompatible with parameter of type "(%s)"' % INTC)


def find_drafts(tsvs):
    """g6t283: (sym, idx, 'T *') from typed drafts that fail with #167 (autoport/m2c_draft --all-out TSVs: where name
    status diffs size why src): a call passes a value whose draft type is class T (a parameter or local declared T *,
    or a (T *) cast) where the callee's one shared header declares an integer. [(votes, sym, idx, type, header)],
    most votes first; a (sym, idx) seen with two classes is left out (base/derived or a wrong link)."""
    import protocheck as pc, collections
    decls, _, _ = pc.scan(pc.ROOT)
    votes, seen = collections.defaultdict(collections.Counter), set()
    for t in tsvs:
        for row in open(t, encoding="utf-8", errors="replace").read().split("\n")[1:]:
            f = row.split("\t")
            m = E167D.search(f[5]) if len(f) > 6 else None
            if not m or not os.path.exists(f[6]) or (f[0], m.group(1)) in seen:
                continue
            seen.add((f[0], m.group(1)))
            src = open(f[6], encoding="utf-8", errors="replace").read()
            ty = m.group(2)
            names = set(re.findall(r"\b%s\s*\*\s*(\w+)\s*[;,)]" % re.escape(ty), src))
            line = src.split("\n")[int(m.group(1)) - 1]
            for c in re.finditer(r"\b((?:sub|f)_\w+)\s*\(", line):
                hd = [d for d in decls.get(c.group(1), ()) if d[0].startswith("include/") and d[3]]
                if len(hd) != 1:
                    continue
                ps = [x.strip() for x in hd[0][2].split(",")]
                a, k = c.end(), 0
                while True:
                    a0, b = arg_span(line, a)
                    arg = line[a0:b].strip()
                    if k < len(ps) and re.match(r"^%s$" % INTC, ps[k]) and (arg in names or re.match(r"^\(\s*%s\s*\*\s*\)" % re.escape(ty), arg)):
                        votes[(c.group(1), k, hd[0][0])][ty + " *"] += 1
                    if b >= len(line) or line[b] != ",":
                        break
                    a, k = b + 1, k + 1
    out = [(sum(v.values()), s, i, next(iter(v)), h) for (s, i, h), v in votes.items() if len(v) == 1]
    return sorted(out, key=lambda x: (-x[0], x[1], x[2]))
