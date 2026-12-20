"""k2_g6t702 (K2 residual-signature mining, claim k2:17-40:battle+field) + the scout it led to.

  python3 -I tools/g6/k2_g6t702.py mine [--n 300] [--seed 702] [--lo 17] [--hi 40] [--mods Battle,Field] [--top 40]
  python3 -I tools/g6/k2_g6t702.py rows SIG_SUBSTRING [--level shape|coarse]   rows carrying a signature
  python3 -I tools/g6/k2_g6t702.py sample                                      the fixed-seed where list

mine: fixed-seed sample of best.tsv differ rows in the claim (module name contains one of --mods, diffs in [lo, hi]),
stratified by module. The kept draft's object (objcache) and the game function are disassembled like farclass/aligned
(pool words dropped, aligned.norm), difflib over the normalised lines; each non-equal block is a hunk. Signatures:
  shape   operand shapes (registers -> r, immediates -> #), shapes on both sides cancel; game-only '-', ours-only '+'
  coarse  game mnemonics => our mnemonics
Ranked by rows x words. Disassembly parsed once: cache/k2/g6t702_hunks.json keyed by where + best key.

The scout (a beam/bucketrun variants module, origin k2_g6t702; variants(text) -> [(label, text)]), game-guided: the
row's hunks (cache, else computed from the kept draft) say which edits to try, so a row without the signature costs 0.
  kreg  signature '-mov R, R +mov R, #C' (24 of 300 rows, with its halves '-mov R, R' 71 and '+mov R, #' 66 rows): the
        game keeps a constant call argument in a callee-saved register ('mov r5, #0x2c' ... 'mov r3, r5') where the
        draft's literal is re-materialised. armcc folds a plain 'int y = C;' but not a constant bound to a const
        reference (the argument of an inlined 'const T &' parameter): 'const int &kC = C;' keeps C in a register.
        Declared right before the use it is folded again; it survives when a call lies between (measured on
        DllBattleMatch:0x00008A1C), so the declaration goes 1-3 statements up (the use's block, then outer ones).
        Sites: a literal C that is a whole call argument or a whole stored right-hand side (u8 for a byte store).
        k<C>_<i>p<d>  the i-th site alone (up to 6 sites, 3 constants), declared d statements up
        k<C>_<i>s<d>  every site in the declaration's block, declared d statements above site i
        Unlike constparam (g6t301: constants held from ENTRY, body moved into a static helper) this holds C from
        mid-function on and works in member functions.
  gcmp  signature '-bls L +beq L' (8 of 300 rows): the game's loop guard is the unsigned 'i < n' with i == 0 known
        ('cmp n, #0; bls'), which armcc does not fold to 'n != 0'. Where a guard 'N != 0' / 'N > 0U' sits next to
        'I = 0' and the loop closes with 'while (I < N)' / 'while (N > I)', the guard becomes 'N > I'.
        g<i>    one site;  gall  every site
  python3 -I tools/g6/k2_g6t702.py show FILE     the variants of a draft as diffs
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import difflib
import json
import os
import random
import re
import sys
import time
from multiprocessing import Pool
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CACHE = G6 / "cache" / "k2" / "g6t702_hunks.json"
REG = re.compile(r"\b(?:r\d+|sl|sb|fp|ip|lr)\b")
VREG = re.compile(r"\b[sdq]\d+\b")
IMM = re.compile(r"#-?(?:0x[0-9a-f]+|\d+(?:\.\d+)?(?:e[-+]?\d+)?)")
MN = re.compile(r"^(\S+)")


def module(where):
    return where.split(":")[0] if ":" in where else "code.bin"


def claim_rows(lo, hi, mods):
    out = []
    with open(G6 / "cache" / "sweep" / "best.tsv") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["status"] != "differ" or not (r["diffs"] or "").isdigit() or not lo <= int(r["diffs"]) <= hi:
                continue
            m = module(r["where"])
            if any(x in m for x in mods):
                out.append(r)
    return out


def sample(rows, n, seed):
    """stratified by module, proportional, fixed seed"""
    by = collections.defaultdict(list)
    for r in sorted(rows, key=lambda r: r["where"]):
        by[module(r["where"])].append(r)
    rnd = random.Random(seed)
    tot = len(rows)
    out = []
    for m in sorted(by):
        k = max(1, round(n * len(by[m]) / tot))
        out += rnd.sample(by[m], min(k, len(by[m])))
    rnd.shuffle(out)
    return out[:n]


def streams(where, path):
    """(game items, our items) or (None, reason); items as farclass.items"""
    import match, functable, objcache, aligned, farclass
    sym = match.marker_symbol(path, where)
    obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
    if not obj:
        return None, "noobj"
    o = match.Object(Path(obj))
    image, addr, main = match.locate(where)
    func = o.function(sym, f"{main:08X}") if sym else None
    if func is None:
        return None, "nofunc"
    code, relocs, thumb = o.body(func)
    mod = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(mod, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr if entry else 0
    if not 0 < tlen < 1 << 16:
        return None, "nolen"
    gl = farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb), addr, thumb)
    lcode, _ = aligned.linked(image, addr, code, relocs, thumb)
    ml = farclass.items(match.disasm(lcode, addr, thumb), addr, thumb)
    return (gl, ml), None


def hunks_of(gn, mn):
    sm = difflib.SequenceMatcher(None, gn, mn, autojunk=False)
    return [(gn[i1:i2], mn[j1:j2], i1) for op, i1, i2, j1, j2 in sm.get_opcodes() if op != "equal"]


def work(job):
    where, path, key = job
    try:
        r, why = streams(where, path)
        if r is None:
            return where, key, None, why
        return where, key, [list(h) for h in hunks_of([x[2] for x in r[0]], [x[2] for x in r[1]])], None
    except Exception as e:  # noqa
        return where, key, None, f"{type(e).__name__}: {e}"[:100]


def _init():
    try:
        os.nice(19)
    except OSError:
        pass


def shape(t):
    t = t.split(";")[0].strip()
    t = re.sub(r"\[pc[^\]]*\]", "[pc]", t)
    t = IMM.sub("#", t)
    t = VREG.sub("v", t)
    t = REG.sub("r", t)
    return re.sub(r"\s+", " ", t)


def sig_shape(g, m):
    cg = collections.Counter(shape(x) for x in g)
    cm = collections.Counter(shape(x) for x in m)
    only_g, only_m = cg - cm, cm - cg
    if not only_g and not only_m:
        return "REGS/ORDER only (%s)" % ("1" if max(len(g), len(m)) == 1 else "2-3" if max(len(g), len(m)) <= 3 else "4+")
    if sum(only_g.values()) + sum(only_m.values()) > 6:
        return "LONG -%d +%d" % (min(sum(only_g.values()), 9), min(sum(only_m.values()), 9))
    return " ".join(["-" + k for k in sorted(only_g.elements())] + ["+" + k for k in sorted(only_m.elements())])


def sig_coarse(g, m):
    f = lambda xs: " ".join(MN.match(x).group(1) for x in xs) if len(xs) <= 6 else "..%d" % len(xs)
    return f(g) + " => " + f(m)


LEVELS = {"shape": sig_shape, "coarse": sig_coarse}


def load(smp, jobs=0):
    """{where: [(game lines, our lines, game index)]} for the sample; disassembles only rows whose key changed"""
    cache = json.loads(CACHE.read_text()) if CACHE.exists() else {}
    todo = [(r["where"], r["path"], r["key"]) for r in smp if cache.get(r["where"], {}).get("key") != r["key"]]
    err = collections.Counter()
    t1 = time.time(); c0 = os.times()
    if todo:
        import poolsize
        jobs = jobs or poolsize.workers(400, items=len(todo))
        with Pool(jobs, initializer=_init) as p:
            for where, key, hs, why in p.imap_unordered(work, todo, chunksize=4):
                if hs is None:
                    err[why] += 1
                    continue
                cache[where] = {"key": key, "hunks": hs}
        CACHE.parent.mkdir(parents=True, exist_ok=True)
        CACHE.write_text(json.dumps(cache))
    c1 = os.times()
    print("disasm %d rows, %d workers, %.1f s wall, %.1f s child CPU, errors %s" % (
        len(todo), jobs, time.time() - t1, c1.children_user + c1.children_system - c0.children_user - c0.children_system,
        dict(err)), flush=True)
    return {r["where"]: cache[r["where"]]["hunks"] for r in smp if cache.get(r["where"], {}).get("key") == r["key"]}


def rank(hunks, fn):
    rowsof = collections.defaultdict(set)
    words = collections.Counter()
    ex = {}
    for where, hs in hunks.items():
        for g, m, _ in hs:
            s = fn(g, m)
            rowsof[s].add(where)
            words[s] += max(len(g), len(m))
            ex.setdefault(s, (where, g, m))
    order = sorted(words, key=lambda s: -len(rowsof[s]) * words[s])
    return order, rowsof, words, ex


# ---------------------------------------------------------------------------------------------------- the scout
ORIGIN = "k2_g6t702"
HEAD = re.compile(r"^//!\s+(\S+)\s+(\S+)")
NUM = re.compile(r"(?<![\w.])(0[xX][0-9a-fA-F]+|\d+)[uU]?(?![\w.])")
MOVI = re.compile(r"^mov \w+, #(-?(?:0x[0-9a-f]+|\d+))$")
MOVR = re.compile(r"^mov \w+, \w+$")
NOTCALL = {"if", "while", "for", "switch", "return", "sizeof", "M2C_FIELD", "M2C_BITWISE", "M2C_ERROR", "CONCAT11",
           "CONCAT22", "CONCAT44", "SUB41", "SUB42", "SUB84", "ROTATE_RIGHT", "ROTATE_LEFT"}
_BEST = None
_HUNKS = None


def _hunks_for(where):
    """the kept draft's hunks of where: the mine cache when its key is current, else disassembled now"""
    global _BEST, _HUNKS
    if _BEST is None:
        _BEST = {}
        try:
            with open(G6 / "cache" / "sweep" / "best.tsv") as f:
                for r in csv.DictReader(f, delimiter="\t"):
                    _BEST[r["where"]] = (r["key"], r["path"])
        except OSError:
            pass
        try:
            _HUNKS = json.loads(CACHE.read_text())
        except (OSError, ValueError):
            _HUNKS = {}
    b = _BEST.get(where)
    if not b:
        return []
    e = _HUNKS.get(where)
    if e and e["key"] == b[0]:
        return e["hunks"]
    _, key, hs, _why = work((where, b[1], b[0]))
    _HUNKS[where] = {"key": key, "hunks": hs or []}
    return hs or []


def game_hints(hunks):
    """(constants the game keeps in a register, the game has an unsigned guard 'bls' for our 'beq').
    Constants: C of our 'mov r, #C' in a hunk where the game has 'mov r, r' (the use), then C of a game-only
    'mov r, #C' (the hoisted definition); at most 3."""
    use, df = collections.Counter(), collections.Counter()
    bls = False
    for g, m, _ in hunks:
        mc = [int(k.group(1), 0) for k in map(MOVI.match, m) if k]
        gc = [int(k.group(1), 0) for k in map(MOVI.match, g) if k]
        if any(MOVR.match(x) for x in g):
            use.update(mc)
        df.update(c for c in gc if c not in mc)
        if any(x.startswith("bls ") for x in g) and any(x.startswith("beq ") for x in m):
            bls = True
    out = [c for c, _ in use.most_common(3)]
    if use:
        out += [c for c, _ in df.most_common() if c not in out and df[c] and c in df][:3 - len(out)]
    return out, bls


def _body_start(lines, sym):
    """index of the line holding the opening brace of sym's definition, or None"""
    for i, l in enumerate(lines):
        if sym in l and "(" in l and not l.startswith((" ", "\t", "//", "#")) and not l.rstrip().endswith(";"):
            for j in range(i, min(i + 12, len(lines))):
                s = lines[j].rstrip()
                if s.endswith(";"):
                    break
                if s.endswith("{"):
                    return j
    return None


def _callee(line, pos):
    """name before the innermost '(' that is open at pos, or None"""
    depth = 0
    for i in range(pos - 1, -1, -1):
        c = line[i]
        if c == ")":
            depth += 1
        elif c == "(":
            if depth == 0:
                m = re.search(r"([A-Za-z_]\w*)\s*$", line[:i])
                return m.group(1) if m else None
            depth -= 1
    return None


def _exprcall(line, pos):
    """True when the innermost '(' open at pos follows ')' (a call through an expression: a virtual call)"""
    depth = 0
    for i in range(pos - 1, -1, -1):
        c = line[i]
        if c == ")":
            depth += 1
        elif c == "(":
            if depth == 0:
                return line[:i].rstrip().endswith(")") and "(**" in line[:i]
            depth -= 1
    return False


BYTELHS = re.compile(r"\((?:undefined1|char|u8|byte|uchar|bool|unsigned char|s8)\s*\*\s*\)|M2C_FIELD\([^;=]*,\s*(?:u8|s8|char)\s*\*")


def const_sites(lines, start, c):
    """[(line index, a, b)] of the literals equal to c that are whole call arguments, in the function body"""
    out = []
    for i in range(start + 1, len(lines)):
        l = lines[i]
        if not l.startswith((" ", "\t")) or l.lstrip().startswith(("#", "//", "case ", "const int &k")):
            continue
        for m in NUM.finditer(l):
            if int(m.group(1), 0) != c:
                continue
            pre, post = l[:m.start()].rstrip(), l[m.end():].lstrip()
            if not pre or not post:
                continue
            if pre[-1] == "=" and pre[-2:-1] not in ("=", "!", "<", ">", "+", "-", "|", "&", "^", "*", "/", "%") and post[0] == ";":
                out.append((i, m.start(), m.end()))             # a whole right-hand side (a store)
                continue
            if pre[-1] not in "(," or post[0] not in ",)":
                continue
            f = _callee(l, m.start())
            if f in NOTCALL or (f is None and not _exprcall(l, m.start())):
                continue
            out.append((i, m.start(), m.end()))
    return out


def _stmt_start(lines, i, start):
    """True when line i starts a statement of a brace block (a declaration may be put in front of it)"""
    j = i - 1
    while j > start and not lines[j].strip():
        j -= 1
    p = lines[j].rstrip()
    s = lines[i].lstrip()
    return p.endswith((";", "{", "}")) and not s.startswith(("else", "}", "case ", "default", "&&", "||"))


def _indent(l):
    return len(l) - len(l.lstrip())


def _back(lines, i, start, n=3):
    """up to n earlier statement starts whose scope holds line i, nearest first: line i's block, then the blocks
    around it (the header line of an enclosing if/loop is a statement start of the outer block)"""
    cur = _indent(lines[i])
    out = []
    for j in range(i - 1, start, -1):
        s = lines[j].strip()
        if not s:
            continue
        d = _indent(lines[j])
        if d > cur:
            continue
        if re.match(r"\w+\s*:(?!:)", s):        # a label: gotos may enter below it
            break
        cur = d
        if _stmt_start(lines, j, start) and not s.startswith(("//", "#")):
            out.append(j)
            if len(out) == n:
                break
    return out


def _block_end(lines, i):
    """first line after i with a smaller indent (the end of line i's block)"""
    ind = _indent(lines[i])
    for j in range(i + 1, len(lines)):
        if lines[j].strip() and _indent(lines[j]) < ind:
            return j
    return len(lines)


def kreg_variants(lines, start, consts, cap=40):
    """armcc folds the reference when its declaration is adjacent to the use; it survives (constant in a callee-saved
    register, 'mov r5, #C' ... 'mov r3, r5') when a call lies between, so the declaration goes 1-3 statements up"""
    out = []
    for c in consts:
        name = "k%X" % c if c >= 0 else "kM%X" % -c
        lit = "0x%x" % c if c > 9 else str(c)
        if re.search(r"\b%s\b" % name, "\n".join(lines)):
            continue
        ss = const_sites(lines, start, c)
        for n, (i, a, b) in enumerate(ss[:6]):
            if not _stmt_start(lines, i, start):
                continue
            byte = lines[i][:a].rstrip().endswith("=") and BYTELHS.search(lines[i][:a]) and 0 <= c < 256
            decl = "const %s &%s = %s;" % ("u8" if byte else "int", name, lit)
            for d, j in enumerate(_back(lines, i, start), 1):
                ind = re.match(r"\s*", lines[j]).group(0)
                new = list(lines)
                new[i] = new[i][:a] + name + new[i][b:]
                new.insert(j, ind + decl)
                out.append(("%s_%dp%d" % (name, n, d), "\n".join(new)))
                end = _block_end(lines, j)
                grp = [s for s in ss if j <= s[0] < end]
                if len(grp) > 1:
                    new = list(lines)
                    for i2, a2, b2 in sorted(grp, reverse=True):
                        new[i2] = new[i2][:a2] + name + new[i2][b2:]
                    new.insert(j, ind + decl)
                    out.append(("%s_%ds%d" % (name, n, d), "\n".join(new)))
    seen, uniq = set(), []
    for lab, v in out:
        if v not in seen:
            seen.add(v)
            uniq.append((lab, v))
    return uniq[:cap]


WH = re.compile(r"\}\s*while\s*\((.*)\);\s*$")
CAST = r"(?:\(\s*(?:u32|uint|unsigned int|s32|int)\s*\)\s*)?"


def _unsigned(lines, name):
    """name is declared as a 32-bit unsigned local or parameter"""
    return bool(re.search(r"\b(?:uint|u32|ulong|undefined4|unsigned int|unsigned|size_t)\s+%s\b" % re.escape(name),
                          "\n".join(lines)))


def gcmp_sites(lines, start):
    """[(line, a, b, new text)]: a zero guard on N, next to 'I = 0', of a loop closed by 'while (I < N)'"""
    out = []
    for i in range(start + 1, len(lines)):
        m = WH.search(lines[i])
        if not m:
            continue
        c = m.group(1).strip()
        while c.startswith("(") and c.endswith(")") and c.count("(") == 1:
            c = c[1:-1].strip()
        k = re.fullmatch(CAST + r"(\w+)\s*<\s*" + CAST + r"(\w+)", c)
        if k:
            I, N = k.group(1), k.group(2)
        else:
            k = re.fullmatch(CAST + r"(\w+)\s*>\s*" + CAST + r"(\w+)", c)
            if not k:
                continue
            N, I = k.group(1), k.group(2)
        if I[0].isdigit() or N[0].isdigit() or not (_unsigned(lines, I) or _unsigned(lines, N)):
            continue                                    # a signed pair: 'N != 0' and 'N > I' differ for N < 0
        ind = len(lines[i]) - len(lines[i].lstrip())
        d = None
        for j in range(i - 1, start, -1):               # the 'do {' this while closes: same indent
            if len(lines[j]) - len(lines[j].lstrip()) == ind and lines[j].strip().startswith("do"):
                d = j
                break
            if lines[j].strip() and len(lines[j]) - len(lines[j].lstrip()) < ind:
                break
        if d is None:
            continue
        zero = re.compile(r"\b%s\s*=\s*0[uU]?\s*[;,)]" % re.escape(I))
        guard = re.compile(r"\b%s\s*(?:!=\s*0[uU]?|>\s*0[uU]?)(?![\w.])" % re.escape(N))
        for j in range(d - 1, max(d - 4, start), -1):
            g = guard.search(lines[j])
            if not g:
                continue
            seen = zero.search(lines[j][:g.start()]) or any(
                zero.search(lines[q]) for q in range(max(j - 2, start + 1), j))
            if seen and "if" in lines[j]:
                out.append((j, g.start(), g.end(), "%s > %s" % (N, I)))
            break
    return sorted(set(out))


def gcmp_variants(lines, start):
    ss = gcmp_sites(lines, start)
    out = []
    for n, (j, a, b, new) in enumerate(ss[:4]):
        t = list(lines)
        t[j] = t[j][:a] + new + t[j][b:]
        out.append(("g%d" % n, "\n".join(t)))
    if len(ss) >= 2:
        t = list(lines)
        for j, a, b, new in sorted(ss, reverse=True):
            t[j] = t[j][:a] + new + t[j][b:]
        out.append(("gall", "\n".join(t)))
    return out


def variants(text, hints=None):
    """hints = (constants, bls) overrides the game lookup (tests)"""
    lines = text.split("\n")
    h = None
    for l in lines[:8]:                 # the //! line may follow //@flags: and note lines
        h = h or HEAD.match(l)
    if not h:
        return []
    start = _body_start(lines, h.group(2))
    if start is None:
        return []
    consts, bls = hints if hints is not None else game_hints(_hunks_for(h.group(1)))
    out = []
    if consts:
        out += kreg_variants(lines, start, consts)
    if bls:
        out += gcmp_variants(lines, start)
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices=["mine", "rows", "sample", "show", "hinted"])
    ap.add_argument("sig", nargs="?")
    ap.add_argument("--n", type=int, default=300)
    ap.add_argument("--seed", type=int, default=702)
    ap.add_argument("--lo", type=int, default=17)
    ap.add_argument("--hi", type=int, default=40)
    ap.add_argument("--mods", default="Battle,Field")
    ap.add_argument("--top", type=int, default=40)
    ap.add_argument("--level", default="shape", choices=sorted(LEVELS))
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--all", action="store_true", help="mine/hinted: the whole claim, not the sample")
    a = ap.parse_args()
    t0 = time.time()
    if a.cmd == "show":
        text = Path(a.sig).read_text(encoding="utf-8", errors="replace")
        for lab, v in variants(text):
            print("==", lab)
            for l in difflib.unified_diff(text.splitlines(), v.splitlines(), lineterm="", n=0):
                if not l.startswith(("---", "+++", "@@")):
                    print(l)
        return
    rows = claim_rows(a.lo, a.hi, a.mods.split(","))
    smp = sample(rows, a.n, a.seed)
    if a.cmd == "sample":
        print("\n".join(r["where"] for r in smp))
        return
    print("claim rows %d (%d words), sample %d (%.1f s)" % (len(rows), sum(int(r["diffs"]) for r in rows), len(smp),
                                                           time.time() - t0), flush=True)
    if a.all:
        smp = rows
    hunks = load(smp, a.jobs)
    if a.cmd == "hinted":                # the rows the scout has a game hint for (a bucketrun --where list)
        for where in sorted(hunks):
            c, b = game_hints(hunks[where])
            if c or b:
                print(where)
        return
    if a.cmd == "rows":
        fn = LEVELS[a.level]
        for where, hs in sorted(hunks.items()):
            for g, m, i in hs:
                if a.sig in fn(g, m):
                    print("%s @%d\n   G: %s\n   O: %s" % (where, i, " ; ".join(g), " ; ".join(m)))
        return
    for level in ("shape", "coarse"):
        order, rowsof, words, ex = rank(hunks, LEVELS[level])
        print("== %s: %d signatures, %d words" % (level, len(words), sum(words.values())))
        for s in order[:a.top]:
            print("%4d rows %5d w  %s" % (len(rowsof[s]), words[s], s[:150]))


if __name__ == "__main__":
    main()
