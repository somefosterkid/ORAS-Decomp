"""g6t452 blkcopy: per-site census of the game's stack struct block copies (spshape 'blockcopy') and their real types.

For every row spshape selects (the game builds more stack-object addresses than our draft), each game site
'add rA, sp, #k' + ldm/stm (or vldm/vstm) through rA is paired with its other half (same register list) and the
other side's base is traced back (add rB, rX, #o / mov / ldr rB, [rX, #o]) to a parameter at entry.  Typing:
  member   rX is param k with a class (cache/sweep/classmap.tsv, med/high; class or RTTI name) and its clang layout
           (ghidra_types.build: -fdump-record-layouts-complete, bases flattened, cached by header hash; g6t457)
           has a struct member at exactly (o, N words): the real type is that member's type
  callee   the stack object is then passed to a call whose mangled name gives the parameter type (RK/P/by-value)
  math     float words (vldm/vstm s-regs) of 8/12/16/48/64 bytes: the shared MathTypes.h/Vec3.h type by size
  none     no evidence: the typing backlog (no type is invented)
  python3 -I tools/g6/blkcopy.py [--limit N]     -> cache/sweep/blkcopy_sites.jsonl + summary
"""
import collections, json, os, re, sys, time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import spshape
G6 = spshape.G6
OUT = G6 / "cache/sweep/blkcopy_sites.jsonl"
MATH = {8: "Vec2", 12: "Vec3", 16: "Vec4", 48: "Mtx34", 64: "Mtx44"}


def regs(t):
    m = re.search(r"\{([^}]*)\}", t)
    if not m:
        return []
    out = []
    for p in m.group(1).split(","):
        p = p.strip()
        r = re.fullmatch(r"([rsd])(\d+)-[rsd](\d+)", p)
        if r:
            out += ["%s%d" % (r.group(1), i) for i in range(int(r.group(2)), int(r.group(3)) + 1)]
        elif p:
            out.append(p)
    return out


def nbytes(rl):
    return sum(8 if r.startswith("d") else 4 for r in rl)


def trace(lines, i, reg, depth=0):
    """origin of reg just before line i: [('add', base, off) | ('ldr', base, off) | ('param', k)] chain"""
    for j in range(i - 1, -1, -1):
        mn, _, ops = lines[j].partition(" ")
        parts = [x.strip() for x in ops.split(",")]
        if not parts or parts[0] != reg or mn.startswith(("str", "cmp", "tst", "vstr", "stm", "vstm", "push", "vpush", "b")):
            if mn.startswith(("ldm", "pop")) and reg in regs(lines[j]):
                return [("ldm",)]
            if mn.split(".")[0] in ("bl", "blx") and reg in ("r0", "r1", "r2", "r3", "ip", "lr"):
                return [("call",)]
            continue
        b = mn.split(".")[0]
        m = re.match(r"^(\w+), (\w+)(?:, #(-?\w+))?$", ops)
        if b in ("add", "sub") and m and m.group(3):
            off = int(m.group(3), 0) * (-1 if b == "sub" else 1)
            if m.group(2) == "sp":
                return [("sp", off)]
            return [("add", m.group(2), off)] + (trace(lines, j, m.group(2), depth + 1) if depth < 4 else [])
        if b == "mov" and m and not m.group(3) and m.group(2).startswith(("r", "ip", "lr")) and m.group(2) != "sp":
            return trace(lines, j, m.group(2), depth + 1) if depth < 4 else []
        if b == "mov" and m and m.group(2) == "sp":
            return [("sp", 0)]
        ml = re.match(r"^(\w+), \[(\w+)(?:, #(-?\w+))?\]$", ops)
        if b == "ldr" and ml:
            if ml.group(2) == "sp":
                return [("spld", int(ml.group(3) or "0", 0))]
            return [("ldr", ml.group(2), int(ml.group(3) or "0", 0))] + (trace(lines, j, ml.group(2), depth + 1) if depth < 4 else [])
        return [("other", lines[j])]
    if reg in ("r0", "r1", "r2", "r3"):
        return [("param", int(reg[1]))]
    return [("entry", reg)]


def sites(lines):
    out = []
    ft = spshape.framemem.feats(lines)
    fsz = 4 * ft.get("push", 0) + 8 * ft.get("vpush", 0) + ft.get("sub", 0)
    for i, t in enumerate(lines):
        mn, _, ops = t.partition(" ")
        m = re.match(r"^(\w+), sp(?:, #(\w+))?$", ops)
        if not (mn.split(".")[0] in ("add", "mov") and m and m.group(1) != "sp"):
            continue
        ra, k = m.group(1), int(m.group(2) or "0", 0)
        for j in range(i + 1, min(len(lines), i + 9)):
            u = lines[j]
            if re.match(r"^(v?ldm|v?stm)\w*\s+" + ra + r"\b", u):
                rl = regs(u)
                load = u.startswith(("ldm", "vldm"))
                pair, other = None, None
                rng = range(j + 1, min(len(lines), j + 9)) if load else range(j - 1, max(-1, j - 9), -1)
                for q in rng:
                    v = lines[q]
                    if re.match(r"^(v?stm)\w*\s" if load else r"^(v?ldm)\w*\s", v) and regs(v) == rl:
                        pair, other = q, v.split()[1].rstrip("!,")
                        break
                call, argreg, live = None, None, {ra}
                for q in range(j + 1, min(len(lines), j + 12)):
                    v = lines[q]
                    vm, _, vo = v.partition(" ")
                    mv = re.match(r"^(\w+), (\w+)$", vo)
                    if vm == "mov" and mv and mv.group(2) in live:
                        live.add(mv.group(1))
                    elif vm.split(".")[0] in ("add", "mov") and re.match(r"^(\w+), sp(?:, #%s)?$" % (m.group(2) or "0"), vo):
                        live.add(vo.split(",")[0])
                    elif vo.split(",")[0].strip() in live and not vm.startswith(("str", "vstr", "stm", "vstm", "cmp", "ldm", "vldm")):
                        live.discard(vo.split(",")[0].strip())
                    if vm in ("bl", "blx"):
                        call = v
                        argreg = next((r for r in ("r0", "r1", "r2", "r3") if r in live), None)
                        break
                shape = "copy" if pair is not None else ("build" if not load else "load")
                if shape == "build" and rl and rl[0][0] == "s" and any(re.match(r"^v?ldm\w*\s+" + ra + r"\b", z) for z in lines[j + 1:j + 4]):
                    shape = "vecinit"
                rec = {"i": j, "k": k, "incoming": k >= fsz, "n": nbytes(rl), "fp": rl[0][0] in "sd" if rl else False, "shape": shape,
                       "dir": "out" if load else "in", "ins": u, "pair": lines[pair] if pair is not None else None,
                       "call": call, "argreg": argreg, "stackreg_args": ra in ("r0", "r1", "r2", "r3")}
                if pair is not None and other != "sp":
                    rec["origin"] = trace(lines, pair, other)
                out.append(rec)
                break
    return out


def work(job):
    where, path, key = job
    import farclass, match, functable, objcache, aligned
    try:
        sym = match.marker_symbol(path, where)
        image, addr, main = match.locate(where)
        obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
        o = match.Object(Path(obj))
        func = o.function(sym, f"{main:08X}")
        code, relocs, thumb = o.body(func)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr
        gl = [x[1] for x in farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb, skipdata=True), addr, thumb)]
        lc, _ = aligned.linked(image, addr, code, relocs, thumb)
        ml = [x[1] for x in farclass.items(match.disasm(lc, addr, thumb, skipdata=True), addr, thumb)]
        gs, ms = sites(gl), sites(ml)
        return where, path, sym, gs, len(ms)
    except Exception as e:
        return where, path, None, None, repr(e)[:80]


DEMANGLE_PARAM = None


def classmap():
    cm = {}
    p = G6 / "cache/sweep/classmap.tsv"
    for line in open(p):
        f = line.rstrip("\n").split("\t")
        if len(f) > 6 and f[1] in ("this", "param") and f[6] in ("high", "med") and f[2].startswith("param_"):
            cm[(f[0], int(f[2][6:]) - 1)] = f[3]
            if f[4]:
                cm[(f[0], int(f[2][6:]) - 1, "rtti")] = f[4]
    return cm


_LAY = None


def layouts():
    """clang -fdump-record-layouts-complete layouts (ghidra_types.build, cached by the headers' hash): bases flattened,
    ARM ILP32 sizes. -> ({cxx name: struct}, {ghidra name: cxx name}, {short name: cxx name})"""
    global _LAY
    if _LAY is None:
        import ghidra_types
        st = ghidra_types.build()[0]
        short = {}
        for c in st:
            short.setdefault(c.rpartition("::")[2], c)
        _LAY = (st, {s["g"]: c for c, s in st.items()}, short)
    return _LAY


def dsize(d, st, bg):
    """byte size of a ghidra_types field descriptor"""
    if d.startswith("S:"):
        return st[bg[d[2:]]]["size"] if d[2:] in bg else None
    if d.startswith("a:"):
        _, n, e = d.split(":", 2)
        k = dsize(e, st, bg)
        return int(n) * k if k else None
    if d.startswith("x:"):
        return int(d[2:])
    if d[0] == "p":
        return 4
    return int(re.sub(r"\D", "", d) or 0) or None


def member(defs, memo, cls, off, n, depth=0):
    st, bg, short = layouts()
    cls = cls if cls in st else short.get(cls)
    if cls is None or depth > 4:
        return None
    for o, nm, d in st[cls]["fields"]:
        sz = dsize(d, st, bg)
        if sz and o <= off < o + sz:
            if not d.startswith("S:") or d[2:] not in bg:
                return None
            t = bg[d[2:]]
            if o == off and sz == n:
                return t
            return member(defs, memo, t, off - o, n, depth + 1)
    return None


def calltype(call, n):
    """the by-value / reference parameter type named in a mangled callee of n bytes (from the disasm comment)"""
    if not call:
        return None
    m = re.search(r"(_Z\w+)", call)
    if not m:
        return None
    ts = re.findall(r"(?:RK|R|PK|P)?(\d+)([A-Za-z_]\w*)", m.group(1).split("E", 1)[-1] if "N" in m.group(1)[:3] else m.group(1)[3:])
    names = []
    for ln, rest in ts:
        nm = rest[:int(ln)]
        if len(nm) == int(ln):
            names.append(nm)
    return names or None


_R2M = None


def rev2main():
    global _R2M
    if _R2M is None:
        import config, csv as _csv
        _R2M = {}
        for r in _csv.DictReader(open(config.ROOT / "config" / (config.VERSION if hasattr(config, "VERSION") else "or-rev2") / "functions.csv")):
            _R2M[(r["module"].replace(".cro", ""), int(r["start"], 16))] = int(r["main"] or r["start"], 16)
    return _R2M


SIG = re.compile(r"^[^\n;{}()]*?\b(\w+)\(([^)\n]*)\)\s*(?:const\s*)?\{", re.M)


def callee_param(call, where, best, argi):
    """the declared type of argument argi of the bl target (its kept best draft's definition)"""
    m = re.search(r"#0x([0-9a-f]+)", call or "")
    if not m:
        return None
    mod = where.split(":")[0] if ":" in where else "code.bin"
    main = rev2main().get((mod, int(m.group(1), 16)))
    if main is None:
        return None
    cw = ("%s:0x%08X" % (mod, main)) if ":" in where else "0x%08X" % main
    row = best.get(cw)
    if not row:
        return None
    try:
        text = Path(row["path"]).read_text(errors="replace")
    except OSError:
        return None
    for s in SIG.finditer(text):
        if "%08X" % main in s.group(1) or s.group(1) == row.get("sym"):
            ps = [p.strip() for p in s.group(2).split(",")] if s.group(2).strip() else []
            if argi < len(ps):
                return ps[argi]
    return None


def cls_of(cm, where, k, own):
    """the class of param k: the classmap class when it has a clang layout, else its RTTI name, else our own class"""
    st, bg, short = layouts()
    for c in (cm.get((where, k)), cm.get((where, k, "rtti")), own if k == 0 else None):
        if c:
            c = c if c in st else short.get(c)
            if c in st:
                return c
    return None


def typeit(rec, where, cm, defs, memo, own, best=None):
    org = rec.get("origin") or []
    if org and org[0][0] == "add" and len(org) > 1 and org[-1][0] == "param":
        if len(org) == 2:
            cls = cls_of(cm, where, org[1][1], own)
            if cls:
                t = member(defs, memo, cls, org[0][2], rec["n"])
                if t:
                    return "member", t
    if org and org[0][0] == "param" and len(org) == 1:
        cls = cls_of(cm, where, org[0][1], own)
        st, bg, short = layouts()
        if cls and st[cls]["size"] == rec["n"]:
            return "whole", cls
    if rec.get("argreg") and best is not None:
        p = callee_param(rec.get("call"), where, best, int(rec["argreg"][1]))
        rec["cparam"] = p
        if p:
            t = re.sub(r"\b(const|struct|class)\b", "", re.sub(r"\s*[*&]+\s*\w*$", "", p)).strip()
            t = t.split("::")[-1]
            if dupscan_size(defs, memo, t) == rec["n"]:
                return "callee", t
    if rec["fp"] and rec["n"] in MATH:
        return "math", MATH[rec["n"]]
    return "none", None


def dupscan_size(defs, memo, t):
    st, bg, short = layouts()
    t = t if t in st else short.get(t)
    return st[t]["size"] if t else None


if __name__ == "__main__":
    t0 = time.time()
    import poolsize, csv, dupscan
    limit = int(sys.argv[sys.argv.index("--limit") + 1]) if "--limit" in sys.argv else 0
    cache = json.load(open(G6 / "cache/sweep/framemem_cache.json"))
    best = {r["where"]: r for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t")}
    todo = []
    for k, v in cache.items():
        _, w, key = k.split("|", 2)
        if w in best and v["m"].get("spaddr", 0) < v["g"].get("spaddr", 0):
            todo.append((w, best[w]["path"], key))
    todo = list({x[0]: x for x in todo}.values())
    if limit:
        todo = todo[:limit]
    n = poolsize.workers(300, items=len(todo), share=0.25)
    print(len(todo), "rows", n, "workers", file=sys.stderr)
    t1 = time.time()
    res = []
    with ProcessPoolExecutor(n) as ex:
        for r in ex.map(work, todo, chunksize=8):
            res.append(r)
    t2 = time.time()
    defs = {}
    memo = {}
    cm = classmap()
    tot = collections.Counter(); fns = collections.defaultdict(set); types = collections.Counter()
    with open(OUT, "w") as f:
        for where, path, sym, gs, nm in res:
            if gs is None:
                tot["error"] += 1; continue
            own = None
            ms = re.match(r"_ZN(\d+)", sym or "")
            if ms:
                own = sym[len(ms.group(0)):len(ms.group(0)) + int(ms.group(1))]
            for rec in gs[nm if isinstance(nm, int) else 0:] if False else gs:
                kind, ty = typeit(rec, where, cm, defs, memo, own, best)
                rec.update(where=where, path=path, sym=sym, kind=kind, type=ty, ours=nm)
                tot[kind] += 1; fns[kind].add(where)
                tot["shape:" + rec["shape"]] += 1; fns["shape:" + rec["shape"]].add(where)
                tot["%s/%s" % (rec["shape"], kind)] += 1; fns["%s/%s" % (rec["shape"], kind)].add(where)
                if ty: types[(kind, ty)] += 1
                f.write(json.dumps(rec) + "\n")
    for k in tot:
        print("%-7s %5d sites %4d fns" % (k, tot[k], len(fns.get(k, ()))))
    for (k, t), c in types.most_common(25):
        print("  %-7s %-30s %d" % (k, t, c))
    print("pool %.1fs type %.1fs total %.1fs" % (t2 - t1, time.time() - t2, time.time() - t0))


_IDX = None


def _canon(where):
    mod, _, a = where.rpartition(":")
    try:
        return ("%s:" % mod if mod else "") + "0x%08X" % int(a, 16)
    except ValueError:
        return where


def hints(where):
    """ctxpack lines: the game's stack struct block copies of this function and the real type found (or the backlog)."""
    global _IDX
    if _IDX is None:
        _IDX = collections.defaultdict(list)
        try:
            for line in open(OUT):
                r = json.loads(line)
                _IDX[r["where"]].append(r)
        except OSError:
            pass
    rs = _IDX.get(_canon(where), [])
    if not rs:
        return []
    out = []
    for r in rs[:5]:
        what = {"copy": "struct copy", "build": "struct built in place", "load": "struct read back",
                "vecinit": "Vec3Init temp"}.get(r.get("shape"), r.get("shape"))
        ty = ("type %s (%s)" % (r["type"], r["kind"])) if r.get("type") else "no shared type known (typing backlog: do not invent one)"
        out.append("blkcopy: game %s of %d bytes at sp+0x%X%s via %s: %s; write it as one assignment / by-value pass, "
                   "not word by word (g6t452)" % (what, r["n"], r["k"], " (incoming arg)" if r.get("incoming") else "",
                                                 r["ins"], ty))
    return out
