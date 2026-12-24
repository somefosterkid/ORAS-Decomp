"""exemplar.py (g6t1061): learn from our own MATCHED corpus before hand work.

Finds matched functions (best.tsv status=match) that contain the same asm idiom as the game code you
are trying to match, and prints the 2-3 closest as aligned pairs: asm line <-> the source line that
produced it (armcc --asm --interleave of the matched draft). Output stays under ~60 lines.

usage:
  exemplar.py WHERE [DRAFT.cpp] [-k 3] [--all]
                                       query = the GAME's n-grams in the hunks where game and our kept draft
                                       (or DRAFT.cpp, e.g. your work copy)
                                       differ (game-only idioms weigh most); --all uses the whole game function
  exemplar.py --asm FILE [-k 3]        query = instruction lines of FILE (capstone text, optional leading
                                       hex address, or fm_show --diff lines: the GAME column is used)
  exemplar.py index [--limit N] [--sample N] [--verify]
                                       (re)build the cache $G6_ROOT/cache/exemplar/index.pkl; incremental
                                       (only changed/new matched drafts compile). --verify checks on the
                                       sample that the listing's words equal the normal object's words.
Tokens: registers renamed by class (r/s/d; sp lr pc kept), immediates bucketed (#0 #1 #s<=8 #m<=255
#k<=4095 #L), branch targets L, register lists by count. 2- and 3-grams, idf weighted.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, difflib, hashlib, math, os, pickle, re, subprocess, sys, tempfile, time
from collections import defaultdict
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import ramdir

BEST = Path(f"{_G6_ROOT}/cache/sweep/best.tsv")
CACHE = Path(os.environ.get("EXEMPLAR_CACHE", f"{_G6_ROOT}/cache/exemplar"))
INDEX = CACHE / "index.pkl"
VERSION = 7

# ---------------------------------------------------------------- tokens
REG = re.compile(r"\b(?:r\d+|ip|fp|sl|sb)\b")
SREG = re.compile(r"\bs\d+\b")
DREG = re.compile(r"\bd\d+\b")
QREG = re.compile(r"\bq\d+\b")
RLIST = re.compile(r"\{([^}]*)\}")
IMM = re.compile(r"(lsl|lsr|asr|ror)?(\s*)#(-?)(0x[0-9a-f]+|\d+)")
PCREL = re.compile(r"\[pc(?:, #-?0x[0-9a-f]+|, #-?\d+)?\]")
BR = re.compile(r"^(bl?x?(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)?)\s+#")


def bucket(v):
    if v == 0:
        return "0"
    if v == 1:
        return "1"
    if v <= 8:
        return "s"
    if v <= 0xFF:
        return "m"
    if v <= 0xFFF:
        return "k"
    return "L"


def _imm(m):
    if m.group(1):          # a shift amount is part of the idiom: keep it
        return m.group(0)
    s = m.group(4)
    v = int(s, 16) if s.startswith("0x") else int(s)
    return m.group(2) + "#" + m.group(3) + bucket(v)


def _rlist(m):
    regs = [x.strip() for x in m.group(1).split(",") if x.strip()]
    n = defaultdict(int)
    keep = []
    for r in regs:
        if r in ("lr", "pc", "sp"):
            keep.append(r)
        else:
            n[r[0] if r[0] in "sdq" else "r"] += 1
    return "{" + ",".join(["%s*%d" % (k, n[k]) for k in sorted(n)] + keep) + "}"


def norm(text):
    """capstone 'mnemonic operands' -> idiom token"""
    t = text.strip().lower()
    if not t or t.startswith(".byte") or t.startswith(".word") or t.startswith(".short"):
        return None
    m = BR.match(t)
    if m:
        return m.group(1) + " L"
    t = PCREL.sub("[pc]", t)
    t = RLIST.sub(_rlist, t)
    t = REG.sub("r", t)
    t = SREG.sub("s", t)
    t = DREG.sub("d", t)
    t = QREG.sub("q", t)
    t = IMM.sub(_imm, t)
    return re.sub(r"\s+", " ", t)


def grams(toks):
    """{gram: [positions]} of 2- and 3-grams of the tokens, and 3-/4-grams of the bare mnemonics (a '~' first
    element: ldm,ldm,ldr,stm matches a record copy whatever the register counts); None tokens break a gram"""
    out = defaultdict(list)
    for n in (2, 3):
        for i in range(len(toks) - n + 1):
            g = tuple(toks[i:i + n])
            if None not in g:
                out[g].append(i)
    sk = [t.split(" ")[0] if t else None for t in toks]
    for n in (3, 4):
        for i in range(len(sk) - n + 1):
            g = tuple(sk[i:i + n])
            if None not in g:
                out[("~",) + g].append(i)
    return out


def glen(g):
    return len(g) - 1 if g[0] == "~" else len(g)


# ---------------------------------------------------------------- listing parse
LST_INS = re.compile(r"^([0-9a-f]{6})  ([0-9a-f]{8})\s+([A-Z][A-Z0-9.]*)\b(.*)$")
LST_LINE = re.compile(r"\s;(\d+)\b")      # a scheduled instruction's own source line (;13), before any other comment
LST_SRC = re.compile(r"^;;;(\d+)\s?(.*)$")
LST_PROC = re.compile(r"^\s+(\S+) PROC")
LST_ALT = re.compile(r"^\s+(\S+)\s+; Alternate entry point")


def parse_listing(text):
    """{symbol: (offsets [int], lines [int], srcmap {line: text})} of an armcc --asm --interleave listing (ARM
    instructions; the body's words come from the object armcc writes next to it)"""
    out = {}
    cur = None
    line = 0
    src = {}
    alias = []
    for raw in text.splitlines():
        m = LST_SRC.match(raw)
        if m:
            line = int(m.group(1))
            src.setdefault(line, m.group(2).rstrip())
            continue
        m = LST_PROC.match(raw)
        if m:
            cur = out.setdefault(m.group(1), ([], [], src, {}))
            for a in alias:
                out[a] = cur
            alias = []
            continue
        if raw.lstrip().startswith("AREA "):      # the literal pool follows ENDP: a body ends at the next AREA
            cur = None
            continue
        m = LST_ALT.match(raw)
        if m:           # D1/C1 alias of the D2/C2 body armcc emits (one body, two names), listed before its PROC
            alias.append(m.group(1))
            continue
        if cur is None:
            continue
        m = LST_INS.match(raw)
        if m and not m.group(3).startswith("DC"):
            ln = LST_LINE.search(m.group(4))
            cur[0].append(int(m.group(1), 16))
            cur[1].append(int(ln.group(1)) if ln else line)
            if m.group(3).startswith("B"):          # a branch to a symbol: keep its name (the object has only a reloc)
                t = m.group(4).split(";")[0].strip()
                if t and not t.startswith("|") and re.match(r"^[A-Za-z_]\w*$", t):
                    cur[3][int(m.group(1), 16)] = t
    return out


def capstone_words(words):
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    md.skipdata = True
    out = []
    for w in words:
        ins = list(md.disasm(w.to_bytes(4, "little"), 0))
        out.append(("%s %s" % (ins[0].mnemonic, ins[0].op_str)).strip() if ins else ".word")
    return out


# ---------------------------------------------------------------- index build
def matched_rows(partial=True):
    """matched rows, plus (partial) the differ rows a hand pilot kept (origin hand_*): their game-equal runs teach too"""
    rows = []
    for r in csv.DictReader(open(BEST), delimiter="\t"):
        if not (r["path"] and os.path.exists(r["path"])):
            continue
        if r["status"] == "match" or (partial and r["status"] == "differ" and r["origin"].startswith("hand")):
            rows.append(r)
    return rows


def game_equal(where, code, relocs):
    """[bool] per word of our ARM body: True where the linked instruction equals the game's (difflib over the two
    instruction lists, branch targets ignored); None when the game side cannot be read"""
    import match, functable, aligned
    try:
        image, addr, main = match.locate(where)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr
        gd = match.disasm(image.bytes(addr, tlen), addr, False, skipdata=True)
        lc, _ = aligned.linked(image, addr, code, relocs, False)
        od = match.disasm(lc, addr, False, skipdata=True)
    except Exception:
        return None
    key = lambda t: BR.sub(lambda m: m.group(1) + " L", t) if t else t
    go = sorted(gd)
    oo = sorted(od)
    sm = difflib.SequenceMatcher(None, [key(gd[o]) for o in go], [key(od[o]) for o in oo], autojunk=False)
    ok = [False] * (len(code) // 4)
    for a, b, n in sm.get_matching_blocks():
        for j in range(b, b + n):
            if oo[j] // 4 < len(ok):
                ok[oo[j] // 4] = True
    return ok


def _compile_batch(batch):
    """batch [(where, path, sym, hash, partial)] -> ([(where, entry)], seconds); one armcc call for the whole batch"""
    import config, objcache, match
    t0 = time.time()
    out = []
    groups = defaultdict(list)
    for b in batch:
        groups[config.source_flags(b[1], None)].append(b)
    for flags, items in groups.items():
        with tempfile.TemporaryDirectory(dir=ramdir.tmp()) as td:
            cmd, env = objcache._cmd(config.DEFAULT_CC, flags + " -g --asm --interleave", [b[1] for b in items], td)
            subprocess.run(cmd, env=env, capture_output=True, text=True)
            for where, path, sym, h, part in items:
                lp = Path(td) / (Path(path).stem + ".txt")
                op = lp.with_suffix(".o")
                if not lp.exists() or not op.exists():
                    continue
                procs = parse_listing(lp.read_text(errors="replace"))
                p = procs.get(sym)
                if not p or not p[0]:
                    continue
                try:
                    o = match.Object(op)
                    code, relocs, thumb = o.body(o.function(sym))
                except Exception:
                    continue
                if thumb:       # ARM rows only (the game's Thumb code is a few small code.bin rows)
                    continue
                at = dict(zip(p[0], p[1]))
                words = [int.from_bytes(code[i:i + 4], "little") for i in range(0, len(code) - 3, 4)]
                lines = [at.get(4 * i, -1) for i in range(len(words))]      # -1: pool / table word
                src = p[2]
                used = sorted(set(lines))
                calls = {o // 4: n for o, n in p[3].items()}
                ok = game_equal(where, code, relocs) if part else None
                if part and not ok:
                    continue
                out.append((where, {"hash": h, "sym": sym, "path": path, "words": words, "lines": lines, "calls": calls, "ok": ok,
                                    "src": {n: src[n] for n in used if n in src}}))
    return out, time.time() - t0


def load_index():
    if INDEX.exists():
        with open(INDEX, "rb") as f:
            d = pickle.load(f)
        if d.get("version") == VERSION:
            return d
    return {"version": VERSION, "rows": {}}


RAW = re.compile(r"M2C_FIELD|\*\s*\(\s*\w+\s*\*\s*\)\s*\(|\+ 0x[0-9A-Fa-f]+\)|undefined\d")     # raw-offset / Ghidra-style source


def finish(idx):
    """tokens + postings from the rows (done once at index time, so a query only loads)"""
    toks, post, clean = {}, defaultdict(set), {}
    for where, e in idx["rows"].items():
        s = [x for x in e["src"].values() if x.strip()]
        clean[where] = sum(1 for x in s if not RAW.search(x)) / max(1, len(s))
        if not e.get("text"):
            e["text"] = [".word" if ln < 0 else x for x, ln in zip(capstone_words(e["words"]), e["lines"])]
        ok = e.get("ok")      # a partial row: only its game-equal instructions form grams
        t = [norm(x) if ok is None or ok[i] else None for i, x in enumerate(e["text"])]
        toks[where] = t
        for g in grams(t):
            post[g].add(where)
    n = max(1, len(toks))
    idx["idf"] = {g: math.log(1 + n / len(s)) ** 1.5 for g, s in post.items()}     # sharpened: rare idioms dominate
    idx["post"] = {g: sorted(s) for g, s in post.items()}
    idx["toks"] = toks
    idx["clean"] = clean
    return idx


def build(limit=0, sample=0, verify=False):
    import match, poolsize
    from multiprocessing import Pool
    t0 = time.time()
    idx = load_index()
    rows = matched_rows()
    if sample:
        rows = rows[::max(1, len(rows) // sample)][:sample]
    if limit:
        rows = rows[:limit]
    todo, keep = [], {}
    for r in rows:
        h = hashlib.sha1(Path(r["path"]).read_bytes()).hexdigest()
        old = idx["rows"].get(r["where"])
        if old and old["hash"] == h:
            keep[r["where"]] = old
            continue
        if idx.setdefault("skip", {}).get(r["where"]) == h:     # Thumb / no listing body last time: do not recompile
            continue
        sym = match.marker_symbol(r["path"], r["where"])
        if sym:
            todo.append((r["where"], r["path"], sym, h, r["status"] != "match"))
    t1 = time.time()
    batches = [todo[i:i + 40] for i in range(0, len(todo), 40)]
    nw = min(4, poolsize.workers(400, items=max(1, len(batches))))
    cpu = 0.0
    done = set()
    if batches:
        with Pool(nw) as pool:
            for res, sec in pool.imap_unordered(_compile_batch, batches):
                cpu += sec
                got = {where for where, _ in res}
                for where, e in res:
                    keep[where] = e
                done.update(got)
    for where, path, sym, h, _ in todo:
        if where not in done:
            idx["skip"][where] = h
    if not sample and not limit:     # a full build drops rows that are no longer matched
        idx["rows"] = keep
    else:
        idx["rows"].update(keep)
    t2 = time.time()
    finish(idx)
    CACHE.mkdir(parents=True, exist_ok=True)
    tmp = INDEX.with_name("index.pkl.tmp%d" % os.getpid())
    with open(tmp, "wb") as f:
        pickle.dump(idx, f, protocol=pickle.HIGHEST_PROTOCOL)
    tmp.replace(INDEX)
    t3 = time.time()
    print("exemplar index: %d matched rows, %d reused, %d compiled (%d batches, %d workers), %d indexed" %
          (len(rows), len(rows) - len(todo), len(todo), len(batches), nw, len(idx["rows"])))
    print("times: scan %.1fs compile %.1fs wall (%.1fs worker) tokens+postings %.1fs total %.1fs" %
          (t1 - t0, t2 - t1, cpu, t3 - t2, t3 - t0))
    if verify:
        verify_words(idx, [r["where"] for r in rows])


def verify_words(idx, wheres):
    """the -g listing's words must equal the normal object's (else -g changed codegen): relocated words differ"""
    import match, objcache
    same = diff = 0
    for w in wheres:
        e = idx["rows"].get(w)
        if not e:
            continue
        obj = objcache.build([e["path"]], log=False).get(e["path"])
        if not obj or not obj[0]:
            continue
        o = match.Object(Path(obj[0]))
        code, relocs, thumb = o.body(o.function(e["sym"]))
        ws = [int.from_bytes(code[i:i + 4], "little") for i in range(0, 4 * len(e["words"]), 4)]
        if len(code) // 4 == len(e["words"]) and all(a == b for a, b, ln in zip(ws, e["words"], e["lines"]) if ln >= 0):
            same += 1
        else:
            diff += 1
            print("verify: words differ", w)
    print("verify: %d same, %d differ" % (same, diff))


# ---------------------------------------------------------------- query
def game_and_ours(where, path=None):
    """(game capstone lines, our kept draft's (or path's) lines or None) of a best.tsv row"""
    import match, functable, objcache, aligned, farclass
    best = {r["where"]: r for r in csv.DictReader(open(BEST), delimiter="\t")}
    if where not in best:
        sys.exit("exemplar: %s is not a row of best.tsv" % where)
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr
    thumb = bool(entry[2]) if len(entry) > 2 and isinstance(entry[2], bool) else False
    game = [x[1] for x in farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb, skipdata=True), addr, thumb)]
    ours = None
    path = path or best[where]["path"]
    sym = match.marker_symbol(path, where) if path and os.path.exists(path) else None
    obj = objcache.build([path], log=False).get(path) if sym else None
    if obj and obj[0]:
        try:
            o = match.Object(Path(obj[0]))
            code, relocs, th = o.body(o.function(sym, "%08X" % main))
            lc, _ = aligned.linked(image, addr, code, relocs, th)
            ours = [x[1] for x in farclass.items(match.disasm(lc, addr, th, skipdata=True), addr, th)]
        except Exception:
            ours = None
    return game, ours


def query_grams(game, ours, whole=False):
    """{gram: weight factor}: the game's grams in the differing hunks (+-2); game-only grams x2, shared x0.5;
    our draft's own grams there that the game lacks (the wrong idiom, e.g. a vmla the game does not have) x-1"""
    gt = [norm(x) for x in game]
    if ours is None or whole:
        sel = range(len(gt))
        ot = set()
    else:
        ot_list = [norm(x) for x in ours]
        ot = set(grams(ot_list))
        sm = difflib.SequenceMatcher(None, gt, ot_list, autojunk=False)
        pos = set()
        for op, a1, a2, b1, b2 in sm.get_opcodes():
            if op != "equal":
                pos.update(range(max(0, a1 - 2), min(len(gt), max(a2, a1 + 1) + 2)))
        sel = sorted(pos)
    selset = set(sel)
    q = {}
    gg = grams(gt)
    for g, ps in gg.items():
        if any(p in selset for p in ps):
            q[g] = (0.25 if g in ot else 2.0) * (0.5 if g[0] == "~" else 1.0)
    for g in ot:
        if g not in gg:
            q[g] = -0.5 if g[0] == "~" else -1.0
    return q, len(sel)


def search(idx, q, exclude=(), k=3, size=16, pool=200):
    """top k distinct matched rows: a whole-function idf score picks pool candidates, then each is re-ranked by
    its best size-line window (the part exemplar shows; our wrong idiom there counts against it)"""
    idf, post = idx["idf"], idx["post"]
    score = defaultdict(float)
    for g, f in q.items():
        if g not in post:
            continue
        w = idf[g] * f
        for where in post[g]:
            score[where] += w
    toks = idx["toks"]
    cand = sorted(((s, w) for w, s in score.items() if w not in exclude and s > 0), reverse=True)[:pool]
    clean = idx.get("clean", {})      # typed source (no M2C_FIELD / raw casts) teaches better: up to x1.2
    ranked = []
    for s, w in cand:
        st, hit, best = window(toks[w], q, idf, size)
        if best > 0:
            ranked.append((best * (0.8 + 0.4 * clean.get(w, 0.5)), w))
    ranked.sort(reverse=True)
    out, seen = [], set()
    for s, w in ranked:
        key = tuple(toks[w])
        if key in seen:
            continue
        seen.add(key)
        out.append((s, w))
        if len(out) >= k:
            break
    return out


def window(toks, q, idf, size):
    """(start, hit, score) of the size-line window with the most query weight: hit[i] = positive weight on line i
    (the '*' marks); the score sums each gram's weight (negative for our wrong idiom) at its start line"""
    hit = [0.0] * len(toks)
    at = [0.0] * len(toks)
    for g, ps in grams(toks).items():
        if g in q:
            w = idf.get(g, 1) * q[g]
            for p in ps:
                at[p] += w
                if w > 0:
                    for j in range(p, min(len(toks), p + glen(g))):
                        hit[j] += w
    if len(toks) <= size:
        return 0, hit, sum(at)
    best, bi, cur = None, 0, sum(at[:size])
    for i in range(0, len(toks) - size + 1):
        if i:
            cur += at[i + size - 1] - at[i - 1]
        if best is None or cur > best:
            best, bi = cur, i
    return bi, hit, best


def show(idx, res, q, budget=60, k=3):
    lines = []
    per = max(8, (budget - 2) // max(1, len(res)) - 2)
    for s, w in res:
        e = idx["rows"][w]
        toks = idx["toks"][w]
        st, hit, _ = window(toks, q, idx["idf"], per)
        lines.append("== %s%s  %s  score %.1f  (%d words; lines %d-%d of %s)" %
                     (w, "" if e.get("ok") is None else " (hand row, partly matched)", e["sym"][:40], s, len(toks), st,
                      min(len(toks), st + per) - 1, e["path"]))
        last = None
        for i in range(st, min(len(toks), st + per)):
            ln = e["lines"][i]
            src = e["src"].get(ln, "")
            ok = e.get("ok")
            mark = "!" if ok is not None and not ok[i] else ("*" if hit[i] else " ")
            txt = ("L%-4d %s" % (ln, src.strip()[:62])) if ln != last else "  \""
            last = ln
            asm = e["text"][i]
            if i in e.get("calls", {}):
                asm = asm.split(" ")[0] + " " + e["calls"][i]
            lines.append("%s %-34s | %s" % (mark, asm[:34], txt))
    return lines


def main(argv):
    if not argv or argv[0] in ("-h", "--help"):
        print(__doc__)
        return
    if argv[0] == "index":
        a = argv[1:]
        lim = int(a[a.index("--limit") + 1]) if "--limit" in a else 0
        smp = int(a[a.index("--sample") + 1]) if "--sample" in a else 0
        build(lim, smp, "--verify" in a)
        return
    t0 = time.time()
    k = int(argv[argv.index("-k") + 1]) if "-k" in argv else 3
    whole = "--all" in argv
    exclude = set()
    if "--asm" in argv:
        game = []
        for raw in Path(argv[argv.index("--asm") + 1]).read_text().splitlines():
            parts = raw.split("\t")
            if len(parts) >= 3:           # FM_TSV fm_show line: ADDR GAME OURS
                raw = parts[1]
            else:
                raw = re.sub(r"^\s*(?:0x)?[0-9A-Fa-f]{6,8}:?\s+", "", raw)
                raw = re.split(r"\s{3,}", raw.strip())[0] if raw.strip() else ""
            if raw and not raw.startswith(("...", "=", "ADDR", "differing")):
                game.append(raw)
        ours = None
        whole = True
    else:
        where = argv[0]
        exclude.add(where)
        draft = argv[1] if len(argv) > 1 and argv[1].endswith((".cpp", ".c")) else None
        game, ours = game_and_ours(where, draft)
    t1 = time.time()
    with open(INDEX, "rb") as f:
        idx = pickle.load(f)
    t2 = time.time()
    q, nsel = query_grams(game, ours, whole)
    res = search(idx, q, exclude, k)
    print("exemplar: query %d game lines (%s), %d grams; corpus %d matched rows; times game %.2fs load %.2fs search %.2fs" %
          (nsel, "whole" if whole or ours is None else "diff hunks", len(q), len(idx["rows"]), t1 - t0, t2 - t1, time.time() - t2))
    if not res:
        print("exemplar: no matched row shares an idiom with the query")
        return
    print("\n".join(show(idx, res, q, 58, k)))
    print("(* = asm line in the shared idiom; ! = differs from the game (hand rows); L<n> = the source line that produced it)")


if __name__ == "__main__":
    main(sys.argv[1:])
