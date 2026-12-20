"""framemem (g6t436): why frame / reglist / mem distance (farclass) differs, measured on game vs kept best draft.

  python3 -I tools/g6/framemem.py [--bucket ALC|ALL] [--limit N] [--jobs N]

Per farclass row (main or share class frame/reglist/mem) the game and draft bodies (objcache hits) give:
push regs (core + vfp), sub sp size, [sp] loads/stores outside push/pop (spills, outgoing stack args),
non-sp loads and repeated loads of one [base, #off] (reloads), calls. The draft text gives locals,
address-taken locals and Ghidra copy temps. Prints direction tables (ours more / fewer / same) per cause.
Cache: cache/sweep/framemem_cache.json keyed by draft key + where.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import json
import os
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
VERSION = "fm3"
REGS = re.compile(r"\{([^}]*)\}")


def nregs(lst):
    n = 0
    for p in lst.split(","):
        p = p.strip()
        m = re.match(r"([a-z]+)(\d+)\s*-\s*[a-z]+(\d+)$", p)
        n += int(m.group(3)) - int(m.group(2)) + 1 if m else (1 if p else 0)
    return n


def feats(lines):
    """lines: raw disassembly texts in order"""
    f = collections.Counter()
    seen = collections.Counter()
    prev_sp = False
    pool = set()          # registers holding a literal-pool word (a global's address)
    for t in lines:
        mn, _, ops = t.partition(" ")
        mn0 = mn.split(".")[0]
        dst = ops.split(",")[0].strip()
        mb = re.search(r"\[(\w+)(?:, #(-?\w+))?\]", ops)
        if mn0.startswith(("ldr", "vldr", "str", "vstr")) and mb and mb.group(1) in pool:
            f["gacc"] += 1                # a load/store through a pool-loaded address (a global's value)
        if mn0 == "ldr" and "[pc" in ops:
            pool.add(dst)
        elif dst in pool and not mn0.startswith(("str", "cmp", "tst", "vstr", "push", "bl", "b")):
            pool.discard(dst)
        if mn0 in ("push", "stmdb", "stmfd") and ("sp!" in ops or mn0 == "push") and not f["push_done"]:
            m = REGS.search(ops)
            f["push"] = nregs(m.group(1)) if m else 0
            f["push_done"] = 1
        elif mn0 == "vpush" and not f["vpush"]:
            m = REGS.search(ops)
            f["vpush"] = nregs(m.group(1)) if m else 0
        elif mn0 == "sub" and ops.startswith("sp, sp, #") and not f["sub"]:
            try:
                f["sub"] = int(ops.split("#")[1].split()[0], 0)
            except ValueError:
                pass
        elif "[sp" in ops:
            f["spst" if mn0.startswith(("str", "vstr")) else "spld"] += 1
        elif mn0.startswith("ldr") and "[pc" not in ops:
            f["ldr"] += 1
            m = re.search(r"\[(\w+)(?:, #(-?\w+))?\]", ops)
            if m:
                k = (m.group(1), m.group(2) or "0")
                if seen[k]:
                    f["reld"] += 1
                seen[k] += 1
        elif mn0.startswith("str") and "[pc" not in ops:
            f["str"] += 1
        if mn0 in ("bl", "blx"):
            f["call"] += 1
            if prev_sp:
                f["stkarg"] += 1         # a call right after a [sp] store: outgoing stack arguments
        if re.match(r"^(?:add|mov)s?$", mn0) and re.match(r"^\w+, sp(?:, #|$)", ops) and not ops.startswith("sp"):
            f["spaddr"] += 1             # the address of a stack object
        prev_sp = mn0.startswith(("str", "stm")) and "[sp" in ops and not mn0.startswith("stmdb") or (
            prev_sp and mn0 in ("mov", "ldr", "add") and "[sp" not in ops)
    f.pop("push_done", None)
    return dict(f)


DECL = re.compile(r"^\s+(?!return\b|goto\b|delete\b)([A-Za-z_][\w:<>]*(?:\s+[A-Za-z_][\w:<>]*)*[\s\*&]+)([A-Za-z_]\w*)(\[\w*\])?;\s*$", re.M)


def srcfeats(text):
    f = collections.Counter()
    names = []
    for m in DECL.finditer(text):
        ty = m.group(1).strip()
        if ty.split()[0] in ("return", "else", "case"):
            continue
        names.append(m.group(2))
        f["locals"] += 1
        if m.group(3):
            f["arrays"] += 1
        if re.search(r"Stack|^local_|^sp[0-9a-f]+$", m.group(2)):
            f["stacknamed"] += 1
        if not re.search(r"\b(?:u?(?:int|char|short|long)|s8|u8|s16|u16|s32|u32|s64|u64|f32|f64|float|double|bool|BOOL|undefined\d*|void|size_t)\b|\*", ty):
            f["structlocal"] += 1
    for n in names:
        if re.search(r"&\s*%s\b" % re.escape(n), text):
            f["addrtaken"] += 1
        uses = len(re.findall(r"\b%s\b" % re.escape(n), text))
        # a copy temp: 'n = <single id or field>;' assigned once and used once more
        if uses <= 3 and re.search(r"\b%s = [A-Za-z_][\w\.\->\[\]]*;" % re.escape(n), text):
            f["copytemp"] += 1
    return dict(f)


def work(job):
    where, path, key = job
    import farclass
    import match
    import functable
    import objcache
    import aligned
    try:
        sym = match.marker_symbol(path, where)
        obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
        if not obj:
            return where, key, None
        o = match.Object(Path(obj))
        image, addr, main = match.locate(where)
        func = o.function(sym, f"{main:08X}") if sym else None
        if func is None:
            return where, key, None
        code, relocs, thumb = o.body(func)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr if entry else 0
        if not 0 < tlen < 1 << 16:
            return where, key, None
        gl = farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb), addr, thumb)
        lcode, _ = aligned.linked(image, addr, code, relocs, thumb)
        ml = farclass.items(match.disasm(lcode, addr, thumb), addr, thumb)
        text = Path(path).read_text(errors="replace")
        return where, key, {"g": feats([x[1] for x in gl]), "m": feats([x[1] for x in ml]), "s": srcfeats(text)}
    except Exception:   # noqa
        return where, key, None


def tsv(p):
    import csv
    with open(p, newline="") as f:
        return list(csv.DictReader(f, delimiter="\t"))


def sgn(d):
    return "more" if d > 0 else "fewer" if d < 0 else "same"


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--bucket", default="ALC")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--jobs", type=int, default=0)
    a = ap.parse_args()
    t0 = time.time()
    fc = {r["where"]: r for r in tsv(G6 / "cache" / "sweep" / "farclass.tsv")}
    best = {r["where"]: r for r in tsv(G6 / "cache" / "sweep" / "best.tsv")}
    rows = []
    for w, r in fc.items():
        if a.bucket != "ALL" and r["bucket"] != a.bucket:
            continue
        if r["bucket"] == "-" or w not in best:
            continue
        cls = dict((k, int(v)) for k, v in (x.split(":") for x in r["classes"].split(",") if ":" in x))
        r["cls"] = cls
        if any(cls.get(c) for c in ("frame", "reglist", "mem")):
            rows.append(r)
    if a.limit:
        rows = rows[:a.limit]
    cpath = G6 / "cache" / "sweep" / "framemem_cache.json"
    cache = json.load(open(cpath)) if cpath.exists() else {}
    ck = lambda r: "%s|%s|%s" % (VERSION, r["where"], best[r["where"]]["key"])  # noqa
    todo = [(r["where"], best[r["where"]]["path"], best[r["where"]]["key"]) for r in rows if ck(r) not in cache]
    import poolsize
    n = a.jobs or poolsize.workers(200, items=max(1, len(todo)), share=0.25)
    print("framemem: %d rows, %d to do, %d workers" % (len(rows), len(todo), n), file=sys.stderr)
    if todo:
        with ProcessPoolExecutor(n) as ex:
            for where, key, rec in ex.map(work, todo, chunksize=8):
                if rec:
                    cache["%s|%s|%s" % (VERSION, where, key)] = rec
        json.dump(cache, open(str(cpath) + ".tmp", "w"))
        os.replace(str(cpath) + ".tmp", cpath)
    t1 = time.time()
    tab = collections.defaultdict(collections.Counter)
    tabu = collections.defaultdict(collections.Counter)
    for r in rows:
        rec = cache.get(ck(r))
        if not rec:
            continue
        g, m, s = rec["g"], rec["m"], rec["s"]
        cls = r["cls"]
        fr, rl, me = cls.get("frame", 0), cls.get("reglist", 0), cls.get("mem", 0)
        for name, d, u in (("push", m.get("push", 0) - g.get("push", 0), rl),
                           ("vpush", m.get("vpush", 0) - g.get("vpush", 0), rl),
                           ("subsp", m.get("sub", 0) - g.get("sub", 0), fr),
                           ("spld", m.get("spld", 0) - g.get("spld", 0), fr),
                           ("spst", m.get("spst", 0) - g.get("spst", 0), fr),
                           ("ldr", m.get("ldr", 0) - g.get("ldr", 0), me),
                           ("reload", m.get("reld", 0) - g.get("reld", 0), me),
                           ("str", m.get("str", 0) - g.get("str", 0), me),
                           ("call", m.get("call", 0) - g.get("call", 0), fr + rl + me)):
            tab[name][sgn(d)] += 1
            tabu[name][sgn(d)] += u
        # joint: ours fewer reloads AND more push
        dr = m.get("reld", 0) - g.get("reld", 0)
        dp = m.get("push", 0) - g.get("push", 0)
        tab["reld/push"]["%s/%s" % (sgn(dr), sgn(dp))] += 1
        tabu["reld/push"]["%s/%s" % (sgn(dr), sgn(dp))] += fr + rl + me
        dg = m.get("gacc", 0) - g.get("gacc", 0)
        tab["global access|ldr"]["%s/%s" % (sgn(dg), sgn(m.get("ldr", 0) - g.get("ldr", 0)))] += 1
        tabu["global access|ldr"]["%s/%s" % (sgn(dg), sgn(m.get("ldr", 0) - g.get("ldr", 0)))] += me
        ds = m.get("sub", 0) - g.get("sub", 0)
        k = "addr" if s.get("addrtaken") else "noaddr"
        tab["subsp/" + k][sgn(ds)] += 1
        tabu["subsp/" + k][sgn(ds)] += fr
        k = "struct" if s.get("structlocal") else "nostruct"
        tab["subsp/" + k][sgn(ds)] += 1
        tabu["subsp/" + k][sgn(ds)] += fr
        k = "copy" if s.get("copytemp") else "nocopy"
        tab["push/" + k][sgn(dp)] += 1
        tabu["push/" + k][sgn(dp)] += rl + fr
        if ds < 0:
            why = ("spaddr-" if m.get("spaddr", 0) < g.get("spaddr", 0) else "") + \
                  ("stkarg-" if m.get("stkarg", 0) < g.get("stkarg", 0) else "") + \
                  ("spill-" if m.get("spld", 0) < g.get("spld", 0) else "") + \
                  ("ghtaken" if s.get("addrtaken") and s.get("stacknamed") else "")
            tab["smaller frame why"][why or "other"] += 1
            tabu["smaller frame why"][why or "other"] += fr
        if ds > 0:
            why = ("spaddr+" if m.get("spaddr", 0) > g.get("spaddr", 0) else "") + \
                  ("stkarg+" if m.get("stkarg", 0) > g.get("stkarg", 0) else "") + \
                  ("spill+" if m.get("spld", 0) > g.get("spld", 0) else "")
            tab["larger frame why"][why or "other"] += 1
            tabu["larger frame why"][why or "other"] += fr
    for name in tab:
        print("%-14s fns  %s" % (name, "  ".join("%s %d" % kv for kv in sorted(tab[name].items()))))
        print("%-14s unit %s" % ("", "  ".join("%s %d" % kv for kv in sorted(tabu[name].items()))))
    print("framemem: built %.1f s, total %.1f s" % (t1 - t0, time.time() - t0), file=sys.stderr)


if __name__ == "__main__":
    main()
