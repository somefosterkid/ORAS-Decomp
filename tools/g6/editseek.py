#!/usr/bin/env python3
"""editseek.py (g6t8093): 1 to 3 edits of editgen.py at once on open drafts, in the order the dictionary of editdict.py gives them.

  editseek.py pack OUT.json [--rows FILE | WHERE ..]     the open drafts not searched as they are now (same-code, hand asm, runtime left out)
  editseek.py run OUT.json OUTDIR [--model MODEL.npy] [--cpu 50] [--floor 45] [--jobs 8]     results in OUTDIR/rows.jsonl (texts inside)
  editseek.py offer OUTDIR [--jobs 4]                    offer the closer drafts (all guards on) and record what was searched

A row has --cpu seconds at most; after --floor it stops when the second half of its time so far gained nothing (measured on g6t8093's
log of 195 rows: 45/50 keeps 91 % of the lines of a flat 60 s at 43 s a row; lines come about in proportion to the CPU, so a shorter
first look loses them). What was searched is recorded in the pass
record (passrecord.py, tool editseek) by draft text: pack takes a row again only when its draft changed.

A best-first walk: the draft's proposals are scored on what separates its code from the game's; singles, pairs and triples are compiled in the
order of their summed scores, 24 at a time; a closer (or equally far, different) result becomes a draft of its own. --random gives every
proposal a random score, everything else equal: the measure for what the dictionary is worth. Measured on 200 open functions, 120 s each:
random 210 lines closer, dictionary 148, so the order of --model is not worth its time and random is the default; the list of edits is
what finds something.
"""
import argparse
import itertools
import json
import os
import random
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [p for p in (str(HERE), str(HERE.parent)) if p not in sys.path]
import editdict as X          # noqa: E402
import structsearch as SS     # noqa: E402
import unsetcheck             # noqa: E402

BATCH = 24
STATES = 60
PASS_VERSION = 1     # passrecord.py: raise only when this tool can find something new (new kinds of edit, a longer search)
RSS_MB = 400


class State:
    def __init__(self, D, d, kinds):
        self.draft, self.diff, self.kinds = D, d, kinds
        self.key = d.D, d.regs + sum(t == "ref" for _, t in d.ev)
        self.used, self.todo = 0, None

    def plan(self, w, rnd):
        """every trial of this draft, best first"""
        import numpy as np
        D = self.draft
        D.C.consts = self.diff.consts()
        es = self.es = [e for e in D.edits() if e.kind != "helper"]     # never an invented helper function in a draft (project rule)
        if not es:
            self.todo = iter(())
            return
        if w is None:
            s = np.array([rnd.random() * 8 for _ in es])
        else:
            x, off = X.packed(X.features(self.diff, D.S, D.base, es))
            s = np.add.reduceat(w[x], off)
        s = s - s.max()
        o = sorted(range(len(es)), key=lambda i: -s[i])
        t = [(-s[i], (i,)) for i in o]
        t += [(1.5 - s[i] - s[j], (i, j)) for i, j in itertools.combinations(o[:40], 2)]
        t += [(3.0 - s[i] - s[j] - s[k], (i, j, k)) for i, j, k in itertools.combinations(o[:14], 3)]
        t.sort(key=lambda q: q[0])
        self.todo = iter([q[1] for q in t])

    def batch(self):
        out = []
        for q in self.todo:
            es = [self.es[i] for i in q]
            if len(es) > 1:
                es = [X.named(e, i) for i, e in enumerate(es)]
            t = self.draft.made(es, tidy=False)
            if t:
                out.append((t, es))
            if len(out) == BATCH:
                break
        self.used += 1
        return out


def guard(where, text):
    import bestof
    old = bestof.table().get(where)
    try:
        return bestof._guard(old, where, text, SS.ORIGIN, "differ")
    except Exception as e:      # noqa: no answer is a no
        return "guard: %r" % e


def one(job):
    item, a = job
    try:
        os.nice(19 - os.nice(0))
    except OSError:
        pass
    sys.setrecursionlimit(5000)
    row = item.get("row") or {}
    out = dict(where=item["where"], steps=[], refused=[], row={k: row.get(k, "") for k in ("where", "key", "diffs", "size")})
    cpu0 = SS.Row.cpu()
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="editseek-") as ram:
        try:
            row = X.Row(item, ram)
            first = X.Draft(row, row.text)
            first = X.Draft(row, first.made([]))
            r = row.J.many([row.text, first.text], unset=False)
            unset = unsetcheck.jumped(row.text)
            if not r[0]:
                raise ValueError("does not compile: " + row.J.err[:200])
            g, gr = row.J.game, gameraw(row)

            def state(D, q, kinds):
                return State(D, X.Diff(g, gr, q[0], q[1]), kinds)
            now = lambda: SS.Row.cpu() - cpu0
            kept = state(X.Draft(row, row.text), r[0], [])
            start = kept if not r[1] else state(first, r[1], [])
            if start.key > kept.key:
                start = kept
            if kept.key == (0, 0):          # its fault is in what this score does not see (words after the code, tables): not finished
                raise ValueError("no difference this score can see")
            best, text = kept.key, None
            rnd = random.Random(item["where"])
            sig = lambda q: tuple(q[0].raw) + tuple(map(str, q[0]))
            seen = {sig(q) for q in r if q}
            live = [start]
            out["start"], out["wrong"] = kept.key
            gained = 0.0
            while live and now() < a.cpu and not (now() >= a.floor and gained <= now() / 2):
                st = min(live, key=lambda s: s.key[0] + 0.02 * s.key[1] + 0.35 * s.used)
                if st.todo is None:
                    st.plan(a.w, rnd)
                todo = st.batch()
                if not todo:
                    live.remove(st)
                    continue
                for (t, es), q in zip(todo, row.J.many([t for t, _ in todo], unset=False)):
                    if not q:
                        continue
                    code = sig(q)
                    if code in seen:
                        continue
                    seen.add(code)
                    D0 = SS.align(g, list(q[0]))[0]
                    if D0 > st.key[0]:
                        continue
                    kinds = [e.kind + "." + e.sub for e in es]
                    t = st.draft.made(es)          # laid out again only for the few that go on
                    if not t:
                        continue
                    try:
                        s = state(X.Draft(row, t), q, st.kinds + kinds)
                    except (ValueError, IndexError, KeyError):
                        continue
                    if unsetcheck.jumped(t) - unset:        # may read a local before it is set
                        continue
                    if s.key < best:
                        why = guard(row.where, t) if s.key != (0, 0) else None
                        if why:
                            out["refused"].append([*s.key, ",".join(kinds), str(why)[:160]])
                            continue
                        best, text = s.key, t
                        gained = now()
                        out["steps"].append((round(now(), 1), row.J.compiles, *s.key, kinds))
                    live.append(s)
                if best == (0, 0):
                    break
                if len(live) > STATES:
                    live = sorted(live, key=lambda s: s.key[0] + 0.02 * s.key[1] + 0.35 * s.used)[:STATES]
            out.update(end=best[0], left=best[1], tries=row.J.compiles)
            if text:
                out["text"] = text
        except (Exception, SystemExit) as e:        # noqa: one row must not stop the pool
            import traceback
            out["error"] = repr(e) + traceback.format_exc()[-400:]
    out["cpu"] = round(SS.Row.cpu() - cpu0, 1)
    return out


def gameraw(row):
    """the game's lines with their registers"""
    import functable
    import match
    image, addr, start = match.locate(row.where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    code = image.bytes(addr, image.translate_end(functable.table()[module][start][0]) - addr)
    d = match.disasm(code, addr, row.J.thumb, skipdata=True)
    offs, lines = row.J.al._lines(d, addr, row.J.thumb, lambda o, t: None)
    if len(offs) != len(row.J.game):
        raise ValueError("the game's lines and their registers do not fit")
    return [X.plain(d[x]) for x in offs]


def pack(a):
    """structsearch.pack() for this tool's record, without the rows other tools or hands own"""
    import runtimelib
    import samecode
    import passrecord
    SS.PASS, SS.PASS_VERSION = "editseek", PASS_VERSION
    SS.pack(argparse.Namespace(out=a.out, where=a.where, rows=a.rows, min=0, max=1 << 30, all=False))
    items = json.loads(Path(a.out).read_text())
    skip = set(samecode.rows()) | set(passrecord.handasm()) | set(runtimelib.rows())
    keep = [i for i in items if i["where"] not in skip]
    Path(a.out).write_text(json.dumps(keep))
    print("editseek pack: %d rows (%d same-code, hand asm or runtime left out), about %.0f CPU h at 43 s" % (
        len(keep), len(items) - len(keep), len(keep) * 43 / 3600))


def run(a):
    import numpy as np
    import ccbatch
    import poolsize
    items = json.loads(Path(a.pack).read_text())
    out = Path(a.outdir)
    out.mkdir(parents=True, exist_ok=True)
    f_rows = out / "rows.jsonl"
    done = set()
    for l in f_rows.read_text(encoding="utf-8").splitlines() if f_rows.exists() else []:
        try:
            done.add(json.loads(l)["where"])
        except ValueError:          # a line cut off by a stop
            pass
    items = [i for i in items if i["where"] not in done]
    a.w = None if a.model is None else np.load(a.model)
    SS.prime(items)
    t0, n, gain, cpu, err = time.time(), 0, 0, 0.0, 0
    with open(f_rows, "a", encoding="utf-8") as f:
        for r in poolsize.imap(poolsize.gated(one, RSS_MB), [(i, a) for i in items], poolsize.cap(a.jobs, RSS_MB, len(items) or 1), 4,
                               dead=lambda j, why: dict(where=j[0]["where"], error=why), live=1):
            f.write(json.dumps(r) + "\n")
            f.flush()
            n += 1
            if "error" in r:
                err += 1
                print("%-34s ERROR %s" % (r["where"], r["error"][:200]), flush=True)
                continue
            gain += r["start"] - r["end"]
            cpu += r["cpu"]
            print("%-34s %4d -> %4d  %d tries %.0f s  refused %d" % (r["where"], r["start"], r["end"], r["tries"], r["cpu"], len(r["refused"])), flush=True)
    print("%d rows (%d errors, %d there before) aligned -%d, CPU %.1f min, wall %.0f s, results %.2f MB" % (
        n, err, len(done), gain, cpu / 60, time.time() - t0, f_rows.stat().st_size / 1e6))


def offer(a):
    import passrecord
    out = Path(a.outdir)
    recs = {}
    for l in (out / "rows.jsonl").read_text(encoding="utf-8").splitlines():
        r = json.loads(l)
        recs[r["where"]] = r
    for w, r in recs.items():
        if r.get("text"):
            (out / (w.replace(":", "_") + ".cpp")).write_text(r["text"], encoding="utf-8")
    SS.PASS = None              # nothing goes into structsearch's pass record
    SS.offer(a)
    # a row that ended with an answer (or a refusal of the row itself) is not searched again until its draft changes
    seen = [r["row"] for r in recs.values() if r.get("row", {}).get("key") and ("error" not in r or r["error"].startswith("ValueError"))]
    passrecord.add(seen, "editseek")
    print("recorded %d searched drafts" % len(seen))


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    s = p.add_subparsers(dest="cmd", required=True)
    k = s.add_parser("pack")
    k.add_argument("out")
    k.add_argument("where", nargs="*")
    k.add_argument("--rows")
    r = s.add_parser("run")
    r.add_argument("pack")
    r.add_argument("outdir")
    r.add_argument("--model")
    r.add_argument("--cpu", type=float, default=50)
    r.add_argument("--floor", type=float, default=45)
    r.add_argument("--jobs", type=int, default=8)
    o = s.add_parser("offer")
    o.add_argument("outdir")
    o.add_argument("--jobs", type=int, default=4)
    a = p.parse_args()
    {"pack": pack, "run": run, "offer": offer}[a.cmd](a)


if __name__ == "__main__":
    main()
