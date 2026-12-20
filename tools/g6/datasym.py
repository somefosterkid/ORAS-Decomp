#!/usr/bin/env python3
"""g6t1113 (tool:twindata): a draft's data symbols against the game's relocation/pool targets.

twindraft/twinxfer copy a twin's body; the judge scores a wrong data table the same as the right one (the symbol is
just a relocation), so a kept draft may load another table than the game. check() compares, per row, every
data_<Mod>_<ADDR> of the draft (own module) with the game's pc-relative literals that the loader relocates into this
module's rodata/data/bss (poolref.py: 'write data_<Mod>_<ADDR>'):
  extra   draft symbols with no game target within +-0x200 (an offset into the same table is fine) and that are not a code target
  miss    game targets with no draft symbol within +-0x200
A row with both is kind 'datasym' (mw_datasym.tsv -> mwcensus --merge -> meaning_wrong.tsv: rule D applies, origin
datasym is a booked correction). fix: a 1:1 substitution in order of use, or an argshift-free stored alternative.
  python3 -I tools/g6/datasym.py census [--sample N] [--origin O,..]    -> counts, writes cache/sweep/mw_datasym.tsv
  python3 -I tools/g6/datasym.py candidates|run [--where W ..] [--jobs J]   fix candidates / judge + offer (<=300 rows)
Text-only (no compile): about 2 ms per row."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, csv, hashlib, os, re, sys, time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
SW = G6 / "cache" / "sweep"
OUT = SW / "mw_datasym.tsv"
ORIGIN = "datasym"
TOL = 0x200
ID = re.compile(r"\bdata_([A-Za-z0-9]+)_([0-9A-F]{8})\b")


def game_targets(where):
    """({data address: order}, {code target addresses}) of the row's relocated pool words, in order of use"""
    import poolref
    data, code = {}, set()
    for d in poolref.rows(where):
        if not d["kind"].startswith("here"):
            continue
        t = d["target"]
        if "write " in t:
            a = int(t.split("write data_")[1].split()[0].rsplit("_", 1)[1], 16)
            data.setdefault(a, len(data))
        elif d["kind"] == "here code":
            code.add(int(t.split()[0], 16))
    return data, code


def analyse(where, text, tg=None):
    """(extra, miss, pairs): sorted address lists and the 1:1 [(draft addr, game addr)] pairing in order of use;
    None when the row has no own-module data names or the image is unreadable"""
    mod = where.split(":")[0]
    if ":" not in where:
        return None
    names = []
    for m, a in ID.findall(text):
        if m == mod and int(a, 16) not in names:
            names.append(int(a, 16))
    if not names:
        return None
    try:
        data, code = tg or game_targets(where)
    except Exception:       # noqa: unreadable image = not measurable
        return None
    near = lambda a, s: any(abs(a - b) < TOL for b in s)
    extra = [a for a in names if not near(a, data) and a not in code]
    miss = [a for a in sorted(data, key=data.get) if not near(a, names)]
    return extra, miss, (list(zip(extra, miss)) if len(extra) == len(miss) else [])


def wrong(where, text):
    r = analyse(where, text)
    return bool(r and r[0] and r[1])


def substitute(where, text):
    """the draft with each extra data symbol replaced by the game's target (same count only); None otherwise"""
    r = analyse(where, text)
    if not r or not r[2]:
        return None
    mod = where.split(":")[0]
    for a, b in r[2]:
        text = text.replace("data_%s_%08X" % (mod, a), "data_%s_%08X" % (mod, b))
    return text


def rows(origins=None, sample=0, wheres=None):
    import mwcensus
    rs = [r for r in mwcensus.rows() if ":" in r["where"]]
    if origins:
        rs = [r for r in rs if r["origin"] in origins]
    if wheres:
        rs = [r for r in rs if r["where"] in wheres]
    if sample:
        import random
        random.Random(1).shuffle(rs); rs = rs[:sample]
    return rs


def census(rs):
    out = []
    for r in rs:
        try:
            text = open(r["path"], encoding="utf-8").read()
        except OSError:
            continue
        if wrong(r["where"], text):
            out.append((r["where"], hashlib.sha1(text.encode()).hexdigest()[:16], "datasym", ""))
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("cmd", choices=("census", "candidates", "run"))
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--origin", default="")
    ap.add_argument("--where", nargs="*")
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--dry", action="store_true")
    a = ap.parse_args()
    t = time.time()
    rs = rows(set(a.origin.split(",")) if a.origin else None, a.sample, set(a.where) if a.where else None)
    if a.cmd == "census":
        out = census(rs)
        if not a.sample and not a.origin and not a.where and not a.dry:
            with open(OUT, "w", encoding="utf-8", newline="") as f:
                f.write("where\tkey\tkinds\terr\n")
                for o in out:
                    f.write("\t".join(o) + "\n")
        print("datasym: %d of %d rows (%.1f s)" % (len(out), len(rs), time.time() - t))
        return
    flagged = {w for w, _, _, _ in census(rs)}
    cs = []
    for r in rs:
        if r["where"] not in flagged:
            continue
        text = open(r["path"], encoding="utf-8").read()
        s = substitute(r["where"], text)
        if s and not wrong(r["where"], s):
            cs.append((r["where"], "subst", s))
    print("datasym: %d flagged, %d substitution candidates" % (len(flagged), len(cs)))
    if a.cmd == "run" and cs and not a.dry:
        if len(cs) > 300:
            sys.exit("datasym run: > 300 candidates locally")
        import argfix
        argfix.run([r for r in rs if r["where"] in {c[0] for c in cs}], a.jobs, cs, origin=ORIGIN, name="datasym")


if __name__ == "__main__":
    main()
