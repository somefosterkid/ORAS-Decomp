#!/usr/bin/env python3
"""g6t684 ghidrasplit: split a Ghidra local that is used as both an int and a pointer into two typed locals.

  python3 -I tools/g6/ghidrasplit.py [--limit N] [--jobs N] [--dry] [--rounds 3]

Rows: best.tsv status error. A #513 'V = <int expr>;' into a pointer local (or 'V = <pointer expr>;' into an int local)
means the draft's one variable V has two webs. The assignment starts a new web: a fresh local V_i<n> / V_p<n> of the
message's source type is declared next to V and V is renamed from that definition to the next assignment of V (or the end of
the enclosing block). No cast is added, no pointer is stored in an int. A round is kept only when the draft's error count
falls (compiled once per round, objcache batches); drafts that compile are judged and offered to bestof (origin ghidrasplit).
Rows: farm/ghidrasplit.tsv; every step timed."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, os, re, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent)); sys.path.insert(0, str(HERE))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
WORK = G6 / "cache" / "ghidrasplit"
ERR = re.compile(r'line (\d+): Error:\s+#(\d+):\s*(.*)')
INTT = {"int", "uint", "unsigned int", "u32", "s32", "undefined4"}
PTRT = re.compile(r"^(?:const )?[\w:]+(?: \*)+$")
MSG = re.compile(r'a value of type "([^"]+)" cannot be assigned to an entity of type "([^"]+)"')


def split_one(lines, n, msg, k):
    m = MSG.match(msg)
    lm = re.match(r"(\s*)(\w+)\s*=([^=].*)$", lines[n - 1]) if 0 < n <= len(lines) else None
    if not (m and lm):
        return None
    src, dst = m.group(1), m.group(2)
    i2p = src in INTT and PTRT.match(dst) is not None
    p2i = dst in INTT and PTRT.match(src) is not None and "(" not in src
    if not (i2p or p2i):
        return None
    var = lm.group(2)
    ty = "uint" if src == "undefined4" else src
    new = "%s_%s%d" % (var, "i" if i2p else "p", k)
    dp = re.compile(r"^(\s+)[\w:]+(?: \*)*\s*\b" + re.escape(var) + r"\s*;\s*$")
    di = next((i for i in range(n - 2, -1, -1) if dp.match(lines[i])), None)
    if di is None:
        return None
    ind = dp.match(lines[di]).group(1)
    depth0 = 0
    for l in lines[di + 1:n - 1]:
        depth0 += l.count("{") - l.count("}")
    depth = 0
    asg = re.compile(r"^\s*" + re.escape(var) + r"\s*=[^=]")
    word = re.compile(r"\b" + re.escape(var) + r"\b")
    lines[n - 1] = lm.group(1) + new + " =" + lm.group(3)
    for j in range(n, len(lines)):
        l = lines[j]
        if asg.match(l):
            break
        d = l.count("{") - l.count("}")
        if depth + d < 0:
            lines[j] = word.sub(new, l) if word.search(l) and "}" not in l.split(var)[0] else l
            break
        depth += d
        lines[j] = word.sub(new, l)
    lines.insert(di + 1, "%s%s %s;" % (ind, ty, new))
    return "split_" + ("i2p" if i2p else "p2i")


def split_round(text, errs):
    lines = text.split("\n"); fx = []; k = 0
    done = set()
    for n, code, msg in sorted(errs, reverse=True):          # bottom-up: inserted lines never shift the pending ones
        if code != "513" or n in done:
            continue
        done.add(n); k += 1
        r = split_one(lines, n, msg, k)
        if r:
            fx.append(r)
    return "\n".join(lines), fx


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--limit", type=int, default=0); ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--rounds", type=int, default=8); ap.add_argument("--dry", action="store_true")
    ap.add_argument("--only", default="", help="g6t686: file, one where per line (first column): only these rows")
    a = ap.parse_args()
    import bestof, objcache, timing, draftfix
    t0 = time.time()
    rows = [r for r in bestof.table().values() if r["status"] == "error" and r["path"]]
    if a.only:
        want = {x.split("\t")[0].strip() for x in Path(a.only).read_text().split("\n") if x.strip()}
        rows = [r for r in rows if r["where"] in want]
    if a.limit:
        rows = rows[:a.limit]
    WORK.mkdir(parents=True, exist_ok=True)
    cur, path, labels, nerr, errs = {}, {}, {}, {}, {}
    for r in rows:
        try:
            cur[r["where"]] = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        path[r["where"]] = WORK / (re.sub(r"\W", "_", r["where"]) + ".cpp"); labels[r["where"]] = []
    cj = min(16, a.jobs or len(os.sched_getaffinity(0)))

    def comp(ws, texts):
        for w in ws:
            path[w].write_text(texts[w], encoding="utf-8")
        res = objcache.build([str(path[w]) for w in ws], jobs=cj, log=False)
        out = {}
        for w in ws:
            o, lg = res.get(str(path[w]), (None, ""))
            out[w] = (o is not None, [(int(n), c, m) for n, c, m in ERR.findall(lg or "")])
        return out
    for pre in range(5):        # phase 1: draftfix's own repair rounds, unconditional (as draftfix does)
        st = comp(list(cur), cur); nx = 0
        for w, (o, e) in st.items():
            if not o:
                new, fx = draftfix.repair(cur[w], e)
                if new != cur[w]:
                    cur[w] = new; labels[w] += fx; nx += 1
        if not nx:
            break
    st = comp(list(cur), cur)
    ok = {w for w, (o, e) in st.items() if o}
    for w, (o, e) in st.items():
        nerr[w] = len(e); errs[w] = e
    print("ghidrasplit: %d error drafts, after draftfix rounds %d compile (%.1f s)" % (len(cur), len(ok), time.time() - t0), flush=True)
    for rnd in range(a.rounds):
        t1 = time.time(); cand = {}; fxs = {}
        for w in cur:
            if w in ok or not errs[w]:
                continue
            if rnd % 2 == 0:
                new, fx = split_round(cur[w], errs[w])
            else:
                new, fx = draftfix.repair(cur[w], errs[w])      # the drafts' existing mechanical repairs between splits
            if fx and new != cur[w]:
                cand[w] = new; fxs[w] = fx
        if not cand:
            if rnd % 2:
                break
            continue
        res = comp(list(cand), cand); acc = 0
        for w, (o, e) in res.items():
            if o or len(e) < nerr[w]:
                cur[w] = cand[w]; labels[w] += fxs[w]; nerr[w] = len(e); errs[w] = e; acc += 1
                if o:
                    ok.add(w)
        print("round %d: %d tried, %d accepted, %d compile now (%.1f s)" % (rnd, len(cand), acc, len(ok), time.time() - t1), flush=True)
    fixed = [w for w in ok if labels[w]]
    print("ghidrasplit: %d drafts compile after split; nerr total %d" % (len(fixed), sum(nerr.values())), flush=True)
    if a.dry:
        return
    import match
    t2 = time.time(); jobs, meta = [], []
    for w in fixed:
        m = match.row_marker(cur[w], w)
        if m:
            jobs.append((str(path[w]), [(match.canon_where(m.group(1)), m.group(2))], cur[w])); meta.append(w)
    res = match.check_parallel(jobs, workers=a.jobs or None) if jobs else []
    t3 = time.time(); better, out = [], []
    table = {r["where"]: r for r in rows}
    for w, (results, tricks) in zip(meta, res):
        s, d = results[0][0], results[0][1]
        s = "match" if s in ("match", "match?") and not tricks else s
        out.append((w, s, d, ",".join(sorted(set(labels[w])))))
        if s in ("match", "differ"):
            better.append((w, s, d if s == "differ" else 0, int(table[w]["size"] or 0), cur[w]))
    kept = bestof.offer(better, "ghidrasplit") if better else 0
    with open(G6 / "farm" / "ghidrasplit.tsv", "w", encoding="utf-8") as f:
        f.write("where\tstatus\tdiffs\tfixes\n")
        for row in sorted(out):
            f.write("\t".join(map(str, row)) + "\n")
    msg = "%d error drafts, %d compile after split, %d judged, %d kept" % (len(cur), len(fixed), len(better), kept)
    timing.log("ghidrasplit", t3 - t2, 0, len(jobs), msg)
    print("ghidrasplit: %s; judge %.1f s, total %.1f s" % (msg, t3 - t2, time.time() - t0))


if __name__ == "__main__":
    main()
