"""scout_g6t255 (FAR quirk scout round 2, DllField): source rewrites for FAR drafts, a variant source for
quirkfix.variants (as scout_g6t230), judged through farfix.rescore(src=this module), origin scout255.
Classes from 40 sampled DllField differ rows (sampler: scratch/g6t255/sample.py, difflib of game vs draft asm):
  sgn     a comparison of two zero-extended small values (u8/u16 loads, a byte/ushort cast, a literal 0..0xFFFF,
          one of these + a literal) that the draft makes unsigned with (uint)/(u32) casts (Ghidra writes them
          for every byte compare) while the game branches signed (bge/blt/movlt: the C int promotion of
          u8 + u8 fields). -> the casts dropped. Same value: both sides are >= 0 and < 2^31.
  usg     the mirror: the game branches unsigned (bls/bhi/movcc) where the draft compares such values as int ->
          both sides cast (u32). Same value for the same reason.
  Each is only offered when the game function has a conditional of that signedness (ARM disasm, cached).
Probed and dropped (no gain): dtor vptr-store order. armcc hoists the member load above the vptr store unless
  the test sits in an inlined helper (static inline / member function: the store then stays first), but on
  DllField 0xB3A80 that moved the this-copy and scored the same (16 words).
  Also probed with nothing gained: an int local hoisted for an expression compare (0x9B294 still bls), Vec3 add
  forms (fields/copies/operator+/ctor: best d=8 of the game's 10, none its vldmia+vstmia), placement-new null
  check forms (0x5D47C: the draft's if/else stays closest).
  Results (all modules, --anyrow): round 1 404 drafts/669 variants -> 29 better, 146 words, 28 kept; round 2
  (copies of small locals, '(u16) L') 3 better, 29 words; 13 s each.
  python3 -I tools/g6/scout_g6t255.py --rescore [--all] [--anyrow] [--jobs=N] [WHERE...]   # DllField rows
  python3 -I tools/g6/scout_g6t255.py WHERE...                                             # print the variants
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN, LABEL = "scout255", "s255"
SLICE = re.compile(r"^DllField:")
_MARK = re.compile(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+) (\w+)", re.M)
_CC = {}
_SIGNED = {"lt", "ge", "gt", "le"}
_UNSIGNED = {"hi", "ls", "cc", "cs", "lo", "hs"}


def _where(m):
    return ("%s:0x%s" % (m.group(1), m.group(2))) if m.group(1) else "0x" + m.group(2)


def _game_cc(where):
    """{'s', 'u'}: the signedness of the game function's conditional instructions; None when unknown"""
    if where in _CC:
        return _CC[where]
    out = None
    try:
        import match
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if ent is not None and 0 < ent[1] < 1 << 16:
            out = set()
            for v in match.disasm(image.bytes(addr, ent[1]), addr).values():
                op = str(v).split(" ", 1)[0]
                if op.startswith(("cmp", "cmn", "tst", "teq", "bic", "bl ", "bx", "blx")):
                    continue
                for cc in _SIGNED | _UNSIGNED:
                    if op.endswith(cc) and len(op) > 2 and op[:-2] in (
                            "b", "mov", "mvn", "add", "sub", "ldr", "str", "pop", "orr", "and", "eor", "rsb",
                            "ldrb", "strb", "ldrh", "strh", "bl", "bx", "cmp", "cmn", "vmov", "movs", "push"):
                        out.add("s" if cc in _SIGNED else "u")
    except Exception:
        out = None
    _CC[where] = out
    return out


_UC = r"\((?:uint|u32|unsigned int|ulong|unsigned)\) ?"
_IC = r"\((?:int|s32|M2C_UNK32)\) ?"
# one zero-extended small value: a u8/u16 load, a byte/ushort truncation, a Ghidra byte local, a small literal
_LOAD = (r"(?:\*\((?:byte|ushort|u8|u16|uchar|bool) \*\)(?:\w+|\((?:[^()]|\([^()]*\))*\))"
         r"|M2C_FIELD\([^()]*?, (?:u8|u16) \*, -?(?:0x[0-9A-Fa-f]+|\d+)\)"
         r"|\((?:byte|ushort|u8|u16)\) ?\w+(?:\[\w+\])?"
         r"|bVar\d+|(?:0x[0-9A-Fa-f]{1,4}|\d{1,5})[uU]?)")
_SMALL = re.compile(r"^(?:%s|%s)?(%s)(?: \+ (?:0x[0-9A-Fa-f]{1,3}|\d{1,4}))?$" % (_UC, _IC, _LOAD))
_OP = re.compile(r"(?<![<>=!-]) (<=|>=|<|>) (?![<>=])")


def _relop(text, k):
    """text[k] is part of = == != < <= > >= (not of -> << >> <<= >>=)"""
    c = text[k]
    if c not in "<>=":
        return False
    w = text[max(0, k - 2):k + 3]
    if c == ">" and text[k - 1:k] == "-":
        return False
    if c in "<>" and (text[k - 1:k] == c or text[k + 1:k + 2] == c):
        return False
    if c == "=" and text[k - 1:k] in "<>" and text[k - 2:k - 1] == text[k - 1:k]:
        return False
    if c == "=" and text[k - 1:k] in "+-*/%&|^":
        return False
    return bool(w)


def _side(text, i, step):
    """the operand next to position i (step -1: left of i, +1: right of i): (start, end)"""
    depth, j = 0, i
    n = len(text)
    stops = ("&&", "||")
    while 0 <= j + (step if step < 0 else 0) < n + (0 if step < 0 else 0):
        k = j - 1 if step < 0 else j
        if k < 0 or k >= n:
            break
        c = text[k]
        if c in "([" and step < 0 or c in ")]" and step > 0:
            if depth == 0:
                break
            depth -= 1
        elif c in ")]" and step < 0 or c in "([" and step > 0:
            depth += 1
        elif depth == 0 and (c in ";,?:{}\n" or _relop(text, k)
                             or text[k - 1:k + 1] in stops or text[k:k + 2] in stops or c == "!"):
            break
        j += step
    a, b = (j, i) if step < 0 else (i, j)
    while a < b and text[a] == " ":
        a += 1
    while b > a and text[b - 1] == " ":
        b -= 1
    if step < 0 and text[a:b].startswith("return "):
        a += 7
    if a >= b:
        return i, i
    return a, b


def _strip_parens(s):
    while s.startswith("(") and s.endswith(")"):
        d = 0
        for i, c in enumerate(s):
            d += c == "("
            d -= c == ")"
            if d == 0 and i < len(s) - 1:
                return s
        s = s[1:-1].strip()
    return s


def _small(s):
    s = _strip_parens(s)
    m = _SMALL.match(s)
    return m is not None


def _sites(text):
    """[(la, lb, ra, rb)] of the comparisons whose both operands are small zero-extended values"""
    out = []
    for m in _OP.finditer(text):
        la, lb = _side(text, m.start(), -1)
        ra, rb = _side(text, m.end(), 1)
        if la < lb and ra < rb and _small(text[la:lb]) and _small(text[ra:rb]):
            if re.fullmatch(r"\s*(?:0x[0-9A-Fa-f]+|\d+)\s*", text[la:lb]) and \
                    re.fullmatch(r"\s*(?:0x[0-9A-Fa-f]+|\d+)\s*", text[ra:rb]):
                continue
            out.append((la, lb, ra, rb))
    return out


_DECL = re.compile(r"^[ \t]+(uint|u32|int|s32|undefined4|byte|u8|ushort|u16|undefined1|undefined2|uchar|M2C_UNK32"
                   r"|M2C_UNK) (\w+);[ \t]*$", re.M)
_UNS = {"uint", "u32", "byte", "u8", "ushort", "u16", "undefined1", "undefined2", "uchar", "undefined4"}
_SIG = {"int", "s32", "M2C_UNK32", "M2C_UNK", "undefined4"}


def _body_span(text):
    m = _MARK.search(text)
    if not m:
        return None
    fn = m.group(3)
    for d in re.finditer(r"\b%s\(" % re.escape(fn), text):
        lb = text.find("{", d.end())
        semi = text.find(";", d.end())
        if lb < 0 or (0 <= semi < lb):
            continue
        depth = 0
        for i in range(lb, len(text)):
            depth += text[i] == "{"
            depth -= text[i] == "}"
            if depth == 0:
                return lb, i + 1
    return None


def _strip_uc(s):
    return re.sub("^" + _UC + "|^" + _IC, "", _strip_parens(s))


def _small_or(s, names):
    t = _strip_parens(s)
    if _small(t):
        return True
    t = _strip_uc(t)
    return re.fullmatch(r"(\w+)(?: \+ (?:0x[0-9A-Fa-f]{1,3}|\d{1,4}))?", t) is not None and \
        re.match(r"\w+", t).group(0) in names


def _no(why, body, i):
    if why is not None:
        why.append(body[body.rfind("\n", 0, i) + 1:body.find("\n", i)].strip())
    return None


def _small_set(body, names):
    """the locals whose every assignment is a small value (a u8/u16 load, a literal, a byte/ushort cast)"""
    out = set()
    for n in names:
        rhs = re.findall(r"(?<![\w.>])%s = ([^;]*);" % re.escape(n), body)
        if rhs and all(_small(r) for r in rhs):
            out.add(n)
    return out


def _uses_ok(body, name, names, why=None, small=()):
    """every occurrence of the local name: 'name = SMALL' assigned, a compare operand against a small value,
    or a whole value (call argument, stored, returned, index); the compare sites [(a, b)] of its operand"""
    sites = []
    for m in re.finditer(r"\b%s\b" % re.escape(name), body):
        i, j = m.start(), m.end()
        if re.match(r"\w+ $", body[body.rfind("\n", 0, i) + 1:i].lstrip()) and body[j:j + 1] == ";":
            continue                  # its declaration
        rest = body[j:j + 4]
        if rest.startswith(" = ") and not rest.startswith(" == "):
            ra, rb = _side(body, j + 3, 1)
            rhs = body[ra:rb]
            if body[rb:rb + 1] not in ";,)" or not (
                    _small(rhs) or rhs in small or re.fullmatch(r"%s \+ (?:0x[0-9A-Fa-f]{1,2}|\d{1,3})" % re.escape(name), rhs)
                    or re.search(r" & (?:0x[0-9A-Fa-f]{1,4}|\d{1,5})$", rhs)
                    and not re.search(r" [|^] |\?|&&|\|\|| - | >> ", rhs)):
                return _no(why, body, i)  # small: a u8/u16 value, a counter step, a value & a 16-bit mask
            continue
        if re.match(r" \+= (?:0x[0-9A-Fa-f]{1,2}|\d{1,3});|\+\+;", body[j:j + 8]) or \
                re.search(r"\+\+$", body[max(0, i - 2):i]) and body[j:j + 1] == ";":
            continue                  # a counter step (the value stays small: its compares bound it)
        if re.match(r" (?:\*|<<) (?:0x[0-9A-Fa-f]{1,4}|\d{1,5})\)", body[j:j + 10]) and (
                re.search(r"\+ \($", body[max(0, i - 3):i]) or
                re.match(r"\(%s (?:\*|<<) (?:0x[0-9A-Fa-f]{1,4}|\d{1,5})\) \+ " % re.escape(name), body[i - 1:i + 40])):
            continue                  # an index scaled into an address sum: the same bits
        if re.search(r"\+ $", body[max(0, i - 2):i]) and \
                re.match(r" (?:\*|<<) (?:0x[0-9A-Fa-f]{1,4}|\d{1,5})[;)]", body[j:j + 10]):
            continue                  # 'p + L * k;' the same
        if re.search(r"(?:^|[^=!<>]) = $", body[max(0, i - 4):i]) and \
                re.match(r"(?: (?:\+|\*|<<) (?:0x[0-9A-Fa-f]{1,4}|\d{1,5}))?;", body[j:j + 12]):
            continue                  # 'x = L (+|*|<< k);': the same value in x's own type
        before = body[max(0, i - 12):i]
        if re.search(r"(?:\+\+|--)$", before) or re.match(r"(?:\+\+|--| [-+*/%&|^]=|\[)", body[j:j + 3]):
            return _no(why, body, i)
        # the operand around this occurrence, then its operator
        la, lb = _side(body, i, -1)
        ra, rb = _side(body, j, 1)
        opd = body[la:rb]
        left_op = re.search(r" (<=|>=|<|>) $", body[max(0, la - 5):la])
        right_op = re.match(r" (<=|>=|<|>) ", body[rb:rb + 5])
        if right_op and not re.match(r" (<<|>>)", body[rb:rb + 4]) and _small_or(opd, names):
            oa, ob = _side(body, rb + len(right_op.group(0)), 1)
            if not _small_or(body[oa:ob], names):
                return _no(why, body, i)
            sites.append((la, rb)); sites.append((oa, ob))
            continue
        if left_op and not re.search(r"(<<|>>|->) $", body[max(0, la - 5):la]) and _small_or(opd, names):
            oa, ob = _side(body, la - len(left_op.group(0)), -1)
            if not _small_or(body[oa:ob], names):
                return _no(why, body, i)
            sites.append((oa, ob)); sites.append((la, rb))
            continue
        if _strip_uc(opd) == name and (re.match(r" [=!]= ", body[rb:rb + 4])
                                       or re.search(r" [=!]= $", body[max(0, la - 4):la])):
            continue                  # == / != : the same bits either way
        if _strip_uc(opd) == name and re.search(r"(?:\(|, |= |return |\[)$", body[max(0, la - 8):la] or "(") \
                and body[rb:rb + 1] in ",;)]":
            continue
        return _no(why, body, i)
    return sites


def _retype(text, to_unsigned):
    span = _body_span(text)
    if not span:
        return []
    lb, rb = span
    body = text[lb:rb]
    decls = [(m.group(1), m.group(2), m.start(1), m.end(1)) for m in _DECL.finditer(body)]
    want = _UNS if not to_unsigned else _SIG
    cand = [d for d in decls if d[0] in want]
    names = {d[1] for d in cand}
    small = _small_set(body, {d[1] for d in decls}) - {""}
    good = []
    for d in cand:
        sites = _uses_ok(body, d[1], names, small=small)
        if sites:
            good.append((d, sites))
    out = []
    picks = [[g] for g in good[:4]] + ([good] if 1 < len(good) else [])
    for pick in picks:
        new = body
        edits = []
        for (ty, nm, a, b), sites in pick:
            edits.append((a, b, "u32" if to_unsigned else "int"))
            for sa, sb in sites:
                old = new[sa:sb]
                core = _strip_parens(old)
                if to_unsigned:
                    rep = re.sub("^" + _IC, "", core)
                else:
                    rep = re.sub("^" + _UC, "", core)
                    rep = re.sub(r"^(0x[0-9A-Fa-f]+|\d+)[uU]$", r"\1", rep)
                if rep != core:
                    edits.append((sa, sb, rep))
        seen, ok = set(), True
        for a, b, rep in sorted(set(edits), reverse=True):
            if any(a < y and x < b for x, y in seen):
                ok = False
                break
            seen.add((a, b))
            new = new[:a] + rep + new[b:]
        if ok and new != body:
            out.append(("+".join(p[0][1] for p in pick), text[:lb] + new + text[rb:]))
    return out


def _cc(text):
    m = _MARK.search(text)
    return _game_cc(_where(m)) if m else None


def lsgn(text):
    """[(label, text)]: unsigned locals of small values compared signed in the game -> int"""
    if "s" not in (_cc(text) or ()):
        return []
    return _retype(text, False)


def lusg(text):
    """[(label, text)]: int locals of small values compared unsigned in the game -> u32"""
    if "u" not in (_cc(text) or ()):
        return []
    return _retype(text, True)


EDITS = [("lsgn", lsgn), ("lusg", lusg)]


def variants(text):
    """[(label, new text)]: each class alone."""
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            got = ed(text)
        except (ValueError, re.error, KeyError, IndexError):
            continue
        for k, (sub, new) in enumerate(got):
            if new not in seen:
                seen.add(new)
                out.append((LABEL + lab + ("" if k == 0 else str(k)), new))
    return out


def main():
    import os
    if "--rescore" in sys.argv:
        import farfix
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), 0, set(only) or None, every=True, src=sys.modules[__name__],
                       prefix=None, rowpred=None if "--all" in sys.argv else (lambda r: bool(SLICE.match(r["where"]))),
                       why="*" if "--anyrow" in sys.argv else "regsched")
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
                for a, b in zip(old.splitlines(), new.splitlines()):
                    if a != b:
                        print("-", a.strip()[:150]); print("+", b.strip()[:150])


if __name__ == "__main__":
    main()
