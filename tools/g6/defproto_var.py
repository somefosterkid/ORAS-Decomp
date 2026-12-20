"""defproto_var (g6t974): best drafts re-declared with the matched callee prototypes (defprotos.py via protos.py).

A farfix.rescore variant source (origin defproto): protos.fix_decls with the defprotos table on. Only a variant the
compiler can code differently is judged: a call padded with zeros, or a declaration whose parameter count changed or
that gains/loses a narrow (u8/s8/u16/s16/bool) or float parameter. Pointer-only retypes change nothing in the code.
  python3 -I tools/g6/defproto_var.py probe WHERE...
  python3 -I tools/g6/defproto_var.py --rescore [--jobs=N] WHERE...      (or --where-file=PATH)
"""
import os
import re
import sys
from pathlib import Path

os.environ.setdefault("G6_DEFPROTOS", "1")

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
ORIGIN = "defproto"
LABEL = "dp"
NARROW = {"u8", "s8", "u16", "s16", "bool", "f32", "float", "f64", "double", "char", "u64", "s64"}
DECL = re.compile(r'(?m)^extern "C" [\w \*]*?\b((?:sub|FUN)_\w+)\s*\(([^;{]*)\)\s*;')


def _ptypes(s):
    out = []
    for p in s.split(","):
        p = p.strip()
        if not p or p == "void":
            continue
        if p == "...":
            out.append("...")
            continue
        m = re.match(r"^(.*?[\w\*])\s*\b[A-Za-z_]\w*$", p)
        t = m.group(1) if m and not p.endswith("*") and len(p.split()) > 1 else p
        out.append(re.sub(r"\s+", " ", t))
    return out


def codegen(old, new):
    body = lambda t: DECL.sub("", t)
    if body(old) != body(new):
        return True                     # zero-padded calls
    was = {m.group(1): _ptypes(m.group(2)) for m in DECL.finditer(old)}
    rets = {m.group(1): m.group(0).split(m.group(1))[0] for m in DECL.finditer(old)}
    for m in DECL.finditer(new):
        if m.group(1) in rets and m.group(0).split(m.group(1))[0].replace(" ", "") != rets[m.group(1)].replace(" ", ""):
            return True
        a, b = was.get(m.group(1)), _ptypes(m.group(2))
        if a is None or a == b:
            continue
        if len(a) != len(b) or "..." in a:
            return True
        for x, y in zip(a, b):
            if x != y and ({x.split()[-1], y.split()[-1]} & NARROW or x.startswith("f") != y.startswith("f")):
                return True
    return False


def _args(text, name):
    """argument counts of every call of name in text (None when a call cannot be parsed)"""
    out = []
    for m in re.finditer(r"\b" + re.escape(name) + r"\s*\(", text):
        line_start = text.rfind("\n", 0, m.start()) + 1
        if text[line_start:m.start()].lstrip().startswith("extern"):
            continue
        i, depth, n, empty = m.end(), 1, 1, True
        while i < len(text) and depth:
            c = text[i]
            if c in "([":
                depth += 1
            elif c in ")]":
                depth -= 1
            elif c == "," and depth == 1:
                n += 1
            if depth and not c.isspace():
                empty = False
            i += 1
        if depth:
            return None
        out.append(0 if empty else n)
    return out


def _int(t):
    return "*" not in t and t.split()[-1] not in NARROW


def fix(text, with_ret=False):
    """each stub/callee declaration merged with its matched prototype: the real narrow/float parameter (and, with
    with_ret, return) types where the draft has a plain int, the draft's own type everywhere else (a pointer the draft
    passes as s32 stays s32: no int/pointer conversion is added). Only when every call passes the real count."""
    import protos
    m = re.search(r"^//! (\S+)", text, re.M)
    mod = (m.group(1).rpartition(":")[0] if m else "") or "code.bin"
    out, last = [], 0
    for d in re.finditer(r'(?m)^(extern "C" )([\w \*]*?)\b((?:sub|FUN)_\w+)\s*\(([^;{]*)\)\s*;', text):
        name = d.group(3)
        e = protos.table().get(name)
        if not e and mod != "code.bin":
            fm = re.fullmatch(r"FUN_([0-9a-fA-F]{8})", name)
            e = fm and protos.table().get("sub_%s_%08X" % (mod, int(fm.group(1), 16)))
        if not e:
            continue
        real = _ptypes(", ".join(e[1]))
        mine = _ptypes(d.group(4))
        calls = _args(text, name)
        if not calls or any(c != len(real) for c in calls):
            continue
        if mine and mine != ["..."] and len(mine) != len(real):
            continue
        ps, real_change = [], mine == ["..."] or (not mine and bool(real))
        for i, rt in enumerate(real):
            dt = mine[i] if mine and mine != ["..."] else None
            if dt is None:
                ps.append(rt if _int(rt) or rt.split()[-1] in NARROW else "void *")
            elif _int(dt) and "*" not in rt and rt.split()[-1] in NARROW and rt.replace(" ", "") != dt.replace(" ", ""):
                ps.append(rt)
                real_change = True
            else:
                ps.append(dt)
        ps = [p if p.endswith("*") else p + " " for p in ps]
        ps = ["%sa%d" % (p, i) for i, p in enumerate(ps)]
        ret = d.group(2).strip()
        if with_ret and e[0].split()[-1] in NARROW and "*" not in e[0] and _int(ret or "int"):
            ret = e[0]
            real_change = real_change or ret.replace(" ", "") != d.group(2).replace(" ", "")
        if not real_change:
            continue
        new = '%s%s %s(%s);' % (d.group(1), ret, name, ", ".join(ps) or "void")
        out.append(text[last:d.start()] + new)
        last = d.end()
    return "".join(out) + text[last:] if out else text


EDITS = [("fix", fix), ("ret", lambda t: fix(t, True))]


def variants(text):
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except (RecursionError, ValueError, re.error, IndexError, KeyError, TypeError):
            continue
        if new not in seen and codegen(text, new):
            seen.add(new)
            out.append((LABEL + lab, new))
    return out


def main():
    a = sys.argv[1:]
    if a and a[0] == "probe":
        import bestof
        import difflib
        for w in a[1:]:
            t = Path(bestof.get(w)["path"]).read_text(errors="replace")
            print("#####", w)
            for lab, new in variants(t):
                print("".join(difflib.unified_diff(t.splitlines(1), new.splitlines(1), n=0)))
    elif "--rescore" in a:
        import farfix
        import poolsize
        wk = [int(x[7:]) for x in a if x.startswith("--jobs=")]
        only = {x for x in a if not x.startswith("--")}
        for x in a:
            if x.startswith("--where-file="):
                only |= {ln.split("\t")[0].strip() for ln in open(x[13:]) if ln.strip()}
        farfix.rescore(wk[0] if wk else min(4, poolsize.workers(150, share=0.25)), 0, only or None, why="*",
                       src=sys.modules[__name__])


if __name__ == "__main__":
    main()
