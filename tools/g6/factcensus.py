#!/usr/bin/env python3
"""factcensus.py (g6t2419): which missing knowledge the aligned points of the kept drafts hang on.

  factcensus.py scan OUT.json [--min 40] [--max 0] [--rows FILE] [--jobs N]   one record per differing instruction of every kept draft
  factcensus.py report OUT.json [--top 20]                                    points and functions per cause, the facts under each

The kept draft and the game function are aligned as aligned.py does it (same normalised lines, same cost), so the records of
a row add up to its aligned number. Every differing instruction gets ONE cause, the first that applies:
  arg-missing  it sets an argument register / stack word that the paired call of the other side does not set     fact: the callee
  arg-type     a narrowing or int / float conversion of an argument only one side makes: the parameter's type       fact: the callee
  arg-value    it sets an argument both sides pass, from places argsrc.differ proves to be different             fact: the callee
  ret          it reads the result register of the call before it (first use)                                    fact: the callee
  call         a call the other side does not make                                                               fact: the callee
  virtual      blx through a register, or a load of its target                                                   fact: slot
  width        the same offset read / written with another width, sign or register file; narrowing, vcvt          fact: place
  offset       the same instruction with another offset                                                          fact: place
  field        a member read / written whose offset the other side never uses                                    fact: place
  copy         a block transfer (ldm / stm / vldm / vstm) the other side lacks: a class passed or copied by value    -
  order        the other side has the same instruction as a difference within 40 lines                            -
  reload       a member the other side reads or writes another number of times                                   fact: place
  stack        register moves, push / pop, stack slots, frame size                                               -
  flow         branches, compares, conditional forms                                                             -
  arith        everything else                                                                                   -
A place is 'parameter type or root + offset'. Symptoms, not proof: a wrong type can also show as order or stack."""
import argparse
import collections
import difflib
import json
import multiprocessing
import re
import sys
import time
import traceback
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(HERE.parent)]

MEM = re.compile(r"^(v?ldr|v?str)(\w*)(?:\.\w+)? (.*)$")
SPMEM = re.compile(r"\[sp")
NARROW = re.compile(r"^(uxt|sxt|vcvt|usat|ssat)")
FLOW = re.compile(r"^(b\w{0,2}|bx\w*|cmp|cmn|tst|teq|vcmp|vmrs)\b")
COND = re.compile(r"^(?!mls|smul|vcls|bic\b|blx)[a-z]+(eq|ne|hs|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)(\.\w+)?$")
OFF = re.compile(r"#(-?(?:0x)?[0-9a-f]+)\]")
WINDOW = 40
FACTS = ("arg-missing", "arg-type", "arg-value", "ret", "call", "virtual", "width", "field", "offset")


def edits(a, b):
    """minimal edit script [(i or None, j or None)] of two line lists, unit costs (aligned.lines_distance's number)"""
    i0 = 0
    while i0 < len(a) and i0 < len(b) and a[i0] == b[i0]:
        i0 += 1
    k = 0
    while k < len(a) - i0 and k < len(b) - i0 and a[-1 - k] == b[-1 - k]:
        k += 1
    A, B = a[i0:len(a) - k], b[i0:len(b) - k]
    ids = {}
    A = [ids.setdefault(x, len(ids)) for x in A]
    B = [ids.setdefault(x, len(ids)) for x in B]
    n, m = len(A), len(B)
    prev = list(range(m + 1))
    back = [bytes([2]) * (m + 1)]
    for i in range(1, n + 1):
        x, cur, bt = A[i - 1], [i], bytearray(m + 1)
        left = i
        bt[0] = 1
        for j in range(1, m + 1):
            d = prev[j - 1]
            if x != B[j - 1]:
                d += 1
            u = prev[j] + 1
            t = 0
            if u < d:
                d, t = u, 1
            if left + 1 < d:
                d, t = left + 1, 2
            cur.append(d)
            bt[j] = t
            left = d
        back.append(bytes(bt))
        prev = cur
    out, same = [], {}
    i, j = n, m
    while i or j:
        t = back[i][j] if i else 2
        if t == 0:
            if A[i - 1] != B[j - 1]:
                out.append((i0 + i - 1, i0 + j - 1))
            else:
                same[i0 + i - 1] = i0 + j - 1
            i, j = i - 1, j - 1
        elif t == 1:
            out.append((i0 + i - 1, None))
            i -= 1
        else:
            out.append((None, i0 + j - 1))
            j -= 1
    return out[::-1], prev[m]


_names = None


def main_key(mod, addr):
    return "%s:%X" % ("code.bin" if mod in (None, "", "main", "code.bin") else mod.replace(".cro", ""), addr)


def own_key(name, image):
    """MODULE:ADDR (v1.4) of a symbol our draft calls"""
    import importmap
    import match
    global _names
    m = re.match(r"^sub_(?:(\w+?)_)?([0-9A-F]{8})$", name)
    if m:
        mod, at = m.group(1), int(m.group(2), 16)
        if mod in (None, "main"):
            return main_key(None, at)
        hit = importmap.resolve_main(mod, at)
        return main_key(hit[0], hit[2]) if hit and hit[2] is not None else main_key(mod, at)
    prog = image.name.replace(".cro", "")
    if _names is None:
        _names = match.read_symbols()
    for q in (prog, None):
        if (q, name) in _names:
            return main_key(q if q != "code.bin" else None, _names[(q, name)])
    return name


def core_reads(g, w):
    """core registers an ARM word reads (gamemeaning._reads also names some for VFP arithmetic)"""
    if (w >> 24) & 15 == 14 and not ((w & 0x0F100F10) == 0x0E000A10 or (w & 0x0F100F10) == 0x0E000B10):
        return ()
    return g._reads(w) or ()


class Side:
    """one side of a row: words, normalised lines, calls, sources"""

    def __init__(self, image, addr, code, relocs, game):
        import aligned
        import argsrc
        import calltax
        import gamemeaning as g
        import importmap
        import match
        self.code = code
        d = match.disasm(code, addr, False, skipdata=True)
        skip = aligned.pool_offsets(d, addr, False)
        self.offs = [o for o in sorted(d) if o not in skip]
        self.raw = [d[o] for o in self.offs]
        self.lines = [aligned.norm(t) for t in self.raw]
        self.at = {o: n for n, o in enumerate(self.offs)}
        self.words = [int.from_bytes(code[o:o + 4], "little") for o in range(0, len(code) & ~3, 4)]
        self.keys = {}
        if game:
            for off, key in calltax.game_calls(image, code, addr, tails=True):
                if key[0] == "i":
                    hit = importmap.resolve(image, key[2])
                    self.keys[off] = main_key(hit[0], hit[2]) if hit and hit[2] is not None else key[1]
                else:
                    m = match.untranslate(image, key[1])
                    self.keys[off] = main_key(image.name.replace(".cro", ""), m) if m is not None else "rev2:%X" % key[1]
            pools, jt = g.game_pools(image, addr, code), g.jt_game(image, addr, code)
        else:
            for off, name, _ in calltax.our_calls(image, code, relocs, tails=True):
                self.keys[off] = own_key(name, image)
            pools, jt = g.our_pools(image, code, relocs), g.jt_ours(code, relocs)
        try:
            self.state = argsrc.flow(self.words, pools or {}, self.keys, jt or {})
        except Exception:       # noqa: no sources: the arguments count as unknown
            self.state = [None] * len(self.words)
        self.roles = self._roles()

    def label(self, i):
        return i in self.targets

    def _roles(self):
        """{word index: ("arg", call index, tag) | ("ret", call index) | ("target", call index)}"""
        import calltax
        import gamemeaning as g
        W = self.words
        n = len(W)
        self.targets = set()
        for i, w in enumerate(W):
            if (w & 0x0E000000) == 0x0A000000 and w >> 28 != 15 and not (w >> 24) & 1:
                k = w & 0xFFFFFF
                self.targets.add(i + 2 + (k - (1 << 24) if k >> 23 else k))
        calls = [i for i in range(n) if 4 * i in self.at and (4 * i in self.keys or (W[i] & 0x0FFFFFF0) == 0x012FFF30)]
        self.calls = calls
        cset = set(calls)
        slots = slot_table()
        out, self.sets = {}, {}
        for c in calls:
            key = self.keys.get(4 * c)
            words = slots.get(key)
            nr = 4 if words is None else min(words, 4)
            need = {("r", r): "r%d" % r for r in range(nr)}
            need.update({("s", s): "s%d" % s for s in range(16)})
            if key is None:
                need[("r", W[c] & 15)] = "target"
            nst = 0 if words is None else max(0, words - 4)
            got = set()
            i = c - 1
            while i >= 0 and c - i < WINDOW and need:
                w = W[i]
                if i in cset or 4 * i not in self.at:
                    break
                if (w & 0x0F000000) == 0x0A000000 and w >> 28 == 14:
                    break
                tags = set()
                if (w & 0x0E5F0000) == 0x040D0000 and (w >> 24) & 1 and (w & 0xFFF) < 4 * nst:
                    tags.add("sp%d" % (w & 0xFFF))
                for r in range(13):
                    if ("r", r) in need and calltax._writes(w, r):
                        tags.add(need.pop(("r", r)))
                for s in g._vfp_dest_s(w) or ():
                    if ("s", s) in need:
                        tags.add(need.pop(("s", s)))
                if tags:
                    t = sorted(tags)[0]
                    got |= tags
                    out.setdefault(i, ("target" if t == "target" else "arg", c, t))
                    for r in core_reads(g, w):
                        if r in (0, 1, 2, 3, 12, 14):
                            need.setdefault(("r", r), t)
                    for s in g._vfp_reads_s(w) or ():
                        if s < 16:
                            need.setdefault(("s", s), t)
                if i in self.targets:
                    break
                i -= 1
            self.sets[c] = got
            for i in range(c + 1, min(n, c + 7)):
                if i in cset or i in self.targets or 4 * i not in self.at:
                    break
                w = W[i]
                if 0 in (core_reads(g, w)) or 0 in (g._vfp_reads_s(w) or ()) and not calltax._writes(w, 0):
                    out[i] = ("ret", c, "")
                    break
                if calltax._writes(w, 0):
                    break
        return out


_slots = None


def slot_table():
    """{callee: argument words} from paramcount.json"""
    global _slots
    if _slots is None:
        d = json.load(open(ROOT / "config/g6/paramcount.json"))
        _slots = {k: v.get("slots", v.get("count")) for k, v in d.items()}
    return _slots


def param_types(text, sym):
    import gamemeaning  # noqa: F401  (path set up)
    m = re.search(r"^(?:extern \"C\" )?[\w:<>*& ]+?\b%s\(([^;{}]*)\)\s*\{" % re.escape(sym), text, re.M)
    if not m:
        return []
    return [re.sub(r"\s+", " ", re.sub(r"\s*\w+$", "", p.strip())) for p in m.group(1).split(",")]


def place(state, w, ptypes, vfp):
    """'root + offset' of a load or store"""
    base = (w >> 16) & 15
    if state is None:
        return "?"
    v = state.get(base)
    if vfp:
        off = (w & 0xFF) * 4
    elif (w >> 25) & 7 == 2:
        off = w & 0xFFF
    else:
        off = ((w >> 4) & 0xF0) | (w & 15) if (w >> 22) & 1 else 0
    if not (w >> 23) & 1:
        off = -off
    path, v0 = [], v
    for _ in range(6):
        if not isinstance(v, tuple) or not v:
            return "?+%X" % off
        if v[0] == "p":
            t = ptypes[v[1]] if v[1] < len(ptypes) else "p%d" % v[1]
            return "%s%s+%X" % (t, "".join(reversed(path)), off)
        if v[0] == "m":
            path.append("->%X" % (v[2] if isinstance(v[2], int) else 0))
            v = v[1]
        elif v[0] == "a":
            path.append(".%X" % (v[2] if isinstance(v[2], int) else 0))
            v = v[1]
        elif v[0] == "r":
            return "ret(%s)%s+%X" % (v[1], "".join(reversed(path)), off)
        elif v[0] == "g":
            return "data(%s)%s+%X" % (v[1], "".join(reversed(path)), off)
        else:
            return "%s+%X" % (v0[0], off)
    return "?+%X" % off


def runs(side):
    """indices of the block transfers (ldm / stm / vldm / vstm that are no push or pop)"""
    return {n for n, t in enumerate(side.lines) if re.match(r"^v?(ldm|stm)", t) and not re.search(r"^v?(ldm|stm)\w* sp!|\bpc\}", side.raw[n])}


def row(job):
    where, path = job
    import aligned
    import argsrc
    import functable
    import match
    import objcache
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
            return where, "thumb", []
        lcode, _ = aligned.linked(image, addr, code, relocs, thumb)
        G = Side(image, addr, image.bytes(addr, tlen), {}, True)
        M = Side(image, addr, lcode, relocs, False)
    except (Exception, SystemExit) as e:        # noqa
        return where, "%s: %s" % (type(e).__name__, str(e)[:120]), []
    text = Path(path).read_text(encoding="utf-8", errors="replace")
    ptypes = param_types(text, sym or "") or param_types(text, "sub_" + where.replace(":0x", "_").replace("0x", ""))
    ed, dist = edits(G.lines, M.lines)
    # paired calls
    gc, mc = [c for c in G.calls if 4 * c in G.keys], [c for c in M.calls if 4 * c in M.keys]
    pair_g, pair_m = {}, {}
    sm = difflib.SequenceMatcher(None, [G.keys[4 * c] for c in gc], [M.keys[4 * c] for c in mc], autojunk=False)
    for a, b, k in sm.get_matching_blocks():
        for q in range(k):
            pair_g[gc[a + q]] = mc[b + q]
            pair_m[mc[b + q]] = gc[a + q]
    gw = {n: o for o, n in G.at.items()}
    mw = {n: o for o, n in M.at.items()}
    dels, inss = collections.defaultdict(list), collections.defaultdict(list)
    for q, (i, j) in enumerate(ed):
        if i is not None:
            dels[G.lines[i]].append(q)
        if j is not None:
            inss[M.lines[j]].append(q)
    grun, mrun = runs(G), runs(M)
    goffs = collections.Counter(OFF.search(t).group(1) for t in G.lines if MEM.match(t) and "[sp" not in t and OFF.search(t))
    moffs = collections.Counter(OFF.search(t).group(1) for t in M.lines if MEM.match(t) and "[sp" not in t and OFF.search(t))

    def one(S, O, n, wat, pair, other, oruns, ooffs, q, twin):
        """cause of a single side's instruction"""
        off = wat[n]
        i = off // 4
        line, w = S.lines[n], S.words[i]
        role = S.roles.get(i)
        opc = line.split(" ")[0]
        if (w & 0x0FFFFFF0) == 0x012FFF30 or role and role[0] == "target":
            return "virtual", "-"
        if 4 * i in S.keys:
            if i in pair:
                return "flow", "-"
            return "call", S.keys[4 * i]
        if role and role[0] == "arg" and role[1] in pair:
            c, oc, tag = role[1], pair[role[1]], role[2]
            key = S.keys.get(4 * c, "?")
            if tag not in O.sets.get(oc, ()):
                r = {"r": lambda: int(tag[1:]), "s": lambda: None}.get(tag[0], lambda: None)() if tag[:2] != "sp" else None
                st = O.state[oc] if oc < len(O.state) else None
                if tag[0] == "s" or st is None or r is None or st.get(r) in (None, argsrc.X):
                    return "arg-missing", key + " " + tag
                a = S.state[c].get(r) if S.state[c] else None
                if argsrc.differ(a, st.get(r)):
                    return "arg-missing", key + " " + tag
            elif tag[0] == "r":
                r = int(tag[1:])
                sa, sb = S.state[c], O.state[oc]
                if sa and sb and argsrc.differ(sa.get(r), sb.get(r)):
                    return "arg-value", key + " " + tag
        if role and role[0] == "arg" and role[1] in pair and NARROW.match(line):
            return "arg-type", "%s %s %s:%s" % (S.keys.get(4 * role[1], "?"), role[2], "game" if S is G else "ours", opc)
        if role and role[0] == "ret" and role[1] in pair:
            if not (any(abs(x - q) <= WINDOW for x in twin.get(line, ())) and re.match(r"^v?mov\w* R, R$", line)):
                return "ret", "%s %s:%s" % (S.keys.get(4 * role[1], "?"), "game" if S is G else "ours", opc)
        mem = MEM.match(line)
        if NARROW.match(line):
            return "width", opc
        if mem and "[pc]" not in line and not SPMEM.search(S.raw[n]):
            vfp = line[0] == "v"
            pl = place(S.state[i], w, ptypes, vfp)
            o = OFF.search(line)
            if o and o.group(1) not in ooffs:
                return "field", pl
            if any(abs(x - q) <= WINDOW for x in twin.get(line, ())):
                return "order", "-"
            if n in oruns:
                return "copy", "-"
            return "reload", pl
        if any(abs(x - q) <= WINDOW for x in twin.get(line, ())):
            return "order", "-"
        if n in oruns:
            return "copy", "-"
        if opc in ("push", "pop", "nop", "vpush", "vpop") or "[sp" in S.raw[n] or re.match(r"^v?mov\w* R, R$", line) or re.search(r"\bsp\b", S.raw[n]):
            return "stack", "-"
        if FLOW.match(line) or COND.match(opc):
            return "flow", "-"
        return "arith", opc

    recs = []
    RANK = ["arg-missing", "arg-type", "arg-value", "virtual", "call", "ret", "width", "field", "offset", "copy", "reload", "order", "flow", "arith", "stack"]
    for q, (i, j) in enumerate(ed):
        if i is not None and j is not None:
            a, b = G.lines[i], M.lines[j]
            ma, mb = MEM.match(a), MEM.match(b)
            if ma and mb and "[pc]" not in a + b and not SPMEM.search(G.raw[i]) and not SPMEM.search(M.raw[j]):
                oa, ob = OFF.search(a), OFF.search(b)
                same = (oa.group(1) if oa else "0") == (ob.group(1) if ob else "0")
                pl = place(G.state[gw[i] // 4], G.words[gw[i] // 4], ptypes, a[0] == "v")
                if same and a[:3].replace("v", "")[:1] == b[:3].replace("v", "")[:1]:
                    recs.append(("width", "%s %s/%s" % (pl, a.split(" ")[0], b.split(" ")[0]), i, j))
                    continue
                if a.split(" ")[0] == b.split(" ")[0] and not same and (oa and oa.group(1) not in moffs):
                    recs.append(("offset", pl, i, j))
                    continue
            x = one(G, M, i, gw, pair_g, b, grun, moffs, q, inss)
            y = one(M, G, j, mw, pair_m, a, mrun, goffs, q, dels)
            best = min((x, y), key=lambda z: RANK.index(z[0]))
            if best[0] in ("order", "reload", "stack") and (i in grun or j in mrun):
                best = ("copy", "-")
        elif i is not None:
            best = one(G, M, i, gw, pair_g, None, grun, moffs, q, inss)
        else:
            best = one(M, G, j, mw, pair_m, None, mrun, goffs, q, dels)
        recs.append((best[0], best[1], i, j))
    # inline helpers: 6-grams of the game's lines that are (nearly) all missing in ours
    miss = {i for i, j in ed if i is not None}
    grams = []
    for i in range(len(G.lines) - 5):
        if sum(x in miss for x in range(i, i + 6)) >= 5:
            grams.append((" | ".join(G.lines[i:i + 6]), i))
    return where, "", dict(recs=recs, listing=dict(g=G.raw, m=M.raw, gl=G.lines, ml=M.lines) if RAW else None, text=[(G.lines[i] if i is not None else None, M.lines[j] if j is not None else None) for _, _, i, j in recs], dist=dist, glen=len(G.lines), mlen=len(M.lines), grams=grams, raw=text.count("M2C_FIELD"), variadic=len(re.findall(r"\(\.\.\.\)", text)),
                           ptypes=ptypes, cpu=round(time.process_time() - t0, 2))


RAW = False     # scan --raw: keep both listings (nearcause.py)


def safe_row(job):
    try:
        return row(job)
    except Exception:       # noqa: one odd function must not end the scan
        return job[0], "crash " + " ".join(traceback.format_exc().split()[-24:]), []


def scan(a):
    global RAW
    RAW = a.raw
    import bestof
    import poolsize
    import workscope
    best = {w: dict(r, aligned=int(r["aligned"]) if (r.get("aligned") or "").isdigit() else -1) for w, r in bestof.table().items()}
    want = set(Path(a.rows).read_text().split()) if a.rows else None
    rows = [r for r in best.values() if r["path"] and r["status"] != "match" and (r["where"] in want if want is not None else
            r["aligned"] >= a.min and (not a.max or r["aligned"] <= a.max) and workscope.in_work_scope(r["where"]))]
    rows.sort(key=lambda r: -r["aligned"])
    t0 = time.time()
    n = a.jobs or poolsize.workers(300, items=len(rows))
    slot_table()
    out = {}
    with multiprocessing.get_context("fork").Pool(n) as pool:
        for where, err, rec in pool.imap_unordered(safe_row, [(r["where"], r["path"]) for r in rows], chunksize=2):
            out[where] = dict(err=err, table=best[where]["aligned"], **(rec or {}))
    json.dump(out, open(a.out, "w"))
    bad = collections.Counter(v["err"][:220] for v in out.values() if v["err"])
    cpu = sum(v.get("cpu", 0) for v in out.values())
    off = [w for w, v in out.items() if not v["err"] and v["dist"] != v["table"]]
    print("%d rows, %d jobs, %.0f s wall, %.0f s CPU; errors %s; distance other than the table on %d rows" % (len(rows), n, time.time() - t0, cpu, dict(bad), len(off)))


def report(a):
    d = {w: v for w, v in json.load(open(a.out)).items() if not v["err"]}
    pts, fun, fact, ffun = collections.Counter(), collections.defaultdict(set), collections.defaultdict(collections.Counter), collections.defaultdict(set)
    for w, v in d.items():
        for cause, f, i, j in v["recs"]:
            pts[cause] += 1
            fun[cause].add(w)
            fact[cause][f] += 1
            ffun[cause, f].add(w)
    total = sum(pts.values())
    print("%d functions, %d points" % (len(d), total))
    for c, n in pts.most_common():
        print("%-12s %6d %5.1f%% %5d functions" % (c, n, 100.0 * n / total, len(fun[c])))
    # region: neighbouring differences (at most 3 equal lines between two); all its points hang on the fact causes in it, shared evenly
    reg, regf, nofact = collections.Counter(), collections.defaultdict(collections.Counter), 0
    regfun = collections.defaultdict(set)
    for w, v in d.items():
        cur, last = [], None
        for r in v["recs"] + [None]:
            at = None if r is None else (r[2] if r[2] is not None else None, r[3] if r[3] is not None else None)
            if cur and (r is None or min(x - y for x, y in zip(at, last) if x is not None and y is not None) > 4 if at and any(
                    x is not None and y is not None for x, y in zip(at, last)) else r is None):
                facts = {(c, f) for c, f, _, _ in cur if c in FACTS}
                if not facts:
                    nofact += len(cur)
                for c, f in facts:
                    reg[c] += len(cur) / len(facts)
                    regf[c][f.split(" ")[0] if c.startswith(("arg", "ret")) else f] += len(cur) / len(facts)
                    regfun[c, f.split(" ")[0] if c.startswith(("arg", "ret")) else f].add(w)
                cur, last = [], None
            if r is not None:
                cur.append(r)
                last = tuple(x if x is not None else (last[k] if last else None) for k, x in enumerate(at))
    print("with everything in the same stretch of differences (upper bound): " + ", ".join("%s %d" % (c, n) for c, n in reg.most_common()) + "; no fact in the stretch %d" % nofact)
    print("facts touching 2+ functions")
    for c in ("arg-missing", "arg-type", "arg-value", "ret", "call", "field", "width", "offset", "reload"):
        g = collections.Counter()
        gf = collections.defaultdict(set)
        for f, n in fact[c].items():
            k = f.split(" ")[0] if c.startswith(("arg", "ret")) else f
            g[k] += n
            gf[k] |= ffun[c, f]
        many = {k: n for k, n in g.items() if len(gf[k]) >= 2}
        print("== %s: %d facts, %d of them in 2+ functions with %d points" % (c, len(g), len(many), sum(many.values())))
        for k, n in sorted(many.items(), key=lambda x: -x[1])[:a.top]:
            print("   %5d %4d  %s   (stretches %d)" % (n, len(gf[k]), k, regf[c][k]))
    grams = collections.defaultdict(set)
    for w, v in d.items():
        for g, _ in v["grams"]:
            grams[g].add(w)
    many = {g for g, ws in grams.items() if len(ws) >= 3}
    cover = collections.Counter()
    for w, v in d.items():
        hit = {i + k for g, i in v["grams"] if g in many for k in range(6)}
        cover[w] = len(hit & {i for _, _, i, _ in v["recs"] if i is not None})
    print("== inline helper (overlaps the causes above): %d points in %d functions on 6-line stretches missing in 3+ functions" % (sum(cover.values()), sum(1 for x in cover.values() if x)))
    for g in sorted(many, key=lambda g: -len(grams[g]))[:a.top]:
        print("   %4d  %s" % (len(grams[g]), g[:200]))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices=("scan", "report"))
    ap.add_argument("out")
    ap.add_argument("--min", type=int, default=40)
    ap.add_argument("--max", type=int, default=0)
    ap.add_argument("--rows")
    ap.add_argument("--raw", action="store_true", help="keep both listings in OUT (for nearcause.py)")
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--top", type=int, default=20)
    a = ap.parse_args()
    (scan if a.cmd == "scan" else report)(a)


if __name__ == "__main__":
    main()
