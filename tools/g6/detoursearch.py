#!/usr/bin/env python3
"""detoursearch.py (g6t2976): the best-first search of wordsearch.py, with its worse states kept for later, on drafts at aligned 1 to 10.

  detoursearch.py rows OUT.txt [--per 50]                        open rows per band that structsearch finished at its newest version
  detoursearch.py due                                            how many rows the sweep's step has still to search
  detoursearch.py pack OUT.json [--rows FILE | WHERE ..] [--all]
  detoursearch.py run PACK.json OUTDIR [--jobs N] [--cpu 60]     one process per row, each with a time limit
  detoursearch.py offer OUTDIR [--jobs N]                        offer the closer drafts, all guards on

structsearch.py is greedy: it keeps a draft only when its aligned distance falls, drops every other result and never tries a move twice. Here
every result at most SLACK aligned above the best stays in a queue, ordered by (aligned, words). Moves: all of wordsearch.py (structsearch's
with lessonmoves, regtrace, regfix2, landmoves, typedforms), structsearch's whole-text passes (callee, listend, width, heldmoves) and the
rewrites of cxxmut.py that none of those makes. Each row prints whether the way to its draft had a detour: a step that did not lower the
aligned distance below every state before it.

g6t2976, 50 rows per band, 60 CPU s each, points that the offer kept: aligned 1 0.13 per CPU minute, 2 0.17, 3-5 0.43, 6-10 0.58. The sweep runs
it on aligned 1 to 10 (STEP; the low bands for their matches), once per draft and structsearch move version (passrecord.py, tool "detour"), after
all the cheaper steps."""
import heapq
import json
import os
import random
import re
import resource
import signal
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import structsearch as SS  # noqa: E402
import wordsearch as WS  # noqa: E402

PASS = "detour"
STEP = (1, 10)          # aligned: the band the sweep searches
FAR = (11, 1 << 30)     # g6t7971: the rows above it, the sweep's last step; FAR_ROWS a job, nearest first
FAR_ROWS = 400
LIVE_JOBS = 12          # processes on the main checkout
ORIGIN = "detoursearch"
SLACK = 3               # aligned above the best state that is still queued
BANDS = ((1, 1), (2, 2), (3, 5), (6, 10))
MUT = ("retype", "flip", "compound", "not", "inline_temp", "sentinel", "constreg", "literal", "loop_ptr", "f32_copy")
SEEDS = 8


def aligned(D):
    return D // SS.WORDS if D >= SS.WORDS else 0


class Detour(WS.Words):
    def moves(self, st):
        """at aligned above 0 the moves are ranked as in structsearch (layout forecast, heat), at 0 as in wordsearch"""
        if not aligned(st.D):
            return super().moves(st)
        keep, self.J.words, st.D = st.D, False, aligned(st.D)
        try:
            return super().moves(st)
        finally:
            self.J.words, st.D = True, keep

    def mutations(self, text):
        import cxxmut as C
        out, seen = [], {text}
        try:
            body, pre, tail = C.split3(text)
            params = C.params_of(self.fn.header())
        except (ValueError, IndexError, KeyError, TypeError):
            return out
        for name in MUT:
            f = getattr(C, "m_" + name)
            for sd in range(SEEDS):
                try:
                    b, rng = C.Body(body), random.Random(sd)
                    new = f(b, rng, params) if name in ("loop_ptr", "f32_copy") else f(b, rng)
                    new = C.join3(new, pre, tail) if new else None
                except (IndexError, KeyError, ValueError, TypeError):
                    new = None
                if new and new not in seen:
                    seen.add(new)
                    out.append(("mut." + name, new))
        return out

    def passtexts(self, st):
        """the texts of structsearch's whole-text passes"""
        import calleemoves
        import heldmoves
        import listend
        import srctree
        import widthmoves
        out, m = [], st.res[0]
        gens = [("callee", lambda: calleemoves.texts(self.where, self.J.sym, st.text))]
        for kind in widthmoves.KINDS + heldmoves.TEXTS:
            mod = heldmoves if kind in heldmoves.TEXTS else widthmoves
            gens.append((kind, lambda mod=mod, kind=kind: mod.variants(kind, st.text, self.J.game, m, self.J.raw)))

        def ends():
            if self.where not in listend.listed():
                return []
            self.unit(st.text, None)
            S = srctree.Src("\n".join(self.fn.body), self.params)
            bodies = [(label, S.edits_(edits)) for _, label, edits, add in listend.variants(S)]
            return [(label, self.whole(srctree.Src(b, self.params).pretty())) for label, b in bodies if b is not None]
        gens.append(("listend", ends))
        for name, f in gens:
            try:
                out += [("pass." + name, t) for _, t in f()]
            except Exception as e:      # noqa: one generator that cannot read the text
                self.note("%s: %s" % (name, type(e).__name__))
        return out

    def texts(self, st):
        extra = self.passtexts(st) + self.mutations(st.text)
        base = super().texts(st)
        out = []
        for i in range(max(len(base), len(extra))):     # one of the new for three of the old
            out += base[3 * i:3 * i + 3] + extra[i:i + 1]
        return out

    def state(self, text, res):
        st = type("W", (), {})()
        st.text, st.res = text, res
        st.D, st.to = SS.align(self.J.game, res[0])[:2]
        return st

    def run(self):
        import srctree
        a = self.a
        cands = getattr(a, "cands", 4000)
        try:            # the text as structsearch reads it, when that compiles to the same distance
            pretty = self.whole(srctree.Src("\n".join(self.fn.body), self.params).pretty())
        except (ValueError, IndexError, KeyError):
            pretty = None
        r = self.J.many([self.text])[0]
        if r is None:
            return dict(where=self.where, error=self.J.err or "does not compile")
        first = self.state(self.text, r)
        self.drops(r[0], first.to)
        start = aligned(first.D)
        out = dict(where=self.where, start=start, end=start, gotos=0, gotos_end=0, refused=[], stat=self.stat, detour=None, path=[])
        if not start:
            return dict(out, tries=0, cpu=0, why="aligned 0")
        first.path, better, n = (), [], 0
        gotos = len(re.findall(r"\bgoto\b", self.text))
        heap, self.seen, texts = [(first.D, 0, 0, first)], {r[0].raw}, {self.text}
        if pretty and pretty != self.text:
            texts.add(pretty)
        best = start
        while heap and self.cpu() - self.t0 < a.cpu and self.tries < cands:
            D, depth, _, st = heapq.heappop(heap)
            if aligned(D) > best + SLACK:
                break
            todo = []
            for k, t in self.texts(st):
                if t not in texts and len(re.findall(r"\bgoto\b", t)) <= gotos:
                    texts.add(t)
                    todo.append((k, t))
                if len(todo) >= WS.PER_STATE:
                    break
            gained = False
            for i in range(0, len(todo), WS.BATCH):
                if self.cpu() - self.t0 >= a.cpu or self.tries >= cands or gained and i >= WS.PER_STATE // 2 or not best:
                    break
                part = todo[i:i + WS.BATCH]
                made = self.J.many([t for _, t in part], unset=False)
                for j, ((k, t), r, log) in enumerate(zip(part, made, self.J.logs), self.J.n - len(part) + 1):
                    self.tries += 1
                    s = self.stat.setdefault(k, [0, 0, 0, 0, 0])
                    s[0] += 1
                    s[1] += r is None
                    if r is None or r[0].raw in self.seen:
                        continue
                    new = self.state(t, r)
                    al = aligned(new.D)
                    if al > best + SLACK or self.unset(t, log, "v%d.cpp" % j) or self.drops(r[0], new.to):
                        continue
                    self.seen.add(r[0].raw)
                    n += 1
                    new.path = st.path + ((k, al),)
                    heapq.heappush(heap, (new.D, depth + 1, n, new))
                    if al < start and (not al and not SS.align(self.J.game, r[0])[0] or not any(k.startswith(WS.MEANING) for k, _ in new.path)):
                        better.append(new)
                    if al < best:
                        s[2] += 1
                        s[3] += best - al
                        best, gained = al, True
        out["tries"], out["compiles"] = self.tries, self.J.compiles
        for st in sorted(better, key=lambda q: (q.D, len(q.path), len(q.text)))[:12]:
            why = None if a.noguard else self.guard(st)
            if why:
                out["refused"].append([[k for k, _ in st.path], start - aligned(st.D), "; ".join(why)[:300]])
                continue
            low, detour = start, False
            for _, al in st.path:
                detour |= al >= low
                low = min(low, al)
            out.update(end=aligned(st.D), equal=not st.D, text=st.text, detour=detour, path=list(st.path))
            break
        out["cpu"] = round(self.cpu() - self.t0, 1)
        return out


def child(item, a, out):
    """one row in this (forked) process: its draft and its result line"""
    try:
        os.nice(19 - os.nice(0))
    except OSError:
        pass
    sys.setrecursionlimit(5000)
    signal.alarm(int(4 * a.cpu + 120))
    resource.setrlimit(resource.RLIMIT_AS, (4000000 * 1024,) * 2)
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="detoursearch-") as ram:
        try:
            r = getattr(a, "row", Detour)(item, a, ram).run()       # cleansearch.py brings its own
        except (Exception, SystemExit) as e:        # noqa
            import traceback
            r = dict(where=item["where"], error=repr(e) + traceback.format_exc()[-600:])
    t = r.pop("text", None)
    if t:
        (out / (r["where"].replace(":", "_") + ".cpp")).write_text(t, encoding="utf-8")
    (out / (item["where"].replace(":", "_") + ".json")).write_text(json.dumps(r))


def run(a):
    items = json.loads(Path(a.pack).read_text())
    out = Path(a.outdir)
    out.mkdir(parents=True, exist_ok=True)
    SS.prime(items)
    import poolsize
    jobs = poolsize.cap(a.jobs, SS.RSS_MB, len(items) or 1)
    if not (SS.G6 / "SCRATCH_COPY").exists():
        jobs = min(jobs, LIVE_JOBS)
    t0, live, left = time.time(), {}, list(items)
    with open(out / "rows.jsonl", "a", encoding="utf-8") as f:
        while left or live:
            while left and len(live) < jobs:
                item = left.pop(0)
                sys.stdout.flush()
                pid = os.fork()
                if not pid:
                    try:
                        child(item, a, out)
                    finally:
                        os._exit(0)
                live[pid] = item
            pid = os.wait()[0]
            item = live.pop(pid, None)
            if item is None:
                continue
            p = out / (item["where"].replace(":", "_") + ".json")
            r = json.loads(p.read_text()) if p.is_file() else dict(where=item["where"], error="died or time limit")
            f.write(json.dumps(r) + "\n")
            f.flush()
            if "error" in r:
                print("%-34s ERROR %s" % (r["where"], r["error"][:160]), flush=True)
            elif "last" in r:       # cleansearch.py
                if r["path"] or r["refused"]:
                    print("%-34s %3d/%d -> %3d/%d %s %d tries %.0f s refused %d %s" % (r["where"], r["start"], r["words"][0], r["end"], r["words"][1],
                          "EQUAL" if r.get("equal") else "", r["tries"], r["cpu"], len(r["refused"]), " ".join("%s>%d" % (k, v) for k, v in r["path"])), flush=True)
            elif r["end"] < r["start"] or r["refused"]:
                print("%-34s %3d -> %3d detour=%s %d tries %.0f s refused %d %s" % (r["where"], r["start"], r["end"], r["detour"], r["tries"], r["cpu"],
                      len(r["refused"]), " ".join("%s>%d" % (k, v) for k, v in r["path"])), flush=True)
    getattr(a, "report", report)(out, items)
    print("wall %.0f s" % (time.time() - t0))


def report(out, items):
    recs = {}
    for line in (out / "rows.jsonl").read_text().splitlines():
        r = json.loads(line)
        recs[r["where"]] = r
    stat = {}
    for lo, hi in BANDS + ((1, 10),):
        ids = [i["where"] for i in items if lo <= i["aligned"] <= hi]
        ok = [recs[w] for w in ids if w in recs and "error" not in recs[w]]
        gain = [r for r in ok if r["end"] < r["start"]]
        print("band %d-%d: %d rows (%d errors), points %d, matches %d, rows closer %d, detour rows %d (points %d), CPU %.1f min" % (
            lo, hi, len(ids), len(ids) - len(ok), sum(r["start"] - r["end"] for r in gain), sum(r["equal"] for r in gain), len(gain),
            sum(bool(r["detour"]) for r in gain), sum(r["start"] - r["end"] for r in gain if r["detour"]), sum(r.get("cpu", 0) for r in ok) / 60))
    for r in recs.values():
        for k, v in r.get("stat", {}).items():
            stat[k] = [x + y for x, y in zip(stat.get(k, [0] * 5), v)]
    print("tried/gain by move:", ", ".join("%s %d/%d" % (k, v[0], v[3]) for k, v in sorted(stat.items(), key=lambda x: -x[1][3])[:30]))


def finished(done, r):
    """has structsearch searched this draft with its newest moves? The greedy search is the cheaper one and goes first"""
    import passrecord
    return SS.current(done, r, "structsearch", passrecord.version("structsearch"))


def due(rows, done, step=STEP):
    """the rows of the sweep's step: ROWS (open ones) of the band that structsearch has finished and this search has not seen at this draft"""
    import passrecord
    v = passrecord.version(PASS)
    return [r for r in rows if step[0] <= int(r["aligned"]) <= step[1] and finished(done, r) and not SS.current(done, r, PASS, v)]


def rows(a):
    """open rows of the four bands that structsearch has finished, a fixed sample per band"""
    import bestof
    import passrecord
    from workscope import in_work_scope
    done, pool = passrecord.load(), {b: [] for b in BANDS}
    for w, r in bestof.table().items():
        al = r.get("aligned") or ""
        if r["status"] != "differ" or not al.isdigit() or not in_work_scope(w) or not finished(done, r):
            continue
        for b in BANDS:
            if b[0] <= int(al) <= b[1]:
                pool[b].append(w)
    got = []
    for b, ws in pool.items():
        random.Random(2976).shuffle(ws)
        print("band %d-%d: %d finished open rows" % (*b, len(ws)))
        got += ws[:a.per]
    Path(a.out).write_text("\n".join(got) + "\n")


def main():
    import argparse
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    p = sub.add_parser("rows")
    p.add_argument("out")
    p.add_argument("--per", type=int, default=50)
    p.set_defaults(f=rows)
    p = sub.add_parser("pack")
    p.add_argument("out")
    p.add_argument("where", nargs="*")
    p.add_argument("--rows")
    p.add_argument("--all", action="store_true")
    p.set_defaults(min=1, max=BANDS[-1][1], f=SS.pack)
    r = sub.add_parser("run")
    r.add_argument("pack")
    r.add_argument("outdir")
    r.add_argument("--jobs", type=int, default=12)
    r.add_argument("--cpu", type=float, default=60, help="CPU seconds per function")
    r.add_argument("--cands", type=int, default=4000, help="compiled candidates per function")
    r.add_argument("--noguard", action="store_true")
    r.add_argument("--errlen", type=int, default=160)
    r.set_defaults(f=run, patience=0)
    o = sub.add_parser("offer")
    o.add_argument("outdir")
    o.add_argument("--jobs", type=int, default=4)
    o.set_defaults(f=WS.offer)
    a = ap.parse_args()
    SS.PASS, SS.ORIGIN, SS.tidied = PASS, ORIGIN, WS.tidied
    import passrecord
    SS.PASS_VERSION = passrecord.version(PASS)
    a.f(a)


if __name__ == "__main__":
    main()
