"""spotref (g6t8083): for each spot where a draft's code differs from the game, the C++ of MATCHED functions that
compiles to the game's instructions there.

  python3 -I tools/g6/spotref.py build [--jobs 8]          # index (incremental: only new/changed matches compile)
  python3 -I tools/g6/spotref.py WHERE [DRAFT.cpp]         # the page (default draft: the kept one)

Index $G6/cache/spotref/index.pkl.gz (or $SPOTREF_INDEX): per matched function its instructions (registers kept,
branch targets and pool offsets dropped) and the source statement of each (armcc -g line table of its own source).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, gzip, hashlib, math, os, pickle, re, struct, subprocess, sys, difflib
from collections import defaultdict
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent)); sys.path.insert(0, str(HERE))
import match, objcache, config, aligned, ramdir

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
INDEX = Path(os.environ.get("SPOTREF_INDEX") or G6 / "cache" / "spotref" / "index.pkl.gz")
BEST = G6 / "cache" / "sweep" / "best.tsv"
REG = re.compile(r"\b(r1[0-5]|r\d|sb|sl|fp|ip|lr|[sd]\d{1,2})\b")
IMM = re.compile(r"#-?(0x[0-9a-f]+|\d+)(\.\d+)?")


def token(raw):
    t = aligned.PX.sub("[pc]", aligned.BX.sub(r"\1 L", raw))
    return "bl L" if t == "blx L" else t


def uleb(d, q, signed=False):
    v = sh = 0
    while True:
        b = d[q]; q += 1
        v |= (b & 127) << sh; sh += 7
        if b < 128:
            break
    if signed and b & 64:
        v -= 1 << sh
    return v, q


def line_table(o):
    """{code section index: [(addr, file, line)]} from the .debug_line sections (DWARF 2/3)"""
    out = defaultdict(list)
    for si, s in enumerate(o.sections):
        if s["name"] != ".debug_line" or not s["size"]:
            continue
        d, rel = o.content(si), o.relocs.get(si, {})
        p = 0
        while p + 15 < len(d):
            end = p + 4 + struct.unpack_from("<I", d, p)[0]
            prog = p + 10 + struct.unpack_from("<I", d, p + 6)[0]
            mil, _, lb, lr, ob = struct.unpack_from("<BBbBB", d, p + 10)
            std = d[p + 15:p + 15 + ob - 1]
            q = p + 15 + ob - 1
            while d[q]:
                q = d.index(b"\0", q) + 1
            q += 1
            files = []
            while d[q]:
                z = d.index(b"\0", q); files.append(d[q:z].decode("latin1")); q = z + 1
                for _ in range(3):
                    q = uleb(d, q)[1]
            q, sec, addr, fi, line = prog, None, 0, 1, 1
            while q < end:
                op = d[q]; q += 1
                emit = False
                if op >= ob:
                    a = op - ob; addr += (a // lr) * mil; line += lb + a % lr; emit = True
                elif op == 0:
                    n, q = uleb(d, q)
                    sub = d[q]
                    if sub == 1:
                        addr, fi, line, sec = 0, 1, 1, None
                    elif sub == 2:
                        v = struct.unpack_from("<I", d, q + 1)[0]
                        if q + 1 in rel:
                            sym = rel[q + 1][1]; sec = sym["section"]; v += sym["value"]
                        addr = v
                    elif sub == 3:
                        z = d.index(b"\0", q + 1); files.append(d[q + 1:z].decode("latin1"))
                    q += n
                elif op == 1:
                    emit = True
                elif op == 2:
                    v, q = uleb(d, q); addr += v * mil
                elif op == 3:
                    v, q = uleb(d, q, True); line += v
                elif op == 4:
                    fi, q = uleb(d, q)
                elif op == 8:
                    addr += ((255 - ob) // lr) * mil
                elif op == 9:
                    addr += struct.unpack_from("<H", d, q)[0]; q += 2
                else:
                    for _ in range(std[op - 1]):
                        q = uleb(d, q)[1]
                if emit and sec is not None and 0 < fi <= len(files):
                    out[sec].append((addr, files[fi - 1], line))
            p = end
    return out


def compile_g(path):
    """the -g object of a source; one object file per process, overwritten by the next compile"""
    d = os.path.join(ramdir.tmp(), "spotref")
    os.makedirs(d, exist_ok=True)
    obj = os.path.join(d, "%d.o" % os.getpid())
    fl = config.source_flags(str(path), config.DEFAULT_FLAGS)
    cmd, env = objcache._cmd(config.DEFAULT_CC, fl + " -g", [str(path)], d)
    cmd = [c for c in cmd if not c.startswith("--output_dir=")] + ["-o", obj]
    r = subprocess.run(cmd, env=env, capture_output=True, text=True)
    return match.Object(obj) if not r.returncode else None


_text = {}


def statement(name, line, src):
    """the source statement starting at line (joined while parentheses are open)"""
    path = name
    if not os.path.isabs(path) or not os.path.exists(path):
        for base in (str(ROOT), os.path.dirname(src), str(ROOT / "include")):
            if os.path.exists(os.path.join(base, name)):
                path = os.path.join(base, name)
                break
    if path not in _text:
        try:
            _text[path] = Path(path).read_text(errors="replace").split("\n")
        except OSError:
            _text[path] = []
    L = _text[path]
    if not 0 < line <= len(L):
        return ""
    s, i = L[line - 1].strip(), line
    while s.count("(") > s.count(")") and i < len(L) and i < line + 4:
        s += " " + L[i].strip(); i += 1
    return s[:200]


def function_of(o, table, sym, src):
    """(tokens, statement per instruction) of symbol sym in object o"""
    f = o.find(sym)
    if f is None:
        return None
    code, _, thumb = o.body(f)
    d = match.disasm(code, 0, thumb)
    skip = aligned.pool_offsets(d, 0, thumb)
    offs = [x for x in sorted(d) if x not in skip]
    start = f["value"] & ~1
    rows = sorted(table.get(f["section"], []), key=lambda r: r[0])
    toks, st, k, cur = [], [], 0, ""
    for x in offs:
        while k < len(rows) and rows[k][0] <= x + start:
            cur = statement(rows[k][1], rows[k][2], src); k += 1
        toks.append(token(d[x])); st.append(cur)
    return toks, st


def build_one(job):
    path, wanted = job
    out = {}
    try:
        o = compile_g(path)
        if o is None:
            return path, out
        table = line_table(o)
    except (Exception, SystemExit):
        return path, out
    for where, sym in wanted:
        try:
            r = function_of(o, table, sym, path)
        except (Exception, SystemExit):
            r = None
        if r:
            out[where] = r
    return path, out


def sources():
    """{source path: [(where, symbol)]} of every matched function: the ledger, then matches not yet in src/"""
    jobs, seen = defaultdict(list), set()
    with open(ROOT / "config" / "as-rev2" / "matched.csv", newline="") as f:
        for r in csv.DictReader(f):
            jobs[str(ROOT / r["source"])].append((r["where"], r["symbol"])); seen.add(r["where"])
    with open(BEST, newline="") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["status"] == "match" and r["where"] not in seen and os.path.exists(r["path"]):
                try:
                    sym = match.marker_symbol(r["path"], r["where"])
                except (Exception, SystemExit):
                    continue
                if sym:
                    jobs[r["path"]].append((r["where"], sym))
    return jobs


def load():
    with gzip.open(INDEX, "rb") as f:
        return pickle.load(f)


def build(jobs=8):
    old = load() if INDEX.exists() else {"stamp": {}, "fn": {}}
    stamp, todo, fn = {}, [], {}
    for path, wanted in sources().items():
        try:
            h = hashlib.sha1(Path(path).read_bytes()).hexdigest()[:12] + str(len(wanted))
        except OSError:
            continue
        stamp[path] = h
        if old["stamp"].get(path) == h:
            fn.update({w: old["fn"][w] for w, _ in wanted if w in old["fn"]})
        else:
            todo.append((path, wanted))
    with ProcessPoolExecutor(jobs) as ex:
        for path, out in ex.map(build_one, todo, chunksize=8):
            fn.update(out)
    INDEX.parent.mkdir(parents=True, exist_ok=True)
    with gzip.open(INDEX, "wb", compresslevel=4) as f:
        pickle.dump({"stamp": stamp, "fn": fn}, f, protocol=4)
    print("sources %d compiled %d functions %d instructions %d size %.1f MB" % (
        len(stamp), len(todo), len(fn), sum(len(v[0]) for v in fn.values()), INDEX.stat().st_size / 1e6))


# ---- lookup
def shape(t):
    return REG.sub("R", t)


def loose(t):
    """shape with offsets blanked (compare/move constants stay: they are the value)"""
    t = REG.sub("R", t)
    return t if t.startswith(("cmp", "mov", "mvn")) else IMM.sub("#", t)


def canon(toks, keyf):
    ids, out = {}, []
    for t in toks:
        out.append(keyf(t))
        out.append(tuple(ids.setdefault(r, len(ids)) for r in REG.findall(t)))
    return out


class Index:
    def __init__(self, hide=(), fn=None):
        self.fn = {w: v for w, v in (load()["fn"] if fn is None else fn).items() if w not in hide}
        self.big = defaultdict(list)
        self.freq = defaultdict(int)
        for w, (toks, st) in self.fn.items():
            ls = [loose(t) for t in toks]
            for i, t in enumerate(ls):
                self.freq[t] += 1
                if i + 1 < len(ls):
                    self.big[(t, ls[i + 1])].append((w, i))
        self.total = sum(self.freq.values()) or 1

    def info(self, toks):
        return sum(math.log2(self.total / (1 + self.freq.get(loose(t), 0))) for t in toks)

    def find(self, win, keyf, hide=(), limit=300):
        ls = [loose(t) for t in win]
        k = min(range(len(ls) - 1), key=lambda i: len(self.big.get((ls[i], ls[i + 1]), ())))
        cand = self.big.get((ls[k], ls[k + 1]), ())
        if len(cand) > 30000:
            return []
        want, out = canon(win, keyf), []
        for w, i in cand:
            i -= k
            if w in hide:
                continue
            toks = self.fn[w][0]
            if i >= 0 and i + len(win) <= len(toks) and canon(toks[i:i + len(win)], keyf) == want:
                out.append((w, i))
                if len(out) >= limit:
                    break
        return out


IDENT = re.compile(r"[A-Za-z_]\w*")
KW = set("if else for while do return switch case break continue const static void int unsigned char short long u8 u16 "
         "u32 s8 s16 s32 bool float true false this NULL extern include typedef struct class".split())


def form(s):
    """a statement with its names and numbers taken out: two hits of one form are one hint"""
    s = IDENT.sub(lambda m: m.group(0) if m.group(0) in KW else "n", s)
    return re.sub(r"0x[0-9a-fA-F]+|\d+", "0", s).replace(" ", "")


def uniq(xs):
    out = []
    for x in xs:
        if x and x not in ("{", "}") and x not in out:
            out.append(x)
    return out


def spot_hits(ix, toks, i1, i2, other, names, hide, n=4):
    """[(score, window length, functions with it, statement, where)] for the core toks[i1:i2], best first"""
    core = (i1, max(i2, i1 + 1))
    lo, hi = max(i1 - 3, 0), min(core[1] + 3, len(toks))
    wins = [(a, b) for a in range(lo, hi) for b in range(a + 3, min(a + 11, hi + 1)) if a < core[1] and b > core[0]]
    info = {w: ix.info(toks[w[0]:w[1]]) + 8 * (min(w[1], core[1]) - max(w[0], core[0])) for w in wins}
    wins.sort(key=lambda w: -info[w])
    best, tried, seen = {}, 0, 0
    for a, b in wins:
        if tried > 40 or len(best) >= 3 * n or seen > 1500:     # tried: windows that occur; seen: all looked up
            break
        seen += 1
        hit = False
        for strict, keyf in ((1, shape), (0, loose)):
            occ = ix.find(toks[a:b], keyf, hide)
            if not occ:
                continue
            tried += not hit
            hit = True
            funcs = len({w for w, _ in occ})
            base = info[(a, b)] + 6 * strict - 3 * math.log2(funcs)
            forms, found = defaultdict(int), []
            for w, i in occ:
                st = ix.fn[w][1]
                s = " / ".join(uniq(st[i + max(core[0] - a, 0):i + min(core[1] - a, b - a)])[:3])
                if not s or form(s) in other:
                    continue
                forms[form(s)] += 1
                found.append((s, w))
            for s, w in found:
                shared = len((set(IDENT.findall(s)) - KW) & names)
                score = base + 4 * min(shared, 4) + 3 * math.log2(forms[form(s)])
                if form(s) not in best or score > best[form(s)][0]:
                    best[form(s)] = (score, b - a, funcs, s, w)
    return sorted(best.values(), reverse=True)[:n]


def draft_of(where, path):
    """(game tokens, draft tokens, draft statements)"""
    import functable
    sym = match.marker_symbol(path, where)
    o = compile_g(path) if sym else None
    if o is None:
        return None
    r = function_of(o, line_table(o), sym, str(path))
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    if not r or not entry:
        return None
    thumb = o.body(o.find(sym))[2]
    d = match.disasm(image.bytes(addr, image.translate_end(entry[0]) - addr), addr, thumb)
    skip = aligned.pool_offsets(d, addr, thumb)
    return [token(d[x]) for x in sorted(d) if x not in skip], r[0], r[1]


def spots(g, m):
    sm = difflib.SequenceMatcher(None, [shape(t) for t in g], [shape(t) for t in m], autojunk=False)
    L = [list(op[1:]) for op in sm.get_opcodes() if op[0] != "equal"]
    if not L:     # registers only
        L = [[i, i + 1, i, i + 1] for i, (a, b) in enumerate(zip(g, m)) if a != b]
    out = []
    for h in L:
        if out and h[0] - out[-1][1] <= 2:
            out[-1][1], out[-1][3] = h[1], h[3]
        else:
            out.append(h)
    return out


def lookup(ix, where, path, hide=(), top=3):
    """[(hit, draft statement, game core, draft core, contrast hit)]"""
    r = draft_of(where, path)
    if r is None:
        return None
    g, m, mst = r
    hide = set(hide) | {where}
    names = set(IDENT.findall(Path(path).read_text(errors="replace"))) - KW
    per = []
    for i1, i2, j1, j2 in spots(g, m)[:12]:
        mine = uniq(mst[j1:max(j2, j1 + 1)])[:3]
        hits = spot_hits(ix, g, i1, i2, {form(" / ".join(mine))} | {form(x) for x in mine}, names, hide)
        if not hits:
            continue
        con = spot_hits(ix, m, j1, j2, {form(h[3]) for h in hits}, names, hide, 1) if m else []
        per.append([(h, " / ".join(mine), g[i1:i2], m[j1:j2], con[0] if con and con[0][1] >= 4 else None) for h in hits])
    order = []
    for k in range(4):
        order += sorted((p[k] for p in per if len(p) > k), key=lambda e: -e[0][0])
    seen, out = set(), []
    for e in order:
        if form(e[0][3]) not in seen:
            seen.add(form(e[0][3])); out.append(e)
        if len(out) >= top:
            break
    return out


def render(where, hits, limit=1500):
    if not hits:
        return "spotref: no hit"
    out = ["spotref %s: matched code with the GAME's instructions at your differing spots" % where]
    for n, (h, mine, gc, mc, con) in enumerate(hits, 1):
        out.append("%d. game [%s] yours [%s]" % (n, "; ".join(gc[:3])[:60], "; ".join(mc[:3])[:60]))
        out.append("   yours:   %s" % mine[:120])
        out.append("   matched: %s   (%s; %d insns, %d fn)" % (h[3][:170], h[4], h[1], h[2]))
        if con:
            out.append("   your form elsewhere is: %s" % con[3][:90])
    return "\n".join(out)[:limit]


def main(a):
    if not a or a[0] in ("-h", "--help"):
        print(__doc__); return
    if a[0] == "build":
        build(int(a[a.index("--jobs") + 1]) if "--jobs" in a else 8); return
    where = a[0]
    path = a[1] if len(a) > 1 else str(G6 / "cache" / "sweep" / "best" / (where + ".cpp"))
    print(render(where, lookup(Index(), where, path)))


if __name__ == "__main__":
    main(sys.argv[1:])
