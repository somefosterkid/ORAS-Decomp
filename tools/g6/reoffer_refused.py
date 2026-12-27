"""g6t508: re-offer bestof's refused offers (cache/sweep/best_refused.tsv) through the game-anchored guard.

Rows deduplicated by (where, key), latest first; texts from dstore/, best_hist/, drafts.db (and a --texts JSON
{key: path} found elsewhere); only rows whose logged words beat the kept best's. Each is re-judged (both games) and
offered under its own origin, so bestof.guard (source guard first, then gamemeaning on refusal) decides.

  python3 -I tools/g6/reoffer_refused.py [--limit N] [--sample N] [--texts F.json] [--keys F.tsv] [--dry] [--changed]

--changed (g6t631, the mergeq trigger, no timer): does nothing unless the content of the guard's tools (gamemeaning,
calltax, meaning, bestof) differs from the stamp in cache/reoffer_refused_state.txt; then runs under flock and records the
stamp when done, so a guard fix re-offers the old refusals once.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES, in_work_scope  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import collections
import fcntl
import hashlib
import json
import os
import random
import sqlite3
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import bestof

S = bestof.DIR


def text_of(key, extra, db):
    for d in ("dstore", "best_hist", "refused_txt"):
        p = S / d / (key + ".cpp")
        if p.exists():
            return p.read_text(encoding="utf-8", errors="replace")
    if key in extra:
        try:
            return Path(extra[key]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            pass
    return db.get(key)


GUARD_TOOLS = ("gamemeaning", "calltax", "meaning", "bestof")
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
STATE = G6 / "cache" / "reoffer_refused_state.txt"
COOLDOWN_H = 6.0


def stamp():
    h = hashlib.sha1()
    for t in GUARD_TOOLS:
        f = Path(__file__).resolve().parent / (t + ".py")
        h.update(f.read_bytes() if f.is_file() else b"")
    return h.hexdigest()[:16]


def wanted(b, n):
    """g6t737: is a refused differ offer of N words worth re-offering against the kept row B? the kept row's TRUE words
    (bestof._words caps at 64: 1173 refusals of rows over 64 words were dropped although they beat the kept draft) and,
    against a differ row, offers within SLACK words too: keeps() takes an aligned-closer one (2600 refusals were
    words-equal/near and never had their aligned judged)"""
    wk = bestof._words(b["status"], b["diffs"], None)
    return n <= wk + bestof.SLACK if b["status"] == "differ" else n < wk


def drafts_for(wheres, best, have=()):
    """g6t969: [(where, origin, text, row)] of drafts.db (table d: family bests, table cand: candidates) for WHERES whose
    logged words beat the kept row's (wanted) or whose logged aligned is lower; row mimics a refused line (key at 5)"""
    out = []
    p = S / "drafts.db"
    if not p.is_file():
        return out
    c = sqlite3.connect("file:%s?mode=ro" % p, uri=True)
    for w in wheres:
        b = best.get(w)
        if not b or not in_work_scope(w):
            continue
        ak = bestof._al(b.get("aligned"))
        q = ("select key, origin, status, words, aligned, text from d where w=? union all "
             "select key, label, status, diffs, aligned, text from cand where w=?")
        for k, o, st, n, al, txt in c.execute(q, (w, w)):
            if k == b["key"] or (w, k) in have or st != "differ" or not txt:
                continue
            if (n is not None and wanted(b, int(n))) or (al is not None and ak is not None and al < ak):
                out.append((w, o or "reoffer", txt, ("", w, o, st, n, k, "")))
                have = set(have) | {(w, k)}
    return out


TRIED = G6 / "cache" / "reoffer_refused_tried.tsv"  # g6t1533: where, key, guard version, kept key, status, diffs, aligned, outcome
NEVER = (       # g6t1533: drafts a review refused for good; (where, key prefix), "" = every draft of the row
    ("DllBattle:0x0000E9F0", "6ee83520"), ("DllBattle:0x0000E9F0", "dfc19c08"), ("DllBattle:0x0000E9F0", "50105408"),   # wrong stride
    ("DllField:0x0001A5C8", ""),                                                                                        # stand-in vtable
)


def never(w, k):
    return any(w == nw and k.startswith(p) for nw, p in NEVER)


def may_be_closer(b, n, al):
    """g6t1533: can a refused draft (logged words N, logged aligned AL, None unknown) be closer than the kept row B?
    aligned is primary: yes when AL is lower or unknown (it is judged then); equal aligned: only by words (wanted)"""
    if b.get("status") == "match":
        return False
    if b.get("status") == "hack":
        return True
    ka = bestof._al(b.get("aligned"))
    if al is None or ka is None or al < ka:
        return True
    return al == ka and n is not None and wanted(b, n)


def load_tried(path=None):
    """{(where, key): (guard version, kept key, status, diffs, aligned or None, outcome)}, the latest line wins"""
    out = {}
    try:
        for ln in open(str(path or TRIED), encoding="utf-8"):
            c = ln.rstrip("\n").split("\t")
            if len(c) == 8:
                out[(c[0], c[1])] = (c[2], c[3], c[4], c[5], bestof._al(c[6]), c[7])
    except OSError:
        pass
    return out


def save_tried(rows, path=None):
    """ROWS [(where, key, guard version, kept key, status, diffs, aligned or None, outcome)]"""
    with open(str(path or TRIED), "a", encoding="utf-8") as fh:
        for r in rows:
            fh.write("\t".join("" if x is None else str(x) for x in r) + "\n")


def settled(t, ver, kept_key):
    """g6t1533: a tried record T that a new run cannot change: the guard answered this draft against this kept row under this
    guard version (a new guard or a new kept row retries it; a farther aligned is dropped by may_be_closer)"""
    return bool(t) and t[5] != "unjudged" and t[0] == ver and t[1] == kept_key


def logged_aligned(tried):
    """{(where, key): aligned} from drafts.db (d, cand), best_history and the tried record: the lowest logged value"""
    out = {}

    def put(k, a):
        a = bestof._al(a)
        if a is not None and (k not in out or a < out[k]):
            out[k] = a
    if (S / "drafts.db").is_file():
        try:
            c = sqlite3.connect("file:%s?mode=ro" % (S / "drafts.db"), uri=True)
            for t in ("d", "cand"):
                for w, k, a in c.execute("select w, key, aligned from %s where aligned is not null" % t):
                    put((w, k), a)
        except sqlite3.Error as e:
            print("reoffer_refused: drafts.db aligned unreadable (%s)" % e, flush=True)
    for h in bestof.history():
        for x in ("old", "new"):
            if h.get(x + "_key"):
                put((h["where"], h[x + "_key"]), h.get(x + "_aligned"))
    for k, t in tried.items():
        if t[4] is not None:
            out[k] = t[4]           # judged by this tool: newer than the other logs
    return out


def symbol(where, text):
    import re
    m = re.search(r"^//! (\S+) (\S+)", text, re.M)
    return m.group(2) if m else where


def judge_list(cands, jobs, shm):
    """CANDS [{where, origin, key, text}] judged on both games (JOBS at a time, temp files under SHM): each gets status,
    diffs, size, canon, al, ml (status None: no verdict)"""
    import tempfile
    from concurrent.futures import ThreadPoolExecutor
    orig = tempfile.TemporaryDirectory

    def in_ram(*x, **kw):
        if str(kw.get("prefix", "")).startswith("reoffer"):
            kw["dir"] = shm
        return orig(*x, **kw)
    os.makedirs(shm, exist_ok=True)
    done = [0]
    t0 = time.time()

    def one(c):
        g = bestof.judge([(c["where"], symbol(c["where"], c["text"]), c["text"])], "reoffer508")[0]
        k = bestof._key(c["text"])
        c["status"] = None
        if g:
            c.update(canon=g[0], status=g[1], diffs=g[2], size=g[3], al=bestof.ALIGNED.get((g[0], k)), ml=bestof.MLEN.get((g[0], k)))
        done[0] += 1
        if done[0] % 500 == 0:
            print("judged %d/%d in %.0fs" % (done[0], len(cands), time.time() - t0), flush=True)
    tempfile.TemporaryDirectory = in_ram
    try:
        with ThreadPoolExecutor(jobs) as ex:
            list(ex.map(one, cands))
    finally:
        tempfile.TemporaryDirectory = orig
    return cands


def offer_rounds(cands, ver):
    """g6t1533: offer judged CANDS, per row the closest first (aligned, then words); a refused row gets its next candidate
    until none is left that keeps() would take. Records every candidate in TRIED. -> Counter of outcomes"""
    out = collections.Counter()
    record = []
    os.environ.setdefault("BESTOF_BEHAVE_MAX", "100000")  # the default 40 per process left 316 drafts NOT JUDGED in one run
    held = {w: r["key"] for w, r in bestof.table().items()}
    left = collections.defaultdict(list)
    for c in cands:
        if c.get("status") in ("differ", "match", "match?") and c.get("al") is not None:
            left[c["where"]].append(c)
        else:
            out["no verdict" if not c.get("status") else "status " + c["status"]] += 1
            record.append((c["where"], c["key"], ver, held.get(c["where"], ""), c.get("status"), c.get("diffs"), c.get("al"), "error"))
    for w in left:
        left[w].sort(key=lambda c: (c["al"], bestof.rank(c["status"], c["diffs"])))
    rnd = 0
    while left:
        rnd += 1
        tab = bestof.table()
        per = collections.defaultdict(list)
        for w in list(left):
            old = tab.get(w)
            pick = None
            while left[w] and pick is None:
                c = left[w].pop(0)
                row = (c["canon"], c["status"], c["diffs"], c["size"], c["text"])
                if old and bestof.pick_close(old, [(c["status"], c["diffs"], c["al"], row)], c["origin"]):
                    pick = c
                else:
                    out["not closer"] += 1
                    record.append((w, c["key"], ver, old["key"] if old else "", c["status"], c["diffs"], c["al"], "far"))
            if pick:
                per[pick["origin"]].append((pick, old))
            if not left[w]:
                del left[w]
        for o, cs in sorted(per.items()):
            rows = []
            for c, _ in cs:
                k = bestof._key(c["text"])
                bestof.ALIGNED[(c["canon"], k)] = c["al"]
                if c.get("ml") is not None:
                    bestof.MLEN[(c["canon"], k)] = c["ml"]
                rows.append((c["canon"], c["status"], c["diffs"], c["size"], c["text"]))
            bestof.offer(rows, o)
        after = bestof.table()
        why = {}
        for ln in open(bestof.REFUSED, encoding="utf-8"):
            r = ln.rstrip("\n").split("\t")
            if len(r) >= 7:
                why[(r[1], r[5])] = r[6]
        n = k = 0
        for cs in per.values():
            for c, old in cs:
                n += 1
                w = c["canon"]
                now = after.get(w, {})
                got = now.get("key") == bestof._key(c["text"])
                reason = ""
                if got:
                    k += 1
                    a0, a1 = bestof._al(old.get("aligned")), bestof._al(now.get("aligned"))
                    out["kept"] += 1
                    out["aligned gained"] += (a0 - a1) if a0 is not None and a1 is not None else 0
                    out["words gained"] += bestof._words(old["status"], old["diffs"], None) - bestof._words(now["status"], now["diffs"], None)
                    out["matches"] += now["status"] == "match"
                    left.pop(c["where"], None)
                    print("KEPT %s aligned %s -> %s words %s -> %s %s %s" % (w, a0, a1, old["diffs"], now["diffs"], c["key"], c["origin"]))
                else:
                    reason = why.get((w, bestof._key(c["text"]))) or bestof.ROW_WHY.get(w) or "no refusal line"
                    out["refused"] += 1
                    out["why: " + reason_kind(str(reason))] += 1
                    print("REFUSED %s %s al %s (kept %s): %s" % (w, c["key"], c["al"], old.get("aligned"), str(reason)[:120]))
                res = "kept" if got else "unjudged" if "NOT JUDGED" in str(reason) else "refused"   # no verdict: offer again
                record.append((c["where"], c["key"], ver, old["key"], c["status"], c["diffs"], c["al"], res))
        save_tried(record)
        record = []
        print("round %d: offered %d kept %d" % (rnd, n, k), flush=True)
    save_tried(record)
    return out


def reason_kind(why):
    """'GAME VERDICT: gamecheck as-rev2: argsrc 6 > 4 [..' -> 'argsrc'"""
    import re
    s = re.sub(r"^GAME VERDICT: (gamecheck \S+: )?", "", why)
    s = re.split(r" \[|;|:| \d| \(|@", s)[0]
    return s.strip()[:40] or "?"




def job_rows(rows):
    """g6t981: [(where, origin, text, refused row)] -> batch job rows"""
    return [{"where": w, "origin": o, "text": txt} for w, o, txt, _ in rows]


ALL_CANDS = ("ruled", "cleantie")       # g6t1059 ruledeoffer.py origins


def _pick(g):
    """g6t1058: of one row's judged variants the one to offer: match first, then the AIMED metric (aligned distance, rule
    C's primary), then words; a words-only pick dropped aligned-only gains (scoped-lifetime variants keep the words)"""
    al = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
    return (bestof.rank(g[1], g[2])[0], al if al is not None and al >= 0 else 1 << 30, bestof.rank(g[1], g[2]))


def job_judge(job_rows_file, offer_dir):
    """g6t981: job side of a 'reoffer' job: judge the shipped drafts and write them to OFFER_DIR/<origin>/offer.tsv (nothing is
    kept here: bestof.offer in offer-dir mode only dumps); local's land re-judges both games and applies the full guard"""
    import re
    rs = json.load(open(job_rows_file, encoding="utf-8"))
    bestof.set_offer_dir(offer_dir)
    Path(offer_dir).mkdir(parents=True, exist_ok=True)
    (Path(offer_dir) / "offer.tsv").touch()
    items = []
    for r in rs:
        m = re.search(r"^//! (\S+) (\S+)", r["text"], re.M)
        items.append((r["where"], m.group(2) if m else r["where"], r["text"]))
    # g6t1059: rows chosen locally are judged even when their text is in the history copy (judge_pool skips seen texts)
    got = bestof.judge_pool(items, "reoffer508", force={(it[0], bestof._key(it[2])) for it in items})
    per = collections.defaultdict(dict)
    for r, g in zip(rs, got):
        if g and g[1] in ("differ", "match", "match?"):
            per[r["origin"]].setdefault(r["where"], []).append(g)
    for o, ws in per.items():
        if o in ALL_CANDS:      # g6t1059: rule D/E candidates of one row differ in meaning/cleanliness, not words: ship each
            bestof.offer([g for c in ws.values() for g in c], o)
        else:
            bestof.offer([min(c, key=_pick) for c in ws.values()], o)
    print("reoffer node: %d judged, %d offered" % (len(items), sum(len(v) for v in per.values())))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--texts", default="")
    ap.add_argument("--dry", action="store_true")
    ap.add_argument("--keys", default="", help="g6t756: only these refusals (file of 'where<TAB>key' lines, e.g. a guard audit's list)")
    ap.add_argument("--changed", action="store_true")
    ap.add_argument("--wheres", default="", help="g6t969: also drafts.db's family bests + candidates of these rows (file, "
                    "first column = where) that beat the kept row by logged words or aligned: drafts a pre-guard "
                    "skip (short50/thin/stub, never logged as refused) dropped before a skip-rule fix")
    ap.add_argument("--job-rows", default="", help="g6t981, batch job: where.json rows (where, origin, text); judged here, offers go "
                    "to --offer-dir/<origin>/offer.tsv, the landing step offers them through the full guard")
    ap.add_argument("--offer-dir", default="")
    ap.add_argument("--jobs", type=int, default=3, help="drafts judged at a time (two match.py processes each)")
    ap.add_argument("--list", default="", help="g6t1533: only write the chosen drafts to this jsonl")
    ap.add_argument("--judge", default="", help="g6t1533: judge a --list file (compute only) into --out")
    ap.add_argument("--out", default="")
    ap.add_argument("--offer", default="", help="g6t1533: offer the drafts of a --judge output")
    a = ap.parse_args()
    t0 = time.time()
    if a.job_rows:
        return job_judge(a.job_rows, a.offer_dir)
    shm = "/dev/shm/reoffer_%d" % os.getpid()
    st = stamp()
    if a.judge:
        cs = [json.loads(ln) for ln in open(a.judge, encoding="utf-8")]
        judge_list(cs, a.jobs, shm)
        with open(a.out, "w", encoding="utf-8") as f:
            db = DbTexts({})
            for c in cs:        # the text goes only when --offer finds it again by key (a --list file may bring new drafts)
                if text_of(c["key"], {}, db):
                    c.pop("text")
                f.write(json.dumps(c) + "\n")
        print("judged %d in %.0fs" % (len(cs), time.time() - t0))
        return
    if a.offer:
        cs = [json.loads(ln) for ln in open(a.offer, encoding="utf-8")]
        db = {}
        for c in cs:        # --judge drops the text: fetched again by key
            if "text" not in c:
                c["text"] = text_of(c["key"], {}, DbTexts(db)) or ""
        gone = sum(not c["text"] for c in cs)
        if gone:
            print("reoffer_refused: %d of %d drafts have no text and are NOT offered" % (gone, len(cs)))
        report(offer_rounds([c for c in cs if c["text"]], st), t0)
        return
    if a.changed:
        if STATE.is_file() and STATE.read_text().strip() == st:
            print("reoffer_refused: guard tools unchanged (%s)" % st)
            return
        # g6t670: yield audit: 2 reruns = ~75 min wall x ~10 cores for 15 kept rows (<20 words/CPU-h); a guard edit fires it
        # every few hours, so re-offer at most once per COOLDOWN_H (the stamp stays different: the next window catches up)
        if STATE.is_file() and time.time() - STATE.stat().st_mtime < COOLDOWN_H * 3600:
            print("reoffer_refused: cooldown (%.1f h of %.0f h since the last run)" % ((time.time() - STATE.stat().st_mtime) / 3600, COOLDOWN_H))
            return
        lk = open(G6 / "cache" / "reoffer_refused.lock", "w")
        try:
            fcntl.flock(lk, fcntl.LOCK_EX | fcntl.LOCK_NB)
        except OSError:
            print("reoffer_refused: running already")
            return
        if not STATE.is_file():         # first sight: record the base, fire on later guard changes
            STATE.write_text(st)
            print("reoffer_refused: stamp recorded (%s)" % st)
            return
    extra = json.load(open(a.texts)) if a.texts else {}
    db = DbTexts({})
    best = bestof.table()
    latest = {}
    for l in open(bestof.REFUSED, encoding="utf-8"):
        r = l.rstrip("\n").split("\t")
        if len(r) >= 7:
            latest[(r[1], r[5])] = r
    rows, notext = [], 0
    only = None
    if a.keys:
        only = {tuple(ln.split()[:2]) for ln in open(a.keys) if len(ln.split()) >= 2}
    wset = {ln.split()[0] for ln in open(a.wheres) if ln.split()} if a.wheres else None
    tried = load_tried()
    alog = logged_aligned(tried)
    skip = collections.Counter()
    for (w, k), r in latest.items():
        if only is not None and (w, k) not in only:
            continue
        if wset is not None and w not in wset:
            continue
        b = best.get(w)
        if not in_work_scope(w):      # g6t800: work scope only
            skip["scope"] += 1
            continue
        if not b or b["key"] == k:
            skip["no row/kept"] += 1
            continue
        if never(w, k):
            skip["never"] += 1
            continue
        if settled(tried.get((w, k)), st, b["key"]):
            skip["tried"] += 1
            continue
        # g6t1533: by aligned (words alone left out 10 of 17 confirmed drafts, the largest gains among them)
        if not may_be_closer(b, int(r[4]) if str(r[4]).isdigit() else None, alog.get((w, k))):
            skip["farther"] += 1
            continue
        txt = text_of(k, extra, db)
        if txt is None:
            skip["no text"] += 1
            notext += 1
            continue
        rows.append((w, r[2], txt, r))
    print("left out:", dict(skip))
    if a.wheres:
        rows += drafts_for([ln.split()[0] for ln in open(a.wheres) if ln.split()], best, {(w, r[5]) for w, _, _, r in rows})
    print("refused (where,key) %d; may be closer %d with text, %d without (%.0fs)" % (len(latest), len(rows), notext, time.time() - t0), flush=True)
    if a.sample:
        random.Random(508).shuffle(rows)
        rows = rows[:a.sample]
    elif a.limit:
        rows = rows[:a.limit]
    if a.dry:
        return
    if not rows and a.changed:
        STATE.write_text(st)
    cs = [{"where": w, "origin": o, "key": r[5], "text": txt} for w, o, txt, r in rows]
    if a.list:
        with open(a.list, "w", encoding="utf-8") as f:
            for c in cs:
                f.write(json.dumps(c) + "\n")
        return
    judge_list(cs, a.jobs, shm)
    report(offer_rounds(cs, st), t0)
    if a.changed:
        STATE.write_text(st)


class DbTexts:
    """g6t1533: drafts.db texts by key on demand (d, then cand)"""

    def __init__(self, memo):
        self.memo, self.c = memo, None

    def get(self, key):
        if not self.memo and (S / "drafts.db").is_file():
            try:
                self.c = sqlite3.connect("file:%s?mode=ro" % (S / "drafts.db"), uri=True)
                for t in ("cand", "d"):
                    for k, rid in self.c.execute("select key, rowid from %s" % t):
                        self.memo[k] = (t, rid)
            except sqlite3.Error as e:
                print("reoffer_refused: drafts.db unreadable (%s)" % e, flush=True)
        at = self.memo.get(key)
        if not at or not self.c:
            return None
        got = self.c.execute("select text from %s where rowid=?" % at[0], (at[1],)).fetchone()
        return got[0] if got else None


def report(out, t0):
    print("reoffer_refused: kept %d refused %d not closer %d; aligned gained %d words %d matches %d (%.0fs)" % (
        out["kept"], out["refused"], out["not closer"], out["aligned gained"], out["words gained"], out["matches"], time.time() - t0))
    for k, n in out.most_common():
        if k.startswith(("why: ", "status", "no verdict")):
            print("  %d %s" % (n, k))


if __name__ == "__main__":
    main()
