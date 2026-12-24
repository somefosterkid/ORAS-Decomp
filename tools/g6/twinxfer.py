"""twinxfer (twin transfer): unmatched functions whose code is (nearly) the same as a matched one, and their clones (g6t131).

  python3 -I tools/g6/twinxfer.py scan [--near 4] [--jobs N]     # pairs -> farm/twins.tsv (exact + near)
  python3 -I tools/g6/twinxfer.py clone [--limit N] [--land]      # clone, judge both games, matches -> farm/landlint_extra
  python3 -I tools/g6/twinxfer.py stage [--force]                 # the sweep stage: scan + clone + record.py (skips
                                                                    #   when the ledgers and the tool did not change)

Normalized function (one pass over config/scope.tsv ARM functions, cached per scope stamp in
$G6_ROOT/cache/twins_<stamp>.pkl): registers kept as they are, branch targets -> offset inside the function,
bl/blx -> F (the callee is recorded, retargeted by position), pc-relative pool words -> their role: a word the
CRO loader relocates -> P<segment kind> (0 code 1 rodata 2 data 3 bss) or P:import name, a code.bin word that
points into code.bin -> P<segment>, anything else the constant itself; sp offsets kept.
Exact twins share the hash of that token list; near twins (edit distance <= --near instructions, >= 12
instructions) are found by pigeonhole: 5 chunks of the unmatched function, one of them must sit unchanged
in the matched one within +-near positions, then a banded edit distance.
Clone: the matched source's //! function is copied, renamed to the twin's symbol, every sub_/f_/data_
identifier of the matched function's module retargeted through the position-wise callee / pool word
correspondence, declarations duplicated under the new names. Judged on as-rev2 and or-rev2 (match.py). Not tools/twins.py (shape families, values abstracted; genfamily.py):
here the values are kept and near (edited) bodies count too.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import hashlib
import os
import pickle
import re
import sys
import time
from multiprocessing import Pool
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import ramdir  # noqa: E402  first: .pyc files to RAM
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CACHE = G6 / "cache"
VER = "as-rev2"
VERSION = 4
PCLD = re.compile(r"\[pc, #(-?0x[0-9a-f]+|-?\d+)\]")
TGT = re.compile(r"^#(0x[0-9a-f]+|\d+)$")
COND = ("eq", "ne", "cs", "hs", "cc", "lo", "mi", "pl", "vs", "vc", "hi", "ls", "ge", "lt", "gt", "le")
WORKER_MB = 160      # measured peak RSS of one scan worker (code.bin image + capstone), x1.5 below


def imm(s):
    return int(s, 0)


def base_mn(mn):
    return mn[:-2] if len(mn) > 3 and mn[-2:] in COND else mn


def jobs_for(n=None):
    """min(nproc, half of MemAvailable / (per-worker RSS x 1.5))"""
    avail = 0
    try:
        for line in open("/proc/meminfo"):
            if line.startswith("MemAvailable"):
                avail = int(line.split()[1]) // 1024
    except OSError:
        pass
    mem = max(1, int(avail / 2 / (WORKER_MB * 1.5))) if avail else 4
    return max(1, min(len(os.sched_getaffinity(0)) or 4, mem, n or 1 << 30))


def role(img, v, at):
    """the role of a pool word at address at holding v"""
    if img.name != "code.bin":
        r = img.reloc(at)
        if r is None:
            return "=0x%x" % v, None
        if r[0] == "here":
            return "P%s" % img.target_kind(at), ("here", r[1])
        return "P:" + str(r[1][0] if r[0] == "name" else r[1][1]), ("imp", r[1])
    if img.text <= v < img.rw + img.rw_size + img.bss_size:
        k = 0 if v < img.text + img.text_size else (1 if v < img.rw else 2)
        return "P%d" % k, ("here", v)
    return "=0x%x" % v, None


def norm_fn(img, s, body):
    """(tokens, refs): tokens one string per instruction; refs [(token index, kind, target)] for every bl and
    relocated / address-like pool word, in order."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    md.skipdata = True
    code = img.data[s - img.base: s - img.base + body]
    data, toks, refs, prev = set(), [], [], ""
    for a, size, mn, op in md.disasm_lite(code, s):
        if a in data or mn == ".byte":
            continue
        mb = base_mn(mn)
        if mb == "ldr" and op.startswith("pc, [pc, r") and "lsl #2" in op:
            n = imm(prev.split("#")[1]) if prev.startswith("cmp ") and "#" in prev else 0
            data.update(a + 8 + 4 * k for k in range(n))
        prev = mb + " " + op
        m = PCLD.search(op)
        if m and mb.startswith(("ldr", "vldr")):
            t = a + 8 + imm(m.group(1))
            data.update((t, t + 4))
            try:
                v = img.word(t)
            except Exception:
                v = 0
            tok, ref = role(img, v, t) if mb == "ldr" else ("=0x%x" % v, None)
            if ref:
                refs.append((len(toks), "pool", ref))
            op = op[:m.start()] + tok + op[m.end():]
        if mb in ("b", "bl", "blx") and TGT.match(op):
            t = imm(op[1:])
            if mb == "b" and s <= t < s + body:
                op = "+%x" % (t - s)
            else:
                r = img.reloc(a) if img.name != "code.bin" else None
                if r and r[0] != "here":
                    refs.append((len(toks), "call", ("imp", r[1])))
                    op = "F:" + str(r[1][0] if r[0] == "name" else r[1][1])
                else:
                    refs.append((len(toks), "call", ("here", r[1] if r else t)))
                    op = "F"
        toks.append(mn + " " + op)
    return toks, refs


def _mod(arg):
    import config
    mod, rows = arg
    try:
        img = config.Image(mod, VER)
    except OSError:
        return {}
    out = {}
    for w, s, b in rows:
        try:
            out[w] = norm_fn(img, s, b)
        except Exception as e:      # one bad function must not lose the module
            out[w] = ([], [])
    return out


def stale_scope(rows=None):
    """where of scope.tsv rows the as-rev2 ledger already owns (scope.tsv older than matched.csv): a cheap staleness check"""
    have = set()
    try:
        with open(ROOT / "config" / VER / "matched.csv", encoding="utf-8", newline="") as f:
            have = {r["where"] for r in csv.DictReader(f)}
    except OSError:
        pass
    if rows is None:
        with open(ROOT / "config" / "scope.tsv", encoding="utf-8", newline="") as f:
            rows = [r["where"] for r in csv.DictReader(f, delimiter="\t")]
    return sorted(w for w in rows if w in have)


def pool_rows():
    """[(where, start, body)] of every ARM function the scan needs: the unmatched scope rows and the matched pool
    (config/as-rev2/matched.csv joined to functions.csv; g6t578: scope.tsv alone left ~44 matched donors of 21,074)"""
    out = {}
    with open(ROOT / "config" / "scope.tsv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["mode"] == "arm":
                out[r["where"]] = (r["where"], int(r["rev2"], 16), int(r["body"]))
    stale = stale_scope(list(out))
    if stale:
        print("twinxfer: WARNING scope.tsv is stale: %d rows are already matched (e.g. %s); rebuild with "
              "python3 tools/g6/scope.py" % (len(stale), stale[0]), file=sys.stderr)
    try:
        with open(ROOT / "config" / VER / "matched.csv", encoding="utf-8", newline="") as f:
            m = {r["where"] for r in csv.DictReader(f)}
        with open(ROOT / "config" / VER / "functions.csv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                if r["mode"] != "arm":
                    continue
                w = ("%s:0x%s" % (r["module"], r["main"])) if r["module"] != "code.bin" else "0x" + r["main"]
                if w in m and w not in out:
                    out[w] = (w, int(r["start"], 16), int(r["body"]))
    except OSError:
        pass
    return list(out.values())


GEOM = "\0geometry"


def load_all(jobs=None):
    """{where: (tokens, refs)} for unmatched scope rows + the matched pool. One cache of every function seen, keyed by
    the normalizer's own source; a changed ledger only normalizes the functions not yet in the cache."""
    import inspect
    rows = pool_rows()
    src = "".join(inspect.getsource(f) for f in (norm_fn, role, imm, base_mn))
    stamp = "%d|%s" % (VERSION, hashlib.sha1(src.encode()).hexdigest())
    path = ramdir.cache(CACHE / ("twins_all_%s.pkl" % hashlib.sha1(stamp.encode()).hexdigest()[:16]))      # 44 MB, written again for every new row
    try:
        have = pickle.loads(path.read_bytes())
    except (OSError, EOFError, pickle.UnpicklingError):
        have = {}
    geom = have.setdefault(GEOM, {})      # g6t773: where -> (start, body) the tokens were cut from; a moved / resized row is cut again
    need = [r for r in rows if r[0] not in have or geom.get(r[0]) != (r[1], r[2])]
    if need:
        by = collections.defaultdict(list)
        for w, s, b in need:
            by[w.rpartition(":")[0] or "code.bin"].append((w, s, b))
        tasks = [(mod, rs[i:i + 400]) for mod, rs in by.items() for i in range(0, len(rs), 400)]
        tasks.sort(key=lambda t: -len(t[1]))
        with Pool(jobs or jobs_for(len(tasks))) as p:
            for d in p.imap_unordered(_mod, tasks):
                have.update(d)
        geom.update({w: (st, b) for w, st, b in need})
        tmp = path.with_suffix(".%d.tmp" % os.getpid())
        tmp.write_bytes(pickle.dumps(have, protocol=5))
        os.replace(tmp, path)
    want = {r[0] for r in rows}
    return {w: v for w, v in have.items() if w in want and w != GEOM}


def matched():
    """{where: (symbol, source)}: the ledger (config/<main>/matched.csv) and the rev2 carry"""
    out = {}
    for v in ("as-v1.4", VER):
        try:
            with open(ROOT / "config" / v / "matched.csv", encoding="utf-8", newline="") as f:
                for r in csv.DictReader(f):
                    out.setdefault(r["where"], (r["symbol"], r["source"]))
        except OSError:
            pass
    return {w: v for w, v in out.items() if (ROOT / v[1]).exists()}


def h(toks):
    return hashlib.blake2b("\n".join(toks).encode(), digest_size=8).digest()


def edit(a, b, cap):
    """edit distance of token lists a, b if <= cap, else cap+1 (banded)"""
    n, m = len(a), len(b)
    if abs(n - m) > cap:
        return cap + 1
    INF = cap + 1
    prev = {j: j for j in range(0, min(m, cap) + 1)}
    for i in range(1, n + 1):
        cur = {}
        lo, hi = max(0, i - cap), min(m, i + cap)
        best = INF
        for j in range(lo, hi + 1):
            if j == 0:
                v = i
            else:
                v = min(prev.get(j - 1, INF) + (a[i - 1] != b[j - 1]), prev.get(j, INF) + 1, cur.get(j - 1, INF) + 1)
            v = min(v, INF)
            cur[j] = v
            best = min(best, v)
        if best > cap:
            return INF
        prev = cur
    return min(prev.get(m, INF), INF)


def pairs(fns, have, near=4, minlen=12):
    """[(unmatched where, matched where, distance)]: the closest matched twin of each unmatched function"""
    exact = collections.defaultdict(list)
    for w in have:
        t = fns.get(w)
        if t and len(t[0]) >= 3:       # 1-2 word bodies (prologue-only scope rows) twin anything
            exact[h(t[0])].append(w)
    out, rest = [], []
    for w, (toks, refs) in fns.items():
        if w in have or len(toks) < 3:
            continue
        ms = exact.get(h(toks))
        if ms:
            out.append((w, sorted(ms, key=lambda m: (m.split(":")[0] != w.split(":")[0], m))[0], 0))
        elif len(toks) >= minlen and near:
            rest.append(w)
    if not near:
        return out
    # chunk index of matched functions: (k, window hash) -> [(where, pos)]
    ks = (3, 4, 6, 8, 12, 16, 24, 32, 48)
    def kof(n):
        return max([k for k in ks if 5 * k <= n] or [ks[0]])
    need = collections.defaultdict(set)
    for w in rest:
        n = len(fns[w][0])
        need[kof(n)].add(n)
    idx = collections.defaultdict(list)
    for w in have:
        t = fns.get(w)
        if not t or len(t[0]) < minlen - near:
            continue
        toks = t[0]
        for k, ns in need.items():
            if not any(abs(len(toks) - n) <= near for n in ns):
                continue
            for p in range(0, len(toks) - k + 1):
                idx[(k, h(toks[p:p + k]))].append((w, p))
    for w in rest:
        toks = fns[w][0]
        n, k = len(toks), kof(len(toks))
        cands = set()
        for c in range(5):
            for m, p in idx.get((k, h(toks[c * k:c * k + k])), ()):
                if abs(p - c * k) <= near and abs(len(fns[m][0]) - n) <= near:
                    cands.add(m)
        best = None
        for m in sorted(cands, key=lambda m: (m.split(":")[0] != w.split(":")[0], m)):
            d = edit(toks, fns[m][0], near if best is None else best[1] - 1)
            if d <= near and (best is None or d < best[1]):
                best = (m, d)
                if d == 1:
                    break
        if best:
            out.append((w, best[0], best[1]))
    return out


def cmd_scan(a):
    import timing
    t0, c0 = time.time(), time.process_time()
    fns = load_all(a.jobs)
    t1 = time.time()
    have = matched()
    ps = pairs(fns, set(have) & set(fns), a.near)
    sizes = {}
    with open(ROOT / "config" / "scope.tsv", encoding="utf-8") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            sizes[r["where"]] = int(r["body"])
    out = G6 / "farm" / "twins.tsv"
    with open(out, "w", encoding="utf-8") as f:
        f.write("where\ttwin\tdist\tsize\tinsns\ttwin_symbol\ttwin_source\n")
        for w, m, d in sorted(ps):
            f.write("%s\t%s\t%d\t%d\t%d\t%s\t%s\n" % (w, m, d, sizes.get(w, 0), len(fns[w][0]), have[m][0], have[m][1]))
    ne = sum(1 for p in ps if p[2] == 0)
    print("scan: %d functions (load %.1f s), %d matched; twins exact %d (%d B), near %d (%d B) -> %s, %.1f s"
          % (len(fns), t1 - t0, len(have), ne, sum(sizes.get(p[0], 0) for p in ps if p[2] == 0), len(ps) - ne,
             sum(sizes.get(p[0], 0) for p in ps if p[2]), out, time.time() - t0))
    timing.log("twins_scan", time.time() - t0, time.process_time() - c0, len(ps))
    return ps, fns, have

# ---------------------------------------------------------------- clone
IDENT = re.compile(r"\b([A-Za-z]\w*?)_(main|Dll[A-Za-z0-9]+)_([0-9A-F]{8})\b")
REF = re.compile(r"\b(sub|f|data)_(?:(main|Dll[A-Za-z0-9]+)_)?([0-9A-F]{8})\b")
CODEBIN = re.compile(r"\b(sub)_([0-9A-F]{8})\b")


def modname(where):
    return where.rpartition(":")[0] or "code.bin"


def addr(where):
    return int(where.rpartition(":")[2], 16)


def folder(mod):
    return "main" if mod == "code.bin" else mod


def items(text):
    """top-level items of a C++ source: [(text, is_function)], comments and preprocessor lines kept with the item after"""
    out, i, n, start = [], 0, len(text), 0
    depth, head = 0, None
    while i < n:
        c = text[i]
        if c == "/" and text.startswith("//", i):
            j = text.find("\n", i)
            i = n if j < 0 else j + 1
            continue
        if c == "/" and text.startswith("/*", i):
            j = text.find("*/", i + 2)
            i = n if j < 0 else j + 2
            continue
        if c in "\"'":
            j = i + 1
            while j < n and text[j] != c:
                j += 2 if text[j] == "\\" else 1
            i = j + 1
            continue
        if c == "#" and depth == 0 and (i == 0 or text[i - 1] == "\n"):
            j = text.find("\n", i)
            i = n if j < 0 else j + 1
            out.append((text[start:i], False))
            start = i
            continue
        if c == "{":
            if depth == 0:
                head = text[start:i]
            depth += 1
        elif c == "}":
            depth -= 1
            if depth == 0:
                hs = re.sub(r"//[^\n]*", "", head or "").strip()
                linkage = re.match(r'(extern\s+"C"\s*|namespace\b)', hs) and not re.search(r"\)\s*(const\s*)?$", hs)
                isfn = "(" in hs and not re.match(r"(typedef|struct|class|union|enum)\b", hs) and not hs.endswith("=") and not linkage
                j = i + 1
                m = re.match(r"\s*;", text[j:])
                if m and not isfn:
                    j += m.end()
                out.append((text[start:j], isfn))
                start = j
                i = j
                continue
        elif c == ";" and depth == 0:
            out.append((text[start:i + 1], False))
            start = i + 1
        i += 1
    if text[start:].strip():
        out.append((text[start:], False))
    return out


def fn_name(sym):
    """the name the definition spells: Class::method for Class::method@D1 etc"""
    return sym.split("@")[0]


def new_symbol(msym, mwhere, uwhere):
    um, ua = modname(uwhere), addr(uwhere)
    m = IDENT.fullmatch(msym)
    if m:
        return "%s_%s_%08X" % (m.group(1), folder(um), ua)
    m = CODEBIN.fullmatch(msym)
    if m:
        return "sub_%s_%08X" % (folder(um), ua) if um != "code.bin" else "sub_%08X" % ua
    return None


_IMGS = {}


def image(mod):
    import config
    if mod not in _IMGS:
        _IMGS[mod] = config.Image(mod, VER)
    return _IMGS[mod]


def fwd(mod, a):
    """a name's (main version) address -> its as-rev2 address"""
    return image(mod).translate(a)


def inv(mod, v):
    """an as-rev2 address -> the main version's address the names use (None when no delta maps back)"""
    import config
    img = image(mod)
    if not hasattr(img, "_twin_inv"):
        rows = config.version_map(VER, mod)
        img._twin_inv = {o: s for s, o, _ in rows}
        ds = collections.Counter(o - s for s, o, _ in rows)
        ds.update(d for _, d in config.datamap(VER, mod))
        ds.update(d for _, _, d in config.dataspans(VER, mod))
        img._twin_deltas = [0] + [d for d, _ in ds.most_common() if d]
    if v in img._twin_inv:
        return img._twin_inv[v]
    for d in img._twin_deltas:
        if img.translate(v - d) == v:
            return v - d
    return None


def ref_map(mf, uf, mwhere, uwhere, dist, loose=False):
    """{rev2 target of the matched function: rev2 target of the twin} from the position-wise reference
    correspondence; None when one old target would go to two new ones"""
    mt, mr = mf
    ut, ur = uf
    if dist == 0:
        pos = {i: i for i in range(len(mt))}
    else:
        import difflib
        pos = {}
        for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, mt, ut, autojunk=False).get_opcodes():
            if tag in ("equal", "replace") and i2 - i1 == j2 - j1:
                pos.update(zip(range(i1, i2), range(j1, j2)))
            elif loose and tag == "replace":
                # g6t615: an unequal replace block: the donor's calls map in order onto the follower's when both
                # blocks hold the same number of them (the callee, not the instruction count, is what differs)
                mc = [(i, k) for i, k, t in mr if i1 <= i < i2 and k == "call" and t[0] == "here"]
                uc = [(j, k) for j, k, t in ur if j1 <= j < j2 and k == "call" and t[0] == "here"]
                if mc and len(mc) == len(uc):
                    pos.update((a[0], b[0]) for a, b in zip(mc, uc))
    ub = {(i, k): tgt for i, k, tgt in ur}
    out, bad = {}, set()
    for i, k, tgt in mr:
        j = pos.get(i)
        if j is None or (j, k) not in ub:
            continue
        ut_ = ub[(j, k)]
        if tgt[0] != "here" or ut_[0] != "here":
            continue
        if out.get(tgt[1], ut_[1]) != ut_[1]:
            if not loose:
                return None
            bad.add(tgt[1])         # g6t615: one old target going to two new ones: keep the donor's callee there
        out[tgt[1]] = ut_[1]
    return {a: b for a, b in out.items() if a not in bad}


_STUBS = {}


def nop_stubs(mod, root=ROOT):
    """g6t629: [rev2 address] of the functions of MOD that only return (the linker turns a bl to one into a NOP),
    most used by the module's own sources first. A trace call (DllQuery's f_<Mod>_00000DB0) is a bl to its module's
    own such function; a clone into another module needs that module's, not the donor's."""
    if mod in _STUBS:
        return _STUBS[mod]
    import match
    img = image(mod)
    seen = collections.Counter()
    for p in (root / "src" / folder(mod)).rglob("*.cpp"):
        try:
            t = p.read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        for m in REF.finditer(t):
            if m.group(1) == "f" and (m.group(2) or "main") == folder(mod):
                seen[int(m.group(3), 16)] += 1
    out = []
    for a, n in seen.most_common():
        try:
            v = fwd(mod, a)
            if match.inlined(img, v) == match.NOP:
                out.append(v)
        except Exception:
            continue
    if not out:
        # no source of the module names one yet: its own returns-only functions by address (the table's, ARM, no pool)
        import functable
        for st, (end, body, mode, kind, name) in sorted(functable.table().get(mod if mod != "code.bin" else "main", {}).items()):
            if mode != "arm" or end - st > 8:
                continue
            try:
                v = img.translate(st)
                if match.inlined(img, v) == match.NOP and inv(mod, v) is not None:
                    out.append(v)
            except Exception:
                continue
    _STUBS[mod] = out
    return out


def stub_map(body, mmod, umod, mp, root=ROOT):
    """{donor rev2 address: the target module's own returns-only function} for each returns-only callee of the
    donor's module the clone's text names that ref_map left unmapped (a cross-module clone of a trace call)"""
    if mmod == umod or umod == "code.bin" or mmod == "code.bin":
        return {}
    import match
    out = {}
    for m in REF.finditer(body):
        if m.group(1) != "f" or (m.group(2) or "main") != folder(mmod):
            continue
        try:
            v = fwd(mmod, int(m.group(3), 16))
            if v in mp or v in out or match.inlined(image(mmod), v) != match.NOP:
                continue
        except Exception:
            continue
        tgt = nop_stubs(umod, root)
        if tgt:
            out[v] = tgt[0]
    return out


def decl_lines(text, names, root):
    """{old name: declaration line} for names declared in the headers text includes (one level of include/)"""
    found = {}
    pend = set(names)
    seen = set()
    queue = re.findall(r'#include\s+"([^"]+)"', text)
    while queue and pend:
        inc = queue.pop(0)
        if inc in seen:
            continue
        seen.add(inc)
        p = root / "include" / inc
        try:
            ht = p.read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        for it, isfn in items(ht):
            if isfn:
                continue
            body = re.sub(r"//[^\n]*\n|/\*.*?\*/", "", it, flags=re.S).strip()
            if not body.startswith("extern") and not (body.endswith(");") and "{" not in body):
                continue            # g6t693: also plain C++ prototypes (void sub_X(T *);) of a shared header
            for nm in list(pend):
                if re.search(r"\b%s\b" % nm, body):
                    found[nm] = body
                    pend.discard(nm)
        queue += re.findall(r'#include\s+"([^"]+)"', ht)
    return found


def clone(mwhere, msym, msrc, uwhere, mf, uf, dist, root=ROOT, usym=None, loose=False):
    """(new symbol, clone text) or (None, why); usym: the twin's symbol when it already has one (fuzzytwin.py)"""
    usym = usym or new_symbol(msym, mwhere, uwhere)
    if not usym:
        return None, "named"
    try:
        text = (root / msrc).read_text(encoding="utf-8")
    except OSError:
        return None, "nosrc"
    name = fn_name(msym)
    keep, hit, helpers = [], 0, []
    for it, isfn in items(text):
        if isfn:
            hs = it[:it.index("{")]
            if not re.search(r"(?<![\w:])%s\s*\(" % re.escape(name), hs):
                # g6t923: a helper of the donor file (no //! line of its own: an inline / _body function the cloned
                # function calls) comes along when the kept text names it; other game functions stay out
                hm = re.search(r"([A-Za-z_]\w*)\s*\(", re.sub(r"(?s)//[^\n]*|/\*.*?\*/|__attribute__\s*\(\(.*?\)\)", "", hs))
                own = re.search(r"^//! \S+ (\S+)", it, re.M)       # the file's //! line sits on its first item, helper or not
                if hm and not (own and fn_name(own.group(1)).split("::")[-1] == hm.group(1)):
                    helpers.append((len(keep), hm.group(1)))
                    keep.append(re.sub(r"^//! .*\n?", "", it, flags=re.M))
                continue
            hit += 1
        keep.append(re.sub(r"^//! .*\n?", "", it, flags=re.M))
    if hit != 1:
        return None, "nodef"
    if helpers:
        hidx = dict(helpers)
        used, grew = set(), True
        while grew:
            grew = False
            kept_text = "".join(it for i, it in enumerate(keep) if i not in hidx or i in used)
            for i, hn in helpers:
                if i not in used and re.search(r"(?<![\w:])%s\b" % re.escape(hn), kept_text):
                    used.add(i)
                    grew = True
        keep = [it for i, it in enumerate(keep) if i not in hidx or i in used]
    mp = ref_map(mf, uf, mwhere, uwhere, dist, loose)
    if mp is None:
        return None, "refs"
    body = "".join(keep)
    renamed = {}
    mmod, umod = modname(mwhere), modname(uwhere)
    mp = dict(mp)
    mp.update(stub_map(body, mmod, umod, mp, root))

    def sub(m):
        mod = m.group(2) or "main"
        mod = "code.bin" if mod == "main" else mod
        a = int(m.group(3), 16)
        if mod != mmod:
            return m.group(0)
        if a == addr(mwhere):
            na = addr(uwhere)
        else:
            v = mp.get(fwd(mmod, a))
            na = inv(umod, v) if v is not None else None
        if na is None:
            return m.group(0)
        new = "%s_%s%08X" % (m.group(1), "" if (umod == "code.bin" and not m.group(2)) else folder(umod) + "_", na)
        renamed[m.group(0)] = new
        return new
    oldinc = set(re.findall(r'^#include "(proto/[^"\n]+\.h)"', body, re.M))
    # g6t693: per-function headers of any directory (include/<Mod>/sub_<Mod>_<addr>.h) the retarget renames
    refinc = {i: REF.sub(sub, i) for i in re.findall(r'^#include "([^"\n]+\.h)"', body, re.M) if REF.search(i)}
    body = REF.sub(sub, body)
    for oi, ni in sorted(refinc.items()):
        if oi == ni or (root / "include" / ni).exists() or not (root / "include" / oi).exists():
            continue
        want = re.search(r"(?:sub|f|data)_\w*?[0-9A-F]{8}", ni.rsplit("/", 1)[-1]).group(0)
        ot = (root / "include" / oi).read_text(encoding="utf-8")
        decls = [REF.sub(sub, ln) for ln in ot.splitlines() if ln.rstrip().endswith(");") and not ln.startswith(("#", "//"))]
        decls = [d for d in decls if re.search(r"\b%s\b" % want, d)]
        body = body.replace('#include "%s"\n' % ni, "".join(d + "\n" for d in decls), 1)
    for inc in sorted(set(re.findall(r'^#include "(proto/[^"\n]+\.h)"', body, re.M))):
        if (root / "include" / inc).exists():
            continue
        # g6t586: the retargeted callee has no proto header of its own: declare it from the donor's header
        decls = []
        for oi in oldinc:
            try:
                ot = (root / "include" / oi).read_text(encoding="utf-8")
            except OSError:
                continue
            decls += [REF.sub(sub, ln) for ln in ot.splitlines() if ln.rstrip().endswith(");") and not ln.startswith(("#", "//"))]
        want = re.search(r"proto/(\w+)\.h", inc).group(1)
        decls = [d for d in decls if re.search(r"\b%s\b" % want, d)]
        body = body.replace('#include "%s"\n' % inc, "".join(d + "\n" for d in decls), 1)
    if "::" in msym:
        pass
    elif usym not in renamed.values():
        body = re.sub(r"(?<![\w:])%s(?=\s*\()" % re.escape(msym), usym, body)
    missing = {o: n for o, n in renamed.items() if o != msym and len(re.findall(r"\b%s\b" % n, body)) and
               not re.search(r"\bextern\b[^;{]*\b%s\b" % n, body) and
               not re.search(r'^#include "[^"\n]*\b%s\.h"' % n, body, re.M)}      # g6t693: its own header is included
    extra = []
    if missing:
        decl = decl_lines(text, list(missing), root)
        for o, d in decl.items():
            extra.append(re.sub(r"\b%s\b" % o, missing[o], d))
    # declarations go after the last #include
    head = "//! %s %s\n// twin of %s %s (tools/g6/twinxfer.py, distance %d)\n" % (uwhere, usym, mwhere, msym, dist)
    if extra:
        incs = list(re.finditer(r"^#include[^\n]*\n", body, re.M))
        at = incs[-1].end() if incs else 0
        body = body[:at] + "\n".join(extra) + "\n" + body[at:]
    return usym, head + body.lstrip("\n")


def dest(uwhere):
    f = folder(modname(uwhere))
    return Path("src") / f / "twins" / ("%s_%08X.cpp" % (f, addr(uwhere)))


MANGLED = re.compile(r"(?:_ZN)?(\d+)(\w+)")


def method_form(sym):
    """Class::~Class@D0 / Class::vfN for a twin symbol spelled in either form (also the bare Itanium 24ClsD0Ev), else None"""
    if "::" in sym and not sym.startswith("_Z"):
        return sym
    b = re.fullmatch(r"(?:_ZN)?(Unk_\w+?_[0-9A-F]{8})D([012])Ev", sym)       # Itanium name without its length prefix
    if b:
        return "%s::~%s@D%s" % (b.group(1), b.group(1), "0" if b.group(2) == "0" else "1")
    m = MANGLED.match(sym)
    if not m:
        return None
    n = int(m.group(1))
    cls, tail = m.group(2)[:n], m.group(2)[n:]
    if len(cls) != n:
        return None
    d = re.fullmatch(r"D([012])Ev", tail)
    if d:
        return "%s::~%s@D%s" % (cls, cls, "0" if d.group(1) == "0" else "1")
    v = re.fullmatch(r"(\d+)(vf\d+)Ev", tail)
    if v and int(v.group(1)) == len(v.group(2)):
        return "%s::%s" % (cls, v.group(2))
    return None


def named_clone(m, have_m, w, fns, dist):
    """a named dtor / vtable-method twin: the target's class is found from its vtable slot (fuzzytwin.method_clone)"""
    import fuzzytwin
    ms = method_form(have_m[0])
    if not ms:
        return None, "named_other"
    sym, text = fuzzytwin.method_clone(m, ms, have_m[1], w, None, fns, 1.0, dist)
    return (sym, text) if sym else (None, "named_" + text)


JUDGE_MB = 300       # one judge worker (python + armcc under wibo), as sweep.py measured


def verdict_diffs():
    """{where: the sweep's best differing words} (cache/sweep/verdicts.tsv, differ rows)"""
    out = {}
    try:
        with open(G6 / "cache" / "sweep" / "verdicts.tsv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                if r.get("status") == "differ" and (r.get("diffs") or "").isdigit():
                    d = int(r["diffs"])
                    if out.get(r["where"], d) >= d:
                        out[r["where"]] = d
    except OSError:
        pass
    return out


def status_of(v):
    """(status, differing words) of one judge result"""
    if isinstance(v, (tuple, list)):
        return str(v[0]), (v[1] if len(v) > 1 and isinstance(v[1], int) else -1)
    return str(v), -1


def cmd_clone(a, ps=None, fns=None, have=None):
    """clone every twin pair into a run dir, judge both games: matches are written to src/<mod>/twins/*.cpp of this
    tree (and farm/landlint_extra for the sweep's landlint stage); the rest go to cache/twins_drafts.pkl (variant hook)"""
    import gate
    import rundir
    import timing
    t0, c0 = time.time(), time.process_time()
    if ps is None:
        ps, fns, have = cmd_scan(a)
    if a.limit:
        ps = ps[:a.limit]
    work = rundir.make("twins_work")
    todo, why = [], collections.Counter()
    for w, m, d in ps:
        if (ROOT / dest(w)).exists():
            why["exists"] += 1
            continue
        sym, text = clone(m, have[m][0], have[m][1], w, fns[m], fns[w], d)
        if getattr(a, "named", False) and (sym or text != "named"):
            why["not_named"] += 1
            continue
        if not sym and text == "named":
            sym, text = named_clone(m, have[m], w, fns, d)      # g6t586: the target's class from its vtable slot
            if sym:
                why["method_clone"] += 1
        if not sym:
            why[text] += 1
            continue
        src = work / dest(w).name
        src.write_text(text, encoding="utf-8", newline="\n")
        todo.append(dict(where=w, symbol=sym, source=str(src), text=text, twin=m, dist=d))
    t1 = time.time()
    os.environ["MATCH_VERSION"] = VER
    import match
    workers = max(1, min(16, int(jobs_for() * WORKER_MB / JUDGE_MB)))
    got = match.check_parallel([(r["source"], [(r["where"], r["symbol"])]) for r in todo], workers=workers) if todo else []
    first = {}
    for r, g in zip(todo, got):
        res0 = g[0][0] if g and g[0] else ("error", -1)
        first[r["where"]] = (str(res0[0]), res0[1] if isinstance(res0[1], int) else -1)
    both = [r for r in todo if first[r["where"]][0] == "match"]
    other = gate.judge("or-rev2", [dict(where=r["where"], symbol=r["symbol"], source=r["source"]) for r in both])
    t2 = time.time()
    drafts = {}
    try:
        drafts = pickle.loads((CACHE / "twins_drafts.pkl").read_bytes())
    except (OSError, EOFError, pickle.UnpicklingError):
        pass
    best = verdict_diffs()
    land, n, closer, words, offers = [], collections.Counter(), 0, 0, []
    log = open(G6 / "farm" / "twins_judge.tsv", "w", encoding="utf-8")
    log.write("where\tsymbol\ttwin\tdist\tas-rev2\tor-rev2\tdiffs\tsweep_diffs\n")
    ex = G6 / "farm" / "landlint_extra"
    for r in todo:
        st, dif = first[r["where"]]
        st2 = str(other.get((r["where"], r["symbol"]), "-"))
        ok = st == "match" and st2 == "match"
        old = best.get(r["where"])
        log.write("%s\t%s\t%s\t%d\t%s\t%s\t%d\t%s\n" % (r["where"], r["symbol"], r["twin"], r["dist"], st, st2, dif,
                                                    "" if old is None else old))
        n[("exact" if r["dist"] == 0 else "near", "match" if ok else st)] += 1
        if ok and getattr(a, "nowrite", False):     # g6t601: the mergeq trigger offers matches too and writes nothing into the tree
            land.append(r)
            offers.append((r["where"], r["symbol"], r["text"], ROOT))
        elif ok:
            land.append(r)
            out = ROOT / dest(r["where"])
            out.parent.mkdir(parents=True, exist_ok=True)
            out.write_text(r["text"], encoding="utf-8", newline="\n")
            if a.extra:
                ex.mkdir(parents=True, exist_ok=True)
                (ex / out.name).write_text(r["text"], encoding="utf-8", newline="\n")
            drafts.pop(r["where"], None)
        else:
            if st == "differ" and dif >= 0 and (old is None or dif < old):
                closer += 1
                words += (old - dif) if old is not None else 0
            if st == "differ" and dif >= 0:
                offers.append((r["where"], r["symbol"], r["text"], ROOT))
            drafts[r["where"]] = dict(text=r["text"], symbol=r["symbol"], twin=r["twin"], dist=r["dist"], diffs=dif,
                                      status=st)
    log.close()
    if getattr(a, "offer", False) and offers:      # g6t586: rule C, the meaning guard on (bestof.offer_near judges both games again)
        import bestof
        kept, judged = bestof.offer_near(offers, "twinxfer")
        print("clone --offer: %d differ clones offered, %d judged, %d kept under rule C" % (len(offers), judged, kept))
    (CACHE / "twins_drafts.pkl").write_bytes(pickle.dumps(drafts, protocol=5))
    print("clone: %d pairs, %d cloned (skipped %s, %.1f s), judged %.1f s: %s; %d match both games; "
          "%d drafts closer than the sweep's best (%d words closer)"
          % (len(ps), len(todo), dict(why), t1 - t0, t2 - t1, dict(n), len(land), closer, words))
    timing.log("twins_clone", time.time() - t0, time.process_time() - c0, len(todo), "%d match" % len(land))
    return land


_DRAFTS = [None, None]


def variants(text):
    """[("twin", clone)] for a draft whose //! function has a near twin clone that did not match (cache/twins_drafts.pkl,
    written by clone): the quirkfix variant hook, so the drafters judge it next to their own draft and keep the closest.
    the clone is renamed to the draft's symbol."""
    m = re.search(r"^//! (\S+) (\S+)", text, re.M)
    if not m:
        return []
    p = CACHE / "twins_drafts.pkl"
    try:
        st = p.stat().st_mtime_ns
    except OSError:
        return []
    if _DRAFTS[0] != st:
        try:
            _DRAFTS[0], _DRAFTS[1] = st, pickle.loads(p.read_bytes())
        except (OSError, EOFError, pickle.UnpicklingError):
            return []
    import match
    d = _DRAFTS[1].get(match.canon_where(m.group(1))) or _DRAFTS[1].get(m.group(1))
    if not d:
        return []
    new = d["text"]
    if d.get("symbol") and d["symbol"] != m.group(2):
        new = re.sub(r"\b%s\b" % re.escape(d["symbol"]), m.group(2), new)
    return [] if new == text else [("twin", new)]


def cmd_stage(a):
    """the sweep stage: scan + clone in this tree, record.py on the new matches; skipped when the ledgers and this
    tool are as at the last run (stamp in cache/twins_stage.stamp). prints 'twins: N recorded' last."""
    import subprocess
    t0 = time.time()
    hs = hashlib.sha1(Path(__file__).read_bytes())
    for v in ("as-v1.4", VER):
        try:
            hs.update((ROOT / "config" / v / "matched.csv").read_bytes())
        except OSError:
            pass
    stamp = CACHE / "twins_stage.stamp"
    if not a.force and stamp.exists() and stamp.read_text() == hs.hexdigest():
        print("twins: 0 recorded (nothing moved since the last run), %.1f s" % (time.time() - t0))
        return 0
    land = cmd_clone(a)
    files = [str(dest(r["where"])) for r in land]
    if files:
        subprocess.run([sys.executable, "-I", str(HERE / "record.py")] + files, cwd=ROOT)
    stamp.write_text(hs.hexdigest())
    print("twins: %d recorded, %.1f s" % (len(files), time.time() - t0))
    return len(files)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("cmd", nargs="?", default="scan")
    ap.add_argument("--near", type=int, default=4)
    ap.add_argument("--jobs", type=int)
    ap.add_argument("--force", action="store_true", help="stage: run even when nothing moved")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--named", action="store_true", help="clone: only the pairs whose twin is a named dtor / vtable method (g6t586)")
    ap.add_argument("--offer", action="store_true", help="clone: offer the closer non-matching clones to bestof (rule C, guard on)")
    ap.add_argument("--nowrite", action="store_true", help="clone --offer: matches are offered to bestof, not written to src/ (g6t601)")
    ap.add_argument("--extra", action="store_true", help="also copy matches to farm/landlint_extra (sweep landing)")
    a = ap.parse_args()
    if a.cmd == "scan":
        cmd_scan(a)
    elif a.cmd == "clone":
        cmd_clone(a)
    elif a.cmd == "stage":
        cmd_stage(a)


if __name__ == "__main__":
    main()
