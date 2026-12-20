"""try many versions of one function at once: the closest one, or the MATCH.

  python -I tools/g6/variants.py SRC WHERE [VARIANT.cpp ...] [--sym NAME] [--var TEXT|@FILE]... [--vars FILE] [--both] [--diff-only] [--keep]

SRC is either a source (variant 0; every VARIANT.cpp after WHERE is another whole source), or a
template holding %VARIANT% that each --var TEXT / each block of --vars FILE (blocks separated by a
line `%%`) replaces. Every variant is written to $G6_ROOT/tmp/variants-PID/vNNN.cpp and judged in
one batch (tools/g6/objcache.py: one armcc per 50 sources, shared object and result caches), then
listed best first (MATCH, then fewest differing words). The best one gets match.py's full diff
(REGS-ONLY etc.). --both also judges or-rev2. --keep leaves the variant files. --sym defaults to
the //! marker of WHERE in SRC. Exit 0 when a variant MATCHes. Timing in logs/timings.tsv.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import json
import os
import shutil
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import config
import match
import timing

MARK = "%VARIANT%"


def texts(src, files, inline, vars_file):
    """[(label, text)] of the variants."""
    base = Path(src).read_text(encoding="utf-8")
    if MARK in base:
        parts = [Path(v[1:]).read_text(encoding="utf-8").rstrip("\n") if v.startswith("@") else v for v in inline or []]
        if vars_file:
            block, blocks = [], []
            for line in Path(vars_file).read_text(encoding="utf-8").splitlines():
                if line.strip() == "%%":
                    blocks.append("\n".join(block))
                    block = []
                else:
                    block.append(line)
            blocks.append("\n".join(block))
            parts += [b for b in blocks if b.strip()]
        out = [(" ".join(p.split())[:60], base.replace(MARK, p)) for p in parts]
    else:
        out = [(Path(src).name, base)]
    out += [(Path(f).name, Path(f).read_text(encoding="utf-8")) for f in files]
    return out


def judge(paths, where, sym, flags=None):
    """[(status, diffs, opens, size)] of each variant file on config.VERSION, one batch."""
    res = match.check_parallel([(p, [(where, sym)]) for p in paths], flags=flags)
    return [r[0][0] if r[0] else ("error", 0, 0, 0) for r in res]


def why_all_failed(path, where, sym, flags):
    """the first compiler error of a variant, or the object's symbol list when it compiled
    but has no function of that name (a wrong mangled --sym is the usual cause)."""
    import contextlib
    import io
    buf = io.StringIO()
    try:
        with contextlib.redirect_stdout(buf):
            match.check(str(path), where, sym, flags=flags, lint=False)
    except SystemExit as e:
        buf.write(str(e.code or ""))
    lines = buf.getvalue().splitlines()
    first = [i for i, l in enumerate(lines) if "rror" in l]
    if first:
        return "\n".join(lines[first[0]:first[0] + 4])
    return "\n".join(lines[:30])


def main():
    if sys.argv[1:2] == ["_judge"]:          # child for --both: MATCH_VERSION is read at import
        a = json.loads(sys.stdin.read())
        print(json.dumps(judge(a["paths"], a["where"], a["sym"], a["flags"])))
        return 0
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("src")
    p.add_argument("where")
    p.add_argument("files", nargs="*")
    p.add_argument("--sym")
    p.add_argument("--var", action="append")
    p.add_argument("--vars")
    p.add_argument("--both", action="store_true")
    p.add_argument("--keep", action="store_true")
    p.add_argument("--diff-only", action="store_true", help="per variant: only the differing instruction lines (max 12) and REGS-ONLY")
    p.add_argument("--quiet", action="store_true", help="no diff of the best")
    a = p.parse_args()
    t0, c0 = time.time(), time.process_time()
    a.where = match.where_for(a.src, a.where)
    where = match.canon_where(a.where)
    sym = a.sym or match.marker_symbol(a.src, a.where)
    if not sym:
        raise SystemExit(f"no --sym and no //! {where} marker in {a.src}")
    vs = texts(a.src, a.files, a.var, a.vars)
    if not vs:
        raise SystemExit("no variants (--var TEXT, --vars FILE or VARIANT files)")
    # a sibling include ("x.h" next to SRC) must still be found from the temp folder
    srcdir = str(Path(a.src).resolve().parent)
    flags = None
    if any(not (config.ROOT / "include" / inc).is_file() and (Path(srcdir) / inc).is_file()
           for _, t in vs for inc in match._INCLUDE.findall(t)):
        flags = f"{config.DEFAULT_FLAGS} -I{srcdir}"
    tmp = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "tmp" / f"variants-{os.getpid()}"
    tmp.mkdir(parents=True, exist_ok=True)
    suffix = Path(a.src).suffix if Path(a.src).suffix in (".c", ".cpp") else ".cpp"   # a .tpl template is C++
    paths = []
    for n, (_, text) in enumerate(vs):
        path = tmp / f"v{n:03}{suffix}"
        path.write_text(text, encoding="utf-8", newline="\n")
        paths.append(path)
    try:
        child = None
        if a.both:       # the other game's judge runs at the same time (objcache locks keys: one compile serves both)
            other = "or-rev2" if config.VERSION != "or-rev2" else "as-rev2"
            child = subprocess.Popen([sys.executable, "-I", __file__, "_judge"], stdin=subprocess.PIPE, stdout=subprocess.PIPE,
                                     stderr=subprocess.PIPE, text=True, env=dict(os.environ, MATCH_VERSION=other))
            child.stdin.write(json.dumps({"paths": list(map(str, paths)), "where": where, "sym": sym, "flags": flags}))
            child.stdin.close()
            child.stdin = None
        got = {config.VERSION: judge(paths, where, sym, flags)}
        if child:
            out, err = child.communicate()
            r = subprocess.CompletedProcess([], child.returncode, out, err)
            if r.returncode:
                raise SystemExit(r.stderr[-1500:])
            got[other] = [tuple(x) for x in json.loads(r.stdout.strip().splitlines()[-1])]
        mine = got[config.VERSION]
        rank = sorted(range(len(vs)), key=lambda i: (mine[i][0] != "match", mine[i][0] == "error", mine[i][0] != "match?",
                                                     mine[i][1], i))
        vers = list(got)
        print(f"{len(vs)} variants of {where} {sym}:")
        print(f"  {'#':>3}  " + "  ".join(f"{v:16}" for v in vers) + "  variant")
        for i in rank:
            cells = []
            for v in vers:
                st, d, o, size = got[v][i]
                cells.append(f"{st.upper()}" + (f" {d}w" if st == "differ" else f" {o}open" if st == "match?" else ""))
            print(f"  {i:3}  " + "  ".join(f"{c:16}" for c in cells) + f"  {vs[i][0]}")
        best = rank[0]
        if all(m[0] == "error" for m in mine):
            print(f"every variant is ERROR; variant 0 ({paths[0]}):")
            print(why_all_failed(paths[0], where, sym, flags))
        print(f"best: #{best} {mine[best][0].upper()} ({vs[best][0]}) file {paths[best]}" + ("" if a.keep else " (removed after the run; --keep keeps it)"))
        if a.diff_only:
            for i in rank:
                if mine[i][0] == "differ":
                    print(f"#{i} {vs[i][0]}: {mine[i][1]} words differ")
                    match.check(str(paths[i]), where, sym, flags=flags, lint=False, diff_only=True)
        elif not a.quiet and mine[best][0] != "error":
            match.check(str(paths[best]), where, sym, flags=flags, lint=False)
        timing.log("variants", time.time() - t0, time.process_time() - c0, len(vs), f"best={mine[best][0]}")
        print(f"variants: {len(vs)} judged in {time.time() - t0:.1f} s")
        return 0 if mine[best][0] == "match" else 1
    finally:
        if not a.keep:
            shutil.rmtree(tmp, ignore_errors=True)


if __name__ == "__main__":
    sys.exit(main())
