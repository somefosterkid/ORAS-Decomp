"""ladderq (g6t646): ONE shared queue + context packets for the model ladder local -> haiku -> sonnet -> opus.

  ladderq.py claim --rung R --n N --by ID [--calibrate: rung may skip lower rungs, A/B only] [--max-size B] [--sort auto|words|small] [--module M]   pick N rows no rung has open
  ladderq.py packet WHERE [--chars N] [--rung R]    ONE compact context (asm+labels, kept draft, diff hunks worst first,
                                                     class header, field census, callee prototypes, siblings, prior attempts)
  ladderq.py try WHERE FILE --by ID [--note T]      judge a draft (hand_judge: STOP rule), ALWAYS offer under rule C (guard on; the closest is kept), store every try
                                                     in drafts.db family 'ladder' (splice/offsetpair can mix it),
                                                     record the try, land a match (landlint collect/fix/land)
  ladderq.py release WHERE --by ID [--result R] [--blocker T]   close the claim (default result = best try)
  ladderq.py status [--rung R]                      per rung: tried, matches, closer, words saved, words per attempt
  ladderq.py import                                 reports/ladder_{ALA..ALD}.tsv + cache/sweep/hand_attempts.tsv as history
  ladderq.py land --by ID                           landlint collect/fix/land of this agent's hand_* matches

Rows: best.tsv status 'differ', scope.tsv class game, arm mode, not claimed by anyone in reports/claims.tsv.
Gating: a row goes to rung k only after every lower rung tried it once (a local skip counts) and rung k has not. A row
whose best.tsv key is neither the key at a try's claim nor the key that try left behind (a bulk tool moved it) resets
to the bottom rung. Open claims older than 3 h count as abandoned. Ledger: cache/ladder.db (G6_LADDER_DB overrides).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import csv
import fcntl
import os
import re
import sqlite3
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(ROOT / "tools"))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
BEST = G6 / "cache" / "sweep" / "best.tsv"
CLAIMS = Path(os.environ.get("G6_CLAIMS", str(G6 / "reports" / "claims.tsv")))
DB = Path(os.environ.get("G6_LADDER_DB", str(G6 / "cache" / "ladder.db")))
RUNGS = ["local", "haiku", "sonnet", "opus"]
SIZECAP = {"local": 600, "haiku": 1200, "sonnet": 3000, "opus": 10 ** 9}    # game body bytes the rung is offered
STALE = 3 * 3600
RES_RANK = {"match": 3, "closer": 2, "refused": 1, "none": 0, "skipped": 0}


def db():
    DB.parent.mkdir(parents=True, exist_ok=True)
    c = sqlite3.connect(str(DB), timeout=60)
    c.execute("""CREATE TABLE IF NOT EXISTS attempts(id INTEGER PRIMARY KEY, w TEXT, key0 TEXT, key1 TEXT, rung TEXT, by TEXT,
        t0 REAL, t1 REAL, result TEXT, words0 INT, al0 INT, words1 INT, al1 INT, compiles INT, blocker TEXT, src TEXT)""")
    c.execute("""CREATE TABLE IF NOT EXISTS tries(id INTEGER PRIMARY KEY, att INT, t REAL, words INT, al INT, kept INT, result TEXT, note TEXT)""")
    c.execute("CREATE INDEX IF NOT EXISTS ia ON attempts(w)")
    return c


def num(s):
    s = str(s).strip()
    return int(s) if s.lstrip("-").isdigit() else None


def best_rows():
    with open(BEST, encoding="utf-8", newline="") as f:
        return {r["where"]: r for r in csv.DictReader(f, delimiter="\t")}


def scope_rows():
    from scopecheck import read_scope
    return {r["where"]: r for r in read_scope(ROOT, "ladderq")}


def claimed_elsewhere(sample_ok=False):
    """where strings other agents hold in reports/claims.tsv (our own ladderq: lines excluded; sample_ok: the generic
    'ladder-sample' reservation lines excluded too, g6t654: claim --where may take a sampled row)"""
    out = set()
    try:
        for l in CLAIMS.read_text(encoding="utf-8", errors="replace").splitlines():
            if l.startswith("ladderq:") or (sample_ok and l.rstrip().endswith("\tladder-sample")):
                continue
            for m in re.finditer(r"(?:\w+:)?0x[0-9A-Fa-f]{6,8}", l):
                out.add(m.group(0))
    except OSError:
        pass
    return out


def claims_edit(add=(), drop=()):
    CLAIMS.parent.mkdir(parents=True, exist_ok=True)
    with open(CLAIMS, "a+", encoding="utf-8") as f:
        fcntl.flock(f, fcntl.LOCK_EX)
        f.seek(0)
        lines = f.read().splitlines()
        lines = [l for l in lines if l.split("\t")[0] not in drop]
        lines += ["%s\t%s" % a for a in add]
        f.seek(0)
        f.truncate()
        f.write("\n".join(lines) + ("\n" if lines else ""))
        fcntl.flock(f, fcntl.LOCK_UN)


def relevant(c, w, key):
    """closed, non-expired attempts on w that are still valid for the current key"""
    return c.execute("SELECT rung, result, by FROM attempts WHERE w=? AND t1 IS NOT NULL AND result NOT IN ('expired') "
                     "AND rung IN ('local','haiku','sonnet','opus') AND (key0=? OR key1=?)", (w, key, key)).fetchall()


def open_claim(c, w):
    now = time.time()
    c.execute("UPDATE attempts SET t1=?, result='expired' WHERE t1 IS NULL AND t0<?", (now, now - STALE))
    return c.execute("SELECT id, rung, by, t0 FROM attempts WHERE w=? AND t1 IS NULL", (w,)).fetchone()


def eligible_rung(c, w, key, want=None, calibrate=False):
    """the rung that may take row w now (None when it is open or all four tried).
    calibrate: the wanted rung may take the row when no LOWER rung has tried it (measured A/B tests only)"""
    if open_claim(c, w):
        return None
    done = {r for r, _, _ in relevant(c, w, key)}
    if calibrate and want in RUNGS and want not in done and not any(r in done for r in RUNGS[:RUNGS.index(want)]):
        return want
    for r in RUNGS:
        if r not in done:
            return r
    return None


def cmd_claim(a):
    best, scope, other = best_rows(), scope_rows(), claimed_elsewhere(sample_ok=bool(a.where))
    c = db()
    c.execute("BEGIN IMMEDIATE")
    cand = []
    if a.where:         # g6t654: claim ONE specific row (also when 'ladder-sample' holds it), the rung's size cap and min-words do not apply
        if a.where not in best or best[a.where]["status"] not in ("differ", "error") or a.where in other or scope.get(a.where, {}).get("class") not in WORK_CLASSES:
            sys.exit("ladderq claim --where: %s is not an open game-scope differ/error row of best.tsv, or another agent holds it" % a.where)
        a.n, a.min_words, a.module, a.max_size = 1, 0, None, 1 << 30
    for w, r in best.items():
        if a.where and w != a.where:
            continue
        if r["status"] != ("differ", "error")[bool(a.where) and r["status"] == "error"] or w in other:   # g6t669: error rows only via --where (any compiling honest draft beats error under rule C)
            continue
        s = scope.get(w)
        if not s or s["class"] not in WORK_CLASSES or s["mode"] != "arm":
            continue
        if (num(r["diffs"]) or 0) < a.min_words:
            continue
        if a.module and not w.startswith(a.module):
            continue
        size = num(s["body"]) or 0
        cap = a.max_size or SIZECAP[a.rung]
        if size > cap:
            continue
        cand.append((w, r, size))
    mode = a.sort if a.sort != "auto" else ("small" if a.rung in ("local", "haiku") else "words")   # cheap rungs: the nearest rows first
    key = (lambda t: num(t[1]["diffs"]) or 0)
    cand.sort(key=key, reverse=(mode == "words"))
    got, now = [], time.time()
    for w, r, size in cand:
        if len(got) >= a.n:
            break
        if eligible_rung(c, w, r["key"], a.rung, a.calibrate) != a.rung:
            continue
        c.execute("INSERT INTO attempts(w,key0,rung,by,t0,words0,al0,src) VALUES(?,?,?,?,?,?,?,?)",
                  (w, r["key"], a.rung, a.by, now, num(r["diffs"]), num(r["aligned"]), "calibrate" if a.calibrate else "ladderq"))
        got.append((w, r, size))
    c.commit()
    claims_edit(add=[("ladderq:" + w, a.by) for w, _, _ in got], drop=[w for w, _, _ in got] if a.where else ())
    if a.where and not got:
        print("ladderq claim --where: %s is not eligible for rung %s now (open claim, or this rung tried it at the current key)" % (a.where, a.rung), file=sys.stderr)
    for w, r, size in got:
        print("%s\t%s\twords %s\taligned %s\tbytes %d\t%s" % (w, a.rung, r["diffs"], r.get("aligned"), size, r["origin"]))
    print("claimed %d of %d asked (%d candidates in scope for %s)" % (len(got), a.n, len(cand), a.rung), file=sys.stderr)


def cmd_release(a):
    c = db()
    row = c.execute("SELECT id, key0 FROM attempts WHERE w=? AND by=? AND t1 IS NULL", (a.where, a.by)).fetchone()
    if not row:
        sys.exit("ladderq release: no open claim of %s on %s" % (a.by, a.where))
    t = c.execute("SELECT result, words, al, kept FROM tries WHERE att=? ORDER BY id", (row[0],)).fetchall()
    res = a.result
    if not res:
        res = max((x[0] for x in t), key=lambda r: RES_RANK.get(r, 0), default="skipped")
    cur = best_rows().get(a.where, {})
    w1 = num(cur.get("diffs")) if t else None
    c.execute("UPDATE attempts SET t1=?, result=?, key1=?, words1=?, al1=?, compiles=?, blocker=? WHERE id=?",
              (time.time(), res, cur.get("key"), w1, num(cur.get("aligned")) if t else None,
               1 if any(x[1] is not None for x in t) else 0, a.blocker or "", row[0]))
    c.commit()
    claims_edit(drop=("ladderq:" + a.where,))
    print("released %s: %s" % (a.where, res))


def cmd_status(a):
    c = db()
    print("%-7s %6s %6s %6s %8s %9s %6s" % ("rung", "tried", "match", "closer", "words", "w/attempt", "open"))
    for r in RUNGS + ["history"]:
        if a.rung and a.rung != r:
            continue
        rows = c.execute("SELECT result, words0, words1 FROM attempts WHERE rung=? AND t1 IS NOT NULL AND result!='expired'", (r,)).fetchall()
        op = c.execute("SELECT COUNT(*) FROM attempts WHERE rung=? AND t1 IS NULL", (r,)).fetchone()[0]
        saved = sum(max(0, (x[1] or 0) - x[2]) for x in rows if x[2] is not None and x[1] is not None)
        print("%-7s %6d %6d %6d %8d %9.1f %6d" % (r, len(rows), sum(x[0] == "match" for x in rows), sum(x[0] == "closer" for x in rows),
                                                   saved, saved / len(rows) if rows else 0, op))


def cmd_import(a):
    c = db()
    n0 = c.execute("SELECT COUNT(*) FROM attempts WHERE rung='history'").fetchone()[0]
    if n0 and not a.force:
        print("history already imported (%d rows); --force re-imports" % n0)
        return
    c.execute("DELETE FROM attempts WHERE rung='history'")
    best = best_rows()
    n = 0
    for p in sorted((G6 / "reports").glob("ladder_AL?.tsv")):
        for l in p.read_text(encoding="utf-8", errors="replace").splitlines():
            f = l.split("\t")
            if len(f) < 8 or f[0] == "where":
                continue
            wb, wa = (f[3].split("/") + ["", ""])[:2]
            ab, aa = (f[4].split("/") + ["", ""])[:2]
            res = f[2] if f[2] in RES_RANK else "none"
            cur = best.get(f[1], {})
            c.execute("INSERT INTO attempts(w,key0,key1,rung,by,t0,t1,result,words0,al0,words1,al1,compiles,blocker,src) VALUES(?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)",
                      (f[1], None, None, "history", f[0], 0, 0, res, num(wb), num(ab), num(wa), num(aa), 1, f[7], p.name))
            n += 1
    ha = G6 / "cache" / "sweep" / "hand_attempts.tsv"
    if ha.exists():
        for l in ha.read_text(encoding="utf-8", errors="replace").splitlines()[1:]:
            f = l.split("\t")
            if len(f) < 7:
                continue
            res = "match" if f[6] == "match" else ("closer" if f[5] == "1" else "none")
            c.execute("INSERT INTO attempts(w,rung,by,t0,t1,result,words1,al1,compiles,blocker,src) VALUES(?,?,?,?,?,?,?,?,?,?,?)",
                      (f[0], "history", f[1], num(f[2]) or 0, num(f[2]) or 0, res, num(f[3]), num(f[4]), 1 if num(f[3]) is not None else 0, f[6], "hand_attempts"))
            n += 1
    c.commit()
    print("imported %d history rows" % n)


# ---------------------------------------------------------------- packet
def strip_comments(t):
    t = re.sub(r"/\*.*?\*/", "", t, flags=re.S)
    return "\n".join(l.rstrip() for l in t.splitlines() if l.strip() and not l.strip().startswith("//"))


def cut(t, n, what="open the file"):
    return t if len(t) <= n else t[:n].rsplit("\n", 1)[0] + "\n... cut (%d more chars; %s)" % (len(t) - n, what)


def asm_sections(where, path, budget, text=""):
    """(game asm with labels, hunks worst first, counts) from the kept draft"""
    import difflib
    import farclass, match, functable, objcache, aligned
    sym = match.marker_symbol(path, where)
    obj = objcache.build([path], log=False)[path][0]
    o = match.Object(Path(obj))
    image, addr, main = match.locate(where)
    func = o.function(sym, "%08X" % main)
    code, relocs, thumb = o.body(func)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr
    gl = farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb), addr, thumb)
    lc, _ = aligned.linked(image, addr, code, relocs, thumb)
    ml = farclass.items(match.disasm(lc, addr, thumb), addr, thumb)
    step = 2 if thumb else 4
    targets = {}
    for i, (_, t, *_x) in enumerate(gl):
        m = re.match(r"b\w*\s+(?:#?)(0x[0-9a-fA-F]+|[0-9a-fA-F]{6,8})\b", t.strip())
        if m:
            try:
                targets[int(m.group(1), 16)] = 1
            except ValueError:
                pass
    sm = difflib.SequenceMatcher(None, [x[1] for x in gl], [x[1] for x in ml], autojunk=False)
    bad = set()
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag != "equal":
            bad.update(range(i1, max(i2, i1 + 1)))     # a pure insertion in ours marks the insn before which it goes
    names = {}
    for nm in set(re.findall(r"\b([A-Za-z_]\w*)\s*\(", text)) | {sym}:
        try:
            hit = match.symbol_address(nm, image)
        except Exception:
            hit = None
        if hit and hit[1] not in names:
            names[hit[1]] = nm
    lines = []
    for i, (_, t, *_x) in enumerate(gl):
        at = addr + i * step
        note = ""
        m = re.match(r"b\w*\s+(?:#?)(0x[0-9a-fA-F]+|[0-9a-fA-F]{6,8})\b", t.strip())
        if m:
            try:
                tg = int(m.group(1), 16)
                note = "  ; " + (names[tg] if tg in names else "L_%X" % tg)
            except ValueError:
                pass
        lines.append("%s%08X  %s%s%s" % ("L_%X:\n" % at if at in targets else "", at, t, note, "   <<" if i in bad else ""))
    asm = cut("\n".join(lines), budget, "match.py show")
    hunks = []
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag == "equal":
            continue
        out = ["@@ game %08X (%d insn) / ours (%d insn)" % (addr + i1 * step, i2 - i1, j2 - j1)]
        if i1 > 0:
            out.append("   %s" % gl[i1 - 1][1])
        out += ["G- %s" % gl[i][1] for i in range(i1, i2)] + ["O+ %s" % ml[j][1] for j in range(j1, j2)]
        hunks.append((max(i2 - i1, j2 - j1), out))
    hunks.sort(key=lambda h: -h[0])
    return asm, hunks, (len(gl), len(ml))


def cached_sections(where, path, budget, key, text):
    """asm_sections cached per (where, best key, budget): a second packet call skips the compile and disasm"""
    import hashlib
    import json
    d = G6 / "cache" / "ladderq_packet"
    h = hashlib.sha1(("%s|%s|%s|%s" % (where, key, budget, hashlib.sha1(text.encode()).hexdigest())).encode()).hexdigest()[:20]
    f = d / (h + ".json")
    if f.exists():
        j = json.loads(f.read_text())
        return j["asm"], [(a, b) for a, b in j["hunks"]], tuple(j["n"])
    asm, hunks, n = asm_sections(where, path, budget, text)
    d.mkdir(parents=True, exist_ok=True)
    f.write_text(json.dumps({"asm": asm, "hunks": hunks, "n": list(n)}))
    return asm, hunks, n


def class_headers(text):
    out = []
    for m in re.finditer(r'#include\s+"([^"]+)"', text):
        p = ROOT / "include" / m.group(1)
        if m.group(1) in ("types.h",) or not p.exists():
            continue
        out.append((m.group(1), p))
    return out


def census(hdr, where, limit=5):
    """fields used with this header's class in other files of the module: (counts, sibling file list)"""
    name = Path(hdr).stem
    mod = where.split(":")[0] if ":" in where else None
    base = ROOT / "src" / (mod if mod and (ROOT / "src" / mod).is_dir() else "")
    r = subprocess.run(["grep", "-rl", "--include=*.cpp", '#include "%s"' % hdr, str(base)], capture_output=True, text=True)
    files = sorted(r.stdout.split())
    cnt = {}
    for f in files[:400]:
        t = Path(f).read_text(encoding="utf-8", errors="replace")
        for v in set(re.findall(r"\b%s\s*\*\s*(\w+)" % re.escape(name), t)):
            for m in re.finditer(r"\b%s->(\w+)" % re.escape(v), t):
                cnt[m.group(1)] = cnt.get(m.group(1), 0) + 1
    top = sorted(cnt.items(), key=lambda kv: -kv[1])[:40]
    return top, files


def callee_protos(text, where):
    """prototype lines of the draft (declarations before the body) annotated with the game address from symbol_address"""
    out = []
    try:
        import match
        image, _, _ = match.locate(where)
    except Exception:
        match, image = None, None
    for l in text.splitlines():
        s = l.strip()
        if l[:1] in (" ", "\t", "(") or s.startswith("//") or s.startswith("typedef ") or not s.endswith(");") or "(" not in s:
            continue
        m = re.search(r"(\w+)\s*\(", s)
        note = ""
        if m and image is not None:
            try:
                hit = match.symbol_address(m.group(1), image)
            except Exception:
                hit = None
            if hit:
                note = "   // game %s%08X" % ((hit[0] + ":") if hit[0] else "", hit[1])
        out.append(s + note)
    return out


def function_bodies(files, n=2, each=700):
    cands = []
    for f in files:
        t = Path(f).read_text(encoding="utf-8", errors="replace")
        if "//!" in t[:200] and len(t) < 4000:
            cands.append((len(t), f, t))
    cands.sort()
    out = []
    for _, f, t in cands[:n]:
        body = "\n".join(l for l in t.splitlines() if not l.startswith(("#include", "typedef ", "//!")))
        out.append("-- sibling %s\n%s" % (Path(f).relative_to(ROOT), cut(body.strip(), each)))
    return out


def prior(where):
    out = []
    c = db()
    for rung, by, res, w0, w1, bl, src in c.execute("SELECT rung, by, result, words0, words1, blocker, src FROM attempts "
                                                    "WHERE w=? AND t1 IS NOT NULL AND result!='expired' ORDER BY id", (where,)):
        out.append("%s %s: %s words %s -> %s%s" % (rung, by, res, w0 if w0 is not None else "?", w1 if w1 is not None else "?",
                                                   "; " + bl if bl else ""))
    for r, by, note, w, al in c.execute("SELECT t.result, a.by, t.note, t.words, t.al FROM tries t JOIN attempts a ON a.id=t.att "
                                        "WHERE a.w=? ORDER BY t.id", (where,)):
        out.append("try by %s: %s words %s aligned %s %s" % (by, r, w, al, note or ""))
    return out


def packet_cache_file(a):
    """whole-packet cache keyed by the raw where, best.tsv and ladderq.py mtimes, the ledger's attempts for the row, chars, rung"""
    import hashlib
    where = a.where.strip()
    pr = ""
    try:
        w = where.lower()
        w = "0x%08X" % int(w, 16) if w.startswith("0x") else where
        pr = "\n".join(prior(w))
    except Exception:
        pass
    k = "|".join([where, str(BEST.stat().st_mtime_ns), str(Path(__file__).stat().st_mtime_ns), str(a.chars), str(a.rung), pr])
    return G6 / "cache" / "ladderq_packet" / ("whole_" + hashlib.sha1(k.encode()).hexdigest()[:24] + ".txt")


def cmd_packet(a):
    t0 = time.time()
    cf = packet_cache_file(a)
    if cf.exists():
        s = cf.read_text(encoding="utf-8")
        print(s)
        print("[packet %d chars ~%d tokens, %.1f s, cached]" % (len(s), len(s) // 4, time.time() - t0), file=sys.stderr)
        return
    os.chdir(ROOT)
    best = best_rows()
    import match
    where = match.canon_where(a.where)
    row = best.get(where)
    if not row:
        sys.exit("ladderq packet: %s is not a best.tsv row" % where)
    path = row["path"]
    text = Path(path).read_text(encoding="utf-8", errors="replace")
    sc = scope_rows().get(where, {})
    out = ["# PACKET %s  game %s B  kept draft: %s words %s aligned (origin %s)  rung %s" %
           (where, sc.get("body", "?"), row["diffs"], row.get("aligned"), row["origin"], a.rung or "-")]
    pr = prior(where)
    out.append("## prior attempts\n" + ("\n".join(pr[-8:]) if pr else "none"))
    asm_budget = a.chars // 4
    try:
        asm, hunks, (ng, nm) = cached_sections(where, path, asm_budget, row["key"], text)
        out.append("## game asm (%d insn; ours %d), branch targets named, << = differs from ours, labels L_addr\n%s" % (ng, nm, asm))
        h = []
        used = 0
        for sz, lines in hunks:
            t = "\n".join(lines)
            if used + len(t) > a.chars // 3:
                h.append("... %d more hunks cut" % (len(hunks) - len(h)))
                break
            h.append(t)
            used += len(t)
        out.append("## diff hunks, worst first (G- game only, O+ ours only)\n" + "\n".join(h))
    except Exception as e:
        out.append("## asm/diff unavailable: %s: %s" % (type(e).__name__, e))
    body = "\n".join(l for l in text.splitlines() if not l.startswith(("typedef ", "#include", "// Ghidra's names")))
    out.append("## our kept draft\n" + cut(body, a.chars // 3, path))
    pr_ = callee_protos(text, where)
    if pr_:
        out.append("## callee prototypes (draft decls; game address by symbol_address)\n" + cut("\n".join(pr_[:25]), 1800))
    heads = class_headers(text)
    files = []
    for hname, hp in heads[:2]:
        h = strip_comments(hp.read_text(encoding="utf-8", errors="replace"))
        out.append("## class header include/%s\n%s" % (hname, cut(h, a.chars // 5, str(hp))))
        top, fs = census(hname, where)
        files = files or fs
        if top:
            out.append("## fields of %s used in %d other files of the module (count)\n%s" % (Path(hname).stem, len(fs), " ".join("%s(%d)" % kv for kv in top)))
    sib = function_bodies([f for f in files if not f.endswith(Path(path).name)])
    out += sib
    s = "\n".join(out)
    if "## asm/diff unavailable" not in s:
        cf.parent.mkdir(parents=True, exist_ok=True)
        cf.write_text(s, encoding="utf-8")
    print(s)
    print("[packet %d chars ~%d tokens, %.1f s]" % (len(s), len(s) // 4, time.time() - t0), file=sys.stderr)


# ---------------------------------------------------------------- try
def cmd_try(a):
    where, path = a.where, a.file
    c = db()
    oc = open_claim(c, where)
    if oc and oc[2] != a.by:
        sys.exit("ladderq try: %s is claimed by %s (%s); no double work" % (where, oc[2], oc[1]))
    if not oc:
        sys.exit("ladderq try: no open claim of %s on %s (ladderq.py claim first)" % (a.by, where))
    cmd = [sys.executable, "-I", str(HERE / "hand_judge.py"), where, path, "--offer", "--agent", a.by, "--note", a.note or ""]
    p = subprocess.run(cmd, capture_output=True, text=True, cwd=ROOT, env=dict(os.environ, G6_AGENT=os.environ.get("G6_AGENT", a.by)))
    o = p.stdout + p.stderr
    print(o)
    m = re.search(r"^RESULT \S+ \('?([\w?]+)'?, '?(\w+)'?.*?aligned (\w+) \| kept:\s*(\w*)\s*(\w*)", o, re.M)
    if not m:
        print("ladderq try: no RESULT (compile error or symbol not found): not recorded as an attempt")
        return
    st, words, al = m.group(1), num(m.group(2)), num(m.group(3))
    kept = bool(re.search(r"^kept [1-9]", o, re.M))
    kw, ka = num(m.group(4)), num(m.group(5))
    if st == "match":
        res = "match"
    elif "REFUSED" in o:
        res = "refused"
    elif kept:
        res = "closer"
    else:
        res = "none"
    try:    # g6t646: every judged try (worse ones too) is kept as an alternative for splice / the offsetpair combiner
        import draftstore
        draftstore.record([(where, st, words if words is not None else 0, 0, Path(path).read_text(), al)], "ladder")
    except Exception as e:
        print("ladderq: draftstore:", e)
    c.execute("INSERT INTO tries(att,t,words,al,kept,result,note) VALUES(?,?,?,?,?,?,?)", (oc[0], time.time(), words, al, int(kept), res, a.note or ""))
    c.commit()
    print("LADDERQ try %s: %s words %s aligned %s kept=%s" % (where, res, words, al, kept))
    if "STOP:" in o:
        print("LADDERQ: STOP seen; release the row with the blocker (ladderq.py release %s --by %s --blocker TEXT)" % (where, a.by))
    if res == "match" and not kept:
        print("LADDERQ: matched but not kept (the row already holds an equal or better draft): nothing to land from this origin")
    if res == "match" and kept:
        cmd_land(argparse.Namespace(by=a.by))
        cmd_release(argparse.Namespace(where=where, by=a.by, result="match", blocker=""))


def cmd_land(a):
    env = dict(os.environ, G6_AGENT=os.environ.get("G6_AGENT", a.by))
    for sub in (["collect", "--origin=hand_" + a.by], ["fix"], ["land", a.by + "L"]):
        r = subprocess.run([sys.executable, "-I", str(HERE / "landlint.py")] + sub, capture_output=True, text=True, cwd=ROOT, env=env)
        print("landlint %s: rc %d\n%s" % (sub[0], r.returncode, (r.stdout + r.stderr)[-600:]))
        if r.returncode:
            return
    wt = G6 / ("wt-" + a.by + "L")
    r = subprocess.run(["git", "-c", "user.name=" + a.by, "-c", "user.email=%s@gen6.local" % a.by, "commit", "-am",
                        "ladderq: land matches of %s\n\nWorker: %s" % (a.by, a.by)], capture_output=True, text=True, cwd=str(wt))
    print("commit in %s:\n%s" % (wt, (r.stdout + r.stderr)[-300:]))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sp = ap.add_subparsers(dest="cmd", required=True)
    p = sp.add_parser("claim")
    p.add_argument("--rung", required=True, choices=RUNGS)
    p.add_argument("--n", type=int, default=5)
    p.add_argument("--by", required=True)
    p.add_argument("--max-size", type=int)
    p.add_argument("--sort", default="auto", choices=["auto", "words", "small"])   # words = most words first; small = fewest first
    p.add_argument("--module")
    p.add_argument("--where", help="claim exactly this row (g6t654), also when 'ladder-sample' holds it")
    p.add_argument("--calibrate", action="store_true", help="take rows no lower rung has tried (A/B tests only; src=calibrate)")
    p.add_argument("--min-words", type=int, default=11)    # 1-10 word rows are exhausted (g6t596)
    p = sp.add_parser("packet")
    p.add_argument("where")
    p.add_argument("--chars", type=int, default=15000)
    p.add_argument("--rung")
    p = sp.add_parser("try")
    p.add_argument("where")
    p.add_argument("file")
    p.add_argument("--by", required=True)
    p.add_argument("--note")
    p = sp.add_parser("release")
    p.add_argument("where")
    p.add_argument("--by", required=True)
    p.add_argument("--result", choices=list(RES_RANK))
    p.add_argument("--blocker")
    p = sp.add_parser("status")
    p.add_argument("--rung")
    p = sp.add_parser("import")
    p.add_argument("--force", action="store_true")
    p = sp.add_parser("land")
    p.add_argument("--by", required=True)
    a = ap.parse_args()
    {"claim": cmd_claim, "packet": cmd_packet, "try": cmd_try, "release": cmd_release, "status": cmd_status,
     "import": cmd_import, "land": cmd_land}[a.cmd](a)


if __name__ == "__main__":
    main()
