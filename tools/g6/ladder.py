"""ladder: the model ladder of the queue. Which functions go to which worker tier, and in which order.

  python -I tools/g6/ladder.py [--out $G6_ROOT/queues]      # tiers.tsv + shares_t1/t2/t3.tsv (shares.py calls run() too)
  python -I tools/g6/ladder.py --backfill                   # first import the give-ups of the NEXT.txt files (once)
  python -I tools/g6/ladder.py --why WHERE                  # tier and features of one function

Tiers (functions of scope class "game", ARM, not matched):
  T0 CPU     owed to a CPU pass that has not run: farm/route_{permfarm,imm,shape}.tsv, queues/cpu_pending.tsv
             (autoport/genfamily/fpdtors/permfarm list there, "where<TAB>pass", what they still owe). Never handed to an agent.
  T1 Haiku   <= 200 B, no unsolved skip shape, class header known (a header file of the class, a matched function of the
             class, or a free function), or a near miss of <= 12 diff lines (farm/nearmiss.tsv); shares of 2-3.
  T2 Sonnet  the rest of the port-relevant functions, plus those a T1 worker gave up; shares of 3-5.
  T3 Opus    functions a T2 worker (or a pre-ladder worker: tier 0 of the backfill) gave up, in cause classes
             (cause_class) of >= 5 functions; shares of 3-6 of one cause and module, for class/diagnosis agents.
             A cause group under 5 stays T2. Functions with an unsolved skip shape stay in the shape queues (tier -1).
Give-ups: the attempts table of queues/claims.sqlite (claim.py giveup). A give-up at tier N makes the floor N+1.
Difficulty (lower = easier, orders inside a tier, like difficulty.py of the Black port): size/100, +3 per callee not
matched (max 4), +2 loop (backward branch), +1.5 VFP code, +2 jump-table switch, -2 class known, -1 per matched
sibling (max 3), +3 per earlier give-up.
Outputs: queues/tiers.tsv, queues/shares_t{1,2,3}.tsv; timings in logs/timings.tsv.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import collections
import csv
import math
import os
import re
import sqlite3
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
Q = Path(os.environ.get("G6_QUEUES", G6 / "queues"))
VER = "as-rev2"
SHARE_SIZE = {1: (2, 3), 2: (3, 5), 3: (3, 6)}
MODEL = {0: "pre-ladder worker", 1: "Haiku", 2: "Sonnet", 3: "Opus"}
T1_MAX = 200
NEAR_MAX = 12
T3_GROUP = 5

# cause classes of a give-up reason (first hit wins); the text is a worker's own words
CAUSES = [
    ("regswap", r"r\d+\s*[/<>-]+\s*r\d+|swap|register|reg[ -]?(alloc|choice|order)|regs"),
    ("sched", r"sched|order|hoist|early|late|vtable (load )?before|before push|vldr|strb"),
    ("nop", r"\bnops?\b|mov r0, ?r0|assert"),
    ("float", r"float|vfp|vcvt|vldm|vstm|vpush|\bvec\b"),
    ("ldrd", r"ldrd|strd|ldm|stm"),
    ("switch", r"switch|jump.?table"),
    ("tail", r"tail"),
    ("header", r"header|unknown (class|struct|type)|no class|vtable.*(unknown|not in)|base class"),
    ("sdk", r"svc|ipc|nn::|import"),
    ("size", r"size mismatch|fragment|unmapped"),
]


def cause_class(reason):
    low = (reason or "").lower()
    for name, rx in CAUSES:
        if re.search(rx, low):
            return name
    return "other"


def canon(where):
    module, _, addr = where.rpartition(":")
    return (module or "code.bin", int(addr, 16))


def where_of(mod, main):
    return ("" if mod == "code.bin" else mod + ":") + f"0x{main:08X}"


def csvrows(p):
    with open(p, encoding="utf-8", newline="") as f:
        return list(csv.DictReader(f))


def tsvrows(p):
    if not Path(p).exists():
        return []
    with open(p, encoding="utf-8", newline="") as f:
        return list(csv.DictReader(f, delimiter="\t"))


def load_attempts():
    """{canon where: [(tier, reason, worker)]} of the give-ups, oldest first."""
    out = collections.defaultdict(list)
    p = Q / "claims.sqlite"
    if not p.exists():
        return out
    c = sqlite3.connect(p, timeout=60)
    try:
        for w, t, r, wk in c.execute("SELECT fn, tier, reason, worker FROM attempts WHERE kind='giveup' ORDER BY t"):
            try:
                out[canon(w)].append((t, r or "", wk))
            except ValueError:
                pass
    except sqlite3.OperationalError:
        pass                                   # no attempts table yet
    c.close()
    return out


def header_names():
    """{module: set of lowercase stems of include/<Module>/**.h}."""
    out = collections.defaultdict(set)
    inc = ROOT / "include"
    for d in inc.iterdir() if inc.exists() else []:
        if d.is_dir():
            for p in d.rglob("*.h"):
                out[d.name].add(p.stem.lower())
    return out


def code_features(images, mod, start, body):
    """(loop, float, switch) from the machine words of one ARM function."""
    import config
    img = images.get(mod) or images.setdefault(mod, config.Image(mod, VER))
    raw = img.data[start - img.base: start - img.base + body]
    words = struct.unpack(f"<{len(raw) // 4}I", raw[: len(raw) // 4 * 4])
    loop = flt = sw = False
    for w in words:
        if w >> 28 == 0xF:
            continue
        if (w >> 24) & 0xF == 0xA and w & 0x800000:
            loop = True                        # b backwards
        if (w >> 24) & 0xE in (0xC, 0xE) and (w >> 9) & 7 == 5:
            flt = True                         # coprocessor 10/11: VFP
        if (w & 0x0FFFFFF0) == 0x079FF100 or (w & 0x0FEFFFF0) == 0x008FF100:
            sw = True                          # ldr pc,[pc,Rm,lsl #2] / add pc,pc,Rm,lsl #2
    return loop, flt, sw


def build():
    t0 = time.time()
    steps = {}
    import shapetag
    import scope
    scope_rows = {canon(r["where"]): r for r in tsvrows(ROOT / "config/scope.tsv") if r["class"] in WORK_CLASSES and r["mode"] == "arm"}
    allf = csvrows(ROOT / "config" / VER / "functions.csv")
    done = {canon(r["where"]) for r in csvrows(ROOT / "config" / VER / "matched.csv")}
    by_start, rows = {}, {}
    for r in allf:
        if r["kind"] == "stub" or not r["main"]:
            continue
        by_start[(r["module"], int(r["start"], 16))] = int(r["main"], 16)
        rows[(r["module"], int(r["main"], 16))] = (int(r["start"], 16), int(r["body"]))
    cls_of, members = {}, collections.defaultdict(list)
    for r in csvrows(ROOT / "config" / VER / "vtables.csv"):
        mod, _, a = r["target"].rpartition(":")
        if not mod or not a:
            continue
        k = (mod, int(a, 16))
        if k not in cls_of:
            cls_of[k] = (r["module"], r["class"])
            members[(r["module"], r["class"])].append(k)
    steps["read"] = time.time() - t0
    stuck = shapetag.tagged()
    near = {canon(r["where"]): r for r in tsvrows(G6 / "farm" / "nearmiss.tsv")}
    t0set = {}
    for f in ("route_permfarm.tsv", "route_imm.tsv", "route_shape.tsv"):
        for r in tsvrows(G6 / "farm" / f):
            t0set[canon(r["where"])] = f[6:-4]
    for r in tsvrows(Q / "cpu_pending.tsv"):
        t0set[canon(r["where"])] = r.get("pass") or "cpu"
    attempts = load_attempts()
    hdr = header_names()
    feat = scope.features()
    steps["feat"] = time.time() - t0
    images, ghidra = {}, G6 / "cache" / "ghidra"
    out = []
    for k in scope_rows:
        if k in done or k not in rows:
            continue
        mod, main = k
        start, body = rows[k]
        if body < 8:
            continue
        ck = cls_of.get((mod, start))
        sib, known = 0, True                   # a free function needs no class header
        if ck:
            for m in members[ck]:
                mm = by_start.get(m)
                if mm is not None and (m[0], mm) in done:
                    sib += 1
            low = ck[1].lower()
            known = sib > 0 or any(low == s or (len(s) > 4 and low.endswith(s)) for s in hdr.get(ck[0], ()))
        unk = 0
        for c in feat.get((mod, start), {}).get("calls", ()):
            cm = by_start.get(c)
            if cm is not None and (c[0], cm) not in done:
                unk += 1
        loop, flt, sw = code_features(images, mod, start, body)
        g = attempts.get(k, [])
        dif = body / 100 + 3 * min(unk, 4) + 2 * loop + 1.5 * flt + 2 * sw - 2 * known - min(sib, 3) + 3 * len(g)
        out.append(dict(k=k, start=start, body=body, cls=ck[1] if ck else "", known=known, sib=sib, dif=round(dif, 2),
                        unk=unk, loop=loop, flt=flt, sw=sw, giveups=g, near=near.get(k), stuck=k in stuck, why=[]))
        if k in stuck:
            out[-1]["why"].append("skip-shape:" + ",".join(stuck[k]))
    steps["fn"] = time.time() - t0
    for f in out:
        k, g = f["k"], f["giveups"]
        top = max((t for t, _, _ in g), default=-1)
        f["cause"] = cause_class(g[-1][1]) if g else ""
        if f["stuck"]:
            f["tier"] = -1                     # the shape queues own it
        elif k in t0set:
            f["tier"] = 0
            f["why"].append("cpu:" + t0set[k])
        elif top in (0, 2, 3):
            f["tier"] = 3                      # a tier-2 (or pre-ladder) give-up: regrouped below
        elif top == 1:
            f["tier"] = 2
        else:
            nd = int(f["near"]["diffs"]) if f["near"] and f["near"]["diffs"].isdigit() else None
            if nd is not None and nd <= NEAR_MAX:
                f["tier"] = 1
                f["why"].append(f"near{nd}")
            elif f["body"] <= T1_MAX and f["known"]:
                f["tier"] = 1
                f["why"].append("small")
            else:
                f["tier"] = 2
    groups = collections.Counter(f["cause"] for f in out if f["tier"] == 3)
    for f in out:
        if f["tier"] == 3 and groups[f["cause"]] < T3_GROUP:
            f["tier"] = 2
    steps["tier"] = time.time() - t0
    return out, steps


def split(fl, lo, hi):
    """balanced chunks of fl, each lo..hi long when len >= lo."""
    n = len(fl)
    k = max(1, math.ceil(n / hi))
    base, extra = divmod(n, k)
    out, i = [], 0
    for j in range(k):
        m = base + (1 if j < extra else 0)
        out.append(fl[i:i + m])
        i += m
    return out


def make_shares(fns, tier):
    lo, hi = SHARE_SIZE[tier]
    grp = collections.defaultdict(list)
    for f in fns:
        if f["tier"] != tier:
            continue
        if tier == 3:
            grp[("cause", f["cause"], f["k"][0])].append(f)
        elif f["cls"]:
            grp[("class", f["cls"], f["k"][0])].append(f)
        else:
            grp[("mod", "", f["k"][0])].append(f)
    pool = collections.defaultdict(list)       # classes with too few functions join the module's pool
    chunks = []
    for key, fl in grp.items():
        fl.sort(key=lambda f: f["k"][1])
        if len(fl) < lo and key[0] == "class":
            pool[key[2]].extend(fl)
        elif len(fl) >= lo or key[0] == "mod":
            chunks.extend((key, c) for c in split(fl, lo, hi))
    for mod, fl in pool.items():
        fl.sort(key=lambda f: f["k"][1])
        chunks.extend((("mod", "", mod), c) for c in split(fl, lo, hi))
    res = []
    for key, c in chunks:
        if len(c) < lo and len(c) < 2:
            continue                           # a lone function is not a share
        first = c[0]["k"]
        why = f"T{tier} {MODEL[tier]}; {key[0]} {key[1] or key[2]}"
        tried = [f["giveups"][-1][1] for f in c if f["giveups"]]
        if tried:
            why += "; tried: " + tried[0][:60]
        res.append(dict(share=f"share:{where_of(*first)}", tier=tier, unit=first[0], module=first[0], funcs=len(c),
                        bytes=sum(f["body"] for f in c), score=round(sum(f["dif"] for f in c) / len(c), 2),
                        wheres=",".join(where_of(*f["k"]) for f in c), why=why))
    res.sort(key=lambda s: (s["score"], s["bytes"]))
    return res


def write(fns, outdir=Q):
    outdir = Path(outdir)
    outdir.mkdir(parents=True, exist_ok=True)
    cols = ["where", "tier", "dif", "body", "class", "cause", "tried", "why"]
    with open(outdir / "tiers.tsv", "w", encoding="utf-8", newline="") as f:
        f.write("\t".join(cols) + "\n")
        for x in sorted(fns, key=lambda x: (x["tier"], x["dif"])):
            tried = " | ".join(f"tried by {MODEL.get(t, t)} {w}: {r}"[:140] for t, r, w in x["giveups"][-2:])
            f.write("\t".join(str(v) for v in (where_of(*x["k"]), x["tier"], x["dif"], x["body"], x["cls"], x["cause"], tried, ",".join(x["why"]))) + "\n")
    cols = ["share", "rank", "tier", "unit", "module", "funcs", "bytes", "score", "wheres", "why"]
    summary = {}
    for t in (1, 2, 3):
        sh = make_shares(fns, t)
        with open(outdir / f"shares_t{t}.tsv", "w", encoding="utf-8", newline="") as f:
            f.write("\t".join(cols) + "\n")
            for i, s in enumerate(sh, 1):
                s["rank"] = i
                f.write("\t".join(str(s[c]) for c in cols) + "\n")
        summary[t] = (len(sh), sum(s["funcs"] for s in sh))
    return summary


def report(fns, summary):
    by = collections.defaultdict(lambda: [0, 0])
    for f in fns:
        by[f["tier"]][0] += 1
        by[f["tier"]][1] += f["body"]
    names = {-1: "shape queues", 0: "T0 CPU", 1: "T1 Haiku", 2: "T2 Sonnet", 3: "T3 Opus"}
    for t in sorted(by):
        s = summary.get(t)
        print(f"{names[t]}: {by[t][0]} functions, {by[t][1]} B" + (f"; {s[0]} shares ({s[1]} functions)" if s else ""))


# ---- backfill of the NEXT.txt give-ups ------------------------------------------------------------------------------
UNIT = re.compile(r"\b(Dll[A-Za-z0-9_]+|code\.bin)\s*[@:]")
GIVE = re.compile(r"give[- ]?ups?|gives?-up|gave up|refused|left:|unmatched|skipped", re.I)
TOKEN = re.compile(r"(?<![0-9A-Za-z_])(?:0x)?([0-9A-F]{3,8})(?![0-9A-Za-z_])")
ADDRS = r"((?:(?:0x)?[0-9A-F]{3,8}[/ ,+]*)+)"


def parse_giveups(text):
    """[(module, address token, reason)] of the give-up lines of one NEXT.txt (best effort)."""
    m = UNIT.search(text) or re.search(r"\b(Dll[A-Za-z0-9_]+)\b", text)
    mod = m.group(1) if m else "code.bin"
    out, active = [], False
    for line in text.splitlines():
        if GIVE.search(line):
            active = True
        elif line.strip() and not line.startswith((" ", "-", "\t")):
            active = False
        if not active:
            continue
        for m in re.finditer(ADDRS + r"\s*(?:[A-Za-z_:]+\s*)?\(([^)]{3,100})\)", line):
            out += [(mod, t.group(1), m.group(2)) for t in TOKEN.finditer(m.group(1))]
        for m in re.finditer(ADDRS + r"\s*[:-]\s*([^,;]{4,80})", line):
            out += [(mod, t.group(1), m.group(2).strip()) for t in TOKEN.finditer(m.group(1))]
    return out


def backfill(dry=False):
    import claim
    t0 = time.time()
    qrows = {}                                 # module -> {main: where}
    for qn in ("main", "field", "battle"):
        for r in tsvrows(Q / f"{qn}.tsv"):
            mod, a = canon(r["where"])
            qrows.setdefault(mod, {})[a] = r["where"]
    done = {canon(r["where"]) for r in csvrows(ROOT / "config/as-v1.4/matched.csv")}
    c = claim.db()
    have = {(w, wk) for w, wk in c.execute("SELECT fn, worker FROM attempts WHERE kind='giveup'")}
    n = tot = 0
    for p in sorted(G6.glob("wt-g6w*/NEXT.txt")):
        wk = p.parent.name[3:]
        text = p.read_text(encoding="utf-8", errors="replace")
        for mod, tok, reason in parse_giveups(text):
            tot += 1
            mods = qrows.get(mod, {})
            v = int(tok, 16)
            hit = [v] if v in mods else [a for a in mods if a & ((1 << (4 * len(tok))) - 1) == v and (mod, a) not in done]
            if len(hit) != 1 or hit[0] not in mods:
                continue                       # unknown or ambiguous token
            w = mods[hit[0]]
            if (mod, hit[0]) in done or (w, wk) in have:
                continue
            have.add((w, wk))
            n += 1
            if not dry:
                c.execute("INSERT INTO attempts (fn, worker, tier, kind, reason, t) VALUES (?,?,?,?,?,?)",
                          (w, wk, 0, "giveup", reason[:200], time.time()))
    print(f"backfill: {tot} give-up mentions parsed, {n} functions recorded (tier 0 = pre-ladder, counted as a T2 give-up) in {time.time() - t0:.1f} s")
    timing.log("ladder_backfill", time.time() - t0, 0, n, f"{tot} mentions")


def run(outdir=Q):
    t0, c0 = time.time(), time.process_time()
    fns, steps = build()
    summary = write(fns, outdir)
    print("ladder: " + ", ".join(f"{k} {v:.1f}" for k, v in steps.items()) + f"; total {time.time() - t0:.1f} s")
    report(fns, summary)
    timing.log("ladder", time.time() - t0, time.process_time() - c0, len(fns), "tiers.tsv + shares_t1-3")
    return fns


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--out", default=str(Q))
    ap.add_argument("--backfill", action="store_true")
    ap.add_argument("--dry", action="store_true", help="with --backfill: only count")
    ap.add_argument("--why")
    a = ap.parse_args()
    if a.backfill:
        backfill(a.dry)
        if a.dry:
            return
    fns = run(a.out)
    if a.why:
        k = canon(a.why)
        for f in fns:
            if f["k"] == k:
                print({x: f[x] for x in ("tier", "dif", "body", "cls", "known", "sib", "unk", "loop", "flt", "sw", "cause", "why")})


if __name__ == "__main__":
    main()
