"""g6t847: relocation-identity audit of best.tsv match rows. Recompiles each row and classifies how every relocation was
verified (symbol address / named import / static-by-kind / data bytes / open). Rows that the strict compare (match.compare:
the same static must be one game address, different written statics must not share one) turns into differ are listed.
usage: relocaudit.py [--n N] [--seed S] [--scope work|all] [--status match]  (sample)"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, csv, random, struct, sys, time
from collections import Counter
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
sys.path.insert(0, str(Path(__file__).resolve().parent))
import match


def classify(image, addr, code, relocs, obj):
    c = Counter()
    for off, (kind, sym) in relocs.items():
        where = match.symbol_address(sym["name"], image) if sym["name"] else None
        local = sym["bind"] == 0
        if kind in match.BRANCHES:
            c["branch-resolved" if where is not None else "branch-import-stub"] += 1
        elif "own" in sym:
            c["jumptable"] += 1
        elif where is not None:
            c["abs32-named"] += 1
        elif image.name != "code.bin" and image.reloc(addr + off) and image.reloc(addr + off)[0] == "name":
            c["abs32-import-named"] += 1
        elif local:
            c["abs32-static-weak"] += 1       # identity of the static is only checked by kind/bytes
        else:
            c["abs32-other"] += 1
    return c


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--n", type=int, default=300)
    ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("--status", default="match")
    ap.add_argument("--out", default="", help="write the wheres that no longer reproduce (compile error or differ) for bestrejudge --only")
    a = ap.parse_args()
    rows = list(csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv"), delimiter="\t"))
    rows = [r for r in rows if r["status"] == a.status]
    random.Random(a.seed).shuffle(rows)
    rows = rows[:a.n]
    tot, flips, errs, stale = Counter(), [], 0, []
    t0 = time.time()
    for r in rows:
        try:
            src = Path(r["path"]).read_text()
            match.set_marks(r["path"])
            where = r["where"]
            sym = match.marker_symbol(r["path"], where)
            image, addr, main_ = match.locate(where)
            import tempfile
            with tempfile.TemporaryDirectory() as tmp:
                out = Path(tmp) / "u.o"
                ok, log = match.compile_source(r["path"], match.config.DEFAULT_CC, match.config.source_flags(src, match.config.DEFAULT_FLAGS), out)
                if not ok:
                    errs += 1
                    stale.append(r["where"])
                    continue
                obj = match.Object(out)
                func = obj.function(sym, f"{main_:08X}")
                code, relocs, thumb = obj.body(func)
                if thumb:
                    continue
                tot.update(classify(image, addr, code, relocs, obj))
                found = match.compare(image, addr, code, relocs, obj)
                bad = [f for f in found if f[1] == "diff"]
                if bad:
                    flips.append((where, r["origin"], bad[0][2][:100]))
                    stale.append(where)
        except Exception as e:
            errs += 1
            if errs < 3:
                import traceback; traceback.print_exc()
    print(f"rows {len(rows)} errors {errs} time {time.time() - t0:.0f}s")
    for k, v in sorted(tot.items()):
        print(f"  {k}\t{v}")
    if a.out:
        Path(a.out).write_text("".join(w + "\n" for w in stale))
    print(f"stale (no compile or differ now): {len(stale)}")
    print(f"strict-compare diffs: {len(flips)}")
    for f in flips[:40]:
        print("  ", *f)


main()
