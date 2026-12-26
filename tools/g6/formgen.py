#!/usr/bin/env python3
"""formgen.py (g6t7615): combinations of source forms for one tiny open function, no model per function.
g6t7537 wrote one generator per function and finished 5 of 20; this takes any kept draft, breaks it into parts
(prototypes, parameters, locals, calls, returns, conditions, loops, member reads) and applies one rewrite per part.
Beam search: the text closest to the game is expanded first. No trick forms; hand_judge --offer keeps every guard.

  formgen.py list LIST [--words 32]        needed open rows with a draft, not claimed
  formgen.py prep LIST DIR                 kept drafts and matched-callee variants into DIR/in
  formgen.py run DIR [--cap N] [--stale N] [--secs S] [--jobs 8]   DIR/hit/WHERE.cpp, DIR/res/WHERE.json
A row is not run again while its draft, this file and the budget are unchanged."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, difflib, hashlib, heapq, json, os, re, shutil, struct, subprocess, sys, tempfile, time
from concurrent.futures import ProcessPoolExecutor, as_completed
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE.parent), str(HERE)]
import match, config

INTS = {"u32": ["s32", "u16", "u8", "bool", "s16"], "s32": ["u32", "s16", "u8", "bool", "u16"], "int": ["u32", "u8", "bool"],
        "u16": ["s16", "u32", "s32"], "s16": ["u16", "s32"], "u8": ["bool", "s8", "u32", "s32"], "s8": ["u8", "s32"],
        "bool": ["u8", "s32", "u32"]}
RETS = ["void", "s32", "u32", "bool", "u8", "void *"]
KEYWORDS = {"if", "for", "while", "switch", "return", "sizeof", "else", "do", "case", "new", "delete", "catch"}
TYPE = r"(?:const\s+)?(?:struct\s+)?(?:unsigned\s+)?[A-Za-z_][\w:]*(?:\s*<[\w ,:*]*>)?(?:\s+const)?[\s*&]*(?:\bconst\b\s*)?"


def closing(t, i):
    """index of the bracket that closes t[i]"""
    a = t[i]; b = {"(": ")", "{": "}", "[": "]"}[a]; d = 0
    for j in range(i, len(t)):
        if t[j] == a: d += 1
        elif t[j] == b:
            d -= 1
            if not d: return j
    return -1


def split_top(s, sep=","):
    out, d, last = [], 0, 0
    for i, c in enumerate(s):
        if c in "([{<" and not (c == "<" and (i == 0 or s[i - 1] in " <=")): d += 1
        elif c in ")]}>" and not (c == ">" and i and s[i - 1] in "- >="): d -= 1
        elif c == sep and d <= 0:
            out.append((last, i)); last = i + 1
    out.append((last, len(s)))
    return out


def functions(t):
    """[(name, ret_span, params_span, body_span or None)] of functions, methods and prototypes"""
    out = []
    for m in re.finditer(r"\b([A-Za-z_]\w*)\s*\(", t):
        name = m.group(1)
        if name in KEYWORDS: continue
        line = max(t.rfind("\n", 0, m.start()), t.rfind(";", 0, m.start()), t.rfind("{", 0, m.start()), t.rfind("}", 0, m.start())) + 1
        head = t[line:m.start()]
        hm = re.match(r'(\s*(?:extern\s+"C"\s+)?(?:static\s+)?(?:inline\s+)?(?:virtual\s+)?)(%s)$' % TYPE, head)
        if not hm or hm.group(2).split()[0] in ("return", "else", "new", "delete"): continue
        o = m.end() - 1; c = closing(t, o)
        if c < 0: continue
        after = re.match(r"\s*(?:const\s*)?([;{])", t[c + 1:])
        if not after: continue
        rs = (line + hm.start(2), line + hm.end(2))
        if after.group(1) == ";":
            out.append((name, rs, (o + 1, c), None))
        else:
            b = c + 1 + after.end() - 1; e = closing(t, b)
            out.append((name, rs, (o + 1, c), (b + 1, e)))
    return out


def statements(t, a, b):
    """[(start, end)] of the statements of the block t[a:b]; an if keeps its else"""
    out, i = [], a
    while i < b:
        if t[i].isspace(): i += 1; continue
        if t.startswith("//", i): i = t.find("\n", i) + 1 or b; continue
        if t.startswith("/*", i): i = t.find("*/", i) + 2; continue
        e = one_statement(t, i, b)
        if e <= i: break
        out.append((i, e)); i = e
    return out


def skip(t, i):
    while i < len(t) and t[i].isspace(): i += 1
    return i


def one_statement(t, i, b):
    i = skip(t, i)
    if t[i] == "{": return closing(t, i) + 1
    m = re.compile(r"(if|for|while|switch)\s*\(").match(t, i)
    if m:
        c = closing(t, m.end() - 1); e = one_statement(t, c + 1, b)
        if m.group(1) == "if":
            j = skip(t, e)
            if re.compile(r"else\b").match(t, j): e = one_statement(t, j + 4, b)
        return e
    if re.compile(r"do\b").match(t, i):
        e = one_statement(t, i + 2, b)
        return t.find(";", closing(t, t.find("(", e))) + 1
    d = 0
    for j in range(i, b):
        if t[j] in "([{": d += 1
        elif t[j] in ")]}": d -= 1
        elif t[j] == ";" and not d: return j + 1
    return b


def parse_if(s):
    """(cond, then, else or None) of the text of one if statement, the branches without braces"""
    m = re.match(r"if\s*\(", s)
    if not m: return None
    c = closing(s, m.end() - 1); e = one_statement(s, c + 1, len(s))
    strip = lambda x: x.strip()[1:-1].strip() if x.strip().startswith("{") else x.strip()
    rest = s[e:].strip()
    return s[m.end():c].strip(), strip(s[c + 1:e]), strip(rest[4:]) if rest.startswith("else") else None


def neg(c):
    c = c.strip()
    if c.startswith("!(") and closing(c, 1) == len(c) - 1: return c[2:-1]
    if re.fullmatch(r"![\w.\->]+", c): return c[1:]
    m = re.fullmatch(r"([\w.\->\[\]]+)\s*(==|!=|<=|>=|<|>)\s*(\w+)", c)
    if m and not re.search(r"f32|float|\d\.", c):
        return "%s %s %s" % (m.group(1), {"==": "!=", "!=": "==", "<": ">=", ">=": "<", ">": "<=", "<=": ">"}[m.group(2)], m.group(3))
    if re.fullmatch(r"[\w.\->]+", c): return "!" + c
    return "!(%s)" % c


RET = re.compile(r"return\s+([^;]*);$", re.S)
ASSIGN = re.compile(r"([\w.\->\[\]]+)\s*=(?!=)\s*([^;]*);$", re.S)
DECL = re.compile(r"(%s)\s*\b([A-Za-z_]\w*)\s*=(?!=)\s*([^;{]*);$" % TYPE, re.S)
CALL = re.compile(r"\b[A-Za-z_]\w*\s*\(")


def has_call(s):
    return any(m.group(0).rstrip(" (") not in KEYWORDS for m in CALL.finditer(s))


def cut(t, a, b, new):
    return t[:a] + new + t[b:]


def member_types(t):
    out = {}
    for m in re.finditer(r"\b(?:struct|class)\s+\w+[^;{()]*\{", t):
        e = closing(t, m.end() - 1)
        for d in re.finditer(r"(?:^|[;{}])\s*(%s)\s*\b(\w+)\s*(\[\w*\])?\s*(?=;)" % TYPE, t[m.end():e]):
            out.setdefault(d.group(2), (d.group(1).strip(), bool(d.group(3))))
    return out


def type_of(expr, scope, members):
    """the declared type of a simple expression, or None: never guessed"""
    expr = expr.strip()
    if expr in scope: return scope[expr]
    m = re.search(r"(?:->|\.)(\w+)$", expr)
    if m and m.group(1) in members and not members[m.group(1)][1]: return members[m.group(1)][0]
    m = re.search(r"(?:->|\.)(\w+)\[[^\[\]]+\]$", expr)
    if m and m.group(1) in members:
        ty, arr = members[m.group(1)]
        return ty if arr else ty[:-1].strip() if ty.endswith("*") else None
    return None


def scope_of(t, f):
    out = {}
    for a, b in split_top(t[f[2][0]:f[2][1]]):
        m = re.fullmatch(r"\s*(%s)\s*\b(\w+)\s*(?:=.*)?" % TYPE, t[f[2][0] + a:f[2][0] + b], re.S)
        if m: out[m.group(2)] = m.group(1).strip()
    if f[3]:
        for d in re.finditer(r"(?:^|[;{}])\s*(%s)\s*\b(\w+)\s*(?==|;)" % TYPE, t[f[3][0]:f[3][1]]):
            if d.group(1).split()[0] not in KEYWORDS: out[d.group(2)] = d.group(1).strip()
    return out


def fresh_name(t, base):
    n = base; k = 2
    while re.search(r"\b%s\b" % n, t): n = "%s%d" % (base, k); k += 1
    return n


def decl(ty, name):
    ty = ty.strip()
    return ty + name if ty.endswith(("*", "&")) else ty + " " + name


# ---- the moves: each yields (kind, new text) -------------------------------------------------------------------

def m_types(t, fs):
    """width, sign, constness of one parameter or local, or of one kind of parameter in every declaration"""
    for f in fs:
        spans = [(f[2][0] + a, f[2][0] + b) for a, b in split_top(t[f[2][0]:f[2][1]])]
        if f[3]:
            spans += [(a, b) for a, b in blocks_statements(t, f) if DECL.match(t[a:b])]
        for a, b in spans:
            s = t[a:b]
            m = re.match(r"(\s*)(const\s+)?(u32|s32|int|u16|s16|u8|s8|bool)\b(?!\s*[*&])", s)
            if m:
                for n in INTS[m.group(3)]:
                    yield "type", cut(t, a + m.start(3), a + m.end(3), n)
                continue
            m = re.match(r"(\s*)(const\s+)?([\w:]+)(\s*[*&])", s)
            if m:
                if m.group(2): yield "const", cut(t, a + m.start(2), a + m.end(2), "")
                else: yield "const", cut(t, a + m.start(3), a + m.start(3), "const ")
                if m.group(3) in ("void", "u8") and "*" in m.group(4):
                    yield "ptr", cut(t, a + m.start(3), a + m.end(3), "u8" if m.group(3) == "void" else "void")
    for m in re.finditer(r"(?<=[;{] )\s*(u32|s32|u16|s16|u8|s8|bool)\b(?=\s+m_\w+;)", t):
        for n in {"u32": ["s32"], "s32": ["u32"], "u16": ["s16"], "s16": ["u16"], "u8": ["s8", "bool"], "s8": ["u8"], "bool": ["u8"]}[m.group(1)]:
            yield "field", cut(t, m.start(1), m.end(1), n)


def blocks_statements(t, f):
    """every statement of the function, nested blocks too"""
    todo, out = [f[3]], []
    while todo:
        a, b = todo.pop()
        for x, y in statements(t, a, b):
            out.append((x, y))
            for m in re.finditer(r"\{", t[x:y]):
                o = x + m.start(); c = closing(t, o)
                if re.search(r"(\)|\belse|\bdo)\s*$", t[x:o]) or o == x:
                    todo.append((o + 1, c)); break
    return out


def m_return_type(t, fs):
    seen = set()
    for f in fs:
        if f[0] in seen: continue
        seen.add(f[0])
        same = [g for g in fs if g[0] == f[0]]
        cur = t[f[1][0]:f[1][1]].strip()
        if cur not in RETS: continue
        for n in RETS:
            if n == cur: continue
            u = t
            for g in sorted(same, key=lambda g: -g[1][0]):
                u = cut(u, g[1][0], g[1][1], n if n.endswith("*") else n + " ")
            yield "ret", u
            for g in same:
                if g[3] and n != "void":
                    body = t[g[3][0]:g[3][1]]
                    if "return" not in body:
                        st = statements(t, *g[3])
                        if st and CALL.match(t[st[-1][0]:st[-1][1]]):
                            yield "ret", retype(cut(t, st[-1][0], st[-1][0], "return "), fs, f[0], t[st[-1][0]:st[-1][1]].split("(")[0].strip(), n)


def retype(u, fs, outer, inner, n):
    """give the function and the callee it now returns the type n"""
    for name in (outer, inner):
        for g in sorted((g for g in functions(u) if g[0] == name), key=lambda g: -g[1][0]):
            u = cut(u, g[1][0], g[1][1], n if n.endswith("*") else n + " ")
    return u


def m_struct_param(t, fs):
    """a struct handed over by value or by const reference"""
    names = set(re.findall(r"\b(?:struct|class)\s+(\w+)\s*(?::[^{;]*)?\{", t))
    for f in fs:
        for a, b in split_top(t[f[2][0]:f[2][1]]):
            a += f[2][0]; b += f[2][0]
            m = re.match(r"\s*(const\s+)?(\w+)\s*(&)?", t[a:b])
            if not m or m.group(2) not in names or "*" in t[a:b]: continue
            if m.group(3): u = cut(t, a, b, " " + re.sub(r"^\s*const\s+|&\s*", "", t[a:b]))
            else: u = cut(t, a, b, " const %s &%s" % (m.group(2), t[a + m.end(2):b].strip()))
            yield "byref", u


def calls_in(s):
    for m in CALL.finditer(s):
        if m.group(0).rstrip(" (") in KEYWORDS: continue
        o = m.end() - 1; c = closing(s, o)
        if c > 0:
            yield m.group(0)[:-1].strip(), o, c, [(o + 1 + a, o + 1 + b) for a, b in split_top(s[o + 1:c])]


def m_zero_struct(t, fs):
    """two or three trailing zero words of a call are one zero struct handed over by value"""
    protos = {f[0]: f for f in fs if not f[3]}
    for f in fs:
        if not f[3]: continue
        for name, o, c, args in calls_in(t[f[3][0]:f[3][1]]):
            p = protos.get(name)
            if not p: continue
            params = [t[p[2][0] + a:p[2][0] + b].strip() for a, b in split_top(t[p[2][0]:p[2][1]])]
            vals = [t[f[3][0] + a:f[3][0] + b].strip() for a, b in args]
            if len(params) != len(vals):
                continue
            k = words = 0
            while k < len(vals) and vals[-1 - k] in ("0", "false", "NULL", "0.0f", "0LL", "0ULL"):
                words += 2 if re.match(r"(const\s+)?(u64|s64|f64|double)\b(?!\s*[*&])", params[-1 - k]) else 1
                k += 1
                sn = "Zero%d" % words
                if words not in (2, 3, 4) or sn in t: continue
                fl = ["a", "b", "c", "d"][:words]
                ctors = ["%s() : %s {}" % (sn, ", ".join("%s(0)" % x for x in fl)),
                         "%s(%s) : %s {}" % (sn, ", ".join("u32 %s0 = 0" % x for x in fl), ", ".join("%s(%s0)" % (x, x) for x in fl))]
                for ctor in ctors:
                    st = "struct %s { u32 %s; %s };\n" % (sn, ", ".join(fl), ctor)
                    u = cut(t, f[3][0] + o + 1, f[3][0] + c, ", ".join(vals[:-k] + [sn + "()"]))
                    u = cut(u, p[2][0], p[2][1], ", ".join(params[:-k] + [sn]))
                    at = min(u.rfind("\n", 0, g[1][0]) + 1 for g in functions(u))
                    u = cut(u, at, at, st)
                    yield "zerostruct", u
                    if 'extern "C"' not in u:
                        yield "zerostruct", re.sub(r'^(?=[A-Za-z_][\w ]*[\s*]\*?(?:%s|%s)\s*\()' % (name, f[0]), 'extern "C" ', u, flags=re.M)


def m_name(t, fs):
    """a value named in a local: a call argument, a compared value, a base pointer used more than once"""
    mem = member_types(t)
    protos = {f[0]: f for f in fs}
    for f in fs:
        if not f[3]: continue
        sc = scope_of(t, f)
        for a, b in statements(t, *f[3]):
            s = t[a:b]
            for name, o, c, args in calls_in(s):
                p = protos.get(name)
                params = [t[p[2][0] + x:p[2][0] + y].strip() for x, y in split_top(t[p[2][0]:p[2][1]])] if p else []
                for i, (x, y) in enumerate(args):
                    e = s[x:y].strip()
                    if not e or re.fullmatch(r"\w+|&\w+", e) and e.lstrip("&") in sc or has_call(e): continue
                    m = re.fullmatch(r"(%s?)\s*(?:\b\w+)?(?:\s*=.*)?" % TYPE, params[i]) if i < len(params) else None
                    ty = type_of(e, sc, mem) or (re.sub(r"\s*\b\w+\s*(=.*)?$", "", params[i]) if i < len(params) and re.search(r"[\s*&]\w+\s*(=.*)?$", params[i]) else params[i] if i < len(params) else None)
                    if not ty: continue
                    n = fresh_name(t, "value")
                    yield "name", cut(t, a, b, "%s = %s;\n    %s" % (decl(ty, n), e, s[:x] + (" " if x and s[x - 1] == "," else "") + n + s[y:]))
        body = t[f[3][0]:f[3][1]]
        for e in dict.fromkeys(re.findall(r"\b\w+(?:->\w+|\.\w+)+(?:\[\w+\])?(?![\w(\[])", body)):
            ty = type_of(e, sc, mem)
            if not ty: continue
            first = next(((a, b) for a, b in statements(t, *f[3]) if e in t[a:b]), None)
            if not first: continue
            rest = t[first[0]:f[3][1]]
            if re.search(re.escape(e) + r"\s*([-+|&^]?=(?!=)|\+\+|--)", rest): continue
            n = fresh_name(t, "cur")
            new = re.sub(r"(?<![\w.>])%s(?![\w(\[])" % re.escape(e), n, rest)
            yield "name", cut(t, first[0], f[3][1], "%s = %s;\n    %s" % (decl(ty, n), e, new))
        for a, b in blocks_statements(t, f):
            m = re.match(r"return\s+([^;]+);$", t[a:b]) 
            if m and has_call(m.group(1)) and f[1] and t[f[1][0]:f[1][1]].strip() != "void":
                n = fresh_name(t, "result")
                yield "name", cut(t, a, b, "{ %s = %s;\n    return %s; }" % (decl(t[f[1][0]:f[1][1]], n), m.group(1), n))


def m_unname(t, fs):
    for f in fs:
        if not f[3]: continue
        for a, b in blocks_statements(t, f):
            m = DECL.match(t[a:b])
            if not m: continue
            ty, n, e = m.group(1).strip(), m.group(2), m.group(3).strip()
            rest = t[b:f[3][1]]
            uses = len(re.findall(r"\b%s\b" % n, rest))
            if not uses or uses > 1 and has_call(e) or re.search(r"\b%s\s*([-+|&^]?=(?!=)|\+\+|--)|&%s\b" % (n, n), rest): continue
            if not re.fullmatch(r"[\w.\->\[\]&]+|\w+\([^()]*\)", e): e = "(%s)" % e
            yield "unname", t[:a] + re.sub(r"\b%s\b" % n, lambda _: e, rest) + t[f[3][1]:]


def m_returns(t, fs):
    """early return, if / else and ?:, and the two ways round"""
    for f in fs:
        if not f[3]: continue
        ret = t[f[1][0]:f[1][1]].strip()
        lists = [statements(t, *f[3])]
        for a, b in blocks_statements(t, f):
            for m in re.finditer(r"\{", t[a:b]):
                c = closing(t, a + m.start()); inner = statements(t, a + m.start() + 1, c)
                if inner and inner not in lists: lists.append(inner)
                break
        for st in lists:
            for k, (a, b) in enumerate(st):
                s = t[a:b]; p = parse_if(s)
                nxt = t[st[k + 1][0]:st[k + 1][1]] if k + 1 < len(st) else None
                if p:
                    c, x, y = p
                    rx, ry = RET.match(x), RET.match(y) if y else None
                    if rx and ry:
                        yield "tern", cut(t, a, b, "return %s ? %s : %s;" % (c, rx.group(1), ry.group(1)))
                        yield "flip", cut(t, a, b, "if (%s) return %s;\n    return %s;" % (neg(c), ry.group(1), rx.group(1)))
                        yield "early", cut(t, a, b, "if (%s) return %s;\n    return %s;" % (c, rx.group(1), ry.group(1)))
                    if rx and y is None and nxt and RET.match(nxt):
                        other = RET.match(nxt).group(1); end = st[k + 1][1]
                        yield "tern", cut(t, a, end, "return %s ? %s : %s;" % (c, rx.group(1), other))
                        yield "flip", cut(t, a, end, "if (%s) return %s;\n    return %s;" % (neg(c), other, rx.group(1)))
                        yield "ifelse", cut(t, a, end, "if (%s) return %s;\n    else return %s;" % (c, rx.group(1), other))
                        v, r = rx.group(1), other
                        if ret not in ("void",) and not has_call(v):
                            n = fresh_name(t, "result")
                            yield "resultvar", cut(t, a, end, "%s = %s;\n    if (%s) %s = %s;\n    return %s;" % (decl(ret, n), r, c, n, v, n))
                    ax, ay = ASSIGN.match(x), ASSIGN.match(y) if y else None
                    if ax and ay and ax.group(1) == ay.group(1):
                        yield "tern", cut(t, a, b, "%s = %s ? %s : %s;" % (ax.group(1), c, ax.group(2), ay.group(2)))
                        yield "flip", cut(t, a, b, "if (%s) { %s } else { %s }" % (neg(c), y, x))
                        if not has_call(ay.group(2)):
                            yield "preset", cut(t, a, b, "%s\n    if (%s) %s" % (y, c, x))
                    elif y is not None:
                        yield "flip", cut(t, a, b, "if (%s) { %s } else { %s }" % (neg(c), y, x))
                    if y is None and ret == "void" and k == len(st) - 1 and st == lists[0]:
                        yield "early", cut(t, a, b, "if (%s) return;\n    %s" % (neg(c), x))
                    if y is None and not rx:
                        q = parse_if(x) if x.startswith("if") and one_statement(x, 0, len(x)) == len(x) else None
                        if q and q[2] is None:
                            yield "andif", cut(t, a, b, "if ((%s) && (%s)) { %s }" % (c, q[0], q[1]))
                        parts = c.split(" && ")
                        if len(parts) > 1 and c.count("(") == 0:
                            yield "andif", cut(t, a, b, "if (%s) { if (%s) { %s } }" % (parts[0], " && ".join(parts[1:]), x))
                    if rx and y is None and nxt:
                        q = parse_if(nxt)
                        if q and q[2] is None and q[1] == x:
                            yield "orif", cut(t, a, st[k + 1][1], "if ((%s) || (%s)) %s" % (c, q[0], x))
                    if y is None and st == lists[0] and ret == "void" and re.fullmatch(r"return\s*;", x) and k + 1 < len(st):
                        yield "ifbody", cut(t, a, st[-1][1], "if (%s) {\n        %s\n    }" % (neg(c), t[b:st[-1][1]].strip()))
                    if y is None and rx and k + 1 < len(st) - 1 and RET.match(t[st[-1][0]:st[-1][1]]):
                        mid = t[b:st[-1][0]].strip()
                        yield "ifbody", cut(t, a, st[-1][1], "if (%s) {\n        %s\n        %s\n    }\n    return %s;" % (neg(c), mid, t[st[-1][0]:st[-1][1]], rx.group(1))) if mid else t
                r = RET.match(s)
                if r:
                    e = r.group(1).strip()
                    q = split_tern(e)
                    if q:
                        c, x, y = q
                        yield "unterm", cut(t, a, b, "if (%s) return %s;\n    return %s;" % (c, x, y))
                        yield "unterm", cut(t, a, b, "if (%s) return %s;\n    return %s;" % (neg(c), y, x))
                        yield "flip", cut(t, a, b, "return %s ? %s : %s;" % (neg(c), y, x))
                    elif ret == "bool" or re.search(r"==|!=|<=|>=|^!", e):
                        yield "boolret", cut(t, a, b, "if (%s) return %s;\n    return %s;" % (e, "true" if ret == "bool" else "1", "false" if ret == "bool" else "0"))
                        if re.fullmatch(r"[\w.\->]+\s*!=\s*0", e): yield "boolret", cut(t, a, b, "return %s;" % e.split("!=")[0].strip())


def split_tern(e):
    d = 0
    for i, c in enumerate(e):
        if c == "(": d += 1
        elif c == ")": d -= 1
        elif c == "?" and not d:
            rest = e[i + 1:]; j = re.search(r"(?<!:):(?!:)", rest)
            if j: return e[:i].strip(), rest[:j.start()].strip(), rest[j.end():].strip()
    return None


def m_order(t, fs):
    """two neighbours that do not depend on each other change places (no calls: nothing moves across a call)"""
    for f in fs:
        if not f[3]: continue
        st = statements(t, *f[3])
        for (a, b), (c, d) in zip(st, st[1:]):
            x, y = t[a:b], t[c:d]
            mx = DECL.match(x) or ASSIGN.match(x); my = DECL.match(y) or ASSIGN.match(y)
            if not mx or not my or has_call(x) or has_call(y): continue
            wx = mx.group(2 if mx.re is DECL else 1); wy = my.group(2 if my.re is DECL else 1)
            ex = x.split("=", 1)[1]; ey = y.split("=", 1)[1]
            key = lambda w: re.split(r"->|\.|\[", w)[-1].strip("]") if ("->" in w or "." in w) else w
            if key(wx) == key(wy) or re.search(r"\b%s\b" % re.escape(key(wx)), ey) or re.search(r"\b%s\b" % re.escape(key(wy)), ex): continue
            yield "order", t[:a] + y + t[b:c] + x + t[d:]


def m_compare(t, fs):
    op = {"==": "==", "!=": "!=", "<": ">", ">": "<", "<=": ">=", ">=": "<="}
    pat = r"(?<=[(=&|?] )?(?<![\w.>\]])([\w.]+(?:->[\w.]+)*(?:\[\w+\])?|\(\w+\)[\w.\->]+)\s+(==|!=|<=|>=|<|>)\s+([\w.]+(?:->[\w.]+)*(?:\[\w+\])?)(?=\s*[);?&|])"
    for f in fs:
        if not f[3]: continue
        for m in re.finditer(pat, t[f[3][0]:f[3][1]]):
            a = f[3][0]
            yield "cmp", cut(t, a + m.start(), a + m.end(), "%s %s %s" % (m.group(3), op[m.group(2)], m.group(1)))


def m_loops(t, fs):
    for f in fs:
        if not f[3]: continue
        for a, b in blocks_statements(t, f):
            s = t[a:b]
            m = re.match(r"(for|while)\s*\(", s)
            if not m: continue
            c = closing(s, m.end() - 1); head = s[m.end():c]; body = s[c + 1:].strip()
            inner = body[1:-1].strip() if body.startswith("{") else body
            if "continue" in inner: continue
            if m.group(1) == "while":
                yield "loop", cut(t, a, b, "for (; %s;) {\n        %s\n    }" % (head, inner))
                yield "loop", cut(t, a, b, "if (%s) {\n        do {\n            %s\n        } while (%s);\n    }" % (head, inner, head))
                yield "loop", cut(t, a, b, "do {\n        %s\n    } while (%s);" % (inner, head)) if re.match(r"--|\w+--", head) is None else t
                continue
            h = split_top(head, ";")
            if len(h) != 3: continue
            i, c_, n = [head[x:y].strip() for x, y in h]
            yield "loop", cut(t, a, b, "{\n    %s;\n    while (%s) {\n        %s\n        %s;\n    }\n    }" % (i, c_, inner, n))
            k = re.match(r"(%s)\s*\b(\w+)\s*=\s*0$" % TYPE, i)
            l = k and re.fullmatch(r"%s\s*<\s*(\d+)" % k.group(2), c_)
            if l and int(l.group(1)) > 0:
                yield "loop", cut(t, a, b, "{\n    %s;\n    do {\n        %s\n        %s;\n    } while (%s);\n    }" % (i, inner, n, c_))
                if not re.search(r"\b%s\b" % k.group(2), inner):
                    yield "loop", cut(t, a, b, "for (%s = %s; %s != 0; --%s) {\n        %s\n    }" % (k.group(1).strip() + " " + k.group(2), l.group(1), k.group(2), k.group(2), inner))
            for ty in ("u32", "s32"):
                if k and k.group(1).strip() != ty:
                    yield "looptype", cut(t, a, b, "for (%s %s = 0; %s; %s)%s" % (ty, k.group(2), c_, n, s[c + 1:]))


def m_accessor(t, fs):
    """an inline accessor, or an inline reference accessor, for a member or element the draft reads"""
    mem = member_types(t)
    for f in fs:
        if not f[3] or "static inline" in t[t.rfind("\n", 0, f[1][0]) + 1:f[1][0]]: continue
        sc = scope_of(t, f)
        body = t[f[3][0]:f[3][1]]
        at = t.rfind("\n", 0, f[1][0]) + 1
        found = dict.fromkeys(re.findall(r"(?<![\w.>])(\w+->\w+(?:\[[\w +\-]+\])?)(?![\w(\[])", body))
        for e in list(found)[:6]:
            m = re.fullmatch(r"(\w+)->(\w+)(?:\[([\w +\-]+)\])?", e)
            base, field, idx = m.groups()
            bt = sc.get(base); ty = type_of(e, sc, mem)
            if not bt or not bt.endswith("*") or not ty: continue
            pat = r"(?<![\w.>])%s(?![\w(\[])" % re.escape(e)
            params = "%s self%s" % (bt, ", s32 index" if idx else "")
            args = "%s%s" % (base, ", " + idx if idx else "")
            val = "self->%s%s" % (field, "[index]" if idx else "")
            written = re.search(re.escape(e) + r"\s*([-+|&^]?=(?!=)|\+\+|--)", body)
            for ref, pre in ((False, "get"), (True, "ref")):
                if written and not ref: continue
                n = fresh_name(t, pre + field.replace("m_", "_").title().replace("_", ""))
                rt = ty + " &" if ref else ty
                helper = "static inline %s(%s) { return %s; }\n" % (decl(rt, n), params, val)
                new = re.sub(pat, lambda _: "%s(%s)" % (n, args), body)
                yield "accessor", t[:at] + helper + t[at:f[3][0]] + new + t[f[3][1]:]


def m_flags(t, fs):
    cur = re.search(r"^//@flags:\s*(\S+)\s*\n", t, re.M)
    for n in ["", "noai", "O2", "fpreg", "fpregNoai"]:
        if n == (cur.group(1) if cur else "") or n and n not in config.FLAGSETS: continue
        u = t[:cur.start()] + t[cur.end():] if cur else t
        if n: u = re.sub(r"^(//! .*\n)", lambda m: m.group(1) + "//@flags: %s\n" % n, u, count=1, flags=re.M)
        yield "flags", u


def m_old(t, fs):
    """the text moves of the finished-pair tools"""
    import handforms, cleanforms
    for kind in ("orsplit", "stepvar", "brkret", "pairor"):
        try:
            for u in handforms.texts(kind, t):
                yield kind, u[1] if isinstance(u, tuple) else u
        except Exception:
            pass
    try:
        for label, u in cleanforms.variants(t):
            yield "clean", u
    except Exception:
        pass


FIELD = re.compile(r"\bM2C_FIELD\(")


def m_fields(t, fs):
    """M2C_FIELD reads of a parameter become a typed record (unused bytes between as u8), a pointer field indexed by i an array"""
    defs = [f for f in fs if f[3]]
    if not defs or not FIELD.search(t[defs[-1][3][0]:defs[-1][3][1]]): return
    f = defs[-1]
    body = t[f[3][0]:f[3][1]]
    size = {"u8": 1, "s8": 1, "bool": 1, "u16": 2, "s16": 2, "u64": 8, "s64": 8, "f64": 8}
    head, params = [], t[f[2][0]:f[2][1]]
    sig = [params[a:b].strip() for a, b in split_top(params)]
    for pi, par in enumerate(sig):
        m = re.search(r"(\w+)$", par)
        if not m: continue
        p = m.group(1)
        reads = {}
        def one(x):
            reads[int(x.group(2), 0)] = x.group(1).strip()
            return "%s->m_%02X" % (p, int(x.group(2), 0))
        new = re.sub(r"M2C_FIELD\(\s*%s\s*,\s*([\w ]+?\**)\s*\*\s*,\s*(0x[0-9A-Fa-f]+|\d+)\s*\)" % p, one, body)
        if not reads: continue
        if len(re.findall(r"(?<![\w.>])%s\b(?!->)" % p, new)): continue
        depth = {}
        def index(x):
            base, idx, ty = x.group(1), x.group(2), x.group(4).strip()
            off = int(base.split("_")[-1], 16)
            depth[off] = max(depth.get(off, 0), x.group(1).count("[") + 1)
            if ty.endswith("*") or ty in size: return x.group(0)
            reads[off] = ty + " " + "*" * depth[off]
            return "%s[%s]" % (base, idx)
        field = r"%s->m_[0-9A-F]+(?:\[\w+\])*" % p
        pat = r"M2C_FIELD\(\s*\(?\s*(%s)\s*\+\s*\(?\s*(\w+)\s*\*\s*(4)\s*\)?\s*\)?\s*,\s*([\w ]+?)\s*\*\s*,\s*0(?:x0)?\s*\)" % field
        for _ in range(3):
            new = re.sub(r"\(\s*(%s)\s*\)" % field, r"\1", re.sub(pat, index, new))
        rows, at = [], 0
        for off in sorted(reads):
            ty = reads[off]
            n = 4 if ty.endswith("*") else size.get(ty, 4)
            if off < at or ty.split()[0] not in list(size) + ["s32", "u32", "f32", "int", "void", "char"]: break
            if off > at: rows.append("u8 m_%02X[0x%X];" % (at, off - at))
            rows.append("%s;" % decl(ty, "m_%02X" % off)); at = off + n
        else:
            sn = fresh_name(t, "Rec%d" % pi)
            head.append("struct %s { %s };\n" % (sn, " ".join(rows)))
            sig[pi] = "%s *%s" % (sn, p)
            body = new
    if not head: return
    at = t.rfind("\n", 0, f[1][0]) + 1
    yield "fields", t[:at] + "".join(head) + t[at:f[2][0]] + ", ".join(sig) + t[f[2][1]:f[3][0]] + body + t[f[3][1]:]


def m_fold(t, fs):
    """constant chains and compare-to-bool of the decompiler's text written as a person would"""
    num = r"(0x[0-9A-Fa-f]+|\d+)"
    for m in re.finditer(r"\(\((\w+\([^()]*\)|\w+) - %s\) - %s\) (!=|==) 0\b" % (num, num), t):
        yield "fold", cut(t, m.start(), m.end(), "%s %s 0x%X" % (m.group(1), m.group(4), int(m.group(2), 0) + int(m.group(3), 0)))
    for f in fs:
        if not f[3]: continue
        st = statements(t, *f[3])
        if len(st) < 2: continue
        (a, b), (c, d) = st[-2], st[-1]
        p, r = parse_if(t[a:b]), RET.match(t[c:d])
        x = p and p[2] is None and RET.match(p[1])
        if x and r and (x.group(1), r.group(1)) in (("1", "0"), ("0", "1")):
            cond = p[0] if x.group(1) == "1" else neg(p[0])
            for ret in ("bool", "s32"):
                u = cut(t, a, d, "return %s;" % cond)
                yield "fold", cut(u, f[1][0], f[1][1], ret + " ")


def m_structcopy(t, fs):
    """a word local whose address is all a callee sees is a one-word record, handed over by const reference or pointer"""
    protos = {f[0]: f for f in fs if not f[3]}
    for f in fs:
        if not f[3]: continue
        for d in re.finditer(r"(?<=[{;\n])(\s*)(s32|u32|int)\s+(\w+)\s*;", t[f[3][0]:f[3][1]]):
            ty, n = d.group(2), d.group(3)
            body = t[f[3][0]:f[3][1]]
            a = re.search(r"\b%s\s*=(?!=)\s*(M2C_FIELD\((.*), (s32|u32) \*, (\w+)\)|[^;]+);" % n, body)
            if not a or len(re.findall(r"\b%s\b" % n, body)) != 3 or "&" + n not in body or "Word1" in t: continue
            src = a.group(1)
            if a.group(2) is not None: src = "M2C_FIELD(%s, Word1 *, %s)" % (a.group(2), a.group(4))
            elif re.search(r"(?:->|\.)\w+(\[\w+\])*$", src): src = "*(const Word1 *)&" + src
            else: continue
            for name, o, c, args in calls_in(body):
                vals = [body[x:y].strip() for x, y in args]
                p = protos.get(name)
                if "&" + n not in vals or not p: continue
                i = vals.index("&" + n)
                params = [t[p[2][0] + x:p[2][0] + y].strip() for x, y in split_top(t[p[2][0]:p[2][1]])]
                if i >= len(params): continue
                for ref in (True, False):
                    vals2, par2 = list(vals), list(params)
                    vals2[i] = n if ref else "&" + n
                    par2[i] = "const Word1 %s" % ("&" if ref else "*")
                    new = cut(body, o + 1, c, ", ".join(vals2))
                    new = new[:a.start()] + "%s = %s;" % (n, src) + new[a.end():]
                    new = new[:d.start(2)] + "Word1" + new[d.end(2):]
                    u = cut(t, f[3][0], f[3][1], new)
                    u = cut(u, p[2][0], p[2][1], ", ".join(par2))
                    at = min(u.rfind("\n", 0, g[1][0]) + 1 for g in functions(u))
                    yield "structcopy", cut(u, at, at, "struct Word1 { u8 b[4]; };\n")


def adapt(t):
    """the caller takes the types of the callee defined above it: what it hands through, and what it returns"""
    for _ in range(2):
        defs = [f for f in functions(t) if f[3]]
        if len(defs) < 2: return t
        f = defs[-1]
        for g in defs[:-1]:
            gp = [t[g[2][0] + a:g[2][0] + b].strip() for a, b in split_top(t[g[2][0]:g[2][1]])]
            for name, o, c, args in calls_in(t[f[3][0]:f[3][1]]):
                if name != g[0] or len(args) != len(gp): continue
                sig = [t[f[2][0] + a:f[2][0] + b].strip() for a, b in split_top(t[f[2][0]:f[2][1]])]
                new = list(sig)
                for (x, y), want in zip(args, gp):
                    v = t[f[3][0] + x:f[3][0] + y].strip()
                    w = re.match(r"(.*?)\s*\b(\w+)$", want, re.S)
                    for i, par in enumerate(sig):
                        if w and re.search(r"\b%s$" % re.escape(v), par): new[i] = decl(w.group(1), v)
                if new != sig:
                    t = cut(t, f[2][0], f[2][1], ", ".join(new))
                    break
            else:
                continue
            break
    return t


MOVES = [m_fields, m_fold, m_structcopy, m_returns, m_accessor, m_zero_struct, m_struct_param, m_name, m_unname, m_types, m_return_type, m_compare, m_order,
         m_loops, m_flags, m_old]
RAW = re.compile(r"\bM2C_FIELD\(|\*\s*\([\w ]+\*+\s*\)\s*\(|\(\s*\w+\s*\*+\s*\)\s*0x")
FIXED = re.compile(r"\bgoto\b|\bvolatile\b")


def no_return(t):
    """a function that must return a value and has no return: never written (it would only move registers by accident)"""
    return any(f[3] and t[f[1][0]:f[1][1]].strip() != "void" and not re.search(r"\breturn\b\s*[^;\s]|__asm", t[f[3][0]:f[3][1]])
               or f[3] and t[f[1][0]:f[1][1]].strip() == "void" and re.search(r"\breturn\s+[^;\s]", t[f[3][0]:f[3][1]])
               for f in functions(t))


def children(t):
    fs = functions(t)
    lists = []
    for mv in MOVES:
        try:
            lists.append([x for x in mv(t, fs) if x[1] != t])
        except (IndexError, AttributeError, ValueError, KeyError):
            pass
    # one of each move in turn
    for i in range(max(map(len, lists), default=0)):
        for l in lists:
            if i < len(l): yield l[i]


class Judge:
    def __init__(self, where, sym, work):
        self.image, self.addr, self.main = match.locate(where)
        self.game = list(match.game_words(self.image, self.addr, self.main))
        self.gn = [self.norm(w, False) for w in self.game]
        self.sym, self.work, self.n = sym, work, 0
        self.seen = {}
        exe, self.env = config.compiler(config.DEFAULT_CC)
        w = match.wibo_path()
        self.cmd = ([w] if w else []) + [str(exe), "-c"] + match.CPP_FLAGS.split()

    @staticmethod
    def norm(w, reloc):
        if reloc: return "R"
        if (w >> 25) & 7 == 5: return w >> 24
        if 0x100000 <= w < 0x1000000: return "R"
        return w

    def many(self, texts):
        """[key or None] for each text; key = (words not aligned, words that differ by place); (0, 0) is a hit"""
        groups = {}
        for i, t in enumerate(texts):
            self.n += 1
            p = Path(self.work, "v%d.cpp" % self.n)
            p.write_text(t)
            groups.setdefault(config.source_flags(p), []).append((i, p))
        out = [None] * len(texts)
        for flags, files in groups.items():
            head = self.cmd + flags.split() + [config.version_define(), "-I", str(config.ROOT / "include")]
            while files:            # armcc stops at the first file with an error: go on behind it
                subprocess.run(head + [p.name for _, p in files], env=self.env, cwd=self.work, capture_output=True)
                k = 0
                while k < len(files) and files[k][1].with_suffix(".o").exists():
                    i, p = files[k]
                    out[i] = self.key(p.with_suffix(".o"))
                    p.with_suffix(".o").unlink(); p.unlink()
                    k += 1
                if k < len(files):
                    files[k][1].unlink()
                files = files[k + 1:]
        return out

    def key(self, o):
        try:
            obj = match.Object(str(o))
            code, rel, thumb = obj.body(obj.function(self.sym))
            h = (bytes(code), tuple(sorted((k, v[0], v[1]["name"]) for k, v in rel.items())))
            if h in self.seen: return self.seen[h]
            ws = struct.unpack("<%dI" % (len(code) // 4), code[:len(code) // 4 * 4])
            mine = [self.norm(w, 4 * i in rel and rel[4 * i][0] == 2) for i, w in enumerate(ws)]
            same = sum(b.size for b in difflib.SequenceMatcher(None, self.gn, mine, False).get_matching_blocks())
            al = max(len(self.gn), len(mine)) - same
            pos = sum(a != b for a, b in zip(self.gn, mine)) + abs(len(mine) - len(self.gn))
            if al == 0 and pos == 0:
                pos = len([x for x in match.compare(self.image, self.addr, code, rel, obj) if x[1] == "diff"]) + abs(len(ws) - len(self.game))
                al = 1 if pos else 0
            self.seen[h] = (al, pos)
            return al, pos
        except (Exception, SystemExit):
            return None


def search(where, sym, roots, cap, stale, secs):
    work = tempfile.mkdtemp(prefix="fg")
    t0 = time.time()
    try:
        j = Judge(where, sym, work)
        seen, heap, hits, n, errors, last = set(), [], [], 0, 0, 0
        best = None

        def run(batch):
            nonlocal n, errors, best, last
            for (kinds, t), k in zip(batch, j.many([b[1] for b in batch])):
                n += 1
                if k is None: errors += 1; continue
                if best is None or k < best[0]:
                    best, last = (k, kinds, t), n
                if k == (0, 0):
                    hits.append((len(RAW.findall(t.split("//! ", 1)[-1])), len(kinds), len(t), kinds, t))
                else:
                    # one step is worth two words: a long chain must earn its place
                    heapq.heappush(heap, (k[0] + 0.5 * len(kinds), k[1], len(kinds), n, kinds, t))

        seen.update(t for _, t in roots)
        run([([lab] if lab else [], t) for lab, t in roots])
        batch = []
        while heap and not hits and n < cap and n - last < stale and time.time() - t0 < secs:
            node = heapq.heappop(heap)
            kinds, t = node[4], node[5]
            if len(kinds) >= 6: continue
            for kind, u in children(t):
                if u in seen or FIXED.search(u) and not FIXED.search(t) or no_return(u) and not no_return(t): continue
                seen.add(u)
                batch.append((kinds + [kind], u))
                if len(batch) >= 48:
                    run(batch); batch = []
                    if hits or n >= cap or time.time() - t0 >= secs: break
            if batch:
                run(batch); batch = []
        hits.sort(key=lambda h: h[:3])
        return {"forms": n, "errors": errors, "best": best[0] if best else None, "how": best[1] if best else None,
                "codes": len(j.seen), "cpu": round(time.time() - t0, 1)}, hits, best
    finally:
        shutil.rmtree(work, ignore_errors=True)


# ---- the rows --------------------------------------------------------------------------------------------------

def stem(where):
    return where.replace(":", "_")


def rows_open(words):
    import bestof
    scope = {l.split("\t")[0]: l.split("\t") for l in open(config.ROOT / "config/scope.tsv").read().splitlines()[1:]}
    done = set(bestof.matched())
    for p in (config.ROOT / "reports/claims.tsv", Path(f"{_G6_ROOT}/reports/claims.tsv")):
        if p.exists(): done |= {l.split("\t")[0] for l in p.read_text().splitlines()}
    out = []
    for l in open(f"{_G6_ROOT}/cache/sweep/best.tsv").read().splitlines()[1:]:
        f = l.split("\t"); s = scope.get(f[0])
        if s and s[5] in ("game", "lib-nw") and f[2] != "match" and f[0] not in done and int(s[2]) <= 4 * words:
            out.append((int(f[7]) if f[7].isdigit() else 999, int(s[2]), f[0]))
    return [w for _, _, w in sorted(out)]


def extend(roots):
    out = list(roots[:16])
    for label, u in roots[:16]:
        try:
            out += [[label or k, v] for k, v in m_fields(u, functions(u))]
        except (IndexError, AttributeError, ValueError, KeyError):
            pass
    return out


def callee_roots(w, sym, text, get, cm):
    """the callee's own body above the caller, not inlined: from the matched or kept draft of each direct callee"""
    out = []
    try:
        calls = [c for c in cm.evidence(w)[1] if c != w and get(c)]
    except (Exception, SystemExit):
        return out
    calls.sort(key=lambda c: get(c)[0]["status"] != "match")
    chains = [[c] for c in calls[:3]] + ([calls[:4]] if len(calls) > 1 else [])
    for chain in chains:
        for flags, wrap in (("noai", False), ("O2", False), ("noai", True)):
            try:
                u = cm.assemble(w, sym, text, chain, get, flags, wrap=wrap)
            except (Exception, SystemExit):
                continue
            if u:
                out.append(["callee", u])
                if adapt(u) != u: out.append(["callee", adapt(u)])
    return out[:10]


def prep(rows, d):
    import calleemoves, hand_judge
    best = {l.split("\t")[0]: l.split("\t") for l in open(f"{_G6_ROOT}/cache/sweep/best.tsv").read().splitlines()[1:]}
    Path(d, "in").mkdir(parents=True, exist_ok=True)
    bad = 0
    get = calleemoves.drafts()
    for w in rows:
        try:
            text, sym = hand_judge.prep(w, best[w][6])
        except (Exception, SystemExit) as e:
            bad += 1; continue
        roots = [["", text]]
        roots += callee_roots(w, sym, text, get, calleemoves)
        try:
            roots += [["callee", u] for _, u in calleemoves.texts(w, sym, text)][:6]
        except (Exception, SystemExit):
            pass
        Path(d, "in", stem(w) + ".json").write_text(json.dumps({"where": w, "sym": sym, "roots": extend(roots)}))
    print("prep: %d rows, %d without a usable draft" % (len(rows) - bad, bad))


def one_row(path, d, cap, stale, secs, version):
    r = json.loads(Path(path).read_text())
    w = r["where"]
    res = Path(d, "res", stem(w) + ".json")
    key = hashlib.sha1((version + json.dumps(r["roots"])).encode()).hexdigest()
    if res.exists():
        old = json.loads(res.read_text())
        if old.get("key") == key and old.get("cap", 0) >= cap:
            return w, None
    try:
        info, hits, best = search(w, r["sym"], [tuple(x) for x in r["roots"]], cap, stale, secs)
    except (Exception, SystemExit) as e:
        return w, {"error": repr(e)}
    info.update(key=key, cap=cap, where=w, hits=len(hits), raw=hits[0][0] if hits else None)
    if hits:
        Path(d, "hit", stem(w) + ".cpp").write_text(hits[0][4])
    elif best:
        Path(d, "hit", "near_%s.cpp" % stem(w)).write_text(best[2])
    res.write_text(json.dumps(info))
    return w, info


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices=["list", "prep", "run"])
    ap.add_argument("a"); ap.add_argument("b", nargs="?")
    ap.add_argument("--words", type=int, default=32)
    ap.add_argument("--cap", type=int, default=20000)
    ap.add_argument("--stale", type=int, default=2500)
    ap.add_argument("--secs", type=float, default=600)
    ap.add_argument("--jobs", type=int, default=8)
    o = ap.parse_args()
    if o.cmd == "list":
        rows = rows_open(o.words)
        Path(o.a).write_text("".join(w + "\n" for w in rows)); print(len(rows), "rows")
    elif o.cmd == "prep":
        prep(Path(o.a).read_text().split(), o.b)
    else:
        d = o.a
        for x in ("hit", "res"): Path(d, x).mkdir(exist_ok=True)
        files = sorted(Path(d, "in").glob("*.json"))
        version = hashlib.sha1(Path(__file__).read_bytes()).hexdigest()
        t0 = time.time(); done = forms = hit = skipped = 0; cpu = 0.0
        with ProcessPoolExecutor(min(o.jobs, 8)) as ex:
            fut = [ex.submit(one_row, str(f), d, o.cap, o.stale, o.secs, version) for f in files]
            for x in as_completed(fut):
                w, i = x.result()
                done += 1
                if i is None: skipped += 1; continue
                if "error" in i: print(w, i["error"][:150]); continue
                forms += i["forms"]; cpu += i["cpu"]; hit += bool(i["hits"])
                print("%-28s forms=%d err=%d codes=%d best=%s hits=%d %s %ss" % (w, i["forms"], i["errors"], i["codes"], i["best"], i["hits"], ",".join(i["how"] or []), i["cpu"]), flush=True)
        print("TOTAL rows=%d unchanged=%d forms=%d hit_rows=%d row_seconds=%.0f wall=%.0fs" % (done, skipped, forms, hit, cpu, time.time() - t0))


if __name__ == "__main__":
    main()
