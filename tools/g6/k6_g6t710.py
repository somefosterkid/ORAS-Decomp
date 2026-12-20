"""k6_g6t710: lesson-mined source rewrites (K6: reports/lessons source-idiom / compiler-quirk rows turned into rules).
A bucketrun/beam variants module (variants(text) -> [(label, text)]). One rule family per recurring lesson:
  pw<k>/pwall  whole-object copy (g6t529, g6t533, g6w431, g6t555): a run of >= 2 consecutive word copies with the same
               two bases and both offsets rising by 4 becomes one Unk_Words<N> assignment (the game's ldm/stm, or
               vldmia/vstmia under fpreg). Only 4-byte element types; same-base runs must not overlap.
  pq<k>/pqall  the same for 2-word runs as one u64 copy (ldrd/strd; g6t529, g6t532).
  tb<k>b       top-bit test forms (g6t548): (int)x < 0 / (x & 0x80000000) != 0  ->  (s32)(x & 0x80000000) < 0
               (ands/bpl instead of cmp/blt or tst/beq); same value for any integer x. (Form a, the plain mask
               test, was 0 better of 97 on the sample and is not emitted.)
  tr           temp-relay copy: 't1 = s[0]; t2 = s[1]; d[0] = t1; d[1] = t2;' (how an ldm/stm copy decompiles)
               written as direct word copies; pw/pq then apply on top of it.
  cq/ch        clamp forms (g6t529, g6t555): 'if (K < x) { x = K; }' as a conditional expression (cq) or through a
               static inline helper with the same comparison (ch; keeps vcmpe for floats, predicated moves for ints).
  fc/fcz       float constants stored as int bits (g6t532, g6t677, g6t538): '*(undefined4 *)(E) = 0x3f800000;' becomes
               '*(float *)(E) = 1.0f;' (same bits); fcz also turns the '= 0;' word stores next to one into 0.0f.
  python3 -I tools/g6/k6_g6t710.py show FILE      (prints each variant as a diff)
"""
import re
import struct
import sys
from pathlib import Path

ORIGIN = "k6_g6t710"
IDENT = re.compile(r"[A-Za-z_]\w*")
W = r"(?:undefined4|int|uint|u32|s32|float|f32)"
NUM = r"(?:0x[0-9a-fA-F]+|\d+)"
OFF = re.compile(r"(\s*)\*\(%s \*\)\((.+?) \+ (%s)\) = \*\(%s \*\)\((.+?) \+ (%s)\);" % (W, NUM, W, NUM))
OFF0D = re.compile(r"(\s*)\*\(%s \*\)(\w+) = \*\(%s \*\)\((.+?) \+ (%s)\);" % (W, W, NUM))
OFF0S = re.compile(r"(\s*)\*\(%s \*\)\((.+?) \+ (%s)\) = \*\(%s \*\)(\w+);" % (W, NUM, W))
OFF00 = re.compile(r"(\s*)\*\(%s \*\)(\w+) = \*\(%s \*\)(\w+);" % (W, W))
ARR = re.compile(r"(\s*)(\w+)\[(%s)\] = (\w+)\[(%s)\];" % (NUM, NUM))
ARR0D = re.compile(r"(\s*)\*(\w+) = (\w+)\[(%s)\];" % NUM)
ARR0S = re.compile(r"(\s*)(\w+)\[(%s)\] = \*(\w+);" % NUM)
ARR00 = re.compile(r"(\s*)\*(\w+) = \*(\w+);")
INC = '#include "Unk_Words.h"'


def _word_ptr(text, name):
    """name is declared as a pointer to / array of 4-byte words (never a pointer to pointer: 8 bytes on the port)"""
    if re.search(r"\*\s*\*\s*%s\b" % re.escape(name), text):
        return False
    return bool(re.search(r"\b%s\s*\*\s*%s\b" % (W, re.escape(name)), text)
                or re.search(r"\b%s\s+%s\s*\[" % (W, re.escape(name)), text))


def _parse(line, text):
    """(indent, kind, dst base, dst byte offset, src base, src byte offset) of one word-copy statement, or None"""
    m = OFF.fullmatch(line)
    if m:
        return m.group(1), "off", m.group(2), int(m.group(3), 0), m.group(4), int(m.group(5), 0)
    m = OFF0D.fullmatch(line)
    if m:
        return m.group(1), "off", m.group(2), 0, m.group(3), int(m.group(4), 0)
    m = OFF0S.fullmatch(line)
    if m:
        return m.group(1), "off", m.group(2), int(m.group(3), 0), m.group(4), 0
    m = OFF00.fullmatch(line)
    if m:
        return m.group(1), "off", m.group(2), 0, m.group(3), 0
    for rx, f in ((ARR, lambda m: (m.group(2), int(m.group(3), 0) * 4, m.group(4), int(m.group(5), 0) * 4)),
                  (ARR0D, lambda m: (m.group(2), 0, m.group(3), int(m.group(4), 0) * 4)),
                  (ARR0S, lambda m: (m.group(2), int(m.group(3), 0) * 4, m.group(4), 0)),
                  (ARR00, lambda m: (m.group(2), 0, m.group(3), 0))):
        m = rx.fullmatch(line)
        if m:
            d, do, s, so = f(m)
            if _word_ptr(text, d) and _word_ptr(text, s):
                return m.group(1), "arr", d, do, s, so
            return None
    return None


def runs(text):
    """[(first line, n words, parsed first statement)] of maximal copy runs, n >= 2"""
    lines = text.split("\n")
    out, i = [], 0
    while i < len(lines):
        p = _parse(lines[i], text)
        if not p:
            i += 1
            continue
        n = 1
        while i + n < len(lines):
            q = _parse(lines[i + n], text)
            if not q or q[1:3] != p[1:3] or q[4] != p[4] or q[3] != p[3] + 4 * n or q[5] != p[5] + 4 * n:
                break
            n += 1
        if n >= 2 and not (p[2] == p[4] and abs(p[3] - p[5]) < 4 * n):
            out.append((i, n, p))
        i += n
    return out


R_OFF = re.compile(r"\*\(%s \*\)\((.+?) \+ (%s)\)" % (W, NUM))
R_OFF0 = re.compile(r"\*\(%s \*\)(\w+)" % W)
R_ARR = re.compile(r"(\w+)\[(%s)\]" % NUM)
R_ARR0 = re.compile(r"\*(\w+)")
STMT = re.compile(r"([ \t]*)(.+?) = (.+);")


def _ref(e, text):
    """(kind, base, byte offset) of a 4-byte word lvalue expression, or None"""
    m = R_OFF.fullmatch(e)
    if m and "*(" not in m.group(1):
        return "off", m.group(1), int(m.group(2), 0)
    m = R_OFF0.fullmatch(e)
    if m:
        return "off", m.group(1), 0
    m = R_ARR.fullmatch(e) or R_ARR0.fullmatch(e)
    if m and _word_ptr(text, m.group(1)):
        return "arr", m.group(1), int(m.group(2), 0) * 4 if m.lastindex == 2 else 0
    return None


def _ref_text(r):
    kind, b, o = r
    if kind == "off":
        return "*(undefined4 *)(%s + 0x%x)" % (b, o) if o else "*(undefined4 *)%s" % (b if IDENT.fullmatch(b) else "(%s)" % b)
    return "%s[%d]" % (b, o // 4) if o else "*" + b


def relay(text):
    """Ghidra/m2c print an ldm/stm object copy as loads into temps followed by stores of the temps. A block of
    consecutive lines made only of such loads ('t = WORD;', t used nowhere else) and their stores ('WORD = t;') is the
    same copy written direct (load all, store all = a struct assignment); returns the text with every such block whose
    copies form one rising run rewritten as direct word copies in offset order, or None when there is none."""
    lines = text.split("\n")
    out, i, hit = [], 0, False
    uses = lambda n: len(re.findall(r"\b%s\b" % re.escape(n), text))
    decl = lambda n: len(re.findall(r"^[ \t]*[\w ]+[ \*]%s;" % re.escape(n), text, re.M))
    while i < len(lines):
        loads, copies, j, ind = {}, [], i, None
        while j < len(lines):
            m = STMT.fullmatch(lines[j])
            if not m:
                break
            l, r = m.group(2), m.group(3)
            rl, rr = _ref(l, text), _ref(r, text)
            if IDENT.fullmatch(l) and rr and l not in loads and uses(l) - decl(l) == 2:
                loads[l] = rr
            elif rl and r in loads and loads[r] is not None:
                copies.append((rl, loads[r]))
                loads[r] = None
            elif rl and rr:
                copies.append((rl, rr))
            else:
                break
            ind = m.group(1)
            j += 1
        while j > i and any(v is not None for v in loads.values()):      # shrink: a load whose store is not in the block
            j -= 1
            loads, copies = {}, []
            for q in range(i, j):
                m = STMT.fullmatch(lines[q])
                l, r = m.group(2), m.group(3)
                if IDENT.fullmatch(l) and _ref(r, text) and l not in loads and uses(l) - decl(l) == 2:
                    loads[l] = _ref(r, text)
                elif r in loads and loads[r] is not None:
                    copies.append((_ref(l, text), loads[r]))
                    loads[r] = None
                else:
                    copies.append((_ref(l, text), _ref(r, text)))
        cs = sorted(copies, key=lambda c: c[0][2])
        ok = len(cs) >= 2 and len(loads) >= 1 and j - i == len(loads) + len(cs)
        if ok:
            d0, s0 = cs[0]
            for k, (d, s) in enumerate(cs):
                if d[:2] != d0[:2] or s[:2] != s0[:2] or d[2] != d0[2] + 4 * k or s[2] != s0[2] + 4 * k:
                    ok = False
            if d0[:2] == s0[:2] and abs(d0[2] - s0[2]) < 4 * len(cs):
                ok = False
        if ok:
            out += ["%s%s = %s;" % (ind, _ref_text(d), _ref_text(s)) for d, s in cs]
            hit = True
            i = j
        else:
            out.append(lines[i])
            i += 1
    return "\n".join(out) if hit else None


def _copy_stmt(p, ctype):
    ind, kind, d, do, s, so = p
    if kind == "off":
        de = "(%s + 0x%x)" % (d, do) if do else ("(%s)" % d if not re.fullmatch(r"\w+", d) else d)
        se = "(%s + 0x%x)" % (s, so) if so else ("(%s)" % s if not re.fullmatch(r"\w+", s) else s)
    else:
        de = "(%s + %d)" % (d, do // 4) if do else d
        se = "(%s + %d)" % (s, so // 4) if so else s
    return "%s*(%s *)%s = *(%s *)%s;" % (ind, ctype, de, ctype, se)


def _with_inc(text):
    if INC in text:
        return text
    if '#include "types.h"' in text:
        return text.replace('#include "types.h"', '#include "types.h"\n' + INC, 1)
    return None


def _apply_runs(text, rs, quad):
    lines = text.split("\n")
    for i, n, p in sorted(rs, reverse=True):
        lines[i:i + n] = [_copy_stmt(p, "u64" if quad else "Unk_Words<%d>" % n)]
    t = "\n".join(lines)
    return t if quad else _with_inc(t)


def v_copy(text):
    out = []
    t = relay(text)
    if t:
        out.append(("tr", t))
        text = t
    rs = runs(text)
    for k, r in enumerate(rs[:6]):
        t = _apply_runs(text, [r], False)
        if t:
            out.append(("pw%d" % k, t))
    if len(rs) >= 2:
        t = _apply_runs(text, rs, False)
        if t:
            out.append(("pwall", t))
    two = [r for r in rs if r[1] == 2]
    for k, r in enumerate(two[:4]):
        out.append(("pq%d" % k, _apply_runs(text, [r], True)))
    if len(two) >= 2:
        out.append(("pqall", _apply_runs(text, two, True)))
    return out


TB = [  # (regex, form a, form b)
    (re.compile(r"-1 < \((?:int|s32)\)(\w+)\b(?![\[.(]|->)"), r"(\1 & 0x80000000) == 0", r"(s32)(\1 & 0x80000000) >= 0"),
    (re.compile(r"(?<!-1 < )\((?:int|s32)\)(\w+) < 0\b(?!x)"), r"(\1 & 0x80000000) != 0", r"(s32)(\1 & 0x80000000) < 0"),
    (re.compile(r"\((\w+) & 0x80000000\) != 0\b(?!x)"), r"(s32)\1 < 0", r"(s32)(\1 & 0x80000000) < 0"),
    (re.compile(r"\((\w+) & 0x80000000\) == 0\b(?!x)"), r"(s32)\1 >= 0", r"(s32)(\1 & 0x80000000) >= 0"),
    (re.compile(r"\(!\((\w+) & 0x80000000\)\)"), r"((s32)\1 >= 0)", r"((s32)(\1 & 0x80000000) >= 0)"),
    (re.compile(r"\bif \((\w+) & 0x80000000\)"), r"if ((s32)\1 < 0)", r"if ((s32)(\1 & 0x80000000) < 0)"),
]


def v_topbit(text):
    sites = []
    for rx, a, b in TB:
        for m in rx.finditer(text):
            sites.append((m.start(), m.end(), m, a, b))
    sites.sort(key=lambda s: s[0])
    keep, end = [], -1
    for s in sites:
        if s[0] >= end:
            keep.append(s)
            end = s[1]
    out = []
    if not keep:
        return out

    def build(which, form):
        t = text
        for n in sorted(which, reverse=True):
            st, en, m, a, b = keep[n]
            t = t[:st] + m.expand(a if form == "a" else b) + t[en:]
        return t
    for form in "b":         # 300-row sample: form a (tst/beq) 0 better of 97 candidates, dropped
        for n in range(min(len(keep), 4)):
            out.append(("tb%d%s" % (n, form), build([n], form)))
    return out


ATOM = r"(?:-?\d+\.\d+f?|-?0x[0-9a-fA-F]+|-?\d+|[A-Za-z_]\w*)"
CL = re.compile(r"^([ \t]*)if \((%s) (<=|>=|<|>) (%s)\) \{\n[ \t]*(%s) = (%s);\n[ \t]*\}[ \t]*(?=\n(?![ \t]*else))" % (ATOM, ATOM, ATOM, ATOM), re.M)


def _clamps(text):
    out = []
    for m in CL.finditer(text):
        ind, l, op, r, x, y = m.groups()
        if {x, y} != {l, r} or x == y or not IDENT.fullmatch(x):
            continue
        out.append((m, ind, l, op, r, x, y))
    return out


def v_clamp(text):
    cs = _clamps(text)
    if not cs:
        return []
    tq, th, helpers = text, text, {}
    for c in cs:
        helpers.setdefault((c[3], c[2] == c[5]), len(helpers))
    for m, ind, l, op, r, x, y in reversed(cs):
        tq = tq[:m.start()] + "%s%s = (%s %s %s) ? %s : %s;" % (ind, x, l, op, r, y, x) + tq[m.end():]
        key = (op, l == x)
        name = "k6_clamp%d" % helpers.setdefault(key, len(helpers))
        th = th[:m.start()] + "%s%s = %s(%s, %s);" % (ind, x, name, x, y) + th[m.end():]
    defs = []
    for (op, vfirst), n in sorted(helpers.items(), key=lambda kv: kv[1]):
        cond = "v %s k" % op if vfirst else "k %s v" % op
        defs.append("template <class T, class U> static inline T k6_clamp%d(T v, U k) { if (%s) v = k; return v; }" % (n, cond))
    out = [("cq", tq)]
    if '#include "types.h"' in th:
        out.append(("ch", th.replace('#include "types.h"', '#include "types.h"\n' + "\n".join(defs), 1)))
    return out


FC = re.compile(r"\*\((?:undefined4|uint|int|u32|s32) \*\)(\((?:[^;=()]|\([^;=()]*\))+\)|\w+) = 0x([0-9a-fA-F]{8});")
FZ = re.compile(r"([ \t]*)\*\((?:undefined4|uint|int|u32|s32) \*\)(\((?:[^;=()]|\([^;=()]*\))+\)|\w+) = 0;")


def float_text(bits):
    """the short float literal of a 32-bit pattern, or None when the pattern is not a plain float constant"""
    v = struct.unpack("<f", struct.pack("<I", bits))[0]
    if v != v or v in (float("inf"), float("-inf")) or not (1e-3 <= abs(v) <= 1e5):
        return None
    s = repr(round(v, 6))
    if struct.unpack("<I", struct.pack("<f", float(s)))[0] != bits or len(s) > 9 or "e" in s:
        return None
    return s + "f"


def v_float(text):
    def rep(m):
        f = float_text(int(m.group(2), 16))
        return "*(float *)%s = %s;" % (m.group(1), f) if f else m.group(0)
    t = FC.sub(rep, text)
    if t == text:
        return []
    out = [("fc", t)]
    lines = t.split("\n")
    new = list(lines)
    for i, l in enumerate(lines):
        m = FZ.fullmatch(l)
        if m and any(0 <= j < len(lines) and "*(float *)" in lines[j] and lines[j] != text.split("\n")[j]
                     for j in (i - 1, i + 1)):
            new[i] = "%s*(float *)%s = 0.0f;" % (m.group(1), m.group(2))
    if new != lines:
        out.append(("fcz", "\n".join(new)))
    return out


RULES = (v_copy, v_topbit, v_clamp, v_float)


def variants(text):
    out, seen = [], {text}
    for rule in RULES:
        for lab, t in rule(text):
            if t and t not in seen:
                seen.add(t)
                out.append((lab, t))
    return out


if __name__ == "__main__":
    if len(sys.argv) >= 3 and sys.argv[1] == "show":
        import difflib
        text = Path(sys.argv[2]).read_text(encoding="utf-8", errors="replace")
        for lab, t in variants(text):
            print("==", lab)
            for l in difflib.unified_diff(text.splitlines(), t.splitlines(), lineterm="", n=0):
                if not l.startswith(("---", "+++", "@@")):
                    print(l)
    else:
        print(__doc__)
