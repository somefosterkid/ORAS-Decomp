"""repairpack: a compact repair loop for cheap-model (Haiku) agents: next / pack / try / fix.

  python3 -I tools/g6/repairpack.py next N [close|far|all] [--id ID]  # N unclaimed functions with a compiling draft
  python3 -I tools/g6/repairpack.py pack WHERE                       # the packet for one function (~2-4k tokens)
  python3 -I tools/g6/repairpack.py try WHERE FILE                   # judge FILE on both games: one line
  python3 -I tools/g6/repairpack.py fix WHERE FILE                   # the mechanical modules on FILE, best variant, then try it

next: best.tsv rows (status differ, 3+ words = CLOSE 3-10, FAR >10) of game functions in neither ledger, not claimed
  (claims.sqlite key fn:WHERE, taken atomically: no duplicates across agents). Sorted by the nearest matched neighbour
  first (same shape 0, same loose shape 1, same class 2, none 3), then words to go.
pack: asm window round the first divergence (the whole function under 60 instructions), the best draft, the judge
  summary, 2 matched neighbours (shape twins) with their FULL source, the IDIOMS.md lines the difftax tags point to, flags.
try: bestof.judge (both games, worse counts): 'WHERE before -> after words MATCH|DIFFER|ERROR'. Closer: offered to
  bestof as origin llm. MATCH: staged under src/<mod>/landlint/ of this worktree, linted (portlint, host64), recorded.
  At most 4 tries per function per agent (cap in TRY_CAP); the counter lives in farm/repairpack/tries.tsv.
fix: the edited FILE through quirkfix.variants (quirk, regfix, switchfix, twinxfer, loopfix, farfix), every variant judged
  on as-rev2 in one parallel batch (object cache), symbol renames (symfix.classify); the best variant is written to
  FILE.fix.cpp and tried like try. The permuter is NOT part of the loop.
Every step logs to logs/timings.tsv (repairpack_*).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import collections
import csv
import os
import re
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
sys.path[:0] = [str(HERE), str(ROOT / "tools")]
import timing

TRY_CAP = 4
STATE = G6 / "farm" / "repairpack"
BEST = G6 / "cache" / "sweep" / "best.tsv"
MODES = {"close": (3, 10), "far": (11, 10 ** 9), "all": (3, 10 ** 9)}


def canon(w):
    m, _, a = w.strip().rpartition(":")
    m = m[:-4] if m.endswith(".cro") else m
    n = int(a, 16)
    return f"0x{n:08X}" if m in ("", "code.bin") else f"{m}:0x{n:08X}"


def me_id():
    for p in (ROOT, *ROOT.parents):
        if p.name.startswith("wt-"):
            return p.name[3:]
    return os.environ.get("G6_WORKER", "agent")


def tlog(step, t0, c0, n, note=""):
    timing.log("repairpack_" + step, time.time() - t0, time.process_time() - c0, n, note)


def csv_rows(rel):
    with open(ROOT / "config" / rel, encoding="utf-8", newline="") as f:
        return list(csv.DictReader(f))


def ledger():
    """{(module, main addr int): row} of as-rev2/matched.csv, plus the set of wheres matched on either game."""
    rows, both = {}, set()
    for v in ("as-rev2", "or-rev2"):
        for r in csv_rows(v + "/matched.csv"):
            both.add(canon(r["where"]))
            if v == "as-rev2":
                rows[canon(r["where"])] = r
    return rows, both


def functions():
    """{canon where: row} and {(module, start): row} of the as-rev2 function table (not stubs)."""
    by_where, by_start = {}, {}
    for r in csv_rows("as-rev2/functions.csv"):
        if r["kind"] == "stub" or not r["main"]:
            continue
        w = canon(("" if r["module"] == "code.bin" else r["module"] + ":") + r["main"])
        by_where[w] = r
        by_start[(r["module"], int(r["start"], 16))] = r
    return by_where, by_start


def where_of(r):
    return canon(("" if r["module"] == "code.bin" else r["module"] + ":") + r["main"])


def neighbour_info():
    """-> (strict {(module,start): shape}, loose {...}, idx_strict, idx_loose): shapes.index is a pickle (20 ms)."""
    import shapes
    out = []
    for loose in (False, True):
        idx = shapes.index(loose)
        rev = {}
        for s, members in idx.items():
            for m in members:
                rev[m] = s
        out += [rev, idx]
    return out[0], out[2], out[1], out[3]


def neighbours(r, by_start, led, nb, n=2):
    """[(kind, row)] up to n matched functions of similar shape: same shape, same loose shape, same class, nearest."""
    rev_s, rev_l, idx_s, idx_l = nb
    key = (r["module"], int(r["start"], 16))
    out, seen = [], {key}

    def add(kind, members):
        c = []
        for m in members:
            x = by_start.get(m)
            if x and m not in seen and where_of(x) in led:
                c.append(x)
        c.sort(key=lambda x: abs(int(x["body"]) - int(r["body"])))
        for x in c:
            if len(out) < n and (x["module"], int(x["start"], 16)) not in seen:
                seen.add((x["module"], int(x["start"], 16)))
                out.append((kind, x))
    if key in rev_s:
        add("same shape", idx_s[rev_s[key]])
    if len(out) < n and key in rev_l:
        add("same loose shape", idx_l[rev_l[key]])
    if len(out) < n and r.get("class"):
        add("same class", [(x["module"], int(x["start"], 16)) for x in by_start.values()
                           if x["class"] == r["class"] and x["module"] == r["module"]])
    if len(out) < n:
        near = sorted((x for x in by_start.values() if x["module"] == r["module"] and where_of(x) in led),
                      key=lambda x: abs(int(x["main"], 16) - int(r["main"], 16)))[:6]
        add("nearest matched", [(x["module"], int(x["start"], 16)) for x in near])
    return out


# ---------------------------------------------------------------- next
def structor_penalty():
    """g6t187: {(module, start int): 1|2} for constructors / destructors. They mostly stall on armcc's vptr-store order (g6h4,
    g6h5, g6h6), so plain functions come first (penalty 1); a derived class whose base class is not modelled
    (classgraph base cls None) is the worst (2: g6h6 refused 4 of 5)."""
    import json
    try:
        cg = json.loads((ROOT / "config/g6/classgraph.json").read_text(encoding="utf-8"))
    except (OSError, ValueError):
        cg = {}
    out = {}
    for r in csv_rows("as-rev2/ctors.csv"):
        g = cg.get(r["class"], {})
        bad = any(b.get("cls") is None for b in g.get("bases", []))
        out[(r["module"], int(r["function"], 16))] = 2 if bad else 1
    return out


def cmd_next(a):
    t0, c0 = time.time(), time.process_time()
    import claim
    lo, hi = MODES[a.slice]
    if a.min_words is not None:           # g6s1: a tier of its own (10-40 words), between close and far
        lo = a.min_words
    if a.max_words is not None:
        hi = a.max_words
    led, both = ledger()
    by_where, by_start = functions()
    game = set()
    with open(ROOT / "config" / "scope.tsv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["class"] in WORK_CLASSES:
                game.add(canon(r["where"]))
    # g6h7: a function already given up (claim.py giveup) is not handed out again unless its best draft changed since
    c0db = claim.db()
    gave = {}
    for fn, tt in c0db.execute("SELECT fn, MAX(t) FROM attempts WHERE kind='giveup' GROUP BY fn"):
        gave[canon(fn)] = tt
    skipped_gave = 0
    cands = []
    for line in open(BEST, encoding="utf-8").read().splitlines()[1:]:
        f = line.split("\t")
        if len(f) < 7 or f[2] != "differ" or not f[3].isdigit():
            continue
        d = int(f[3])
        if not lo <= d <= hi or f[0] in both or f[0] not in game or f[0] not in by_where:
            continue
        if not Path(f[6]).exists():
            continue
        gt = gave.get(f[0])
        if gt is not None and Path(f[6]).stat().st_mtime <= gt:
            skipped_gave += 1
            continue
        cands.append((f[0], d))
    nb = neighbour_info()
    rank = {"same shape": 0, "same loose shape": 1, "same class": 2}
    keyed = []
    mstart = {m for m, x in by_start.items() if where_of(x) in led}     # matched (module, start)
    sh_s = {s for s, ms in nb[2].items() if any(m in mstart for m in ms)}
    sh_l = {s for s, ms in nb[3].items() if any(m in mstart for m in ms)}
    cls = {(x["module"], x["class"]) for m, x in by_start.items() if m in mstart and x["class"]}
    pen = structor_penalty()
    for w, d in cands:
        r = by_where[w]
        key = (r["module"], int(r["start"], 16))
        k = 3
        if key in nb[0] and nb[0][key] in sh_s:
            k = 0
        elif key in nb[1] and nb[1][key] in sh_l:
            k = 1
        elif (r["module"], r["class"]) in cls:
            k = 2
        p = pen.get(key, 0)
        if not p and r["method"].startswith("~"):
            p = 1
        keyed.append((p, k, d, w))
    keyed.sort()
    c = claim.db()
    got = []
    me = a.id or me_id()
    import io
    import contextlib
    for _, k, d, w in keyed:
        if len(got) >= a.n:
            break
        with contextlib.redirect_stdout(io.StringIO()):
            ok = claim.take(c, me, "fn:" + w)
        if ok:
            r = by_where[w]
            got.append(f"{w}\t{d} words\t{'CLOSE' if d <= 10 else 'MID' if d <= 40 else 'FAR'}\tneighbour: {['same shape', 'same loose shape', 'same class', 'none'][k]}\t{r['body']} B {r['mode']}\t{r['name'] or r['class']}")
    print("\n".join(got) if got else "nothing unclaimed")
    tlog("next", t0, c0, len(got), f"{a.slice} of {len(cands)}, {skipped_gave} given up and unchanged skipped")


# ---------------------------------------------------------------- pack
PREAMBLE = re.compile(r"^(typedef |#include|// Ghidra's names|/\*\s*$| \*|\*/|#define M2C_|//m2c-draft)")


def clean_draft(text):
    """the draft without m2c's fixed preamble (comment block, unused M2C_ macros and unknown typedefs)."""
    lines = text.splitlines()
    body = "\n".join(lines)
    out, in_c = [], False
    for l in lines:
        s = l.strip()
        if in_c:
            if "*/" in s:
                in_c = False
            continue
        if s.startswith("/*") and "*/" not in s:
            in_c = True
            continue
        if s.startswith("/*") and s.endswith("*/"):
            continue
        m = re.match(r"#define (M2C_\w+)", s)
        if m and len(re.findall(r"\b%s\b" % m.group(1), body)) < 2:
            continue
        m = re.match(r"typedef \w+ +(M2C_UNK\w*|s64|u64);", s)
        if m and len(re.findall(r"\b%s\b" % m.group(1), body)) < 2:
            continue
        if s.startswith("//m2c-draft") or s.startswith("// Ghidra's names"):
            continue
        out.append(l)
    return re.sub(r"\n{3,}", "\n\n", "\n".join(out)).strip("\n")


def asm_check(path, where):
    """match.py check --asm on as-rev2: (rows, header, words) with rows [(star, offset, game, ours)]; None if no compile."""
    r = subprocess.run([sys.executable, "-I", str(ROOT / "tools" / "match.py"), "check", str(path), where, "--asm"],
                       capture_output=True, text=True, cwd=ROOT)
    txt = r.stdout.splitlines()
    rows, head, extra = [], "", []
    done = False
    for l in txt:
        m = None if done else re.match(r"([* ]) \+([0-9A-F]{4}) (.*)$", l)
        if re.match(r"\s*\d+ of \d+ (half )?words? differ", l):
            done = True
        if m:
            body = m.group(3)
            g, o = (body[:43], body[43:]) if len(body) > 43 else (body, "")
            rows.append((m.group(1), m.group(2), g.strip(), o.strip()))
        elif re.match(r"\s*\d+ of \d+ half words? differ|\s*\d+ of \d+ words differ|\s*size:|\s*\+ \d+ half words|\s*\+ \d+ words", l):
            extra.append(l.strip())
        elif "bytes," in l:
            head = re.sub(r",\s*4\.1/b1049.*$", "", l.strip())
    return rows, head, extra, r.stdout + r.stderr


def window(rows, around=4, whole=60):
    if len(rows) < whole:
        sel = rows
        note = ""
    else:
        first = next((i for i, r in enumerate(rows) if r[0] == "*"), 0)
        lo, hi = max(0, first - around), min(len(rows), first + around + 5)
        sel = rows[lo:hi]
        note = f"(window: rows {lo}-{hi} of {len(rows)}; first divergence at row {first})\n"
    w = max([len(r[2]) for r in sel] + [10])
    return note + "\n".join(f"{r[0]} +{r[1]} {r[2]:<{w}}  | {r[3]}" for r in sel)


def hunks_text(rows, ctx=1, cap=48):
    """g6t208: the differing hunks of asm_check rows, compact (game | ours), ctx rows around each, '...' between."""
    if not rows:
        return ""
    bad = [i for i, r in enumerate(rows) if r[0] == "*"]
    keep = sorted({j for i in bad for j in range(max(0, i - ctx), min(len(rows), i + ctx + 1))})
    w = max([len(rows[j][2]) for j in keep] + [10])
    out, last = [], None
    for j in keep:
        if last is not None and j != last + 1:
            out.append("   ...")
        r = rows[j]
        out.append(f"{r[0]} +{r[1]} {r[2]:<{w}} | {r[3]}")
        last = j
        if len(out) >= cap:
            out.append(f"   ... ({len(bad)} differing rows in all)")
            break
    return "\n".join(out)


IDIOM_KEYS = {
    "REG": ("register", "regalloc", "swap", "r4", "parameter"), "SCHED": ("schedul", "order"),
    "COND": ("condition", "predicat", "compare", "ternary"), "BRPRED": ("predicat", "branch"),
    "MODE": ("thumb", "@flags"), "CALL": ("callee", "call", "import"), "OFFSET": ("offset", "member", "struct"),
    "IMM": ("constant", "immediate", "literal"), "POOL": ("pool", "literal", "extern"), "STACK": ("stack", "frame"),
    "SAVEREGS": ("push", "saved", "callee-saved"), "WIDTH": ("byte", "halfword", "u8", "s16", "width"),
    "EXTRA": ("tail", "nop", "inline", "extra"), "MISSING": ("tail", "nop", "inline", "missing"),
    "SIZE": ("size", "tail", "shared"), "SHORT": ("stub", "short"), "LOOP": ("loop",), "UNEXPLAINED": ("flag",),
}


def idiom_lines(where, extra_tags=()):
    tags = collections.Counter()
    try:
        for line in open(G6 / "farm" / "difftax.tsv", encoding="utf-8"):
            f = line.rstrip("\n").split("\t")
            if f[0] == where and len(f) > 4:
                for b in f[3].split(","):
                    tags[re.sub(r":.*", "", b)] += 1
                break
    except OSError:
        pass
    for t in extra_tags:
        tags[t] += 1
    if not tags:
        return "", []
    lines = [l.strip() for l in (ROOT / "docs/g6/IDIOMS.md").read_text(encoding="utf-8").splitlines()
             if l.startswith(("- ", "* ", "1. ")) and len(l) > 60]
    scored = []
    for i, l in enumerate(lines):
        low = l.lower()
        s = sum(2 for t in tags for k in IDIOM_KEYS.get(t, ()) if k in low)
        s += 3 * sum(1 for t in tags if t.lower() in low.split("**")[1:2][0:1][0].lower()) if "**" in l else 0
        if s >= 4:
            scored.append((-s, len(l), i))
    scored.sort()
    pick = [lines[i] for _, _, i in scored[:4]]
    return ",".join(f"{t}:{n}" for t, n in tags.most_common(5)), [p[:240] for p in pick]


def cmd_pack(a):
    t0, c0 = time.time(), time.process_time()
    import bestof
    where = canon(a.where)
    by_where, by_start = functions()
    r = by_where.get(where)
    if not r:
        raise SystemExit(f"{a.where}: not a function of the Rev 2 table")
    led, both = ledger()
    out = [f"== {where}  rev2 {r['start'].upper()}  {r['body']} B  {r['mode']}  {r['name'] or '-'}"
           + (f"  class {r['class']}" if r["class"] else "") + ("  [already matched]" if where in both else "")]
    brow = bestof.get(where)
    rows = None
    if brow and Path(brow["path"]).exists():
        text = Path(brow["path"]).read_text(encoding="utf-8", errors="replace")
        rows, head, extra, raw = asm_check(brow["path"], where)
        words = brow["diffs"] if brow["status"] == "differ" else brow["status"]
        out.append(f"-- judge: best draft ({brow['origin']}) {brow['status']}, {words} words to go; {head}")
        out.extend(extra[:3])
        if rows:
            out.append("-- asm (* = differs; game | ours):\n" + window(rows))
        else:
            out.append("-- the draft did not produce a comparison:\n" + "\n".join(raw.splitlines()[-6:]))
    else:
        text = None
        out.append("-- judge: no compiling draft yet")
    if text is None or not rows:
        dis = subprocess.run([sys.executable, "-I", str(ROOT / "tools" / "match.py"), "show", where],
                             capture_output=True, text=True, cwd=ROOT, env=dict(os.environ, G6_SHOW_ONCE="0")).stdout
        ls = [l for l in dis.splitlines() if re.match(r"[0-9A-F]{8}  ", l)]
        out.append(f"-- the game's code ({len(ls)} instructions, first 60):\n" + "\n".join(l[:70] for l in ls[:60]))
    tags, idi = idiom_lines(where)
    if text is not None:
        fl = re.search(r"^//@flags:\s*(.*)$", text, re.M)
        out.append("-- flags: " + (fl.group(1) if fl else "default") + "  (armcc 4.1 b1049 -O3 -Otime --cpu=MPCore, config/as-rev2/flagsets.txt)")
        out.append("-- best draft (edit this; marker line //! must stay):\n" + clean_draft(text))
    nbs = neighbours(r, by_start, led, neighbour_info(), 2)
    import ctxpack
    for kind, x in nbs:
        lr = led[where_of(x)]
        w = where_of(x)
        got = ctxpack.marker_body(ROOT / lr["source"], w, lr["symbol"])
        out.append(f"-- matched neighbour ({kind}): {w} {lr['symbol']}  {x['body']} B, in {lr['source']}\n"
                   + (ctxpack.cut(got[0], 2500, "see the file") if got else "(marker not found)"))
    if not nbs:
        out.append("-- no matched neighbour found")
    if idi:
        out.append(f"-- difftax {tags}; IDIOMS.md lines:\n" + "\n".join(idi))
    if brow and Path(brow["path"]).exists():       # g6t208: the flag-set step by default (O2/O3/fpreg, nopflags' NOP-count hint)
        try:
            import ctxpack
            fc = ctxpack.flag_check(where, brow)
            if fc:
                out.append(fc)
        except Exception as e:
            out.append("-- flag sets: skipped (" + str(e)[:80] + ")")
    tries = tries_of(me_id(), where)
    out.append(f"-- tries used {tries}/{TRY_CAP}.  next: edit, then try {where} FILE (or fix {where} FILE)")
    print("\n".join(out))
    tlog("pack", t0, c0, 1, where)


# ---------------------------------------------------------------- try / fix
def tries_of(me, where):
    try:
        return sum(1 for l in open(STATE / "tries.tsv", encoding="utf-8") if l.split("\t")[:2] == [me, where])
    except OSError:
        return 0


def count_try(me, where, note):
    STATE.mkdir(parents=True, exist_ok=True)
    with open(STATE / "tries.tsv", "a", encoding="utf-8") as f:
        f.write(f"{me}\t{where}\t{time.strftime('%Y-%m-%dT%H:%M:%S')}\t{note}\n")


def marker_sym(text, where):
    for m in re.finditer(r"^//!\s+(\S+)\s+(\S+)", text, re.M):
        try:
            if canon(m.group(1)) == where:
                return m.group(2)
        except ValueError:
            pass
    return None


def honesty_refuse(text, where, rel=""):
    """g6t183 guardrails (tools/g6/honesty.py): True (and the reasons printed) when the draft is not port-clean.
    A refused draft is not judged and costs no try."""
    import honesty
    why = honesty.check_text(text, rel)
    for w in why:
        print(f"{where}: REFUSED (honesty): {w}")
    return bool(why)


def symbol_elsewhere(where, sym, rel):
    """the marker symbol already has a ledger row of another source (a second definition of one symbol)."""
    mod = where.rpartition(":")[0]
    for r in csv_rows("as-v1.4/matched.csv"):
        if r["symbol"] == sym and r["where"].partition(":")[0] == mod and r["source"] != str(rel).replace("\\", "/"):
            return r["source"]
    return None


def land(where, text, sym):
    """stage a matching draft under src/<mod>/landlint/, lint it, record it (config/<v>/matched.csv)."""
    import landlint
    import portlint
    mod, _, addr = where.rpartition(":")
    folder = "main" if not mod else mod
    rel = Path("src") / folder / "landlint" / f"{folder}_{int(addr, 16):08X}.cpp"
    why = []
    why += ["honesty: " + w for w in __import__("honesty").check_text(text, str(rel))]
    other = symbol_elsewhere(where, sym, rel)
    if other:
        why.append(f"honesty: {sym} is already defined by {other}: add a '//! {where} {sym}' marker line there instead of a second file")
    if re.search(r"M2C_FIELD\(", text.replace("#define M2C_FIELD", "")):
        why.append("M2C_FIELD left")
    got = portlint.lint_text(text, str(rel))
    if got:
        why.append("portlint " + ",".join(sorted(got)))
    p = ROOT / rel
    p.parent.mkdir(parents=True, exist_ok=True)
    p.write_text(text, encoding="utf-8", newline="\n")
    h = landlint.host64_of([str(rel)]).get(str(rel))
    if h:
        why.append("host64 " + ",".join(sorted(h)))
    if why:
        p.unlink()
        return f"NOT landed ({'; '.join(why)}): rewrite without raw offsets / pointers in ints, then try again"
    env = dict(os.environ, G6_ROOT=str(G6))
    r = subprocess.run([sys.executable, "-I", "tools/g6/record.py", str(rel)], cwd=ROOT, env=env, capture_output=True, text=True)
    subprocess.run([sys.executable, "-I", "tools/g6/rawbase.py", "lower", str(rel)], cwd=ROOT, env=env, capture_output=True, text=True)
    return f"LANDED {rel} (recorded rc={r.returncode}; commit with tools/g6/commit.py {me_id()})"


def judge_and_report(where, text, sym, label="try"):
    import bestof
    t0 = time.time()
    me = me_id()
    old = bestof.get(where)
    before = (old["diffs"] if old["status"] == "differ" else old["status"]) if old else "none"
    if old:
        old = dict(old, diffs=int(old["diffs"]) if str(old["diffs"]).isdigit() else old["diffs"])
    got = bestof.judge([(where, sym, text, str(ROOT))], "repairpack")[0]
    if got is None:
        return f"{where} {before} -> ERROR (no verdict: compile error or bad marker/symbol) [{time.time() - t0:.1f}s]", None
    canon_w, status, diffs, size, _ = got
    after = diffs if status == "differ" else status
    extra = []
    if status == "match" or (status == "differ" and (old is None or bestof.rank(status, diffs) < bestof.rank(old["status"], old["diffs"]))):
        kept = bestof.offer([(where, status, diffs, size, text)], "llm")
        extra.append("offered(llm)" if kept else "not kept")
    if status == "match":
        extra.append(land(where, text, sym))
    verdict = {"match": "MATCH", "differ": "DIFFER", "match?": "MATCH? (unverified relocation)"}.get(status, status.upper())
    return f"{where} {before} -> {after} words  {verdict}  {' '.join(extra)}  [{label} {time.time() - t0:.1f}s]", got


def cmd_try(a):
    t0, c0 = time.time(), time.process_time()
    where = canon(a.where)
    text = Path(a.file).read_text(encoding="utf-8", errors="replace")
    sym = marker_sym(text, where)
    if not sym:
        raise SystemExit(f"{a.file}: no '//! {where} SYMBOL' marker line")
    me = me_id()
    if honesty_refuse(text, where):
        return
    me = me_id()
    n = tries_of(me, where)
    if n >= TRY_CAP:
        print(f"{where}: {n}/{TRY_CAP} tries used: move on (claim.py giveup {me} {where} \"reason\")")
        return
    line, got = judge_and_report(where, text, sym)
    count_try(me, where, line.split("words")[0].strip()[-30:])
    print(f"{line}  try {n + 1}/{TRY_CAP}")
    if got is not None and got[1] == "differ":
        try:
            rows = asm_check(a.file, where)[0]
            print("-- differing hunks (* = differs; game | ours):\n" + hunks_text(rows))
        except Exception as e:
            print("-- (no hunk diff:", str(e)[:80], ")")
    tlog("try", t0, c0, 1, where)


def cmd_fix(a):
    t0, c0 = time.time(), time.process_time()
    import bestof
    import match
    import quirkfix
    where = canon(a.where)
    text = Path(a.file).read_text(encoding="utf-8", errors="replace")
    sym = marker_sym(text, where)
    if not sym:
        raise SystemExit(f"{a.file}: no '//! {where} SYMBOL' marker line")
    me = me_id()
    if honesty_refuse(text, where):
        return
    n = tries_of(me, where)
    if n >= TRY_CAP:
        print(f"{where}: {n}/{TRY_CAP} tries used: move on")
        return
    vs = [("base", text)] + quirkfix.variants(text)
    d = G6 / "tmp" / f"repairpack-{os.getpid()}"
    d.mkdir(parents=True, exist_ok=True)
    jobs = [(str(d / f"v{i:02d}.cpp"), [(where, sym)], t) for i, (_, t) in enumerate(vs)]
    t1 = time.time()
    res = match.check_parallel(jobs)
    tj = time.time() - t1
    scored = []
    for (lab, t), got in zip(vs, res):
        try:
            st, df = got[0][0][0], got[0][0][1]
        except (IndexError, TypeError):
            continue
        scored.append((bestof.rank(st, df), lab, t, st, df))
    scored.sort(key=lambda x: x[0])
    for j in jobs:
        try:
            os.unlink(j[0])
        except OSError:
            pass
    try:
        os.rmdir(d)
    except OSError:
        pass
    if not scored:
        print(f"{where}: no variant compiled")
        return
    best = scored[0]
    base = next((s for s in scored if s[1] == "base"), None)
    note = f"fix: {len(vs)} variants in {tj:.1f}s, best '{best[1]}' ({best[3]} {best[4]}) vs base ({base[3] + ' ' + str(base[4]) if base else 'did not compile'})"
    use = best if (base is None or best[0] < base[0]) else (base if base else best)
    out_path = Path(a.file + ".fix.cpp")
    out_path.write_text(use[2], encoding="utf-8", newline="\n")
    line, got = judge_and_report(where, use[2], sym, "fix:" + use[1])
    count_try(me, where, "fix " + use[1])
    print(f"{note}\n{line}  try {n + 1}/{TRY_CAP}" + (f"  best variant in {out_path}" if use[1] != "base" else ""))
    tlog("fix", t0, c0, len(vs), where)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    sp = ap.add_subparsers(dest="cmd", required=True)
    p = sp.add_parser("next")
    p.add_argument("n", type=int)
    p.add_argument("slice", nargs="?", default="close", type=str.lower, choices=sorted(MODES))
    p.add_argument("--id")
    p.add_argument("--min-words", type=int, help="lowest differing-word count handed out (overrides the slice's)")
    p.add_argument("--max-words", type=int, help="highest differing-word count handed out (overrides the slice's)")
    p = sp.add_parser("pack")
    p.add_argument("where")
    for c in ("try", "fix"):
        p = sp.add_parser(c)
        p.add_argument("where")
        p.add_argument("file")
    a = ap.parse_args()
    os.chdir(ROOT)
    {"next": cmd_next, "pack": cmd_pack, "try": cmd_try, "fix": cmd_fix}[a.cmd](a)


if __name__ == "__main__":
    main()
