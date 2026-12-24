#!/usr/bin/env python3
"""twinforms.py (g6t1208): the source forms near-twin agents applied by hand, tried on every row whose DIFF shows the pattern.

  twinforms.py run --form const|data|counter|stack [--sample N] [--jobs J] [--out DIR] [--rows W ..]
      select rows (game/ours difference pattern, near rows first), build variants, judge them (bestof.judge_pool,
      both games), write the closest variant of every row that got closer (aligned, words) to DIR/<form>/*.cpp
  twinforms.py offer DIR [--jobs J]       judge the written drafts and offer them (guards on), on the main box

Forms: const   a constant the game keeps in a register: const local / bool local / inline helper with a constant parameter
       data    a raw data address becomes the data_ symbol the game relocates
       counter a pointer local for a field that is loaded and stored (s16 *count)
       stack   split stack arrays / scalars become one array
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import difflib
import os
import re
import sys
import time
from collections import Counter
from pathlib import Path

PASS_VERSION = 1     # passrecord.py: raise only when this tool can find something new (not for speed/log/disk fixes)

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
ORIGIN = "twinforms"
SKIP_ORIGINS = ("g6t1202", "g6t1203")
LIT = r"(?<![\w.])(?:0x[0-9A-Fa-f]+|\d+)(?:U|u)?(?![\w.])"
KEYWORDS = {"if", "else", "for", "while", "do", "switch", "case", "return", "goto", "sizeof", "break", "continue"}


def ival(tok):
    tok = tok.rstrip("uU")
    if re.fullmatch(r"0\d+", tok):
        return int(tok, 10 if set(tok) & {"8", "9"} else 8)
    return int(tok, 0)


# ---------------------------------------------------------------- the target function

class Func:
    """the text split around the function of the row's marker: lines[:head] | header lines[head:open] | body"""

    def __init__(self, text, sym):
        import regtrace
        self.lines = text.split("\n")
        span = regtrace.body_span(text, sym)
        if not span:
            raise ValueError("no body")
        s, self.end = span
        l = self.lines[self.end].rstrip()
        if self.end > s and l.endswith("}") and l[:-1].strip() and "//" not in l and "/*" not in l:
            self.lines[self.end:self.end + 1] = [l[:-1].rstrip(), "}"]      # '  }}': the last brace alone closes the function (g6t2482)
            self.end += 1
        self.open = s
        self.head = next((h for h, o, _ in regtrace.col0_blocks(self.lines) if o == s), s)
        self.body = self.lines[s + 1:self.end]

    def text(self, body, before=()):
        return "\n".join(self.lines[:self.head] + list(before) + self.lines[self.head:self.open + 1] + body + self.lines[self.end:])

    def header(self):
        return " ".join(self.lines[self.head:self.open + 1]).rstrip("{ ")


def declarations(f):
    """{name: (type, array suffix, body line index or -1 for a parameter)} of the function's parameters and locals"""
    out = {}
    m = re.search(r"\((.*)\)\s*(?:const\s*)?$", f.header())
    for p in (m.group(1).split(",") if m else []):
        pm = re.match(r"\s*(.*?[\s*&])(\w+)\s*$", p)
        if pm:
            out[pm.group(2)] = (pm.group(1).strip(), "", -1)
    for i, l in enumerate(f.body):
        dm = re.match(r"\s+((?:const |unsigned |signed |struct |class )*[A-Za-z_][\w:]*)(\s*\**)\s*\b([A-Za-z_]\w*)\s*((?:\[\w+\])?)\s*(?:=[^;]*)?;\s*$", l)
        if dm and dm.group(1).split()[-1] not in KEYWORDS:
            out[dm.group(3)] = ((dm.group(1) + dm.group(2)).strip(), dm.group(4), i)
    return out


def after_decls(body):
    """line index after the leading declaration block"""
    last = 0
    for i, l in enumerate(body):
        s = l.strip()
        if not s or s.startswith(("//", "/*")):
            continue
        if re.match(r"(?:const |unsigned |signed |struct )*[A-Za-z_][\w:]*[\s*]+[A-Za-z_]\w*\s*(?:\[\w+\])?\s*(?:=[^;]*)?;$", s) and s.split()[0] not in KEYWORDS:
            last = i + 1
            continue
        break
    return last


# ---------------------------------------------------------------- form const

def protected_spans(line):
    """character spans where a literal is not a value: M2C_FIELD offsets, array sizes, case labels"""
    spans = [m.span() for m in re.finditer(r"\[[^\]]*\]", line)]
    for m in re.finditer(r"M2C_FIELD\(", line):
        depth, i, commas = 1, m.end(), []
        while i < len(line) and depth:
            depth += {"(": 1, ")": -1}.get(line[i], 0)
            if line[i] == "," and depth == 1:
                commas.append(i)
            i += 1
        if len(commas) >= 2:
            spans.append((commas[1], i))
    m = re.match(r"\s*case\b[^:]*:", line)
    if m:
        spans.append(m.span())
    return spans


def replace_value(line, value, name):
    """line with every value use of the literal replaced by name -> (line, count)"""
    spans, n, out, at = protected_spans(line), 0, [], 0
    for m in re.finditer(LIT, line):
        if ival(m.group()) != value or any(a <= m.start() < b for a, b in spans):
            continue
        before = line[:m.start()].rstrip()
        if before.endswith(("+", "-", "*", "<<", ">>", "~")):       # offsets / arithmetic: not a held value
            continue
        out.append(line[at:m.start()] + name)
        at, n = m.end(), n + 1
    return "".join(out) + line[at:], n


def statements(body):
    """[(first, last)] line ranges of the top-level statements of a body (brace depth; else chains joined)"""
    base = min((len(l) - len(l.lstrip()) for l in body if l.strip() and not re.match(r"\s*\w+:\s*$", l)), default=0)
    out, i = [], 0
    while i < len(body):
        if not body[i].strip():
            i += 1
            continue
        depth, j = 0, i
        while j < len(body):
            depth += body[j].count("{") - body[j].count("}")
            nxt = body[j + 1].strip() if j + 1 < len(body) else ""
            s = body[j].strip()
            if depth <= 0 and (s.endswith((";", "}")) or not s) and not nxt.startswith(("else", "while (")):
                break
            j += 1
        out.append((i, min(j, len(body) - 1)))
        i = j + 1
    return out if base >= 0 else []


def helper_variant(f, decls, first, last, value, inner, ptype="int"):
    """the statement (or, inner, only the block of its leading if) becomes a static inline helper that takes the
    constant as a parameter; None when that would change the meaning"""
    if inner:
        if not f.body[first].strip().startswith("if") or not f.body[first].rstrip().endswith("{") or f.body[last].strip() != "}":
            return None
        first, last = first + 1, last - 1
        if any(l.strip().startswith("} else") for l in f.body[first:last + 1]) and f.body[first - 1].count("{") != 1:
            return None
    block = f.body[first:last + 1]
    joined = "\n".join(block)
    if not block or joined.count("{") != joined.count("}") or re.search(r"\b(goto|break|continue)\b|^\s*\w+:\s*$", joined, re.M):
        return None
    void = re.search(r"\bvoid\s+[\w:]+\s*\(", f.header()) is not None
    tail = "\n".join(f.body[last + 1:]).strip(" \n}")
    if re.search(r"\breturn\b", joined) and not (void and not tail and not inner):
        return None
    new, count = [], 0
    for l in block:
        l, n = replace_value(l, value, "kHeld")
        new.append(l)
        count += n
    if not count:
        return None
    params = []
    for name, (typ, arr, at) in decls.items():
        if not re.search(r"(?<![\w.>])%s\b" % name, joined):
            continue
        if first <= at <= last:
            continue
        written = re.search(r"(?<![\w.>\]])%s\s*(?:[-+*/|&^]|<<|>>)?=(?!=)|(?:\+\+|--)\s*%s\b|\b%s\s*(?:\+\+|--)|&\s*%s\b" % ((name,) * 4), joined)
        if written and (written.group().startswith("&") or re.search(r"(?<![\w.>])%s\b" % name, "\n".join(f.body[last + 1:]))):
            return None         # the helper gets a copy: a write (or its address) would be lost
        params.append((typ + " *" if arr else typ + " ", name))
    for name, (typ, arr, at) in decls.items():       # a local declared in the block and used after it
        if first <= at <= last and re.search(r"(?<![\w.>])%s\b" % name, "\n".join(f.body[last + 1:])):
            return None
    helper = ["static inline void TwinHeld(%s)" % ", ".join([t + n for t, n in params] + [ptype + " kHeld"]), "{"] + new + ["}", ""]
    ind = re.match(r"\s*", block[0]).group()
    call = "%sTwinHeld(%s);" % (ind, ", ".join([n for _, n in params] + [str(value)]))
    body = f.body[:first] + [call] + f.body[last + 1:]
    return f.text(body, helper)


def split_if(f, first, last):
    """`if (A && B) {X}` as `if (A) { if (B) {X} }` -> a Func whose statement is the inner if; None else"""
    m = re.match(r"(\s*)if \((.*)\)\s*\{\s*$", f.body[first])
    if not m or f.body[last].strip() != "}":
        return None
    cond, depth = m.group(2), 0
    for i, c in enumerate(cond):
        depth += {"(": 1, ")": -1}.get(c, 0)
        if depth == 0 and cond.startswith("&&", i):
            ind = m.group(1)
            body = (f.body[:first] + ["%sif (%s) {" % (ind, cond[:i].strip()), "%sif (%s) {" % (ind, cond[i + 2:].strip())]
                    + f.body[first + 1:last + 1] + [ind + "}"] + f.body[last + 1:])
            return body
    return None


def helpers_used(text, sym):
    """[sym] + the static helpers of the file that the draft's function (or another helper) calls"""
    names = re.findall(r"^static\s+(?:inline\s+|__inline\s+)?[\w:]+[\s*&]+(\w+)\s*\(", text, re.M)
    return [sym] + [n for n in dict.fromkeys(names) if not n.startswith("M2C_") and len(re.findall(r"\b%s\s*\(" % n, text)) > 1][:3]


def const_variants(text, sym, values):
    out = []
    for name in helpers_used(text, sym):
        out += [("%s%s" % ("" if name == sym else name + ":", k), t) for k, t in function_const_variants(text, name, values)]
    return out


def function_const_variants(text, sym, values):
    f = Func(text, sym)
    decls = declarations(f)
    out = []
    for v in values:
        uses = [i for i, l in enumerate(f.body) if replace_value(l, v, "k")[1]]
        if not uses:
            continue
        name = "kHeld%X" % (v & 0xFFFFFFFF)
        body = [replace_value(l, v, name)[0] for l in f.body]
        top = after_decls(f.body)
        stmts = statements(f.body)
        holder = next(((a, b) for a, b in stmts if a <= uses[0] <= b), (uses[0], uses[0]))
        types = ["const int", "int"] + (["const u16"] if 0xFF < v <= 0xFFFF else [])
        if v in (0, 1):
            types.append("bool")
        for t in types:
            for tag, at in (("before", holder[0]), ("top", top)):
                if tag == "top" and at == holder[0] and t != "bool":
                    continue
                ind = re.match(r"\s*", f.body[holder[0]]).group() or "    "
                lit = ("true" if v else "false") if t == "bool" else ("0x%X" % v if v > 9 else str(v))
                decl = "%s%s %s = %s;" % (ind, t, name, lit)
                out.append(("const:%s:%s:%s" % (t, tag, name), f.text(body[:at] + [decl] + body[at:])))
                if len(uses) > 1:       # only the first use reads the local (the later ones stay literals)
                    one = list(f.body)
                    one[uses[0]] = body[uses[0]]
                    out.append(("const1:%s:%s:%s" % (t, tag, name), f.text(one[:at] + [decl] + one[at:])))
                if tag == "top" and at >= 2 and all(re.search(r"\w\s+\w+\s*=[^=]", body[i]) for i in (at - 2, at - 1)):
                    swap = body[:at - 2] + [body[at - 1], body[at - 2], decl] + body[at:]
                    out.append(("constswap:%s:%s" % (t, name), f.text(swap)))
        for a, b in stmts:
            if not any(a <= u <= b for u in uses):
                continue
            for inner in (False, True):
                for p in ("int", "u16"):
                    t = helper_variant(f, decls, a, b, v, inner, p) if v <= 0xFFFF or p == "int" else None
                    if t:
                        out.append(("helper:%d:%s:%X:%s" % (a, "inner" if inner else "whole", v, p), t))
            body = split_if(f, a, b)
            if body:
                g = Func(f.text(body), sym)
                for x, y in statements(g.body):
                    if x == a:
                        for p in ("int", "u16"):
                            t = helper_variant(g, declarations(g), x, y, v, True, p)
                            if t:
                                out.append(("helper:%d:split:%X:%s" % (a, v, p), t))
    return out


# ---------------------------------------------------------------- form data

def data_targets(where):
    """{address: symbol name} of the data the row's pool words relocate to"""
    import poolref
    out = {}
    for d in poolref.rows(where):
        t = d.get("target") or ""
        if "write data_" in t:
            name = "data_" + t.split("write data_")[1].split()[0]
            out[int(name.rsplit("_", 1)[1], 16)] = name
    return out


def declared_row(name):
    """(header, element type, is array) of a data symbol a shared header declares, or None"""
    global _DECLS
    if _DECLS is None:
        _DECLS = {}
        inc = HERE.parents[1] / "include"
        for p in inc.rglob("*.h"):
            for m in re.finditer(r'^extern(?:\s+"C")?\s+([^;\n(]*?[\s*])(data_\w+)\s*(\[[^\]]*\])?\s*;', p.read_text(errors="replace"), re.M):
                _DECLS.setdefault(m.group(2), (str(p.relative_to(inc)), m.group(1).strip(), bool(m.group(3))))
    return _DECLS.get(name)


_DECLS = None


def data_variants(text, sym, targets):
    f = Func(text, sym)
    body = "\n".join(f.body)
    hits = {}
    for m in re.finditer(r"(?<![\w.])0x[0-9A-Fa-f]{4,8}(?:U|u)?(?![\w.])", body):
        if ival(m.group()) in targets:
            hits[m.group()] = targets[ival(m.group())]
    if not hits:
        return []
    out = []
    casts = [t for tok in hits for t in re.findall(r"\(\s*([A-Za-z_]\w*(?: \w+)?)\s*\*\s*\)\s*\(?\s*%s\b" % tok, body)]
    for typ in list(dict.fromkeys(casts + ["u8", "s32", "u16", "f32"])):
        b, pre = body, []
        for tok, name in hits.items():
            t = re.escape(tok)
            row = declared_row(name)
            elem, value = (row[1], name if row[2] else "&" + name) if row else (typ, name)
            # base + address: the address is the table, the variable part the offset
            b = re.sub(r"M2C_FIELD\((\((?:[^()]|\([^()]*\))*\*\s*\d+\))\s*,\s*([\w ]+\*+)\s*,\s*%s\)" % t, lambda m: "M2C_FIELD(%s, %s, %s)" % (value, m.group(2), m.group(1)), b)
            # a store of the address into a word: the field is a pointer
            b = re.sub(r"(M2C_FIELD\([^;=]*?,\s*)(?:s32|u32|int) \*(,\s*[^;=()]+\)\s*=\s*)%s\b" % t, lambda m: m.group(1) + elem + " **" + m.group(2) + value, b)
            b = re.sub(r"\(\s*%s\s*\*\s*\)\s*%s\b" % (re.escape(elem), t), lambda m: value, b)
            b = re.sub(r"(?<![\w.])%s(?![\w.])" % t, lambda m: value, b)
            if row:
                pre.append('#include "%s"' % row[0])
            elif not re.search(r"^extern[^;\n]*\b%s\b" % name, text, re.M):
                pre.append('extern "C" %s %s[];' % (typ, name))
        pre = [p for p in dict.fromkeys(pre) if p not in text]
        out.append(("data:%s" % typ, f.text(b.split("\n"), pre + [""] if pre else [])))
    return out


# ---------------------------------------------------------------- form counter

FIELD = r"M2C_FIELD\((?:[^(),;]|\([^()]*\))+,\s*[\w ]+\*+\s*,\s*[^(),;]+\)|\b[A-Za-z_]\w*(?:->\w+)+(?:\.\w+)*"


def counter_variants(text, sym, cap=12):
    f = Func(text, sym)
    body = "\n".join(f.body)
    seen = Counter(re.findall(FIELD, body))
    out = []
    for field, n in seen.items():
        e = re.escape(field) + r"(?![\w\[(.]|->)"
        stored = re.search(e + r"\s*(?:[-+|&^]?=(?!=)|\+\+|--)|(?:\+\+|--)\s*" + e, body)
        if not stored or n + len(re.findall(e + r"\s*(?:\+\+|--|[-+|&^]=)", body)) < 2:
            continue
        m = re.match(r"M2C_FIELD\(.*,\s*([\w ]+?)\s*(\*+)\s*,[^,]*\)$", field)
        types = [(m.group(1) + " " + m.group(2)[:-1]).strip()] if m else ["s16", "u16", "s32", "u32", "u8", "s8"]
        flip = {"u16": "s16", "s16": "u16", "u8": "s8", "s8": "u8"}
        idx = [i for i, l in enumerate(f.body) if re.search(e, l)]
        ind = re.match(r"\s*", f.body[idx[0]]).group()
        if len(ind) > 4 and any(len(re.match(r"\s*", f.body[i]).group()) < len(ind) for i in idx):
            ats = [after_decls(f.body)]
        else:
            ats = [idx[0], after_decls(f.body)]
        if m and types[0] in flip:
            types.append(flip[types[0]])
        for t in types:
            use = field if not m or t == types[0] else re.sub(r"\b%s(\s*\*)" % types[0], t + r"\1", field, count=1)
            for at in dict.fromkeys(ats):
                new = [re.sub(e, "(*count)", l) for l in f.body]
                decl = "%s%s *count = &%s;" % (ind if at == idx[0] else "    ", t, use)
                out.append(("counter:%s:%d" % (t, at), f.text(new[:at] + [decl] + new[at:])))
        if len(out) >= cap:
            break
    return out[:cap]


# ---------------------------------------------------------------- form stack

def stack_groups(f):
    """[(type, [(name, count, body line)])] of same-type stack objects whose address is used"""
    body = "\n".join(f.body)
    arrays, scalars = {}, {}
    for i, l in enumerate(f.body):
        m = re.match(r"\s+((?:unsigned |signed )?[A-Za-z_]\w*)\s+([A-Za-z_]\w*)\s*(?:\[\s*(\w+)\s*\])?\s*;\s*$", l)
        if not m or m.group(1) in KEYWORDS:
            continue
        t, name, size = m.groups()
        if size:
            arrays.setdefault(t, []).append((name, ival(size), i))
        elif re.search(r"&\s*%s\b" % name, body) or re.match(r"(sp|local_|uStack|fStack|iStack)", name):
            scalars.setdefault(t, []).append((name, 0, i))
    out = []
    for t, items in arrays.items():
        if len(items) >= 2:
            out.append((t, items[:4]))
    for t, items in scalars.items():
        if len(items) >= 2 and any(re.search(r"&\s*%s\b" % n, body) for n, _, _ in items):
            out.append((t, items[:6]))
    return out


def stack_offset(name):
    m = re.match(r"sp([0-9A-F]+)$", name)
    if m:
        return int(m.group(1), 16)
    m = re.search(r"_([0-9a-f]+)$", name)
    return -int(m.group(1), 16) if m else None


def merge_stack(f, typ, items):
    """one array for the items in this order"""
    total = sum(max(1, c) for _, c, _ in items)
    drop = {i for _, _, i in items}
    first = min(drop)
    body = list(f.body)
    at = 0
    subs = []
    for name, count, _ in items:
        if count:
            subs.append((name, "twinVec" if at == 0 else "(twinVec + %d)" % at, True))
        else:
            subs.append((name, "twinVec[%d]" % at, False))
        at += max(1, count)
    new = []
    for i, l in enumerate(body):
        if i == first:
            new.append("%s%s twinVec[%d];" % (re.match(r"\s*", l).group(), typ, total))
        if i in drop:
            continue
        for name, repl, is_array in subs:
            if is_array:
                l = re.sub(r"&\s*%s\b(?!\s*\[)" % name, repl, l)
            l = re.sub(r"(?<![\w.>])%s\b" % name, repl, l)
        new.append(l)
    return f.text(new)


def stack_variants(text, sym):
    f = Func(text, sym)
    out, seen = [], set()
    for typ, items in stack_groups(f):
        ordered = items
        if all(stack_offset(n) is not None for n, _, _ in items):
            ordered = sorted(items, key=lambda x: stack_offset(x[0]))
        groups = [ordered, ordered[::-1], items]
        for a in range(len(ordered) - 1):
            groups.append(ordered[a:a + 2])
            if a + 3 <= len(ordered):
                groups.append(ordered[a:a + 3])
        for g in groups:
            k = (typ, tuple(n for n, _, _ in g))
            if k not in seen and len(seen) < 14:
                seen.add(k)
                out.append(("stack:%s:%s" % (typ, "+".join(k[1])), merge_stack(f, typ, g)))
    return out


# ---------------------------------------------------------------- selection by the difference

def norm(t):
    t = t.split(";")[0].strip()
    if re.match(r"(bl|blx|b)(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)?\s", t):
        return t.split()[0]
    return re.sub(r"\[pc, #[^\]]*\]", "[pc]", t)


def diff_sides(game, ours):
    a, b = [norm(x) for x in game], [norm(x) for x in ours]
    g, o = [], []
    for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes():
        if tag != "equal":
            g += a[i1:i2]
            o += b[j1:j2]
    return g, o


def held_constants(game_diff, ours_diff, game):
    """constants the differing lines materialise differently (mov rN,#K; mov{c} rD,rN of a constant)"""
    movk = re.compile(r"mov[a-z]{0,3}\s+(r\d+|sb|sl|fp|ip|lr), #(0x[0-9a-f]+|\d+)$")
    reg_k = {}
    for l in game:
        m = movk.match(norm(l))
        if m:
            reg_k.setdefault(m.group(1), []).append(int(m.group(2), 0))
    vals = []
    for side in (game_diff, ours_diff):
        for l in side:
            m = movk.match(l)
            if m:
                vals.append(int(m.group(2), 0))
            m = re.match(r"mov[a-z]{0,3}\s+(?:r\d+|sb|sl|fp|ip|lr), (r\d+|sb|sl|fp|ip|lr)$", l)
            if m and side is game_diff:
                vals += reg_k.get(m.group(1), [])
    if any(l.startswith("ldr") for l in game_diff + ours_diff) and any("[pc, #" in l for l in game):
        vals.append(None)       # a literal-pool constant: any wide literal of the body
    return list(dict.fromkeys(vals))


def select(form, where, text, sym, game, ours):
    """variants of one row, [] when its difference does not show the pattern"""
    g, o = diff_sides(game, ours)
    if not g and not o and form != "data":
        return []
    if form == "const":
        vals = held_constants(g, o, game)
        if None in vals:
            wide = [ival(x) for n in helpers_used(text, sym) for l in Func(text, n).body for x in re.findall(LIT, l) if ival(x) > 0xFF]
            vals = [v for v in vals if v is not None] + [v for v, n in Counter(wide).most_common(3)]
        return const_variants(text, sym, list(dict.fromkeys(vals))[:4])[:60]
    if form == "data":
        f = Func(text, sym)
        if not re.search(r"(?<![\w.])0x[0-9A-Fa-f]{4,8}", "\n".join(f.body)):
            return []
        return data_variants(text, sym, data_targets(where))
    if form == "counter":
        wb = any(re.search(r"(ldr|str)\w*\s.*\]!", l) for l in g + o)
        adds = any(re.match(r"add\w*\s+\w+, \w+, #", l) for l in g + o)
        mem = sum(1 for l in g + o if re.match(r"(ldr|str)(s?[bh])?\b", l))
        return counter_variants(text, sym) if wb or (adds and mem) or mem >= 2 else []
    if form == "stack":
        if not any(re.search(r"\bsp\b", l) for l in g + o):
            return []
        return stack_variants(text, sym)
    raise SystemExit("unknown form " + form)


# ---------------------------------------------------------------- disassembly and rows

def disassemble(rows):
    """{where: (game lines, our lines)} for the kept drafts (compiled once, cached objects)"""
    import farclass
    import match
    import objcache
    built = objcache.build([r["path"] for r in rows], log=False)
    out = {}
    for r in rows:
        obj = (built.get(r["path"]) or (None, ""))[0]
        if not obj:
            continue
        try:
            sym = match.marker_symbol(r["path"], r["where"])
            o = match.Object(Path(obj))
            image, addr, main = match.locate(r["where"])
            func = o.function(sym, "%08X" % main)
            code, relocs, thumb = o.body(func)
            module = image.name[:-4] if image.name.endswith(".cro") else image.name
            import functable
            entry = functable.table().get(module, {}).get(main)
            tlen = image.translate_end(entry[0]) - addr
            gl = farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb, skipdata=True), addr, thumb)
            import aligned
            lc = aligned.linked(image, addr, code, relocs, thumb)[0]
            ml = farclass.items(match.disasm(lc, addr, thumb, skipdata=True), addr, thumb)
            gt, mt = [x[1] for x in gl], [x[1] for x in ml]
            al = aligned.distance(r["where"], lc, thumb, relocs)
            words = sum(x != y for x, y in zip(gt, mt)) + abs(len(gt) - len(mt))
            out[r["where"]] = (sym, gt, mt, (al if isinstance(al, int) and al >= 0 else 1 << 30, words))
        except (Exception, SystemExit):     # noqa: a row that cannot be shown is not selected
            continue
    return out


def candidates_rows(only=None):
    import mwcensus
    rs = mwcensus.rows()
    if only:
        return [r for r in rs if r["where"] in only]
    rs = [r for r in rs if not any(a in r["origin"] for a in SKIP_ORIGINS) and r["aligned"].isdigit() and r["diffs"].isdigit()]
    return sorted(rs, key=lambda r: (int(r["aligned"]) > 5, int(r["aligned"]), int(r["diffs"]), r["where"]))


def score(res):
    import bestof
    if not res or res[1] not in ("match", "match?", "differ") or not str(res[2]).isdigit():
        return None
    al = 0 if res[1] != "differ" else bestof.ALIGNED.get((res[0], bestof._key(res[4])))
    return None if al is None or al < 0 else (al, 0 if res[1] != "differ" else int(res[2]))


def screen(cand, dis, scr):
    """the variants whose code (aligned distance, differing words; one game) beats the kept draft's, one per distinct code:
    a compile costs a fraction of a two-game judge"""
    rows = []
    for n, (w, k, sym, t) in enumerate(cand):
        p = scr / ("%d.cpp" % n)
        p.write_text(t)
        rows.append({"where": w, "path": str(p), "n": n})
    out, seen = [], set()
    for c in range(0, len(rows), 500):
        part = rows[c:c + 500]
        import match
        import objcache
        objcache.build([r["path"] for r in part], log=False)
        for r in part:
            d = disassemble([r]).get(r["where"])
            if not d:
                continue
            w = r["where"]
            code = (w, tuple(d[2]))
            if code in seen or d[3] >= dis[w][3]:
                continue
            seen.add(code)
            out.append(cand[r["n"]])
    return out


def run(a):
    import bestof
    t0 = time.time()
    rs = candidates_rows(set(a.rows) if a.rows else None)
    out = Path(a.out) / a.form
    if a.random is not None:        # a fair sample: rows with a differing instruction count (aligned >= 1), shuffled
        import random
        rs = [r for r in rs if 1 <= int(r["aligned"]) <= 30]
        random.Random(a.random).shuffle(rs)
    out.mkdir(parents=True, exist_ok=True)
    picked, errors = {}, Counter()
    top, judged, nvar, nsurvive, scanned = {}, 0, 0, 0, 0
    log = open(out / "results.tsv", "a")
    import ramdir, tempfile      # every variant is written once to be screened: RAM (g6t1448: 80 MB of disk per full pass)
    scr = Path(tempfile.mkdtemp(prefix="twscreen-", dir=ramdir.tmp()))
    for c in range(0, len(rs), 200):
        if (a.sample and len(picked) >= a.sample) or (a.minutes and time.time() - t0 > a.minutes * 60):
            break
        chunk = rs[c:c + 200]
        dis = disassemble(chunk)
        cand = []           # (where, kind, sym, text)
        for r in chunk:
            if a.sample and len(picked) >= a.sample:
                break
            scanned += 1
            d = dis.get(r["where"])
            if not d:
                continue
            try:
                text = Path(r["path"]).read_text(errors="replace")
                vs = select(a.form, r["where"], text, d[0], d[1], d[2])
            except (Exception, SystemExit) as e:    # noqa
                errors[type(e).__name__ + " " + str(e)[:60]] += 1
                continue
            vs = list({t: (k, t) for k, t in vs if t != text}.values())
            if vs:
                picked[r["where"]] = r
                cand += [(r["where"], k, d[0], t) for k, t in vs]
        nvar += len(cand)
        keep = screen(cand, dis, scr)
        nsurvive += len(keep)
        if not a.dry:
            res = bestof.judge_pool([(w, sym, t) for w, _, sym, t in keep], ORIGIN, workers=a.jobs) if keep else []
            for (w, k, sym, t), g in zip(keep, res):
                sc = score(g)
                judged += sc is not None
                if sc is None:
                    continue
                r = picked[w]
                if sc < (int(r["aligned"]), int(r["diffs"])) and (w not in top or sc < top[w][0]):
                    top[w] = (sc, k, t)
                    (out / (w.replace(":", "_") + ".cpp")).write_text(t)
                    log.write("%s\t%s\t%s\t%s\t%d\t%d\t%s\t%s\n" % (w, r["aligned"], r["diffs"], k, sc[0], sc[1], g[1], r["size"]))
                    log.flush()
        print("scanned %d rows %d variants %d screened-in %d closer rows %d (%.0f s)" % (scanned, len(picked), nvar, nsurvive, len(top), time.time() - t0), flush=True)
    print("form %s: scanned %d of %d errors %s" % (a.form, scanned, len(rs), errors.most_common(4)))
    match_rows = [w for w, v in top.items() if v[0] == (0, 0)]
    print("RESULT %s: rows %d variants %d screened %d judged %d closer %d matched %d (%d B) aligned %+d words %+d minutes %.1f" % (
        a.form, len(picked), nvar, nsurvive, judged, len(top), len(match_rows), sum(int(picked[w]["size"]) for w in match_rows),
        sum(v[0][0] - int(picked[w]["aligned"]) for w, v in top.items()),
        sum(v[0][1] - int(picked[w]["diffs"]) for w, v in top.items()), (time.time() - t0) / 60))


def offer(a):
    import bestof
    import match
    items = []
    for p in sorted(Path(a.dir).glob("*.cpp")):
        stem = p.stem
        where = stem if stem.startswith("0x") else stem.replace("_0x", ":0x")
        sym = match.marker_symbol(str(p), where)
        if sym:
            items.append((where, sym, p.read_text()))
    before = {w: dict(r) for w, r in bestof.table().items()}
    res = bestof.judge_pool(items, ORIGIN, workers=a.jobs)
    kept = bestof.offer([r for r in res if r], ORIGIN)
    after = bestof.table()
    moved = [w for w in dict.fromkeys(i[0] for i in items) if after.get(w, {}).get("key") != before.get(w, {}).get("key")]
    num = lambda r, k: int(r[k]) if str(r.get(k, "")).isdigit() else 0
    m = [w for w in moved if after[w]["status"] != "differ"]
    print("offered %d kept %s rows changed %d matched %d (%d B) aligned %+d words %+d" % (
        len(items), kept, len(moved), len(m), sum(int(after[w]["size"]) for w in m),
        sum(num(after[w], "aligned") - num(before[w], "aligned") for w in moved),
        sum(num(after[w], "diffs") - num(before[w], "diffs") for w in moved)))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    r = sub.add_parser("run")
    r.add_argument("--form", required=True, choices=("const", "data", "counter", "stack"))
    r.add_argument("--sample", type=int, default=0)
    r.add_argument("--jobs", type=int, default=4)
    r.add_argument("--out", default=str(G6 / "tmp" / "g6t1208"))
    r.add_argument("--rows", nargs="*")
    r.add_argument("--minutes", type=float, default=0, help="stop taking new rows after this long")
    r.add_argument("--dry", action="store_true", help="select and screen only: no judging")
    r.add_argument("--random", type=int, metavar="SEED", help="sample rows of aligned 1-30 in random order")
    o = sub.add_parser("offer")
    o.add_argument("dir")
    o.add_argument("--jobs", type=int, default=4)
    a = ap.parse_args()
    run(a) if a.cmd == "run" else offer(a)


if __name__ == "__main__":
    main()
