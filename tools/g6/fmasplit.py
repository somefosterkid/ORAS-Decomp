"""fmasplit (g6t295): float multiply-add fusion levers, a quirkfix variant source.

armcc 4.1 (--fpmode=fast, -O3) fuses a multiply into vmla/vmls/vnmls only inside ONE expression:
    o = a - b * s;                      -> vmls  (also through an inline helper: a - mulf(b, s))
    f32 t = b * s; o = a - t;           -> vmul + vsub  (a product kept in a named local is never fused,
                                           even when the local is used once; dot: x*x + y*y -> vmul, vmla)
(probe: tools/g6/probe_specs/vmla.py; inlined Vec3 operator* / operator- returning a temporary behave like the local).
The game's "vmul x3; vsub x3" next to our "vmls x3" is a scale-then-subtract written with temporaries (an inlined Vec3
helper); the reverse (game vmla, ours vmul + vadd) is a draft local the game folded into the expression.
  split   every float product that is a +/- term of a larger sum hoisted into a local before its statement
          ({ f32 fmaN = P; STMT; } so an unbraced if body / goto stays valid)
  group   split, a run of adjacent statements with all its locals first ({ f32 fma0 = ..; f32 fma1 = ..; S0; S1; })
  merge   a local written from a product and read once in a +/- context within the next 3 plain local
          assignments folded back into that read (every other occurrence of it a pure write)
  sN      split at the Nth site only (when a draft has 2..12 sites; farfix's combine joins the better ones)
  uN      the Nth earlier split folded back (a draft split before, the game keeping some fused ops)
  first/last  the first / last (sites - game's fused ops) sites split
The game's vmul / fused counts (game_ops, cached per function) gate them: no vmul in the game, no split variant.
  python3 -I tools/g6/fmasplit.py count
  python3 -I tools/g6/fmasplit.py probe WHERE...
  python3 -I tools/g6/fmasplit.py --rescore [--jobs=N] [WHERE...]
  python3 -I tools/g6/fmasplit.py --land
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ORIGIN = "fmasplit"
LABEL = "fma"

CTRL = re.compile(r"^\s*(?:if|else|while|for|do|switch|case|default|goto|break|continue|typedef|extern|static|"
                  r"struct|class|union|enum|template|using|namespace|#)\b")
LABELLINE = re.compile(r"^\s*\w+\s*:(?!:)")
DECL = re.compile(r"^\s*(?:const\s+)?(?:unsigned\s+|signed\s+)?[A-Za-z_]\w*(?:\s*\*)*\s+\**\s*\w+\s*(?:\[[^\]]*\])?\s*=")
FLOATDECL = re.compile(r"\b(?:float|f32)\s+(\w+)\s*(?=[;=,)\[])")
FLIT = re.compile(r"(?<![\w.])(?:\d+\.\d*(?:e[+-]?\d+)?f?|\d+e[+-]?\d+f?|\d+f)\b|\bf32\b|\bfloat\b|\btemp_f\d+|\bfVar\d+")
DBL = re.compile(r"\bdouble\b|\bf64\b|\bdVar\d+|\btemp_d\d+")
CALL = re.compile(r"\b(?!M2C_FIELD\b|sizeof\b)([A-Za-z_]\w*)\s*\(")
OPEN, CLOSE = "([{", ")]}"


def _operand_end(s, i):
    """the char before position i (spaces skipped) ends an operand (so an operator at i is binary)."""
    j = i - 1
    while j >= 0 and s[j] in " \t":
        j -= 1
    return j >= 0 and (s[j].isalnum() or s[j] in "_)]." or s[j] in "'\"")


def _top(s, chars):
    """positions of the binary operators in chars at paren depth 0 of s (no ++/--/->/*=/+=, no unary)."""
    out, d, q = [], 0, None
    for i, c in enumerate(s):
        if q:
            if c == q and s[i - 1] != "\\":
                q = None
            continue
        if c in "'\"":
            q = c
        elif c in OPEN:
            d += 1
        elif c in CLOSE:
            d -= 1
        elif d == 0 and c in chars:
            nx = s[i + 1:i + 2]
            pv = s[i - 1:i] if i else ""
            if nx in ("=", c) or pv == c or (c == "-" and nx == ">") or (c == "*" and nx == "/") or pv == "/":
                continue
            if _operand_end(s, i):
                out.append(i)
    return out


def _groups(s):
    """(start, end) of the depth-1 paren groups of s, contents only."""
    out, d, st, q = [], 0, 0, None
    for i, c in enumerate(s):
        if q:
            if c == q and s[i - 1] != "\\":
                q = None
            continue
        if c in "'\"":
            q = c
        elif c == "(":
            d += 1
            if d == 1:
                st = i + 1
        elif c == ")":
            d -= 1
            if d == 0:
                out.append((st, i))
    return out


def _wrapped(t):
    """t is one paren group: (....)"""
    if not (t.startswith("(") and t.endswith(")")):
        return False
    g = _groups(t)
    return len(g) == 1 and g[0] == (1, len(t) - 1)


def _core(t):
    """(offset, end) of t without spaces, a leading unary minus and wrapping parentheses."""
    a, b = 0, len(t)
    while True:
        while a < b and t[a] in " \t":
            a += 1
        while b > a and t[b - 1] in " \t":
            b -= 1
        if t[a:a + 1] == "-" and t[a + 1:a + 2] not in "-=":
            a += 1
            continue
        if _wrapped(t[a:b]):
            a, b = a + 1, b - 1
            continue
        return a, b


def _is_product(t, fnames):
    a, b = _core(t)
    t = t[a:b]
    ops = _top(t, "*/%")
    if not ops or t[ops[-1]] != "*":
        return False
    if DBL.search(t) or "?" in t or "++" in t or "--" in t or "=" in t.replace("==", ""):
        return False
    if any(m.group(1) not in ("float", "f32", "int", "s32", "u32") for m in CALL.finditer(t)):
        return False
    return bool(FLIT.search(t) or any(re.search(r"\b%s\b" % re.escape(n), t) for n in fnames))


def _sites(expr, base, fnames, out):
    """(start, end) spans (in the statement) of float products that are a term of a +/- sum, recursing into
    parentheses (call arguments split at commas)."""
    for a, b in _split(expr, ","):
        part = expr[a:b]
        pl = _top(part, "+-")
        if pl:
            cuts = [0] + [p + 1 for p in pl] + [len(part)]
            for k in range(len(cuts) - 1):
                t0, t1 = cuts[k], cuts[k + 1] - (1 if k + 1 < len(cuts) - 1 else 0)
                term = part[t0:t1]
                if _is_product(term, fnames):
                    c0, c1 = _core(term)
                    out.append((base + a + t0 + c0, base + a + t0 + c1))
                    continue
                for g0, g1 in _groups(term):
                    _sites(term[g0:g1], base + a + t0 + g0, fnames, out)
        else:
            for g0, g1 in _groups(part):
                _sites(part[g0:g1], base + a + g0, fnames, out)


def _split(s, ch):
    out, st = [], 0
    d, q = 0, None
    for i, c in enumerate(s):
        if q:
            if c == q and s[i - 1] != "\\":
                q = None
            continue
        if c in "'\"":
            q = c
        elif c in OPEN:
            d += 1
        elif c in CLOSE:
            d -= 1
        elif d == 0 and c == ch:
            out.append((st, i))
            st = i + 1
    out.append((st, len(s)))
    return out


STMT = re.compile(r"^(?P<i>[ \t]*)(?P<s>[^\n;{}]*;)[ \t]*(?://[^\n]*)?$", re.M)


def _body_start(text):
    m = re.search(r"//! ", text)
    return m.start() if m else 0


def _stmt_sites(text, fnames):
    """[(line match, [(a, b)])] of statements with float product terms in a sum (positions in the statement)."""
    out = []
    for m in STMT.finditer(text, _body_start(text)):
        s = m.group("s")
        if CTRL.match(s) or LABELLINE.match(s) or "(" not in s and "=" not in s and not s.startswith("return"):
            continue
        if s.count('"'):
            continue
        rhs0 = 0
        if s.startswith("return"):
            rhs0 = 6
        else:
            eq = [i for i in range(len(s)) if s[i] == "=" and s[i + 1:i + 2] != "=" and s[i - 1:i] not in "=!<>"]
            if eq:
                rhs0 = eq[0] + 1
        sites = []
        _sites(s[rhs0:-1], rhs0, fnames, sites)
        if s[rhs0 - 2:rhs0] in ("+=", "-=") and not sites and _is_product(s[rhs0:-1], fnames):
            t = s[rhs0:-1]
            lead = len(t) - len(t.lstrip())
            sites = [(rhs0 + lead, rhs0 + len(t.rstrip()))]
        if sites:
            out.append((m, sites))
    return out


def _fnames(text):
    return set(FLOATDECL.findall(text[_body_start(text):]))


def _apply_split(text, which=None, group=False):
    """hoist the float product sites (all, or the which-th) into f32 locals before their statement; group: a run of
    adjacent statements gets all its locals first (scale a whole Vec3, then add: vmul x3, vadd x3)."""
    fn = _fnames(text)
    found = _stmt_sites(text, fn)
    if not found:
        return text
    used = set(re.findall(r"\bfma(\d+)\b", text))
    n, k = 0, 0
    items = []
    for m, sites in found:
        s = m.group("s")
        keep = []
        for a, b in sites:
            n += 1
            if which is None or n == which or (isinstance(which, (set, frozenset)) and n in which):
                keep.append((a, b))
        if not keep:
            continue
        decls, new = [], s
        for a, b in sorted(keep, reverse=True):
            while str(k) in used:
                k += 1
            name = "fma%d" % k
            used.add(str(k))
            decls.insert(0, "f32 %s = %s;" % (name, s[a:b]))
            new = new[:a] + name + new[b:]
        isdecl = bool(DECL.match(new)) and not new.lstrip().startswith("return")
        items.append([m, decls, new, isdecl])
    runs = [[it] for it in items]
    if group:
        runs = []
        for it in items:
            prev = runs[-1][-1] if runs else None
            if (prev and not prev[3] and not it[3] and not text[prev[0].end():it[0].start()].strip()
                    and not prev[2].lstrip().startswith("return")
                    and not _writes_read(prev[2], " ".join(it[1]))
                    and all(not _writes_read(p[2], " ".join(it[1])) for p in runs[-1])):
                runs[-1].append(it)
            else:
                runs.append([it])
    pieces, last = [], 0
    for run in runs:
        if len(run) == 1:
            m, decls, new, isdecl = run[0]
            rep = [" ".join(decls) + " " + new if isdecl else "{ " + " ".join(decls) + " " + new + " }"]
        else:
            rep = [x[2] for x in run]
            rep[0] = "{ " + " ".join(d for x in run for d in x[1]) + " " + rep[0]
            rep[-1] += " }"
        for it, r in zip(run, rep):
            pieces.append(text[last:it[0].start("s")])
            pieces.append(r)
            last = it[0].end("s")
    pieces.append(text[last:])
    return "".join(pieces)


def _writes_read(stmt, later):
    """the statement's assigned names (left of its =) appear in the later products."""
    eq = [i for i in range(len(stmt)) if stmt[i] == "=" and stmt[i + 1:i + 2] != "=" and stmt[i - 1:i] not in "=!<>"]
    lhs = stmt[:eq[0]] if eq else stmt
    names = set(re.findall(r"[A-Za-z_]\w*", lhs))
    return any(re.search(r"\b%s\b" % re.escape(x), later) for x in names)


def split(text):
    return _apply_split(text)


def group(text):
    return _apply_split(text, group=True)


def nsites(text):
    return sum(len(s) for _, s in _stmt_sites(text, _fnames(text)))


DEF = re.compile(r"^(?P<i>[ \t]*)(?:(?:float|f32)\s+)?(?P<v>\w+)\s*=\s*(?P<e>[^;\n]+);[ \t]*$", re.M)
PLAIN = re.compile(r"^[ \t]*(?:(?:float|f32|s32|u32|int)\s+)?(\w+)\s*=\s*([^;\n]+);[ \t]*$")


def merge(text):
    fn = _fnames(text)
    lines = text.split("\n")
    b0 = text[:_body_start(text)].count("\n")
    done = set()
    for i in range(b0, len(lines)):
        m = DEF.match(lines[i])
        if not m or m.group("v") not in fn or m.group("v") in done:
            continue
        v, e = m.group("v"), m.group("e").strip()
        if not _is_product(e, fn) or _top(e, "+-") or re.search(r"\b%s\b" % v, e):
            continue
        # the read: within the next 3 lines, earlier lines plain local assignments not touching e's names
        names = set(re.findall(r"[A-Za-z_]\w*", e))
        use = None
        for j in range(i + 1, min(i + 4, len(lines))):
            if re.search(r"\b%s\b" % v, lines[j]):
                use = j
                break
            p = PLAIN.match(lines[j])
            if not p or p.group(1) in names or p.group(1) in (v,) or "*" in lines[j].split("=")[0] \
                    or CALL.search(p.group(2)) or "->" in p.group(1):
                break
        if use is None:
            continue
        ul = lines[use]
        if len(re.findall(r"\b%s\b" % v, ul)) != 1 or not re.search(r"(?<![+-])[+-]\s*%s\b|\b%s\s*[+-](?![+-=])" % (v, v), ul):
            continue
        if CTRL.match(ul) and not ul.lstrip().startswith("return"):
            continue
        um = re.match(r"^\s*(\w+)\s*=", ul)
        if um and um.group(1) == v:
            continue
        # every other occurrence a declaration or a pure write
        ok = True
        for k2 in range(b0, len(lines)):
            if k2 in (i, use) or not re.search(r"\b%s\b" % v, lines[k2]):
                continue
            L = lines[k2]
            if re.match(r"^\s*(?:float|f32)\s+%s\s*;\s*$" % v, L):
                continue
            w = re.match(r"^\s*(?:(?:float|f32)\s+)?%s\s*=\s*([^;]+);\s*$" % v, L)
            if w and not re.search(r"\b%s\b" % v, w.group(1)):
                continue
            ok = False
            break
        if not ok:
            continue
        lines[use] = re.sub(r"\b%s\b" % v, lambda _: "(%s)" % e, ul, count=1)
        decl_init = re.match(r"^\s*(?:float|f32)\s+", lines[i])
        lines[i] = (m.group("i") + "f32 %s;" % v) if decl_init else None
        done.add(v)
    return "\n".join(x for x in lines if x is not None)


EDITS = [("split", split), ("group", group), ("merge", merge)]


UNS = re.compile(r"\{ ((?:f32 (fma\d+) = [^;\n]+; )+)([^\n{}]*?) \}")
UDECL = re.compile(r"f32 (fma\d+) = ([^;\n]+); ")


def unsplit(text, which):
    """an earlier split site (a one-line { f32 fmaN = P; STMT }) folded back: the which-th (1-based)."""
    ms = list(UNS.finditer(text))
    if not 1 <= which <= len(ms):
        return text
    m = ms[which - 1]
    st = m.group(3)
    for name, e in UDECL.findall(m.group(1)):
        st = re.sub(r"\b%s\b" % name, lambda _: e, st, count=1)
    return text[:m.start()] + st + text[m.end():]


_GAME = {}
FUSED = ("vmla.f32", "vmls.f32", "vnmla.f32", "vnmls.f32")


def game_ops(where):
    """{'mul': vmul.f32 count, 'fused': vmla/vmls/vnmla/vnmls count} of the game function (cached), None unknown."""
    if where in _GAME:
        return _GAME[where]
    out = None
    try:
        import match
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if ent is not None and ent[2] == "arm" and 0 < ent[1] < 1 << 16:
            out = {"mul": 0, "fused": 0}
            for t in match.disasm(image.bytes(addr, ent[1]), addr).values():
                mn = re.sub(r"(?:eq|ne|cs|cc|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|lo|hs)(?=\.f32)", "", str(t).split(" ", 1)[0])
                out["mul"] += mn == "vmul.f32"
                out["fused"] += mn in FUSED
    except (Exception, SystemExit):       # noqa: BLE001 - an unlocatable where: no game filter
        out = None
    _GAME[where] = out
    return out


SINGLES = 12


def variants(text):
    """split / group / merge; with the game's counts known: nothing when the game has no vmul (a split cannot help),
    merge only when the game fuses, per-site singles (2..12 sites) and the first / last n - fused sites split when
    the game keeps some fused ops (farfix's combine joins better singles)."""
    m = re.search(r"^//! (\S+)", text, re.M)
    g = game_ops(m.group(1)) if m else None
    if g is not None and g["mul"] == 0 and g["fused"] == 0:
        return []
    out, seen = [], {text}
    for lab, ed in EDITS:
        if g is not None and lab == "merge" and not g["fused"]:
            continue
        if g is not None and lab != "merge" and not g["mul"]:
            continue
        try:
            new = ed(text)
        except (RecursionError, ValueError, re.error, IndexError, KeyError):
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
    if g is not None and not g["mul"]:
        return out
    try:
        n = nsites(text)
    except (RecursionError, ValueError, IndexError):
        n = 0
    if 2 <= n <= SINGLES:
        for w in range(1, n + 1):
            new = _apply_split(text, w)
            if new not in seen:
                seen.add(new)
                out.append((LABEL + "s%d" % w, new))
    nu = len(UNS.findall(text))
    if g is not None and g["fused"] and 1 <= nu <= SINGLES:     # an earlier split that went too far
        for w in range(1, nu + 1):
            new = unsplit(text, w)
            if new not in seen:
                seen.add(new)
                out.append((LABEL + "u%d" % w, new))
    if g is not None and g["fused"] and n - g["fused"] >= 2:
        k = n - g["fused"]
        for lab, which in (("first", set(range(1, k + 1))), ("last", set(range(n - k + 1, n + 1)))):
            new = _apply_split(text, which)
            if new not in seen:
                seen.add(new)
                out.append((LABEL + lab, new))
    return out


def main():
    a = sys.argv[1:]
    if a and a[0] == "count":
        import bestof
        import collections
        c, st = collections.Counter(), collections.Counter()
        for w, r in bestof.table().items():
            try:
                t = Path(r["path"]).read_text(errors="replace")
            except OSError:
                continue
            for lab, ed in EDITS:
                if ed(t) != t:
                    c[lab] += 1
                    st[(lab, r["status"])] += 1
        print(dict(c)); print(dict(st))
    elif a and a[0] == "probe":
        import bestof
        import difflib
        for w in a[1:]:
            t = Path(bestof.get(w)["path"]).read_text(errors="replace")
            for lab, new in variants(t):
                print("#####", w, lab)
                print("".join(difflib.unified_diff(t.splitlines(1), new.splitlines(1), n=0)))
    elif "--land" in a:
        import loopfix
        loopfix.land(ORIGIN)
    elif "--rescore" in a:
        import farfix
        import poolsize
        wk = [int(x[7:]) for x in a if x.startswith("--jobs=")]
        only = {x for x in a if not x.startswith("--")}
        farfix.rescore(wk[0] if wk else poolsize.workers(150, share=0.25), 0, only or None, why="*",
                       src=sys.modules[__name__])


if __name__ == "__main__":
    main()
