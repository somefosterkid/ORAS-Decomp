#!/usr/bin/env python3
"""hunkmix.py (g6t2565): the best mixture of two drafts of one function, on the aligned distance.

  hunkmix.py run DRAFTS|ITEMS.json OUT [--jobs N] [--cpu 90] [--sample N] [--far 3]    DRAFTS: a folder of other drafts (*.cpp, each with its
                                                                                       "//! WHERE symbol" line); ITEMS.json: from alike.py adapt
The same command with "offer OUT" then offers what run found, every guard on.

A whole draft that is refused or no nearer still holds right statements. Pair splits its difference from the kept draft into units: hunks of
statements (locals renamed to the kept draft's by where they stand, plain declarations made on demand), one unit per local whose type differs and one
per outside declaration that differs. Edits takes the small edits of an answer in edit style, whole and in pieces. climb() compiles every unit alone (and
windows of 2, 4 and 8 neighbours), all of them, then adds the good ones greedily by gain; what only helps beside another gets its try on top of
the best state and with its neighbour. A pair is climbed from both ends: kept + hunks of the answer, answer - hunks. States that read a local
before it is set or lose an extension the kept draft has do not count; the result must pass bestof's guard, which is asked here before the offer
asks it again: the units it refuses are taken back one by one.
Compiles go through structsearch.Judge: 8 variants per armcc run."""
import argparse
import collections
import difflib
import itertools
import json
import os
import random
import re
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]

ID = re.compile(r"[A-Za-z_]\w*")
UNITS = 60          # more hunks than this: neighbours are joined
BATCH = 8
ORIGIN = "hunkmix"
RSS_MB = 400
PLAIN = re.compile(r"(?:(?:const|unsigned|signed|int|char|short|long|bool|float|double|[suf](?:8|16|32|64)|undefined\d?|uint|byte|ushort|uchar|ulong|(?:u?longlong))\s*)+\Z")
DECL = re.compile(r"(\s*)((?:const )?[A-Za-z_][\w:]*(?: [A-Za-z_][\w:]*)*(?:\s*\*+\s*|\s+))(\w+)\s*(=(?!=).*|);\Z")
FORDECL = re.compile(r"(\s*for \()((?:const )?[A-Za-z_][\w:]*(?: [A-Za-z_][\w:]*)*(?:\s*\*+\s*|\s+))(\w+)( =(?!=).*)\Z")
NOTYPE = {"return", "goto", "delete", "else", "new", "case", "static", "extern", "typedef", "throw", "volatile", "struct", "class", "union", "enum"}
squash = lambda t: re.sub(r"\s+", "", t)


# ---------------------------------------------------------------- one draft
def plain_type(t):
    t = t.strip()
    return t.split()[0] not in NOTYPE and ("*" in t and not t.endswith("const") or bool(PLAIN.match(t)) and "const" not in t)


ARRAY = re.compile(r"\s*(?:const )?([A-Za-z_][\w:]*)[\w: ]*[ *]+(\w+)\s*(?:\[[^\]]*\])+\s*(?:=.*)?;\Z")


def stay(lines):
    """names whose declarations hoist() leaves where they are, arrays among them"""
    _, types, _ = hoist(lines)
    got = {m.group(2) for m in map(ARRAY.match, lines) if m and m.group(1) not in NOTYPE}
    return got | {m.group(3) for m in map(DECL.match, lines) if m and m.group(3) not in types and m.group(2).split()[0] not in NOTYPE}


def hoist(lines, keep=()):
    """KEEP: names that stay where they are, as in the other draft of a pair (g6t2869: else 's32 sp0;' came to stand beside 's32 sp0[3];').
    (lines without the declarations of scalars and pointers: 'T v = e;' becomes 'v = e;', {name: type}, names that had an initialiser)"""
    seen, bad, first = {}, set(keep), set()
    more = []
    for l in lines:                                     # T a, b;
        m = re.match(r"(\s*)([A-Za-z_][\w: ]*?) (\**\w+(?:, ?\**\w+)+);\Z", l)
        if m and m.group(2).split()[0] not in NOTYPE:
            more += ["%s%s %s;" % (m.group(1), m.group(2), v.strip()) for v in m.group(3).split(",")]
        else:
            more.append(l)
    hits = []
    for l in more:
        m = DECL.match(l) or FORDECL.match(l)
        ok = bool(m and plain_type(m.group(2)))
        hits.append(m if ok else None)
        if m and not ok and m.group(2).split()[0] not in ("return", "goto", "delete", "else", "new", "throw", "case"):
            bad.add(m.group(3))
        if ok and squash(seen.setdefault(m.group(3), m.group(2).strip())) != squash(m.group(2)):
            bad.add(m.group(3))
    out = []
    for l, m in zip(more, hits):
        if not m or m.group(3) in bad:
            out.append(l)
        elif m.re is FORDECL:
            first.add(m.group(3))
            out.append(m.group(1) + m.group(3) + m.group(4))
        elif m.group(4):
            first.add(m.group(3))
            out.append("%s%s %s;" % (m.group(1), m.group(3), m.group(4)))
    return out, {v: t for v, t in seen.items() if v not in bad}, first - bad


def typed(t, v):
    return t + ("" if t.endswith("*") else " ") + v


def rejoin(lines, types, names):
    """'v = e;' that is the first place of v and opens the block all its other places stand in becomes 'T v = e;' again"""
    out, left = list(lines), dict(types)
    where = collections.defaultdict(list)
    for n, l in enumerate(lines):
        for v in set(ID.findall(l)):
            where[v].append(n)
    ind = [len(l) - len(l.lstrip()) if l.strip() else 1 << 20 for l in lines]
    for v in names:
        at = where.get(v)
        if v not in left or not at:
            continue
        i = at[0]
        end = next((k for k in range(i + 1, len(lines)) if ind[k] < ind[i]), len(lines))
        m = re.match(r"\s*%s =(?!=)(.*);\Z" % re.escape(v), lines[i])
        if m and at[-1] < end and v not in ID.findall(m.group(1)) and not any(l.lstrip().startswith(("case ", "default:", "switch ")) for l in lines[:end]) \
                and not any(re.match(r"\s*\w+:", l) for l in lines):
            out[i] = " " * ind[i] + typed(left.pop(v), out[i].strip())
    return out, left


def dressed(lines, types):
    ids = set(ID.findall("\n".join(lines)))
    return ["    " + typed(t, v) + ";" for v, t in types.items() if v in ids] + lines


def chunks(lines):
    """the outside declarations of a draft: [(key, lines)]; key None for blank lines and comments, '#..' for preprocessor lines"""
    out, i, n, cblock = [], 0, len(lines), False
    while i < n:
        l, j = lines[i], i + 1
        s = l.strip()
        if cblock and s == "}":
            cblock, key = False, None
            i += 1
            continue
        if s == 'extern "C" {':
            cblock = True
            i += 1
            continue
        if not s:
            key = None
        elif s.startswith("//<header "):
            while j < n and not lines[j - 1].startswith("//</header>"):
                j += 1
            key = "hdr " + s[10:].rstrip(">")
        elif s.startswith("//"):
            key = None
        elif s.startswith("/*"):
            while "*/" not in lines[j - 1] and j < n:
                j += 1
            key = None
        elif s.startswith("#"):
            if re.match(r"#\s*if", s):
                d = 1
                while d and j < n:
                    d += bool(re.match(r"\s*#\s*if", lines[j])) - bool(re.match(r"\s*#\s*endif", lines[j]))
                    j += 1
                key = "#if " + squash("".join(lines[i:j]))
            else:
                while lines[j - 1].endswith("\\") and j < n:
                    j += 1
                m = re.match(r'#\s*include\s+["<]([^">]+)', s)
                d = re.match(r"#\s*define\s+(\w+)", s)
                key = "hdr " + m.group(1) if m else "#define " + d.group(1) if d else "#" + squash(s)
        else:
            d, j = 0, i
            while j < n:
                c = re.sub(r"//.*|/\*.*?\*/", "", lines[j])
                d += c.count("{") - c.count("}") + c.count("(") - c.count(")")
                j += 1
                if d <= 0 and c.rstrip().endswith((";", "}")):
                    break
            key = name_of(" ".join(lines[i:j]))
            if cblock:
                out.append((key, ['extern "C" ' + lines[i].strip()] + lines[i + 1:j]))
                i = j
                continue
        out.append((key, lines[i:j]))
        i = j
    return out


def name_of(t):
    t = re.sub(r"//.*|/\*.*?\*/", "", t)
    t = re.sub(r'^\s*(?:extern\s*"C"\s*|template\s*<[^>]*>\s*|EXTERN_C\s+)', "", t)
    m = re.match(r"\s*(?:class|struct|union|enum|namespace)\s+([\w:]+)\s*[;{:]", t)
    if m:
        return "class " + m.group(1)
    if t.lstrip().startswith("typedef"):
        m = re.search(r"\(\s*(?:\w+::)?\*\s*(\w+)\s*\)|(\w+)\s*(?:\[[^\]]*\])*\s*;", t)
        return m.group(1) or m.group(2) if m else squash(t)
    m = re.match(r"[^(={]*?([\w:~]+)\s*\(", t) or re.search(r"(\w+)\s*(?:\[[^\]]*\]\s*)*(?:=.*)?;", t)
    return m.group(1) if m else squash(t)


def params_of(header):
    """[(name, type)], with ('this', 'Class *') first for a member function"""
    m = re.search(r"\((.*)\)\s*(?:const\s*)?$", header)
    out = []
    for p in (m.group(1).split(",") if m else []):
        q = re.match(r"\s*(.*?[\s*&])(\w+)\s*\Z", p)
        if q:
            out.append((q.group(2), q.group(1).strip()))
    c = re.search(r"([A-Za-z_][\w:]*)::~?\w+\s*\(", header)
    return ([("this", c.group(1) + " *")] if c else []) + out


class Draft:
    def __init__(self, text, sym):
        import srctree
        import twinforms
        self.text, self.sym = text, sym
        self.fn = twinforms.Func(text, sym)
        self.pre, self.tail = self.fn.lines[:self.fn.head], self.fn.lines[self.fn.end:]
        self.head = [self.fn.header() + " {"]
        self.params = params_of(self.fn.header())
        body = re.sub(r"/\*.*?\*/", "", re.sub(r"//[^\n]*", "", "\n".join(self.fn.body)), flags=re.S)
        ps = [p for p in self.params if p[0] != "this"]
        self.S = srctree.Src(srctree.Src(body, ps).pretty(), ps)

    def lines(self):
        return self.S.pretty().rstrip("\n").split("\n")

    def whole(self, pre, body):
        return "\n".join(pre + self.head + body + self.tail)


# ---------------------------------------------------------------- two drafts
def names_map(A, B):
    """{name of B: name of A's text}: parameters by place, locals and labels by where they stand; every other name of B that A has too is changed"""
    import srctree  # noqa: F401
    pa, pb = [p[0] for p in A.params], [p[0] for p in B.params]
    na, nb = (set(A.S.loc) | set(A.S.labels)) - set(pa), (set(B.S.loc) | set(B.S.labels)) - set(pb)
    mp = {}

    def toks(S, names, ps):
        return [x if S.k[i] != "id" or i and S.s[i - 1] in (".", "->", "::") else "@" if x in names else "@%d" % ps.index(x) if x in ps else x for i, x in enumerate(S.s)]
    la, lb = toks(A.S, na, pa), toks(B.S, nb, pb)
    vote = collections.Counter()
    for t, i, i2, j, j2 in difflib.SequenceMatcher(None, la, lb, autojunk=False).get_opcodes():
        if t == "equal":
            for x, y in zip(range(i, i2), range(j, j2)):
                if la[x] == "@":
                    vote[A.S.s[x], B.S.s[y]] += 1
    used = set()
    for (x, y), c in sorted(vote.items(), key=lambda q: (-q[1] - (q[0][0] == q[0][1]) * .5, q[0])):
        if y not in mp and x not in used and (x in A.S.labels) == (y in B.S.labels):
            mp[y] = x
            used.add(x)
    taken = set(A.S.s) | set(B.S.s) | set(pa) | set(pb)
    for y in sorted(nb - set(mp)):
        n = y
        while n in na or n in pa or n != y and n in taken:
            n += "_n"
        mp[y] = n
    return mp


def renamed(line, mp):
    return re.sub(r"(?<![\w.])(?<!->)(?<!::)[A-Za-z_]\w*", lambda m: mp.get(m.group(0), m.group(0)), line)


def canon(l):
    """a line as the diff sees it: number forms, casts and the spelling of a field access do not count"""
    l = re.sub(r"\b0[xX]([0-9a-fA-F]+)[uU]?\b", lambda m: str(int(m.group(1), 16)), l.strip())
    l = re.sub(r"\b(\d+)[uU]\b", r"\1", l)
    l = re.sub(r"(->|\.)(?:m_?|unk_?|field_?)(?:0x)?([0-9a-fA-F]+)\b", lambda m: "->" + str(int(m.group(2), 16)), l)
    for _ in range(4):
        o = l
        l = re.sub(r"M2C_FIELD\(([\w>.\-\[\]]+), [^,()]*\*, (\d+)\)", r"\1->\2", l)
        l = re.sub(r"\((?:const )?(?:struct )?[A-Za-z_][\w:]*(?: const)?\s*\*+\)|\((?:s32|u32|int|uint|undefined4)\)", "", l)
        l = re.sub(r"(?<!\w)\((\w[\w>.\-]*)\)", r"\1", l)
        if l == o:
            break
    return squash(re.sub(r"\b(?:NULL|false)\b", "0", re.sub(r"\btrue\b", "1", l)))


def like(a, b):
    n = sum(a.values()) + sum(b.values())
    return 2.0 * sum((a & b).values()) / n if n else 0.0


def split_block(a, b):
    """a replaced block in smaller ones, at pairs of similar lines: [(i, i2, j, j2)] relative to the block"""
    n, m = len(a), len(b)
    if n < 2 and m < 2 or n * m > 12000:
        return [(0, n, 0, m)]
    ta, tb = ([collections.Counter(re.findall(r"\w+|[^\w\s]", x)) for x in q] for q in (a, b))
    best = [[0.0] * (m + 1) for _ in range(n + 1)]
    sim = [[like(x, y) - .55 for y in tb] for x in ta]
    for i in range(n - 1, -1, -1):
        for j in range(m - 1, -1, -1):
            best[i][j] = max(best[i + 1][j], best[i][j + 1], sim[i][j] + best[i + 1][j + 1] if sim[i][j] > 0 else 0)
    out, i, j, i0, j0 = [], 0, 0, 0, 0
    while i < n and j < m:
        if sim[i][j] > 0 and best[i][j] == sim[i][j] + best[i + 1][j + 1]:
            if i > i0 or j > j0:
                out.append((i0, i, j0, j))
            out.append((i, i + 1, j, j + 1))
            i, j = i + 1, j + 1
            i0, j0 = i, j
        elif best[i][j] == best[i + 1][j]:
            i += 1
        else:
            j += 1
    if i0 < n or j0 < m:
        out.append((i0, n, j0, m))
    return out


def hunks(a, b):
    """[[(i, i2, j, j2), ..]]: the difference of the line lists in the smallest pieces with even braces"""
    ca, cb = [canon(x) for x in a], [canon(x) for x in b]
    ops = []
    for t, i, i2, j, j2 in difflib.SequenceMatcher(None, ca, cb, autojunk=False).get_opcodes():
        if t == "equal":
            ops += [(i + k, i + k + 1, j + k, j + k + 1) for k in range(i2 - i) if squash(a[i + k]) != squash(b[j + k])]
        else:
            ops += [(i + x, i + x2, j + y, j + y2) for x, x2, y, y2 in split_block(ca[i:i2], cb[j:j2]) if ca[i + x:i + x2] != cb[j + y:j + y2]
                    or [squash(l) for l in a[i + x:i + x2]] != [squash(l) for l in b[j + y:j + y2]]]
    out, run = [], 0
    for o in ops:
        ta, tb = "".join(a[o[0]:o[1]]), "".join(b[o[2]:o[3]])
        if run:
            out[-1].append(o)
        else:
            out.append([o])
        run += ta.count("{") - ta.count("}") - tb.count("{") + tb.count("}")
    while len(out) > UNITS:
        out = [out[k] + (out[k + 1] if k + 1 < len(out) else []) for k in range(0, len(out), 2)]
    return out


class Pair:
    """base A, units from B. A state is a set of units; text(state) is a whole draft"""
    def __init__(self, A, B):
        self.A = A
        mp = names_map(A, B)
        self.alias, self.barred = {}, set()
        had = set(ID.findall(A.text)) | set(ID.findall(B.text))

        def other(x):       # a draft mixed before has its x_t already
            return next(n for n in (x + "_t" + "t" * k for k in itertools.count()) if n not in had)
        for (x, tx), (y, ty) in zip(A.params, B.params):
            if squash(tx) == squash(ty) or "*" not in tx and "*" not in ty and "&" not in tx + ty and PLAIN.match(tx) and PLAIN.match(ty):
                mp[y] = x if x != "this" else "this"
                if squash(tx) != squash(ty):
                    mp[y] = other(x)
                    self.alias[mp[y]] = (x, ty)
            elif "*" in tx and "*" in ty and "&" not in tx + ty:
                mp[y] = other(x)
                self.alias[mp[y]] = (x, ty)
            else:
                mp[y] = x + "_bar"
                self.barred.add(x + "_bar")
        for y, _ in B.params[len(A.params):]:
            mp[y] = y + "_bar"
            self.barred.add(y + "_bar")
        la, lb = A.lines(), [renamed(l, mp) for l in B.lines()]
        keep = stay(la) | stay(lb)
        self.a, self.ta, self.fa = hoist(la, keep)
        self.b, self.tb, self.fb = hoist(lb, keep)
        self.hs = [h for h in hunks(self.a, self.b) if not self.barred & set(ID.findall("\n".join(self.new(h))))]
        self.ca, self.cb = chunks(A.pre), chunks(B.pre)
        ka = {k: v for k, v in self.ca if k}
        self.kb = {k: v for k, v in self.cb if k}
        # '#include X' against X written out, or a header changed: the base's stays
        self.changed = [k for k, v in self.kb.items() if k in ka and not k.startswith(("#", "hdr ", "class ")) and squash("".join(v)) != squash("".join(ka[k]))]
        self.fresh = [k for k in self.kb if k not in ka and not (k.startswith("class ") and "hdr" in k)]
        self.types = [v for v in self.ta if v in self.tb and squash(self.ta[v]) != squash(self.tb[v])]
        body = set(ID.findall("\n".join(self.a + self.b)))
        self.units = [("h", n) for n in range(len(self.hs))] + [("t", v) for v in self.types] + [("p", k) for k in self.changed if k.rsplit("::", 1)[-1] in body]
        self.nh = len(self.hs)
        self.includes = True
        self._words = [self.words(u) for u in range(len(self.units))]

    def new(self, h):
        return [l for _, _, j, j2 in h for l in self.b[j:j2]]

    def old(self, h):
        return [l for i, i2, _, _ in h for l in self.a[i:i2]]

    def words(self, u):
        kind, x = self.units[u]
        return set(ID.findall("\n".join(self.new(self.hs[x]) + self.old(self.hs[x])))) if kind == "h" else {x}

    def pulled(self, u):
        """u with the types and declarations its new lines rely on, and the hunks that set what it reads"""
        kind, x = self.units[u]
        if kind != "h":
            return frozenset([u])
        got, todo = {u}, [u]
        while todo:
            q = todo.pop()
            if self.units[q][0] != "h":
                continue
            new = "\n".join(self.new(self.hs[self.units[q][1]]))
            ids = set(ID.findall(new))
            need = {v for v in ids if v in self.tb and v not in self.ta and not re.search(r"\b%s =(?!=)" % v, new)}
            for k, (kd, y) in enumerate(self.units):
                if k not in got and (kd != "h" and y.rsplit("::", 1)[-1] in ids or kd == "h" and need and any(
                        re.search(r"\b%s =(?!=)|&%s\b" % (v, v), "\n".join(self.new(self.hs[y]))) for v in need)):
                    got.add(k)
                    todo.append(k)
        return frozenset(got)

    def options(self, u):
        return list(dict.fromkeys([self.pulled(u), frozenset([u])]))

    def text(self, state, join=False):
        sel = [self.units[u] for u in state]
        hs = sorted(o for k, x in sel if k == "h" for o in self.hs[x])
        body, p, fresh = [], 0, []
        for i, i2, j, j2 in hs:
            body += self.a[p:i] + self.b[j:j2]
            fresh += self.b[j:j2]
            p = i2
        body += self.a[p:]
        took = {x for k, x in sel if k == "t"}
        types = {v: self.tb[v] if v in took else t for v, t in self.ta.items()}
        types.update((v, t) for v, t in self.tb.items() if v not in types)
        if join:
            body, types = rejoin(body, types, [v for v in types if v in self.fa or v in self.fb and v not in self.ta])
        body = dressed(body, types)
        ids = set(ID.findall("\n".join(body)))
        body = ["    %s = (%s)%s;" % (typed(ty, n), ty, x) for n, (x, ty) in self.alias.items() if n in ids] + body
        return self.A.whole(self.prelude({x for k, x in sel if k == "p"}, ids, bool(hs) or bool(took)), body)

    def prelude(self, take, ids, more):
        out = [l for k, v in self.ca if k not in take for l in v]
        inc, add, want = [], [], set(ids)
        if more or take:
            for k in take:
                want |= set(ID.findall("".join(self.kb[k])))
            grew = True
            while grew:             # only what the body or another declaration names
                grew = False
                for k in self.fresh:
                    n = k.rsplit("::", 1)[-1].split(" ")[-1]
                    if k not in add and not k.startswith(("hdr ", "#if", "#")) and n in want or k.startswith("#define ") and k[8:] in want and k not in add:
                        add.append(k)
                        want |= set(ID.findall("\n".join(self.kb[k])))
                        grew = True
            inc = [l for k in self.fresh if k.startswith("hdr ") and self.includes for l in self.kb[k]]
        at = max([i + 1 for i, l in enumerate(out) if l.startswith(("#include", "//</header>"))] + [0])
        tail = [l for k, v in self.cb if k in add or k in take for l in v]
        while out and not out[-1].strip() and tail:
            out.pop()
        at = min(at, len(out))
        return out[:at] + inc + out[at:] + tail


class Edits:
    """base (a text) and the edits [(old lines, new text)] of an answer, numbered from 1, each in its smallest pieces with even braces:
    units[u] = ([(first, after last, new lines)], edit); whole[n] = the units of edit n; fault[n] = why it is not tried. An edit is tried whole,
    with its next neighbours and piece by piece (g6t2589: 72 -> 78 points on 97 answers). Edits without old lines go above the function when a
    chosen unit names what they declare"""
    def __init__(self, base, sym, edits, limit=None):
        import draftedit as O
        import twinforms
        self.lines, self.head = base.split("\n"), twinforms.Func(base, sym).head
        self.adds, self.units, self.whole, self.fault = {}, [], {}, {}
        for n, (old, new) in enumerate(edits, 1):
            why = O.edit_fault(base, old, new, limit or O.EDIT_LINES)
            if why:
                self.fault[n] = why
            elif not old:
                self.adds[n] = new
            else:
                a, b = O.place(self.lines, old)
                now = new.split("\n") if new else []
                for h in hunks(self.lines[a:b], now):
                    self.whole.setdefault(n, set()).add(len(self.units))
                    self.units.append(([(a + i, a + i2, now[j:j2]) for i, i2, j, j2 in h], n))
        self.whole = {n: frozenset(us) for n, us in self.whole.items()}
        self.nh = len(self.units)
        self._words = [set(ID.findall("\n".join(l for i, i2, new in spans for l in self.lines[i:i2] + new))) for spans, _ in self.units]

    def options(self, u):
        n = self.units[u][1]
        out, order = [frozenset([u])], sorted(self.whole)
        if u == min(self.whole[n]):
            k = order.index(n)
            out += [frozenset().union(*(self.whole[m] for m in order[k:k + w])) for w in (1, 2, 4)]
            out += [frozenset(p) for p in itertools.combinations(sorted(self.whole[n]), 2)] if len(self.whole[n]) <= 6 else []
        return list(dict.fromkeys(out))

    def taken(self, state):
        """(numbers of the edits a state has whole, of those it has in part)"""
        return [n for n, us in self.whole.items() if us <= state], [n for n, us in self.whole.items() if us & state and not us <= state]

    def used(self, state):
        """the edits without old lines that a state needs"""
        ids = set().union(*(ID.findall("\n".join(new)) for u in state for _, _, new in self.units[u][0]))
        return [n for n, new in self.adds.items() if any(name_of(" ".join(c)).rsplit("::", 1)[-1] in ids or (k or "").startswith("hdr ")
                                                         for k, c in chunks(new.split("\n")) if k)]

    def text(self, state, join=False):
        spans = sorted((s for u in state for s in self.units[u][0]), key=lambda s: s[:2])
        if any(a[1] > b[0] for a, b in zip(spans, spans[1:])):
            return None
        out = list(self.lines)
        for a, b, new in reversed([(self.head, self.head, self.adds[n].split("\n")) for n in self.used(state)] + spans):
            out[a:b] = new
        return "\n".join(out)


# ---------------------------------------------------------------- the climb
class Climb:
    """states of one source of units, scored by structsearch.Judge; ext0 = the extensions of the kept draft"""
    def __init__(self, J, src, ext0, deadline):
        self.J, self.src, self.ext0, self.deadline = J, src, ext0, deadline
        self.got, self.tried, self.failed = {}, 0, collections.Counter()
        self.fixed = {}         # texts that needed a repair round: a declaration a header already has, a Ghidra type

    def text(self, state, join=False):
        return self.fixed.get((state, join)) or self.src.text(state, join)

    def many(self, texts):
        """[(result or None, text)]; a text that does not compile gets up to three rounds of draftedit.fix_known"""
        import draftedit as O
        out = [[None, t] for t in texts]
        live = list(range(len(texts)))
        for rnd in range(4):
            res = self.J.many([out[k][1] for k in live])
            nxt = []
            for k, r, log in zip(live, res, self.J.logs):
                out[k][0] = r
                if r is None and rnd < 3 and "Error" in log:
                    new = O.fix_known(out[k][1], log, self.J.text0)
                    if new != out[k][1]:
                        out[k][1] = new
                        nxt.append(k)
            live = nxt
            if not live:
                break
        return out

    def late(self):
        import structsearch
        return structsearch.Row.cpu() > self.deadline

    def score(self, states, join=False):
        """[distance or None]"""
        import setflow
        import structsearch
        todo = [s for s in dict.fromkeys(states) if (s, join) not in self.got]
        texts = [self.src.text(s, join) for s in todo]
        for k in range(0, len(todo), BATCH):
            part = [(s, t) for s, t in zip(todo[k:k + BATCH], texts[k:k + BATCH])]
            if self.late():
                for s, _ in part:
                    self.got[s, join] = None
                continue
            res = iter(self.many([t for _, t in part if t]))
            for s, t in part:
                r, t2 = next(res) if t else (None, None)
                if r and t2 != t:
                    self.fixed[s, join] = t2
                self.tried += 1
                d = None
                if r:
                    d, to, _ = structsearch.align(self.J.game, r[0])
                    ext = setflow.places(self.J.game, r[0], to)
                    if self.ext0 is None:
                        self.ext0 = ext
                    elif setflow.lost(self.J.game, ext, self.ext0):
                        d = None
                        self.failed["loses an extension"] += 1
                else:
                    self.failed[re.sub(r'"[^"]*", line \d+: ', "", self.J.err)[:50] if t else "does not fit"] += 1
                self.got[s, join] = d
        return [self.got[s, join] for s in states]

    def run(self, start=frozenset(), barred=()):
        """(best state, its distance, [(state, distance)] on the way there)"""
        src, D = self.src, self.score
        cur, d0 = start, D([start])[0]
        if d0 is None:
            return None, None, []
        path = [(cur, d0)]
        n = len(src.units)
        ok = lambda s: not any(b <= s for b in barred)
        first = [o for u in range(n) for o in src.options(u)]
        for w, step in ((2, 1), (4, 2), (8, 4)):
            first += [frozenset().union(*(src.options(u)[0] for u in range(k, min(k + w, src.nh)))) for k in range(0, src.nh - w + 1, step)]
        first = [s for s in dict.fromkeys(first) if s and ok(s)]
        for rnd in range(3):
            tries = [cur | s for s in first if not s <= cur and ok(cur | s)]
            if rnd == 0:
                whole = frozenset(range(n))
                tries += [whole] if ok(whole) else []
            else:
                near = [src.options(u)[0] | src.options(v)[0] for u in range(n) for v in range(u + 1, n)
                        if not {u, v} & cur and (v == u + 1 or src._words[u] & src._words[v] and rnd == 1)]
                tries += [cur | s for s in near[:48] if ok(cur | s)]
            base = path[-1][1]
            good = sorted(((d, len(s), sorted(s), s) for s, d in zip(tries, D(tries)) if d is not None and d < base))
            if not good:
                break
            cur, d = good[0][3], good[0][0]
            path.append((cur, d))
            rest = [g[3] for g in good[1:]]
            while rest:                             # a chain of unions; the first link that does not help is dropped
                chain, acc = [], cur
                for s in rest[:BATCH]:
                    acc = acc | s
                    chain.append(acc)
                took = 0
                for s, x in zip(chain, D(chain)):
                    if x is None or x >= path[-1][1] or not ok(s):
                        break
                    path.append((s, x))
                    cur, took = s, took + 1
                rest = rest[took + (took < len(chain)):]
                rest = [s for s in rest if not s <= cur]
            if self.late():
                break
        return cur, path[-1][1], path


REASON = re.compile(r"REFUSED (.*?)(?: (\d+) > (\d+))?(?:\n|\s\(|$)")


def weight(why):
    """how far a refusal is from none: the count it names (unknown = 99)"""
    m = REASON.search("; ".join(why))
    return int(m.group(2)) - int(m.group(3)) if m and m.group(2) else 99


class Mixer:
    def __init__(self, item, a, ram):
        self.item, self.a, self.ram = item, a, ram
        self.log, self.guards, self.guard_s = [], 0, 0.0
        self.kept, self.asked = item["kept"], {}

    def guard(self, text):
        import bestof
        t = time.time()
        p = Path(self.ram) / "kept.cpp"
        p.write_text(self.kept, encoding="utf-8")
        try:
            why = bestof._guard(dict(self.item["row"], path=str(p)), self.item["where"], text, "structsearch", "differ")
        except Exception as e:      # noqa: the offer decides
            why = ["guard: %r" % e]
        if not why and getattr(self.a, "keep", False):
            why = self.keepable(text, dict(self.item["row"], path=str(p)))
        self.guards += 1
        self.guard_s += time.time() - t
        return why

    def keepable(self, text, old):
        """g6t2869: why the offer would not keep this text although the guard lets it pass, asked with the offer's own functions: padding, types of
        its own, both games' distance, behaviour. A check without a result says nothing here (the offer asks again)"""
        import bestof
        import behaverule
        import equalfix
        if text in self.asked:
            return self.asked[text]
        where, why = self.item["where"], []
        sym = next((s for w, s in equalfix.MARK.findall(text) if w == where), self.item["sym"])
        try:
            if bestof.pads(old, text):
                why = ["padding-array"]
            elif bestof.local_type(re.sub(r"(?ms)^//<header [^\n]*\n.*?^//</header>\n", "", text), old):
                why = ["local-type"]
            elif bestof.vtable_trick(text) and not bestof.vtable_trick(self.kept):
                why = ["vtable-trick"]
            else:
                g = bestof.judge([(where, sym, text)], workers_tag="hunkmix")[0]
                if g:
                    _, status, diffs, _, _ = g
                    al = bestof.ALIGNED.get((where, bestof._key(text)))
                    if status not in ("differ", "match", "match?"):
                        why = ["status " + status]
                    elif not bestof.keeps(old, "hunkmix", status, diffs, al):
                        why = ["not nearer on both games: aligned %s words %s" % (al, diffs)]
                    elif status != "match":
                        b = behaverule.block(old, where, status, al, text)
                        why = [b] if b and not b.startswith(bestof.NOT_JUDGED) else []
        except Exception as e:      # noqa: the offer decides
            self.log.append(["keepable", [], repr(e)[:160]])
        self.asked[text] = why
        return why

    def forward(self, C, d0):
        """best state from the base that the guard lets pass"""
        barred = []
        rounds = 8 if getattr(self.a, "keep", False) else 4
        for _ in range(rounds):
            cur, d, path = C.run(barred=barred)
            if cur is None or d >= d0:
                return None
            why = self.guard(C.text(cur))
            if not why:
                return d, cur
            lo, hi = 0, len(path) - 1
            while hi - lo > 1:
                mid = (lo + hi) // 2
                if self.guard(C.text(path[mid][0])):
                    hi = mid
                else:
                    lo = mid
            self.log.append(["refused", sorted(path[hi][0] - path[lo][0]), "; ".join(why)[:160]])
            barred.append(path[hi][0] - path[lo][0])
            if C.late():
                break
            if lo and path[lo][1] < d0:
                last = path[lo][1], path[lo][0]
                if len(barred) == rounds:
                    return last
        return None

    def backward(self, C, limit):
        """best state from the answer: nearer than limit, and what the guard refuses taken back"""
        cur, d, _ = C.run()
        if cur is None:
            return None
        why = self.guard(C.text(cur)) if d < limit else ["too far"]
        n, guards = len(C.src.units), 0
        while why and d < limit and guards < 40 and not C.late():
            text = "; ".join(why)
            call = re.search(r"calls|arity|args|immarg|virtual", text)
            left = [u for u in range(n) if u not in cur]
            opts = [cur | o for u in left for o in C.src.options(u)] + [cur | C.src.options(u)[0] | C.src.options(v)[0] for u, v in zip(left, left[1:])]
            opts = list(dict.fromkeys(opts))
            sc = [(x, s) for s, x in zip(opts, C.score(opts)) if x is not None and x < limit]

            def order(q):
                t = "\n".join(l for u in q[1] - cur if C.src.units[u][0] == "h" for l in C.src.new(C.src.hs[C.src.units[u][1]]) + C.src.old(C.src.hs[C.src.units[u][1]]))
                return (not re.search(r"\w\(" if call else r"\] =|\) =|->\w+ =", t), q[0])
            sc.sort(key=lambda q: order(q) + (sorted(q[1]),))
            best = None
            for x, s in sc[:14]:
                w = self.guard(C.text(s))
                guards += 1
                if not w:
                    best = (0, x, s, None)
                    break
                k = (weight(w), x, s, w)
                if best is None or k[:2] < best[:2]:
                    best = k
            if best is None or best[0] and best[0] >= weight(why) and best[3] == why:
                break
            if best[0] and best[0] >= weight(why) and REASON.search(";".join(best[3] or [""])) and REASON.search(text) and \
                    REASON.search("; ".join(best[3])).group(1) == REASON.search(text).group(1):
                break
            cur, d, why = best[2], best[1], best[3]
        if why:
            self.log.append(["answer refused", d, "; ".join(why)[:160]])
            return None
        return (d, cur) if d < limit else None

    def judge(self, text, sym, unset=None):
        import structsearch
        J = structsearch.Judge(self.item["where"], sym, text, tempfile.mkdtemp(dir=self.ram))
        J.unset, J.text0 = unset, text
        return J

    def finish(self, C, d, state):
        """the text of a state, its locals declared where they are set when that costs nothing"""
        x = C.score([state], join=True)[0]
        return C.text(state, join=x is not None and x <= d and not self.guard(C.text(state, True)))

    def run(self):
        import structsearch
        t0 = structsearch.Row.cpu()
        it, end = self.item, t0 + self.a.cpu
        out = dict(where=it["where"], start=None, found=[], drafts=[])
        J = self.judge(self.kept, it["sym"])
        r = J.many([self.kept])[0]
        if not r:
            return dict(out, error="kept draft: " + (J.err or "no code")[:200])
        import setflow
        d0, to, _ = structsearch.align(J.game, r[0])
        ext0, unset0 = setflow.places(J.game, r[0], to), J.unset
        out["start"] = d0
        now, heads = (self.kept, it["sym"], d0, "kept"), {}
        if it.get("edits"):
            src = Edits(self.kept, it["sym"], it["edits"], it.get("limit"))
            C = Climb(J, src, ext0, end)
            got = self.forward(C, d0) if src.units else None
            out["drafts"].append(dict(edits=len(it["edits"]), units=len(src.units), thrown=list(src.fault.values()), alone=[C.got.get((us, False)) for us in src.whole.values()],
                                      all=C.got.get((frozenset(range(len(src.units))), False)), end=got[0] if got else None, tried=C.tried, failed=C.failed.most_common(3)))
            if got:
                whole, part = src.taken(got[1])
                how = "edits " + ",".join([str(n) for n in whole] + ["%d (part)" % n for n in part])
                out["found"].append(dict(aligned=got[0], text=C.text(got[1]), how=how, headers={}, sym=it["sym"]))
        for q in it.get("answers", []):
            if structsearch.Row.cpu() > end or now[2] == 0:
                break
            rec = dict(n=q["n"], aligned=q["aligned"])
            out["drafts"].append(rec)
            try:
                if len(q.get("forms", ())) > 1:     # one draft with its own types here or there: the form that compiles nearest
                    sc = [(structsearch.align(J.game, c[0])[0], n) for n, c in enumerate(self.judge(self.kept, q["sym"], set()).many(q["forms"])) if c]
                    q = dict(q, text=q["forms"][min(sc)[1] if sc else 0])
                    rec["form"] = min(sc) if sc else None
                A, B = Draft(now[0], now[1]), Draft(q["text"], q["sym"])
                for way, X, Y in (("kept+", A, B), ("answer-", B, A)):
                    src = Pair(X, Y)
                    J = self.judge(X.text, X.sym, set(unset0) if way == "kept+" else set())
                    C = Climb(J, src, ext0, end if way != "kept+" else structsearch.Row.cpu() + max(5, (end - structsearch.Row.cpu()) / 2))
                    base = C.score([frozenset()])[0]
                    if way == "kept+" and src.units and base is not None:       # do the answer's headers stand beside the kept declarations?
                        p = src.text(frozenset([0]))
                        probe = src.A.whole(src.prelude(set(), set(ID.findall(p)), True), src.A.fn.body)
                        if C.many([probe])[0][0] is None:
                            src.includes = False
                    rec[way] = [base, len(src.units)]
                    got = None
                    if base is not None:
                        got = self.forward(C, now[2]) if way == "kept+" else self.backward(C, now[2])
                    rec[way] += [got[0] if got else None, C.tried, min([v for v in C.got.values() if v is not None], default=None), C.failed.most_common(2) or J.err[:160]]
                    if got and got[0] < now[2]:
                        t = self.finish(C, *got)
                        hs = dict(heads, **q.get("headers", {}))
                        now = (t, X.sym, got[0], "%s %s %s" % (now[3], way, q["n"]))
                        heads = hs
                        out["found"].insert(0, dict(aligned=got[0], text=t, headers=hs, sym=X.sym, how="%s draft %d (%d of %d units)" % (way, q["n"], len(got[1]), len(src.units))))
            except (ValueError, IndexError, KeyError, RecursionError) as e:
                rec["error"] = repr(e)[:200]
        out.update(cpu=round(structsearch.Row.cpu() - t0, 1), guards=self.guards, guard_s=round(self.guard_s, 1), log=self.log, end=min([d0] + [f["aligned"] for f in out["found"]]))
        return out


def one(job):
    item, a = job
    try:
        os.nice(19 - os.nice(0))
    except OSError:
        pass
    sys.setrecursionlimit(5000)
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="hunkmix-") as ram:
        try:
            return Mixer(item, a, ram).run()
        except (Exception, SystemExit) as e:    # noqa: one row must not stop the pool
            import traceback
            return dict(where=item["where"], error=repr(e) + traceback.format_exc()[-700:])


def pool(items, jobs, cpu, log=print, keep=False):
    """[result of one()] of the items; prints a line per 100 rows"""
    import multiprocessing
    import poolsize
    import structsearch
    a, out, t0 = argparse.Namespace(cpu=cpu, keep=keep), [], time.time()
    if keep:
        os.environ.setdefault("BESTOF_BEHAVE_MAX", "1000")      # a search process asks about many texts; the offer runs in one of its own
    if not items:
        return out
    structsearch.prime(items)
    with multiprocessing.get_context("fork").Pool(poolsize.cap(jobs, RSS_MB, len(items)), maxtasksperchild=6) as p:
        for r in p.imap_unordered(poolsize.gated(one, RSS_MB), [(i, a) for i in items]):
            out.append(r)
            if len(out) % 100 == 0:
                log("%d of %d rows, %d points, %.0f s" % (len(out), len(items), sum(x["start"] - x["end"] for x in out if "end" in x), time.time() - t0), flush=True)
    return out


def from_drafts(folder, far):
    """items from the *.cpp of a folder: the other drafts of a row, nearest first, against the draft kept today"""
    import bestof
    import draftedit
    best, rows = bestof.table(), {}
    for p in sorted(Path(folder).glob("*.cpp")):
        text = p.read_text(encoding="utf-8")
        m = re.search(r"(?m)^//! *((?:\w+:)?0x[0-9a-fA-F]+) +(\S+)", text)
        if m:
            rows.setdefault(m.group(1), []).append((m.group(2), text))
    judged = bestof.judge_pool([(w, s, t) for w, ds in rows.items() for s, t in ds], ORIGIN)
    near = {(v[0], v[4]): bestof.ALIGNED.get((v[0], bestof._key(v[4]))) for v in judged if v and v[1] == "differ"}
    out = []
    for w, ds in rows.items():
        b = best.get(w)
        if not b or b["status"] != "differ" or not (b.get("aligned") or "").isdigit():
            continue
        lim = far * int(b["aligned"]) + 5
        ans = [dict(n=n, aligned=near.get((w, t)), text=t, sym=s, headers={}) for n, (s, t) in enumerate(ds)]
        ans = sorted((x for x in ans if x["aligned"] is not None and x["aligned"] <= lim), key=lambda x: x["aligned"])[:4]
        out.append(draftedit.kept_item(w, b, ans) if ans else None)
    return [i for i in out if i]


def offer(out, jobs):
    """the nearest find of each row, by way of structsearch.py's clean-up"""
    import bestof
    import structsearch
    rows = [json.loads(l) for l in (out / "rows.jsonl").read_text().splitlines()]
    todo = [(r["where"], r["found"][0]["sym"], r["found"][0]["text"]) for r in rows if r.get("found") and r["end"] < r["start"]]
    before = {w: bestof.table().get(w, {}).get("key") for w, _, _ in todo}
    made = structsearch.tidied(todo, {r["where"] for r in rows if r.get("end") == 0}, jobs)
    bestof.offer([r for r in bestof.judge_pool(made, ORIGIN, workers=jobs) if r], ORIGIN)
    after = bestof.table()
    print("offered %d, kept %d" % (len(todo), sum(after.get(w, {}).get("key") != k for w, k in before.items())))


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("cmd", choices=["run", "offer"])
    p.add_argument("files", nargs="+")
    p.add_argument("--jobs", type=int, default=16)
    p.add_argument("--cpu", type=int, default=90, help="CPU seconds per row")
    p.add_argument("--sample", type=int, default=0)
    p.add_argument("--far", type=float, default=3, help="answers up to this many times the kept distance")
    p.add_argument("--keep", action="store_true", help="also take back what the offer's keep rules refuse: behaviour, the other game, padding")
    a = p.parse_args()
    t0, out = time.time(), Path(a.files[-1])
    out.mkdir(parents=True, exist_ok=True)
    if a.cmd == "offer":
        return offer(out, a.jobs)
    items = from_drafts(a.files[0], a.far) if Path(a.files[0]).is_dir() else json.loads(Path(a.files[0]).read_text())
    if a.sample:
        items = random.Random(2565).sample(sorted(items, key=lambda i: i["where"]), min(a.sample, len(items)))
    print("%d rows, %d answers, %.0f s" % (len(items), sum(len(i["answers"]) for i in items), time.time() - t0), flush=True)
    res = pool(items, a.jobs, a.cpu, keep=a.keep)
    with open(out / "rows.jsonl", "w") as f:
        f.write("".join(json.dumps(r) + "\n" for r in res))
    ok = [r for r in res if "end" in r]
    print("%d rows (%d errors), %d closer, aligned %d -> %d, CPU %.2f h, wall %.0f s" % (len(res), len(res) - len(ok), sum(r["end"] < r["start"] for r in ok),
          sum(r["start"] for r in ok), sum(r["end"] for r in ok), sum(r["cpu"] for r in ok) / 3600, time.time() - t0))


if __name__ == "__main__":
    main()
