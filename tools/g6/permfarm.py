"""the permute farm: tools/g6/permute.py over the near-miss list, one function after the other,
breadth first: pass 1 = 60 s per REGS-ONLY/SCHED row of <= 6 diff lines, pass 2 = 3 min seeded from the
pass-1 bests (farm/best/) on the closest 30%.

  python3 -I tools/g6/permfarm.py [--list FILE] [--minutes 1] [--minutes2 3] [--top 0.3] [--jobs 8] [--max-load 20] [--limit N]

FILE is tools/g6/nearmiss.py's TSV (default $G6_ROOT/farm/nearmiss.tsv, made when missing).
Resumable: $G6_ROOT/logs/permfarm/state.tsv gets a row per finished function (where, symbol,
status, seconds); a function in it is skipped on the next start unless its source+target hash (row_hash, with the
levers cxxmut.py/permute.py) changed; rows of the old format count as pass 1 done. Landing: landguard.py
reviews the change first (rejects in rejects.txt), then renames the permuter's temps. Between functions it waits while
the 1-minute load average is above --max-load. Logs of each run: $G6_ROOT/logs/permfarm/.
On a MATCH of permute.py that matches (no tricks, honest.py clean) on as-rev2 AND or-rev2, the
winning change goes into a fresh branch pfarmN cut from the CURRENT oras tip (3-way merge of the
function-body change into the file as it is now, record.py for that file, re-judge, gate quick), then
merge.sh pfarmN lands it (KEEP/DROP in logs/permfarm/landed.txt); one retry, else logged and skipped. Run it through
permfarm.py (nice -n 15).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import hashlib
import math
import shutil
import os
import re
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
G6_ROOT = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
LOGS = Path(os.environ.get("G6_PF_LOGS", G6_ROOT / "logs" / "permfarm"))
sys.path.insert(0, str(HERE))
import timing  # noqa: E402
import landguard  # noqa: E402
import nearmiss  # noqa: E402

BEST = Path(os.environ.get("G6_PF_BEST", G6_ROOT / "farm" / "best"))


def say(msg):
    line = f"{time.strftime('%H:%M:%S')} {msg}"
    print(line, flush=True)


def load1():
    try:
        return float(Path("/proc/loadavg").read_text().split()[0])
    except OSError:
        return 0.0


def state_rows(state):
    """{(where, symbol): {pass: (hash, status, base, best)}}; a row of the old format (no pass/hash column)
    counts as pass 1 of any source hash (its 3 minutes were spent)."""
    out = {}
    if not state.exists():
        return out
    for l in state.read_text(encoding="utf-8").splitlines():
        c = l.split("\t")
        if len(c) < 5:
            continue
        sc = re.findall(r"base=(\S+) best=(\S+)", c[4])
        base, best = sc[0] if sc else ("?", "?")
        ps, h = (c[6], c[7]) if len(c) >= 8 else ("p1", "")
        out.setdefault((c[0], c[1]), {})[ps] = (h, c[2], base, best)
    return out


def lever_hash():
    """what a rerun of an unchanged row needs to differ in: the mutation set (cxxmut.py, permute.py)."""
    h = hashlib.sha1()
    for n in ("cxxmut.py", "permute.py"):
        h.update((HERE / n).read_bytes())
    return h.hexdigest()[:8]


def row_hash(r):
    """hash of source + target (where, symbol) + the levers: an unchanged row is never run twice per pass."""
    return hashlib.sha1(Path(r["source"]).read_bytes() + f"|{r['where']}|{r['symbol']}".encode()).hexdigest()[:10] + lever_hash()


def permutable(r, max_diffs):
    """only REGS-ONLY / SCHED rows of at most max_diffs diff lines; a list of the old format (no cause
    column) counts its regs_only rows."""
    cause = r.get("cause") or ("REGS-ONLY" if r.get("regs_only") == "1" else "SHAPE")
    return cause in nearmiss.PERMUTABLE and int(r.get("diffs") or 0) <= max_diffs


def block_of(text, where, sym):
    """the function's own block (from its //! marker to the next one), else the whole text."""
    m = re.search(rf"^//! {re.escape(where)}[^\n]*\n.*?(?=^//!|\Z)", text, re.M | re.S)
    return m.group(0) if m else text


def reject(where, sym, reasons):
    with open(LOGS / "rejects.txt", "a", encoding="utf-8") as w:
        w.write(time.strftime("%F %T ") + f"{where}\t{sym}\t" + "; ".join(reasons) + "\n")
    say(f"REJECT {where} {sym}: " + "; ".join(reasons))


def matches(src, where, sym, version):
    r = subprocess.run([sys.executable, "-I", str(ROOT / "tools" / "match.py"), "check", src, where, "--sym", sym],
                       capture_output=True, text=True, env=dict(os.environ, MATCH_VERSION=version))
    return r.returncode == 0


def next_branch():
    n = 1
    while True:
        r = subprocess.run(["git", "-C", str(G6_ROOT / "oras"), "rev-parse", "-q", "--verify", f"refs/heads/pfarm{n}"],
                           capture_output=True)
        if r.returncode:
            return f"pfarm{n}"
        n += 1


def land(base, best, rel, where, sym, score, tag="permfarm"):
    """cut pfarmN from the CURRENT oras tip, 3-way merge the function-body change (base -> best) into
    the file as it is now, record.py for that file only, re-judge on both versions, gate quick, commit.
    Returns (branch, ok, why); the branch is only made when the 3-way merge is clean."""
    b = next_branch()
    subprocess.run(["bash", str(HERE / "wt_new.sh"), b], check=True, capture_output=True, text=True)
    wt = G6_ROOT / f"wt-{b}"
    g = lambda *a: subprocess.run(a, cwd=wt, capture_output=True, text=True)
    dst = wt / rel
    if not rel.startswith("src/") or not dst.exists():
        # a source path outside src/<module>/ or a file the tip does not have would record a row no one can build
        return b, False, f"source path {rel} is not an existing src/<module>/ file of the tip"
    dst.parent.mkdir(parents=True, exist_ok=True)
    tmp = G6_ROOT / "cache" / f"pf_{b}"
    tmp.mkdir(parents=True, exist_ok=True)
    (tmp / "base.cpp").write_text(base, encoding="utf-8", newline="\n")
    (tmp / "best.cpp").write_text(best, encoding="utf-8", newline="\n")
    if not dst.exists():
        dst.write_text(best, encoding="utf-8", newline="\n")
    else:
        m = g("git", "merge-file", "-p", str(dst), str(tmp / "base.cpp"), str(tmp / "best.cpp"))
        if m.returncode != 0:
            return b, False, "3-way patch does not apply"
        dst.write_text(m.stdout, encoding="utf-8", newline="\n")
        # plain names for the permuter's temps (x_t19, x_p, k37): kept only when it still matches
        merged = m.stdout
        plain = landguard.rename_temps(merged, base)
        if plain != merged:
            dst.write_text(plain, encoding="utf-8", newline="\n")
            if not all(subprocess.run([sys.executable, "-I", "tools/match.py", "check", rel, where, "--sym", sym],
                                      cwd=wt, capture_output=True, text=True,
                                      env=dict(os.environ, MATCH_VERSION=v)).returncode == 0 for v in ("as-rev2", "or-rev2")):
                dst.write_text(merged, encoding="utf-8", newline="\n")
                say(f"{b}: temps renamed does not match, kept the permuter's names")
            else:
                say(f"{b}: permuter temps renamed to plain names")
    rec = g(sys.executable, "-I", "tools/g6/record.py", rel)
    judged = all(subprocess.run([sys.executable, "-I", "tools/match.py", "check", rel, where, "--sym", sym],
                                cwd=wt, capture_output=True, text=True,
                                env=dict(os.environ, MATCH_VERSION=v)).returncode == 0 for v in ("as-rev2", "or-rev2"))
    if not judged:
        return b, False, "no longer matches on top of oras"
    gate = g("bash", "tools/g6/gate.sh", "quick")
    ok = "GATE quick PASS" in gate.stdout + gate.stderr
    g("git", "add", "-A", "src", "config")
    msg = f"permfarm: {sym} {where} matched by permute.py (score {score})\n\nWorker: {tag}\n"
    c = g("git", "commit", "-q", "-m", msg)
    say(f"branch {b}: record rc {rec.returncode}, gate quick {'PASS' if ok else 'FAIL'}, commit rc {c.returncode}")
    return b, ok, "ok" if ok else "gate quick failed"


def land_and_merge(base, best, rel, where, sym, score, tag="permfarm"):
    """land() with one retry (a second cut from the then-current tip), then merge.sh (flock, full gate)."""
    why_not = landguard.review(*(block_of(t, where, sym) for t in (base, best)))
    if why_not:
        reject(where, sym, why_not)
        with open(LOGS / "landed.txt", "a", encoding="utf-8") as w:
            w.write(time.strftime("%F %T ") + f"REJECT {where} {sym}: {'; '.join(why_not)}\n")
        return "-", "REJECT " + "; ".join(why_not)
    for attempt in (1, 2):
        b, ok, why = land(base, best, rel, where, sym, score, tag)
        if ok:
            break
        say(f"{b}: {why} (attempt {attempt})")
    with open(LOGS / "wins.txt", "a", encoding="utf-8") as w:
        w.write(f"{b}\t{where}\t{sym}\tgate_quick={'PASS' if ok else 'FAIL'}\n")
    if not ok:
        verdict = f"SKIP {b} {where} {sym}: {why}"
    else:
        r = subprocess.run(["bash", str(HERE / "merge.sh"), b], cwd=G6_ROOT / "oras", capture_output=True, text=True)
        k = [l for l in r.stdout.splitlines() if l.startswith(("KEEP", "DROP", "REFUSED"))]
        verdict = f"{k[-1] if k else 'DROP ' + b + ': merge.sh rc ' + str(r.returncode)} {where} {sym}"
    with open(LOGS / "landed.txt", "a", encoding="utf-8") as w:
        w.write(time.strftime("%F %T ") + verdict + "\n")
    say(verdict)
    return b, verdict


def near(a, r, tag, text):
    """closer but not matched: judged on both games and offered to bestof; a batch job ships it in out-dir."""
    if a.out_dir:
        od = Path(a.out_dir); od.mkdir(parents=True, exist_ok=True)
        (od / f"{tag}.near.cpp").write_text(text, encoding="utf-8", newline="\n")
        (od / f"{tag}.nearmeta").write_text(f"{r['where']}\t{r['symbol']}\n", encoding="utf-8")
        return "near-shipped"
    import bestof
    k, _ = bestof.offer_near([(r["where"], r["symbol"], text)], "permfarm")
    return "near-kept" if k else "near-not-better"


def land_near(d):
    import bestof
    items, tags = [], []
    for m in sorted(d.glob("*.nearmeta")):
        tag = m.name[:-len(".nearmeta")]
        if (d / f"{tag}.near.done").exists():
            continue
        where, sym = m.read_text(encoding="utf-8").strip().split("\t")[:2]
        items.append((where, sym, (d / f"{tag}.near.cpp").read_text(encoding="utf-8")))
        tags.append(tag)
    if items:
        k, n = bestof.offer_near(items, "permfarm")
        for t in tags:
            (d / f"{t}.near.done").write_text("offered\n")
        say(f"near: {len(items)} offered, {n} judged, {k} kept")


def land_dir(d):
    land_near(d)
    """land what another run wrote with --out-dir. A <tag>.meta without <tag>.done is pending; the normal
    land_and_merge path (landguard, 3-way merge on the tip, gate, merge.sh) decides, the batch job merges."""
    for m in sorted(d.glob("*.meta")):
        tag = m.name[:-5]
        if (d / f"{tag}.done").exists():
            continue
        rel, where, sym, score = m.read_text(encoding="utf-8").strip().split("\t")
        base = (d / f"{tag}.base.cpp").read_text(encoding="utf-8")
        best = (d / f"{tag}.best.cpp").read_text(encoding="utf-8")
        b, verdict = land_and_merge(base, best, rel, where, sym, score, tag="permfarm-run")
        (d / f"{tag}.done").write_text(f"{b}\t{verdict}\n", encoding="utf-8")
        say(f"win {tag}: {verdict}")


def main():
    import bgidle
    bgidle.become_idle()
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--list", default=str(G6_ROOT / "farm" / "nearmiss.tsv"))
    ap.add_argument("--minutes", type=float, default=1.0, help="pass 1, per function (breadth first)")
    ap.add_argument("--minutes2", type=float, default=3.0, help="pass 2: seeded from the pass-1 bests")
    ap.add_argument("--top", type=float, default=0.3, help="pass 2 takes this share of the closest pass-1 rows")
    ap.add_argument("--max-diffs", type=int, default=nearmiss.PERM_MAX_DIFFS)
    ap.add_argument("--no-pass2", action="store_true")
    ap.add_argument("--jobs", type=int, default=8)
    ap.add_argument("--max-load", type=float, default=20.0)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--out-dir", default=os.environ.get("G6_OUT_DIR", ""),
                    help="a run that never lands: write each win as \1")
    ap.add_argument("--reverse", action="store_true", help="walk the list from its end (the main farm walks from the start)")
    ap.add_argument("--skip-state", default="", help="a copy of the main farm's state.tsv: its finished rows are not run again")
    ap.add_argument("--land-dir", default="", help="land the wins another run left in DIR (land_and_merge) and exit")
    ap.add_argument("--reland", nargs="+", metavar="BRANCH", help="re-land old pfarm branches (their src change vs parent) and exit")
    a = ap.parse_args()
    if a.land_dir:
        LOGS.mkdir(parents=True, exist_ok=True)
        land_dir(Path(a.land_dir))
        return
    if a.reland:
        LOGS.mkdir(parents=True, exist_ok=True)
        for ob in a.reland:
            repo = str(G6_ROOT / "oras")
            gt = lambda *x: subprocess.run(["git", "-C", repo, *x], capture_output=True, text=True).stdout
            files = [f for f in gt("diff", "--name-only", f"{ob}~1", ob).split() if f.startswith("src/")]
            subj = gt("log", "-1", "--format=%s", ob)
            m = re.match(r"permfarm: (\S+) (\S+) matched .*score (\S+)\)", subj)
            for f in files:
                par, win = gt("show", f"{ob}~1:{f}"), gt("show", f"{ob}:{f}")
                # the branch's file came from a stale attempt copy: keep only the function's own block
                blk = lambda t: re.search(rf"^//! {re.escape(m.group(2))} {re.escape(m.group(1))}\n.*?(?=^//!|\Z)", t, re.M | re.S)
                bp, bw = blk(par), blk(win)
                if not (bp and bw):
                    say(f"{ob}: function block not found in {f}"); continue
                land_and_merge(par, par[:bp.start()] + bw.group(0) + par[bp.end():], f, m.group(2), m.group(1), m.group(3))
        return
    LOGS.mkdir(parents=True, exist_ok=True)
    (LOGS / "pid").write_text(str(os.getpid()))
    if not Path(a.list).exists():
        subprocess.run([sys.executable, "-I", str(HERE / "nearmiss.py"), "--out", a.list], check=True)
    rows = list(csv.DictReader(open(a.list, encoding="utf-8"), delimiter="\t"))
    state = LOGS / "state.tsv"
    BEST.mkdir(parents=True, exist_ok=True)
    skipped_cause = [r for r in rows if not permutable(r, a.max_diffs)]
    rows = [r for r in rows if permutable(r, a.max_diffs)]
    import workscope                                                 # g6t1537: hand-written assembly, sdk, veneers out
    rows = [r for r in rows if workscope.worth_work(r["where"])]
    if a.out_dir or a.skip_state or a.reverse:
        rows = [r for r in rows if Path(r["source"]).exists()]
    if a.skip_state:
        done = state_rows(Path(a.skip_state))
        rows = [r for r in rows if "p1" not in done.get((r["where"], r["symbol"]), {})]
    if a.reverse:
        rows.reverse()
    if a.limit:
        rows = rows[:a.limit]
    say(f"permfarm: {len(rows)} permutable rows (REGS-ONLY/SCHED <= {a.max_diffs} diff lines), {len(skipped_cause)} routed elsewhere")
    for ps, minutes in (("p1", a.minutes), ("p2", a.minutes2)):
        st = state_rows(state)
        if ps == "p1":
            todo = [r for r in rows if not (ps in st.get((r["where"], r["symbol"]), {}) and
                                            st[(r["where"], r["symbol"])][ps][0] in ("", row_hash(r)))]
        else:
            if a.no_pass2:
                break
            # the closest share of the rows pass 1 ran (best score > 0 = not matched), seeded from the best found
            cand = []
            for r in rows:
                d = st.get((r["where"], r["symbol"]), {})
                if "p1" in d and d["p1"][0] not in ("",) and d["p1"][3].isdigit() and int(d["p1"][3]) > 0 \
                        and not ("p2" in d and d["p2"][0] == row_hash(r)):
                    cand.append((int(d["p1"][3]), r))
            cand.sort(key=lambda x: x[0])
            todo = [r for _, r in cand[:max(1, math.ceil(a.top * len(cand)))]] if cand else []
        say(f"{ps}: {len(todo)} to run, {minutes} min each, {a.jobs} jobs")
        for i, r in enumerate(todo, 1):
            while load1() > a.max_load:
                say(f"load {load1():.1f} > {a.max_load}: waiting")
                time.sleep(60)
            run_one(r, ps, minutes, i, len(todo), a, state)
    say("permfarm: finished")


def run_one(r, ps, minutes, i, n, a, state):
    t0, c0 = time.time(), os.times()
    base_src = Path(r["source"]).read_text(encoding="utf-8")
    tag = re.sub(r"\W", "_", f"{r['where']}_{r['symbol']}")[-80:]
    log = LOGS / f"{tag}.{ps}.log"
    seedf = BEST / f"{tag}.cpp"
    src = r["source"]
    extra_args = []
    if ps == "p2":
        extra_args = ["--seed", "7"]
        if seedf.exists():
            src = str(seedf)
    with open(log, "w", encoding="utf-8") as lf:
        p = subprocess.run([sys.executable, "-I", str(HERE / "permute.py"), src, r["where"], "--sym", r["symbol"],
                            "--minutes", str(minutes), "--jobs", str(a.jobs), *extra_args],
                           stdout=lf, stderr=subprocess.STDOUT, cwd=ROOT)
    text = log.read_text(encoding="utf-8", errors="replace")
    best = re.findall(r"^best: (\S+)", text, re.M)
    status = "match" if p.returncode == 0 else "nomatch"
    extra = ""
    base = (re.findall(r"score (\d+);", text) or ["?"])[0]
    fin = re.findall(r"score (\d+) \(base (\d+)\)", text)
    bscore = fin[-1][0] if fin else base
    prev = state_rows(state).get((r["where"], r["symbol"]), {}).get("p1")
    # best-so-far per function: a pass only replaces it with a strictly lower score
    if best and bscore.isdigit() and Path(best[-1]).exists():
        old_best = int(prev[3]) if prev and prev[3].isdigit() else 10 ** 9
        if int(bscore) < old_best or not seedf.exists():
            shutil.copyfile(best[-1], seedf)
            seedf.with_suffix(".txt").write_text(f"{r['where']} {r['symbol']} {r['source']} score {bscore} base {base} {ps}\n")
    if p.returncode != 0 and best and bscore.isdigit() and base.isdigit() and int(bscore) < int(base) and Path(best[-1]).exists():
        extra = near(a, r, tag, Path(best[-1]).read_text(encoding="utf-8"))
    if p.returncode == 0 and best:
        both = all(matches(best[-1], r["where"], r["symbol"], v) for v in ("as-rev2", "or-rev2"))
        if both:
            rel = r["source"]
            att = str(G6_ROOT / "farm" / "attempts") + "/"
            rel = os.path.relpath(rel, ROOT) if rel.startswith(str(ROOT)) else rel[len(att):].split("/", 1)[1]
            if not rel.startswith("src/") and "/src/" in rel:     # a worktree / attempt prefix in front
                rel = "src/" + rel.split("/src/", 1)[1]
            score = (re.findall(r"score (\d+)", text) or ["?"])[-1]
            if a.out_dir:
                od = Path(a.out_dir); od.mkdir(parents=True, exist_ok=True)
                (od / f"{tag}.base.cpp").write_text(base_src, encoding="utf-8", newline="\n")
                (od / f"{tag}.best.cpp").write_text(Path(best[-1]).read_text(encoding="utf-8"), encoding="utf-8", newline="\n")
                (od / f"{tag}.meta").write_text(f"{rel}\t{r['where']}\t{r['symbol']}\t{score}\n", encoding="utf-8")
                status, extra = "NODEWIN", tag
                say(f"NODEWIN {r['where']} {r['symbol']} -> {od}/{tag}.*")
            else:
                b, verdict = land_and_merge(base_src, Path(best[-1]).read_text(encoding="utf-8"), rel,
                                            r["where"], r["symbol"], score)
                status, extra = ("REJECT" if verdict.startswith("REJECT") else "WIN"), b
                say(f"{status} {r['where']} {r['symbol']} -> branch {b}")
        else:
            status = "match-not-both"
    with open(state, "a", encoding="utf-8") as f:
        f.write(f"{r['where']}\t{r['symbol']}\t{status}\t{time.time() - t0:.0f}\tbase={base} best={bscore}\t{extra}\t{ps}\t{row_hash(r)}\n")
    timing.log("permfarm.fn", time.time() - t0, sum(os.times()[2:4]) - sum(c0[2:4]), 1, f"{r['symbol']} {ps} {status}")
    say(f"{ps} [{i}/{n}] {r['where']} {r['symbol']}: {status} base {base} best {bscore} ({time.time() - t0:.0f} s)")


if __name__ == "__main__":
    main()
