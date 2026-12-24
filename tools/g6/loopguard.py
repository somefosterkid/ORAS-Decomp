"""loopguard (g6t791): the guard of a counted loop written as the loop's own condition.

armcc rotates 'for (i = 0; i < n; i++)' itself and keeps the ORDERED compare of the guard: cmp n, #0; bls / ble past
(the counter's 0 is propagated after the compare was chosen). m2c and Ghidra print the rotated loop with the guard
they simplified: 'if (n != 0) { do { .. } while (i < n); }' or 'if ((u32) n > 0U)', which armcc's front end folds to
cmp n, #0; beq. One word off per loop: 'bls -> beq' is 316 lines in 270 word-equal rows, 'ble -> beq' 56 / 53, the
inverted layouts bhi/bgt -> bne 105 / 85 (census g6t791). 0x0011F318: 1 word -> 0.

  variants(text) -> [(label, text)]     bucketrun / combine module (origin loopguard)
      lwall   every guarded do-while over a counter from 0 written back as the loop armcc rotated:
                  i = 0; if (N != 0) { do { B } while (i < N); }           (m2c)
                  if (N != 0) { i = 0; do { B } while (i < N); }           (Ghidra)
                  i = 0; if (N == 0) { return; } do { B } while (i < N);   (Ghidra, a void function's tail)
                  i = 0; if (N > 0U) { loop_1: B; if (N <= i) { return X; } goto loop_1; } return X;   (m2c)
                  if (A && (i = 0, N != 0)) { do { B } while (i < N); }  ->  if (A) { i = 0; while (i < N) { B } }
              ->  i = 0; while (i < N) { B }       (0x0034B038: bxls, 1 word -> match; the explicit
              'if (i < N) do' spelling still gives bxeq there)
      lw<k>   the k-th such loop alone (up to 4, when there are 2 or more)
      lgall   every 'i = 0; if (G)' whose guard G is a zero test of a bound N (N != 0, N > 0, 0 < N, N; or N == 0 for
              an early exit; value casts aside) that a later comparison ties to the counter (i < N, N <= i: a
              do-while condition, m2c's goto loop exit) gets that comparison as its guard:  i = 0; if (i < N)
              (if (N <= i) for the exit form); Ghidra's 'if (N != 0) { i = 0; do {..} while (i < N); }' too,
              with the init moved in front of the if
      lg<k>   the k-th such loop alone (up to 4, when there are 2 or more)
  Only when the game has 'cmp rX, #0' followed by a bls / ble / bhi / bgt conditional (branch or instruction).
  python3 -I tools/g6/loopguard.py show WHERE
Same meaning by construction: with i == 0 the condition i < N is the zero test the draft had.
cl_g6t194.guardloop and cl_g6t241.guardwhile / guardloop / guardret (in the quirk chain) do the m2c do-while and
goto forms; what this module adds: Ghidra's init inside the if, the exit-return spelling, the guard-as-condition
form (lgall), value-cast and pointer-cast-width insensitive bounds, the exit test's operand order (N > i)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import os
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
MARK = re.compile(r"^//! (\S+) (\S+)", re.M)
CAST = re.compile(r"\((?:unsigned\s+|signed\s+)?(?:u8|s8|u16|s16|u32|s32|int|uint|short|ushort|long|ulong|char|uchar|byte|bool|size_t)\)")
ORDERED = re.compile(r"^\w*?(ls|le|hi|gt)\b")
_GAME = {}


def game_has(where):
    """True when the game compares a register with 0 and uses an ordered condition (ls, le, hi, gt) right after"""
    if where not in _GAME:
        try:
            import aligned
            import match
            image, addr, main = match.locate(where)
            gl = aligned.game_lines(where, bool(main & 1))[1]
            ok = False
            for i, t in enumerate(gl[:-1]):
                if re.match(r"cmp R, #0$", t):
                    for u in gl[i + 1:i + 7]:       # the flags live until the next compare or call
                        op = u.split(" ")[0]
                        if op in ("cmp", "cmn", "tst", "teq", "bl", "blx"):
                            break
                        if op in ("bls", "ble", "bhi", "bgt", "bxls", "bxle", "bxhi", "bxgt") or (
                                len(op) > 4 and op[-2:] in ("ls", "le", "hi", "gt") and op not in ("vmls",)
                                and not op.startswith(("bl", "bx", "mls", "vmls"))):
                            ok = True
            _GAME[where] = ok
        except Exception:
            _GAME[where] = None
    return _GAME[where]


def _match(text, i, open_ch, close_ch, step=1):
    """index of the bracket matching text[i] (forwards for step 1, backwards for -1), or -1"""
    d, j = 0, i
    while 0 <= j < len(text):
        c = text[j]
        if c == open_ch:
            d += step
        elif c == close_ch:
            d -= step
        if d == 0:
            return j
        j += step
    return -1


W = {"1": "u8 s8 char uchar byte bool undefined undefined1", "2": "u16 s16 short ushort undefined2",
     "4": "u32 s32 int uint long ulong undefined4 f32 float"}
WIDTH = {n: k for k, v in W.items() for n in v.split()}
PCAST = re.compile(r"\((?:const)?(?:unsigned|signed)?(\w+)(\*+)\)")


def core(s):
    """a bound's text without value casts, spaces and outer parentheses; pointer casts keep only their width
    (*(int *)(p + 8) and *(uint *)(p + 8) are the same bound)"""
    s = CAST.sub("", re.sub(r"\s+", "", s))
    s = PCAST.sub(lambda m: "(T%s%s)" % (WIDTH.get(m.group(1), m.group(1)), m.group(2)), s)
    while s.startswith("(") and _match(s, 0, "(", ")") == len(s) - 1:
        s = s[1:-1]
    return re.sub(r"(?<=\d)[uU]\b", "", s)


def _strip(g):
    g = g.strip()
    while g.startswith("(") and _match(g, 0, "(", ")") == len(g) - 1:
        g = g[1:-1].strip()
    return g


def bound_of_guard(g):
    """(bound core, True when the guard is 'bound is not zero' / False when 'bound is zero'), or (None, None)"""
    g0 = re.sub(r"\s+", "", _strip(g))
    if re.search(r"&&|\|\||,|\?", g0):
        return None, None
    for rx, pos in ((r"^(.+?)(?:!=|>)(?:0[uU]?|'\\0')$", True), (r"^0[uU]?(?:!=|<)(.+)$", True),
                    (r"^(.+?)(?:==|<=)(?:0[uU]?|'\\0')$", False), (r"^0[uU]?(?:==|>=)(.+)$", False), (r"^!(.+)$", False)):
        m = re.match(rx, g0)
        if m and not re.search(r"[<>=!]=|[<>]", m.group(1).replace("->", "")):
            return core(m.group(1)), pos
    if not re.search(r"[<>=!]=?", g0.replace("->", "")):
        return core(g0), True
    return None, None


def _side(text, i, step):
    """the operand text from i in direction step up to the end of its expression (unbalanced bracket, ; && || , ?)"""
    d, j = 0, i
    while 0 <= j < len(text):
        c = text[j]
        if c in "([":
            d += step
        elif c in ")]":
            d -= step
        if d < 0 or (d == 0 and (c in ";,?{}" or text[j:j + 2] in ("&&", "||") or text[j - 1:j + 1] in ("&&", "||"))):
            break
        j += step
    return (text[i:j] if step > 0 else text[j + 1:i + 1]).strip()


def later_cond(text, start, var, bound):
    """the bound's own text in the first later comparison 'var < B' / 'B > var' / 'B <= var' / 'var >= B' whose B is
    the guard's bound, or None"""
    v = re.escape(var)
    for m in re.finditer(r"(?<![\w.>])%s\s*(<|>=)\s*(?![=<])" % v, text[start:]):
        rhs = _side(text, start + m.end(), 1)
        if rhs and core(rhs) == bound:
            return rhs
    for m in re.finditer(r"(?<![<>=!-])(>|<=)\s*(?:\((?:u32|s32|int|uint)\)\s*)?%s\b(?!\s*[\w(\[.+\-*/])" % v, text[start:]):
        lhs = _side(text, start + m.start() - 1, -1)
        if lhs and core(lhs) == bound:
            return lhs
    return None


def cond_parts(c):
    """(counter, bound core) of 'i < N' / 'N > i' (one comparison), or None"""
    c0 = _strip(c)
    if re.search(r"&&|\|\|", c0):
        return None
    m = re.match(r"^\(?\s*(?:\((?:u32|s32|int|uint)\)\s*)?([A-Za-z_]\w*)\s*\)?\s*<\s*(.+)$", c0, re.S)
    if m and "<" not in m.group(2).replace("->", "") and ">" not in m.group(2).replace("->", ""):
        return m.group(1), core(m.group(2))
    m = re.match(r"^(.+?)\s*>\s*(?:\((?:u32|s32|int|uint)\)\s*)?([A-Za-z_]\w*)$", c0, re.S)
    if m and "<" not in m.group(1).replace("->", "") and ">" not in m.group(1).replace("->", ""):
        return m.group(2), core(m.group(1))
    return None


INIT0 = r"(?:^|(?<=[;{}\n]))[ \t]*%s\s*=\s*0[uU]?\s*;[ \t]*\n?"


def sites(text):
    """[(guard start, guard end, new guard text, init statement to move (start, end) or None, counter)]"""
    out, seen = [], set()
    # A: 'i = 0;' directly before 'if (zero test of B)', and a later comparison of i with the same B
    for m in re.finditer(r"\b([A-Za-z_]\w*)\s*=\s*0[uU]?\s*;\s*if\s*\(", text):
        var, gp = m.group(1), m.end() - 1
        ge = _match(text, gp, "(", ")")
        if ge < 0:
            continue
        guard = text[gp + 1:ge]
        bound, pos = bound_of_guard(guard)
        if not bound or re.search(r"\b%s\b" % re.escape(var), guard):
            continue
        btxt = later_cond(text, ge, var, bound)
        if not btxt:
            continue
        new = "%s < %s" % (var, btxt) if pos else "%s <= %s" % (btxt, var)
        out.append((gp + 1, ge, new, None, var)); seen.add(gp + 1)
    # B: Ghidra's 'if (B != 0) { i = 0; do { .. } while (i < B); }': the init moves in front of the if
    for m in re.finditer(r"\bdo\s*\{", text):
        close = _match(text, m.end() - 1, "{", "}")
        if close < 0:
            continue
        w = re.match(r"\s*while\s*\(", text[close + 1:])
        if not w:
            continue
        cp = close + 1 + w.end() - 1
        ce = _match(text, cp, "(", ")")
        if ce < 0 or not re.match(r"\s*;\s*\}", text[ce + 1:]):
            continue
        cond = text[cp + 1:ce]
        cpz = cond_parts(cond)
        if not cpz:
            continue
        var, bound = cpz
        pre = text[:m.start()]
        ob = pre.rfind("{")
        between = pre[ob + 1:] if ob >= 0 else "x"
        if ob < 0 or "}" in between or re.search(r"\b(if|for|while|do|switch|goto|return)\b", between):
            continue
        head = pre[:ob].rstrip()
        if not head.endswith(")"):
            continue
        gs = _match(head, len(head) - 1, ")", "(", -1)
        if gs < 0 or not re.search(r"\bif\s*$", head[:gs]) or gs + 1 in seen:
            continue
        guard = head[gs + 1:len(head) - 1]
        if bound_of_guard(guard) != (bound, True) or re.search(r"\b%s\b" % re.escape(var), guard):
            continue
        mi = re.search(INIT0 % re.escape(var), between)
        if not mi:
            continue
        rest = between[:mi.start()] + between[mi.end():]
        if re.search(r"\b%s\b" % re.escape(var), rest):
            continue
        out.append((gs + 1, len(head) - 1, cond.strip(), (ob + 1 + mi.start(), ob + 1 + mi.end()), var))
    return sorted(out)


def wsites(text):
    """[(start, end, replacement)]: a guarded do-while over a counter from 0 written back as the while loop armcc
    rotated ('i = 0; while (i < N) { B }'), for the three spellings of the guard"""
    out = []
    for m in re.finditer(r"\bdo\s*\{", text):
        close = _match(text, m.end() - 1, "{", "}")
        if close < 0:
            continue
        w = re.match(r"\s*while\s*\(", text[close + 1:])
        if not w:
            continue
        cp = close + 1 + w.end() - 1
        ce = _match(text, cp, "(", ")")
        semi = re.match(r"\s*;", text[ce + 1:]) if ce >= 0 else None
        if not semi:
            continue
        end = ce + 1 + semi.end()
        cond = text[cp + 1:ce].strip()
        cpz = cond_parts(cond)
        if not cpz:
            continue
        var, bound = cpz
        body = text[m.end():close]
        if re.search(r"\bcontinue\b", body):
            continue
        ind = text[text.rfind("\n", 0, m.start()) + 1:m.start()]
        init = re.compile(INIT0 % re.escape(var))
        pre = text[:m.start()]
        ob = pre.rfind("{")
        between = pre[ob + 1:] if ob >= 0 else "x"
        head = pre[:ob].rstrip() if ob >= 0 else ""
        tail = re.match(r"\s*\}", text[end:])
        if ob >= 0 and tail and "}" not in between and head.endswith(")") and not re.search(r"\b(if|for|while|do|switch|goto|return)\b", between):
            # P1 / P2: if (G) { [i = 0;] do { B } while (C); }
            gs = _match(head, len(head) - 1, ")", "(", -1)
            ifm = re.search(r"\bif\s*$", head[:gs]) if gs >= 0 else None
            if ifm and bound_of_guard(head[gs + 1:len(head) - 1]) == (bound, True):
                mi = init.search(between)
                rest = between[:mi.start()] + between[mi.end():] if mi else between
                before = text[:ifm.start()]
                mb = list(init.finditer(before))
                init_before = bool(mb) and not before[mb[-1].end():].strip()
                if not rest.strip() and (mi or init_before):
                    ind0 = text[text.rfind("\n", 0, ifm.start()) + 1:ifm.start()]
                    lead = "%s = 0;\n%s" % (var, ind0) if mi else ""
                    out.append((ifm.start(), end + tail.end(), "%swhile (%s) {%s}" % (lead, cond, body)))
                    continue
        # P3: i = 0; if (N == 0) { return; } do { B } while (C);  [return;] }   (a void function's tail)
        mg = list(re.finditer(r"\bif\s*\(", pre))
        if not mg:
            continue
        g = mg[-1]
        ge = _match(text, g.end() - 1, "(", ")")
        if ge < 0 or not re.fullmatch(r"\s*\{\s*return\s*;\s*\}\s*", text[ge + 1:m.start()]):
            continue
        if bound_of_guard(text[g.end():ge]) != (bound, False):
            continue
        before = text[:g.start()]
        mb = list(init.finditer(before))
        if not mb or before[mb[-1].end():].strip():
            continue
        if not re.fullmatch(r"\s*(?:return\s*;\s*)?\}\s*", text[end:]):
            continue
        out.append((g.start(), end, "while (%s) {%s}" % (cond, body)))
    return sorted(out)


def _nocomment(t):
    return re.sub(r"/\*.*?\*/", "", t, flags=re.S).strip()


def _flip(exit_cond):
    """the loop condition of an exit test, operands in the game's order: 'B <= i' -> 'B > i', 'i >= B' -> 'i < B'
    (one comparison at depth 0), or None"""
    c = _strip(exit_cond)
    d = 0
    for j, ch in enumerate(c):
        d += ch in "(["; d -= ch in ")]"
        if d == 0 and c[j:j + 2] in ("<=", ">=") and c[j - 1:j] not in ("<", ">", "-"):
            l, r = c[:j].strip(), c[j + 2:].strip()
            if not l or not r or re.search(r"&&|\|\|", c):
                return None
            return "%s %s %s" % (l, ">" if c[j] == "<" else "<", r)
    return None


def gsites(text):
    """[(start, end, replacement)]: m2c's goto loop with the exit test at the bottom
           i = 0; if (N > 0U) { loop_1: B; if (N <= i) { return X; } goto loop_1; } return X;
       ->  i = 0; while (i < N) { B }   return X;       (the duplicated return is the code after the loop)
       and the plain bottom test   i = 0; if (N > 0U) { loop_1: B; if (i < N) { goto loop_1; } }"""
    out = []
    for m in re.finditer(r"\b([A-Za-z_]\w*)\s*=\s*0[uU]?\s*;\s*if\s*\(", text):
        var, gp = m.group(1), m.end() - 1
        ge = _match(text, gp, "(", ")")
        if ge < 0:
            continue
        bound, pos = bound_of_guard(text[gp + 1:ge])
        lab = re.match(r"\s*\{\s*(\w+):[ \t]*\n", text[ge + 1:])
        if not bound or not pos or not lab:
            continue
        ob = text.index("{", ge)
        close = _match(text, ob, "{", "}")
        if close < 0:
            continue
        inner = text[ge + 1 + lab.end():close]
        label = lab.group(1)
        if len(re.findall(r"\bgoto\s+%s\b" % re.escape(label), inner)) != 1:
            continue
        ifpos = text.rfind("if", m.start(), gp)
        ind = text[text.rfind("\n", 0, ifpos) + 1:ifpos]
        mt = re.search(r"\{\s*goto\s+%s\s*;\s*\}\s*$" % re.escape(label), inner)
        if mt:          # the plain bottom test: .. if (i < N) { goto loop_1; } }
            h2 = inner[:mt.start()].rstrip()
            cs = _match(h2, len(h2) - 1, ")", "(", -1) if h2.endswith(")") else -1
            if2 = re.search(r"\bif\s*$", h2[:cs]) if cs >= 0 else None
            cond = h2[cs + 1:len(h2) - 1].strip() if if2 else None
            body = h2[:if2.start()].rstrip() if if2 else ""
            if cond and cond_parts(cond) == (var, bound) and not re.search(r"\bcontinue\b", body):
                out.append((ifpos, close + 1, "while (%s) {\n%s\n%s}" % (cond, body, ind)))
            continue
        mg = re.search(r"goto\s+%s\s*;\s*$" % re.escape(label), inner)
        if not mg:
            continue
        upto = inner[:mg.start()].rstrip()
        if not upto.endswith("}"):
            continue
        eb = _match(upto, len(upto) - 1, "}", "{", -1)
        ehead = upto[:eb].rstrip() if eb >= 0 else ""
        if eb < 0 or not ehead.endswith(")"):
            continue
        es = _match(ehead, len(ehead) - 1, ")", "(", -1)
        ifm = re.search(r"\bif\s*$", ehead[:es]) if es >= 0 else None
        if not ifm:
            continue
        cond = _flip(ehead[es + 1:len(ehead) - 1])
        cpz = cond_parts(cond) if cond else None
        if not cpz or cpz != (var, bound):
            continue
        exitblock = _nocomment(upto[eb + 1:len(upto) - 1])
        follow = re.sub(r"^(?:\}\s*)+", "", _nocomment(text[close + 1:close + 1 + len(exitblock) + 200]))
        if not re.fullmatch(r"return\b[^;{}]*;", exitblock) or not follow.startswith(exitblock):
            continue
        body = ehead[:ifm.start()].rstrip()
        if re.search(r"\bcontinue\b", body):
            continue
        out.append((ifpos, close + 1, "while (%s) {\n%s\n%s}" % (cond, body, ind)))
    return out


def _top_split(t, sep):
    """t split at the separators at bracket depth 0"""
    out, d, last, j = [], 0, 0, 0
    while j < len(t):
        c = t[j]
        d += c in "(["; d -= c in ")]"
        if d == 0 and t.startswith(sep, j):
            out.append(t[last:j]); last = j + len(sep); j += len(sep)
            continue
        j += 1
    out.append(t[last:])
    return out


def csites(text):
    """[(start, end, replacement)]: Ghidra's guard inside a comma expression at the end of an && chain
           if (A && (i = 0, N != 0)) { do { B } while (i < N); }      (no else)
       ->  if (A) { i = 0; while (i < N) { B } }"""
    out = []
    for m in re.finditer(r"\bdo\s*\{", text):
        close = _match(text, m.end() - 1, "{", "}")
        w = re.match(r"\s*while\s*\(", text[close + 1:]) if close >= 0 else None
        if not w:
            continue
        cp = close + 1 + w.end() - 1
        ce = _match(text, cp, "(", ")")
        tail = re.match(r"\s*;\s*\}", text[ce + 1:]) if ce >= 0 else None
        if not tail or re.match(r"\s*else\b", text[ce + 1 + tail.end():]):
            continue
        cond = text[cp + 1:ce].strip()
        cpz = cond_parts(cond)
        body = text[m.end():close]
        pre = text[:m.start()].rstrip()
        if not cpz or not pre.endswith("{") or re.search(r"\bcontinue\b", body):
            continue
        var, bound = cpz
        head = pre[:-1].rstrip()
        if not head.endswith(")"):
            continue
        gs = _match(head, len(head) - 1, ")", "(", -1)
        ifm = re.search(r"\bif\s*$", head[:gs]) if gs >= 0 else None
        if not ifm:
            continue
        conj = _top_split(head[gs + 1:len(head) - 1], "&&")
        last = conj[-1].strip()
        if len(conj) < 2 or not (last.startswith("(") and _match(last, 0, "(", ")") == len(last) - 1):
            continue
        parts = [x.strip() for x in _top_split(last[1:-1], ",")]
        if len(parts) < 2 or bound_of_guard(parts[-1]) != (bound, True):
            continue
        if not all(re.fullmatch(r"[A-Za-z_]\w*\s*=\s*[^=].*", x, re.S) for x in parts[:-1]):
            continue
        if not any(re.fullmatch(r"%s\s*=\s*0[uU]?" % re.escape(var), x) for x in parts[:-1]):
            continue
        ind = text[text.rfind("\n", 0, m.start()) + 1:m.start()]
        lhs = "&&".join(conj[:-1]).strip()
        init = "".join("%s%s;\n" % (ind, x) for x in parts[:-1])
        out.append((ifm.start(), ce + 1 + tail.end(),
                    "if (%s) {\n%s%swhile (%s) {%s}\n%s}" % (lhs, init, ind, cond, body, ind[:-2] if len(ind) >= 2 else "")))
    return out


def wrewrite(text, ws):
    for a, e, new in sorted(ws, reverse=True):
        text = text[:a] + new + text[e:]
    return text


def rewrite(text, ss):
    for gs, ge, cond, move, var in sorted(ss, reverse=True):
        if move:
            text = text[:move[0]] + text[move[1]:]
        text = text[:gs] + cond + text[ge:]
        if move:
            ifm = list(re.finditer(r"\bif\s*$", text[:gs - 1]))
            p = ifm[-1].start()
            ind = text[text.rfind("\n", 0, p) + 1:p]
            text = text[:p] + "%s = 0;\n%s" % (var, ind if not ind.strip() else "") + text[p:]
    return text


def applies(text):
    return ("while" in text or "goto" in text) and bool(MARK.search(text))


CMP0 = r"(?:!\((?P<n%d>[^;{}\n]+?) <= 0U?\)|(?P<p%d>[^;{}\n]+?) > 0U?)"
GAP = r"(?P<gap>(?:[ \t]*[^\n;{}]+;\n){0,3}?)"            # statements between the counter's 0 and the guard
POSITIVE = [re.compile(r"(?m)^(?P<ind>[ \t]*)(?P<i>\w+) = 0;\n" + GAP + r"[ \t]*if \(" + CMP0 % (k, k) + r"\) \{\n" + tail, re.S) for k, tail in enumerate((
    r"(?P<lab>\w+):\n(?P<body>(?:(?!\n\}).)*?)[ \t]*(?P=i) \+= 1;\n[ \t]*if \((?P<end>[^;{}\n]+?) > (?:\(u32\) ?)?(?P=i)\) (?:\{\s*goto (?P=lab);\s*\}|goto (?P=lab);)\n[ \t]*\}\n",
    r"[ \t]*do \{\n(?P<body>(?:(?!\n\}).)*?)[ \t]*(?P=i) \+= 1;\n[ \t]*\} while \((?P<end>[^;{}\n]+?) > (?:\(u32\) ?)?(?P=i)\);\n[ \t]*\}\n"))]


def positive(text, only=None):
    """g6t2787: i = 0; if (!(N <= 0U)) { loop_1: B; i += 1; if (N > i) goto loop_1; }  (or do { B; i += 1; } while (N > i);)
    ->  for (i = 0; N > i; i += 1) { B }.  Only when N is the same text in both tests, the counter is not touched between its 0 and the
    guard, and B neither closes a brace it did not open nor uses the loop's label, break or continue.
    ONLY: just the n-th such loop."""
    if " = 0;\n" not in text or " += 1;\n" not in text:
        return text
    seen = [0]
    for rx in POSITIVE:
        def sub(m):
            g = m.groupdict()
            n = next(v for k, v in g.items() if v and re.match(r"[np]\d", k))
            i, b = g["i"], g["body"]
            word = lambda w, s: re.search(r"\b%s\b" % re.escape(w), s)
            if core(n) != core(g["end"]) or word(i, n) or word(i, g["gap"]) or word("break", b) or word("continue", b):
                return m.group(0)
            if g.get("lab") and word(g["lab"], b) or re.search(r"\b(?:if|while|for|do|else)\b", g["gap"]):
                return m.group(0)
            depth = 0
            for c in b:
                depth += (c == "{") - (c == "}")
                if depth < 0:
                    return m.group(0)
            if depth:
                return m.group(0)
            seen[0] += 1
            if only is not None and seen[0] != only + 1:
                return m.group(0)
            return "%s%sfor (%s = 0; %s > %s; %s += 1) {\n%s%s}\n" % (g["gap"], g["ind"], i, n, i, i, b, g["ind"])
        text = rx.sub(sub, text)
    return text


def variants(text):
    m = MARK.search(text)
    if not m or not game_has(m.group(1)):
        return []
    out = []
    pos = positive(text)
    if pos != text:
        out.append(("lpos", pos))
    ws = sorted(wsites(text) + gsites(text) + csites(text))
    if ws:
        out.append(("lwall", wrewrite(text, ws)))
        if len(ws) > 1:
            out += [("lw%d" % i, wrewrite(text, [x])) for i, x in enumerate(ws[:4])]
    ss = sites(text)
    if ss:
        out.append(("lgall", rewrite(text, ss)))
        if len(ss) > 1:
            out += [("lg%d" % i, rewrite(text, [x])) for i, x in enumerate(ss[:4])]
    return out


def main():
    a = sys.argv[1:]
    if a and a[0] == "show":
        r = next(r for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t") if r["where"] == a[1])
        text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        print("game has an ordered compare with 0:", game_has(a[1]))
        for s in sites(text):
            print("site: guard %r -> %r, init moved: %s" % (text[s[0]:s[1]], s[2], bool(s[3])))
        for w in wsites(text) + gsites(text) + csites(text):
            print("while site: %r" % w[2][:60])
        for lab, t in variants(text)[:1]:
            i = t.find("\n", t.rfind(MARK.search(t).group(2) + "("))
            print(lab); print(t[i:])
        return
    print(__doc__)


if __name__ == "__main__":
    main()
