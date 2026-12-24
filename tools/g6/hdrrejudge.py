#!/usr/bin/env python3
"""After a shared header changes: compile every kept draft (best.tsv) and every src //! row that includes it, directly or
through other headers, and list the ones that got worse. Writes nothing (g6t1204; lesson g6t1200).
usage: python3 tools/g6/hdrrejudge.py [--base REF] [--headers include/A.h ...] [--all-rows] -> exit 1 if any is worse"""
import argparse, os, re, subprocess, sys, time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools")]
INC = re.compile(r'^\s*#\s*include\s+"([^"]+)"', re.M)


def closure(changed, root=ROOT):
    """names (as written in #include) of CHANGED plus every header that includes one of them"""
    inc = root / "include"
    deps = {p.relative_to(inc).as_posix(): set(INC.findall(p.read_text(errors="replace"))) for p in inc.rglob("*.h")}
    aff = set(changed)
    while True:
        more = {h for h, i in deps.items() if i & aff} - aff
        if not more:
            return aff
        aff |= more


def changed_headers(base):
    out = subprocess.run(["git", "diff", "--name-only", base, "--", "include"], capture_output=True, text=True,
                         cwd=str(ROOT), check=True).stdout.split()
    return [p[len("include/"):] for p in out]


def includes_of(path, changed, root=ROOT):
    """the CHANGED headers (names as in #include) that PATH reaches, directly or through other headers"""
    seen, todo = set(), INC.findall(path.read_text(errors="replace"))
    while todo:
        h = todo.pop()
        if h not in seen:
            seen.add(h)
            f = root / "include" / h
            if f.is_file():
                todo += INC.findall(f.read_text(errors="replace"))
    return sorted(seen & changed)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--base", default="oras", help="changed headers = git diff BASE (working tree included)")
    ap.add_argument("--headers", nargs="*", help="instead of --base")
    ap.add_argument("--fresh", metavar="DIR", help="g6t1323: no check cache, empty object cache in DIR (a scratch dir)")
    ap.add_argument("--out", help="write the worse rows: label, where, was, now, path, changed headers it includes")
    a = ap.parse_args()
    if a.fresh:
        os.environ.update(G6_NOCHECKCACHE="1", G6_OBJCACHE=a.fresh)
    import bestof, bestrejudge, match
    t0 = time.time()
    changed = [h.split("include/")[-1] for h in a.headers] if a.headers else changed_headers(a.base)
    aff = closure(changed)
    uses = lambda t: bool(set(INC.findall(t)) & aff)
    done = bestof.matched()
    kept, src = {}, {}
    for w, r in bestof.table().items():
        if w in done:
            continue
        try:
            if uses(Path(r["path"]).read_text(errors="replace")):
                kept[w] = r
        except OSError:
            pass
    for p in sorted((ROOT / "src").rglob("*.cpp")):
        if p.parent.name != "removed" and uses(p.read_text(errors="replace")):
            for w, y in match.markers(p):
                if y:
                    src[match.canon_where(w)] = str(p)
    print("hdrrejudge: %d headers, %d kept drafts, %d src rows" % (len(aff), len(kept), len(src)), flush=True)
    worse = []
    for label, rows in (("kept", [(w, r["path"]) for w, r in kept.items()]), ("src", list(src.items()))):
        got = bestrejudge.judge_chunk(rows) if rows else {}
        for w, _ in rows:
            g = got.get(w)
            if label == "src":
                # g6t1215: a //! marker is not a claim of a match; only a counted one can get worse here
                if w in done and (not g or g[0] != "match"):
                    worse.append((label, w, "match", g))
                continue
            r = kept[w]
            if not g or bestof.rank(g[0], g[1]) > bestof.rank(r["status"], r["diffs"]):
                worse.append((label, w, "%s %s" % (r["status"], r["diffs"]), g))
    for label, w, was, g in worse:
        print("WORSE %s %s was %s now %s" % (label, w, was, "no result" if not g else
                                              "%s %s %s" % (g[0], g[1], g[3] if len(g) > 3 else "")))
    if a.out:
        with open(a.out, "w") as f:
            for label, w, was, g in worse:
                p = kept[w]["path"] if label == "kept" else src[w]
                f.write("\t".join([label, w, was, "noresult" if not g else "%s %s" % (g[0], g[1]), str(p),
                                    ",".join(includes_of(Path(p), set(changed)))]) + "\n")
    print("hdrrejudge: %d worse, %.0f s" % (len(worse), time.time() - t0))
    return 1 if worse else 0


if __name__ == "__main__":
    sys.exit(main())
