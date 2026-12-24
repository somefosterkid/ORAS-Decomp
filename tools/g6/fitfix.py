"""fitfix (g6t171): the HGSS/D-P fitter family (hk/hz rounds 3-5: constfit, datafit, framefit, structcopy, shapefix,
bytefix) ported to armcc/ARM11 C++ as one evidence-driven sweep stage. Each fitter reads the aligned game/ours code of
a best draft (difftax.pair: the draft object from the shared object cache, the game's bytes, difflib alignment with
pool words taken out) and proposes source rewrites only where the asm names the cause; the judge keeps closer ones.

  const     IMM / OFFSET / pool-word pairs (game g, ours o): a literal o of the function as g (dec, hex, negative)
  byte      a byte offset C scaled again (ours o = g * s, s = 2/4/8): '+ g', '- g', '[g]' as g / s (typed, no casts)
  shape     (off since g6t180: raw casts have no declared type) WIDTH pairs (ldrh vs ldr, ldrsb vs ldrb, strh vs str ...) at offset K: the cast / M2C_FIELD type of the
            accesses at K as the game's width and sign (u8 s8 u16 s16 s32)
  frame     STACK pairs (sub sp, #G vs #O): a local array the draft indexes grown/shrunk by (G - O) / elem; sp-offset pairs: the local
            declarations reversed, or one moved to the end of the declarations
  data      pool words in another order / relocated pool words differing: the file-scope extern data declarations
            reversed and the static data definitions reversed (statics and pool entries follow declaration order)
variants are judged per fitter alone and all together; better drafts are offered to bestof as origin 'fit'.

  python3 -I tools/g6/fitfix.py --rescore [--jobs=N] [--limit=N] [--tiers=near,close,far] [WHERE...]
  python3 -I tools/g6/fitfix.py --land          # the fit matches into src/ (paths for record.py)
  python3 -I tools/g6/fitfix.py WHERE...        # print the evidence and the variants of WHERE's best draft
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import difflib
import os
import pickle
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
# g6t180 kill switch (rev_g6t171): while this file exists fitfix neither rescores nor lands, and autoport.commit
# refuses drafts whose bestof origin is fit. Read on every run, so a running sweep loop picks it up with no restart.
FIT_OFF = G6 / "cache" / "sweep" / "fit.off"


def fit_off():
    return FIT_OFF.exists()
NUMRX = re.compile(r"#(-?(?:0x[0-9a-fA-F]+|\d+))")
LOADT = {"ldrb": "u8", "ldrsb": "s8", "ldrh": "u16", "ldrsh": "s16", "ldr": "s32",
         "strb": "u8", "strh": "u16", "str": "s32"}
WIDTH = {}
for _n in "u8 s8 undefined1 undefined byte char sbyte bool M2C_UNK8".split():
    WIDTH[_n] = 1
for _n in "u16 s16 undefined2 ushort short M2C_UNK16".split():
    WIDTH[_n] = 2
for _n in "u32 s32 int uint undefined4 M2C_UNK32 M2C_UNK ulong long".split():
    WIDTH[_n] = 4
NARROW = {"u8", "s8", "u16", "s16", "char", "byte", "ushort", "short", "sbyte", "undefined1", "undefined2"}


# ---- evidence ----

def evidence_codes(tcode, mcode, tdis, mdis, thumb):
    """{'pairs': [(game, ours)] equal-length replaced instructions, 'missing', 'extra', 'pool': [(g, o)] pool words
    (ours 0 = a relocation), 'pool_order'}"""
    import difftax
    tp, mp = difftax.pool_offsets(tcode, tdis, thumb), difftax.pool_offsets(mcode, mdis, thumb)
    tl = [t for o, t in sorted(tdis.items()) if o not in tp]
    ml = [t for o, t in sorted(mdis.items()) if o not in mp]

    def word(code, o):
        return int.from_bytes(code[o:o + 4], "little") if o + 4 <= len(code) else -1
    tv = [word(tcode, o) for o in sorted(tp)]
    mv = [word(mcode, o) for o in sorted(mp)]
    ev = {"pairs": [], "missing": [], "extra": [], "pool": list(zip(tv, mv)) if len(tv) == len(mv) else [],
          "pool_order": False}
    tv2, mv2 = [x for x, y in zip(tv, mv) if y != 0], [y for y in mv if y != 0]
    if len(tv) == len(mv) and sorted(tv2) == sorted(mv2) and tv2 != mv2:
        ev["pool_order"] = True
    sm = difflib.SequenceMatcher(None, [difftax.norm(t) for t in tl], [difftax.norm(t) for t in ml], autojunk=False)
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag == "equal":
            continue
        A, B = tl[i1:i2], ml[j1:j2]
        if tag == "replace" and len(A) == len(B):
            ev["pairs"] += list(zip(A, B))
        else:
            ev["missing"] += A
            ev["extra"] += B
    return ev


def evidence_job(job):
    where, source, objpath = job
    import difftax
    import match
    try:
        image, addr, main, code, relocs, thumb, tcode, found = difftax.pair(where, source, objpath)
        tdis, mdis = match.disasm(tcode, addr, thumb), match.disasm(code, addr, thumb)
        return where, evidence_codes(tcode, code, tdis, mdis, thumb)
    except BaseException as e:      # noqa
        return where, {"error": f"{type(e).__name__}: {e}"[:120]}


# ---- source helpers ----

def body_span(text):
    """(start, end) of the function definitions: from the line before the first line '{' to the end."""
    m = re.search(r"\n\{\s*\n", text)
    if not m:
        return len(text), len(text)
    return text.rfind("\n", 0, m.start()) + 1, len(text)


def lit_rx(v):
    """a regex for the integer literal v (decimal, hex, unsigned/long suffixes) as a whole token."""
    forms = {str(v), "0x%x" % v} if v >= 0 else {str(v)}
    alt = "|".join(re.escape(f) for f in sorted(forms, key=len, reverse=True))
    return re.compile(r"(?<![\w.])(" + alt + r")(?:[uU]?[lL]{0,2})(?![\w.])", re.I)


def fmt_like(old, v):
    if v < 0:
        return str(v)
    return ("0x%X" % v if v > 9 else str(v)) if old.lower().startswith("0x") else str(v)


def sub_body(text, rx, repl, only=None):
    """rx.sub(repl) in the function bodies; only = the index of the single occurrence to change."""
    s, e = body_span(text)
    k = [0]

    def one(m):
        i = k[0]
        k[0] += 1
        return repl(m) if only is None or i == only else m.group(0)
    new = rx.sub(one, text[s:e])
    return text[:s] + new + text[e:], k[0]


def nums(ins):
    return [int(x, 0) for x in NUMRX.findall(ins)]


def u32s(v):
    return v - (1 << 32) if v >= 1 << 31 else v


# ---- fitters: each (text, ev) -> [(label, new text)] ----

LIT = re.compile(r"(?<![\w.])(-?(?:0x[0-9a-fA-F]+|\d+))[uUlL]*(?![\w.])")
NAMED = re.compile(r"^\s*#\s*define\s+([A-Za-z_]\w*)\s+\(?\s*(-?(?:0x[0-9a-fA-F]+|\d+))[uUlL]*\s*\)?\s*(?://.*)?$"
                   r"|^\s*([A-Za-z_]\w*)\s*=\s*(-?(?:0x[0-9a-fA-F]+|\d+))[uUlL]*\s*,?\s*(?://.*)?$", re.M)
NEIGHBOUR = 0x400       # a landed function this close (same module) using the value justifies it ...
NEIGHBOUR_MIN = 0x20    # ... when the value is not one every function has (0..0x1F: a name is needed)
_JT = {}


def _just_tables():
    """g6t180 (rev_g6t171): what can justify a new constant. names {value: {name}} from include/ (#define, enumerators
    of unscoped enums); lits {module: [(start, {values})]} from the landed src bodies. Parsed once per process."""
    if _JT:
        return _JT
    root = HERE.parents[1]
    names = collections.defaultdict(set)
    for h in (root / "include").rglob("*.h"):
        t = h.read_text(encoding="utf-8", errors="replace")
        if "enum class" in t:
            t = re.sub(r"enum\s+class[^{]*\{.*?\}", "", t, flags=re.S)
        for m in NAMED.finditer(t):
            nm, v = (m.group(1), m.group(2)) if m.group(1) else (m.group(3), m.group(4))
            names[int(v, 0)].add(nm)
    lits = collections.defaultdict(list)
    for f in (root / "src").rglob("*.cpp"):
        t = f.read_text(encoding="utf-8", errors="replace")
        body = re.sub(r"//[^\n]*|/\*.*?\*/", "", t, flags=re.S)
        vals = {int(x, 0) for x in LIT.findall(body)}
        for m in re.finditer(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+)", t, re.M):
            lits[m.group(1) or "code.bin"].append((int(m.group(2), 16), vals))
    _JT.update(names=names, lits=lits)
    return _JT


def justified(text, g):
    """why the constant g is right for the draft text, or None: a landed neighbour (same module, within NEIGHBOUR bytes)
    uses g, or one named constant (#define / enumerator, unique, |g| >= 0x100) has the value g."""
    jt = _just_tables()
    forms = {g, g & 0xFFFFFFFF, u32s(g & 0xFFFFFFFF)}
    m = re.search(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+)", text, re.M)
    if m:
        mod, at = m.group(1) or "code.bin", int(m.group(2), 16)
        for st, vals in jt["lits"].get(mod, ()):
            if st != at and abs(st - at) <= NEIGHBOUR and forms & vals and abs(u32s(g & 0xFFFFFFFF)) >= NEIGHBOUR_MIN:
                return "neighbour 0x%X" % st
    nm = set().union(*(jt["names"].get(v, set()) for v in forms))
    if len(nm) == 1 and abs(u32s(g & 0xFFFFFFFF)) >= 0x100:
        return "named " + next(iter(nm))
    return None


FLOATY = re.compile(r"\b(?:float|double|f32|f64)\b")


def fit_const(text, ev):
    import difftax
    subs = []
    for a, b in ev.get("pairs", []):
        if difftax.classify_pair(a, b, False) in ("IMM", "OFFSET"):
            for g, o in zip(nums(a), nums(b)):
                if g != o:
                    subs.append((o, g))
    for g, o in ev.get("pool", []):
        if 0x100000 <= g < 0x1000000 and not 0x100000 <= o < 0x1000000:
            continue                    # the game's word is an address (a symbol), ours a constant: no literal fix
        if o not in (0, -1) and g != o and g != -1:
            subs.append((o, g))
            if o >= 1 << 31 or g >= 1 << 31:
                subs.append((u32s(o), u32s(g)))
    out, seen, allt = [], set(), text
    for o, g in subs:
        if (o, g) in seen or (abs(o) < 2 and abs(g) < 2):
            continue
        seen.add((o, g))
        if not justified(text, g):
            continue                    # g6t180: a new constant needs a reason, not just the asm's byte
        rx = lit_rx(o)
        new, n = sub_body(text, rx, lambda m, g=g: fmt_like(m.group(1), g))
        if n == 0:
            continue
        out.append(("const:%s>%s" % (o, g), new))
        if 1 < n <= 4:
            for i in range(n):
                out.append(("const:%s>%s@%d" % (o, g, i), sub_body(text, rx, lambda m, g=g: fmt_like(m.group(1), g), i)[0]))
        allt = sub_body(allt, rx, lambda m, g=g: fmt_like(m.group(1), g))[0]
    if len(seen) > 1 and allt != text:
        out.append(("const:all", allt))
    lo, hi = body_span(text)
    if FLOATY.search(text[lo:hi]):
        return out                      # g6t180: '< o' == '<= o - 1' only for integer operands
    for o, g in sorted(seen):           # the same test with the bound one off: '< o' as '<= o - 1' (armcc keeps it)
        if abs(g - o) != 1:
            continue
        ops = (("<", "<="), (">=", ">")) if g == o - 1 else (("<=", "<"), (">", ">="))
        for a, b in ops:
            rx = re.compile(r"(?<![<>=!])" + re.escape(a) + r"(?![<>=])(\s*)" + lit_rx(o).pattern[len("(?<![\\w.])"):], re.I)
            new, n = sub_body(text, rx, lambda m, b=b, g=g: b + m.group(1) + fmt_like(m.group(2), g))
            if n:
                out.append(("const:%s%s>%s%s" % (a, o, b, g), new))
    return out


def fit_byte(text, ev):
    import difftax
    out, seen = [], set()
    for a, b in ev.get("pairs", []):
        if difftax.classify_pair(a, b, False) not in ("IMM", "OFFSET"):
            continue
        for g, o in zip(nums(a), nums(b)):
            for s in (2, 4, 8, 12, 16, 20, 24, 32):
                if g > 0 and o == g * s and g % s == 0 and (g, s) not in seen:
                    seen.add((g, s))
                    alt = "|".join(re.escape(f) for f in {str(g), "0x%x" % g})
                    rx = re.compile(r"([+-]\s*|\[\s*|[+-]=\s*)(" + alt + r")(?![\w.])", re.I)
                    new, n = sub_body(text, rx, lambda m, g=g, s=s: m.group(1) + str(g // s))
                    if n and new != text:
                        out.append(("byte:%d/%d" % (g, s), new))
    scaled = any(not re.search(r"lsl #", a) and re.search(r", lsl #[1-4]\]?$", b) and
                 re.sub(r", lsl #\d+", "", b) == a for a, b in ev.get("pairs", []))
    if scaled:                          # ours scales an index the game adds as bytes: the base as a byte pointer
        s, e = body_span(text)
        sites = []
        for m in CAST.finditer(text, s, e):
            j = m.end()
            mm = re.match(r"\(\s*([A-Za-z_]\w*)\s*\+\s*(?=[A-Za-z_(*])", text[j:])
            if mm:
                sites.append((j + mm.start(1), j + mm.end(1), mm.group(1)))
        for a0, a1, name in sites[:4]:
            out.append(("byte:u8:%s" % name, text[:a0] + "(u8 *)" + name + text[a1:]))
        if len(sites) > 1:
            new = text
            for a0, a1, name in reversed(sites):
                new = new[:a0] + "(u8 *)" + name + new[a1:]
            out.append(("byte:u8:all", new))
    return out


def _paren_end(s, i):
    d = 0
    for j in range(i, len(s)):
        if s[j] == "(":
            d += 1
        elif s[j] == ")":
            d -= 1
            if d == 0:
                return j
    return -1


CAST = re.compile(r"\*\s*\(\s*((?:unsigned |signed )?[A-Za-z_]\w*)\s*\*\s*\)\s*")
FIELD = re.compile(r"M2C_FIELD\(")


def width_sites(text, k):
    """[(start, end, type)] in the body: casts '*(T *)(E + k)' / '*(T *)E' (k 0) and M2C_FIELD(E, T *, k)."""
    s, e = body_span(text)
    out = []
    for m in CAST.finditer(text, s, e):
        t = m.group(1)
        if t not in WIDTH:
            continue
        j = m.end()
        if j < len(text) and text[j] == "(":
            q = _paren_end(text, j)
            inner = text[j + 1:q] if q > 0 else ""
            mm = re.search(r"[+]\s*(0x[0-9a-fA-F]+|\d+)\s*$", inner)
            off = int(mm.group(1), 0) if mm else (0 if "+" not in inner and "-" not in inner else None)
        else:
            off = 0
        if off == k:
            out.append((m.start(1), m.end(1), t))
    for m in FIELD.finditer(text, s, e):
        q = _paren_end(text, m.end() - 1)
        args = text[m.end():q]
        mm = re.search(r",\s*((?:unsigned |signed )?[A-Za-z_]\w*)\s*\*\s*,\s*(0x[0-9a-fA-F]+|\d+)\s*$", args)
        if mm and int(mm.group(2), 0) == k and mm.group(1) in WIDTH:
            st = m.end() + mm.start(1)
            out.append((st, st + len(mm.group(1)), mm.group(1)))
    return out


CONDRX = re.compile(r"(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)$")


SHAPE_RAW_OK = False     # g6t180 (rev_g6t171): every width_sites site is a raw-offset cast or M2C_FIELD, which has no
                        # declared field type to agree with; the honest width fix is the class header's field type
                        # (typetrial.py / landlint), so the raw-cast retype is off.


def fit_shape(text, ev):
    if not SHAPE_RAW_OK:
        return []
    import difftax
    out, want = [], {}
    for a, b in ev.get("pairs", []):
        if not difftax.classify_pair(a, b, False).startswith("WIDTH:"):
            continue
        ga = a.split(" ")[0]
        if ga not in LOADT:
            ga = CONDRX.sub("", ga)
        if ga not in LOADT or "[sp" in a or "[pc" in a:
            continue
        m = re.search(r"\[\w+(?:, #(-?(?:0x[0-9a-f]+|\d+)))?\]", a)
        if m:
            want[int(m.group(1), 0) if m.group(1) else 0] = LOADT[ga]
    edits = []
    for k, t in sorted(want.items()):
        sites = [x for x in width_sites(text, k) if x[2] != t and (WIDTH[x[2]] != WIDTH[t] or x[2] in NARROW)]
        for a0, a1, old in sites[:4]:
            out.append(("shape:%d:%s>%s" % (k, old, t), text[:a0] + t + text[a1:]))
        if len(sites) > 1:
            new = text
            for a0, a1, old in reversed(sites):
                new = new[:a0] + t + new[a1:]
            out.append(("shape:%d:all>%s" % (k, t), new))
        edits += [(a0, a1, t) for a0, a1, _ in sites]
    if len(want) > 1 and edits:
        allt = text
        for a0, a1, t in sorted(set(edits), reverse=True):
            allt = allt[:a0] + t + allt[a1:]
        out.append(("shape:all", allt))
    return out


DECL = re.compile(r"^([ \t]+)((?:const |unsigned |signed )*[A-Za-z_]\w*(?:\s*\*+)?)\s+(\**[A-Za-z_]\w*)"
                  r"(\s*\[\s*(0x[0-9a-fA-F]+|\d+)\s*\])?\s*;[ \t]*$", re.M)
STMT_KW = {"return", "goto", "if", "while", "for", "do", "switch", "case", "break", "else", "continue"}


def local_decls(text):
    """the declaration lines at the top of the first function body: [(start, end, type, name, arraylen or None)]"""
    s, _ = body_span(text)
    m = re.search(r"\n\{\s*\n", text[s:])
    if not m:
        return []
    i, out = s + m.end(), []
    while True:
        d = DECL.match(text, i)
        if not d or d.group(2).split()[0] in STMT_KW:
            break
        out.append((d.start(), d.end(), d.group(2).strip(), d.group(3), int(d.group(5), 0) if d.group(5) else None))
        i = d.end() + 1
    return out


def indexed(text, name, after):
    """the local array name is used as a buffer: subscripted (name[i]) somewhere after its declaration."""
    return re.search(r"(?<![\w.>])" + re.escape(name) + r"\s*\[", text[after:]) is not None


def fit_frame(text, ev):
    out, stack, sporder = [], [], False
    for a, b in ev.get("pairs", []):
        if re.match(r"(sub|add) sp, sp, #", a) and re.match(r"(sub|add) sp, sp, #", b):
            g, o = nums(a)[-1], nums(b)[-1]
            if g != o:
                stack.append((g - o) if a.startswith("sub") else (o - g))
        elif "[sp" in a and "[sp" in b and a != b:
            sporder = True
    ds = local_decls(text)
    if not ds:
        return out
    for delta in sorted(set(stack))[:2]:
        for (a0, a1, t, name, n) in ds:
            w = WIDTH.get(t, 4 if t.endswith("*") else 0)
            if n is None or not w or delta % w:
                continue
            if not indexed(text, name.lstrip("*"), a1):
                continue                # g6t180: only a real buffer the draft indexes, never a padding array
            nn = n + delta // w
            if nn > 0:
                line = re.sub(r"\[\s*(0x[0-9a-fA-F]+|\d+)\s*\]", "[%d]" % nn, text[a0:a1], count=1)
                out.append(("frame:%s[%d]" % (name.lstrip("*"), nn), text[:a0] + line + text[a1:]))
    if (sporder or stack) and 1 < len(ds) <= 12:
        lines = [text[a0:a1] for a0, a1, *_ in ds]
        a0, a1 = ds[0][0], ds[-1][1]
        out.append(("frame:reverse", text[:a0] + "\n".join(reversed(lines)) + text[a1:]))
        for i in range(min(len(ds) - 1, 6)):
            ls = lines[:i] + lines[i + 1:] + [lines[i]]
            out.append(("frame:last:%s" % ds[i][3].lstrip("*"), text[:a0] + "\n".join(ls) + text[a1:]))
    return out


TOPDATA = re.compile(r"^(?:extern |static )(?!\"C\")[^;\n(]*;[ \t]*$", re.M)


def fit_data(text, ev):
    if not ev.get("pool_order") and not any(g != o and o == 0 for g, o in ev.get("pool", [])):
        return []
    s, _ = body_span(text)
    out = []
    ds = list(TOPDATA.finditer(text, 0, s))
    for kind in ("extern ", "static "):
        group = [m for m in ds if m.group(0).startswith(kind)]
        if len(group) < 2:
            continue
        res, last = [], 0
        for m, line in zip(group, reversed([m.group(0) for m in group])):
            res += [text[last:m.start()], line]
            last = m.end()
        res.append(text[last:])
        out.append(("data:%sreverse" % kind.strip(), "".join(res)))
    return out


EDITS = [("const", fit_const), ("byte", fit_byte), ("shape", fit_shape), ("frame", fit_frame), ("data", fit_data)]
# g6t180: fit_sibling (FitWordsN block copies through (u8 *)p + off) removed: a fake anonymous struct over raw offsets
# is not port-ready (rev_g6t171); an ldm/stm miss wants the real class's struct member copied.


def variants(text, ev, cap=24):
    """[(label, new text)]: each fitter's variants (at most cap per fitter), then every fitter's first variant together."""
    out, seen, firsts = [], {text}, []
    for name, fn in EDITS:
        try:
            vs = fn(text, ev)
        except Exception:       # noqa  a rewrite that trips on an odd draft is no variant
            vs = []
        k = 0
        for lab, new in vs:
            if new not in seen and k < cap:
                seen.add(new)
                out.append((lab, new))
                k += 1
        if vs:
            firsts.append(name)
    if len(firsts) > 1:
        cur = text
        for name, fn in EDITS:
            if name in firsts:
                try:
                    vs = fn(cur, ev)
                except Exception:       # noqa
                    vs = []
                if vs:
                    cur = vs[0][1]
        if cur not in seen:
            out.append(("+".join(firsts), cur))
    return out


# ---- the stage ----

def _cpu():
    import resource
    a, b = resource.getrusage(resource.RUSAGE_SELF), resource.getrusage(resource.RUSAGE_CHILDREN)
    return a.ru_utime + a.ru_stime + b.ru_utime + b.ru_stime


def pool_size(rss_mb, cap=None):
    """workers = min(nproc, half of MemAvailable / (per-worker RSS x 1.5)) (project rule)."""
    avail = 0
    for line in open("/proc/meminfo"):
        if line.startswith("MemAvailable:"):
            avail = int(line.split()[1]) // 1024
    n = max(1, min(cap or len(os.sched_getaffinity(0)), int(avail / 2 / (rss_mb * 1.5))))
    return n


def _rss_job(_):
    import resource
    return resource.getrusage(resource.RUSAGE_SELF).ru_maxrss // 1024


def tier(r):
    d = int(r["diffs"] or 0)
    return "near" if d <= 2 else "close" if d <= 10 else "far"


def collect(rows, workers):
    """evidence per row, cached by the draft's key in cache/fitfix/evidence.pkl; returns ({where: ev}, rss MB)."""
    import objcache
    cp = G6 / "cache" / "fitfix" / "evidence.pkl"
    cp.parent.mkdir(parents=True, exist_ok=True)
    try:
        cache = pickle.loads(cp.read_bytes())
    except (OSError, EOFError, pickle.UnpicklingError):
        cache = {}
    todo = [r for r in rows if (r["where"], r["key"]) not in cache]
    rss = 0
    if todo:
        res = objcache.build([r["path"] for r in todo], log=False)
        jobs = [(r["where"], r["path"], str(res[r["path"]][0])) for r in todo
                if res.get(r["path"]) and res[r["path"]][0] is not None]
        keys = {r["where"]: r["key"] for r in todo}
        from multiprocessing import Pool
        with Pool(workers, maxtasksperchild=400) as pool:
            for w, ev in pool.imap_unordered(evidence_job, jobs, chunksize=16):
                cache[(w, keys[w])] = ev
            rss = max(pool.map(_rss_job, range(workers)))
        tmp = cp.with_suffix(".tmp")
        tmp.write_bytes(pickle.dumps(cache))
        os.replace(tmp, cp)
    return {r["where"]: cache.get((r["where"], r["key"]), {}) for r in rows}, rss


def rescore(workers=None, limit=0, only=None, tiers=("near", "close", "far")):
    """best differ drafts of the tiers: evidence, fitfix variants judged, the better ones offered to bestof (origin
    fit); rows in $G6_ROOT/farm/fitfix.tsv; per fitter: drafts with a variant, better, matches, closer by words, CPU-s."""
    import bestof
    import match
    import timing
    t0, c0 = time.time(), _cpu()
    done = bestof.matched()
    rows = [r for r in bestof.table().values() if r["status"] == "differ" and r["where"] not in done
            and tier(r) in tiers]
    if only:
        rows = [r for r in rows if r["where"] in only]
    rows.sort(key=lambda r: int(r["diffs"] or 0))
    if limit:
        rows = rows[:limit]
    ew = workers or pool_size(120)          # evidence-worker RSS measured 81 MB (g6t171, 400 rows); printed each run
    evs, rss = collect(rows, ew)
    t1, c1 = time.time(), _cpu()
    print("fitfix: evidence %d rows (%d workers, worker RSS %d MB) %.1f s wall %.1f cpu-s" % (
        len(rows), ew, rss, t1 - t0, c1 - c0), flush=True)
    work = G6 / "cache" / "fitfix" / "src"
    work.mkdir(parents=True, exist_ok=True)
    jobs, meta, has, nfn = [], [], collections.Counter(), 0
    for r in rows:
        ev = evs.get(r["where"]) or {}
        if "error" in ev or not ev:
            continue
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        m = match.row_marker(text, r["where"])
        if not m:
            continue
        vs = variants(text, ev)
        if not vs:
            continue
        nfn += 1
        for f in {lab.split(":")[0] for lab, _ in vs if "+" not in lab.split(":")[0]}:
            has[f] += 1
        for i, (lab, new) in enumerate(vs):
            p = work / ("%s_%d.cpp" % (re.sub(r"\W", "_", r["where"]), i))
            jobs.append((str(p), [(match.canon_where(m.group(1)), m.group(2))], new))
            meta.append((r, lab, new))
    t2 = time.time()
    print("fitfix: %d drafts with variants, %d variants (%.1f s)" % (nfn, len(jobs), t2 - t1), flush=True)
    res = match.check_parallel(jobs, workers=workers or len(os.sched_getaffinity(0))) if jobs else []
    t3, c3 = time.time(), _cpu()
    nvar = collections.Counter(lab.split(":")[0] for _, lab, _ in meta)
    best, per, fbest = {}, collections.defaultdict(collections.Counter), {}
    for (r, lab, new), (results, tricks) in zip(meta, res):
        st, d = results[0][0], results[0][1]
        st = "match" if st in ("match", "match?") and not tricks else st
        if st not in ("match", "differ"):
            continue
        sc = (0 if st == "match" else 1, d if st == "differ" else 0)
        old = (1, int(r["diffs"]))
        f = lab.split(":")[0]
        if sc < old and sc < fbest.get((r["where"], f), old):
            fbest[(r["where"], f)] = sc
        if r["where"] not in best or sc < best[r["where"]][0]:
            best[r["where"]] = (sc, st, d, lab, new, r)
    olds = {r["where"]: int(r["diffs"]) for r, _, _ in meta}
    for (w, f), sc in fbest.items():         # per fitter: its own best variant of each draft
        per[f]["better"] += 1
        per[f]["match"] += sc[0] == 0
        per[f]["words"] += olds[w] - sc[1]
    better, matched, words = [], 0, 0
    for w, (sc, st, d, lab, new, r) in best.items():
        if sc < (1, int(r["diffs"])):
            better.append((w, st, d if st == "differ" else 0, int(r["size"] or 0), new))
            matched += st == "match"
            words += int(r["diffs"]) - (d if st == "differ" else 0)
            per["best:" + lab.split(":")[0]]["better"] += 1
    kept = bestof.offer(better, "fit") if better else 0
    with open(G6 / "farm" / "fitfix.tsv", "w") as fo:
        fo.write("where\tvariant\tstatus\tdiffs\told_diffs\tsize\ttier\n")
        for w, (sc, st, d, lab, new, r) in sorted(best.items()):
            fo.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (w, lab, st, d, r["diffs"], r["size"], tier(r)))
    jcpu = c3 - c1
    lines = []
    for f, _ in EDITS:
        c = per[f]
        lines.append("%-8s %5d drafts %6d variants %4d better %3d matches %5d words %8.1f cpu-s" % (
            f, has[f], nvar[f], c["better"], c["match"], c["words"], jcpu * nvar[f] / max(1, len(jobs))))
    msg = "%d rows, %d drafts, %d variants, %d better (%d matches, %d words), %d kept" % (
        len(rows), nfn, len(jobs), len(better), matched, words, kept)
    timing.log("fitfix", t3 - t0, c3 - c0, len(jobs), msg)
    print("fitfix: %s; evidence %.1f s, judge %.1f s / %.1f cpu-s, total %.1f s\n  %s\n  winners %s" % (
        msg, t1 - t0, t3 - t2, jcpu, time.time() - t0, "\n  ".join(lines),
        {k: v["better"] for k, v in per.items() if k.startswith("best:")}), flush=True)


TOK = re.compile(r"0x[0-9a-fA-F]+[uUlL]*|\d+[uUlL]*|[A-Za-z_]\w*|<=|>=|==|!=|<<|>>|->|\S")
NUMT = re.compile(r"(0x[0-9a-fA-F]+|\d+)[uUlL]*$")


def audit_one(ancestor, text):
    """g6t180: the fit-style edits between ancestor and text, judged by the gated fitters' rules. returns
    (ok, [reasons]): a literal o -> g needs justified(text, g) (or the '<o'/'<=o-1' flip on integer operands), an
    array size change needs an indexed buffer, a pointer-cast width change is refused (no declared type)."""
    strip = lambda t: re.sub(r"//[^\n]*|/\*.*?\*/", "", t, flags=re.S)
    lo_a, lo_t = body_span(ancestor)[0], body_span(text)[0]
    a, b = TOK.findall(strip(ancestor[lo_a:])), TOK.findall(strip(text[lo_t:]))
    bad, why = [], []
    floaty = FLOATY.search(text[lo_t:]) is not None
    for op, i1, i2, j1, j2 in difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes():
        if op != "replace":
            continue
        old, new = a[i1:i2], b[j1:j2]
        nums_o = [x for x in old if NUMT.match(x)]
        nums_n = [x for x in new if NUMT.match(x)]
        if len(old) == len(new) and nums_o and nums_n:
            for x, y in zip(old, new):
                if x == y:
                    continue
                if NUMT.match(x) and NUMT.match(y):
                    g, o = int(NUMT.match(y).group(1), 0), int(NUMT.match(x).group(1), 0)
                    k = j1 + new.index(y)
                    prev, nxt = (b[k - 1] if k else ""), (b[k + 1] if k + 1 < len(b) else "")
                    flip = abs(g - o) == 1 and not floaty and prev in ("<", "<=", ">", ">=")
                    w = justified(text, g)
                    if w and w.startswith("neighbour") and prev in ("+", "-") and nxt == ")":
                        w = None                # a raw byte offset re-aimed: no neighbour makes that a field
                    if w or flip:
                        why.append("const %s>%s %s" % (x, y, w or "bound"))
                    else:
                        bad.append("const %s>%s unjustified" % (x, y))
                elif x in ("<", "<=", ">", ">=") and y in ("<", "<=", ">", ">="):
                    if floaty:
                        bad.append("bound %s>%s on float" % (x, y))
                elif x in WIDTH and y in WIDTH and WIDTH[x] != WIDTH[y]:
                    bad.append("shape %s>%s" % (x, y))
        if len(old) == len(new) == 1 and old[0] in WIDTH and new[0] in WIDTH and old[0] != new[0]:
            if "shape %s>%s" % (old[0], new[0]) not in bad:
                bad.append("shape %s>%s" % (old[0], new[0]))
    for m in re.finditer(r"\b([A-Za-z_]\w*)\s*\[\s*(0x[0-9a-fA-F]+|\d+)\s*\]\s*;", strip(text[lo_t:])):
        mm = re.search(r"\b" + re.escape(m.group(1)) + r"\s*\[\s*(0x[0-9a-fA-F]+|\d+)\s*\]\s*;", strip(ancestor[lo_a:]))
        if mm and int(mm.group(1), 0) != int(m.group(2), 0):
            bad = [x for x in bad if not x.startswith("const %s>%s" % (mm.group(1), m.group(2)))]
            why = [x for x in why if not x.startswith("const %s>%s" % (mm.group(1), m.group(2)))]
            if indexed(text, m.group(1), text.find(m.group(0)) + 1 if m.group(0) in text else lo_t):
                why.append("frame %s[%s] indexed" % (m.group(1), m.group(2)))
            else:
                bad.append("frame %s[%s>%s] padding" % (m.group(1), mm.group(1), m.group(2)))
    return not bad, bad + why


def audit(purge=False):
    """re-judge every origin-fit row of best.tsv against its ancestor (bestof best_prev, else the Ghidra draft of
    last_all.tsv); with purge, the failing and the unverifiable rows are purged through bestof (ancestor restored)."""
    import bestof
    t0 = time.time()
    rows = [r for r in bestof.table().values() if r["origin"] == "fit"]
    res = collections.Counter()
    fail, per = [], collections.Counter()
    with open(G6 / "farm" / "fitfix_audit.tsv", "w") as fo:
        fo.write("where\tstatus\tdiffs\tverdict\treasons\n")
        for r in sorted(rows, key=lambda r: r["where"]):
            anc = bestof._prev(r["where"])
            anc = anc if anc and anc[0]["origin"] != "fit" else bestof._ghidra_draft(r["where"])
            try:
                text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
            except OSError:
                continue
            if not anc:
                v, reasons = "unverifiable", []
            else:
                ok, reasons = audit_one(anc[1], text)
                v = "keep" if ok else "purge"
                for x in reasons:
                    per[x.split(" ")[0] + (" ok" if not any(k in x for k in ("unjustified", "padding", "shape", "float")) else " bad")] += 1
            res[v] += 1
            if v != "keep":
                fail.append(r["where"])
            fo.write("%s\t%s\t%s\t%s\t%s\n" % (r["where"], r["status"], r["diffs"], v, "; ".join(reasons)[:400]))
    print("fitfix audit: %d fit rows: %s; edits %s (%.1f s)" % (len(rows), dict(res), dict(per), time.time() - t0))
    if purge and fail:
        out = bestof.purge(fail, "fit", "g6t180 audit (rev_g6t171)")
        print("fitfix audit: purged %d (%d restored, %d removed)" % (
            len(out), sum(v != "removed" for v in out.values()), sum(v == "removed" for v in out.values())))


def main():
    if "--audit" in sys.argv:
        audit("--purge" in sys.argv)
        return
    wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
    workers = wk[0] if wk else None
    if fit_off() and ("--land" in sys.argv or "--rescore" in sys.argv):
        print("fitfix: disabled by %s (rev_g6t171), kept 0" % FIT_OFF)
        return
    if "--land" in sys.argv:
        import loopfix
        loopfix.land("fit")
        return
    if "--rescore" in sys.argv:
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        tr = [a[8:].split(",") for a in sys.argv if a.startswith("--tiers=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        rescore(workers, lim[0] if lim else 0, set(only) or None, tuple(tr[0]) if tr else ("near", "close", "far"))
        return
    import bestof
    for w in sys.argv[1:]:
        if w.startswith("--"):
            continue
        row = bestof.get(w)
        if not row:
            continue
        evs, _ = collect([row], 1)
        ev = evs[row["where"]]
        print("evidence:", {k: (v[:12] if isinstance(v, list) else v) for k, v in ev.items()})
        for lab, new in variants(Path(row["path"]).read_text(), ev):
            print("=====", lab)
            print(new[new.find("//!"):][-1500:])


if __name__ == "__main__":
    main()
