#!/usr/bin/env python3
"""wordsearch.py (g6t2740): drafts with aligned 0 (every instruction in its place, only registers differ), searched on the key (aligned, words).

  wordsearch.py pack OUT.json [--rows FILE | WHERE ..] [--all]        the rows with aligned 0 and their kept drafts
  wordsearch.py run PACK.json OUTDIR [--jobs N] [--cpu 40] [--cands 600]    search
  wordsearch.py offer OUTDIR [--jobs N]                               offer the closer drafts, all guards on

structsearch.py stopped at aligned 0; its moves never met these drafts. armcc numbers registers by the variables the front end makes and their
order, so the search tries, from the best state on, every move of
  struct   structsearch's moves (statement and declaration order, copies, holds, base pointers, operand order, branch forms), wherever they lie;
           among them rhsfirst.py (version 2) and helpersig.py (version 3), callforms.py (version 4); a draft seen before gets only the newer ones, sweepfix.py
  text     regtrace (declarations, commutes, chains, parameters), regfix2 (copies of parameters and results), landmoves, typedforms
Best first: a state with other registers and few words more than the best stays in the queue and is expanded later, so two moves that only pay
together are found. A state with aligned above 0 is never kept. The first result the meaning guard accepts, fewest words first, is offered."""
import hashlib
import heapq
import json
import os
import re
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import structsearch as SS  # noqa: E402

PASS_VERSION = 10     # passrecord.py: raise only when this tool can find something new
PASS = "wordsearch"
ORIGIN = "wordsearch"
BATCH = 8
PER_STATE = 160         # candidates of one state
SLACK = 3               # a state this many words above the best is still expanded
MEANING = ("param.", "regtrace.param", "regflow.param")     # another parameter read: only a draft equal to the game proves it, fewer words do not


class Words(SS.Row):
    def __init__(self, item, a, ram):
        super().__init__(item, a, ram)
        self.J.words = True
        self.seen = set()

    def texts(self, st):
        """[(kind, text)] of one state, the moves near the differing words first"""
        import landmoves
        import regfix2
        import regtrace
        import srctree
        import typedforms
        text, sym, far, near = st.text, self.item["sym"], [], []
        self.unit(text, None)
        try:
            cur = SS.State(self, srctree.Src("\n".join(self.fn.body), self.params).pretty(), st.res)
            cur.text = text         # moves.d reads it
            for mv in self.moves(cur):
                body = self.compose(cur, [mv])
                if body:
                    (near if mv.score > 0.01 else far).append((mv.kind, self.whole(body)))
        except (ValueError, IndexError, KeyError) as e:
            self.note("moves: %r" % e)
            cur = None
        more = []
        if not self.only or "hsig" in self.only:    # g6t3695: the signature of an inline helper
            import helpersig
            more.append([("hsig", t) for _, t in helpersig.variants("hsig", text)])
        import callforms
        kinds = [k for k in callforms.KINDS if not self.only or k in self.only]     # g6t3707: arguments and calls; the text under other //@flags
        if kinds and cur:
            try:
                more.append([(k, t) for k, _, t in callforms.texts(self, cur, [k for k in kinds if k != "reflag"])][:64])
            except (ValueError, IndexError, KeyError, StopIteration) as e:
                self.note("callforms: %r" % e)
        if "reflag" in kinds:
            more.append([("reflag", t) for _, t in callforms.reflagged(text)])
        import moveset
        for k, e in moveset.TEXTS if cur else ():       # g6t6731: the files of moves.d that say WORDS
            if getattr(e, "WORDS", False) and (not self.only or k in self.only):
                try:
                    more.append([(k, t) for _, t in e.texts(k, self, cur)])
                except (ValueError, IndexError, KeyError) as x:
                    self.note("%s: %r" % (k, x))
        for name, f in () if self.only else (("regtrace", lambda: regtrace.candidates(text, sym, 80)), ("param", lambda: regtrace.param_candidates(text, sym)),
                        ("chain", lambda: regtrace.chain_candidates(text, sym)), ("regfix2", lambda: regfix2.variants(text)),
                        ("land", lambda: [(k, t) for _, k, _, t in landmoves.texts(self, cur, self.only, self.item.get("helpers"), self.skip)][:24] if cur else []),
                        ("forms", lambda: [(k, t) for k, _, t in typedforms.texts(text, regtrace.col0_blocks(text.split("\n")))][:24])):
            try:
                more.append([("%s.%s" % (name, re.split(r"[^A-Za-z]", k)[0]), t) for k, t in f()])
            except Exception as e:      # noqa: one generator that cannot read the text
                self.note("%s: %s" % (name, type(e).__name__))
        if len(st.path) < 2 and not self.only:      # one compile more: the cause of each wrong register from the game's dataflow
            import regflow
            try:
                info = regflow.causes(self.where, text, self.J.ram)
                more.insert(0, [("regflow." + re.split(r"[^A-Za-z]", k)[0], t) for k, t in regflow.edits(info, text, sym)] if info.get("res") else [])
            except (Exception, SystemExit) as e:    # noqa
                self.note("regflow: %s" % type(e).__name__)
        out, lists = [], [near] + more + [far]
        for i in range(max(map(len, lists), default=0)):        # in turn, so no generator takes the whole share
            out += [l[i] for l in lists if i < len(l)]
        return out

    def state(self, text, res):
        st = type("W", (), {})()
        st.text, st.res = text, res
        st.D = SS.align(self.J.game, res[0])[0]
        return st

    def unset(self, text, log, name):
        """may this variant read what was never set? Judge.many's check, here only for the few that reach the game's instructions: on every
        candidate it was 18 % of the search (g6t2749). NAME: the variant's file in the compiler's log"""
        import unsetcheck
        return bool((unsetcheck.jumped(text) | unsetcheck.warned(log, name)) - (self.J.unset or set()))

    def run(self):
        a = self.a
        cands = getattr(a, "cands", 600)
        r = self.J.many([self.text])[0]
        if r is None:
            return dict(where=self.where, error=self.J.err or "does not compile")
        first = self.state(self.text, r)
        out = dict(where=self.where, kept=0, start=first.D, end=first.D, gotos=0, gotos_end=0, refused=[], stat=self.stat, steps=[], log=[], walked=0)
        if first.D >= SS.WORDS:
            return dict(out, error="aligned is not 0 (stale row)")
        first.path, better, n = (), [], 0
        gotos = len(re.findall(r"\bgoto\b", self.text))
        heap, self.seen, texts = [(first.D, 0, 0, first)], {r[0].raw}, {self.text}
        best = first.D
        while heap and best and self.cpu() - self.t0 < a.cpu and self.tries < cands:
            D, depth, _, st = heapq.heappop(heap)
            if D > best + SLACK:
                break
            todo = []
            for k, t in self.texts(st):
                if t not in texts and len(re.findall(r"\bgoto\b", t)) <= gotos:
                    texts.add(t)
                    todo.append((k, t))
                if len(todo) >= PER_STATE:
                    break
            gained = False
            for i in range(0, len(todo), BATCH):
                if self.cpu() - self.t0 >= a.cpu or self.tries >= cands or gained and i >= PER_STATE // 2:
                    break
                part = todo[i:i + BATCH]
                made = self.J.many([t for _, t in part], unset=False)
                for j, ((k, t), r, log) in enumerate(zip(part, made, self.J.logs), self.J.n - len(part) + 1):
                    self.tries += 1
                    s = self.stat.setdefault(k, [0, 0, 0, 0, 0])
                    s[0] += 1
                    s[1] += r is None
                    if r is None or r[0].raw in self.seen or r[0] != self.J.game:
                        continue
                    if self.unset(t, log, "v%d.cpp" % j):
                        continue
                    self.seen.add(r[0].raw)
                    new = self.state(t, r)
                    if new.D > best + SLACK:
                        continue
                    n += 1
                    new.path = st.path + ((k, st.D - new.D),)
                    heapq.heappush(heap, (new.D, depth + 1, n, new))
                    if not new.D or new.D < first.D and not any(k.startswith(MEANING) for k, _ in new.path):
                        better.append(new)
                    if new.D < best:
                        s[2] += 1
                        s[3] += best - new.D
                        best, gained = new.D, True
                if not best:
                    break
        out["tries"], out["compiles"] = self.tries, self.J.compiles
        for st in sorted(better, key=lambda q: (q.D, len(q.path), len(q.text)))[:12]:
            why = None if a.noguard else self.guard(st)
            if why:
                out["refused"].append([[k for k, _ in st.path], first.D - st.D, "; ".join(why)[:300]])
                continue
            out.update(end=st.D, text=st.text, steps=[[[k], d] for k, d in st.path])
            break
        out["cpu"] = round(self.cpu() - self.t0, 1)
        if not self.tries:
            out["why"] = "; ".join("%s %d" % kv for kv in sorted(self.why.items()))
        return out


def new_moves(done, r):
    """the moves a draft seen at an older version has not had (g6t2979, g6t3695, g6t3707, g6t6741); None = all. A raise of
    PASS_VERSION adds its moves as the first pair here: without them the draft counts as seen and never gets them"""
    import callforms
    import finishforms
    import helpforms
    import loadforms
    import passrecord
    import wordforms
    out = []
    for v, added in ((9, finishforms.KINDS[6:]), (8, finishforms.KINDS[:6]), (7, loadforms.KINDS), (6, ("inhelper", "litname", "reusev", "xoval", "atchain", "vecsum")), (5, helpforms.KINDS), (4, wordforms.KINDS), (3, callforms.KINDS), (2, ("hsig",)), (1, ("rhsfirst",))):
        out += added                # everything after version v
        if passrecord.tried(done, r, PASS, v):
            return out
    return None


def one(job):
    item, a = job
    try:
        os.nice(19 - os.nice(0))
    except OSError:
        pass
    sys.setrecursionlimit(5000)
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="wordsearch-") as ram:
        try:
            return Words(item, a, ram).run()
        except (Exception, SystemExit) as e:        # noqa: one row must not stop the pool
            import traceback
            return dict(where=item["where"], error=repr(e) + traceback.format_exc()[-600:])


def tidied(items, equal, jobs):
    """no gototidy here: on the goto drafts it and formclean gave 0 rows and 790 MB of compile objects (g6t2749). An equal draft that holds
    a goto would be refused (honest.py), so it is not judged at all. formclean only for the equal drafts without one: an unused local of
    the kept draft makes the match a HACK (g6t2979: 5 matches refused)"""
    keep = [it for it in items if it[0] not in equal or not re.search(r"\bgoto\b", it[2])]
    print("equal drafts with a goto, not offered: %d" % (len(items) - len(keep)))
    import formclean
    honest = formclean.clean([it for it in keep if it[0] in equal], jobs) if equal else {}
    return [(w, s, honest.get(w, t)) for w, s, t in keep]


def offer(a):
    """structsearch.py's offer with every object file in memory: candidates that are offered once are not worth a place on the disk"""
    import objcache
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="wordsearch-obj-") as ram:
        old = objcache.CACHE, os.environ.get("G6_OBJCACHE")
        os.environ["G6_OBJCACHE"], objcache.CACHE = ram, Path(ram)
        try:
            SS.offer(a)
        finally:
            objcache.CACHE = old[0]
            os.environ.pop("G6_OBJCACHE")
            if old[1] is not None:
                os.environ["G6_OBJCACHE"] = old[1]


def main():
    import argparse
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    p = sub.add_parser("pack")
    p.add_argument("out")
    p.add_argument("where", nargs="*")
    p.add_argument("--rows")
    p.add_argument("--all", action="store_true")
    p.set_defaults(min=0, max=0, f=SS.pack)
    r = sub.add_parser("run")
    r.add_argument("pack")
    r.add_argument("outdir")
    r.add_argument("where", nargs="*")
    r.add_argument("--jobs", type=int, default=4)
    r.add_argument("--cpu", type=float, default=40, help="CPU seconds per function")
    r.add_argument("--cands", type=int, default=600, help="compiled candidates per function")
    r.add_argument("--noguard", action="store_true")
    r.add_argument("--errlen", type=int, default=160)
    r.set_defaults(f=SS.run, patience=0)
    o = sub.add_parser("offer")
    o.add_argument("outdir")
    o.add_argument("--jobs", type=int, default=4)
    o.set_defaults(f=offer)
    a = ap.parse_args()
    SS.PASS, SS.ORIGIN, SS.PASS_VERSION, SS.one, SS.tidied = PASS, ORIGIN, PASS_VERSION, one, tidied
    SS.new_moves = new_moves
    a.f(a)


if __name__ == "__main__":
    main()
