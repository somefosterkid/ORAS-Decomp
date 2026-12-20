"""splice (g6t323): cross-drafter splice, the HGSS method combine.py lacks (combine only merges variants of ONE draft).

A function often has several non-matching drafts in bestof (the kept one + best_hist/: ghidra, m2c, scout,
permbest, redrafts ...), each closer to the game in different places. Here each other draft is first made to live in
the kept draft's context (its parameters renamed to the kept draft's names by position, its locals declared next
to the kept ones (renamed on a clash), its preamble lines (typedef / #define / extern / #include) the kept draft lacks
added before the function), then cut into line hunks against that context (difflib; lines both drafts share, such as
calls, are the block anchors, so each hunk is one region of the game's code between anchors). Each hunk is judged
alone in the kept draft (= the best source for that region), the better ones combined greedily (combine.greedy),
locals the result no longer uses dropped, and the result judged on both games and offered to bestof (origin splice).

  python3 -I tools/g6/splice.py [--sample N --seed S] [--list ROWS.tsv] [--alts 3] [--hunks 16] [--diffs LO-HI]
      [--jobs N] [--nooffer] [--dump TSV] [WHERE...]
  g6t472 region hybrid (m2c <-> Ghidra, and any extra draft source):
      --regions   alt's locals renamed to base's by use (unify), hunks between call anchors (region_hunks), hunks that
                  leave a variable undefined never judged (orphans)
      --xfam      only alts of the other drafter family;  --alt NAME=TSV [--altonly]  more sources (verdict TSVs)
      --rows ROWS.json --offer-dir DIR   batch job (make-splice)
  context() now keeps one declaration per name (base's extern / typedef wins): before, 71 of 100 cross-family contexts
  failed to compile (#311 / #338 on the two drafters' prototypes of one callee) and every hunk with them.
Measured (g6t323, local, ~12 judge workers): random 200 rows 10 better / 86 words (140 s); best diffs 1-14 first:
1,200 rows 0 better (stop: near-misses gain nothing here); --diffs 15-200 --part 0/4: 2,406 rows, 159 better,
745 words closer, 132 kept by bestof (rest meaning-guard refusals), 0 matches, 331 s (~680 words/CPU-h).
Gains are mostly same-lineage hunks (scout/flagprobe/permbest/ghidra redrafts); ghidra<->m2c pairs give a few big
hunks that rarely win.
g6t336: rest of --diffs 15-200 (coarse): 7,279 rows, 416 better, 2,378 words closer, 356 kept, 0 matches (1,589 s,
14 workers, shared box). --fine (shape-aligned sub-hunks, fine_hunks): same 200 rows 98 words vs 44 coarse (2x judges);
--diffs 201+ --fine: 698 rows, 116 better, 944 words, 106 kept, 0 matches (756 s, 8 workers).
Next: --fine over diffs 15-200 again (--done with a fresh file).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES, in_work_scope  # g6t800: one work-scope rule (game + lib-nw)
import collections
import csv
import hashlib
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
SW = G6 / "cache" / "sweep"
ORIGIN = "splice"
PRE_RX = re.compile(r'^\s*(typedef\b|#define\b|#include\b|extern\b|struct\s+\w+\s*;|class\s+\w+\s*;)')
DECL_RX = re.compile(r'^\s*((?:const\s+|unsigned\s+|signed\s+|struct\s+|volatile\s+)*[A-Za-z_][\w:<>]*(?:\s*\*+\s*|\s+)'
                     r'\**\s*)([A-Za-z_]\w*)\s*(\[[^\]]*\])?\s*;\s*(//.*)?$')
KW = {"return", "goto", "break", "continue", "delete", "case", "else", "do", "throw"}


def _close(text, i):
    """index of the brace closing the one at text[i] (comments and strings skipped)"""
    depth, n = 0, len(text)
    while i < n:
        c = text[i]
        if text.startswith("//", i):
            i = text.find("\n", i)
            i = n if i < 0 else i
            continue
        if text.startswith("/*", i):
            j = text.find("*/", i + 2)
            i = n if j < 0 else j + 2
            continue
        if c in "\"'":
            j = i + 1
            while j < n and text[j] != c:
                j += 2 if text[j] == "\\" else 1
            i = j + 1
            continue
        if c == "{":
            depth += 1
        elif c == "}":
            depth -= 1
            if depth == 0:
                return i
        i += 1
    return -1


def split_params(s):
    out, depth, cur = [], 0, ""
    for c in s:
        if c in "(<[":
            depth += 1
        elif c in ")>]":
            depth -= 1
        if c == "," and depth == 0:
            out.append(cur)
            cur = ""
        else:
            cur += c
    if cur.strip():
        out.append(cur)
    return [p.strip() for p in out]


def parts(text):
    """the marked function's pieces: {pre, sig_at, params, open, close, decls [(line, type, name)], body_at} or None"""
    m = re.search(r'^//!\s*(\S+)\s+(\S+)', text, re.M)
    if not m:
        return None
    sym = m.group(2)
    short = re.sub(r'^_Z.*?(\d+)', '', sym) if sym.startswith("_Z") else sym
    best = None
    for f in re.finditer(r'(?m)^[^\n;#/]*?\b(\w+)\s*\(([^;{}]*)\)\s*(const\s*)?\{', text):
        name = f.group(1)
        if name == sym or (sym.startswith("_Z") and name in sym) or name == short:
            best = f
    if best is None:
        return None
    op = best.end() - 1
    cl = _close(text, op)
    if cl < 0:
        return None
    params = []
    for p in split_params(best.group(2)):
        if p in ("", "void", "..."):
            continue
        q = re.search(r'([A-Za-z_]\w*)\s*(\[[^\]]*\])?\s*$', p)
        params.append(q.group(1) if q else None)
    decls, at = [], op + 1
    lines = text[op + 1:cl].split("\n")
    pos = op + 1
    body_at = op + 1 + len(lines[0]) + 1 if len(lines) > 1 else op + 1
    for k, ln in enumerate(lines):
        if k == 0:
            pos += len(ln) + 1
            continue
        d = DECL_RX.match(ln)
        if ln.strip() == "":
            pos += len(ln) + 1
            continue
        if d and d.group(2) not in KW and not d.group(1).strip() in KW:
            decls.append((ln, d.group(1).strip() + (d.group(3) or ""), d.group(2)))
            pos += len(ln) + 1
            body_at = pos
            continue
        break
    return {"sym": sym, "pre": text[:best.start()], "sig_at": best.start(), "params": params, "open": op,
            "close": cl, "decls": decls, "body_at": body_at}


def _stmts(line):
    """a preamble line's declarations, one per statement (Ghidra's typedef lines hold several)"""
    s = line.split("//")[0].strip()
    if s.startswith("#") or s.count(";") < 2:
        return [line]
    return [x.strip() + ";" for x in s.split(";") if x.strip()]


def _declname(stmt):
    """the name an extern / typedef statement declares, or None"""
    s = stmt.split("//")[0].strip()
    if s.startswith("extern"):
        s = re.sub(r'^extern\s+("C"\s+)?', '', s)
    elif not s.startswith("typedef"):
        return None
    m = re.search(r'\(\s*\*+\s*([A-Za-z_]\w*)\s*\)', s)
    if m:
        return m.group(1)
    m = re.search(r'([A-Za-z_][\w:]*)\s*\(', s) or re.search(r'([A-Za-z_]\w*)\s*(\[[^\]]*\]\s*)*(=[^;]*)?;', s)
    return m.group(1) if m else None


def context(base, alt, loose=False):
    """(base2, alt2): base with alt's missing preamble lines and locals added (unused yet, no code change), and
    alt's function body in that same text (params renamed to base's, clashing locals renamed) -> hunks between
    them are regions of the one function. None when either function cannot be parsed."""
    pb, pa = parts(base), parts(alt)
    if not pb or not pa or None in pb["params"] + pa["params"]:
        return None
    if len(pb["params"]) != len(pa["params"]) and not loose:
        return None                     # loose (g6t472): the common leading params map, alt's extra ones stay unknown
    body = alt[pa["body_at"]:pa["close"]]
    ren = {}
    for a, b in zip(pa["params"], pb["params"]):
        if a != b:
            ren[a] = b
    btypes = {n: t for _, t, n in pb["decls"]}
    bparams = set(pb["params"])
    add = []
    for ln, t, n in pa["decls"]:
        nn = n
        while nn in bparams or (nn in btypes and btypes[nn].replace(" ", "") != t.replace(" ", "")):
            nn = nn + "_s" if nn == n else nn + "_"
        if nn != n:
            ren[n] = nn
        if nn not in btypes:
            add.append(re.sub(r'\b%s\b' % re.escape(n), nn, ln, count=1))
            btypes[nn] = t
    if ren:
        rx = re.compile(r'\b(%s)\b' % "|".join(map(re.escape, sorted(ren, key=len, reverse=True))))
        body = rx.sub(lambda m: ren[m.group(1)], body)
    have = set(x.strip() for x in pb["pre"].split("\n"))
    # g6t472: one declaration per name: what base declares (extern prototype, data, typedef) alt may not declare again
    # (m2c and Ghidra type the same callee differently: #311 / #338 on 71 of 100 cross-family contexts)
    names = set(_declname(y) for x in pb["pre"].split("\n") if PRE_RX.match(x) for y in _stmts(x)) - {None}
    names.add(re.sub(r'.*::', '', pb["sym"]))
    pre_add = []
    for x0 in pa["pre"].split("\n"):
      for x in (_stmts(x0) if PRE_RX.match(x0) else [x0]):
        s = x.strip()
        if not PRE_RX.match(x) or s in have:
            continue
        dn = _declname(x)
        if dn and dn in names:
            continue
        if dn:
            names.add(dn)
        dm = re.match(r'#define\s+(\w+)', s)
        if dm and re.search(r'#define\s+%s\b' % dm.group(1), pb["pre"]):
            continue                    # a macro base defines differently: keep base's
        pre_add.append(x)
    pre_add = list(dict.fromkeys(pre_add))
    ins = "".join(x + "\n" for x in pre_add)
    dl = "".join(x + "\n" for x in add)
    base2 = base[:pb["sig_at"]] + ins + base[pb["sig_at"]:pb["body_at"]] + dl + base[pb["body_at"]:]
    shift = len(ins) + len(dl)
    alt2 = base2[:pb["body_at"] + shift] + body + base2[pb["close"] + shift:]
    return base2, alt2, [n for _, _, n in [(0, 0, DECL_RX.match(x).group(2)) for x in add if DECL_RX.match(x)]]


NORM_TOK = re.compile(r'0x[0-9A-Fa-f]+[uUlL]*|\d+[uUlL]*|[A-Za-z_]\w*|\S')


def _norm(line):
    """a line's shape: names -> x, numbers -> 0 (keywords and punctuation kept), so ghidra's local_10 = FUN_x(param_1)
    and m2c's sp10 = func_x(arg0) line up as the same statement."""
    out = []
    for t in NORM_TOK.findall(line):
        if t[0].isdigit():
            out.append("0")
        elif t[0].isalpha() or t[0] == "_":
            out.append(t if t in KW or t in ("if", "while", "for", "switch", "return") else "x")
        else:
            out.append(t)
    return " ".join(out)


def fine_hunks(base, new, lo=2):
    """g6t336: finer hunks inside each multi-line replace region of difflib: the two sides are aligned again by line
    shape (_norm), each shape-equal line pair becomes its own 1-line hunk and each unaligned gap its own hunk, so a
    cross-lineage pair (ghidra vs m2c), whose replace regions span whole blocks, can lend single statements."""
    import difflib
    bl, nl = base.splitlines(True), new.splitlines(True)
    bo, no = [0], [0]
    for x in bl:
        bo.append(bo[-1] + len(x))
    for x in nl:
        no.append(no[-1] + len(x))
    out = []

    def add(i1, i2, j1, j2):
        a, b = bo[i1], bo[i2]
        o, r = base[a:b], new[no[j1]:no[j2]]
        if o == r:
            return
        pa, pb, rep = combine_patch(o, r)
        out.append((a + pa, a + pb, rep))

    for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, bl, nl, autojunk=False).get_opcodes():
        if tag != "replace" or (i2 - i1 < lo and j2 - j1 < lo):
            continue
        sb = [_norm(x) for x in bl[i1:i2]]
        sn = [_norm(x) for x in nl[j1:j2]]
        ops = difflib.SequenceMatcher(None, sb, sn, autojunk=False).get_opcodes()
        if len(ops) < 2 and ops and ops[0][0] != "equal":
            continue                            # no shape anchor inside: the coarse hunk already covers it
        for t2, p1, p2, q1, q2 in ops:
            if t2 == "equal":
                for k in range(p2 - p1):
                    add(i1 + p1 + k, i1 + p1 + k + 1, j1 + q1 + k, j1 + q1 + k + 1)
            else:
                add(i1 + p1, i1 + p2, j1 + q1, j1 + q2)
    return out

# ---- g6t472: region hybrid of two drafter families (m2c <-> Ghidra autoport) ---------------------------------------
FAM_M = re.compile(r'\b(temp_r\d+|var_r\d+|sp[0-9A-F]+|arg\d|M2C_\w+)\b')
FAM_G = re.compile(r'\b([a-z]+Var\d+|param_\d+|local_[0-9a-f]+|[a-z]+Stack_[0-9a-f]+)\b')
CALL_RX = re.compile(r'\b([A-Za-z_][\w:]*)\s*\(')
NOCALL = {"if", "while", "for", "switch", "return", "sizeof", "do", "else", "case", "defined"}
ASSIGN = r'\s*(=[^=]|[-+*/%|&^]=|<<=|>>=|\+\+|--)'


def family(text):
    """'m' (m2c draft), 'g' (Ghidra autoport draft) or '?': by the drafter's own local naming"""
    m, g = len(FAM_M.findall(text)), len(FAM_G.findall(text))
    return "m" if m > g else ("g" if g > m else "?")


def _calls(line):
    return tuple(c for c in CALL_RX.findall(line.split("//")[0]) if c not in NOCALL and not c.startswith("M2C_")
                 and not c.isupper())


def _key(line):
    """a line's anchor key: the functions it calls (the game's code calls the same ones in every draft, whatever the
    drafter named its arguments), else its text"""
    c = _calls(line)
    return ("call",) + c if c else line.strip()


def _args(line, name):
    """the top-level argument texts of the first call of name in line, casts and & stripped; None if not found"""
    m = re.search(r'\b%s\s*\(' % re.escape(name), line)
    if not m:
        return None
    depth, cur, out = 0, "", []
    for ch in line[m.end():]:
        if ch in "([":
            depth += 1
        elif ch in ")]":
            if depth == 0:
                out.append(cur)
                break
            depth -= 1
        if ch == "," and depth == 0:
            out.append(cur); cur = ""
        else:
            cur += ch
    res = []
    for x in out:
        x = x.strip()
        while True:
            y = re.sub(r'^\((?:const\s+|unsigned\s+|signed\s+|struct\s+)*[A-Za-z_][\w:]*[\s\*]*\)\s*', '', x)
            y = y.lstrip("&").strip()
            if y == x:
                break
            x = y
        res.append(x)
    return res


def unify(base, alt, stats=None):
    """alt with its locals renamed to base's where both drafts use them the same way: the result / the same argument
    of the same call (calls paired in order by callee name), or the same place of a shape-equal line. Renamed locals
    lose alt's declaration (base's type wins: one declaration per variable), so a region taken from alt reads and
    writes the variable base's other regions use instead of an alt-only twin nothing else sets."""
    import difflib
    pb, pa = parts(base), parts(alt)
    if not pb or not pa:
        return alt
    bl = base[pb["body_at"]:pb["close"]].split("\n")
    al = alt[pa["body_at"]:pa["close"]].split("\n")
    bnames = set(n for _, _, n in pb["decls"]) | set(x for x in pb["params"] if x)
    alocals = set(n for _, _, n in pa["decls"])
    aparams = dict(zip(pa["params"], pb["params"]))
    votes = collections.Counter()
    ident = re.compile(r'^[A-Za-z_]\w*$')

    def vote(x, y, wgt=1):
        if x and y and ident.match(x) and ident.match(y) and x in alocals and y in bnames:
            votes[(x, y)] += wgt

    kb, ka = [_key(x) for x in bl], [_key(x) for x in al]
    for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, kb, ka, autojunk=False).get_opcodes():
        if tag == "equal":
            for k in range(i2 - i1):
                lb, la = bl[i1 + k], al[j1 + k]
                if kb[i1 + k][0:1] != ("call",) or lb == la:
                    continue
                mb, ma = re.match(r'\s*(\w+)\s*=[^=]', lb), re.match(r'\s*(\w+)\s*=[^=]', la)
                if mb and ma:
                    vote(ma.group(1), mb.group(1), 2)
                for name in set(kb[i1 + k][1:]):
                    xb, xa = _args(lb, name), _args(la, name)
                    if xb and xa and len(xb) == len(xa):
                        for p, q in zip(xa, xb):
                            vote(p, q)
        elif tag == "replace":
            sb, sa = [_norm(x) for x in bl[i1:i2]], [_norm(x) for x in al[j1:j2]]
            for t2, p1, p2, q1, q2 in difflib.SequenceMatcher(None, sb, sa, autojunk=False).get_opcodes():
                if t2 != "equal":
                    continue
                for k in range(p2 - p1):
                    tb, ta = NORM_TOK.findall(bl[i1 + p1 + k]), NORM_TOK.findall(al[j1 + q1 + k])
                    if len(tb) == len(ta) and len(tb) > 3:
                        for q, p in zip(tb, ta):
                            vote(p, q)
    ren, used = {}, set()
    words = set(re.findall(r'[A-Za-z_]\w*', alt[pa["open"]:pa["close"]]))
    for (x, y), c in sorted(votes.items(), key=lambda kv: (-kv[1], kv[0])):
        if x in ren or y in used or x == y or y in words or y in aparams.values():
            continue                    # y already means something else in alt, or an alt param maps to it
        ren[x] = y
        used.add(y)
    if stats is not None:
        stats["unified"] += len(ren)
    if not ren:
        return alt
    head = alt[pa["open"] + 1:pa["body_at"]]
    for ln, t, n in pa["decls"]:
        if n in ren:
            head = head.replace(ln + "\n", "", 1)
    rx = re.compile(r'\b(%s)\b' % "|".join(map(re.escape, sorted(ren, key=len, reverse=True))))
    body = rx.sub(lambda m: ren[m.group(1)], alt[pa["body_at"]:pa["close"]])
    return alt[:pa["open"] + 1] + head + body + alt[pa["close"]:]


def _balanced(lines):
    d = 0
    for ln in lines:
        for ch in ln.split("//")[0]:
            if ch == "{":
                d += 1
            elif ch == "}":
                d -= 1
                if d < 0:
                    return False
    return d == 0


def region_hunks(base, new, span=2):
    """hunks between call anchors: both texts cut where they call the same functions in the same order (_key), each
    stretch between anchors = the game region between those calls, in either draft's words. A stretch is a hunk when
    both sides are whole statements (braces balanced); an anchor line whose text differs (the call's own arguments)
    is its own hunk; stretch + the anchors around it too (span lines of anchors each side)."""
    import difflib
    bl, nl = base.splitlines(True), new.splitlines(True)
    bo, no = [0], [0]
    for x in bl:
        bo.append(bo[-1] + len(x))
    for x in nl:
        no.append(no[-1] + len(x))
    out = []

    def add(i1, i2, j1, j2):
        if not _balanced(bl[i1:i2]) or not _balanced(nl[j1:j2]):
            return
        a, b = bo[i1], bo[i2]
        o, r = base[a:b], new[no[j1]:no[j2]]
        if o == r:
            return
        pa, pb, rep = combine_patch(o, r)
        h = (a + pa, a + pb, rep)
        if h not in out:
            out.append(h)

    ops = difflib.SequenceMatcher(None, [_key(x) for x in bl], [_key(x) for x in nl], autojunk=False).get_opcodes()
    for n, (tag, i1, i2, j1, j2) in enumerate(ops):
        if tag == "equal":
            for k in range(i2 - i1):
                add(i1 + k, i1 + k + 1, j1 + k, j1 + k + 1)
            continue
        add(i1, i2, j1, j2)
        for s in range(1, span + 1):            # with the anchor lines around it (their arguments belong to the region)
            pre = min(s, ops[n - 1][2] - ops[n - 1][1]) if n and ops[n - 1][0] == "equal" else 0
            post = min(s, ops[n + 1][2] - ops[n + 1][1]) if n + 1 < len(ops) and ops[n + 1][0] == "equal" else 0
            if pre:
                add(i1 - pre, i2, j1 - pre, j2)
            if post:
                add(i1, i2 + post, j1, j2 + post)
            if pre and post:
                add(i1 - pre, i2 + post, j1 - pre, j2 + post)
    return out


def orphans(base, text, added):
    """names a spliced text leaves without a definition: a local that came with alt and is read before anything in the
    text assigns it, or a base local the text still reads although every assignment base had is gone. Such a hybrid
    could score closer and mean nothing, so it is never judged or offered."""
    pb, pt = parts(base), parts(text)
    if not pb or not pt:
        return ["?"]
    bbody, body = base[pb["body_at"]:pb["close"]], text[pt["body_at"]:pt["close"]]
    bad = []
    for ln, t, n in pt["decls"]:
        e = re.escape(n)
        m = re.search(r'\b%s\b' % e, body)
        if not m:
            continue
        sets = len(re.findall(r'(?<![\w.>])%s\b%s|&\s*%s\b|(\+\+|--)\s*%s\b' % (e, ASSIGN, e, e), body))
        if "[" in t:
            continue                    # arrays are written through their elements
        if n in added:
            # its first mention must define it (n = ... or &n as an out argument); a read before that is refused
            if not re.match(r'\s*=[^=]', body[m.end():]) and not body[:m.start()].rstrip().endswith("&"):
                bad.append(n)
        elif not sets:
            bsets = len(re.findall(r'(?<![\w.>])%s\b%s|&\s*%s\b|(\+\+|--)\s*%s\b' % (e, ASSIGN, e, e), bbody))
            if bsets:
                bad.append(n)
    return bad


def combine_patch(o, r):
    import combine
    return combine.patch(o, r)


def prune(text, added):
    """drop the added locals the spliced body does not use"""
    p = parts(text)
    if not p:
        return text
    body = text[p["body_at"]:p["close"]]
    out = text
    for ln, t, n in p["decls"]:
        if n in added and not re.search(r'\b%s\b' % re.escape(n), body):
            out = out.replace(ln + "\n", "", 1)
    return out


def drafts(extra=()):
    """{where: (best row, [(origin, diffs, text)] other differ drafts, best first)}
    extra (g6t472): [(name, verdict TSV with where status diffs src)] more draft sources per function, e.g. the
    --all-out of an autoport run on Ghidra option variants (G6_VARIANTS) or of an m2c run: their differ drafts join
    the alts under origin name, so a function's regions can come from any of them."""
    import bestof
    B = bestof.table()
    d = collections.defaultdict(dict)
    for h in bestof.history():
        for p in ("old", "new"):
            k = h.get(p + "_key")
            if k and h.get(p + "_status") == "differ":
                d[h["where"]][k] = (h[p + "_origin"], int(h[p + "_diffs"] or 0))
    ext = collections.defaultdict(list)
    for name, tsv in extra:
        with open(tsv, encoding="utf-8", newline="") as fh:
            for x in csv.DictReader(fh, delimiter="\t"):
                p = Path(x.get("src") or "")
                if x.get("status") == "differ" and x.get("src") and p.exists():
                    ext[x["where"]].append((int(x["diffs"] or 0), name, hashlib.sha1(str(p).encode()).hexdigest()[:16], p))
    import draftstore
    store = draftstore.alts({w for w, r in B.items() if r["status"] == "differ"})
    cands = draftstore.cand_sets({w for w, r in B.items() if r["status"] == "differ"})   # g6t649: g6t648's cand table (words-worse too) + family table
    out = {}
    for w, r in B.items():
        if r["status"] != "differ" or not in_work_scope(w):      # g6t800: work scope only
            continue
        alts = list(ext.get(w, []))
        for k, (o, df) in d.get(w, {}).items():
            f = SW / "best_hist" / (k + ".cpp")
            if k != r["key"] and f.exists():
                alts.append((df, o, k, f))
        for fam, k, o, df, text in store.get(w, ()):   # g6t480: each drafter family's last compiling draft
            if k != r["key"] and all(x[2] != k for x in alts):
                f = SW / "dstore" / (k + ".cpp")
                if not f.exists():
                    f.parent.mkdir(exist_ok=True)
                    f.write_text(text, encoding="utf-8")
                alts.append((df, o, k, f))
        for k, lab, st, df, text in cands.get(w, ()):
            if st == "differ" and k != r["key"] and all(x[2] != k for x in alts):
                f = SW / "dstore" / (k + ".cpp")
                if not f.exists():
                    f.parent.mkdir(exist_ok=True)
                    f.write_text(text, encoding="utf-8")
                alts.append((int(df or 0), lab or "cand", k, f))
        if alts:
            out[w] = (r, sorted(alts))
    return out


def run_batch(rows, D, a, n, work, stats):
    import combine
    # step 1: per row, the context texts and hunks
    t1 = time.time()
    plan, jobs, meta = {}, [], []
    for w in rows:
        r, alts = D[w]
        base = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        texts = []
        fb = family(base) if a.xfam else ""
        for df, o, k, f in alts:
            t = f.read_text(encoding="utf-8", errors="replace")
            if a.xfam and (fb == "?" or family(t) in (fb, "?")):
                continue                # --xfam: only the other drafter family's drafts
            if a.regions:
                t = unify(base, t, stats)
            if t != base and t not in [x[2] for x in texts]:
                texts.append((o, df, t))
            if len(texts) >= a.alts:
                break
        # one shared context: every alt's preamble/locals added to base
        b2, cands, added = base, [], []
        for o, df, t in texts:
            c = context(b2, t, a.regions)
            if c is None:
                stats["noparse"] += 1
                continue
            b2 = c[0]
            added += c[2]
            cands.append((o, df, t))
        hk = []
        for o, df, t in cands:
            c = context(b2, t, a.regions)
            if c is None:
                continue
            hs = [h for h in combine.hunks(b2, c[1])]
            if a.regions:
                rh = [h for h in region_hunks(b2, c[1]) if h not in hs]
                stats["region"] += len(rh)
                hs += rh
            if a.fine:
                fh = [h for h in fine_hunks(b2, c[1]) if h not in hs]
                stats["fine"] += len(fh)
                hs += fh
            stats["hunks"] += len(hs)
            hs = sorted(hs, key=lambda h: h[1] - h[0] + len(h[2]))[:a.hunks]
            hk += [(o, h) for h in hs]
        if not hk:
            stats["nohunk"] += 1
            continue
        plan[w] = {"base": base, "b2": b2, "added": added, "hunks": hk}
        jobs.append((str(work / ("%s_b.cpp" % w)), w, base)); meta.append((w, "base", None))
        if b2 != base:
            jobs.append((str(work / ("%s_b2.cpp" % w)), w, b2)); meta.append((w, "b2", None))
        for i, (o, h) in enumerate(hk):
            txt = combine.apply(b2, [h])
            if txt is None:
                continue
            if a.regions and orphans(b2, txt, set(added)):
                stats["orphan"] += 1
                continue
            jobs.append((str(work / ("%s_h%d.cpp" % (w, i))), w, txt)); meta.append((w, "%s#%d" % (o, i), h))
    print("splice: %d rows planned, %d single judges, %s (%.1f s)" % (len(plan), len(jobs), dict(stats), time.time() - t1), flush=True)
    t2 = time.time()
    res = combine.judge(jobs, n)
    print("splice: judged %d in %.1f s (%d workers)" % (len(jobs), time.time() - t2, n), flush=True)
    sc = {}
    for (w, lab, h), (st, d), (p, _, txt) in zip(meta, res, jobs):
        P = plan[w]
        if lab == "base":
            P["bs"] = combine.score(st, d) if st in ("match", "differ") else None
        elif lab == "b2":
            P["b2s"] = combine.score(st, d) if st in ("match", "differ") else None
        else:
            P.setdefault("single", []).append((combine.score(st, d), st, d, lab, txt, h))
    cands = {}
    for w, P in plan.items():
        bs = P.get("bs")
        if bs is None:
            stats["base_err"] += 1
            continue
        better = [v for v in P.get("single", []) if v[1] in ("match", "differ") and v[0] < bs]
        if P["b2"] != P["base"] and P.get("b2s") != bs:
            stats["ctx_changes_code"] += 1      # the added preamble/locals alone change the code (counted, kept)
            if P.get("b2s") is not None and P["b2s"] < bs:
                better.append((P["b2s"], "match" if P["b2s"][0] == 0 else "differ", P["b2s"][1], "ctx", P["b2"]))
        stats["single_better_rows"] += bool(better)
        if better:
            cands[w] = (P["b2"], [v[:5] for v in better])
    t3 = time.time()
    comb = combine.greedy({w: c for w, c in cands.items() if len(c[1]) >= 2}, n, work)
    print("splice: greedy %.1f s" % (time.time() - t3), flush=True)
    final = []
    for w, (b2, vs) in cands.items():
        bestv = min(vs, key=lambda v: (v[0], len(v[4])))
        if w in comb:
            bestv = comb[w]
            if a.regions and orphans(b2, bestv[4], set(plan[w]["added"])):
                stats["orphan_comb"] += 1       # two hunks fine alone, undefined together: the best single one stays
                bestv = min(vs, key=lambda v: (v[0], len(v[4])))
        txt = prune(bestv[4], set(plan[w]["added"]))
        final.append((w, D[w][0]["symbol"] if "symbol" in D[w][0] else None, txt, plan[w]["bs"], bestv[0], bestv[3]))
    # judge on both games + offer
    import bestof
    t4 = time.time()
    items = []
    for w, _, txt, bs, s1, lab in final:
        m = re.search(r'^//!\s*(\S+)\s+(\S+)', txt, re.M)
        items.append((w, m.group(2), txt))
    if a.rows:      # a batch job: this game's verdict stands in; local judges both games when the offer lands
        jr = [(w, "match" if s1[0] == 0 else "differ", s1[1], int(D[w][0].get("size") or 0), None)
              for w, _, txt, bs, s1, lab in final]
    else:
        jr = bestof.judge_pool(items, tag="splice", workers=n) if items else []
    offers, better, words, matches = [], 0, 0, 0
    out = []
    for (w, sym, txt, bs, s1, lab), j in zip(final, jr):
        r = D[w][0]
        old = int(r["diffs"] or 0)
        if j is None:
            out.append((w, r["origin"], old, "skip", "", lab))
            continue
        _, st, d, size, _ = j
        nw = 0 if st == "match" else (d if st == "differ" else None)
        out.append((w, r["origin"], old, st, d, lab))
        if nw is not None and nw < old:
            better += 1
            words += old - nw
            matches += st == "match"
            offers.append((w, st, d, size, txt))
    kept = 0
    if offers and not a.nooffer:
        kept = a.offer(offers, ORIGIN) if a.rows else bestof.offer(offers, ORIGIN)
    print("splice: final judge %d in %.1f s; better %d (%d matches), words closer %d, offered %d kept %d" %
          (len(items), time.time() - t4, better, matches, words, len(offers), kept), flush=True)
    print("splice: stats %s; total %.1f s" % (dict(stats), time.time() - t1), flush=True)
    return out, better, words, matches, kept


def main():
    import argparse
    import combine
    import poolsize
    ap = argparse.ArgumentParser()
    ap.add_argument("where", nargs="*")
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("--list", default="")
    ap.add_argument("--alts", type=int, default=3)
    ap.add_argument("--hunks", type=int, default=16)
    ap.add_argument("--diffs", default="")
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--nooffer", action="store_true")
    ap.add_argument("--dump", default="")
    ap.add_argument("--done", default="", help="processed wheres appended; rerun skips them")
    ap.add_argument("--part", default="")
    ap.add_argument("--batch", type=int, default=400)
    ap.add_argument("--fine", action="store_true", help="g6t336: also shape-aligned sub-hunks of replace regions")
    ap.add_argument("--regions", action="store_true", help="g6t472: unify locals across drafts, hunks between call "
                    "anchors, undefined-variable guard")
    ap.add_argument("--rows", default="", help="g6t472: batch job rows (JSON with the draft texts); with --offer-dir")
    ap.add_argument("--offer-dir", default="")
    ap.add_argument("--alt", action="append", default=[], metavar="NAME=TSV", help="g6t472: more draft sources: a "
                    "verdict TSV (where status diffs src), e.g. autoport --all-out of a Ghidra option variant")
    ap.add_argument("--altonly", action="store_true", help="only the --alt sources' drafts as alts")
    ap.add_argument("--twin", action="store_true", help="g6t631: only rows with a stored fuzzytwin alt")
    ap.add_argument("--changed", action="store_true", help="g6t631: only rows whose best or alt keys differ from "
                    "cache/splice_twin_state.tsv (recorded per batch)")
    ap.add_argument("--xfam", action="store_true", help="g6t472: only alts of the other drafter family (m2c <-> Ghidra)")
    a = ap.parse_args()
    t0 = time.time()
    work = G6 / "tmp" / ("splice-%d" % os.getpid())
    work.mkdir(parents=True, exist_ok=True)
    if a.rows:      # g6t472 batch job (make-splice): rows = [{where diffs size origin text alts [{origin diffs text}]}]
        import json
        D, allrows = {}, []
        (work / "in").mkdir(exist_ok=True)
        for i, r in enumerate(json.load(open(a.rows, encoding="utf-8"))):
            p = work / "in" / ("%d.cpp" % i)
            p.write_text(r["text"], encoding="utf-8", newline="\n")
            alts = []
            for j, x in enumerate(r["alts"]):
                q = work / "in" / ("%d_%d.cpp" % (i, j))
                q.write_text(x["text"], encoding="utf-8", newline="\n")
                alts.append((int(x["diffs"] or 0), x["origin"], "%d_%d" % (i, j), q))
            D[r["where"]] = (dict(r, path=str(p), text=None), alts)
            allrows.append(r["where"])
        acc, dir_offer = [], combine._dir_offer(Path(a.offer_dir))
        # _dir_offer rewrites its origin's offer.tsv on each call: every batch offers all rows so far

        def offer_all(rows_, origin):
            acc.extend(rows_)
            dir_offer(acc, origin)
            return len(rows_)
        a.offer = offer_all
        Path(a.offer_dir).mkdir(parents=True, exist_ok=True)
        (Path(a.offer_dir) / "offer.tsv").write_text("", encoding="utf-8")      # the offer marker even with no better row
        rows = allrows
    else:
        D = drafts([x.split("=", 1) for x in a.alt])
        rows = sorted(D)
    if a.alt and a.altonly:
        names = set(x.split("=", 1)[0] for x in a.alt)
        for w in rows:
            D[w] = (D[w][0], [x for x in D[w][1] if x[1] in names])
        rows = [w for w in rows if D[w][1]]
    if a.list:
        want = [ln.split("\t")[0].strip() for ln in open(a.list) if ln.strip() and not ln.startswith("where")]
        rows = [w for w in want if w in D]
    if a.where:
        rows = [w for w in a.where if w in D]
    if a.diffs:
        lo, hi = map(int, a.diffs.split("-"))
        rows = [w for w in rows if lo <= int(D[w][0]["diffs"] or 0) <= hi]
    if a.twin:
        rows = [w for w in rows if any(x[1] == "fuzzytwin" for x in D[w][1])]
    seen = {}
    if a.changed:
        sp = G6 / "cache" / "splice_twin_state.tsv"
        old = dict(l.split("\t") for l in sp.read_text().splitlines() if "\t" in l) if sp.exists() else {}
        seen = {w: hashlib.sha1((D[w][0]["key"] + " " + " ".join(sorted(x[2] for x in D[w][1]))).encode()).hexdigest()[:16]
                for w in rows}
        rows = [w for w in rows if old.get(w) != seen[w]]
    if a.sample:
        import random
        random.Random(a.seed).shuffle(rows)
        rows = rows[:a.sample]
    print("splice: %d rows with other drafts (%d candidates), %.1f s" % (len(rows), len(D), time.time() - t0), flush=True)
    n = a.jobs or poolsize.workers(300, share=0.25)
    done = set()
    if a.done and os.path.exists(a.done):
        done = set(x.split("\t")[0].strip() for x in open(a.done))
    rows.sort(key=lambda w: int(D[w][0]["diffs"] or 0))         # smallest first: cheap compiles, nearest matches
    if a.part:                          # cut before the --done filter, so parts stay the same rows across reruns
        i, k = map(int, a.part.split("/"))
        rows = rows[i::k]
    rows = [w for w in rows if w not in done]
    stats, tot = collections.Counter(), collections.Counter()
    out = []
    for s0 in range(0, len(rows), a.batch):
        part = rows[s0:s0 + a.batch]
        o, b_, wd, mt, kp = run_batch(part, D, a, n, work, stats)
        out += o
        tot.update(rows=len(part), better=b_, words=wd, matches=mt, kept=kp)
        print("splice: batch %d-%d: total %s (%.1f s)" % (s0, s0 + len(part), dict(tot), time.time() - t0), flush=True)
        if a.changed:
            old.update({w: seen[w] for w in part})
            sp.write_text("".join("%s\t%s\n" % kv for kv in sorted(old.items())))
        if a.done:
            with open(a.done, "a") as f:
                f.write("".join(w + "\n" for w in part))
        if a.dump:
            with open(a.dump, "w") as f:
                f.write("where\torigin\told_diffs\tstatus\tdiffs\tlabel\n")
                for x in out:
                    f.write("\t".join(map(str, x)) + "\n")


if __name__ == "__main__":
    main()
