#!/usr/bin/env python3
"""atlas: patterns over all open work-scope functions (difference runs, look-alike functions, shared pools/callees).

  atlas.py OUTDIR [--jobs 6] [--sample N] [--no-report]

OUTDIR/runs.db (SQLite, built in /dev/shm, written once) keeps per row the difference runs; a rerun only redoes rows
whose kept draft changed. The report writes OUTDIR/groups.tsv, alike.tsv, pools.tsv and top40.txt.
The alignment is structsearch.align (aligned.py's distance with its path), our lines are aligned.linked, source
lines of the examples come from structsearch.Judge (the line table); compiled objects come from objcache.
A run = the differing lines between two equal aligned lines. Its signature is game opcodes against ours (no
registers, addresses or immediate values), its class one of CLASSES; the aligned of a run = its own edit distance."""
import argparse
import collections
import csv
import hashlib
import json
import multiprocessing
import os
import re
import shutil
import sqlite3
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))

import aligned  # noqa: E402
import regtrack  # noqa: E402

VERSION = 3
CLASSES = ("missing", "extra", "moved", "other", "const-pool", "stack-slot", "register-only", "call-arg",
           "width-sign", "loop-form", "inline-call", "predication")
LONG = 6
COND = "eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le"
BRANCH = re.compile(r"^(?:b|bx)(?:%s)?$|^cbn?z$" % COND)
PRED = re.compile(r"^(?!b)\w+?(?:%s)(?:\.\w+)?$" % COND)
WIDTH = re.compile(r"^(ldr|str)(?:sb|sh|b|h)")
EXT = re.compile(r"^(?:uxt|sxt)[bh]|^and \w+, \w+, #(?:0xff|0xffff)$")
ARGDEST = re.compile(r"^(?:ldr\w*|mov\w*|mvn\w*|add\w*|sub\w*|vldr|vmov[\w.]*|adr|rsb\w*|orr\w*|and\w*|lsl\w*) "
                     r"(?:r[0-3]|s[0-9]|d[0-7])\b")
BL = re.compile(r"^blx?(?:%s)? #" % COND)
TEMP = "/dev/shm"


def mnem(t):
    return t.partition(" ")[0]


def token(t):
    """one instruction without registers, addresses and immediate values"""
    mn, _, ops = t.partition(" ")
    if mn.startswith(("bl", "b")) and ops.startswith(("#", "L")):
        return mn
    if mn.startswith(("push", "pop", "vpush", "vpop", "ldm", "stm", "vldm", "vstm")):
        return mn
    if ops.startswith("pc"):
        return mn + ".pc"
    if ops.startswith("sp, sp"):
        return mn + ".frame"
    if "[pc" in ops:
        return mn + ".pool"
    if re.search(r"\bsp\b", ops):
        return mn + ".sp"
    if "#" in ops:
        return mn + ".i"
    return mn


def collapse(toks):
    out = []
    for t in toks:
        if out and out[-1].rstrip("*") == t:
            out[-1] = t + "*"
        else:
            out.append(t)
    return out


def kind(t):
    import farclass
    return farclass.iclass(t)


def movreg(it):
    return kind(it[1]) == "movreg" or bool(re.match(r"^vmov(?:\.\w+)? [sd]\d+, [sd]\d+$", it[1]))


def backward(it, loops=None):
    """a branch back; LOOPS (addresses, regtrack.loop_branches): only one that goes round, not a jump to a shared tail"""
    if loops is not None and it[3] not in loops:
        return False
    m = re.match(r"^(\w+) (?:\w+, )?#(0x[0-9a-f]+|\d+)$", it[1])
    return bool(m and BRANCH.match(m.group(1)) and it[3] >= int(m.group(2), 0))


def classify_run(g, m, after, moved, loops=(None, None)):
    """class of one run. g, m: [(offset, raw, norm, address)]; after: the next equal game line (raw) or ''; moved: the
    number of the run's lines found unmatched elsewhere in the function on the other side"""
    both = g + m
    nofp = lambda xs: [re.sub(r"\b[sd]\d+\b", "F", x[2]) for x in xs if not movreg(x)]
    if nofp(g) == nofp(m):
        return "register-only"
    if moved >= 0.75 * len(both):
        return "moved"
    cg = sum(1 for x in g if BL.match(x[1]))
    cm = sum(1 for x in m if BL.match(x[1]))
    if (cg > cm and len(m) >= len(g) + 3) or (cm > cg and len(g) >= len(m) + 3):
        return "inline-call"
    if any(backward(x, l) for xs, l in zip((g, m), loops) for x in xs):
        return "loop-form"
    if cg == cm == 0 and BL.match(after) and len(both) <= 8 and \
            all(ARGDEST.match(x[1]) or (x[1].startswith(("str", "vstr")) and "[sp" in x[1]) for x in both):
        return "call-arg"
    if all(re.search(r"\bsp\b", x[1]) and not x[1].startswith(("push", "pop", "vpush", "vpop")) for x in both):
        return "stack-slot"
    wg = [WIDTH.sub(r"\1", x[2]) for x in g if not EXT.match(x[1])]
    wm = [WIDTH.sub(r"\1", x[2]) for x in m if not EXT.match(x[1])]
    if wg == wm:
        return "width-sign"
    imm = lambda x: re.sub(r"#-?(?:0x)?[0-9a-f]+", "#N", x[2])
    if (g and m and [imm(x) for x in g] == [imm(x) for x in m]) or all(kind(x[2]) in ("const", "pool") for x in both):
        return "const-pool"
    pg = sum(1 for x in g if PRED.match(mnem(x[1])))
    pm = sum(1 for x in m if PRED.match(mnem(x[1])))
    bg = sum(1 for x in g if BRANCH.match(mnem(x[1])))
    bm = sum(1 for x in m if BRANCH.match(mnem(x[1])))
    if (pg > pm and bm > bg) or (pm > pg and bg > bm):
        return "predication"
    if not m or len(g) >= len(m) + max(3, len(m)):
        return "missing"
    if not g or len(m) >= len(g) + max(3, len(g)):
        return "extra"
    return "other"


def signature(g, m):
    """'game opcodes | our opcodes'; long runs: size bucket and the main instruction kinds of each side"""
    if max(len(g), len(m)) <= LONG:
        return "%s | %s" % (" ".join(collapse([token(x[1]) for x in g])) or "-",
                            " ".join(collapse([token(x[1]) for x in m])) or "-")

    def side(xs):
        if not xs:
            return "-"
        n = len(xs)
        size = "1-6" if n <= LONG else "7-16" if n <= 16 else "17-48" if n <= 48 else "49+"
        c = collections.Counter(kind(x[2]) for x in xs)
        return "%s:%s" % (size, "+".join(sorted(k for k, _ in c.most_common(3))))
    return "long %s | %s" % (side(g), side(m))


def runs_of(gl, ml):
    """[(game lo, game hi, our lo, our hi)] between the equal aligned lines"""
    import structsearch
    _, to, _ = structsearch.align([x[2] for x in gl], [x[2] for x in ml])
    out, gi, mi = [], 0, 0
    anchors = [(t, y) for y, t in enumerate(to) if t >= 0 and gl[t][2] == ml[y][2]]
    for t, y in anchors + [(len(gl), len(ml))]:
        if t > gi or y > mi:
            out.append((gi, t, mi, y))
        gi, mi = t + 1, y + 1
    return out


def analyse(gl, ml):
    """[run dict] of two item lists [(offset, raw, norm, address)]"""
    spans = runs_of(gl, ml)
    ug = collections.Counter(x[2] for a, b, c, d in spans for x in gl[a:b])
    um = collections.Counter(x[2] for a, b, c, d in spans for x in ml[c:d])
    loops = [regtrack.loop_branches({x[3]: x[1] for x in xs}) for xs in (gl, ml)] if spans else (None, None)
    out = []
    for a, b, c, d in spans:
        g, m = gl[a:b], ml[c:d]
        cg, cm = collections.Counter(x[2] for x in g), collections.Counter(x[2] for x in m)
        moved = sum((cg & (um - cm)).values()) + sum((cm & (ug - cg)).values())
        after = gl[b][1] if b < len(gl) else ""
        show = lambda xs: "; ".join(x[1] for x in xs[:8]) + (" ...+%d" % (len(xs) - 8) if len(xs) > 8 else "")
        out.append(dict(cls=classify_run(g, m, after, moved, loops), sig=signature(g, m),
                        cost=aligned.lines_distance([x[2] for x in g], [x[2] for x in m]),
                        gn=len(g), mn=len(m), moff=c, goff=a, gtext=show(g), mtext=show(m)))
    return out


# ---------------------------------------------------------------- the game side
def items(d, addr, thumb):
    skip = aligned.pool_offsets(d, addr, thumb)
    return [(o, d[o], aligned.norm(d[o]), addr + o) for o in sorted(d) if o not in skip]


def game_side(where, thumb=None):
    """(image, address, items of the game's function, thumb, size) or None"""
    import match
    import functable
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr if entry else 0
    if not 0 < tlen < 1 << 16:
        return None
    if thumb is None:
        thumb = len(entry) > 2 and entry[2] == "thumb"
    return image, addr, items(match.disasm(image.bytes(addr, tlen), addr, thumb, skipdata=True), addr, thumb), thumb, tlen


def hash_(s):
    return int.from_bytes(hashlib.blake2b(s.encode(), digest_size=8).digest(), "little")


def masked(gl):
    """(hash, shingles) of a game function with constants and callees taken out"""
    seq = [re.sub(r"#-?(?:0x)?[0-9a-f]+", "#N", x[2]) for x in gl]
    sh = {hash_(" / ".join(seq[i:i + 4])) for i in range(max(1, len(seq) - 3))}
    return "%016x" % hash_("\n".join(seq)), sorted(sh)


def stubs():
    """{(module, address): "Module:0xADDR" or "0xADDR"} of a module's sub_<Mod>_000001xx veneers into code.bin"""
    global _STUBS
    if _STUBS is None:
        with open(HERE.parent.parent / "config/g6/import_alias_as.tsv") as f:
            _STUBS = {(r["module"], int(r["stub"], 16)): r["where"] for r in csv.DictReader(f, delimiter="\t")}
    return _STUBS


_STUBS = None


def callee_name(module, key):
    if key[0] == "i":
        return key[1]
    to = None if module == "code.bin" else stubs().get((module, key[1]))
    if to:
        mod, _, at = to.rpartition(":")
        return "sub_%s_%08X" % (mod, int(at, 16)) if mod else "sub_%08X" % int(at, 16)
    return "sub_%08X" % key[1] if module == "code.bin" else "sub_%s_%08X" % (module, key[1])


def pool_name(image, addr, code, off, text):
    """the literal-pool value a load reads: the v1.4 data name (fm_show.literal's way) or the plain word; None"""
    import reffix
    m = re.match(r"v?ldr\S* \S+, \[pc(?:, #(-?)(0x[0-9a-f]+|\d+))?\]", text)
    if not m:
        return None
    disp = int(m.group(2) or "0", 0) * (-1 if m.group(1) else 1)
    try:
        got = reffix.game_ref(image, addr, code, off, text, False)
        if got and got[0] == "pool":
            name = reffix.new_name(image, "data_x", got[1], False)[0]
            if name:
                return name
        value = image.word(addr + off + 8 + disp)
    except Exception:   # noqa: a label, never a failure
        return None
    return "0x%08X" % value if value else None


def refs_of(image, addr, size, gl, thumb):
    """[(kind, name)] the callees and literal-pool constants of the game's function"""
    import calltax
    out = set()
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    code = image.bytes(addr, size)
    if not thumb:
        for _, key in calltax.game_calls(image, code, addr):
            out.add(("callee", callee_name(module, key)))
    for o, raw, *_ in gl:
        name = pool_name(image, addr, code, o, raw)
        if name:
            out.add(("pool", name))
    return sorted(out)


def game_job(where):
    """the game-only facts of a row (computed once per row: the game does not change)"""
    try:
        got = game_side(where)
        if got is None:
            return where, None, "nolen"
        image, addr, gl, thumb, size = got
        h, sh = masked(gl)
        return where, (len(gl), h, json.dumps(sh), json.dumps(refs_of(image, addr, size, gl, thumb))), ""
    except (Exception, SystemExit) as e:        # noqa: one row must not stop the pool
        return where, None, repr(e)[:200]


def diff_job(job):
    where, path, sha, obj = job
    try:
        import match
        if not obj:
            return where, sha, "noobj", 0, []
        sym = match.marker_symbol(path, where)
        o = match.Object(Path(obj))
        func = o.find(sym) if sym else None
        if func is None:
            return where, sha, "nofunc", 0, []
        code, relocs, thumb = o.body(func)
        got = game_side(where, thumb)
        if got is None:
            return where, sha, "nolen", 0, []
        image, addr, gl = got[:3]
        code, _ = aligned.linked(image, addr, code, relocs, thumb)
        ml = items(match.disasm(code, addr, thumb, skipdata=True), addr, thumb)
        runs = analyse(gl, ml)
        return where, sha, "ok", aligned.lines_distance([x[2] for x in gl], [x[2] for x in ml]), runs
    except (Exception, SystemExit) as e:        # noqa
        return where, sha, "err " + repr(e)[:200], 0, []


# ---------------------------------------------------------------- build
SCHEMA = """
create table if not exists rows(where_ text primary key, sha text, state text, dist int, path text, key text);
create table if not exists runs(where_ text, cls text, sig text, cost int, gn int, mn int, moff int, gtext text, mtext text);
create index if not exists runs_w on runs(where_);
create table if not exists game(where_ text primary key, n int, hash text, sh text, refs text);
create table if not exists src(where_ text, sha text, moff int, line int, text text, primary key(where_, moff));
"""


def scope_rows():
    """({where: row} open work-scope rows, {where: row} matched work-scope rows)"""
    import bestof
    from workscope import learn_class, work_set, WORK_CLASSES
    ws = work_set()
    open_, done = {}, {}
    for w, r in bestof.table().items():
        if r["status"] == "match":
            if learn_class(w) in WORK_CLASSES:
                done[w] = r
        elif w in ws:
            open_[w] = r
    return open_, done


def build(db, open_, done, jobs):
    import objcache
    t = time.time()
    have = dict(db.execute("select where_, sha from rows"))
    todo = []
    for w, r in open_.items():
        try:
            text = Path(r["path"]).read_bytes()
        except OSError:
            continue
        sha = hashlib.sha1(b"%d\0" % VERSION + text).hexdigest()
        if have.get(w) != sha:
            todo.append((w, r["path"], sha))
    gone = [w for w in have if w not in open_]
    for w in gone + [x[0] for x in todo]:
        db.execute("delete from rows where where_=?", (w,))
        db.execute("delete from runs where where_=?", (w,))
    objs = objcache.build([x[1] for x in todo], jobs=jobs, log=False) if todo else {}
    print("compile: %d rows to redo (%d gone), %d compiled, %.0f s" % (
        len(todo), len(gone), getattr(objcache.build, "last", (0, 0))[1] if todo else 0, time.time() - t), flush=True)
    t = time.time()
    known = {w for w, in db.execute("select where_ from game")}
    need = [w for w in list(open_) + list(done) if w not in known]
    ctx = multiprocessing.get_context("fork")
    bad = collections.Counter()
    with ctx.Pool(jobs, maxtasksperchild=200) as pool:
        for w, g, err in pool.imap_unordered(game_job, need, chunksize=20):
            if g:
                db.execute("insert or replace into game values(?,?,?,?,?)", (w, *g))
            else:
                bad[err[:80]] += 1
        print("game side: %d rows, %.0f s, failed %s" % (len(need), time.time() - t, bad.most_common(3)), flush=True)
        t = time.time()
        work = [(w, p, s, str(objs.get(p, (None,))[0] or "")) for w, p, s in todo]
        for w, sha, state, dist, runs in pool.imap_unordered(diff_job, work, chunksize=5):
            r = open_[w]
            db.execute("insert or replace into rows values(?,?,?,?,?,?)", (w, sha, state, dist, r["path"], r.get("key", "")))
            db.executemany("insert into runs values(?,?,?,?,?,?,?,?,?)", [
                (w, x["cls"], x["sig"], x["cost"], x["gn"], x["mn"], x["moff"], x["gtext"], x["mtext"]) for x in runs])
    db.commit()
    print("align: %d rows, %.0f s" % (len(todo), time.time() - t), flush=True)


# ---------------------------------------------------------------- report
def module_of(w):
    return w.split(":")[0] if ":" in w else "code.bin"


def src_job(job):
    """(where, sha, [(moff, line, text)]) of the wanted lines of one row, through the line table"""
    where, path, sha, offs = job
    try:
        import match
        import structsearch
        text = Path(path).read_text(encoding="utf-8", errors="replace")
        with tempfile.TemporaryDirectory(dir=TEMP, prefix="atlas-") as ram:
            res = structsearch.Judge(where, match.marker_symbol(path, where), text, ram).many([text])[0]
        if not res:
            return where, sha, [(o, 0, "") for o in offs]
        src = res[1]
        body = text.split("\n")
        out = []
        for o in offs:
            n = src[max(0, min(o, len(src) - 1))] if src else 0
            out.append((o, n, body[n - 1].strip()[:110] if 0 < n <= len(body) else ""))
        return where, sha, out
    except (Exception, SystemExit):      # noqa
        return where, sha, [(o, 0, "") for o in offs]


def tried_marks():
    """{where: tools with a passrecord on any draft}, {(where, key): tools on that draft}"""
    import passrecord
    ever, now = collections.defaultdict(set), collections.defaultdict(set)
    for where, key, tool, _ in passrecord.load():
        if ":" in tool:     # the names of moves a search ran with (passrecord.NAMED)
            continue
        ever[where].add(tool)
        now[(where, key)].add(tool)
    state = passrecord.g6() / "cache" / "beam" / "variants_state.tsv"      # idiompass.HOOKED passes run through beam
    for line in passrecord.lines(state):
        c = line.split("\t")
        if len(c) >= 3:
            ever[c[0]].add("idiompass")
            now[(c[0], c[1].split("/")[0])].add("idiompass")
    return ever, now


def groups(db):
    g = {}
    for w, cls, sig, cost, gn, mn, moff, gt, mt in db.execute("select * from runs order by where_, moff"):
        x = g.setdefault((cls, sig), dict(cls=cls, sig=sig, runs=0, cost=0, rows=collections.Counter(), mods=collections.Counter(), ex={}))
        x["runs"] += 1
        x["cost"] += cost
        x["rows"][w] += cost
        x["mods"][module_of(w)] += cost
        # an example: the row's cheapest run of the group is the easiest to read
        if w not in x["ex"] or cost < x["ex"][w][0]:
            x["ex"][w] = (cost, moff, gt, mt)
    return sorted(g.values(), key=lambda x: (-x["cost"], x["cls"], x["sig"]))


def examples(x, size):
    """three rows of different modules, small functions first"""
    order = sorted(x["ex"], key=lambda w: (size.get(w, 1 << 30), w))
    seen, out = set(), []
    for w in order:
        if size.get(w, 0) >= 25 and module_of(w) not in seen:
            seen.add(module_of(w))
            out.append(w)
        if len(out) == 3:
            return out
    return out + [w for w in order if w not in out][:3 - len(out)]


def fill_src(db, want, jobs):
    have = {(w, o): s for w, s, o in db.execute("select where_, sha, moff from src")}
    info = {w: (p, s) for w, p, s in db.execute("select where_, path, sha from rows")}
    todo = []
    for w, offs in want.items():
        p, s = info[w]
        offs = sorted(o for o in offs if have.get((w, o)) != s)
        if offs:
            todo.append((w, p, s, offs))
    if todo:
        with multiprocessing.get_context("fork").Pool(jobs, maxtasksperchild=50) as pool:
            for w, s, got in pool.imap_unordered(src_job, todo):
                db.executemany("insert or replace into src values(?,?,?,?,?)", [(w, s, o, n, t) for o, n, t in got])
        db.commit()
    return len(todo)


def leaders(funcs, floor=0.8):
    """[[where]] of look-alike functions: {where: (n, hash, shingles)}. Largest first, a function joins the first
    leader whose shingle sets have Jaccard >= floor (candidates by minhash bands), else it leads."""
    import random
    rnd = random.Random(1)
    perms = [(rnd.getrandbits(64) | 1, rnd.getrandbits(64)) for _ in range(24)]
    mask = (1 << 64) - 1
    bands, groups_, exact, heads = collections.defaultdict(list), [], {}, []
    for w, (n, h, sh) in sorted(funcs.items(), key=lambda kv: (-kv[1][0], kv[0])):
        if h in exact:
            groups_[exact[h]].append(w)
            continue
        s = set(sh)
        mh = [min((a * v + b) & mask for v in s) for a, b in perms]
        keys = [(i, mh[i], mh[i + 1], mh[i + 2]) for i in range(0, 24, 3)]
        best = None
        for k in keys:
            for gi in bands.get(k, ())[:40]:
                t, o = heads[gi]
                if n >= 0.85 * t and len(s & o) >= floor * len(s | o):
                    best = gi
                    break
            if best is not None:
                break
        if best is None:
            best = len(groups_)
            groups_.append([])
            heads.append((n, s))
            for k in keys:
                bands[k].append(best)
        groups_[best].append(w)
        exact[h] = best
    return groups_


def report(db, out, open_, done, jobs):
    t = time.time()
    dist = dict(db.execute("select where_, dist from rows where state='ok'"))
    total = sum(dist.values())
    size = dict(db.execute("select where_, n from game"))
    gs = groups(db)
    multi = [x for x in gs if len(x["rows"]) >= 5]
    top = multi[:40]
    cover = sum(x["cost"] for x in top)
    want = collections.defaultdict(set)
    for x in multi[:100]:
        x["exw"] = examples(x, size)
        for w in x["exw"]:
            want[w].add(x["ex"][w][1])
    n = fill_src(db, want, jobs)
    src = {(w, o): (line, text) for w, _, o, line, text in db.execute("select * from src")}

    def ex_text(x, w):
        cost, moff, gt, mt = x["ex"][w]
        line, text = src.get((w, moff), (0, ""))
        return "%s (row aligned %d) game{%s} ours{%s} src:%d{%s}" % (w, dist.get(w, -1), gt or "-", mt or "-", line, text)

    with open(out / "groups.tsv", "w") as f:
        f.write("rank\tclass\tsignature\truns\trows\taligned\tmodules\texample1\texample2\texample3\n")
        k = 0
        for x in gs:
            if x["cost"] < 20 or len(x["rows"]) < 3:
                continue
            k += 1
            ex = [ex_text(x, w) for w in x.get("exw") or examples(x, size)]
            mods = " ".join("%s:%d" % m for m in x["mods"].most_common(5))
            f.write("%d\t%s\t%s\t%d\t%d\t%d\t%d [%s]\t%s\n" % (k, x["cls"], x["sig"], x["runs"], len(x["rows"]), x["cost"],
                    len(x["mods"]), mods, "\t".join(e.replace("\t", " ") for e in ex)))
    ever, now = tried_marks()
    key = {w: (k or "").split("/")[0] for w, k in db.execute("select where_, key from rows")}
    bycls = collections.Counter()
    for x in gs:
        bycls[x["cls"]] += x["cost"]
    with open(out / "top40.txt", "w") as f:
        f.write("atlas top 40 (groups in >=5 rows). rows %d, aligned total %d, top40 cover %d = %.1f %%\n" % (
            len(dist), total, cover, 100.0 * cover / max(total, 1)))
        f.write("aligned by class: " + ", ".join("%s %d (%.0f%%)" % (c, v, 100.0 * v / max(total, 1)) for c, v in bycls.most_common()) + "\n")
        lg = db.execute("select count(*), sum(cost), count(distinct where_) from runs where gn>%d or mn>%d" % (LONG, LONG)).fetchone()
        f.write("long runs (more than %d lines on a side): %d runs, %d rows, aligned %d = %.0f %%; the rest is short runs.\n" % (
            LONG, lg[0], lg[2], lg[1], 100.0 * lg[1] / max(total, 1)))
        f.write("signature: game opcodes | ours (.i immediate, .sp stack, .pool literal, x* repeated). tried = passrecord of a tool\n"
                "on the group's rows: tool current-draft%/ever% (top 6). idiompass = cache/beam/variants_state; m2cgoto = m2c --gotos;\n"
                "twinforms keeps no per-row record.\n")
        for k, x in enumerate(top, 1):
            tools = collections.Counter(t_ for w in x["rows"] for t_ in ever.get(w, ()))
            cur = collections.Counter(t_ for w in x["rows"] for t_ in now.get((w, key.get(w, "")), ()))
            marks = " ".join("%s %d/%d" % (t_, 100 * cur[t_] // len(x["rows"]), 100 * v // len(x["rows"])) for t_, v in tools.most_common(6))
            f.write("\n#%d %s  [%s]  aligned %d  runs %d  rows %d  modules %d (%s)\n tried: %s\n" % (
                k, x["cls"], x["sig"][:120], x["cost"], x["runs"], len(x["rows"]), len(x["mods"]),
                " ".join(m for m, _ in x["mods"].most_common(3)), marks or "none"))
            for w in x["exw"][:2]:
                cost, moff, gt, mt = x["ex"][w]
                line, text = src.get((w, moff), (0, ""))
                f.write("  %s al %d: G{%s} M{%s}\n    %d: %s\n" % (w, dist.get(w, -1), gt[:150] or "-", mt[:150] or "-", line, text[:90]))
    print("groups: %d (%d in >=5 rows), top40 %d of %d = %.1f %%, %d rows compiled for source lines, %.0f s" % (
        len(gs), len(multi), cover, total, 100.0 * cover / max(total, 1), n, time.time() - t), flush=True)
    alike(db, out, open_, done, dist)
    pools(db, out, open_, dist)


def alike(db, out, open_, done, dist):
    t = time.time()
    funcs = {w: (n, h, json.loads(sh)) for w, n, h, sh in db.execute("select where_, n, hash, sh from game")
             if n >= 12 and (w in open_ or w in done)}
    rows = []
    for g in leaders(funcs):
        op = [w for w in g if w in open_]
        if not op or len(g) < 2:
            continue
        al = {w: (0 if w in done else dist.get(w, 1 << 30)) for w in g}
        solved = sorted((w for w in g if al[w] <= 5), key=lambda w: (al[w], w))
        left = [w for w in op if al[w] > 5]
        if not left:
            continue
        rows.append(("solved" if solved else "none", sum(al[w] for w in left if al[w] < 1 << 30), len(g), len(left),
                     funcs[g[0]][0], " ".join("%s=%d" % (w, al[w]) for w in solved[:3]),
                     " ".join("%s=%d" % (w, al[w]) for w in sorted(left, key=lambda w: (al[w], w))[:12])))
    rows.sort(key=lambda r: (r[0] != "solved", -r[1]))
    with open(out / "alike.tsv", "w") as f:
        f.write("solved_member\taligned_open\tmembers\topen_over5\tinsns\tsolved\topen\n")
        for r in rows:
            f.write("\t".join(map(str, r)) + "\n")
    for k in ("solved", "none"):
        sel = [r for r in rows if r[0] == k]
        print("alike %s: %d groups, %d open rows, aligned %d" % (k, len(sel), sum(r[3] for r in sel), sum(r[1] for r in sel)))
    print("alike: %.0f s" % (time.time() - t))


def pools(db, out, open_, dist):
    use = collections.defaultdict(list)
    for w, refs in db.execute("select where_, refs from game"):
        if w in open_ and dist.get(w, 0) > 0:
            for k, n in json.loads(refs):
                use[(k, n)].append(w)
    with open(out / "pools.tsv", "w") as f:
        f.write("kind\tname\trows\taligned_sum\tmodules\texamples\n")
        for (k, n), ws in sorted(use.items(), key=lambda kv: (-sum(dist[w] for w in kv[1]), kv[0])):
            if len(ws) >= 5:
                ex = " ".join("%s=%d" % (w, dist[w]) for w in sorted(ws, key=lambda w: (dist[w], w))[:4])
                f.write("%s\t%s\t%d\t%d\t%d\t%s\n" % (k, n, len(ws), sum(dist[w] for w in ws), len({module_of(w) for w in ws}), ex))


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    p.add_argument("out")
    p.add_argument("--jobs", type=int, default=6)
    p.add_argument("--sample", type=int, default=0)
    p.add_argument("--no-report", action="store_true")
    a = p.parse_args(argv)
    try:
        os.nice(19 - os.nice(0))
    except OSError:
        pass
    sys.setrecursionlimit(5000)
    jobs = max(1, min(a.jobs, 8))
    out = Path(a.out)
    out.mkdir(parents=True, exist_ok=True)
    t0 = time.time()
    with tempfile.TemporaryDirectory(dir=TEMP, prefix="atlas-db-") as ram:
        work = Path(ram) / "runs.db"
        final = out / "runs.db"
        if final.exists():
            shutil.copy(final, work)
        db = sqlite3.connect(work)
        db.executescript(SCHEMA)
        open_, done = scope_rows()
        if a.sample:
            import random
            r = random.Random(1)
            open_ = {w: open_[w] for w in r.sample(sorted(open_), min(a.sample, len(open_)))}
            done = {w: done[w] for w in r.sample(sorted(done), min(a.sample, len(done)))}
        before = db.total_changes
        build(db, open_, done, jobs)
        if not a.no_report:
            report(db, out, open_, done, jobs)
        changed = db.total_changes != before
        states = collections.Counter(s.split()[0] for s, in db.execute("select state from rows"))
        print("states:", dict(states), "aligned", db.execute("select sum(dist) from rows").fetchone()[0])
        db.close()
        if changed:
            shutil.copy(work, final)
    import resource
    u, c = resource.getrusage(resource.RUSAGE_SELF), resource.getrusage(resource.RUSAGE_CHILDREN)
    mb = sum(f.stat().st_size for f in out.iterdir() if f.is_file()) / 1e6
    print("wall %.0f s, CPU %.1f min, files in OUTDIR %.1f MB, max child RSS %.0f MB" % (
        time.time() - t0, (u.ru_utime + u.ru_stime + c.ru_utime + c.ru_stime) / 60, mb, c.ru_maxrss / 1024))


if __name__ == "__main__":
    main()
