"""gotoforms.py (g6t4393): a goto draft that already gives the game's code, turned into structure step by step without losing the code.

  gotoforms.py run LIST OUT [--jobs 8] [--cpu 120] [--tries 600]     LIST: lines "WHERE<TAB>path" of drafts with goto; OUT: json, one result per row
  gotoforms.py write OUT DIR [--far N]                               the goto-free texts (at most N from the game, default 0) as DIR/WHERE.cpp

reflow.py writes the whole function anew from its flow graph, so the order of blocks, the scopes and the declarations of the draft are lost.
Here every step is one small change of the statement tree: a goto becomes break, continue, return, a copy of its tail, a loop or an else;
arms, guards, loops and switch cases change their form. Each text is proved to be the same program first (flowast.same). Two searches share the
compiles: from the draft itself (nearest first, then fewer gotos) and from the goto-free forms of gotofree.py (nearest first)."""
import argparse
import collections
import hashlib
import json
import os
import re
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import flowast as F  # noqa: E402

GOTO = re.compile(r"\bgoto\b")
PASS = ORIGIN = "gotoforms"
PASS_VERSION = 1        # passrecord.py: raise only when this tool can find something new
TAIL = 30           # statements a goto may be replaced with
DUP = 4             # statements after an if copied into its arms
WIDTH, BATCH = 6, 24


def function(text):
    """(start, end) of the body, without its braces, of the last function with a goto, by its braces (the draft may hold a brace in column 0)"""
    t = re.sub(r"//[^\n]*|/\*.*?\*/|\"(?:\\.|[^\"\\\n])*\"|'(?:\\.|[^'\\\n])*'", lambda m: re.sub(r"[^\n]", " ", m.group()), text, flags=re.S)
    st, got = [], None
    for m in re.finditer(r"[{}]", t):
        if m.group() == "{":
            st.append(m.start())
        elif st:
            a = st.pop()
            if all(re.search(r"(?:extern\s+|namespace\b[\w\s:]*)\Z", t[:b]) for b in st) and re.search(r"\)\s*(?:const\s*)?\Z", t[:a]) and GOTO.search(t, a, m.start()):
                got = a + 1, m.start()
    if not got:
        raise F.Refuse("no function with goto")
    if len(GOTO.findall(t)) != len(GOTO.findall(t, *got)):
        raise F.Refuse("gotos in two functions")
    return got


# ---------------------------------------------------------------- the tree
def lists(n):
    """[(rebuild, list)]: the statement lists directly in a statement"""
    k = n[0]
    if k == "if":
        out = [(lambda x: ("if", n[1], x, n[3]), n[2])]
        return out + ([(lambda x: ("if", n[1], n[2], x), n[3])] if n[3] is not None else [])
    if k == "block":
        return [(lambda x: ("block", x), n[1])]
    if k in ("while", "switch"):
        return [(lambda x: (k, n[1], x), n[2])]
    if k == "do":
        return [(lambda x: ("do", x, n[2]), n[1])]
    if k == "for":
        return [(lambda x: (*n[:4], x), n[4])]
    return []


def walk(nodes, up=lambda x: x):
    """(list, rebuild of the whole body with another list there), every list of the tree"""
    yield nodes, up
    for i, n in enumerate(nodes):
        for make, sub in lists(n):
            yield from walk(sub, lambda x, i=i, make=make, nodes=nodes, up=up: up(nodes[:i] + [make(x)] + nodes[i + 1:]))


def stmts(nodes):
    for n in nodes:
        yield n
        for _, sub in lists(n):
            yield from stmts(sub)


def count(nodes):
    return sum(1 for _ in stmts(nodes))


def ends(nodes):
    """nothing runs on after the list"""
    if not nodes:
        return False
    n = nodes[-1]
    if n[0] == "s":
        return bool(re.match(r"(?:return|goto|break|continue)\b", n[1]))
    if n[0] == "block":
        return ends(n[1])
    return n[0] == "if" and n[3] is not None and ends(n[2]) and ends(n[3])


def clean(nodes):
    """labels without a goto and statements no path reaches dropped"""
    used = {m for n in stmts(nodes) if n[0] == "s" for m in re.findall(r"\bgoto (\w+)", n[1])}

    def go(l):
        out, dead = [], False
        for n in l:
            if n[0] == "label" and n[1] not in used:
                continue
            if dead and not (n[0] in ("label", "case") or any(x[0] in ("label", "case") for x in stmts([n]))):
                continue
            dead = False
            for i in range(len(lists(n))):
                make, sub = lists(n)[i]
                n = make(go(sub))
            if n[0] == "if" and n[3] == []:
                n = "if", n[1], n[2], None
            out.append(n)
            dead = ends([n])
        return out
    while True:
        new = go(nodes)
        if new == nodes:
            return new
        nodes = new
        used = {m for n in stmts(nodes) if n[0] == "s" for m in re.findall(r"\bgoto (\w+)", n[1])}


def unused(body):
    """the text of a body without the locals nothing reads: the declaration goes, a value set inside an expression stays as the expression"""
    for m in list(re.finditer(r"(?m)^[ \t]+(?:const )?[A-Za-z_][\w:]*(?: [A-Za-z_]\w*)*[ *&]+(\w+)(?: = [-\w.]+)?;[ \t]*\n", body)):
        if re.match(r"\s*(?:return|goto|delete)\b", m.group()):
            continue
        name, line = m.group(1), m.group()
        rest = body.replace(line, "", 1)
        uses = len(re.findall(r"\b%s\b" % name, rest))
        sets = len(re.findall(r"\(%s = [^;=]" % name, rest))
        if uses == 0:
            body = rest
        elif uses == sets:
            body = re.sub(r"\(%s = " % name, "(", rest)
    return body


class Moves:
    def __init__(self, ty):
        self.ty = ty

    def no(self, c):
        return F.show(F.neg(F.cond(c)), self.ty)

    def join(self, op, *cs):
        return F.show((op, *[F.cond(c) for c in cs]), self.ty)

    def tails(self, nodes):
        """{label: statements from it to the place that ends the flow}"""
        out = {}
        for l, _ in walk(nodes):
            for i, n in enumerate(l):
                if n[0] == "label":
                    t = []
                    for x in l[i + 1:]:
                        if x[0] == "case":
                            break
                        if x[0] != "label":
                            t.append(x)
                        if ends([x]):
                            break
                    if t and count(t) <= TAIL and not any(x[0] in ("label", "case") for x in stmts(t)):
                        out[n[1]] = t
        return out

    def gotos(self, nodes):
        """(name, body) with a goto written another way"""
        tails = self.tails(nodes)
        rets = list(dict.fromkeys(n[1] for n in stmts(nodes) if n[0] == "s" and n[1].startswith("return")))[:6]
        for l, up in walk(nodes):
            for i, n in enumerate(l):
                m = n[0] == "s" and re.fullmatch(r"goto (\w+);", n[1])
                if m:
                    t = m.group(1)
                    for w, x in [("drop", []), ("break", [("s", "break;")]), ("continue", [("s", "continue;")]), ("ret", [("s", "return;")]), *[("ret", [("s", r)]) for r in rets]]:
                        yield w, up(l[:i] + x + l[i + 1:])
                    if t in tails:
                        x = tails[t]
                        yield "copy", up(l[:i] + x + l[i + 1:])
                        if not ends(x):
                            yield "copy", up(l[:i] + x + [("s", "return;")] + l[i + 1:])
                            yield "copy", up(l[:i] + x + [("s", "break;")] + l[i + 1:])
                if n[0] == "if" and n[3]:       # if (a) { L: x } else if (b) goto L; else y
                    a, b = n[2:]
                    if a and a[0][0] == "label" and b[0][0] == "if" and b[0][2] == [("s", "goto %s;" % a[0][1])]:
                        yield "or", up(l[:i] + [("if", self.join("||", n[1], b[0][1]), a, (b[0][3] or []) + b[1:] or None)] + l[i + 1:])
                    if b[0][0] == "label" and a[0][0] == "if" and a[0][2] == [("s", "goto %s;" % b[0][1])]:
                        yield "or", up(l[:i] + [("if", self.join("&&", n[1], self.no(a[0][1])), (a[0][3] or []) + a[1:], b)] + l[i + 1:])
                if n[0] == "if":
                    for arm, other, c in ((2, 3, n[1]), (3, 2, self.no(n[1]))):
                        a, b = n[arm], n[other]
                        if not a or a[-1][0] != "s" or not a[-1][1].startswith("goto "):
                            continue
                        t = a[-1][1][5:-1]
                        for j in range(i + 1, len(l)):
                            if l[j] == ("label", t):
                                mid = (b or []) + l[i + 1:j]
                                if a[:-1]:
                                    yield "else", up(l[:i] + [("if", c, a[:-1], mid)] + l[j:])
                                yield "guard", up(l[:i] + [("if", self.no(c), mid, a[:-1] or None)] + l[j:])
                        if len(a) == 1 and not b and i + 1 < len(l) and l[i + 1][0] == "if":       # if (a) goto L; if (b) { L: x }
                            q = l[i + 1]
                            if q[2] and q[2][0] == ("label", t):
                                yield "or", up(l[:i] + [("if", self.join("||", c, q[1]), *q[2:])] + l[i + 2:])
                            if q[3] and q[3][0] == ("label", t):
                                yield "and", up(l[:i] + [("if", self.join("&&", self.no(c), q[1]), *q[2:])] + l[i + 2:])
                        for j in range(i):
                            if l[j] == ("label", t) and not a[:-1]:
                                yield "do", up(l[:j] + [("do", l[j + 1:i], c), *(b or [])] + l[i + 1:])
                                yield "ever", up(l[:j] + [("for", "", "", "", l[j + 1:i] + [("if", self.no(c), (b or []) + [("s", "break;")], None)])] + l[i + 1:])
                            elif l[j] == ("label", t):
                                yield "ever", up(l[:j] + [("for", "", "", "", l[j + 1:i] + [("if", self.no(c), (b or []) + [("s", "break;")], None)] + a[:-1])] + l[i + 1:])
                if m:
                    for j in range(i):
                        if l[j] == ("label", m.group(1)):
                            yield "ever", up(l[:j] + [("for", "", "", "", l[j + 1:i])] + l[i + 1:])
                            if j + 1 < i and l[j + 1][0] == "if" and l[j + 1][3] is None and ends(l[j + 1][2]):
                                yield "while", up(l[:j] + [("while", self.no(l[j + 1][1]), l[j + 2:i])] + l[j + 1][2] + l[i + 1:])
                    # a loop that is entered at its test: goto T; do { x T: } while (c)
                    if i + 1 < len(l) and l[i + 1][0] == "do":
                        b, c = l[i + 1][1:]
                        if ("label", m.group(1)) in b:
                            k = b.index(("label", m.group(1)))
                            if not b[k + 1:]:
                                yield "while", up(l[:i] + [("while", c, b[:k])] + l[i + 2:])
                                yield "midtest", up(l[:i] + [("for", "", "", "", [("if", self.no(c), [("s", "break;")], None)] + b[:k])] + l[i + 2:])
                                if k and b[k - 1][0] == "s":
                                    yield "for", up(l[:i] + [("for", "", c, b[k - 1][1][:-1], b[:k - 1])] + l[i + 2:])
                            else:
                                yield "midtest", up(l[:i] + [("for", "", "", "", b[k + 1:] + [("if", self.no(c), [("s", "break;")], None)] + b[:k])] + l[i + 2:])

    def shapes(self, nodes):
        """(name, body) with a statement in another form"""
        rets = list(dict.fromkeys(n[1] for n in stmts(nodes) if n[0] == "s" and n[1].startswith("return")))[:4]
        for l, up in walk(nodes):
            for i, n in enumerate(l):
                k, pre, post = n[0], l[:i], l[i + 1:]
                if k == "if":
                    c, a, b = n[1:]
                    if b is not None:
                        yield "inv", up(pre + [("if", self.no(c), b, a)] + post)
                        if ends(a):
                            yield "flat", up(pre + [("if", c, a, None)] + b + post)
                        if ends(b):
                            yield "flat", up(pre + [("if", self.no(c), b, None)] + a + post)
                        for d in range(1, DUP):       # the same last statements of both arms behind the if
                            if a[-d:] == b[-d:] and len(a) >= d <= len(b):
                                yield "join", up(pre + [("if", c, a[:-d], b[:-d] or None)] + a[-d:] + post)
                        if len(b) == 1 and b[0][0] == "if" and b[0][2] == a:
                            yield "or", up(pre + [("if", self.join("||", c, b[0][1]), a, b[0][3])] + post)
                    elif post:
                        yield "rest", up(pre + [("if", c, a, post)])
                        yield "rest", up(pre + [("if", self.no(c), post, None)] + a)
                        yield "rest", up(pre + [("if", self.no(c), post, a)])
                    if b is None:
                        for x in ("return;", "continue;", "break;", *rets):
                            yield "guard", up(pre + [("if", self.no(c), [("s", x)], None)] + a + post)
                        if len(a) == 1 and a[0][0] == "if" and a[0][3] is None:
                            yield "and", up(pre + [("if", self.join("&&", c, a[0][1]), a[0][2], None)] + post)
                        q = F.cond(c)
                        if q[0] == "&&":
                            yield "nest", up(pre + [("if", F.show(q[1], self.ty), [("if", F.show(q[2], self.ty), a, None)], None)] + post)
                        if q[0] == "||" and ends(a):
                            yield "split", up(pre + [("if", F.show(q[1], self.ty), a, None), ("if", F.show(q[2], self.ty), a, None)] + post)
                        if post and post[0][0] == "if" and post[0][2] == a and ends(a) and post[0][3] is None:
                            yield "or", up(pre + [("if", self.join("||", c, post[0][1]), a, None)] + post[1:])
                    for d in range(1, DUP):         # the statements behind the if in both arms
                        x = post[:d]
                        if len(x) == d and count(x) <= DUP and not any(y[0] in ("label", "case") for y in stmts(x)):
                            yield "copy", up(pre + [("if", c, a if ends(a) else a + x, (b or []) if b and ends(b) else (b or []) + x)] + post[d:])
                elif k == "while":
                    c, b = n[1:]
                    yield "rotate", up(pre + [("if", c, [("do", b, c)], None)] + post)
                    yield "ever", up(pre + [("for", "", "", "", [("if", self.no(c), [("s", "break;")], None)] + b)] + post)
                    if b and b[-1][0] == "s":
                        yield "for", up(pre + [("for", "", c, b[-1][1][:-1], b[:-1])] + post)
                elif k == "do":
                    b, c = n[1:]
                    yield "ever", up(pre + [("for", "", "", "", b + [("if", self.no(c), [("s", "break;")], None)])] + post)
                    if b and b[-1][0] == "s" and not ends(b):
                        yield "for", up(pre + [("for", "", c, b[-1][1][:-1], b[:-1])] + post)
                    yield "while", up(pre + [("while", c, b)] + post)
                    if pre and pre[-1][0] == "s" and b and b[-1][0] == "s" and not ends(b):
                        yield "for", up(pre[:-1] + [("for", pre[-1][1][:-1], c, b[-1][1][:-1], b[:-1])] + post)
                elif k == "for":
                    a, c, s, b = n[1:]
                    h = [("s", a + ";")] if a else []
                    t = [("s", s + ";")] if s else []
                    if c:
                        yield "while", up(pre + h + [("while", c, b + t)] + post)
                        yield "do", up(pre + h + [("do", b + t, c)] + post)
                        yield "rotate", up(pre + h + [("if", c, [("do", b + t, c)], None)] + post)
                        yield "ever", up(pre + h + [("for", "", "", "", [("if", self.no(c), [("s", "break;")], None)] + b + t)] + post)
                    else:
                        if a:
                            yield "init", up(pre + h + [("for", "", c, s, b)] + post)
                        if b and b[0][0] == "if" and ends(b[0][2]) and b[0][3] is None:
                            yield "while", up(pre + h + [("while", self.no(b[0][1]), b[1:] + t)] + b[0][2] + post)
                            yield "while", up(pre + h + [("while", self.no(b[0][1]), b[1:] + t)] + post)
                        if b and b[-1][0] == "if" and b[-1][3] is None and ends(b[-1][2]):
                            yield "do", up(pre + h + [("do", b[:-1], self.no(b[-1][1]))] + b[-1][2] + post)
                            yield "do", up(pre + h + [("do", b[:-1], self.no(b[-1][1]))] + post)
                elif k == "switch":
                    yield from self.cases(n, pre, post, up)
                elif k == "s":
                    m = re.fullmatch(r"([A-Za-z_][\w:]*(?: [A-Za-z_]\w*)*[ *&]+)(\w+);", n[1])
                    if m and not n[1].startswith(("return", "goto", "delete")):
                        for w, x in self.sink(l, i, m):
                            yield w, up(x)
                    elif re.match(r"(?:return|break|continue)\b", n[1]):
                        for x in ("break;", "continue;", "return;", *rets):
                            if x != n[1]:
                                yield "out", up(pre + [("s", x)] + post)
                        if not post:
                            yield "out", up(pre)

    def cases(self, n, pre, post, up):
        """the groups of a switch in another order, the default kept, dropped or behind the switch"""
        gs, cur = [], []
        for x in n[2]:
            if x[0] == "case" and cur and cur[-1][0] != "case":
                gs.append(cur)
                cur = []
            cur.append(x)
        gs.append(cur)
        put = lambda g, more=(): up(pre + [("switch", n[1], [x for y in g for x in y])] + list(more) + post)       # noqa: E731
        brk = [("s", "break;")]
        gs = [g if ends(g) else g + brk if i + 1 == len(gs) else g for i, g in enumerate(gs)]
        for i in range(len(gs) - 1):
            yield "order", put(gs[:i] + [gs[i + 1], gs[i]] + gs[i + 2:])
        d = [i for i, g in enumerate(gs) if ("case", "default") in g]
        if d:
            g, rest = gs[d[0]], gs[:d[0]] + gs[d[0] + 1:]
            yield "order", put(rest + [g])
            yield "order", put([g] + rest)
            if g[0] == ("case", "default") and g[1][0] != "case":
                x = g[1:-1] if g[-1] == brk[0] else g[1:]
                yield "default", put(rest, x)
        else:
            yield "default", put(gs + [[("case", "default")] + brk])
            yield "default", put([[("case", "default")] + brk] + gs)
            for k in range(1, min(len(post), 6) + 1):
                if ends(post[:k]):
                    yield "default", up(pre + [("switch", n[1], [x for y in gs for x in y] + [("case", "default")] + post[:k])] + post[k:])
                    yield "default", up(pre + [("switch", n[1], [("case", "default")] + post[:k] + [x for y in gs for x in y])] + post[k:])
                    break

    def sink(self, l, i, m):
        """a declaration at the first assignment, there or in the arm that has it"""
        name = re.compile(r"\b%s\b" % m.group(2))
        rest = l[:i] + l[i + 1:]

        def put(nodes, at=0):
            for j in range(at, len(nodes)):
                x = nodes[j]
                if x[0] == "s" and name.search(x[1]):
                    if re.match(r"%s = " % m.group(2), x[1]):
                        yield nodes[:j] + [("s", m.group(1) + x[1])] + nodes[j + 1:]
                    return
                if name.search(json.dumps(x)):
                    if x[0] == "for" and re.match(r"%s = [^,]*\Z" % m.group(2), x[1]):
                        yield nodes[:j] + [("for", m.group(1) + x[1], *x[2:])] + nodes[j + 1:]
                    for make, sub in lists(x):
                        for y in put(sub):
                            yield nodes[:j] + [make(y)] + nodes[j + 1:]
                    return
        for y in put(rest, i):
            yield "sink", y


# ---------------------------------------------------------------- one row
class Row:
    def __init__(self, item, ram, tries, cpu):
        import structsearch as S
        self.S, self.tries, self.cpu, self.t0 = S, tries, cpu, sum(os.times()[:4])
        self.text, self.equal_only = item["kept"], item.get("equal_only", False)
        a, b = function(self.text)
        self.head, self.tail = self.text[:a], self.text[b:]
        self.src = self.text[a:b]
        self.nodes = F.parse(self.src)
        self.ty = F.Types(self.text[max(0, a - 400):a], self.src)
        self.mv = Moves(self.ty)
        self.J = S.Judge(item["where"], item["sym"], self.text, ram)
        self.J.words = True
        self.seen, self.free, self.stat = {}, [], {}
        self.unproved, self.few = 0, (999, "", [])       # fewest gotos with the game's code

    def spent(self):
        return sum(os.times()[:4]) - self.t0

    def text_of(self, nodes):
        return self.head.rstrip("\n") + "\n" + "\n".join(F.render(nodes)) + "\n" + self.tail

    def judge(self, cands):
        """[(distance, gotos, body, path)] of new bodies that are proved and compile"""
        got = []
        rs = self.J.many([c[1] for c in cands])
        for (nodes, t, path), r in zip(cands, rs):
            if r:
                got.append((self.S.align(self.J.game, r[0])[0], len(GOTO.findall("\n".join(F.render(nodes)))), nodes, path))
                if not got[-1][0] and got[-1][1] < self.few[0]:
                    self.few = got[-1][1], t, path
                if not got[-1][1]:
                    self.free.append((got[-1][0], len(t), t, path))
        return got

    def fresh(self, nodes, path):
        """(body, text, path) when the body is new and the same program"""
        try:
            nodes = clean(nodes)
            t = self.text_of(nodes)
            if t in self.seen:
                return None
            self.seen[t] = True
            bad = F.same(self.nodes, F.parse("\n".join(F.render(nodes))), self.ty)
        except (F.Refuse, RecursionError, IndexError, KeyError, TypeError) as e:     # TypeError: F.same on an endless loop behind a repeated test
            bad = str(e) or "error"
        if bad:
            self.unproved += 1
            return None
        return nodes, t, path

    def climb(self, starts, key, tries, moves):
        """beam search: the WIDTH nearest open bodies, all their changes, until a goto-free body gives the game's code"""
        pool, done, end = sorted(starts, key=key), set(), self.J.compiles + tries
        dead = 0
        while pool and self.J.compiles < end and self.spent() < self.cpu and dead < 6:
            best = key(pool[0])
            cur = next((p for p in pool[:WIDTH] if id(p) not in done), None)
            if cur is None:
                break
            done.add(id(cur))
            batch = []

            def flush():
                got = self.judge(batch)
                batch.clear()
                pool.extend(got)
                pool.sort(key=key)
                return any(not g[0] and not g[1] for g in got)
            for name, x in moves(cur[2]):
                c = self.fresh(x, cur[3] + [name])
                if c:
                    batch.append(c)
                if len(batch) >= BATCH and flush():
                    return pool
                if self.J.compiles >= end or self.spent() > self.cpu:
                    break
            if batch and flush():
                return pool
            pool[:] = pool[:40]
            dead = dead + 1 if key(pool[0]) >= best else 0
        return pool

    def run(self):
        r = self.J.many([self.text])[0]
        if r is None:
            return dict(why="does not compile: " + self.J.err[:200])
        out = dict(kept=self.S.align(self.J.game, r[0])[0], gotos=len(GOTO.findall(self.src)))
        if self.equal_only and out["kept"]:
            return dict(out, why="not equal")
        c = self.fresh(self.nodes, [])
        first = self.judge([c]) if c else []
        out["parsed"] = first and first[0][0]
        near = lambda p: (p[0], p[1], len(p[3]))        # noqa: E731
        both = lambda n: (*self.mv.gotos(n), *self.mv.shapes(n))        # noqa: E731
        won = lambda: any(not f[0] for f in self.free)      # noqa: E731
        if first:
            self.climb(first, near, self.tries // 3, self.mv.gotos)
        if first and not won():
            self.climb(first, lambda p: (p[1] > 0, p[0], len(p[3])), self.tries // 6, self.mv.gotos)
        if not won():
            starts = [(d, 0, F.parse(t[len(self.head.rstrip("\n")) + 1:len(t) - len(self.tail)]), p) for d, _, t, p in sorted(self.free, key=lambda f: f[:2])[:WIDTH]]
            starts += self.reflow()
            if starts:
                self.climb(starts, near, self.tries // 2, self.mv.shapes)
        if first and not won():
            self.climb(first, near, self.tries // 3, both)
        best, codes = [], set()
        for d, n, t, p in sorted(self.free, key=lambda f: f[:2]):
            if t not in codes and len(best) < 8:
                codes.add(t)
                best.append((d, t, p))
        for i, (d, t, p) in enumerate(best[:4]):
            x = self.head.rstrip("\n") + "\n" + unused(t[len(self.head.rstrip("\n")) + 1:len(t) - len(self.tail)]) + self.tail
            r = self.J.many([x])[0] if x != t else None
            if r and self.S.align(self.J.game, r[0])[0] <= d:
                best[i] = d, x, p + ["unused"]
        return dict(out, best=best, few=self.few, compiles=self.J.compiles, unproved=self.unproved)

    def reflow(self):
        """the forms gotofree.py's writer gives, as bodies"""
        import gotofree as G
        import reflow as R
        out = []
        try:
            g = F.Graph(self.nodes)
            parts = g, self.ty, self.nodes, self.head, self.tail
            now = G.make(parts, {}, True)
            if not now:
                return []
            plans, seen = [now[0]], []
            o = R.options(now[0], now[3], now[4])
            plans += [{**now[0], **x} for v in o.values() for x in v][:60]
            for p in plans:
                m = G.make(parts, p)
                if m and not m[2]:
                    a = len(self.head.rstrip("\n")) + 1
                    c = self.fresh(F.parse(m[1][a:len(m[1]) - len(self.tail)]), ["reflow"])
                    if c:
                        seen.append(c)
            out = self.judge(seen)
        except F.Refuse:
            pass
        return sorted(out, key=lambda p: p[:2])[:WIDTH]


def one(job):
    item, tries, cpu = job
    sys.setrecursionlimit(8000)
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="gotoforms-") as ram:
        try:
            row = Row(item, ram, tries, cpu)
            r = dict(row.run(), cpu=row.spent())
        except F.Refuse as e:
            r = dict(why=str(e))
        except (Exception, SystemExit):        # noqa: one row must not stop the pool
            import traceback
            r = dict(why="error " + traceback.format_exc()[-400:])
    return dict(r, where=item["where"], sym=item["sym"])


# ---------------------------------------------------------------- the sweep's step (g6t4413)
def store():
    """equal drafts with goto that an offer dropped: one small file per row, the latest, until the row is closed"""
    import bestof
    return bestof.DIR / "gotoeq"


def textkey(text):
    return hashlib.sha1(text.encode()).hexdigest()[:16]


def keep(todo, folder=None):
    """TODO [(where, sym, text)]: drafts at distance 0; those with a goto are kept for this step (structsearch.offer, declredraft.collect)"""
    n = 0
    for w, _, t in todo:
        if GOTO.search(re.sub(r"//[^\n]*", "", t)):
            d = Path(folder) if folder else store()
            d.mkdir(parents=True, exist_ok=True)
            p = d / (w.replace(":", "_") + ".cpp")
            if not p.is_file() or p.read_text(encoding="utf-8") != t:
                p.write_text(t, encoding="utf-8")
                n += 1
    return n


def due(rows, done, folder=None):
    """[(row, text)] of the open rows with a kept equal text this step has not seen"""
    import passrecord
    d, v, out = Path(folder) if folder else store(), passrecord.version(PASS), []
    for r in rows:
        p = d / (r["where"].replace(":", "_") + ".cpp")
        if p.is_file():
            t = p.read_text(encoding="utf-8", errors="replace")
            if not passrecord.tried(done, dict(where=r["where"], key=textkey(t)), PASS, v):
                out.append((r, t))
    return out


def item(where, text, aligned, equal_only):
    m = re.search(r"//! %s (\S+)" % re.escape(where), text)
    return m and dict(where=where, sym=m.group(1), kept=text, aligned=int(aligned), equal_only=equal_only, row=dict(where=where, key=textkey(text)))


def items_of(todo):
    return [i for i in (item(r["where"], t, r["aligned"], True) for r, t in todo) if i]


def record(rows):
    """the outcome of one row, as rows.jsonl has it: a goto-free text nearer than the kept draft is written as WHERE.cpp"""
    import detoursearch as DS
    b = (rows.get("best") or [None])[0]
    al = DS.aligned(b[0]) if b else None        # b[0] is the composite distance: 0 = byte-equal
    text = b[1] if b and (not b[0] or al < rows["aligned"]) else None
    rec = dict(where=rows["where"], start=rows["aligned"], end=al if text else rows["aligned"], equal=bool(text and not b[0]), cpu=round(rows.get("cpu", 0), 1),
               textkey=rows["textkey"], kept=rows.get("kept"), why=rows.get("why", "")[:200])
    if rec["start"] == 0 and text:
        rec["start"] = 1        # aligned 0 with words left: an equal text is a gain
    return rec, text


def sweep(items, out, a):
    """one batch: ITEMS of items_of(), OUT a folder with rows.jsonl and the texts to offer"""
    import poolsize
    import structsearch
    structsearch.prime(items)
    out.mkdir(parents=True, exist_ok=True)
    t0, by, n = time.time(), {i["where"]: i for i in items}, collections.Counter()
    with open(out / "rows.jsonl", "a", encoding="utf-8") as f:
        for r in poolsize.imap(one, [(i, a.tries, a.cpu) for i in items], poolsize.cap(a.jobs, 400, len(items) or 1), 1,
                               dead=lambda j, why: dict(where=j[0]["where"], why=why)):
            i = by[r["where"]]
            rec, text = record(dict(r, aligned=i["aligned"], textkey=i["row"]["key"]))
            if text:
                (out / (r["where"].replace(":", "_") + ".cpp")).write_text(text, encoding="utf-8")
                n["equal" if rec["equal"] else "closer"] += 1
            n["notequal"] += rec["why"] == "not equal"
            f.write(json.dumps(rec) + "\n")
            f.flush()
            print(r["where"], "kept", r.get("kept"), "->", rec["end"] if text else "-", "cpu %.0f" % rec["cpu"], rec["why"][:120].replace("\n", " "), flush=True)
    print("%d rows: %d goto-free and equal, %d nearer, %d not equal at the start; CPU %.1f min, wall %.0f s" % (
        len(items), n["equal"], n["closer"], n["notequal"], sum(json.loads(l)["cpu"] for l in (out / "rows.jsonl").read_text().splitlines()) / 60, time.time() - t0))


def offer(a):
    """offer the texts of a sweep() folder, all guards on; the texts seen are recorded here, on the main checkout"""
    import passrecord
    import structsearch as SS
    import wordsearch as WS
    recs = [json.loads(l) for l in (a.a / "rows.jsonl").read_text().splitlines()]
    SS.PASS, SS.ORIGIN, SS.tidied = None, ORIGIN, WS.tidied
    WS.offer(argparse.Namespace(outdir=str(a.a), jobs=a.jobs))
    passrecord.add([dict(where=r["where"], key=r["textkey"]) for r in recs], PASS)


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("cmd", choices=["run", "write", "offer"])
    p.add_argument("a", type=Path)
    p.add_argument("b", type=Path, nargs="?")
    p.add_argument("--jobs", type=int, default=8)
    p.add_argument("--cpu", type=float, default=120)
    p.add_argument("--tries", type=int, default=600)
    p.add_argument("--far", type=int, default=0)
    a = p.parse_args()
    if a.cmd == "offer":
        return offer(a)
    if a.cmd == "run" and a.a.suffix == ".json":     # the sweep's job
        return sweep(json.loads(a.a.read_text()), a.b, a)
    if a.cmd == "write":
        a.b.mkdir(parents=True, exist_ok=True)
        n = 0
        for r in json.loads(a.a.read_text()):
            if r.get("best") and r["best"][0][0] <= a.far:
                (a.b / (r["where"].replace(":", "_") + ".cpp")).write_text(r["best"][0][1])
                n += 1
        return print("%d texts" % n)
    import poolsize
    import structsearch
    items = []
    for l in a.a.read_text().splitlines():
        w, path = l.split("\t")[:2]
        t = Path(path).read_text()
        m = re.search(r"//! %s (\S+)" % re.escape(w), t)
        if m:
            items.append(dict(where=w, sym=m.group(1), kept=t))
    structsearch.prime(items)
    t0, res = time.time(), []
    for r in poolsize.imap(one, [(i, a.tries, a.cpu) for i in items], poolsize.cap(a.jobs, 400, len(items) or 1), 1,
                           dead=lambda j, why: dict(where=j[0]["where"], why=why)):
        res.append(r)
        b = r.get("best") or []
        print(r["where"], "kept", r.get("kept"), "parsed", r.get("parsed"), "gotos", r.get("gotos"), "| free", b and b[0][0], b and "+".join(b[0][2]),
              "| few", (r.get("few") or [None])[0], "| compiles", r.get("compiles"), "unproved", r.get("unproved"), "cpu %.0f" % r.get("cpu", 0), (r.get("why") or "")[-300:].replace("\n", " "), flush=True)
    a.b.write_text(json.dumps(res))
    print("%d rows, %d equal without goto, wall %.0f s" % (len(res), sum(bool(r.get("best")) and not r["best"][0][0] for r in res), time.time() - t0))


if __name__ == "__main__":
    sys.exit(main())
