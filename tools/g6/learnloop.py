"""learnloop (g6t475): the trigger-based tool-learning loop (roadmap section 4), no timers.

  python3 -I tools/g6/learnloop.py mine     [--force]   win ledgers changed -> lessonmine + lesson_asks + minedrules --mine
  python3 -I tools/g6/learnloop.py promote  [--force] [--sample 300] [--jobs N]   rules.json changed -> sample judge -> promote
  python3 -I tools/g6/learnloop.py status

mine:    key = config/*/matched.csv + best_history.tsv (the win ledger: permbest, bucketrun, agents and tool landings all
         append there; the replaced differ draft of every win becomes a minedrules pair via draft_index) -> lessonmine
         (farm/lessons.tsv), farm/lesson_asks.tsv (classes with >= 20 hand functions and a tool share < 25%, 5 example
         pairs each: the brief of the next tool agent), minedrules --mine (rules.json).
promote: every live mined rule not yet decided is judged on a stratified sample of the differ drafts (bucketrun's
         buckets, hash-ordered, so the sample is stable): per rule BETTER = functions where a rule variant is closer,
         WORSE = functions where the all-sites variant is farther. Kept (tools/g6/draftrules_mined.json, applied by
         draftrules at the drafter) when better >= 1% of the sample and worse < better; 'always' when worse == 0, else a
         judged 'variant'. Dropped rules are recorded in tools/g6/draftrules_dropped.tsv so nobody rebuilds them."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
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
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
SW = G6 / "cache" / "sweep"
FARM = G6 / "farm"
MINED = HERE / "draftrules_mined.json"
DROPPED = HERE / "draftrules_dropped.tsv"
PENDING = G6 / "cache" / "learnloop" / "promoted_pending.json"     # sweep runs write here (no dirty tracked files); 'adopt' moves them
PY = [sys.executable, "-I"]


def run(args, timeout=3600):
    t = time.time()
    r = subprocess.run(["nice", "-n", "19"] + PY + args, cwd=str(ROOT), capture_output=True, text=True, timeout=timeout)
    return r.returncode, (r.stdout + r.stderr), time.time() - t


def trig(name, files, force):
    """True (and the key stored) when the key of FILES differs from NAME's last finished key (trigger.py's table)."""
    h = hashlib.sha1()
    for f in files:
        p = Path(f)
        try:
            st = p.stat()
            h.update(("%s|%d|%d\n" % (p.name, st.st_size, st.st_mtime_ns)).encode())
            if st.st_size < 50_000_000:
                h.update(p.read_bytes())
        except OSError:
            h.update(b"-")
    k = h.hexdigest()
    kp = SW / "learnloop_keys.tsv"
    old = dict(l.rstrip("\n").split("\t", 1) for l in open(kp, encoding="utf-8") if "\t" in l) if kp.exists() else {}
    if old.get(name) == k and not force:
        return None
    return k


def store(name, k):
    kp = SW / "learnloop_keys.tsv"
    old = dict(l.rstrip("\n").split("\t", 1) for l in open(kp, encoding="utf-8") if "\t" in l) if kp.exists() else {}
    old[name] = k
    kp.write_text("".join("%s\t%s\n" % kv for kv in sorted(old.items())), encoding="utf-8")


def lesson_asks(lessons_tsv, out):
    """classes with >= 20 hand fns and tool share < 25% -> out, 5 example hand pairs each"""
    cnt = collections.defaultdict(lambda: [0, 0])
    ex = collections.defaultdict(list)
    for l in open(lessons_tsv, encoding="utf-8"):
        f = l.rstrip("\n").split("\t")
        if len(f) < 4:
            continue
        hand = f[1] == "hand"
        for c in f[3].split():
            cnt[c][0 if hand else 1] += 1
            if hand and len(ex[c]) < 5:
                ex[c].append(f[0])
    rows = [(c, h, t, ex[c]) for c, (h, t) in cnt.items() if h >= 20 and t < 0.25 * (h + t) and c not in ("small-edit",)]
    rows.sort(key=lambda r: -r[1])
    with open(out, "w", encoding="utf-8") as f:
        f.write("class\thand_fns\ttool_fns\texamples\n")
        for c, h, t, e in rows:
            f.write("%s\t%d\t%d\t%s\n" % (c, h, t, " ".join(e)))
    return len(rows)


def cmd_mine(a):
    import timing
    files = sorted((ROOT / "config").glob("*/matched.csv")) + [SW / "best_history.tsv"]
    k = trig("mine", files, a.force)
    if k is None:
        print("learnloop mine: win ledgers unchanged (gated)")
        return 0
    t0 = time.time()
    rc, out, w1 = run(["tools/g6/lessonmine.py", "--tsv", str(FARM / "lessons.tsv")])
    if rc:
        print("lessonmine failed:\n" + out[-800:])
        return 1
    n = lesson_asks(FARM / "lessons.tsv", FARM / "lesson_asks.tsv")
    rc, out2, w2 = run(["tools/g6/minedrules.py", "--mine"], timeout=7200)
    if rc:
        print("minedrules --mine failed:\n" + out2[-800:])
        return 1
    store("mine", k)
    msg = "lessonmine %.1f s, %d asks, minedrules --mine %.1f s" % (w1, n, w2)
    timing.log("learnloop_mine", time.time() - t0, 0, n, msg)
    print("learnloop mine: " + msg)
    return 0


def sample_rows(n):
    """stratified by bucket, ordered by hash of where (stable): bucketrun's rule"""
    import bucketrun
    rows = bucketrun.bucket_rows("ALL")
    by = collections.defaultdict(list)
    for r in rows:
        by[r["_bk"]].append(r)
    pick = []
    for b in sorted(by):
        g = sorted(by[b], key=lambda r: hashlib.sha1(r["where"].encode()).hexdigest())
        pick += g[:max(1, round(n * len(g) / len(rows)))]
    return pick


def decided():
    out = set()
    for f in (MINED, PENDING):
        if f.exists():
            out |= {r["sig"] for r in json.loads(f.read_text())}
    if DROPPED.exists():
        out |= {l.split("\t")[0] for l in open(DROPPED, encoding="utf-8") if l.strip() and not l.startswith("sig\t")}
    return out


def cmd_promote(a):
    import match
    import minedrules as mr
    import timing
    k = trig("promote", [mr.RULES, HERE / "minedrules.py"], a.force)
    if k is None:
        print("learnloop promote: rules.json unchanged (gated)")
        return 0
    t0 = time.time()
    done = decided()
    cand = [r for r in mr.live_rules() if mr.sig(r) not in done]
    if not cand:
        store("promote", k)
        print("learnloop promote: no undecided candidate rule")
        return 0
    rows = sample_rows(a.sample)
    work = G6 / "cache" / "learnloop" / "work"
    work.mkdir(parents=True, exist_ok=True)
    jobs, meta = [], []
    for r in rows:
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        m = match.row_marker(text, r["where"])
        if not m:
            continue
        toks = mr.lex(text, m.end())
        for rule in cand:
            ss = mr.sites(toks, rule)
            if not ss:
                continue
            vs = [("one", [ss[0]])] + ([("all", ss)] if len(ss) > 1 else [])
            for lab, ch in vs:
                new = mr.apply(text, toks, rule, ch)
                if new == text:
                    continue
                p = work / ("%s_%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), rule["id"], lab))
                jobs.append((str(p), [(match.canon_where(m.group(1)), m.group(2))], new))
                meta.append((r, rule, lab))
    n = a.jobs or (len(os.sched_getaffinity(0)) or 4)
    print("learnloop promote: %d candidates, sample %d drafts, %d variants, %d workers" % (len(cand), len(rows), len(jobs), n), flush=True)
    res = match.check_parallel(jobs, workers=n) if jobs else []
    tally = collections.defaultdict(lambda: collections.defaultdict(set))   # rule id -> verdict -> {where}
    for (r, rule, lab), (results, tricks) in zip(meta, res):
        st, d = results[0][0], results[0][1]
        if st not in ("match", "match?", "differ") or (st != "differ" and tricks):
            continue
        v = d if st == "differ" else 0
        base = int(r["diffs"])
        t = tally[rule["id"]]
        if v < base:
            t["better"].add(r["where"])
        if lab == "all" and v > base:
            t["worse"].add(r["where"])
    N = len(rows)
    kept = []
    dropped = []
    for rule in cand:
        t = tally.get(rule["id"], {})
        b, w = len(t.get("better", ())), len(t.get("worse", ()))
        st = {"sample": N, "better": b, "worse": w}
        if b * 100 >= N and w < b:
            kept.append(dict(rule, sig=mr.sig(rule), mode="always" if w == 0 else "variant", stats=st, when=time.strftime("%F")))
        else:
            dropped.append((mr.sig(rule), st))
    dest = PENDING if a.pending else MINED
    if kept:
        dest.parent.mkdir(parents=True, exist_ok=True)
        cur = json.loads(dest.read_text()) if dest.exists() else []
        dest.write_text(json.dumps(cur + kept, indent=0) + "\n", encoding="utf-8")
    dd = G6 / "cache" / "learnloop" / "dropped.tsv" if a.pending else DROPPED
    new = not dd.exists()
    with open(dd, "a", encoding="utf-8") as f:
        if new:
            f.write("sig\tsample\tbetter\tworse\n")
        for s, st in dropped:
            f.write("%s\t%d\t%d\t%d\n" % (s, st["sample"], st["better"], st["worse"]))
    msg = "%d candidates: %d promoted (%s), %d dropped; sample %d" % (
        len(cand), len(kept), ",".join("%s/%d+/%d-" % (x["id"], x["stats"]["better"], x["stats"]["worse"]) for x in kept), len(dropped), N)
    timing.log("learnloop_promote", time.time() - t0, 0, len(jobs), msg)
    store("promote", k)
    print("learnloop promote: %s (%.1f s)" % (msg, time.time() - t0))
    return 0


def cmd_adopt(a):
    """merge the sweep's pending promotions and drops into tools/g6 (to be committed); the pending files are emptied"""
    n = 0
    if PENDING.exists():
        cur = json.loads(MINED.read_text()) if MINED.exists() else []
        add = json.loads(PENDING.read_text())
        MINED.write_text(json.dumps(cur + add, indent=0) + "\n", encoding="utf-8")
        n = len(add)
        PENDING.write_text("[]\n", encoding="utf-8")
    pd = G6 / "cache" / "learnloop" / "dropped.tsv"
    if pd.exists():
        new = not DROPPED.exists()
        with open(DROPPED, "a", encoding="utf-8") as f:
            if new:
                f.write("sig\tsample\tbetter\tworse\n")
            f.writelines(l for l in open(pd, encoding="utf-8") if not l.startswith("sig\t"))
        pd.write_text("sig\tsample\tbetter\tworse\n", encoding="utf-8")
    print("learnloop adopt: %d promoted rules moved" % n)
    return 0


def cmd_status(a):
    print("promoted: %d, dropped: %d" % (len(json.loads(MINED.read_text())) if MINED.exists() else 0,
                                          max(0, sum(1 for _ in open(DROPPED)) - 1) if DROPPED.exists() else 0))
    return 0


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("cmd", choices=["mine", "promote", "status", "adopt"])
    ap.add_argument("--force", action="store_true")
    ap.add_argument("--sample", type=int, default=300)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--pending", action="store_true", help="write to cache/learnloop (sweep): 'adopt' moves it into tools/g6")
    a = ap.parse_args()
    return {"mine": cmd_mine, "promote": cmd_promote, "status": cmd_status, "adopt": cmd_adopt}[a.cmd](a)


if __name__ == "__main__":
    sys.exit(main())
