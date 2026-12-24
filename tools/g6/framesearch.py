#!/usr/bin/env python3
"""framesearch: rows whose stack frame is smaller than the game's: give a local the missing bytes and see (greedy on aligned).

  python3 -I tools/g6/framesearch.py census CENSUS.json [HALF]     # first: the frames of every open work-scope row
  python3 -I tools/g6/framesearch.py CENSUS.json OUTDIR [--jobs N] [--limit N] [WHERE...]

CENSUS.json = {where: {"g": {"loc": bytes}, "m": {"loc": bytes}, "path": draft, "dist": aligned}} (frame facts of game and draft).
Edits: a split object's scalars merged into one array; a local declared smaller than the source's own use of it gets that size; an m2c local
sp<offset> reaches to the next one; draftrules' stkgrow; a shrink. Only REAL sizes (localsize.real, against the kept draft): an array bigger
than its used elements, or a word block for an object a callee fills, is padding and is never tried (g6t1541 took 275 such rows back; the
object's class is the fix: stackclass.py). At most 60 candidates a row.
--all: every census row, not only those with a smaller frame (spmap, a shrink where ours is bigger).
Writes OUTDIR/<where>.cpp for every row that got closer and OUTDIR/rows.jsonl for all rows tried. No offer.
  python3 -I tools/g6/framesearch.py offer CENSUS.json OUTDIR      # offer what got closer ()"""
import json
import multiprocessing
import re
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import framefit
import localsize
import structsearch

PASS_VERSION = 3
LIMIT = 60
DECL = re.compile(r"^([ \t]+)([A-Za-z_]\w*)[ \t]+(\w+)(?:[ \t]*\[[ \t]*(\w+)[ \t]*\])?;[^\n]*\n", re.M)


HEAD = re.compile(r"^(?:[A-Za-z_][^\n;=#]*\)[ \t]*(?:const[ \t]*)?)?\{[ \t]*$", re.M)


def body_start(text):
    """the first function body: a head line ending in '{' (m2c) or a lone '{' (Ghidra)"""
    m = HEAD.search(text)
    return m.start() if m else len(text)


def locals_(text):
    out = []
    for m in DECL.finditer(text, body_start(text)):
        if m.group(2) in framefit.SZ:
            dim = None if m.group(4) is None else int(m.group(4), 0)
            out.append((m, m.group(2), m.group(3), dim, framefit.SZ[m.group(2)]))
    return out


def fits(text):
    """[(label, text)] a local declared smaller than what the source itself reads and writes of it gets exactly that size"""
    out = []
    for m, t, n, dim, sz in locals_(text):
        use, flags = localsize.used(text, n, sz)
        if flags <= {"escape"} and use > sz * (dim or 1):
            out += [("fits:" + n, v) for _, v in size_to(text, n, (use + sz - 1) // sz * sz)]
    return out


def spmap(text, frame):
    """m2c names a local sp<offset in the game's frame>: each address-taken one reaches to the next (or the frame's end)"""
    sps = []
    for m, t, n, dim, sz in locals_(text):
        x = re.fullmatch(r"sp([0-9A-F]+)", n)
        if x:
            sps.append((int(x.group(1), 16), n))
    offs = sorted(int(x, 16) for x in set(re.findall(r"\bsp([0-9A-F]+)\b", text)))
    want = {}
    for off, n in sps:
        nxt = next((o for o in offs if o > off), frame)
        want[n] = nxt - off
    out, all_ = [], text
    for n, size in want.items():
        for label, v in size_to(text, n, size):
            out.append((label, v))
            got = size_to(all_, n, size)
            if got:
                all_ = got[0][1]
    if all_ != text:
        out.append(("spall", all_))
    return out


def size_to(text, name, size):
    for m, t, n, dim, sz in locals_(text):
        if n != name or size < sz or size % sz or size // sz <= (dim or 1):
            continue
        if dim is not None:
            return [("spmap:" + n, text[:m.start()] + "%s%s %s[%d];\n" % (m.group(1), t, n, size // sz) + text[m.end():])]
        rest = text[:m.start()] + text[m.end():]
        if not re.search(r"&\s*%s\b" % re.escape(n), rest):
            return []
        new = framefit._fix_addr(rest, n)
        return [("spmap:" + n, new[:m.start()] + "%s%s %s[%d];\n" % (m.group(1), t, n, size // sz) + new[m.start():])]
    return []


OFFNAME = re.compile(r"(?:sp([0-9A-F]+)|(?:[a-z]*Stack|local)_([0-9a-f]+))$")


def offset_of(name):
    """(family, byte offset upwards): m2c sp<off> counts from sp, Ghidra local_<off> down from the entry sp"""
    m = OFFNAME.match(name)
    if not m:
        return None
    return ("sp", int(m.group(1), 16)) if m.group(1) else ("gh", -int(m.group(2), 16))


def merges(text):
    """[(label, text)] one object the decompiler split: an address-taken local and the locals of the same type right
    above it become one array (the stores into the later words stop being dead). Longest chain first, and two."""
    out = []
    ls = locals_(text)
    at = {}
    for x in ls:
        o = offset_of(x[2])
        if o:
            at[o] = x
    for (fam, off), (m, t, n, dim, sz) in sorted(at.items()):
        if not re.search(r"&\s*%s\b" % re.escape(n), text):
            continue
        chain, pos = [(n, dim)], off + sz * (dim or 1)
        while (fam, pos) in at and at[(fam, pos)][1] == t:
            x = at[(fam, pos)]
            chain.append((x[2], x[3]))
            pos += sz * (x[3] or 1)
        for k in sorted({len(chain), 2}, reverse=True):
            if 1 < k <= len(chain):
                v = join(text, t, chain[:k])
                if v:
                    out.append(("merge:%s:%d" % (n, k), v))
    return out


def join(text, t, chain):
    head, total, place = chain[0][0], 0, {}
    for n, dim in chain:
        place[n] = (total, dim)
        total += dim or 1
    for m, _, n, _, _ in reversed(locals_(text)):
        if n in place:
            new = "%s%s %s[%d];\n" % (m.group(1), t, head, total) if n == head else ""
            text = text[:m.start()] + new + text[m.end():]
    cut = body_start(text)
    top, body = text[:cut], text[cut:]
    for n, (i, dim) in place.items():
        decl = re.compile(r"^[ \t]+%s %s\[%d\];\n" % (t, head, total), re.M)
        kept = decl.search(body)
        a, b = (body[:kept.end()], body[kept.end():]) if kept else ("", body)
        e = re.escape(n)
        if dim is None:
            b = re.sub(r"&\s*%s\b" % e, "\0%d\0" % i, b)
            b = re.sub(r"(?<![\w.>])%s\b" % e, "\1[%d]" % i, b)
            b = b.replace("\0%d\0" % i, "&%s[%d]" % (head, i) if i else head).replace("\1", head)
        elif n != head:
            b = re.sub(r"(?<![\w.>])%s\s*\[" % e, "%s[%d + " % (head, i), b)
            b = re.sub(r"(?<![\w.>])%s\b" % e, "(%s + %d)" % (head, i), b)
        body = a + b
    return top + body


def candidates(text, miss, args, frame):
    out, seen = [], {text}

    def put(pairs):
        for lab, v in pairs:
            if v not in seen:
                seen.add(v)
                out.append((lab, v))
    if args:
        try:
            import draftrules
            put([("stkgrow", draftrules._stkgrow(text))])
        except Exception:   # noqa: BLE001
            pass
    put(fits(text))
    put(merges(text))
    put(spmap(text, frame))
    if miss < 0:
        put(framefit.resize(text, -miss))
    return out


def judge_class():
    class Frame(structsearch.Judge):
        """the batch judge, its result also carrying the raw first lines (register names: the frame)"""
        def result(self, path, name):
            res = super().result(path, name)
            if res is None:
                return None
            o = self.m.Object(Path(path))
            code, rel, th = o.body(o.find(self.sym))
            d = self.m.disasm(code, self.addr, th, skipdata=True)
            return res[0], res[1], [d[x] for x in sorted(d)[:14]]
    return Frame


def loc_of(lines):
    sub = pad = 0
    pushed = False
    for t in lines[:14]:
        m = re.match(r"(?:push\S*|stmdb sp!,) \{(.*)\}", t)
        if m and not pushed:
            pushed = True
            pad = sum(r.strip() in ("r0", "r1", "r2", "r3", "ip") for r in m.group(1).split(","))
        m = re.match(r"sub\S* sp, (?:sp, )?#(0x[0-9a-f]+|\d+)", t)
        if m:
            sub += int(m.group(1), 0)
    return sub + 4 * pad


def one(job):
    where, v, outdir = job
    rec = {"where": where, "n": 0}
    try:
        import aligned
        import match
        text = Path(v["path"]).read_text(encoding="utf-8")
        sym = match.marker_symbol(v["path"], where)
        with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="framesearch-") as ram:
            j = judge_class()(where, sym, text, ram)
            res = j.many([text])[0]
            if not res:
                rec["error"] = "base: " + j.err[:120]
                return rec
            dist = lambda r: aligned.lines_distance(j.game, r[0])
            best, btext, start = dist(res), text, dist(res)
            miss = v["g"]["loc"] - loc_of(res[2])
            used, tried = [], {text}
            while rec["n"] < LIMIT:
                cands = [c for c in candidates(btext, miss, True, v["g"]["loc"]) if c[1] not in tried and localsize.real(text, c[1])][:LIMIT - rec["n"]]
                if not cands:
                    break
                tried.update(c[1] for c in cands)
                rec["n"] += len(cands)
                got = [(dist(r), i, r) for i, r in enumerate(j.many([c[1] for c in cands])) if r]
                if not got:
                    break
                d, i, r = min(got)
                if d >= best:
                    break
                best, btext = d, cands[i][1]
                used.append(cands[i][0])
                miss = v["g"]["loc"] - loc_of(r[2])
            rec.update(start=start, best=best, edits=used)
            if best < start:
                Path(outdir, where.replace(":", "_") + ".cpp").write_text(btext, encoding="utf-8", newline="\n")
    except (Exception, SystemExit) as e:        # noqa: one row must not stop the pool
        rec["error"] = repr(e)[:200]
    return rec


def facts(lines):
    """frame bytes (sub sp + argument registers pushed as padding) of a function's raw disassembly"""
    return {"loc": loc_of(lines)}


def census_job(job):
    where, path, obj = job
    try:
        import aligned
        import atlas
        import match
        o = match.Object(Path(obj))
        code, relocs, thumb = o.body(o.find(match.marker_symbol(path, where)))
        image, addr, gl = atlas.game_side(where, thumb)[:3]
        code, _ = aligned.linked(image, addr, code, relocs, thumb)
        ml = atlas.items(match.disasm(code, addr, thumb, skipdata=True), addr, thumb)
        return where, {"g": facts([x[1] for x in gl]), "m": facts([x[1] for x in ml]), "path": path,
                       "dist": aligned.lines_distance([x[2] for x in gl], [x[2] for x in ml])}
    except (Exception, SystemExit) as e:        # noqa: one row must not stop the pool
        return where, {"err": repr(e)[:100]}


def take_census(out, half, jobs):
    """open work-scope rows (half = 0/1: only (address / 4) % 2 == half) -> the frames of game and draft"""
    import atlas
    import objcache
    open_ = atlas.scope_rows()[0]
    ws = [w for w, r in open_.items() if Path(r["path"]).exists()
          and (half is None or (int(w.split(":")[-1], 16) // 4) % 2 == half)]
    objs = objcache.build([open_[w]["path"] for w in ws], jobs=jobs, log=False)
    work = [(w, open_[w]["path"], str(objs.get(open_[w]["path"], (None,))[0] or "")) for w in ws]
    with multiprocessing.get_context("fork").Pool(jobs) as p:
        res = dict(p.map(census_job, [x for x in work if x[2]], chunksize=10))
    Path(out).write_text(json.dumps(res))
    ok = [v for v in res.values() if "err" not in v]
    sm = [v for v in ok if v["m"]["loc"] < v["g"]["loc"]]
    print("rows %d judged %d frame smaller %d (aligned %d) bigger %d" % (
        len(ws), len(ok), len(sm), sum(v["dist"] for v in sm), sum(v["m"]["loc"] > v["g"]["loc"] for v in ok)))


def offer(census, outdir, jobs):
    """every closer draft through the normal guard; every tried row into passrecord"""
    import bestof
    import match
    import passrecord
    R = json.load(open(census))
    recs = [json.loads(l) for l in Path(outdir, "rows.jsonl").read_text().splitlines()]
    before = {w: dict(r) for w, r in bestof.table().items() if w in R}
    passrecord.add([before[r["where"]] for r in recs if r["where"] in before and "best" in r], "framesearch")
    items = []
    for r in recs:
        p = Path(outdir, r["where"].replace(":", "_") + ".cpp")
        if r.get("best", 0) < r.get("start", 0) and p.is_file() and localsize.real(
                Path(before[r["where"]]["path"]).read_text(encoding="utf-8"), p.read_text(encoding="utf-8")):
            items.append((r["where"], match.marker_symbol(str(p), r["where"]), p.read_text(encoding="utf-8")))
    res = bestof.judge_pool(items, "framesearch", workers=jobs)
    bestof.offer([x for x in res if x], "framesearch")
    after = bestof.table()
    al = lambda r: int(r["aligned"]) if (r.get("aligned") or "").isdigit() else 0
    moved = [w for w, _, _ in items if after.get(w, {}).get("key") != before.get(w, {}).get("key")]
    print("offered %d kept %d aligned %+d words %+d matches %d" % (
        len(items), len(moved), sum(al(after[w]) - al(before[w]) for w in moved),
        sum(int(after[w]["diffs"] or 0) - int(before[w]["diffs"] or 0) for w in moved),
        sum(after[w]["status"] == "match" for w in moved)))
    print("reasons:", dict(bestof.REASONS))
    Path(outdir, "refused.txt").write_text("".join(w + "\n" for w, _, _ in items if w not in moved))


def main(argv):
    if argv[:1] == ["census"]:
        return take_census(argv[1], int(argv[2]) if argv[2:] else None, 6)
    if argv[:1] == ["offer"]:
        return offer(argv[1], argv[2], 6)
    a = list(argv)
    jobs, limit = 6, 0
    for k in ("--jobs", "--limit"):
        if k in a:
            i = a.index(k)
            val = int(a[i + 1])
            del a[i:i + 2]
            jobs, limit = (val, limit) if k == "--jobs" else (jobs, val)
    every = "--all" in a
    if every:
        a.remove("--all")
    census, outdir, rows = a[0], Path(a[1]), a[2:]
    R = json.load(open(census))
    sm = sorted((w for w, v in R.items() if "err" not in v and (every or v["m"]["loc"] < v["g"]["loc"])), key=lambda w: (R[w]["dist"], w))
    if rows:
        sm = rows
    elif limit:
        sm = sm[::max(1, len(sm) // limit)][:limit]
    outdir.mkdir(parents=True, exist_ok=True)
    with multiprocessing.get_context("fork").Pool(jobs, maxtasksperchild=50) as pool:
        recs = list(pool.imap_unordered(one, [(w, R[w], str(outdir)) for w in sm], chunksize=2))
    Path(outdir, "rows.jsonl").write_text("".join(json.dumps(r) + "\n" for r in recs))
    ok = [r for r in recs if "best" in r]
    better = [r for r in ok if r["best"] < r["start"]]
    kinds = {}
    for r in better:
        for e in r["edits"]:
            kinds[e.split(":")[0]] = kinds.get(e.split(":")[0], 0) + 1
    print("rows %d judged %d errors %d variants %d closer %d aligned %d; edits %s" % (
        len(recs), len(ok), len(recs) - len(ok), sum(r["n"] for r in recs), len(better),
        sum(r["start"] - r["best"] for r in better), kinds))
    for r in [r for r in recs if "error" in r][:3]:
        print(r["where"], r["error"])


if __name__ == "__main__":
    main(sys.argv[1:])
