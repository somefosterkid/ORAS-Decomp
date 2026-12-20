"""flagregions: which address runs (original object files) the game built with another flag set.

  python -I tools/g6/flagregions.py [--set fpreg]       # scan + write config/flagregions.tsv
  python -I tools/g6/flagregions.py --where W           # the set a function (v1.4 where) is in
  python -I tools/g6/flagregions.py --show MODULE       # the module's regions and evidence

armlink keeps the order of the objects, so an original object file is a contiguous address run.
Evidence, per function of config/as-rev2/functions.csv (rev2 addresses):
  default  a ledger row (config/as-v1.4/matched.csv) that matches as-rev2 under [compiler] flags
           but not under the set (judged once through the shared check cache: a rerun is seconds)
  set      an unmatched function tagged d0early (tools/g6/shapetag.py: the vtable loaded before
           the push, which armcc 4.1 gives only without --no_allow_fpreg_for_nonfpdata) or vldm
           (int struct copies through VFP; float copies of one form give it under both), and a
           ledger row whose source has the set's //@flags: line
Per module, in address order: every run of set evidence with no default evidence inside is one
region: start/end = first set function .. end of the last one (rev2, end exclusive); lo/hi = the
default evidence around it (the object's boundary is somewhere in lo..start and end..hi).
A region needs a d0early or a //@flags: row, or 2+ vldm (vldm alone is weaker evidence).
Writes config/flagregions.tsv: module start end flagset evidence d0early vldm rows lo hi.
lookup(module, rev2) -> (flagset, 'in'|'near') for ctxpack.py and new-file creation.
"""
import argparse
import csv
import json
import os
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(ROOT / "tools"))
import ledger
import timing

OUT = ROOT / "config" / "flagregions.tsv"
VER = "as-rev2"
FIELDS = ("module", "start", "end", "flagset", "evidence", "d0early", "vldm", "rows", "lo", "hi")


def functions():
    """{module: [(rev2 start, end, v1.4 main)]} sorted, of as-rev2's function table."""
    out = {}
    with open(ROOT / "config" / VER / "functions.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            if r["kind"] == "stub" or not r["main"]:
                continue
            out.setdefault(r["module"], []).append((int(r["start"], 16), int(r["end"], 16), int(r["main"], 16)))
    for v in out.values():
        v.sort()
    return out


def judge(rows, flagset):
    """{(where, symbol): status} of ledger rows on as-rev2 under a flag set (child process:
    MATCH_VERSION is read at import)."""
    env = dict(os.environ, MATCH_VERSION=VER)
    r = subprocess.run([sys.executable, "-I", str(HERE / "flagregions.py"), "_judge", flagset],
                       input=json.dumps([[x["source"], x["where"], x["symbol"]] for x in rows]),
                       env=env, capture_output=True, text=True, cwd=ROOT)
    if r.returncode:
        print(r.stderr[-2000:])
        raise SystemExit("flagregions: judge crashed")
    return {tuple(k.split("|", 1)): v for k, v in json.loads(r.stdout.splitlines()[-1]).items()}


def _judge(flagset):
    import config
    import match
    rows = json.loads(sys.stdin.read())
    by = {}
    for s, w, y in rows:
        by.setdefault(s, []).append((w, y))
    res = match.check_parallel([(ROOT / s, items) for s, items in by.items()],
                               flags=config.FLAGSETS[flagset] if flagset != "default" else None, lint=False,
                               workers=int(os.environ.get("G6_JOBS") or 16))
    out = {}
    for (s, items), (results, _) in zip(by.items(), res):
        for (w, y), r in zip(items, results):
            out[f"{w}|{y}"] = r[0]
    print(json.dumps(out))


def scan(flagset):
    """(default evidence, set evidence rows): {(module, v1.4 start)} each."""
    import config
    rows = ledger.read(ROOT / "config" / "as-v1.4" / "matched.csv")
    t0 = time.time()
    base, st = judge(rows, "default"), judge(rows, flagset)
    timing.log("flagregions.judge", time.time() - t0, 0, len(rows), flagset)
    dflt, mine = set(), set()
    for r in rows:
        k, rk = ledger.place(r["where"]), (r["where"], r["symbol"])
        if config.flagset_of(ROOT / r["source"]) == flagset:
            if st.get(rk) == "match":
                mine.add(k)
        elif base.get(rk) == "match" and st.get(rk) != "match":
            dflt.add(k)
    return dflt, mine


def regions(flagset="fpreg"):
    import shapetag
    t0 = time.time()
    dflt, mine = scan(flagset)
    t1 = time.time()
    # every unmatched d0early/vldm function, not the ones shapetag.tagged() still keeps back (it
    # un-sticks those inside the regions of the previous run: the result would flip every run)
    done = shapetag.matched()
    tags = {k: v[2] for k, v in shapetag.all_tags().items() if k not in done and set(v[2]) & {"d0early", "vldm"}}
    out = []
    for mod, fl in sorted(functions().items()):
        lo, run = fl[0][0], []

        def close(hi):
            ev = [e for _, _, e in run]
            d0 = sum("d0early" in e for e in ev)
            vl = sum("vldm" in e and "d0early" not in e for e in ev if e != ("row",))
            rw = sum(e == ("row",) for e in ev)
            if d0 or rw or vl >= 2:
                out.append(dict(module=mod, start=f"{run[0][0]:08X}", end=f"{run[-1][1]:08X}", flagset=flagset,
                                evidence=d0 + vl + rw, d0early=d0, vldm=vl, rows=rw, lo=f"{lo:08X}", hi=f"{hi:08X}"))
        for s, e, main in fl:
            k = (mod, main)
            if k in dflt:
                if run:
                    close(s)
                run, lo = [], e
            elif k in mine:
                run.append((s, e, ("row",)))
            elif k in tags:
                run.append((s, e, tags[k]))
        if run:
            close(fl[-1][1])
    tmp = OUT.with_suffix(".tmp")
    with open(tmp, "w", encoding="utf-8", newline="") as f:
        f.write("# config/flagregions.tsv: address runs (rev2, end exclusive) built with another flag set; tools/g6/flagregions.py\n")
        w = csv.DictWriter(f, FIELDS, delimiter="\t", lineterminator="\n")
        w.writeheader()
        w.writerows(out)
    os.replace(tmp, OUT)
    timing.log("flagregions.regions", time.time() - t1, 0, len(out), f"default={len(dflt)} rows={len(mine)}")
    print(f"flagregions: {len(out)} regions ({sum(int(r['d0early']) for r in out)} d0early, {sum(int(r['vldm']) for r in out)} vldm, "
          f"{sum(int(r['rows']) for r in out)} //@flags rows), default evidence {len(dflt)} rows; judge {t1 - t0:.1f} s, regions {time.time() - t1:.1f} s -> {OUT.relative_to(ROOT)}")
    return out


_regions = None


def load():
    global _regions
    if _regions is None:
        _regions = {}
        if OUT.exists():
            with open(OUT, encoding="utf-8", newline="") as f:
                for r in csv.DictReader((l for l in f if not l.startswith("#")), delimiter="\t"):
                    _regions.setdefault(r["module"], []).append(
                        (int(r["start"], 16), int(r["end"], 16), int(r["lo"], 16), int(r["hi"], 16), r["flagset"], int(r["evidence"])))
    return _regions


def lookup(module, rev2):
    """(flagset, 'in' | 'near', evidence) of the region a rev2 address is in (start..end), or
    near (lo..hi, the object's boundary unknown); None outside every region."""
    for s, e, lo, hi, fs, ev in load().get(module, ()):
        if s <= rev2 < e:
            return fs, "in", ev
        if lo <= rev2 < hi:
            return fs, "near", ev
    return None


def bounds(module, rev2):
    """(start, end, lo, hi) of the region a rev2 address is in or near (start..end = run, lo..hi = object extent), else None."""
    for s, e, lo, hi, fs, ev in load().get(module, ()):
        if s <= rev2 < e or lo <= rev2 < hi:
            return s, e, lo, hi
    return None


def main():
    if sys.argv[1:2] == ["_judge"]:
        return _judge(sys.argv[2])
    ap = argparse.ArgumentParser()
    ap.add_argument("--set", default="fpreg")
    ap.add_argument("--where", help="v1.4 where (module:0xADDR)")
    ap.add_argument("--show", help="a module's regions")
    a = ap.parse_args()
    if a.where:
        mod, main_ = ledger.place(a.where)
        for s, e, m in functions().get(mod, ()):
            if m == main_:
                print(a.where, f"rev2 {s:08X}", lookup(mod, s) or "default")
                return 0
        raise SystemExit(f"{a.where}: not in config/{VER}/functions.csv")
    if a.show:
        for r in load().get(a.show, ()):
            print(a.show, *(f"{x:08X}" if i < 4 else x for i, x in enumerate(r)))
        return 0
    regions(a.set)
    return 0


if __name__ == "__main__":
    sys.exit(main())
