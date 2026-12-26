#!/usr/bin/env python3
"""causemend.py (g6t8097): signs in the game's code of a CAUSE for an open row's difference, and the mend where a program can.

  causemend.py scan OUT.json [--jobs N]                 signs of every open in-scope kept draft (game against ours)
  causemend.py run OUT.json DIR [--sample N] [--jobs N] mend the rows with a mendable sign (DIR/rows.jsonl + drafts)
  causemend.py offer DIR                                offer the closer drafts (origin causemend)
  causemend.py report OUT.json [DIR] [--list FILE]      counts per sign; FILE: rows with a sign left unmended

Signs: arg (argument register the game sets at a call and ours does not), stack (the same for [sp]), deadcopy (entry
copy of a parameter register ours lacks), byte (signed / bool byte member: ldrsb, add #imm + ldrb, a surplus uxtb),
newconst (constant above the null check of a new), tree (+0x14 node header), zerostrb (fresh mov #0 before strb),
switch (compare tree written with goto). Mended here: arg, stack, deadcopy (an argument more at a call on a differing
line), byte (u8 declaration -> bool / s8), switch (the existing switch forms). The others are only listed."""
import argparse, collections, json, multiprocessing, random, re, sys, tempfile, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE.parent), str(HERE)]
import callargs as CA  # noqa: E402
import structsearch as SS  # noqa: E402

MEND = ("arg", "stack", "deadcopy", "byte", "switch")
SS.ORIGIN, SS.PASS, SS.PASS_VERSION = "causemend", None, 1
TRIES, ROUNDS = 160, 4


def count(lines, rx):
    return sum(1 for l in lines if re.search(rx, l))


def asm_signs(G, M, text):
    """G, M: factcensus.Side of game and ours -> {sign: evidence}"""
    out = {}
    g, m = G.raw, M.raw

    def first_call(S):
        return S.calls[0] if S.calls else 40

    def entry(S):
        hit = []
        for i in range(min(first_call(S), 14)):
            n = S.at.get(4 * i)
            if n is None:
                break
            a = re.match(r"mov (r\d+|ip|sb|sl|fp|lr), (r[0-3])$", S.raw[n])
            if a:
                hit.append(a.group(0))
        return hit
    eg, em = entry(G), entry(M)
    low = [x for x in eg if re.match(r"mov (r[0-3]|ip),", x) and x not in em]
    if low:
        out["deadcopy"] = low[0]
    gc, mc = [c for c in G.calls if 4 * c in G.keys], [c for c in M.calls if 4 * c in M.keys]
    import difflib
    sm = difflib.SequenceMatcher(None, [G.keys[4 * c] for c in gc], [M.keys[4 * c] for c in mc], autojunk=False)
    for a, b, k in sm.get_matching_blocks():
        for q in range(k):
            c, oc = gc[a + q], mc[b + q]
            miss = sorted(G.sets.get(c, set()) - M.sets.get(oc, set()))
            st = M.state[oc] if oc < len(M.state) else None
            for t in miss:
                if t.startswith("sp"):
                    out.setdefault("stack", "%s %s" % (G.keys[4 * c], t))
                elif t[0] == "r" and t != "target":
                    r = int(t[1:])
                    sa = G.state[c]
                    import argsrc
                    if st is None or st.get(r) in (None, argsrc.X) or sa and argsrc.differ(sa.get(r), st.get(r)):
                        out.setdefault("arg", "%s %s" % (G.keys[4 * c], t))
    for n, l in enumerate(g):
        a = re.match(r"add (\w+), \w+, #(0x[0-9a-f]+|\d+)$", l)
        if a and int(a.group(2), 0) >= 0x100 and any(re.match(r"ldrs?b \w+, \[%s(, #|\])" % a.group(1), x) for x in g[n + 1:n + 4]):
            if not count(m, r"^add \w+, \w+, #%s$" % a.group(2)):
                out.setdefault("byte", "%s ; byte load" % l)
    if count(g, r"^ldrsb") > count(m, r"^ldrsb"):
        out.setdefault("byte", "ldrsb")
    if count(m, r"^uxtb") > count(g, r"^uxtb"):
        out.setdefault("byte", "ours has more uxtb")

    def newconst(S):
        hit = set()
        for c in S.calls:
            if not re.search(r"Znw|:operator new", str(S.keys.get(4 * c, ""))) and not any(
                    re.match(r"cmp r0, #0", S.raw[S.at[4 * j]]) for j in range(c + 1, c + 4) if 4 * j in S.at):
                continue
            seg = []
            for j in range(c + 1, c + 4):
                n = S.at.get(4 * j)
                if n is None:
                    break
                if S.raw[n].startswith("cmp r0, #0"):
                    hit |= {x.split(", ")[1] for x in seg}
                    break
                if re.match(r"mov r\d+, #", S.raw[n]):
                    seg.append(S.raw[n])
        return hit
    if newconst(G) - newconst(M):
        out["newconst"] = "const %s above the null check" % sorted(newconst(G) - newconst(M))[0]
    if re.search(r"\b(map|set|multimap|multiset)<", text) and count(g, r"^add \w+, \w+, #0x14$") > count(m, r"^add \w+, \w+, #0x14$") \
            and count(m, r"#0x10\b") > count(g, r"#0x10\b"):
        out["tree"] = "add #0x14 where ours has #0x10"

    def zs(S):
        k = 0
        for n, l in enumerate(S):
            a = re.match(r"strb (\w+),", l)
            if a and any(x == "mov %s, #0" % a.group(1) for x in S[max(0, n - 2):n]):
                k += 1
        return k
    if zs(g) > zs(m):
        out["zerostrb"] = "%d fresh zero stores, ours %d" % (zs(g), zs(m))
    cmps = collections.Counter(re.match(r"cmp (\w+), #", l).group(1) for l in g if re.match(r"cmp \w+, #", l))
    if "goto " in text and (cmps and max(cmps.values()) >= 5 or count(g, r"^addls pc")):
        out["switch"] = "draft has goto; game compares one value %d times, %d jump tables" % (max(cmps.values()) if cmps else 0, count(g, r"^addls pc"))
    return out


def scan_row(job):
    where, path, al = job
    import aligned, functable, match, objcache, factcensus as F
    t0 = time.process_time()
    try:
        image, addr, main = match.locate(where)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr if entry else 0
        sym = match.marker_symbol(path, where)
        obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
        o = match.Object(Path(obj))
        code, relocs, thumb = o.body(o.find(sym))
        if thumb:
            return where, dict(err="thumb")
        lcode, _ = aligned.linked(image, addr, code, relocs, thumb)
        G = F.Side(image, addr, image.bytes(addr, tlen), {}, True)
        M = F.Side(image, addr, lcode, relocs, False)
        signs = asm_signs(G, M, Path(path).read_text(encoding="utf-8", errors="replace"))
    except (Exception, SystemExit) as e:  # noqa: one row must not end the scan
        return where, dict(err="%s: %s" % (type(e).__name__, str(e)[:100]))
    return where, dict(err="", signs=signs, aligned=al, path=path, cpu=time.process_time() - t0)


def scan(a):
    import bestof, poolsize, workscope, factcensus as F
    best = {w: dict(r, where=w, aligned=int(r["aligned"]) if (r.get("aligned") or "").isdigit() else -1) for w, r in bestof.table().items()}
    rows = [(r["where"], r["path"], r["aligned"]) for r in best.values()
            if r["path"] and r["status"] != "match" and workscope.in_work_scope(r["where"])]
    F.slot_table()
    t0 = time.time()
    with multiprocessing.get_context("fork").Pool(a.jobs or poolsize.workers(300, items=len(rows))) as pool:
        out = dict(pool.imap_unordered(scan_row, rows, chunksize=2))
    json.dump(out, open(a.out, "w"))
    print("%d open rows, %d errors, %.0f s wall, %.0f s CPU" % (len(out), sum(bool(v["err"]) for v in out.values()),
          time.time() - t0, sum(v.get("cpu", 0) for v in out.values())))
    tally(out)


def tally(out):
    ok = [v for v in out.values() if not v["err"]]
    c = collections.Counter(s for v in ok for s in v["signs"])
    print("with any sign %d, none %d" % (sum(bool(v["signs"]) for v in ok), sum(not v["signs"] for v in ok)))
    for s, n in c.most_common():
        print("  %-9s %5d rows" % (s, n))


def paren_end(text, i):
    d = 1
    while i < len(text) and d:
        d += (text[i] == "(") - (text[i] == ")")
        i += 1
    return i


def values(text, sym, fstart):
    """what an added argument may be: own parameters, 0, locals, arguments other calls already pass"""
    own = [(n, t) for t, n in CA.own_params(text, sym)[0] if n]
    out = own + [("0", "int")]
    for m in re.finditer(r"^[ \t]+((?:const |struct )?(?:[su](?:8|16|32)|int|f32|float|bool|[A-Z]\w*(?: *\*)+|void *\*+)\s*\**)\s*([a-z_]\w*)\s*(?:=[^;]*)?;",
                         text[fstart:], re.M):
        out.append((m.group(2), m.group(1).strip()))
    seen = set()
    return [x for x in out if not (x[0] in seen or seen.add(x[0]))][:12]


def more_args(text, sym, hot, stack, callees):
    """variants at a call of the sign's callee (or on a differing line): one more argument, or two swapped, the
    extern "C" declaration changed with it (a C++ method's arity is part of its symbol: left to the header tools)"""
    params = CA.own_params(text, sym)
    cand = values(text, sym, params[1])
    own = [p for p in params[0] if p[1]]
    decls = {m.group(3): m for m in CA.PROTO.finditer(text)}
    want = {n for n in decls for c in callees if n.upper().endswith(c)}
    for c in CA.calls(text, list(decls)):
        ls, start, name, args = c
        line = text.count("\n", 0, start) + 1
        if name not in want and hot and line not in hot:
            continue
        vals = [text[x:y].strip() for x, y in args if text[x:y].strip()]
        end = paren_end(text, text.index("(", start) + 1)
        d = decls[name]
        types = [p.strip() for p in CA.split(d.group(4)) if p.strip() not in ("", "void")]
        if len(types) != len(vals) or "..." in d.group(4) or d.start(4) >= start:
            continue

        def made(v2, t2):
            t = text[:start] + "%s(%s)" % (name, ", ".join(v2)) + text[end:]
            return t[:d.start(4)] + ", ".join(t2) + t[d.end(4):]
        adds = []
        if len(vals) < 4 or stack and len(vals) == 4:
            for pos in range(len(vals), -1, -1):
                adds += [(pos, [v]) for v in cand]
        if stack and 2 <= len(vals) < 4:
            fill = [(own[i][1], own[i][0]) if i < len(own) else ("0", "int") for i in range(len(vals), 4)]
            adds += [(len(vals), fill + [v]) for v in cand]
        for i in range(len(vals) - 1):      # two parameters in the wrong order (same bytes in r0-r3 / the stack)
            sw = lambda x: x[:i] + [x[i + 1], x[i]] + x[i + 2:]
            yield "swap", "%s@%d swap %d" % (name, line, i), made(sw(vals), sw(types))
        for pos, new in adds:
            yield "arg", "%s@%d +%s at %d" % (name, line, "/".join(v for v, t in new), pos), made(
                vals[:pos] + [v for v, t in new] + vals[pos:], types[:pos] + [t for v, t in new] + types[pos:])


BYTE = re.compile(r"\b(u8|uchar|undefined1|uint8_t)\b")


def byte_forms(text):
    spots = [m for m in BYTE.finditer(text) if not text[text.rfind("\n", 0, m.start()) + 1:m.start()].lstrip().startswith(("#", "//", "typedef"))]
    for new in ("bool", "s8"):
        if len(spots) > 1:
            t = text
            for m in reversed(spots):
                t = t[:m.start()] + new + t[m.end():]
            yield "byte", "all " + new, t
        for m in spots[:30]:
            yield "byte", "%s@%d %s" % (new, text.count("\n", 0, m.start()) + 1, m.group(0)), text[:m.start()] + new + text[m.end():]


def variants(text, sym, hot, signs):
    out = []
    if set(signs) & {"arg", "stack", "deadcopy"}:
        try:
            import argrestore
            out += [("restore", "argrestore", t) for _, t in argrestore.variants(text) if t != text]
        except Exception:  # noqa
            pass
        callees = {e.rsplit(" ", 1)[0].rpartition(":")[2].zfill(8) for k, e in signs.items() if k in ("arg", "stack")}
        out += list(more_args(text, sym, hot, "stack" in signs, callees))
    if "switch" in signs:      # the existing switch forms (switchfix / switchif / ifswitch) on every row with the sign
        for name in ("switchfix", "switchif", "ifswitch"):
            try:
                out += [("switch", name + " " + l, t) for l, t in __import__(name).variants(text) if t != text]
            except Exception:  # noqa
                pass
    if "byte" in signs:
        out += list(byte_forms(text))
    return out


def mend_row(item):
    where, text = item["where"], item["text"]
    t0 = time.process_time()
    out = dict(where=where, start=item["aligned"], end=item["aligned"], tries=0, cpu=0.0, stat={}, kinds=[], signs=sorted(item["signs"]))
    try:
        with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="causemend-") as ram:
            J = SS.Judge(where, item["sym"], text, ram)
            base = J.many([text])[0]
            if not base:
                out["error"] = "base: " + J.err[:200]
                return out
            seen, start = set(), None
            for _ in range(ROUNDS):
                D, _to, cost = SS.align(J.game, base[0])
                start = D if start is None else start
                if not D:
                    break
                hot = {base[1][y] for y, c in enumerate(cost) if c}
                vs = [v for v in variants(text, item["sym"], hot, item["signs"]) if v[0] + v[1] not in seen][:TRIES]
                if not vs:
                    break
                out["tries"] += len(vs)
                best = None
                for (k, label, t), res in zip(vs, J.many([v[2] for v in vs])):
                    s = out["stat"].setdefault(k, [0] * 3)
                    s[0] += 1
                    if not res:
                        s[1] += 1
                        continue
                    d = SS.align(J.game, res[0])[0]
                    if d < D and CA.extra_loads(res[0], J.game) <= CA.extra_loads(base[0], J.game):
                        s[2] += 1
                        if best is None or d < best[0]:
                            best = (d, k, label, t, res)
                if not best:
                    break
                d, k, label, text, base = best
                out["kinds"].append([k, label, D - d])
                seen.add(k + label)
                out["end"] = out["start"] - (start - d)
            if out["kinds"]:
                out["text"] = text
    except (Exception, SystemExit) as e:  # noqa
        out["error"] = repr(e)[:200]
    out["cpu"] = time.process_time() - t0
    return out


def run(a):
    import match, poolsize
    sc = json.loads(Path(a.out).read_text())
    ws = [w for w, v in sc.items() if not v["err"] and set(v["signs"]) & set(MEND)]
    random.Random(1).shuffle(ws)
    d = Path(a.dir)
    d.mkdir(parents=True, exist_ok=True)
    if (d / "rows.jsonl").is_file():
        done = {json.loads(l)["where"] for l in (d / "rows.jsonl").read_text().splitlines()}
        ws = [w for w in ws if w not in done]
    if a.sample:
        ws = ws[:a.sample]
    items = []
    for w in ws:
        p = sc[w]["path"]
        items.append(dict(where=w, sym=match.marker_symbol(p, w), text=Path(p).read_text(encoding="utf-8", errors="replace"),
                          aligned=int(sc[w]["aligned"] or 0), signs=sc[w]["signs"]))
    t0, recs = time.time(), []
    with multiprocessing.get_context("fork").Pool(poolsize.cap(a.jobs or 8, 300, len(items) or 1), maxtasksperchild=40) as pool, \
            open(d / "rows.jsonl", "a", encoding="utf-8") as f:
        for r in pool.imap_unordered(poolsize.gated(mend_row, 300), items):
            t = r.pop("text", None)
            if t:
                (d / (r["where"].replace(":", "_") + ".cpp")).write_text(t, encoding="utf-8")
            f.write(json.dumps(r) + "\n")
            f.flush()
            recs.append(r)
    print("%d rows (%d errors) %d closer, %d reach 0, gain %d, %d variants, CPU %.0f min, wall %.0f s" % (
        len(recs), sum("error" in r for r in recs), sum(bool(r["kinds"]) for r in recs), sum(bool(r["kinds"]) and r["end"] == 0 for r in recs),
        sum(r["start"] - r["end"] for r in recs), sum(r["tries"] for r in recs), sum(r["cpu"] for r in recs) / 60, time.time() - t0))
    by = collections.Counter(k[0] for r in recs for k in r["kinds"])
    print("closer steps by kind:", dict(by), "errors:", collections.Counter(r["error"][:60] for r in recs if "error" in r).most_common(4))


def wrong_args(where, sym, path):
    """{(game call index, register)} where ours passes something else than the game (argsrc), else None"""
    import aligned, argsrc, difflib, functable, match, objcache, factcensus as F
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    tlen = image.translate_end(functable.table()[module][main][0]) - addr
    obj = objcache.build([str(path)], log=False)[str(path)][0]
    o = match.Object(Path(obj))
    code, relocs, thumb = o.body(o.find(sym))
    lcode, _ = aligned.linked(image, addr, code, relocs, thumb)
    G = F.Side(image, addr, image.bytes(addr, tlen), {}, True)
    M = F.Side(image, addr, lcode, relocs, False)
    gc, mc = [c for c in G.calls if 4 * c in G.keys], [c for c in M.calls if 4 * c in M.keys]
    sm = difflib.SequenceMatcher(None, [G.keys[4 * c] for c in gc], [M.keys[4 * c] for c in mc], autojunk=False)
    bad = set()
    for a, b, k in sm.get_matching_blocks():
        for q in range(k):
            sa, sb = G.state[gc[a + q]], M.state[mc[b + q]]
            if sa is None or sb is None:
                continue
            for r in range(4):
                if "r%d" % r in G.sets.get(gc[a + q], ()) and (sb.get(r) in (None, argsrc.X) or argsrc.differ(sa.get(r), sb.get(r))):
                    bad.add((gc[a + q], r))
    return bad


def verify(job):
    """a draft that changes a call (arg, swap) stays only when the game's argument sources prove it: fewer wrong
    registers at the calls and no new one (fewer differing lines alone can be a wrong program that allocates alike)"""
    where, sym, old, new = job
    try:
        a, b = wrong_args(where, sym, old), wrong_args(where, sym, new)
        return where, b < a, "%d -> %d wrong, new %d" % (len(a), len(b), len(b - a))
    except (Exception, SystemExit) as e:  # noqa
        return where, False, repr(e)[:100]


def proven(a):
    import match, poolsize
    d = Path(a.out)
    sc = json.loads((d.parent / "scan.json").read_text())
    jobs, drop = [], []
    for l in (d / "rows.jsonl").read_text().splitlines():
        r = json.loads(l)
        p = d / (r["where"].replace(":", "_") + ".cpp")
        if p.is_file() and any(k[0] in ("arg", "swap", "restore") for k in r["kinds"]):
            jobs.append((r["where"], match.marker_symbol(str(p), r["where"]), sc[r["where"]]["path"], str(p)))
    with multiprocessing.get_context("fork").Pool(poolsize.cap(a.jobs, 300, len(jobs) or 1)) as pool:
        for w, ok, why in pool.map(verify, jobs):
            if not ok:
                p = d / (w.replace(":", "_") + ".cpp")
                p.rename(p.with_suffix(".unproven"))
                drop.append(w)
    print("call changes: %d rows, %d proven by the argument sources, %d set aside" % (len(jobs), len(jobs) - len(drop), len(drop)))


def report(a):
    sc = json.loads(Path(a.out).read_text())
    tally(sc)
    recs = {}
    if a.dir:
        for l in (Path(a.dir) / "rows.jsonl").read_text().splitlines():
            r = json.loads(l)
            recs[r["where"]] = r
    import bestof
    t = bestof.table()
    st = collections.defaultdict(collections.Counter)
    for w, v in sc.items():
        for s in v.get("signs", {}):
            r = recs.get(w)
            st[s]["rows"] += 1
            st[s]["tried"] += bool(r and r["tries"])
            st[s]["closer"] += bool(r and r["kinds"])
            st[s]["finished"] += t.get(w, {}).get("status") == "match"
    for s, c in st.items():
        print(s, dict(c))
    if a.list:
        with open(a.list, "w") as f:
            f.write("where\tsign\taligned\tevidence\n")
            left = [(int(v["aligned"] or 0), w, v) for w, v in sc.items() if v.get("signs") and t.get(w, {}).get("status") != "match"]
            for al, w, v in sorted(left, key=lambda x: (x[0], x[1])):
                for s, e in sorted(v["signs"].items()):
                    f.write("%s\t%s\t%d\t%s\n" % (w, s, al, e))
        print("listed", len(left), "rows in", a.list)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("cmd", choices=("scan", "run", "offer", "report"))
    ap.add_argument("out")
    ap.add_argument("dir", nargs="?")
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--list")
    a = ap.parse_args()
    if a.cmd == "offer":
        a.outdir, a.jobs = a.out, a.jobs or 8
        proven(argparse.Namespace(out=a.out, jobs=a.jobs))
        return SS.offer(a)
    return {"scan": scan, "run": run, "report": report}[a.cmd](a)


if __name__ == "__main__":
    main()
