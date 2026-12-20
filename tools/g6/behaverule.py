"""behaverule.py (g6t930, owner-approved keep rule A; tightening of bestof keep rule C by the behaviour check behave.py).
Verdicts per draft text (behave.text_key): cache/behave/behave.tsv (one row per where: the kept draft's verdict when its key
matches) + cache/behave/memo.tsv (verdicts computed on offer, one row per (where, key), append-only).
  a) an 'unequal' draft never replaces a kept draft whose fresh verdict is 'equal' or 'weak', whatever aligned/words;
  b) an 'equal'/'weak' draft may replace an 'unequal' kept draft if its aligned is worse by at most max(5, 10%) of the kept aligned;
  c) otherwise rule C; on aligned ties equal > weak > partial > unequal;
  d) behave-equal never counts as a match (status is untouched); a kept row without a fresh verdict (key of its text) is unaffected.
The new draft's verdict is computed on offer only when a branch needs it (ARM only, ~1 s), at most BESTOF_BEHAVE_MAX per
process (default 40; beyond that it is unknown = rule C). BESTOF_BEHAVE=0 turns rule A off (rule C only).
  behaverule.py census    rows of best.tsv with a fresh verdict, by status"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os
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


def lookup(where, text):
    """the stored verdict row of this draft text (behave.tsv or memo), or None"""
    k = (where, text_key(text))
    if k in _COMPUTED:
        return _COMPUTED[k]
    a, b = _load(cache_path()).get(k), _load(memo_path()).get(k)
    # g6t1000: an 'abort' unequal from before behave v4 may be a noreturn callee the harness let return: re-check it;
    # v4 (one session, 12-19) still compared leftover registers at a (void) noreturn call: re-check its rows too
    a, b = [None if r is not None and ((_v(r) < 4 and r.get("status") == "unequal" and r.get("kind") == "abort")
                                       or _v(r) == 4) else r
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
    if row is not None or not compute:
        return status_of(row)
    if STATS["computed"] >= int(os.environ.get("BESTOF_BEHAVE_MAX", "40")) or not have_unicorn():
        return None
    STATS["computed"] += 1
    b = _behave()
    key = text_key(text)
    with tempfile.TemporaryDirectory(prefix="behaverule_") as tmp:
        try:
            r = b.check_text(where, text, tmp)
        except BaseException as e:      # noqa: a crash (or behave's sys.exit) is an unknown verdict, never a keep reason
            if isinstance(e, KeyboardInterrupt):
                raise
            r = dict(where=where, status="unknown", kind="error", detail=type(e).__name__)
    r["key"], r["where"], r["v"] = key, where, str(b.VERSION)
    _COMPUTED[(where, key)] = r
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
    """rule A refusals of a keep rule C (or a tie path) would make: 'behave-unequal' (a), 'behave-tie' (c) or None"""
    if not on() or text is None or old is None or not _differ(status) or not _differ(old.get("status")):
        return None
    ov = ov if ov is not None else old_verdict(old, where)
    if ov is None:
        return None
    vfn = vfn or verdict
    a_o, a_n = _al(old.get("aligned")), _al(aligned)
    if ov in ("equal", "weak"):
        nv = vfn(where, text)
        if nv == "unequal":
            STATS["block_a"] += 1
            log(where, "behave-unequal", ov, nv, a_o, a_n)
            return "behave-unequal"
        if nv is not None and a_o is not None and a_o == a_n and ORDER[nv] > ORDER[ov]:
            STATS["block_tie"] += 1
            log(where, "behave-tie-block", ov, nv, a_o, a_n)
            return "behave-tie"
        return None
    if a_o is not None and a_o == a_n:
        nv = vfn(where, text)
        if nv is not None and ORDER[nv] > ORDER[ov]:
            STATS["block_tie"] += 1
            log(where, "behave-tie-block", ov, nv, a_o, a_n)
            return "behave-tie"
    return None


def promote(old, where, status, aligned, text, ov=None, vfn=None):
    """rule A keeps rule C refused: 'behave-b' (b: equal/weak over unequal within max(5, 10%) aligned), 'behave-tie' (c) or None"""
    if not on() or text is None or old is None or status != "differ" or old.get("status") != "differ":
        return None
    a_o, a_n = _al(old.get("aligned")), _al(aligned)
    if a_o is None or a_n is None:
        return None
    ov = ov if ov is not None else old_verdict(old, where)
    if ov is None:
        return None
    vfn = vfn or verdict
    nv = None
    if ov == "unequal" and a_n - a_o <= max(5, a_o // 10):
        nv = vfn(where, text)
        if nv in ("equal", "weak"):
            STATS["promote_b"] += 1
            log(where, "behave-b", ov, nv, a_o, a_n)
            return "behave-b"
    if a_n == a_o:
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
