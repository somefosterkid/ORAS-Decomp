"""composeforms.py (g6t8108): allforms.py's structure changes first, then the other searches' forms on top of the changed texts.

  composeforms.py pack PACK.json [--sample N] [--seed S] [--rows FILE]     open needed rows with their kept drafts
  composeforms.py run PACK.json OUTDIR [--arms comp,all,search,vec] [--jobs 8] [--cpu 24]
  composeforms.py report OUTDIR                                            finishes, lines and time of each arm
  composeforms.py offer OUTDIR                                             offer the nearest text of each row (the main checkout, guards on)

An arm gets --cpu seconds per row. comp: 40 % for allforms.py, then cleanforms.py on its nearest texts of different code, then
wordsearch.py (aligned 0) or structsearch.py (others) from up to 3 of them. all, search: one of the two alone with the whole time."""
import argparse
import json
import random
import re
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import allforms as A  # noqa: E402
import cleanforms  # noqa: E402
import detoursearch as DS  # noqa: E402
import structsearch as SS  # noqa: E402
import wordsearch as WS  # noqa: E402

SEEDS = 3


class Meter:
    """the distance of texts of one row, one scale for every arm"""
    def __init__(self, item, ram):
        self.J = SS.Judge(item["where"], item["sym"], item["kept"], ram)
        self.J.words = True

    def many(self, texts):
        return [None if not r else SS.align(self.J.game, r[0])[0] for r in self.J.many(texts)] if texts else []


def climb(item, text, d, budget):
    """the text wordsearch.py or structsearch.py reaches from TEXT (distance D), or None"""
    a = argparse.Namespace(cpu=budget, patience=40, walk=0, noguard=True, errlen=160, front=0, cands=600)
    row = {k: v for k, v in item["rowdict"].items() if k != "path"}
    it = dict(where=item["where"], sym=item["sym"], aligned=DS.aligned(d), text=text, row=row)
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="compose-") as ram:
        try:
            return (WS.Words if d < SS.WORDS else SS.Row)(it, a, ram).run().get("text")
        except (Exception, SystemExit):     # noqa: one text the search cannot read
            return None


def arm(job):
    item, name, budget = job
    sys.setrecursionlimit(8000)
    t0 = time.time()
    out = dict(where=item["where"], arm=name, how="")
    try:
        with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="compose-") as ram:
            M = Meter(item, ram)
            d0 = M.many([item["kept"]])[0]
            if d0 is None:
                return dict(out, why="kept draft does not compile", sec=time.time() - t0)
            best = [d0, item["kept"], ""]

            def take(texts, how):
                texts = [t for t in texts if t]
                for t, d in zip(texts, M.many(texts)):
                    if d is not None and (d < best[0]):
                        best[:] = d, t, how

            if name == "search":
                if d0:
                    take([climb(item, item["kept"], d0, budget)], "search")
            elif d0 and name == "vec":      # g6t8188: the spellings of the vector statements, up to three together
                import vecforms
                d, t, how = vecforms.search(M.many, item["kept"], d0, budget)
                if d < d0:
                    best[:] = d, t, how
            elif d0:
                found, codeof = [], {}
                try:
                    R = A.Row(item, ram, 600, budget if name == "all" else budget * 0.4)
                    res = R.run()
                    found, codeof = getattr(R, "found", []), getattr(R, "codeof", {})
                    take([t for _, t, _ in res.get("best") or []], "all")
                except A.F.Refuse as e:
                    out["why"] = str(e)[:100]
                if name == "comp" and best[0]:
                    seeds, seen = [], set()
                    for f in sorted(found, key=lambda f: (f[0], f[1], f[2])):
                        d, g, _, t, path = f
                        if path and t in codeof and codeof[t] not in seen:
                            seen.add(codeof[t])
                            seeds.append((d, t))
                        if len(seeds) >= SEEDS:
                            break
                    for d, t in seeds + [(d0, item["kept"])]:
                        take([v for _, v in cleanforms.variants(t)][:12], "clean")
                    seeds = seeds or [(d0, item["kept"])]
                    for i, (d, t) in enumerate(seeds):
                        left = budget - (time.time() - t0)
                        if not best[0] or left < 2:
                            break
                        take([climb(item, t, d, left / (len(seeds) - i))], "forms%d" % i)
    except (Exception, SystemExit):     # noqa: one row must not stop the pool
        import traceback
        return dict(out, why="error " + traceback.format_exc()[-500:], sec=time.time() - t0)
    out.update(d0=d0, d1=best[0], a0=DS.aligned(d0), a1=DS.aligned(best[0]), how=best[2], sec=round(time.time() - t0, 1))
    if best[0] < d0:
        out["text"] = best[1]
    return out


def pack(a):
    import bestof
    import gotoforms as GF
    needed = {p[0] for p in (x.rstrip("\n").split("\t") for x in open(HERE.parent.parent / "config" / "scope.tsv")) if len(p) > 5 and p[5] in ("game", "lib-nw")}
    want = set(Path(a.rows).read_text().split()) if a.rows else None
    out = []
    for w, r in bestof.table().items():
        if w not in needed or r.get("status") == "match" or not (r.get("aligned") or "").isdigit() or not r.get("path") or want and w not in want:
            continue
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        i = GF.item(w, text, r["aligned"], False)
        if i:
            i["rowdict"] = {k: v for k, v in r.items() if isinstance(k, str)}
            out.append(i)
    rng = random.Random(a.seed)
    rng.shuffle(out)
    if a.sample:
        out = out[:a.sample]
    Path(a.a).write_text(json.dumps(out))
    print(len(out), "rows packed")


def run(a):
    import poolsize
    items = json.loads(Path(a.a).read_text())
    out = Path(a.b)
    out.mkdir(parents=True, exist_ok=True)
    done = set()
    if (out / "arms.jsonl").is_file():
        done = {(r["where"], r["arm"]) for r in map(json.loads, open(out / "arms.jsonl"))}
    jobs = [(i, n, a.cpu) for i in items for n in a.arms.split(",") if (i["where"], n) not in done]
    SS.prime(items)
    t0 = time.time()
    with open(out / "arms.jsonl", "a") as f:
        for r in poolsize.imap(arm, jobs, poolsize.cap(a.jobs, 400, len(jobs) or 1), 1, dead=lambda j, why: dict(where=j[0]["where"], arm=j[1], why=why, how="")):
            f.write(json.dumps(r) + "\n")
            f.flush()
    print("%d jobs, wall %.0f s" % (len(jobs), time.time() - t0))
    report(out)


def report(out):
    by = {}
    for r in map(json.loads, open(Path(out) / "arms.jsonl")):
        by.setdefault(r["arm"], []).append(r)
    for n, rs in by.items():
        h = sum(r.get("sec", 0) for r in rs) / 3600 or 1e-9
        got = [r for r in rs if "d1" in r and r["d1"] < r["d0"]]
        fin = sum(not r["d1"] for r in got)
        lines = sum(r["a0"] - r["a1"] for r in got)
        how = {}
        for r in got:
            k = r["how"].rstrip("0123456789")
            how[k] = how.get(k, 0) + 1
        print("%s: %d rows, %.2f h, closer %d, finished %d (%.2f/h), lines %d (%.0f/h), by %s, errors %d" %
              (n, len(rs), h, len(got), fin, fin / h, lines, lines / h, how, sum(str(r.get("why", "")).startswith("error") for r in rs)))


def offer(a):
    items = {i["where"]: i for i in json.loads((Path(a.a) / "pack.json").read_text())}
    best = {}
    for r in map(json.loads, open(Path(a.a) / "arms.jsonl")):
        if r.get("text") and (r["where"] not in best or r["d1"] < best[r["where"]]["d1"]):
            best[r["where"]] = r
    d = Path(a.a) / "offer"
    d.mkdir(exist_ok=True)
    with open(d / "rows.jsonl", "w") as f:
        best = {w: r for w, r in best.items() if w in items}     # a row matched since the pack
        for w, r in best.items():
            i = items[w]
            import vecforms
            (d / (w.replace(":", "_") + ".cpp")).write_text(vecforms.shared(r["text"], HERE.parents[1]), encoding="utf-8")
            start = max(i["aligned"], 1) if not r["a1"] else i["aligned"]
            f.write(json.dumps(dict(where=w, start=start, end=r["a1"], equal=not r["d1"], textkey=i["row"]["key"])) + "\n")
    print(len(best), "texts to offer")
    A.offer(argparse.Namespace(a=d, jobs=a.jobs))


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("cmd", choices=["pack", "run", "report", "offer"])
    p.add_argument("a")
    p.add_argument("b", nargs="?")
    p.add_argument("--sample", type=int, default=0)
    p.add_argument("--seed", type=int, default=8108)
    p.add_argument("--rows")
    p.add_argument("--arms", default="comp")
    p.add_argument("--jobs", type=int, default=8)
    p.add_argument("--cpu", type=float, default=24)
    a = p.parse_args()
    if a.cmd == "report":
        return report(a.a)
    return {"pack": pack, "run": run, "offer": offer}[a.cmd](a)


if __name__ == "__main__":
    sys.exit(main())
