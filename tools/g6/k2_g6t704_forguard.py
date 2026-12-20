"""k2_g6t704_forguard (g6t704, K2 signature 'cmp n, #0; bls' vs ours 'beq'): a guarded do-while becomes the loop.

Ghidra and m2c print the game's rotated counting loop as   I = 0; if (N != 0) { do { B } while (I < N); }
armcc compiles that guard as 'movs/cmp n, #0; beq' (IDIOMS.md: '> 0', '>= 1', '0 <' all fold to != 0). The game has
'subs/cmp n, #0; bls' (and movhi/ldrhi after it): the guard armcc derives itself when it rotates 'while (I < N)' /
'for (I = 0; I < N; I++)' with an unsigned compare (probe_specs/ucount_g6t704.py: every for/while form gives bls, the
explicit guard gives beq). k2_g6t704 census, 300 rows of 101-300 words in Battle/Field: 37 rows / 63 sites.
Rewrite, per 'if (G) { do { B } while (C); }' (the do-while is the if's only statement, no else):
    while (C) { B }
only when G is provably C's value at entry:
  same    G and C are the same text
  zero    C is 'I < N' / 'N > I', the last write to I before the if is 'I = 0;' in straight-line code (no brace,
          label or other write to I between), and G is
            N != 0, N > 0U, 0U < N    with I or N a 32-bit unsigned (declared uint/u32/.., or cast), or
            N > 0, 0 < N              with N 32-bit unsigned, or N and I both signed/narrow (int compare on both)
A signed I and N under 'N != 0' are left alone (N < 0 runs the body once there, never in the while form).
B is untouched (break/continue mean the same in both forms). Variants: fgN (one site, at most TOP), fgall.
Not a scout_*.py on purpose: g6t705 found the same signature the same hour and its scout_g6t705_forguard is the beam's
module; this file is the claim's bucketrun module (bucketrun.py k2_g6t704_forguard --where ...) and carries the
signed-compare refusals above (a signed N under 'N != 0' is NOT the while loop).
  python3 -I tools/g6/k2_g6t704_forguard.py FILE...     # print the sites and labels
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ORIGIN = "forguard"
LABEL = ""
EDITS = [("fg", None)]
TOP = 6
IF = re.compile(r"(?<![\w#])if\s*\(")
U32 = r"(?:uint|u32|ulong|size_t|unsigned\s+int|unsigned\s+long|unsigned|undefined4|uint32_t|u32_t)"
INT = r"(?:int|s32|long|s16|s8|u8|u16|char|short|byte|ushort|sbyte|undefined1|undefined2|bool|signed\s+char|" \
      r"unsigned\s+char|unsigned\s+short|int32_t)"
ID = r"[A-Za-z_]\w*"
UCAST = re.compile(r"^\(\s*%s\s*\)\s*(%s)$" % (U32, ID))


def _match(text, i, o, c):
    d = 0
    for j in range(i, len(text)):
        ch = text[j]
        if ch == o:
            d += 1
        elif ch == c:
            d -= 1
            if d == 0:
                return j + 1
    return -1


def _ws(text, i):
    while i < len(text) and text[i] in " \t\r\n":
        i += 1
    return i


def _norm(s):
    return re.sub(r"\s+", "", s)


def _strip(e):
    e = e.strip()
    while e.startswith("(") and _match(e, 0, "(", ")") == len(e):
        e = e[1:-1].strip()
    return e


def _split(e, ops):
    """(lhs, op, rhs) at the only top-level comparison of e, or None"""
    d = 0
    hits = []
    i = 0
    while i < len(e):
        ch = e[i]
        if ch in "([":
            d += 1
        elif ch in ")]":
            d -= 1
        elif d == 0:
            if e.startswith(("&&", "||"), i) or ch in "?,":
                return None
            if e.startswith(("<<", ">>", "->"), i):
                i += 2
                continue
            for op in ("!=", "==", "<=", ">=", "<", ">"):
                if e.startswith(op, i):
                    hits.append((i, op))
                    i += len(op) - 1
                    break
        i += 1
    if len(hits) != 1 or hits[0][1] not in ops:
        return None
    i, op = hits[0]
    return _strip(e[:i]), op, _strip(e[i + len(op):])


def _kind(text, name):
    """'u' (32-bit unsigned), 's' (int compare after promotion) or '' for an identifier's declared type; '' when
    it is declared more than one way, as a pointer or as an array"""
    kinds = set()
    for k, ty in (("u", U32), ("s", INT)):
        for m in re.finditer(r"(?<![\w.>])%s\s*(\**)\s*\b%s\b\s*([;=,)\[])" % (ty, re.escape(name)), text):
            kinds.add("" if m.group(1) or m.group(2) == "[" else k)
    return kinds.pop() if len(kinds) == 1 else ""


def _operand(text, e):
    """(identifier or None, kind) of one side of the compare"""
    m = UCAST.match(e)
    if m:
        return m.group(1), "u"
    if re.fullmatch(ID, e):
        return e, _kind(text, e)
    return None, ""


def _zero_before(text, pos, name):
    """the last write to name before pos is 'name = 0;' and only straight-line code lies between"""
    last = None
    for m in re.finditer(r"(?<![\w.>])%s\s*=\s*(?:0|0U|0x0)\s*;" % re.escape(name), text[:pos]):
        last = m
    if not last:
        return False
    mid = text[last.end():pos]
    if "{" in mid or "}" in mid or re.search(r"(?m)^\s*\w+\s*:(?!:)", mid) or re.search(r"\b(goto|return|break|continue)\b", mid):
        return False
    n = re.escape(name)
    return not re.search(r"(?<![\w.>])%s\s*(?:=(?!=)|\+\+|--|[-+*/|&^%%]=|<<=|>>=)|(?:\+\+|--|&)\s*%s\b" % (n, n), mid)


def _entry_equal(text, pos, guard, cond):
    if _norm(_strip(guard)) == _norm(_strip(cond)):
        return "same"
    c = _split(_strip(cond), ("<", ">"))
    if not c:
        return None
    i_txt, n_txt = (c[0], c[2]) if c[1] == "<" else (c[2], c[0])
    i_id, i_k = _operand(text, i_txt)
    n_id, n_k = _operand(text, n_txt)
    if not i_id or not _zero_before(text, pos, i_id):
        return None
    g = _split(_strip(guard), ("!=", "<", ">"))
    if not g:
        return None
    zero = ("0", "0U", "0x0")
    if g[1] == "!=":
        other, z = (g[0], g[2]) if g[2] in zero else (g[2], g[0]) if g[0] in zero else (None, None)
        unsigned_guard = True
    elif g[1] == ">":
        other, z = (g[0], g[2])
        unsigned_guard = z == "0U"
    else:
        other, z = (g[2], g[0])
        unsigned_guard = z == "0U"
    if other is None or z not in zero:
        return None
    if _norm(other) != _norm(n_txt) and not (n_id and _operand(text, other)[0] == n_id):
        return None
    if n_k == "u" or (unsigned_guard and i_k == "u"):
        return "zero"
    if not unsigned_guard and n_k == "s" and i_k == "s":
        return "zero"
    return None


def sites(text):
    """[(start, end, new text, why)]: every guarded do-while that is the loop's own guard"""
    out = []
    for m in IF.finditer(text):
        p = m.end() - 1
        q = _match(text, p, "(", ")")
        if q < 0:
            continue
        a = _ws(text, q)
        if a >= len(text) or text[a] != "{":
            continue
        b = _match(text, a, "{", "}")
        if b < 0 or re.match(r"\s*else\b", text[b:]):
            continue
        d = re.match(r"\s*do\s*\{", text[a + 1:b])
        if not d:
            continue
        da = a + 1 + d.end() - 1
        db = _match(text, da, "{", "}")
        if db < 0:
            continue
        w = re.match(r"\s*while\s*\(", text[db:])
        if not w:
            continue
        wp = db + w.end() - 1
        wq = _match(text, wp, "(", ")")
        if wq < 0 or not re.fullmatch(r"\s*;\s*\}", text[wq:b]):
            continue
        guard, cond = text[p + 1:q - 1], text[wp + 1:wq - 1]
        why = _entry_equal(text, m.start(), guard, cond)
        if not why:
            continue
        out.append((m.start(), b, "while (%s) {%s}" % (cond.strip(), text[da + 1:db - 1]), why))
    return out


def _apply(text, ss):
    for st, end, new, _ in sorted(ss, key=lambda s: -s[0]):
        text = text[:st] + new + text[end:]
    return text


def variants(text):
    ss = sites(text)
    inner = [s for s in ss if not any(o[0] < s[0] and s[1] <= o[1] for o in ss)]   # nested sites: outermost per edit
    out = []
    for k, s in enumerate(ss[:TOP]):
        out.append(("fg%d" % k, _apply(text, [s])))
    if len(ss) > 1:
        t = text
        for _ in range(len(ss)):                      # inner sites move when an outer one is rewritten: redo
            cur = sites(t)
            if not cur:
                break
            t = _apply(t, [cur[-1]])
        out.append(("fgall", t))
    seen, uniq = {text}, []
    for lab, t in out:
        if t not in seen:
            seen.add(t)
            uniq.append((lab, t))
    return uniq


def main():
    for f in sys.argv[1:]:
        text = Path(f).read_text()
        ss = sites(text)
        print(f, len(ss), "sites", [lab for lab, _ in variants(text)])
        for st, end, new, why in ss:
            print("  %s line %d: %s" % (why, text.count("\n", 0, st) + 1, " ".join(text[st:st + 70].split())))


if __name__ == "__main__":
    main()
