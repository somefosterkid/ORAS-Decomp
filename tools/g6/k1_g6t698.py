#!/usr/bin/env python3
"""k1_g6t698.py: giant-row structure census for claim k1:code.bin-q3 (code.bin 0x33cbfc..0x45b1fa).

usage:
  k1_g6t698.py census [--min 300] [--out FILE]   structure census of rows with > MIN diff words inside the claim
  k1_g6t698.py gen WHERE [--file F] [--out P]    weak-call arity variants of a draft (P.<label>.cpp, or stdout)
  k1_g6t698.py glue [--out F] [--apply [--claim]] table rows that hold two functions: A ends in armlink's NOP (b NEXT)
                                                 and B starts at the next word; --apply adds the starts (addstart.py)
  bucketrun.py k1_g6t698 --where ... [--offer]   the same as a variants module (variants(text) -> [(label, text)])

census columns: where origin diffs aligned game_words ours_words ratio umull bl vfp tbl period cover blrun top class
  blrun = longest run of game instructions between two calls that repeats (same mnemonics) right after the call
  top   = the three most common mnemonics of the game body
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, csv, argparse, collections, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
BEST = f"{_G6_ROOT}/cache/sweep/best.tsv"
Q3_LO, Q3_HI = 0x33CBFC, 0x45B1FA     # third address quarter of code.bin (0x100000 + k*(0x5797f8-0x100000)//4)


def in_claim(where):
    return where.startswith("0x") and Q3_LO <= int(where, 16) < Q3_HI


def num(x):
    try:
        return int(x)
    except ValueError:
        return 0


def rows(minw=300):
    out = []
    for r in csv.DictReader(open(BEST), delimiter="\t"):
        if in_claim(r["where"]) and r["status"] not in ("match", "hack", "match?"):
            if num(r["diffs"]) > minw:
                out.append(r)
    return out


def game_insns(where):
    import match, functable
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr
    d = match.disasm(image.bytes(addr, tlen), addr, False, skipdata=True)
    return [tuple((d[o] + " ").split(" ", 1)) for o in sorted(d)], tlen


def period_cover(mn):
    best = (0, 0.0)
    n = len(mn)
    if n < 40:
        return best
    for p in range(2, 65):
        hit = sum(1 for i in range(p, n) if mn[i] == mn[i - p])
        c = hit / float(n - p)
        if c > best[1] + 0.02:
            best = (p, c)
    return best


def call_blocks(mn):
    """split the mnemonic list at calls; return (number of blocks, share of blocks whose shape occurs >= 3 times)"""
    blocks, cur = [], []
    for m in mn:
        cur.append(m)
        if m in ("bl", "blx"):
            blocks.append(tuple(cur)); cur = []
    c = collections.Counter(blocks)
    rep = sum(v for k, v in c.items() if v >= 3)
    return len(blocks), (rep / float(len(blocks)) if blocks else 0.0)


def classify(f):
    if f["game_words"] and f["ours_words"] > 3 * f["game_words"]:
        return "bloat"
    if f["ours_words"] * 2 < f["game_words"]:
        return "short"
    if f["tbl"] >= 1:
        return "switch"
    if f["vfp"] * 4 > f["game_words"]:
        return "vfp"
    if f["cover"] > 0.6:
        return "periodic"
    if f["blrep"] > 0.5 and f["bl"] >= 12:
        return "callrep"
    if f["bl"] * 5 > f["game_words"]:
        return "callseq"
    return "plain"


def feat(r):
    ins, tlen = game_insns(r["where"])
    mn = [i[0] for i in ins]
    c = collections.Counter(mn)
    f = dict(where=r["where"], origin=r["origin"], diffs=num(r["diffs"]), aligned=num(r.get("aligned", "")),
             game_words=tlen // 4, ours_words=num(r["size"]) // 4)
    f["umull"] = c["umull"] + c["umlal"]
    f["bl"] = sum(v for k, v in c.items() if k in ("bl", "blx"))
    f["vfp"] = sum(v for k, v in c.items() if k.startswith("v") or k.startswith("f"))
    f["tbl"] = sum(1 for i in ins if i[0] in ("addls", "ldrls", "addlo", "ldrlo") and i[1].startswith("pc"))
    p, cv = period_cover(mn)
    f["period"], f["cover"] = p, round(cv, 2)
    nb, rep = call_blocks(mn)
    f["blrep"] = round(rep, 2)
    f["top"] = ",".join("%s%d" % kv for kv in c.most_common(4))
    f["ratio"] = round(f["ours_words"] / float(max(1, f["game_words"])), 2)
    f["class"] = classify(f)
    return f


COLS = "where origin diffs aligned game_words ours_words ratio umull bl vfp tbl period cover blrep top class".split()


def census(a):
    t = time.time()
    out = []
    for r in rows(a.min):
        try:
            out.append(feat(r))
        except Exception as e:      # a row the function table cannot place is reported, not dropped
            out.append(dict(where=r["where"], origin=r["origin"], diffs=num(r["diffs"]), **{"class": "ERR " + str(e)[:40]}))
    out.sort(key=lambda f: -f["diffs"])
    fh = open(a.out, "w") if a.out else sys.stdout
    fh.write("\t".join(COLS) + "\n")
    for f in out:
        fh.write("\t".join(str(f.get(k, "")) for k in COLS) + "\n")
    by = collections.Counter(); bw = collections.Counter()
    for f in out:
        by[f["class"]] += 1; bw[f["class"]] += f["diffs"]
    sys.stderr.write("k1 census: %d rows, %.1f s\n" % (len(out), time.time() - t))
    for k, v in bw.most_common():
        sys.stderr.write("  %-10s %4d rows %7d words\n" % (k, by[k], v))


# ---- weak-call arity generator --------------------------------------------------------------------------------------
# Structure found by the census (callrep/switch rows 0x003D6C64, 0x003D808C, 0x003DD228 ...): long chains of inlined
# "create command + bind delegate" blocks, each with a call the linker turned into "mov r0, r0" (a bl to a weak function
# that was not linked, docs/g6/IDIOMS.md g6t47: written as sub_00126174). The argument set-up of that call is still in
# the game (mov r2, #0; mov r1, r2; mov r0, r2; NOP = three arguments), but the drafters guess the arity (m2c: 2,
# Ghidra: 1), so every site is 1-2 words off and the register allocation around it shifts. The generator reads each
# NOP site's argument registers from the game and rewrites the draft's calls to that arity and those constants.
import re
STUB = "sub_00126174"
CALL = re.compile(r"\b" + STUB + r"\(([^;{}]*)\);")
DECL = re.compile(r"^([^\n=;{}()]*\b" + STUB + r")\(([^;{}]*)\);", re.M)
TYPEWORD = re.compile(r"\b(int|s32|u32|void|char|short|long|unsigned|bool)\b|\.\.\.")
ARGREG = ("r0", "r1", "r2", "r3")
SETTERS = ("mov", "mvn", "ldr", "ldrb", "ldrh", "ldrsb", "ldrsh", "add", "sub", "rsb", "and", "orr", "eor", "bic",
           "lsl", "lsr", "asr", "mul", "uxtb", "uxth", "sxtb", "sxth")


def imm(tok):
    tok = tok.strip()
    if not tok.startswith("#"):
        return None
    try:
        return int(tok[1:], 0)
    except ValueError:
        return None


def nop_sites(ins):
    """[(arity, (const or None, ...))] per linker NOP (mov r0, r0) of the game body, in address order"""
    out = []
    for i, (m, a) in enumerate(ins):
        if m != "mov" or not a.strip().startswith("r0, r0"):
            continue
        regs = {}
        j = i - 1
        while j >= 0 and ins[j][0] in SETTERS:
            ops = [o.strip() for o in ins[j][1].split(";")[0].split(",")]
            if not ops or ops[0] not in ARGREG or ops[0] in regs:
                break
            val = ("?", None)
            if ins[j][0] in ("mov", "mvn") and len(ops) == 2:
                v = imm(ops[1])
                if v is not None:
                    val = ("c", v if ins[j][0] == "mov" else ~v)
                elif ins[j][0] == "mov" and ops[1] in ARGREG:
                    val = ("r", ops[1])
            regs[ops[0]] = val
            j -= 1
        n = 0
        while n < 4 and ARGREG[n] in regs:
            n += 1
        vals = []
        for x in range(n):
            kind, v = regs[ARGREG[x]]
            if kind == "r":                    # mov r1, r2: the value of the register it copies, when that is a constant
                kind, v = regs.get(v, ("?", None))
            vals.append(v if kind == "c" else None)
        out.append((n, tuple(vals)))
    return out


def split_args(a):
    a = a.strip()
    if not a:
        return []
    out, d, cur = [], 0, ""
    for ch in a:
        if ch in "([":
            d += 1
        elif ch in ")]":
            d -= 1
        if ch == "," and d == 0:
            out.append(cur.strip()); cur = ""
        else:
            cur += ch
    out.append(cur.strip())
    return out


def lit(v):
    if v < 0:
        return "-" + lit(-v)
    return str(v) if v < 10 else "0x%X" % v


def new_args(sig, old):
    """the call's arguments for a game site, or None when the game passes a value the draft has no expression for"""
    n, vals = sig
    out = []
    for i in range(n):
        if vals[i] is not None:
            out.append(lit(vals[i]))
        elif i < len(old):
            out.append(old[i])
        else:
            return None
    return out


class Call(object):
    """one use of the stub in the draft: [start, end) spans name(args); decl = a prototype, not a call"""
    def __init__(self, start, end, args, decl):
        self.start, self.end, self.args, self.decl = start, end, args, decl


NAME = re.compile(r"\b" + STUB + r"\(")
DECLHEAD = re.compile(r'^\s*(?:extern\s+"C"\s+|extern\s+|static\s+)?(?:[A-Za-z_]\w*[\s\*&]+)+$')
NOTTYPE = ("return", "else", "do", "case", "goto")


def stub_uses(text):
    out = []
    for m in NAME.finditer(text):
        i, d = m.end(), 1
        while i < len(text) and d:
            d += {"(": 1, ")": -1}.get(text[i], 0)
            i += 1
        if d:
            continue
        head = text[text.rfind("\n", 0, m.start()) + 1:m.start()]
        decl = bool(DECLHEAD.match(head)) and not any(w in head.split() for w in NOTTYPE)
        out.append(Call(m.start(), i, text[m.end():i - 1], decl))
    return out


def draft_calls(text):
    return [c for c in stub_uses(text) if not c.decl]


def rewrite(text, sigs):
    """text with call k rewritten to sigs[k] (None = leave) and the stub's prototype widened; None when nothing changes"""
    uses = stub_uses(text)
    calls = [c for c in uses if not c.decl]
    edits, changed = [], 0
    for c, sig in zip(calls, sigs):
        if sig is None:
            continue
        old = split_args(c.args)
        na = new_args(sig, old)
        if na is None or na == old:
            continue
        edits.append((c.start, c.end, "%s(%s)" % (STUB, ", ".join(na)))); changed += 1
    if not changed:
        return None
    # the prototype: one unreferenced return-only function serves every weak call of the unit, so it takes any arity
    for c in uses:
        if c.decl and c.args.strip() != "...":
            edits.append((c.start, c.end, "%s(...)" % STUB))
    out, last = [], 0
    for st, en, rep in sorted(edits):
        out.append(text[last:st]); out.append(rep); last = en
    out.append(text[last:])
    return "".join(out)


MARK = re.compile(r"^//! (\S+) (\S+)", re.M)
_SITES = {}


def sites_of(where):
    if where not in _SITES:
        try:
            _SITES[where] = nop_sites(game_insns(where)[0])
        except Exception:
            _SITES[where] = []
    return _SITES[where]


HISTORY = f"{_G6_ROOT}/cache/sweep/best_history.tsv"
HIST_DIR = f"{_G6_ROOT}/cache/sweep/best_hist"
HIST_MAX = 8
_HIST = None


def history(where):
    """earlier kept drafts of the row, newest first (best_history.tsv parsed once): a later scout often paid for the
    missing argument word with an unrelated one (0x00362B48: a sign extension), so the fix is tried on the older texts too"""
    global _HIST
    if _HIST is None:
        _HIST = collections.defaultdict(list)
        try:
            for r in csv.DictReader(open(HISTORY), delimiter="\t"):
                for k in (r.get("old_key"), r.get("new_key")):
                    if k and k not in _HIST[r["where"]]:
                        _HIST[r["where"]].append(k)
        except IOError:
            pass
    out = []
    for k in reversed(_HIST.get(where, [])):
        try:
            t = open("%s/%s.cpp" % (HIST_DIR, k), errors="replace").read()
        except IOError:
            continue
        if STUB in t:
            out.append(t)
        if len(out) >= HIST_MAX:
            break
    return out


def fixes(text, sites):
    """[(label, text)]: the draft with its weak calls rewritten to the game's sites"""
    calls = draft_calls(text)
    if not sites or not calls:
        return []
    out = []

    def add(label, sigs):
        t = rewrite(text, sigs)
        if t and all(t != o[1] for o in out):
            out.append((label, t))

    def mode(ss):
        n = collections.Counter(s[0] for s in ss).most_common(1)[0][0]
        same = [s for s in ss if s[0] == n]
        return (n, tuple(same[0][1][i] if all(s[1][i] == same[0][1][i] for s in same) else None for i in range(n)))
    if len(sites) == len(calls):
        add("inorder", sites)
    add("mode", [mode(sites)] * len(calls))
    nz = [s for s in sites if s[0] > 0]
    if nz and len(nz) != len(sites):          # arity 0 = set-up not adjacent to the NOP: leave those to the other sites
        add("modenz", [mode(nz)] * len(calls))
    return out


def variants(text):
    """bucketrun/beam module API: [(label, text)] for a draft whose weak calls disagree with the game's NOP sites"""
    m = MARK.search(text)
    if not m:
        return []
    sites = sites_of(m.group(1))
    if not sites:
        return []
    out, seen = [], set([text])
    for i, t in enumerate([text] + [h for h in history(m.group(1)) if h != text]):
        mh = MARK.search(t)
        if not mh or mh.group(1) != m.group(1):
            continue
        for lab, v in fixes(t, sites):
            if v not in seen:
                seen.add(v); out.append((lab if i == 0 else "h%d%s" % (i, lab), v))
    return out


def gen(a):
    text = open(a.file).read() if a.file else None
    if text is None:
        for r in csv.DictReader(open(BEST), delimiter="\t"):
            if r["where"] == a.where:
                text = open(r["path"]).read()
    vs = variants(text)
    sys.stderr.write("k1 gen %s: sites %s, %d variants %s\n" % (a.where, sites_of(a.where)[:6], len(vs), [v[0] for v in vs]))
    for lab, t in vs:
        if a.out:
            open("%s.%s.cpp" % (a.out, lab), "w").write(t)
        else:
            sys.stdout.write(t)
            break

# ---- glued tail calls -----------------------------------------------------------------------------------------------
# Second structure the census found (0x00362AEC, 0x003977F0, 0x0035BE58): a "mov r0, r0" in the MIDDLE of a table row
# is often not an inlined call but armlink's NOP for "b NEXT" (idiom 5): function A ends there and tail-calls function
# B, which starts at the next word; functions.csv glued A in front of B. One draft can never give both (A has no frame,
# or pops before the NOP; B pushes after it). nopsplit.py knows only "ldr; NOP; push" at a row's start; this scan takes
# any offset and asks for evidence:
#   push  the word after the NOP is a push with lr          pop   a pop with lr (and no pc) in the 6 words before it
#   bl    another function of the image calls/branches to the word after the NOP
# and refuses a boundary a branch of the row crosses, an A part that loads from a literal pool (a function that falls
# into the next one has no pool), or one whose pushes and lr-pops do not balance.
NOPW = 0xE1A00000


def is_branch(w):
    return (w >> 25) & 7 == 5 and (w >> 28) != 0xF


def btarget(w, at):
    off = w & 0xFFFFFF
    if off & 0x800000:
        off -= 0x1000000
    return at + 8 + 4 * off


def boundaries(ws, at, targets):
    """[(word index of the new start, evidence)] of one row's words (at = address of ws[0]; targets = {address: number
    of calls/branches from other rows})"""
    out = []
    n = len(ws)
    for i in range(1, n - 1):
        if ws[i] != NOPW:
            continue
        b = i + 1
        cross = False
        for j, w in enumerate(ws):
            if is_branch(w) and not (w >> 24) & 1:
                tj = (btarget(w, at + 4 * j) - at) // 4
                if 0 <= tj < n and (j < b) != (tj < b):
                    cross = True
                    break
        if cross:
            continue
        a = ws[:i]
        if any((w & 0x0F7F0000) == 0x051F0000 or (w & 0x0F3F0F00) == 0x0D1F0A00 for w in a):
            continue                    # ldr/vldr [pc, #n] in A: A has a pool, so it does not end at the NOP
        push = sum(1 for w in a if (w & 0xFFFF4000) == 0xE92D4000)
        pop = sum(1 for w in a if (w & 0xFFFFC000) == 0xE8BD4000)
        poppc = sum(1 for w in a if (w & 0xFFFF8000) == 0xE8BD8000)
        if push and not pop:
            continue
        ev = []
        if (ws[b] & 0xFFFF4000) == 0xE92D4000:
            ev.append("push")
        if any((w & 0xFFFFC000) == 0xE8BD4000 for w in a[-6:]):
            ev.append("pop")
        if targets.get(at + 4 * b):
            ev.append("bl%d" % targets[at + 4 * b])
        if not ev or (push == 0 and ev == ["bl1"] and poppc):
            continue
        out.append((b, "+".join(ev)))
    return out


def glue_scan_game():
    """{(module, start, word index of the new start): evidence} for this MATCH_VERSION's images"""
    import functable, match
    out = {}
    for module, funcs in functable.table().items():
        rows, targets = [], collections.Counter()
        for start, ent in funcs.items():
            if ent[2] != "arm" or ent[0] - start < 12:
                continue
            try:
                image, at, _ = match.locate("%s:%08X" % (module, start))
                n = (image.translate_end(ent[0]) - at) // 4
                ws = [image.word(at + 4 * i) for i in range(n)]
            except Exception:
                continue
            rows.append((start, at, ws))
            for i, w in enumerate(ws):
                if is_branch(w):
                    t = btarget(w, at + 4 * i)
                    if not at <= t < at + 4 * n:
                        targets[t] += 1
        for start, at, ws in rows:
            for bnd, ev in boundaries(ws, at, targets):
                out[(module, start, bnd)] = ev
    return out


def glue_scan(games=("as", "or")):
    import os, subprocess
    t0 = time.time()
    sets = []
    for g in games:
        env = dict(os.environ, MATCH_VERSION="%s-rev2" % g)
        r = subprocess.run([sys.executable, "-I", __file__, "glue", "--one"], env=env, capture_output=True, text=True)
        if r.returncode:
            raise SystemExit(r.stderr[-800:])
        d = {}
        for l in r.stdout.splitlines():
            p = l.split("\t")
            if len(p) == 4:
                d[(p[0], int(p[1], 16), int(p[2]))] = p[3]
        sets.append(d)
    keys = sorted(k for k in sets[0] if all(s.get(k) == sets[0][k] for s in sets))
    sys.stderr.write("k1 glue: %d boundaries in both games (%s per game), %.1f s\n"
                     % (len(keys), "/".join(str(len(s)) for s in sets), time.time() - t0))
    return [(k, sets[0][k]) for k in keys]


def split_rev2(splits, root=None, versions=("as-rev2", "or-rev2")):
    """the Rev 2 tables follow a cut (g6t657's form): config/<v>/functions.csv row main == S becomes A (to the cut) and
    B (main = N), map.csv gets N -> B's Rev 2 start. splits = [(module, S, N)] in main (v1.4) addresses; the offset of
    the cut is the same in both games (glue_scan demands equal words). Returns the number of rows cut."""
    root = Path(root) if root else HERE.parent.parent
    done = 0
    for v in versions:
        fp = root / "config" / v / "functions.csv"
        mp = root / "config" / v / "map.csv"
        with open(str(fp), newline="", encoding="utf-8") as f:
            rd = csv.reader(f); head = next(rd); rows = list(rd)
        col = dict((c, i) for i, c in enumerate(head))
        want = collections.defaultdict(list)
        for m, s0, n0 in splits:
            want[(m, "%08X" % s0)].append(n0 - s0)
        out, added = [], []
        for r in rows:
            cuts = sorted(want.get((r[col["module"]], r[col["main"]]), []))
            start, end = int(r[col["start"]], 16), int(r[col["end"]], 16)
            main = int(r[col["main"]], 16)
            cuts = [c for c in cuts if 0 < c < end - start]
            if not cuts:
                out.append(r)
                continue
            body = int(r[col["body"]])
            edges = [0] + cuts + [end - start]
            for a, b in zip(edges, edges[1:]):
                q = list(r)
                q[col["start"]] = "%08X" % (start + a); q[col["end"]] = "%08X" % (start + b)
                q[col["body"]] = str(b - a if b != end - start else max(body - a, 0))
                q[col["main"]] = "%08X" % (main + a)
                if a:
                    q[col["name"]] = ""; added.append((r[col["module"]], main + a, start + a, r[col["status"]]))
                out.append(q)
            done += len(cuts)
        with open(str(fp), "w", newline="", encoding="utf-8") as f:
            w = csv.writer(f, lineterminator="\n"); w.writerow(head); w.writerows(out)
        with open(str(mp), newline="", encoding="utf-8") as f:
            rd = csv.reader(f); mhead = next(rd); mrows = list(rd)
        have = set((r[0], r[1]) for r in mrows)
        for m, mn, st, status in added:
            if (m, "%08X" % mn) not in have:
                mrows.append([m, "%08X" % mn, "%08X" % st, status])
        order = {}
        for r in mrows:
            order.setdefault(r[0], len(order))
        mrows.sort(key=lambda r: (order[r[0]], int(r[1], 16)))
        with open(str(mp), "w", newline="", encoding="utf-8") as f:
            w = csv.writer(f, lineterminator="\n"); w.writerow(mhead); w.writerows(mrows)
    return done


def join_rev2(joins, root=None, versions=("as-rev2", "or-rev2")):
    """undo of split_rev2 for [(module, S, N)]: row main == N goes back into the row before it (main == S)"""
    root = Path(root) if root else HERE.parent.parent
    done = 0
    for v in versions:
        fp = root / "config" / v / "functions.csv"
        mp = root / "config" / v / "map.csv"
        with open(str(fp), newline="", encoding="utf-8") as f:
            rd = csv.reader(f); head = next(rd); rows = list(rd)
        col = dict((c, i) for i, c in enumerate(head))
        drop = dict(((m, "%08X" % n0), "%08X" % s0) for m, s0, n0 in joins)
        out = []
        for r in rows:
            k = (r[col["module"]], r[col["main"]])
            if k in drop and out and out[-1][col["module"]] == k[0] and out[-1][col["main"]] == drop[k] \
                    and out[-1][col["end"]] == r[col["start"]]:
                a = out[-1]
                a[col["body"]] = str(int(a[col["body"]]) + int(r[col["body"]])); a[col["end"]] = r[col["end"]]
                done += 1
                continue
            out.append(r)
        with open(str(fp), "w", newline="", encoding="utf-8") as f:
            w = csv.writer(f, lineterminator="\n"); w.writerow(head); w.writerows(out)
        with open(str(mp), newline="", encoding="utf-8") as f:
            rd = csv.reader(f); mhead = next(rd); mrows = [r for r in rd if (r[0], r[1]) not in drop]
        with open(str(mp), "w", newline="", encoding="utf-8") as f:
            w = csv.writer(f, lineterminator="\n"); w.writerow(mhead); w.writerows(mrows)
    return done


def claimed():
    """(module, main start) of every ledger row (config/*/matched.csv): a matched row is never cut, whatever best.tsv says
    (g6t698: 0x0041EC64 was 'differ' in a stale best.tsv and matched in the ledger; the full gate lost it)"""
    import match
    out = set()
    for p in sorted((HERE.parent.parent / "config").glob("*/matched.csv")):
        for r in csv.DictReader(open(str(p), encoding="utf-8", newline="")):
            try:
                out.add(match.split_where(r["where"]))
            except Exception:
                pass
    return out


def glue(a):
    if a.one:
        for (m, s, b), ev in sorted(glue_scan_game().items()):
            sys.stdout.write("%s\t%08X\t%d\t%s\n" % (m, s, b, ev))
        return
    rows = glue_scan()
    best = {}
    for r in csv.DictReader(open(BEST), delimiter="\t"):
        best[r["where"]] = r
    by = collections.Counter()
    out = []
    for (m, s, b), ev in rows:
        where = ("0x%08X" % s) if m == "code.bin" else "%s:0x%08X" % (m, s)
        r = best.get(where, {})
        st = r.get("status", "-")
        by[st] += 1; by[st + "_words"] += num(r.get("diffs", "0"))
        out.append((m, s, s + 4 * b, ev, st, r.get("diffs", ""), r.get("origin", "")))
    fh = open(a.out, "w") if a.out else sys.stdout
    fh.write("module\tstart\tnew_start\tevidence\tstatus\tdiffs\torigin\n")
    for m, s, ns, ev, st, d, o in out:
        fh.write("%s\t%08X\t%08X\t%s\t%s\t%s\t%s\n" % (m, s, ns, ev, st, d, o))
    sys.stderr.write("k1 glue by best.tsv status: %s\n" % sorted(by.items()))
    if a.apply:
        import addstart
        n = 0
        cut = []
        led = claimed()
        for m, s, ns, ev, st, d, o in out:
            if "push" not in ev and "pop" not in ev:      # a call target alone is listed, not cut
                continue
            if (m, s) in led:
                continue
            if st in ("match", "hack", "match?") or (a.claim and not (m == "code.bin" and Q3_LO <= s < Q3_HI)):
                continue
            sys.argv = ["addstart.py", "add", "%s:%08X" % (m, ns)]
            try:
                addstart.main(); n += 1; cut.append((m, s, ns))
            except SystemExit as e:
                sys.stderr.write("%s:%08X: %s\n" % (m, ns, e))
        sys.stderr.write("k1 glue: %d starts added, %d Rev 2 table rows cut (run scope.py, then bestrejudge)\n"
                         % (n, split_rev2(cut)))



def main():
    ap = argparse.ArgumentParser()
    sp = ap.add_subparsers(dest="cmd")
    c = sp.add_parser("census"); c.add_argument("--min", type=int, default=300); c.add_argument("--out")
    g = sp.add_parser("gen"); g.add_argument("where"); g.add_argument("--file"); g.add_argument("--out")
    u = sp.add_parser("glue"); u.add_argument("--one", action="store_true"); u.add_argument("--out")
    u.add_argument("--apply", action="store_true"); u.add_argument("--claim", action="store_true")
    a = ap.parse_args()
    if a.cmd == "census":
        census(a)
    elif a.cmd == "gen":
        gen(a)
    elif a.cmd == "glue":
        glue(a)
    else:
        ap.print_help()


if __name__ == "__main__":
    main()
