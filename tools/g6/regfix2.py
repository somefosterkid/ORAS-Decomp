"""regfix2 (g6t189): body-level register-allocation levers for the REG diffcluster rows (callee-saved swaps).

armcc 4.1 probes (tools/g6/probe_specs/regswap*.py, IDIOMS.md g6t189): the callee-saved register a value gets
(r4 vs r5 ...) follows the order the compiler creates its variables, not the order the source uses them; three
plain-C++ edits change that order and flip a pair of callee-saved registers:
  pcopy.P   a local copy of parameter P at the top (T P_c = P;) read everywhere instead of P;
  rcopy.V   a copy of a local right after its only assignment (V_c = V;) read everywhere after it;
  cond.V    V = EXPR; if (V ...)  ->  if ((V = EXPR) ...)   (the assignment inside the condition);
  split.V   the reverse of cond.V.
Each is semantics-preserving; the judge keeps a variant only when it is closer to the game.
API:
  variants(text)      [(label, text)] of the //! functions (extern "C" heads; m2c drafts declare locals at the top)
  python3 -I tools/g6/regfix2.py --rescore [--jobs N] [--limit N] [--pairs] [WHERE...]
        the differ best drafts with a REG hunk in the diffcluster cache (cache/diffcluster/hunks.pkl): variants
        judged, better ones offered to bestof (origin regfix2); farm/regfix2.tsv, per-rule counts printed and in
        logs/timings.tsv. --pairs: a second round of the single edits on each first-round winner.
        --round2: the same on the drafts an earlier run improved (origin regfix2) only.
        --stack: instead the 'add sp, sp' REG rows (diffcluster 12/19), stkgrow variants by the game's frame gap.
        g6t287: WHERE may be @FILE (one WHERE per line); with WHEREs, --stack takes every listed differ draft and
        --every makes the REG run do the same (no diffcluster REG hunk needed). Orange (11-40 words) 12-16:
        --stack 506 rows/310 with variants/87 closer 169 words 120 s; --every on 1,806 copies/sched/stack/arith
        rows 7,096 variants/47 closer 156 words/0 matches 428 s (pcopy/rcopy do not reach the game's extra movs).
        --ihelp (g6t298): instead the inline-helper variants (ihelp: field reads through static inline getters /
        an identity pass of the base) on every listed differ draft (WHEREs required), origin ihelp, farm/ihelp.tsv.
        12-16 orange: copies rows 420 -> 299 drafts/971 variants/3 closer 14 w (80 s); game-has-more-mov rows 1,540
        -> 1,042/3,729/21 closer 55 w (170 s); 0 matches: getter boundaries rarely reproduce the game's movs.
        --ihelp=vc (g6t359, origin ihvc): Ghidra virtual calls through inline template wrappers per vtable offset
        (ihvc; bestof's guard expands them back, ihvc_expand). VFAR (>40 w) rows with virtual calls 12-16: 2,018 ->
        1,690 drafts/3,988 variants/376 closer (65-80 s); two rounds 373 rows kept, 809 words, 0 matches; the other
        differ rows 1,307 -> 1,075/2,023/38 closer 80 w (43 s); --every on the 406 winners 37 closer 174 w (45 s).
        variants() (quirk/beam/sweep) now also offers ihvc.all.
        --stack (g6t298, origin stkgrow, Ghidra 'T n [N];' arrays + types): orange 414 larger-frame rows -> 318
        drafts/522 variants/57 closer 151 w (124 s); rest of the tree 2,754 rows -> 2,088/4,891/759 closer 1,794 w
        (~10 min at load ~130); round 2 on winners 6 closer 8 w; stkgrow.argsp (sp+k out-param objects) 4 closer.
  python3 -I tools/g6/regfix2.py --land     # the regfix2 matches into src/<prog>/{autoport,m2c}/
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import pickle
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import regfix

G6 = Path(f"{_G6_ROOT}")
CALL = re.compile(r"\w\s*\(")
MAXV = 24       # variants per function


def body(text, sym):
    """(start, end) of the body (inside the braces) of the extern "C" definition of sym, or None"""
    h = regfix.head(text, sym)
    if not h:
        return None
    i = text.index("{", h[1])
    d = 0
    for j in range(i, len(text)):
        c = text[j]
        if c == "{":
            d += 1
        elif c == "}":
            d -= 1
            if d == 0:
                return i + 1, j
    return None


def ptype(p):
    """the type part of a parameter text ('s32 *arg0' -> 's32 *'), None for arrays / function pointers"""
    if "[" in p or "(" in p:
        return None
    n = regfix.pname(p)
    t = p[:len(p) - len(n)].rstrip() if p.endswith(n) else None
    if not t:
        return None
    return t if t.endswith("*") else t + " "


def fresh(text, base):
    n = base + "_c"
    k = 2
    while re.search(r"\b%s\b" % n, text):
        n = "%s_c%d" % (base, k)
        k += 1
    return n


def ren(s, old, new):
    return re.sub(r"\b%s\b" % re.escape(old), new, s)


def decls(b):
    """{name: (type, line start, line end)} of the top-of-body declarations 'T name;' / 'T *name;'"""
    out = {}
    for m in re.finditer(r"^([ \t]+)((?:const |unsigned |signed |struct )*\w+(?:\s*\*+\s*|\s+))(\w+);[ \t]*\n", b, re.M):
        t = m.group(2).strip()
        if t in ("return", "goto", "break", "continue", "else"):
            continue
        out[m.group(3)] = (t if t.endswith("*") else t + " ", m.start(), m.end(), m.group(1))
    return out


def edits(text, sym):
    """[(label, new text)] for the function sym"""
    h = regfix.head(text, sym)
    bb = body(text, sym)
    if not h or not bb:
        return []
    a, e = bb
    pre, post = text[:a], text[e:]
    params = [(regfix.pname(p), ptype(p)) for p in h[2]]
    return [(lab, pre + nb + post) for lab, nb in body_edits(text[a:e], params, text)][:MAXV]


def body_edits(b, params, scope=None, only=None):
    """[(label, new body)] of the levers on the body b (the text inside the braces); params [(name, type text
    ending in ' ' or '*')]; fresh names avoid scope (default b). only: a set of rule names (pcopy, rcopy, cond,
    split). permute.py (g6t198) runs these as cxxmut operators (m_pcopy ...) on its candidates."""
    scope = b if scope is None else scope
    want = lambda r: only is None or r in only     # noqa: E731
    m = re.match(r"[ \t]*\n", b)
    nl = m.end() if m else 0
    ind = re.match(r"[ \t]*", b[nl:]).group(0) or "    "
    out = []
    # pcopy: the parameters the body reads
    for n, t in params if want("pcopy") else ():
        if not n or not t or not re.search(r"\b%s\b" % n, b):
            continue
        c = fresh(scope, n)
        nb = b[:nl] + "%s%s%s = %s;\n" % (ind, t, c, n) + ren(b[nl:], n, c)
        out.append(("pcopy." + n, nb))
    ds = decls(b)
    for n, (t, ls, le, di) in ds.items():
        asg = list(re.finditer(r"(?<![\w.>])%s\s*=(?!=)[^;]*;" % re.escape(n), b))
        # rcopy: a local set once, by an expression with a call, read after
        if len(asg) == 1 and CALL.search(asg[0].group(0).split("=", 1)[1]):
            s = asg[0]
            rest = b[s.end():]
            if re.search(r"\b%s\b" % n, rest):
                c = fresh(scope, n)
                lind = re.search(r"([ \t]*)$", b[:s.start()]).group(1)
                nb = (b[:le] + "%s%s%s;\n" % (di, t, c) + b[le:s.end()] + "\n%s%s = %s;" % (lind, c, n)
                      + ren(rest, n, c))
                if want("rcopy"):
                    out.append(("rcopy." + n, nb))
        # cond: V = EXPR; if (V ...  ->  if ((V = EXPR) ...
        for s in asg:
            m2 = re.match(r"\s*if \((!?)%s\b" % re.escape(n), b[s.end():])
            if not m2:
                continue
            rhs = s.group(0).split("=", 1)[1].rstrip(";").strip()
            if rhs.count("(") != rhs.count(")"):
                continue
            neg = m2.group(1)
            q = s.end() + m2.end()
            nb = b[:s.start()] + "if (%s(%s = %s)" % (neg, n, rhs) + b[q:]
            if want("cond"):
                out.append(("cond." + n, nb))
            break
        # split: if ((V = EXPR) ...  ->  V = EXPR; if (V ...
        m3 = re.search(r"^([ \t]*)if \((!?)\(%s = " % re.escape(n), b, re.M)
        if m3:
            j = m3.end()
            d = 1
            while j < len(b) and d:
                d += {"(": 1, ")": -1}.get(b[j], 0)
                j += 1
            if d == 0:
                rhs = b[m3.end():j - 1]
                nb = (b[:m3.start()] + "%s%s = %s;\n%sif (%s%s" % (m3.group(1), n, rhs, m3.group(1), m3.group(2), n)
                      + b[j:])
                if want("split"):
                    out.append(("split." + n, nb))
    return out


SIZE = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "f32": 4, "s64": 8, "u64": 8, "f64": 8,
        "M2C_UNK": 4, "M2C_UNK8": 1, "M2C_UNK16": 2, "M2C_UNK32": 4, "M2C_UNK64": 8, "undefined1": 1,
        "undefined2": 2, "undefined4": 4, "undefined8": 8, "int": 4, "char": 1, "short": 2,
        "undefined": 1, "uint": 4, "ushort": 2, "byte": 1, "bool": 1, "float": 4, "double": 8, "long": 4,
        "ulong": 4, "longlong": 8, "ulonglong": 8, "uchar": 1, "sbyte": 1, "dword": 4, "word": 2}


def frame(code):
    """the sub sp, sp, #imm of the first 8 ARM words (0 when none)"""
    for i in range(0, min(len(code), 32), 4):
        w = int.from_bytes(code[i:i + 4], "little")
        if w & 0xFFFFF000 == 0xE24DD000:
            rot, imm = (w >> 8) & 15, w & 255
            return ((imm >> (2 * rot)) | (imm << (32 - 2 * rot))) & 0xFFFFFFFF if rot else imm
    return 0


def grow(text, sym, gap):
    """stkgrow (diffcluster ranks 12/19: the game's frame is larger): an address-taken local of the body made
    larger by the game-minus-ours frame gap (a scalar becomes an array read through [0]): the local the callee
    fills is a larger struct in the original, the draft only names the slots this function touches"""
    bb = body(text, sym)
    if not bb:
        return []
    a, e = bb
    return [(lab, text[:a] + nb + text[e:]) for lab, nb in grow_body(text[a:e], gap)]


def grow_body(b, gap):
    """g6t7610: only REAL sizes; a local made larger than the source uses is padding and is never offered to a search"""
    import localsize
    return [(lab, nb) for lab, nb in _grow_all(b, gap) if _honest_size(localsize, "{\n" + b, "{\n" + nb)]


def _honest_size(localsize, old, new):
    """no padded local (unless a game callee that gets it whole reaches its size) and no cut one"""
    return not localsize.shrunk(old, new) and all(localsize.reached(new, x[0]) + 3 >= x[3] for x in localsize.padded(old, new))


def _grow_all(b, gap):
    """[(label, new body)] of stkgrow on the body b (see grow)"""
    if gap <= 0 or gap % 4:
        return []
    out = []
    # g6t298: Ghidra's 'T name [N];' arrays (passed by name, no &: the drafts with no address-taken local) and
    # its scalar type names (uint, float, undefined ...) too
    for m in re.finditer(r"^([ \t]+)(\w+) (\w+) ?(?:\[(\d+|0x[0-9a-fA-F]+)\])?;[ \t]*\n", b, re.M):
        t, n, k = m.group(2), m.group(3), m.group(4)
        k = None if k is None else str(int(k, 0))
        if t not in SIZE or not re.search(r"&%s\b" % n, b) and k is None:
            continue
        if gap % SIZE[t]:
            continue
        add = gap // SIZE[t]
        if k is not None:
            nb = b[:m.start()] + "%s%s %s[%d];\n" % (m.group(1), t, n, int(k) + add) + b[m.end():]
        else:
            rest = re.sub(r"\b%s\b" % n, n + "[0]", b[m.end():])
            nb = b[:m.start()] + "%s%s %s[%d];\n" % (m.group(1), t, n, 1 + add) + rest
        out.append(("stkgrow." + n, nb))
        if len(out) >= 6:
            break
    return out


ACC_M2C = re.compile(r"M2C_FIELD\((\w+), ((?:const |unsigned |struct )*\w+(?: \*)*) \*, (0x[0-9A-Fa-f]+|\d+)\)")
ACC_CAST = re.compile(r"\*\(((?:const |unsigned |struct )*\w+(?: \*)*) \*\)\((\w+) \+ (0x[0-9A-Fa-f]+|\d+)\)")
ACC_ARROW = re.compile(r"(?<![\w.>])(\w+)->\w+(?!\s*\()")
WRITE = re.compile(r"\s*(?:(?:[-+*/%|&^]|<<|>>)?=(?!=)|\+\+|--|\[)")
IHMAX = 8       # inline-helper variants per function


def accessors(b, types):
    """[(start, end, kind, base, value type, offset text)] of the field READS of the body b whose base is a plain
    pointer variable of types (name -> type text): M2C_FIELD(X, T *, k), *(T *)(X + k) (getter-able) and X->f"""
    out = []
    for kind, rx in (("m2c", ACC_M2C), ("cast", ACC_CAST), ("arrow", ACC_ARROW)):
        for m in rx.finditer(b):
            if kind == "m2c":
                base, t, k = m.group(1), m.group(2), m.group(3)
            elif kind == "cast":
                t, base, k = m.group(1), m.group(2), m.group(3)
            else:
                base, t, k = m.group(1), None, None
            if base not in types or not types[base].rstrip().endswith("*") and kind == "arrow":
                continue
            pre = b[:m.start()].rstrip()
            if WRITE.match(b, m.end()) or pre.endswith(("++", "--")) or pre.endswith("&") and not pre.endswith("&&"):
                continue
            if any(a <= m.start() < e for a, e, *_ in out):
                continue
            out.append((m.start(), m.end(), kind, base, t, k))
    return sorted(out)


def ihelp(text, sym):
    """g6t298 inline-helper boundary (orange 'copies' rows: the game has more mov rX, rY): the field reads of the
    function go through static inline helpers, as the original read them through small inline getters (armcc's
    inliner gives each helper parameter its own variable: a register copy at the boundary). Variants:
      ihget.all / ihget.X   M2C_FIELD(X, T *, k) / *(T *)(X + k) reads -> T get(B p) { return ...; } calls
      ihid.X                every field read of X goes through an inline identity B pass(B p) { return p; }
    the helpers are defined just before the function (static inline: a member getter of the shared class header
    when the draft lands). [(label, new text)], at most IHMAX."""
    h = regfix.head(text, sym)
    bb = body(text, sym)
    if not h or not bb:
        return []
    a, e = bb
    b = text[a:e]
    types = {regfix.pname(p): ptype(p) for p in h[2]}
    types.update({n: v[0] for n, v in decls(b).items()})
    types = {n: t for n, t in types.items() if n and t and "[" not in t}
    acc = accessors(b, types)
    if not acc:
        return []
    hs = text.rfind("\n", 0, h[0]) + 1
    tag = re.sub(r"\W", "_", sym)[-16:]

    def build(sites, ident):
        helpers, names, nb, last = [], {}, [], 0
        for st, en, kind, base, t, k in sites:
            bt = types[base].rstrip()
            if ident:
                key = ("id", bt)
                if key not in names:
                    names[key] = fresh(text, "ihid_%s_%d" % (tag, len(names)))
                    helpers.append("static inline %s %s(%s p) { return p; }" % (bt, names[key], bt))
                frag = b[st:en]
                frag = frag.replace(base, "%s(%s)" % (names[key], base), 1) if kind != "cast" else \
                    re.sub(r"\(%s \+" % re.escape(base), "(%s(%s) +" % (names[key], base), frag, count=1)
            else:
                if kind == "arrow":
                    continue
                key = (kind, bt, t, k)
                if key not in names:
                    names[key] = fresh(text, "ihget_%s_%d" % (tag, len(names)))
                    acc_t = ("M2C_FIELD(p, %s *, %s)" % (t, k)) if kind == "m2c" else "*(%s *)(p + %s)" % (t, k)
                    helpers.append("static inline %s %s(%s p) { return %s; }" % (t, names[key], bt, acc_t))
                frag = "%s(%s)" % (names[key], base)
            nb.append(b[last:st] + frag)
            last = en
        if not helpers:
            return None
        nb.append(b[last:])
        return text[:hs] + "\n".join(helpers) + "\n" + text[hs:a] + "".join(nb) + text[e:]

    out = []
    get = [x for x in acc if x[2] != "arrow"]
    bases = sorted({x[3] for x in acc}, key=lambda n: -sum(x[3] == n for x in acc))
    if get:
        out.append(("ihget.all", build(get, False)))
    for n in bases:
        sub = [x for x in get if x[3] == n]
        if sub and len(sub) != len(get):
            out.append(("ihget." + n, build(sub, False)))
        out.append(("ihid." + n, build([x for x in acc if x[3] == n], True)))
    return [(lab, t) for lab, t in out if t][:IHMAX]


VC = re.compile(r"\(\*\*\(code \*\*\)(\(\*|\*)")
VCK = re.compile(r"(.+) \+ (0x[0-9A-Fa-f]+|\d+)$", re.S)


def close(b, i):
    """index of the ')' closing at depth 0 from b[i] on (None at ';' / newline / end); split points of top-level commas"""
    d, commas = 0, []
    for j in range(i, len(b)):
        c = b[j]
        if c in "([":
            d += 1
        elif c in ")]":
            if d == 0:
                return j, commas
            d -= 1
        elif c == "," and d == 0:
            commas.append(j)
        elif c in ";{}":
            return None, commas
    return None, commas


def vcalls(b):
    """g6t359 Ghidra virtual calls (**(code **)(*B + K))(B, args) / (**(code **)*B)(B, args) of a body:
    [(start, end, K, base text, [arg texts after B])], outermost only; B side-effect free (no call)."""
    out, last = [], -1
    for m in VC.finditer(b):
        if m.start() < last:
            continue
        i = m.end()
        if m.group(1) == "(*":
            j, _ = close(b, i)
            if j is None or not b.startswith("))(", j):
                continue
            mm = VCK.match(b[i:j])
            if not mm:
                continue
            base, k, a0 = mm.group(1), mm.group(2), j + 3
        else:
            mm = re.match(r"(\w+)\)\(", b[i:])
            if not mm:
                continue
            base, k, a0 = mm.group(1), "0", i + mm.end()
        if CALL.search(base) or "++" in base or "--" in base or "=" in base:
            continue
        e, commas = close(b, a0)
        if e is None:
            continue
        cuts = [a0 - 1] + commas + [e]
        args = [b[cuts[n] + 1:cuts[n + 1]].strip() for n in range(len(cuts) - 1)]
        if not args or args[0] != base.strip() or any(not x for x in args):
            continue
        out.append((m.start(), e + 1, k, base.strip(), args[1:]))
        last = e + 1
    return out


def ihvc(text, sym):
    """g6t359 inline virtual-call wrappers (VFAR rows, the 'extra copies' cause): the game's virtual calls often come
    through small inline member functions (a non-virtual wrapper or an accessor that calls a virtual), and armcc's
    inliner gives the wrapper's parameters their own variables (register copies at the boundary). Each Ghidra virtual
    call site goes through a template wrapper per vtable offset (types deduced, so no conversion: same semantics,
    64-bit clean; the object expression is evaluated once, as in a real virtual call). Variants:
      ihvc.all   every virtual call site;   ihvc.K   only the sites of vtable offset K (the 4 most used offsets).
    [(label, new text)]"""
    h = regfix.head(text, sym)
    bb = body(text, sym)
    if not h or not bb or "typedef" not in text or not re.search(r"\bcode\b", text[:h[0]]):
        return []
    a, e = bb
    b = text[a:e]
    sites = vcalls(b)
    if not sites:
        return []
    hs = text.rfind("\n", 0, h[0]) + 1

    def build(sel):
        names, ar, nb, last = {}, {}, [], 0
        for st, en, k, base, args in sel:
            if k not in names:
                n = "ihvc_%s" % k
                names[k] = fresh(text, n) if re.search(r"\b%s\b" % n, text) else n
            ar.setdefault(k, set()).add(len(args))
            nb.append(b[last:st] + "%s(%s)" % (names[k], ", ".join([base] + args)))
            last = en
        nb.append(b[last:])
        helpers = []
        for k in sorted(names, key=lambda x: int(x, 0)):
            for n in sorted(ar[k]):
                tp = ", ".join(["class P"] + ["class A%d" % i for i in range(n)])
                ps = ", ".join(["P p"] + ["A%d a%d" % (i, i) for i in range(n)])
                cs = ", ".join(["p"] + ["a%d" % i for i in range(n)])
                fn = "(*p + %s)" % k if k != "0" else "*p"
                helpers.append("template <%s> static inline int %s(%s) { return (**(code **)%s)(%s); }"
                               % (tp, names[k], ps, fn, cs))
        return text[:hs] + "\n".join(helpers) + "\n" + text[hs:a] + "".join(nb) + text[e:]

    out = [("ihvc.all", build(sites))]
    ks = sorted({s[2] for s in sites}, key=lambda x: -sum(s[2] == x for s in sites))
    if len(ks) > 1:
        for k in ks[:4]:
            out.append(("ihvc." + k, build([s for s in sites if s[2] == k])))
    return out


VCDEF = re.compile(r"^template <[^>\n]*> static inline int (\w+)\([^)\n]*\) \{ return \(\*\*\(code \*\*\)(?:\(\*p \+ (\w+)\)|\*p)\)\([^)\n]*\); \}\n", re.M)


def ihvc_expand(text):
    """the ihvc wrappers of TEXT put back as the plain virtual calls they inline (bestof's meaning guard compares
    that: the wrapper is not a new callee)."""
    names = {m.group(1): m.group(2) or "0" for m in VCDEF.finditer(text)}
    if not names:
        return text
    text = VCDEF.sub("", text)
    pat = re.compile(r"\b(%s)\(" % "|".join(map(re.escape, sorted(names, key=len, reverse=True))))
    while True:
        m = pat.search(text)
        if not m:
            return text
        e, commas = close(text, m.end())
        if e is None:
            return text
        cuts = [m.end() - 1] + commas + [e]
        args = [text[cuts[n] + 1:cuts[n + 1]].strip() for n in range(len(cuts) - 1)]
        k = names[m.group(1)]
        fn = "(*%s + %s)" % (args[0], k) if k != "0" else "*%s" % args[0]
        text = text[:m.start()] + "(**(code **)%s)(%s)" % (fn, ",".join(args)) + text[e + 1:]


def variants(text, gap=0):
    out, seen = [], {text}
    for where, sym in regfix.MARK.findall(text):
        ih = [v for v in ihelp(text, sym) if v[0] == "ihget.all"]     # g6t298: the one ihelp form that ever won
        ih += [v for v in ihvc(text, sym) if v[0] == "ihvc.all"]       # g6t359: 17% of VFAR virtual-call drafts closer
        for lab, t in edits(text, sym) + (grow(text, sym, gap) if gap else []) + ih:
            if t not in seen:
                seen.add(t)
                out.append((lab, t))
    return out


def reg_rows(only=None):
    """the differ best drafts with at least one REG hunk in the diffcluster cache (only: these WHEREs, whatever
    their current best draft is: the second round runs on the first round's winners)"""
    import bestof
    tab = bestof.table()
    if only and "--every" in sys.argv:      # g6t287: every listed differ draft (orange copies rows have no REG hunk)
        return [tab[w] for w in sorted(only) if w in tab and tab[w]["status"] == "differ"]
    cache = pickle.load(open(G6 / "cache" / "diffcluster" / "hunks.pkl", "rb"))
    out = []
    for (w, key, ver), (hs, tags, err) in cache.items():
        r = tab.get(w)
        if err or not r or r["status"] != "differ" or (r.get("key") or r["path"]) != key and not (only and w in only):
            continue
        if any(h[0] == "REG" for h in hs) and (not only or w in only):
            out.append(r)
    return list({r["where"]: r for r in out}.values())


def stack_rows(only=None):
    """[(bestof row, game frame - ours)]: the differ drafts with an 'add sp, sp' REG hunk (diffcluster 12/19...);
    g6t287: with only (WHERE list, e.g. vfartax --min 11 --max 40 orange rows) every differ draft of the list instead
    (the hunk cache holds a REG hunk only when the rest of the function aligns: most larger-frame drafts are not in it)"""
    import bestof
    import difftax
    import objcache
    tab = bestof.table()
    cache = {} if only else pickle.load(open(G6 / "cache" / "diffcluster" / "hunks.pkl", "rb"))
    rows = [tab[w] for w in sorted(only or ()) if w in tab and tab[w]["status"] == "differ"]
    for (w, key, ver), (hs, tags, err) in cache.items():
        r = tab.get(w)
        if err or not r or r["status"] != "differ" or (r.get("key") or r["path"]) != key:
            continue
        if any(h[0] == "REG" and h[1].startswith("add sp, sp") for h in hs):
            rows.append(r)
    objs = objcache.build([r["path"] for r in rows], log=False)
    out = []
    for r in rows:
        o = objs.get(r["path"])
        if not o or o[0] is None:
            continue
        try:
            image, addr, main, code, relocs, thumb, tcode, found = difftax.pair(r["where"], r["path"], str(o[0]))
        except (Exception, SystemExit):
            continue
        if thumb:
            continue
        g, m = frame(image.bytes(addr, 32)), frame(code)
        out.append((r, g - m))
    return list({r["where"]: (r, g) for r, g in out}.values())


def rule(lab):
    return lab.split(".")[0].split("+")[0]


def rescore(workers, limit=0, only=None, pairs=False, stack=False, ih=False):
    import match
    t0 = time.time()
    work = G6 / "cache" / "regfix2"
    work.mkdir(parents=True, exist_ok=True)
    gaps = {}
    if stack:
        sr = stack_rows(only)
        gaps = {r["where"]: g for r, g in sr}
        rows = [r for r, g in sr if g > 0]
        print("regfix2: %d stack rows, %d with a larger game frame, %d smaller, %d same" % (
            len(sr), len(rows), sum(g < 0 for r, g in sr), sum(g == 0 for r, g in sr)), flush=True)
    else:
        rows = reg_rows(only)
    if ih:
        import bestof
        tab = bestof.table()
        rows = [tab[w] for w in sorted(only or ()) if w in tab and tab[w]["status"] == "differ"]
    if only:
        rows = [r for r in rows if r["where"] in only]
    if limit:
        rows = rows[:limit]
    print("regfix2: %d REG rows (%.1f s)" % (len(rows), time.time() - t0), flush=True)
    jobs, meta, nfn = [], [], 0
    for r in rows:
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        m = match.row_marker(text, r["where"], regfix.MARK)
        if not m:
            continue
        if ih:
            vs = [v for _, sym in regfix.MARK.findall(text) for v in (ihvc if ih == "vc" else ihelp)(text, sym)]
        else:
            vs = [v for v in variants(text, gaps.get(r["where"], 0)) if not stack or v[0].startswith("stkgrow")]
            if stack:       # g6t298: the game's sp+k argument the draft's call lacks, as a new out-parameter object
                import argfill
                sp = argfill.fill(text, True, sp=True)
                if sp != text and sp != argfill.fill(text, True):
                    vs.append(("stkgrow.argsp", sp))
        if not vs:
            continue
        nfn += 1
        for lab, new in vs:
            p = work / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), re.sub(r"\W", "_", lab)))
            jobs.append((str(p), [(match.canon_where(m.group(1)), m.group(2))], new))
            meta.append((r, None, lab, new))
    print("regfix2: %d drafts with variants, %d variants (%.1f s)" % (nfn, len(jobs), time.time() - t0), flush=True)
    origin = "ihvc" if ih == "vc" else "ihelp" if ih else "stkgrow" if stack else "regfix2"   # g6t298: own origins (best_history by origin)
    bylab = regfix.judge(jobs, meta, workers, origin, origin, nfn, t0)
    byrule = {}
    for lab, v in bylab.items():
        x = byrule.setdefault(rule(lab), [0, 0, 0])
        for i in range(3):
            x[i] += v[i]
    tried = {}
    for r, _, lab, _ in meta:
        tried.setdefault(rule(lab), set()).add(r["where"])
    for k in sorted(tried):
        v = byrule.get(k, [0, 0, 0])
        print("regfix2 rule %-6s functions %5d  better %4d  matches %4d  closer %4d  words %5d"
              % (k, len(tried[k]), v[0] + v[1], v[0], v[1], v[2]), flush=True)
    if pairs:
        import bestof
        won = [w for w, r in bestof.table().items() if r["origin"] == "regfix2" and r["status"] == "differ"
               and (not only or w in only)]
        if won:
            print("regfix2: second round on %d winners" % len(won), flush=True)
            rescore(workers, 0, set(won), False)


def main():
    a = sys.argv[1:]
    opt = {x.split("=")[0]: (x.split("=", 1)[1] if "=" in x else "1") for x in a if x.startswith("--")}
    rest = [x for x in a if not x.startswith("--")]
    rest = [y for x in rest for y in (Path(x[1:]).read_text().split() if x.startswith("@") else [x])]   # g6t287: @FILE of WHEREs
    if "--land" in opt:
        return regfix.land("regfix2")
    if "--round2" in opt:       # only the drafts an earlier run improved (bestof origin regfix2, still differ)
        import bestof
        import poolsize
        rest = rest or [w for w, r in bestof.table().items() if r["origin"] == "regfix2" and r["status"] == "differ"]
        opt["--rescore"] = "1"
    if "--rescore" in opt:
        import poolsize
        rescore(int(opt.get("--jobs", 0)) or poolsize.workers(220, share=0.25), int(opt.get("--limit", 0)), set(rest) or None,
                "--pairs" in opt, "--stack" in opt, opt.get("--ihelp") == "vc" and "vc" or "--ihelp" in opt)
        return
    import bestof
    for w in rest:
        text = Path(bestof.get(w)["path"]).read_text(encoding="utf-8")
        for lab, new in variants(text):
            print(w, lab)


if __name__ == "__main__":
    main()
