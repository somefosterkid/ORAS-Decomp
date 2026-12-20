"""scout_g6t182 (FAR follow-ups of g6t159): source rewrites for FAR drafts, a variant source for quirkfix.variants
(as scout_g6t159), judged through farfix.rescore(src=this module) (origin scout_g6t182).
  magic    a division armcc wrote as a multiply by a magic number from the literal pool. Ghidra drafts
           hi = (int)((ulonglong)((longlong)data_X * (longlong)v) >> 0x20)   (smull; signed)
           hi = (int)((longlong)(int)v * (longlong)data_X + ((ulonglong)v << 0x20) >> 0x20)   (smull + add)
           hi = (uint)((ulonglong)data_X * (ulonglong)v >> 0x20)   (umull; unsigned)
           and uses (hi >> s) - (hi >> 0x1f) (signed) / hi >> s (unsigned). The pool word M is read from the game
           image (scout_g6t161._locate), the divisor D recovered (2^(32+s)/M rounded, checked against C division
           over the 32-bit range edges and multiples of D) -> 'hi = v / D;' and the uses 'hi'.
  magicinl the same with the quotient written inline at its single use ('(v / D)'), and q * -D + v -> v % D.
  python3 -I tools/g6/scout_g6t182.py WHERE...                      # print the variants
  python3 -I tools/g6/scout_g6t182.py --rescore [--all] [--jobs=N]   # judge (FAR rows), offer closer ones to bestof
"""
import random
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]

ORIGIN = "scout_g6t182"   # farfix.rescore: bestof origin, cache and farm tsv name
LABEL = "s182"            # variant label prefix
_SP = r"\s*"
_DATA = r"\(longlong\)(data_\w*?([0-9A-Fa-f]{8}))"


def _operand(text, i, stop):
    """end of the expression starting at i: the first stop string at paren depth 0 (or None)"""
    d = 0
    j = i
    while j < len(text):
        c = text[j]
        if d == 0 and (text.startswith(stop, j) if isinstance(stop, str) else stop.match(text, j)):
            return j
        if c == "(":
            d += 1
        elif c == ")":
            d -= 1
            if d < 0:
                return None
        elif c in ";{}":
            return None
        j += 1
    return None


def _norm(s):
    return re.sub(r"\s+", " ", s).strip()


def _strip_cast(s):
    s = _norm(s)
    m = re.match(r"^\((?:longlong|ulonglong)\)(.*)$", s)
    return m.group(1) if m else s


_USTOP = re.compile(r" >> 0x2([0-9a-f])\)")


def _his(text):
    """[(start, end, data name, data address, operand, kind)] for every Ghidra high-word multiply by data_X;
    kind 's' (smull), 'a' (smull + add of the operand), 'u' (umull)"""
    out = []
    # signed: (int)((ulonglong)((longlong)data_X * (longlong)v) >> 0x20)
    for m in re.finditer(r"\(int\)\(\(ulonglong\)\(" + _DATA + r"\s*\*\s*", text):
        e = _operand(text, m.end(), ")")
        if e is None:
            continue
        t = re.match(r"\)\s*>>\s*0x20\s*\)", text[e:])
        if t:
            out.append((m.start(), e + t.end(), m.group(1), int(m.group(2), 16), _strip_cast(text[m.end():e]), "s"))
    # signed, operand first: (int)((ulonglong)((longlong)v * (longlong)data_X) >> 0x20)
    for m in re.finditer(r"\(int\)\(\(ulonglong\)\(\(longlong\)", text):
        e = _operand(text, m.end(), " * (longlong)data_")
        if e is None:
            continue
        t = re.match(r" \* " + _DATA + r"\)\s*>>\s*0x20\s*\)", text[e:])
        if t:
            out.append((m.start(), e + t.end(), t.group(1), int(t.group(2), 16), _norm(text[m.end():e]), "s"))
    # smull + add: (int)((longlong)(int)v * (longlong)data_X + ((ulonglong)v << 0x20) >> 0x20)
    for m in re.finditer(r"\(int\)\(\(longlong\)", text):
        e = _operand(text, m.end(), " * (longlong)data_")
        if e is None:
            continue
        t = re.match(r" \* " + _DATA + r"\s*\+\s*\(\(ulonglong\)", text[e:])
        if not t:
            continue
        e2 = _operand(text, e + t.end(), " << 0x20)")
        if e2 is None:
            continue
        t2 = re.match(r" << 0x20\)\s*>>\s*0x20\s*\)", text[e2:])
        if not t2:
            continue
        v1 = _norm(text[m.end():e])
        v2 = _norm(text[e + t.end():e2])
        if v1 not in (v2, "(int)" + v2, "(int)(" + v2 + ")"):
            continue
        out.append((m.start(), e2 + t2.end(), t.group(1), int(t.group(2), 16), v1, "a"))
    # unsigned: (uint)((ulonglong)data_X * (ulonglong)v >> 0x20)  (either order); + (ulonglong)data_X: (v + 1) * M
    for m in re.finditer(r"\(uint\)\(\(ulonglong\)(data_\w*?([0-9A-Fa-f]{8}))\s*\*\s*\(ulonglong\)", text):
        e = _operand(text, m.end(), _USTOP)
        if e is None:
            continue
        sh = _USTOP.match(text, e)
        v, kind = _norm(text[m.end():e]), "u"
        t = re.match(r"^(.*) \+ \(ulonglong\)%s$" % m.group(1), v)
        if t:
            v, kind = t.group(1), "u1"
        if re.fullmatch(r"[\w.\->\[\]]+|\([^()]*\)|\(\w+\)\w+", v):
            out.append((m.start(), sh.end(), m.group(1), int(m.group(2), 16), v,
                        kind + ("" if sh.group(1) == "0" else ":" + sh.group(1))))
    for m in re.finditer(r"\(uint\)\(\(ulonglong\)", text):
        e = _operand(text, m.end(), " * (ulonglong)data_")
        if e is None:
            continue
        t = re.match(r" \* \(ulonglong\)(data_\w*?([0-9A-Fa-f]{8})) >> 0x20\)", text[e:])
        if t:
            out.append((m.start(), e + t.end(), t.group(1), int(t.group(2), 16), _norm(text[m.end():e]), "u"))
    return sorted(out)


_TESTS = {}


def _tests(d, signed):
    k = (d, signed)
    if k not in _TESTS:
        lo, hi = (-(1 << 31), (1 << 31) - 1) if signed else (0, (1 << 32) - 1)
        xs = set()
        for b in (0, d, 2 * d, lo, hi, hi // d * d, lo // d * d if signed else 0, -d, -2 * d):
            for o in range(-3, 4):
                xs.add(b + o)
        rnd = random.Random(d)
        xs.update(rnd.randint(lo, hi) for _ in range(300))
        _TESTS[k] = sorted(x for x in xs if lo <= x <= hi)
    return _TESTS[k]


def _sdiv(x, d):
    q = abs(x) // abs(d)
    return q if (x < 0) == (d < 0) else -q


def divisor(m, s, kind):
    """the divisor D that hi = mulhi(M, v) (+ v for kind 'a') followed by the shift s (and the sign fix) computes,
    checked against C division over the range edges; None when no D fits"""
    m &= 0xFFFFFFFF
    if kind in ("u", "u1"):
        mm = m
    elif kind == "s":
        mm = m - (1 << 32) if m & 0x80000000 else m
    else:
        mm = (m - (1 << 32) if m & 0x80000000 else m) + (1 << 32)
    if mm <= 0:
        return None
    approx = (1 << (32 + s)) / mm
    for d in sorted({int(approx), int(approx) + 1, int(approx) - 1}):
        if d < 2:
            continue
        ok = True
        for x in _tests(d, kind[0] != "u"):
            if kind[0] == "u":
                q = ((m * x + (m if kind == "u1" else 0)) & 0xFFFFFFFFFFFFFFFF) >> (32 + s)
            else:
                sm = m - (1 << 32) if m & 0x80000000 else m
                h = (sm * x) >> 32
                if kind == "a":
                    h += x
                    h = ((h + (1 << 31)) & 0xFFFFFFFF) - (1 << 31)
                q = (h >> s) + (1 if h < 0 else 0)
            if q != (x // d if kind[0] == "u" else _sdiv(x, d)):
                ok = False
                break
        if ok:
            return d
    return None


def _word(text, addr):
    import scout_g6t161
    loc = scout_g6t161._locate(text)
    if not loc:
        return None
    image, delta, (lo, hi) = loc        # any image word: the divisor check (exact magic for the shift) decides
    try:
        raw = image.bytes(addr + delta, 4)
    except Exception:   # noqa
        return None
    return int.from_bytes(raw[:4], "little") if len(raw) >= 4 else None


def _join(text):
    """Ghidra's wrapped expressions on one line (newline + indent inside parentheses -> one space)"""
    out, d, i, n = [], 0, 0, len(text)
    while i < n:
        c = text[i]
        if c == "(":
            d += 1
        elif c == ")":
            d = max(0, d - 1)
        elif c in ";{}":
            d = 0
        elif c == "\n" and d > 0:
            j = i + 1
            while j < n and text[j] in " \t":
                j += 1
            if out and out[-1] == " ":
                out.pop()
            out.append(" ")
            i = j
            continue
        out.append(c)
        i += 1
    return "".join(out)


def _uses(V, kind):
    if kind[0] == "u":
        return re.compile(r"\(\s*%s\s*>>\s*(0x[0-9a-fA-F]+|\d+)\s*\)|(?<![\w(])%s\s*>>\s*(0x[0-9a-fA-F]+|\d+)(?!\s*[-+*/])"
                          % (V, V))
    return re.compile(r"\(?\(\s*%s\s*>>\s*(0x[0-9a-fA-F]+|\d+)\s*\)\s*-\s*\(\s*%s\s*>>\s*0x1f\s*\)\)?"
                      r"|\(?(?<![\w>])%s\s*-\s*\(\s*%s\s*>>\s*0x1f\s*\)\)?" % (V, V, V, V))


def _shift(m):
    g = m.group(1) or (m.group(2) if m.lastindex and m.lastindex >= 2 else None)
    return int(g, 0) if g else 0


def _magic(text, inline):
    if "0x20" not in text or "data_" not in text:
        return text
    orig = text
    text = _join(text)
    his = _his(text)
    if not his:
        return orig
    edits = []
    for a, b, name, addr, opnd, kind in his:
        if ":" in kind:     # unsigned with the shift folded in: the expression is the quotient itself
            kind, s = kind.split(":")
            m = _word(text, addr)
            d = divisor(m, int(s, 16), kind) if m is not None else None
            if d:
                x = opnd if re.fullmatch(r"[\w.\->\[\]]+|\((?:u?int)\)\w+", opnd) else "(" + opnd + ")"
                edits.append((a, b, "(%s%s / %d)" % ("" if opnd.startswith("(uint)") else "(uint)", x, d)))
            continue
        st = re.search(r"(?:^|[;{}\n])\s*(\w+)\s*=\s*$", text[:a])
        if not st or not re.match(r"\s*;", text[b:]):
            continue
        V = st.group(1)
        semi = text.index(";", b) + 1
        nxt = re.compile(r"(?<![\w.>])%s\s*=(?!=)" % V).search(text, semi)
        end = text.find(";", nxt.end()) if nxt else len(text)   # the next assignment's own right side too
        seg = text[semi:end if end >= 0 else len(text)]
        um = list(_uses(V, kind).finditer(seg))
        total = len(re.findall(r"\b%s\b" % V, seg)) - (1 if nxt else 0)
        if not um or total != sum(len(re.findall(r"\b%s\b" % V, u.group(0))) for u in um):
            continue
        shifts = {_shift(u) for u in um}
        if len(shifts) != 1:
            continue
        m = _word(text, addr)
        d = divisor(m, shifts.pop(), kind) if m is not None else None
        if not d:
            continue
        x = opnd if re.fullmatch(r"[\w.\->\[\]]+|\((?:u?int)\)\w+", opnd) else "(" + opnd + ")"
        if kind[0] == "u" and not opnd.startswith("(uint)"):
            x = "(uint)" + x
        q = "%s / %d" % (x, d)
        if inline and len(um) == 1:
            ids = set(re.findall(r"[A-Za-z_]\w*", opnd)) - {"int", "uint"}
            mid = text[semi:semi + um[0].start()]
            if not any(re.search(r"(?<![\w.>])%s\s*(?:[-+*/|&^]?=(?!=)|\+\+|--)|(?:\+\+|--)%s\b" % (i, i), mid)
                       for i in ids):
                # drop the assignment, the quotient at its use
                ls = text.rfind("\n", 0, a) + 1
                edits.append((ls, semi + (1 if text[semi:semi + 1] == "\n" else 0), ""))
                edits.append((semi + um[0].start(), semi + um[0].end(), "(" + q + ")"))
                continue
        edits.append((a, b, q))
        for u in um:
            edits.append((semi + u.start(), semi + u.end(), V))
    if not edits:
        return orig
    edits.sort()
    for (a1, b1, _), (a2, b2, _) in zip(edits, edits[1:]):
        if a2 < b1:
            return orig
    for a, b, r in reversed(edits):
        text = text[:a] + r + text[b:]
    text = re.sub(r"^[ \t]*(\w+) = \1;[ \t]*\n", "", text, flags=re.M)     # hi = (hi >> s) - .. became hi = hi
    if inline:
        # q * -D + v / v + q * -D / v - q * D  ->  v % D
        def mod(mm):
            v, d1, d2 = _norm(mm.group(1)), int(mm.group(2), 0), int(mm.group(3), 0)
            v2 = _norm(mm.group(4))
            vs = {v, "(" + v + ")"}
            return "%s %% %d" % (mm.group(1), d1) if d1 == d2 and (v2 in vs or "(int)" + v2 in vs) else mm.group(0)
        text = re.sub(r"\(([^()]+(?:\([^()]*\))?[^()]*) / (\d+)\) \* -(0x[0-9a-fA-F]+|\d+) \+ ([\w.\->]+(?:\([\w]+\))?)",
                      mod, text)
    # data_X externs now unused go
    for name in {h[2] for h in his}:
        if not re.search(r"\b%s\b" % name, re.sub(r"^extern [^\n]*\n", "", text, flags=re.M)):
            text = re.sub(r"^extern [^\n]*\b%s\b[^\n]*\n" % name, "", text, flags=re.M)
    return text


def magic(text):
    return _magic(text, False)


def magicinl(text):
    return _magic(text, True)


def _blocks(text, start):
    """[(open, close)] of the brace blocks from the function body's '{' at start, comments/strings skipped"""
    out, stack, i, n = [], [], start, len(text)
    while i < n:
        c = text[i]
        if text.startswith("/*", i):
            i = text.find("*/", i + 2)
            i = n if i < 0 else i + 2
            continue
        if text.startswith("//", i):
            i = text.find("\n", i)
            i = n if i < 0 else i
            continue
        if c in "\"'":
            j = i + 1
            while j < n and text[j] != c:
                j += 2 if text[j] == "\\" else 1
            i = j + 1
            continue
        if c == "{":
            stack.append(i)
        elif c == "}":
            if not stack:
                break
            o = stack.pop()
            out.append((o, i))
            if not stack:
                break
        i += 1
    return out


_DECL = re.compile(r"^  ([A-Za-z_][\w ]*?[\w*]) ?(\**)([A-Za-z_]\w*) ?(\[[^\]\n]+\])?;[ \t]*\n", re.M)


def _addr_taken(text, name):
    """a unary &name (not a && b / a & b) somewhere in text"""
    for m in re.finditer(r"&\s*%s\b(?!\s*(?:[.\[]|->))" % name, text):
        pre = text[:m.start()].rstrip()
        if pre and (pre[-1] in "(,=?:!{;*" or pre.endswith("return")) and not pre.endswith("&"):
            return True
    return False


def tailscope(text):
    """an address-taken local (&x / a stack array) that Ghidra declared at function scope but that only one inner
    block uses: armcc keeps the frame for it and calls + returns where the game tail-jumps (add sp; pop; b).
    The declaration moved to the start of the innermost block holding every use."""
    m = re.search(r"^\{[ \t]*\n", text, re.M)
    if not m:
        return text
    body = m.start()
    blocks = _blocks(text, body)
    if not blocks:
        return text
    top = max(blocks, key=lambda b: b[1] - b[0])
    moves = []
    for d in _DECL.finditer(text, body, top[1]):
        name, arr = d.group(3), d.group(4)
        if d.group(1) in ("return", "goto", "break", "continue") or "=" in d.group(0):
            continue
        uses = [u.start() for u in re.finditer(r"(?<![\w.>])%s\b" % name, text[:top[1]]) if u.start() > d.end()]
        if not uses:
            continue
        if not arr and not _addr_taken(text[d.end():top[1]], name):
            continue
        inner = [b for b in blocks if b != top and b[0] < uses[0] and all(b[0] < u < b[1] for u in uses)]
        if not inner:
            continue
        o, _ = max(inner, key=lambda b: b[0])
        # not into a loop body whose condition follows the block (do { } while) or a switch body before its case
        pre = text[text.rfind("\n", 0, o) + 1:o]
        if re.search(r"\bswitch\b", pre):
            continue
        ind = re.match(r"[ \t]*", pre).group(0) + "  "
        line = d.group(0)
        moves.append((d.start(), d.end(), o + 1, "\n" + ind + line.strip() if text[o + 1:o + 2] == "\n" else
                      ind + line.strip() + "\n"))
    if not moves:
        return text
    edits = []
    for a, b, at, ins in moves:
        edits.append((a, b, ""))
        edits.append((at, at, ins))
    for a, b, r in sorted(edits, key=lambda e: (e[0], e[1]), reverse=True):
        text = text[:a] + r + text[b:]
    return text


EDITS = [("magic", magic), ("magicinl", magicinl), ("tailscope", tailscope)]


def variants(text):
    """[(label, new text)]: each class alone, then all together (labels joined with +)."""
    out, seen, cur, labs = [], {text}, text, []
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except Exception:   # noqa: a draft the rewrite does not understand stays as it is
            new = text
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
        if lab == "magicinl":
            continue
        try:
            nc = ed(cur)
        except Exception:   # noqa
            nc = cur
        if nc != cur:
            cur = nc
            labs.append(lab)
    if len(labs) > 1 and cur not in seen:
        out.append((LABEL + "+".join(labs), cur))
    return out


def main():
    import os
    if "--rescore" in sys.argv:
        import farfix
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        import poolsize     # brief: at most a quarter of MemAvailable (armcc under wibo ~150 MB per worker)
        farfix.rescore(wk[0] if wk else poolsize.workers(150, share=0.25), 0, set(only) or None, every=True,
                       src=sys.modules[__name__],
                       prefix=None if "--all" in sys.argv else "DllBattle")
        return
    import bestof
    for w in sys.argv[1:]:
        if w.startswith("--"):
            continue
        row = bestof.get(w)
        if row:
            old = Path(row["path"]).read_text(errors="replace")
            for lab, new in variants(old):
                print("=====", lab)
                import difflib
                print("".join(difflib.unified_diff(old.splitlines(True), new.splitlines(True), n=0))[:2500])


if __name__ == "__main__":
    main()
