"""minedrules (g6t168): rewrite rules mined from draft -> matched history (Getafix-style), a variant module.

Pairs: every matched function (config/<ver>/matched.csv, its //! marker in src/) against the drafter's own drafts
of it ($G6_ROOT/farm/autoport_work, farm/attempts/{autoport,m2c}, a non-matching bestof row); the closest draft is
diffed token by token (landguard's tokenizer) on an abstracted stream (identifiers -> ID, numbers -> N; keywords and
primitive types kept), so renames vanish and the edits left are the codegen ones. Each edit hunk with 0..3 tokens of
context is a rule key; the instances of a key are anti-unified (tokens equal in every instance stay, the others become
holes ?k, one hole per distinct tuple of values, shared by before and after) and kept when seen in >= MIN_SUPPORT
functions. Rules whose after side needs a value the before side does not bind are dropped.

  python3 -I tools/g6/minedrules.py --mine [--jobs=N]         # pairs (incremental cache) -> rules.json, the table
  python3 -I tools/g6/minedrules.py --rules [--top=N]          # the kept rules
  python3 -I tools/g6/minedrules.py --rescore [--jobs=N] [--limit=N] [--per=N] [WHERE...]   # differ/error bests
  python3 -I tools/g6/minedrules.py --land                     # the kept matches (origin minedrules) into src/
  variants(text) -> [(label, text)]                            # for any driver (rules from rules.json)

Cache: $G6_ROOT/cache/minedrules/pairs.pkl (per where: final hash + draft file stamps -> hunks; only changed
functions are re-diffed, so a nightly rerun costs the new matches), rules.json, rescore rows in farm/minedrules.tsv.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import difflib
import hashlib
import json
import os
import pickle
import re
import sys
import time
from collections import Counter, defaultdict
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CACHE = G6 / "cache" / "minedrules"
PAIRS = CACHE / "pairs.pkl"
RULES = CACHE / "rules.json"
STATS = CACHE / "rule_stats.json"   # "before => after": {tried, better, match}, summed over rescore runs
DEAD_TRIED, DEAD_RATE = 100, 0.01   # a rule tried this often that helped less often than this is not tried again
VERSION = 4                     # bump when the pair/hunk format changes (the cache is dropped)
MIN_SUPPORT = 15
CTX = (0, 1, 2, 3)
MAX_TOKENS = 4000
MAX_HUNKS = 40                  # a pair with more edits than this is a rewrite, not a fix
MAX_CHANGED = 300
MAX_HUNK = 12                   # longer hunks are not mined (no general rule in them)
GAP = 2                         # hunks closer than this many equal tokens are one edit
TOKEN = re.compile(r"0[xX][0-9a-fA-F]+[uUlL]*|\d+[uUlL]*|[A-Za-z_]\w*|<<=|>>=|->|\+\+|--|<<|>>|<=|>=|==|!=|&&|\|\||::|"
                   r"[-+*/%&|^]=|\S")         # landguard.TOKEN
KEEP = set("""if else while for do switch case default return break continue goto sizeof static_cast reinterpret_cast
const_cast dynamic_cast new delete this true false nullptr NULL const volatile static inline unsigned signed void bool
char short int long float double u8 s8 u16 s16 u32 s32 u64 s64 f32 f64 vu8 vu16 vu32 uintptr_t intptr_t size_t
operator struct class union enum typedef extern""".split())
MARK = re.compile(r"^[ \t]*(?://|/\*)![ \t]*(\S+)(?:[ \t]+(\S+))?", re.M)
FNAME = re.compile(r"^(.+?)_([0-9A-F]{8})(?:_.*)?\.cpp$")


def kind(t):
    if t in KEEP:
        return t
    if t[0].isdigit():
        return "N"
    if t[0].isalpha() or t[0] == "_":
        return "ID"
    return t


def blank(text):
    """comments, strings and preprocessor lines -> spaces (offsets kept)"""
    def sp(m):
        return re.sub(r"[^\n]", " ", m.group(0))
    text = re.sub(r"/\*.*?\*/|//[^\n]*|\"(?:\\.|[^\"\\\n])*\"|'(?:\\.|[^'\\\n])*'", sp, text, flags=re.S)
    return re.sub(r"^[ \t]*#[^\n]*", sp, text, flags=re.M)


def lex(text, lo=0, hi=None):
    """[(token, start, end)] of text[lo:hi] (comments/strings/# lines skipped)"""
    b = blank(text)
    return [(m.group(0), m.start(), m.end()) for m in TOKEN.finditer(b, lo, len(b) if hi is None else hi)]


def fn_span(text, where):
    """(lo, hi) char span after WHERE's //! marker (the next marker or EOF); first marker if WHERE is absent"""
    import match
    ms = list(MARK.finditer(text))
    if not ms:
        return None
    pick = 0
    for i, m in enumerate(ms):
        try:
            if match.canon_where(m.group(1)) == where:
                pick = i
                break
        except Exception:   # noqa
            continue
    return ms[pick].end(), (ms[pick + 1].start() if pick + 1 < len(ms) else len(text))


def fn_tokens(toks, sym=None):
    """a function definition in toks: signature (back to the last ; } { at depth 0, no 'extern') + body; the one
    whose signature names SYM (plain name, or a mangled name's last component), else the last one; [] if none"""
    defs, depth, i = [], 0, 0
    while i < len(toks):
        t = toks[i][0]
        if t == "{" and depth == 0 and i and toks[i - 1][0] in (")", "const"):
            d, end = 0, None
            for j in range(i, len(toks)):
                if toks[j][0] == "{":
                    d += 1
                elif toks[j][0] == "}":
                    d -= 1
                    if d == 0:
                        end = j
                        break
            if end is None:
                break
            s = i
            while s > 0 and toks[s - 1][0] not in (";", "}", "{"):
                s -= 1
            while s < i and toks[s][0] == "extern":
                s += 1
            defs.append((s, i, end))
            i = end + 1
            continue
        if t in ("(", "["):
            depth += 1
        elif t in (")", "]"):
            depth -= 1
        i += 1
    if not defs:
        return []
    names = set()
    if sym:
        names = {sym} | set(re.findall(r"\d+([A-Za-z_]\w*)", sym)[-1:]) if sym.startswith("_Z") else {sym}
    for s, i, end in defs:
        if names & {t for t, _, _ in toks[s:i]}:
            return toks[s:end + 1]
    s, i, end = defs[-1]
    return toks[s:end + 1]


def function_of(text, where, sym=None):
    sp = fn_span(text, where)
    return fn_tokens(lex(text, *sp), sym) if sp else []


# ---------------------------------------------------------------- pairs

def draft_index():
    """{(module, start): [paths]} of the drafter work files and kept attempts"""
    idx = defaultdict(list)
    for d in ("farm/autoport_work", "farm/attempts/autoport", "farm/attempts/m2c"):
        p = G6 / d
        if not p.is_dir():
            continue
        for n in os.listdir(p):
            m = FNAME.match(n)
            if m:
                mod = "code.bin" if m.group(1) in ("code.bin", "main") else m.group(1)
                idx[(mod, int(m.group(2), 16))].append(str(p / n))
    import match
    # g6t475: the pre-match drafts of every ledger win (permbest, bucketrun, agents, tools): best_history.tsv rows that
    # replaced a differ draft by a match keep the old text in best_hist/<old_key>.cpp
    try:
        hist, sw = {}, G6 / "cache" / "sweep"
        for l in open(sw / "best_history.tsv", encoding="utf-8"):
            f = l.rstrip("\n").split("\t")
            if len(f) >= 11 and f[3] == "differ" and f[8] == "match" and (sw / "best_hist" / (f[6] + ".cpp")).is_file():
                hist[f[1]] = str(sw / "best_hist" / (f[6] + ".cpp"))
        for w, p in hist.items():
            try:
                idx[match.split_where(match.canon_where(w))].append(p)
            except (Exception, SystemExit):   # noqa
                pass
    except OSError:
        pass
    att = G6 / "farm" / "attempts"
    for d in (sorted(att.glob("wt-*")) if att.is_dir() else ()):     # agents' unmatched attempts, by marker
        for p in d.rglob("*.cpp"):
            try:
                text = p.read_text(encoding="utf-8", errors="replace")
            except OSError:
                continue
            for m in MARK.finditer(text):
                try:
                    idx[match.split_where(match.canon_where(m.group(1)))].append(str(p))
                except (Exception, SystemExit):   # noqa  (g6t475: a '//! removed' marker is not an address)
                    pass
    return idx


def hunks(a, b):
    """edit hunks of draft tokens a -> final tokens b (concrete), diffed on the abstract streams; None if too big"""
    ka, kb = [kind(t) for t in a], [kind(t) for t in b]
    ops = []
    for o in difflib.SequenceMatcher(None, ka, kb, autojunk=False).get_opcodes():
        if o[0] == "equal":
            continue
        if ops and o[1] - ops[-1][2] <= GAP:     # one edit split around a short equal run: one hunk
            ops[-1] = ("replace", ops[-1][1], o[2], ops[-1][3], o[4])
        else:
            ops.append(o)
    if not ops or len(ops) > MAX_HUNKS or sum(max(i2 - i1, j2 - j1) for _, i1, i2, j1, j2 in ops) > MAX_CHANGED:
        return None if ops else []
    out = []
    for _, i1, i2, j1, j2 in ops:
        if max(i2 - i1, j2 - j1) > MAX_HUNK:
            continue
        # context: up to 3 tokens each side, taken from the draft (equal on both sides)
        out.append((tuple(a[max(0, i1 - 3):i1]), tuple(a[i1:i2]), tuple(b[j1:j2]), tuple(a[i2:i2 + 3])))
    return out


def _pair(job):
    where, final, cands, sym = job
    best = None
    kf = [kind(t) for t in final]
    texts = []
    for path in cands:
        if isinstance(path, tuple):         # ("regen", mod, start, name, ghidra C): autoport's draft, rebuilt
            try:
                import autoport
                for _, _, parts in autoport.convert_many([(path[1], path[2], path[3], path[4], where)]):
                    texts += [(job[2], "%s:%s" % (path[4], Path(job[0]).stem)) for job, _ in parts]
            except Exception:   # noqa
                pass
            continue
        try:
            texts.append((Path(path).read_text(encoding="utf-8", errors="replace"), path))
        except OSError:
            continue
    for text, path in texts:
        d = [t for t, _, _ in function_of(text, where, sym)]
        if not d or len(d) > MAX_TOKENS:
            continue
        r = difflib.SequenceMatcher(None, [kind(t) for t in d], kf, autojunk=False).ratio()
        if best is None or r > best[0]:
            best = (r, d, path)
    if best is None:
        return where, None, None
    import resource
    return where, hunks(best[1], final), (best[2], resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)


_NAMES = {}


def regen(mod, start):
    """[("regen", mod, start, name, ghidra C)] for autoport's conversion of the cached Ghidra output (raw and typed)"""
    try:
        import ghidra_run
    except Exception:   # noqa
        return []
    if mod not in _NAMES:
        _NAMES[mod] = {}
        mf = ghidra_run.CACHE / "_img" / (mod + ".manifest")
        if mf.exists():
            for line in mf.read_text().splitlines():
                f = line.split("\t")
                if f[0] == "fn" and len(f) > 3:
                    _NAMES[mod][int(f[1], 16)] = f[3]
    name = _NAMES[mod].get(start)
    if not name:
        return []
    out = []
    for d in (ghidra_run.CACHE, getattr(ghidra_run, "TYPED", None)):
        c = d and d / mod / ("%08X.c" % start)
        if c and c.exists():
            out.append(("regen", mod, start, name, str(c)))
    return out


def pool_jobs(rss_mb):
    """min(nproc, half of MemAvailable / (rss x 1.5))"""
    avail = 4 << 30
    try:
        for line in open("/proc/meminfo"):
            if line.startswith("MemAvailable:"):
                avail = int(line.split()[1]) * 1024
    except OSError:
        pass
    return max(1, min(len(os.sched_getaffinity(0)) or 1, int(avail / 2 / (rss_mb * 1.5 * (1 << 20)))))


def mine(workers=0, ver="as-rev2"):
    import match
    import timing
    t0 = time.time()
    CACHE.mkdir(parents=True, exist_ok=True)
    cache = {}
    if PAIRS.exists():
        try:
            c = pickle.loads(PAIRS.read_bytes())
            cache = c["pairs"] if c.get("version") == VERSION else {}
        except Exception:   # noqa
            cache = {}
    import bestof
    best = {match.canon_where(w): r for w, r in bestof.table().items()}
    idx = draft_index()
    root = HERE.parent.parent
    texts, jobs, keep, stats = {}, [], {}, Counter()
    for r in csv.DictReader(open(root / "config" / ver / "matched.csv")):
        w = match.canon_where(r["where"])
        mod, addr = match.split_where(w)
        src = root / r["source"]
        if src not in texts:
            try:
                texts[src] = src.read_text(encoding="utf-8", errors="replace")
            except OSError:
                texts[src] = ""
        final = [t for t, _, _ in function_of(texts[src], w, r["symbol"])]
        if not final or len(final) > MAX_TOKENS:
            stats["no final"] += 1
            continue
        cands = list(idx.get((mod, addr), ()))
        b = best.get(w)
        if b and b["status"] != "match" and b.get("path"):
            cands.append(b["path"])
        if not cands:
            cands = regen(mod, addr)
        if not cands:
            stats["no draft"] += 1
            continue
        stamp = (hashlib.sha1(" ".join(final).encode()).hexdigest(),
                 tuple(sorted((p if isinstance(p, str) else p[4], int(os.stat(p if isinstance(p, str) else p[4]).st_mtime))
                              for p in cands if os.path.exists(p if isinstance(p, str) else p[4]))))
        old = cache.get(w)
        if old and old[0] == stamp:
            keep[w] = old
            stats["cached"] += 1
            continue
        jobs.append((w, final, cands, r["symbol"]))
        keep[w] = (stamp, None, None)
    t1 = time.time()
    n = pool_jobs(150) if not workers else workers
    print("minedrules: %d matched with drafts, %d to diff (%d cached), %d workers; scan %.1f s" % (
        len(keep), len(jobs), stats["cached"], n, t1 - t0), flush=True)
    rss = 0
    if any(isinstance(c, tuple) for j in jobs for c in j[2]):
        import autoport                     # shared tables loaded once, before the fork (as autoport does)
        autoport.struct_includes("")
        autoport.dtor_slots("")
    if jobs:
        from multiprocessing import Pool
        with Pool(n, initializer=os.nice, initargs=(19,)) as pool:
            for w, hs, meta in pool.imap_unordered(_pair, jobs, chunksize=16):
                keep[w] = (keep[w][0], hs, meta and meta[0])
                rss = max(rss, meta[1] if meta else 0)
    PAIRS.write_bytes(pickle.dumps({"version": VERSION, "pairs": keep}))
    t2 = time.time()
    rules = generalize(keep)
    RULES.write_text(json.dumps(rules, indent=0), encoding="utf-8")
    t3 = time.time()
    c = Counter("same" if v[1] == [] else "big" if v[1] is None else "pair" for v in keep.values())
    msg = "%d fns (%s), %d diffed (worker rss %d MB), %d rules >= %d" % (
        len(keep), dict(c), len(jobs), rss // 1024, len(rules), MIN_SUPPORT)
    timing.log("minedrules-mine", t3 - t0, 0, len(jobs), msg)
    print("minedrules: %s; diff %.1f s, generalize %.1f s, total %.1f s" % (msg, t2 - t1, t3 - t2, t3 - t0))
    show(rules, 40)


# ---------------------------------------------------------------- anti-unification

def antiunify(insts):
    """insts [(before tokens, after tokens)] of one abstract key -> (pattern before, pattern after) or None.
    pattern tokens: a literal, or ?k (k = hole number; holes are ID or N kinds, one per distinct value tuple)."""
    n = len(insts[0][0])
    holes, before = {}, []
    for i in range(n):
        vals = tuple(x[0][i] for x in insts)
        if len(set(vals)) == 1:
            before.append(vals[0])
        else:
            holes.setdefault(vals, "?%d" % len(holes))
            before.append(holes[vals])
    after = []
    for i in range(len(insts[0][1])):
        vals = tuple(x[1][i] for x in insts)
        if len(set(vals)) == 1:
            after.append(vals[0])
        elif vals in holes:
            after.append(holes[vals])
        else:
            return None
    return before, after


def generalize(pairs):
    groups = defaultdict(list)
    for w, (stamp, hs, src) in pairs.items():
        if not hs:
            continue
        seen = set()
        for left, old, new, right in hs:
            for c in CTX:
                lc, rc = left[len(left) - c:] if c else (), right[:c]
                if not old and not (lc and rc):
                    continue            # an insertion needs both sides anchored
                if c and len(lc) < c and len(rc) < c:
                    continue
                bt, at = lc + old + rc, lc + new + rc
                key = (tuple(kind(t) for t in bt), tuple(kind(t) for t in at), len(lc))
                if key in seen:
                    continue
                seen.add(key)
                groups[key].append((w, bt, at))
    rules = []
    for key, insts in groups.items():
        fns = {w for w, _, _ in insts}
        if len(fns) < MIN_SUPPORT:
            continue
        au = antiunify([(b, a) for _, b, a in insts])
        if not au or au[0] == au[1]:
            continue
        before, after = au
        if len(before) < 2 or all(t.startswith("?") for t in before):
            continue                    # too general (a lone token anywhere)
        if any(before.count(o) - before.count(c) != after.count(o) - after.count(c) for o, c in ("()", "[]", "{}", "<>")):
            continue                    # half of an edit (brackets unbalanced by it)
        if not safe(before, after, key[0]):
            continue
        rules.append({"before": before, "after": after, "kinds": list(key[0]), "ctx": key[2],
                      "support": len(fns), "uses": len(insts), "examples": sorted(fns)[:5]})
    # the same generalized rewrite at several context widths: keep the widest with the same support
    rules.sort(key=lambda r: (-r["support"], -len(r["before"])))
    out, seen = [], {}
    for r in rules:
        sig = (tuple(r["before"]), tuple(r["after"]))
        if sig in seen:
            continue
        seen[sig] = 1
        out.append(r)
    idioms = idiom_words()
    for n, r in enumerate(out):
        r["id"] = "R%03d" % n
        words = {t for t in set(r["before"]) ^ set(r["after"]) if re.match(r"[A-Za-z_]\w*$", t)}
        r["idioms"] = sorted({ln for wd in words for ln in idioms.get(wd, ())})[:5]
    return out


CONTROL = ("return", "break", "continue", "goto", "if", "else", "while", "for", "do", "switch", "case", "default", ";", ",",
           "=", "+=", "-=", "++", "--")


def safe(before, after, kinds):
    """a rule may retype, recast, reorder or respell, never change what the code does: the control keywords,
    statements, call arities and assignments stay (a rule that adds 'return;' before a '}' or drops 'return x;'
    scores closer on the judge and is wrong; the g6t168 sample had 3 such rules), and no number is dropped"""
    if any(before.count(t) != after.count(t) for t in CONTROL):
        return False
    return all(p in after for p, k in zip(before, kinds) if p.startswith("?") and k == "N")


def idiom_words():
    """{word: [IDIOMS.md line numbers]} for the known-idiom check"""
    p = HERE.parent.parent / "docs" / "g6" / "IDIOMS.md"
    out = defaultdict(list)
    try:
        for n, line in enumerate(p.read_text(encoding="utf-8", errors="replace").splitlines(), 1):
            for wd in set(re.findall(r"[A-Za-z_]\w*", line)):
                out[wd].append(n)
    except OSError:
        pass
    return out


def show(rules, top):
    print("id\tsupport\tuses\tctx\tidioms\tbefore => after")
    for r in rules[:top]:
        print("%s\t%d\t%d\t%d\t%s\t%s  =>  %s" % (r["id"], r["support"], r["uses"], r["ctx"],
              ",".join(map(str, r["idioms"])) or "new", " ".join(r["before"]), " ".join(r["after"])))


# ---------------------------------------------------------------- applying

_RULES = None


def load_rules():
    global _RULES
    if _RULES is None:
        try:
            _RULES = json.loads(RULES.read_text(encoding="utf-8"))
        except (OSError, ValueError):
            _RULES = []
    return _RULES


def sites(toks, rule):
    """[(i, binding)] where rule's before pattern matches the concrete tokens toks (non-overlapping)"""
    pat, kinds, n, out, i = rule["before"], rule["kinds"], len(rule["before"]), [], 0
    first = pat[0] if not pat[0].startswith("?") else None
    while i + n <= len(toks):
        if first is not None and toks[i][0] != first:
            i += 1
            continue
        bind, ok = {}, True
        for k in range(n):
            t, p = toks[i + k][0], pat[k]
            if p.startswith("?"):
                if kind(t) != kinds[k] or bind.setdefault(p, t) != t:
                    ok = False
                    break
            elif t != p:
                ok = False
                break
        if ok:
            out.append((i, bind))
            i += n
        else:
            i += 1
    return out


def apply(text, toks, rule, chosen):
    """text with the rule applied at the chosen sites [(i, binding)]"""
    n, parts, last = len(rule["before"]), [], 0
    for i, bind in chosen:
        lo, hi = toks[i][1], toks[i + n - 1][2]
        parts.append(text[last:lo])
        parts.append(" ".join(bind.get(t, t) for t in rule["after"]))
        last = hi
    parts.append(text[last:])
    return "".join(parts)


def sig(r):
    return " ".join(r["before"]) + "  =>  " + " ".join(r["after"])


def live_rules():
    """the rules minus those the judge has shown useless (rule_stats.json)"""
    try:
        st = json.loads(STATS.read_text(encoding="utf-8"))
    except (OSError, ValueError):
        st = {}
    out = []
    for r in load_rules():
        s = st.get(sig(r), {})
        if s.get("tried", 0) >= DEAD_TRIED and s.get("better", 0) < DEAD_RATE * s["tried"]:
            continue
        out.append(r)
    return out


def variants(text, per=12, rules=None):
    """[(label, text)]: each rule at each site (first 3) and at all its sites, rules by support, at most PER"""
    rules = live_rules() if rules is None else rules
    m = MARK.search(text)
    if not m:
        return []
    toks = lex(text, m.end())
    out, seen = [], {text}
    for r in rules:
        ss = sites(toks, r)
        if not ss:
            continue
        cand = [("%s_%d" % (r["id"], k), [s]) for k, s in enumerate(ss[:3])]
        if len(ss) > 1:
            cand.append(("%s_all" % r["id"], ss))
        for lab, ch in cand:
            new = apply(text, toks, r, ch)
            if new not in seen:
                seen.add(new)
                out.append((lab, new))
            if len(out) >= per:
                return out
    return out


def rescore(workers, limit=0, only=None, per=12):
    """every differ/error bestof draft: its minedrules variants judged, the better ones offered (origin minedrules);
    per-rule tallies in farm/minedrules_rules.tsv, per-function rows in farm/minedrules.tsv"""
    import bestof
    import match
    import timing
    t0 = time.time()
    work = CACHE / "work"
    work.mkdir(parents=True, exist_ok=True)
    rules = live_rules()
    rows = [r for r in bestof.table().values() if r["status"] in ("differ", "error")]
    if only:
        rows = [r for r in rows if r["where"] in only]
    jobs, meta, nfn = [], [], 0
    for r in rows:
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        m = match.row_marker(text, r["where"])
        if not m:
            continue
        vs = variants(text, per, rules)
        if not vs:
            continue
        nfn += 1
        for lab, new in vs:
            p = work / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), lab))
            jobs.append((str(p), [(match.canon_where(m.group(1)), m.group(2))], new))
            meta.append((r, lab, new))
        if limit and nfn >= limit:
            break
    t1 = time.time()
    print("minedrules: %d rules, %d drafts, %d variants (%.1f s)" % (len(rules), nfn, len(jobs), t1 - t0), flush=True)
    res = match.check_parallel(jobs, workers=workers)
    t2 = time.time()
    best, tally = {}, defaultdict(Counter)
    for (r, lab, new), (results, tricks) in zip(meta, res):
        st, d = results[0][0], results[0][1]
        st = "match" if st in ("match", "match?") and not tricks else st
        rid = lab.split("_")[0]
        tally[rid]["tried"] += 1
        if st not in ("match", "differ"):
            tally[rid]["error"] += 1
            continue
        old = (0 if r["status"] == "match" else 1 if r["status"] == "differ" else 2,
               int(r["diffs"]) if r["status"] == "differ" else 0)
        sc = (0 if st == "match" else 1, d if st == "differ" else 0)
        tally[rid]["better" if sc < old else "same" if sc == old else "worse"] += 1
        tally[rid]["match"] += st == "match"
        if r["where"] not in best or sc < best[r["where"]][0]:
            best[r["where"]] = (sc, st, d, lab, new, r)
    better, closer, matched, words = [], 0, 0, 0
    for w, (sc, st, d, lab, new, r) in best.items():
        old = (0 if r["status"] == "match" else 1 if r["status"] == "differ" else 2,
               int(r["diffs"]) if r["status"] == "differ" else 0)
        if sc < old:
            better.append((w, st, d if st == "differ" else 0, int(r["size"] or 0), new))
            matched += st == "match"
            if r["status"] == "differ":
                closer += 1
                words += old[1] - (d if st == "differ" else 0)
    kept = bestof.offer(better, "minedrules") if better else 0
    farm = G6 / "farm"
    with open(farm / "minedrules.tsv", "w") as f:
        f.write("where\tvariant\tstatus\tdiffs\told_status\told_diffs\tsize\n")
        for w, (sc, st, d, lab, new, r) in sorted(best.items()):
            f.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (w, lab, st, d, r["status"], r["diffs"], r["size"]))
    with open(farm / "minedrules_rules.tsv", "w") as f:
        f.write("rule\tsupport\ttried\tbetter\tmatch\tsame\tworse\terror\tbefore\tafter\n")
        for r in rules:
            t = tally.get(r["id"])
            if t:
                f.write("%s\t%d\t%d\t%d\t%d\t%d\t%d\t%d\t%s\t%s\n" % (
                    r["id"], r["support"], t["tried"], t["better"], t["match"], t["same"], t["worse"], t["error"],
                    " ".join(r["before"]), " ".join(r["after"])))
    try:
        st = json.loads(STATS.read_text(encoding="utf-8"))
    except (OSError, ValueError):
        st = {}
    for r in rules:
        t = tally.get(r["id"])
        if t:
            s = st.setdefault(sig(r), {})
            for k in ("tried", "better", "match"):
                s[k] = s.get(k, 0) + t[k]
    STATS.write_text(json.dumps(st, indent=0), encoding="utf-8")
    msg = "%d rules, %d drafts, %d variants, %d better (%d matches, %d differ-drafts closer by %d words), %d kept" % (
        len(rules), nfn, len(jobs), len(better), matched, closer, words, kept)
    timing.log("minedrules", t2 - t1, 0, len(jobs), msg)
    print("minedrules: %s; judge %.1f s, total %.1f s" % (msg, t2 - t1, time.time() - t0))


def main():
    arg = {a.split("=")[0]: (a.split("=", 1)[1] if "=" in a else "") for a in sys.argv[1:] if a.startswith("--")}
    workers = int(arg["--jobs"]) if arg.get("--jobs") else 0
    if "--mine" in arg:
        mine(workers)
    elif "--rules" in arg:
        show(load_rules(), int(arg.get("--top") or 100))
    elif "--rescore" in arg:
        only = {a for a in sys.argv[1:] if not a.startswith("--")}
        rescore(workers or len(os.sched_getaffinity(0)), int(arg.get("--limit") or 0), only or None, int(arg.get("--per") or 12))
    elif "--land" in arg:
        import loopfix
        loopfix.land("minedrules")
    else:
        print(__doc__)


if __name__ == "__main__":
    main()
