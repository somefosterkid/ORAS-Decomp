#!/usr/bin/env python3
"""editdict.py (g6t8086): a dictionary "the game differs from our draft like THIS -> the draft needs THAT edit", learned from pairs we make.

  editdict.py make LIST OUTDIR [--jobs N] [--one 60] [--many 30]     pairs out of matched functions (LIST: json of where, sym, text)
  editdict.py proof LIST MODEL.npy [--jobs N]     pairs, learning on the functions without "test", measuring on the others

A pair: a matched source gets 1 to 5 edits of editgen.py that change its code. On that draft the same list of edits is made again; the
ones that lead back are the true ones. Every proposal gets features of the difference (what the game has more or less, by instruction class, on the
lines the edit touches, near them and in the whole function; registers only; frame; saved registers) crossed with its kind; a softmax over the
proposals of a draft learns the weights.
"""
import argparse
import json
import os
import random
import re
import sys
import tempfile
import time
import zlib
from collections import Counter
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import cxxmut as CM            # noqa: E402
import editgen as E            # noqa: E402
import structsearch as SS      # noqa: E402

BITS = 20
PC = re.compile(r"\[pc[^\]]*\]")
BR = re.compile(r"^(b\w*)\s+#?0x[0-9a-f]+$")
REG = re.compile(r"\b(?:r\d+|sl|fp|ip|sp|lr|s\d+|d\d+|sb)\b")
COND = re.compile(r"^(ldr|str|mov|mvn|add|sub|rsb|cmp|cmn|tst|teq|and|orr|eor|bic|mul|mla|b|bl|blx|bx|pop|push|ldm|stm|vldr|vstr|vmov|lsl|lsr|asr)(s?)(eq|ne|hs|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)$")


class Raw(list):
    """instruction lines with the plain text (registers, no addresses) of each"""
    raw = ()


def plain(t):
    return BR.sub(r"\1 L", PC.sub("[pc]", t))


class Judge(SS.Judge):
    def lines(self, code, rel, th, size, found):
        code, _ = self.al.linked(self.image, self.addr, code, rel, th)
        self.thumb = th
        if self.game is None:
            self.game = self.al.game_lines(self.where, th)[1]
        offs, lines, d = self.al.our_lines(self.image, self.addr, code, rel, th, self.game)
        lines = Raw(lines)
        lines.raw = [plain(d[x]) for x in offs]
        lines.size = size
        return offs, lines


SS_JUDGE = SS.Judge


class Row(SS.Row):
    """structsearch's row with the judge above"""
    def __init__(self, item, ram):
        SS.Judge = Judge
        try:
            super().__init__(item, None, ram)
        finally:
            SS.Judge = SS_JUDGE


def cls(line):
    """instruction class of a normalized line"""
    p = line.split(None, 1)
    mn, op = p[0], p[1] if len(p) > 1 else ""
    m = COND.match(mn)
    c = ""
    if m and mn not in ("bls", "bics", "teq", "movs", "muls", "blt", "blo", "ble") or mn in ("blt", "blo", "ble", "bls"):
        if m:
            mn, c = m.group(1) + m.group(2), "?"
        else:
            mn = "b?"
    if mn in ("mov", "add", "sub", "cmp", "rsb", "and", "orr", "movs", "adds", "subs"):
        mn += "#" if "#" in op and "ls" not in op and "asr" not in op else "<" if re.search(r"ls[lr]|asr", op) else ""
        if "sp" in line:
            mn += "sp"
    elif mn[:3] in ("ldr", "str") or mn[:4] in ("vldr", "vstr"):
        mn += "pc" if "[pc]" in op else "sp" if "sp" in op else "+" if op.count("R") > 2 else ""
    return mn + c


def saved(raw):
    for t in raw[:12]:
        if t.startswith(("push", "stmdb sp")):
            n = 0
            for a in re.findall(r"\{([^}]*)\}", t):
                for x in a.split(","):
                    n += 1
            return n
    return 0


def frame(raw):
    for t in raw[:16]:
        m = re.match(r"sub\s+sp, sp, #(\S+)", t)
        if m:
            return int(m.group(1), 0)
    return 0


def buck(n):
    return n if n < 4 else 4 if n < 7 else 5 if n < 12 else 6 if n < 25 else 7


class Diff:
    """what separates our lines m (made by source lines src) from the game's g"""

    def __init__(self, g, gr, m, src):
        D, to, cost = SS.align(g, list(m))
        self.D = D
        ev = []                             # (source line, token)
        plus, minus = [], []
        hit = {}
        for i, x in enumerate(to):
            if x < 0:
                minus.append((i, m[i]))
            else:
                hit[x] = i
                if g[x] != m[i]:
                    minus.append((i, m[i]))
                    plus.append((x, i, g[x]))
                    ev.append((src[i], "s:%s>%s" % (cls(m[i]), cls(g[x]))))
                elif gr[x] != m.raw[i]:
                    ev.append((src[i], "r:" + cls(m[i])))
                elif not SS_same(g[x], m[i]):
                    ev.append((src[i], "ref"))
        last = 0
        for x in range(len(g)):
            if x in hit:
                last = hit[x]
            else:
                plus.append((x, last, g[x]))
        self.regs = sum(t[1][0] == "r" for t in ev)
        pt, mt = Counter(str(p[2]) for p in plus), Counter(str(q[1]) for q in minus)
        for i, t in minus:
            ev.append((src[i], ("m-" if pt[str(t)] else "-") + cls(t)))
        n = len(m)
        for x, i, t in plus:
            k = ("m+" if mt[str(t)] else "+") + cls(t)
            ev.append((src[i] if n else 0, k))
            if i + 1 < n and src[i + 1] != src[i]:
                ev.append((src[i + 1], k + "'"))
        self.ev = sorted(ev)
        self.at = {}
        for l, t in self.ev:
            self.at.setdefault(l, []).append(t)
        self.glob = ["%s:%d" % (t, min(c, 3)) for t, c in Counter(t.rstrip("'") for _, t in ev).most_common(14)]
        self.glob += ["save%+d" % max(-3, min(3, saved(gr) - saved(m.raw))), "frame%+d" % max(-2, min(2, (frame(gr) - frame(m.raw)) // 4)),
                      "len%+d" % max(-4, min(4, len(g) - n)), "D%d" % buck(D), "R%d" % buck(self.regs)]
        self.text = "\n".join(str(p[2]) for p in plus), "\n".join(str(q[1]) for q in minus)
        self.lines = sorted(self.at)
        self.total = sum(1 for _, t in ev if not t.endswith("'"))


    def consts(self):
        """[(ours, game's)] for lines that differ in one number only"""
        num = re.compile(r"#(-?(?:0x)?[0-9a-f]+)\b")
        out, mine = [], {}
        for t in self.text[1].split("\n"):
            for x in num.findall(t):
                mine.setdefault(num.sub("#", t, count=1), []).append(int(x, 0))
        for t in self.text[0].split("\n"):
            for x in num.findall(t)[:1]:
                for o in mine.get(num.sub("#", t, count=1), ())[:2]:
                    if (o, int(x, 0)) not in out and o != int(x, 0) and o >= 0:
                        out.append((o, int(x, 0)))
        return out[:6]


def SS_same(g, m):
    from aligned import same
    return same(g, m)


def h(s):
    return zlib.crc32(s.encode()) & ((1 << BITS) - 1)


def features(d, S, base, es):
    """a list of feature numbers for every edit of es"""
    out = []
    many = Counter(e.kind + "." + e.sub for e in es)
    kinds = Counter(e.kind for e in es)
    glob = d.glob
    memo, whole = {}, {}

    def H(s):
        v = memo.get(s)
        if v is None:
            v = memo[s] = h(s)
        return v
    first = d.lines[0] if d.lines else 0
    for e in es:
        k, ks = e.kind, e.kind + "." + e.sub
        n = len(S.line)
        lo, hi = S.line[min(e.a, n - 1)] + base, S.line[min(max(e.b - 1, e.a), n - 1)] + base
        loc, near = set(), set()
        c = 0
        for l in d.lines:
            if lo <= l <= hi:
                loc.update(d.at[l])
                c += len(d.at[l])
            elif lo - 2 <= l <= hi + 2:
                near.update(d.at[l])
        f = ["1", "K" + k, "S" + ks, "n%s%d" % (k, buck(kinds[k])), "ns%s%d" % (k, buck(many[ks])), "#%d" % buck(len(es) // 20)]
        share = 0 if not c else 1 + min(3, 4 * c // max(1, d.total))
        f += ["h%d" % share, "h%s%d" % (k, share), "h%s%d" % (ks, share), "w%d%d" % (share, min(3, hi - lo))]
        if d.lines:
            q = min(range(len(d.lines)), key=lambda i: 0 if lo <= d.lines[i] <= hi else min(abs(d.lines[i] - lo), abs(d.lines[i] - hi)))
            away = 0 if lo <= d.lines[q] <= hi else min(abs(d.lines[q] - lo), abs(d.lines[q] - hi))
            b = "%d" % min(away, 4)
            f += ["a" + b, "a" + k + b, "f%s%d" % (k, 0 if lo <= first <= hi else 1 if first > hi else 2)]
        f += ["zl"] if not loc else []
        f += ["L%s|%s" % (k, t) for t in loc] + ["M%s|%s" % (ks, t) for t in loc] + ["l|" + t for t in loc]
        f += ["N%s|%s" % (k, t) for t in near] + ["O%s|%s" % (ks, t) for t in near]
        num = [x for x, y in zip(S.s[e.a:e.b][:12], S.k[e.a:e.b]) if y == "num"]
        for x in num[:3]:
            try:
                v = "#0x%x" % int(x.rstrip("uUlL"), 0) if not re.search(r"[.]", x) else None
            except ValueError:
                v = None
            if v and int(x.rstrip("uUlL"), 0) > 1:
                w = v if int(v[1:], 16) > 9 else "#%d" % int(v[1:], 16)
                p, q = re.search(w + r"\b", d.text[0]) is not None, re.search(w + r"\b", d.text[1]) is not None
                f += ["c%s%d%d" % (k, p, q), "d%s%d%d" % (ks, p, q)]
        f.append("z%s%d" % (ks, min(4, (e.b - e.a) // 3)))
        if ks not in whole:         # what the whole function lacks is the same for every edit of a kind
            whole[ks] = {H(x) for t in glob for x in ("G%s|%s" % (k, t), "J%s|%s" % (ks, t))}
        out.append(sorted({H(x) for x in f} | whole[ks]))
    return out


def packed(f):
    import numpy as np
    return np.array([x for r in f for x in r], np.int32), np.cumsum([0] + [len(r) for r in f])[:-1]


# ---------------------------------------------------------------- learning
def learn(outdir, tests, model, epochs=6):
    """softmax over the proposals of a draft (Adagrad); prints how often a true edit is among the first 3 and 10 on the test functions"""
    import pickle
    import numpy as np
    train, test, lost = [], [], 0
    for p in sorted(Path(outdir).glob("*.pkl")):
        with open(p, "rb") as f:
            r = pickle.load(f)
        for q in r["pairs"]:
            if q["f"] is None:
                lost += r["where"] in tests
            else:
                (test if r["where"] in tests else train).append(q)
    t0, rnd, w, g2 = time.time(), random.Random(3), np.zeros(1 << BITS), np.full(1 << BITS, 1e-2)
    for _ in range(epochs):
        rnd.shuffle(train)
        for q in train:
            x, off = q["f"]
            s = np.add.reduceat(w[x], off)
            e = np.exp(s - s.max())
            e /= e.sum()
            y = np.zeros(len(off))
            y[list(q["true"])] = 1
            y *= e
            grad = np.repeat(e - y / y.sum(), np.diff(np.append(off, len(x))))
            u, inv = np.unique(x, return_inverse=True)
            gu = np.bincount(inv, grad) + 1e-5 * w[u]
            g2[u] += gu * gu
            w[u] -= 0.12 * gu / np.sqrt(g2[u])
    np.save(model, w.astype(np.float32))
    freq = Counter(q["c"][i] for q in train for i in q["true"])
    print("learned on %d pairs in %.0f s; test %d pairs of %d functions, and %d whose way back is not in the list; median proposals %d" % (
        len(train), time.time() - t0, len(test), len(tests), lost, sorted(len(q["c"]) for q in test)[len(test) // 2]))
    res = {}
    for q in test:
        x, off = q["f"]
        c = q["c"]
        for name, s in (("frequency", [freq[k] + rnd.random() for k in c]), ("dictionary", np.add.reduceat(w[x], off))):
            o = sorted(range(len(c)), key=lambda i: -s[i])
            for top in (3, 10):
                got = {q["true"][i] for i in o[:top] if i in q["true"]}
                for key in (min(q["n"], 2), "n%d" % q["n"], *(["k " + q["kinds"][0].split(".")[0]] if q["n"] == 1 else [])):
                    v = res.setdefault((key, name, top), [0, 0, 0, 0])
                    v[0] += 1
                    v[1] += bool(got)
                    v[2] += len(got) / q["n"]
                    v[3] += len(got) == q["n"]
    for key in (1, 2, "n2", "n3", "n4", "n5"):
        for name in ("frequency", "dictionary"):
            v = [res.get((key, name, top)) for top in (3, 10)]
            if all(v):
                print("%-9s %-10s n %5d | " % ({1: "one edit", 2: "2-5"}.get(key, key), name, v[0][0]) + " | ".join(
                    "first %2d: any %.1f %%, share of the edits %.1f %%, all %.1f %%" % (top, *(100 * z / q[0] for z in q[1:])) for top, q in zip((3, 10), v)))
    print("one edit by kind, first 10 (dictionary / frequency):", " ".join("%s %d/%d/%d" % (k[2:], res[k, "dictionary", 10][1], res[k, "frequency", 10][1], v[0])
          for (k, name, top), v in sorted(res.items(), key=str) if name == "frequency" and top == 10 and str(k).startswith("k ")))


def proof(a):
    tests = {i["where"] for i in json.loads(Path(a.list).read_text()) if i.get("test")}
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="editdict-") as d:
        a.outdir = d
        make(a)
        learn(d, tests, a.model)


# ---------------------------------------------------------------- texts
FRESH = re.compile(r"\b(h\d+|Helper\d+)\b")


def named(e, i):
    """e with names of its own"""
    r = lambda t: FRESH.sub(lambda m: "%s_%d" % (m.group(1), i), t)
    q = E.Edit(e.kind, e.sub, [(a, b, r(t)) for a, b, t in e.edits], e.a, e.b, r(e.pre))
    return q


def compose(S, es):
    """the body with all of es, or None when they overlap"""
    ed = sorted((x for e in es for x in e.edits), key=lambda x: (x[0], x[1]))
    for x, y in zip(ed, ed[1:]):
        if y[0] < x[1] or x[0] == y[0] and x[1] > x[0]:
            return None
    return S.edits_(ed)


ALIAS = {"int": "s32", "uint": "u32", "undefined4": "u32", "undefined2": "u16", "undefined1": "u8", "undefined": "u8", "M2C_UNK": "s32", "float": "f32", "0U": "0", "0u": "0"}


def ctype(t):
    """a type as far as a register sees it"""
    t = re.sub(r"\b(const|struct)\b", "", t).strip()
    return "*" if t.endswith("*") else E.Gen._int(t) or t


def heads(c, body):
    """the function's own types and those of the callees in body, as (name, types)"""
    out = {}
    m = re.search(r"([\w*]+[\s*]*?)\s*[\w:~]+\s*\(([^()]*)\)", c.head)
    if m:
        out["sig"] = ctype(m.group(1)) + "|" + ",".join(ctype(re.sub(r"\s*\b\w+$", "", p.strip()) or p) for p in m.group(2).split(",") if p.strip())
    for n, (t, ps, _) in c.heads.items():
        if re.search(r"\b%s\b" % n, body):
            out[n] = ctype(t) + "|" + ",".join(ctype(re.sub(r"(?<=[\s*])\w+$", "", p) if E.Gen._int(p) is None else p) for p in ps)
    return out


def canon(body, names, helpers):
    """tokens without brackets, locals by their order, inline helpers by their text; and the number of brackets"""
    out, num, br = [], {}, 0
    ts = [t[1] for t in CM.tokenize(body) if t[0] not in ("ws", "com")]
    for i, t in enumerate(ts):
        if t in "(){}":
            br += t == "("
            continue
        if t == "const":
            continue
        t = ALIAS.get(t, t)
        if i and ts[i - 1] in (".", "->", "::"):
            pass
        elif t in names or FRESH.fullmatch(t.rsplit("_", 1)[0]) and t[0] == "h":
            t = num.setdefault(t, "$%d" % len(num))
        elif t in helpers:
            t = helpers[t]
        out.append(t)
    return tuple(out), br


def hsig(c):
    """helper name -> its text with the parameters numbered"""
    out = {}
    for n, (t, par, body) in c.helpers.items():
        num = {p: "$%d" % i for i, (_, p) in enumerate(par)}
        out[n] = "H<" + " ".join(num.get(x[1], x[1]) for x in CM.tokenize(body) if x[0] not in ("ws", "com") and x[1] not in "()") + ">"
    return out


class Draft:
    """one whole text, parsed, with its edits"""

    def __init__(self, row, text):
        import srctree
        self.row, self.text = row, text
        row.unit(text, None)
        self.fn, self.base, self.params = row.fn, row.base, row.params
        self.S = srctree.Src("\n".join(self.fn.body), self.params)
        self.C = E.Ctx(text)
        head = "\n".join(self.fn.lines[self.fn.head:self.fn.open + 1])
        self.C.head = "" if row.item["sym"].startswith("_Z") or text.count(head) != 1 or len(re.findall(r"\b%s\s*\(" % re.escape(row.item["sym"]), text)) != 1 else head
        self._es = None

    def edits(self):
        if self._es is None:
            self._es = E.edits(self.S, self.C)
        return self._es

    def whole(self, body, pre=(), top=(), tidy=True):
        import srctree
        if tidy:
            try:
                body = srctree.Src(body, self.params).pretty()
            except (ValueError, IndexError, KeyError):
                return None
        t = self.fn.text(body.rstrip("\n").split("\n"), [p for p in pre if p])
        for _, _, old, new in top:
            if t.count(old) != 1:
                return None
            t = t.replace(old, new)
        return t

    def made(self, es, tidy=True):
        """the whole text with ES; tidy=False leaves the body's layout alone (same code, no second parse: editseek.py's trials)"""
        b = compose(self.S, es)
        return None if b is None else self.whole(b, [e.pre for e in es], [x for e in es for x in e.top], tidy)

    def canon(self, es=(), extra=()):
        b = compose(self.S, es) if es else "\n".join(self.fn.body)
        if b is None:
            return None
        hs = dict(hsig(self.C))
        for e in es:
            if e.pre:
                hs.update(hsig(E.Ctx(e.pre)))
        c = self.C
        if any(e.top for e in es):
            t = self.text
            for e in es:
                for _, _, old, new in e.top:
                    t = t.replace(old, new, 1)
            c = E.Ctx(t)
            c.head = next((x[3] for e in es for x in e.top if x[0] == "sig"), self.C.head)
        elif es and not hasattr(self, "_heads"):
            self._heads = heads(c, "\n".join(self.fn.body))
        return (*canon(b, set(self.S.loc) | set(extra), hs), heads(c, b) if c is not self.C or not es else self._heads)


def size_after(S, e):
    """the number of tokens without brackets that e adds"""
    n = 0
    for a, b, t in e.edits:
        n -= sum(x not in "(){}" and x != "const" for x in S.s[a:b])
        n += sum(x[0] not in ("ws", "com") and x[1] not in "(){}" and x[1] != "const" for x in CM.tokenize(t))
    return n


def truths(D, want, extra):
    """numbers of the edits of D that lead to one of the canons in want: {number: index in want}"""
    es = D.edits()
    have = sum(x not in "(){}" and x != "const" for x in D.S.s)
    lens = {len(w[0]) for w in want}
    out = {}
    for i, e in enumerate(es):
        if have + size_after(D.S, e) not in lens:
            continue
        c = D.canon([e], extra)
        if c is None:
            continue
        for j, w in enumerate(want):
            if c[0] == w[0] and c[2] == w[2] and (e.kind != "assoc" or c[1] == w[1]):
                out[i] = j
                break
    return out


# ---------------------------------------------------------------- pairs
def pairs(job):
    """all pairs of one matched function"""
    item, one, many, seed = job
    try:
        os.nice(19 - os.nice(0))
    except OSError:
        pass
    sys.setrecursionlimit(5000)
    rnd = random.Random("%s%d" % (item["where"], seed))
    out = dict(where=item["where"], pairs=[], note=Counter(), kinds=Counter())
    t0 = time.time()
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="editdict-") as ram:
        try:
            row = Row(item, ram)
            A = Draft(row, item["text"])
            A = Draft(row, A.made([]))
            r = row.J.many([A.text], unset=False)[0]
            if not r:
                raise ValueError("does not compile: " + row.J.err[:200])
            g, gr = row.J.game, r[0].raw
            if SS.align(g, list(r[0]))[0]:
                raise ValueError("not equal: %s" % SS.align(g, list(r[0]))[0])
            es = A.edits()
            by = {}
            for e in es:
                by.setdefault(e.kind, {}).setdefault(e.sub, []).append(e)
            picks = []
            keys = [(k, s) for k in by for s in by[k]]
            while len(picks) < one * 3 and any(by[k][s] for k, s in keys):
                rnd.shuffle(keys)
                seen = set()
                for k, s in keys:               # one of every kind before a second one of any
                    if k in seen or not by[k][s]:
                        continue
                    seen.add(k)
                    picks.append([by[k][s].pop(rnd.randrange(len(by[k][s])))])
            picks = picks[:one * 3]
            ok, singles = [], []
            todo = [(p, A.made(p)) for p in picks]
            todo = [x for x in todo if x[1]]
            for i in range(0, len(todo), 16):
                if len(singles) >= one:
                    break
                part = todo[i:i + 16]
                for (p, t), q in zip(part, row.J.many([t for _, t in part], unset=False)):
                    out["note"]["compiled"] += 1
                    if not q:
                        out["note"]["bad"] += 1
                        continue
                    if list(q[0]) == list(r[0]) and q[0].raw == gr:
                        out["note"]["same"] += 1
                        continue
                    ok.append(p[0])
                    singles.append((p, t, q))
            multi, tries = [], 0
            while len(multi) < many and tries < many * 4 and len(ok) > 3:
                tries += 1
                p = [named(e, i) for i, e in enumerate(rnd.sample(ok, min(len(ok), rnd.randint(2, 5))))]
                t = A.made(p)
                if t:
                    multi.append((p, t))
            res = row.J.many([t for _, t in multi], unset=False) if multi else []
            work = singles + [(p, t, q) for (p, t), q in zip(multi, res) if q and not (list(q[0]) == list(r[0]) and q[0].raw == gr)]
            for p, t, q in work:
                try:
                    D = Draft(row, t)
                    names = set(A.S.loc) | set(D.S.loc)
                    d = Diff(g, gr, q[0], q[1])
                    D.C.consts = d.consts()
                    want = [A.canon([x for x in p if x is not e], names) for e in p]
                    true = truths(D, want, names)
                except (ValueError, IndexError, KeyError) as x:
                    out["note"][repr(x)[:40]] += 1
                    continue
                es2 = D.edits()
                kinds = [e.kind + "." + e.sub for e in p]
                for e in p:
                    out["kinds"][e.kind, any(p[j] is e for j in true.values())] += 1
                if not true:
                    out["note"]["no way back"] += 1
                    if len(p) == 1:
                        out["pairs"].append(dict(n=1, kinds=kinds, true={}, D=d.D, regs=d.regs, f=None, c=[]))
                    continue
                if not item.get("test") and len(es2) > 80:         # to learn from, a part of the wrong ones is enough
                    keep = sorted(set(true) | set(rnd.sample(range(len(es2)), 80)))
                    es2, true = [es2[i] for i in keep], {keep.index(i): j for i, j in true.items()}
                out["pairs"].append(dict(n=len(p), kinds=kinds, true=true, D=d.D, regs=d.regs, f=packed(features(d, D.S, D.base, es2)),
                                         c=[e.kind + "." + e.sub for e in es2]))
        except (Exception, SystemExit) as x:       # noqa: one row must not stop the pool
            import traceback
            out["error"] = repr(x) + traceback.format_exc()[-300:]
        out["compiles"], out["s"] = (row.J.compiles if "row" in locals() else 0), time.time() - t0
    return out


def pool(fn, jobs, n):
    import multiprocessing as mp
    with mp.get_context("fork").Pool(n, maxtasksperchild=8) as p:
        yield from p.imap_unordered(fn, jobs)


def make(a):
    import pickle
    items = json.loads(Path(a.list).read_text())
    if a.where:
        items = [i for i in items if i["where"] in a.where]
    out = Path(a.outdir)
    out.mkdir(parents=True, exist_ok=True)
    SS.prime(items)
    t0, tot, note, kinds, n, bad = time.time(), Counter(), Counter(), Counter(), 0, 0
    for r in pool(pairs, [(i, a.one, a.many, a.seed) for i in items], a.jobs):
        note.update(r["note"])
        kinds.update(r["kinds"])
        tot["compiles"] += r["compiles"]
        tot["s"] += r["s"]
        if "error" in r:
            bad += 1
            if bad < 6 or a.where:
                print(r["where"], r["error"][:400], flush=True)
            continue
        n += len(r["pairs"])
        with open(out / (r["where"].replace(":", "_") + ".pkl"), "wb") as f:
            pickle.dump(r, f)
    print("%d functions (%d errors), %d pairs, %d compiles, worker time %.0f s, wall %.0f s" % (len(items), bad, n, tot["compiles"], tot["s"], time.time() - t0))
    print(dict(note.most_common(12)))
    ks = sorted({k for k, _ in kinds})
    print("way back found, by kind:", " ".join("%s %d/%d" % (k, kinds[k, True], kinds[k, True] + kinds[k, False]) for k in ks))


def main():
    p = argparse.ArgumentParser()
    s = p.add_subparsers(dest="cmd", required=True)
    m = s.add_parser("make")
    m.add_argument("list")
    m.add_argument("outdir")
    m.add_argument("where", nargs="*")
    m.add_argument("--jobs", type=int, default=8)
    m.add_argument("--one", type=int, default=60)
    m.add_argument("--many", type=int, default=30)
    m.add_argument("--seed", type=int, default=1)
    q = s.add_parser("proof", parents=[], help="make and learn in one go, the pairs stay in RAM")
    q.add_argument("list")
    q.add_argument("model")
    q.add_argument("--jobs", type=int, default=8)
    q.add_argument("--one", type=int, default=40)
    q.add_argument("--many", type=int, default=20)
    q.add_argument("--seed", type=int, default=1)
    q.set_defaults(where=[])
    a = p.parse_args()
    {"make": make, "proof": proof}[a.cmd](a)


if __name__ == "__main__":
    main()
