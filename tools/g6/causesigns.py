#!/usr/bin/env python3
"""causesigns.py (g6t8203): SORT the open needed rows by signs of a known cause; no source is edited.

  causesigns.py extract OUTDIR [--jobs N] [--solved N]   listings of every open row, and of N solved rows (old draft + solved source)
  causesigns.py fix OUTDIR DIR [--jobs N]                the fixes the game's data fixes alone (constant, offset, callee): judged
  causesigns.py offer DIR                                offer the closer drafts
  causesigns.py report OUTDIR [--json FILE]              per sign: rows, precision on the solved pairs, distance, class evidence

A sign is a predicate on the judge's normalised difference (game words against the kept draft, linker rewrites applied)
and the draft text. PRECISION: the same predicate on an OLD failing draft of a row that is solved now (drafts.db);
'in' = the solved source has the cause, 'added' = the solve brought it in (old draft lacked it), 'base' = 'added' over
all solved pairs. A sign is kept when 'added' >= 50 %, at least 5 solved pairs fired it and it fires on at most 400 open rows.
groups.json rows: [where, aligned distance (-1 unknown), size, class evidence], nearest first."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, ast, collections, csv, json, multiprocessing, os, re, sqlite3, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE.parent), str(HERE)]
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
SWEEP = G6 / "cache" / "sweep"
csv.field_size_limit(1 << 26)


def table(path):
    return list(csv.DictReader(open(path, errors="replace"), delimiter="\t", quoting=csv.QUOTE_NONE))


def fm_parts():
    """fm_show's pairing and branch resolving (fm_show.py runs on import, so take the functions alone)"""
    import itertools, difflib, match
    tree = ast.parse((HERE / "fm_show.py").read_text())
    want = {"key", "pair", "differs", "resolve_branches", "blx_to", "body", "M2C_HDR"}
    keep = [n for n in tree.body if (isinstance(n, ast.FunctionDef) and n.name in want)
            or (isinstance(n, ast.Assign) and getattr(n.targets[0], "id", "") in want | {"REGMASK"})]
    ns = dict(re=re, itertools=itertools, difflib=difflib, match=match)
    exec(compile(ast.Module(keep, []), "fm_show", "exec"), ns)
    return ns


FM = None


def game_key(image, t):
    """a call target (address in the judged image) as factcensus keys it"""
    import factcensus as F, importmap, match
    if image.name != "code.bin" and image.in_code(t) and image.word(t) == 0xE51FF004:
        hit = importmap.resolve(image, t)
        if hit and hit[2] is not None:
            return F.main_key(hit[0], hit[2])
    m = match.untranslate(image, t)
    return F.main_key(image.name.replace(".cro", ""), m) if m is not None else "rev2:%X" % t


def our_key(image, name):
    """our callee the same way (by address, not by name); "?" = a name without an address"""
    import match
    try:
        at = match.symbol_address(name, image)
    except Exception:   # noqa
        at = None
    if at is None:
        return "?"
    t = at[1] & ~1
    if image.name == "code.bin":
        return game_key(image, t)
    if t < 0x100000:            # in this module (its own function or import veneer)
        return game_key(image, t)
    import factcensus as F
    m = match.untranslate(image, t)      # symbol_address moved it by the module's map: the same map back
    return F.main_key(None, m if m is not None else t)


def side(image, addr, code, relocs, game):
    """[[offset, text, callee key, literal, raw callee]] and the factcensus.Side"""
    import factcensus as F, match
    S = F.Side(image, addr, code, relocs, game)
    out = []
    for off, text in zip(S.offs, S.raw):
        text = text.split(";")[0].strip()
        lit = raw = None
        key = S.keys.get(off)
        if key is not None and game:
            t = match.branch_target(int.from_bytes(code[off:off + 4], "little"), addr + off) & ~1
            key = game_key(image, t) if 0 <= t < 0x8000000 else None
        elif key is not None and off in relocs and relocs[off][1].get("name"):
            key = our_key(image, relocs[off][1]["name"])
        m = re.match(r"v?ldr\S* \S+, \[pc(?:, #(-?)(0x[0-9a-f]+|\d+))?\]", text)
        if m:
            at = off + 8 + int(m.group(2) or "0", 0) * (-1 if m.group(1) else 1)
            if not game and at in relocs:
                try:
                    hit = match.symbol_address(relocs[at][1]["name"], image)
                    lit = hit[1] if hit else "?"
                except Exception:   # noqa
                    lit = "?"
            elif 0 <= at and at + 4 <= len(code):
                lit = int.from_bytes(code[at:at + 4], "little")
        if key is not None and game:
            raw = match.branch_target(int.from_bytes(code[off:off + 4], "little"), addr + off) & ~1
        out.append([off, text, key, lit, raw])
    return out, S


def one(job):
    """one (row, draft text file) -> record"""
    where, path, al, kind = job
    import aligned, functable, match, objcache, causemend
    try:
        image, addr, main = match.locate(where)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr
        sym = match.marker_symbol(path, where)
        obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
        o = match.Object(Path(obj))
        code, relocs, thumb = o.body(o.find(sym))
        if thumb:
            return None
        gcode = image.bytes(addr, tlen)
        lc, _ = aligned.linked(image, addr, code, relocs, thumb)
        lc = FM["resolve_branches"](image, addr, lc, relocs, thumb)
        G, GS = side(image, addr, gcode, {}, True)
        M, MS = side(image, addr, lc, relocs, False)
        weak, removed = [], []
        for off, (k, s) in relocs.items():
            if k not in match.BRANCHES or not s.get("name"):
                continue
            name = our_key(image, s["name"])
            if s.get("bind") == 2 and s.get("section", 0) > 0:
                weak.append(name)
            if off + 4 <= len(gcode):
                w = int.from_bytes(gcode[off:off + 4], "little")
                if (w >> 24) & 15 not in (10, 11) and (w >> 25) != 0x7D:
                    removed.append(name)
        text = Path(path).read_text(errors="replace")
        rec = dict(w=where, al=al, kind=kind, G=G, M=M, weak=weak, removed=removed, mod=module,
                   text=FM["body"](text), path=str(path))
        rec["cm"] = sorted(causemend.asm_signs(GS, MS, text)) if kind != "final" else []
        return rec
    except (Exception, SystemExit) as e:   # noqa: one row must not end the scan
        return dict(w=where, kind=kind, err="%s: %s" % (type(e).__name__, str(e)[:120]))


def needed():
    scope = {r["where"]: r["class"] for r in table(HERE.parent.parent / "config" / "scope.tsv")}
    same = {r["where"] for r in table(SWEEP / "samecode.tsv")}
    return scope, same


def extract(a):
    global FM
    import factcensus as F, match, poolsize
    FM = fm_parts()
    out = Path(a.out)
    (out / "old").mkdir(parents=True, exist_ok=True)
    best = table(SWEEP / "best.tsv")
    scope, same = needed()
    jobs = [(r["where"], r["path"], int(r["aligned"]) if r["aligned"].isdigit() else -1, "open") for r in best
            if r["status"] != "match" and r["path"] and scope.get(r["where"]) in ("game", "lib-nw") and r["where"] not in same]
    solved = {r["where"]: r for r in best if r["status"] == "match" and r["path"] and os.path.exists(r["path"])}
    db = sqlite3.connect("file:%s?mode=ro" % (SWEEP / "drafts.db"), uri=True)
    old = {}
    for w, al, text in db.execute("select w,aligned,text from d where status='differ' and aligned between 1 and 40"):
        if w in solved and text and (w not in old or al < old[w][0]):
            old[w] = (al, text)
    order = sorted(old, key=lambda w: (scope.get(w) not in ("game", "lib-nw"), __import__("hashlib").md5(w.encode()).hexdigest()))
    for w in order[:a.solved]:
        p = out / "old" / (w.replace(":", "_") + ".cpp")
        p.write_text(old[w][1])
        jobs.append((w, str(p), old[w][0], "old"))
        jobs.append((w, solved[w]["path"], 0, "final"))
    F.slot_table()
    match.read_symbols()
    t0 = time.time()
    n = err = 0
    with multiprocessing.get_context("fork").Pool(min(a.jobs, poolsize.workers(400, items=len(jobs)))) as pool, \
            open(out / "rec.jsonl", "w") as f:
        for r in pool.imap_unordered(one, jobs, chunksize=4):
            if r:
                n += 1
                err += "err" in r
                f.write(json.dumps(r) + "\n")
    print("extract: %d jobs, %d records, %d errors, %.0f s" % (len(jobs), n, err, time.time() - t0))


# ---------------------------------------------------------------- signs

def mn(t):
    return t.split(" ", 1)[0]


def prep(r):
    ns = FM
    g = [(x[0], x[1]) for x in r["G"]]
    m = [(x[0], x[1]) for x in r["M"]]
    gx = {x[0]: x for x in r["G"]}
    mx = {x[0]: x for x in r["M"]}
    pairs, diff = [], []
    for p, q in ns["pair"](g, m):
        a, b = (gx[p[0]] if p else None), (mx[q[0]] if q else None)
        if a and b and a[2] and b[2]:
            d = a[2] != b[2] or mn(a[1])[:2] != mn(b[1])[:2]
        else:
            d = ns["differs"](p, q)
            if a and b and a[3] is not None and b[3] not in (None, "?") and a[3] != b[3] and r["mod"] == "code.bin":
                d = True
        pairs.append((a, b))
        if d:
            diff.append((a, b))
    r["diff"] = diff
    r["gc"] = collections.Counter(x[2] for x in r["G"] if x[2])
    r["mc"] = collections.Counter(x[2] for x in r["M"] if x[2])
    r["unknown"] = r["mc"].pop("?", 0)
    return r


def n(r, rx):
    return len(re.findall(rx, r["text"]))


def cnt(lines, rx):
    return sum(1 for x in lines if re.match(rx, x[1]))


def dg(r):
    return [a for a, b in r["diff"] if a]


def dm(r):
    return [b for a, b in r["diff"] if b]


def more(r, rx):
    """the game has more of RX than the draft"""
    k = cnt(r["G"], rx) - cnt(r["M"], rx)
    return "+%d" % k if k > 0 else None


def nback(r, s):
    base = r["base"]
    k = 0
    for x in r[s]:
        m = re.match(r"b(?:eq|ne|hs|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)? #(0x[0-9a-f]+)$", x[1])
        if m and x[2] is None and base <= int(m.group(1), 16) <= base + x[0]:
            k += 1
    return k


def grow(rx):
    """cause = a source form: (in solved, solved has more than old)"""
    return lambda f, o, ev: (n(f, rx) > 0, n(f, rx) > n(o, rx))


def c_tail(r):
    G = r["G"]
    ev = [G[i][2] for i in range(len(G) - 1) if G[i][2] and G[i][1].startswith("bl ")
          and re.match(r"(pop|ldm\w*) .*pc\}", G[i + 1][1]) and any(x[2] == G[i][2] and mn(x[1]) == "b" for x in r["M"])]
    return ev or None


def c_inl(r):
    G = r["G"]
    if not r["diff"]:
        return None
    lr = G and re.match(r"(push|stmdb sp!)\b.*lr\}", G[0][1])
    if lr and not r["gc"] and not cnt(G, r"(blx|bx r)") and not r["mc"]:
        return "saved lr, no call"
    for i in range(1, len(G)):
        m = re.match(r"mov r0, (r[4-9]|sb|sl|fp)$", G[i - 1][1])
        if m and re.match(r"(ldr|str)\w* r\d, \[r0(, #\w+)?\]$", G[i][1]) and any(a is G[i] or a is G[i - 1] for a in dg(r)):
            return "mov r0 + access on r0"
    return None


_pool = {}


def imported_vtable(image, at_):
    """(module, address) of the vtable the module's import table puts at the pool word of the load at AT_"""
    import cro, importmap, match
    w = image.word(at_)
    if (w >> 16) & 0x0F7F != 0x051F and (w & 0x0F7F0000) != 0x051F0000:
        return None
    slot = at_ + 8 + (w & 0xFFF) * (1 if w & 0x00800000 else -1)
    mod = image.name.replace(".cro", "")
    if mod not in _pool:
        _pool[mod] = cro.Cro(G6 / "dump" / "as_rev2" / "cro" / (mod + ".cro"))
    hit = _pool[mod].imports().get(slot)
    if not hit or not (hit[2] == 8 if hit[0] else str(hit[1]).startswith("_ZTV")):
        return None
    return "%s:%s" % (hit[0] or "", hit[1])


def c_vimp(r):
    if r["mod"] == "code.bin":
        return None
    vt = [imported_vtable(r["image"], r["base"] + a[0]) for a in dg(r) if a[3] == 0]
    vt = [v for v in vt if v]
    return vt or None


SLEEP = [0x133218]


def vptr_lit(image, v):
    try:
        return image.in_code(image.word(v)) and image.in_code(image.word(v + 4)) and not image.in_code(v)
    except Exception:   # noqa
        return False


def c_vptr(r):
    image = r["image"]

    def stores(s):
        k = 0
        for i, x in enumerate(r[s]):
            m = re.match(r"ldr (\w+), \[pc", x[1])
            if m and isinstance(x[3], int) and vptr_lit(image, x[3]):
                k += any(re.match(r"str %s, \[r\d+\]" % m.group(1), y[1]) or re.match(r"stm\w* r\d+.*\b%s\b" % m.group(1), y[1])
                         for y in r[s][i + 1:i + 8])
        return k
    g = stores("G")
    return "%d vtable stores" % g if g >= 2 and any(re.match(r"(ldr \w+, \[pc|str |stm|bl? )", a[1]) for a in dg(r)) else None


def c_time(r):
    G = r["G"]
    for i, x in enumerate(G):
        if x[4] == SLEEP[0] and any(re.match(r"mov r1, #0$", y[1]) for y in G[max(0, i - 4):i]) \
                and any(a in G[max(0, i - 5):i + 1] for a in dg(r)):
            return "(K, 0) to the sleep call"
    return None


def c_u64(r):
    G = r["G"]
    for i, x in enumerate(G):
        if x[2]:
            w = G[max(0, i - 8):i]
            two = any(re.match(r"strd \w+, \w+, \[sp\]", y[1]) for y in w) or \
                (any(re.match(r"str \w+, \[sp\]$", y[1]) for y in w) and any(re.match(r"str \w+, \[sp, #4\]$", y[1]) for y in w))
            if two and not any(re.match(r"\w+ r3\b", y[1]) for y in w) and any(a in w for a in dg(r)):
                return "[sp],[sp+4] written, r3 unset"
    return None


def c_halfdiv(r):
    def order(s):
        L = [mn(x[1]) for x in r[s]]
        return sum(1 for i in range(len(L) - 2) if L[i].startswith("vmul") and any(t.startswith("vcvt") for t in L[i + 1:i + 3]))
    return "vmul before vcvt" if order("G") > order("M") else None


def c_constref(r):
    def k(s):
        L = r[s]
        c = 0
        for i, x in enumerate(L):
            m = re.match(r"mov (\w+), #", x[1])
            if m and any(re.match(r"str\w* %s, \[sp" % m.group(1), y[1]) for y in L[i + 1:i + 4]) \
                    and any(re.match(r"(add \w+, sp|mov \w+, sp)", y[1]) for y in L[i + 1:i + 6]):
                c += 1
        return c
    return "constant passed by address" if k("G") > k("M") else None


def c_sign(r):
    for a, b in r["diff"]:
        if a and b:
            x, y = mn(a[1]), mn(b[1])
            if {x[:4], y[:4]} & {"ldrs"} and x.replace("s", "") == y.replace("s", "") and x != y:
                return "s" if x.startswith("ldrs") else "u"
    return None


def cz_sign(f, o, ev):
    rx = r"\b(s8|s16|signed char|short)\b" if ev == "s" else r"\b(u8|u16|uchar|ushort|bool)\b"
    return n(f, rx) > 0, n(f, rx) > n(o, rx)


def c_cond(r):
    U, S = ("lo", "hs", "hi", "ls"), ("lt", "ge", "gt", "le")
    for a, b in r["diff"]:
        if a and b:
            x, y = mn(a[1]), mn(b[1])
            if x[:-2] == y[:-2] and x[-2:] in U and y[-2:] in S:
                return "unsigned"
            if x[:-2] == y[:-2] and x[-2:] in S and y[-2:] in U:
                return "signed"
    return None


def cz_cond(f, o, ev):
    rx = r"\b(u32|u16|u8|uint|size_t|unsigned)\b" if ev == "unsigned" else r"\b(s32|s16|s8|int|long)\b"
    return n(f, rx) > 0, n(f, rx) > n(o, rx)


def c_call(r, wrong):
    miss = r["gc"] - r["mc"]
    extra = r["mc"] - r["gc"]
    miss = [k for k in miss if k not in r["removed"]]
    if not miss or r["unknown"] or "?" in r["removed"] or bool(extra) != wrong:
        return None
    return miss


def cz_call(f, o, ev):
    have = lambda r: set(r["mc"]) | set(r["removed"])
    return all(k in have(f) for k in ev), any(k in have(f) and k not in have(o) for k in ev)


def c_extra(r):
    extra = [k for k in r["mc"] - r["gc"] if k not in r["removed"]]
    return extra if extra and not (r["gc"] - r["mc"]) and not r["unknown"] else None


def cz_extra(f, o, ev):
    ok = any(f["mc"][k] < o["mc"][k] for k in ev)
    return ok, ok


def c_const(r):
    for a, b in r["diff"]:
        if a and b and not a[2]:
            rx = r"(.*)#(-?(?:0x[0-9a-f]+|\d+))$"
            x, y = re.match(rx, a[1]), re.match(rx, b[1])
            if x and y and x.group(1) == y.group(1) and x.group(2) != y.group(2) and "sp" not in x.group(1) \
                    and "[" not in x.group(1) and mn(a[1]).startswith(("mov", "mvn", "cmp", "cmn", "orr", "and", "tst")):
                return int(x.group(2), 0), int(y.group(2), 0)
    return None


def nums(text, k):
    c = 0
    for t in re.findall(r"(?<![\w.])(0x[0-9a-fA-F]+|\d+)(?:[uUlL]*)(?![\w.])", text):
        c += int(t, 0) == k
    return c


def cz_const(f, o, ev):
    k = abs(ev[0])
    return nums(f["text"], k) > 0, nums(f["text"], k) > nums(o["text"], k)


def c_field(r):
    """the same access, another offset from a register that is not sp / pc: a wrong field"""
    for a, b in r["diff"]:
        if a and b:
            rx = r"((?:ldr|str|vldr|vstr)\w* \w+, \[(?!sp|pc)\w+), #(-?(?:0x[0-9a-f]+|\d+))\]$"
            x, y = re.match(rx, a[1]), re.match(rx, b[1])
            if x and y and x.group(1) == y.group(1) and x.group(2) != y.group(2):
                return int(x.group(2), 0), int(y.group(2), 0)
    return None


def cz_field(f, o, ev):
    g = lambda r: sum(1 for x in r["M"] if re.search(r", #(0x%x|%d)\]$" % (ev[0], ev[0]), x[1]))
    h = lambda r: n(r, r"(?i)\b(m_?|unk_?|field_?)0*%x\b" % max(ev[0], 0))
    return g(f) > 0, h(f) > h(o) or (nums(f["text"], ev[0]) > nums(o["text"], ev[0]))


def c_pool(r):
    if r["mod"] != "code.bin":
        return None
    have = {x[3] for x in r["M"] if x[3] is not None} 
    for a in dg(r):
        v = a[3]
        if isinstance(v, int) and v not in have and (0x3000000 <= v < 0x70000000 and v & 0xFFFF or 0x1000 < v < 0x100000):
            return v
    return None


def cz_pool(f, o, ev):
    have = lambda r: ev in {x[3] for x in r["M"]}
    return have(f), have(f) and not have(o)


def c_frame(r):
    def size(s):
        for x in r[s][:12]:
            m = re.match(r"sub sp, sp, #(\w+)", x[1])
            if m:
                return int(m.group(1), 0)
        return 0
    return "frame %d > %d" % (size("G"), size("M")) if size("G") > size("M") else None


def c_reload(r):
    def loads(s):
        return collections.Counter(x[1].split("[")[1] for x in r[s] if re.match(r"ldr\w* \w+, \[r\d+, #", x[1]))
    d = loads("G") - loads("M")
    both = [k for k in d if loads("M")[k]]
    return "field read again" if both else None


def cm(name):
    return lambda r: name if name in r["cm"] else None


FIXABLE = ("wrong-constant", "wrong-field", "wrong-callee", "missing-call")


def data_pairs(r):
    """every (kind, game value, our value) the differing lines give"""
    out = set()
    for a, b in r["diff"]:
        one_ = dict(r, diff=[(a, b)])
        for kind, fire in (("num", c_const), ("num", c_field)):
            e = fire(one_)
            if e:
                out.add((kind, e[0], e[1]))
        if a and b and a[2] and b[2] and a[2] != b[2] and "?" not in (a[2], b[2]):
            out.add(("call", a[2], b[2]))
    return sorted(out, key=str)


NUMBER = re.compile(r"(?<![\w.])(0x[0-9a-fA-F]+|\d+)(?=[uUlL]*(?![\w.]))")


def spots(text, hits, new):
    """TEXT with each of the spans HITS replaced by NEW, one at a time and then all"""
    for a, b in hits:
        yield text[:a] + new + text[b:]
    if len(hits) > 1:
        for a, b in reversed(hits):
            text = text[:a] + new + text[b:]
        yield text


def data_variants(text, sym, hot, signs):
    """the draft with one value of the game's in place of ours (causemend.mend_row's variants)"""
    start = text.find("//!")
    for kind, g, o in signs.get("pairs", []):
        if kind == "num":
            found = [m.span() for m in NUMBER.finditer(text, max(start, 0)) if int(m.group(1), 0) == abs(o)]
            new = hex(abs(g)) if abs(g) > 9 else str(abs(g))
        else:
            name = lambda k: k.split(":")[1].zfill(8) if ":" in k else k
            found = [m.span(1) for m in re.finditer(r"sub_(?:\w+?_)?(%s)\b" % name(o), text)]
            new = name(g)
        for n_, t in enumerate(spots(text, found[:12], new)):
            yield "data", "%s %s->%s #%d" % (kind, o, g, n_), t


def fix(a):
    import causemend as CM, structsearch as SS
    global FM
    FM = fm_parts()
    recs, _ = records(a.out, ("open",))
    sc = {}
    for w, r in recs["open"].items():
        if any(SIGNS[s][0](r) for s in FIXABLE) and r["al"] >= 0:
            pairs = data_pairs(r)
            if pairs:
                sc[w] = dict(err="", signs=dict(pairs=pairs), aligned=r["al"], path=r["path"])
    d = Path(a.dir)
    d.mkdir(parents=True, exist_ok=True)
    (d / "scan.json").write_text(json.dumps(sc))
    print("fix: %d rows" % len(sc))
    CM.variants, CM.MEND = data_variants, ("pairs",)
    SS.ORIGIN = "causesigns"
    CM.run(argparse.Namespace(out=str(d / "scan.json"), dir=str(d), sample=0, jobs=a.jobs))


def offer(a):
    """the judge's own offer path (structsearch.offer) after causemend's argument-source proof"""
    import causemend as CM, structsearch as SS
    SS.ORIGIN, SS.PASS, SS.PASS_VERSION = "causesigns", None, 1
    CM.proven(argparse.Namespace(out=a.dir, jobs=a.jobs))
    SS.offer(argparse.Namespace(out=a.dir, dir=None, outdir=a.dir, jobs=a.jobs, cmd="offer"))


# name: (fire, cause(final, old, evidence), cause, fix)
SIGNS = {
    "weak-callee": (c_tail, lambda f, o, ev: (any(k in f["weak"] for k in ev), any(k in f["weak"] and k not in o["weak"] for k in ev)),
                    "game calls bl + pop {pc} where ours tail-calls: the callee is a header template / inline (weak copy)",
                    "define the callee as a header template (include/nw_HermiteInterpolate.h form);\nno weak/noinline: a non-template callee is an project decision"),
    "linked-call": (c_inl, lambda f, o, ev: (bool(f["removed"]), len(f["removed"]) > len(o["removed"])),
                    "a call armlink inlined: saved lr or mov r0,rX + access on r0 with no bl",
                    "call the member function instead of reading the field (it may already be in src/<Module>/removed/);\ntwo inline levels SetM0c/GetM3b"),
    "imported-vtable": (c_vimp, grow(r"_ZTV\w+|vtable"), "pool word 0 in the game: a pointer imported from another module",
                        "cro.Cro(mod).imports()[offset] = (module, tag, 8); Cro(module).tag(tag)+8 is the first slot;\ndeclare the class of that vtable"),
    "vtable-stores": (c_vptr, grow(r"\bvirtual\b|:\s*public\b"), "two or more vtable stores: a real class with its bases",
                      "write the real class with its bases (inline destructor, first out-of-line virtual);\ndelete a member by reference (T *&)"),
    "timespan": (c_time, grow(r"TimeSpan"), "(K, 0) passed to the sleep call 0x00133218 is one s64 by value",
                 "one by-value TimeSpan (s64), not two s32"),
    "u64-arg": (c_u64, grow(r"\b(u64|s64|long long)\b"), "r3 unset and [sp],[sp+4] written = an aligned u64 argument",
                "declare the parameter u64 after three words;\nnot a missing int"),
    "half-local": (c_halfdiv, grow(r"\b(s32|int)\s+\w+\s*=[^;]*(/\s*2\b|>>\s*1\b)"), "vmul before the next vcvt: an integer part is a named local",
                   "s32 half = size / 2 as a named local keeps vmul, vmov, vcvt, vmul"),
    "const-ref": (c_constref, grow(r"const\s+[\w:]+\s*\*?\s*&\s*\w*\s*[,)]"), "a constant passed by address: const T & parameter",
                  "bind the constant to a const reference parameter of the (inline) callee;\none shared null by const reference"),
    "signed-load": (c_sign, cz_sign, "ldrs* against ldr*: signedness of a member", "give the member the game's signedness"),
    "signed-compare": (c_cond, cz_cond, "signed against unsigned condition", "give the compared variable the game's signedness"),
    "vldm": (lambda r: more(r, r"(vldm|vstm)"), grow(r"Mtx|Vec[234f]"), "vldmia/vstmia in the game: a float class assignment",
             "assign the float class itself (Mtx44 / Vec) instead of word copies"),
    "vneg": (lambda r: more(r, r"vneg") if cnt(dm(r), r"vnm") else None, grow(r"\(\s*-\s*[A-Za-z_]"), "vneg kept apart from its product",
             "the factors sit in a record built by a constructor; a plain local -s folds into vnmul"),
    "virtual-call": (lambda r: more(r, r"blx "), grow(r"\bvirtual\b"), "the game makes a virtual call more", "call the virtual through the real class"),
    "loop-missing": (lambda r: "loop" if nback(r, "G") > nback(r, "M") else None, grow(r"\b(for|while)\b"), "the game has a loop the draft lacks",
                     "clear / search by a loop (for i<6 m_60[i]=0);\nor the search as an ordinary external function (unrolled, then inlined)"),
    "field-reload": (c_reload, grow(r"\binline\b"), "the game reads a field again", "inline test taking a small class by value / operator++ assigns a whole iterator"),
    "frame-bigger": (c_frame, grow(r"(?m)^\s+(?:const )?[A-Z]\w*(?:<[^>;]*>)?\s+\w+(?:\([^;]*\))?;"), "the game's frame is bigger: a local object / copy more",
                     "declare the local object or the by-value copy of its real class"),
    "missing-call": (lambda r: c_call(r, False), cz_call, "the game calls a function the draft does not", "add the missing call / assert body (game's callee list)"),
    "wrong-callee": (lambda r: c_call(r, True), cz_call, "the draft calls another function than the game", "call the game's callee at that place"),
    "extra-call": (c_extra, cz_extra, "the draft makes a call the game does not", "inline or remove the draft's extra call"),
    "wrong-constant": (c_const, cz_const, "an immediate differs from the game's", "take the game's constant"),
    "wrong-field": (c_field, cz_field, "the same access at another offset", "use the field at the game's offset"),
    "pool-constant": (c_pool, cz_pool, "a literal of the game the draft never loads", "take the game's literal"),
    "cm-arg": (cm("arg"), grow(r","), "the game sets an argument register ours does not", "pass one argument more (causemend arg)"),
    "cm-stack": (cm("stack"), grow(r","), "the game writes [sp] ours does not", "pass the stack argument (causemend stack)"),
    "cm-deadcopy": (cm("deadcopy"), grow(r","), "entry copy of a parameter register ours lacks", "one argument more at a later call"),
    "cm-byte": (cm("byte"), grow(r"\b(bool|s8)\b"), "signed / bool byte member", "u8 -> bool / s8"),
    "cm-newconst": (cm("newconst"), grow(r"const\s+[\w:]+\s*&"), "constant above the null check of a new", "constructor takes the constant by const reference"),
    "cm-tree": (cm("tree"), grow(r"(?i)tree|\bmap\b|\bset\b|list"), "+0x14 node header", "use the library container"),
    "cm-zerostrb": (cm("zerostrb"), grow(r"\bfalse\b|\bbool\b"), "fresh mov #0 before strb", "store a bool false"),
    "cm-switch": (cm("switch"), grow(r"\bcase\b"), "compare tree written with goto", "write the switch; default + case 2 placed as the game"),
}


def records(out, kinds=("open", "old", "final")):
    recs = {"open": {}, "old": {}, "final": {}}
    errs = collections.Counter()
    for line in open(Path(out) / "rec.jsonl"):
        r = json.loads(line)
        if "err" in r:
            errs[r["kind"]] += 1
            continue
        if r["kind"] not in kinds:
            continue
        import match
        r["image"], r["base"] = match.locate(r["w"])[:2]
        recs[r["kind"]][r["w"]] = prep(r)
    return recs, errs


def evidence(rows, finals):
    """class evidence per open row: known class (vtable slot / ctor / classmap), solved relative, header"""
    import match
    root = HERE.parent.parent
    slot, table_rows = collections.defaultdict(set), collections.defaultdict(set)
    for r in csv.DictReader(open(root / "config" / "as-v1.4" / "vtables.csv")):
        key = (r["module"], r["vtable"])
        t = r["target"].split(":")
        k = (t[0] if len(t) > 1 else r["module"], int(t[-1], 16) if t[-1] else -1)
        slot[k].add(key)
        table_rows[key].add(k)
    for r in csv.DictReader(open(root / "config" / "as-v1.4" / "ctors.csv")):
        slot[(r["module"], int(r["function"], 16))].add((r["module"], r["vtable"]))
    solved = set()
    best = table(SWEEP / "best.tsv")

    def mkey(w):
        image, addr, main = match.locate(w)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        return ("main" if mod == "code.bin" else mod, main)
    for r in best:
        if r["status"] == "match":
            try:
                solved.add(mkey(r["where"]))
            except (Exception, SystemExit):   # noqa
                pass
    if not any(k[0] == "main" for k in slot):
        solved = {("code.bin" if m == "main" else m, a) for m, a in solved}
    cmap = collections.defaultdict(set)
    for r in table(SWEEP / "classmap.tsv"):
        cmap[r["where"]].add(r["class"])
    solvedcls = {c for w, cs in cmap.items() if w in finals for c in cs}
    for r in best:
        if r["status"] == "match":
            solvedcls |= cmap.get(r["where"], set())
    out = {}
    for w, rec in rows.items():
        k = mkey(w)
        tables = slot.get(k, set())
        parts = []
        if tables or w in cmap:
            parts.append("class")
        if any(x in solved for t in tables for x in table_rows[t] if x != k) or cmap.get(w, set()) & solvedcls:
            parts.append("solved-relative")
        if re.search(r'#include "(?!types|global|common)[^"]*(Unk_|Dll|/)[^"]*\.h"', rec["text"]):
            parts.append("header")
        out[w] = " / ".join(parts)
    return out


def report(a):
    global FM
    import match
    FM = fm_parts()
    SLEEP[0] = match.locate("0x00133218")[1]
    recs, errs = records(a.out)
    pairs = [(recs["final"][w], recs["old"][w]) for w in recs["old"] if w in recs["final"]]
    print("open rows %d, solved pairs %d, compile/lookup errors %s" % (len(recs["open"]), len(pairs), dict(errs)))
    ev = evidence(recs["open"], recs["final"])
    groups, lines = [], []
    size = {r["where"]: r["size"] for r in table(SWEEP / "best.tsv")}
    origin = {r["where"]: r["origin"] for r in table(SWEEP / "best.tsv")}
    covered = set()
    for name, (fire, cause, why, fix) in SIGNS.items():
        hit = sorted((r["al"] if r["al"] >= 0 else 9999, w) for w, r in recs["open"].items() if fire(r))
        k = got_in = added = 0
        examples = []
        base = 0
        for f, o in pairs:
            e = fire(o)
            if not e:
                continue
            k += 1
            i, s = cause(f, o, e)
            got_in += i
            added += s
            if s:
                examples.append((not origin.get(f["w"], "").startswith("hand"), o["al"], f["w"]))
        if cause.__name__ == "<lambda>" and pairs:
            try:
                base = sum(cause(f, o, None)[1] for f, o in pairs) / len(pairs)
            except (TypeError, KeyError):
                base = None
        else:
            base = None
        pin, pad = (got_in / k if k else 0), (added / k if k else 0)
        keep = k >= 5 and pad >= 0.5 and len(hit) <= 400 and hit
        d = [al for al, w in hit]
        classed = sum(bool(ev[w]) for al, w in hit)
        lines.append((name, len(hit), k, round(100 * pin), round(100 * pad), "-" if base is None else round(100 * base),
                      sum(x == 0 for x in d), sum(0 < x <= 5 for x in d), sum(5 < x <= 20 for x in d), classed, "KEEP" if keep else ""))
        if keep:
            covered |= {w for al, w in hit}
            groups.append(dict(sign=name, cause=why, fix=fix, precision=round(pad, 2), fired_on_solved=k,
                               example=min(examples)[2] if examples else None,
                               rows=[[w, al if al < 9999 else -1, int(size.get(w) or 0), ev[w] + (" | game: %s" % (fire(recs["open"][w]),)
                                if name in ("imported-vtable", "wrong-constant", "wrong-field", "wrong-callee", "missing-call",
                                            "extra-call", "pool-constant") else "")] for al, w in hit]))
    print("sign rows solved_fired in% added% base% off0 off1-5 off6-20 class_ev keep")
    for l in sorted(lines, key=lambda x: (x[10] != "KEEP", -x[4])):
        print(" ".join(str(x) for x in l))
    groups.sort(key=lambda g: -g["precision"])
    json.dump(groups, open(a.json or str(Path(a.out) / "groups.json"), "w"), indent=1)
    print("groups %d, distinct rows in a kept group %d" % (len(groups), len(covered)))


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    s = p.add_subparsers(dest="cmd", required=True)
    q = s.add_parser("extract")
    q.add_argument("out")
    q.add_argument("--jobs", type=int, default=8)
    q.add_argument("--solved", type=int, default=3000)
    q.set_defaults(fn=extract)
    q = s.add_parser("report")
    q.add_argument("out")
    q.add_argument("--json")
    q.set_defaults(fn=report)
    q = s.add_parser("fix")
    q.add_argument("out")
    q.add_argument("dir")
    q.add_argument("--jobs", type=int, default=8)
    q.set_defaults(fn=fix)
    q = s.add_parser("offer")
    q.add_argument("dir")
    q.add_argument("--jobs", type=int, default=8)
    q.set_defaults(fn=offer)
    a = p.parse_args()
    a.fn(a)


if __name__ == "__main__":
    main()
