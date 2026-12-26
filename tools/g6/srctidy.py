#!/usr/bin/env python3
"""srctidy.py (g6t4975): draft leftovers taken out of landed src files, proven by the compiler.

  python3 -I tools/g6/srctidy.py FILE.. | --list FILES.txt  [--write] [--jobs 10] [--show N] [--stays]

A removal is taken only when every object the file compiles to (as-rev2; or-rev2 too when it uses GAME_VERSION) keeps the same
code, data, relocations and global symbols as before; else it is undone (a copy that steers the registers stays). Removals:
  alias    T *q = path;  a second name of a value, a member, an address or a constant
  split    T c; ... c = x;  the same written in two lines
  temp     a draft-named local (iVar1, temp_r4, sb0 ..) used once
  unused   a local nobody reads
  (a member or constant under a telling name, used twice or more and written no other way, is not a leftover and stays)
  block    { T rc = f(x); v = rc; }  ->  v = f(x);
  braces   a bare { } block that declares nothing
  helper   a static or __forceinline helper of this file that is a getter or has one call: written in place
  scope    a bare { } block that declares something, where the names do not clash without it
  rename   a machine name (temp_r4, uVar1, uStack_1c, a_29, x_l, x_c ..) of a local or parameter: a plain name from its use and type
faults() is the same list as refusals (landcheck.py, record.py, g6t5766): a form whose removal changes the code is NEEDED and passes
with a comment on its line or the one above (// needed for the match; --write adds it).
Types, headers, volatile declarations and comments are never touched. Without --write nothing changes."""
import argparse
import collections
import functools
import os
import re
import sys
import tempfile
import textwrap
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import cleanforms as CF  # noqa: E402
import match  # noqa: E402
import objcache  # noqa: E402

SKIP = re.compile(r"\.(debug|comment|ARM\.attributes|line)|^\.(rel|rela|symtab|strtab|shstrtab)|^$")
HIDE = re.compile(r"//[^\n]*|/\*.*?\*/|\"(?:\\.|[^\"\\\n])*\"|'(?:\\.|[^'\\\n])*'", re.S)
NAME = r"[A-Za-z_]\w*"
PATH = re.compile(r"(?:&\s*)?%s(?:(?:->|\.|::)%s|\[\w+\])*|-?(?:0[xX][0-9a-fA-F]+|\d+(?:\.\d*)?)[uUf]?" % (NAME, NAME))
DRAFT = re.compile(r"(?:[a-z]{1,3}Var\d+|temp_\w+|var_\w+|phi_\w+|sp[0-9A-F]+|local_\w+|param_\d+|arg\d+(?:_\w+)?|[rs][0-9]|s[bl]\d*|extraout_\w+|in_\w+)$")
DECL = re.compile(r"(?m)(?:^|(?<=[;{}]))([ \t]*)(%s)((?:[ \t]*\*+[ \t]*(?:const\b[ \t]*)?|[ \t]*&[ \t]*|[ \t]+))(%s)[ \t]*(=(?!=)[ \t]*([^;{}]+?))?[ \t]*;" % (CF.TYPE, NAME))
NOTYPE = CF.NOTYPE | {"static", "new", "class", "struct", "union", "enum", "public", "private", "protected", "template", "namespace", "break", "continue"}
NARROW = re.compile(r"\b(?:u8|s8|u16|s16|char|short|byte|ushort|bool)\b")
HELPER = re.compile(r"(?m)^(?:static[ \t]+(?:inline[ \t]+|__inline[ \t]+|__forceinline[ \t]+)?|__forceinline[ \t]+(?:static[ \t]+)?)([^;(){}=\n]*?[ \t*&])(%s)\(([^(){};]*)\)\s*\{" % NAME)


def mask(t):
    """t with comments and strings blanked, the same length"""
    return HIDE.sub(lambda m: re.sub(r"[^\n]", " ", m.group(0)), t)


def closing(m, i):
    depth = 0
    for k in range(i, len(m)):
        if m[k] in "({[":
            depth += 1
        elif m[k] in ")}]":
            depth -= 1
            if not depth:
                return k
    return -1


def cut(t, spans):
    """t with [(first, after, new)] replaced; a line left blank goes"""
    for a, b, new in sorted(spans, reverse=True):
        if not new:
            s = t.rfind("\n", 0, a) + 1
            e = t.find("\n", b)
            e = len(t) if e < 0 else e
            if not t[s:a].strip():
                if not t[b:e].strip():
                    a, b = s, min(e + 1, len(t))
                elif t[b:e].lstrip().startswith("//"):
                    b += len(t[b:e]) - len(t[b:e].lstrip())
        t = t[:a] + new + t[b:]
    return t


def uses(m, n, a, b):
    rx = re.compile(CF.word(n))
    return [u.span() for u in rx.finditer(m, a, b)]


def bare(m, a, b):
    """is the text at a..b a whole expression by itself (an argument, a right-hand side)?"""
    return bool(re.search(r"(?:[(,=;{}\[]|\breturn)\s*$", m[max(0, a - 12):a]) and re.match(r"\s*[),;\]]", m[b:b + 8]))


def put(m, span, expr):
    """(first, after, text) that writes expr for the name at span"""
    a, b = span
    if expr.startswith("&"):
        inner = expr[1:].strip()
        arrow = re.match(r"\s*->", m[b:])
        if arrow:
            return a, b + arrow.end(), inner + "."
        star = re.search(r"(?:[(=,;{}+\-/!&|?:<>]|\breturn)\s*(\*)\s*$", m[max(0, a - 12):a])
        if star:
            return max(0, a - 12) + star.start(1), b, inner
    simple = PATH.fullmatch(expr) and expr[0] not in "&-"
    return a, b, expr if simple or bare(m, a, b) else "(%s)" % expr


def second_name(m, lo, hi, n, init, count):
    """a copy of a name always is; a member, an address or a constant under a name of its own, used more than once, is kept
    unless the name is the drafter's or the function also writes the value the long way"""
    if re.fullmatch(NAME, init) or count < 2 or DRAFT.match(n) or CF.MADE.match(n) or re.search(r"_(?:c\d*|l|t\d+)$", n):
        return True
    if not re.search(r"->|\.|\[|&", init):
        return False
    way = re.compile(r"(?<![\w.>])" + re.escape(init.lstrip("& ")) + r"(?![\w\[])")
    return len(way.findall(m, lo, hi)) > 1


def locals_of(t, m):
    """(kind, name, spans) of every removal of a local"""
    for lo, hi in CF.blocks(t):
        for d in DECL.finditer(m, lo, hi):
            ty, star, n = d.group(2), d.group(3), d.group(4)
            words = re.findall(r"\w+", ty)
            if words[0] in NOTYPE or "volatile" in words or "volatile" in star or n in NOTYPE:
                continue
            init = t[d.start(6):d.end(6)].strip() if d.group(5) else None
            start = d.start(2)
            end = CF.scope_end(m, d.end(), hi)
            if re.search(r"[\w>][ \t*&]+(?<![\w.>])%s\s*[=;,)\[]" % n, re.sub(r"\breturn\b|\bcase\b|\belse\b", ";   ", m[d.end():end])):
                continue
            use = uses(m, n, d.end(), end)
            if not use:
                yield "unused", n, [(start, d.end(), init + ";" if init is not None and "(" in init else "")]
                continue
            rest = m[d.end():end]
            if init is None:
                sets = list(re.finditer(r"(?<=[;{}])\s*(%s[ \t]*=(?!=)\s*([^;{}]+?);)" % n, m[d.end() - 1:end]))
                if len(sets) == 1:
                    s, at = sets[0], d.end() - 1
                    a, b = at + s.start(1), at + s.end(1)
                    expr = t[at + s.start(2):at + s.end(2)].strip()
                    later = [u for u in use if u[0] >= b]
                    if PATH.fullmatch(expr) and not expr.startswith("&") and len(later) == len(use) - 1 and not CF.changed(m[b:end], n):
                        yield "split", n, [(start, d.end(), ""), (a, b, "")] + [put(m, u, expr) for u in later]
                if all(re.match(r"\s*=(?!=)", m[u[1]:]) and re.search(r"[;{}]\s*$", m[:u[0]]) for u in use):
                    ends = [m.index(";", u[1]) + 1 for u in use]
                    if all("(" not in m[u[1]:e] for u, e in zip(use, ends)):
                        yield "unused", n, [(start, d.end(), "")] + [(u[0], e, "") for u, e in zip(use, ends)]
                continue
            if CF.changed(rest, n) or "{" in init or (NARROW.search(ty) and "*" not in star and not DRAFT.match(n)):
                continue
            if "&" in star:
                if not PATH.fullmatch(init) or init.startswith("&"):
                    continue
                yield "alias", n, [(start, d.end(), "")] + [put(m, u, init) for u in use]
            elif PATH.fullmatch(init):
                if not second_name(m, lo, hi, n, init, len(use)):
                    continue
                if re.fullmatch(r"f32|float", ty) and re.fullmatch(r"-?\d+", init):
                    init += ".0f"
                yield "alias", n, [(start, d.end(), "")] + [put(m, u, init) for u in use]
            elif (DRAFT.match(n) or CF.MADE.match(n)) and len(use) == 1 and not re.search(r"(?<![=!<>])=(?!=)|\+\+|--", init):
                yield "temp", n, [(start, d.end(), ""), put(m, use[0], init)]


def jumped(m, lo, a, b):
    """does a later case label or goto jump past what the block at a..b declares, once its braces are gone? (armcc lets it pass,
    a standard compiler does not: the host64 build)"""
    if re.search(r"\bgoto\b", m[lo:a]):
        return True
    open_ = []
    for k in range(lo, a):
        if m[k] == "{":
            open_.append(k)
        elif m[k] == "}" and open_:
            open_.pop()
    return any(re.search(r"\bswitch\s*\([^;{}]*\)\s*$", m[:k]) and re.search(r"\bcase\b[^;{}]*:|\bdefault\s*:", m[b:closing(m, k)]) for k in open_)


def blocks_of(t, m):
    for lo, hi in CF.blocks(t):
        for b in CF.BLOCK.finditer(m, lo, hi):
            if "volatile" not in b.group(0):
                yield "block", b.group(1), [(b.start(), b.end(), "%s= %s;" % (t[b.start(3):b.end(3)], t[b.start(2):b.end(2)]))]
        for o in re.finditer(r"(?m)^([ \t]+)\{[ \t]*\n", m[lo:hi]):
            a = lo + o.start()
            if not re.search(r"[;{}]\s*$", m[:a]):
                continue
            k = closing(m, lo + o.end(1))
            if k < 0 or m[m.rfind("\n", 0, k) + 1:k].strip():
                continue
            inner = m[lo + o.end():k]
            depth, flat = 0, ""
            for c in inner:
                depth += {"{": 1, "}": -1}.get(c, 0)
                flat += c if depth <= 0 else " "
            kind = "scope" if any(d.group(2).split()[0] not in NOTYPE for d in DECL.finditer(flat)) else "braces"
            if kind == "scope" and jumped(m, lo, a, k + 1):
                continue
            body = t[lo + o.end():m.rfind("\n", 0, k) + 1]
            nl = m.find("\n", k)
            yield kind, "{}", [(a, nl + 1 if nl >= 0 else len(t), re.sub(r"(?m)^    ", "", body))]
        for o in re.finditer(r"(?m)^([ \t]+)\{[ \t]*([^{}\n]*;)[ \t]*\}[ \t]*$", m[lo:hi]):
            a = lo + o.start()
            if re.search(r"[;{}]\s*$", m[:a]) and not CF.BLOCK.match(m, lo + o.end(1)) and not jumped(m, lo, a, lo + o.end()):
                yield "scope", "{}", [(a, lo + o.end(), o.group(1) + t[lo + o.start(2):lo + o.end(2)])]


def split_args(s):
    out, depth, last = [], 0, 0
    for i, c in enumerate(s):
        depth += {"(": 1, "[": 1, "{": 1, ")": -1, "]": -1, "}": -1}.get(c, 0)
        if c == "," and not depth:
            out.append(s[last:i])
            last = i + 1
    out.append(s[last:])
    return [x.strip() for x in out if x.strip()]


def helpers_of(t, m):
    for h in HELPER.finditer(m):
        name, o = h.group(2), h.end() - 1
        k = closing(m, o)
        if k < 0 or "template" in m[max(0, h.start() - 80):h.start()] or name.startswith("M2C_") or re.search(r"(?m)^[ \t]*#[^\n]*\b%s\b" % name, m):
            continue
        params = []
        for p in split_args(h.group(3)):
            q = re.search(r"(%s)\s*$" % NAME, p)
            params.append(q.group(1) if q and p != "void" else None)
        params = [p for p in params if p]
        body, mbody = t[o + 1:k].strip(), m[o + 1:k].strip()
        if "volatile" in m[h.start():k] or len(body) != len(mbody):
            continue
        outside = m[:h.start()] + " " * (k + 1 - h.start()) + m[k + 1:]
        calls = []
        for c in re.finditer(CF.word(name), outside):
            p = re.match(r"\s*\(", outside[c.end():])
            e = closing(m, c.end() + p.end() - 1) if p else -1
            calls.append((c.start(), e + 1, split_args(t[c.end() + p.end():e])) if p and e >= 0 else None)
        if not calls or None in calls or any(len(c[2]) != len(params) for c in calls):
            continue
        one = re.fullmatch(r"return\s+([^;{}]+);", mbody)
        getter = one and (PATH.fullmatch(one.group(1).strip()) or re.search(r"get", name, re.I))
        if len(calls) != 1 and not getter:
            continue

        def filled(text, args):
            tm = mask(text)
            return cut(text, [put(tm, u, a) for p, a in zip(params, args) for u in uses(tm, p, 0, len(tm))])

        nl = m.find("\n", k)
        spans = [(h.start(), nl + 1 if nl >= 0 else len(t), "")]
        ok = True
        for a, b, args in calls:
            if one:
                e = filled(t[o + 1:k].strip()[len("return"):].strip().rstrip(";").strip(), args)
                if not (bare(m, a, b) or PATH.fullmatch(e) and e[0] not in "&-"):
                    e = "(%s)" % e
                if e.startswith("(&") and m[b:b + 2] == "->":
                    e, b = e[2:-1] + ".", b + 2
                spans.append((a, b, e))
            elif not re.search(r"\breturn\b", mbody) and re.search(r"(?:[;{}]|^)\s*$", m[:a]) and re.match(r"\s*;", m[b:]):
                ind = re.match(r"[ \t]*", t[t.rfind("\n", 0, a) + 1:]).group(0)
                lines = textwrap.dedent(filled(textwrap.dedent(t[o + 1:k].strip("\n").rstrip()), args)).strip("\n").split("\n")
                alone = m[:a].rstrip().endswith("{") and m[m.index(";", b) + 1:].lstrip().startswith("}")
                if not alone and any(d.group(2).split()[0] not in NOTYPE for d in DECL.finditer(mask(body))):
                    text = "{\n" + "".join(ind + "    " + x + "\n" if x else "\n" for x in lines) + ind + "}"
                else:
                    text = "\n".join(ind + x if i and x else x for i, x in enumerate(lines))
                spans.append((a, m.index(";", b) + 1, text))
            else:
                ok = False
        if ok:
            yield "helper", name, spans


MACHINE = re.compile(r"(?:[a-z]{1,4}Var\d+|[a-z]{1,3}Stack_\w+|temp_\w+|var_\w+|phi_\w+|sp[0-9A-F]+|local_\w+|param_\d+|arg\d+(?:_\w+)?|[rs]\d|s[bl]\d*"
                     r"|extraout_\w+|in_(?:r\d+|stack\w*)|a_\d+|[abcg]_\d+|c\d+_\d+|val_\d+|kept_?\d+|(?:ld|vs|vl)\d+|\w+_(?:l|c\d*|t\d+))$")
FIELD = re.compile(r"(?:m|unk|field|data|sub|f|pad|vf|func|vfunc)_|_")
TAKEN = {"int", "char", "bool", "float", "double", "short", "long", "this", "new", "delete", "default", "register", "class", "operator", "template", "union", "signed", "do", "if", "for"}
NOTPARAM = re.compile(r"(?:[a-z]|[aprsv]\d+|arg\w*|param\w*|unk\w*|self|this)$")


def machine_names(t, m):
    """{machine name: its declared type} of the locals and parameters of this file (struct members are not looked at)"""
    body = m
    for s in re.finditer(r"\b(?:struct|class|union)\s+\w+[^;{}()=]*\{", m):
        k = closing(m, s.end() - 1)
        if k > 0:
            # member declarations only: the bodies of inline methods stay
            depth, chars = 0, list(body[s.end():k])
            for i, c in enumerate(chars):
                depth += {"{": 1, "}": -1}.get(c, 0)
                if not depth and c != "\n":
                    chars[i] = " "
            body = body[:s.end()] + "".join(chars) + body[k:]
    out = {}
    for d in re.finditer(r"(?<![\w.>:])(%s)((?:\s*[*&]+\s*(?:const\s+)?)|\s+)([A-Za-z_]\w*)\s*(?=[=;,)\[:])" % CF.TYPE, body):
        ty, n = d.group(1).strip(), d.group(3)
        if ty.split()[-1] in NOTYPE - {"static"} or n in out or FIELD.match(n) or not MACHINE.match(n):
            continue
        out[n] = ty + ("*" if "*" in d.group(2) else "")
    return out


@functools.lru_cache(None)
def header(path):
    p = HERE.parent.parent / "include" / path
    return mask(p.read_text(errors="replace")) if p.is_file() else ""


def callee_names(t, m, n):
    """the names the callee's prototype gives the parameters n is passed as"""
    heads = [header(h) for h in re.findall(r'#include "([^"]+)"', t)] + [m]
    for c in re.finditer(r"\b(sub_\w+|[A-Z]\w+|[a-z]+[A-Z]\w+)\s*\(", m):
        e = closing(m, c.end() - 1)
        args = split_args(m[c.end():e]) if e > 0 else []
        if n not in args:
            continue
        for h in heads:
            for p in re.finditer(r"(?m)^(?![ \t]*return\b)[^;{}=()\n]*[\w*&>][ \t*&]+%s\s*\(([^(){};]*)\)\s*(?:const\s*)?[;{]" % c.group(1), h):
                ps = split_args(p.group(1))
                i = args.index(n)
                q = re.search(r"[\w*&>][ \t*&]+(%s)$" % NAME, ps[i]) if i < len(ps) else None
                if q and not NOTPARAM.match(q.group(1)) and not MACHINE.match(q.group(1)) and not FIELD.match(q.group(1)):
                    yield q.group(1)


def plain_name(t, m, n, ty):
    """a name from the use and the type of n that the file does not have yet"""
    w = r"(?<![\w.>])%s(?!\w)" % n
    cls = re.sub(r"<.*|\*|&|\b(?:const|struct|volatile|unsigned|signed)\b", "", ty).strip().split("::")[-1]
    stem = re.sub(r"_(?:l|c\d*|t\d+)$", "", n)
    word = next((w for w in reversed(cls.split("_")) if re.match(r"[A-Z]+[a-z]", w) and not w.startswith(("Unk", "Dll"))), "object")
    member = re.search(w + r"\s*=\s*[\w.\->\[\]]*(?:->|\.)(?:m_)?([a-z][a-zA-Z]{2,})\s*;", m)
    if stem != n and not MACHINE.match(stem) and len(stem) > 1:
        base = stem
    elif got := next(callee_names(t, m, n), None):
        base = got
    elif re.search(r"\bfor\s*\(\s*(?:%s\s+)?%s\s*=" % (CF.TYPE, n), m):
        base = "i"
    elif re.search(r"\[\s*%s\s*\]" % n, m):
        base = "index"
    elif ty.endswith("*"):
        base = "ptr" if cls in ("", "void", "u8", "s8", "u16", "s16", "u32", "s32", "f32", "char", "wchar_t", "u64", "s64", "int", "undefined4") else re.sub(r"^[A-Z]+(?=[A-Z][a-z]|$)|^[A-Z]", lambda x: x[0].lower(), word)
    elif member:
        base = member.group(1)
    elif ty == "bool":
        base = "flag"
    elif re.search(r"<=?\s*%s(?!\w)|(?:\+\+|--)\s*%s(?!\w)|(?<![\w.>])%s\s*(?:\+\+|--|\+= 1\b)" % (n, n, n), m):
        base = "count"
    elif re.search(r"\breturn\s+%s\s*;" % n, m):
        base = "result"
    elif ty not in ("s32", "u32", "u8", "s8", "u16", "s16", "int", "f32", "float", "f64", "s64", "u64", "uint", "undefined4", "char", "void") and cls[:1].isupper():
        base = word[0].lower() + word[1:]
    else:
        base = "value"
    have = set(re.findall(r"\w+", t)) | TAKEN
    if MACHINE.match(base) or MACHINE.match(base + "2"):      # s, r, sb: every numbered form is a machine name again
        base = "value"
    for i in ["", *range(2, 200)]:
        name = "%s%s" % (base, i)
        if name not in have and not MACHINE.match(name):
            return name
    return n


def renames_of(t, m):
    for n, ty in machine_names(t, m).items():
        new = plain_name(t, m, n, ty)
        if new == n:
            continue
        own = re.search(r"\bstruct\s*\{[^{}]*\b%s\b[^{}]*\}" % n, m)      # a member of a local unnamed struct: its uses follow a dot
        yield "rename", n, [(u.start(), u.end(), new) for u in re.finditer(r"(?<!\w)%s(?!\w)" % n if own else r"(?<![\w.])(?<!->)(?<!::)%s(?!\w)" % n, m)]


def candidates(t):
    """[(key, kind, name, text without it)]"""
    m = mask(t)
    out, seen = [], collections.Counter()
    for gen in (helpers_of, blocks_of, locals_of, renames_of):
        for kind, name, spans in gen(t, m):
            spans = sorted(set(spans))
            if any(x[1] > y[0] for x, y in zip(spans, spans[1:])):
                continue
            new = cut(t, spans)
            new = re.sub(r"(?m)^(\{\n)(?:[ \t]*\n)+", r"\1", new)
            new = re.sub(r"\n{3,}", "\n\n", new)
            if new != t:
                out.append(((kind, name, seen[kind, name]), kind, name, new))
                seen[kind, name] += 1
    return out


def fingerprint(path):
    o = match.Object(path)

    def sec(i):
        return o.sections[i]["name"] if 0 < i < len(o.sections) else i

    parts = []
    for i, s in enumerate(o.sections):
        if SKIP.search(s["name"]) or s["kind"] in (2, 3, 4, 9):
            continue
        rel = tuple((off, ty, y["name"] if y["bind"] else (sec(y["section"]), y["value"])) for off, (ty, y) in sorted(o.relocs.get(i, {}).items()))
        parts.append((s["name"], s["size"], o.content(i), rel))
    syms = sorted((y["name"], y["kind"], y["size"], str(sec(y["section"]))) for y in o.symbols if y["bind"] and y["name"])
    return repr((sorted(parts), syms))


class Compiler:
    def __init__(self, folder, jobs):
        self.dir, self.jobs, self.n = Path(folder), jobs, 0

    def __call__(self, items):
        """[(source name, text)] -> [fingerprint per version, or None]"""
        paths, groups = [], collections.defaultdict(list)
        for src, text in items:
            self.n += 1
            p = self.dir / ("t%d_%d%s" % (os.getpid(), self.n, Path(src).suffix))
            p.write_text(text)
            paths.append(str(p))
            groups[("as-rev2", "or-rev2") if re.search(r"GAME_VERSION|\bVERSION_", text) else (None,)].append(str(p))
        got = collections.defaultdict(list)
        for versions, ps in groups.items():
            for v in versions:
                res = objcache.build(ps, jobs=self.jobs, log=False, version=v)
                for p in ps:
                    got[p].append(fingerprint(res[p][0]) if res[p][0] else None)
        return [None if None in got[p] else got[p] for p in paths]


SAID = re.compile(r"//.*\b(?:needed|match\w*)\b|/\*.*\b(?:needed|match\w*)\b", re.I)
NOTCOPY = {"true", "false", "nullptr", "NULL"}
INSTEAD = {"alias": "use the value itself at the uses and drop %s", "split": "drop %s and use what is assigned to it", "temp": "write the value of %s where it is used",
           "unused": "delete %s, nobody reads it", "block": "assign the call to the target and drop %s", "braces": "drop this bare { } block, keep its lines",
           "scope": "drop this bare { } block, keep its lines"}


def copy_of(t, m, n):
    """does the local n only copy another value (a name that does not change afterwards, or the address of a member)?"""
    for lo, hi in CF.blocks(t):
        for d in DECL.finditer(m, lo, hi):
            if d.group(4) != n or not d.group(5):
                continue
            init = t[d.start(6):d.end(6)].strip()
            if init.startswith("&") or "&" in d.group(3):
                return bool(PATH.fullmatch(init))
            if re.fullmatch(NAME, init) and init not in NOTCOPY:
                return not CF.changed(m[d.end():CF.scope_end(m, d.end(), hi)], init)
    return False


def faults(texts, jobs=6):
    """g6t5766: {file: (text, new line numbers or None)} -> [(file, line, rule, what to write instead)]. Rule "needed": the form
    changes the code when taken out and only lacks the comment that says so."""
    out, todo = [], {}
    for f, (t, lines) in texts.items():
        if not f.endswith((".cpp", ".c")) or lines is not None and not lines:
            continue
        m, rows = mask(t), []
        for key, kind, name, new in candidates(t):
            at = len(os.path.commonprefix([t, new]))
            line = t.count("\n", 0, at) + 1
            if kind == "helper":
                continue
            if kind == "rename":
                u = re.search(r"(?<![\w.>])%s(?!\w)" % name, m)
                line = m.count("\n", 0, u.start()) + 1
                if lines is None or line in lines:
                    out.append((f, line, "machine", "%s is a machine name: call it what it holds, e.g. %s (tools/g6/srctidy.py --write does)" % (name, plain_name(t, m, name, machine_names(t, m)[name]))))
                continue
            if lines is None or line in lines:
                rows.append((kind, name, line, new))
        if rows:
            todo[f] = (t, m, rows)
    if not todo:
        return out
    with tempfile.TemporaryDirectory(prefix="srcfault_") as folder:
        cc = Compiler(folder, jobs)
        flat = [(f, t) for f, (t, m, rows) in todo.items()] + [(f, r[3]) for f, (t, m, rows) in todo.items() for r in rows]
        got = cc(flat)
    base = dict(zip(todo, got))
    for (f, row), r in zip(((f, row) for f, v in todo.items() for row in v[2]), got[len(todo):]):
        t, m, (kind, name, line, new) = *todo[f][:2], row
        if base[f] is None:
            continue
        said = any(SAID.search(x) for x in t.split("\n")[max(0, line - 2):line])
        if r == base[f]:
            out.append((f, line, kind, INSTEAD[kind] % name if "%s" in INSTEAD[kind] else INSTEAD[kind]))
        elif not said and (kind in ("braces", "scope") or kind == "alias" and copy_of(t, m, name)):
            out.append((f, line, "needed", "%s changes the code when taken out: keep it and say so, // needed for the match" % ("this { } block" if kind in ("braces", "scope") else "the copy " + name)))
    return sorted(set(out))


def mark(t, lines):
    """t with the comment on the given lines"""
    rows = t.split("\n")
    for i in sorted(set(lines)):
        x = rows[i - 1]
        if not x.endswith("\\"):
            rows[i - 1] = x + ("; needed for the match" if "//" in mask(x) or "//" in x else "  // needed for the match")
    return "\n".join(rows)


def tidy(files, jobs=10, rounds=60):
    """({file: (new text, [(kind, name)])}, {file: [(kind, name) that stays: the code changes]}, [files that do not compile])"""
    with tempfile.TemporaryDirectory(prefix="srctidy_") as folder:
        return _tidy(files, Compiler(folder, jobs), rounds)


STEPS = 250      # compiles one file may cost (g6t5766)


def _tidy(files, cc, rounds):
    text = {f: Path(f).read_text() for f in files}
    todo = [f for f in files if candidates(text[f])]
    base = dict(zip(todo, cc([(f, text[f]) for f in todo])))
    broken = [f for f in todo if base[f] is None]
    todo = [f for f in todo if base[f] is not None]
    taken, stays, bad = collections.defaultdict(list), {}, collections.defaultdict(set)
    steps = collections.Counter()
    for _ in range(rounds):
        if not todo:
            break
        flat = []
        for f in todo:
            cs = [c for c in candidates(text[f]) if c[3] not in bad[f]][:max(0, STEPS - steps[f])]
            steps[f] += len(cs)
            flat += [(f, c) for c in cs]
        res = cc([(f, c[3]) for f, c in flat])
        good = collections.defaultdict(list)
        for (f, c), r in zip(flat, res):
            if r == base[f]:
                good[f].append(c)
            else:
                bad[f].add(c[3])
                stays.setdefault(f, {})[c[0]] = (c[1], c[2])
        joined = {}
        for f, cs in good.items():
            t, done = cs[0][3], [cs[0]]
            for c in cs[1:]:
                new = next((x[3] for x in candidates(t) if x[0] == c[0]), None)
                if new:
                    t = new
                    done.append(c)
            joined[f] = (t, done)
        several = [f for f in joined if len(joined[f][1]) > 1]
        for f, r in zip(several, cc([(f, joined[f][0]) for f in several])):
            if r != base[f]:
                joined[f] = (good[f][0][3], good[f][:1])
        for f, (t, done) in joined.items():
            text[f] = t
            taken[f] += [(c[1], c[2]) for c in done]
            for c in done:
                stays.get(f, {}).pop(c[0], None)
        todo = list(joined)
    left = {}
    for f, v in stays.items():
        now = {c[0] for c in candidates(text[f])}
        if now & set(v):
            left[f] = [v[k] for k in v if k in now]
    return {f: (text[f], taken[f]) for f in files if taken[f]}, left, broken


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    p.add_argument("files", nargs="*")
    p.add_argument("--list")
    p.add_argument("--write", action="store_true")
    p.add_argument("--jobs", type=int, default=10)
    p.add_argument("--show", type=int, default=0)
    p.add_argument("--stays", action="store_true")
    a = p.parse_args(argv)
    t0 = time.time()
    files = a.files + (Path(a.list).read_text().split() if a.list else [])
    files = [f for f in files if f.endswith((".cpp", ".c")) and os.path.exists(f)]
    out, stays, broken = {}, {}, []
    for k in range(0, len(files), 32):
        part = files[k:k + 32]
        o, s, b = tidy(part, a.jobs)
        out.update(o), stays.update(s), broken.extend(b)
        for i, f in enumerate(part):
            print("[%d/%d %.0f s] %s: %d removed, %d stay" % (k + i + 1, len(files), time.time() - t0, f, len(o.get(f, ("", []))[1]), len(s.get(f, []))), flush=True)
        if a.write:
            for f, (new, done) in o.items():
                Path(f).write_text(new)
    said = 0
    if a.write:
        need = collections.defaultdict(list)
        for f, line, rule, msg in faults({f: (Path(f).read_text(), None) for f in files}, a.jobs):
            if rule == "needed":
                need[f].append(line)
        for f, ls in need.items():
            Path(f).write_text(mark(Path(f).read_text(), ls))
            said += len(ls)
    for f, (new, done) in sorted(out.items()):
        print("%s: %s" % (f, ", ".join("%s %s" % d for d in done)))
        if a.show:
            import difflib
            a.show -= 1
            print("\n".join(list(difflib.unified_diff(Path(f).read_text().split("\n"), new.split("\n"), lineterm="", n=1))[2:]))
    if a.stays:
        for f, v in sorted(stays.items()):
            print("stays %s: %s" % (f, ", ".join("%s %s" % d for d in v)))
    for f in broken:
        print("does not compile, untouched: " + f)
    kinds = collections.Counter(k for _, d in out.values() for k, _ in d)
    kept = collections.Counter(k for v in stays.values() for k, _ in v)
    print("srctidy: %d files, %d cleaned (%s); stays (code would change) %s in %d files; %d broken; %d needed forms commented; %.1f s" % (
        len(files), len(out), dict(kinds), dict(kept), len(stays), len(broken), said, time.time() - t0))


if __name__ == "__main__":
    main()
