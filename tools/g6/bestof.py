"""Best draft per function over every drafter (Ghidra autoport, m2c_draft, flagprobe variants, hand attempts).

The core rule of the HGSS/Black pipelines: per function keep only the best candidate the judge has seen:
match > fewest differing words > compiles (error / unconverted last). Each drafter offers its verdicts after a
run; a candidate replaces the kept one only when it is better, or as good and from the same origin (a redraft
refreshes its own source); a worse candidate never replaces a better one.

  cache/sweep/best.tsv           where origin status diffs size key path   (one row per function)
  cache/sweep/best/<where>.cpp   the kept candidate's source (drafter work files are overwritten each run)

  offer(rows, origin)    rows: (where, status, diffs, size, source text); returns how many were kept
  cache/sweep/best_history.tsv   append-only: every replaced row (time where old_* new_*), old drafts kept in
                                 cache/sweep/best_hist/<key>.cpp, so a bad origin can be undone (revert)
  cache/sweep/best_refused.tsv   offers the meaning guard refused (time where origin status diffs key reasons)

Meaning guard (g6t184, meaning.py): an unmatched offer from a rewrite origin (anything but the fresh drafters
FRESH, which re-derive from the binary) must keep the kept draft's meaning (calls + arity, returns, test
constants modulo the <c / <=c-1 and sign-extension levers, store targets); "closer" alone is not enough.
A match always passes (the judge saw the same code on both games). BESTOF_GUARD=0 turns it off.
Origin callfix (calltax.py --fix, g6t306) has its own guard (calltax.guard): only callee names change, each new one
a function the game's code calls.
  get(where)             the kept row (dict, with "path") or None
  table()                {where: row}
Readers: ctxpack.py (shows the best draft), closeness.py/sweep.py (verdicts with origin), landing (any match).

  python3 -I tools/g6/bestof.py [WHERE...]       # the kept rows
  python3 -I tools/g6/bestof.py revert --origin X [--since 2026-12-16T10:00] [--dry]   # undo X's rows
  python3 -I tools/g6/bestof.py --fill-sizes     # g6t366: error rows with size 0 get the game's body bytes (scope.tsv)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import fcntl
import hashlib
import json
import os
import re
import sys
from pathlib import Path

if str(Path(__file__).resolve().parent) not in sys.path:
    sys.path.append(str(Path(__file__).resolve().parent))
import besttable      # g6t1417: the table lives in cache/sweep/best.db when that file exists

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
DIR = G6 / "cache" / "sweep"


def main_checkout_guard(tool, argv0=None):
    """g6t596: agents kept running tools from the main checkout (g6t589, g6t592: dirty tree, merge refused). Called by the
    agent entry points (hand_judge, bucketrun): from the main checkout it prints a loud warning, and exits when
    G6_AGENT is set (wt_new.sh tells agents to export it) unless G6_MAIN_OK=1."""
    here = Path(argv0 or __file__).resolve().parent.parent.parent
    main = Path(os.environ.get("G6_REPO", str(G6 / "oras"))).resolve()
    if here != main or os.environ.get("G6_MAIN_OK") == "1":
        return
    msg = f"%s: running from the MAIN checkout %s; use your worktree ({_G6_ROOT}/wt-ID) so the tree stays clean" % (tool, main)
    if os.environ.get("G6_AGENT"):
        sys.exit("REFUSED: " + msg + " (G6_AGENT=%s; G6_MAIN_OK=1 overrides)" % os.environ["G6_AGENT"])
    print("WARNING: " + msg, file=sys.stderr)

TSV = DIR / "best.tsv"
besttable.ensure(str(TSV))      # after a reboot the copy in RAM (and best.lock beside it) is rebuilt here
SRC = DIR / "best"
COLS = ["where", "origin", "status", "diffs", "size", "key", "path", "aligned", "alv"]     # alv: aligned.stamp (g6t2874)
HIST = DIR / "best_history.tsv"
HSRC = DIR / "best_hist"
HCOLS = ["time", "where", "old_origin", "old_status", "old_diffs", "old_size", "old_key", "new_origin", "new_status",
         "new_diffs", "new_key", "old_aligned", "new_aligned"]       # g6t628: aligned before/after (blank = unknown)
REFUSED = DIR / "best_refused.tsv"
FRESH = {"ghidra", "variants", "m2c", "ctorgen", "giveup"}     # drafters that re-derive from the binary
# keep rule between two differing drafts whose aligned distance is known (aligned.py, the worse game):
#   BESTOF_RULE=either (default, rule C): aligned is the primary measure, words only break ties: kept when aligned is
#     strictly closer, OR aligned is equal and words are closer. keeps() is the strict order (aligned, words), so keeps()
#     alone cannot cycle (before: 1-3 aligned closer with more than SLACK more words was refused);
#   =aligned (g6t316): aligned strictly closer and words at most SLACK worse, or words closer and aligned not worse;
#   =words: the old rule (rank only).
# Equal on both = the old same-origin refresh. A match always wins; unknown aligned or a hack = the old rule.
RULE = os.environ.get("BESTOF_RULE", "either")
SLACK = int(os.environ.get("BESTOF_SLACK", "4"))
REASONS = {}         # g6t606: why offer() did not keep a row: reason -> count (read by fuzzytwin)
ROW_WHY = {}         # g6t943: where -> the REASONS key(s) its last offer added (offer callers log per-row refusals)


def _row_why(where, snap):
    """g6t943: record which REASONS counters the row's pass through _offer_locked raised"""
    if where is None:
        return
    d = [k for k, v in REASONS.items() if v != snap.get(k, 0)]
    if d:
        ROW_WHY[where] = ",".join(sorted(d))
MLEN = {}           # g6t409: (where, text key) -> our instruction count judge() saw
OLD_SCORER = set()  # g6t2887: (where, text key) judge() saw with a worktree's scorer of another version: offer() measures them itself
ALIGNED = {}        # (where, text key) -> aligned distance judge() saw (worse game), read by offer()


def _now():
    import time
    return time.strftime("%Y-%m-%dT%H:%M:%S")


def _history(entries):
    """append replaced rows (dicts with HCOLS) to the history"""
    if not entries:
        return
    for e in entries:       # g6t638: an error / unjudged row has no word count (never write 0 for it)
        for side in ("old", "new"):
            if e.get(side + "_status") in ("error", "hack-error", "nocompile"):
                e[side + "_diffs"] = ""
    new = not HIST.exists()
    if not new:
        with open(HIST, encoding="utf-8", newline="") as f:
            head = f.readline().rstrip("\n").split("\t")
        if head != HCOLS:               # g6t628: old 11-column file: the header grows (old rows read the new columns as blank)
            body = open(HIST, encoding="utf-8", newline="").read().split("\n", 1)[1]
            with open(HIST, "w", encoding="utf-8", newline="\n") as f:
                f.write("\t".join(HCOLS) + "\n" + body)
    with open(HIST, "a", encoding="utf-8", newline="\n") as f:
        if new:
            f.write("\t".join(HCOLS) + "\n")
        for e in entries:
            f.write("\t".join("" if e.get(c) is None else str(e.get(c)) for c in HCOLS) + "\n")
    _alm().sign([(e.get("time") or "", e.get("where") or "", e.get("new_key") or "") for e in entries if not e.get("old_numbers")])


def _keep_old(old):
    """save the replaced row's draft under its key (content-addressed: one copy per distinct draft)"""
    if not old or not old.get("key"):
        return
    HSRC.mkdir(parents=True, exist_ok=True)
    h = HSRC / (old["key"] + ".cpp")
    if not h.exists():
        try:
            h.write_text(Path(old["path"]).read_text(encoding="utf-8", errors="replace"), encoding="utf-8")
        except OSError:
            pass


GUARD_MEMO = {}     # g6t606: (where, old key, text key, origin, status, slack) -> guard result, filled before best.lock is taken


NOT_JUDGED = "NOT JUDGED: "     # gamemeaning.NOT_JUDGED
UNJUDGED = {}       # g6t1482: where -> why the last offer() of it had no verdict (a check without a result): not kept, offer it again
_NO_RESULT = {}     # (where, text key) -> a check of this offer that broke before the guard (cleared by every offer())


def _no_result(where, text, what):
    _NO_RESULT.setdefault((where, hashlib.sha1((text or "").encode()).hexdigest()[:16]), what)


def _unjudged(why):
    return bool(why) and str(why[0]).startswith(NOT_JUDGED)


def _off_game(text):
    """g6t7757: the guard's reason list for a draft with //@flags: fpic (no tail calls under it: a false match), else None"""
    import gate
    return ["the game was not built with //@flags: fpic (IDIOMS.md g6t7757)"] if gate.off_game_source(text) else None


def guard(old, where, text, origin, status, slack=0):
    """memoised _guard: offer() pre-computes the (slow, compiling) verdicts outside best.lock"""
    why = _off_game(text)           # g6t7834: also for a row with no kept draft
    if why:
        return why
    if old is None:
        return None
    k = (where, old.get("key"), hashlib.sha1(text.encode()).hexdigest()[:16], origin, status, slack)
    if k not in GUARD_MEMO:
        GUARD_MEMO[k] = _guard(old, where, text, origin, status, slack)
    return GUARD_MEMO[k]


def _game_fresh(where, prev, text, slack=0):
    """the game check of an offer whose source is not compared with the kept draft's: never farther from the game than it"""
    if os.environ.get("BESTOF_GAMEGUARD", "1") == "0":
        return None
    import gamemeaning
    return _game_reason(gamemeaning.accept_fresh(where, prev, text, slack=slack))


def _game_reason(why, more=()):
    """the guard's reason list of a gamemeaning verdict; a missing result (g6t1482) keeps its own first word"""
    return [why if why.startswith(NOT_JUDGED) else "GAME VERDICT: %s" % why] + list(more) if why else None


def _guard_status(why, status):
    """an offer judged 'error' (it does not compile) has no code to check: that the check cannot compile it either is no missing result"""
    return None if status == "error" and _unjudged(why) and "the new draft does not compile" in why[0] else why


def _guard(old, where, text, origin, status, slack=0):
    """_guard_source, and before it the fact it cannot see (g6t2539, g6t2561): a path of the new draft reads a local before it is set and none
    did in the kept one. The check only adds a refusal; when it breaks or cannot parse a draft, that draft is judged as without it"""
    if old is not None and text is not None and status in ("differ", "match?", "hack") and "0" not in (os.environ.get("BESTOF_GUARD", "1"), os.environ.get("BESTOF_GAMEGUARD", "1")):
        try:
            import gamemeaning
            why = gamemeaning.unset_new(Path(old["path"]).read_text(encoding="utf-8", errors="replace"), text)
        except Exception as e:      # noqa: g6t2579: it ends no offer
            why = None
            print("bestof: unset check skipped for %s: %s: %s" % (where, type(e).__name__, " ".join(str(e).split())[:120]), file=sys.stderr)
        if why:
            return _game_reason(why)            # before the compiles of the source comparison
    return _guard_source(old, where, text, origin, status, slack)


def _guard_source(old, where, text, origin, status, slack=0):
    """None if the offer may replace OLD, else the meaning guard's reasons"""
    why = _off_game(text)           # the reoffer path calls _guard, not guard
    if why:
        return why
    if old is None or status == "match" or os.environ.get("BESTOF_GUARD", "1") == "0":
        return None
    if origin in FRESH:     # g6t758: re-derived drafts skip the source comparison but are held to the GAME: never farther than the kept draft
        if os.environ.get("BESTOF_GAMEGUARD", "1") == "0":
            return None
        try:
            prev = Path(old["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError as e:
            return ["%sthe kept draft's file cannot be read (%s)" % (NOT_JUDGED, e)]
        sys.path.insert(0, str(Path(__file__).resolve().parent))
        return _guard_status(_game_fresh(where, prev, text, slack), status)
    try:
        prev = Path(old["path"]).read_text(encoding="utf-8", errors="replace")
    except OSError as e:
        return ["%sthe kept draft's file cannot be read (%s)" % (NOT_JUDGED, e)]
    sys.path.insert(0, str(Path(__file__).resolve().parent))
    if origin == "callfix":     # g6t306: callee names moved to the game's aligned callees, checked against the binary
        import calltax
        return calltax.guard(prev, text, where) or _game_fresh(where, prev, text, slack)
    if origin == "deadgetter":  # g6t352: the only change allowed is the inlined dead getter call (marked lines)
        text = "\n".join(ln for ln in text.split("\n") if "//deadgetter" not in ln)
    if origin == "retcall":     # g6t418: a call to a return-only game function put back (callfix.py; marked lines)
        text = "\n".join(ln for ln in text.split("\n") if "//retcall" not in ln)
    if origin == "callspell":   # g6t432: statements spelled out longhand became the callee's call (callfix.py; the original rides on the marker)
        text = "\n".join(re.sub(r"^(\s*).*//callspell @ ", r"\1", ln) for ln in text.split("\n") if "//callspell" not in ln or "//callspell @ " in ln)
    if origin in ("twindraft", "twinxfer", "fuzzytwin"):     # g6t413: a twin's own accepted draft: its source text is another function's, so nothing to compare with
        # g6t1152: ... the kept draft's text, but the GAME check always applies: g6t413's 'same code, references retargeted'
        # never held for fuzzytwin (similar code, 0.7+), and a donor's own mistake or a missed reference travels with any twin
        r = _twin_argshift(where, prev, text) if origin == "twindraft" else None
        return r or _twin_datasym(where, prev, text) or _game_fresh(where, prev, text, slack)
    if origin == "spframe":     # g6t428: the stack-slot frame structs expand back to the slots they group
        import scout_spframe
        text = scout_spframe.expand(text)
    if origin == "media64":     # g6t413: __usat/__ssat and the u64 carry expand back to Ghidra's helper calls
        import scout_media64
        text = scout_media64.expand(text)
    if origin == "ihvc":        # g6t359: the inline virtual-call wrappers expand back to the calls they wrap
        import regfix2
        text = regfix2.ihvc_expand(text)
    if origin == "thisadj":     # g6t350: the scK re-basing (offsets +K through the D pointer) names the same memory
        import thisadj
        return thisadj.guard(prev, text, where) or _game_fresh(where, prev, text, slack)
    import meaning
    v, why = meaning.compare(prev, text, where)
    if v == "same" and meaning.LAST_FRAME and os.environ.get("BESTOF_GAMEGUARD", "1") != "0":
        # g6t962: 'same' only by the frame rules (stack-object stores / template brackets the old rules counted): the new
        # draft must still be no farther from the game on any kind (a real VFP-arity / constant regression stays refused)
        import gamemeaning
        gv = gamemeaning.accept_fresh(where, prev, text, slack=slack)
        return _game_reason(gv, meaning.LAST_FRAME)
    if v != "differ":
        return None
    if os.environ.get("BESTOF_GAMEGUARD", "1") != "0":      # g6t508: the old draft may itself be wrong: ask the game's code
        import gamemeaning
        gv = gamemeaning.accept(where, prev, text, "; ".join(why), slack=slack)
        if gv is None:
            return None
        why = _game_reason(gv, why)       # g6t573: the real verdict first (the call/store lists are the old-draft comparison)
    return why


def _extra_cols():
    """header columns of the file on disk this code does not know (g6t363: newer columns survive an older writer)"""
    try:
        with open(TSV, encoding="utf-8") as f:
            head = f.readline().rstrip("\n").split("\t")
    except OSError:
        return []
    return [c for c in head if c and c not in COLS]


def _write(t):
    _alm().start()          # g6t2887: the first write of this scorer's version marks the switch in best_alv.tsv
    if besttable.active(TSV):
        besttable.write(TSV, t, COLS + _extra_cols())      # g6t1417: only the changed rows; under best.lock, as before
        return
    tmp = TSV.with_suffix(".tmp")
    cols = COLS + _extra_cols()
    with open(tmp, "w", encoding="utf-8", newline="\n") as f:
        f.write("\t".join(cols) + "\n")
        for w in sorted(t):
            f.write("\t".join(str(t[w].get(c, "")) for c in cols) + "\n")
    os.replace(tmp, TSV)


def rank(status, diffs):
    """smaller is better: match, then differ by words, then error (does not compile), then the rest."""
    if status == "match":
        return (0, 0)
    if status in ("differ", "match?"):
        return (1, int(diffs) if str(diffs).isdigit() else 1 << 20)
    if status == "hack":
        return (1, 0)       # judge says equal but honest.py objects (goto...): a draft to tidy, not landable
    if status == "error":
        return (3, 0)
    return (4, 0)


OFFER_DIR = [None]      # g6t841: batch job mode: offer()/offer_close() write DIR/<origin>/offer.tsv (dump_offer) instead of keeping
ROWS_TABLE = [None]     # g6t841: batch job mode: the job's own rows (where -> best.tsv-shaped dict) stand in for best.tsv


def set_offer_dir(d):
    OFFER_DIR[0] = d


def set_rows_table(tab):
    ROWS_TABLE[0] = tab


def table():
    if ROWS_TABLE[0] is not None:
        return ROWS_TABLE[0]
    if besttable.active(TSV):
        return besttable.table(TSV)     # an unreadable table is an error there, never {}
    try:
        with open(TSV, encoding="utf-8", newline="") as f:
            return {r["where"]: r for r in csv.DictReader(f, delimiter="\t")}
    except OSError:
        return {}


_GET = [None, None, 0]
_TABLE = table
GET_ROWS = 8        # so many rows of one table are read alone (besttable.row), then the whole table is parsed


def get(where):
    """one row (a copy); the parsed table is memoised on best.tsv's (mtime_ns, size, inode) so per-row callers
    (fuzzytwin.target_symbol over 11k targets, g6t616) do not re-read 31k rows per call"""
    try:
        st = os.stat(TSV)
        key = (st.st_mtime_ns, st.st_size, st.st_ino, table)     # table: tests monkeypatch it
    except OSError:
        key = (None, table)
    if _GET[0] != key:
        _GET[:] = key, None, 0
    if _GET[1] is None:
        if _GET[2] < GET_ROWS and table is _TABLE and ROWS_TABLE[0] is None:
            _GET[2] += 1
            return besttable.row(TSV, where)        # g6t4057
        _GET[1] = table()
    r = _GET[1].get(where)
    return dict(r) if r is not None else None


def _fname(where):
    return re.sub(r"[^A-Za-z0-9_]", "_", where) + ".cpp"


_matched = None


def matched():
    """wheres already matched in this repo (as-rev2 matched.csv): a stale-base draft of one is dropped."""
    global _matched
    if _matched is None:
        _matched = set()
        try:
            with open(Path(__file__).resolve().parents[2] / "config" / "as-rev2" / "matched.csv", encoding="utf-8", newline="") as f:
                _matched = {r["where"] for r in csv.DictReader(f)}
        except OSError:
            pass
    return _matched


def retire_matched(done=None, dry=False):
    """g6t1069: a row whose function is in matched.csv but whose best.tsv status is not 'match' is a stale draft of an
    already-matched function (the matched source lives in src/; bestrejudge skips matched rows so nothing ever corrected
    them: 962 rows, hand workers wasted turns on them). Remove them from the table (history keeps the old row, new_status
    'matched'); the draft file stays on disk. Returns the sorted wheres retired. done: the matched set (default matched())."""
    done = matched() if done is None else done
    with open(DIR / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        t = table()
        gone = sorted(w for w, r in t.items() if w in done and r["status"] != "match")
        if gone and not dry:
            _history([{"time": _now(), "where": w, "old_origin": t[w]["origin"], "old_status": t[w]["status"],
                       "old_diffs": t[w]["diffs"], "old_size": t[w]["size"], "old_key": t[w]["key"],
                       "new_origin": "matched", "new_status": "matched", "new_diffs": "", "new_key": t[w]["key"]} for w in gone])
            for w in gone:
                del t[w]
            _write(t)
    return gone


LAST_ERR = [""]


MISSING = []     # g6t780: (where, sym) markers the last judge calls found missing from the object


JUDGE_MISSING = {}      # g6t1482: (where, text key) -> what judge() was missing for its None


JUDGE_FILES = 40        # drafts one judge child takes


def _children(root, srcs):
    """the answers of one match.py _table child per game: [(game, [its json per file, None without one], exit code)]"""
    import json
    import subprocess
    env = dict(os.environ, MATCH_ALIGNED="1")
    env.setdefault("G6_COMPILE_JOBS", "4")
    procs = [(v, subprocess.Popen(["nice", "-n", "19", sys.executable, "-I", str(root / "tools" / "match.py"), "_table", *map(str, srcs)],
                                  env=dict(env, MATCH_VERSION=v), stdout=subprocess.PIPE, stderr=subprocess.DEVNULL,
                                  text=True, cwd=str(root))) for v in ("as-rev2", "or-rev2")]
    out = []
    for v, pr in procs:
        o, _ = pr.communicate()
        try:
            g = json.loads(o.strip().splitlines()[-1])
        except (ValueError, IndexError):
            g = None
        if len(srcs) == 1:
            g = [g]
        out.append((v, g if isinstance(g, list) and len(g) == len(srcs) else [None] * len(srcs), pr.returncode))
    return out


def _judge_children(files):
    """[(root, file)] -> per file [(json or None, exit code)] of both games. g6t4057: one child per game takes the drafts of one
    checkout together (a child per draft and game was 0.2 s of imports and tables each). A file without an answer (another draft
    broke the child, or an older checkout whose child takes one file) is asked again alone, as every file was before."""
    out, by = [None] * len(files), {}
    for n, (root, _) in enumerate(files):
        by.setdefault(root, []).append(n)
    for root, all_ in by.items():
        for i in range(0, len(all_), JUDGE_FILES):
            part = all_[i:i + JUDGE_FILES]
            got = _children(root, [files[n][1] for n in part])
            for k, n in enumerate(part):
                out[n] = [(g[k], rc) for _, g, rc in got]
                if len(part) > 1 and any(g is None for g, _ in out[n]):
                    out[n] = [(g[0], rc) for _, g, rc in _children(root, [files[n][1]])]
    return out


def judge(items, workers_tag="bestof"):
    """items [(where, sym, text)] -> [(where, status, diffs, size, text) or None]: each judged on BOTH games
    (one match.py _table child per game for up to JUDGE_FILES drafts); the worse game counts (status differ if either differs,
    larger diffs)."""
    import tempfile
    out = []
    canon = None
    MISSING[:] = []
    tmpd = G6 / "tmp"
    tmpd.mkdir(parents=True, exist_ok=True)
    tools = Path(__file__).resolve().parents[1]
    items = list(items)
    roots = [Path(it[3]) if len(it) > 3 and it[3] else tools.parent for it in items]      # a worker worktree: its headers
    with tempfile.TemporaryDirectory(dir=tmpd, prefix=workers_tag + "-") as td:
        files = []
        for n, it in enumerate(items):
            src = Path(td) / str(n) / "near.cpp"
            src.parent.mkdir()
            src.write_text(it[2], encoding="utf-8", newline="\n")
            files.append((roots[n], src))
        answers = _judge_children(files)
    for it, root, answer in zip(items, roots, answers):
        where, sym, text = it[:3]
        res, al, ml = [], [], []
        for g, code in answer:
            if g is None:
                JUDGE_MISSING[(where, _key(text))] = "a judge child gave no result (exit code %s)" % code
                res.append(None)
                continue
            # g6t267: combine --offer-dir rows carry no symbol (sym == where): match those by the function's address
            if g.get("al_v") != _alm().VERSION:        # g6t2874: a worktree with another scorer: its number is unknown here
                g["aligned"] = None
                OLD_SCORER.add((where, _key(text)))
            r = [(i[0], x, a) for i, x, a in zip(g["items"], g["results"], g.get("aligned") or [-1] * len(g["items"]))
                 if i[1] == sym or (sym == where and i[0] == where)]
            res.append(r[0][1] if r else None)
            al.append(r[0][2] if r else -1)
            ml.append(next((m for i, m in zip(g["items"], g.get("mlen") or [-1] * len(g["items"])) if i[1] == sym or (sym == where and i[0] == where)), -1))
            if r and r[0][1][0] == "error" and g.get("tricks"):
                LAST_ERR[0] = "\n".join(str(t) for t in g["tricks"])[:8000]      # g6t190: the compile error, for offer_giveup to print
            canon = r[0][0] if r else where
            for w_, s_ in g.get("missing") or []:      # g6t780: a marker whose symbol the object lacks: the row is judged, the marker named
                if (w_, s_) not in MISSING:
                    MISSING.append((w_, s_))
        if not all(res):
            JUDGE_MISSING.setdefault((where, _key(text)), "symbol %s not found in the judged object" % sym)
            out.append(None)
            continue
        worst = list(max(res, key=lambda r: rank(r[0], r[1])))
        if worst[0] == "differ" and root != tools.parent and not _words2(root):
            worst[1] += _short(canon, worst[3] if len(worst) > 3 else 0)     # g6t210: a pre-words2 worktree judge
        if al and min(al) >= 0:
            ALIGNED[(canon, _key(text))] = max(al)
        if ml and min(ml) >= 0:
            MLEN[(canon, _key(text))] = max(ml)
        out.append((canon, worst[0], worst[1], worst[3] if len(worst) > 3 else 0, text))
    return out


def _key(text):
    return hashlib.sha1(text.encode()).hexdigest()[:16]


def _alm():
    d = str(Path(__file__).resolve().parent)
    if d not in sys.path:
        sys.path.insert(0, d)
    import aligned as m
    return m


def symbol_of(path, where):
    """the symbol of the marker line of WHERE in PATH; without one WHERE itself (judge() then takes the function's address)"""
    import match
    try:
        return match.marker_symbol(str(path), where) or where
    except (Exception, SystemExit):
        return where


def _stale(row):
    """g6t2874: an unmatched kept row whose aligned distance another version of the scorer measured (or an old tool wrote)"""
    return row is not None and row["status"] in ("differ", "match?") and _al(row.get("aligned")) is not None and not _alm().stamped(row)


def _on_words(old, status, diffs, aligned):
    """g6t2887: why an offer on a row with an older scorer's number is refused, or None. Only a row marked as not measurable is
    compared at all, on words: strictly fewer. Its old number stays a bar, never an argument for an offer: this version's number of a draft
    is never below the old one's, so whatever passes the bar an old tool would have taken too"""
    if not _alm().on_words(old):
        return "kept-aligned-old-version"       # replaced or not measured since offer() looked: offer again
    if rank(status, diffs) >= rank(old["status"], old["diffs"]):
        return "kept-unmeasurable-words"
    if _al(aligned) is not None and _al(aligned) > _al(old["aligned"]):
        return "kept-unmeasurable-farther"
    return None


def _al(v):
    try:
        return int(v) if int(v) >= 0 else None
    except (TypeError, ValueError):
        return None


_HELD = {}      # g6t995: where -> set of keys the row held before (history old_key), built once per history size


def held_keys(where):
    """g6t995: the draft keys this row held before (best_history old_key), memoised on the history's parsed size"""
    rows = _hist_rows()
    c = _HIST.get("c")
    if c is None:
        return set()
    if _HELD.get("size") != c["size"] or _HELD.get("ino") != c["ino"]:
        if not rows:
            return set()
        if _HELD.get("rows") is not c["rows"] or _HELD.get("n", 0) > len(c["rows"]):
            _HELD.clear()
            _HELD["by"] = {}
            _HELD["n"] = 0
        by = _HELD["by"]
        for h in c["rows"][_HELD["n"]:]:
            if h.get("old_key"):
                by.setdefault(h["where"], set()).add(h["old_key"])
        _HELD.update(size=c["size"], ino=c["ino"], n=len(c["rows"]), rows=c["rows"])
    return _HELD["by"].get(where, set())


_BROKE = {}     # g6t995: logs/rejudge_broke.tsv parsed: (where, key) -> header commit of the last break, memo on file size
BROKE_LOG = None    # tests: a path; else DIR's logs/rejudge_broke.tsv (the file _log_broke writes)


def _git_root():
    return str(Path(__file__).resolve().parent.parent.parent)


def broke_here(where, key, text=None):
    """g6t995 flip audit: the draft KEY was kept for WHERE, then rejudge at the current headers found it does not compile
    (logs/rejudge_broke.tsv) and the row went back by reoffer; an offer of that same text judged 'differ' elsewhere (an
    autoport/farm checkout on older headers) is a stale verdict. True while the headers
    TEXT includes directly (all of include/ without TEXT) are unchanged since the logged break.
    DllTradelist:0x00005718 cycled reoffer 106 words <-> ghidra 371 (stale differ, rejudge #167) 4 times on 12-19;
    112 (where, key) pairs broke 2+ times."""
    log = BROKE_LOG or DIR.parent.parent / "logs" / "rejudge_broke.tsv"
    try:
        st = os.stat(log)
    except OSError:
        return False
    if _BROKE.get("size") != st.st_size or _BROKE.get("log") != log:
        m = {}
        try:
            with open(log, encoding="utf-8", errors="replace") as f:
                for ln in f:
                    p = ln.rstrip("\n").split("\t")
                    if len(p) >= 7 and p[0] != "time":
                        m[(p[1], p[2])] = p[6]
        except OSError:
            return False
        _BROKE.clear()
        _BROKE.update(size=st.st_size, m=m, same={}, log=log)
    h = _BROKE["m"].get((where, key))
    if h is None:
        return False
    if not h:
        return False                         # no commit logged: cannot tell whether the headers changed since
    import time as _t
    same = _BROKE["same"]
    if _t.time() - _BROKE.get("t", 0) > 600:
        same.clear()                         # HEAD moves under a long sweep process: re-ask git every 10 min
        _BROKE["t"] = _t.time()
    inc = ("include",) if text is None else tuple(sorted({"include/" + m for m in re.findall(r'^#include "([^"]+)"', text, re.M)}))
    if (h, inc) not in same:
        import subprocess
        try:
            r = subprocess.run(["git", "-C", _git_root(), "diff", "--quiet", h, "HEAD", "--"] + list(inc or ("include",)),
                               capture_output=True)
            same[(h, inc)] = r.returncode == 0   # 1: headers changed since the break (the draft may compile now); 128: unknown commit
        except OSError:
            same[(h, inc)] = False
    return same[(h, inc)]


def tie_return(old, where, key, status, diffs, aligned, held=None):
    """g6t995 flip audit: an offer that ties the kept row (same status, same words, aligned equal or unknown on a side)
    and whose draft this row held before is refused. Ties carry no gain, so the same-origin tie rule and the tie-breaks
    (reg/pool/callee/typed) must not bring a replaced draft back: flagprobe O2 vs fpreg variants, regtrace and fuzzytwin
    pairs and ghidra error drafts swapped 2,000+ times in 13 h (0x003057D6: 87 returns, 9 words both)"""
    if old is None or key == old.get("key") or status != old.get("status"):
        return False
    if str(diffs if diffs is not None else "").strip() != str(old.get("diffs") or "").strip():
        return False
    a_o, a_n = _al(old.get("aligned")), _al(aligned)
    if a_o is not None and a_n is not None and a_o != a_n:
        return False
    return key in (held_keys(where) if held is None else held)     # held: this batch's replaced keys (history not yet written)


_VT = {}


def _old_trick(old):
    """g6t1038: the kept row's own text has the vtable trick (so an offer carrying the same store adds nothing)"""
    if not old or not old.get("path"):
        return False
    try:
        prev = Path(old["path"]).read_text(encoding="utf-8", errors="replace")
    except OSError:
        return False
    return vtable_trick(prev)


def flags_gap(text, main=None):
    """g6t1038 (g6t1024): //@flags: set names of TEXT that the main checkout's project.toml [flagsets] does not define:
    a draft offered from a worktree whose project.toml added the set would be kept before main can build it"""
    names = re.findall(r"^//@flags:\s*(\S+)", text or "", re.M)
    if not names:
        return []
    main = Path(main or os.environ.get("G6_REPO", str(G6 / "oras")))
    try:
        toml = (main / "project.toml").read_text(encoding="utf-8", errors="replace")
    except OSError:
        return []
    sec = re.search(r"^\[flagsets\][^\n]*\n(.*?)(?=^\[|\Z)", toml, re.M | re.S)
    have = set(re.findall(r"^\s*([\w.-]+)\s*=", sec.group(1), re.M)) if sec else set()
    return sorted({n for n in names if n not in have})


def vtable_trick(text):
    """g6t1006: honest.py's 'vtable' flag (g6t1003) on a draft text: a vtable's address stored by hand
    (the vtable symbol, its number, or a game literal-pool word holding it). Not port-ready: never kept."""
    if text is None:
        return False
    k = hashlib.sha1(text.encode()).hexdigest()
    if k not in _VT:
        try:
            sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
            import honest
            _VT[k] = bool(honest.vtable_store(honest.strip(text), honest.where_modules(text)))
        except Exception as e:
            print("vtable_trick:", e, file=sys.stderr)
            _VT_ERR[k] = "%s: %s" % (type(e).__name__, str(e)[:100])
            return False        # not memoised; _offer_locked asks vtable_error (g6t1482)
        _VT_ERR.pop(k, None)
    return _VT[k]


_VT_ERR = {}


def vtable_error(text):
    e = _VT_ERR.get(hashlib.sha1((text or "").encode()).hexdigest())
    return "vtable check broke (%s)" % e if e else ""


def _old_vtable_trick(old):
    """g6t1006: does the kept row's text store a vtable by hand?"""
    try:
        return vtable_trick(Path(old["path"]).read_text(encoding="utf-8", errors="replace"))
    except (OSError, KeyError, TypeError):
        return False


def honest_over_vtable(old, status, aligned, text=None):
    """g6t1006: an honest compiling draft (aligned measured) replaces a kept row whose text stores a vtable by hand,
    whatever the words/aligned cost (the cost is booked in history); the meaning guard still runs."""
    if not (status in ("differ", "match?", "match") and old is not None
            and old.get("status") in ("differ", "match?", "match", "hack") and _al(aligned) is not None):
        return False
    a_o = _al(old.get("aligned"))
    # bounded (g6t1006): honest.py now also sees vtable stores by judged-version symbol (2,796 more kept rows,
    # 43k aligned), so an honest draft may cost at most max(5, a quarter of the kept aligned) more aligned
    if a_o is not None and _al(aligned) > a_o + max(VTBL_SLACK, a_o // 4):
        return False
    # g6t1197: the OFFER has to be the honest one. g6t1038 lets a trick draft be offered over a trick draft; it then took this
    # path and replaced a better one at up to VTBL_SLACK worse (1,048 swaps 12-19 to 12-22)
    if text is not None and vtable_trick(text):
        return False
    return _old_vtable_trick(old)


VTBL_SLACK = int(os.environ.get("BESTOF_VTBL_SLACK", "5"))


def pads(old, text):
    """does TEXT only enlarge a local array beyond what it uses, against the kept draft? (a dynamic index or an unknown cast proves
    nothing; neither does an array a game callee gets whole and reaches to its last word: that size is real)"""
    import localsize
    try:
        kept = Path(old["path"]).read_text(encoding="utf-8")
    except OSError:
        return False
    known = lambda t: t.endswith("*") or localsize.SZ.get(t)       # a class array counts 1 byte per element: a callee's bytes prove nothing there
    return any(not any(f == "dynamic" or f.startswith("cast") for f in x[5]) and (localsize.reached(text, x[0]) if known(x[1]) else 0) + 3 < x[3]
               for x in localsize.padded(kept, text))


def hack_over_honest(old, status):
    """g6t853: a draft judged 'hack' (byte-equal through a vtable write or goto) must never replace an honest kept row"""
    return status == "hack" and old is not None and old.get("status") in ("differ", "match?", "match")


def keeps(old, origin, status, diffs, aligned, rule=None):
    """does an offer (status, diffs, aligned or None from ORIGIN) replace the kept row OLD? (the rank part of offer)"""
    new_r, old_r = rank(status, diffs), rank(old["status"], old["diffs"])
    if hack_over_honest(old, status):
        return False        # g6t853: a hack (equal only through vtable/goto) never replaces an honest differ/match row
    # g6t650: a hack row (equal only through a trick) counts its whole body as honest distance (words.py HACK), so an
    # honest differ draft with fewer words than the body is a real gain although rank() puts hack at (1, 0)
    if old["status"] == "hack" and status == "differ" and str(diffs).isdigit() and str(old.get("size") or "").isdigit() \
            and int(diffs) < int(old["size"]) // 4:
        return True
    a_o, a_n = _al(old.get("aligned")), _al(aligned)
    rule = rule or RULE
    if rule in ("aligned", "either") and new_r[0] == old_r[0] == 1 and a_o is not None and a_n is not None \
            and status != "hack" and old["status"] != "hack":
        w_o, w_n = old_r[1], new_r[1]
        if a_n < a_o and (rule == "either" or w_n <= w_o + SLACK):
            return True
        if w_n < w_o and a_n <= a_o:
            return True         # g6t792 (, rule B): the words path never trades aligned away (no SLACK: 7.7k aligned lost per 17k words, cyclic)
        return w_n == w_o and a_n == a_o and old["origin"] == origin
    return not (new_r > old_r or (new_r == old_r and old["origin"] != origin))


def _d_window(old, status, aligned, text=None):
    """g6t1059 rule D precheck (cheap, no meaning check): a meaning-wrong kept row and a draft within d_margin aligned;
    offer() decides with gamemeaning"""
    a_o, a_n = _al(old.get("aligned")), _al(aligned)
    return status in ("differ", "match?") and a_o is not None and a_n is not None and a_n - a_o <= d_margin(a_o) \
        and bool(_mw_kinds(old.get("where"), old) or _voidret(old, old.get("where"), status, text))


def pick_close(old, cands, origin):
    """g6t443: of CANDS [(status, diffs, aligned, payload)] the one OLD (a kept row) would give way to under the keep
    rule (aligned-closer with words within SLACK counts as much as words-closer): the smallest (aligned, words), or None."""
    ok = [c for c in cands if keeps(old, origin, c[0], c[1], c[2])
          or (isinstance(c[3], tuple) and len(c[3]) > 4 and isinstance(c[3][4], str) and _pool_tie(old, c[3][0], origin, c[0], c[1], c[2], c[3][4]))
          or (isinstance(c[3], tuple) and len(c[3]) > 4 and isinstance(c[3][4], str) and _clean_tie(old, c[3][0], origin, c[0], c[1], c[2], c[3][4]))
          or (isinstance(c[3], tuple) and len(c[3]) > 4 and isinstance(c[3][4], str) and _ref_tie(old, c[3][0], origin, c[0], c[1], c[2], c[3][4], count=False))
          or _d_window(old, c[0], c[2], c[3][4] if isinstance(c[3], tuple) and len(c[3]) > 4 and isinstance(c[3][4], str) else None)]
    if not ok:
        return None
    import rankkey      # g6t715: aligned first, words the tiebreaker
    return min(ok, key=lambda c: rankkey.key(rank(c[0], c[1])[1], _al(c[2])))[3]


def offer_close(cands, origin, workers=None, top=4):
    """g6t454: CANDS {where: [(status, diffs, size, text)]}: the variants of each draft within SLACK words (words-better
    ones too), the TOP closest judged on both games with aligned (CPU only for close candidates); pick_close under
    the keep rule picks one per draft and offer() keeps it. -> (rows kept, candidates judged)"""
    todo = []
    for w, cs in cands.items():
        old = table().get(w)
        if not old or not str(old.get("diffs", "")).isdigit():
            continue
        lim = int(old["diffs"]) + SLACK
        ok = sorted((c for c in cs if c[0] == "match" or c[1] <= lim), key=lambda c: (c[0] != "match", c[1]))[:top]
        todo += [(w, c) for c in ok]
    if not todo:
        return 0, 0
    if OFFER_DIR[0]:        # g6t841: the near candidates ship back unjudged (local judges both games with aligned)
        dump_offer([(w, c[0], c[1], c[2], c[3]) for w, c in todo], str(Path(OFFER_DIR[0]) / origin), [w for w, _ in todo])
        return 0, len(todo)
    def sym(w, text):
        m = re.search(r"^//! (\S+) (\S+)", text, re.M)
        return m.group(2) if m else w
    got = judge_pool([(w, sym(w, c[3]), c[3]) for w, c in todo], origin, workers=workers)
    tab = table()
    per = {}
    for (w, c), g in zip(todo, got):
        if g and g[1] in ("differ", "match", "match?"):
            al = ALIGNED.get((g[0], _key(g[4])))
            per.setdefault(w, []).append((g[1], g[2], al, g + (al,)))
    rows = []
    for w, cs in per.items():
        pick = pick_close(tab[w], cs, origin)
        if pick:
            rows.append(pick)
    return (offer(rows, origin) if rows else 0), sum(map(len, per.values()))


VERDICT_CHECK = float(os.environ.get("VERDICT_CHECK", "0.05"))
VERDICT_STATS = {}




def _verdict_same(a, b):
    """a judged row and a batch verdict row (+ aligned) agree"""
    return a is not None and tuple(a[:4]) == tuple(b[0][:4]) and ALIGNED.get((a[0], _key(a[4])), -1) == b[1]


def _judge_cores(poolsize):
    """g6t838: the detached lander (nice 19, G6_JUDGE_ALLCORES=1) sizes its judge pool by memory over ALL cores (
    nice 19 + all cores, memory-sized); free_cores (total - load) gave it 5 workers at load 29: land rows/s followed local load"""
    return poolsize.total_cores() if os.environ.get("G6_JUDGE_ALLCORES") == "1" else None


def judge_pool(items, tag="bestof", workers=None, force=(), known=None):
    """g6t264: judge() on a thread pool (each item = two match.py children at nice 19), sized by poolsize (25% of
    MemAvailable). Drafts bestof already judged (same where + same text hash as the kept row or a history row) are
    skipped: offer() would drop them anyway. -> list parallel to items (None for unjudged/skipped)."""
    from concurrent.futures import ThreadPoolExecutor
    sys.path.insert(0, str(Path(__file__).resolve().parent))
    import poolsize
    seen = {}
    for w, r in table().items():
        seen.setdefault(w, set()).add(r["key"])
    for h in history():
        seen.setdefault(h["where"], set()).update(k for k in (h.get("new_key"), h.get("old_key")) if k)
    # g6t754: FORCE {(where, text key)} are judged although seen: a draft displaced earlier that now strictly
    # dominates the kept row under keep rule C (aligned more than SLACK closer: the kept row cannot take it back)
    todo = [it for it in items if hashlib.sha1(it[2].encode()).hexdigest()[:16] not in seen.get(it[0], ())
            or (it[0], hashlib.sha1(it[2].encode()).hexdigest()[:16]) in force]
    # g6t800: no judging CPU on rows the port does not need (workscope: SDK / online / Pawn / CRT / veneer / fragment)
    import workscope
    n0 = len(todo)
    todo = [it for it in todo if workscope.in_work_scope(it[0])]
    if n0 != len(todo):
        print("judge_pool %s: %d of %d drafts out of work scope skipped (tools/g6/workscope.py)" % (tag, n0 - len(todo), n0), file=sys.stderr)
    JUDGE_STATS.update(total=len(items), skipped=len(items) - len(todo), outscope=n0 - len(todo))
    if not todo:
        return [None] * len(items)
    # g6t838: KNOWN = batch verdicts with our fingerprint: taken without compiling, a sample re-judged
    known = known or {}
    took = [it for it in todo if id(it) in known]
    step = max(1, int(round(1 / VERDICT_CHECK))) if VERDICT_CHECK > 0 else 0
    check = took[::step] if step else []
    todo = [it for it in todo if id(it) not in known] + check
    res = {}
    if todo:
        n = workers or poolsize.workers(300, items=len(todo), share=0.25, cores=_judge_cores(poolsize))
        with ThreadPoolExecutor(n) as ex:
            res = dict(zip(map(id, todo), ex.map(lambda it: judge([it], tag)[0], todo)))
    bad = [it for it in check if not _verdict_same(res.get(id(it)), known[id(it)])]
    VERDICT_STATS.update(taken=len(took) if not bad else 0, checked=len(check), mismatch=len(bad))
    if bad:         # one disagreement: no verdict of this batch is taken
        try:
            with open(G6 / "logs" / "verdict_mismatch.tsv", "a", encoding="utf-8") as f:
                for it in bad:
                    f.write("%s\t%s\t%s\t%s\t%s\n" % (_now(), tag, it[0], res.get(id(it)) and tuple(res[id(it)][:4]), known[id(it)][0][:4]))
        except OSError:
            pass
        rest = [it for it in took if id(it) not in res]
        if rest:
            n = workers or poolsize.workers(300, items=len(rest), share=0.25, cores=_judge_cores(poolsize))
            with ThreadPoolExecutor(n) as ex:
                res.update(zip(map(id, rest), ex.map(lambda it: judge([it], tag)[0], rest)))
    else:
        for it in took:
            if id(it) in res:
                continue
            row, al, ml = known[id(it)]
            res[id(it)] = row
            if al >= 0:
                ALIGNED[(row[0], _key(row[4]))] = al
            if ml >= 0:
                MLEN[(row[0], _key(row[4]))] = ml
    return [res.get(id(it)) for it in items]


JUDGE_STATS = {}
_W2 = {}


def _words2(root):
    """g6t210: does ROOT's judge count the game's words past a short draft's end (g6t125 metric words2)? A worker
    worktree branched before it records 3-8 words too few per stub; best.tsv is in words2 (3038 rows were not)."""
    if root not in _W2:
        try:
            _W2[root] = "def short_words" in (Path(root) / "tools" / "match.py").read_text(encoding="utf-8")
        except OSError:
            _W2[root] = True
    return _W2[root]


def _short(where, size):
    sys.path.insert(0, str(Path(__file__).resolve().parent))
    import rescore
    try:
        return rescore.extra(where, int(size))
    except Exception:
        return 0


def offer_near(items, origin):
    """a closer-but-unmatched result (permute/permfarm/flagprobe...): judged on both games, then offered.
    items [(where, sym, text[, repo root])]; returns (kept, judged)."""
    sys.path.insert(0, str(Path(__file__).resolve().parent))
    import workscope        # g6t800: work scope only
    rows = [r for r in judge([it for it in items if workscope.in_work_scope(it[0])]) if r and r[1] in ("differ", "match", "match?")]
    return (offer(rows, origin) if rows else 0), len(rows)


def draft_root(src, worker=""):
    """g6t294: the worktree a draft is judged in. Candidates in order: the tree holding the draft, the caller's tree
    (cwd), the worker's own worktree (G6/wt-WORKER), the tree of this tool. The first whose working include/ (or the
    draft's folder) resolves every #include "..." of the draft wins, so untracked/uncommitted headers of the worker's
    worktree count (g6w324: a draft in $G6_ROOT/tmp with a new include/DllBag/BagListPanel.h was judged in the main
    repo -> error, 0 judged). None resolving all: the one resolving most."""
    p = Path(src).resolve()
    tool_tree = Path(__file__).resolve().parents[2]
    cands = [q for q in p.parents if (q / "tools" / "match.py").exists()][:1]
    cands += [q for q in (Path.cwd().resolve(), *Path.cwd().resolve().parents) if (q / "tools" / "match.py").exists()][:1]
    if worker:
        cands.append(G6 / ("wt-" + worker))
    cands.append(tool_tree)
    cands = [c for c in dict.fromkeys(cands) if (c / "tools" / "match.py").exists()]
    try:
        incs = re.findall(r'^\s*#\s*include\s*"([^"]+)"', p.read_text(encoding="utf-8", errors="replace"), re.M)
    except OSError:
        incs = []
    best, score = "", -1
    for c in cands:
        n = sum(1 for i in incs if (c / "include" / i).is_file() or (p.parent / i).is_file())
        if n > score:
            best, score = str(c), n
        if n == len(incs):
            break
    if best and score < len(incs):
        print("giveup --src: no tree has every header of %s (%d/%d under %s)" % (src, score, len(incs), best))
    return best


def offer_giveup(where, src, origin="giveup", root=""):
    """a control worker's unmatched attempt: every //! marker of FILE for WHERE is judged (both games) and offered."""
    try:
        text = Path(src).read_text(encoding="utf-8", errors="replace")
    except OSError:
        return 0, 0
    sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
    import match
    try:
        want = match.canon_where(where)
        items = [(want, m.group(2), text) for m in re.finditer(r"^[ \t]*(?://[ \t]*)*//!\s+(\S+)\s+(\S+)", text, re.M)   # g6t208: also a commented-out "// //! ..."
                 if match.canon_where(m.group(1)) == want][:1]
    except SystemExit:
        return 0, 0
    # g6t190: the draft's headers live in the worker's worktree. A draft kept outside any worktree ($G6_ROOT/tmp/x.cpp)
    # used to be judged in the main repo (headers missing -> compile error -> "0 judged"): use the caller's worktree.
    root = root or draft_root(src)
    items = [i + (root,) for i in items]
    if not items:
        print("giveup --src: no //! marker of %s matches %s" % (src, where))
        return 0, 0
    k, n = offer_near(items, origin)
    if not n:
        print("giveup --src: the draft did not judge (status error) under %s: %s" % (root or "the main repo", LAST_ERR[0] or "no compiler message"))
        print("  (headers/classes the draft needs must exist in that tree: commit them, or pass --root DIR)")
    return k, n


AGAINS = []     # g6t715: (where, aligned before, aligned after) of every kept row (None unknown), parallel to GAINS
GAINS = []      # g6t224: (where, words before, words after) of every row offer() kept, for offer_dir's words-closer


def _words(status, diffs, cap=64):    # g6t713: cap=None gives the gains report the true old diffs
    """words still wrong in a draft, 64 = nothing (no draft / does not compile)"""
    if status == "match":
        return 0
    if status in ("differ", "match?") and str(diffs).isdigit():
        return int(diffs) if cap is None else min(int(diffs), cap)
    return 64


_GSIZE = {}


def game_size(where):
    """g6t366: the game function's body bytes (config/scope.tsv), the size an error row counts at (the judge gives a draft
    that does not compile size 0, which hid error rows from the words metric)"""
    if not _GSIZE:
        try:
            import scopecheck
            for r in scopecheck.read_scope(Path(__file__).resolve().parents[2], "bestof"):
                _GSIZE[r["where"]] = r["body"]
        except OSError:
            _GSIZE[""] = ""
    return _GSIZE.get(where, "")


_FC = {}


def _farclass(where, key):
    """(glen, mlen) of draft KEY from g6t402's farclass cache (parsed once), or None"""
    if not _FC:
        try:
            _FC.update(json.load(open(DIR / "farclass_cache.json")))
        except (OSError, ValueError):
            _FC["-"] = None
    for v in ("as-rev2", "or-rev2"):
        r = _FC.get("%s|%s|%s" % (v, where, key))
        if r and "glen" in r and "mlen" in r:
            return r["glen"], r["mlen"]
    return None


_FCG = {}


def _fc_glen(where):
    """g6w424: the game length farclass measured for WHERE with any draft (a property of the game function): the
    scope.tsv body can span several functions (0x0035BB68: 752 B, the judged game function 55 insns), which made a
    new draft 'short' against it while the kept draft was measured against farclass's 55"""
    if not _FCG:
        _farclass("", "")
        for k, r in _FC.items():
            if r and "glen" in r and k.count("|") == 2:
                _FCG.setdefault(k.split("|")[1], r["glen"])
        _FCG["-"] = None
    return _FCG.get(where)


def _glen(where, fc=None):
    """g6t961: the game length stub/short50/thin compare a draft with: farclass's measure, capped by the scope.tsv body
    the judge scores against. A body ending in the linker's fall-through NOP (a tail call into the next function, e.g.
    0x00179058: 24 words, farclass 152) was measured into its neighbour, so an honest 20-word rebuild looked 'short'."""
    g = fc[0] if fc else (_fc_glen(where) or int(game_size(where) or 0) // 4)
    b = int(game_size(where) or 0) // 4
    # g6t967: any known body caps it (a split row's 9-word head kept the old span's farclass glen 146 -> 'short50')
    return min(g, b) if g and b > 0 else g


def stub(where, key, size=None):
    """g6t409: a draft whose object has under a tenth of the game function's instructions (10+): a wrapper or an
    empty body. It carries no information about the function, so it never wins over a fuller draft."""
    m = MLEN.get((where, key))
    fc = _farclass(where, key)
    if m is None and fc:
        m = fc[1]
    if m is None and str(size or "").isdigit() and int(size) > 0:
        m = int(size) // 4      # g6w424: a kept differ row's best.tsv size is OUR object size: the old draft's length
    g = _glen(where, fc)
    return m is not None and g >= 10 and m * 10 < g


def _osize(old):
    """g6w424: our object size of a kept row (best.tsv size of a differ/match row; error rows carry the game's size)"""
    return old.get("size") if old.get("status") in ("differ", "match?", "match") else None


def short50(where, key, size=None):
    """g6t567: a draft whose object has under half of the game function's instructions (10+): a tail-call stub such as
    sub_X(args){return sub_X_body(args, K);} judges 'closer' only because the game body is skipped. Unknown length: False."""
    m = MLEN.get((where, key))
    fc = _farclass(where, key)
    if m is None and fc:
        m = fc[1]
    if m is None and str(size or "").isdigit() and int(size) > 0:
        m = int(size) // 4      # g6w424: a kept differ row's best.tsv size is OUR object size: the old draft's length
    g = _glen(where, fc)
    return m is not None and g >= 10 and m * 2 < g


def _thin_calls(where, key):
    """(game calls, our calls) of draft KEY from farclass's cache, or None"""
    _farclass("", "")
    for v in ("as-rev2", "or-rev2"):
        r = _FC.get("%s|%s|%s" % (v, where, key))
        if r and "gcalls" in r and "mcalls" in r:
            return r["gcalls"], r["mcalls"]
    return None


def thin(where, key, size=None):
    """g6t742: a draft with under a quarter of the game function's instructions (10+), or (calls known) fewer than half the
    game's distinct-enough calls (game 4+): it scores well only because the body it skips is not counted. Unknown: False."""
    m = MLEN.get((where, key))
    fc = _farclass(where, key)
    if m is None and fc:
        m = fc[1]
    if m is None and str(size or "").isdigit() and int(size) > 0:
        m = int(size) // 4
    g = _glen(where, fc)
    if m is not None and g >= 10 and m * 4 < g:
        return True
    c = _thin_calls(where, key)
    return bool(c and c[0] >= 4 and c[1] * 2 < c[0] and m is not None and g >= 10 and m < g)


def fill_sizes():
    """g6t366: error/unconverted rows with size 0 or empty get game_size(where); returns (filled, still 0)"""
    with open(DIR / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        t = table()
        n = z = 0
        for w, r in t.items():
            if r["status"] in ("match", "differ", "match?", "hack") or str(r["size"]) not in ("", "0"):
                continue
            s = game_size(w)
            if s and s != "0":
                r["size"] = s
                n += 1
            else:
                z += 1
        if n:
            _write(t)
        return n, z


def _store_rows(rows):
    """g6t602: draftstore rows with judge()'s aligned filled into a missing (or None) sixth column"""
    return [tuple(r[:5]) + (r[5] if len(r) > 5 and r[5] is not None else ALIGNED.get((r[0], _key(r[4]))),)
            for r in rows if r[4] is not None]


def _why_not(old, origin, status, diffs, aligned):
    """g6t606: the rule-C reason keeps() said no: aligned-worse / words-worse / both / same-origin / unknown"""
    new_r, old_r = rank(status, diffs), rank(old["status"], old["diffs"])
    a_o, a_n = _al(old.get("aligned")), _al(aligned)
    if new_r[0] != old_r[0]:
        return "rank-class"
    if a_o is None or a_n is None:
        return "words-worse" if new_r > old_r else "other-origin-tie"
    w_o, w_n = old_r[1], new_r[1]
    if w_n < w_o:
        return "words-closer-aligned-worse"
    if w_n == w_o:
        return "tie-other-origin" if a_n == a_o else "words-equal-aligned-worse"
    return "words-worse-aligned-closer" if a_n < a_o else "words-worse-aligned-worse"


def _nop_verdict(where, status, text, old):
    """g6t792 keep rule A: None / 'refuse' / 'force' (nopkeep.verdict) for an
    honest differ/match? offer against a kept differ/match? row"""
    if status not in ("differ", "match?") or old["status"] not in ("differ", "match?"):
        return None
    try:
        import nopkeep
    except ImportError:
        return None
    if not nopkeep.is_low(text):
        try:
            old_text = Path(old["path"]).read_text(encoding="utf-8", errors="replace") if old.get("path") else ""
        except OSError:
            return None
        if not nopkeep.is_low(old_text):
            return None
        return nopkeep.verdict(where, text, old_text)
    return nopkeep.verdict(where, text, "")


def prewarm_aligned(rows, origin):
    """g6t776: an offer without an aligned distance (m2c_draft judges words only) that keeps() would take on words
    alone, against a kept row whose aligned is known, is judged on both games first (judge() fills ALIGNED), so keep
    rule C sees the primary metric: a raw m2c draft 8 words closer but 54 aligned further (DllPokeList:0x0000FA3C
    118 -> 172) was kept without it. Unlocked snapshot, a small pool; -> the number judged"""
    if os.environ.get("G6_OFFER_ALIGNED") == "0":
        return 0
    t = table()
    todo = []
    for row in rows:
        where, status, diffs, size, text = row[:5]
        old = t.get(where)
        if text is None or old is None or status not in ("differ", "match?") or _al(old.get("aligned")) is None:
            continue
        key = hashlib.sha1(text.encode()).hexdigest()[:16]
        if old["key"] == key or (len(row) > 5 and row[5] is not None) or ALIGNED.get((where, key)) is not None:
            continue
        if (where, key) in OLD_SCORER or keeps(old, origin, status, diffs, None) or _mw_kinds(where, old) \
                or _voidret(old, where, status, text):     # g6t787: meaning-replace rows too (g6t1109: + live argshift)
            todo.append((where, where, text))
    if not todo:
        return 0
    from concurrent.futures import ThreadPoolExecutor
    with ThreadPoolExecutor(min(4, len(todo))) as ex:
        for it, r in zip(todo, ex.map(lambda it: judge([it], "bestof-al"), todo)):
            if r[0] is None:        # g6t1482: without it keeps() took the draft on words alone
                _no_result(it[0], it[2], "aligned distance: %s" % JUDGE_MISSING.get((it[0], _key(it[2])), "no judge result"))
    return len(todo)


def _aligned_first_ok(old, where, origin, status, diffs, key, text, aligned):
    """g6t806 (, aligned first): every keep that raises the words of a kept row with a known aligned distance needs a
    MEASURED aligned that is closer. Paths other than keeps() reach a keep without one (meaning-replace, stub/fuller, reg-tie:
    8 m2c node keeps stored with aligned unknown, 13:05 batch 12 keeps 8-100 aligned farther). Measured here when the offer
    carried none (judge() fills ALIGNED); unmeasurable (no game length) = the old words rule stays."""
    if status != "differ" or old["status"] != "differ" or old["key"] == key:
        return True
    a_o = _al(old.get("aligned"))
    w_o, w_n = rank(old["status"], old["diffs"])[1], rank(status, diffs)[1]
    if a_o is None or w_o is None or w_n is None or w_n <= w_o:
        return True
    a_n = _al(aligned)
    if a_n is None and text is not None and os.environ.get("G6_OFFER_ALIGNED") != "0":
        judge([(where, where, text)], "bestof-al")
        a_n = _al(ALIGNED.get((where, key)))
    if a_n is None:
        return False
    return a_n < a_o


def guard_slack(old, status, diffs):
    """g6t556: a draft far fewer words than the kept one may sit one const/arity step off on the game's features. The one
    calculation for the offer, its prewarm and hand_judge's advisory guard (which used 0 and warned of drafts the offer took)"""
    a, b = rank(old["status"], old["diffs"])[1], rank(status, diffs)[1]
    return 1 if a is not None and b is not None and a - b >= 8 and b * 4 <= a * 3 else 0


def prewarm_guard(rows, origin):
    """g6t606: run the meaning guard for every row that would reach it, on an unlocked snapshot of the table, so the
    locked pass in offer() only reads the memo (best.lock was held across thousands of guard compiles)"""
    t = table()
    todo = []
    for row in rows:
        where, status, diffs, size, text = row[:5]
        old = t.get(where)
        if text is None or old is None:
            continue
        key = hashlib.sha1(text.encode()).hexdigest()[:16]
        aligned = row[5] if len(row) > 5 else ALIGNED.get((where, key))
        if old["key"] != key and keeps(old, origin, status, diffs, aligned):
            slack = guard_slack(old, status, diffs)
            k = (where, old.get("key"), key, origin, status, slack)
            if k not in GUARD_MEMO and (old, where, text, origin, status, slack) not in todo:
                todo.append((old, where, text, origin, status, slack))
    # g6t838: the guard verdicts of a batch in forked processes (meaning.py keeps per-call module state: no threads);
    # each is the very _guard() call guard() would make, memoised the same way
    n = min(len(todo), int(os.environ.get("G6_GUARD_PROCS", "6")))
    if n >= 2 and len(todo) >= 4:
        import multiprocessing
        from concurrent.futures import ProcessPoolExecutor      # a killed worker raises here; multiprocessing.Pool.map waits for ever
        try:
            with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork")) as pool:
                res = list(pool.map(_guard_call, todo, chunksize=1))
        except Exception as e:      # a pool that cannot start or lost a worker: the serial path below
            print("bestof: guard pool: %s" % e, file=sys.stderr)
            res = None
        if res is not None:
            for a, r in zip(todo, res):
                GUARD_MEMO[(a[1], a[0].get("key"), hashlib.sha1(a[2].encode()).hexdigest()[:16], a[3], a[4], a[5])] = r
    for a in todo:
        guard(*a)


def prewarm_voidret(rows):
    """g6t7748: the proofs _voidret / _voidret_back will ask for, made before best.lock (a compile and an emulator run each)"""
    t = table()
    for row in rows:
        old = t.get(row[0]) if row else None
        if old is not None:
            _voidret(old, row[0], row[1], row[4])
            _voidret_back(old, row[0], row[1], row[4])


def _guard_call(a):
    return _guard(*a)


MW_FILE = DIR / "meaning_wrong.tsv"
FCONV_ORIGIN = "fconv"      # g6t821: origin of the meaning corrections of float->int conversions (ledger cause fconv)
ARGFIX_ORIGIN = "argfix"    # g6t1026: origin of the arity corrections of argshift drafts (a filler parameter on a register the game reads)


def _correction(origin, kinds):
    """g6t821/g6t1026: a booked meaning correction (it may be farther than the meaning-wrong kept draft it replaces)"""
    ks = (kinds or "").split(",")
    return ((origin == FCONV_ORIGIN and "fconv" in ks) or (origin == ARGFIX_ORIGIN and "argshift" in ks)
            or (origin == "datasym" and "datasym" in ks))        # g6t1113: a draft's data symbols replaced by the game's pool targets
MW_LOG = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "logs" / "meaning_replace.tsv"
_MW_LIVE = {}


def _twin_datasym(where, prev, text):
    """g6t1113: a twin draft that still names the twin's data table where the game's pool word points elsewhere
    (datasym.py: the judge scores a wrong relocation target like the right one). Refused unless the kept draft is as wrong."""
    if os.environ.get("G6_TWIN_DATASYM", "1") == "0":
        return None
    try:
        sys.path.insert(0, str(Path(__file__).resolve().parent))
        import datasym
        if datasym.wrong(where, text) and not datasym.wrong(where, prev or ""):
            return ["twin draft: a data symbol is not a game pool target of this function (datasym)"]
    except Exception as e:      # noqa: g6t1482: a broken check is no pass
        return ["%sdatasym check broke (%s: %s)" % (NOT_JUDGED, type(e).__name__, str(e)[:100])]
    return None


def _twin_argshift(where, prev, text):
    """g6t1109: a twin's draft that reads its arguments from other registers than the game (regfix.argshift) spreads a
    wrong meaning: twindraft put DllPokeList 0xC550's '(s32 unused1, s32 unused, u8 *arg0)' (game: the object in r0)
    back over the rule-D corrections of its twins 3588/CCA8/D400. Refused unless the kept draft is just as shifted."""
    if os.environ.get("G6_TWIN_ARGSHIFT", "1") == "0":
        return None
    try:
        sys.path.insert(0, str(Path(__file__).resolve().parent))
        import regfix
        n = regfix.argshift(where, text)
        if n and n > regfix.argshift(where, prev or ""):
            return ["twindraft: the twin's draft has %d argument(s) off the game's registers (argshift)" % n]
    except Exception as e:      # noqa: g6t1482: a broken check is no pass
        return ["%sargshift check broke (%s: %s)" % (NOT_JUDGED, type(e).__name__, str(e)[:100])]
    return None


def _mw_kinds(where, old):
    """g6t1109: the meaning-wrong kinds of the KEPT row OLD: meaning_wrong.tsv, else the text-only argshift check
    (regfix.argshift) of its draft file. The census file is a batch product: a hand draft that lands after the last
    'mwcensus --argshift' pass is missing from it (DllPokeList 0x3588/CCA8/D400 kept at 16:55, census 16:16: cursor
    read from r2, game r0) and an honest correction then lost rule C. '' = not wrong / not measurable."""
    key = old.get("key")
    kinds = _mw_flagged().get((where, key))
    if kinds or not old.get("path") or os.environ.get("G6_MW_LIVE", "1") == "0":
        return kinds or ""
    if (where, key) not in _MW_LIVE:
        k = ""
        try:
            text = open(old["path"], encoding="utf-8").read()
            if hashlib.sha1(text.encode()).hexdigest()[:16] == key:      # the file is the kept draft, not a newer one
                sys.path.insert(0, str(Path(__file__).resolve().parent))
                import regfix
                k = "argshift" if regfix.argshift(where, text) else ""
        except Exception:       # noqa: an unreadable draft or image is 'not measurable', never a keep
            k = ""
        _MW_LIVE[(where, key)] = k
    return _MW_LIVE[(where, key)]


_VOIDRET = {}           # g6t7748: (where, key of the void draft, key of the value draft) -> the proof or ""


def _marked(where, text):
    m = re.search(r"^[ \t]*(?://|/\*)![ \t]*%s[ \t]+(\S+)" % re.escape(where), text, re.M)
    return m.group(1) if m else None


def _result_type(where, text):
    """"void", "int" (an integer or a pointer, returned in r0) or another kind: the type the draft gives the row's function"""
    import regequal
    return regequal.return_kind(text, _marked(where, text))


def _own_result(name):
    """g6t7754: the kind of result (behave.result_type) the kept draft of the function NAME has, "void" for none; None = no such draft"""
    import behave
    m = re.match(r"sub_(?:(Dll\w+)_|main_)?([0-9A-F]{8})$", name)
    old = m and table().get("%s0x%s" % (m.group(1) + ":" if m.group(1) else "", m.group(2)))
    text = _kept_text(old) if old else None
    if text is None:
        return None
    if behave.is_void(text, name):
        return "void"
    r = behave.result_type(text, name)
    return r and (r[0] or "other")


def _lost_result(where, void, vkey, value, key, only=True):
    """g6t7748: why the draft VOID (declared void) is wrong where VALUE (an integer or pointer result) is right, or "": a caller in the
    game uses r0 after a plain call on every path before writing it (behave.result_read), the game's function gives r0 a value on every
    path, and r0 at every return of VALUE is the game's (behave.same_result). In work scope only. ONLY (g6t7754): VALUE must be VOID with
    nothing changed but the return (behave.only_return): what may replace a kept draft; without it the proof only keeps a value draft."""
    k = (where, vkey, key, only)
    if k not in _VOIDRET:
        out = ""
        import workscope
        if workscope.in_work_scope(where) and _result_type(where, void) == "void" and _result_type(where, value) == "int":
            import behave
            import match
            try:
                image, addr, _ = match.locate(where)
                why = behave.only_return(_marked(where, value), void, value, _own_result) if only else ""
                site = "" if addr & 1 or why else behave.result_read(image, addr)
                if site:
                    ok, how = behave.same_result(where, value)
                    out = "voidret (%s uses the result; %s)" % (site, how) if ok else ""
            except (Exception, SystemExit) as e:        # noqa: no proof, never a keep
                print("bestof: voidret %s: %s: %s" % (where, type(e).__name__, str(e)[:100]), file=sys.stderr)
        _VOIDRET[k] = out
    return _VOIDRET[k]


def _kept_text(old):
    """the kept draft's text, or None when the file is not the draft of the row's key"""
    try:
        text = Path(old["path"]).read_text(encoding="utf-8")
    except (OSError, KeyError, TypeError, UnicodeDecodeError):
        return None
    return text if _key(text) == old.get("key") else None


def _voidret(old, where, status, text):
    """g6t7748: the proof that the kept draft loses its result (declared void, a caller reads it) and the new one returns the right one, or
    "". Only among differ / match? rows"""
    if text is None or status not in ("differ", "match?") or old.get("status") not in ("differ", "match?") or _key(text) == old.get("key"):
        return ""
    kept = _kept_text(old)
    return _lost_result(where, kept, old["key"], text, _key(text)) if kept is not None else ""


def _voidret_back(old, where, status, text):
    """g6t7748: one way: would the offer bring a void draft back over a kept one that is proven to return the game's value?"""
    if text is None or status not in ("differ", "match?") or old.get("status") not in ("differ", "match?") or _key(text) == old.get("key"):
        return ""
    kept = _kept_text(old)
    return _lost_result(where, text, _key(text), kept, old["key"], only=False) if kept is not None else ""


def _mw_flagged():
    """g6t654: {(where, key): kinds} of kept drafts mwcensus found meaning-wrong against the game (VFP args, store widths)"""
    try:
        with open(MW_FILE, encoding="utf-8") as f:
            return {(p[0], p[1]): p[2] for p in (l.rstrip("\n").split("\t") for l in f.readlines()[1:]) if len(p) >= 3 and p[2]}
    except OSError:
        return {}


def _behave_promote(old, where, key, status, aligned, text, bprom, diffs=None):
    """g6t930 keep rule A (b/c): a behaviour-right draft rule C refused; recorded in BPROM as (where, key)"""
    import behaverule
    try:
        why = behaverule.promote(old, where, status, aligned, text, diffs=diffs)
    except Exception as e:      # noqa: a broken verdict store is rule C, never a keep
        print("bestof: behaverule: %s" % e, file=sys.stderr)
        return False
    if why:
        bprom.append((where, key))
        REASONS[why] = REASONS.get(why, 0) + 1
        return True
    return False


def _behave_block(old, where, status, aligned, text):
    """g6t930 keep rule A (a/c): the refusal reason or None"""
    import behaverule
    try:
        return behaverule.block(old, where, status, aligned, text)
    except Exception as e:      # noqa
        return "%sbehaviour check broke (%s: %s)" % (NOT_JUDGED, type(e).__name__, str(e)[:100])


_PROOF = {}     # (where, key) -> does regequal.py (strict) prove the draft to be the game's code? (one process)


def typed_draft(text):
    """nothing raw, unnamed or untyped left (samesrc.needs), and no vtable stored by hand"""
    import samesrc
    return not any(samesrc.needs(text, strict="#include" in text, quick=True).values()) and not vtable_trick(text)


def _same_code(where, text):
    k = (where, hashlib.sha1(text.encode()).hexdigest()[:16])
    if k not in _PROOF:
        import samesrc
        _PROOF[k] = samesrc.proved([(where, text)])[where] in samesrc.PROVED       # a tool error goes up: _same_code_rule refuses
    return _PROOF[k]


def _open_texts(old, status, text):
    """the kept text when both drafts are open rows with different texts, else None"""
    if status not in ("differ", "match?") or old["status"] not in ("differ", "match?"):
        return None
    kept = Path(old["path"]).read_text(encoding="utf-8", errors="replace")      # missing or unreadable: up to _same_code_rule
    return kept if kept != text else None


def _typed_proof(old, where, status, text):
    """g6t7755 (types are what counts on same-code rows): the kept draft is raw, the new one typed, and both are proved
    to be the game's code with other registers or order. Then the words do not decide"""
    kept = _open_texts(old, status, text)
    return kept is not None and typed_draft(text) and not typed_draft(kept) and _same_code(where, text) and _same_code(where, kept)


def _raw_over_proof(old, where, status, text):
    """g6t7755: the kept draft is typed and proved to be the game's code, the new one is raw (an exact match is not asked here)"""
    kept = _open_texts(old, status, text)
    return kept is not None and typed_draft(kept) and not typed_draft(text) and _same_code(where, kept)


def _same_code_rule(rule, old, where, status, text):
    """a replacement is allowed only if the proof returned yes or a real no: rule's answer, or None for anything else that
    happened (any exception at all), and the caller then refuses the replacement"""
    try:
        return rule(old, where, status, text)
    except (Exception, SystemExit) as e:      # noqa: any tool error is a refusal
        print("bestof: same-code proof of %s: %s: %s" % (where, type(e).__name__, str(e)[:100]), file=sys.stderr)
        REASONS["same-code-tool-error"] = REASONS.get("same-code-tool-error", 0) + 1
        return None


def _reg_tie(old, where, origin, status, diffs, aligned, text):
    """g6t770: third tiebreak. Words and aligned both equal to the kept differ row (rule C says no, same-origin aside): a draft
    whose register distance (regrule.regdist: pairs that differ only in registers, then unaligned lines) is strictly smaller wins.
    Compiles both only when the cheap equality test holds; the guard still runs after this."""
    if status != "differ" or old["status"] != "differ" or old["key"] == hashlib.sha1(text.encode()).hexdigest()[:16]:
        return False
    a_o, a_n = _al(old.get("aligned")), _al(aligned)
    if a_o is None or a_n is None or a_o != a_n or not str(diffs).isdigit() or str(diffs) != str(old["diffs"]):
        return False
    try:
        import regrule
        import bucketcause
        import tempfile
        d_old = bucketcause.lines((where, old["path"]))
        with tempfile.TemporaryDirectory(dir=str(DIR)) as td:
            f = Path(td) / (re.sub(r"[^\w.]", "_", where) + ".cpp")
            f.write_text(text, encoding="utf-8")
            d_new = bucketcause.lines((where, str(f)))
        if d_old[1] is None or d_new[1] is None:
            return False
        r_o, r_n = regrule.regdist(d_old[1], d_old[2]), regrule.regdist(d_new[1], d_new[2])
    except Exception:       # noqa: a failed measure never keeps a draft
        return False
    if (r_n[1], r_n[0]) < (r_o[1], r_o[0]) and r_n[1] <= r_o[1] and r_n[0] < r_o[0]:
        REASONS["regtie"] = REASONS.get("regtie", 0) + 1
        return True
    return False


_INSTR_K = re.compile(r"\b0x(E(?:1A0|12F|59F|92D|8BD|3A0|280|240|580|590|1D0|350|08[0-9A-F]|5[89][0-9A-F]|B00|A00)[0-9A-F]{4})(?=U?\b)", re.I)


def instr_consts(text):
    """g6t889: number of constants in a draft that are ARM instruction words (0xE1A01105 'lsl', 0xE12FFF1E 'bx lr'): a literal-pool
    word read from the wrong address (89 kept drafts, g6t881); a real pool word is never the function's own code"""
    return len(_INSTR_K.findall(text or ""))


def _pool_tie(old, where, origin, status, diffs, aligned, text):
    """g6t889: a draft that is no farther than the kept differ row in words AND aligned (both known) and holds fewer instruction-word
    constants replaces it (the corrected pool word ties the wrong one in distance, so rule C never moved them). Guard still runs."""
    if status != "differ" or old["status"] != "differ" or text is None or old["key"] == hashlib.sha1(text.encode()).hexdigest()[:16]:
        return False
    a_o, a_n = _al(old.get("aligned")), _al(aligned)
    if a_o is None or a_n is None or a_n > a_o or not str(diffs).isdigit() or not str(old["diffs"]).isdigit() or int(diffs) > int(old["diffs"]):
        return False
    try:
        t_old = Path(old["path"]).read_text(encoding="utf-8", errors="replace")
    except (OSError, KeyError, TypeError):
        return False
    if instr_consts(text) < instr_consts(t_old):
        REASONS["pooltie"] = REASONS.get("pooltie", 0) + 1
        return True
    return False


def _callee_tie(old, where, origin, status, diffs, aligned, text):
    """g6t916: origin callfix only. A draft that is no farther than the kept differ row in words AND aligned (both known) and
    calls the game's callees in a strictly closer sequence (calltax.callee_closer: more of the game's calls made in order, no
    more left-over calls) replaces it. Callee targets are outside aligned and a far row's words are positional, so a corrected
    callee ties the wrong one (DllBag:0x00001280: 11 sites of import stub 0x248 spelled as another function, 368/155 both ways).
    The callfix guard (calltax.guard: only callee names change, each a callee of the game's code) still runs after this."""
    if origin != "callfix" or status != "differ" or old["status"] != "differ" or text is None \
            or old["key"] == hashlib.sha1(text.encode()).hexdigest()[:16]:
        return False
    a_o, a_n = _al(old.get("aligned")), _al(aligned)
    if a_o is None or a_n is None or a_n > a_o or not str(diffs).isdigit() or not str(old["diffs"]).isdigit() or int(diffs) > int(old["diffs"]):
        return False
    if CALLEE_CLOSER[0](where, old.get("path"), text):
        REASONS["calleetie"] = REASONS.get("calleetie", 0) + 1
        return True
    return False


def _typed_tie(old, where, origin, status, diffs, aligned, text):
    """g6t928: origin stackagg only. A draft that is no farther than the kept differ row in words AND aligned (both known) and
    spells a stack object as a typed record where the kept text has raw offsets or a bare word array (_typed_closer: it
    names an Unk_Rec record the kept text does not, has no more M2C_FIELD accesses, and fewer of them or fewer
    'T spK[N];' array objects) replaces it. stackagg.from_array gives
    the same object and the same code (39 of 40 kept rows identical), so the distance ties: the gain is the port-ready type.
    The meaning guard still runs after this."""
    if origin not in ("stackagg", "objtype") or status != "differ" or old["status"] != "differ" or text is None \
            or old["key"] == hashlib.sha1(text.encode()).hexdigest()[:16]:
        return False
    a_o, a_n = _al(old.get("aligned")), _al(aligned)
    if a_o is None or a_n is None or a_n > a_o or not str(diffs).isdigit() or not str(old["diffs"]).isdigit() or int(diffs) > int(old["diffs"]):
        return False
    if (VCALL_CLOSER if origin == "objtype" else TYPED_CLOSER)[0](old.get("path"), text):
        REASONS["typedtie"] = REASONS.get("typedtie", 0) + 1
        return True
    return False


_RAW_OFF = re.compile(r"\*\s*\(\s*[\w ]+?\s*\*+\s*\)\s*\(\s*\(?\s*[\w ]*\*?\s*\)?\s*\w+\s*\+\s*(?:0x[0-9A-Fa-f]+|\d+)\s*\)")
_PTR_CAST = re.compile(r"\(\s*(?:const\s+|volatile\s+|unsigned\s+|signed\s+)*[A-Za-z_]\w*\s*\*+\s*\)\s*[&\w(]")
_INT_PTR = re.compile(r"\(\s*(?:unsigned\s+)?(?:int|uint|u32|s32|long|ulong|uintptr_t|intptr_t|undefined4)\s*\)\s*&?\s*\w+\s*(?:->|\.)?")
_UNDEF = re.compile(r"\bundefined\d?\b")
_HDR_TYPES = []


def header_types():
    """g6t1059: class/struct/union names the shared headers (include/) define, parsed once per process (~0.8 s, 16k names)"""
    if not _HDR_TYPES:
        names = set()
        for f in (Path(_git_root()) / "include").rglob("*.h"):
            try:
                s = f.read_text(encoding="utf-8", errors="replace")
            except OSError:
                continue
            names.update(re.findall(r"\b(?:struct|class|union)\s+([A-Za-z_]\w*)\s*(?::[^;{]*)?\{", s))
        _HDR_TYPES.append(names)
    return _HDR_TYPES[0]


def _honest_mod():
    import importlib.util
    spec = importlib.util.spec_from_file_location("honest_bestof", str(Path(__file__).resolve().parent.parent / "honest.py"))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


HONEST = []


def clean_issues(text, hdr=None):
    """g6t1059 keep rule E: honesty measures of a draft text, (issues lower-is-better..., shared-header types used).
    pun = honest.py type_puns; raw = M2C_FIELD accesses + '*(T *)(p + K)' raw offsets; undef = Ghidra undefinedN types;
    cast = pointer casts + int<->pointer style casts; hdr = distinct shared-header class names the text uses;
    flow = gotoclean.facts, the goto count and the text, for the proof of a goto tie (g6t2964)"""
    if not HONEST:
        HONEST.append(_honest_mod())
    hdr = header_types() if hdr is None else hdr
    import gotoclean
    import localtype
    return {"flow": gotoclean.facts(text),
            "pun": len(HONEST[0].type_puns(text)),
            "raw": text.count("M2C_FIELD(") + len(_RAW_OFF.findall(text)),
            "undef": len(_UNDEF.findall(text)),
            "cast": len(_PTR_CAST.findall(text)) + len(_INT_PTR.findall(text)),
            # g6t2672: a name the text defines itself is not a shared-header type
            "hdr": len(set(re.findall(r"\b[A-Za-z_]\w*\b", text)) & hdr - {n for n, _ in localtype.types(text)}),
            "local": len(localtype.local_defs(text))}


def cleaner(a, b):
    """True when clean_issues A dominates B: no issue count higher, no fewer header types, and one strictly better. When all
    of them are equal (g6t2964), fewer gotos is better if gotoclean proves A the same program as B and finds no trick. The same
    question refuses the reverse (_clean_tie dirtier): a goto rewrite of the kept text; another program is not refused for its gotos"""
    ks = ("pun", "raw", "undef", "cast", "local")
    if any(a[k] > b[k] for k in ks) or a["hdr"] < b["hdr"]:
        return False
    if a["local"] < b["local"] and a["hdr"] <= b["hdr"]:      # g6t2675: the type must have gone to a shared header, not away
        return False
    if any(a[k] < b[k] for k in ks) or a["hdr"] > b["hdr"]:
        return True
    x, y = a.get("flow"), b.get("flow")
    if not x or not y or x["goto"] >= y["goto"]:
        return False
    import gotoclean
    return not gotoclean.why_not(x, y)


def _clean_tie(old, where, origin, status, diffs, aligned, text, dirtier=False, count=True):
    """g6t1059 keep rule E (): aligned AND words exactly equal to the kept row (both measured; two matches tie too):
    the draft with fewer honesty issues wins (cleaner(): puns, raw offsets/M2C_FIELD, undefined types, casts; more shared-header
    types); all equal: fewer honest gotos (g6t2964). dirtier=True asks the reverse (a same-origin refresh that keeps() allowed at a tie is refused when the kept text
    is cleaner). Rule A (behaverule.block) and the meaning guard still run after a True."""
    if text is None or status not in ("differ", "match?", "match") or status != old.get("status") \
            or old.get("key") == hashlib.sha1(text.encode()).hexdigest()[:16]:
        return False
    if status != "match":
        a_o, a_n = _al(old.get("aligned")), _al(aligned)
        if a_o is None or a_n is None or a_o != a_n or rank(status, diffs) != rank(old["status"], old["diffs"]):
            return False
    try:
        t_old = Path(old["path"]).read_text(encoding="utf-8", errors="replace")
        c_o, c_n = clean_issues(t_old), clean_issues(text)
    except Exception as e:      # noqa: an unmeasurable text never wins a tie
        if dirtier:
            _no_result(where, text, "clean check broke (%s: %s)" % (type(e).__name__, str(e)[:100]))
        return False
    if cleaner(c_o, c_n) if dirtier else cleaner(c_n, c_o):
        k = "clean-tie-dirtier" if dirtier else "cleantie"
        if count:
            REASONS[k] = REASONS.get(k, 0) + 1
        return True
    return False


# wrong symbol, a plain number for an address, a switch case running another case's code, a wrong callee, a name for a place that
# does not exist (data_000D8008 in a module's draft is a code.bin name below its base: data_DllBattle_000D8008 is meant)
REFS = ("psym", "pnum", "cases", "calls", "noplace")
_NOPLACE = re.compile(r"\b(?:data|sub)_(000[0-9A-Fa-f]{5})\b")
_REFTOK = re.compile(r"\b(?:0[xX][0-9a-fA-F]+|\d{4,}|\w*_[0-9A-Fa-f]{5,8}\w*)")
_REFM = {}
_REFM_ERR = {}


def _ref_measure(where, text):
    """the guard's distance dict of TEXT (gamemeaning.features + the source facts), None when it cannot be measured"""
    k = (where, hashlib.sha1(text.encode()).hexdigest()[:16])
    if k not in _REFM:
        import tempfile
        import gamemeaning
        try:
            with tempfile.TemporaryDirectory() as td:
                d = gamemeaning.features(where, text, td)
            if isinstance(d, tuple):
                gamemeaning._text_facts(d[0], text)
                d[0]["noplace"] = len(set(_NOPLACE.findall(re.sub(r"//[^\n]*", "", text))))
            _REFM[k] = d[0] if isinstance(d, tuple) else None
            _REFM_ERR[k] = "" if isinstance(d, tuple) or d in ("thumb", "compile") else d
        except Exception as e:      # noqa: an unmeasurable text never wins a tie
            _REFM[k] = None
            _REFM_ERR[k] = "%s: %s" % (type(e).__name__, str(e)[:100])
    return _REFM[k]


def refs_better(o, n):
    """g6t1165: True when distance dict N has strictly fewer wrong references (REFS) than O, none of the three kinds more, and
    every other meaning measure equal or nearer the game"""
    import gamemeaning
    g = lambda d, k: d.get(k) or 0
    if any(g(n, k) > g(o, k) for k in REFS) or not any(g(n, k) < g(o, k) for k in REFS):
        return False
    if any(g(n, k) > g(o, k) for k in gamemeaning.KINDS + ("argshift", "narrowcmp", "oscale", "ptrcut", "case_d", "r0d")) or g(n, "smatch") < g(o, "smatch"):
        return False
    if (o.get("arity_known") and not n.get("arity_known")) or set(n.get("dropped") or ()) - set(o.get("dropped") or ()):
        return False
    return not set(n.get("vf_extra") or ()) - set(o.get("vf_extra") or ())


def _ref_tie(old, where, origin, status, diffs, aligned, text, worse=False, count=True):
    """g6t1165 keep rule E (): at equal aligned AND equal words the draft with strictly fewer wrong references
    replaces the kept one (refs_better). worse=True asks the reverse: the kept row wins, so no other tie rule takes a draft
    with more of them back. Rule A and the meaning guard still run after a True."""
    if text is None or status not in ("differ", "match?") or status != old.get("status") \
            or old.get("key") == hashlib.sha1(text.encode()).hexdigest()[:16]:
        return False
    a_o, a_n = _al(old.get("aligned")), _al(aligned)
    if a_o is None or a_n is None or a_o != a_n or rank(status, diffs) != rank(old["status"], old["diffs"]):
        return False
    try:
        prev = Path(old["path"]).read_text(encoding="utf-8", errors="replace")
    except OSError:
        return False
    lo, hi = (text, prev) if worse else (prev, text)
    if "switch" not in lo and not set(_REFTOK.findall(lo)) - set(_REFTOK.findall(hi)):
        return False            # the losing text spells no number / address-named symbol the other lacks: nothing to compile for
    d_o, d_n = _ref_measure(where, prev), _ref_measure(where, text)
    if worse:       # g6t1482: 'not worse' needs both measures
        for x in (prev, text):
            e = _REFM_ERR.get((where, _key(x)))
            if e:
                _no_result(where, text, "reference check broke (%s)" % e)
    if d_o is None or d_n is None or not (refs_better(d_n, d_o) if worse else refs_better(d_o, d_n)):
        return False
    if count:
        k = "reftie-worse" if worse else "reftie"
        REASONS[k] = REASONS.get(k, 0) + 1
    return True


def _typed_closer(old_path, text):
    try:
        old_text = Path(old_path).read_text(encoding="utf-8", errors="replace")
    except (OSError, TypeError):
        return False
    new_recs = set(re.findall(r"\bUnk_Rec\w+", text)) - set(re.findall(r"\bUnk_Rec\w+", old_text))
    raw_o, raw_n = old_text.count("M2C_FIELD("), text.count("M2C_FIELD(")
    arr = r"(?m)^\s+\w+ sp[0-9A-F]+\[\d+\];"       # a stack object declared as a bare word array (stkobj's form)
    return bool(new_recs) and raw_n <= raw_o and (raw_n < raw_o or len(re.findall(arr, text)) < len(re.findall(arr, old_text)))


TYPED_CLOSER = [_typed_closer]          # a test swaps it

RAW_VCALL = re.compile(r"M2C_FIELD\((?:M2C_FIELD\(\w+, u8 \*\*, 0\)|\*\w+), [^;]*?\(\*\*\)\(|\(\*\*\(code \*\*\)\(\*(?:\((?:u8 \*\*|int \*)\))?\w+ \+ ")   # m2c | Ghidra (lp64fix's *(u8 **)o form too)


def _vcall_closer(old_path, text):
    """g6t940: origin objtype only. The draft calls a virtual slot by its class (o->vfN(...), tools/g6/objtype.py) where the
    kept text indexes the vtable by byte offset (LP64-wrong): fewer raw vtable calls, no more M2C_FIELD accesses, and a
    vfN call the kept text does not have. The same call, so the distance ties: the gain is the port-ready call."""
    try:
        old_text = Path(old_path).read_text(encoding="utf-8", errors="replace")
    except (OSError, TypeError):
        return False
    vo, vn = len(RAW_VCALL.findall(old_text)), len(RAW_VCALL.findall(text))
    calls = len(re.findall(r"->vf\d+\(", text)) > len(re.findall(r"->vf\d+\(", old_text))
    return calls and vn < vo and text.count("M2C_FIELD(") <= old_text.count("M2C_FIELD(")


VCALL_CLOSER = [_vcall_closer]          # a test swaps it


def _callee_closer(where, old_path, text):
    sys.path.insert(0, str(Path(__file__).resolve().parent))
    import calltax
    return bool(old_path) and calltax.callee_closer(where, old_path, text)


CALLEE_CLOSER = [_callee_closer]        # a test swaps it (no game data there)


def d_margin(a_o):
    """g6t1059 keep rule D (): the aligned a correction may lose, max(5, 10% of the kept aligned) (behaverule's b)"""
    return max(5, a_o // 10)


_ARGCOPY = re.compile(r"^[ \t]*[\w ]+?[ \t]*\**[ \t]*(\w+)_s[ \t]*=[ \t]*(\w+);[ \t]*\n", re.M)


def _fold_argcopy(text):
    """g6t1197: TEXT with m2c's argument copies ('u8 *arg0_s = arg0;') folded into the parameter when neither name is written
    or has its address taken, white space normalised: two drafts equal here are the same program (the //@flags line stays)"""
    text = text or ""
    for m in list(_ARGCOPY.finditer(text)):
        v = m.group(1)
        if m.group(2) != v:
            continue
        rest = text.replace(m.group(0), "", 1)
        w = r"(?<![\w.>])(?:%s|%s_s)\b" % (re.escape(v), re.escape(v))
        if re.search(r"(?<!\*)" + w + r"\s*(?:=(?!=)|[-+*/|&^%]=|<<=|>>=|\+\+|--)|(?:\+\+|--)\s*" + w + r"|(?<!&)&\s*" + w + r"(?!\s*(?:->|\[))", rest):
            continue
        text = re.sub(r"\b%s_s\b" % re.escape(v), v, rest)
    return re.sub(r"\s+", " ", text).strip()


_MW_OLD = {}            # g6t1197: (where, key) -> gamemeaning.wrong_new of the kept draft
_MR_WHY = {}            # g6t1197: (where, key of the new draft) -> the checks that proved the kept draft wrong


def _swap_log(old, where, origin, status, diffs, aligned, why):
    """g6t1197: one line per booked swap (keep rule D, honest over vtable), written when the draft is really kept"""
    print("bestof: SWAP %s words %s>%s aligned %s>%s (%s > %s) because the kept draft is: %s" % (
        where, old.get("diffs"), diffs, old.get("aligned") or "?", aligned, old.get("origin"), origin, why), file=sys.stderr)
    try:
        MW_LOG.parent.mkdir(parents=True, exist_ok=True)
        new = not MW_LOG.exists()
        with open(MW_LOG, "a", encoding="utf-8") as f:
            if new:
                f.write("time\twhere\told_origin\told_diffs\told_aligned\told_wrong\tnew_origin\tnew_diffs\tnew_aligned\n")
            f.write("\t".join((_now(), where, str(old["origin"]), str(old["diffs"]), str(old.get("aligned") or ""), why, origin, str(diffs), str(aligned))) + "\n")
    except OSError:
        pass


def _meaning_replace(old, where, origin, status, diffs, key, text, aligned=None, mrep=None):
    """g6t1059 keep rule D (, replaces g6t654/g6t787/g6t821/g6t1026's paths): the KEPT draft is meaning-wrong
    (meaning_wrong.tsv: dropped, argshift, narrow, fconv...) and this one is not (gamemeaning.wrong_new empty: the flagged
    problem is gone, no new one): it replaces it when its aligned is worse by at most d_margin(kept aligned), both measured;
    words may be worse. The same rule for every origin (argfix/fconv were unbounded before). Rule A and the guard still run
    after this. Records (where, key) in MREP so offer() treats the keep as a booked correction. Logged.
    g6t7748: a kept draft declared void whose result a caller of the game reads is wrong as well when the new one returns the game's
    value (_voidret: both facts are proven from the game's code, no census file); everything else of the rule is the same."""
    if status not in ("differ", "match?") or text is None or old["key"] == key:
        return False
    kinds = _mw_kinds(where, old)
    lost = "" if kinds else _voidret(old, where, status, text)
    if not kinds and not lost:
        return False
    a_o, a_n = _al(old.get("aligned")), _al(aligned)
    if a_o is not None and a_n is None and os.environ.get("G6_OFFER_ALIGNED") != "0":
        judge([(where, where, text)], "bestof-al")          # measured like _aligned_first_ok does
        a_n = _al(ALIGNED.get((where, key)))
    if a_o is None or a_n is None:
        REASONS["meaning-replace-unmeasured"] = REASONS.get("meaning-replace-unmeasured", 0) + 1
        return False
    if a_n - a_o > d_margin(a_o):
        REASONS["meaning-replace-margin"] = REASONS.get("meaning-replace-margin", 0) + 1
        return False            # rule D: beyond the margin a correction does not replace
    import gamemeaning
    w = gamemeaning.wrong_new(where, text)
    if w is None and getattr(gamemeaning, "WRONG_MISSING", [""])[0]:
        _no_result(where, text, "rule D: %s" % gamemeaning.WRONG_MISSING[0])
    if w is None or w:
        REASONS["meaning-replace-still-wrong"] = REASONS.get("meaning-replace-still-wrong", 0) + 1
        return False
    # g6t1197: the kept draft has to fail the SAME measure the new one passes. _mw_kinds is a batch file or the text-only
    # argshift, which g6t1178 made weaker inside gamemeaning: both drafts had the flag, only the new one was cleared
    # (DllBattle:0x00090F28, DllField:0x000DE968, 0x000DDDB0)
    try:
        otext = Path(old["path"]).read_text(encoding="utf-8")
    except (OSError, KeyError, TypeError):
        otext = None
    if otext is None or hashlib.sha1(otext.encode()).hexdigest()[:16] != old["key"]:
        REASONS["meaning-replace-old-unmeasured"] = REASONS.get("meaning-replace-old-unmeasured", 0) + 1
        return False
    if _fold_argcopy(otext) == _fold_argcopy(text):
        REASONS["meaning-replace-same-program"] = REASONS.get("meaning-replace-same-program", 0) + 1
        return False            # one program in two spellings: a flag on one of them proves nothing
    k = (where, old["key"])
    if not lost and _MW_OLD.get(k) is None:
        _MW_OLD[k] = gamemeaning.wrong_new(where, otext)
        if _MW_OLD[k] is None and getattr(gamemeaning, "WRONG_MISSING", [""])[0]:
            _no_result(where, text, "rule D, kept draft: %s" % gamemeaning.WRONG_MISSING[0])
    if not lost and not _MW_OLD[k]:
        lost = _voidret(old, where, status, text)
    if not lost and not _MW_OLD[k]:
        r = "meaning-replace-old-unmeasured" if _MW_OLD[k] is None else "meaning-replace-old-not-wrong"
        REASONS[r] = REASONS.get(r, 0) + 1
        return False
    _MR_WHY[(where, key)] = lost or ",".join(_MW_OLD[k])
    REASONS["meaning-replace"] = REASONS.get("meaning-replace", 0) + 1
    if mrep is not None:
        mrep.append((where, key))
    return True


def offer(rows, origin):
    """keep each row that beats the kept one (or refreshes the same origin's draft); returns the number kept."""
    if OFFER_DIR[0]:        # g6t841: a batch job writes its drafts to files; the landing step judges and keeps them
        dump_offer([r for r in rows if r and r[1] in ("differ", "match", "match?")], str(Path(OFFER_DIR[0]) / origin),
                   [r[0] for r in rows if r and r[1] in ("differ", "match", "match?")])
        return 0
    DIR.mkdir(parents=True, exist_ok=True)
    SRC.mkdir(parents=True, exist_ok=True)
    try:
        import draftstore        # g6t480: the last compiling draft per drafter family, kept even when it loses
        # g6t602: judge()'s aligned fills a missing (or None) sixth column, so no judged draft is stored with NULL
        draftstore.record(_store_rows(rows), origin)
    except Exception as e:
        print("draftstore:", e, file=sys.stderr)
    import time as _t
    t0 = _t.time()
    _NO_RESULT.clear()
    if not ROWS_TABLE[0]:       # g6t2874: kept rows with a number of an older scorer are measured before anything is compared
        t_ = table()
        old_ = {r[0] for r in rows if r and _stale(t_.get(r[0]))}
        if old_:
            try:
                _alm().fill(wheres=old_)
            except Exception as e:      # noqa: not measured = refused below, never compared
                print("bestof: aligned fill of older rows: %s" % e, file=sys.stderr)
    prewarm_aligned(rows, origin)
    t1 = _t.time()
    prewarm_guard(rows, origin)
    prewarm_voidret(rows)
    try:
        import behaverule       # rule A's verdicts before best.lock, not under it
        behaverule.prewarm([(r[0], r[1], r[2], r[5] if len(r) > 5 and r[5] is not None else ALIGNED.get((r[0], _key(r[4]))), r[4])
                            for r in rows if r and r[4] is not None], table(), lambda o, s, d, a: keeps(o, origin, s, d, a))
    except Exception as e:      # noqa: as in _behave_block: a broken verdict store is rule C
        print("bestof: behaverule prewarm: %s" % e, file=sys.stderr)
    t2 = _t.time()
    LAND_T["aligned"] = LAND_T.get("aligned", 0.0) + t1 - t0
    LAND_T["guard"] = LAND_T.get("guard", 0.0) + t2 - t1
    try:
        return _offer_locked(rows, origin)
    finally:
        for k in [k for k, v in GUARD_MEMO.items() if _unjudged(v)]:        # g6t1482: a missing result is no verdict for a later offer
            del GUARD_MEMO[k]
        LAND_T["write"] = LAND_T.get("write", 0.0) + _t.time() - t2


LAND_T = {}     # g6t838: seconds per land phase (judge = compile/verdicts, aligned, guard, write = the locked keep pass + store)


LOCK_WAIT = {}      # g6t1094: seconds the last offer waited on best.lock (hand_judge prints it)


def _lock_offer(lk, out=None):
    """g6t1094: take best.lock for an offer; when another process holds it, say so on stderr (hand workers thought a
    blocked offer had hung) and record the seconds waited in LOCK_WAIT['s']"""
    import time as _t
    out = out or sys.stderr
    try:
        fcntl.flock(lk, fcntl.LOCK_EX | fcntl.LOCK_NB)
        LOCK_WAIT["s"] = 0.0
        return 0.0
    except OSError:
        pass
    t0 = _t.time()
    print("offer: waiting on the bestof lock %s (another offer/land holds it)..." % (DIR / "best.lock"), file=out, flush=True)
    fcntl.flock(lk, fcntl.LOCK_EX)
    w = _t.time() - t0
    LOCK_WAIT["s"] = w
    print("offer: got the bestof lock after %.1f s" % w, file=out, flush=True)
    return w


def bad_include(text):
    """g6t1393 (g6t1387, g6t1361): "absolute-include" or "outside-include" for a draft whose #include names a host path
    or climbs with "..": the compiler also searches the draft's own folder, so both can reach a header that is not in
    include/ (a $G6_ROOT/tmp file, a worker's scratch tree). "" when neither."""
    for h in re.findall(r'^\s*#\s*include\s*["<]([^">\n]+)[">]', text, re.M):
        h = h.strip().replace("\\", "/")
        if h.startswith("/") or re.match(r"[A-Za-z]:", h):
            return "absolute-include"
        if ".." in h.split("/"):
            return "outside-include"
    return ""


def local_type(text, old):
    """g6t2646: {name: definition} of the struct/class/union definitions of TEXT that the kept draft OLD does not have
    with the same text (g6t2672: a changed layout under a kept name is refused too)"""
    import localtype
    new = localtype.local_defs(text)
    if new and old and old.get("path"):
        try:
            kept = set(localtype.defs(Path(old["path"]).read_text(encoding="utf-8", errors="replace")))
            new = [d for d in new if d not in kept]
        except OSError:
            pass
    return {n or "(unnamed)": d for n, d in new}


def _offer_locked(rows, origin):
    with open(DIR / "best.lock", "w") as lk:
        _lock_offer(lk)
        t = table()
        kept, hist, refused = 0, [], []
        text_by_key = {}
        kept_al = False
        prev_w, snap = None, {}
        for row in rows:
            _row_why(prev_w, snap)
            prev_w, snap = row[0], dict(REASONS)
            where, status, diffs, size, text = row[:5]
            if text is None:
                continue
            old = t.get(where)
            if status != "match" and where in matched():
                REASONS["matched-since"] = REASONS.get("matched-since", 0) + 1
                continue                    # stale base: the function has matched since
            if status != "match" and _stale(old):       # g6t2874: numbers of two versions are never compared
                no = _on_words(old, status, diffs, row[5] if len(row) > 5 and row[5] is not None else ALIGNED.get((where, _key(text))))
                if no:
                    REASONS[no] = REASONS.get(no, 0) + 1
                    print("REFUSED %s: the kept row's aligned distance is an older scorer's (%s)" % (where, no), file=sys.stderr)
                    continue
            why = bad_include(text)
            if why:
                REASONS[why] = REASONS.get(why, 0) + 1
                continue                    # g6t1393: a kept draft names headers under include/ only
            off = _off_game(text)
            if off:
                key = hashlib.sha1(text.encode()).hexdigest()[:16]
                REASONS["off-game-flags"] = REASONS.get("off-game-flags", 0) + 1
                text_by_key[key] = text
                refused.append((where, origin, status, diffs, key, off[0]))
                print("REFUSED %s: %s" % (where, off[0]), file=sys.stderr)
                continue                    # g6t7834: a row with no kept draft never reaches guard()
            local = local_type(text, old)
            if local:
                import localtype
                what = "local-type: " + "; ".join("the draft defines %s (%s)" % (n, localtype.place(n, d, where))
                                                  for n, d in sorted(local.items()))
                key = hashlib.sha1(text.encode()).hexdigest()[:16]
                REASONS["local-type"] = REASONS.get("local-type", 0) + 1
                text_by_key[key] = text     # g6t2672: kept in refused_txt like the other refusals
                refused.append((where, origin, status, diffs, key, what[:300].replace("\t", " ").replace("\n", " ")))
                print("REFUSED %s: %s" % (where, what), file=sys.stderr)
                continue                    # g6t2646
            if status in ("differ", "match?", "match", "hack") and vtable_trick(text) and not _old_trick(old):
                REASONS["vtable-trick"] = REASONS.get("vtable-trick", 0) + 1
                continue                    # g6t1006: a hand vtable store (honest.py 'vtable') is never kept
                # g6t1038: ... unless the KEPT text already has it (DllContestPhoto 0x15D4: a bytetab retype of the kept
                # m2c draft was skipped for the kept draft's own store; the offer adds no trick, the cleanup is a separate job)
            w_old = 64 if old is None else _words(old["status"], old["diffs"], None)
            new_r = rank(status, diffs)
            key = hashlib.sha1(text.encode()).hexdigest()[:16]
            UNJUDGED.pop(where, None)

            def unjudged(what):     # g6t1482: a check of this offer has no result: not kept, named, written down like a refusal
                what = what if what.startswith(NOT_JUDGED) else NOT_JUDGED + what
                REASONS["not-judged"] = REASONS.get("not-judged", 0) + 1
                UNJUDGED[where] = what
                text_by_key[key] = text
                refused.append((where, origin, status, diffs, key, what[:300].replace("\t", " ").replace("\n", " ")))
                print("bestof: %s %s; the kept draft stays, offer it again" % (where, what[:300]), file=sys.stderr)
            if status in ("differ", "match?", "match", "hack") and vtable_error(text):
                unjudged(vtable_error(text))
                continue
            aligned = row[5] if len(row) > 5 and row[5] is not None else ALIGNED.get((where, key))
            # g6t992: the offer's own object size measures it like _osize(old) measures the kept row. Without it a draft
            # whose length judge() did not record (MLEN) read 'unknown = not thin/stub' while the kept row's stored size
            # read thin, so the 'fuller replaces thin' exception kept a draft worse on both metrics, and the next offer
            # of the old draft won back by rule C: 0x00493288 flipped fuzzytwin <-> m2c five times on 12-19
            nsize = size if status in ("differ", "match?", "match") else None
            if old is not None:
                old_r = rank(old["status"], old["diffs"])
                if hack_over_honest(old, status):
                    REASONS["hack-over-honest"] = REASONS.get("hack-over-honest", 0) + 1
                    continue                    # g6t853: also closes the meaning-replace / reg-tie / stub paths
                if old["key"] != key and (status != "match" or origin == "framesearch") and pads(old, text):    # equal bytes prove the frame
                    REASONS["padding-array"] = REASONS.get("padding-array", 0) + 1
                    continue                    # g6t1541: a local array bigger than its used elements and than the kept draft has it
                if status in ("differ", "match?") and old["key"] != key and broke_here(where, key, text):
                    REASONS["broke-here"] = REASONS.get("broke-here", 0) + 1
                    continue                    # g6t995: rejudge found this text does not compile at these headers
                nv = _nop_verdict(where, status, text, old)
                if nv == "refuse":
                    REASONS["nop-O3"] = REASONS.get("nop-O3", 0) + 1
                    continue                    # g6t792 rule A: the game has v6K body NOPs = -O3; a low-flag draft is never kept
                if status in ("differ", "match?") and old["status"] in ("differ", "match?", "match") \
                        and short50(where, key, nsize) and not short50(where, old["key"], _osize(old)):
                    REASONS["short50"] = REASONS.get("short50", 0) + 1
                    continue                    # g6t567: under half the game's length never replaces a draft of at least half
                both = status in ("differ", "match?") and old["status"] in ("differ", "match?", "match")
                thin_new = both and thin(where, key, nsize)
                thin_old = both and thin(where, old["key"], _osize(old))
                if thin_new and not thin_old:
                    REASONS["thin-never"] = REASONS.get("thin-never", 0) + 1
                    continue                    # g6t742: under a quarter of the game's instructions never replaces a fuller kept draft
                fuller = old["status"] in ("differ", "match?", "match") and status in ("differ", "match?", "match") \
                    and stub(where, key, nsize) != stub(where, old["key"], _osize(old))
                structural = False              # g6t806: a keep by a structural exception (not the aligned/words rule) that may raise words
                bprom = []                      # g6t930: (where, key) of a keep rule A promotion
                mrep = []                       # g6t1059: (where, key) of a keep rule D correction
                vt_swap = honest_over_vtable(old, status, aligned, text)
                if vt_swap:
                    structural = True           # g6t1006: an honest draft replaces a kept hand-vtable-store row (cost booked; the guard still runs)
                elif nv == "force":
                    structural = True
                    pass                        # g6t792 rule A: an -O3 draft replaces a kept low-flag one on a NOP row (booked correction; the guard still runs)
                elif thin_old and not thin_new and status != "hack" and old["status"] != "match":
                    structural = True
                    pass                        # g6t742: a fuller draft replaces a thin kept one; words may rise (the guard still runs)
                elif status in ("differ", "match?") and old["status"] in ("differ", "match?") \
                        and short50(where, old["key"], _osize(old)) and not short50(where, key, nsize):
                    structural = True
                    pass                        # g6t567: a draft of at least half the game's length replaces a tail-call stub; words may rise
                elif fuller and not stub(where, key, nsize) and status != "hack":
                    # g6t409: a stub (kept) loses to a fuller draft with no more words, or a closer aligned
                    a_o, a_n = _al(old.get("aligned")), _al(aligned)
                    ok = new_r[1] <= old_r[1] or (a_o is not None and a_n is not None and a_n < a_o)   # g6t1219: no extra words
                    if not ok:
                        REASONS["stub-replace"] = REASONS.get("stub-replace", 0) + 1
                        continue
                elif status != "match" and stub(where, key, nsize) and not stub(where, old["key"], _osize(old)) and old["status"] in ("differ", "match?", "match"):
                    REASONS["stub-never"] = REASONS.get("stub-never", 0) + 1
                    continue                    # g6t409: a stub never replaces a fuller kept draft
                elif (typed := _same_code_rule(_typed_proof, old, where, status, text)) is None:
                    try:
                        Path(old["path"]).read_text(encoding="utf-8", errors="replace")
                    except OSError as e:                # g6t7974: still refused, and written down as not judged (g6t1482)
                        unjudged("%sthe kept draft's file cannot be read (%s)" % (NOT_JUDGED, e))
                    continue
                elif typed:
                    structural = True           # g6t7755: typed and proved to be the game's code replaces the raw kept draft (guard and rule A still run)
                elif not keeps(old, origin, status, diffs, aligned) and not _behave_promote(old, where, key, status, aligned, text, bprom, diffs) \
                        and not _meaning_replace(old, where, origin, status, diffs, key, text, aligned, mrep) \
                        and not _reg_tie(old, where, origin, status, diffs, aligned, text) \
                        and not _pool_tie(old, where, origin, status, diffs, aligned, text) \
                        and not _callee_tie(old, where, origin, status, diffs, aligned, text) \
                        and not _typed_tie(old, where, origin, status, diffs, aligned, text) \
                        and not _clean_tie(old, where, origin, status, diffs, aligned, text) \
                        and not _ref_tie(old, where, origin, status, diffs, aligned, text):
                    if old["key"] == key and _al(old.get("aligned")) is None and _al(aligned) is not None:
                        old["aligned"] = aligned
                        old["alv"] = _alm().stamp(old)      # the same draft judged again: its aligned distance is filled in
                        kept_al = True
                    REASONS[_why_not(old, origin, status, diffs, aligned)] = REASONS.get(_why_not(old, origin, status, diffs, aligned), 0) + 1
                    if (where, key) in _NO_RESULT:      # rule D could not measure it
                        unjudged(_NO_RESULT[(where, key)])
                    continue
                if old["key"] == key and new_r == old_r:
                    REASONS["same-draft"] = REASONS.get("same-draft", 0) + 1
                    continue
                if _voidret_back(old, where, status, text):
                    REASONS["voidret-back"] = REASONS.get("voidret-back", 0) + 1
                    continue                # g6t7748: the kept draft returns the value a caller reads; a void one never replaces it
                if not structural and _ref_tie(old, where, origin, status, diffs, aligned, text, worse=True):
                    continue                # g6t1165 rule E: no tie rule brings a wrong symbol / number for an address back
                if not structural and not mrep and not bprom and _clean_tie(old, where, origin, status, diffs, aligned, text, dirtier=True) \
                        and not _ref_tie(old, where, origin, status, diffs, aligned, text, count=False):
                    continue                # g6t1059 rule E: an exact tie (a same-origin refresh) never takes a dirtier text
                if not structural and not _clean_tie(old, where, origin, status, diffs, aligned, text, count=False) \
                        and not _ref_tie(old, where, origin, status, diffs, aligned, text, count=False) and (
                        tie_return(old, where, key, status, diffs, aligned) or tie_return(
                        old, where, key, status, diffs, aligned, {h.get("old_key") for h in hist if h["where"] == where})):
                    REASONS["tie-return"] = REASONS.get("tie-return", 0) + 1
                    continue                # g6t995: a tie never brings back a draft this row held before (flip-flop)
                if bprom and bprom[-1] == (where, key):
                    structural = True           # g6t930 keep rule A (b/c): behaviour-right over unequal within max(5, 10%) aligned (the guard still runs)
                else:
                    bwhy = _behave_block(old, where, status, aligned, text)
                    if bwhy and bwhy.startswith(NOT_JUDGED):
                        unjudged(bwhy)
                        continue
                    if bwhy:
                        REASONS[bwhy] = REASONS.get(bwhy, 0) + 1
                        continue                # g6t930 keep rule A (a/c): an unequal draft never replaces an equal/weak kept one
                if mrep and mrep[-1] == (where, key):
                    structural = True           # g6t1059 rule D: a booked correction within the margin (rule A above and the guard still run)
                over = _same_code_rule(_raw_over_proof, old, where, status, text)
                if over is None:
                    continue
                if over:
                    REASONS["raw-over-typed-proof"] = REASONS.get("raw-over-typed-proof", 0) + 1
                    continue                    # g6t7755: a raw draft never replaces a typed one proved to be the game's code
                if not structural and not _aligned_first_ok(old, where, origin, status, diffs, key, text, aligned):
                    REASONS["aligned-unmeasured-farther"] = REASONS.get("aligned-unmeasured-farther", 0) + 1
                    continue
                # g6t556: a draft far fewer words than the kept one may sit one const/arity step off on the game's features
                slack = guard_slack(old, status, diffs)
                if (where, key) in _NO_RESULT and status != "match":
                    unjudged(_NO_RESULT[(where, key)])
                    continue
                why = guard(old, where, text, origin, status, slack)
                if _unjudged(why):
                    unjudged("; ".join(why))
                    continue
                if why:
                    k2 = "guard:" + why[0].replace("GAME VERDICT: gamecheck as-rev2: ", "")[:12].split(" ")[0]
                    REASONS[k2] = REASONS.get(k2, 0) + 1
                    text_by_key[key] = text
                    refused.append((where, origin, status, diffs, key, "; ".join(why)[:300]))
                    continue
                _keep_old(old)
                if mrep and mrep[-1] == (where, key):
                    _swap_log(old, where, origin, status, diffs, aligned, _MR_WHY.get((where, key), "?"))
                elif vt_swap and not keeps(old, origin, status, diffs, aligned):
                    _swap_log(old, where, origin, status, diffs, aligned, "vtable stored by hand")
                hist.append({"time": _now(), "where": where, "old_origin": old["origin"], "old_status": old["status"],
                             "old_diffs": old["diffs"], "old_size": old["size"], "old_key": old["key"],
                             "new_origin": origin, "new_status": status, "new_diffs": diffs, "new_key": key,
                             "old_aligned": old.get("aligned") or "", "new_aligned": "" if _al(aligned) is None else aligned})
            else:
                hist.append({"time": _now(), "where": where, "new_origin": origin, "new_status": status,
                             "new_diffs": diffs, "new_key": key,
                             "new_aligned": "" if _al(aligned) is None else aligned})
            if old is not None and old["origin"] != origin:
                _save_prev(old)             # g6t180: the replaced best, so a later purge of this origin restores it
            if status not in ("match", "differ", "match?", "hack") and str(size) in ("", "0"):
                size = game_size(where) or size        # g6t366: an error row counts at the game's size
            p = SRC / _fname(where)
            p.write_text(text, encoding="utf-8")
            t[where] = {"where": where, "origin": origin, "status": status, "diffs": diffs if status == "differ" else "",
                        "size": size, "key": key, "path": str(p), "aligned": "" if _al(aligned) is None else aligned}
            t[where]["alv"] = "" if _al(aligned) is None else _alm().stamp(t[where])
            kept += 1
            GAINS.append((where, w_old, _words(status, diffs, None)))
            AGAINS.append((where, _al(old.get("aligned")) if old else None, _al(aligned)))
        _row_why(prev_w, snap)
        if refused:
            with open(REFUSED, "a", encoding="utf-8", newline="\n") as f:
                for r in refused:
                    try:        # g6t556: the refused text is kept so reoffer_refused.py can re-offer it after a guard fix
                        (DIR / "refused_txt").mkdir(exist_ok=True)
                        (DIR / "refused_txt" / (r[4] + ".cpp")).write_text(text_by_key[r[4]], encoding="utf-8")
                    except (OSError, KeyError):
                        pass
                    f.write("\t".join(map(str, (_now(),) + r)) + "\n")
        if kept:
            _history(hist)
        if kept or kept_al:
            _write(t)
        noal = {h["where"] for h in hist if h.get("new_status") == "differ" and not h.get("new_aligned")}
    if noal and os.environ.get("BESTOF_NO_ALFILL") != "1":
        # g6t737: a tool that offers its own judged tuples (symfix, flagprobe...) leaves aligned empty, and keeps()
        # then falls back to the words-only rule on that row (789 rows on 12-18, 578 flagprobe): fill them now
        try:
            import aligned as _aligned
            _aligned.fill(wheres=noal)
        except Exception as e:
            print("bestof: aligned fill:", e, file=sys.stderr)
    return kept


def set_aligned(vals, words=()):
    """g6t316: fill the aligned column of kept rows: vals {where: (key, aligned)}; a row whose draft changed (other
    key) is left alone. WORDS {where: key}: not measurable, the row is marked (aligned.on_words). -> rows written"""
    with open(DIR / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        t = table()
        n = 0
        for w, (k, a) in vals.items():
            if w in t and t[w]["key"] == k and _al(a) is not None and (str(t[w].get("aligned") or "") != str(a) or not _alm().stamped(t[w])):
                t[w]["aligned"] = a
                t[w]["alv"] = _alm().stamp(t[w])
                n += 1
        for w in words:
            if w in t and t[w]["key"] == words[w] and _stale(t[w]) and not _alm().on_words(t[w]):
                t[w]["alv"] = _alm().stamp(t[w], "words")
                n += 1
        if n:
            _write(t)
        return n


def rejudge(rows, origin="rejudge", keys=None):
    """g6t205: set the status/diffs/size of kept rows to a fresh judge result, better or worse (the draft text and key stay,
    so a stale status is corrected). rows [(where, status, diffs, size)] -> {where: "old>new origin"} for the rows that
    changed; each change is in the history log (new_origin = the judge tag)."""
    with open(DIR / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        t = table()
        hist, ch = [], {}
        broke = []
        for row in rows:
            where, status, diffs, size = row[:4]
            old = t.get(where)
            if old is None:
                continue
            if keys is not None and where in keys and keys[where] != old["key"]:
                REASONS["rejudge-swapped"] = REASONS.get("rejudge-swapped", 0) + 1
                continue        # g6t995: the row was replaced while its path was judged: the verdict may be the other draft's
            nd = diffs if status == "differ" else ""
            if old["status"] == status and str(old["diffs"]) == str(nd):
                continue
            if status == "error" and old["status"] in ("differ", "match?", "hack"):
                # g6t638: a rejudge that no longer compiles a differ row (a header changed under it): the row is
                # truthfully error (a stale differ count would block the compiling fix under rule C, g6w415 0x004A84DC),
                # but the draft text is saved under its key and the row is logged to logs/rejudge_broke.tsv
                broke.append((where, old["key"], old["status"], old["diffs"], (row[4] if len(row) > 4 else "").replace("\t", " ")))
                _keep_old(old)
            hist.append({"time": _now(), "where": where, "old_origin": old["origin"], "old_status": old["status"],
                         "old_diffs": old["diffs"], "old_size": old["size"], "old_key": old["key"],
                         "new_origin": origin, "new_status": status, "new_diffs": diffs, "new_key": old["key"]})
            ch[where] = "%s>%s %s%s" % (old["status"], status, old["origin"],
                                        " worse" if rank(status, diffs) > rank(old["status"], old["diffs"]) else "")
            # g6t751: the aligned value belonged to the old object (236 same-key rejudged rows: 2 stale, 18 unknown);
            # clear it and fill it for the rejudged differ rows below, so keep rule C compares the current object
            t[where] = dict(old, status=status, diffs=nd, size=size, aligned="", alv="")
        if broke:
            _log_broke(broke)
        if hist:
            _history(hist)
            _write(t)
    noal = {w for w in ch if t[w]["status"] == "differ"}
    if noal and os.environ.get("BESTOF_NO_ALFILL") != "1":
        try:
            import aligned as _aligned
            _aligned.fill(wheres=noal)
        except Exception as e:
            print("bestof: rejudge aligned fill:", e, file=sys.stderr)
    return ch


def _log_broke(broke):
    """g6t638: logs/rejudge_broke.tsv: time where old_key old_status old_diffs error header_commit"""
    import subprocess
    try:
        head = subprocess.run(["git", "-C", str(Path(__file__).resolve().parent.parent.parent), "rev-parse", "--short", "HEAD"],
                              capture_output=True, text=True).stdout.strip()
    except OSError:
        head = ""
    p = DIR.parent.parent / "logs" / "rejudge_broke.tsv"
    p.parent.mkdir(parents=True, exist_ok=True)
    new = not p.exists()
    with open(p, "a", encoding="utf-8", newline="\n") as f:
        if new:
            f.write("time\twhere\told_key\told_status\told_diffs\terror\theader_commit\n")
        for w, k, st, d, e in broke:
            f.write("\t".join((_now(), w, k, st, str(d), e, head)) + "\n")


_HIST = {}      # g6t838: parsed best_history.tsv, re-read incrementally (append-only file): a long lander read 167k rows per dir


def history():
    """best_history.tsv rows (fresh dict copies). Cached per process by (inode, size): a grown file parses only its new
    lines, a rewritten one (other inode or shorter) is read again"""
    return [dict(r) for r in _hist_rows()]


def _interned(rows):
    """the same rows with one string object per distinct value (221k rows repeat where/origin/status/size): 373 -> 180 MB"""
    for r in rows:
        yield {k: sys.intern(v) if type(v) is str else v for k, v in r.items()}


def _hist_rows():
    """the cached parsed history rows themselves (no copies: callers must not modify them)"""
    try:
        st = os.stat(HIST)
    except OSError:
        return []
    c = _HIST.get("c")
    if c is None or c["ino"] != st.st_ino or st.st_size < c["size"]:
        try:
            with open(HIST, encoding="utf-8", newline="") as f:
                rows = list(_interned(csv.DictReader(f, delimiter="\t")))
                f.seek(0, 2)
                size = f.tell()
            with open(HIST, encoding="utf-8", newline="") as f:
                fields = next(csv.reader(f, delimiter="\t"), [])
        except OSError:
            return []
        c = _HIST["c"] = {"ino": st.st_ino, "size": size, "rows": rows, "fields": fields}
    elif st.st_size > c["size"]:
        with open(HIST, "rb") as f:
            f.seek(c["size"])
            tail = f.read()
        cut = tail.rfind(b"\n") + 1         # a half-written last line waits for the next call
        if cut:
            import io
            txt = tail[:cut].decode("utf-8")
            c["rows"].extend(_interned(csv.DictReader(io.StringIO(txt, newline=""), fieldnames=c["fields"], delimiter="\t")))
            c["size"] += cut
    return c["rows"]


def restore(t, where, prev, tag, hist):
    """put history row PREV's old draft back as WHERE's best; False if that draft is lost"""
    cur = t.get(where)
    if cur:
        _keep_old(cur)
    e = {"time": _now(), "where": where}
    if cur:
        e.update(old_origin=cur["origin"], old_status=cur["status"], old_diffs=cur["diffs"], old_size=cur["size"],
                 old_key=cur["key"])
    if not prev.get("old_key"):                 # the function had no best before
        if cur:
            del t[where]
            e["new_origin"] = tag
            hist.append(e)
        return True
    h = HSRC / (prev["old_key"] + ".cpp")
    if not h.exists():
        return False
    p = SRC / _fname(where)
    p.write_text(h.read_text(encoding="utf-8"), encoding="utf-8")
    # g6t796: the draft comes back with the aligned it had (history old_aligned): the 12-18 12:34 restore-bound left
    # 1,560 rows without one, so keep rule C fell back to words on them and refused aligned-closer drafts
    t[where] = {"where": where, "origin": prev["old_origin"], "status": prev["old_status"], "diffs": prev["old_diffs"],
                "size": prev["old_size"], "key": prev["old_key"], "path": str(p), "aligned": prev.get("old_aligned") or ""}
    e.update(new_origin=tag + ":" + prev["old_origin"], new_status=prev["old_status"], new_diffs=prev["old_diffs"],
             new_key=prev["old_key"], old_aligned=(cur or {}).get("aligned") or "", new_aligned=prev.get("old_aligned") or "",
             old_numbers=not (prev.get("time") and _alm().signed(prev)))      # g6t2887: such a line is not signed as this version's
    hist.append(e)
    return True


def restore_keys(items, why, dry=False):
    """g6t1152: put named earlier drafts back after a wrong pass. ITEMS = [(where, current key, key to restore)] (key prefixes allowed),
    each checked against the game by the caller. A row whose current key is not the expected one is left alone (a later offer
    improved it), so is one whose old draft was never in its history. Under best.lock, logged 'restore-WHY:origin'.
    -> [(where, result, old words, new words, old aligned, new aligned)] (old = the draft leaving)"""
    out, hist = [], []
    DIR.mkdir(parents=True, exist_ok=True)
    with open(DIR / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        t = table()
        by = {}
        for h in history():
            by.setdefault(h["where"], []).append(h)
        for where, cur, key in items:
            row = t.get(where)
            if row is None or not cur or not row["key"].startswith(cur):
                out.append((where, "moved", "", "", "", ""))
                continue
            prev = next((h for h in reversed(by.get(where, [])) if key and (h.get("old_key") or "").startswith(key)), None)
            if prev is None or not (HSRC / (prev["old_key"] + ".cpp")).exists():
                out.append((where, "lost", "", "", "", ""))
                continue
            rec = (where, "restored", row["diffs"], prev["old_diffs"], row.get("aligned") or "", prev.get("old_aligned") or "")
            if dry or restore(t, where, prev, "restore-" + why, hist):
                out.append(rec)
        if hist:
            _history(hist)
            _write(t)
    # g6t1501: a restored draft comes back with its history aligned, which may be blank: fill it (outside the lock)
    blank = {o[0] for o in out if o[1] == "restored" and not str(o[5]).isdigit()}
    if blank and not dry:
        import aligned
        aligned.fill(wheres=blank)
    return out


def revert(origin, since="", dry=False):
    """every kept row of ORIGIN (installed at/after SINCE) goes back to the draft it replaced, walking past earlier
    rows of the same origin. returns (reverted, without history, draft lost)"""
    DIR.mkdir(parents=True, exist_ok=True)
    with open(DIR / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        t = table()
        by = {}
        for h in history():
            by.setdefault(h["where"], []).append(h)
        done = nohist = lost = 0
        hist = []
        for where, row in sorted(t.items()):
            if row["origin"] != origin:
                continue
            chain = by.get(where, [])
            i = next((k for k in range(len(chain) - 1, -1, -1)
                      if chain[k]["new_key"] == row["key"] and chain[k]["new_origin"] == origin), None)
            if i is None or chain[i]["time"] < since:
                nohist += 1
                continue
            while chain[i].get("old_origin") == origin:      # it replaced an earlier row of the same origin
                j = next((k for k in range(i - 1, -1, -1) if chain[k]["new_key"] == chain[i]["old_key"]), None)
                if j is None:
                    break
                i = j
            if dry:
                done += 1
            elif restore(t, where, chain[i], "revert", hist):
                done += 1
            else:
                lost += 1
        if hist:
            _history(hist)
            _write(t)
        return done, nohist, lost


def restore_bound(since, dry=False, words=False):
    """g6t729: rows kept at/after SINCE whose keep breaks the current keep rule (aligned-first path: words may rise at most
    1:1 with the aligned gain) go back to the draft they replaced (history old_*), repeatedly, logged as 'restore-bound'.
    -> (restored, lost draft, [(where, old words, new words, old aligned, new aligned)])"""
    DIR.mkdir(parents=True, exist_ok=True)
    out = []
    with open(DIR / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        t = table()
        by = {}
        for h in history():
            by.setdefault(h["where"], []).append(h)
        done = lost = 0
        hist = []
        for where, row in sorted(t.items()):
            chain = by.get(where, [])
            cur_key, w0, a0 = row["key"], None, None
            start = None
            while True:
                i = next((k for k in range(len(chain) - 1, -1, -1) if chain[k]["new_key"] == cur_key), None)
                if i is None:
                    break
                h = chain[i]
                if h["time"] < since or not h.get("old_key") or h["old_status"] != "differ" or h["new_status"] != "differ" \
                        or h["new_origin"].split(":")[0] in ("demote", "revert", "restore-bound", "purge"):
                    break
                if not _alm().signed(h):
                    break           # g6t2874: numbers of an older scorer are not compared with today's
                old = {"status": "differ", "diffs": h["old_diffs"], "aligned": h.get("old_aligned"), "origin": h["old_origin"]}
                # g6t787: a keep whose aligned was unknown (history) and still is (or was filled in later: the table's value) with
                # words risen is out of bounds too: it never proved the aligned side
                na = h.get("new_aligned") or (row.get("aligned") if cur_key == row["key"] else "")
                if words:       # g6t795: the words path (words fell, aligned rose) that rule B now refuses goes back to the aligned-closer draft
                    if int(h["new_diffs"]) >= int(h["old_diffs"]) or _al(h.get("old_aligned")) is None or _al(na) is None \
                            or keeps(old, h["new_origin"], "differ", h["new_diffs"], na):
                        break
                    sys.path.insert(0, str(Path(__file__).resolve().parent))
                    import nopkeep
                    otxt = (HSRC / (h["old_key"] + ".cpp")).read_text(encoding="utf-8", errors="replace")
                    if nopkeep.verdict(where, otxt, "") == "refuse":
                        break           # rule A: the earlier draft is a low-flag one on a game NOP row
                elif int(h["new_diffs"]) <= int(h["old_diffs"]) or _al(h.get("old_aligned")) is None and _al(na) is not None or \
                        _al(h.get("old_aligned")) is not None and _al(na) is not None and \
                        keeps(old, h["new_origin"], "differ", h["new_diffs"], na):
                    break
                if start is None:
                    start = (row["diffs"], h.get("new_aligned"))
                cur_key, prev_h = h["old_key"], h
                chain = chain[:i]
                last = h
            if start is None:
                continue
            if dry:
                done += 1
                out.append((where, last["old_diffs"], start[0], last.get("old_aligned"), start[1]))
            elif restore(t, where, last, "restore-bound", hist):
                done += 1
                out.append((where, last["old_diffs"], start[0], last.get("old_aligned"), start[1]))
            else:
                lost += 1
        if hist:
            _history(hist)
            _write(t)
    return done, lost, out


def audit_fresh(since, dry=False, rounds=4, origins=None):
    """g6t758: rows whose kept draft came in from a FRESH origin at/after SINCE (the source guard skipped them): check each against the
    draft it replaced on the game's features (gamemeaning.fresh_batch); where it is farther from the game, the old draft goes back
    (logged 'restore-game'), stepping on while that one (a FRESH accept too) fails against ITS predecessor.
    g6t1152: ORIGINS = the origins to audit instead of FRESH ("all" = every one but the restores). The compiles run on an unlocked
    snapshot; the lock is taken for the restores only and a row that moved meanwhile is left alone.
    -> (checked, [(where, old words, new words, old aligned, new aligned, reason)], lost)"""
    import gamemeaning
    DIR.mkdir(parents=True, exist_ok=True)
    out, whys = [], {}
    lost = 0
    mine = (lambda o: not o.startswith("restore")) if origins == "all" else (lambda o: o in (origins or FRESH))
    t = table()
    by = {}
    for h in history():
        by.setdefault(h["where"], []).append(h)
    state = {}      # where -> [cur_key, last failing history entry, first (words, aligned), chain]
    for where, row in sorted(t.items()):
        if mine(row["origin"]) and row["status"] in ("differ", "match?"):
            state[where] = [row["key"], None, None, by.get(where, [])]
    checked = len(state)
    UNJUDGED.clear()
    active = sorted(state)
    for _ in range(rounds):
        jobs, meta = [], []
        for where in active:
            st = state[where]
            chain = st[3]
            i = next((k for k in range(len(chain) - 1, -1, -1) if chain[k]["new_key"] == st[0]), None)
            if i is None:
                continue
            h = chain[i]
            if h["time"] < since or not h.get("old_key") or not mine(h["new_origin"]) or h["old_status"] not in ("differ", "match?"):
                continue
            hp = HSRC / (h["old_key"] + ".cpp")
            cp = Path(t[where]["path"]) if st[0] == t[where]["key"] else HSRC / (st[0] + ".cpp")
            try:
                jobs.append({"where": where, "old": hp.read_text(encoding="utf-8", errors="replace"),
                             "new": cp.read_text(encoding="utf-8", errors="replace")})
            except OSError:
                continue
            meta.append((where, h, i))
        if not jobs:
            break
        verdicts = gamemeaning.fresh_batch(jobs)
        active = []
        for (where, h, i), why in zip(meta, verdicts):
            if not why:
                continue
            if why.startswith(NOT_JUDGED):      # g6t1482: no verdict: nothing goes back for it
                UNJUDGED[where] = why
                continue
            st = state[where]
            if st[2] is None:
                st[2] = (t[where]["diffs"], t[where].get("aligned"))
            st[1], st[0], st[3] = h, h["old_key"], st[3][:i]
            whys.setdefault(where, why)
            active.append(where)
    with open(DIR / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        snap, t = t, table()
        hist = []
        for where in sorted(state):
            st = state[where]
            if st[1] is None or where not in t or t[where]["key"] != snap[where]["key"]:
                continue
            if dry or restore(t, where, st[1], "restore-game", hist):
                out.append((where, st[1]["old_diffs"], st[2][0], st[1].get("old_aligned"), st[2][1], whys.get(where, "")))
            else:
                lost += 1
        if hist:
            _history(hist)
            _write(t)
    return checked, out, lost


def audit_reoffer(since, dry=False):
    """g6t745: rows whose kept draft came in as origin 'reoffer' at/after SINCE (when reoffer() skipped the meaning guard):
    run the current guard on it against the draft it replaced; where it refuses, the draft goes back (logged
    'restore-guard'), repeatedly. -> (checked, [(where, old words, new words, old aligned, new aligned)], lost)"""
    DIR.mkdir(parents=True, exist_ok=True)
    out = []
    checked = lost = 0
    with open(DIR / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        t = table()
        by = {}
        for h in history():
            by.setdefault(h["where"], []).append(h)
        hist = []
        for where, row in sorted(t.items()):
            if row["origin"] != "reoffer":
                continue
            checked += 1
            chain = by.get(where, [])
            cur_key, start, last = row["key"], None, None
            while True:
                i = next((k for k in range(len(chain) - 1, -1, -1) if chain[k]["new_key"] == cur_key), None)
                if i is None:
                    break
                h = chain[i]
                if h["time"] < since or not h.get("old_key") or h["new_origin"] != "reoffer" \
                        or h["old_status"] not in ("differ", "match", "match?"):
                    break
                hp = HSRC / (h["old_key"] + ".cpp")
                try:
                    text = (SRC / _fname(where) if cur_key == row["key"] else HSRC / (cur_key + ".cpp")).read_text(
                        encoding="utf-8", errors="replace")
                except OSError:
                    break
                if not hp.exists():
                    break
                old = {"where": where, "key": h["old_key"], "path": str(hp), "status": h["old_status"],
                       "diffs": h["old_diffs"]}
                if not _guard(old, where, text, "reoffer", h["new_status"]):
                    break
                if start is None:
                    start = (row["diffs"], h.get("new_aligned"))
                last, cur_key = h, h["old_key"]
                chain = chain[:i]
            if last is None:
                continue
            if dry or restore(t, where, last, "restore-guard", hist):
                out.append((where, last["old_diffs"], start[0], last.get("old_aligned"), start[1]))
            else:
                lost += 1
        if hist:
            _history(hist)
            _write(t)
    return checked, out, lost


PREV = DIR / "best_prev"            # g6t180: the best each row replaced (one per where, the latest other-origin one)
PURGED = DIR / "purged"             # purged drafts and purged.tsv (where origin status diffs why restored)


def _save_prev(old):
    PREV.mkdir(parents=True, exist_ok=True)
    try:
        text = Path(old["path"]).read_text(encoding="utf-8")
    except OSError:
        return
    (PREV / _fname(old["where"])).write_text(text, encoding="utf-8")
    (PREV / (_fname(old["where"])[:-4] + ".row")).write_text("\t".join(str(old.get(c, "")) for c in COLS), encoding="utf-8")


def _prev(where):
    try:
        vals = (PREV / (_fname(where)[:-4] + ".row")).read_text(encoding="utf-8").split("\t")
        text = (PREV / _fname(where)).read_text(encoding="utf-8")
    except OSError:
        return None
    return dict(zip(COLS, vals)), text


_last_all = None


def _ghidra_draft(where):
    """the autoport (Ghidra) verdict of where from the sweep's last_all.tsv, when its draft file still exists."""
    global _last_all
    sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
    import match
    if _last_all is None:
        _last_all = {}
        try:
            with open(DIR / "last_all.tsv", encoding="utf-8", newline="") as f:
                for r in csv.DictReader(f, delimiter="\t"):
                    if r["src"] and r["status"] in ("match", "differ", "error"):
                        _last_all[match.canon_where(r["where"])] = r
        except OSError:
            pass
    r = _last_all.get(where)
    if not r:
        return None
    try:
        return {"origin": "ghidra", "status": r["status"], "diffs": r["diffs"], "size": r["size"]}, \
            Path(r["src"]).read_text(encoding="utf-8")
    except OSError:
        return None


def purge(wheres, origin, why=""):
    """drop the kept rows of wheres whose origin is origin (an untrusted drafter): each is archived under purged/ and
    replaced by the best it replaced (best_prev/) or, failing that, the Ghidra draft of last_all.tsv, else removed.
    returns {where: restored origin or "removed"}."""
    out = {}
    PURGED.mkdir(parents=True, exist_ok=True)
    with open(DIR / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        t = table()
        for where in wheres:
            old = t.get(where)
            if old is None or old["origin"] != origin:
                continue
            try:
                (PURGED / _fname(where)).write_text(Path(old["path"]).read_text(encoding="utf-8"), encoding="utf-8")
            except OSError:
                pass
            got = _prev(where)
            if got and got[0]["origin"] == origin:
                got = None
            got = got or _ghidra_draft(where)
            if got:
                row, text = got
                p = SRC / _fname(where)
                p.write_text(text, encoding="utf-8")
                t[where] = {"where": where, "origin": row["origin"], "status": row["status"],
                            "diffs": row["diffs"] if row["status"] == "differ" else "", "size": row["size"],
                            "key": hashlib.sha1(text.encode()).hexdigest()[:16], "path": str(p)}
                out[where] = "%s %s %s" % (row["origin"], row["status"], row["diffs"])
            else:
                del t[where]
                out[where] = "removed"
            with open(PURGED / "purged.tsv", "a", encoding="utf-8") as f:
                f.write("%s\t%s\t%s\t%s\t%s\t%s\n" % (where, origin, old["status"], old["diffs"], why, out[where]))
        if out:
            _write(t)
    return out


def dump_offer(rows, outdir, syms):
    """g6t176: write rows (where, status, diffs, size, text) + their symbols to OUTDIR (offer.tsv + n.cpp) instead of
    offering them: a drafting batch job keeps nothing itself; offer_dir does that afterwards."""
    d = Path(outdir)
    d.mkdir(parents=True, exist_ok=True)
    with open(d / "offer.tsv", "a", encoding="utf-8", newline="\n") as f:
        for i, (r, sym) in enumerate(zip(rows, syms)):
            where, status, diffs, size, text = r
            fn = "%s_%d.cpp" % (hashlib.sha1(text.encode()).hexdigest()[:12], i)
            (d / fn).write_text(text, encoding="utf-8", newline="\n")
            f.write("\t".join(map(str, (where, sym, status, diffs, size, fn))) + "\n")
    return 0


def offer_dir(outdir, origin="m2c", rejudge=True):
    """g6t176: offer the drafts a batch job wrote (OUTDIR/offer.tsv). rejudge: both games judge them again here (a batch job's
    verdict is not trusted: its tree may be older). returns (kept, rows, words closer than the kept best before, kept rows only; gains.tsv per row)."""
    d = Path(outdir)
    items, claim = [], {}
    if not (d / "offer.tsv").exists():        # autoport --keep-matches: list.tsv (where, name, file), matches only
        (d / "offer.tsv").write_text("".join("%s\t%s\tmatch\t0\t0\t%s\n" % tuple(ln.split("\t"))
                                             for ln in (d / "list.tsv").read_text().splitlines()))
    for ln in (d / "offer.tsv").read_text(encoding="utf-8").splitlines():
        where, sym, status, diffs, size, fn = ln.split("\t")
        text = (d / fn).read_text(encoding="utf-8")
        items.append((where, sym, text))
        claim[where] = (status, int(diffs) if diffs not in ("", "None") else 0, int(size) if size.isdigit() else 0, text)
    import time as _t
    t0 = _t.time()
    if rejudge:
        rows = [r for r in judge_pool(items, "offerdir") if r]
    else:
        rows = [(w, s, df, sz, tx) for w, (s, df, sz, tx) in claim.items()]
    LAND_T["judge"] = LAND_T.get("judge", 0.0) + _t.time() - t0
    rows = [r for r in rows if r[1] in ("differ", "match", "match?")]
    del GAINS[:], AGAINS[:]
    kept = offer(rows, origin) if rows else 0
    # g6t224: words closer = measured against the kept best before this offer, kept rows only (not against "no draft")
    with open(d / "gains.tsv", "w") as f:
        f.write("".join("%s\t%d\t%d\t%d\n" % (w, a, b, a - b) for w, a, b in sorted(GAINS, key=lambda g: g[2] - g[1])))
    return kept, len(rows), sum(a - b for _, a, b in GAINS)


def main():
    if len(sys.argv) > 1 and sys.argv[1] == "revert":
        import argparse
        ap = argparse.ArgumentParser(prog="bestof.py revert")
        ap.add_argument("--origin", required=True)
        ap.add_argument("--since", default="", help="only rows installed at/after this time (YYYY-mm-ddTHH:MM:SS prefix)")
        ap.add_argument("--dry", action="store_true")
        a = ap.parse_args(sys.argv[2:])
        d, nh, lost = revert(a.origin, a.since, a.dry)
        print("revert %s: %d rows %s, %d without history (kept before g6t184, or before --since), %d drafts lost"
              % (a.origin, d, "would go back" if a.dry else "back to the draft they replaced", nh, lost))
        return
    if sys.argv[1:2] == ["audit-fresh"]:
        import argparse
        ap = argparse.ArgumentParser(prog="bestof.py audit-fresh")
        ap.add_argument("--origins", help="g6t1152: audit these origins (comma list, or 'all') instead of FRESH")
        ap.add_argument("--since", default="2026-12-16")
        ap.add_argument("--dry", action="store_true")
        a = ap.parse_args(sys.argv[2:])
        c, rows, lost = audit_fresh(a.since, a.dry, origins="all" if a.origins == "all" else set(a.origins.split(",")) if a.origins else None)
        for r in rows:
            print("restore-game", *r)
        dn = lambda x: int(x) if str(x).lstrip("-").isdigit() else None
        print("audit-fresh: %d rows checked, %d %s, %d drafts lost; words %+d aligned %+d" % (
            c, len(rows), "would go back" if a.dry else "restored", lost,
            sum(dn(r[1]) - dn(r[2]) for r in rows if dn(r[1]) is not None and dn(r[2]) is not None),
            sum(dn(r[3]) - dn(r[4]) for r in rows if dn(r[3]) is not None and dn(r[4]) is not None)))
        for w, why in sorted(UNJUDGED.items()):
            print("%s %s" % (w, why))
        if UNJUDGED:
            sys.exit("audit-fresh: %d rows NOT JUDGED (kept as they are)" % len(UNJUDGED))
        return
    if sys.argv[1:2] == ["audit-reoffer"]:
        import argparse
        ap = argparse.ArgumentParser(prog="bestof.py audit-reoffer")
        ap.add_argument("--since", default="2026-12-16")
        ap.add_argument("--dry", action="store_true")
        a = ap.parse_args(sys.argv[2:])
        c, rows, lost = audit_reoffer(a.since, a.dry)
        for r in rows:
            print("restore-guard", *r)
        dn = lambda x: int(x) if str(x).lstrip("-").isdigit() else None
        print("audit-reoffer: %d rows checked, %d %s, %d drafts lost; words %+d aligned %+d" % (
            c, len(rows), "would go back" if a.dry else "restored", lost,
            sum(dn(r[1]) - dn(r[2]) for r in rows if dn(r[1]) is not None and dn(r[2]) is not None),
            sum(dn(r[3]) - dn(r[4]) for r in rows if dn(r[3]) is not None and dn(r[4]) is not None)))
        return
    if sys.argv[1:2] == ["restore-keys"]:       # g6t1152: FILE = lines 'WHERE current-key old-key' (each checked against the game)
        import argparse
        ap = argparse.ArgumentParser(prog="bestof.py restore-keys")
        ap.add_argument("file")
        ap.add_argument("--why", required=True, help="tag of the pass (agent id)")
        ap.add_argument("--dry", action="store_true")
        a = ap.parse_args(sys.argv[2:])
        items = [tuple(ln.split()[:3]) for ln in Path(a.file).read_text().splitlines() if len(ln.split()) >= 3]
        rows = restore_keys(items, a.why, a.dry)
        for r in rows:
            print("restore-keys", *r)
        dn = lambda x: int(x) if str(x).lstrip("-").isdigit() else None
        ok = [r for r in rows if r[1] == "restored"]
        print("restore-keys: %d asked, %d %s; aligned %+d words %+d" % (
            len(items), len(ok), "would go back" if a.dry else "restored",
            sum(dn(r[5]) - dn(r[4]) for r in ok if dn(r[4]) is not None and dn(r[5]) is not None),
            sum(dn(r[3]) - dn(r[2]) for r in ok if dn(r[2]) is not None and dn(r[3]) is not None)))
        return
    if sys.argv[1:2] == ["restore-bound"]:
        import argparse
        ap = argparse.ArgumentParser(prog="bestof.py restore-bound")
        ap.add_argument("--since", required=True)
        ap.add_argument("--dry", action="store_true")
        ap.add_argument("--words", action="store_true", help="g6t795: undo words-path keeps (words fell, aligned rose) that rule B refuses")
        a = ap.parse_args(sys.argv[2:])
        d, lost, rows = restore_bound(a.since, a.dry, a.words)
        for r in rows:
            print("restore-bound", *r)
        print("restore-bound: %d rows %s, %d drafts lost; words %+d aligned %+d" % (
            d, "would go back" if a.dry else "restored", lost,
            sum(int(r[1]) - int(r[2]) for r in rows),
            sum(int(r[3]) - int(r[4]) for r in rows if str(r[3]).lstrip("-").isdigit() and str(r[4]).lstrip("-").isdigit())))
        return
    if sys.argv[1:2] == ["--purge"]:       # bestof.py --purge ORIGIN WHY WHERE... | --purge ORIGIN WHY @FILE
        origin, why, ws = sys.argv[2], sys.argv[3], sys.argv[4:]
        if len(ws) == 1 and ws[0].startswith("@"):
            ws = Path(ws[0][1:]).read_text().split()
        res = purge(ws, origin, why)
        for w, r in sorted(res.items()):
            print("purge", w, "->", r)
        print("bestof: purged %d %s rows (%d restored, %d removed)" % (
            len(res), origin, sum(r != "removed" for r in res.values()), sum(r == "removed" for r in res.values())))
        return
    if sys.argv[1:2] == ["--fill-sizes"]:     # g6t366: error rows with size 0 take the game's body bytes
        n, z = fill_sizes()
        print("bestof: %d error rows sized from config/scope.tsv, %d not in scope (still 0)" % (n, z))
        return
    if len(sys.argv) > 2 and sys.argv[1] == "--offer-dir":
        k, n, w = offer_dir(sys.argv[2], *(sys.argv[3:4] or ["m2c"]))
        print("offer-dir: %d rows judged, %d kept, %d words closer than no-draft" % (n, k, w))
        return
    t = table()
    ws = sys.argv[1:] or sorted(t)[:20]
    for w in ws:
        r = t.get(w)
        print(w, "none" if r is None else "%s %s %s %s" % (r["origin"], r["status"], r["diffs"], r["path"]))
    by = {}
    for r in t.values():
        by[r["origin"], r["status"]] = by.get((r["origin"], r["status"]), 0) + 1
    print(len(t), "functions;", dict(sorted(by.items())))


if __name__ == "__main__":
    main()


def _candidates(where, hist_by):
    """g6t210: the drafts a row has had: the current one, best_prev/ and every best_hist/ key in its history"""
    t = table().get(where)
    out = []
    if t:
        try:
            out.append(Path(t["path"]).read_text(encoding="utf-8"))
        except OSError:
            pass
    p = _prev(where)
    if p:
        out.append(p[1])
    for h in hist_by.get(where, []):
        for k in (h.get("old_key"), h.get("new_key")):
            f = HSRC / ((k or "-") + ".cpp")
            if k and f.exists():
                out.append(f.read_text(encoding="utf-8", errors="replace"))
    return list(dict.fromkeys(out))


def reoffer_cap(where, hist, row):
    """g6t717: the most words a re-offered draft may have: 2x the best differ count the row ever had (+100 slack), else None.
    A kept draft that stopped compiling (header moved) must not be replaced by a Ghidra draft of 15x the game body
    (g6t700: DllTitle 749-917 words fell back to ~11.8k); the row stays error = 'broke' (logs/header_broke.tsv) for repair."""
    best = None
    cands = [(h.get("old_status"), h.get("old_diffs")) for h in hist] + [(h.get("new_status"), h.get("new_diffs")) for h in hist]
    if row:
        cands.append((row.get("status"), row.get("diffs")))
    for st, d in cands:
        if st == "differ" and str(d).isdigit() and (best is None or int(d) < best):
            best = int(d)
    return None if best is None else 2 * best + 100


def _log_capped(where, words, cap):
    p = DIR.parent.parent / "logs" / "reoffer_capped.tsv"
    try:
        p.parent.mkdir(parents=True, exist_ok=True)
        new = not p.exists()
        with open(p, "a", encoding="utf-8", newline="\n") as f:
            if new:
                f.write("time\twhere\twords\tcap\n")
            f.write("%s\t%s\t%d\t%d\n" % (_now(), where, words, cap))
    except OSError:
        pass


def header_gap(text, tree=None):
    """g6t717: headers a draft pulls in (transitive #include "x" under include/) that differ from, or are missing in, the
    main checkout: a draft judged in a worktree against a header not yet merged breaks (or worse, mis-judges) in main."""
    tree = Path(tree) if tree else Path(__file__).resolve().parent.parent.parent
    main = Path(os.environ.get("G6_REPO", str(G6 / "oras"))).resolve()
    if tree.resolve() == main:
        return []
    seen, todo, gap = set(), re.findall(r'^\s*#\s*include\s*"([^"]+)"', text, re.M), []
    while todo:
        h = todo.pop()
        if h in seen:
            continue
        seen.add(h)
        a = tree / "include" / h
        if not a.is_file():
            continue
        b = main / "include" / h
        ta = a.read_bytes()
        if not b.is_file() or b.read_bytes() != ta:
            gap.append(h)
        todo += [x.decode() for x in re.findall(rb'^\s*#\s*include\s*"([^"]+)"', ta, re.M)]
    return sorted(gap)


def reoffer(wheres, origin="reoffer", workers=None):
    """g6t210: after a re-judge made rows worse (or no longer compile), judge every draft each row has had (best_prev/,
    best_hist/), each also respelled to the current headers (respell.py), and offer them: the best one wins. The offers go through the
    current meaning guard (g6t745: no bypass). -> (judged, kept, words gained)"""
    from concurrent.futures import ThreadPoolExecutor
    sys.path.insert(0, str(Path(__file__).resolve().parent))
    import poolsize
    import respell
    by = {}
    for h in history():
        by.setdefault(h["where"], []).append(h)
    t = table()
    items = []
    for w in wheres:
        for text in _candidates(w, by):
            m = re.search(r'^//!\s*(\S+)\s+(\S+)', text, re.M)
            if not m:
                continue
            new, ren = respell.respell(text)
            for x in ([text, new] if ren else [text]):
                items.append((w, m.group(2), x))
    items = list(dict.fromkeys(items))
    n = workers or poolsize.workers(300, items=len(items) or 1, share=0.25)
    with ThreadPoolExecutor(n) as ex:
        res = list(ex.map(lambda it: judge([it], "reoffer")[0], items))
    for k in range(len(items)):             # compile errors naming a field the class lacks: respell it, 3 rounds
        it, force = items[k], set()
        for _ in range(3):
            if not res[k] or res[k][1] != "error":
                break
            judge([it], "reoffer")
            m = re.search(r'has no member "((?:m|unk)_[0-9A-Fa-f]+)"', LAST_ERR[0])
            if not m or m.group(1) in force:
                break
            force.add(m.group(1))
            new, ren = respell.respell(it[2], force=force)
            if not ren:
                break
            it = (it[0], it[1], new)
            items.append(it)
            res.append(judge([it], "reoffer")[0])
    best = {}
    caps = {w: reoffer_cap(w, by.get(w, []), t.get(w)) for w in wheres}
    for it, r in zip(items, res):
        if r and r[1] in ("differ", "match", "match?"):
            w = it[0]
            if r[1] == "differ" and caps.get(w) is not None and str(r[2]).isdigit() and int(r[2]) > caps[w]:
                _log_capped(w, int(r[2]), caps[w])      # g6t717: never fall back to a draft far worse than the old kept one
                continue
            # g6t567: a draft under half the game's length (tail-call stub) loses to any longer honest one
            sh = short50(w, _key(it[2]))
            if w not in best or (sh, rank(r[1], r[2])) < (best[w][5], rank(best[w][1], best[w][2])):
                best[w] = (w,) + tuple(r[1:]) + (sh,)
    for w in best:
        best[w] = best[w][:-1]
    before = {w: rank(t[w]["status"], t[w]["diffs"]) for w in wheres if w in t}
    kept = offer(list(best.values()), origin)     # g6t745: through the meaning guard like every offer
    t2 = table()
    gained = 0
    for w, r in best.items():
        if w in before and t2[w]["key"] != t.get(w, {}).get("key") and t.get(w, {}).get("status") == "differ":
            gained += int(t[w]["diffs"] or 0) - int(r[2])
    return len(items), kept, gained
