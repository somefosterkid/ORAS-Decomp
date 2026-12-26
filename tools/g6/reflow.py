"""reflow.py (g6t2935): a control flow graph (flowast.py) written as statements without goto, as a decompiler does.

Dominator tree; a block with several ways in follows the statement of its dominator; natural loops become do, while, for or endless loops;
conditions that share a target become && and ||; tests of one variable against numbers become a switch. A jump that no break, continue or fall
reaches is given a copy of its target when that is small, else it stays a goto. Every place where there is a choice has a name; a plan
{name: choice} makes one text, options() names the other choices."""
import copy
import re

import flowast as F

COPY = 8            # statements copied at most
BIG = 40            # with the plan's word "big": a whole case body written in every case that ends in it; armcc merges the tails (g6t3862)
FIXES = 14          # copies or loop ends tried against gotos that stay
INC = re.compile(r"(?:(\w+) (?:[+\-]=|<<=|>>=) .*|(\w+)(?:\+\+|--)|(?:\+\+|--)(\w+)|(\w+) = \4\b.*|(\w+) = [^()]*\b\5\b[^()]*);\Z")


def size(nodes):
    n = 0
    for x in nodes:
        n += x[0] not in ("label", "case", "block")
        for y in x[1:]:
            if isinstance(y, list):
                n += size(y)
    return n


def ends(nodes):
    """nothing runs past it"""
    if not nodes:
        return False
    x = nodes[-1]
    if x[0] == "s":
        return bool(re.match(r"(?:return\b|goto |break;|continue;)", x[1]))
    if x[0] == "if":
        return bool(x[3]) and ends(x[2]) and ends(x[3])
    return x[0] == "for" and not x[2] and not breaks(x[4])


def breaks(nodes):
    return any(F.has_flow(x, True, False) and "goto" not in str(x) for x in nodes)


class Shape:
    """the graph after the choices that change it (switches, loops with the test turned to the top), with its dominators and loops"""
    def __init__(self, g, ty, plan):
        self.g, self.ty, self.plan = copy.copy(g), ty, plan
        self.b = self.g.b = {i: F.Block(x.stmts, x.term) for i, x in g.b.items()}
        self.next = max(self.b) + 1
        self.sw, self.rot, self.tracked, self.cut = {}, {}, set(), set()
        self.prune()
        self.switches()
        self.merge()
        self.prune()
        self.split()
        self.turn()
        self.prune()
        if self.tracked:        # a turned loop ends in the step of its variable now
            self.split()
        self.analyse()

    def prune(self):
        """empty blocks passed through, unreachable ones dropped"""
        b = self.b

        def to(i):
            seen = set()
            while not b[i].stmts and b[i].term[0] == "j" and i not in seen:
                seen.add(i)
                i = b[i].term[1]
            return i
        for x in b.values():
            t = x.term
            if t[0] == "j":
                x.term = "j", to(t[1])
            elif t[0] == "c":
                x.term = "c", t[1], to(t[2]), to(t[3])
            elif t[0] == "sw":
                x.term = "sw", t[1], [(k, to(i)) for k, i in t[2]], to(t[3])
        seen, st = set(), [0]
        while st:
            i = st.pop()
            if i not in seen:
                seen.add(i)
                st += b[i].succ()
        for i in list(b):
            if i not in seen:
                del b[i]
        self.preds = {i: [] for i in b}
        for i, x in b.items():
            for s in x.succ():
                self.preds[s].append(i)
        # a block with one way in from a plain jump is part of the block before it
        for i in sorted(b):
            while i in b and b[i].term[0] == "j":
                s = b[i].term[1]
                if s == i or s == 0 or len(self.preds[s]) != 1 or s in self.rot.values() or s in self.cut:
                    break
                b[i].stmts += b[s].stmts
                b[i].term = b[s].term
                for x in b[s].succ():
                    self.preds[x] = [i if p == s else p for p in self.preds[x]]
                del b[s], self.preds[s]

    def atom(self, i):
        """(variable, op, number), target when true, target when false of a test of a plain variable"""
        t = self.b[i].term
        if t[0] != "c":
            return None
        c, pos = t[1], True
        while c[0] == "!":
            c, pos = c[1], not pos
        if c[0] != "a":
            return None
        n, q = F.norm(c[1], self.ty)
        if not (isinstance(n, tuple) and isinstance(n[2], int)) or re.search(r"\+\+|--|\w\(", re.sub(r"M2C_FIELD\(", "", n[0])):
            return None
        return n, *((t[2], t[3]) if pos == q else (t[3], t[2]))

    def switches(self):
        done = set()
        for i in sorted(self.b):
            if i in done or i not in self.b or not self.atom(i):
                continue
            v, tree, st, eq, ks = self.atom(i)[0][0], set(), [i], [], set()
            while st:
                j = st.pop()
                a = self.atom(j)
                if j in tree or not a or a[0][0] != v or j != i and (self.b[j].stmts or len(self.preds[j]) != 1):
                    continue
                tree.add(j)
                ks.add(a[0][2])
                if a[0][1] == "==":
                    eq.append(a[0][2])
                st += [a[2], a[1]]
            if len(set(eq)) < 2 or len(tree) < 3 and len(set(eq)) < 3 and ("sw", i) not in self.plan:
                continue

            def leaf(val):
                j = i
                while j in tree:
                    n, t, f = self.atom(j)
                    j = t if F.OPS[n[1]](val, n[2]) else f
                return j
            to = {k: leaf(k) for j in ks for k in (j - 1, j, j + 1)}
            out = {x for k, x in to.items() if k not in eq}
            if len(out) != 1:
                continue
            done |= tree
            self.sw[i] = True
            if self.plan.get(("sw", i)):
                d = out.pop()
                self.b[i].term = "sw", v, sorted(((str(k), to[k]) for k in set(eq) if to[k] != d), key=lambda x: (x[1], int(x[0]))), d
                self.prune()

    def merge(self):
        """tests that share a target -> one condition"""
        heads, again = self.heads(), True
        while again:
            again = False
            for p in sorted(self.b):
                if p not in self.b or self.b[p].term[0] != "c":
                    continue
                _, c, t, f = self.b[p].term
                for q, o in ((f, t), (t, f)):
                    x = self.b[q]
                    if q == p or x.stmts or x.term[0] != "c" or self.preds[q] != [p] or q in heads or o not in x.term[2:] or t == f or ("nomerge", q) in self.plan:
                        continue
                    _, d, dt, df = x.term
                    if q == f:
                        self.b[p].term = ("c", ("||", c, d), t, df) if dt == t else ("c", ("||", c, F.neg(d)), t, dt)
                    else:
                        self.b[p].term = ("c", ("&&", c, d), dt, f) if df == f else ("c", ("&&", c, F.neg(d)), df, f)
                    del self.b[q], self.preds[q]
                    for s in self.b[p].succ():
                        self.preds[s] = [p if y == q else y for y in self.preds[s] if y != p]
                    again = True
                    break

    def order(self):
        post, seen, st = [], {0}, [(0, iter(self.b[0].succ()))]
        while st:
            i, it = st[-1]
            for s in it:
                if s not in seen:
                    seen.add(s)
                    st.append((s, iter(self.b[s].succ())))
                    break
            else:
                post.append(i)
                st.pop()
        return post[::-1]

    def dominators(self):
        rpo = self.order()
        at, dom, ch = {i: k for k, i in enumerate(rpo)}, {0: 0}, True
        while ch:
            ch = False
            for i in rpo[1:]:
                new = None
                for p in self.preds[i]:
                    if p in dom:
                        if new is None:
                            new = p
                        else:
                            a, b = p, new
                            while a != b:
                                while at[a] > at[b]:
                                    a = dom[a]
                                while at[b] > at[a]:
                                    b = dom[b]
                            new = a
                if dom.get(i) != new:
                    dom[i], ch = new, True
        return at, dom

    def above(self, a, b):
        while b != 0 and b != a:
            b = self.dom[b]
        return a == b

    def heads(self):
        self.at, self.dom = self.dominators()
        return {s for i, x in self.b.items() for s in x.succ() if self.at[s] <= self.at[i]}

    def split(self):
        """the test that closes a loop, and the step of a loop variable, in blocks of their own"""
        heads = self.heads()
        for h in heads:
            for i in list(self.preds[h]):
                x = self.b[i]
                if not x.stmts or i not in self.at or self.at[i] < self.at[h]:
                    continue
                if x.term[0] == "c":
                    n, cut = self.next, len(x.stmts)
                elif x.term[0] == "j" and isinstance(x.stmts[-1], str) and INC.match(x.stmts[-1]) and len(x.stmts) > 1:
                    n, cut = self.next, len(x.stmts) - 1
                else:
                    continue
                self.next += 1
                self.cut.add(n)
                self.b[n] = F.Block(x.stmts[cut:], x.term)
                x.stmts, x.term = x.stmts[:cut], ("j", n)
                for s in self.b[n].succ():
                    self.preds[s] = [n if p == i else p for p in self.preds[s]]
                self.preds[n] = [i]

    def turn(self):
        """do { .. } while (C) behind the same test, or behind constants that pass it: the loop with its test at the top"""
        for h in sorted(self.heads()):
            back = [i for i in self.preds[h] if self.at[i] >= self.at[h]]
            fore = [i for i in self.preds[h] if self.at[i] < self.at[h]]
            if len(back) != 1 or len(fore) != 1 or back[0] == h and self.b[h].stmts:
                continue
            l, p = back[0], fore[0]
            t = self.b[l].term
            if t[0] != "c" or self.b[l].stmts or t[2] == t[3]:
                continue
            out = t[3] if t[2] == h else t[2]
            c = t[1] if t[2] == h else F.neg(t[1])
            stm, q = list(self.b[p].stmts), p
            while len(self.preds[q]) == 1 and len(stm) < 12 and self.preds[q][0] != q:
                q = self.preds[q][0]
                if self.b[q].term[0] == "sw":
                    break
                stm = self.b[q].stmts + stm
            env = {}
            for s in stm:
                m = isinstance(s, str) and F.CONST.match(s)
                for v in [v for v in env if re.search(r"\b%s\b" % v, str(s))]:
                    del env[v]
                if m:
                    env[m.group(1)] = int(m.group(2), 0)
            g = self.b[p].term
            if g[0] == "c" and out in g[2:] and h in g[2:]:
                ok = self.equal(c, g[1] if g[2] == h else F.neg(g[1]), env)
            elif g[0] == "j":
                ok = self.equal(c, None, env)
            else:
                ok = False
            if not ok:
                continue
            self.rot[h] = None
            if not self.plan.get(("rot", h)):
                continue
            n = self.next
            self.next += 1
            self.rot[h] = n
            self.tracked |= {v for v in env if re.search(r"\b%s\b" % v, str(c))}
            self.b[n] = F.Block([], ("c", c, h, out))
            self.b[p].term, self.b[l].term = ("j", n), ("j", n)
            self.preds = {i: [] for i in self.b}
            for i, x in self.b.items():
                for s in x.succ():
                    self.preds[s].append(i)
            self.at, self.dom = self.dominators()       # the next loop may be reached through the new block

    def equal(self, c, d, env):
        """the test C of the loop's end says at its start what D says (D None: it passes), with the constants ENV just stored"""
        if c[0] in ("&&", "||"):
            return bool(d) and d[0] == c[0] and self.equal(c[1], d[1], env) and self.equal(c[2], d[2], env)

        def one(x, e):
            pos = True
            while x[0] == "!":
                x, pos = x[1], not pos
            if x[0] != "a":
                return None
            n, q = F.norm(x[1], self.ty)
            pos = pos == q
            if isinstance(n, tuple) and e:
                a, b = e.get(n[0], n[0]), e.get(n[2], n[2]) if isinstance(n[2], str) else n[2]
                if isinstance(a, int) and isinstance(b, int):
                    return F.OPS[n[1]](a, b) == pos
                if isinstance(a, int):
                    m, q = F.norm("%s %s %d" % (b, F.MIRROR[n[1]], a), self.ty)
                    return m, pos == q
                n = a, n[1], b
            return n, pos
        a = one(c, env)
        return a is True if d is None else a is not None and not isinstance(a, bool) and a in (one(d, {}), one(d, env))

    def analyse(self):
        self.at, self.dom = self.dominators()
        self.kids = {i: [] for i in self.b}
        for i in sorted(self.b, key=self.at.get):
            if i:
                self.kids[self.dom[i]].append(i)
        self.loops, self.bad = {}, 0
        for i, x in self.b.items():
            for h in x.succ():
                if self.at[h] <= self.at[i]:
                    if not self.above(h, i):
                        self.bad += 1           # a loop with two ways in
                        continue
                    seen, st = self.loops.setdefault(h, {h}), [i]
                    while st:
                        j = st.pop()
                        if j not in seen:
                            seen.add(j)
                            st += self.preds[j]
        self.fore = {i: [p for p in self.preds[i] if self.at[p] < self.at[i]] for i in self.b}


class Ctx:
    def __init__(self, follow=None, brk=None, cont=None):
        self.follow, self.brk, self.cont = follow, brk, cont


class Writer:
    def __init__(self, shape, plan):
        self.s, self.plan, self.b = shape, plan, shape.b
        self.lifted, self.left, self.open, self.depth, self.used = set(), [], set(), 0, {}

    def text(self):
        out = self.place(0, Ctx())
        out = tidy(out, {t for t, _ in self.left})
        return out

    def ask(self, name, choices):
        """the plan's choice at a place, and its other choices noted"""
        self.used[name] = choices
        c = self.plan.get(name, choices[0])
        return c if c in choices else choices[0]

    # ---- jumps
    def jump(self, t, c, src):
        if t == c.follow:
            return []
        if t == c.brk:
            return [("s", "break;")]
        if t == c.cont:
            return [("s", "continue;")]
        b = self.b[t]
        if b.term == ("r", ""):         # the test at the end of an open do: only fall or continue reach it
            self.left.append((t, (c.follow, c.brk, c.cont)))
            return [("s", "goto L%d;" % t)]
        if self.copied(t):
            return self.copy(t, c)
        if self.s.fore[t] == [src] and self.s.dom[t] == src and t not in self.lifted:
            return [("label", "L%d" % t)] + self.place(t, c)
        if b.term[0] == "r" and len(b.stmts) == 0 and self.plan.get(("copy", t), True):
            return [("s", b.term[1])]
        self.left.append((t, (c.follow, c.brk, c.cont)))
        return [("s", "goto L%d;" % t)]

    def copied(self, t):
        v = self.plan.get(("copy", t))
        return bool(v) and self.small(t, BIG if v == "big" else COPY)

    def small(self, t, most=COPY):
        n, st = 0, [t]
        while st:
            i = st.pop()
            if i in self.s.loops or self.b[i].term == ("r", ""):
                return False
            n += size([x if isinstance(x, tuple) else ("s", x) for x in self.b[i].stmts]) + (self.b[i].term[0] != "j")
            if n > most:
                return False
            st += self.s.kids[i]
        return True

    def copy(self, t, c):
        self.depth += 1
        if self.depth > 5:
            self.left.append((t, None))
            r = [("s", "goto L%d;" % t)]
        else:
            r = self.body(t, c)
        self.depth -= 1
        return r

    # ---- blocks
    def place(self, i, c):
        if i in self.s.loops and i not in self.open:
            return self.loop(i, c)
        return self.body(i, c)

    def chain(self, ms, c):
        """merge blocks one after the other, each reached by falling out of the one before"""
        out = []
        for k, m in enumerate(ms):
            out.append(("label", "L%d" % m))
            out += self.place(m, Ctx(ms[k + 1] if k + 1 < len(ms) else c.follow, c.brk, c.cont))
        return out

    def merges(self, i, c, loop=None):
        return [m for m in self.s.kids[i] if (len(self.s.fore[m]) > 1 or m in self.s.loops and False) and m not in (c.follow, c.brk, c.cont) and m not in self.lifted
                and not self.copied(m) and (loop is None or m in loop)
                and not (self.b[m].term[0] == "r" and not self.b[m].stmts and self.plan.get(("copy", m), True))]

    def body(self, i, c):
        b, loop = self.b[i], self.s.loops.get(i) if i in self.open else None
        out = [x if isinstance(x, tuple) else ("s", x) for x in b.stmts]
        ms = self.merges(i, c, loop)
        if b.term[0] == "sw":
            return out + self.switch(i, ms, c)
        inner = Ctx(ms[0] if ms else c.follow, c.brk, c.cont)
        out += self.term(i, inner)
        return out + self.chain(ms, c)

    def term(self, i, c):
        t = self.b[i].term
        if t[0] == "r":
            return [] if t[1] == "return;" and c.follow is None and c.brk is None and c.cont is None else [("s", t[1])]
        if t[0] == "j":
            return self.jump(t[1], c, i)
        return self.branch(i, t[1], self.jump(t[2], c, i), self.jump(t[3], c, i), t[2], t[3])

    def branch(self, i, cond, a, b, ta, tb):
        show = lambda x: F.show(x, self.s.ty)
        if not a and not b:
            return [("if", show(cond), [], None)] if "(" in show(cond) else []
        if not a or not b:
            return [("if", show(cond), a, None)] if a else [("if", show(F.neg(cond)), b, None)]
        first = ta <= tb        # the arm that came first in the draft
        if self.ask(("inv", i), [False, True]):
            first = not first
        x, y = (a, b) if first else (b, a)
        head = show(cond if first else F.neg(cond))
        if ends(x) and self.ask(("nest", i), [False, True]) is False:
            return [("if", head, x, None)] + y
        return [("if", head, x, y)]

    def switch(self, i, ms, c):
        _, e, cases, default = self.b[i].term
        to = sorted({t for _, t in cases} | {default}, key=lambda t: (t, self.s.at[t]))
        own = [t for t in to if self.s.dom[t] == i and t not in self.lifted and t not in (c.follow, c.brk, c.cont) and not self.copied(t)]
        after = [m for m in ms if m not in to]
        late = [m for m in ms if m in to and all(self.s.at[m] >= self.s.at[o] for o in own)]
        choice = [*after[-1:], *[a for a in after[:-1]], *late, None] if after or late else [None]
        end = self.ask(("brk", i), choice)
        if end is None:
            end = -1 if c.follow is None else c.follow       # -1: nothing runs after it, a return in it must be written
        own = [t for t in own if t != end]
        rest = [m for m in ms if m not in own and m != end]
        out = []
        for k, t in enumerate(own):
            keys = [x for x, y in cases if y == t]
            out += [("case", x) for x in keys] + ([("case", "default")] if t == default else [])
            out.append(("label", "L%d" % t))
            nxt = own[k + 1] if k + 1 < len(own) else None
            r = self.place(t, Ctx(nxt, end, c.cont))
            out += r
            if not ends(r) and (nxt is None):
                out.append(("s", "break;"))
        for t in to:
            if t in own or t == end and t == default:
                continue
            r = self.jump(t, Ctx(None, end, c.cont), i)
            out += [("case", x) for x, y in cases if y == t] + ([("case", "default")] if t == default else []) + r
        out = [("switch", e, out)]
        tail = ([end] if end in ms else []) + rest
        self.lifted.update(tail)
        return out + self.chain(tail, c)

    # ---- loops
    def loop(self, h, c):
        s, b = self.s, self.b
        body = s.loops[h]
        self.open.add(h)
        exits = list(dict.fromkeys(t for i in sorted(body, key=s.at.get) for t in b[i].succ() if t not in body))
        outer = [m for m in self.merges(h, c) if m not in body]
        back = [i for i in s.preds[h] if s.at[i] >= s.at[h]]
        forms = []
        one = back[0] if len(back) == 1 else None
        th = b[h].term
        if th[0] == "c" and not b[h].stmts and (th[2] in body) != (th[3] in body):
            out = th[3] if th[2] in body else th[2]
            if one is not None and one != h and b[one].term[0] == "j" and len(b[one].stmts) == 1 and isinstance(b[one].stmts[0], str) and INC.match(b[one].stmts[0]):
                forms.append(("for", out))
            forms.append(("while", out))
        if one is not None and b[one].term[0] == "c" and not b[one].stmts:
            t = b[one].term
            out = t[3] if t[2] == h else t[2]
            if out not in body:
                forms.append(("do", out))
        # where break leads: a block after the loop that the exits reach
        reach = list(dict.fromkeys([*outer, *([c.follow] if c.follow is not None and self.flows(exits, c.follow) else []), *exits]))
        reach = [x for x in reach if x == c.follow or s.above(h, x) and x not in self.lifted]
        known = [f for f in forms if f[1] in reach] or []
        forms = known + [("ever", x) for x in reach if not (b[x].term[0] == "r" and not b[x].stmts) or len(reach) == 1] or [("ever", None)]
        if not any(f[0] == "ever" for f in forms):
            forms.append(("ever", forms[0][1]))
        form, end = self.ask(("loop", h), forms)
        after = [m for m in outer if m != end]
        mine = end is not None and end != c.follow and end not in (c.brk, c.cont)
        if mine:
            self.lifted.add(end)
        for m in after:
            self.lifted.add(m)
        fall = ([end] if mine else []) + after
        brk = end if end is not None else c.follow
        if form == "do":
            keep, b[one].term = b[one].term, ("r", "")
            cc = keep[1] if keep[2] == h else F.neg(keep[1])
            if one == h:
                r = []
            else:
                r = self.inside(h, Ctx(one, brk, one))
            b[one].term = keep
            out = [("do", r, F.show(cc, s.ty))]
        elif form in ("while", "for"):
            cc, go = (th[1], th[2]) if th[2] in body else (F.neg(th[1]), th[3])
            x = Ctx(one if form == "for" else h, brk, one if form == "for" else h)
            ms = self.merges(h, x, body)
            r = self.jump(go, Ctx(ms[0] if ms else x.follow, x.brk, x.cont), h) + self.chain(ms, x)
            out = [("for", "", F.show(cc, s.ty), b[one].stmts[0][:-1], r)] if form == "for" else [("while", F.show(cc, s.ty), r)]
        else:
            r = self.inside(h, Ctx(h, brk, h))
            out = [("for", "", "", "", r)]
        self.open.discard(h)
        for m in fall:
            self.lifted.discard(m)
        for m in fall:
            self.lifted.add(m)
        out += self.chain(fall, c)
        return out

    def flows(self, exits, to):
        seen, st = set(), list(exits)
        while st:
            i = st.pop()
            if i == to:
                return True
            if i not in seen:
                seen.add(i)
                st += [x for x in self.b[i].succ() if self.s.at[x] > self.s.at[i]]
        return False

    def inside(self, h, c):
        return self.body(h, c)


def tidy(nodes, used):
    """labels without a goto dropped, the last break or continue that changes nothing dropped, the start of a for moved into it"""
    out = []
    for n in nodes:
        k = n[0]
        if k == "label" and n[1].startswith("L") and int(n[1][1:]) not in used:
            continue
        if k == "if":
            n = "if", n[1], tidy(n[2], used), tidy(n[3], used) if n[3] is not None else None
        elif k == "while":
            n = "while", n[1], tidy(n[2], used)
        elif k == "do":
            n = "do", tidy(n[1], used), n[2]
        elif k == "switch":
            n = "switch", n[1], tidy(n[2], used)
        elif k == "for":
            n = "for", n[1], n[2], n[3], tidy(n[4], used)
            m = INC.match(n[3] + ";")
            v = m and next((x for x in m.groups() if x), None)
            if v and not n[1] and out and out[-1][0] == "s" and re.match(r"%s = [^,]*;\Z" % v, out[-1][1]):
                n = "for", out.pop()[1][:-1], *n[2:]
        out.append(n)
    return out


def write(g, ty, plan):
    """(statements, gotos that stay, the choices met, names whose constants the proof follows)"""
    s = Shape(g, ty, plan)
    w = Writer(s, plan)
    out = w.text()
    for i in s.sw:
        w.used[("sw", i)] = [False, True]
    for h in s.rot:
        w.used[("rot", h)] = [False, True]
    return [("s", d) for d in s.g.decls] + out, w, s


def cost(nodes, w):
    return len(w.left), size(nodes) + 3 * sum(k[0] == "copy" and bool(v) for k, v in w.plan.items())       # a break before a copy


def solve(g, ty, plan):
    """PLAN with copies and loop ends added until no goto stays, or none of them helps"""
    plan = dict(plan)
    nodes, w, s = write(g, ty, plan)
    for _ in range(FIXES):
        if not w.left:
            break
        tries = []
        for t in dict.fromkeys(x for t, at in w.left for x in (t, at and at[0], *[p for p in s.fore.get(t, ()) if len(s.fore[p]) > 1])):
            if t is not None and t in s.b and not plan.get(("copy", t)) and len(s.preds[t]) > 1:
                tries.append({("copy", t): True if w.small(t) or not w.small(t, BIG) else "big"})
        for name, cs in w.used.items():
            if name[0] in ("loop", "brk") and len(cs) > 1:
                now = plan.get(name, cs[0])
                tries += [{name: c} for c in cs if c != now]
        best = None
        for t in tries[:40]:
            x = write(g, ty, {**plan, **t})
            k = cost(x[0], x[1])
            if k[0] < len(w.left) and (best is None or k < best[0]):
                best = k, t, x
        if not best:
            break
        plan.update(best[1])
        nodes, w, s = best[2]
    return plan, nodes, w, s


def options(plan, w, s):
    """single other choices, the ones that change most first: loops, switches, copies, arms"""
    out = {"rot": [], "sw": [], "loop": [], "brk": [], "copy": [], "inv": [], "nest": []}
    for name, cs in w.used.items():
        now = plan.get(name, cs[0])
        out[name[0]] += [{name: c} for c in cs if c != now]
    for t in s.b:
        if len(s.fore[t]) > 1 and w.small(t):
            out["copy"].append({("copy", t): not plan.get(("copy", t), s.b[t].term[0] == "r" and not s.b[t].stmts)})
        elif 1 < len(s.fore[t]) < 5 and w.small(t, BIG):
            out["copy"].append({("copy", t): False if plan.get(("copy", t)) else "big"})
    return out
