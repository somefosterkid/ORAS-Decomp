#!/usr/bin/env python3
"""iszero.py (g6t3858): the game's code comes from an inline with two returns: if (C) { return true; } return false;

  iszero   if (F(p, 0xD) != 0)              -> if (!IsDead(p)); IsDead asks if (F(p, 0xD) == 0), the constants stay inside
  askif    if (a == -1 || b == 0xff), a > 3 -> if (Ask1(a, b)), the condition (whole or one operand) of locals, taken by value
  askcall  the same for a condition with a call or a raw field
Seen as: the arguments of a tested call set in their written order (mov r0,obj; mov r1,#0xd; bl) where the draft sets the constant first; a
copy of a tested value (mov r2,r0) that the draft does not have. return C; or ?: in the inline give the draft's code again
(DllBattle:0x000795DC eleven forms, 0x00403330 nineteen).
Measured (g6t3858) on all open rows with such a condition: first pass 94 closer (371 points), second pass, with the types of parameters
found, 164 of 6,095 (565 points, 11 to aligned 0). Tried and dropped: two returns in an inline the draft already has (2 of 1,056)."""
import re

from zeroguard import close, operands

KINDS = ("iszero", "askif", "askcall")
MAX = 24
NAMES = {("sub_DllBattle_0007A934", "0xd"): "IsDead", ("f_DllBattle_0007A934", "0xd"): "IsDead"}
NUM = re.compile(r"-?(?:0x[0-9a-fA-F]+|\d+)[uU]?$")
CALL = re.compile(r"([A-Za-z_]\w*)\s*\(")
NOT = {"M2C_FIELD", "sizeof", "if", "while", "for", "switch", "return", "IsDead"}
SET = re.compile(r"mov (r[0-3]), (\S+)$")


def split(a):
    out, d, s = [], 0, 0
    for k, c in enumerate(a):
        d += (c in "([{") - (c in ")]}")
        if c == "," and d == 0:
            out.append(a[s:k].strip())
            s = k + 1
    last = a[s:].strip()
    return out + [last] if last or out else []


def orders(raw):
    """how many bl come after an argument register set to a constant directly behind a copy into a lower one, and how many the other way"""
    a = b = 0
    for i, x in enumerate(raw):
        if not x.startswith("bl ") or i < 2:
            continue
        p, q = SET.match(raw[i - 2]), SET.match(raw[i - 1])
        if p and q:
            a += p[1] < q[1] and q[2][0] == "#"
            b += p[1] > q[1] and p[2][0] == "#"
    return a, b


def proto(t, name, headers):
    """the parameter types of NAME, or None"""
    for src in (t, headers.get(name, "")):
        m = re.search(r"^[^\n;{}()=]*[\w*]\s*\b%s\s*\(([^;{}]*?)\)\s*;" % re.escape(name), src, re.M)
        if m:
            ps = split(m[1])
            if ps in ([], ["..."], ["void"]):
                return None
            return [re.sub(r"\s*\b[A-Za-z_]\w*$", "", p) if re.search(r"[*&\s]\s*[A-Za-z_]\w*$", p) and not re.search(
                r"^(?:unsigned|const|struct)\s+\w+$", p) else p for p in ps]
    return None


def typed(t, at, e):
    """the type of the argument text E at AT, or None"""
    while e.startswith("(") and close(e, 0) == len(e) - 1:
        e = e[1:-1].strip()
    m = re.match(r"\(((?:const\s+)?[A-Za-z_]\w*(?:\s+\w+)?\s*\**)\)\s*[\w(&]", e)
    if m:
        return m[1].strip()
    if e.startswith("M2C_FIELD(") and close(e, 9) == len(e) - 1:
        x = split(e[10:-1])[1]
        return x[:-1].strip() if x.endswith("*") else None
    if re.fullmatch(r"[A-Za-z_]\w*", e):
        top = max(start(t, at), 0)
        found = re.findall(r"(?:^|[(,;{]|\n)\s*((?:const\s+)?(?!return\b|else\b|goto\b|case\b)[A-Za-z_]\w*(?:\s+[A-Za-z_]\w*)?\s*(?:\*\s*(?:const\s*)?)*)\b%s\s*(?=[,;=)])" % e, t[top:at])
        return found[-1].strip() if found else None
    return None


def question(x):
    """(call text, is it a test for 0, the local that keeps the value) of the operand X, or None"""
    x, no = x.strip(), False
    while True:
        if x.startswith("!") and x[1:2] != "=":
            x, no = x[1:].strip(), not no
        elif x.startswith("(") and close(x, 0) == len(x) - 1:
            x = x[1:-1].strip()
        else:
            break
    c = split(x)
    if len(c) == 2:                                  # (v = F(..), v != 0)
        m = re.fullmatch(r"(?s)(\w+)\s*=\s*(.+)", c[0])
        n = m and re.fullmatch(r"(?:\((?:int|s32|u32|uint)\)\s*)?%s\s*(==|!=)\s*0[uU]?|0\s*(==|!=)\s*%s|%s" % ((re.escape(m[1]),) * 3), c[1])
        return n and (m[2], no != ((n[1] or n[2]) == "=="), m[1])
    m = re.fullmatch(r"(?s)(.+?)\s*(==|!=)\s*0[uU]?", x)
    if m:
        x, no = m[1].strip(), no != (m[2] == "==")
    else:
        m = re.fullmatch(r"(?s)0[uU]?\s*(==|!=)\s*(.+)", x)
        if m:
            x, no = m[2].strip(), no != (m[1] == "==")
    while x.startswith("(") and close(x, 0) == len(x) - 1:
        x = x[1:-1].strip()
    m = re.fullmatch(r"(?s)(\w+)\s*=\s*([^=].*)", x)
    if m:
        return m[2], no, m[1]
    return re.sub(r"^\((?:int|s32|u32|uint|u8|bool)\)\s*(?=\w+\()", "", x), no, None


def sites(t, headers):
    """[(start, end, new text, helper name, helper)] of the questions behind the last #include"""
    out, spots, base = [], [], max(t.rfind("\n#include"), 0)
    for m in re.finditer(r"\b(?:if|while)\s*\(", t):
        a = m.end() - 1
        b = close(t, a)
        if m.start() >= base and b > 0 and "\\\n" not in t[m.start():b] and t[t.rfind("\n", 0, a) + 1] != "#":
            spots.append((a + 1, b))
    for m in re.finditer(r"\breturn\b([^;{}]*(?:&&|\|\|)[^;{}]*);", t):
        if m.start() >= base:
            spots.append((m.start(1), m.end(1)))
    for a, b in spots:
        for x, y in operands(t, a, b):
            q = question(t[x:y])
            m = q and CALL.match(q[0])
            if not m or m[1] in NOT or close(q[0], m.end() - 1) != len(q[0]) - 1:
                continue
            args = split(q[0][m.end():-1])
            if len(args) < 2 or not any(NUM.match(e) for e in args):
                continue
            types, inner, params, given = proto(t, m[1], headers), [], [], []
            for k, e in enumerate(args):
                if NUM.match(e):
                    inner.append(e)
                    continue
                ty = typed(t, x, e)
                if not ty or ty == "void *":
                    ty = types[k] if types and k < len(types) else ty
                if not ty:
                    break
                name = "abcdefgh"[k] if k else "p" if "*" in ty else "a"
                params.append("%s%s%s" % (ty, "" if ty.endswith("*") else " ", name))
                inner.append(name)
                given.append(e)
            else:
                key = (m[1], next(e for e in args if NUM.match(e)).lower().rstrip("u"))
                fn = NAMES.get(key, "IsZero_" + m[1].split("_")[-1] + "_" + key[1])
                body = ("static __forceinline bool %s(%s) {\n    if (%s(%s) == 0) {\n        return true;\n    }\n    return false;\n}\n"
                        % (fn, ", ".join(params), m[1], ", ".join(inner)))
                out.append((x, y, "%s%s(%s)" % ("" if q[1] else "!", fn, ", ".join(given)), fn, body, q[2]))
    return out


def start(t, at):
    """where the function that holds AT begins, its comment lines included"""
    lines, pos = [], 0
    for x in t[:at].split("\n"):
        lines.append((pos, x))
        pos += len(x) + 1
    k = len(lines) - 1
    while k >= 0 and not (lines[k][1][:1] not in ("", " ", "\t", "}", "#", "/") and (lines[k][1].rstrip().endswith("{") or lines[k][1][0] == "{")):
        k -= 1
    if k < 0:
        return -1
    if lines[k][1][0] == "{":
        k -= 1
    while k > 0 and lines[k - 1][1].strip() and lines[k - 1][1].rstrip()[-1] not in ";}>" and lines[k - 1][1][0] != "#":
        k -= 1
    return lines[k][0]


def placed(t, fn, body, at):
    """T with the inline in front of the function that holds AT, or None"""
    if body in t:
        return t
    k = start(t, at)
    if k < 0 or re.search(r"\b%s\(" % fn, t[:k]):
        return None
    return t[:k] + body + "\n" + t[k:]


def loadheaders(t, root=None):
    import pathlib
    root = root or pathlib.Path(__file__).resolve().parents[2] / "include"
    out = {}
    for inc in re.findall(r'^#include "([^"]*/(\w+)\.h)"', t, re.M):
        p = root / inc[0]
        if p.is_file():
            out[inc[1]] = p.read_text(errors="replace")
    return out


def later(t, k, v):
    """is the value that V holds at K read again before V is written?"""
    m = re.search(r"\b%s\b\s*(=(?!=))?" % re.escape(v), t[k:])
    return bool(m) and not m[1]


def folded(t):
    """T with 'v = F(..); if (v != 0 ..' written as 'if ((v = F(..), v != 0) ..', for a v that is not read again"""
    for m in reversed(list(re.finditer(r"^[ \t]*(\w+) = (\w+\([^;{}]*\));\s*if \(", t, re.M))):
        v = m[1]
        q = re.compile(r"\(*(?:%s (?:!=|==) 0[uU]?|0 (?:!=|==) %s)(?![\w.])" % (v, v)).match(t, m.end())
        if q and close(m[2], m[2].index("(")) == len(m[2]) - 1 and not later(t, q.end(), v):
            x = q[0].lstrip("(")
            n = len(q[0]) - len(x)
            t = t[:m.start()] + " " * (len(m[0]) - len(m[0].lstrip())) + "if (" + "(" * n + "(%s = %s, %s)" % (v, m[2], x) + t[q.end():]
    return t


def shape(e):
    """is the condition E made of locals, members of local pointers, constants and operators only?"""
    return not re.search(r"\w\s*\(|[^=!<>]=[^=]|\+\+|--|\?|\"|M2C_FIELD|\[", re.sub(r"\((?:u|s)(?:8|16|32)\)\s*", "", e))


CAST = re.compile(r"\((?:const\s+)?(?:unsigned\s+|struct\s+)?[A-Za-z_]\w*(?:\s*\*+|(?=\)\s*[\w(*&]))\s*\)(?=\s*[\w(*&])")
FIELD = re.compile(r"(M2C_FIELD\([^,()]*,)[^,()]*,")


def inner(e):
    """may the condition E, with calls or raw fields, stand in an inline? no assignment, text, ?: or address of a local"""
    x = re.sub(r"\((?:u|s)(?:8|16|32)\)\s*", "", e)
    return not re.search(r"[^=!<>]=[^=]|\+\+|--|\?|\"|(?:^|[(,=&|]\s*)&\s*\w", x)


def bare(e):
    """E without casts, field types and the names of what is called"""
    e = FIELD.sub(lambda m: m[1] + " 0,", e)
    e = CAST.sub("", CAST.sub("", e))
    return re.sub(r"\b[A-Za-z_]\w*\s*(?=\()", "", re.sub(r"\((?:u|s)(?:8|16|32)\)", "", e))


def asks(t, calls=False):
    """[(label, text)]: a condition (whole, then each operand) of locals becomes an inline that takes them by value and has two returns"""
    out, base = [], max(t.rfind("\n#include"), 0)
    for m in re.finditer(r"\b(?:if|while)\s*\(", t):
        a = m.end() - 1
        b = close(t, a)
        if m.start() < base or b < 0 or "\\\n" in t[m.start():b] or t[t.rfind("\n", 0, a) + 1] == "#":
            continue
        ops = operands(t, a + 1, b)
        for x, y in ([(a + 1, b)] if len(ops) > 1 else []) + ops:
            e = t[x:y].strip()
            if calls == shape(e) or calls and not inner(e):
                continue
            names = [v for v in dict.fromkeys(re.findall(r"(?<![\w.>])[A-Za-z_]\w*", bare(e))) if v not in ("true", "false", "NULL") and not v.startswith("data_")]
            types = [typed(t, x, v) for v in names]
            if not 0 < len(names) < 4 or None in types or any(re.match(r"\w+\[", ty) for ty in types):
                continue
            pars = ", ".join(ty + ("" if ty.endswith("*") else " ") + v for ty, v in zip(types, names))
            q = re.fullmatch(r"(?s)([^&|]*?)\s*!=\s*([^&|=!<>]*)", e)
            no, c = ("!", "%s == %s" % (q[1], q[2])) if q else ("", e)
            k = 1
            while re.search(r"\bAsk%d\(" % k, t):
                k += 1
            body = "static __forceinline bool Ask%d(%s) {\n    if (%s) {\n        return true;\n    }\n    return false;\n}\n" % (k, pars, c)
            w = placed(t[:x] + "%sAsk%d(%s)" % (no, k, ", ".join(names)) + t[y:], "Ask%d" % k, body, x)
            if w:
                out.append(("askif:%s" % e[:40], w))
    return out[:2 * MAX]


def variants(kind, text, game, mine, raw=None, headers=None):
    """[(label, whole text)]: one question changed in each, then all of them"""
    if kind in ("askif", "askcall"):
        return asks(text, kind == "askcall")
    text = folded(text)
    ss = [s for s in sites(text, loadheaders(text) if headers is None else headers) if not s[5] or not later(text, s[1], s[5])]
    out, texts = [], []
    for n, (a, b, new, fn, body, _) in enumerate(ss[:MAX]):
        w = placed(text[:a] + new + text[b:], fn, body, a)
        if w:
            out.append(("iszero:%d %s" % (n, new[:40]), w))
    if len(ss) > 1:
        w = text
        for a, b, new, fn, body, _ in sorted(ss, reverse=True):
            w = w[:a] + new + w[b:]
        for body, fn, a in {s[4]: (s[4], s[3], s[0]) for s in ss}.values():
            w = placed(w, fn, body, a) or w
        out.append(("iszero:all", w))
    return out
