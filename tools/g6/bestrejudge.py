"""bestrejudge.py: re-judge best.tsv rows whose judge inputs changed (statuses go stale when headers, tools or the judge move).

  python3 -I tools/g6/bestrejudge.py [--all] [--status differ,error,hack] [--limit N] [--dry]

A row's judge key = sha1(draft key, header-closure hash of every header the draft includes, judge stamp). Rows keep it in
cache/sweep/best_judged.tsv (where, jkey, time); a row is re-judged when it is absent or its jkey moved (--all: every
non-match row). Both games are judged (the worse counts, like bestof.judge); objects come from objcache and results
from the judge's sqlite cache, so unchanged inputs cost nothing. Updates go through bestof.rejudge (history log kept).
Pool memory-sized with poolsize at 25% of MemAvailable. sweep.py runs it as a stage.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import hashlib
import json
import os
import re
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = Path(os.environ.get("G6_WT", HERE.parent.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
JUDGED = G6 / "cache" / "sweep" / "best_judged.tsv"
CHUNK = 600


def child():
    """MATCH_VERSION child: stdin [[path, where]] -> stdout {where: [status, diffs, size]}"""
    sys.path[:0] = [str(ROOT / "tools"), str(HERE)]
    import match
    import poolsize
    if os.environ.get("G6_NOCHECKCACHE") == "1":     # g6t1323
        import hdrfresh
        hdrfresh.nocache()
    rows = json.loads(sys.stdin.read())
    jobs, meta = [], []
    for path, where in rows:
        its = [(match.canon_where(w), y) for w, y in match.markers(path) if y]
        its = [i for i in its if i[0] == where] or its[:1]
        if its:
            jobs.append((Path(path), its))
            meta.append(where)
    n = poolsize.workers(300, items=len(jobs), share=0.25)
    res = match.check_parallel(jobs, workers=n)
    out = {}
    for w, (results, tricks) in zip(meta, res):
        r = results[0]
        msg = ""
        if r[0] == "error" and tricks:      # g6t638: the first armcc error line, for logs/rejudge_broke.tsv
            t0 = tricks[0] if isinstance(tricks, (list, tuple)) else tricks
            msg = str(t0[0] if isinstance(t0, (list, tuple)) and t0 else t0)[:300]
        out[w] = [r[0], r[1], r[3] if len(r) > 3 else 0, msg]
    print(json.dumps(out))


def stamp():
    sys.path[:0] = [str(ROOT / "tools")]
    import match
    try:
        # g6t657: match.py's bytes are replaced by match.JUDGE_EPOCH (as sweep.tool_key): an edit that cannot change a
        # verdict no longer re-judges every row; bump the epoch when one can.
        import hashlib
        h = hashlib.sha1(("judge_epoch=%s|" % getattr(match, "JUDGE_EPOCH", 0)).encode())
        for name, b in match.judge_stamp_parts():
            if name not in ("match.py", "functions") + match.EPOCH_CODE:     # functions: stale_spans() sees the moved rows
                h.update(("%s|%s\n" % (name, hashlib.sha1(b).hexdigest())).encode())
        return h.hexdigest()
    except Exception:
        return ""


_span = None


def span_of(where):
    """g6t596: the function table's span of WHERE (end, body) after starts.d/merges.txt, so a functions.csv, starts.d or
    merges.txt change that moves one row's game bytes makes that row stale (g6t593 merged 26 rows, best.tsv kept old words)."""
    global _span
    if _span is None:
        sys.path[:0] = [str(ROOT / "tools")]
        import functable
        _span = functable.table() or {}
    mod, _, addr = where.rpartition(":")
    try:
        a = int(addr, 16)
    except ValueError:
        return ""
    e = _span.get(mod or "code.bin", {}).get(a)
    return "" if e is None else "%s:%s" % (e[0], e[1])


SPANS = G6 / "cache" / "sweep" / "best_spans.tsv"


def stale_spans(wheres, write=True):
    """g6t596: rows of WHERE whose function-table span changed since the last recorded one (functions.csv, starts.d or
    merges.txt moved their game bytes). First sight of a row only records the span (no mass rejudge); a recorded row
    whose span differs is returned. Rows keep (where, span) in cache/sweep/best_spans.tsv."""
    old = {}
    try:
        with open(SPANS, encoding="utf-8") as f:
            for l in f.read().splitlines()[1:]:
                w, _, sp = l.partition("\t")
                old[w] = sp
    except OSError:
        pass
    changed, new = [], dict(old)
    for w in wheres:
        sp = span_of(w)
        if not sp:
            continue
        if w in old and old[w] != sp:
            changed.append(w)
        new[w] = sp
    if write and new != old:
        SPANS.parent.mkdir(parents=True, exist_ok=True)
        SPANS.write_text("where\tspan\n" + "".join("%s\t%s\n" % kv for kv in sorted(new.items())), encoding="utf-8")
    return changed


def jkey(row, text, st):
    sys.path[:0] = [str(HERE)]
    import sweep
    h = hashlib.sha1((row["key"] + st).encode())
    for m in sorted(set(re.findall(r'^\s*#\s*include\s+"([^"]+)"', text, re.M))):
        h.update(sweep.header_closure_hash(m, ROOT).encode())
    return h.hexdigest()[:16]


def read_judged():
    try:
        with open(JUDGED, encoding="utf-8", newline="") as f:
            return {r["where"]: r["jkey"] for r in csv.DictReader(f, delimiter="\t")}
    except OSError:
        return {}


def run_child(rows, version):
    """[(where, path)] -> {where: result} of one child. g6t2747: a draft the judge raises on (0x0056A0F4: a symbol
    destructor_address cannot read) used to lose the result of every row sent with it; a child that died is split until
    only that draft is left without one."""
    p = subprocess.run(["nice", "-n", "19", sys.executable, "-I", str(HERE / "bestrejudge.py"), "--child"],
                       input=json.dumps([[pa, w] for w, pa in rows]), capture_output=True, text=True, cwd=str(ROOT),
                       env=dict(os.environ, MATCH_VERSION=version, MATCH_PROJECT=str(ROOT)))   # g6t787: headers of ROOT (G6_WT), never of the tools' checkout
    try:
        return json.loads(p.stdout.strip().splitlines()[-1])
    except (ValueError, IndexError):
        if len(rows) < 2:
            print("bestrejudge: no result %s %s: %s" % (version, rows[0][0] if rows else "-",
                                                      (p.stderr.strip().splitlines() or ["?"])[-1][:200]), file=sys.stderr)
            return {}
        n = len(rows) // 2
        return {**run_child(rows[:n], version), **run_child(rows[n:], version)}


def judge_chunk(rows):
    """[(where, path)] -> {where: (status, diffs, size)} worst of both games"""
    import bestof
    per = [run_child(rows, v) for v in ("as-rev2", "or-rev2")]
    out = {}
    for w, _ in rows:
        a, b = per[0].get(w), per[1].get(w)
        if a and b:
            out[w] = tuple(max((a, b), key=lambda r: bestof.rank(r[0], r[1])))
            if out[w][0] == "error" and len(out[w]) > 3 and not out[w][3]:
                out[w] = out[w][:3] + ((a[3] if len(a) > 3 else "") or (b[3] if len(b) > 3 else ""),)
    return out


def reoffer_since(bestof, since, dry=False):
    """g6t210: the rows a re-judge made worse (or no longer compile) since SINCE whose draft is still the re-judged
    one: re-offer every draft they had (bestof.reoffer)."""
    t0 = time.time()
    t = bestof.table()
    ws = []
    for h in bestof.history():
        r = t.get(h["where"])
        if (h["new_origin"] == "rejudge" and h["time"] >= since and r and r["key"] == h["new_key"]
                and bestof.rank(h["new_status"], h["new_diffs"]) > bestof.rank(h["old_status"], h["old_diffs"])
                and bestof.rank(r["status"], r["diffs"]) > bestof.rank(h["old_status"], h["old_diffs"])):
            ws.append(h["where"])
    ws = sorted(set(ws))
    print("reoffer: %d rows (%.1f s to select)" % (len(ws), time.time() - t0), flush=True)
    if dry or not ws:
        return
    nj, kept, gained = bestof.reoffer(ws)
    print("reoffer: %d drafts judged, %d kept, %d words back, %.0f s" % (nj, kept, gained, time.time() - t0))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--child", action="store_true")
    ap.add_argument("--all", action="store_true")
    ap.add_argument("--status", default="differ,error,hack,match?,match")   # g6t847: stale matches (header drift) were never re-judged
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--dry", action="store_true")
    ap.add_argument("--only", default="", help="file of wheres: judge only these rows (g6t279: the users of changed headers)")
    ap.add_argument("--no-reoffer", action="store_true", help="do not re-offer earlier drafts of rows judged worse")
    ap.add_argument("--reoffer-since", default="", help="only re-offer the rows a re-judge made worse since TIME")
    a = ap.parse_args()
    if a.child:
        return child()
    sys.path[:0] = [str(HERE), str(ROOT / "tools")]
    import bestof
    t0 = time.time()
    if a.reoffer_since:
        return reoffer_since(bestof, a.reoffer_since, a.dry)
    st = stamp()
    old = read_judged()
    todo, sel = [], {}
    moved = set(stale_spans(list(bestof.table())))     # g6t596: a function-table change re-judges just the moved rows
    if moved:
        print("bestrejudge: %d rows whose function-table span moved" % len(moved), flush=True)
    if not a.dry:
        gone = bestof.retire_matched()          # g6t1069: stale drafts of already-matched functions leave the table
        if gone:
            print("bestrejudge: retired %d stale rows of matched functions" % len(gone), flush=True)
    only = set(Path(a.only).read_text().split()) if a.only else None
    for w, r in bestof.table().items():
        if only is not None and w not in only:
            continue
        if r["status"] not in a.status.split(",") or w in bestof.matched():
            continue
        try:
            text = Path(r["path"]).read_text(encoding="utf-8")
        except OSError:
            continue
        k = jkey(r, text, st)
        if a.all or old.get(w) != k or w in moved:
            todo.append((w, r["path"], k))
            sel[w] = r["key"]
    if a.limit:
        todo = todo[:a.limit]
    print("bestrejudge: %d rows to judge (%.1f s to select)" % (len(todo), time.time() - t0), flush=True)
    if a.dry:
        return
    flips, tot = {}, 0
    for i in range(0, len(todo), CHUNK):
        part = todo[i:i + CHUNK]
        t1 = time.time()
        got = judge_chunk([(w, p) for w, p, _ in part])
        # g6t995: one path per where; an offer that swaps the row mid-judge must not get the other draft's verdict
        ups = bestof.rejudge([(w, *got[w]) for w, _, _ in part if w in got], origin="rejudge",
                             keys={w: sel[w] for w, _, _ in part if w in sel})
        for w, new in ups.items():
            flips[new] = flips.get(new, 0) + 1
        worse = [w for w, new in ups.items() if new.endswith(" worse")]
        broke = [(w, new) for w, new in ups.items() if ">error" in new]
        if broke:       # g6t663: a kept draft that stopped compiling (a header moved under it): one line per row, for the redraft queue
            lf = G6 / "logs" / "header_broke.tsv"
            fresh = not lf.exists()
            with open(lf, "a", encoding="utf-8", newline="\n") as f:
                if fresh:
                    f.write("time\twhere\tflip\n")
                for w, new in broke:
                    f.write("%s\t%s\t%s\n" % (time.strftime("%Y-%m-%dT%H:%M:%S"), w, new))
        if worse and not a.no_reoffer:      # g6t210: a worse re-judge always re-offers the row's earlier drafts
            t2 = time.time()
            nj, kept, gained = bestof.reoffer(worse)
            print("  reoffer: %d worse rows, %d drafts judged, %d kept, %d words back, %.0f s"
                  % (len(worse), nj, kept, gained, time.time() - t2), flush=True)
        keys = {w: k for w, _, k in part if w in got}
        new = not JUDGED.exists()
        with open(JUDGED, "a", encoding="utf-8", newline="\n") as f:
            if new:
                f.write("where\tjkey\ttime\n")
            for w, k in keys.items():
                f.write("%s\t%s\t%d\n" % (w, k, time.time()))
        tot += len(got)
        print("  chunk %d: %d/%d judged, %d changed, %.0f s" % (i // CHUNK, len(got), len(part), len(ups), time.time() - t1), flush=True)
    print("bestrejudge: %d judged, flips %s, %.0f s" % (tot, json.dumps(flips), time.time() - t0))


if __name__ == "__main__":
    main()
