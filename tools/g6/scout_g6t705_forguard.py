"""g6t705 forguard (K2, k2_g6t705 census: game-only 'bls' after 'cmp rX, #0' in 25 of 300 rows, ours 'beq').

armcc 4.1 -O3 -Otime rotates 'while (i < n) {S}' / 'for (; i < n; ) {S}' into guard + bottom test.  With i = 0 before
the loop the duplicated guard is still the unsigned compare '0 < n' ('cmp n, #0; bls out'); a decompiler prints that
guard as 'if (n != 0)' / 'if (n > 0U)' around a do-while, and armcc compiles THAT guard as 'cmp n, #0; beq out'
(plus different flag reuse: 'addhi' vs 'addne', a hoisted 'mov rX, #0').  A beam variants module (scout_*: joins by
name):
  dw   if (G) { do { S } while (V < N); }                          ->  while (V < N) { S }
  gt   if (G) { L: S.. if (N <= V) { goto X; } goto L; } [X: | goto X;]   ->  L: if (V < N) { S.. goto L; }
       (m2c's unstructured loop; X must be where the guard falls out to)
Only when 'V = 0;' is among the plain statements right before the guard and nothing after it assigns V, and G is
'N != 0', 'N > 0', '0 < N' or bare 'N'.  Strict sites: G's N and the loop's N are the same text (casts and parens
aside); the loop test then runs exactly when the guard did (same evaluations, same order).  Loose sites (the guard
names another expression, e.g. a local loaded from the field the loop test rereads) are offered only when the GAME
function itself has the 'cmp rX, #0; [one instruction]; bls' guard, and carry their own label so a run can drop them.
Labels: fgN (one strict site), fgall (every strict site), fginner (innermost only); fglN, fglall, fglinner = loose.
  python3 -I tools/g6/scout_g6t705_forguard.py show FILE
"""
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]

MARK = re.compile(r"//!\s*(\S+)")
IF = re.compile(r"^(\s*)if \((.+)\) \{$")
DO = re.compile(r"^(\s*)do \{$")
WH = re.compile(r"^(\s*)\} while \((.+)\);$")
LAB = re.compile(r"^(\w+):$")
LT = re.compile(r"^\(?(?:\((?:u32|s32|uint|int|u16|u8|ushort|byte)\))?(\w+)\)? < (.+)$")
GE = re.compile(r"^(.+) <= \(?(?:\((?:u32|s32|uint|int|u16|u8|ushort|byte)\))?(\w+)\)?$")
GT = re.compile(r"^(.+) > \(?(?:\((?:u32|s32|uint|int|u16|u8|ushort|byte)\) ?)?(\w+)\)?$")
CAST = re.compile(r"\((?:u32|s32|uint|int|u16|u8|s16|s8|ushort|short|byte|char|size_t)\)")
STMT = re.compile(r"^\s*[^{}]*;$")
_GAME = {}


def _norm(e):
    e = CAST.sub("", e).replace(" ", "")
    while e.startswith("(") and _closes(e):
        e = e[1:-1]
    return e


def _closes(e):
    d = 0
    for k, c in enumerate(e):
        d += c == "("
        d -= c == ")"
        if d == 0:
            return k == len(e) - 1
    return False


def _guard_n(g):
    """the N of a guard 'N != 0' / 'N > 0' / '0 < N' / 'N' (None: not a zero guard)"""
    for p in (r"^(.+) != (?:0U?|0x0|'\\0'|NULL)$", r"^(.+) > 0U?$", r"^0U? < (.+)$"):
        m = re.match(p, g)
        if m:
            return m.group(1)
    if re.match(r"^[\w.>\-\[\]]+$", g):
        return g
    return None


def _zero_before(lines, i, v):
    """'V = 0;' among the plain statements right before line i, no later assignment of V"""
    asg = re.compile(r"\b%s\s*(?:[-+*/|&^]|<<|>>)?=[^=]|\b%s\s*(?:\+\+|--)|(?:\+\+|--)\s*%s\b|&\s*%s\b" % ((re.escape(v),) * 4))
    for k in range(i - 1, max(i - 9, -1), -1):
        t = lines[k]
        if not t.strip():
            continue
        if not STMT.match(t):
            return False
        if re.match(r"^\s*%s = (?:0U?|0x0);$" % re.escape(v), t):
            return True
        if asg.search(t):
            return False
    return False


def _end(lines, i, ind):
    for k in range(i + 1, len(lines)):
        t = lines[k]
        if t.startswith(ind + "}") and not t.startswith(ind + " "):
            return k
        if t.strip() and not t.startswith(ind + " ") and not LAB.match(t) and not t.startswith("#"):
            return -1
    return -1


def _entry_ok(text, pos, guard, cond):
    """g6t716 (g6t704's signed-compare rule): the guard 'N != 0' only equals the do-while's entry when the compare is unsigned
    (a signed N < 0 runs the body once, never the while form); k2_g6t704_forguard._entry_equal holds the type rule"""
    try:
        import k2_g6t704_forguard as K
    except Exception:       # noqa: without the rule keep the old behaviour
        return True
    if K._entry_equal(text, pos, guard, cond) is not None:
        return True
    c = K._split(K._strip(cond), ("<", ">"))      # unknown type (a member, a call): the old behaviour; declared signed: refused
    if not c:
        return True
    n_txt = c[2] if c[1] == "<" else c[0]
    return K._operand(text, n_txt)[1] != "s"


def _sites(lines):
    """[(kind, strict, i, ...)] in line order"""
    out = []
    text = "\n".join(lines)
    for i, t in enumerate(lines):
        m = IF.match(t)
        if not m or i + 2 >= len(lines):
            continue
        ind, gn = m.group(1), _guard_n(m.group(2))
        if gn is None:
            continue
        e = _end(lines, i, ind)
        if e < 0 or lines[e] != ind + "}":
            continue
        after = next((lines[k].strip() for k in range(e + 1, len(lines)) if lines[k].strip()), "")
        if after.startswith("else"):
            continue
        d = DO.match(lines[i + 1])
        if d and len(d.group(1)) > len(ind):
            w = WH.match(lines[e - 1])
            if not w or w.group(1) != d.group(1) or _end(lines, i + 1, d.group(1)) != e - 1:
                continue
            c = LT.match(w.group(2))
            v, n = (c.group(1), c.group(2)) if c else (None, None)
            if not c:
                c = GT.match(w.group(2))       # m2c spells it 'N > V'
                v, n = (c.group(2), c.group(1)) if c else (None, None)
            if not c or not _zero_before(lines, i, v):
                continue
            if not _entry_ok(text, sum(len(x) + 1 for x in lines[:i]), m.group(2), w.group(2)):
                continue
            out.append(("dw", _norm(gn) == _norm(n), i, e, v, n))
            continue
        lab = LAB.match(lines[i + 1])
        if not lab:
            continue
        L = lab.group(1)
        if len(re.findall(r"\bgoto %s;" % L, text)) != 1:
            continue
        g = next((k for k in range(i + 2, e) if lines[k].strip() == "goto %s;" % L), -1)
        if g < i + 5:
            continue
        x = re.match(r"^\s*goto (\w+);$", lines[g - 2])
        c = IF.match(lines[g - 3])
        if not x or not c or lines[g - 1].strip() != "}" or c.group(1) != lines[g - 1][:len(c.group(1))]:
            continue
        c = GE.match(c.group(2))
        nxt = next((lines[k].strip() for k in range(e + 1, len(lines)) if lines[k].strip()), "")
        if not c or nxt not in (x.group(1) + ":", "goto %s;" % x.group(1)):
            continue
        if not _zero_before(lines, i, c.group(2)):
            continue
        out.append(("gt", _norm(gn) == _norm(c.group(1)), i, e, c.group(2), c.group(1), g))
    return out


def _apply(lines, s):
    kind, _, i, e, v, n = s[:6]
    ind = IF.match(lines[i]).group(1)
    if kind == "dw":
        cut = len(DO.match(lines[i + 1]).group(1)) - len(ind)
        body = [x[cut:] if x[:cut].strip() == "" else x for x in lines[i + 2:e - 1]]
        return lines[:i] + [ind + "while (%s < %s) {" % (v, n)] + body + lines[e:]
    g = s[6]
    return (lines[:i] + [lines[i + 1], ind + "if (%s < %s) {" % (v, n)] + lines[i + 2:g - 3] + lines[g:])


def game_guard(where):
    """True when the game function has 'cmp rX, #0; [one instruction]; bls' (cached per process)"""
    if where not in _GAME:
        try:
            import functable
            import match
            image, addr, main = match.locate(where)
            module = image.name[:-4] if image.name.endswith(".cro") else image.name
            entry = functable.table().get(module, {}).get(main)
            tlen = image.translate_end(entry[0]) - addr if entry else 0
            d = match.disasm(image.bytes(addr, tlen), addr, False, skipdata=True) if 0 < tlen < 1 << 16 else {}
        except (Exception, SystemExit):
            d = {}
        _GAME[where] = has_guard([d[o] for o in sorted(d)])
    return _GAME[where]


def has_guard(ins):
    for k, t in enumerate(ins):
        if t.startswith("bls") and any(re.match(r"cmp\s+\w+, #0$", x.strip()) for x in ins[max(0, k - 2):k]):
            return True
    return False


def _all(lines, loose):
    n = 0
    for _ in range(40):
        ss = [s for s in _sites(lines) if s[1] or loose]
        if not ss:
            break
        lines = _apply(lines, ss[-1])
        n += 1
    return lines, n


def _inner(lines, loose):
    """every site that holds no other site (the innermost loops), last first"""
    ss = [s for s in _sites(lines) if s[1] or loose]
    for s in reversed(ss):
        if not any(s[2] < o[2] and o[3] < s[3] for o in ss):
            lines = _apply(lines, s)
    return lines


def _variants(text, loose):
    lines = text.split("\n")
    ss = _sites(lines)
    out = []
    strict = [s for s in ss if s[1]]
    for k, s in enumerate(strict[:6]):
        out.append(("fg%d" % k, "\n".join(_apply(lines, s))))
    if len(strict) >= 2:
        out.append(("fgall", "\n".join(_all(lines, False)[0])))
        out.append(("fginner", "\n".join(_inner(lines, False))))
    if loose and len(strict) < len(ss):
        for k, s in enumerate([s for s in ss if not s[1]][:6]):
            out.append(("fgl%d" % k, "\n".join(_apply(lines, s))))
        if len(ss) >= 2:
            out.append(("fglall", "\n".join(_all(lines, True)[0])))
            out.append(("fglinner", "\n".join(_inner(lines, True))))
    seen, uniq = {text}, []
    for l, t in out:
        if t not in seen:
            seen.add(t)
            uniq.append((l, t))
    return uniq


def variants(text):
    if " while (" not in text and "goto " not in text:
        return []
    m = MARK.search(text)
    loose = bool(m) and any(not s[1] for s in _sites(text.split("\n"))) and game_guard(m.group(1))
    return _variants(text, loose)


if __name__ == "__main__":
    if len(sys.argv) == 3 and sys.argv[1] == "show":
        for lab, t in variants(open(sys.argv[2]).read()):
            print("=====", lab)
            import difflib
            print("\n".join(difflib.unified_diff(open(sys.argv[2]).read().split("\n"), t.split("\n"), lineterm="", n=1)))
    else:
        print(__doc__)
