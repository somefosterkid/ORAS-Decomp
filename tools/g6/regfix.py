"""regfix (g6t128): targeted register-allocation levers for the REG / SCHED_REG near misses (difftax buckets).

armcc 4.1 (-O3 -Otime) probes (tools/g6/probe_specs/regalloc*.py, IDIOMS.md g6t128):
  * incoming registers are fixed by PARAMETER POSITION: an unused parameter still takes its register, so
    game r1/r2 where ours has r0/r1 (difftax 'r1>r0,r2>r1') is a missing leading parameter; m2c names the
    parameters by register (arg1, arg2 = r1, r2) and drops the unused ones -> argfill puts them back;
  * a 64-bit (s64/u64) parameter takes an even pair (r0:r1 or r2:r3): s32 a, s64 b -> a in r0, b in r2:r3
    (r1 skipped), so a 64-bit argument is another 'shift' of the following registers;
  * the callee-saved copy (mov r5, r0; mov r4, r1) of the parameters depends on their position and on which
    values interfere, NOT on the order the body uses them: swapping uses, declaration order, temps for loads,
    commutative operand order, loop form and variable reuse move nothing; swapping two parameters does;
  * call arguments are evaluated right to left (f(g(), h()) calls h first; its result is the one kept in r5):
    the temp order of call arguments (cxxmut m_arg_temp / m_move) is the body-level lever.
API:
  variants(text, moves=None)  [(label, text)] of the head edits (argfill, shiftI.K, swapI.J) of the //! functions
                              (extern "C" only: a C++ head is fixed by its mangled name); quirkfix.variants adds the
                              cheap set (no moves), --rescore passes the difftax register moves
  priority(moves)             cxxmut operators permute.py sweeps first for a register-move signature
  python3 -I tools/g6/regfix.py --rescore [--jobs N] [--limit N] [--all] [WHERE...]
        REG / SCHED / SCHED_REG rows of farm/difftax.tsv (+ farm/quirks.tsv regs64; --all: every differ best draft
        whose head regfix can change): variants judged, better ones offered to bestof (origin regfix);
        rows in farm/regfix.tsv, timing in logs/timings.tsv
  python3 -I tools/g6/regfix.py --land     # the regfix matches into src/<prog>/{autoport,m2c}/
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import os
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")
MARK = re.compile(r"^//! (\S+) (\S+)", re.M)
ARGREG = {"r0": 0, "r1": 1, "r2": 2, "r3": 3}
WIDE = re.compile(r"\b(s64|u64|long long|unsigned long long|f64|double)\b")


def parse_moves(sig):
    """'r1>r0:1,r2>r1:2' -> [('r1', 'r0', 1), ('r2', 'r1', 2)] (game register > ours, count)"""
    out = []
    for part in (sig or "").split(","):
        m = re.match(r"^(\w+)>(\w+):(\d+)$", part.strip())
        if m:
            out.append((m.group(1), m.group(2), int(m.group(3))))
    return out


def head(text, sym):
    """(start, end, [param texts]) of the extern "C" definition head of sym (between its parentheses), or None"""
    m = re.search(r'^extern "C" [^\n;{}()]*?\b%s\s*\(([^()]*)\)\s*\{' % re.escape(sym), text, re.M)
    if not m:
        return None
    ps = [p.strip() for p in m.group(1).split(",")]
    ps = [p for p in ps if p and p != "void"]
    if any(p == "..." for p in ps):
        return None
    return m.start(1), m.end(1), ps


def pname(p):
    m = re.search(r"(\w+)\s*(\[[^\]]*\])?$", p)
    return m.group(1) if m else ""


def slots(ps):
    """the first argument register of each parameter (AAPCS: 64-bit ones on an even pair)"""
    out, r = [], 0
    for p in ps:
        if WIDE.search(p) and "*" not in p:
            r += r & 1
            out.append(r)
            r += 2
        else:
            out.append(r)
            r += 1
    return out


def _fresh(text, ps, k):
    used = set(re.findall(r"\b\w+\b", text))
    n, out = 0, []
    while len(out) < k:
        nm = "unused%d" % n if n else "unused"
        if nm not in used:
            out.append(nm)
            used.add(nm)
        n += 1
    return out


def head_edits(text, sym, moves=None):
    """[(label, new param list)] for the function sym"""
    h = head(text, sym)
    if not h:
        return []
    a, b, ps = h
    out = []
    # argfill: m2c parameter names are their registers (argN); the missing numbers are unused parameters
    # (g6t221: m2c writes the word index in hex, arg8 / argA are stack parameters; up to 16 words)
    nums = [re.fullmatch(r"arg([0-9A-F]+)", pname(p)) for p in ps]
    if ps and all(nums):
        have = [int(m.group(1), 16) for m in nums]
        if have == sorted(have) and have != list(range(len(have))) and max(have) <= 15:
            # a 64-bit argN takes argN and argN+1: no filler for the odd half
            wide = {n + 1 for n, p in zip(have, ps) if WIDE.search(p) and "*" not in p}
            full = {n: p for n, p in zip(have, ps)}
            new = [full.get(n, "s32 arg%X" % n) for n in range(max(have) + 1) if n in full or n not in wide]
            out.append(("argfill", new))
    shifts = set()
    sw = set()
    regs = [(ARGREG[g], ARGREG[o]) for g, o, _ in parse_moves(moves) if g in ARGREG and o in ARGREG]
    up = [(g, o) for g, o in regs if g > o]
    if up:
        lo = min(o for g, o in up)
        k = min(g - o for g, o in up if o == lo)
        st = slots(ps)
        i = next((n for n, s in enumerate(st) if s >= lo), len(ps))
        shifts.add((i, k))
        if k > 1:
            shifts.add((i, 1))
    if moves is None and not out:       # no signature (drafters, regs64 rows): the one-parameter shift
        shifts.add((0, 1))
    pairs = {(g, o) for g, o in regs}
    for g, o in pairs:
        if (o, g) in pairs and g < o:
            st = slots(ps)
            if g in st and o in st:
                sw.add((st.index(g), st.index(o)))
    for i, k in sorted(shifts):
        if i > len(ps) or len(ps) + k > 6:
            continue
        nm = _fresh(text, ps, k)
        out.append(("shift%d.%d" % (i, k), ps[:i] + ["s32 %s" % x for x in nm] + ps[i:]))
    for i, j in sorted(sw):
        new = list(ps)
        new[i], new[j] = new[j], new[i]
        out.append(("swap%d.%d" % (i, j), new))
    return [(lab, a, b, new) for lab, new in out]


_ENTRY = {}


def entry_reads(where):
    """g6t919: the argument registers (r0-r3) the GAME's function reads before it writes them (behave.Arity: a path
    walk over its own code, a lower bound), or None when it cannot be read"""
    if where not in _ENTRY:
        try:
            import behave
            import match
            image, addr, main = match.locate(where)
            if addr & 1 or main & 1:
                _ENTRY[where] = None
            else:
                canon = addr if image.name == "code.bin" else behave.OWN + addr
                _ENTRY[where] = frozenset(r for r in behave.Arity(image).live(canon) if r[0] == "r")
        except (Exception, SystemExit):     # noqa: g6t1026: match.locate exits on a where outside the images
            _ENTRY[where] = None
    return _ENTRY[where]


def shift_refused(lab, new, live):
    """g6t919 (tool:fbehave): shiftI.K puts K unused parameters at position I. When the game reads one of the
    registers those take, the filler is an argument the game USES: the edit shifts every later argument one register
    down (0x004EFCC0: game 'sub r4, r0, #0x74', draft '(s32 unused, s32 arg0, ..)' reads r1) - fewer words off, wrong
    behaviour, arity changed (424 kept m2c-lineage drafts). Such a shift is not offered."""
    m = re.fullmatch(r"shift(\d+)\.(\d+)", lab)
    if not m or live is None or os.environ.get("G6_SHIFTGUARD", "1") == "0":
        return False
    i, k = int(m.group(1)), int(m.group(2))
    st = slots(new)
    return any("r%d" % r in live for r in st[i:i + k])


FILLER = re.compile(r"unused\w*")


def argshift(where, text, live=None):
    """g6t1026 (tool:paramfix): the number of filler parameters ('s32 unused*', a regfix/regtrace shift) of WHERE's extern "C"
    head in TEXT that sit on an argument register the GAME reads before writing it (regfix.entry_reads). Every later argument is
    one register off there: the draft's behaviour is wrong (482 kept drafts, 0x00339C0C). 0 = none or not measurable."""
    explicit = live is not None
    live = entry_reads(where) if live is None else live
    if not live:
        return 0
    # g6t1929: with the entry's live set the arguments the game reads from their home slots count as read (DllSangoIntro:0x00000938:
    # push {r0, r1, ..}, r0 only read as ldr r1, [sp, #0x54]); a homed argument nobody reads stays dead
    home = frozenset() if explicit else home_reads(where)
    n = 0
    for w, sym in MARK.findall(text):
        if w != where:
            continue
        h = head(text, sym)
        if not h:
            continue
        ps = h[2]
        n += sum(1 for p, r in zip(ps, slots(ps)) if FILLER.fullmatch(pname(p)) and ("r%d" % r in live or "r%d" % r in home))
    return n + argdead(where, text, live, homed=False, home=home)


_HOMEREAD = {}


def home_words(words):
    """the argument registers of an entry 'push {r0, ..}' that the function loads back from the slot the push gave them and never
    stores to. Empty when sp moves after the first branch (the slot's offset is not known then)"""
    if not words or words[0] & 0xFFFF0001 != 0xE92D0001:
        return frozenset()
    home, k = {}, 0
    for r in range(16):
        if words[0] >> r & 1:
            if r < 4:
                home[4 * k] = r
            k += 1
    depth, entry, read, written = 0, True, set(), set()
    for w in words[1:]:
        cls, load, off = (w >> 25) & 7, (w >> 20) & 1, None
        if w >> 28 == 15:
            continue
        if cls == 5 or (w & 0x0FFFFFD0) == 0x012FFF10:
            entry = False
            continue
        down = 4 * bin(w & 0xFFFF).count("1") if (w & 0x0FFF0000) == 0x092D0000 else 4 * (w & 0xFF) if (w & 0x0FBF0E00) == 0x0D2D0A00 else \
            (w & 0xFF) << 32 - 2 * (w >> 8 & 15) & 0xFFFFFFFF | (w & 0xFF) >> 2 * (w >> 8 & 15) if (w & 0x0FFFF000) == 0x024DD000 else 0
        if down:
            if not entry:
                return frozenset()
            depth += down
            continue
        if (w >> 16) & 15 != 13:
            continue
        n = 1
        if cls == 2 and (w >> 23) & 3 == 3 and not (w >> 21) & 1:                  # ldr / str [sp, #k]
            off = w & 0xFFF
        elif cls == 6 and (w & 0x0F200E00) == 0x0D000A00 and (w >> 23) & 1:        # vldr / vstr
            off, n = 4 * (w & 0xFF), 2 if (w >> 8) & 1 else 1
        elif cls == 0 and (w & 0x01E00090) == 0x01C00090 and w & 0x60:              # ldrd / strd / ldrh / strh with an immediate
            off = (w >> 4 & 0xF0) | w & 15
            if not load and w & 0x40:
                n, load = 2, not w & 0x20
        if off is None:
            continue
        for q in range(n):
            r = home.get((off & ~3) + 4 * q - depth)
            if r is not None:
                (read if load else written).add("r%d" % r)
    return frozenset(read - written)


def home_reads(where):
    """g6t1929: home_words of WHERE's game function; empty when it cannot be read"""
    if where not in _HOMEREAD:
        try:
            import functable
            import match
            image, addr, main = match.locate(where)
            tab = functable.table().get(image.name[:-4] if image.name.endswith(".cro") else image.name, {})
            code = image.bytes(addr, image.translate_end(tab[main][0]) - addr) if main in tab and not addr & 3 else b""
            _HOMEREAD[where] = home_words([int.from_bytes(code[i:i + 4], "little") for i in range(0, len(code) - 3, 4)])
        except (Exception, SystemExit):     # noqa: outside the images
            _HOMEREAD[where] = frozenset()
    return _HOMEREAD[where]


_HOMED = {}
VOIDED = re.compile(r"(?<=[;{}])\s*\(void\)\s*\w+\s*;")     # g6t1929: '(void)arg0;' reads nothing (0x004B510C)


NOWRITE = re.compile(r"^(?:cmp|cmn|tst|teq|str|push|stm|vstr|vpush|nop|pld)")
XFER = re.compile(r"^(?:b|bl|blx|bx)(?:eq|ne|hi|lo|hs|ls|ge|lt|gt|le|mi|pl|cc|cs|vs|vc)?\s|^\w+ pc\b|^pop .*pc|^ldm.*pc")


def entry_scan(lines):
    """(homed, unwritten): lines = the game's entry instructions in order. homed: the entry push saves r0. unwritten:
    the argument registers not overwritten before the first branch/call (a call may read them: behave.Arity's live
    set is a lower bound that misses an r0 handed on untouched, DllField 0x14684 'mov r6, r1; bl')"""
    homed = bool(lines) and bool(re.match(r"(?:push|stmdb sp!,) \{r0\b", lines[0]))
    written = set()
    for x in lines:
        if XFER.match(x):
            break
        if NOWRITE.match(x):
            continue
        m = re.match(r"^\w+ (r[0-3]),", x)
        if m:
            written.add(m.group(1))
    return homed, frozenset("r%d" % i for i in range(4)) - written


def entry_homed(where):
    """g6t1083: (homed, unwritten) of the game's entry (entry_scan); (True, all) when it cannot be read (not judged)"""
    if where not in _HOMED:
        try:
            import match
            image, addr, main = match.locate(where)
            d = match.disasm(image.bytes(addr, 128), addr, False)
            lines = [d[k] for k in sorted(d)]
            if not lines:
                raise ValueError("no disassembly")
            _HOMED[where] = entry_scan(lines)
        except (Exception, SystemExit):     # noqa: outside the images
            _HOMED[where] = (True, frozenset(("r0", "r1", "r2", "r3")))
    return _HOMED[where]


def argdead(where, text, live=None, homed=None, home=frozenset()):
    """g6t1083 (the other argshift direction, DllBattle 0x31648): parameters the draft USES on argument registers below
    the lowest one the game reads (the game ignores r0 and takes the object in r1; the draft reads it from r0): every
    argument is one register off. Fillers are not counted (argshift does those); a homed entry push (push {r0..})
    is not judged. 0 = none or not measurable."""
    explicit = live is not None
    live = entry_reads(where) if live is None else live
    if not live:
        return 0
    if homed is None:
        homed, unwritten = (False, frozenset()) if explicit else entry_homed(where)
    else:
        unwritten = home        # read from its home slot: not dead; the other registers below lo stay dead
    if homed:
        return 0
    lo = min(int(r[1:]) for r in live)
    n = 0
    for w, sym in MARK.findall(text):
        if w != where:
            continue
        h = head(text, sym)
        if not h:
            continue
        body = VOIDED.sub(";", text[h[1]:])
        n += sum(1 for p, r in zip(h[2], slots(h[2])) if r < lo and "r%d" % r not in unwritten and not FILLER.fullmatch(pname(p)) and pname(p)
                 and re.search(r"\b%s\b" % re.escape(pname(p)), body))
    return n


def variants(text, moves=None):
    """[(label, text)]: regfix head edits of every //! function of text (moves: the difftax regmoves column)"""
    out, seen = [], {text}
    for where, sym in MARK.findall(text):
        for lab, a, b, new in head_edits(text, sym, moves):
            if lab.startswith("shift") and shift_refused(lab, new, entry_reads(where)):
                continue
            t = text[:a] + ", ".join(new) + text[b:]
            if t not in seen:
                seen.add(t)
                out.append((lab, t))
            if lab == "argfill" and re.search(r"\barg0\b", t) and not re.search(r"\barg0\b", text):
                import quirkfix     # the calls m2c left without the incoming r0: X() -> X(arg0)
                t2 = dict(quirkfix.EDITS)["arg0"](t)
                if t2 not in seen:
                    seen.add(t2)
                    out.append(("argfill+arg0", t2))
        # g6t919: the inverse of a wrong shift: 'unused' fillers on registers the game reads are dropped again
        live, h = entry_reads(where), head(text, sym)
        if h and live and os.environ.get("G6_SHIFTGUARD", "1") != "0":
            a, b, ps = h
            st = slots(ps)
            keep = [p for i, p in enumerate(ps) if not (re.fullmatch(r"unused\d*", pname(p)) and "r%d" % st[i] in live)]
            if len(keep) < len(ps):
                t = text[:a] + ", ".join(keep) + text[b:]
                if t not in seen:
                    seen.add(t)
                    out.append(("unshift", t))
    return out


def priority(moves):
    """cxxmut operators to sweep first for a difftax register-move signature (permute.py --regmoves)"""
    import cxxmut
    regs = parse_moves(moves)
    try:        # g6t720: the measured k5 prior (9,261 single steps, k5_g6t709_prior.tsv): m_move was first but moves registers 2.6%
        import k5_g6t709
        if regs and k5_g6t709.prior():
            only_args = all(g in ARGREG and o in ARGREG for g, o, _ in regs)
            return k5_g6t709.order("args" if only_args else "multi")[:6]
    except Exception:    # noqa: the prior is optional, the hand order below stays the fallback
        pass
    args = any(g in ARGREG and o in ARGREG for g, o, _ in regs)
    saved = any(g in ("r4", "r5", "r6", "r7", "r8") for g, o, _ in regs)
    first = []
    if args:        # argument registers: evaluation order of call arguments, copies of incoming args
        first += [cxxmut.m_arg_temp, cxxmut.m_arg_copy, cxxmut.m_move]
    if saved:       # callee-saved order: which value is computed first, temps, copies
        first += [cxxmut.m_move, cxxmut.m_copy_temp, cxxmut.m_arg_copy, cxxmut.m_inline_temp]
    out = []
    for f in first:
        if f not in out:
            out.append(f)
    return out


def rows_to_score(every=False):
    """[(bestof row, regmoves)]: the REG / SCHED / SCHED_REG difftax rows and the quirks.tsv regs64 rows
    (every=True: every differ/error best draft)"""
    import bestof
    tab = bestof.table()
    want = {}
    p = G6 / "farm" / "difftax.tsv"
    if p.is_file():
        for f in csv.reader(open(p, encoding="utf-8"), delimiter="\t"):
            if len(f) > 4 and f[4] in ("REG", "SCHED", "SCHED_REG"):
                want[f[0]] = f[5] if len(f) > 5 else ""
    q = G6 / "farm" / "quirks.tsv"
    if q.is_file():
        for f in csv.reader(open(q, encoding="utf-8"), delimiter="\t"):
            if len(f) > 5 and "regs64" in f[5]:
                want.setdefault(f[0], None)
    if every:
        for w, r in tab.items():
            if r["status"] in ("differ", "error"):
                want.setdefault(w, None)
    return [(tab[w], mv) for w, mv in want.items() if w in tab and tab[w]["status"] in ("differ", "error")]


def workers_by_memory(rss_kb=150 * 1024):
    """min(nproc, half of MemAvailable / (per-worker RSS x 1.5))"""
    import poolsize     # g6t661: load-aware (free cores = nproc - loadavg)
    return poolsize.workers(rss_kb / 1024)


def rescore(workers, limit=0, only=None, every=False):
    """regfix variants of the register rows judged; better ones offered to bestof (origin regfix)."""
    import time
    import bestof
    import match
    import timing
    t0 = time.time()
    work = G6 / "cache" / "regfix"
    work.mkdir(parents=True, exist_ok=True)
    rows = rows_to_score(every)
    if only:
        rows = [(r, mv) for r, mv in rows if r["where"] in only]
    jobs, meta, nfn = [], [], 0
    for r, mv in rows:
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        m = match.row_marker(text, r["where"], MARK)
        if not m:
            continue
        vs = variants(text, mv)
        if not vs:
            continue
        nfn += 1
        for lab, new in vs:
            p = work / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), lab.replace("+", "_")))
            jobs.append((str(p), [(match.canon_where(m.group(1)), m.group(2))], new))
            meta.append((r, mv, lab, new))
        if limit and nfn >= limit:
            break
    print("regfix: %d rows, %d drafts with variants, %d variants (%.1f s)" % (len(rows), nfn, len(jobs), time.time() - t0), flush=True)
    judge(jobs, meta, workers, "regfix", "regfix", nfn, t0)


def judge(jobs, meta, workers, origin, name, nfn, t0):
    """judge the variant jobs (match.check_parallel), offer the better ones to bestof under origin, write
    farm/<name>.tsv and farm/<name>_hacks.tsv, log the timing. meta: (bestof row, regmoves, label, text) per job.
    Returns {label: [matches, closer drafts, words closer]} (best variant per function)."""
    import time
    import bestof
    import match
    import timing
    t1 = time.time()
    res = match.check_parallel(jobs, workers=workers)
    t2 = time.time()
    best, hacks = {}, {}
    for (r, mv, lab, new), (results, tricks) in zip(meta, res):
        st, d = results[0][0], results[0][1]
        if st == "hack" or st in ("match", "match?") and tricks:
            if not d:
                hacks.setdefault(r["where"], (lab, ",".join(tricks)))     # matches only with a lint trick (m2c goto)
            continue
        st = "match" if st in ("match", "match?") else st
        if st not in ("match", "differ"):
            continue
        sc = (0 if st == "match" else 1, d if st == "differ" else 0)
        if r["where"] not in best or sc < best[r["where"]][0]:
            best[r["where"]] = (sc, st, d, lab, new, r, mv)
    better, closer, matched, words = [], 0, 0, 0
    bylab = {}
    for w, (sc, st, d, lab, new, r, mv) in best.items():
        old = (0 if r["status"] == "match" else 1 if r["status"] == "differ" else 2,
               int(r["diffs"]) if r["status"] == "differ" else 0)
        if sc < old:
            better.append((w, st, d if st == "differ" else 0, int(r["size"] or 0), new))
            matched += st == "match"
            bl = bylab.setdefault(lab, [0, 0, 0])
            bl[0 if st == "match" else 1] += 1
            if r["status"] == "differ":
                closer += 1
                words += old[1] - (d if st == "differ" else 0)
                bl[2] += old[1] - (d if st == "differ" else 0)
    kept = bestof.offer(better, origin) if better else 0
    with open(G6 / "farm" / (name + ".tsv"), "w") as f:
        f.write("where\tvariant\tstatus\tdiffs\told_status\told_diffs\tsize\tregmoves\n")
        for w, (sc, st, d, lab, new, r, mv) in sorted(best.items()):
            f.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (w, lab, st, d, r["status"], r["diffs"], r["size"], mv or ""))
    with open(G6 / "farm" / (name + "_hacks.tsv"), "w") as f:
        f.write("where\tvariant\ttricks\n")
        for w, (lab, tr) in sorted(hacks.items()):
            f.write("%s\t%s\t%s\n" % (w, lab, tr))
    msg = "%d drafts, %d variants, %d better (%d matches, %d differ-drafts closer by %d words), %d kept, %d match only with a lint trick (farm/%s_hacks.tsv); by variant %s" % (
        nfn, len(jobs), len(better), matched, closer, words, kept, len(set(hacks) - {w for w, *_ in better if _[0] == "match"}), name,
        " ".join("%s=%d/%d/%dw" % (k, v[0], v[1], v[2]) for k, v in sorted(bylab.items())))
    timing.log(name, t2 - t1, 0, len(jobs), msg)
    print("%s: %s; judge %.1f s on %d workers, total %.1f s" % (name, msg, t2 - t1, workers, time.time() - t0))
    return bylab


def cxx_census():
    """g6t134: the drafts whose head is a C++ method (no extern "C"): can a parameter edit reach them?  Result on the
    21772 best drafts: 21736 extern "C"; 36 C++ heads, of which the REG ones are D1Ev destructors (no parameters to add)
    and the rest are ctor/error drafts, so there is no C++ method with a parameter-shift signature to edit."""
    out = []
    for r, mv in rows_to_score(True):
        t = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        m = match.row_marker(t, r["where"], MARK)
        if m and not head(t, m.group(2)):
            out.append((r["where"], r["status"], m.group(2), mv))
    return out


def main():
    a = sys.argv[1:]
    opt = {x.split("=")[0]: (x.split("=", 1)[1] if "=" in x else "1") for x in a if x.startswith("--")}
    rest = [x for x in a if not x.startswith("--")]
    if "--cxx" in opt:
        for x in cxx_census():
            print(*x)
        return
    if "--land" in opt:
        return land()
    if "--rescore" in opt:
        rest = [y for x in rest for y in (Path(x[1:]).read_text().split() if x.startswith("@") else [x])]   # g6t573: @FILE of WHEREs
        rescore(int(opt.get("--jobs", 0)) or workers_by_memory(), int(opt.get("--limit", 0)), set(rest) or None,
                "--all" in opt)
        return
    for w in rest:      # show the variants of the best draft of WHERE
        import bestof
        r = bestof.get(w)
        text = Path(r["path"]).read_text(encoding="utf-8")
        for lab, new in variants(text, opt.get("--moves")):
            print(w, lab)


def land(origin="regfix"):
    """copy the regfix matches kept in bestof into src/<prog>/{autoport,m2c}/ of this tree (switchfix.land's
    rules: one-function sources, not listed yet, no folder include, file not there); prints the paths for record.py"""
    import bestof
    import config
    import match
    root = HERE.parent.parent
    listed = {match.canon_where(r["where"]) for r in csv.DictReader(open(config.CONFIG / "matched.csv"))}
    out = []
    for w, r in sorted(bestof.table().items()):
        if r["origin"] != origin or r["status"] != "match" or match.canon_where(w) in listed:
            continue
        text = Path(r["path"]).read_text(encoding="utf-8")
        places = {match.canon_where(x) for x, _ in match.MARKER.findall(text)}
        if places != {match.canon_where(w)} or '#include "/' in text:
            print("land: skip %s (%d places or a folder include)" % (w, len(places)), file=sys.stderr)
            continue
        mod, _, addr = match.canon_where(w).rpartition(":")
        prog = mod or "main"
        kind = "m2c" if "//m2c-draft" in text else "autoport"
        dest = root / "src" / prog / kind / ("%s_%08X.cpp" % (prog, int(addr, 16)))
        if dest.exists():
            print("land: skip %s (%s exists)" % (w, dest), file=sys.stderr)
            continue
        dest.parent.mkdir(parents=True, exist_ok=True)
        dest.write_text(text, encoding="utf-8", newline="\n")
        out.append(dest)
    for p in out:
        print(p)


if __name__ == "__main__":
    main()


_MOVES = None


def moves_of(where):
    """the regmoves column of WHERE in farm/difftax.tsv ('' when the row has none, None when no row)"""
    global _MOVES
    if _MOVES is None:
        _MOVES = {}
        p = G6 / "farm" / "difftax.tsv"
        if p.is_file():
            for f in csv.reader(open(p, encoding="utf-8"), delimiter="\t"):
                if len(f) > 4 and f[4] != "signature":
                    _MOVES[f[0]] = f[5] if len(f) > 5 else ""
    return _MOVES.get(where)
