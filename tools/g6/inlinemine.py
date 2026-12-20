"""inlinemine: repeated instruction sequences across every ARM function = candidate inline helpers (g6t122).

  python3 -I tools/g6/inlinemine.py [--min-funcs 20] [--top 60] [--show HASH] [--jobs N]

Every ARM function of config/scope.tsv (code.bin and the 145 CROs, as-rev2) is disassembled once (capstone
lite, literal-pool words skipped) into normalized instructions: core registers renamed in first-use order per
window (r0-r12 -> R0.., s/d regs -> S0..), branch targets -> T, sp offsets -> S, pc-relative loads -> the
pool word's value (=0x...), bl targets kept (the callee is part of the idiom). Cached per scope stamp in
$G6_ROOT/cache/inlinemine_<stamp>.pkl.

Two reports (farm/inlinemine.tsv):
  small   matched out-of-line leaf functions (<= 10 instructions before bx lr) whose body also appears inline
          (same normalized window) inside other functions: the inlined helper is known by name
  window  the most frequent windows of 4..8 instructions (by distinct functions) that are not prologue /
          epilogue only: likely inline helpers even without an out-of-line copy
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import hashlib
import os
import pickle
import re
import sys
import time
from multiprocessing import Pool
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CACHE = G6 / "cache"
VER = "as-rev2"
VERSION = 2
CORE = re.compile(r"\b(r1[0-2]|r[0-9]|sb|sl|fp|ip)\b")
VREG = re.compile(r"\b([sd](?:[12]?[0-9]|3[01]))\b")
PCLD = re.compile(r"\[pc, #(-?0x[0-9a-f]+|-?\d+)\]")
SPOFF = re.compile(r"\[sp, #(-?0x[0-9a-f]+|-?\d+)\]")
TGT = re.compile(r"^#(0x[0-9a-f]+|\d+)$")
COND = ("eq", "ne", "cs", "hs", "cc", "lo", "mi", "pl", "vs", "vc", "hi", "ls", "ge", "lt", "gt", "le")
SAVE = "pu" + "sh"


def imm(s):
    return int(s, 0)


def base_mn(mn):
    return mn[:-2] if len(mn) > 3 and mn[-2:] in COND else mn


def norm_fn(img, s, body, addrs=None):
    """[(template, regs)] of one function: template has {} where a register was, regs the raw names.
    addrs: a list that gets each kept instruction's address (segsrc maps segments to source lines)."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    md.skipdata = True
    code = img.data[s - img.base: s - img.base + body]
    data, out, prev = set(), [], ""
    for a, size, mn, op in md.disasm_lite(code, s):
        if a in data or mn == ".byte":
            continue
        mb = base_mn(mn)
        if mb == "ldr" and op.startswith("pc, [pc, r") and "lsl #2" in op:
            n = imm(prev.split("#")[1]) if prev.startswith("cmp ") and "#" in prev else 0
            data.update(a + 8 + 4 * k for k in range(n))     # jump table words are not code
        prev = mb + " " + op
        m = PCLD.search(op)
        if m and mb.startswith(("ldr", "vldr")):
            t = a + 8 + imm(m.group(1))
            data.update((t, t + 4))
            try:
                v = img.word(t)
            except Exception:
                v = 0
            op = op[:m.start()] + "=0x%x" % v + op[m.end():]
        if mb in ("b", "bl", "blx") and TGT.match(op):
            t = imm(op[1:])
            op = "T" if mb == "b" else "F%x" % t
        op = SPOFF.sub("[sp, #S]", op)
        regs = CORE.findall(op) + [x.upper() for x in VREG.findall(op)]
        tmpl = VREG.sub("{V}", CORE.sub("{}", op))
        out.append((mn + " " + tmpl, tuple(regs)))
        if addrs is not None:
            addrs.append(a)
    return out


def key(win):
    """normalized hash of a window [(template, regs)]: registers renamed in first-use order."""
    ren, parts = {}, []
    for tmpl, regs in win:
        ids = []
        for r in regs:
            if r not in ren:
                ren[r] = len(ren)
            ids.append(ren[r])
        parts.append(tmpl + "|" + ",".join(map(str, ids)))
    return hashlib.blake2b("\n".join(parts).encode(), digest_size=8).digest()


def text(win):
    ren, out = {}, []
    for tmpl, regs in win:
        it = iter(regs)
        def sub(m):
            r = next(it)
            ren.setdefault(r, "%s%d" % ("v" if r[0] in "SD" else "r", len(ren)))
            return ren[r]
        out.append(re.sub(r"\{V?\}", sub, tmpl))
    return out


def _mod(arg):
    import config
    mod, rows = arg
    try:
        img = config.Image(mod, VER)
    except OSError:
        return {}
    return {w: norm_fn(img, s, b) for w, s, b in rows}


def load_all(jobs):
    sp = ROOT / "config" / "scope.tsv"
    stamp = "%d|%d|%d" % (VERSION, sp.stat().st_size, sp.stat().st_mtime_ns)
    path = CACHE / ("inlinemine_%s.pkl" % hashlib.sha1(stamp.encode()).hexdigest()[:16])
    try:
        return pickle.loads(path.read_bytes())
    except (OSError, EOFError, pickle.UnpicklingError):
        pass
    by = collections.defaultdict(list)
    with open(sp, encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["mode"] != "arm":
                continue
            w = r["where"]
            by[w.rpartition(":")[0] or "code.bin"].append((w, int(r["rev2"], 16), int(r["body"])))
    out = {}
    # code.bin is one big task: split it so the pool stays busy
    tasks = []
    for mod, rows in by.items():
        for i in range(0, len(rows), 600):
            tasks.append((mod, rows[i:i + 600]))
    with Pool(jobs) as p:
        for d in p.imap_unordered(_mod, tasks):
            out.update(d)
    tmp = path.with_suffix(".%d.tmp" % os.getpid())
    tmp.write_bytes(pickle.dumps(out, protocol=5))
    os.replace(tmp, path)
    return out


def matched():
    with open(ROOT / "config" / VER / "matched.csv", encoding="utf-8", newline="") as f:
        return {r["where"]: r["symbol"] for r in csv.DictReader(f)}


def small_bodies(fns, names):
    """{len: {key: [(where, symbol)]}} of matched leaf functions of 2..10 instructions (bx lr dropped)."""
    out = collections.defaultdict(lambda: collections.defaultdict(list))
    for w, sym in names.items():
        ins = fns.get(w)
        if not ins or len(ins) > 11 or ins[-1][0] != "bx lr":
            continue
        body = ins[:-1]
        if len(body) < 2 or any(t.startswith((SAVE, "pop", "b ", "bl ", "blx")) for t, _ in body):
            continue
        out[len(body)][key(body)].append((w, sym))
    return out


_FNS = _SMALL = None


def _init(small):
    global _SMALL
    _SMALL = small


def _scan(chunk):
    hits = collections.Counter()
    wins = collections.Counter()
    for ins in chunk:
        seen = set()
        for L, keys in _SMALL.items():
            for i in range(0, len(ins) - L + 1):
                k = key(ins[i:i + L])
                if k in keys and k not in seen:
                    seen.add(k)
                    hits[k] += 1
        ws_seen = set()
        for L in (4, 6, 8):
            for i in range(0, len(ins) - L + 1):
                win = ins[i:i + L]
                if any(t.startswith((SAVE, "pop", "bx lr", "vpush", "vpop", "nop", "andeq")) for t, _ in win):
                    continue
                k = key(win)
                if k not in ws_seen:
                    ws_seen.add(k)
                    wins[(L, k)] += 1
    return hits, wins


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--min-funcs", type=int, default=20)
    ap.add_argument("--top", type=int, default=60)
    ap.add_argument("--jobs", type=int, default=len(os.sched_getaffinity(0)))
    ap.add_argument("--out", default=str(G6 / "farm" / "inlinemine.tsv"))
    a = ap.parse_args()
    t0 = time.time()
    fns = load_all(a.jobs)
    t1 = time.time()
    print("load: %d functions, %d instructions (%.1f s)" % (len(fns), sum(map(len, fns.values())), t1 - t0))
    names = matched()
    small = small_bodies(fns, names)
    ws = sorted(fns)
    chunks = [[fns[w] for w in ws[i::a.jobs * 4]] for i in range(a.jobs * 4)]
    hits, wins = collections.Counter(), collections.Counter()
    with Pool(a.jobs, initializer=_init, initargs=({L: set(d) for L, d in small.items()},)) as p:
        for h, w in p.imap_unordered(_scan, chunks):
            hits.update(h)
            wins.update(w)
    t2 = time.time()
    print("scan: %d small helper bodies, %d windows (%.1f s)" % (sum(map(len, small.values())), len(wins), t2 - t1))
    # out-of-line call counts of each small helper
    calls = collections.Counter()
    for ins in fns.values():
        for t, _ in ins:
            if t.startswith("bl F"):
                calls[t[4:]] += 1
    rows = []
    for L, d in small.items():
        for k, owners in d.items():
            n = hits.get(k, 0) - len(owners)    # its own body counts once per copy
            if n <= 0:
                continue
            w0 = owners[0][0]
            ad = int(w0.rpartition(":")[2], 16)
            rows.append(("small", n, L, sum(calls.get("%x" % int(o[0].rpartition(":")[2], 16), 0) for o in owners),
                         " ".join(o[1] for o in owners[:3]) + (" +%d" % (len(owners) - 3) if len(owners) > 3 else ""),
                         " ; ".join(text(fns[w0][:-1]))))
    rows.sort(key=lambda r: -r[1] * r[2])
    # a representative text for the top windows
    top = [(n, L, k) for (L, k), n in wins.items() if n >= a.min_funcs]
    top.sort(key=lambda r: -r[0] * r[1])
    want = {k: (n, L) for n, L, k in top[:a.top * 4]}
    rep = {}
    for w, ins in fns.items():
        for L in (4, 6, 8):
            for i in range(0, len(ins) - L + 1):
                if len(rep) == len(want):
                    break
                k = key(ins[i:i + L])
                if k in want and k not in rep:
                    rep[k] = text(ins[i:i + L])
        if len(rep) == len(want):
            break
    # keep only maximal windows: drop a window whose text is inside a longer kept one with >= 0.9 its count
    kept = []
    for n, L, k in top[:a.top * 4]:
        t = " ; ".join(rep.get(k, []))
        if any(t in kt and kn >= 0.9 * n for kn, kL, kt in kept):
            continue
        kept.append((n, L, t))
    with open(a.out, "w") as f:
        f.write("kind\tinline_funcs\tlen\tcalls\tname\tbody\n")
        for r in rows:
            f.write("\t".join(map(str, r)) + "\n")
        for n, L, t in kept[:a.top]:
            f.write("window\t%d\t%d\t\t\t%s\n" % (n, L, t))
    print("small helpers inlined somewhere: %d (inline copies %d); top windows %d -> %s (%.1f s)" % (
        len(rows), sum(r[1] for r in rows), len(kept[:a.top]), a.out, time.time() - t2))
    import timing
    timing.log("inlinemine", time.time() - t0, time.process_time(), len(fns), "small %d windows %d" % (len(rows), len(kept)))


if __name__ == "__main__":
    main()
