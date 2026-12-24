#!/usr/bin/env python3
"""diagcard.py (g6t1224, from the g6t1221/g6t1222 prototypes): example cards from solved functions.

  diagcard.py lib [--jobs N]       cache/diagcard/lib.json: every solved pair (old non-matching draft -> matching one) of
                                   best_history.tsv with the listing of the old draft; incremental
  diagcard.py card WHERE...        at most 45 lines per row: the differing lines, up to 3 solved functions whose game/draft
                                   difference looks most alike (their source change), callees that get other arguments
  diagcard.py rank FILE [--jobs N] [--max-al 8] [--max-words 40] [--max-size 600]
                                   open work-scope rows sorted by the similarity of their best example

There are NO cause rules here (guessing a cause by rules was right in 21%, one of the 3 nearest shows the right kind of
fix in 54%, 60-75% at similarity 0.5 and up)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import difflib
import json
import math
import os
import re
import subprocess
import sys
import time
from multiprocessing.pool import ThreadPool
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))

G6 = Path(f"{_G6_ROOT}")
SW = G6 / "cache" / "sweep"
CACHE = G6 / "cache" / "diagcard"
MINSIM = 0.35
MAXLINES = 45
SOLVED = ("match", "matched")

REG = r"\b(?:r\d+|sb|sl|fp|ip|lr|s\d+|d\d+)\b"
CC = "eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le"
CALL = re.compile(r"(?:bl|blx)(?:%s)?\s" % CC)
BR = re.compile(r"b(?:%s)?\s+#" % CC)


# ---------------------------------------------------------------- source change (g6t1221)

def strip(text):
    text = re.sub(r"/\*.*?\*/", "", text, flags=re.S)
    text = re.sub(r"//[^\n]*", "", text)
    return [re.sub(r"\s+", " ", x).strip() for x in text.splitlines() if x.strip()]


def unused(text):
    """without the one-line static helpers nothing calls (m2c's M2C_ror / M2C_rev16 header)"""
    text = re.sub(r"//[^\n]*", "", text)
    text = re.sub(r"^[ \t]*(#define (M2C_|ROTATE_|BSWAP)|template .*\bM2C_\w+\(|typedef (double|long long|unsigned long long|int|unsigned int) \w+;).*$",
                  "", text, flags=re.M)
    for m in list(re.finditer(r"^[ \t]*static inline [^\n]*?\b(\w+)\([^\n]*\}[ \t]*$", text, re.M)):
        if len(re.findall(r"\b%s\b" % m.group(1), text)) == 1:
            text = text.replace(m.group(0), "")
    return text


def changed(old, new):
    a, b = strip(unused(old)), strip(unused(new))
    o, n = [], []
    for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, [x.replace(" ", "") for x in a], [x.replace(" ", "") for x in b],
                                                       autojunk=False).get_opcodes():
        if tag != "equal":
            o += a[i1:i2]
            n += b[j1:j2]
    return o, n


def family(where, o, n):
    """two solved rows with the same source change (names and numbers removed) are one family"""
    k = re.sub(r"\w*_?_?Z\w+|\w+_[0-9A-Fa-f]{6,8}\w*|\b[a-z]{1,3}_?t?\d+\b|0x[0-9A-Fa-f]+|\b[0-9]+\b", "#", "|".join(o + [">>"] + n))
    return k if 5 < len(k) < 3000 else where


def tokens(o, n):
    """the words a source change removes and adds, local names and numbers aside"""
    words = lambda lines: set(re.findall(r"[A-Za-z]\w*", re.sub(r"\b\w+_[0-9A-Fa-f]{6,8}\w*|\b[a-z]{1,3}_?t?\d+\b|0x\w+", "", " ".join(lines))))
    a, b = words(o), words(n)
    return {"-" + x for x in a - b} | {"+" + x for x in b - a}


# ---------------------------------------------------------------- listings

def _fm(items):
    """fm_show.py of [(where, path)] -> {where: [(addr, game, ours)]}"""
    out, cur = {}, None
    try:
        r = subprocess.run([sys.executable, str(HERE / "fm_show.py"), "--nosrc"] + ["%s=%s" % x for x in items], capture_output=True,
                           text=True, timeout=600, cwd=str(ROOT), env=dict(os.environ, FM_TSV="1"))
    except subprocess.TimeoutExpired:
        return out
    for ln in r.stdout.splitlines():
        if ln.startswith("===== "):
            cur = out.setdefault(ln.split()[1], [])
        elif cur is not None and ln.count("\t") >= 2:
            cur.append(ln.split("\t")[:3])
    return out


def _fm_safe(items):
    out = _fm(items)
    if len(items) > 1 and not all(out.get(w) for w, _ in items):
        for w, p in items:          # one broken draft stops fm_show: the rest one by one
            if not out.get(w):
                out.update(_fm([(w, p)]))
    return out


def listings(items, jobs=4, chunk=20):
    """{where: rows}; every where of items gets a key ([] = no listing)"""
    items = list(items)
    parts = [items[i:i + chunk] for i in range(0, len(items), chunk)]
    out = {w: [] for w, _ in items}
    if parts:
        with ThreadPool(max(1, min(jobs, len(parts)))) as pool:     # each job is an fm_show.py process: threads are enough
            for d in pool.imap_unordered(_fm_safe, parts):
                out.update(d)
    return out


# ---------------------------------------------------------------- similarity

def norm(t):
    t = t.split(";")[0].strip()
    m = re.match(r"(\S+)\s*(.*)", t)
    if not m:
        return ""
    op, a = m.groups()
    if op in ("bl", "blx", "b") or op.startswith("b") and "#" in a:
        return op
    return op + " " + re.sub(r"\br(1[01]|[4-9])\b|\b(sl|fp|sb|ip)\b", "R", a)


def shape(t):
    return re.sub(r"#-?(0x)?[0-9a-f]+", "#", re.sub(r"\br\d+\b|\bR\b", "r", norm(t)))


def feats(rows):
    """features of the game/draft difference of a listing (mode 'full')"""
    F = collections.Counter()
    d = [norm(g) != norm(o) for _, g, o in rows]
    if not any(d):
        return F
    for i, (_, g, o) in enumerate(rows):
        if d[i]:
            if g.strip():
                F["G:" + shape(g)] += 1
                F["g:" + norm(g)] += 1
            if o.strip():
                F["D:" + shape(o)] += 1
                F["d:" + norm(o)] += 1
            F["P:" + shape(g) + "|" + shape(o)] += 1
            if i:
                F["c:" + shape(rows[i - 1][1])] += 1
            if i + 1 < len(rows):
                F["n:" + shape(rows[i + 1][1])] += 1
    s = [shape(g) for _, g, o in rows if g.strip()]
    for x, y, z in zip(s, s[1:], s[2:]):
        F["F:" + x + "/" + y + "/" + z] += .35
    return F


class Index:
    """TF-IDF cosine over the library's difference features"""

    def __init__(self, lib):
        X = {w: f for w, f in ((w, feats(e["rows"])) for w, e in lib.items()) if f}
        df = collections.Counter(k for f in X.values() for k in f)
        self.idf = {k: math.log(len(X) / c) for k, c in df.items() if c > 1}
        self.inv = collections.defaultdict(list)
        for w, f in X.items():
            for k, x in self.vector(f).items():
                self.inv[k].append((w, x))
        self.lib = lib

    def vector(self, f):
        v = {k: ((1 + math.log(c)) if c >= 1 else c) * self.idf[k] for k, c in f.items() if k in self.idf}
        n = math.sqrt(sum(x * x for x in v.values())) or 1
        return {k: x / n for k, x in v.items()}

    def nearest(self, where, rows, n=3):
        """[(similarity, where)] best first, at most one per family, never the row itself"""
        s = collections.defaultdict(float)
        for k, x in self.vector(feats(rows)).items():
            for w, y in self.inv[k]:
                s[w] += x * y
        out, fams, seen = [], set(), []
        for w, x in sorted(s.items(), key=lambda p: (-p[1], p[0])):
            e = self.lib[w]
            if x < MINSIM or len(out) >= n:
                break
            if w == where or not (e["o"] or e["n"]):
                continue
            fam, lines = family(w, e["o"], e["n"]), tokens(e["o"], e["n"])
            if fam not in fams and all(len(lines & t) <= .5 * len(lines | t) for t in seen):     # not the same fix twice
                out.append((x, w))
                fams.add(fam)
                seen.append(lines)
        return out


# ---------------------------------------------------------------- the library

def read_tsv(path):
    with open(path, newline="") as f:
        return list(csv.DictReader(f, delimiter="\t", quoting=csv.QUOTE_NONE))


def best_rows():
    return {r["where"]: r for r in read_tsv(SW / "best.tsv")}


def solved_pairs(best, history):
    """{where: (old key, new key)} of the rows that match now and had a non-matching draft before"""
    old, new = {}, {}
    for h in history:
        w = h["where"]
        if h["new_status"] in SOLVED:
            if h["old_status"] == "differ" and w not in old:
                old[w] = h["old_key"]
            new[w] = h["new_key"]
    return {w: (old[w], new[w]) for w in old if best.get(w, {}).get("status") in SOLVED and old[w] != new[w]}


def load_lib():
    p = CACHE / "lib.json"
    return json.loads(p.read_text()) if p.exists() else {}


def cmd_lib(args):
    t0 = time.time()
    best, lib = best_rows(), load_lib()
    pairs = solved_pairs(best, read_tsv(SW / "best_history.tsv"))
    hist = SW / "best_hist"
    todo = {w: k for w, k in pairs.items() if (w not in lib or lib[w]["okey"] != k[0]) and (hist / (k[0] + ".cpp")).exists()}
    ls = listings([(w, hist / (k[0] + ".cpp")) for w, k in sorted(todo.items())], args.jobs)
    t1 = time.time()
    for w, (okey, nkey) in todo.items():
        new = hist / (nkey + ".cpp")
        if not new.exists():
            new = Path(best[w]["path"])
        if not new.exists():
            continue
        o, n = changed((hist / (okey + ".cpp")).read_text(errors="replace"), new.read_text(errors="replace"))
        lib[w] = dict(okey=okey, o=o, n=n, rows=ls.get(w) or [])
    lib = {w: e for w, e in lib.items() if w in pairs}
    CACHE.mkdir(parents=True, exist_ok=True)
    (CACHE / "lib.json").write_text(json.dumps(lib, separators=(",", ":")))
    print("lib: %d solved pairs, %d with a listing, %d new (%d without listing); listings %.0f s, total %.0f s"
          % (len(lib), sum(bool(e["rows"]) for e in lib.values()), len(todo), sum(not ls.get(w) for w in todo),
             t1 - t0, time.time() - t0))


# ---------------------------------------------------------------- the card

def written(t):
    """the first operand register an instruction writes, '' for stores / compares / branches"""
    t = t.split(";")[0].strip()
    if re.match(r"(v?str|cmp|cmn|tst|teq|b|push|vpush|stm|vstm|vcmp|nop)", t) and not t.startswith("bic"):
        return ""
    m = re.match(r"[\w.]+\s+\{?(%s)" % REG[2:-2], t)
    return m.group(1) if m else ""


def args_at(col, n):
    """registers r0-r3 / s0-s7 and [sp] words that the code before the call col[n] sets for it"""
    out, read = set(), set()
    for k in range(n - 1, max(-1, n - 40), -1):
        t = col[k].split(";")[0].strip()
        if CALL.match(t) or BR.match(t) or re.match(r"(pop|bx)", t):
            break
        m = re.match(r"v?str\w*(?:\.32)?\s+.+, \[sp(?:, #(0x[0-9a-f]+|\d+))?\]", t)
        if m and int(m.group(1) or "0", 0) < 0x20:
            out.add("sp+%X" % int(m.group(1) or "0", 0))
        w = written(t)
        if w and re.match(r"(r[0-3]|s[0-7])$", w) and w not in read:
            out.add(w)
        read.discard(w)
        ops = re.findall(REG, t)
        read.update(ops[1:] if w else ops)
    return out


def regs(s):
    return " ".join(sorted(s, key=lambda r: (r[0], len(r), r))) or "none"


def callee_notes(where, rows):
    """calls where the draft sets other argument registers than the game AND the callee's own code (calleesig.py)
    reads one of the registers they differ in"""
    import calleesig as cs
    mod, s = cs.key(where)
    if s is None:
        return []
    g = [r[1] for r in rows if r[1].strip()]
    o = [r[2] for r in rows if r[2].strip()]
    gi = [i for i, t in enumerate(g) if CALL.match(t)]
    oi = [i for i, t in enumerate(o) if CALL.match(t)]
    calls = [i for i in (cs.body(mod, s) or []) if i.mnemonic[:3] in ("bl", "blx") or re.match(r"blx?(%s)$" % CC, i.mnemonic)]
    if len(gi) != len(calls) or len(oi) != len(gi):
        return []       # calls cannot be paired by order: say nothing
    main = {(m, st): a for (m, a), st in cs.F.items()}
    out = []
    for a, b, ins in zip(gi, oi, calls):
        t = cs.target(mod, ins)
        if not t:
            continue
        ga, oa = args_at(g, a), args_at(o, b)
        if ga == oa:
            continue
        sig = cs.sig(*t)
        if not sig:
            continue
        rd = set(sig["reads"])
        if (ga ^ oa) & rd:
            name = "%s0x%08X" % ("" if t[0] == "code.bin" else t[0] + ":", main.get(t, t[1]))
            line = "callee %s: only game sets %s, only draft sets %s; it reads %s of these" % (name, regs(ga - oa), regs(oa - ga),
                                                                                             regs((ga ^ oa) & rd))
            if line not in out:
                out.append(line)
    return out


def cut(s, n):
    return s if len(s) <= n else s[:n - 2] + ".."


def diff_lines(rows, budget):
    """the differing game | draft lines with 1 line of context"""
    bad = [i for i, (_, g, o) in enumerate(rows) if norm(g) != norm(o)]
    if not bad:         # only r4-r11 names differ
        bad = [i for i, (_, g, o) in enumerate(rows) if g.split(";")[0] != o.split(";")[0] and not BR.match(g) and not CALL.match(g)]
    show = sorted({j for i in bad for j in (i - 1, i, i + 1) if 0 <= j < len(rows)})
    out, last = [], None
    for i in show:
        if last is not None and i > last + 1:
            out.append("  ...")
        a, g, o = rows[i]
        out.append("%s %s %-36s | %s" % ("*" if i in bad else " ", a.lstrip("0") or "0", cut(g.split(";")[0].strip(), 36),
                                         cut(o.split(";")[0].strip(), 36)))
        last = i
    if len(out) > budget:
        left = sum(x.startswith("*") for x in out[budget - 1:])
        out = out[:budget - 1] + ["  .. %d more differing lines (fm_show.py --diff)" % left]
    return out


# includes, macros, typedefs, bare local declarations, lone braces: shown only when there is room
NOISE = re.compile(r"#(include|define|if|endif)|typedef |[{}]+;?$|(unsigned |signed )?\w+ \**\w+( ?, ?\**\w+)*;$")


PROTO = re.compile(r'extern "C" [^(]*\(.*\);$')


def change_lines(o, n, limit=10, width=110):
    """- old / + new, at most limit lines; noise lines are dropped first"""
    def trim(lines, k):
        if len(lines) > k:
            lines = [x for x in lines if not NOISE.match(x)] or lines
        if len(lines) > k:          # prototypes only when the change is nothing but prototypes
            lines = [x for x in lines if not PROTO.match(x)] or lines
        return lines if len(lines) <= k else lines[:k - 1] + [".. %d more" % (len(lines) - k + 1)]
    half = limit // 2
    o2 = trim(o, max(half, limit - len(n)))
    n = trim(n, limit - len(o2))
    return ["    - " + cut(x, width) for x in o2] + ["    + " + cut(x, width) for x in n]


def form_notes(rows, text=""):
    """g6t1387: name the source form (docs/playbook/armcc_rules.md, "Forms counted g6t1387") whose sign this row shows;
    rows = [(addr, game, ours)], text = the kept draft"""
    g = [r[1].split(";")[0].strip() for r in rows if r[1].strip()]
    o = [r[2].split(";")[0].strip() for r in rows if r[2].strip()]
    body = re.sub(r"//[^\n]*|/\*.*?\*/", "", text, flags=re.S)
    out = []
    if body and "AMX" not in body and re.search(r"\(\s*u8 \*\s*arg\d|\bs32 unused\b", body) and any(
            re.match(r"ldr(d r\d, r\d,| r\d,) \[r1, #(4|8|0xc)\]", t) for t in g):
        out.append("form F6 Pawn native: (AMX *amx, const cell *params); params[1], params[2] into named locals, casts after")
    if re.search(r"\bunused\b|\bs32 arg_unused", body):
        out.append("form F1 own signature: draft has an unused parameter; take the list from the game's r0-r3/s0 reads")
    if re.search(r"\bgoto\b", body):
        out.append("form F2 goto draft: early return, or the switch/loop inside a static inline helper")
    diff = [(a, b) for a, b in zip(g, o) if norm(a) != norm(b)]
    if diff and collections.Counter(norm(a) for a, _ in diff) == collections.Counter(norm(b) for _, b in diff) and any(
            re.match(r"(mov|ldr) r[0-3],", a) for a, _ in diff) and any(CALL.match(t) for t in g):
        out.append("form F5 argument load order: static inline wrapper around the callee, args by const & or local copies")
    return out[:3]


def card(where, row, size, rows, index, notes=()):
    head = "== %s  %s B  aligned %s  words %s" % (where, size, row.get("aligned", "?"), row.get("diffs", "?"))
    if not rows:
        return [head, "no listing (the kept draft does not compile)"]
    ex = []
    near = [x for x in index.nearest(where, rows) if x[0] >= 0.5]     # g6t1263 (g6t1237): weaker examples rarely helped
    for sim, w in near:
        e = index.lib[w]
        ex.append("example %.2f: %s" % (sim, w))
        ex += change_lines(e["o"], e["n"])
    if not ex:
        ex = ["no similar solved function"]
    try:
        text = Path(row.get("path") or "").read_text(errors="replace") if row.get("path") else ""
    except OSError:
        text = ""
    notes = list(notes)[:3] + form_notes(rows, text)
    return [head, "game | draft:"] + diff_lines(rows, max(8, MAXLINES - 2 - len(ex) - len(notes))) + notes + ex


def game_size(where):
    import calleesig as cs
    k = cs.key(where)
    return cs.BY[k][0] if k[1] is not None else 0


def open_listings(where_path, jobs):
    """listings of kept drafts, cached by where + draft key"""
    p = CACHE / "open.json"
    old = json.loads(p.read_text()) if p.exists() else {}
    todo = [(w, path, key) for w, path, key in where_path if old.get(w, {}).get("key") != key]
    ls = listings([(w, path) for w, path, _ in todo], jobs)
    for w, _, key in todo:
        old[w] = dict(key=key, rows=ls.get(w) or [])
    if todo:
        CACHE.mkdir(parents=True, exist_ok=True)
        p.write_text(json.dumps(old, separators=(",", ":")))
    return {w: old[w]["rows"] for w, _, _ in where_path}


def cmd_card(args):
    t0 = time.time()
    lib = load_lib()
    if not lib:
        sys.exit("no library: diagcard.py lib")
    index, best = Index(lib), best_rows()
    have = [w for w in args.where if w in best]
    ls = open_listings([(w, best[w]["path"], best[w]["key"]) for w in have], args.jobs)
    with_ex = total = 0
    for w in args.where:
        if w not in best:
            print("== %s: not in best.tsv" % w)
            continue
        try:
            notes = callee_notes(w, ls[w]) if ls[w] else []
        except Exception as e:      # calleesig is extra evidence: a card without it beats no card
            notes = ["callee check failed: %s" % cut(repr(e), 80)]
        lines = card(w, best[w], game_size(w), ls[w], index, notes)
        total += 1
        with_ex += any(l.startswith("example ") for l in lines)
        print("\n".join(lines))
    # g6t1357 (g6t1333/1342/1343/1347): briefs said every row has a solved example when none had; the file says it now
    print("== %d of %d cards have a similar solved function (the rest need their own analysis)" % (with_ex, total))
    print("%d cards, %.1f s" % (len(args.where), time.time() - t0), file=sys.stderr)


def cmd_rank(args):
    t0 = time.time()
    # g6t1305: aligned 0 with words left counts as open too (a wrong pool word, register or operand order)
    import workscope
    index, best = Index(load_lib()), best_rows()
    rows = []
    for w, r in best.items():
        al, words = r.get("aligned") or "", r.get("diffs") or ""
        if (r["status"] == "differ" and al.isdigit() and 0 <= int(al) <= args.max_al and words.isdigit() and 1 <= int(words) <= args.max_words
                and workscope.in_work_scope(w, ROOT)):
            size = game_size(w)
            if 0 < size < args.max_size:
                rows.append((w, r, size))
    ls = open_listings([(w, r["path"], r["key"]) for w, r, _ in rows], args.jobs)
    out = []
    for w, r, size in rows:
        near = index.nearest(w, ls[w], 1)
        out.append((near[0][0] if near else 0.0, w, r["aligned"], r["diffs"], size, near[0][1] if near else "-"))
    out.sort(key=lambda x: (-x[0], x[1]))
    with open(args.file, "w") as f:
        f.write("sim\twhere\taligned\twords\tsize\texample\n")
        f.writelines("%.3f\t%s\t%s\t%s\t%d\t%s\n" % x for x in out)
    print("rank: %d open rows, %d with a listing; example at >=0.7: %d, >=0.5: %d, >=0.35: %d; %.0f s"
          % (len(out), sum(bool(ls[w]) for w, _, _ in rows), sum(x[0] >= .7 for x in out), sum(x[0] >= .5 for x in out),
             sum(x[0] >= MINSIM for x in out), time.time() - t0))


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    p = sub.add_parser("lib")
    p.set_defaults(fn=cmd_lib)
    p.add_argument("--jobs", type=int, default=4)
    p = sub.add_parser("card")
    p.set_defaults(fn=cmd_card)
    p.add_argument("where", nargs="+")
    p.add_argument("--jobs", type=int, default=4)
    p = sub.add_parser("rank")
    p.set_defaults(fn=cmd_rank)
    p.add_argument("file")
    p.add_argument("--jobs", type=int, default=4)
    p.add_argument("--max-al", type=int, default=8)
    p.add_argument("--max-words", type=int, default=40)
    p.add_argument("--max-size", type=int, default=600)
    args = ap.parse_args(argv)
    args.fn(args)


if __name__ == "__main__":
    main()
