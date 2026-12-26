#!/usr/bin/env python3
"""inlbody.py (g6t4254): the BODIES of the inline functions a draft uses, its own helpers and the methods of the shared headers, spelled another way.

  inlbody.py run PACK.json OUTDIR [--jobs N] [--cpu 60] [--cands 500]     search; PACK from wordsearch.py pack
  inlbody.py split WHERE FILE                                             a found text: the draft without the headers, and each changed header as a diff

armcc numbers registers by the values its front end makes, so 'const s32 &now = m_c->m_2d8;' in an inline accessor gives other registers than
'const s32 now = ..' although the value is the same (DllSequence:0x00005750 and two more matched by that in Seq_TrackCommand::ElapsedNow). Every other
search edits the function of the row only; the accessor in the header was never tried.
The headers that define a used inline function are written into the text between marks, so one file is one candidate. Only spellings of the same
value: local <-> reference to the same expression, a local used once in its place, the order of two locals, operands of a comparison, sum or
product exchanged, ?: <-> if/return, a parameter by value <-> by const reference. The row is not offered here: the header is changed in the tree
(all its users are judged again by the gate) and then the draft is offered as usual."""
import argparse
import difflib
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
INC = HERE.parents[1] / "include"
OPEN, SHUT = "//<<HDR %s\n", "//>>HDR %s\n"
INCLUDE = re.compile(r'^[ \t]*#[ \t]*include[ \t]+"([^"\n]+)"[ \t]*(?://[^\n]*)?\n', re.M)
HEAD = re.compile(r"(?m)^([ \t]*(?:[\w:<>,*&~]+[ \t]+|[*&]+)*?[*&]*)((?:\w+::)*(?:operator[ \t]*[^\s(]+|~?\w+))[ \t]*\(([^(){};]*)\)[ \t]*(const\b)?\s*(:[^{;]*)?\{")
WORD = re.compile(r"[A-Za-z_]\w*")
NOT = {"if", "for", "while", "switch", "return", "sizeof", "catch", "else", "do"}
NUMERIC = {"s8", "u8", "s16", "u16", "s32", "u32", "int", "uint", "f32", "float", "bool", "s64", "u64", "short", "char"}
FLIP = {"<": ">", ">": "<", "<=": ">=", ">=": "<=", "==": "==", "!=": "!=", "+": "+", "*": "*", "&": "&", "|": "|"}
TURN = {"<": ">=", ">": "<=", "<=": ">", ">=": "<", "==": "!=", "!=": "=="}
ATOM = r"(?:\*?(?:\w+(?:\((?:[\w.>\-]*)\))?|\((?:[^()]*)\))(?:(?:->|\.)\w+(?:\((?:[\w.>\-]*)\))?|\[[\w.>\-]+\])*(?:\.\d+f?)?)"
PAIR = re.compile(r"(?<![\w)\].>*/%%\-])(%s) (<=|>=|==|!=|<|>|\+|\*|&|\|) (%s)(?![\w(\[.]|->)" % (ATOM, ATOM))
LOCAL = re.compile(r"(?m)(?<=[{};\n ])(const )?([A-Za-z_][\w:]*)( \*?\*?&?|\*?\*? )(\w+) = ([^;{}\n]+);")


def close(t, i):
    """index after the brace that closes the one at i"""
    d = 0
    for m in re.finditer(r"[{}]", t[i:]):
        d += 1 if m.group() == "{" else -1
        if not d:
            return i + m.end()
    return -1


def functions(t):
    """[(name, start of the head, span of the parameters, span of the body without braces)]"""
    out = []
    for m in HEAD.finditer(t):
        name = m.group(2).split("::")[-1]
        if name in NOT or m.group(1).split()[:1] in (["return"], ["else"]):
            continue
        end = close(t, m.end() - 1)
        if end > 0:
            out.append((name, m.start(), m.span(3), (m.end(), end - 1)))
    return out


def read(h):
    try:
        return (INC / h).read_text(encoding="utf-8")
    except (OSError, UnicodeDecodeError):
        return None


def reach(names, funcs, depth=3):
    """the functions of funcs {name: [body text]} a body reaches by name"""
    seen, new = set(), set(names)
    for _ in range(depth):
        new = {n for n in new if n in funcs} - seen
        seen |= new
        new = {w for n in new for b in funcs[n] for w in WORD.findall(b)}
    return seen


def flatten(text, limit=60000):
    """the draft with every header that defines an inline function it uses written out, (text, [header names])"""
    seen, defs = {}, {}

    def walk(t):
        for h in INCLUDE.findall(t):
            if h not in seen:
                b = read(h)
                seen[h] = b
                if b:
                    for n, _, _, (i, j) in functions(b):
                        defs.setdefault(n, []).append(b[i:j])
                    walk(b)
    walk(text)
    used = reach(WORD.findall(re.sub(r"(?m)^\s*#.*$|//.*$", "", text)), defs)
    want = {h for h, b in seen.items() if b and any(n in used or n.startswith("operator") for n, *_ in functions(b))}
    want = {h for h in want if h != "types.h"}
    done = []

    def keeps(h, deep=()):
        """does h or a header it includes hold a wanted one?"""
        return h in want or any(x in seen and seen[x] and x not in deep and keeps(x, deep + (h,)) for x in INCLUDE.findall(seen[h] or ""))

    def put(m):
        h = m.group(1)
        if h in done:
            return "" if "#pragma once" in (seen.get(h) or "") else m.group()
        if not seen.get(h) or not keeps(h):
            return m.group()
        done.append(h)
        b = seen[h] if seen[h].endswith("\n") else seen[h] + "\n"
        return OPEN % h + INCLUDE.sub(put, b) + SHUT % h
    out = INCLUDE.sub(put, text)
    return (out, done) if len(out) < limit else (text, [])


def split(text):
    """(draft with its #include lines back, {header: its text})"""
    heads = {}
    while True:
        m = re.search(r"//<<HDR (\S+)\n((?:(?!//<<HDR ).)*?)//>>HDR \1\n", text, re.S)
        if not m:
            return text, heads
        heads[m.group(1)] = m.group(2)
        text = text[:m.start()] + '#include "%s"\n' % m.group(1) + text[m.end():]


def changed(name, body):
    """is the local NAME written, or its address taken, after its declaration?"""
    return re.search(r"(?<![\w.>])%s\s*(?:[-+*/|&^%%]|<<|>>)?=(?!=)|(?:\+\+|--)\s*%s\b|(?<![\w.>])%s\s*(?:\+\+|--)|(?<![&\w)\]] )(?<![&\w)\]])&%s\b" % ((name,) * 4), body)


def params(p):
    if not p.strip() or "<" in p:
        return None
    return [x.strip() for x in p.split(",")]


def bodies(b):
    """[(kind, body)] of one body"""
    locs = list(LOCAL.finditer(b))
    refs = []
    for m in locs:
        const, ty, mid, name, expr = m.group(1) or "", m.group(2), m.group(3), m.group(4), m.group(5)
        if ty in NOT or ty in ("typedef", "using", "goto", "new", "delete"):
            continue
        rest = b[m.end():]
        stars = mid.count("*")
        if "&" not in mid:
            if not changed(name, rest):
                r = "%s%s %s&%s = %s;" % ("const " if not stars else const, ty, "*" * stars + "const " if stars else "", name, expr)
                refs.append((m.span(), r))
                yield "refbind", b[:m.start()] + r + b[m.end():]
        else:
            yield "refdrop", b[:m.start()] + "%s%s %s%s = %s;" % ("" if not stars else const, ty, "*" * stars, name, expr) + b[m.end():]
        uses = list(re.finditer(r"(?<![\w.>])%s\b" % name, rest))
        if len(uses) in (1, 2) and not changed(name, rest):
            put = expr if re.match(r"^%s$" % ATOM, expr) else "(%s)" % expr
            yield "inlinevar", b[:m.start()] + re.sub(r"(?<![\w.>])%s\b" % name, lambda _: put, rest).lstrip("\n")
    if len(refs) > 1:
        t = b
        for (i, j), r in reversed(refs):
            t = t[:i] + r + t[j:]
        yield "refall", t
    for x, y in zip(locs, locs[1:]):
        if not b[x.end():y.start()].strip() and not re.search(r"\b%s\b" % x.group(4), y.group(5)) and not re.search(r"\w\(", x.group(5) + y.group(5)):
            yield "swapdecl", b[:x.start()] + y.group() + b[x.end():y.start()] + x.group() + b[y.end():]
    for m in PAIR.finditer(b):
        if "(" not in m.group(1) or "(" not in m.group(3):
            yield "flip", b[:m.start()] + "%s %s %s" % (m.group(3), FLIP[m.group(2)], m.group(1)) + b[m.end():]
    for m in re.finditer(r"return ([^;?{}]+?) \? ([^;:?]+) : ([^;:?]+);", b):
        c, x, y = m.groups()
        c = c[1:-1] if c[0] == "(" and c[-1] == ")" and c.count("(") == 1 else c
        cm = re.match(r"^(%s) (<=|>=|==|!=|<|>) (%s)$" % (ATOM, ATOM), c)
        no = "%s %s %s" % (cm.group(1), TURN[cm.group(2)], cm.group(3)) if cm else c[1:] if re.match(r"^!%s$" % ATOM, c) else "!(%s)" % c
        for t in ("return %s ? %s : %s;" % (no, y, x), "if (%s) { return %s; } return %s;" % (c, x, y), "if (%s) { return %s; } return %s;" % (no, y, x),
                  "if (%s) { return %s; } else { return %s; }" % (c, x, y)):
            yield "ternary", b[:m.start()] + t + b[m.end():]
    for m in re.finditer(r"if \(([^{};]+)\) (?:\{\s*return ([^;{}]+);\s*\}|return ([^;{}]+);)\s*(?:else\s*)?(?:\{\s*return ([^;{}]+);\s*\}|return ([^;{}]+);)", b):
        c, x, y = m.group(1), m.group(2) or m.group(3), m.group(4) or m.group(5)
        if c.count("(") == c.count(")"):
            yield "ternary", b[:m.start()] + "return (%s) ? %s : %s;" % (c, x, y) + b[m.end():]
            yield "ternary", b[:m.start()] + "return !(%s) ? %s : %s;" % (c, y, x) + b[m.end():]


def used(text, sym):
    """the functions of the text the row's own function reaches, itself first"""
    fs = functions(text)
    if not fs:
        return []
    funcs = {}
    for n, _, _, (i, j) in fs:
        funcs.setdefault(n, []).append(text[i:j])
    mark = max(text.rfind(" " + sym), 0)
    own = [f for f in fs if f[1] >= mark and f[0] in sym]
    main = own[0] if own else fs[-1]
    names = reach(WORD.findall(text[main[3][0]:main[3][1]]), funcs)
    return [main] + [f for f in fs if f is not main and (f[0] in names or f[0].startswith("operator"))]


def variants(text, sym):
    """[(kind, text)]: every single edit of every inline function the row uses, and of its own body"""
    out, fs = [], used(text, sym)
    for k, (name, at, (p, q), (i, j)) in enumerate(fs):
        body = text[i:j]
        if len(body) > (6000 if not k else 1500):
            continue
        for kind, b in bodies(body):
            out.append((("own." if not k else "") + kind, text[:i] + b + text[j:]))
        ps = params(text[p:q]) if k else None
        for n, x in enumerate(ps or ()):
            m = re.match(r"^(const )?([\w:]+)( ?\** ?)(const ?)?(&? ?)(\w+)$", x)
            if not m or changed(m.group(6), body):
                continue
            c, ty, star, _, amp, nm = m.groups()
            s = star.strip()
            if amp.strip() and not c and not s:
                continue
            new = "%s%s %s" % ("" if not s and ty in NUMERIC else c or "", ty, s + nm) if amp.strip() else \
                "%s%s %s&%s" % ("const " if not s else c or "", ty, s + "const " if s else "", nm)
            q2 = list(ps)
            q2[n] = new
            out.append(("param", text[:p] + ", ".join(q2) + text[q:]))
    return out


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    s = p.add_subparsers(dest="cmd", required=True)
    r = s.add_parser("run")
    r.add_argument("pack")
    r.add_argument("outdir")
    r.add_argument("where", nargs="*")
    r.add_argument("--jobs", type=int, default=4)
    r.add_argument("--cpu", type=float, default=60)
    r.add_argument("--cands", type=int, default=500)
    r.add_argument("--errlen", type=int, default=160)
    r.add_argument("--mix", action="store_true", help="wordsearch's moves too")
    d = s.add_parser("split")
    d.add_argument("where")
    d.add_argument("file")
    a = p.parse_args()
    if a.cmd == "split":
        t, heads = split(Path(a.file).read_text(encoding="utf-8"))
        print(t)
        for h, b in heads.items():
            now = read(h) or ""
            print("".join(difflib.unified_diff(now.splitlines(True), b.splitlines(True), h, h, n=1)), end="")
        return
    import wordsearch as W
    SS = W.SS

    class Inl(W.Words):
        def __init__(self, item, args, ram):
            path = item.get("row", {}).get("path")
            text = Path(path).read_text(encoding="utf-8") if path and Path(path).is_file() else item["text"]
            flat, heads = flatten(text)
            row = {k: v for k, v in item["row"].items() if k != "path"}
            super().__init__(dict(item, text=flat, row=row), args, ram)
            if heads and self.J.many([flat])[0] is None:
                super().__init__(dict(item, text=text, row=row), args, ram)
                self.note("flat text does not compile")

        def texts(self, st):
            mine = variants(st.text, self.item["sym"])
            if not self.a.mix:
                return mine
            rest, out = super().texts(st), []
            for i in range(max(len(mine), len(rest))):
                out += mine[i:i + 1] + rest[i:i + 1]
            return out

    a.noguard = True        # the guard reads the row's own draft: it speaks when the draft is offered, after the header change
    W.Words = Inl
    SS.one = W.one
    SS.run(a)


if __name__ == "__main__":
    main()
