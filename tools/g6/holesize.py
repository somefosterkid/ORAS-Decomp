#!/usr/bin/env python3
"""holesize (g6t1541): how big is the stack object a callee gets by address? Read from the GAME's frames, over all functions.

  python3 -I tools/g6/holesize.py build OUT.tsv [--jobs N]          # callee, arg, size, sites, rows, agree, matched, aligned, example rows (5 workers)
  python3 -I tools/g6/holesize.py classes OUT.json config/g6/stackclass.tsv      # callee arguments whose class the data flow proves
  python3 -I tools/g6/holesize.py sites WHERE                       # one function: every (offset, hole, callee, arg)

Per function: 'add rX, sp, #K' / 'mov rX, sp' values still in r0-r3 at a bl (or moved there from a saved register) = an object at
sp+K handed to that callee. Its hole = the distance to the next object (the next offset whose address is taken or that another
instruction touches, tight), or to the next one whose address is taken (loose), or to the frame's end. A hole is an upper bound of
the class's size: the size of a callee's object is its most frequent loose hole, certain when several rows have exactly it (a few sites
are smaller: there the function also takes the address of a member)
(8-byte alignment can leave 4 bytes behind an object; the tight hole tells)."""
import collections
import csv
import json
import multiprocessing
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ARGS = ("r0", "r1", "r2", "r3")
SPADD = re.compile(r"add(\w*) (\w+), sp, #(0x[0-9a-f]+|\d+)$")
SPMOV = re.compile(r"mov(\w*) (\w+), sp$")
REGMOV = re.compile(r"mov (\w+), (\w+)$")
REGADD = re.compile(r"add (\w+), (\w+), #(0x[0-9a-f]+|\d+)$")
SPMEM = re.compile(r"\[sp(?:, #(0x[0-9a-f]+|\d+))?\]")
STORE = re.compile(r"(?:str(?!ex)|stm|vstr|vstm|cmp|cmn|tst|teq|b|bx|vcmp|push|vpush|nop|vmsr)")
SUB = re.compile(r"sub sp, sp, #(0x[0-9a-f]+|\d+)$")
LDM = re.compile(r"\{(.*)\}")
CC = r"(?:eq|ne|hs|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|cs|cc)"


def regs_in(s):
    out = []
    for part in s.split(","):
        part = part.strip()
        m = re.fullmatch(r"r(\d+)-r(\d+)", part)
        out += ["r%d" % i for i in range(int(m.group(1)), int(m.group(2)) + 1)] if m else [part]
    return out


def frame_of(lines):
    """bytes of 'sub sp' in the prologue + argument registers pushed as padding below the saved ones"""
    size = pad = 0
    for t in lines[:14]:
        m = re.match(r"push \{(.*)\}$", t) or re.match(r"(?:stmdb|stmfd) sp!, \{(.*)\}$", t)
        if m and not size:
            pad = 4 * sum(r in ("r0", "r1", "r2", "r3") for r in regs_in(m.group(1)))
        m = SUB.match(t)
        if m:
            size += int(m.group(1), 0)
    return size, pad


def objects(items, calls):
    """[(offset, tight hole, loose hole, key, arg)]. items = [(off, text)] of a function, calls = {off: callee key}"""
    size, pad = frame_of([t for _, t in items])
    top = size or pad
    if not top:
        return []
    held, taken, touched, found = {}, set(), set(), []
    for off, t in items:
        mn = t.split(" ", 1)[0]
        for m in SPMEM.finditer(t):
            at = int(m.group(1) or "0", 0)
            touched.add(at)
            if mn.startswith(("strd", "ldrd")) or mn.endswith(".f64"):
                touched.add(at + 4)
        if off in calls:
            for i, r in enumerate(ARGS):
                if r in held:
                    found.append((held[r], calls[off], i))
            for r in ARGS + ("ip", "lr"):
                held.pop(r, None)
            continue
        m = SPADD.match(t)
        if m and (not m.group(1) or re.fullmatch("s?" + CC, m.group(1))):
            k = int(m.group(3), 0)
            held[m.group(2)] = k
            taken.add(k)
            continue
        m = SPMOV.match(t)
        if m and m.group(2) != "sp":
            held[m.group(2)] = 0
            taken.add(0)
            continue
        m = REGMOV.match(t)
        if m and m.group(2) in held:
            held[m.group(1)] = held[m.group(2)]
            continue
        if STORE.match(t) and not mn.startswith(("bl", "bic", "bfc", "bfi")):
            m = re.search(r"\[(\w+)(?:, #?[^\]]*)?\](?:!|, .*)", t)        # writeback changes the base
            if m:
                held.pop(m.group(1), None)
            m = re.match(r"v?stm\S* (\w+)!", t)
            if m:
                held.pop(m.group(1), None)
            continue
        if mn.startswith(("ldm", "pop")):
            m = LDM.search(t)
            for r in regs_in(m.group(1)) if m else ():
                held.pop(r, None)
            continue
        ops = t.split(" ", 1)[1].split(",") if " " in t else []
        for r in ops[:2] if mn.startswith(("ldrd", "umull", "smull", "vmov")) else ops[:1]:
            held.pop(r.strip(), None)
    out = []
    for k, key, i in found:
        if k >= top:
            continue
        loose = min([x for x in taken if x > k] + [top]) - k
        tight = min([x for x in taken | touched if x > k] + [top]) - k
        out.append((k, tight, loose, key, i))
    return out


def where_of(image, module, key):
    import atlas
    at = key[2] if key[0] == "i" else key[1]
    to = None if module == "code.bin" else atlas.stubs().get((module, at))
    if to:
        return to
    if key[0] == "i":
        return "import:" + key[1]
    import reffix
    m = re.search(r"([0-9A-Fa-f]{8})$", reffix.new_name(image, "sub_x", ("E" if module == "code.bin" else "M", key[1]), True)[0] or "")      # the bl reaches a Rev 2 address, the names are v1.4
    if not m:
        return None
    return "0x" + m.group(1).upper() if module == "code.bin" else "%s:0x%s" % (module, m.group(1).upper())


def job(where):
    try:
        import atlas
        import calltax
        got = atlas.game_side(where)
        if not got or got[3]:
            return where, []
        image, addr, gl, _, size = got
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        calls = dict(calltax.game_calls(image, image.bytes(addr, size), addr))
        rel = {}
        for o, key in calls.items():
            rel[o if o < addr or addr == 0 else o - addr] = key
        rel.update(calls)
        seen, out = set(), []
        for k, tight, loose, key, i in objects([(x[0], x[1]) for x in gl], rel):
            w = where_of(image, module, key)
            if w and (k, w, i) not in seen:
                seen.add((k, w, i))
                out.append((k, tight, loose, w, i))
        return where, out
    except (Exception, SystemExit) as e:        # noqa: one row must not stop the pool
        return where, repr(e)[:160]


def scan(wheres, jobs=5):
    with multiprocessing.get_context("fork").Pool(jobs) as p:
        return dict(p.imap_unordered(job, wheres, chunksize=50))


def table(sites, open_, done):
    """{(callee, arg): record}: size = the most frequent loose hole, agree = rows that have exactly it, tight = rows whose tight hole is it too"""
    by = collections.defaultdict(list)
    for w, xs in sites.items():
        if isinstance(xs, list):
            for k, tight, loose, c, i in xs:
                by[c, i].append((loose, tight, w, k))
    out = {}
    for key, xs in by.items():
        size = max(collections.Counter(x[0] for x in xs).items(), key=lambda h: (h[1], -h[0]))[0]     # an address inside an object makes a smaller hole
        rows = {x[2] for x in xs}
        agree = {x[2] for x in xs if x[0] == size}
        out[key] = {"size": size, "rows": len(rows), "agree": len(agree), "sites": len(xs), "matched": len(rows & set(done)),
                    "tight": min(x[1] for x in xs), "holes": collections.Counter(x[0] for x in xs).most_common(4),
                    "aligned": sum(int(open_[w]["aligned"] or 0) for w in rows if w in open_), "where": sorted(rows & set(open_)) or sorted(rows)}
    return out


def spread(sites, known, sizes, need=2):
    """{(callee, arg): (class, functions)} proven by the game's own data flow: a function hands ONE object to a callee whose class is KNOWN
    ({(callee, arg): class}) and to another one. NEED functions, the hole at least the class's size, and no function that says another class."""
    votes = collections.defaultdict(lambda: collections.defaultdict(set))
    for w, xs in sites.items():
        if not isinstance(xs, list):
            continue
        at = collections.defaultdict(set)
        for k, _, loose, c, i in xs:
            at[k, loose].add((c, i))
        for (k, loose), keys in at.items():
            cls = {known[x] for x in keys if x in known}
            if len(cls) == 1 and sizes.get(min(cls), 1 << 30) in (loose, loose - 4):
                for x in keys - set(known):
                    votes[x][min(cls)].add(w)
    return {x: (min(v), len(min(v.values()))) for x, v in votes.items() if len(v) == 1 and len(min(v.values())) >= need}


def classes(sites, out):
    """the class table stackclass reads: callee, argument, class, functions that hand the same object to a callee of that class"""
    import stackclass
    heads = stackclass.class_headers()
    known = {}
    for (k, i), v in stackclass.evidence(heads, table=False).items():
        if len(v) == 1:
            known["0x%08X" % k[1] if k[0] == "main" else "%s:0x%08X" % k, i] = min(v)
    sizes = stackclass.probe(set(known.values()), heads, "/dev/shm")
    got, total = dict(known), {}
    for _ in range(4):
        new = spread(sites, got, sizes)
        if not new:
            break
        total.update(new)
        got.update({x: c for x, (c, _) in new.items()})
    with open(out, "w", newline="") as f:
        f.write("callee\targ\tclass\tfunctions\n" + "".join("%s\t%d\t%s\t%d\n" % (c, i, cls, n) for (c, i), (cls, n) in sorted(total.items())))
    print("known %d, proven by data flow %d (%s)" % (len(known), len(total), collections.Counter(c for c, _ in total.values()).most_common(12)))


def main(argv):
    if argv[0] == "classes":            # classes HOLES.json OUT.tsv
        return classes(json.loads(Path(argv[1]).read_text()), argv[2])
    if argv[0] == "sites":
        for x in job(argv[1])[1]:
            print(x if isinstance(x, str) else "sp+0x%X hole %d (next object %d) -> %s arg %d" % x)
        return
    import atlas
    jobs = int(argv[argv.index("--jobs") + 1]) if "--jobs" in argv else 5
    open_, done = atlas.scope_rows()
    sites = scan(sorted(set(open_) | set(done)), jobs)
    bad = [v for v in sites.values() if isinstance(v, str)]
    t = table(sites, open_, done)
    Path(argv[1]).with_suffix(".json").write_text(json.dumps(sites))
    with open(argv[1], "w", newline="") as f:
        out = csv.writer(f, delimiter="\t", lineterminator="\n")
        out.writerow("callee arg size tight agree rows sites matched aligned holes where".split())
        for (c, i), v in sorted(t.items(), key=lambda x: (-x[1]["agree"], x[0])):
            out.writerow([c, i, v["size"], v["tight"], v["agree"], v["rows"], v["sites"], v["matched"], v["aligned"],
                          " ".join("%d:%d" % h for h in v["holes"]), " ".join(v["where"][:12])])
    print("functions %d with objects %d errors %d %s; callee/arg pairs %d, two or more rows agree %d" % (
        len(sites), sum(bool(v) for v in sites.values()), len(bad), bad[:2], len(t), sum(v["agree"] > 1 for v in t.values())))


if __name__ == "__main__":
    main(sys.argv[1:])
