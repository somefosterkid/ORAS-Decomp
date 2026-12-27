#!/usr/bin/env python3
"""g6t2813: stored drafts nearer to the game than the kept one that were never offered.

  harvest [--since-stamp]   every .cpp the agents and searches stored (TMP, refused texts, earlier kept drafts) that
                            belongs to an open game / lib-nw function: its marker, its file name, or the definition of
                            its f_ symbol. Identical texts (white space aside) once; verdicts on record are reused.
  judge [--rows N] [--jobs J]  compile what has no verdict (N: a sample of N rows)
  offer                     per row the nearest draft that beats the kept one, at most 3, with all guards; writes the table
  job                       harvest + judge + offer of the files newer than the last job, then recheck
  recheck [--jobs J]        (g6t8153) every stored text (.cpp .txt .json .jsonl) not judged at its present header state is
                            compiled; the equal ones are offered. State cache/unlanded/recheck.db. Also started by landready.py auto
                            after a merge that changed include/; landready.py types moves the types pasted into refused equal texts
Table cache/sweep/unlanded.tsv; better(where) gives the line fm_show.py prints. Working files in /dev/shm.
"""
import argparse
import collections
import fcntl
import hashlib
import json
import multiprocessing
import os
import pickle
import re
import resource
import sys
import tempfile
import time
import zlib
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


def candidates(found, rows, equal=False):
    """{where: (kept aligned or None, [(aligned, path, has marker)] nearer than it, nearest first)}"""
    out = {}
    for w, d in found.items():
        if w not in rows:
            continue
        kept = num(rows[w].get("aligned"))
        got = sorted((v[2], v[0], v[1]) for v in d.values()
                     if v[2] is not None and v[2] >= 0 and (v[2] == 0 if equal else kept is None or v[2] < kept) and os.path.isfile(v[0]))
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


def offer(found, jobs, equal=False):
    """-> {where: [where, kept, best, path, result]} of every row with a nearer draft"""
    t0 = time.time()
    rows = {w: dict(r) for w, r in equalfix.open_rows().items()}
    SYM = symbols(rows)[1]
    cand = candidates(found, rows, equal)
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


# ---------------------------------------------------------------- recheck (g6t8153)
RDB = G6 / "cache" / "unlanded" / "recheck.db"
SKIP_DIRS = {"obj", "objs", ".git", "orig", "toolchain", "m2c", "ghidra", "ghidra_proj", "unlanded", "__pycache__"}
ENDS = (".cpp", ".txt", ".json", ".jsonl")
INCLUDE = re.compile(r'^[ \t]*#[ \t]*include[ \t]*"([^"]+)"', re.M)


def strings(o):
    if isinstance(o, str):
        yield o
    elif isinstance(o, dict):
        for v in o.values():
            yield from strings(v)
    elif isinstance(o, (list, tuple)):
        for v in o:
            yield from strings(v)


def extract(path):
    """[(where, text)] of the drafts with a //! marker a stored file holds"""
    try:
        data = Path(path).read_bytes()
    except OSError:
        return []
    if b"//! " not in data or len(data) > 60_000_000:
        return []
    text = data.decode("utf-8", "replace")
    if path.endswith((".json", ".jsonl")):
        got = []
        for part in text.split("\n") if path.endswith(".jsonl") else [text]:
            if "//! " in part:
                try:
                    got += [s for s in strings(json.loads(part)) if len(s) > 60 and "//! " in s]
                except (ValueError, RecursionError):
                    pass
    else:
        got = [text]
    out = []
    for t in got:
        m = equalfix.MARK.search(t)
        if m and len(t) <= 200000 and "{" in t:
            out.append((m[1], t))
    return out


def state(text, root, memo):
    """sha1 of a text and of every header it reaches below root/include: the key a verdict holds for"""
    def closure(rel, seen):
        if rel not in memo:
            try:
                body_ = (root / "include" / rel).read_text(encoding="utf-8", errors="replace")
            except OSError:
                memo[rel] = ("-", ())
            else:
                memo[rel] = (hashlib.sha1(body_.encode()).hexdigest(), tuple(INCLUDE.findall(body_)))
        if rel not in seen:
            seen[rel] = memo[rel][0]
            for i in memo[rel][1]:
                closure(i, seen)
    seen = {}
    for i in INCLUDE.findall(text):
        closure(i, seen)
    return hashlib.sha1((text + "".join("%s %s;" % kv for kv in sorted(seen.items()))).encode()).hexdigest()[:20]


def rdb(path=None):
    import sqlite3
    path = path or RDB
    path.parent.mkdir(parents=True, exist_ok=True)
    c = sqlite3.connect(path, timeout=600)
    c.executescript("""create table if not exists files(path text primary key, stamp text);
        create table if not exists texts(h text primary key, body blob);
        create table if not exists uses(w text, h text, primary key(w, h));
        create table if not exists judged(w text, st text, h text, aligned int, note text, typed int default 0, primary key(w, st));""")
    return c


DRAFTDIR = re.compile(r"offer|clout|equal|goto|refused|pending")
NOVERDICT = -1
MAX_TEXTS = 30000       # per run: the rest waits for the next one


def wanted(d, f, stems):
    """a stored file worth reading: a result file, a file named after an open row, or a folder of offers. The other files of
    search folders are variants their own search has judged (3.4 GB of text on 12-26)"""
    if f.endswith((".json", ".jsonl")):
        return True
    return f.rsplit(".", 1)[0] in stems or bool(DRAFTDIR.search(d))


def scan(c, rows, tops):
    """the new or changed files into texts/uses -> (files looked at, files read)"""
    old = dict(c.execute("select path, stamp from files"))
    new, seen = [], 0
    stems = {re.sub(r"[^A-Za-z0-9_]", "_", w) for w in rows} | set(rows)
    for top in tops:
        for d, dirs, names in os.walk(top):
            dirs[:] = [x for x in dirs if x not in SKIP_DIRS and not x.startswith("wt-")]
            for f in names:
                if f.endswith(ENDS) and wanted(d, f, stems):
                    p = os.path.join(d, f)
                    try:
                        s = os.stat(p)
                    except OSError:
                        continue
                    seen += 1
                    stamp = "%d:%d" % (s.st_mtime_ns, s.st_size)
                    if old.get(p) != stamp:
                        new.append((p, stamp))
    with pool(8) as ex:
        for (p, stamp), got in zip(new, ex.map(extract, [p for p, _ in new], chunksize=64)):
            for w, t in got:
                if w in rows:
                    h = hashlib.sha1(t.encode()).hexdigest()
                    c.execute("insert or ignore into texts values(?, ?)", (h, zlib.compress(t.encode(), 3)))
                    c.execute("insert or ignore into uses values(?, ?)", (w, h))
            c.execute("insert or replace into files values(?, ?)", (p, stamp))
    c.commit()
    return seen, len(new)


def body(c, h):
    return zlib.decompress(c.execute("select body from texts where h = ?", (h,)).fetchone()[0]).decode()


def due(c, rows, root):
    """{where: [(state, text hash)]} of the texts of open rows that have no verdict at their present header state"""
    memo, out = {}, collections.defaultdict(list)
    done = set(c.execute("select w, st from judged"))
    for w, h in c.execute("select w, h from uses order by rowid desc").fetchall():
        if w in rows:
            st = state(body(c, h), root, memo)
            if (w, st) not in done and len(out[w]) < PER_ROW:
                done.add((w, st))
                out[w].append((st, h))
    return {w: v for w, v in out.items() if v}


def written():
    return sum(resource.getrusage(w).ru_oublock for w in (resource.RUSAGE_SELF, resource.RUSAGE_CHILDREN)) * 512 / 1e6


def confirm(c, rows, jobs):
    """the distance-0 texts not looked at yet: judged on both games, the matches offered. -> (equal rows, accepted, match)"""
    got = [(w, st, body(c, h)) for w, st, h in c.execute("select w, st, h from judged where aligned = 0 and note = ''").fetchall()
           if w in rows and c.execute("select 1 from texts where h = ?", (h,)).fetchone()]
    items = []
    for w, st, text in got:
        sym = dict(equalfix.MARK.findall(text)).get(w)
        if sym:
            items.append((st, (w, sym, text)))

    def run(i):
        part = [it for _, it in items[i:i + 12]]
        out = bestof.judge(part, "unlanded")
        return [bestof.judge([it], "unlanded")[0] if r is None else r for it, r in zip(part, out)]
    res = []
    with ThreadPoolExecutor(jobs) as ex:
        for r in ex.map(run, range(0, len(items), 12)):
            res += r
    good = collections.defaultdict(list)
    for (st, it), r in zip(items, res):
        equal = bool(r) and r[1] in ("match", "match?")
        c.execute("update judged set note = ? where w = ? and st = ?", ("equal" if equal else "differs", it[0], st))
        if equal and len(good[it[0]]) < TRIES:
            good[it[0]].append((st, r))
    c.commit()
    left, taken = dict(good), 0
    for turn in range(TRIES):
        batch = [v[turn] for v in left.values() if turn < len(v)]
        if not batch:
            break
        mark = bestof.REFUSED.stat().st_size if bestof.REFUSED.is_file() else 0
        bestof.offer([r for _, r in batch], ORIGIN)
        now, why = bestof.table(), refusals(mark)
        for st, r in batch:
            w, key = r[0], bestof._key(r[4])
            if now.get(w, {}).get("key") == key:
                taken += 1
                left.pop(w, None)
            else:
                c.execute("update judged set note = ? where w = ? and st = ?",
                          ("refused: " + " ".join(str(why.get((w, key)) or "not kept").split())[:160], w, st))
        c.commit()
    now = bestof.table()
    return len(good), taken, sum(now.get(w, {}).get("status") == "match" for w in good)


def prune(c):
    """only texts that can still become equal stay: distance 0, or no verdict because they did not build"""
    keep = "select h from judged where aligned in (0, -1)"
    c.execute("delete from texts where h not in (%s)" % keep)
    c.execute("delete from uses where h not in (%s)" % keep)
    c.commit()


def recheck(jobs, tops=None):
    STAMP.parent.mkdir(parents=True, exist_ok=True)
    lock = open(STAMP.parent / "recheck.lock", "w")
    try:
        fcntl.flock(lock, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        print("recheck: already running")
        return 0
    t0, c0, w0 = time.time(), os.times(), written()
    rows = equalfix.open_rows()
    c = rdb()
    seen, read_n = scan(c, rows, tops or [str(TMP), str(G6 / "cache")])
    print("recheck: %d stored files, %d new or changed, %.0f s" % (seen, read_n, time.time() - t0), flush=True)
    todo = due(c, rows, HERE.parents[1])
    cut, left = {}, MAX_TEXTS
    for w, got in todo.items():
        if left > 0:
            cut[w] = got[:left]
            left -= len(cut[w])
    todo = cut
    SYM = symbols(rows)[1]
    total = sum(map(len, todo.values()))
    print("recheck: %d texts of %d rows to judge" % (total, len(todo)), flush=True)
    built = judged_n = 0
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="recheck-") as td:
        import objcache
        os.environ["G6_OBJCACHE"], objcache.CACHE = td + "/obj", Path(td) / "obj"
        WORK.mkdir(parents=True, exist_ok=True)
        work, of = [], {}
        for n, (w, got) in enumerate(sorted(todo.items())):
            drafts = []
            for k, (st, h) in enumerate(got):
                p = Path(td) / ("%d_%d.cpp" % (n, k))
                p.write_text(body(c, h), encoding="utf-8", newline="\n")
                of[w, st] = h
                drafts.append((st, str(p), True))
            work.append((w, SYM.get(w), drafts))
        with pool(jobs) as ex:
            for out in ex.map(screen, work, chunksize=2):
                for w, st, a, _ in out:
                    built += a >= 0
                    judged_n += 1
                    c.execute("insert or replace into judged values(?, ?, ?, ?, '', 0)", (w, st, of[w, st], a))
                c.commit()
        print("recheck: %d judged, %d built, %.0f s" % (judged_n, built, time.time() - t0), flush=True)
        equal, accepted, match_ = confirm(c, rows, jobs)
    prune(c)
    cpu = sum(os.times()[:4]) - sum(c0[:4])
    print("recheck: done: %d texts judged, %d equal rows, %d accepted (%d match), %.0f s wall, %.1f CPU min, %.0f MB written"
          % (judged_n, equal, accepted, match_, time.time() - t0, cpu / 60, written() - w0), flush=True)
    return 0


# ---------------------------------------------------------------- pasted types (g6t8153, after g6t8128)
HEXNAME = re.compile(r"[0-9A-Fa-f]{6,}")


def unguard(t):
    """text without the include guards and #pragma once of pasted headers"""
    lines = t.split("\n")
    stack, drop = [], set()
    for i, l in enumerate(lines):
        s = l.strip()
        if s.startswith("#if"):
            m = re.match(r"#ifndef\s+(\w+_H_?)$", s)
            g = bool(m and i + 1 < len(lines) and re.match(r"#define\s+" + m[1] + r"$", lines[i + 1].strip()))
            stack.append(g)
            if g:
                drop |= {i, i + 1}
        elif s.startswith("#endif") and stack:
            if stack.pop():
                drop.add(i)
    return "\n".join(l for i, l in enumerate(lines) if i not in drop and l.strip() != "#pragma once")


def blank(t):
    f = lambda m: re.sub(r"[^\n]", " ", m[0])
    t = re.sub(r"//[^\n]*|/\*.*?\*/", f, t, flags=re.S)
    return re.sub(r"^[ \t]*#(?:[^\n]*\\\n)*[^\n]*", f, t, flags=re.M)


def type_name(name, sym, where):
    """the name a pasted type gets in include/: its own when the symbol or an address already makes it unique, else one
    made from the function's module and address"""
    mod, addr = (where.split(":") if ":" in where else ("main", where))
    if name.startswith("Unk_") or HEXNAME.search(name) or name in sym:
        return name
    return "Unk_%s_%s_%s" % (mod, addr[2:], name)


def header_defs(root):
    import localtype
    out = {}
    for p in (root / "include").rglob("*.h"):
        for n, d in localtype.defs(p.read_text(errors="replace")):
            if n:
                out.setdefault(n, []).append((d, str(p.relative_to(root / "include"))))
    return out


def move(where, sym, text, root, hdrdefs, allowed):
    """text with the types it defines itself replaced by includes; new headers are written below root/include, and only when
    every type of the text found its place. -> (text or None, why, [new header paths])"""
    import localtype
    mod = where.split(":")[0] if ":" in where else "main"
    t, new, mine = unguard(text), {}, []
    for _ in range(40):
        found = None
        s = blank(t)
        for name, _body, a, b in localtype._scan(s):
            d = " ".join(re.findall(r"\w+|[^\w\s]", s[a:b]))
            if name and (name, d) not in allowed:
                found = name, d, a, b
                break
        if not found:
            for h, src in new.items():
                (root / h).parent.mkdir(parents=True, exist_ok=True)
                (root / h).write_text(src, encoding="utf-8", newline="\n")
            for name, d, h in mine:
                hdrdefs.setdefault(name, []).append((d, h))
            return t, "", list(new)
        name, d, a, b = found
        src = t[a:b]
        if not src.rstrip().endswith(";"):
            return None, "no end of " + name, []
        same = [p for dd, p in hdrdefs.get(name, []) + [(x[1], x[2]) for x in mine if x[0] == name] if dd == d]
        if same:
            h = same[0]
        elif name in hdrdefs:
            return None, "%s differs from %s" % (name, hdrdefs[name][0][1]), []
        else:
            to = type_name(name, sym, where)
            if to != name:
                t = re.sub(r"\b%s\b" % name, to, t)
                continue
            h = "%s/%s.h" % (mod, name)
            if (root / "include" / h).exists() or "include/" + h in new:
                return None, "include/%s exists" % h, []
            before = t[:a]
            incs = [l for l in before.split("\n") if l.startswith('#include "')]
            decl = []
            for l in before.split("\n"):
                m = re.match(r"(struct|class|union) (\w+);", l.strip())
                if m and re.search(r"\b%s\b" % m[2], src):
                    decl.append(l.strip())
                elif re.match(r"(extern|typedef)\b", l) and ";" in l:
                    n = re.findall(r"(\w+)\s*(?:\[[^\]]*\])?\s*(?:\(|;)", l)
                    if n and n[-1] not in ("s64", "u64", "f64") and not n[-1].startswith("M2C") and re.search(r"\b%s\b" % n[-1], src):
                        decl.append(l)
            g = "INCLUDE_%s_H" % re.sub(r"\W", "_", h[:-2]).upper()
            new["include/" + h] = "#ifndef %s\n#define %s\n\n%s\n\n%s%s\n\n#endif\n" % (
                g, g, "\n".join(incs or ['#include "types.h"']), "".join(x + "\n" for x in decl), src.rstrip())
            mine.append((name, d, h))
        inc = '#include "%s"\n' % h
        t = t[:a] + ("" if inc.strip() in t else inc.rstrip()) + t[b:]
    return None, "too many types", []


def typed_rows(root):
    """the refused equal texts of open rows that define types of their own, one per row, not tried at this state yet:
    -> ([(where, sym, moved text)], [new headers], [(where, state)] looked at, {why not: rows})"""
    import localtype
    import m2c_bake
    c = rdb()
    rows = equalfix.open_rows()
    allowed = set(localtype.defs(m2c_bake.BITWISE_BC))
    hdrdefs = header_defs(root)
    out, heads, looked, have, why_not = [], [], [], set(), collections.Counter()
    for w, st, h in c.execute("select w, st, h from judged where aligned = 0 and note like 'refused%' and typed = 0").fetchall():
        looked.append((w, st))
        if w not in rows or w in have:
            continue
        text = body(c, h)
        sym = dict(equalfix.MARK.findall(text)).get(w)
        if not sym:
            continue
        got, why, new = move(w, sym, text, root, hdrdefs, allowed)
        if got and got != text:
            have.add(w)
            out.append((w, sym, got))
            heads += new
        elif why:
            why_not[why.split()[1] if " " in why else why] += 1
    return out, heads, looked, why_not


def typed_done(looked):
    c = rdb()
    c.executemany("update judged set typed = 1 where w = ? and st = ?", looked)
    c.commit()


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
    """the sweep's pass: the run folders' files newer than the last job, then every text not judged at this header state"""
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
    recheck(a.jobs)
    print("unlanded: %d rows offered, %d accepted" % (offered, accepted))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices=["harvest", "judge", "offer", "job", "recheck"])
    ap.add_argument("--rows", type=int, default=0, help="judge: a sample of this many rows")
    ap.add_argument("--jobs", type=int, default=8)
    a = ap.parse_args()
    if a.cmd == "job":
        return job(a)
    if a.cmd == "recheck":
        return recheck(a.jobs)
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
