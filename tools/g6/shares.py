"""shares: bundles of 3-5 unmatched functions of ONE area, easiest first, for one worker each.

  python -I tools/g6/shares.py [--out $G6_ROOT/queues/shares.tsv] [--min 32] [--max 1500]

Past projects: one file / <= 5 named functions per worker cut the cost per match by half. A
share is 3-5 functions of one class (the same vtable class: a virtual function of it) or of
adjacent addresses (one module, gap <= 32 B), every function 32-1500 B, class "game" in
config/scope.tsv (tools/g6/scope.py: no SDK/CRT/online/fragments). Left out: functions of a unit
or share someone claimed (queues/claims.sqlite, any state), and near-misses of
$G6_ROOT/farm/nearmiss.tsv (they belong to the permute farm), and functions tools/g6/shapetag.py
tags with an unsolved armcc shape (vldm/pmf/d0early/lronly/vptrld: the shape queues). Known ground only: the class has a
matched function, or the run sits next to one.

Ease score per function (a share's score is the mean, shares are ranked by it, easiest first):
  +2   a function of the same machine-code shape is matched (shapes.py index: copy its source)
  +1   a matched sibling in the same class / next to the run
  +1   a Ghidra draft is cached ($G6_ROOT/cache/ghidra/MODULE/ADDR.c)
  +0.5 per applicable idiom: 7 (a NOP inside the body: an inlined return-only call), 5 (leading
       or trailing NOP: a forwarder/tail-call split), 4 (calls operator delete: delete-an-owned-
       member shape, docs/g6/IDIOMS.md)
  +1 - size/1500 (small first)
Also recomputes the model ladder (tools/g6/ladder.py: queues/tiers.tsv, shares_t1/t2/t3.tsv; claim.py nextshare ID --tier N).
shares.tsv: share (key, claim.py nextshare), rank, unit, module, funcs, bytes, score, wheres, why.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import collections
import csv
import os
import struct
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(ROOT / "tools"))
import timing

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
VER = "as-rev2"
NOP = 0xE1A00000


def canon(where):
    module, _, addr = where.rpartition(":")
    return (module or "code.bin", int(addr, 16))


def unit_map():
    """{canon(where): unit} from the queue files, and the set of claimed keys."""
    out = {}
    for q in ("main", "field", "battle"):
        p = G6 / "queues" / f"{q}.tsv"
        if p.exists():
            with open(p, encoding="utf-8", newline="") as f:
                for r in csv.DictReader(f, delimiter="\t"):
                    out[canon(r["where"])] = r["unit"]
    return out


def claimed():
    import sqlite3
    p = G6 / "queues" / "claims.sqlite"
    if not p.exists():
        return set()
    c = sqlite3.connect(p, timeout=60)
    keys = {k for (k,) in c.execute("SELECT key FROM claims")}
    c.close()
    return keys


def build(lo=32, hi=1500):
    t = {}
    t0 = time.time()
    scope = list(csv.DictReader(open(ROOT / "config/scope.tsv", encoding="utf-8", newline=""), delimiter="\t"))
    game = {canon(r["where"]): r for r in scope if r["class"] in WORK_CLASSES and r["mode"] == "arm"}
    allf = list(csv.DictReader(open(ROOT / "config" / VER / "functions.csv", encoding="utf-8", newline="")))
    done = {canon(r["where"]) for r in csv.DictReader(open(ROOT / "config" / VER / "matched.csv", encoding="utf-8", newline=""))}
    by_rev2 = {}                              # (module, rev2 start) -> canon(where) of v1.4
    mods = collections.defaultdict(list)
    for r in allf:
        if r["kind"] == "stub":
            continue
        s = int(r["start"], 16)
        main = int(r["main"], 16) if r["main"] else None
        by_rev2[(r["module"], s)] = (r["module"], main) if main is not None else None
        mods[r["module"]].append((s, int(r["body"]), main))
    for m in mods:
        mods[m].sort()
    t["read"] = time.time() - t0
    # classes: a function's vtable class (rev2 target)
    cls_of, members = {}, collections.defaultdict(list)
    for r in csv.DictReader(open(ROOT / "config" / VER / "vtables.csv", encoding="utf-8", newline="")):
        mod, _, a = r["target"].rpartition(":")
        if not mod or not a:
            continue
        k = (mod, int(a, 16))
        if k not in cls_of:
            cls_of[k] = (r["module"], r["class"])
            members[(r["module"], r["class"])].append(k)
    # exclusions
    near = set()
    p = G6 / "farm" / "nearmiss.tsv"
    if p.exists():
        near = {canon(r["where"]) for r in csv.DictReader(open(p, encoding="utf-8", newline=""), delimiter="\t")}
    import shapetag
    stuck = shapetag.tagged()                  # unsolved armcc shapes: queues/shape_<class>.tsv
    near |= set(stuck)
    umap, held = unit_map(), claimed()
    units_bad = {k for k in held if not k.startswith(("share:", "shareunit:", "func:", "file:", "class:"))}
    t["claims"] = time.time() - t0
    import shapes
    import match
    sh_idx = shapes.index(False)
    sh_done = shapes.matched()               # (module, v1.4 start) -> (symbol, source)
    of_shape = {}
    for sp, mem in sh_idx.items():
        has = any(m in sh_done for m in mem)
        for m in mem:
            of_shape[m] = has
    t["shapes"] = time.time() - t0
    import config
    images = {}
    ghidra = G6 / "cache" / "ghidra"

    def idioms(mod, s, body, main):
        img = images.get(mod) or images.setdefault(mod, config.Image(mod, VER))
        raw = img.data[s - img.base: s - img.base + body]
        words = struct.unpack(f"<{len(raw) // 4}I", raw[: len(raw) // 4 * 4])
        out = []
        if NOP in words[1:-1]:
            out.append(7)
        if words and (words[0] == NOP or words[-1] == NOP):
            out.append(5)
        return out

    delete_at = None
    for r in allf:
        if r["main"] == "002FFAAC" and r["module"] == "code.bin":
            delete_at = int(r["start"], 16)
    import scope
    feat = scope.features()
    feat.pop("__modev__", None)

    def ok(mod, s, body, main):
        k = (mod, main)
        if k not in game or k in near or k in done:
            return None
        if not lo <= body <= hi:
            return None
        u = umap.get(k)
        if u in units_bad:
            return None
        return game[k]

    cand = {}                                  # (module, rev2) -> info
    for mod, fl in mods.items():
        for s, body, main in fl:
            if main is None:
                continue
            row = ok(mod, s, body, main)
            if row:
                cand[(mod, s)] = (body, main, row["why"])
    t["cand"] = time.time() - t0
    groups = []                                # (kind, key, [(module, rev2)])
    byclass = collections.defaultdict(list)
    for k in cand:
        if k in cls_of:
            byclass[cls_of[k]].append(k)
    used = set()
    for ck, ks in byclass.items():
        groups.append(("class", ck[1], sorted(ks)))
        used.update(ks)
    for mod, fl in mods.items():                # adjacent runs of the rest
        run, last_end = [], None
        for s, body, main in fl:
            k = (mod, s)
            if k in cand and k not in used and (last_end is None or s - last_end <= 32):
                run.append(k)
            else:
                if len(run) >= 3:
                    groups.append(("run", f"{mod}@{run[0][1]:08X}", run))
                run = [k] if k in cand and k not in used else []
            last_end = s + body
        if len(run) >= 3:
            groups.append(("run", f"{mod}@{run[0][1]:08X}", run))
    t["groups"] = time.time() - t0
    shares = []
    for kind, key, ks in groups:
        ks.sort()
        n = len(ks)
        if n < 3:
            continue
        cuts, i = [], 0
        while i < n:
            take = 4 if n - i > 5 else n - i
            if n - i == 6:
                take = 3
            cuts.append(ks[i:i + take])
            i += take
        for chunk in cuts:
            if len(chunk) < 3:
                continue
            mod = chunk[0][0]
            if any(m != mod for m, _ in chunk):
                continue
            rev = {mod2: None for mod2 in ()}
            sc, why, known = [], [], False
            fn = []
            for k in chunk:
                body, main, w = cand[k]
                f = 0.0
                if of_shape.get((mod, main)):
                    f += 2
                    why.append("shape")
                cm = 0
                if kind == "class":
                    cm = sum(1 for m in members[(cls_of[k][0], key)] if (m[0], by_main(m, by_rev2)) in done)
                else:
                    fl = mods[mod]
                    j = [x[0] for x in fl].index(k[1])
                    cm = sum(1 for x in fl[max(0, j - 2): j + 3] if x[2] is not None and (mod, x[2]) in done)
                if cm:
                    f += 1
                    known = True
                if (ghidra / mod / f"{k[1]:08X}.c").exists():
                    f += 1
                    why.append("ghidra")
                ids = idioms(mod, k[1], body, main)
                f += 0.5 * len(ids)
                why += [f"idiom{i}" for i in ids]
                if delete_at and (code_bin := ("code.bin", delete_at)) in feat.get(k, {}).get("calls", ()):
                    f += 0.5
                    why.append("idiom4")
                f += 1 - body / 1500
                sc.append(f)
                w = ("" if mod == "code.bin" else mod + ":") + f"0x{main:08X}"
                fn.append((w, body))
            if not known:
                continue
            first = fn[0][0]
            unit = umap.get(canon(first), mod)
            shares.append(dict(share=f"share:{first}", unit=unit, module=mod, funcs=len(fn), bytes=sum(b for _, b in fn),
                               score=round(sum(sc) / len(sc), 2), wheres=",".join(w for w, _ in fn),
                               why=f"{kind} {key}; " + ",".join(sorted(set(why)))))
    shares.sort(key=lambda s: (-s["score"], s["bytes"]))
    t["rank"] = time.time() - t0
    return shares, t


def by_main(k, by_rev2):
    v = by_rev2.get(k)
    return v[1] if v else None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", default=str(G6 / "queues" / "shares.tsv"))
    ap.add_argument("--min", type=int, default=32)
    ap.add_argument("--max", type=int, default=1500)
    a = ap.parse_args()
    t0, c0 = time.time(), time.process_time()
    shares, t = build(a.min, a.max)
    out = Path(a.out)
    out.parent.mkdir(parents=True, exist_ok=True)
    cols = ["share", "rank", "unit", "module", "funcs", "bytes", "score", "wheres", "why"]
    with open(out, "w", encoding="utf-8", newline="") as f:
        f.write("\t".join(cols) + "\n")
        for i, s in enumerate(shares, 1):
            s["rank"] = i
            f.write("\t".join(str(s[c]) for c in cols) + "\n")
    nf = sum(s["funcs"] for s in shares)
    print(f"shares: {len(shares)} ({nf} functions, {sum(s['bytes'] for s in shares)} B) -> {out}")
    print("steps (s): " + ", ".join(f"{k} {v:.1f}" for k, v in t.items()) + f"; total {time.time() - t0:.1f}")
    for s in shares[:5]:
        print(s["share"], s["unit"], s["funcs"], s["bytes"], s["score"], s["why"][:80])
    timing.log("shares", time.time() - t0, time.process_time() - c0, len(shares), f"{nf} functions")
    if a.out == str(G6 / "queues" / "shares.tsv"):      # the ladder (tiers.tsv, shares_t1-3.tsv) is recomputed with the shares
        import ladder
        ladder.run(out.parent)


if __name__ == "__main__":
    main()
