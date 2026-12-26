"""behaverule.py (g6t930, keep rule A; tightening of bestof keep rule C by the behaviour check behave.py).
Verdicts per draft text (behave.text_key): cache/behave/behave.tsv (one row per where: the kept draft's verdict when its key
matches) + cache/behave/memo.tsv (verdicts computed on offer, one row per (where, key), append-only).
  a) g6t1598: classes 0 'equal', 1 'weak', 2 'partial'/'unequal'/unknown; a draft of a worse class never replaces a kept one, whatever aligned/words
     (no verdict over 'equal' or 'weak' is NOT JUDGED);
  b) only an 'equal' draft (g6t1219) may replace an 'unequal' kept draft whose aligned is better, by at most max(5, 10%) of the kept aligned;
  c) otherwise rule C: inside class 2 aligned decides whatever the verdicts are; on aligned ties equal > weak > partial > unequal = unknown;
  g6t1210: at EQUAL aligned a draft with MORE words is promoted only as behaviour-'equal' over 'unequal' (the project rule);
  'weak' over 'unequal' (equal aligned only) and every other better-verdict tie need words no higher than the kept draft's;
  d) behave-equal never counts as a match (status is untouched); a kept draft without a fresh verdict (key of its text) is run
     when the new draft is 'unequal' (before, rule A was off for it: 73% of the differ rows on 12-22).
Verdicts an offer needs are computed (ARM only, ~1 s each) by prewarm() before best.lock, a batch in forked workers; what it did not
foresee is computed under the lock, at most BESTOF_BEHAVE_MAX per process (default 40; prewarm does not count). No emulator, a crash or that limit is
'NOT JUDGED': the kept draft stays and the offer is named, never a silent pass. BESTOF_BEHAVE=0 turns rule A off (rule C only).
  behaverule.py census    rows of best.tsv with a fresh verdict, by status"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import gc
import os
import re
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
if str(HERE) not in sys.path:
    sys.path.insert(0, str(HERE))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
ORDER = {"equal": 0, "weak": 1, "partial": 2, "unequal": 3}
STATS = {"computed": 0, "block_a": 0, "block_tie": 0, "promote_b": 0, "promote_tie": 0}
_CACHE = {}         # path -> (mtime, {(where, key): row})
_COMPUTED = {}      # (where, key) -> status computed in this process
_MISSING = {}       # (where, key) -> why no verdict could be computed (no emulator, the limit per process)
JOB_LIMIT = 900     # seconds: a forked worker's compile that hangs (it has no timeout of its own) becomes NOT JUDGED; median job 0.5 s


def on():
    return os.environ.get("BESTOF_BEHAVE", "1") != "0"


def _behave():
    import behave
    return behave


def have_unicorn():
    """unicorn importable here: the system python (bestof lands, merge) takes the venv's site-packages at the END of
    sys.path (same python version; nothing of the system is shadowed); no unicorn = no computed verdicts (unknown)"""
    try:
        import unicorn  # noqa
        return True
    except ImportError:
        pass
    import glob
    for sp in sorted(glob.glob(str(G6 / "venv" / "lib" / ("python%d.%d" % sys.version_info[:2]) / "site-packages"))):
        if sp not in sys.path:
            sys.path.append(sp)
    try:
        import unicorn  # noqa
        return True
    except ImportError:
        return False


def cache_path():
    return Path(os.environ.get("G6_BEHAVE_CACHE") or (G6 / "cache" / "behave" / "behave.tsv"))


def memo_path():
    return cache_path().with_name("memo.tsv")


def _load(path):
    try:
        m = path.stat().st_mtime
    except OSError:
        return {}
    hit = _CACHE.get(str(path))
    if hit and hit[0] == m:
        return hit[1]
    d = {}
    for r in _behave().read_rows(path):
        if r.get("where") and r.get("key"):
            d[(r["where"], r["key"])] = r
    _CACHE[str(path)] = (m, d)
    return d


def text_key(text):
    return _behave().text_key(text)


_DEFINES = re.compile(r"^(?![ \t]*(?:extern|return)\b)[ \t]*[A-Za-z_][\w:<>, \t*&]*[ \t*&]data_[0-9A-Fa-f]{8}[ \t]*[\[;=({]", re.M)


def defines_data(text):
    """g6t2779: the draft may define a data_<addr> itself (a hit too many only computes a stored verdict once more)"""
    return bool(_DEFINES.search(text))


def lookup(where, text):
    """the stored verdict row of this draft text (behave.tsv or memo), or None"""
    k = (where, text_key(text))
    if k in _COMPUTED:
        return _COMPUTED[k]
    a, b = _load(cache_path()).get(k), _load(memo_path()).get(k)
    # g6t1000: an 'abort' unequal from before behave v4 may be a noreturn callee the harness let return: re-check it;
    # v4 (one session, 12-19) still compared leftover registers at a (void) noreturn call: re-check its rows too
    a, b = [None if r is not None and ((_v(r) < 4 and r.get("status") == "unequal" and r.get("kind") == "abort")
                                       or _v(r) == 4
                                       # before behave v6 a register only a conditional path wrote counted as read by the
                                       # callee, and a stack object in a register the callee never reads was compared
                                       or (_v(r) < 6 and r.get("status") == "unequal" and r.get("kind") in ("callargs", "stackobj"))
                                       # before behave v7 the globals a draft of the executable defines had no address
                                       or (_v(r) < 7 and r.get("status") == "unequal" and ":" not in where and defines_data(text))
                                       # before behave v8 our call of a one-instruction getter the linker inlines was an extra call
                                       or (_v(r) < 8 and r.get("status") == "unequal" and r.get("kind") in ("calltarget", "calls"))) else r
            for r in (a, b)]
    if a is not None and b is not None and _v(b) > _v(a):
        return b        # g6t993: a re-check under a newer behave VERSION wins over the bulk run's older row
    return a or b


def _v(row):
    try:
        return int(row.get("v") or 1)
    except ValueError:
        return 1


def stale(where, row, arity_of):
    """g6t993: a v1 callargs-unequal verdict whose diverging register the fixed Arity no longer counts live in the
    callee (a register a load-multiple wrote, e.g. leftover s4 at 0x004E32B0); arity_of(where) -> (fixed Arity, v1 Arity)
    or None. Only when the v1 walk reproduces the stored live set (else the call went through a stub / thumb path)."""
    import re
    if row is None or row.get("status") != "unequal" or row.get("kind") != "callargs" or _v(row) >= 2:
        return False
    m = re.match(r"ev\d+ ([rs]\d+) ", row.get("detail") or "")
    c = re.search(r"callee=([0-9A-F]{8})(\*?) live=(\S+)", row.get("at") or "")
    if not m or not c or c.group(2):
        return False
    ars = arity_of(where)
    if ars is None:
        return False
    callee = int(c.group(1), 16)
    old = ars[1].live(callee, False)
    if "".join(sorted(x for x in old if x[0] == "r")) + "".join(sorted(x for x in old if x[0] == "s")) != c.group(3):
        return False
    return m.group(1) in old and m.group(1) not in ars[0].live(callee, False)


def status_of(row):
    s = row.get("status") if row else None
    return s if s in ORDER else None


def verdict(where, text, compute=True):
    """'equal' / 'weak' / 'partial' / 'unequal' or None (unknown) of a draft text; computed and memoised when missing"""
    if text is None:
        return None
    row = lookup(where, text)
    if row is not None and row.get("kind") == "error" and (where, text_key(text)) not in _COMPUTED:
        row = None      # g6t1482: a stored crash is no verdict: compute it once more in this process
    if row is not None or not compute:
        return status_of(row)
    key = text_key(text)
    if not have_unicorn():
        _MISSING[(where, key)] = "no emulator: unicorn is not importable by %s" % sys.executable
        return None
    if STATS["computed"] >= int(os.environ.get("BESTOF_BEHAVE_MAX", "40")):
        _MISSING[(where, key)] = "limit of BESTOF_BEHAVE_MAX verdicts per process reached"
        return None
    STATS["computed"] += 1
    return _store(where, key, _run((where, text)))


def _run(a):
    where, text = a
    b = _behave()
    with tempfile.TemporaryDirectory(prefix="behaverule_") as tmp:
        try:
            r = b.check_text(where, text, tmp)
        except BaseException as e:      # noqa: a crash (or behave's sys.exit) is an unknown verdict, never a keep reason
            if isinstance(e, KeyboardInterrupt):
                raise
            r = dict(where=where, status="unknown", kind="error", detail=type(e).__name__)
    gc.collect()        # g6t1509: each run's emulator hangs in a cycle with its hooks: a worker grew to 1134 MB, now 363 MB
    return r


def _store(where, key, r):
    """a computed row into this process and memo.tsv; -> its status"""
    b = _behave()
    r["key"], r["where"], r["v"] = key, where, str(b.VERSION)
    _MISSING.pop((where, key), None)
    _COMPUTED[(where, key)] = r
    if r.get("kind") == "error":
        return None         # g6t1482: a crash is not stored; crashed() tells block()
    try:
        mp = memo_path()
        mp.parent.mkdir(parents=True, exist_ok=True)
        new = not mp.exists() or mp.stat().st_size == 0
        with open(mp, "a", encoding="utf-8", newline="\n") as f:
            if new:
                f.write("\t".join(b.COLS) + "\n")
            f.write("\t".join(str(r.get(c, "")).replace("\t", " ").replace("\n", " ") for c in b.COLS) + "\n")
    except OSError:
        pass
    return status_of(r)


def crashed(where, text):
    """g6t1482: why the behaviour check of this draft broke or could not run in this process, else ''"""
    k = (where, text_key(text))
    if k in _MISSING and k not in _COMPUTED:
        return "behaviour check not run (%s)" % _MISSING[k]
    r = _COMPUTED.get(k) or {}
    return "behaviour check broke (%s)" % r.get("detail") if r.get("kind") == "error" else ""


def _old_text(old):
    try:
        return Path(old["path"]).read_text(encoding="utf-8", errors="replace")
    except (OSError, KeyError, TypeError):
        return None


def _al(v):
    try:
        return int(v) if int(v) >= 0 else None
    except (TypeError, ValueError):
        return None


def old_verdict(old, where):
    """the kept draft's FRESH verdict (stored for the key of its text; never computed here) or None"""
    t = _old_text(old)
    return verdict(where, t, compute=False) if t is not None else None


def log(where, why, ov, nv, a_o, a_n):
    """g6t930: every rule A decision (block or promote) -> logs/behaverule.tsv (time, where, why, kept verdict, new verdict, aligned kept/new)"""
    import time
    try:
        p = Path(os.environ.get("G6_BEHAVE_LOG") or (G6 / "logs" / "behaverule.tsv"))
        with open(p, "a", encoding="utf-8") as f:
            f.write("\t".join(str(x) for x in (time.strftime("%Y-%m-%d %H:%M:%S"), where, why, ov, nv, a_o, a_n)) + "\n")
    except OSError:
        pass


def _differ(s):
    return s in ("differ", "match?")


def block(old, where, status, aligned, text, ov=None, vfn=None):
    """rule A refusals of a keep, by behaviour class (g6t1598): 0 equal, 1 weak, 2 partial / unequal / unknown. A worse class never replaces a kept
    draft; inside class 2 a strictly closer aligned wins whatever the verdicts are, at equal aligned partial > unequal = unknown. With promote() every
    edge falls in (class, aligned, verdict, words): no cycle. 'NOT JUDGED: ...' when a check it needs crashed, could not run or has no verdict"""
    if not on() or text is None or old is None or not _differ(status) or not _differ(old.get("status")):
        return None
    ov = ov if ov is not None else old_verdict(old, where)
    if ov == "unequal":
        return None
    vfn = vfn or verdict
    nv = vfn(where, text)
    if nv == "equal":
        return None
    if ov is None:
        kept = _old_text(old)
        ov = vfn(where, kept) if kept is not None else None
        if ov is None and kept is not None and crashed(where, kept):
            return "NOT JUDGED: kept draft: " + crashed(where, kept)
    a_o, a_n = _al(old.get("aligned")), _al(aligned)
    if ov == "unequal" or ov == "partial" and a_o is not None and a_n is not None and a_n < a_o:
        return None
    if nv is None:
        if crashed(where, text):
            return "NOT JUDGED: " + crashed(where, text)
        if ov is None:
            return None
        r = lookup(where, text) or {}
        return "NOT JUDGED: no behaviour verdict (%s %s) and the kept draft is behaviour-%s" % (r.get("kind") or "unknown", r.get("detail") or "", ov)
    if ov is None:
        return None
    if ORDER[nv] > ORDER[ov]:
        tie = a_o is not None and a_o == a_n and nv != "unequal"
        STATS["block_tie" if tie else "block_a"] += 1
        why = "behave-tie" if tie else "behave-unequal" if nv == "unequal" else "behave-worse"
        log(where, why, ov, nv, a_o, a_n)
        return why
    return None


def _worker(a):
    """_run in a forked worker, with an alarm: a hung compile ends as a crash (NOT JUDGED), the pool never waits for ever"""
    import signal

    def late(sig, frame):
        raise TimeoutError
    signal.signal(signal.SIGALRM, late)
    signal.alarm(JOB_LIMIT)
    try:
        return _run(a)
    finally:
        signal.alarm(0)


def _missing(where, text):
    """no verdict yet that verdict() would take: none stored, or a crash stored by another process"""
    row = lookup(where, text)
    return row is None or row.get("kind") == "error" and (where, text_key(text)) not in _COMPUTED


def _batch(todo, procs):
    """compute and store the verdicts of [(where, text)]; four or more in forked workers (verdict() does the rest, within its limit)"""
    todo = [a for a in dict.fromkeys(todo) if _missing(*a)]
    if len(todo) < 4 or procs < 2 or not have_unicorn():
        for a in todo:
            n, STATS["computed"] = STATS["computed"], 0
            verdict(*a)
            STATS["computed"] = n       # prewarm runs before best.lock: not against the per-process limit (as the pool path)
        return
    import multiprocessing
    from concurrent.futures import ProcessPoolExecutor      # a killed worker raises here (g6t1501); Pool.map waits for ever
    _behave()
    try:
        with ProcessPoolExecutor(min(procs, len(todo)), mp_context=multiprocessing.get_context("fork")) as pool:
            for a, r in zip(todo, pool.map(_worker, todo, chunksize=1)):
                _store(a[0], text_key(a[1]), r)
    except Exception as e:      # noqa: block() computes the rest one by one, then says NOT JUDGED
        print("behaverule: pool: %s: %s" % (type(e).__name__, e), file=sys.stderr)


def prewarm(rows, table, keeps):
    """the verdicts block() will read, computed before best.lock is taken; rows (where, status, diffs, aligned, text)"""
    if not on():
        return
    procs = int(os.environ.get("G6_GUARD_PROCS", "6"))
    new, kept, near = [], [], []
    for where, status, diffs, aligned, text in rows:
        old = table.get(where)
        if text is None or old is None or not _differ(status) or not _differ(old.get("status")):
            continue
        t = _old_text(old)
        if t is None or t == text:
            continue
        ov = verdict(where, t, compute=False)
        if not keeps(old, status, diffs, aligned):
            asked = []      # promote() with a verdict function that only notes the question: the drafts it will run under the lock
            if ov is not None:
                promote(old, where, status, aligned, text, ov=ov, vfn=lambda w, x: asked.append(w), diffs=diffs)
            near += [(where, text)] * bool(asked)
            continue
        if ov != "unequal":
            new.append((where, text))
            if ov is None:
                kept.append((where, t, text))
    _batch(new, procs)
    _batch([(w, t) for w, t, text in kept if verdict(w, text, compute=False) != "equal"], procs)
    near = [a for a in dict.fromkeys(near) if _missing(*a)]
    _batch(near, procs)     # all of them: a cap here left the rest to the limit under the lock = 'NOT JUDGED' in bulk offers


def promote(old, where, status, aligned, text, ov=None, vfn=None, diffs=None):
    """rule A keeps rule C refused: 'behave-b' (b: equal over unequal within max(5, 10%) aligned), 'behave-tie' (c) or None"""
    if not on() or text is None or old is None or status != "differ" or old.get("status") != "differ":
        return None
    a_o, a_n = _al(old.get("aligned")), _al(aligned)
    if a_o is None or a_n is None:
        return None
    ov = ov if ov is not None else old_verdict(old, where)
    if ov is None:
        return None
    vfn = vfn or verdict
    d_o, d_n = str(old.get("diffs")), str(diffs)
    more = a_n == a_o and d_o.isdigit() and d_n.isdigit() and int(d_n) > int(d_o)   # g6t1210: equal aligned, more words
    nv = None
    if ov == "unequal" and a_n - a_o <= max(5, a_o // 10):
        nv = vfn(where, text)
        if nv == "equal":          # g6t1219 (project rule A): a weak draft gets no aligned window
            STATS["promote_b"] += 1
            log(where, "behave-b", ov, nv, a_o, a_n)
            return "behave-b"
    if a_n == a_o and not more:
        nv = nv or vfn(where, text)
        if nv is not None and ORDER[nv] < ORDER[ov]:
            STATS["promote_tie"] += 1
            log(where, "behave-tie-promote", ov, nv, a_o, a_n)
            return "behave-tie"
    return None


def show(where, text):
    """one line for hand_judge: the draft's verdict (computed when missing) with the unequal kind and first divergence"""
    st = verdict(where, text)
    r = lookup(where, text) or {}
    if st is None:
        return "BEHAVE: unknown %s %s" % (r.get("kind", ""), r.get("detail", ""))
    line = "BEHAVE: %s" % st
    if st in ("unequal", "partial"):
        line += " kind=%s run=%s first divergence: %s" % (r.get("kind", ""), r.get("run", ""), r.get("detail", ""))
        if r.get("at"):
            line += " at %s" % r["at"]
    return line + "  (never a match; keep rule A: unequal never replaces equal/weak)"


def census():
    import collections
    import bestof
    c = collections.Counter()
    for w, r in bestof.table().items():
        if r.get("status") != "differ":
            continue
        c[old_verdict(r, w) or "none"] += 1
    print("best.tsv differ rows by fresh verdict:", " ".join("%s %d" % x for x in c.most_common()))


if __name__ == "__main__":
    if sys.argv[1:2] == ["census"]:
        census()
    else:
        print(__doc__)
