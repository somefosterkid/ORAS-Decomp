"""loopfix (g6t140): loop-shape repair of drafts, a variant source for quirkfix.variants.

armcc 4.1 -O3 -Otime loop layouts (probe: $G6_ROOT tools/g6/probe_specs/loops.py, IDIOMS.md "Loop layouts"):
  R  rotated + guard: cmp; bCC past; HEAD: body; cmp; bCC HEAD     <- for (;c;), while (c), if (c) do..while (c)
  D  rotated, no guard: HEAD: body; cmp; bCC HEAD                  <- do {} while (c), while (1) {..; if (!c) break;}
                                                                      or a constant trip count (for i < 10)
  T  top test: HEAD: cmp; bCC out; body; [nop]; b HEAD             <- for (;;) { if (!c) break; body }, goto HEAD
for / while / an explicit guard give the same code; only the forever-loop-with-a-break-at-the-top keeps the
test at the top.  A tail call to an earlier function (b with a relocation) is not a loop (fartriage counted
those: most of its 0-vs-1 'loop' rows are tail calls, see --survey).
  shape(code, dis, base, relocs)   [(head, tail, kind)] of one disassembly
  game_shape(where)                the game function's loops
  variants(text)                   [(label, text)]: loops of the draft rewritten towards the game's kinds
  python3 -I tools/g6/loopfix.py --survey [--jobs=N]       # true loop kinds game vs ours, loop bucket
  python3 -I tools/g6/loopfix.py --rescore [--jobs=N] [--limit=N] [--all] [WHERE...]
  python3 -I tools/g6/loopfix.py --land
  python3 -I tools/g6/loopfix.py --rows=ROWS.json --offer-dir=DIR [--jobs=N]   # g6t305 tail_variants (+ chains), batch job
      [--ops=a,b] [--origin=O]     g6t355: keep only the variants whose label names one of those ops
  python3 -I tools/g6/loopfix.py --ptrrows=ROWS.json   # g6t355: differ bests with a pointer+counter loop
ptrfor/ptrforb (g6t355): 'p = E; i = 0; do {B; i++; p++;} while (i < N);' -> 'p = E; for (T i = 0; i < N; i++, p++)'
(IDIOMS: pointer before the for, counter declared in the for-init); deadset drops Ghidra's only-set locals.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")
BRANCH = re.compile(r"^b(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)?(?:\.w|\.n)?$")
WHERE = re.compile(r"^//! (\S+)", re.M)
_GAME = {}


def shape(code, dis, base, relocs=None, thumb=False):
    """[(head, tail, kind)] of the backward branches inside the function (literal pool and relocated branches
    skipped); kind T (unconditional b back), R (conditional, a forward branch before the head jumps past the
    tail: the guard), D (conditional, no guard)."""
    import difftax
    pool = difftax.pool_offsets(code, dis, thumb)
    relocs = relocs or {}
    br = []
    for o in sorted(dis):
        if o in pool or o in relocs:
            continue
        mn, _, ops = dis[o].partition(" ")
        if BRANCH.match(mn) and ops.startswith("#"):
            try:
                br.append((o, mn, int(ops[1:], 16) - base))
            except ValueError:
                pass
    tgt = {o: t for o, mn, t in br}
    order = sorted(o for o in dis if o not in pool)
    nxt = {p: q for p, q in zip(order, order[1:])}

    def reaches(t, o):
        """o reachable from t (fall-through and branches), returns and tail calls end a path"""
        todo, seen = [t], set()
        while todo:
            p = todo.pop()
            if p in seen or p not in dis or p in pool:
                continue
            if p == o:
                return True
            seen.add(p)
            pm, _, pops = dis[p].partition(" ")
            cond = pm[-2:] in ("eq", "ne", "cs", "hs", "cc", "lo", "mi", "pl", "vs", "vc", "hi", "ls", "ge", "lt",
                                "gt", "le") and pm not in ("bl", "teq")
            if (pm.startswith("pop") or pm.startswith("ldm")) and "pc" in pops or pm.startswith("bx") \
                    or pops.startswith("pc,") or BRANCH.match(pm) and p in relocs:
                if not cond:
                    continue
            elif BRANCH.match(pm) and p in tgt:
                todo.append(tgt[p])
                if pm.split(".")[0] in ("b", "bal"):
                    continue
            if p in nxt:
                todo.append(nxt[p])
        return False
    out = []
    for o, mn, t in br:
        if not 0 <= t <= o:
            continue
        if not reaches(t, o):
            kind = "X"          # a jump back into a shared tail (cross-jumped), not a loop
        elif mn.split(".")[0] in ("b", "bal"):
            kind = "T"
        else:
            kind = "R" if any(p < t and q == o + 4 and m not in ("b", "bal") for p, m, q in br) else "D"
        out.append((t, o, kind))
    return out


def game_shape(where):
    """the loops of the game function WHERE (cached)"""
    if where in _GAME:
        return _GAME[where]
    import match
    import functable
    res = None
    try:
        image, addr, main = match.locate(where)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        if entry and entry[2] != "thumb":
            tlen = image.translate_end(entry[0]) - addr
            if 0 < tlen < 1 << 16:
                code = image.bytes(addr, tlen)
                res = shape(code, match.disasm(code, addr), addr)
    except Exception:   # noqa
        res = None
    _GAME[where] = res
    return res


def _match(text, i, o, c):
    """index past the bracket closing the one at text[i] (o/c), or -1"""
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


IF = re.compile(r"(?<![\w#])if\s*\(")
LOOP = re.compile(r"(?<![\w#])(while\s*\(|for\s*\()")


def ifelse_sites(text):
    """[(start, cond, then body, else body, end)] of every braced if (C) {A} else {B} (not else-if chains)"""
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
        if b < 0:
            continue
        e = _ws(text, b)
        if not text.startswith("else", e):
            continue
        f = _ws(text, e + 4)
        if f >= len(text) or text[f] != "{":
            continue
        g = _match(text, f, "{", "}")
        if g < 0:
            continue
        out.append((m.start(), text[p + 1:q - 1], text[a + 1:b - 1], text[f + 1:g - 1], g))
    return out


def _block_end(text, i):
    """index of the '}' closing the block that contains position i, or -1"""
    d = 0
    for j in range(i, len(text)):
        if text[j] == "{":
            d += 1
        elif text[j] == "}":
            if d == 0:
                return j
            d -= 1
    return -1


TAILMAX = 600


def taildup(text, which=None):
    """if (C) {A} else {B} REST }  ->  if (C) {A REST} else {B REST} }: the code after the if/else (to the end of
    its block) is copied into both arms, so armcc has no join to lay out (the reverse of cross-jumping).
    Only sites with a short brace-balanced tail without labels/goto/case; innermost-last order keeps offsets."""
    sites = ifelse_sites(text)
    for k in sorted(range(len(sites)), key=lambda k: -sites[k][0]):
        if which is not None and k not in which:
            continue
        st, c, a, b, end = ifelse_sites(text)[k]
        e = _block_end(text, end)
        if e < 0:
            continue
        rest = text[end:e]
        if not rest.strip() or len(rest) > TAILMAX or re.search(r"\b(goto|case|default)\b|^\s*\w+:", rest, re.M):
            continue
        text = text[:st] + "if (%s) {%s%s} else {%s%s}" % (c, a, rest, b, rest) + text[e:]
    return text


def _stmts(body):
    """top-level ';' statements of a brace-free tail, or None"""
    out, d, cur = [], 0, ""
    for ch in body:
        cur += ch
        d += ch in "({[" 
        d -= ch in ")}]"
        if ch == ";" and d == 0:
            out.append(cur)
            cur = ""
    return out if not cur.strip() else None


def tailmerge(text, which=None):
    """if (C) {A x} else {B x} -> if (C) {A} else {B} x: the identical trailing statements of both arms
    (a duplicate return, a shared store) move after the if/else into one shared exit."""
    sites = ifelse_sites(text)
    for k in sorted(range(len(sites)), key=lambda k: -sites[k][0]):
        if which is not None and k not in which:
            continue
        st, c, a, b, end = ifelse_sites(text)[k]
        sa, sb = _stmts(a), _stmts(b)
        if not sa or not sb:
            # allow arms with nested blocks: split off only a trailing brace-free run
            sa, sb = _tailrun(a), _tailrun(b)
            if sa is None or sb is None:
                continue
        n = 0
        while n < min(len(sa[1]), len(sb[1])) and sa[1][-1 - n].strip() == sb[1][-1 - n].strip():
            n += 1
        if not n:
            continue
        com = "".join(sa[1][-n:])
        ha, hb = sa[0] + "".join(sa[1][:-n]), sb[0] + "".join(sb[1][:-n])
        text = text[:st] + "if (%s) {%s} else {%s}%s" % (c, ha, hb, com) + text[end:]
    return text


def _tailrun(body):
    """(head text, [trailing brace-free statements]) of an arm"""
    j = max(body.rfind("}"), -1)
    tail = body[j + 1:]
    st = _stmts(tail)
    if st is None:
        return None
    return body[:j + 1], st


def ifswap(text, which=None):
    """if (C) {A} else {B} -> if (!(C)) {B} else {A}: armcc branches to the C-true block and lays the join's
    code after the source's LAST block, so the swap moves the shared tail (cross-jump) to the other arm.
    which: the site indexes to swap (default all); inner sites first so outer offsets stay valid."""
    import quirkfix
    sites = ifelse_sites(text)
    for k in sorted(range(len(sites)), key=lambda k: -sites[k][0]):
        if which is not None and k not in which:
            continue
        st, c, a, b, end = sites[k]
        cur = ifelse_sites(text)[k]
        st, c, a, b, end = cur
        text = text[:st] + "if (%s) {%s} else {%s}" % (quirkfix.negate(c), b, a) + text[end:]
    return text


def loop_sites(text):
    """[(start, kind, head, cond, body, end)] of braced while (C) {B} / for (I; C; S) {B} loops"""
    out = []
    for m in LOOP.finditer(text):
        p = m.end() - 1
        q = _match(text, p, "(", ")")
        if q < 0:
            continue
        a = _ws(text, q)
        if a >= len(text) or text[a] != "{":
            continue
        before = text[:m.start()].rstrip()
        if m.group(1).startswith("while") and before.endswith("}"):
            d, k = 0, len(before) - 1
            while k >= 0:
                d += {"}": 1, "{": -1}.get(before[k], 0)
                if d == 0:
                    break
                k -= 1
            if before[:k].rstrip().endswith("do"):
                continue        # the tail of a do {} while (C);
        b = _match(text, a, "{", "}")
        if b < 0:
            continue
        out.append((m.start(), m.group(1)[0], text[p + 1:q - 1], text[a + 1:b - 1], b))
    return out


FOREVER = re.compile(r"^\s*(?:true|1|;\s*;)\s*$")
BRK = re.compile(r"^\s*if\s*\(")


def to_top(text, rotate):
    """rotate=False: while (C) {B} -> for (;;) { if (!(C)) break; B } (armcc keeps the test at the top, b back);
    rotate=True: for (;;) / while (true) { if (C) break; B } -> while (!(C)) {B} (rotated: test at the bottom).
    Only loops without continue (it would skip the moved test)."""
    import quirkfix
    for st, kind, head, body, end in sorted(loop_sites(text), key=lambda s: -s[0]):
        cur = text
        if not rotate:
            if kind == "w" and not FOREVER.match(head) and "continue" not in body:
                text = text[:st] + "for (;;) { if (%s) break; %s}" % (quirkfix.negate(head), body) + text[end:]
            elif kind == "f" and head.count(";") == 2 and "continue" not in body:
                i, c, s = head.split(";")
                if c.strip() and not FOREVER.match(head):
                    text = text[:st] + "{ %s; for (;;) { if (%s) break; %s %s; } }" % (
                        i, quirkfix.negate(c), body, s) + text[end:]
        elif FOREVER.match(head) or kind == "f" and FOREVER.match(head.replace(" ", "")) is not None:
            b = body.lstrip()
            m = BRK.match(b)
            if not m:
                continue
            p = b.index("(")
            q = _match(b, p, "(", ")")
            rest = b[q:].lstrip()
            for brk in ("break;", "{ break; }", "{break;}"):
                if rest.startswith(brk):
                    rest = rest[len(brk):]
                    if "break" in rest:
                        break
                    text = text[:st] + "while (%s) {%s}" % (quirkfix.negate(b[p + 1:q - 1]), rest) + text[end:]
                    break
        if text != cur and text.count("{") != text.count("}"):
            text = cur
    return text


def variants(text, game=None):
    """[(label, text)] of the block-order / loop-form edits that change text. game: the game's loop shape
    (default: from the //! marker)."""
    out, seen = [], {text}
    m = WHERE.search(text)
    if game is None and m:
        game = game_shape(m.group(1))
    body = text[m.start():] if m else text
    try:
        sites = ifelse_sites(text)
        cand = []
        if 0 < len(sites) <= 12:
            cand.append(("ifswap", ifswap(text)))
            cand.append(("taildup", taildup(text)))
            cand.append(("tailmerge", tailmerge(text)))
            cand.append(("dupswap", ifswap(taildup(text))))
            if len(sites) > 1:
                for k in range(min(len(sites), 6)):
                    cand.append(("ifswap%d" % k, ifswap(text, {k})))
                    cand.append(("taildup%d" % k, taildup(text, {k})))
                    cand.append(("tailmerge%d" % k, tailmerge(text, {k})))
        if game is not None:
            gt = sum(1 for _, _, k in game if k == "T")
            if gt:
                cand.append(("looptop", to_top(text, False)))
            cand.append(("looprot", to_top(text, True)))
        elif LOOP.search(body):
            cand += [("looptop", to_top(text, False)), ("looprot", to_top(text, True))]
    except (IndexError, ValueError, RecursionError):
        return out
    for lab, new in cand:
        if new not in seen and new.count("{") - new.count("}") == text.count("{") - text.count("}"):
            seen.add(new)
            out.append((lab, new))
    return out


# ---- g6t305: shared-tail shapes. armcc 4.1 cross-jumps identical code ending in the same exit (a jump BACK into a
# shared tail, shape() kind X); which source spelling feeds that: break vs return in a loop, A || B split into two
# ifs with the same body, switch cases sharing a body (case A: case B:) vs each its own copy, a guarded do-while.
RET_AFTER = re.compile(r"\s*return\b([^;{}]*);")
SIMPLE_E = re.compile(r"^\s*(?:\(\w+\)\s*)?(?:-?\w+)?\s*$")
INNER = re.compile(r"(?<![\w#])(?:while|for|do|switch)\b")
LABEL = re.compile(r"(?<![\w:])(case\s+[^:;?]+?|default)\s*:(?!:)")
TERM = re.compile(r"(?:\bbreak\s*;|\breturn\b[^;]*;|\bcontinue\s*;)\s*$")


def _body_at(text, end, body):
    """(start, stop) of a block body that loop_sites/ifelse_sites returned with its closing-brace end"""
    return end - 1 - len(body), end - 1


def brkret(text, to_ret=True):
    """to_ret: break; inside a loop followed by return E; -> return E; (each exit its own copy, armcc may cross-jump
    them); else the reverse (return E; inside the loop -> break;, the one exit after the loop). E: a name/constant;
    loops with an inner loop/switch are left alone (their break means something else)."""
    for st, kind, head, body, end in sorted(loop_sites(text), key=lambda s: -s[0]):
        m = RET_AFTER.match(text, end)
        if not m or not SIMPLE_E.match(m.group(1)) or INNER.search(body):
            continue
        e = m.group(1).strip()
        if to_ret:
            nb = re.sub(r"(?<!\w)break\s*;", "return %s;" % e if e else "return;", body)
        else:
            nb = re.sub(r"(?<!\w)return\s*%s\s*;" % (re.escape(e) if e else ""), "break;", body)
        if nb != body:
            a, b = _body_at(text, end, body)
            text = text[:a] + nb + text[b:]
    return text


def _split_top(e, op):
    parts, d, cur, i = [], 0, "", 0
    while i < len(e):
        ch = e[i]
        d += ch in "(["
        d -= ch in ")]"
        if d == 0 and e.startswith(op, i):
            parts.append(cur)
            cur, i = "", i + len(op)
            continue
        cur += ch
        i += 1
    return parts + [cur]


def _unwrap(e):
    e = e.strip()
    while e.startswith("(") and _match(e, 0, "(", ")") == len(e):
        e = e[1:-1].strip()
    return e


def _if_sites(text):
    """[(start, cond, stmt, end)] of if (C) STMT with STMT a braced block or a return statement, no else after it"""
    out = []
    for m in IF.finditer(text):
        if text[:m.start()].rstrip().endswith("else"):
            continue
        p = m.end() - 1
        q = _match(text, p, "(", ")")
        if q < 0:
            continue
        a = _ws(text, q)
        if a < len(text) and text[a] == "{":
            b = _match(text, a, "{", "}")
        else:
            r = RET_AFTER.match(text, a)
            b = r.end() if r else -1
        if b < 0 or text.startswith("else", _ws(text, b)):
            continue
        out.append((m.start(), text[p + 1:q - 1], text[a:b], b))
    return out


def orsplit(text):
    """if (A || B) S -> if (A) S else if (B) S: the copy of S that armcc cross-jumps (the game's shared tail)"""
    for st, c, s, end in sorted(_if_sites(text), key=lambda x: -x[0]):
        parts = _split_top(_unwrap(c), "||")
        if len(parts) < 2 or "?" in c or len(s) > TAILMAX or re.search(r"\b(goto|case|default)\b|^\s*\w+:", s, re.M):
            continue
        new = " else ".join("if (%s) %s" % (x.strip(), s) for x in parts)
        text = text[:st] + new + text[end:]
    return text


def ormerge(text):
    """if (A) S if (B) S (same S, a return or a block ending in one) / if (A) S else if (B) S -> if ((A) || (B)) S"""
    sites = sorted(_if_sites(text), key=lambda x: x[0])
    for i in range(len(sites) - 1, 0, -1):
        s1, s2 = sites[i - 1], sites[i]
        if s1[3] > s2[0] or text[s1[3]:s2[0]].strip() or s1[2].strip() != s2[2].strip():
            continue
        if not TERM.search(s1[2].rstrip().rstrip("}").rstrip()):
            continue
        text = text[:s1[0]] + "if ((%s) || (%s)) %s" % (s1[1].strip(), s2[1].strip(), s1[2]) + text[s2[3]:]
        break
    return text


def _switches(text):
    """[(body start, body end)] of switch (X) { ... } bodies"""
    out = []
    for m in re.finditer(r"(?<![\w#])switch\s*\(", text):
        q = _match(text, m.end() - 1, "(", ")")
        a = _ws(text, q) if q > 0 else -1
        if a < 0 or a >= len(text) or text[a] != "{":
            continue
        b = _match(text, a, "{", "}")
        if b > 0:
            out.append((a + 1, b - 1))
    return out


def _segments(body):
    """[(labels, statements)] of a switch body, labels at brace depth 0 only; None when it does not parse"""
    d, cuts = 0, []
    for i, ch in enumerate(body):
        if ch in "{(":
            d += 1
        elif ch in "})":
            d -= 1
        elif d == 0 and ch in "cd":
            m = LABEL.match(body, i)
            if m and (i == 0 or not (body[i - 1].isalnum() or body[i - 1] == "_")):
                cuts.append((i, m.end(), m.group(0)))
    if not cuts or body[:cuts[0][0]].strip():
        return None
    segs = []
    for k, (i, j, lab) in enumerate(cuts):
        nxt = cuts[k + 1][0] if k + 1 < len(cuts) else len(body)
        segs.append((lab, body[j:nxt]))
    out = []                    # group fall-through labels: an empty segment joins the next one
    labs = []
    for lab, s in segs:
        labs.append(lab)
        if s.strip():
            out.append((labs, s))
            labs = []
    if labs:
        out.append((labs, ""))
    return out


def _join(segs):
    return "".join(" ".join(labs) + s for labs, s in segs)


def caseshare(text, merge=True):
    """merge: two switch cases with the same body ending in break/return -> one body with both labels (shared tail);
    else the reverse: a body with several labels -> one copy per label (armcc may then cross-jump them)."""
    for a, b in sorted(_switches(text), key=lambda x: -x[0]):
        segs = _segments(text[a:b])
        if not segs:
            continue
        new = list(segs)
        if merge:
            for i in range(len(new)):
                for j in range(len(new) - 1, i, -1):
                    si, sj = new[i][1].strip(), new[j][1].strip()
                    if si == sj and TERM.search(si) and TERM.search(new[j - 1][1].strip() or "x") \
                            and not any("default" in l for l in new[j][0]):
                        new[i] = (new[i][0] + new[j][0], new[i][1])
                        del new[j]
        else:
            new = []
            for labs, s in segs:
                if len(labs) > 1 and TERM.search(s.strip()) and len(s) < TAILMAX and not re.search(r"^\s*\w+\s*:(?!:)", s, re.M):
                    new += [([l], s) for l in labs]
                else:
                    new.append((labs, s))
        if new != segs:
            text = text[:a] + "\n" + _join(new) + text[b:]
    return text


def guarddo(text):
    """while (C) {B} -> if (C) { do {B} while (C); } (for (I; C; S) {B} without continue -> I; if (C) do {B S;} while (C)):
    the explicit guard armcc otherwise derives, which can move the shared exit"""
    for st, kind, head, body, end in sorted(loop_sites(text), key=lambda s: -s[0]):
        if FOREVER.match(head):
            continue
        if kind == "w":
            new = "if (%s) { do {%s} while (%s); }" % (head, body, head)
        elif head.count(";") == 2 and "continue" not in body:
            i, c, s = head.split(";")
            if not c.strip():
                continue
            new = "{ %s; if (%s) { do {%s %s;} while (%s); } }" % (i, c, body, s, c)
        else:
            continue
        text = text[:st] + new + text[end:]
    return text


GOTO = re.compile(r"(?<![\w#])goto\s+(\w+)\s*;")
LABDEF = r"(?m)^[ \t]*%s\s*:(?!:)"


def gotoret(text, which=None):
    """goto L; where L: opens a short brace-free run ending in a return -> that run copied in place of the goto
    (m2c's single exit undone: every exit its own copy, which armcc cross-jumps into the game's shared tail).
    which: the label names to do (default all)."""
    for lab in sorted(set(GOTO.findall(text))):
        if which is not None and lab not in which:
            continue
        m = re.search(LABDEF % re.escape(lab), text)
        if not m:
            continue
        run, i = [], m.end()
        while len(run) < 4:
            j = _ws(text, i)
            if j >= len(text) or text[j] in "{}" or re.match(r"\w+\s*:(?!:)|(?:if|while|for|do|switch|case|default)\b", text[j:]):
                break
            k = text.find(";", j)
            if k < 0:
                break
            st = text[j:k + 1]
            if st.count("(") != st.count(")") or "{" in st or "}" in st or GOTO.match(st):
                break
            run.append(st)
            i = k + 1
            if st.startswith("return"):
                break
        if not run or not run[-1].startswith("return"):
            continue
        text = re.sub(r"(?<![\w#])goto\s+%s\s*;" % re.escape(lab), lambda _: "{ %s }" % " ".join(run), text)
    return text


def goto2do(text):
    """L: S... if (C) goto L;  (L used by that one goto only, the run brace-balanced, no break/continue in it)
    -> do { S... } while (C);  the loop m2c could not structure."""
    for lab in sorted(set(GOTO.findall(text))):
        if len(re.findall(r"(?<![\w#])goto\s+%s\s*;" % re.escape(lab), text)) != 1:
            continue
        m = re.search(LABDEF % re.escape(lab), text)
        g = re.search(r"(?<![\w#])if\s*\(", text[m.end():]) if m else None
        if not m:
            continue
        bk = None
        for f in IF.finditer(text, m.end()):
            q = _match(text, f.end() - 1, "(", ")")
            if q < 0:
                continue
            r = re.match(r"\s*(?:\{\s*)?goto\s+%s\s*;(\s*\})?" % re.escape(lab), text[q:])
            if r and (r.group(0).lstrip().startswith("{") == bool(r.group(1))):
                bk = (f.start(), text[f.end():q - 1], q + r.end())
                break
        if not bk:
            continue
        region = text[m.end():bk[0]]
        d = 0
        ok = True
        for ch in region:
            d += {"{": 1, "}": -1}.get(ch, 0)
            if d < 0:
                ok = False
                break
        if not ok or d != 0 or re.search(r"\b(break|continue)\s*;", region):
            continue
        text = text[:m.start()] + "do {" + region + "} while (" + bk[1] + ");" + text[bk[2]:]
    return text


def do2for(text):
    """do {B} while (C); -> for (;;) { B if (!(C)) break; }  (no continue in B: it would skip the test)"""
    import quirkfix
    for m in reversed(list(re.finditer(r"(?<![\w#])do\s*\{", text))):
        a = m.end() - 1
        b = _match(text, a, "{", "}")
        if b < 0:
            continue
        w = re.match(r"\s*while\s*\(", text[b:])
        if not w:
            continue
        p = b + w.end() - 1
        q = _match(text, p, "(", ")")
        s = _ws(text, q) if q > 0 else -1
        if s < 0 or s >= len(text) or text[s] != ";":
            continue
        body = text[a + 1:b - 1]
        if re.search(r"\bcontinue\s*;", body):
            continue
        text = text[:m.start()] + "for (;;) {%s if (%s) break; }" % (body, quirkfix.negate(text[p + 1:q - 1])) + text[s + 1:]
    return text


def _step(stmt):
    """(var, 'v++'-style text) when stmt is a top-level increment of one variable (v++, ++v, v += k, v = v + k)"""
    s = stmt.strip().rstrip(";").strip()
    m = re.fullmatch(r"(\w+)\s*\+\+|\+\+(\w+)", s) or re.fullmatch(r"(\w+)\s*\+=\s*[^;,]+", s) \
        or re.fullmatch(r"(\w+)\s*=\s*(\w+)\s*\+\s*[^;,]+", s)
    if not m or (m.re.groups == 2 and m.group(2) and m.group(1) and m.group(1) != m.group(2)):
        return None
    return (m.group(1) or m.group(2), s)


def ptrfor(text, in_header=True):
    """g6t349/g6t355: a walking pointer plus a counter. armcc emits the two inits in source order and only a for
    keeps them apart: 'P = E; C = 0; do { B; C++; P++; } while (C < N);' (either init order, N a constant > 0,
    no continue) -> 'P = E; for (C = 0; C < N; C++, P++) { B }' (in_header=False: P++ stays at the end of B).
    The counter-first for 'C = 0; P = E; for (; C < N; ...)' gets the same rewrite."""
    for m in reversed(list(re.finditer(r"(?<![\w#])(do\s*\{|for\s*\(\s*;)", text))):
        if m.group(1).startswith("do"):
            a = m.end() - 1
            b = _match(text, a, "{", "}")
            w = re.match(r"\s*while\s*\(", text[b:]) if b > 0 else None
            if not w:
                continue
            p = b + w.end() - 1
            q = _match(text, p, "(", ")")
            s = _ws(text, q) if q > 0 else -1
            if s < 0 or s >= len(text) or text[s] != ";":
                continue
            cond, body, end = text[p + 1:q - 1], text[a + 1:b - 1], s + 1
            hsteps = []
        else:   # for (; C < N; steps) { B }
            p = m.start() + text[m.start():].index("(")
            q = _match(text, p, "(", ")")
            parts = text[p + 1:q - 1].split(";") if q > 0 else []
            a = _ws(text, q) if q > 0 else -1
            if len(parts) != 3 or a < 0 or a >= len(text) or text[a] != "{":
                continue
            b = _match(text, a, "{", "}")
            cond, body, end = parts[1], text[a + 1:b - 1], b
            hsteps = [x.strip() for x in parts[2].split(",") if x.strip()]
        cm = re.fullmatch(r"\s*\(?(\w+)\)?\s*<\s*(?:\(\w+\)\s*)?(0x[0-9a-fA-F]+|\d+)[uUlL]*\s*", cond)
        if not cm or int(cm.group(2), 0) <= 0 or re.search(r"\bcontinue\s*;", body):
            continue
        c = cm.group(1)
        # the body's top-level statements after its last top-level block
        d, last = 0, 0
        for k, ch in enumerate(body):
            d += {"{": 1, "}": -1}.get(ch, 0)
            if ch == "}" and d == 0:
                last = k + 1
        tail = _stmts(body[last:]) if not hsteps else None
        steps = {}
        if hsteps:
            for h in hsteps:
                st = _step(h + ";")
                if st:
                    steps[st[0]] = (None, st[1])
        else:
            if tail is None:
                continue
            for k, st in enumerate(tail):
                sv = _step(st)
                if sv and sv[0] not in steps:
                    steps[sv[0]] = (k, sv[1])
        if c not in steps or len(steps) != 2:
            continue
        ptr = [v for v in steps if v != c][0]
        if not re.search(r"\b%s\b" % re.escape(ptr), body):
            continue
        if not hsteps:   # nothing after a step may read its variable (it would see the old value in the for)
            ks = sorted(k for k, _ in steps.values())
            if any(re.search(r"\b(%s|%s)\b" % (c, ptr), st) for st in tail[ks[0] + 1:] if not _step(st)):
                continue
        pre = text[:m.start()]
        one = r"((?:[\w:<>]+[\s*&]+)*\b%s\s*=\s*[^;{}]+;)\s*"
        r = re.search(one % re.escape(ptr) + one % re.escape(c) + r"$", pre) or \
            re.search(one % re.escape(c) + one % re.escape(ptr) + r"$", pre)
        if not r:
            continue
        pinit, cinit = (r.group(1), r.group(2)) if r.re.pattern.startswith(one % re.escape(ptr)) else (r.group(2), r.group(1))
        if not re.fullmatch(r"(?:[\w:<>]+\s+)*\w+\s*=\s*0[uU]?\s*;", cinit.strip()):
            continue
        nb = body
        if not hsteps:
            seg = "".join(st for st in tail if not (_step(st) and _step(st)[0] in steps))
            nb = body[:last] + seg
        cs, ps = steps[c][1], steps[ptr][1]
        if in_header:
            head = "for (%s; %s; %s, %s) {" % (cinit.strip().rstrip(";"), cond.strip(), cs, ps)
        else:
            head = "for (%s; %s; %s) {" % (cinit.strip().rstrip(";"), cond.strip(), cs)
            nb = nb.rstrip() + "\n    " + ps + ";\n"
        loop = head + nb + "}"
        text = text[:r.start()] + pinit.strip() + "\n    " + loop + text[end:]
        # g6t355: the counter must be DECLARED in the for-init (a top-of-function 'uint uVar3;' keeps the 2 words):
        # move a lone declaration 'T C;' there when C is used nowhere outside the loop
        dm = re.search(r"\n[ \t]*((?:[\w:<>]+[ \t]+)+)%s[ \t]*;[ \t]*(?=\n)" % re.escape(c), text)
        li = text.find(loop)
        if dm and li > dm.end() and not re.search(r"\b%s\b" % re.escape(c), text[:li].replace(dm.group(0), "")
                                                   + text[li + len(loop):]):
            ty = dm.group(1).strip()
            if ty not in ("return", "goto", "else", "case") and not re.match(r"\w+\s*=", cinit.strip()) is None:
                newloop = loop.replace("for (" + cinit.strip().rstrip(";"), "for (%s %s" % (ty, cinit.strip().rstrip(";")), 1)
                text = text[:dm.start()] + text[dm.end():li] + newloop + text[li + len(loop):]
    return text


def deadset(text):
    """a local that is only ever set (honest.py 'dummy', armcc #550-D: Ghidra's 'uVar1 = data_X;' left in a loop):
    drop its declaration and its call-free assignments (the judge would call the draft a HACK otherwise)"""
    for dm in reversed(list(re.finditer(r"\n[ \t]*(?:[\w:<>]+[ \t*&]+)+?(\w+)[ \t]*;[ \t]*(?=\n)", text))):
        v = dm.group(1)
        if v in ("return", "break", "continue") or re.match(r"\s*(return|goto|delete|throw)\b", dm.group(0)):
            continue
        rest = text[dm.end():]
        sets = list(re.finditer(r"(?<![\w.>])%s[ \t]*=(?!=)[^;{}()]*;[ \t]*" % re.escape(v), rest))
        uses = len(re.findall(r"\b%s\b" % re.escape(v), rest))
        if not sets or uses != len(sets):
            continue
        for s in reversed(sets):
            rest = rest[:s.start()] + rest[s.end():]
        text = text[:dm.start()] + rest
    return text


NEW_OPS = (("brk2ret", lambda t: brkret(t, True)), ("ret2brk", lambda t: brkret(t, False)),
           ("orsplit", orsplit), ("ormerge", ormerge), ("casemerge", lambda t: caseshare(t, True)),
           ("casesplit", lambda t: caseshare(t, False)), ("guarddo", guarddo), ("gotoret", gotoret),
           ("goto2do", goto2do), ("do2for", do2for), ("ptrfor", ptrfor), ("ptrforb", lambda t: ptrfor(t, False)),
           ("deadset", deadset))
OLD_OPS = (("ifswap", ifswap), ("taildup", taildup), ("tailmerge", tailmerge),
           ("looptop", lambda t: to_top(t, False)), ("looprot", lambda t: to_top(t, True)))
CHAIN_MAX = 40


def tail_variants(text):
    """[(label, text)]: every NEW_OPS edit that changes text, then the chains (new op, then another new or an old op)"""
    out, seen = [], {text}
    depth = text.count("{") - text.count("}")

    def add(lab, new):
        if new not in seen and new.count("{") - new.count("}") == depth and new.count("(") == new.count(")") \
                and len(out) < CHAIN_MAX:
            seen.add(new)
            out.append((lab, new))
            return True
        return False
    singles = []
    for lab, op in NEW_OPS:
        try:
            new = op(text)
        except (IndexError, ValueError, RecursionError):
            continue
        if add(lab, new):
            singles.append((lab, new))
    for lab, t1 in singles:
        for lab2, op in NEW_OPS + OLD_OPS:
            if lab2 == lab:
                continue
            try:
                add(lab + "+" + lab2, op(t1))
            except (IndexError, ValueError, RecursionError):
                continue
    return out


def ptr_rows(out_file):
    """g6t355: the rows file for --rows --ops=ptrfor: every differ best (cache/sweep/best.tsv) whose draft ptrfor
    or ptrforb rewrites (a pointer+counter do/while or counter-first for)"""
    import json
    import time
    import bestof
    import workscope
    t0 = time.time()
    rows, n = [], 0
    for w, r in sorted(bestof.table().items()):
        if r.get("status") != "differ" or not workscope.worth_work(w):     # g6t1537
            continue
        n += 1
        try:
            text = open(r["path"], encoding="utf-8", errors="replace").read()
        except OSError:
            continue
        if "do" not in text and "for" not in text:
            continue
        try:
            if ptrfor(text) == text and ptrfor(text, False) == text:
                continue
        except (IndexError, ValueError, RecursionError):
            continue
        rows.append(dict(where=w, status=r["status"], diffs=r["diffs"], size=r["size"], text=text))
    json.dump(rows, open(out_file, "w"))
    print("ptr_rows: %d differ bests, %d with a pointer+counter loop -> %s (%.1f s)" % (n, len(rows), out_file,
                                                                                         time.time() - t0))


def rows_run(rows_file, offer_dir, workers=0, origin="loopfix2", ops=None):
    """g6t305 batch/local job: rows (JSON: where, status, diffs, size, text) -> their tail_variants + loopfix variants
    judged; the ones better than the row go to OFFER_DIR/ORIGIN (bestof.offer_dir format."""
    import json
    import time
    import bestof
    import match
    import poolsize
    import timing
    t0 = time.time()
    rows = json.load(open(rows_file, encoding="utf-8"))
    work = G6 / "cache" / "loopfix2"
    work.mkdir(parents=True, exist_ok=True)
    jobs, meta = [], []
    for r in rows:
        text = r["text"]
        m = match.row_marker(text, r["where"])
        if not m:
            continue
        try:
            vs = tail_variants(text) + variants(text)
        except Exception:   # noqa: a draft the text edits cannot walk
            continue
        if ops:     # g6t355 --ops=ptrfor: only the variants whose label names one of these ops
            vs = [(lab, new) for lab, new in vs if any(o in lab.split("+") for o in ops)]
        for k, (lab, new) in enumerate(vs):
            p = work / ("%s_%d.cpp" % (re.sub(r"\W", "_", r["where"]), k))
            jobs.append((str(p), [(match.canon_where(m.group(1)), m.group(2))], new))
            meta.append((r, lab, new, m.group(2)))
    t1 = time.time()
    workers = workers or poolsize.workers(300, items=len(jobs) or 1, share=0.25)     # brief cap: 25% of MemAvailable
    print("loopfix2: %d drafts, %d variants (%.1f s), %d workers" % (len(rows), len(jobs), t1 - t0, workers), flush=True)
    res = match.check_parallel(jobs, workers=workers) if jobs else []
    t2 = time.time()
    best = {}
    for (r, lab, new, sym), (results, tricks) in zip(meta, res):
        st, d = results[0][0], results[0][1]
        st = "match" if st in ("match", "match?") and not tricks else st
        if st not in ("match", "differ"):
            continue
        sc = (0 if st == "match" else 1, d if st == "differ" else 0)
        if r["where"] not in best or sc < best[r["where"]][0]:
            best[r["where"]] = (sc, st, d, lab, new, r, sym)
    out, syms, lines = [], [], []
    for w, (sc, st, d, lab, new, r, sym) in sorted(best.items()):
        old = (0 if r["status"] == "match" else 1, int(r["diffs"] or 0) if r["status"] == "differ" else 10 ** 6)
        lines.append("%s\t%s\t%s\t%s\t%s\t%s\n" % (w, lab, st, d, r["status"], r["diffs"]))
        if sc < old:
            out.append((w, st, d if st == "differ" else 0, int(r["size"] or 0), new))
            syms.append(sym)
    od = Path(offer_dir) / origin
    bestof.dump_offer(out, od, syms)
    (Path(offer_dir) / "offer.tsv").touch()      # marker: a dir with an offer.tsv is landed (as combine)
    with open(od / "variants.tsv", "w") as f:
        f.write("where\tvariant\tstatus\tdiffs\told_status\told_diffs\n" + "".join(lines))
    nm = sum(1 for o in out if o[1] == "match")
    msg = "%d drafts, %d variants, %d better (%d matches)" % (len(rows), len(jobs), len(out), nm)
    timing.log("loopfix2", t2 - t1, 0, len(jobs), msg)
    print("loopfix2: %s; judge %.1f s, total %.1f s" % (msg, t2 - t1, time.time() - t0), flush=True)


def _rows(why="loop"):
    with open(G6 / "farm" / "fartriage.tsv", encoding="utf-8", newline="") as f:
        return [r for r in csv.DictReader(f, delimiter="\t") if r["why"] == why]


def _ours(job):
    where, src, obj = job
    try:
        import difftax
        import match
        image, addr, main, code, relocs, thumb, tcode, found = difftax.pair(where, src, obj)
        if thumb:
            return where, None, None
        return where, game_shape(where), shape(code, match.disasm(code, addr), addr, relocs)
    except Exception:   # noqa
        return where, None, None


def survey(workers):
    """the loop bucket re-measured: true loop kinds of the game and of our best draft"""
    import collections
    import time
    import bestof
    import objcache
    import timing
    from multiprocessing import Pool
    t0 = time.time()
    best = bestof.table()
    rows = [(r["where"], best[r["where"]]["path"]) for r in _rows() if r["where"] in best]
    res = objcache.build([p for _, p in rows], jobs=min(16, workers), log=False)
    t1 = time.time()
    jobs = [(w, p, str(res[p][0])) for w, p in rows if res.get(p) and res[p][0] is not None]
    c, ks = collections.Counter(), collections.Counter()
    out = []
    with Pool(workers) as pool:
        for w, g, m in pool.imap_unordered(_ours, jobs, chunksize=8):
            if g is None or m is None:
                c["n/a"] += 1
                continue
            gk, mk = "".join(sorted(k for _, _, k in g)), "".join(sorted(k for _, _, k in m))
            c["same kinds" if gk == mk else "count differs" if len(gk) != len(mk) else "kind differs"] += 1
            if gk != mk and len(gk) == len(mk):
                ks[(gk, mk)] += 1
            out.append((w, gk, mk))
    with open(G6 / "farm" / "loopfix_survey.tsv", "w") as f:
        f.write("where\tgame\tours\n")
        for row in sorted(out):
            f.write("%s\t%s\t%s\n" % row)
    msg = "%d rows: %s; kind pairs %s" % (len(jobs), dict(c), ks.most_common(10))
    timing.log("loopfix-survey", time.time() - t1, 0, len(jobs), msg)
    print("loopfix survey: objects %.1f s, analysis %.1f s\n%s" % (t1 - t0, time.time() - t1, msg))


def rescore(workers, limit=0, only=None, every=False):
    """the best drafts of the fartriage 'loop' bucket (every differ/error draft with --all): their loopfix
    variants judged, the better ones offered to bestof (origin loopfix); rows in $G6_ROOT/farm/loopfix.tsv."""
    import time
    import bestof
    import match
    import timing
    t0 = time.time()
    work = G6 / "cache" / "loopfix"
    work.mkdir(parents=True, exist_ok=True)
    rows = [r for r in bestof.table().values() if r["status"] in ("differ", "error")]
    if not every and not only:
        bucket = {r["where"] for r in _rows()}
        rows = [r for r in rows if r["where"] in bucket]
    if only:
        rows = [r for r in rows if r["where"] in only]
    jobs, meta, nfn = [], [], 0
    for r in rows:
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        m = match.row_marker(text, r["where"])
        if not m:
            continue
        vs = variants(text)
        if not vs:
            continue
        nfn += 1
        for lab, new in vs:
            p = work / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), lab))
            jobs.append((str(p), [(match.canon_where(m.group(1)), m.group(2))], new))
            meta.append((r, lab, new))
        if limit and nfn >= limit:
            break
    t1 = time.time()
    print("loopfix: %d drafts, %d variants (%.1f s)" % (nfn, len(jobs), t1 - t0), flush=True)
    res = match.check_parallel(jobs, workers=workers)
    t2 = time.time()
    best = {}
    for (r, lab, new), (results, tricks) in zip(meta, res):
        st, d = results[0][0], results[0][1]
        st = "match" if st in ("match", "match?") and not tricks else st
        if st not in ("match", "differ"):
            continue
        sc = (0 if st == "match" else 1, d if st == "differ" else 0)
        if r["where"] not in best or sc < best[r["where"]][0]:
            best[r["where"]] = (sc, st, d, lab, new, r)
    better, closer, matched, words = [], 0, 0, 0
    for w, (sc, st, d, lab, new, r) in best.items():
        old = (0 if r["status"] == "match" else 1 if r["status"] == "differ" else 2,
               int(r["diffs"]) if r["status"] == "differ" else 0)
        if sc < old:
            better.append((w, st, d if st == "differ" else 0, int(r["size"] or 0), new))
            matched += st == "match"
            if r["status"] == "differ":
                closer += 1
                words += old[1] - (d if st == "differ" else 0)
    kept = bestof.offer(better, "loopfix") if better else 0
    with open(G6 / "farm" / "loopfix.tsv", "w") as f:
        f.write("where\tvariant\tstatus\tdiffs\told_status\told_diffs\tsize\n")
        for w, (sc, st, d, lab, new, r) in sorted(best.items()):
            f.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (w, lab, st, d, r["status"], r["diffs"], r["size"]))
    msg = "%d drafts, %d variants, %d better (%d matches, %d differ-drafts closer by %d words), %d kept" % (
        nfn, len(jobs), len(better), matched, closer, words, kept)
    timing.log("loopfix", t2 - t1, 0, len(jobs), msg)
    print("loopfix: %s; judge %.1f s, total %.1f s" % (msg, t2 - t1, time.time() - t0))


def land(origin="loopfix"):
    """copy the ORIGIN (loopfix) matches kept in bestof into src/<prog>/{autoport,m2c}/ of this tree (one-function
    sources, not listed yet, no folder include, file not there); prints the paths for tools/g6/record.py."""
    import bestof
    import config
    import match
    root = HERE.parent.parent
    listed = {match.canon_where(r["where"]) for r in csv.DictReader(open(config.CONFIG / "matched.csv"))}
    out = []
    for w, r in sorted(bestof.table().items()):
        if r["origin"] != origin or r["status"] != "match" or match.canon_where(w) in listed:
            continue
        text = Path(r["path"]).read_text(encoding="utf-8")
        places = {match.canon_where(x) for x, _ in match.MARKER.findall(text)}
        if places != {match.canon_where(w)} or '#include "/' in text:
            print("land: skip %s (%d places or a folder include)" % (w, len(places)), file=sys.stderr)
            continue
        mod, _, addr = match.canon_where(w).rpartition(":")
        prog = mod or "main"
        kind = "m2c" if "//m2c-draft" in text else "autoport"
        dest = root / "src" / prog / kind / ("%s_%08X.cpp" % (prog, int(addr, 16)))
        if dest.exists():
            print("land: skip %s (%s exists)" % (w, dest), file=sys.stderr)
            continue
        dest.parent.mkdir(parents=True, exist_ok=True)
        dest.write_text(text, encoding="utf-8", newline="\n")
        out.append(dest)
    for p in out:
        print(p)


def main():
    import os
    wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
    workers = wk[0] if wk else len(os.sched_getaffinity(0))
    rf = [a[7:] for a in sys.argv if a.startswith("--rows=")]
    if rf:      # g6t305: python3 -I tools/g6/loopfix.py --rows=ROWS.json --offer-dir=DIR [--jobs=N]
        od = [a[12:] for a in sys.argv if a.startswith("--offer-dir=")]
        ops = [a[6:].split(",") for a in sys.argv if a.startswith("--ops=")]
        org = [a[9:] for a in sys.argv if a.startswith("--origin=")]
        rows_run(rf[0], od[0], wk[0] if wk else 0, org[0] if org else "loopfix2", ops[0] if ops else None)
        return
    pr = [a[10:] for a in sys.argv if a.startswith("--ptrrows=")]
    if pr:      # g6t355: python3 -I tools/g6/loopfix.py --ptrrows=ROWS.json
        ptr_rows(pr[0])
        return
    if "--survey" in sys.argv:
        survey(workers)
        return
    if "--land" in sys.argv:
        land()
        return
    if "--rescore" in sys.argv:
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        rescore(workers, lim[0] if lim else 0, set(only) or None, "--all" in sys.argv)
        return
    import bestof
    for w in sys.argv[1:]:
        if w.startswith("--"):
            continue
        print(w, game_shape(w))
        row = bestof.get(w)
        if row:
            for lab, new in variants(Path(row["path"]).read_text()):
                print("=====", lab)
                print(new[new.find("//!"):][-2500:])


if __name__ == "__main__":
    main()
