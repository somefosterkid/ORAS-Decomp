#!/usr/bin/env python3
"""regflow.py (g6t1306): WHY a register-only row uses another register, read from the game's own dataflow, and the
aimed source edits for the causes a script can name.

armcc gives a scratch value the lowest register that no live value holds (armcc_rules R5). When the game skips the
register our draft takes, a value is still live in it in the game's source. The value's last reader says what the
draft lacks:
  callarg   the skipped register reaches the next call untouched: that call TAKES the value (a dropped argument)
  retval    it reaches the return: the function RETURNS the value (a void draft of a function returning this/result)
  ghost     it is overwritten before any call: a named address or copy that was folded away later
  visible   it is read later in the game too: colouring order, not a missing reader
  inplace   the game's register is the argument slot in which the next call receives the value (callarg of the value itself)
  param     an incoming argument register differs (mov rN, r1 for mov rN, r0): the parameter list is off
  saved     r4-r11 swapped: colouring order of values live across calls
  order     the same instructions, registers follow another order of two movs/loads

  regflow.py census [--rows F]            one line per row -> G6/tmp/regflow.tsv, and the counts
  regflow.py explain WHERE
  regflow.py fix [--rows F] [--only cause,..] [--sample N] [--outdir D]    compile the aimed edits, keep the closest per row
  regflow.py offer OUTDIR                 judge OUTDIR/won.tsv on both games, offer to bestof
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import signal
import collections
import csv
import json
import os
import re
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import ramdir
import regtrace     # noqa: E402

PASS_VERSION = 1     # passrecord.py: raise only when this tool can find something new (not for speed/log/disk fixes)

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
BEST = G6 / "cache" / "sweep" / "best.tsv"
CALLS = ("bl", "blx")
_cs = [None]


def decode(code, addr, relocs=None, tables=None):
    """[(mnemonic, op_str, reads, writes, branch target or None, kind)] per word; kind: call / ret / br / condbr / ''.
    tables {table word offset: target offset} (gamemeaning.jt_ours / jt_game): the words of 'ldr pc' jump tables; their switch carries the
    arm indices as its target. relocs: our object's, where a relocated b is a tail call, not a branch to itself (g6t2573)."""
    import capstone
    from capstone import arm
    if _cs[0] is None:
        _cs[0] = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
        _cs[0].detail = True
    cs = _cs[0]
    out = []
    for o in range(0, len(code) & ~3, 4):
        if tables and o in tables:
            out.append(("?", "", set(), set(), None, "data"))
            continue
        i = next(iter(cs.disasm(code[o:o + 4], addr + o)), None)
        if i is None:
            out.append(("?", "", set(), set(), None, "data"))
            continue
        rd, wr = i.regs_access()
        nm = lambda s: {regtrace.rnum(cs.reg_name(r)) for r in s if regtrace.REG.fullmatch(cs.reg_name(r) or "")}
        rd, wr = nm(rd), nm(wr)
        m = i.mnemonic
        cond = i.cc not in (arm.ARM_CC_AL, arm.ARM_CC_INVALID)
        base = m[:-2] if cond and len(m) > 2 else m
        kind, tgt = "", None
        if base in CALLS:
            kind = "call"
        elif base == "b":
            tgt = int(i.op_str.lstrip("#"), 16) - addr
            if relocs and o in relocs:
                tgt = -4                # outside the function: fate() counts it as a tail call
            kind = "condbr" if cond else "br"
        elif base == "bx" or 15 in wr:
            kind = "ret"
            if base in ("ldr", "add"):
                kind = "switch"
                if tables and base == "ldr":        # the table starts after the default branch
                    j, arms = o + 8, []
                    while j in tables:
                        arms.append(tables[j] // 4)
                        j += 4
                    tgt = tuple(arms) or None
        if kind == "ret" and base == "bx" and i.op_str != "lr":
            kind = "tailx"
        out.append((m, i.op_str, rd, wr, tgt, kind + ("?" if cond and kind in ("call", "ret") else "")))
    return out


def succ(ins, k, n):
    m, o, rd, wr, tgt, kind = ins[k]
    if kind.startswith("switch"):
        if isinstance(tgt, tuple):
            return sorted(set(tgt)) + ([k + 1] if k + 1 < n else [])
        out = []
        j = k + 1
        while j < n and ins[j][5] in ("br", "ret", "call", "") and ins[j][4] is not None and j < k + 40:
            out.append(ins[j][4] // 4)
            j += 1
        return out + ([k + 1] if k + 1 < n else [])
    if kind in ("ret", "tailx", "data"):
        return []
    s = []
    if isinstance(tgt, int):
        if 0 <= tgt < 4 * n:
            s.append(tgt // 4)
    if kind != "br" and k + 1 < n:
        s.append(k + 1)
    return s


def fate(ins, k, reg):
    """how REG's value just after instruction K dies: set of (what, index), what in read/call/ret/tail/over"""
    n = len(ins)
    seen, todo, out = set(), list(succ(ins, k, n)), set()
    while todo:
        j = todo.pop()
        if j in seen or not 0 <= j < n:
            continue
        seen.add(j)
        m, o, rd, wr, tgt, kind = ins[j]
        if kind == "data":
            continue
        if reg in rd and not (kind.startswith("ret") and False):
            out.add(("read", j))
            continue
        if kind.startswith("call"):
            out.add(("call", j))
            continue
        if kind in ("ret", "ret?"):
            out.add(("ret", j))
            continue
        if kind == "tailx" or (isinstance(tgt, int) and not 0 <= tgt < 4 * n):
            out.add(("tail", j))
            if kind == "condbr" and j + 1 < n:
                todo.append(j + 1)
            continue
        if reg in wr and not kind.startswith("condx"):
            out.add(("over", j))
            continue
        todo += succ(ins, j, n)
    return out


def reach(ins, k, reg):
    """indices of the calls that REG's value set at instruction K reaches without being overwritten (reads allowed)"""
    n = len(ins)
    seen, todo, out = set(), list(succ(ins, k, n)), set()
    while todo:
        j = todo.pop()
        if j in seen or not 0 <= j < n:
            continue
        seen.add(j)
        m, o, rd, wr, tgt, kind = ins[j]
        if kind.startswith("call") or kind == "tailx" or (isinstance(tgt, int) and not 0 <= tgt < 4 * n):
            out.add(j)
            if kind == "condbr" and j + 1 < n:
                todo.append(j + 1)
            continue
        if kind in ("ret", "data") or reg in wr:
            continue
        todo += succ(ins, j, n)
    return out


def bitops(ins, k, w=8):
    """a byte/halfword load, ORR/BIC with 2+ separate bit groups, store near K: several bit-field writes merged"""
    for j in range(max(0, k - w), min(len(ins), k + w + 1)):
        m, o = ins[j][:2]
        if m in ("orr", "bic", "and") and "#" in o and o.count(",") == 2:
            v = int(o.split("#")[1], 0)
            if m == "and":
                v = ~v & 0xFF
            b = bin(v)[2:].strip("0")
            if "0" in b:
                return True
    return False


def origin(ins, k, reg):
    """index of the definition of REG that reaches K going straight up (-1 entry, None through a call: garbage)"""
    for j in range(k - 1, -1, -1):
        m, o, rd, wr, tgt, kind = ins[j]
        if reg in wr:
            return j
        if kind.startswith("call"):
            return j if reg == 0 else None
    return -1


def pair(where, text, td):
    """(addr, ours, game, relocs, words) of a draft"""
    import difftax
    import match
    src = Path(td) / "p.cpp"
    src.write_text(text, encoding="utf-8", newline="\n")
    obj = Path(td) / "p.o"
    ok, lg = match.compile_source(src, match.config.DEFAULT_CC, match.config.DEFAULT_FLAGS, obj)
    if not ok:
        return None
    image, addr, main, code, relocs, thumb, tcode, found = difftax.pair(where, src, obj)
    offs = [f[0] for f in found if f[1] == "diff" and isinstance(f[0], int)]
    import gamemeaning
    tables = (gamemeaning.jt_ours(code, relocs), gamemeaning.jt_game(image, addr, tcode))
    return addr, code, tcode, relocs, offs, thumb, tables


def causes(where, text, td):
    p = pair(where, text, td)
    if p is None:
        return None
    addr, code, tcode, relocs, offs, thumb, tables = p
    n = min(len(code), len(tcode)) & ~3
    O, G = decode(code[:n], addr, relocs, tables[0]), decode(tcode[:n], addr, tables=tables[1])
    res = []
    for off in sorted(offs):
        if off >= n:
            continue
        k = off // 4
        o, g = O[k], G[k]
        if o[0] != g[0]:
            res.append(dict(k=k, cause="opcode", G=None, O=None, by=[]))
            continue
        dw = (g[3] - o[3], o[3] - g[3])
        if not dw[0] and not dw[1]:
            # reads differ only: a wrong value, or a follower of an earlier definition
            a, b = regtrace.REG.findall(g[1]), regtrace.REG.findall(o[1])
            d = [(x, y) for x, y in zip(a, b) if x != y]
            if d:
                x, y = map(regtrace.rnum, d[0])
                gx, oy = origin(G, k, x), origin(O, k, y)
                if gx == -1 and oy == -1 and x < 4 and y < 4:
                    res.append(dict(k=k, cause="param", G=x, O=y, by=[]))
                elif gx != oy or gx is None:
                    res.append(dict(k=k, cause="copyuse", G=x, O=y, by=[(gx, oy)]))
            continue
        if not dw[0] or not dw[1]:
            res.append(dict(k=k, cause="multi", G=None, O=None, by=[]))
            continue
        gr, orr = min(dw[0]), min(dw[1])
        if gr in range(4, 12) or orr in range(4, 12):
            if gr in range(4, 12) and orr in range(4, 12):
                c = "saved"
            else:
                c = "saved-scratch" if gr < 4 or gr == 12 else "scratch-saved"
            res.append(dict(k=k, cause=c, G=gr, O=orr, by=[]))
            continue
        same = {y for x, y in ((O[j][0:2], j) for j in range(max(0, k - 6), min(len(O), k + 7))) if x == g[0:2] and y != k}
        if same and o[0] in ("mov", "ldr", "add", "ldrb", "ldrh", "mvn"):
            res.append(dict(k=k, cause="order", G=gr, O=orr, by=sorted(same)))
            continue
        org = origin(G, k, orr)
        f = fate(G, k, orr)         # the value the game keeps in OUR register
        w = {x for x, _ in f}
        rg, ro = reach(G, k, gr), reach(O, k, orr)
        if gr < 4 and rg:
            c = "inplace"           # the game's register is an argument slot of the next call
            f = {("call", j) for j in rg}
        elif orr < 4 and ro and ro - rg:
            c = "extraarg"          # ours is: the draft passes a value the game does not
            f = {("call", j) for j in ro}
        elif gr > orr and org is not None and "read" not in w and "call" in w:
            c = "callarg"
        elif gr > orr and org is not None and "read" not in w and "tail" in w:
            c = "tailarg"
        elif gr > orr and org is not None and "read" not in w and "ret" in w:
            c = "retval%d" % orr
        elif bitops(G, k):
            c = "bitfield"
        elif any(x[0] == "tst" and x[1].endswith("#1") for x in G[max(0, k - 5):k + 6]) and any(x[0] == "ldreq" for x in G[max(0, k - 6):k + 8]):
            c = "pmf"
        elif gr < orr:
            c = "lower"
        elif "read" in w:
            c = "visible"
        elif org is None:
            c = "garbage"
        else:
            c = "ghost"
        res.append(dict(k=k, cause=c, G=gr, O=orr, by=sorted(f), org=org))
    return dict(addr=addr, O=O, G=G, res=res, relocs=relocs)


def work(job):
    where, path = job
    try:
        with tempfile.TemporaryDirectory(dir=ramdir.tmp(), prefix="regflow-") as td:
            r = causes(where, Path(path).read_text(), td)
        if r is None:
            return where, "compile", ""
        if not r["res"]:
            return where, "none", ""
        first = r["res"][0]
        return where, first["cause"], json.dumps([{k: v for k, v in x.items()} for x in r["res"][:8]])
    except BaseException as e:      # noqa
        return where, "error:%s:%s" % (type(e).__name__, str(e)[:80]), ""


def load(rowsf=None):
    b = {r["where"]: r for r in csv.DictReader(open(BEST), delimiter="\t")}
    if rowsf:
        ws = [l.split("\t")[0].strip() for l in open(rowsf) if l.strip()]
        return [b[w] for w in ws if w in b]
    return regtrace.rows()


# ---------------------------------------------------------------- aimed source edits

SKIPNAME = {"if", "while", "for", "switch", "return", "sizeof", "do", "M2C_FIELD", "M2C_BITWISE", "defined", "else", "case",
            "decltype", "reinterpret_cast", "static_cast", "const_cast", "MULT_HI", "MULTU_HI", "BSWAP32", "CLZ"}
TYPEISH = re.compile(r"^(?:const |unsigned |signed |struct |volatile )*[A-Za-z_]\w*(?: (?:int|char|short|long))?\s*(?:const\s*)?\**\s*&?$")


def _open(s, at):
    """index of the bracket that closes at s[at] == ')'"""
    d = 0
    for i in range(at, -1, -1):
        d += s[i] == ")"
        d -= s[i] == "("
        if d == 0:
            return i
    return -1


def calls_of(text, a, b):
    """[(name or None for an indirect call, open paren, close paren)] of the calls in text[a:b], in evaluation (closing) order"""
    out = []
    for m in re.finditer(r"\(", text[a:b]):
        p = a + m.start()
        q = p - 1
        while q > a and text[q] in " \n\t":
            q -= 1
        nm = None
        if text[q].isalnum() or text[q] == "_":
            e = q + 1
            while text[q].isalnum() or text[q] == "_":
                q -= 1
            nm = text[q + 1:e]
            if nm in SKIPNAME or nm[0].isdigit():
                continue
            pre = text[max(a, q - 1):q + 1]
            if pre.endswith(("->", ".")):
                nm = "->" + nm
        elif text[q] == ")":
            o = _open(text, q)
            inner = text[o + 1:q].strip()
            if TYPEISH.match(inner) and not re.fullmatch(r"\w+", inner) or re.fullmatch(r"(?:u8|s8|u16|s16|u32|s32|u64|s64|int|uint|byte|bool|char|short|undefined\d?|f32|float)", inner):
                continue
            if inner in ("*", "**", "***") or inner.endswith("::*"):
                continue
            pq = o - 1
            while pq > a and text[pq] in " ":
                pq -= 1
            if text[max(a, pq - 1):pq + 1] in ("if",) or re.search(r"\b(?:if|while|for|switch)\s*$", text[max(a, o - 8):o]):
                continue
        else:
            continue
        ps = regtrace._paren_span(text, p)
        if ps and ps[1] < b:
            out.append((nm, ps[0], ps[1]))
    out.sort(key=lambda x: x[2])
    return out


def head_of(text, sym):
    """(name start, params open, params close, body open, body close) of the definition of SYM, offsets into TEXT"""
    plain = re.sub(r"^.*::", "", sym)
    for m in re.finditer(r"\b%s\s*\(" % re.escape(plain), text):
        ps = regtrace._paren_span(text, m.end() - 1)
        if not ps:
            continue
        t = re.match(r"\s*(?:const\s*)?(?://[^\n]*\n\s*)?(?::[^;{]*)?\{", text[ps[1] + 1:])
        if not t:
            continue
        o = ps[1] + t.end()
        d = 0
        for i in range(o, len(text)):
            d += text[i] == "{"
            d -= text[i] == "}"
            if d == 0:
                return m.start(), ps[0], ps[1], o, i
    # a member function (mangled symbol): the last Class::name(...) definition of the file
    if sym.startswith("_ZN") or sym.startswith("_ZNK"):
        for m in reversed(list(re.finditer(r"\b\w+::~?\w+\s*\(", text))):
            ps = regtrace._paren_span(text, m.end() - 1)
            t = ps and re.match(r"\s*(?:const\s*)?(?::[^;{]*)?\{", text[ps[1] + 1:])
            if not t or (m.start() and text[text.rfind("\n", 0, m.start()) + 1:m.start()][:1] in (" ", "\t")):
                continue
            o = ps[1] + t.end()
            q = regtrace_brace(text, o)
            if q:
                return m.start(), ps[0], ps[1], o, q
    return None


def regtrace_brace(text, o):
    d = 0
    for i in range(o, len(text)):
        d += text[i] == "{"
        d -= text[i] == "}"
        if d == 0:
            return i
    return None


def params_of(text, h):
    ps = []
    nm = text[h[0]:h[1]]
    if "::" in nm:
        ps.append((nm.split("::")[0].strip() + " *", "this"))
    inner = text[h[1] + 1:h[2]].strip()
    if inner in ("", "void"):
        return ps
    for q in regtrace._split_params(inner):
        m = regtrace.PARAM_NAME.match(q)
        if m and m.group(2) not in regtrace.BASIC and not re.fullmatch(r"\w+", q):
            ps.append((m.group(1).strip(), m.group(2)))
        else:
            ps.append((q, None))
    return ps


def locals_of(text, h):
    """[(type, name)] of the plain local declarations"""
    out = []
    for m in re.finditer(r"(?m)^\s*((?:const |unsigned |signed )*[A-Za-z_]\w*(?:\s*\*+)?)\s*(\**)\s*([A-Za-z_]\w*)\s*(?:=[^;\n]*)?;", text[h[3]:h[4]]):
        if m.group(1).split()[0] in ("return", "goto", "else", "case", "delete", "break", "continue"):
            continue
        out.append(((m.group(1) + m.group(2)).strip(), m.group(3)))
    return out


def exprs(text, a, b):
    """member/pointer reads and pool addresses of text[a:b], nearest first: [(expr, type or None)]"""
    out, seen = [], set()

    def add(at, e, t):
        e = e.strip()
        if e not in seen and "++" not in e and "--" not in e:
            seen.add(e)
            out.append((at, e, t))
    s = text[a:b]
    for m in re.finditer(r"\bM2C_FIELD\(", s):
        q = regtrace._paren_span(s, m.end() - 1)
        if q:
            ar = regtrace._split_params(s[q[0] + 1:q[1]])
            if len(ar) == 3 and "(*" not in ar[1]:
                add(m.start(), s[m.start():q[1] + 1], re.sub(r"\*$", "", ar[1].strip()).strip())
    for m in re.finditer(r"\*\s*\(((?:const |unsigned )?\w+ ?\**)\)\s*\(", s):
        q = regtrace._paren_span(s, m.end() - 1)
        if q and m.group(1).endswith("*"):
            add(m.start(), s[m.start():q[1] + 1], re.sub(r"\*$", "", m.group(1)).strip())
    for m in re.finditer(r"\b\w+(?:->\w+|\.\w+)+(?!\s*\()", s):
        add(m.start(), m.group(0), None)
    for m in re.finditer(r"&\s*\w+(?:->\w+|\.\w+)*", s):
        if s[max(0, m.start() - 1)] != "&" and not s[m.start():].startswith("&&"):
            add(m.start(), m.group(0), "void *")
    out.sort(key=lambda x: -x[0])
    return [(e, t) for _, e, t in out]


def imm_of(op):
    m = re.search(r"#(-?(?:0x)?[0-9a-fA-F]+)\]?!?$", op)
    return int(m.group(1), 0) if m else None


def values(info, text, h, at, k, reg):
    """source expressions that can be the game's value of REG at instruction K (its definition), before text offset AT;
    -> [(expr, type or None)], the likely ones first"""
    G = info["G"]
    ps, ls = params_of(text, h), locals_of(text, h)
    if k == -1:
        return [(ps[reg][1], ps[reg][0])] if reg < len(ps) and ps[reg][1] else []
    m, op, rd, wr, tgt, kind = G[k]
    near = text[max(h[3], at - 1500):at]
    if m.startswith(("mov", "mvn")) and "#" in op:
        v = imm_of(op)
        v = ~v if m.startswith("mvn") else v
        out = [(str(v) if abs(v) < 10 else hex(v), "s32")]
        named = [(n, t) for t, n in ls if re.search(r"\b%s = %s;" % (n, re.escape(str(v))), near)]
        return out + named[:1]
    words = lambda n: [m.start() for m in re.finditer(r"\b%s\b" % re.escape(n), near)]
    names = sorted([(-(words(n) or [-1])[-1], n, t) for t, n in ls + [p for p in ps if p[1]] if words(n)])
    names = [(n, t) for _, n, t in names]
    ex = exprs(text, max(h[3], at - 1500), at)
    if m.startswith("ldr") and "[pc" not in op:
        off = imm_of(op) or 0
        hit = lambda e: re.search(r"\b0x0*%x\b|\b%d\b|m_0*%x\b" % (off, off, off), e, re.I) or (off == 0 and re.match(r"\*\w+$", e))
        assigned = [(n, t) for n, t in names if any(hit(x) for x in re.findall(r"\b%s = ([^;]*);" % re.escape(n), near))]
        return assigned[:3] + [x for x in ex if hit(x[0])][:3]
    if m.startswith("ldr"):
        return [x for x in ex if x[0].startswith("&")][:3] + [(n, t) for n, t in names if n.startswith("p_")][:1]
    if kind.startswith("call"):
        return [(n, t) for n, t in names if re.search(r"\b%s = [^;=]*\(" % re.escape(n), near)][:3]
    if m.startswith("mov") and not m.startswith("movt"):
        # a register move: the source register's value
        src = regtrace.REG.findall(op)
        if len(src) == 2:
            o = origin(G, k, regtrace.rnum(src[1]))
            if o is not None and o != k:
                return values(info, text, h, at, o, regtrace.rnum(src[1])) or names[:4]
    return names[:4] + [x for x in ex if x[0].startswith("&")][:1]


def ctype(t, e):
    """a parameter type for a value of source type T"""
    t = (t or "").replace("const ", "").strip()
    if not t:
        return "s32"
    return t


def widen(text, name, n, types, h):
    """the callee's in-file prototype with parameters up to N (types for the added ones); None: no such one-line prototype"""
    if name is None or name.startswith("->"):
        return text
    ds = [m for m in re.finditer(r"(?m)^[^\n;{}]*\b%s\s*\(([^\n;]*)\)\s*;" % re.escape(name), text[:h[0]])]
    if len(ds) != 1:
        return None
    m = ds[0]
    inner = m.group(1).strip()
    if "..." in inner:
        return text
    ps = [] if inner in ("", "void") else regtrace._split_params(inner)
    if len(ps) > n:
        return text
    if len(ps) + len(types) < n:
        return None
    ps = ps + types[-(n - len(ps)):] if len(ps) < n else ps
    return text[:m.start(1)] + ", ".join(ps) + text[m.end(1):]


def widen_indirect(text, o):
    """the function type of the indirect call that opens at O gets one more s32 parameter (a (...) type needs nothing)"""
    return text


def call_edits(info, text, h, x, reg, cap=10):
    """the game's call(s) X['by'] take the value in REG: add it (and the lower slots the draft leaves out)"""
    G, O = info["G"], info["O"]
    cs = calls_of(text, h[3] + 1, h[4])
    out = []
    for what, j in x["by"]:
        if what not in ("call", "tail"):
            continue
        r = info["relocs"].get(4 * j)
        name = r[1]["name"] if r else None
        plain = re.sub(r"^_Z\d+([A-Za-z_]\w*?)(?:[ivjPRKhtscbf].*)?$", r"\1", name) if name else None
        if name:
            pick = [(i, c) for i, c in enumerate(cs) if c[0] and (c[0] == name or c[0] == plain or c[0].lstrip("->") == name)]
        else:
            pick = [(i, c) for i, c in enumerate(cs) if c[0] is None or c[0].startswith("->")]
        ordn = sum(1 for y in G[:j] if y[5].startswith("call"))
        pick.sort(key=lambda z: abs(z[0] - ordn))
        if not name:
            tr = min(G[j][2] or {99})
            dj = origin(G, j, tr) if tr < 16 else None
            sl = imm_of(G[dj][1]) if dj is not None and dj >= 0 and G[dj][0].startswith("ldr") else None
            if sl:
                hit = [z for z in pick if re.search(r"\b0x0*%x\b|\b%d\b" % (sl, sl), text[max(h[3], z[1][1] - 60):z[1][1]], re.I)]
                pick = hit or pick
        for i, (nm, o, c) in pick[:4]:
            inner = text[o + 1:c].strip()
            args = regtrace._split_params(inner) if inner else []
            if len(args) > reg:
                continue
            slots, bad = [], False
            for r_ in range(len(args), reg + 1):
                d = origin(G, j, r_)
                v = values(info, text, h, o, d, r_) if d is not None else []
                v = [y for y in v if y[0]]
                if not v:
                    bad = True
                    break
                slots.append(v[:4 if r_ == reg else 2])
            if bad:
                continue
            import itertools
            for combo in itertools.islice(itertools.product(*slots), 12):
                nt = text[:o + 1] + ", ".join(args + [e for e, _ in combo]) + text[c:]
                w = widen(nt, nm, reg + 1, [ctype(t, e) for e, t in combo], h)
                if w is None:
                    continue
                if nm is None:          # the function type of the pointer: ( **)(T, ...) right before the call
                    ft = re.search(r"\(\*+\)\(([^()]*)\)(?=[^()]*\)\s*$)", w[:o])
                    if ft and "..." not in ft.group(1):
                        pl = [] if ft.group(1).strip() in ("", "void") else regtrace._split_params(ft.group(1))
                        pl += [ctype(t, e) for e, t in combo][-(reg + 1 - len(pl)):] if len(pl) < reg + 1 else []
                        w = w[:ft.start(1)] + ", ".join(pl) + w[ft.end(1):]
                out.append(("arg%d" % reg, w))
    return out[:cap]


def drop_edits(info, text, h, x, reg):
    """the draft passes a value in REG that the game does not: drop the trailing arguments of that call"""
    G = info["G"]
    cs = calls_of(text, h[3] + 1, h[4])
    out = []
    for what, j in x["by"]:
        r = info["relocs"].get(4 * j)
        name = r[1]["name"] if r else None
        ordn = sum(1 for y in G[:j] if y[5].startswith("call"))
        pick = [(i, c) for i, c in enumerate(cs) if (c[0] == name if name else c[0] is None or c[0].startswith("->"))]
        pick.sort(key=lambda z: abs(z[0] - ordn))
        for i, (nm, o, c) in pick[:2]:
            args = regtrace._split_params(text[o + 1:c])
            if len(args) != reg + 1:
                continue
            nt = text[:o + 1] + ", ".join(args[:-1]) + text[c:]
            m = re.search(r"(?m)^[^\n;{}]*\b%s\s*\(([^\n;]*)\)\s*;" % re.escape(nm or "\0"), text[:h[0]])
            if m and "..." not in m.group(1):
                ps = regtrace._split_params(m.group(1))
                nt = nt[:m.start(1)] + ", ".join(ps[:reg]) + nt[m.end(1):]
            out.append(("drop%d" % reg, nt))
    return out


def ret_edits(info, text, h):
    """the game keeps r0 to the return: a void draft returns it (this / the last call result)"""
    ps = params_of(text, h)
    ls = text.rfind("\n", 0, h[0]) + 1
    head = text[ls:h[0]]
    if not re.search(r"\bvoid\s*$", head) or not ps or not ps[0][1]:
        return []
    t, n = ps[0]
    body = text[h[3]:h[4]]
    body = re.sub(r"\breturn;", "return %s;" % n, body)
    if not re.search(r"return %s;\s*$" % n, body):
        body = body.rstrip() + "\n    return %s;\n" % n
    return [("ret", text[:ls] + re.sub(r"\bvoid(\s*)$", lambda m: t + " ", head) + text[h[0]:h[3]] + body + text[h[4]:])]


def param_edits(info, text, h):
    """incoming registers off: every parameter moves to the slot the game reads it from; two slots of one game register merge"""
    ps = params_of(text, h)
    mp = {}
    for x in info["res"]:
        if x["cause"] == "param":
            mp.setdefault(x["O"], set()).add(x["G"])
    G, O = info["G"], info["O"]
    fl = [p for p in ps if re.fullmatch(r"(?:const )?(?:float|f32)", p[0])]
    ps = [p for p in ps if p not in fl]
    if not mp or "::" in text[h[0]:h[1]] or any(len(v) != 1 for v in mp.values()) or any(p[1] is None or re.fullmatch(r"(?:const )?(?:f64|double|u64|s64|undefined8|u?longlong)", p[0]) for p in ps):
        return []
    mp = {o: min(g) for o, g in mp.items()}
    if any(o >= len(ps) for o in mp):
        return []
    body = text[h[3]:h[4]]
    slot = {}
    out = []
    used = [i for i, p in enumerate(ps) if re.search(r"\b%s\b" % re.escape(p[1]), body)]
    for i in used:
        slot.setdefault(mp.get(i, i), []).append(i)
    def build(keepall):
        nb, new, ren, loc = body, [], [], ""
        n = max(list(slot) + [0]) + 1
        for r in range(n):
            who = slot.get(r, [])
            if not who:
                nm = "unused%d" % r
                new.append(("s32", nm))
                continue
            lead = next((w for w in who if "*" in ps[w][0]), who[0])
            new.append(ps[lead])
            ren += [(ps[w][1], ps[lead][1]) for w in who if w != lead]
        for a, b in ren:
            if keepall:         # one incoming value under two names: the second stays a local copy of the first
                ta = next(p[0] for p in ps if p[1] == a)
                tb = next(p[0] for p in ps if p[1] == b)
                if ("*" in ta) != ("*" in tb):
                    ta = tb
                loc += "\n    %s %s = %s%s;" % (ta, a, "" if ta == tb else "(%s)" % ta, b)
            else:
                nb = re.sub(r"\b%s\b" % re.escape(a), b, nb)
        nb = loc + nb
        pl = ", ".join("%s %s" % p for p in new + fl)
        t = text[:h[1] + 1] + pl + text[h[2]:h[3]] + nb + text[h[4]:]
        nm = text[h[0]:h[1]].strip()
        return re.sub(r"(?m)^([^\n;{}]*\b%s\s*\()[^\n;{]*(\)\s*;)" % re.escape(nm), lambda m: m.group(1) + pl + m.group(2), t[:h[0]]) + t[h[0]:]
    out.append(("params", build(False)))
    if any(len(v) > 1 for v in slot.values()):
        out.append(("params2", build(True)))
    return out


ACC = re.compile(r"\bM2C_FIELD\((\w+), ((?:const |unsigned )?\w+ ?\**) ?\*, (0x[0-9A-Fa-f]+|\d+)\)")
ARROW = re.compile(r"\b(\w+)->(m_([0-9a-fA-F]+))\b(?!\s*[\(\[\.])")
SIZE = {"u8": 1, "s8": 1, "char": 1, "bool": 1, "byte": 1, "u16": 2, "s16": 2, "short": 2, "ushort": 2}


_MT = {}


def member_type(cls, field):
    """the type text of CLS::FIELD from include/ (plain one-line members), or None"""
    if not _MT:
        inc = HERE.parents[1] / "include"
        for f in inc.rglob("*.h"):
            cur = None
            for l in f.read_text(errors="replace").split("\n"):
                m = re.match(r"\s*(?:struct|class)\s+(\w+)[^;]*$", l)
                if m:
                    cur = m.group(1)
                m = re.match(r"\s*((?:const |unsigned |signed |struct )*\w+(?:\s*\*+)?)\s*(\**)(m_[0-9a-fA-F]+)\s*;", l)
                if m and cur:
                    _MT.setdefault((cur, m.group(3)), (m.group(1) + m.group(2)).strip())
        _MT[None] = 1
    return _MT.get((cls, field))


def vtype(text, h, name):
    for t, n in params_of(text, h) + locals_of(text, h):
        if n == name:
            return t
    return None


def stmt_start(text, h, a):
    """offset where the statement that holds offset A starts"""
    d, i = 0, a - 1
    while i > h[3]:
        c = text[i]
        d += c == ")"
        d -= c == "("
        if c in ";{}" and d >= 0:
            break
        i -= 1
    st = i + 1
    lead = re.match(r"\s*(?:/\*.*?\*/\s*|//[^\n]*\n\s*|\w+:(?!:)\s*|case [^:\n]*:\s*|default:\s*)*", text[st:a + 1], re.S).end()
    return st + min(lead, a - st)


def block_end(text, h, st):
    d = 0
    for p in range(st, h[4]):
        d += text[p] == "{"
        d -= text[p] == "}"
        if d < 0:
            return p
    return h[4]


def deghost(text, h):
    """the draft without the named addresses and copies earlier passes put in (they were guesses at the same cause)"""
    b = text[h[3]:h[4]]
    b0 = b
    b = re.sub(r"\{ [\w ]+\*+\s?(at_\w+) = &([^;]+); \*\1 = ([^;]+); \}", r"\2 = \3;", b)
    for t, n in params_of(text, h):
        if n is None or n == "this":
            continue
        m = re.search(r"\n[ \t]*%s\s*(\w+) = %s;" % (re.escape(t).replace(r"\ ", r"\s*").replace(r"\*", r"\s*\*"), re.escape(n)), b)
        if m and not re.search(r"(?<!\w)%s\s*[-+|&]?=(?!=)" % re.escape(m.group(1)), b[m.end():]) and not re.search(r"(?<!\w)%s\s*[-+|&]?=(?!=)" % re.escape(n), b):
            b = re.sub(r"\b%s\b" % re.escape(m.group(1)), n, b[:m.start()] + b[m.end():])
    return text[:h[3]] + b + text[h[4]:] if b != b0 else None


def split_edits(text, h, cap=10):
    """the incoming value used first as the parameter, later through a copy (an inlined member's own this): the uses from
    one statement on read the copy"""
    out = []
    b0, b1 = h[3], h[4]
    for t, n in params_of(text, h)[:2]:
        if n is None or "*" not in t:
            continue
        body = text[b0:b1]
        if re.search(r"(?<![\w>.])%s\s*[-+|&]?=(?!=)" % re.escape(n), body):
            continue
        pos = [b0 + m.start() for m in re.finditer(r"\b%s\b" % re.escape(n), body)]
        sts = []
        for p in pos[1:]:
            st = stmt_start(text, h, p)
            if st not in sts and st > pos[0] and text[b0:st].count("{") == text[b0:st].count("}"):
                sts.append(st)
        for st in sts[:6]:
            if re.match(r"(?:else|while)\b", text[st:]):
                continue
            rest = text[st:b1]
            if re.search(r"(?m)^\s*\w+:\s*$", rest):     # a jump over the copy would be ill-formed: declare first
                nt = text[:b0] + "\n    %s self_c;" % t + text[b0:st] + "self_c = %s; " % n + re.sub(r"\b%s\b" % re.escape(n), "self_c", rest) + text[b1:]
            else:
                nt = text[:st] + "%s self_c = %s;\n    " % (t, n) + re.sub(r"\b%s\b" % re.escape(n), "self_c", rest) + text[b1:]
            out.append(("split", nt))
    return out[:cap]


def hoist_edits(info, text, h, x, cap=6):
    """an address argument of a later call is computed (named) before the condition in front of the call"""
    out = []
    lb = {re.sub(r"^_Z\d+([A-Za-z_]\w*?)(?:[ivjPRKhtscbf].*)?$", r"\1", r[1]["name"]) for o, r in info["relocs"].items() if 4 * x["k"] <= o <= 4 * x["k"] + 48}
    for nm, o, c in calls_of(text, h[3] + 1, h[4]):
        if nm and nm not in lb:
            continue
        inner = text[o + 1:c].strip()
        if not inner:
            continue
        pos = o + 1
        for a in regtrace._split_params(inner):
            at = text.find(a, pos)
            pos = at + len(a)
            if re.fullmatch(r"[\w']+|-?\w+", a) or re.search(r"\w\s*\((?!\w+ ?\*)", a.replace("M2C_FIELD(", "")) or "=" in a:
                continue
            m = re.match(r"&?\s*\(?\(?(?:\(\w+ \*+\))?\(?(\w+)", a)
            ty = None
            mm = re.match(r"M2C_FIELD\(.*, ([\w ]+?\**) ?\*, \w+\)$", a)
            cc = re.match(r"\*\s*\((\w[\w ]*?\**) ?\*\)", a)
            if mm:
                ty = mm.group(1)
            elif cc:
                ty = cc.group(1)
            elif m and ("+" in a or "&" in a):
                ty = vtype(text, h, m.group(1)) if not a.startswith("&") else None
                if a.startswith("(") and re.match(r"\((\w+ \*+)\)", a):
                    ty = re.match(r"\((\w+ \*+)\)", a).group(1)
            if not ty:
                continue
            st = stmt_start(text, h, o)
            sts = [st]
            up = text.rfind("{", h[3], st)
            if up > 0 and text[up + 1:st].strip() == "":
                sts.append(stmt_start(text, h, up))
            for q in sts:
                if re.match(r"(?:else|while)\b", text[q:]) or q < h[3]:
                    continue
                nt = text[:q] + "{ %s ha = %s; " % (ty, a) + text[q:at] + "ha" + text[at + len(a):]
                # close the scope after the statement
                e = q + len("{ %s ha = %s; " % (ty, a))
                z = nt.find(";", at + len(ty) + len(a)) + 1
                if q != st:
                    zz = block_end(nt, (0, 0, 0, 0, len(nt)), z)
                    z = zz + 1
                    if re.match(r"\s*else\b", nt[z:]):
                        continue
                out.append(("hoist", nt[:z] + " }" + nt[z:]))
    return out[:cap]


def result_edits(text, h, cap=8):
    """x = f(); g(x): the result through one more name (an inline wrapper's return value)"""
    out = []
    for m in re.finditer(r"(?m)^([ \t]*)(\w+) = ([^;\n]*\w\s*\([^;\n]*\)[^;\n]*);", text[h[3]:h[4]]):
        t = vtype(text, h, m.group(2))
        if t:
            a = h[3] + m.start()
            out.append(("rescopy", text[:a] + "%s{ %s rc = %s; %s = rc; }" % (m.group(1), t, m.group(3), m.group(2)) + text[h[3] + m.end():]))
    return out[:cap]


def ghost_edits(info, text, h, x, cap=10):
    """a member address named and folded away: the accesses from one member on go through a pointer to it"""
    G, k = info["G"], x["k"]
    offs = []
    for j in range(max(0, k - 1), min(len(G), k + 14)):
        m = re.search(r"\[\w+, #(0x[0-9a-f]+|\d+)\]", G[j][1])
        if m:
            offs.append(int(m.group(1), 0))
    acc = []
    for m in ACC.finditer(text, h[3], h[4]):
        acc.append((m.start(), m.end(), m.group(1), m.group(2).strip(), int(m.group(3), 0)))
    for m in ARROW.finditer(text, h[3], h[4]):
        bt = vtype(text, h, m.group(1))
        ty = member_type(bt.replace("*", "").replace("const ", "").strip(), m.group(2)) if bt else None
        acc.append((m.start(), m.end(), m.group(1), ty, int(m.group(3), 16)))
    acc.sort()
    out = []
    for i, (a, b, base, ty, off) in enumerate(acc):
        if off not in offs or ty is None:
            continue
        ls = max(text.rfind(";", 0, a), text.rfind("{", 0, a), text.rfind("}", 0, a)) + 1
        lead = re.match(r"\s*(?:/\*.*?\*/\s*|//[^\n]*\n\s*|\w+:(?!:)\s*)*", text[ls:a + 1], re.S).end()
        st = ls + min(lead, a - ls)
        if re.match(r"(?:else|case|default|while \(.*\);)\b", text[st:]) or re.match(r"(?:for|do)\b", text[st:]):
            continue
        # the block the statement stands in ends at its closing brace
        d, e = 0, h[4]
        for p in range(st, h[4]):
            d += text[p] == "{"
            d -= text[p] == "}"
            if d < 0:
                e = p
                break
        sz = 4 if ty.endswith("*") else SIZE.get(ty, 4)
        for multi in (True, False):
            seg = text[st:e]
            stop = re.search(r"\b%s\s*(?:=(?!=)|\+=)" % re.escape(base), seg)
            lim = stop.start() if stop else len(seg)
            cnt = [0]

            def sub(m):
                if m.start() >= lim or m.group(1) != base or m.group(2).strip() != ty:
                    return m.group(0)
                o2 = int(m.group(3), 0) - off
                if o2 == 0 and m.start() >= a - st:
                    cnt[0] += 1
                    return "(*g_%x)" % off if not multi else "g_%x[0]" % off
                if multi and 0 < o2 < 0x20 and o2 % sz == 0:
                    cnt[0] += 1
                    return "g_%x[%d]" % (off, o2 // sz)
                return m.group(0)
            ns = ACC.sub(sub, seg)
            if "g_%x" % off not in ns:
                ns = seg[:a - st] + ("g_%x[0]" % off if multi else "(*g_%x)" % off) + seg[b - st:]
                if multi:
                    continue
            if multi and "[1]" not in ns and "[2]" not in ns:
                continue
            nt = text[:st] + "{ %s *g_%x = &%s; " % (ty, off, text[a:b]) + ns.rstrip() + " }\n" + text[e:]
            if re.search(r"(?m)^\s*\w+:\s*$|\bcase\b", ns):
                continue        # a label in the new scope would be jumped into past the initialiser
            out.append(("ghost%s" % ("n" if multi else "1"), nt))
    return out[:cap]


def edits(info, text, sym):
    """[(kind, text)]: the aimed variants for one row"""
    h = head_of(text, sym)
    if not h:
        return []
    out = []
    pd = [x for x in info["res"] if x["cause"] == "param"]
    if pd:
        out += param_edits(info, text, h)
    done = set()
    for x in info["res"][:6]:
        c = x["cause"]
        key = (c, x.get("G"), x.get("O"), str(x["by"]))
        if key in done:
            continue
        done.add(key)
        if c == "inplace":
            out += call_edits(info, text, h, x, x["G"])
        elif c in ("callarg", "tailarg"):
            out += call_edits(info, text, h, x, x["O"])
        elif c == "extraarg":
            out += drop_edits(info, text, h, x, x["O"])
        elif c == "retval0":
            out += ret_edits(info, text, h)
        if c in ("copyuse", "param", "inplace", "lower", "saved-scratch", "scratch-saved", "saved"):
            out += split_edits(text, h)
        if c in ("copyuse", "saved", "saved-scratch", "scratch-saved"):
            out += result_edits(text, h)
        if c in ("ghost", "garbage", "inplace", "visible", "lower", "retval1", "callarg"):
            out += hoist_edits(info, text, h, x)
        if c in ("ghost", "garbage", "retval1", "retval2", "visible", "bitfield", "lower", "callarg", "inplace"):
            out += ghost_edits(info, text, h, x)
    seen, res = {text}, []
    for kd, t in out:
        if t not in seen:
            seen.add(t)
            res.append((kd, t))
    return res[:40]


DEPTH = [int(os.environ.get("REGFLOW_DEPTH", "3"))]
CAP = [int(os.environ.get("REGFLOW_CAP", "150"))]
HANG = 600


def _hung(*_):
    raise TimeoutError("row over %d s" % HANG)


def fixwork(job):
    where, path = job
    r = dict(where=where, cause="", n=0, al0="", w0="", al="", w="", kind="", text="", err=0, cpu=0.0, kinds="")
    try:
        text = Path(path).read_text()
        sym = regtrace.header_sym(text, where)
        regtrace.ALIGNED_SCREEN[0] = True
        t0 = sum(os.times()[:4])
        signal.signal(signal.SIGALRM, _hung)
        signal.alarm(HANG)      # only against a hang: the work limit is CAP compiles
        with tempfile.TemporaryDirectory(dir=ramdir.tmp(), prefix="regflow-") as td:
            w0, _, i0 = regtrace.judge_text(where, text, td, "base")
            info = causes(where, text, td)
            if info is None or w0 is None:
                r["cause"] = "compile"
                return r
            r["cause"] = info["res"][0]["cause"] if info["res"] else "none"
            al0 = i0.get("aligned", 0)
            r.update(al0=al0, w0=w0)
            best = (al0, w0)
            seen, kinds = {text}, set()
            h = head_of(text, sym)
            dg = deghost(text, h) if h else None
            level = [("", text, info)] + ([("clean", dg, None)] if dg else [])
            for depth in range(DEPTH[0]):
                nxt = []
                for pk, pt, pi in level:
                    if pi is None:
                        if pt in seen:
                            continue
                        seen.add(pt)
                        es = [(pk, pt)]
                    else:
                        es = [((pk + "+" if pk else "") + kd, t) for kd, t in edits(pi, pt, sym)]
                    for kd, t in es:
                        if t in seen and pi is not None:
                            continue
                        seen.add(t)
                        if r["n"] >= CAP[0]:
                            break
                        w, _, ci = regtrace.judge_text(where, t, td, "c")
                        r["n"] += 1
                        kinds.add(kd)
                        if w is None:
                            r["err"] += 1
                            continue
                        al = ci.get("aligned", 0)
                        if al is None or al < 0:
                            continue
                        if al <= al0 and (al, w) < best:
                            best = (al, w)
                            r.update(al=al, w=w, kind=kd, text=t)
                            if w == 0:
                                break
                        if al <= al0 + 2 and w <= w0 + 3:
                            nxt.append((al, w, kd, t))
                    if best[1] == 0:
                        break
                if best[1] == 0 or depth + 1 == DEPTH[0]:
                    break
                nxt.sort(key=lambda z: z[:2])
                level = []
                for al, w, kd, t in nxt[:6]:
                    ni = causes(where, t, td)
                    if ni and ni["res"]:
                        level.append((kd, t, ni))
            r["kinds"] = ",".join(sorted(kinds))
    except BaseException as e:      # noqa
        r["cause"] = "error:%s:%s" % (type(e).__name__, str(e)[:100])
    finally:
        signal.alarm(0)
    r["cpu"] = round(sum(os.times()[:4]) - t0, 2) if "t0" in dir() else 0.0
    return r


def fix(a):
    import multiprocessing as mp
    import random
    opt = lambda n, d=None: a[a.index(n) + 1] if n in a else d
    rs = load(opt("--rows"))
    if opt("--only"):
        ks = opt("--only").split(",")
        c = {l.split("\t")[0]: l.split("\t")[1] for l in open(opt("--causes", str(G6 / "tmp" / "regflow.tsv")))}
        rs = [r for r in rs if c.get(r["where"]) in ks]
    if opt("--sample"):
        random.Random(1306).shuffle(rs)
        rs = rs[:int(opt("--sample"))]
    out = Path(opt("--outdir", str(G6 / "tmp" / "regflow_fix")))
    out.mkdir(parents=True, exist_ok=True)
    with mp.Pool(int(opt("--jobs", "12")), maxtasksperchild=40) as pool:
        got = list(pool.imap_unordered(fixwork, [(r["where"], r["path"]) for r in rs]))
    tab = collections.defaultdict(lambda: [0, 0, 0, 0, 0, 0, 0.0, 0])
    lst = []
    for r in sorted(got, key=lambda r: r["where"]):
        t = tab[r["cause"]]
        t[0] += 1
        t[1] += r["n"] > 0
        t[2] += r["n"]
        t[3] += r["err"]
        t[4] += r["kind"] != ""
        t[5] += r["w"] == 0
        t[6] += r["cpu"]
        t[7] += (r["w0"] - r["w"]) if r["kind"] else 0
        if r["kind"]:
            f = out / (r["where"].replace(":", "_") + ".cpp")
            f.write_text(r["text"], encoding="utf-8", newline="\n")
            lst.append("%s\t%s\t%s\t%s\t%s->%s\t%s" % (r["where"], f, r["cause"], r["kind"], r["w0"], r["w"], r["al"]))
    (out / "won.tsv").write_text("\n".join(lst) + "\n")
    (out / "all.tsv").write_text("".join("%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (r["where"], r["cause"], r["n"], r["err"], r["kinds"], r["kind"], r["w"]) for r in got))
    print("cause          rows  with-edit variants errors better match  words  cpu-s  match/cpu-min")
    for c, t in sorted(tab.items(), key=lambda z: -z[1][0]):
        print("%-14s %4d  %5d %8d %6d %6d %5d %6d %6.1f  %.1f" % (c[:40], t[0], t[1], t[2], t[3], t[4], t[5], t[7], t[6], 60 * t[5] / t[6] if t[6] else 0))


def offer(a):
    """judge the winners of a fix run (OUTDIR/won.tsv) on both games and offer them to bestof (guard on)"""
    import bestof
    d = Path(a[1])
    items = []
    for l in open(d / "won.tsv"):
        c = l.rstrip("\n").split("\t")
        if len(c) > 3:
            t = (d / (c[0].replace(":", "_") + ".cpp")).read_text()
            items.append((c[0], regtrace.header_sym(t, c[0]), t))
    got = regtrace.tidy_hacks(bestof.judge(items, "regflow"), 4)
    for line in regtrace.offer_reasons(items, got):
        print(line)
    cand = [g + (bestof.ALIGNED.get((g[0], bestof._key(g[4]))),) for g in got if g and g[1] != "hack"]
    print("offered %d (%d match), kept %s" % (len(cand), sum(c[1] == "match" for c in cand), bestof.offer(cand, "regflow")))


def main():
    a = sys.argv[1:]
    if not a or "-h" in a or "--help" in a:
        print(__doc__)
        return
    opt = lambda n, d=None: a[a.index(n) + 1] if n in a else d
    if a[0] == "fix":
        fix(a)
        return
    if a[0] == "offer":
        offer(a)
        return
    if a[0] == "explain":
        b = {r["where"]: r for r in csv.DictReader(open(BEST), delimiter="\t")}
        for w in a[1:]:
            print(w, *work((w, b[w]["path"]))[1:])
        return
    import multiprocessing as mp
    rs = load(opt("--rows"))
    with mp.Pool(int(opt("--jobs", "12"))) as pool:
        out = pool.map(work, [(r["where"], r["path"]) for r in rs], chunksize=8)
    f = Path(opt("--out", str(G6 / "tmp" / "regflow.tsv")))
    f.write_text("".join("%s\t%s\t%s\n" % x for x in out))
    c = collections.Counter(x[1] for x in out)
    for k, v in c.most_common():
        print("%5d  %-14s %s" % (v, k, " ".join(x[0] for x in out if x[1] == k)[:150]))


if __name__ == "__main__":
    main()
