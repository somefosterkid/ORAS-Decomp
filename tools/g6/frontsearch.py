#!/usr/bin/env python3
"""frontsearch.py (g6t2546): the search of structsearch.py led by the place where draft and game part (structsearch.py run --front N).

structsearch.py ranks the moves of the whole function and keeps a draft only when the aligned distance falls. Here the
differences are read in the order of the game: runs() joins the differing instructions with fewer than 3 equal lines
between them. At the first run only the moves that can act there are tried: they touch a line that made its instructions,
or the last assignment before it of a local those lines read; statements there also move to every place their data flow
allows, whether the layout forecast likes it or not. A state stays in the beam (BEAM states) when its distance falls or
when its first run lies further back in the game, up to SLACK points above the best draft; a run where no move helps is
passed over and the next one is taken. At most --front compiles per row. Only a draft closer than the best enters the
path, with the steps that led to it, so the meaning guard and its halving work as in structsearch.py."""
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import structsearch as X     # noqa: E402

BEAM = 4
SLACK = 6            # points a state may lie above the best draft
AHEAD = 0.15         # points one game instruction of progress is worth in the order of the beam (at most 20 count)
PER_RUN = 24         # compiles at one run of one state
JOIN = 3
IDENT = re.compile(r"[A-Za-z_]\w*")


def runs(to, n, cost, join=JOIN):
    """[(our first, our last + 1, game first, game last + 1, points)] of the stretches where our lines (to[i]: the game line that
    line i equals, or -1) and the n game lines differ; stretches with fewer than join equal lines between them are one"""
    out, cur, eq, g = [], None, 0, 0
    for i in range(len(to) + 1):
        t = to[i] if i < len(to) else n
        if t < 0:
            cur = cur or [i, i, g, g]
            cur[1], cur[3], eq = i + 1, max(cur[3], g), 0
            continue
        if t > g:
            cur = cur or [i, i, g, g]
            cur[1], cur[3], eq = max(cur[1], i), t, 0
        if cur and i < len(to):
            eq += 1
            if eq >= join:
                out.append(cur)
                cur, eq = None, 0
        g = t + 1
    if cur:
        out.append(cur)
    return [(a, b, c, d, sum(cost[max(0, a - 1):b + 1])) for a, b, c, d in out]


def lines_of(st, run):
    """source lines that made the instructions of a run, and the last assignment before it of every local they read"""
    a, b = run[0], run[1]
    own = {l for l in st.src[max(0, a - 1):b + 1] if l}
    text, off = st.body.split("\n"), st.off
    names = set()
    for l in own:
        if 0 <= l - off < len(text):
            names.update(w for w in IDENT.findall(text[l - off]) if w in st.S.loc)
    if own:
        top = min(own)
        for v in names:
            pat = re.compile(r"\b%s\b\s*(?:[-+*/&|^]|<<|>>)?=(?!=)" % re.escape(v))
            for k in range(min(top - off, len(text)) - 1, -1, -1):
                if pat.search(text[k]):
                    own.add(k + off)
                    break
    return own


def near(mv, S, lines):
    return any(any(l in lines for l in range(S.line[a], S.line[max(a, b - 1)] + 1)) and S.line[max(a, b - 1)] - S.line[a] < 200 for a, b in mv.spans)


class Front(X.Row):
    def here(self, st, run):
        """the moves that can act at a run, best first"""
        import structmoves as M
        S = st.S
        lines = lines_of(st, run)
        out = [mv for mv in self.moves(st) if near(mv, S, lines)]
        have = {mv.key for mv in out}
        for x, lo, hi in M.order(S, lambda q: any(l in lines for l in range(S.ln(q.a, q.b)[0], S.ln(q.a, q.b)[1] + 1)) and 1):
            for j in sorted(set(range(lo, hi + 1)) - {x.i}, key=lambda j: abs(j - x.i)):
                mv = M.place(S, x, j)
                mv.key = X.hashlib.sha1("\0".join([mv.kind] + [S.text(a, b) + "\1" + n for a, b, n in mv.edits]).encode()).hexdigest()
                if mv.key not in have and mv.key not in self.barred and (not self.only or mv.kind in self.only):
                    have.add(mv.key)
                    mv.score = 0.05 / abs(j - x.i)
                    out.append(mv)
        return out

    def passes(self, st, path):
        return st

    def walk(self, st, path):
        limit, self.a.walk = self.a.front, 0
        import srctree
        for n in self.units(st):
            if self.walked >= limit or not st.D:
                break
            self.unit(st.text, n)
            try:
                body = srctree.Src("\n".join(self.fn.body), self.params).pretty()
            except (ValueError, IndexError, KeyError):
                continue
            now = self.judge([body])[0]
            if now is not None and now.D <= st.D:
                st = self.beam(now, path, limit)
        return st

    def runs(self, st):
        st.off = self.base
        g = self.J.game
        return runs([x if x >= 0 and g[x] == t else -1 for x, t in zip(st.to, st.m)], len(g), st.cost)     # st.to pairs replaced lines too

    def beam(self, st, path, limit):
        best, seen, sims = st, {tuple(st.m)}, X.SIMS
        beam = [(st, 0, [])]                    # state, game line before which every run was given up, steps since best
        while beam and best.D and self.walked < limit and self.cpu() - self.t0 < self.a.cpu:
            nxt = []
            for cur, skip, trail in beam:
                run = next((r for r in self.runs(cur) if r[2] >= skip and r[4]), None)
                if run is None or self.walked >= limit or self.cpu() - self.t0 >= self.a.cpu:
                    continue
                X.SIMS = 80
                mvs, keep = self.here(cur, run), self.tried
                X.SIMS = sims
                spent, found = 0, []
                while spent < PER_RUN and self.walked < limit and len(found) < 2:
                    pick = [q for q in mvs[spent:spent + X.BATCH]]
                    if not pick:
                        break
                    spent += len(pick)
                    self.walked += len(pick)
                    pairs = [(q, b) for q, b in ((q, self.compose(cur, [q])) for q in pick) if b]
                    for (q, b), r in zip(pairs, self.judge([b for q, b in pairs])):
                        self.tries += 1
                        s = self.stat.setdefault(q.kind, [0, 0, 0, 0, 0])
                        s[0] += 1
                        s[1] += r is None
                        if r is None or tuple(r.m) in seen or r.D > best.D + SLACK or r.D > cur.D + SLACK / 2:
                            continue
                        seen.add(tuple(r.m))
                        first = next((x[2] for x in self.runs(r) if x[2] >= skip and x[4]), len(self.J.game))
                        ahead = first - run[2]
                        if r.D < cur.D or ahead > 0:
                            s[2] += r.D < cur.D
                            s[3] += max(0, cur.D - r.D)
                            found.append((r.D - AHEAD * min(ahead, 20), r, skip, trail + [(r, [q], 0)]))
                self.tried = keep
                nxt += found
                nxt.append((cur.D + 0.01, cur, run[3] + 1, trail))       # this run given up
            nxt.sort(key=lambda x: (x[0], x[1].D, x[2]))
            beam = [(s, k, t) for _, s, k, t in nxt[:BEAM]]
            top = min(beam, key=lambda x: x[0].D, default=None)
            if top and top[0].D < best.D:
                new, skip, trail = top
                trail[-1] = (new, trail[-1][1], best.D - new.D)
                path += trail
                self.tried.update(q.key for s in trail for q in s[1])
                self.note("closer draft after %d steps" % len(trail))
                best = new
                beam = [(new, skip, [])] + [(s, k, t) for s, k, t in beam if s is not new and t[:len(trail)] == trail]
                beam = [beam[0]] + [(s, k, t[len(trail):]) for s, k, t in beam[1:]]
        X.SIMS = sims
        return best
