#!/usr/bin/env python3
"""cleansearch.py (g6t4385): open drafts at aligned 0 to 5 searched again from their cleaned text.

  cleansearch.py due                                             how many rows the sweep's step has still to search
  cleansearch.py pack OUT.json [--rows FILE | WHERE ..] [--all]
  cleansearch.py run PACK.json OUTDIR [--jobs N] [--cpu 30]      one process per row, each with a time limit
  cleansearch.py offer OUTDIR [--jobs N]                         offer the closer drafts, all guards on

The searches only add: alias locals, holds, copies, kept zeros. g6t4260 matched 8 of 18 rows at aligned 0 by taking that out again. Here
  1. the kept draft gets its cleaned versions (cleanforms.py), each also under the other compiler flags when it is near;
  2. the drafts the row had before a search touched it (best_history.tsv, best_hist/) come back, as they were and cleaned;
  3. the nearest SEEDS of these texts each start the best-first search of detoursearch.py (wordsearch.py at aligned 0).
Offered is the nearest text the meaning guard accepts, or at an equal distance one that keep rule E calls cleaner.

g6t4385, 59 random open rows, 30 CPU s each: 7 equal the game, 5 of them kept as matches, 16 rows moved. The sweep runs it once per draft, after wordsearch
(aligned 0) or detoursearch (1 to 5) has finished with it (sweepfix.py)."""
import heapq
import json
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import cleanforms  # noqa: E402
import detoursearch as DS  # noqa: E402
import structsearch as SS  # noqa: E402
import wordsearch as WS  # noqa: E402

PASS = ORIGIN = "cleansearch"
PASS_VERSION = 1        # passrecord.py: raise only when this tool can find something new
STEP = (0, 5)           # aligned: the band the sweep searches
SEEDS = 3               # clean texts that start a search
FAR = 12                # aligned above the kept draft: such a text starts none
OLD = 3                 # earlier drafts of a row
FLAGGED = 6             # texts tried under the other flags
MACHINE = re.compile(r"structsearch|wordsearch|detoursearch|frontsearch|cleansearch|sweep|regflow|regtrace|regfix|permbest|landmoves|storemix|formmoves"
                     r"|variants|beam|flagprobe|lookahead|gotofree|gototidy|cleantie|splice|scout|fuzzytwin|restore|rejudge")


def earlier(wheres):
    """{where: [text]}: the last draft before a search rewrote it, the nearest one of a person or drafter, the first one under aligned 16"""
    import bestof
    rows, out = {}, {}
    for h in bestof.history():
        if h["where"] in wheres and h.get("old_key") and not MACHINE.search(h.get("old_origin") or "") and h.get("old_status") != "error":
            rows.setdefault(h["where"], []).append(h)
    al = lambda h: int(h["old_aligned"]) if (h.get("old_aligned") or "").isdigit() else 99
    for w, hs in rows.items():
        near = [h for h in hs if al(h) < 16]
        for h in [hs[-1]] + sorted(near, key=al)[:1] + near[:1]:
            p = SS.G6 / "cache/sweep/best_hist" / (h["old_key"] + ".cpp")
            if p.is_file() and p.stat().st_size < 200000:
                t = p.read_text(encoding="utf-8", errors="replace")
                if t not in out.setdefault(w, []):
                    out[w].append(t)
    return out


class Clean(DS.Detour):
    def starts(self):
        """[(kind, text)] of the clean versions of this draft and of the earlier ones"""
        import match
        got = [("clean." + k, t) for k, t in cleanforms.variants(self.text)]
        for t in self.item.get("old", ())[:OLD]:
            p = Path(self.J.ram) / "old.cpp"
            p.write_text(t, encoding="utf-8")
            if match.marker_symbol(str(p), self.where) != self.item["sym"]:
                self.note("earlier draft under another name")
                continue
            got.append(("old", t))
            whole = cleanforms.clean(t)
            got += [("old.clean", whole)] + [("old.switch", s) for s in cleanforms.switches(whole)[:3]]
        seen, out = {self.text}, []
        for k, t in got:
            if t not in seen:
                seen.add(t)
                out.append((k, t))
        return out

    def score(self, todo, out):
        for (k, t), r in zip(todo, self.J.many([t for _, t in todo]) if todo else ()):
            self.tries += 1
            s = self.stat.setdefault(k, [0, 0, 0, 0, 0])
            s[0] += 1
            s[1] += r is None
            if r is None:
                continue
            st = self.state(t, r)
            if self.drops(r[0], st.to):
                continue
            st.path = ((k, DS.aligned(st.D)),)
            out.append(st)

    def run(self):
        import callforms
        a = self.a
        self.J.words = True
        r = self.J.many([self.text])[0]
        if r is None:
            return dict(where=self.where, error=self.J.err or "does not compile")
        first = self.state(self.text, r)
        self.drops(r[0], first.to)
        start = DS.aligned(first.D)
        words = lambda D: D % SS.WORDS if D else 0       # noqa: E731
        out = dict(where=self.where, start=start, end=start, first=first.D, last=first.D, gotos=0, gotos_end=0, refused=[], stat=self.stat, path=[], clean=None)
        got = []
        self.score(self.starts(), got)
        got.sort(key=lambda s: (s.D, len(s.text)))
        self.score([("%s+flags" % s.path[0][0], t) for s in got[:FLAGGED] for _, t in callforms.reflagged(s.text)], got)
        got.sort(key=lambda s: (s.D, len(s.text)))
        if got:
            out["clean"] = [got[0].D, got[0].path[0][0], len(got)]
        better = [s for s in got if s.D < first.D]
        ties = [s for s in got if s.D == first.D]
        seeds, seen, gotos = [], set(), len(re.findall(r"\bgoto\b", self.text))
        for s in got:
            if s.res[0].raw not in seen and DS.aligned(s.D) <= start + FAR:
                seen.add(s.res[0].raw)
                seeds.append(s)
        seen.add(r[0].raw)      # a clean text with the kept draft's own code does start one: its moves are others
        equal = any(not s.D for s in better)
        left = a.cpu
        for i, s in enumerate(seeds[:SEEDS]):
            if equal or left <= 0:
                break
            t = self.cpu()
            found = self.climb(s, first, t + left / (min(len(seeds), SEEDS) - i), seen, max(gotos, len(re.findall(r"\bgoto\b", s.text))))
            left -= self.cpu() - t
            better += found
            equal = any(not q.D for q in found)
        out["tries"], out["compiles"], out["seeds"] = self.tries, self.J.compiles, [[s.D, s.path[0][0]] for s in seeds[:SEEDS]]
        better.sort(key=lambda q: (q.D, len(re.findall(r"\bgoto\b", q.text)), len(q.path), len(q.text)))
        for st in better[:12] + self.cleaner(ties)[:3]:
            if not st.D:
                st = self.tidy(st)
            why = None if a.noguard else self.guard(st)
            if why:
                out["refused"].append([[k for k, _ in st.path], first.D - st.D, "; ".join(why)[:300]])
                continue
            out.update(end=DS.aligned(st.D), last=st.D, equal=not st.D, text=st.text, path=list(st.path))
            break
        out["words"] = [words(first.D), words(out["last"])]
        out["cpu"] = round(self.cpu() - self.t0, 1)
        return out

    def cleaner(self, ties):
        """the texts of equal distance that keep rule E takes"""
        import bestof
        if not ties:
            return []
        now = bestof.clean_issues(self.text)
        return sorted((s for s in ties if bestof.cleaner(bestof.clean_issues(s.text), now)), key=lambda s: len(s.text))

    def texts(self, st):
        """no parameter the game shows no trace of (regtrace.paramshift: 'int unused_g6')"""
        return [(k, t) for k, t in super().texts(st) if k != "regtrace.paramshift"]

    def tidy(self, st):
        """a draft equal to the game without the holds and copies the search itself put in, as far as it stays equal"""
        for _ in range(6):
            vs = [t for _, t in cleanforms.variants(st.text) if len(t) < len(st.text)]
            eq = [self.state(t, q) for t, q in zip(vs, self.J.many(vs) if vs else ()) if q]
            eq = [s for s in eq if not s.D]
            if not eq:
                break
            new = min(eq, key=lambda s: len(s.text))
            new.path, st = st.path, new
        return st

    def climb(self, seed, first, until, seen, gotos):
        """the best-first search from one clean text; [state] nearer than the kept draft"""
        heap, n, best, better, texts = [(seed.D, 0, 0, seed)], 0, seed.D, [], {seed.text, self.text}
        near = lambda D: DS.aligned(D) <= DS.aligned(best) + DS.SLACK if DS.aligned(best) else D <= best + WS.SLACK      # noqa: E731
        while heap and best and self.cpu() < until:
            D, depth, _, st = heapq.heappop(heap)
            if not near(D):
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
                if self.cpu() >= until or gained and i >= WS.PER_STATE // 2 or not best:
                    break
                part = todo[i:i + WS.BATCH]
                made = self.J.many([t for _, t in part], unset=False)
                for j, ((k, t), r, log) in enumerate(zip(part, made, self.J.logs), self.J.n - len(part) + 1):
                    self.tries += 1
                    s = self.stat.setdefault(k, [0, 0, 0, 0, 0])
                    s[0] += 1
                    s[1] += r is None
                    if r is None or r[0].raw in seen:
                        continue
                    new = self.state(t, r)
                    if not near(new.D) or self.unset(t, log, "v%d.cpp" % j) or self.drops(r[0], new.to):
                        continue
                    seen.add(r[0].raw)
                    n += 1
                    new.path = st.path + ((k, DS.aligned(new.D)),)
                    heapq.heappush(heap, (new.D, depth + 1, n, new))
                    if new.D < first.D and (not new.D or not any(k.startswith(WS.MEANING) for k, _ in new.path)):
                        better.append(new)
                    if new.D < best:
                        s[2] += 1
                        s[3] += DS.aligned(best) - DS.aligned(new.D)
                        best, gained = new.D, True
        return better


def report(out, items):
    recs = {}
    for line in (out / "rows.jsonl").read_text().splitlines():
        r = json.loads(line)
        recs[r["where"]] = r
    ok = [r for r in recs.values() if "error" not in r]
    for lo in range(STEP[0], STEP[1] + 1):
        q = [r for r in ok if r["start"] == lo]
        g = [r for r in q if r["last"] < r["first"]]
        print("aligned %d: %d rows, matches %d (by cleaning alone %d), nearer %d, points %d, words %d, equal and cleaner %d, CPU %.1f min" % (
            lo, len(q), sum(bool(r.get("equal")) for r in q), sum(bool(r.get("equal")) and len(r["path"]) == 1 for r in q), len(g),
            sum(r["start"] - r["end"] for r in g), sum(r["words"][0] - r["words"][1] for r in g), sum(bool(r["path"]) for r in q) - len(g), sum(r["cpu"] for r in q) / 60))
    first = {}
    for r in ok:
        if r["path"]:
            s = first.setdefault(r["path"][0][0], [0, 0])
            s[0] += 1
            s[1] += bool(r.get("equal"))
    print("errors %d; starts of the texts found (rows, matches): %s" % (len(items) - len(ok), ", ".join("%s %d/%d" % (k, *v) for k, v in sorted(first.items(), key=lambda x: -x[1][0]))))


def finished(done, r):
    """the cheaper searches first: wordsearch at aligned 0, detoursearch above"""
    import passrecord
    if int(r["aligned"]):
        return DS.finished(done, r) and SS.current(done, r, DS.PASS, passrecord.version(DS.PASS))
    return passrecord.tried(done, r, "wordsearch", passrecord.version("wordsearch"))


def due(rows, done):
    """open rows of the band that this search has not seen at this draft"""
    import passrecord
    v = passrecord.version(PASS)
    return [r for r in rows if STEP[0] <= int(r["aligned"]) <= STEP[1] and finished(done, r) and not passrecord.tried(done, r, PASS, v)]


def pack(a):
    SS.pack(a)
    f = Path(a.out)
    items = json.loads(f.read_text())
    old = earlier({i["where"] for i in items})
    for i in items:
        i["old"] = [t for t in old.get(i["where"], ()) if t != i["text"]]
    f.write_text(json.dumps(items))
    print("earlier drafts: %d of %d rows have one" % (sum(bool(i["old"]) for i in items), len(items)))


def main():
    import argparse
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    p = sub.add_parser("pack")
    p.add_argument("out")
    p.add_argument("where", nargs="*")
    p.add_argument("--rows")
    p.add_argument("--all", action="store_true")
    p.set_defaults(min=STEP[0], max=STEP[1], f=pack)
    r = sub.add_parser("run")
    r.add_argument("pack")
    r.add_argument("outdir")
    r.add_argument("--jobs", type=int, default=8)
    r.add_argument("--cpu", type=float, default=30, help="CPU seconds of search per function, after the clean versions")
    r.add_argument("--noguard", action="store_true")
    r.add_argument("--errlen", type=int, default=160)
    r.set_defaults(f=DS.run, patience=0, row=Clean, report=report)
    o = sub.add_parser("offer")
    o.add_argument("outdir")
    o.add_argument("--jobs", type=int, default=4)
    o.set_defaults(f=WS.offer)
    a = ap.parse_args()
    import passrecord
    SS.PASS, SS.ORIGIN, SS.tidied, SS.PASS_VERSION = PASS, ORIGIN, WS.tidied, passrecord.version(PASS)
    if a.cmd == "run":
        a.jobs = min(a.jobs, 20)      # workers on one machine
    a.f(a)


if __name__ == "__main__":
    main()
