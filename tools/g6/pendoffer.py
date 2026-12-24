#!/usr/bin/env python3
"""tools/g6/pendoffer.py: offers that wait for their header (g6t1174).

hand_judge.py --offer of a draft that needs a header / //@flags set not yet on oras stores it here (one JSON per
draft in cache/sweep/pending/) instead of refusing. merge.sh runs 'pendoffer.py run BRANCH' from oras for every
branch it KEEPs: the draft is judged with oras's own headers and offered through the normal bestof.offer (all
guards), so nothing is stored with headers that are not on oras. Entries of a DROPped branch stay.

  pendoffer.py list [BRANCH...]     # what is waiting (STALE = older than 2 days; never deleted by age)
  pendoffer.py run BRANCH...        # from the main checkout (merge.sh does this)  pendoffer.py drop WHERE [--any]    delete your waiting offer (you removed the header it needed)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import fcntl, hashlib, json, os, subprocess, sys, time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
STALE_S = 2 * 86400


def _g6():
    return Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))


def _dir():
    return _g6() / "cache" / "sweep" / "pending"


def _repo():
    return Path(os.environ.get("G6_REPO", str(_g6() / "oras"))).resolve()


def _git(tree, *a):
    r = subprocess.run(["git", "-C", str(tree), *a], capture_output=True, text=True)
    return r.stdout.strip() if r.returncode == 0 else ""


def branch_of(tree):
    b = _git(tree, "rev-parse", "--abbrev-ref", "HEAD")
    return "" if b in ("oras", "HEAD") else b


def add(where, sym, text, agent, tree, headers, words, aligned):
    """store one draft; headers = the include/-relative paths that differ from oras. -> branch ('' = not stored)"""
    b = branch_of(tree)
    if not b:
        return ""
    e = dict(where=where, sym=sym, text=text, agent=agent, tree=str(tree), branch=b, time=int(time.time()),
             words=words, aligned=aligned, alv=_alv(), head=_git(tree, "rev-parse", "HEAD"),
             headers={h: _git(tree, "hash-object", str(Path(tree) / "include" / h)) for h in headers})
    d = _dir()
    d.mkdir(parents=True, exist_ok=True)
    name = "%s__%s__%s.json" % (b.replace("/", "_"), where.replace(":", "_"), hashlib.sha1(text.encode()).hexdigest()[:12])
    (d / name).write_text(json.dumps(e), encoding="utf-8")
    return b


def entries(branches=None):
    out = []
    for p in sorted(_dir().glob("*.json")) if _dir().is_dir() else []:
        try:
            e = json.loads(p.read_text(encoding="utf-8"))
        except (OSError, ValueError):
            continue
        if not branches or e["branch"] in branches:
            out.append((p, e))
    return out


def _alv():
    sys.path.insert(0, str(HERE))
    import aligned
    return aligned.VERSION


def score(e):
    a, w = e.get("aligned") if e.get("alv") == _alv() else None, e.get("words")      # g6t2874: another scorer's number is unknown
    return (a if isinstance(a, int) else 1 << 30, w if isinstance(w, int) else 1 << 30)


def off_oras(e, repo):
    """the recorded headers that did not reach oras: neither that exact content in oras's history, nor a commit of the
    branch made after the offer that changed the same header and is on oras (v1 recorded, v2 committed and merged)."""
    bad = []
    on_oras = lambda c: subprocess.run(["git", "-C", str(repo), "merge-base", "--is-ancestor", c, "oras"], capture_output=True).returncode == 0
    for h, blob in e["headers"].items():
        f = "include/" + h
        if _git(repo, "rev-parse", "-q", "--verify", "oras:" + f) == blob or _git(repo, "log", "-1", "--format=%H", "--find-object=" + blob, "oras", "--", f):
            continue
        if any(on_oras(c) for c in _git(repo, "log", "--no-merges", "--format=%H", e["head"] + ".." + e["branch"], "--", f).split()):
            continue
        bad.append(f)
    return bad


ORAS_BLOBS = {}             # repo -> {every blob an include/ file ever had on oras}: one history pass, not one per entry


def oras_blobs(repo):
    if repo not in ORAS_BLOBS:
        out = _git(repo, "log", "oras", "--no-renames", "--raw", "--no-abbrev", "--format=", "--", "include")
        ORAS_BLOBS[repo] = {l.split()[3] for l in out.splitlines() if l.startswith(":")}
    return ORAS_BLOBS[repo]


def can_land(e, best, repo=None):
    """whether a later merge can still take this entry: the row is open, the draft beats the kept row (rule C) and each header it
    needs was on oras, or is on its branch or still in its worktree (a header committed in another version is not counted)"""
    sys.path.insert(0, str(HERE))
    import hand_judge as hj
    b = best.get(e["where"])
    if not b or b["status"] != "differ" or e.get("alv") == _alv() and not hj.beats_row(e.get("words"), e.get("aligned"), hj.num(b["diffs"]), hj.num(b.get("aligned"))):
        return False
    repo = repo or _repo()
    for h, blob in e["headers"].items():
        if blob in oras_blobs(repo):
            continue
        p = Path(e["tree"]) / "include" / h
        if p.is_file() and _git(repo, "hash-object", str(p)) == blob:
            continue
        if _git(repo, "rev-parse", "-q", "--verify", "%s:include/%s" % (e["branch"], h)) != blob:
            return False
    return True


def show(branches=None):
    es = entries(branches)
    for p, e in es:
        age = (time.time() - e["time"]) / 3600
        print("PENDING %s branch %s agent %s aligned %s words %s age %.1f h%s needs %s  [%s]" % (
            e["where"], e["branch"], e["agent"], e["aligned"], e["words"], age,
            " STALE" if age * 3600 > STALE_S else "", " ".join(e["headers"]) or "flagset", p))
    return len(es)


UNJUDGED = []       # g6t1482: rows whose offer had no verdict in the last run() (exit code 3)


def run(branches):
    """judge (oras headers) and offer every waiting draft of BRANCHES; one line per row. -> (kept, refused, waiting)"""
    t0 = time.time()
    if not entries(branches):
        return 0, 0, 0
    sys.path.insert(0, str(HERE))
    import bestof
    import hand_judge as hj
    with open(_dir() / ".lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        kept = refused = waiting = 0
        refused_rows = []
        ready = []
        for p, e in entries(branches):
            bad = off_oras(e, _repo()) + ["project.toml flagset " + n for n in bestof.flags_gap(e["text"])]
            if bad:
                waiting += 1
                print("PENDING %s: still waiting, not on oras: %s (commit it, merge.sh again)" % (e["where"], " ".join(bad)))
            else:
                ready.append((p, e))
        with ThreadPoolExecutor(4) as ex:
            res = list(ex.map(lambda pe: bestof.judge([(pe[1]["where"], pe[1]["sym"], pe[1]["text"])], "pendoffer")[0], ready))
        done = set()
        for (p, e), g in sorted(zip(ready, res), key=lambda x: (x[0][1]["where"], score(x[0][1]))):
            where = e["where"]
            if where in done:       # a better draft of this row was just kept
                p.unlink()
                continue
            if g is None or g[1] == "error":
                # g6t1451: an entry from before a header change never compiles again; a later offer of the row replaces it
                if any(o["where"] == where and o["branch"] == e["branch"] and o["time"] > e["time"] for _, o in entries(branches)):
                    print("PENDING %s: dropped, does not compile with oras's headers and a later offer of the row exists" % where)
                    p.unlink()
                    continue
                waiting += 1
                lg = hj.compile_log(e["text"]) or ""
                err = next((l for l in lg.splitlines() if "rror:" in l), "no compiler message")
                print("PENDING %s: still waiting, does not compile with oras's headers: %s" % (where, err.strip()[:200]))
                continue
            al = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
            words = g[2] if str(g[2]).isdigit() else None
            old = bestof.table().get(where)
            try:
                kt = Path(old["path"]).read_text(encoding="utf-8", errors="replace") if old and old.get("path") else None
            except OSError:
                kt = None
            why, ok = hj.honest_refusal(g[4], kt), 0
            if old and old.get("key") == bestof._key(g[4]):     # g6t1951 (g6t1810): was counted as "1 refused"
                line, ok = "already kept (best.tsv holds this draft)", 1
            elif why:
                line = "OFFER REFUSED (honest; %s)" % why[:200]
            elif old is None and not hj.new_scope_row(where):
                line = "OFFER REFUSED (not a best.tsv or work-scope row)"
            else:
                bestof.REASONS.clear()
                try:
                    ok = bestof.offer([g + (al,)], "hand_" + e["agent"])
                except OSError as x:
                    bestof.UNJUDGED[where] = "%s%s: %s" % (bestof.NOT_JUDGED, type(x).__name__, x)
                if not ok and where in bestof.UNJUDGED:     # g6t1482: a check without a result is no refusal: the entry stays
                    waiting += 1
                    UNJUDGED.append(where)
                    print("PENDING %s: still waiting, %s" % (where, bestof.UNJUDGED[where][:300]))
                    continue
                reason = "" if ok else hj.refusal_reason(where, g[4])
                skip = ", ".join("%s %d" % kv for kv in sorted(bestof.REASONS.items()))
                line = hj.offer_line(ok, where, old, words, al, reason, skip, bestof.LOCK_WAIT.get("s"))
            print("%s %s" % (where, line))
            hj.log(dict(where=where, agent=e["agent"], time="%d" % time.time(), words="" if words is None else words,
                        aligned="" if al is None else al, kept=1 if ok else 0, note="pending-run"))
            p.unlink()
            if ok:
                kept += 1
                done.add(where)
            else:
                refused += 1
                refused_rows.append(where)
        print("pendoffer %s: %d kept, %d refused%s, %d still waiting (%.1f s)" % (" ".join(branches), kept, refused,
              (" (" + " ".join(refused_rows[:12]) + ")") if refused_rows else "", waiting, time.time() - t0))
    return kept, refused, waiting


def drop(where, agent=None):
    """g6t1223: delete the waiting drafts of WHERE (of AGENT only when given). -> how many"""
    try:
        import match
        where = match.canon_where(where)
    except Exception:       # noqa
        pass
    n = 0
    for p, e in entries(None):
        if e["where"] == where and (agent is None or e["agent"] == agent):
            Path(p).unlink()
            print("dropped %s branch %s agent %s" % (where, e["branch"], e["agent"]))
            n += 1
    return n


def main():
    a = sys.argv[1:]
    if a[:1] == ["drop"] and a[1:]:
        if not drop(a[1], None if "--any" in a else os.environ.get("G6_AGENT")):
            print("no pending offer of %s by you (another agent's: add --any)" % a[1])
        return
    if a[:1] == ["list"]:
        n = show(a[1:] or None)
        print("%d pending offer(s)%s" % (n, "; a row you will not commit the headers for: pendoffer.py drop WHERE" if n else ""))
    elif a[:1] == ["run"] and a[1:]:
        if HERE.parent.parent != _repo():
            sys.exit("pendoffer run: only from the main checkout %s (oras headers); merge.sh does it" % _repo())
        run(a[1:])
        if UNJUDGED:
            sys.exit(3)
    else:
        print(__doc__)


if __name__ == "__main__":
    main()
