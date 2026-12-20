"""judge near misses under the other per-file flag set (g6t64): the register-swap give-ups.

  python3 -I tools/g6/flagprobe.py [--in farm/nearmiss.tsv] [--list TSVFILE | --list WHERE] [--set fpreg] [--jobs 12]
                                   [--out farm/route_fpreg.tsv]

g6t64 found that most "r4<->r5 / r5<->r6 swap that permute cannot fix" give-ups (this vs loop
counter, this vs value, the zero kept in a callee-saved register) are not a source form at all:
they are functions of an object built with the other flag set (g6t49 "//@flags: fpreg", i.e.
without --no_allow_fpreg_for_nonfpdata), which numbers registers differently. This tool takes
every candidate of nearmiss.tsv (where, symbol, source; or --list lines "WHERE SOURCE SYMBOL"
for unmarked attempts; --list also takes one WHERE like DllBag:0x00011794, found by its //! marker in src/), writes a copy of its source with the flag line toggled (added when the
source has none, removed when it has it) to $G6_ROOT/tmp/flagprobe/, judges them in one batch
(match.check_parallel: object cache, armcc batches) on as-rev2 and lists the ones that MATCH
there. A hit means: move the function (with what it needs) into its own file with the line, or
take the line out (one original object file = one flag set; never flip a file whose other
functions match). --apply does that move for the hits in this tree's src/ (MATCH, not match?):
the marker blocks (stacked markers together) go to src/<dir>/fpreg/<stem>.cpp with the old
file's lines before its first marker; kept only when every moved marker MATCHes on as-rev2 and
or-rev2 and the old file's matching markers still match, else both files are put back. Writes --out (where symbol source flagset before_diffs result) and logs the
time in logs/timings.tsv.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import hashlib
import os
import re
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
os.environ.setdefault("MATCH_VERSION", "as-rev2")
import timing   # noqa: E402
import config   # noqa: E402

G6_ROOT = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
FARM = G6_ROOT / "farm"
FLAGLINE = re.compile(r"^//@flags:[^\n]*\n", re.M)


def toggled(text, name):
    """(text with the flag line flipped, the set it is compiled with then: name or 'default').
    A source already in another set S goes to S+name when that set exists (fpreg + O2 = fpregO2),
    else back to the defaults; a source in name itself goes back to the defaults."""
    m = FLAGLINE.search(text[:1024])
    if m:
        cur = m.group(0).split(":", 1)[1].strip()
        both = cur + name
        if cur != name and both in config.FLAGSETS:
            return FLAGLINE.sub(f"//@flags: {both}\n", text, count=1), both
        return FLAGLINE.sub("", text, count=1), "default"
    return f"//@flags: {name}\n" + text, name


def rows_of(a):
    rows = []
    if getattr(a, "rows", ""):      # g6t838: a batch job carries the draft texts (local paths do not exist in a batch job)
        import json
        d = G6_ROOT / "tmp" / "flagprobe_rows"
        d.mkdir(parents=True, exist_ok=True)
        for r in json.load(open(a.rows, encoding="utf-8")):
            src = d / (hashlib.sha1(r["text"].encode()).hexdigest()[:16] + ".cpp")
            if not src.exists():
                src.write_text(r["text"], encoding="utf-8", newline="\n")
            rows.append({"where": r["where"], "symbol": r["symbol"], "source": str(src), "diffs": r.get("diffs", "?"), "bstatus": r.get("bstatus", "")})
        return rows
    if a.list and not os.path.isfile(a.list):
        import subprocess, match
        where = match.canon_where(a.list)
        out = subprocess.run(["grep", "-rlF", "--include=*.cpp", "--include=*.c", "//! " + where + " ", str(ROOT / "src")],
                             capture_output=True, text=True).stdout.split()
        if not out:
            raise SystemExit(f"--list {a.list}: not a file, and no source in src/ has the marker '//! {where} '")
        rows.append({"where": where, "symbol": match.marker_symbol(out[0], where), "source": out[0], "diffs": "?"})
    elif a.list:
        for line in open(a.list, encoding="utf-8"):
            if line.strip() and not line.startswith("#"):
                w, src, sym = line.split(None, 2)
                src = src if os.path.isabs(src) else str(ROOT / src)
                # g6t251: a best.tsv draft carries its own words-wrong, so a closer result under the other flag set is kept
                b = best_rows().get(w)
                rows.append({"where": w, "symbol": sym.strip(), "source": src, "diffs": b["diffs"] if b and b["status"] == "differ" else "?",
                             "bstatus": b["status"] if b else ""})
    else:
        with open(a.inp, encoding="utf-8") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                rows.append(r)
    return rows


_BEST = {}


def best_rows():
    """cache/sweep/best.tsv by where (read once)"""
    if not _BEST:
        try:
            with open(G6_ROOT / "cache" / "sweep" / "best.tsv", encoding="utf-8", newline="") as f:
                _BEST.update({r["where"]: r for r in csv.DictReader(f, delimiter="\t")})
        except OSError:
            pass
        _BEST.setdefault("-", None)
    return _BEST


MARK = re.compile(r"^//! (\S+) (\S+)[^\n]*\n", re.M)


def blocks(text, wheres):
    """[(start, end, [marker lines])] of the //! blocks of wheres: a marker with the ones stacked
    on it, and its definition up to the next marker (trailing blank/comment lines stay)."""
    marks = list(MARK.finditer(text))
    groups, cur = [], []
    for m in marks:
        if cur and cur[-1].end() == m.start():
            cur.append(m)
        else:
            cur = [m]
            groups.append(cur)
    out = []
    for i, g in enumerate(groups):
        if not any(m.group(1) in wheres for m in g):
            continue
        end = groups[i + 1][0].start() if i + 1 < len(groups) else len(text)
        lines = text[g[-1].end():end].split("\n")
        while lines and (not lines[-1].strip() or lines[-1].strip().startswith("//")):
            lines.pop()
        out.append((g[0].start(), g[-1].end() + len("\n".join(lines)) + 1, [m.group(0) for m in g]))
    return out


def table(src):
    """{where: (as-rev2 status, or-rev2 status)} of match.py check SRC (every marker, both games)."""
    r = subprocess.run([sys.executable, "-I", str(ROOT / "tools" / "match.py"), "check", str(src)],
                       capture_output=True, text=True, cwd=ROOT,
                       env={k: v for k, v in os.environ.items() if k != "MATCH_VERSION"})   # both games
    got = {}
    for line in r.stdout.splitlines():
        f = line.split()
        if len(f) >= 5 and (f[0].startswith("0x") or ":0x" in f[0]) and f[2].isdigit():
            got[f[0]] = (f[3], f[4])
    return got


DESC = {"fpreg": "built without --no_allow_fpreg_for_nonfpdata",
        "O2": "built at -O2", "fpregO2": "built at -O2 without --no_allow_fpreg_for_nonfpdata"}


def apply(hits, name="fpreg"):
    """move the matching hits of this tree into files of their flag set (src/<dir>/<set>/); (moved markers,
    files) kept."""
    by_src, sets = {}, {}
    for r, used, status in hits:
        src = Path(r["source"])
        if status == "match" and used != "default" and (ROOT / "src") in src.parents:
            by_src.setdefault(src, set()).add(r["where"])
            sets[src] = used
    kept, files = 0, 0
    for src, wheres in sorted(by_src.items()):
        text = src.read_text(encoding="utf-8")
        before = table(src)
        bl = blocks(text, {w for w in wheres} | {w.split(":")[-1] for w in wheres})
        if not bl:
            continue
        first = MARK.search(text)
        head = [l for l in text[:first.start()].split("\n") if l.strip() and not l.lstrip().startswith("//")]
        used = sets[src]
        d = src.parent / ("fpreg" if used == "fpreg" else used)
        dst = d / (src.stem + ".cpp")
        n = 2
        while dst.exists():
            dst, n = d / f"{src.stem}_{n}.cpp", n + 1
        new = [f"//@flags: {used}",
               f"// {DESC.get(used, 'flag set ' + used)} (tools/g6/flagprobe.py): moved from {src.name}", ""]
        new += head + [""] + [text[s:e].rstrip("\n") + "\n" for s, e, _ in bl]
        rest = text
        for s, e, _ in sorted(bl, reverse=True):
            rest = rest[:s] + rest[e:].lstrip("\n")
        if not MARK.search(rest):           # every marker moves: the file itself takes the line
            dst, rest = src, toggled(text, name)[0]
        else:
            d.mkdir(exist_ok=True)
            dst.write_text("\n".join(new), encoding="utf-8", newline="\n")
        src.write_text(rest, encoding="utf-8", newline="\n")
        moved, after = table(dst), table(src)
        ok = moved and all(v == ("MATCH", "MATCH") for v in moved.values())
        after = {} if dst == src else after
        ok = ok and all(after.get(w) == v for w, v in before.items() if v[0] == "MATCH" and w in after)
        ok = ok and all(w in after for w, v in before.items() if v[0] == "MATCH" and w not in moved)
        if ok:
            kept += len(moved)
            files += 1
            print(f"moved {len(moved)} -> {dst.relative_to(ROOT)}")
        else:
            src.write_text(text, encoding="utf-8", newline="\n")
            if dst != src:
                dst.unlink()
            print(f"put back {src.relative_to(ROOT)}: moved {moved}")
    return kept, files


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--in", dest="inp", default=str(FARM / "nearmiss.tsv"))
    ap.add_argument("--list")
    ap.add_argument("--set", default="fpreg")
    ap.add_argument("--jobs", type=int, default=12)
    ap.add_argument("--fresh", action="store_true", help="g6t1057: probe even tuples probeseen has already run (default: skip them)")
    ap.add_argument("--out", default=str(FARM / "route_fpreg.tsv"))
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--rows", default="", help="g6t838, batch job: JSON rows [{where, symbol, text, diffs, bstatus}] instead of --list paths")
    ap.add_argument("--offer-dir", default="", help="g6t838, batch job: closer/near drafts to DIR/flagprobe/offer.tsv (the landing step offers them)")
    a = ap.parse_args()
    t0, c0 = time.time(), time.process_time()
    import match
    import nopkeep
    rows = rows_of(a)
    tmp = G6_ROOT / "tmp" / "flagprobe"
    tmp.mkdir(parents=True, exist_ok=True)
    by_src = {}                     # one toggled copy per source, every candidate of it judged in it
    for r in rows:
        by_src.setdefault(r["source"], []).append(r)
    jobs, meta, srcs_, pkeys, skipped = [], [], [], [], 0
    for src, rs in by_src.items():
        try:
            text = Path(src).read_text(encoding="utf-8")
        except OSError:
            continue
        new, used = toggled(text, a.set)
        if not a.fresh:     # g6t1057: this exact toggled draft already probed under the same headers/judge/pass: skip (5 % explore)
            import probeseen
            pk = probeseen.key("flagprobe", new, used)
            if not probeseen.fresh([pk]):
                skipped += 1
                continue
            pkeys.append(pk)
        if used in nopkeep.LOW:     # g6t792 rule A: a game function with v6K body NOPs is -O3; a low-set try can never be kept
            rs = [r for r in rs if not nopkeep.game_body_nops(match.canon_where(r["where"]))]
            if not rs:
                continue
        name = hashlib.sha1((src + "\0" + new).encode()).hexdigest()[:16] + ".cpp"
        dst = tmp / name
        if not dst.exists():
            dst.write_text(new, encoding="utf-8", newline="\n")
        jobs.append((dst, [(match.canon_where(r["where"]), r["symbol"]) for r in rs]))
        meta.append((rs, used))
        srcs_.append(src)
    t1 = time.time()
    both = len(jobs) <= 8       # g6t294 (g6w329): a short --list run judges the source as it is too and prints both sets
    if both:
        jobs += [(Path(src), it) for src, (_, it) in zip(srcs_, jobs)]
    if a.jobs <= 0:     # g6t838: batch jobs size the pool by memory (poolsize), never by hand
        sys.path.insert(0, str(Path(__file__).resolve().parent))
        import poolsize
        a.jobs = poolsize.workers(400, items=len(jobs) or 1, share=0.25)
    res = match.check_parallel(jobs, workers=a.jobs) if jobs else []
    if skipped:
        print(f"flagprobe: {skipped} sources skipped, identical probe tuple already ran (--fresh to rerun)", flush=True)
    if pkeys and res:
        import probeseen
        probeseen.mark(pkeys, "flagprobe")
    if both:
        n = len(jobs) // 2
        for (rs, used), (rt, _t1), (ro, _t2), src in zip(meta, res[:n], res[n:], srcs_):
            cur = re.search(r"^//@flags:\s*(\S+)", Path(src).read_text(encoding="utf-8")[:1024], re.M)
            for r, gt, go in zip(rs, rt, ro):
                cell = lambda g: "MATCH" if g[0] in ("match", "match?") else (f"{g[1]}w" if g[0] == "differ" else g[0])
                print(f"both: {r['where']}: as written ({cur.group(1) if cur else 'default'}) {cell(go)}, toggled ({used}) {cell(gt)}"
                      + ("  <- the toggled set is closer" if gt[0] == "differ" and go[0] == "differ" and gt[1] < go[1] else "")
                      + ("  <- keep the set as written" if gt[0] == "differ" and go[0] == "differ" and go[1] < gt[1] else ""), flush=True)
        jobs, res = jobs[:n], res[:n]
    hits, closer, near = [], [], {}
    for (rs, used), (results, _tricks), (jp, _it) in zip(meta, res, jobs):
        for r, got in zip(rs, results):
            status = got[0]
            if status in ("match", "match?"):
                hits.append((r, used, status))
                if status == "match" and r.get("bstatus"):      # g6t251: a best.tsv draft that matches under another set is kept as a match (its flag line rides along)
                    closer.append((match.canon_where(r["where"]), "match", 0, got[3] if len(got) > 3 else 0, Path(jp).read_text(encoding="utf-8")))
            elif status == "hack" and r.get("bstatus") == "differ":     # g6t251: judged equal but a goto/hack draft: closer than any differ
                closer.append((match.canon_where(r["where"]), "hack", 0, got[3] if len(got) > 3 else 0, Path(jp).read_text(encoding="utf-8")))
            elif status == "differ" and str(r.get("diffs", "")).isdigit() and got[1] < int(r["diffs"]):
                closer.append((match.canon_where(r["where"]), "differ", got[1], got[3] if len(got) > 3 else 0,
                               Path(jp).read_text(encoding="utf-8")))     # the toggled copy carries its //@flags line
            elif status == "differ" and str(r.get("diffs", "")).isdigit() and r.get("bstatus") == "differ":
                # g6t802: not closer in words, maybe closer in aligned (rule C): offer_close judges it with aligned
                near.setdefault(match.canon_where(r["where"]), []).append(("differ", got[1], got[3] if len(got) > 3 else 0,
                                                                          Path(jp).read_text(encoding="utf-8")))
    if a.offer_dir:     # g6t838: batch job: every closer + near draft to OFFER_DIR/flagprobe (the landing step: keep rule C + guard locally)
        import bestof
        near = {w: c for w, c in near.items() if w not in {x[0] for x in closer}}
        out_rows = closer + [(w, c[0], c[1], c[2], c[3]) for w, cs in near.items() for c in cs]
        od = Path(a.offer_dir) / "flagprobe"
        od.mkdir(parents=True, exist_ok=True)
        if out_rows:
            bestof.dump_offer(out_rows, od, [r[0] for r in out_rows])
        (Path(a.offer_dir) / "offer.tsv").touch()       # the offer marker even when nothing got closer
        print(f"flagprobe: {len(closer)} closer + {sum(map(len, near.values()))} near drafts written to {od}", flush=True)
        closer, near = [], {}
    if closer:
        import bestof                 # g6t139: closer under the other flag set is kept too
        print(f"flagprobe: bestof kept {bestof.offer(closer, 'flagprobe')} of {len(closer)} closer", flush=True)
    near = {w: c for w, c in near.items() if w not in {x[0] for x in closer}}
    if near:
        import bestof
        k2, n2 = bestof.offer_close(near, "flagprobe")
        print(f"flagprobe: aligned-aware offer: {n2} judged, {k2} kept", flush=True)
    with open(a.out, "w", encoding="utf-8", newline="\n") as f:
        f.write("where\tsymbol\tsource\tflagset\tbefore_diffs\tresult\n")
        for r, used, status in hits:
            f.write(f"{r['where']}\t{r['symbol']}\t{r['source']}\t{used}\t{r.get('diffs', '?')}\t{status}\n")
    wall = time.time() - t0
    timing.log("flagprobe", wall, time.process_time() - c0, len(rows), f"hits={len(hits)} judge={time.time() - t1:.1f}s")
    for r, used, status in hits:
        print(f"{status:6} {used:7} {r['where']:32} {r['symbol']}  ({r['source']})")
    if a.apply:
        t2 = time.time()
        kept, files = apply(hits, a.set)
        timing.log("flagprobe-apply", time.time() - t2, 0, len(hits), f"kept={kept} files={files}")
        print(f"flagprobe --apply: {kept} markers MATCH both games in {files} new flag-set files; {time.time() - t2:.1f} s")
    print(f"flagprobe: {len(rows)} candidates in {len(jobs)} sources, {len(hits)} match under the other "
          f"flag set -> {a.out}; {wall:.1f} s")


if __name__ == "__main__":
    main()
