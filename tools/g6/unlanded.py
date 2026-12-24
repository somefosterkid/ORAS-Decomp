#!/usr/bin/env python3
"""g6t2813: stored drafts nearer to the game than the kept one that were never offered.

  harvest [--since-stamp]   every .cpp the agents and searches stored (TMP, refused texts, earlier kept drafts) that
                            belongs to an open game / lib-nw function: its marker, its file name, or the definition of
                            its f_ symbol. Identical texts (white space aside) once; verdicts on record are reused.
  judge [--rows N] [--jobs J]  compile what has no verdict (N: a sample of N rows)
  offer                     per row the nearest draft that beats the kept one, at most 3, with all guards; writes the table
  job                       harvest + judge + offer of the files newer than the last job
Table cache/sweep/unlanded.tsv; better(where) gives the line fm_show.py prints. Working files in /dev/shm.
"""
import argparse
import collections
import hashlib
import json
import multiprocessing
import os
import pickle
import re
import sys
import tempfile
import time
from concurrent.futures import ProcessPoolExecutor, ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import bestof  # noqa: E402
import equalfix  # noqa: E402

G6 = bestof.G6
TMP = equalfix.TMP
TABLE = bestof.DIR / "unlanded.tsv"
STAMP = G6 / "cache" / "unlanded" / "stamp"
WORK = Path("/dev/shm/g6-unlanded")
COLS = ["where", "kept", "best", "path", "result"]
NAME = re.compile(r"(?<![0-9A-Za-z])(?:([A-Za-z]\w*?)[_:])?(0x[0-9A-Fa-f]{8})(?![0-9A-Fa-f])")
FDEF = re.compile(r"\b(f_\w+)\s*\([^;{)]*(?:\([^)]*\)[^;{)]*)*\)\s*\{")
NEARER, POINTS = 0.90, 5


def nearer(new, old):
    """worth a line in the list: at least 10% or 5 points nearer"""
    return new < old and (new <= old * NEARER or old - new >= POINTS)


def num(s):
    return int(s) if str(s).lstrip("-").isdigit() and int(s) >= 0 else None


def symbols(rows):
    """{symbol: where} from the markers of the kept drafts, and {where: symbol}"""
    of = {}
    for w, r in rows.items():
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        for x, sym in equalfix.MARK.findall(text):
            if x == w:
                of[w] = sym
    return {s: w for w, s in of.items()}, of


def places():
    yield str(TMP)
    for d in ("refused_txt", "best_prev", "best_hist", "dstore", "pending", "purged"):
        yield str(bestof.DIR / d)


SYMS = {}
ROWS = set()


def read(path):
    """[(where, text key, path, has marker, file key, text key of the judge cache)]"""
    try:
        data = Path(path).read_bytes()
    except OSError:
        return []
    if len(data) > 200000:
        return []
    text = data.decode("utf-8", "replace")
    marks = equalfix.MARK.findall(text)
    got = {w: True for w, _ in marks if w in ROWS}
    if not marks:
        for mod, addr in NAME.findall(os.path.basename(path)):
            a = "0x" + addr[2:].upper()
            w = mod + ":" + a if mod else a
            if w not in ROWS:       # a prefix such as hand_ before the address
                w = a if not mod or mod.islower() else w
            if w in ROWS and w in SYMS[1] and re.search(r"\b%s\b|\b%s\b" % (re.escape(SYMS[1][w]), a[2:]), text):
                got[w] = False
        for s in FDEF.findall(text):
            w = SYMS[0].get(s)
            if w:
                got[w] = False
    if not got:
        return []
    key = hashlib.sha1(re.sub(rb"\s+", b"", data)).hexdigest()[:16]
    fk, jk = hashlib.sha1(data).hexdigest()[:12], hashlib.sha1(text.encode()).hexdigest()
    return [(w, key, path, m, fk, jk) for w, m in got.items()]


def verdicts():
    """aligned on record: {(where, file key)} of hand_variants.tsv, {(where, text sha1)} of the judge cache"""
    hand, cache = {}, {}
    f = bestof.DIR / "hand_variants.tsv"
    for line in f.read_text(errors="replace").splitlines():
        p = line.split("\t")
        if len(p) > 4 and p[2] != "-":
            a = num(p[2])
            if a is not None:
                hand[p[0], p[4]] = a
    import gototidy
    for k, v in gototidy._cache().items():
        cache[k] = v[2] if v[0] != "error" and v[2] >= 0 else -1
    f = WORK / "judged.tsv"
    if f.is_file():
        for line in f.read_text().splitlines():
            w, k, a = line.split("\t")
            cache[w, k] = int(a)
    return hand, cache


def records():
    """{(where, _key(text)): aligned} of the earlier kept drafts and the draft store (their files are <key>.cpp)"""
    out = {}
    f = bestof.DIR / "best_history.tsv"
    if f.is_file():
        with open(f, errors="replace") as h:
            head = h.readline().rstrip("\n").split("\t")
            for line in h:
                r = dict(zip(head, line.rstrip("\n").split("\t")))
                for side in ("old", "new"):
                    a = num(r.get(side + "_aligned", ""))
                    if a is not None:
                        out[r["where"], r[side + "_key"]] = a
    db = bestof.DIR / "drafts.db"
    if db.is_file():
        import sqlite3
        c = sqlite3.connect("file:%s?mode=ro" % db, uri=True, timeout=60)
        for t in ("d", "cand"):
            try:
                for w, k, a in c.execute("select w, key, aligned from %s where aligned is not null" % t):
                    if isinstance(a, int) and a >= 0:
                        out[w, k] = a
            except sqlite3.Error:
                pass
        c.close()
    return out


def harvest(since=0, tops=None):
    """-> {where: {key: (path, has marker, aligned or None)}}"""
    global SYMS, ROWS
    t0 = time.time()
    rows = equalfix.open_rows()
    ROWS, SYMS = set(rows), symbols(rows)
    files = [p for top in (tops or places()) if os.path.isdir(top) for p in equalfix.walk(top, ".cpp")
             if not since or os.path.getmtime(p) >= since]
    hand, cache = verdicts()
    old_keys = records()
    kept = set()
    for w, r in rows.items():
        try:
            kept.add((w, hashlib.sha1(re.sub(rb"\s+", b"", Path(r["path"]).read_bytes())).hexdigest()[:16]))
        except OSError:
            pass
    out = collections.defaultdict(dict)
    with ProcessPoolExecutor(8, mp_context=multiprocessing.get_context("fork")) as ex:      # fork: the workers see ROWS and SYMS
        for got in ex.map(read, files, chunksize=200):
            for w, key, path, marked, fk, jk in got:
                if (w, key) in kept:
                    continue
                a = hand.get((w, fk), cache.get((w, jk)))
                if a is None and path.startswith(str(bestof.DIR) + "/"):     # their file name is _key(text)
                    a = old_keys.get((w, os.path.basename(path)[:-4]))
                old = out[w].get(key)
                if old is None or old[2] is None and a is not None:
                    out[w][key] = (path, marked, a)
    n = sum(map(len, out.values()))
    known = sum(v[2] is not None for d in out.values() for v in d.values())
    print("harvest: %d files, %d distinct drafts of %d open rows, %d with a verdict on record, %.0f s"
          % (len(files), n, len(out), known, time.time() - t0), flush=True)
    return dict(out)


def save_found(found):
    WORK.mkdir(parents=True, exist_ok=True)
    (WORK / "found.pkl").write_bytes(pickle.dumps(found))


def load_found():
    return pickle.loads((WORK / "found.pkl").read_bytes())


# ---------------------------------------------------------------- judge
PER_FOLDER, PER_ROW = 200, 400    # unjudged drafts compiled: the newest of each folder, at most per row


def picked(d):
    """the drafts of one row to compile: unjudged ones of the run folders (kept history, refused texts and the draft
    store were all judged when they got there), newest first"""
    left = sorted(((os.path.getmtime(v[0]), k, v) for k, v in d.items()
                   if v[2] is None and not v[0].startswith(str(bestof.DIR) + "/")), reverse=True)
    per, out = collections.Counter(), []
    for _, k, v in left:
        folder = os.path.dirname(v[0])
        if per[folder] < PER_FOLDER and len(out) < PER_ROW:
            per[folder] += 1
            out.append((k, v))
    return out


def screen(job):
    """(where, symbol, [(key, path, has marker)]) -> [(where, key, aligned or -1, text sha1 of the judge cache)];
    one armcc run for the row (AS only: the offer judges both games)"""
    where, sym, drafts = job
    import aligned
    import config
    import match
    import objcache
    out = []
    try:
        image, addr, _ = match.locate(where)
    except (Exception, SystemExit):
        return out
    with tempfile.TemporaryDirectory(dir=WORK) as td:
        os.environ["G6_OBJCACHE"], objcache.CACHE = td, Path(td)
        srcs = []
        for n, (key, path, marked) in enumerate(drafts):
            try:
                text = Path(path).read_text(encoding="utf-8", errors="replace")
            except OSError:
                continue
            mine = next((s for w, s in equalfix.MARK.findall(text) if w == where), None) if marked else None
            if mine is None:
                text = "//! %s %s\n%s" % (where, sym, text) if sym else text
            p = Path(td) / ("d%d.cpp" % n)
            p.write_text(text, encoding="utf-8", newline="\n")
            try:        # g6t2813: a flag set that no longer exists stops the whole batch
                config.source_flags(str(p), None)
            except (Exception, SystemExit):
                out.append((where, key, -1, hashlib.sha1(text.encode()).hexdigest()))
                continue
            srcs.append((key, str(p), mine or sym, hashlib.sha1(text.encode()).hexdigest()))
        try:
            objs = objcache.build([s[1] for s in srcs], log=False) if srcs else {}
        except (Exception, SystemExit) as e:        # noqa: one row must not stop the pool
            print(where, repr(e)[:200], flush=True)
            return out
        for key, p, s, jk in srcs:
            a = -1
            try:
                obj = (objs.get(p) or (None,))[0]
                if obj:
                    o = match.Object(Path(obj))
                    f = o.find(s) if s else None
                    if f is not None:
                        code, relocs, thumb = o.body(f)
                        code, _ = aligned.linked(image, addr, code, relocs, thumb)
                        a = aligned.distance(where, code, thumb, relocs)
            except (Exception, SystemExit):
                pass
            out.append((where, key, a, jk))
    return out


def pool(jobs):
    return ProcessPoolExecutor(jobs, mp_context=multiprocessing.get_context("fork"))


def judge(found, jobs, sample=0):
    t0, c0 = time.time(), os.times()
    rows = equalfix.open_rows()
    SYM = symbols(rows)[1]
    todo = []
    for w in sorted(found):
        if w in rows:
            d = picked(found[w])
            if d:
                todo.append((w, SYM.get(w), [(k, v[0], v[1]) for k, v in d]))
    if sample and len(todo) > sample:
        todo = todo[::len(todo) // sample][:sample]
    WORK.mkdir(parents=True, exist_ok=True)
    print("judge: %d drafts of %d rows, %d workers" % (sum(len(t[2]) for t in todo), len(todo), jobs), flush=True)
    n = good = built = 0
    with pool(jobs) as ex, open(WORK / "judged.tsv", "a") as f:
        for got in ex.map(screen, todo, chunksize=4):
            for w, key, a, jk in got:
                f.write("%s\t%s\t%d\n" % (w, jk, a))
                v = found[w][key]
                found[w][key] = (v[0], v[1], a)
                built += a >= 0
            f.flush()
            old = num(rows[got[0][0]].get("aligned")) if got else None
            good += old is not None and any(0 <= g[2] < old for g in got)
            n += 1
            if n % 500 == 0:
                print("  %d/%d rows, %d with a nearer draft, %.0f s" % (n, len(todo), good, time.time() - t0), flush=True)
    c = os.times()
    print("judge: %d rows with a nearer draft, %d drafts built, %.0f s wall, %.1f CPU min"
          % (good, built, time.time() - t0, (sum(c[:4]) - sum(c0[:4])) / 60), flush=True)
    return found


# ---------------------------------------------------------------- offer
ORIGIN, TRIES = "unlanded", 3


def candidates(found, rows):
    """{where: (kept aligned or None, [(aligned, path, has marker)] nearer than it, nearest first)}"""
    out = {}
    for w, d in found.items():
        if w not in rows:
            continue
        kept = num(rows[w].get("aligned"))
        got = sorted((v[2], v[0], v[1]) for v in d.values()
                     if v[2] is not None and v[2] >= 0 and (kept is None or v[2] < kept) and os.path.isfile(v[0]))
        if got:
            out[w] = (kept, got)
    return out


def marked(where, sym, path, has):
    text = Path(path).read_text(encoding="utf-8", errors="replace")
    if has and any(w == where for w, _ in equalfix.MARK.findall(text)):
        return next(s for w, s in equalfix.MARK.findall(text) if w == where), text
    return sym, "//! %s %s\n%s" % (where, sym, text)


def refusals(since_size):
    """{(where, key): reason} noted in best_refused.tsv after its byte SINCE_SIZE"""
    out = {}
    if bestof.REFUSED.is_file():
        with open(bestof.REFUSED, "rb") as f:
            f.seek(since_size)
            for line in f.read().decode("utf-8", "replace").splitlines():
                p = line.split("\t")
                if len(p) >= 7:
                    out[p[1], p[5]] = p[6]
    return out


def offer(found, jobs):
    """-> {where: [where, kept, best, path, result]} of every row with a nearer draft"""
    t0 = time.time()
    rows = {w: dict(r) for w, r in equalfix.open_rows().items()}
    SYM = symbols(rows)[1]
    cand = candidates(found, rows)
    table = {w: [w, "" if k is None else str(k), str(got[0][0]), got[0][1], ""] for w, (k, got) in cand.items()}
    left = sorted(cand)
    print("offer: %d rows with a nearer draft" % len(left), flush=True)
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="unlanded-obj-") as ram:
        import objcache
        os.environ["G6_OBJCACHE"], objcache.CACHE = ram, Path(ram)
        for turn in range(TRIES):
            items = []
            for w in left:
                got = cand[w][1]
                if turn < len(got):
                    a, path, has = got[turn]
                    sym, text = marked(w, SYM.get(w), path, has)
                    items.append((w, sym, text))
            if not items:
                break
            with ThreadPoolExecutor(jobs) as ex:
                out = list(ex.map(lambda it: bestof.judge([it], workers_tag="unlanded")[0], items))
            mark = bestof.REFUSED.stat().st_size if bestof.REFUSED.is_file() else 0
            good = [g for g in out if g and g[1] in ("differ", "match", "match?")]
            if good:
                bestof.offer(good, ORIGIN)
            now, why = bestof.table(), refusals(mark)
            left = []
            for it, g in zip(items, out):
                w = it[0]
                if now.get(w, {}).get("key") == bestof._key(it[2]):
                    a, path, _ = cand[w][1][turn]
                    table[w][2:] = [str(a), path, "accepted " + now[w]["status"]]
                    continue
                left.append(w)
                if g is None:
                    r = "does not compile now"
                elif g[1] not in ("differ", "match", "match?"):
                    r = g[1]
                else:
                    al = bestof.ALIGNED.get((w, bestof._key(it[2])))
                    k = num(rows[w].get("aligned"))
                    r = why.get((w, bestof._key(it[2]))) or bestof.UNJUDGED.get(w) or (
                        "not nearer on both games" if al is not None and k is not None and al >= k else "not kept")
                if not table[w][4]:
                    table[w][4] = "refused: " + " ".join(str(r).split())[:160]
            print("offer turn %d: %d tried, %d left refused, %.0f s" % (turn + 1, len(items), len(left), time.time() - t0),
                  flush=True)
    clean_hacks(found, table, jobs)
    return table


def clean_hacks(found, table, jobs):
    """rows refused only for their form that have a stored draft at aligned 0: equalfix.py's clean-ups, then its offer"""
    rows = bestof.table()
    hacks = [w for w, r in table.items() if r[4] == "refused: hack"]
    SYM = symbols({w: rows[w] for w in hacks})[1]
    items = []
    for w in hacks:
        zero = [v for v in found[w].values() if v[2] == 0 and os.path.isfile(v[0])]
        if zero:
            sym, text = marked(w, SYM.get(w), zero[0][0], zero[0][1])
            items.append(dict(where=w, sym=sym, text=text, words=0))
    if not items:
        return
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="unlanded-eq-") as d:
        Path(d, "items.json").write_text(json.dumps(items))
        ns = argparse.Namespace(items=d + "/items.json", outdir=d + "/out", jobs=jobs)
        equalfix.run(ns)
        if list(Path(d, "out").glob("*.cpp")):
            equalfix.offer(ns)
    now = bestof.table()
    for it in items:
        w = it["where"]
        if now.get(w, {}).get("status") == "match":
            table[w][2], table[w][4] = "0", "accepted match (equalfix)"


# ---------------------------------------------------------------- the table
def read_table():
    if not TABLE.is_file():
        return {}
    return {p[0]: p for p in (l.split("\t") for l in TABLE.read_text(encoding="utf-8").splitlines()[1:]) if len(p) == len(COLS)}


def write_table(table):
    TABLE.write_text("\n".join(["\t".join(COLS)] + ["\t".join(table[w]) for w in sorted(table)]) + "\n", encoding="utf-8")


def better(where, kept=None):
    """the line fm_show.py prints, or None: the best unlanded draft when it is clearly nearer"""
    r = read_table().get(where)
    if not r or r[4].startswith("accepted"):
        return None
    if kept is None:
        kept = bestof.table().get(where, {}).get("aligned")
    kept, new = num(kept), num(r[2])
    if kept is None or new is None or not nearer(new, kept) or not os.path.isfile(r[3]):
        return None
    return "unlanded: a stored draft is at aligned %d (kept %d): %s (%s)" % (new, kept, r[3], r[4] or "not offered")


def report(table):
    tab = bestof.table()
    acc = [r for r in table.values() if r[4].startswith("accepted")]
    gain = sum(int(r[1]) - int(r[2]) for r in acc if r[1])
    why = collections.Counter(re.split(r"[;\[(:]", r[4][9:])[0].strip()[:40] for r in table.values() if r[4].startswith("refused"))
    print("table: %d rows, %d accepted (%d match), aligned gained %d, refused %d: %s"
          % (len(table), len(acc), sum(tab.get(r[0], {}).get("status") == "match" for r in acc), gain,
             len(table) - len(acc), why.most_common(8)))


def job(a):
    """the sweep's pass: only the run folders' files newer than the last job"""
    STAMP.parent.mkdir(parents=True, exist_ok=True)
    if not STAMP.is_file():     # the first look only sets the mark (the full run is by hand)
        STAMP.write_text(str(time.time()))
        return
    since, now = float(STAMP.read_text()), time.time()
    found = harvest(since, [str(TMP)])
    offered = accepted = 0
    if found:
        table = offer(judge(found, a.jobs), a.jobs)
        old = read_table()
        for w, r in table.items():
            if w not in old or old[w][4].startswith("accepted") or int(r[2]) <= (num(old[w][2]) or 0):
                old[w] = r
        write_table(old)
        offered = len(table)
        accepted = sum(r[4].startswith("accepted") for r in table.values())
    STAMP.write_text(str(now))
    print("unlanded: %d rows offered, %d accepted" % (offered, accepted))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices=["harvest", "judge", "offer", "job"])
    ap.add_argument("--rows", type=int, default=0, help="judge: a sample of this many rows")
    ap.add_argument("--jobs", type=int, default=8)
    a = ap.parse_args()
    if a.cmd == "job":
        return job(a)
    WORK.mkdir(parents=True, exist_ok=True)
    if a.cmd == "harvest":
        save_found(harvest())
    elif a.cmd == "judge":
        save_found(judge(load_found(), a.jobs, a.rows))
    else:
        table = offer(load_found(), a.jobs)
        write_table(table)
        STAMP.parent.mkdir(parents=True, exist_ok=True)
        STAMP.write_text(str(time.time()))
        report(table)


if __name__ == "__main__":
    main()
