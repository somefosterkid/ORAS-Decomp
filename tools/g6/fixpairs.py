#!/usr/bin/env python3
"""fixpairs.py (g6t7527): how the most similar difference WAS solved.

  fixpairs.py build [--jobs 8] [--store D] [--seed MINI.jsonl PAIRS.json]   add the finishes since 12-18 that are not stored
  fixpairs.py build --collect F      only write the new finishes to F (needs the history; cheap)
  fixpairs.py build --todo F         compile and store what F holds
  fixpairs.py similar WHERE[=FILE] [--store D]     the 2 nearest stored pairs, at most 1,800 characters; nothing when none is near
  fixpairs.py check [--store D] [--sample 60] [--eye 20]    leave each pair out: does the best other one hold the same kind of change
  fixpairs.py open [--store D]       share of the open rows at aligned 0 that get a pair

A pair is the last kept draft before a finish and the finished function, cut to the lines the finish needs (old hunks put back with
hunkmix while the match holds), 3 statements around them, names normalised. Its signature says how the OLD draft differed from the game.
A finish is left out when what it ADDED is refused: a landcheck rule about types/addresses on an added line, or a new honesty/honest trick.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import csv
import difflib
import hashlib
import json
import math
import os
import random
import re
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import ramdir  # noqa: E402

SWEEP = Path(f"{_G6_ROOT}/cache/sweep")
STORE = Path(f"{_G6_ROOT}/cache/fixpairs")
SINCE = "2026-12-18"
ROOM = 900                  # characters per shown pair
NEAR = 0.75                 # below this similarity nothing is shown (fixpairs.py check: same kind 0.28 below, 0.33-0.37 above)
HONESTY_RULES = {"offset", "int", "class", "twice", "alloc", "rtdiv", "data"}


def sha(*t):
    return hashlib.sha1("\0".join(t).encode("utf-8", "replace")).hexdigest()[:16]


# ---------------------------------------------------------------- finishes
def collect(have):
    """[{id, where, old, new, so, sn}] of the finishes in scope that are not in HAVE"""
    import sqlite3
    import match
    from workscope import in_work_scope
    best = {r["where"]: r for r in csv.DictReader(open(SWEEP / "best.tsv"), delimiter="\t", quoting=csv.QUOTE_NONE)}
    hist = collections.defaultdict(list)
    with open(SWEEP / "best_history.tsv") as f:
        head = f.readline().rstrip("\n").split("\t")
        for l in f:
            if l < SINCE:
                continue
            c = l.rstrip("\n").split("\t")
            c += [""] * (len(head) - len(c))
            hist[c[1]].append(dict(zip(head, c)))
    con = sqlite3.connect("file:%s/drafts.db?mode=ro" % SWEEP, uri=True)

    def find(key):
        if not key:
            return None
        for d in ("best_hist", "dstore", "purged", "refused_txt", "flagged"):
            p = SWEEP / d / (key + ".cpp")
            if p.is_file():
                return p.read_text(errors="replace")
        for t in ("d", "cand"):
            got = con.execute("select text from %s where key=?" % t, (key,)).fetchone()
            if got and got[0]:
                return got[0]

    def symbol(text, where):
        with tempfile.NamedTemporaryFile("w", dir=ramdir.tmp(), suffix=".cpp") as p:
            p.write(text)
            p.flush()
            return match.marker_symbol(p.name, where)

    out, C = [], collections.Counter()
    for w, h in hist.items():
        r = best.get(w)
        if not r or r["status"] != "match" or not in_work_scope(w):
            continue
        done = [i for i, x in enumerate(h) if x["new_status"] == "match" and x["old_status"] != "match"]
        if not done:
            continue
        i = done[-1]
        same = h[i]["new_origin"]
        # the last draft that was not made by the same hand
        while i > 0 and h[i - 1]["new_key"] == h[i]["old_key"] and h[i - 1]["new_origin"] == same and h[i - 1]["old_status"] != "match":
            i -= 1
        old = find(h[i]["old_key"])
        while old is None and i > 0 and h[i - 1]["old_status"] != "match":
            i -= 1
            old = find(h[i]["old_key"])
        q = Path(r["path"])
        if old is None or not q.is_file():
            C["no text"] += 1
            continue
        new = q.read_text(errors="replace")
        ident = sha(w, old, new)
        if ident in have:
            C["stored"] += 1
            continue
        try:
            so, sn = symbol(old, w), symbol(new, w)
        except (Exception, SystemExit):
            so = sn = None
        if not so or not sn:
            C["no symbol"] += 1
            continue
        out.append(dict(id=ident, where=w, old=old, new=new, so=so, sn=sn, by=same))
    print("collect:", len(out), "new;", dict(C), flush=True)
    return out


# ---------------------------------------------------------------- source text
TOK = re.compile(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|[A-Za-z_]\w*|0[xX][0-9a-fA-F]+\w*|\d[\w.]*|->|::|<<=|>>=|[-+*/%&|^=!<>]=|&&|\|\||<<|>>|\+\+|--|\S')
KW = set("if else for while do switch case default return break continue goto const static struct class union enum void int char short long float double signed unsigned bool true false this sizeof new delete reinterpret_cast static_cast const_cast u8 u16 u32 u64 s8 s16 s32 s64 f32 f64 NULL nullptr".split())


def body(t):
    """the last top-level function with its head"""
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    t = re.sub(r'//[^\n]*', ' ', t)
    t = "\n".join(l for l in t.split("\n") if not l.lstrip().startswith("#"))
    d = last = 0
    out = None
    for i, ch in enumerate(t):
        if ch == "{":
            d += 1
        elif ch == "}":
            d -= 1
            if d == 0:
                chunk = t[last:i + 1]
                h = chunk.split("{", 1)[0]
                if ")" in h and not re.search(r'\b(struct|class|namespace|enum|union)\b[^()]*$', h):
                    out = chunk
                last = i + 1
        elif ch == ";" and d == 0:
            last = i + 1
    return out or t


def pretty(t):
    """one statement per line"""
    out, cur, par = [], [], 0
    for x in TOK.findall(t):
        cur.append(x)
        par += (x == "(") - (x == ")")
        if par == 0 and x in "{};":
            out.append(" ".join(cur))
            cur = []
    if cur:
        out.append(" ".join(cur))
    return out


def locs(b):
    out = []
    for m in re.finditer(r'(?:\b[A-Za-z_][\w:]*(?:<[^;<>]*>)?(?:\s+const)?[\s*&]+)([A-Za-z_]\w*)\s*(?=[;=,)\[(])', b):
        n = m.group(1)
        if n not in out and n not in KW and not re.match(r'(return|else|goto|case|new)\b', m.group(0)):
            out.append(n)
    return out


def rename_to(a, b):
    """rename b's locals to a's by first aligned use"""
    A, B = set(locs(a)), set(locs(b))
    ta, tb = TOK.findall(a), TOK.findall(b)
    vote = collections.Counter()
    for i, j, n in difflib.SequenceMatcher(None, ["$" if x in A else x for x in ta], ["$" if x in B else x for x in tb], False).get_matching_blocks():
        for k in range(n):
            if ta[i + k] in A and tb[j + k] in B:
                vote[tb[j + k], ta[i + k]] += 1
    m, used = {}, set()
    for (v, n), _ in vote.most_common():
        if v not in m and n not in used:
            m[v] = n
            used.add(n)
    for v in B:
        if v not in m and v in used:
            m[v] = v + "_2"
    return re.sub(r'[A-Za-z_]\w*', lambda x: m.get(x.group(0), x.group(0)), b)


NAMES = [(r'(?:func|sub)_\w*?[0-9A-Fa-f]{6,8}\w*', "f"), (r'f_[A-Z]\w+_[0-9A-Fa-f]{6,8}', "f"), (r'_Z\w{12,}', "f"),
         (r'(?:data|off|dword|unk_data)_\w*[0-9A-Fa-f]{6,8}\w*', "d"), (r'Unk_\w+', "C"), (r'(?:temp|var|phi)_\w+', "v"),
         (r'arg\d+|a_\d+', "a"), (r'sp[0-9A-F]{1,3}', "s"), (r'unk_?[0-9A-Fa-f]+', "m")]
NAME = re.compile("|".join(r'\b(?P<g%d>%s)\b' % (i, p) for i, (p, _) in enumerate(NAMES)))


def tidy_line(s):
    s = re.sub(r' ?(->|::|\.) ?', r'\1', s)
    s = re.sub(r'([(\[!~]) ', r'\1', s)
    s = re.sub(r' ([)\];,\[])', r'\1', s)
    return re.sub(r'\b(?!(?:if|for|while|switch|return)\b)(\w+) \(', r'\1(', s)


def change(old, new):
    """(ops, a, b): statements of the old and the new function, locals of the new named as the old's, names normalised"""
    a = body(old)
    b = rename_to(a, body(new))
    seen, count = {}, collections.Counter()

    def sub(m):
        if m.group(0) not in seen:
            kind = NAMES[int(m.lastgroup[1:])][1]
            count[kind] += 1
            seen[m.group(0)] = "%s%d" % (kind, count[kind])
        return seen[m.group(0)]
    a, b = ([tidy_line(x) for x in pretty(NAME.sub(sub, t))] for t in (a, b))
    ops = difflib.SequenceMatcher(None, a, b, False).get_opcodes()
    return ops, a, b


def render(ops, a, b, ctx):
    out = []
    for n, (tag, i, j, k, l) in enumerate(ops):
        if tag == "equal":
            head = a[i:min(j, i + ctx)] if n else []
            tail = a[max(i + len(head), j - ctx):j] if n + 1 < len(ops) else []
            out += [" " + x for x in head]
            if len(head) + len(tail) < j - i and head and tail:
                out.append(" ...")
            out += [" " + x for x in tail]
        else:
            out += ["-" + x for x in a[i:j]] + ["+" + x for x in b[k:l]]
    return "\n".join(out)


# ---------------------------------------------------------------- change kinds (for the check)
TYPE = r'(?:(?:const|unsigned|signed|struct|class) )*[A-Za-z_][\w:]*(?:<[^<>]*>)?(?: ?[*&]+| )'
DECL = re.compile(r'^(%s) ?([A-Za-z_]\w*)(?=(?:\[| =|;|,))' % TYPE)


def decls(lines):
    out = {}
    for s in lines:
        m = DECL.match(s)
        if m and m.group(1).split()[0] not in ("return", "goto", "else", "delete", "new", "case"):
            out[m.group(2)] = m.group(1).replace(" ", "")
    return out


def kinds(minus, plus):
    """labels of one change from its removed and added statements"""
    K = set()
    A, B = "\n".join(minus), "\n".join(plus)
    da, db = decls(minus), decls(plus)
    if any(da[v] != db[v] for v in set(da) & set(db)):
        K.add("local-type")
    if set(db) - set(da):
        K.add("new-local")
    if set(da) - set(db):
        K.add("drop-local")
    if set(minus) & set(plus):
        K.add("reorder")
    for name, pat in (("cast", r'\((?:(?:const |unsigned |struct )*(?:u8|s8|u16|s16|u32|s32|u64|s64|f32|float|int|char|short|long|bool|C\d+)[ *]*)\)|_cast<'),
                      ("branch", r'\bif\b|\belse\b|\?|\bswitch\b|\bcase\b'), ("loop", r'\bfor\b|\bwhile\b|\bdo\b'),
                      ("return", r'\breturn\b'), ("goto", r'\bgoto\b'), ("member", r'->|\.[A-Za-z_]')):
        if len(re.findall(pat, A, re.M)) != len(re.findall(pat, B, re.M)):
            K.add(name)
    num = r'(?<![\w.])(?:0x[0-9a-fA-F]+|\d+)'
    if sorted(re.findall(num, A)) != sorted(re.findall(num, B)):
        K.add("constant")
    call = r'([\w.>-]+) ?\((?!\))'
    if sorted(re.findall(call, A)) != sorted(re.findall(call, B)):
        K.add("call")
    ops = r'==|!=|<=|>=|(?<![-<])[<>](?![<>=])|&&|\|\|'
    if sorted(re.findall(ops, A)) != sorted(re.findall(ops, B)):
        K.add("compare")
    for x in minus:
        if any(x != y and sorted(TOK.findall(x)) == sorted(TOK.findall(y)) for y in plus):
            K.add("operand-order")
    return sorted(K or {"other"})


# ---------------------------------------------------------------- the difference to the game
def cls(mn):
    for name, pat in (("call", r'blx?(?!s|t)'), ("ret", r'(bx|pop|ldm)'), ("branch", r'b(?!ic|fc|fi)'), ("vfp", r'v'), ("ldrx", r'ldr[sbhd]'),
                      ("ldr", r'ldr'), ("strx", r'str[bhd]'), ("str", r'(str|stm|push)'), ("cmp", r'(cmp|cmn|tst|teq)'), ("mov", r'(mov|mvn)'),
                      ("mul", r'(mul|mla|mls|smul|umul|smla|umla)'), ("ext", r'([su]xt|[su]bfx|bfi|bfc|[su]sat|lsl|lsr|asr|ror)')):
        if re.match(pat, mn):
            return name
    return "alu"


REG = re.compile(r'\b(?:[rsd]\d+|ip|lr|sb|sl|fp)\b')


def regkind(r):
    return "float" if r[0] in "sd" and r[1:].isdigit() else "arg" if r in ("r0", "r1", "r2", "r3") else "temp" if r in ("ip", "lr") else "saved"


def sign(where, obj, sym):
    """Counter of tokens: how the object differs from the game"""
    import farclass
    import match
    import aligned
    import functable
    argv, sys.argv = sys.argv, [sys.argv[0], "--nosrc"]      # it prints its help and exits without an argument
    try:
        import fm_show
    finally:
        sys.argv = argv
    o = match.Object(Path(obj))
    image, addr, main = match.locate(where)
    code, relocs, thumb = o.body(o.function(sym, f"{main:08X}"))
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    tlen = image.translate_end(functable.table()[module][main][0]) - addr
    gl = farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb, skipdata=True), addr, thumb)
    lc, _ = aligned.linked(image, addr, code, relocs, thumb)
    lc = fm_show.resolve_branches(image, addr, lc, relocs, thumb)
    ml = farclass.items(match.disasm(lc, addr, thumb, skipdata=True), addr, thumb)
    P = list(fm_show.pair(gl, ml))
    bad = [n for n, (a, b) in enumerate(P) if fm_show.differs(a, b)]
    T = collections.Counter()
    if not bad:
        return T
    mask = lambda s: REG.sub("R", fm_show.key(s))
    lost = collections.Counter(mask(P[n][0][1]) for n in bad if P[n][0])
    made = collections.Counter(mask(P[n][1][1]) for n in bad if P[n][1])
    moved = lost & made
    swaps = set()
    left = [collections.Counter(moved), collections.Counter(moved)]
    for n in bad:
        a, b = P[n]
        g, m = (a[1] if a else ""), (b[1] if b else "")
        mg, mm = (g.split() or [""])[0], (m.split() or [""])[0]
        if g and m and REG.sub("R", g) == REG.sub("R", m):
            T["reg"] += 1
            T["reg:" + cls(mg)] += 1
            for x, y in zip(REG.findall(g), REG.findall(m)):
                if x != y:
                    swaps.add((x, y))
                    T["regs:%s-%s" % tuple(sorted((regkind(x), regkind(y))))] += 1
        elif g and m and mg == mm and re.sub(r'#-?\w+', '#', REG.sub("R", g)) == re.sub(r'#-?\w+', '#', REG.sub("R", m)):
            T["const:" + ("stack" if "sp" in g else "target" if cls(mg) in ("branch", "call") else cls(mg))] += 1
        else:
            for k, (side, text, mn) in enumerate((("game", g, mg), ("ours", m, mm))):
                if not text:
                    continue
                if left[k][mask(text)] > 0:
                    left[k][mask(text)] -= 1
                    T["move:" + cls(mn)] += 1
                else:
                    T[side + ":" + cls(mn)] += 1
                    T[side + ".mn:" + mn] += 1
            if g and m and mg != mm:
                T["op:%s/%s" % (mg, mm)] += 1
    if any((y, x) in swaps for x, y in swaps):
        T["regswap"] += 1
    d = len(ml) - len(gl)
    T["len:" + ("same" if d == 0 else "ours-longer" if d > 0 else "ours-shorter")] += 1
    T["size:" + ("1-2" if len(bad) <= 2 else "3-6" if len(bad) <= 6 else "7-20" if len(bad) <= 20 else "more")] += 1
    loops = []
    for off, text in ((x[0], x[1]) for x in gl):
        m = re.match(r'b(?!l)\w*\s+#?0x([0-9a-f]+)', text)
        if m and addr <= int(m.group(1), 16) < addr + off:
            loops.append((int(m.group(1), 16) - addr, off))
    near = set()
    for n in bad:
        for a, _ in P[max(0, n - 3):n + 4]:
            if a:
                c = cls(a[1].split()[0])
                if c in ("call", "cmp", "vfp", "ldr", "ldrx", "str", "mul"):
                    near.add(c)
                if any(x <= a[0] <= y for x, y in loops):
                    near.add("loop")
    for c in near:
        T["ctx:" + c] += 1
    return T


JOBS = 8


def build_objects(files):
    import objcache
    return objcache.build(files, log=False, jobs=JOBS) if files else {}


# ---------------------------------------------------------------- build
def reduce(p):
    """the finished text with as many hunks of the old draft put back as keep the match (tmp/g6t6754/mini.py)"""
    os.nice(19 - os.nice(0))
    sys.setrecursionlimit(5000)
    try:
        import structsearch as SS
        import hunkmix as H
        t0 = SS.Row.cpu()
        with tempfile.TemporaryDirectory(dir=ramdir.tmp()) as ram:
            J = SS.Judge(p["where"], p["sn"], p["new"], tempfile.mkdtemp(dir=ram))
            J.words, J.unset, J.text0 = True, None, p["new"]
            r = J.many([p["new"]])[0]
            if not r:
                return p["new"]
            base = SS.align(J.game, r[0])[0]
            P = H.Pair(H.Draft(p["new"], p["sn"]), H.Draft(p["old"], p["so"]))
            C = H.Climb(J, P, None, t0 + 40)
            C.ext0 = None

            def grow(cur, us):
                if not us:
                    return cur
                for s in (cur | frozenset(us), cur | frozenset().union(*(P.pulled(u) for u in us))):
                    d = C.score([s])[0]
                    if d is not None and d <= base:
                        return s
                if len(us) == 1:
                    return cur
                h = len(us) // 2
                return grow(grow(cur, us[:h]), us[h:])
            return C.text(grow(frozenset(), list(range(len(P.units)))))
    except (Exception, SystemExit):
        return p["new"]


def reduce_row(p):
    return p["id"], reduce(p)


def reduced(rows, jobs):
    """give each row its reduced text; poolsize.imap answers in the order the workers end, so the id comes back with the text"""
    import poolsize
    by = {p["id"]: p for p in rows}
    for ident, text in poolsize.imap(reduce_row, rows, jobs, 1):
        by[ident]["text"] = text


RAW = re.compile(r'__weak|__noinline|__declspec|__attribute__|\boperator\b|\*\s*\)\s*\(\s*\(?\s*(?:u8|s8|char|u32|s32|int)\b|\bpad\w*\[|M2C_FIELD|reinterpret_cast<\s*(?:u8|s8|char|u32|s32|int)\b')


def on_changed(line, plus):
    """does this source line belong to one of the added statements (token-joined)"""
    t = " ".join(TOK.findall(re.sub(r"//.*", "", line)))
    return len(t) > 3 and any(t in s or (len(s) > 6 and s in t) for s in plus)


def refused(rows):
    """{id: reason} of the finishes whose ADDED forms landcheck or honesty refuses"""
    import landcheck as L
    import honesty
    import hand_judge
    why, only = {}, set()
    with tempfile.TemporaryDirectory(dir=ramdir.tmp()) as td:
        files, olds = {}, {}
        for r in rows:
            f, g = Path(td) / (r["id"] + ".cpp"), Path(td) / (r["id"] + "_old.cpp")
            f.write_text(r["text"])
            g.write_text(r["old"])
            files[str(f)], olds[str(g)] = r, r["id"]
        # the finish added something when the finished form has more findings of a rule than the draft had
        count, dirty = collections.Counter(), set()
        for f, line, rule, msg, note in L.check(L.Batch({f: None for f in files}), JOBS):
            if f in files and not note and rule in HONESTY_RULES:
                count[files[f]["id"], rule] += 1
                r = files[f]
                if rule in ("int", "offset") and line and on_changed(r["text"].split("\n")[line - 1], r["raw"]):
                    dirty.add(r["id"])
        for f, line, rule, msg, note in L.check(L.Batch({f: None for f in olds}), JOBS):
            if f in olds and not note:
                count[olds[f], rule] -= 1
        for (ident, rule), n in count.items():
            if n > 0 and rule in HONESTY_RULES:
                if rule not in ("int", "offset") or ident in dirty:
                    why[ident] = "landcheck " + rule
                else:
                    only.add(ident)      # the raw forms are not on the changed lines: show those alone
        for f, r in files.items():
            if r["id"] in why:
                continue
            new = set(honesty.check_text(r["text"], "src/x.cpp")) - set(honesty.check_text(r["old"], "src/x.cpp"))
            new = {x for x in new if "prototype" not in x}      # a draft declares its callees locally until it lands
            tricks = hand_judge.source_tricks(r["text"]) - hand_judge.source_tricks(r["old"])
            if new or tricks or len(RAW.findall("\n".join(r["plus"]))) > len(RAW.findall("\n".join(r["minus"]))):
                why[r["id"]] = "honesty " + (sorted(new)[0][:60] if new else ",".join(sorted(tricks)) or "raw form added")
    return why, only - set(why)


def build(todo, store, seed):
    import poolsize
    t = time.time()
    store.mkdir(parents=True, exist_ok=True)
    seeded = {}
    if seed:
        old = {p["where"]: p["oldtext"] for p in json.loads(Path(seed[1]).read_text())}
        for l in open(seed[0]):
            r = json.loads(l)
            if r.get("text") and r["where"] in old:
                seeded[sha(r["where"], old[r["where"]])] = r["text"]
    rest = []
    for p in todo:
        p["text"] = seeded.get(sha(p["where"], p["old"]))
        if p["text"] is None:
            rest.append(p)
    print("seeded", len(todo) - len(rest), "to reduce", len(rest), flush=True)
    if rest:
        n = min(JOBS, poolsize.cap(JOBS, 400, len(rest)))
        reduced(rest, n)
        print("reduced below the finished text: %d of %d" % (sum(p["text"] != p["new"] for p in rest), len(rest)))
    print("reduce %.0f s" % (time.time() - t), flush=True)
    out, work = [], []
    with tempfile.TemporaryDirectory(dir=ramdir.tmp()) as td:
        for p in todo:
            f = Path(td) / (p["id"] + ".cpp")
            f.write_text(p["old"])
            work.append(str(f))
        objs = build_objects(work)
        for p, f in zip(todo, work):
            rec = dict(id=p["id"], where=p["where"], by=p["by"])
            out.append(rec)
            obj = (objs.get(f) or (None,))[0]
            if not obj:
                rec["skip"] = "old draft does not compile"
                continue
            try:
                T = sign(p["where"], obj, p["so"])
                ops, a, b = change(p["old"], p["text"])
            except (Exception, SystemExit) as e:
                rec["skip"] = "error " + repr(e)[:80]
                continue
            minus = [x for o in ops if o[0] != "equal" for x in a[o[1]:o[2]]]
            plus = [x for o in ops if o[0] != "equal" for x in b[o[3]:o[4]]]
            if not T:
                rec["skip"] = "no differing line"
            elif not minus and not plus:
                rec["skip"] = "change outside the function"
            else:
                rec.update(sig=T, kinds=kinds(minus, plus), show=render(ops, a, b, 3))
                if len(rec["show"]) > ROOM - 160:
                    rec["show"] = render(ops, a, b, 1)
                if len(rec["show"]) > ROOM - 160:
                    rec["long"] = 1
                p["plus"], p["minus"] = plus, minus
                raw = pretty(body(p["text"]))
                p["raw"] = [raw[n] for o in ops if o[0] != "equal" for n in range(o[3], o[4])]
                p["alone"] = render(ops, a, b, 0)
    keep = {r["id"] for r in out if "sig" in r}
    t2 = time.time()
    why, only = refused([p for p in todo if p["id"] in keep])
    alone = {p["id"]: p["alone"] for p in todo if p["id"] in only}
    print("landcheck + honesty %.0f s" % (time.time() - t2))
    for r in out:
        if r["id"] in why:
            r["skip"] = why[r["id"]]
            r.pop("sig")
            r.pop("show")
        elif r["id"] in alone:
            r["show"], r["only"] = alone[r["id"]], 1
            r.pop("long", None)
            if len(r["show"]) > ROOM - 160:
                r["long"] = 1
    with open(store / "pairs.jsonl", "a") as f:
        f.write("".join(json.dumps(r, separators=(",", ":")) + "\n" for r in out))
    print("stored %d pairs, %d showable; skipped %s; %.0f s" % (
        sum("sig" in r for r in out), sum("sig" in r and not r.get("long") for r in out),
        dict(collections.Counter(" ".join(r["skip"].split()[:2]) for r in out if "skip" in r)), time.time() - t))


# ---------------------------------------------------------------- similar
def unhoisted(show):
    """without the pairs '-T x = e;' / '+T x;' '+x = e;' (a declaration moved up by a tidy tool); '' when nothing else changed"""
    lines = show.split("\n")
    drop = set()
    for i, l in enumerate(lines):
        m = l.startswith("-") and DECL.match(l[1:])
        if not m or " = " not in l:
            continue
        decl, use = "+" + l[1:].split(" = ", 1)[0] + ";", "+" + l[1:][m.start(2):]
        j = next((n for n, x in enumerate(lines) if x == decl and n not in drop), None)
        k = next((n for n, x in enumerate(lines) if x == use and n not in drop), None)
        if j is not None and k is not None:
            drop |= {j, k}
            lines[i] = " " + use[1:]
    out = [l for n, l in enumerate(lines) if n not in drop]
    return "\n".join(out) if any(l[:1] in "+-" for l in out) else ""


CTX_W, TOTAL_W = 0.0, 0.5       # fixpairs.py check: the surroundings (ctx:) made the best pair worse; kept in the signature


class Index:
    def __init__(self, store):
        p = Path(store) / "pairs.jsonl"
        rows = [json.loads(l) for l in open(p)] if p.is_file() else []
        rows = {r["where"]: r for r in rows if "sig" in r and not r.get("long")}
        for r in rows.values():
            r["show"] = unhoisted(r["show"])
            r["kinds"] = kinds([x[1:] for x in r["show"].split("\n") if x[:1] == "-"], [x[1:] for x in r["show"].split("\n") if x[:1] == "+"])
        self.rows = [r for r in rows.values() if r["show"]]
        df = collections.Counter(t for r in self.rows for t in r["sig"])
        n = len(self.rows)
        self.idf = {t: math.log(1 + n / c) for t, c in df.items()}
        self.top = math.log(1 + n) if n else 1
        self.vec = [self.weigh(r["sig"]) for r in self.rows]

    def weigh(self, sig):
        v = {}
        for t, c in sig.items():
            if t.startswith(("sign:", "lines:")):      # tried, no gain; a store may hold them
                continue
            w = CTX_W if t.startswith("ctx:") else TOTAL_W if t.startswith(("len:", "size:")) or ".mn:" in t else 1.0
            v[t] = w * math.sqrt(self.idf.get(t, self.top)) * min(c, 6)
        n = math.sqrt(sum(x * x for x in v.values())) or 1
        return {t: x / n for t, x in v.items()}

    def near(self, sig, k=2, skip=()):
        v = self.weigh(sig)
        got = sorted(((sum(x * u.get(t, 0) for t, x in v.items()), r["where"], r) for r, u in zip(self.rows, self.vec) if r["where"] not in skip), key=lambda x: (-x[0], x[1]))
        return [(s, r) for s, _, r in got[:k]]


def words_of(sig):
    out = []
    for name, pat in (("registers", "reg"), ("order", "move:"), ("values", "const:"), ("instruction kind", "op:"), ("missing in ours", "game:"), ("extra in ours", "ours:")):
        if any(t.startswith(pat) for t in sig):
            out.append(name)
    return ", ".join(out)


def show(found, room=1800):
    out = ""
    for s, r in found:
        if s < NEAR:
            continue
        one = "SOLVED BEFORE (%s, similarity %.2f; differed in: %s). '-' was the draft, '+' matched%s:\n%s\n" % (
            r["where"], s, words_of(r["sig"]), "; changed lines only, the rest of that file is raw draft" if r.get("only") else "", r["show"])
        if len(out) + len(one) <= room:
            out += one
    return out


def row_signs(wheres):
    """{where: signature} of open rows, WHERE or WHERE=FILE"""
    import besttable
    import match
    jobs = []
    for a in wheres:
        w, _, path = a.partition("=")
        r = besttable.peek(str(SWEEP / "best.tsv"), w)
        if r is None:
            w = match.canon_where(w)
            r = besttable.peek(str(SWEEP / "best.tsv"), w)
        path = path or (r or {}).get("path")
        if not path:
            print("fixpairs: %s is not a row of best.tsv" % w, file=sys.stderr)
            continue
        jobs.append((w, path))
    objs = build_objects([p for _, p in jobs])
    out = {}
    for w, p in jobs:
        obj = (objs.get(p) or (None,))[0]
        try:
            if obj:
                out[w] = sign(w, obj, match.marker_symbol(p, w))
        except (Exception, SystemExit) as e:
            print("fixpairs: %s: %r" % (w, e), file=sys.stderr)
    return out


# ---------------------------------------------------------------- check
def agree(a, b):
    a, b = set(a), set(b)
    return len(a & b) / len(a | b) >= 0.5


def check(store, sample, eye):
    I = Index(store)
    rnd = random.Random(7)
    res = []
    for r in I.rows:
        (s, o), = I.near(r["sig"], 1, skip={r["where"]})
        others = [x for x in I.rows if x is not r]
        res.append((s, agree(r["kinds"], o["kinds"]), sum(agree(r["kinds"], x["kinds"]) for x in others) / len(others), r, o))
    print("showable pairs", len(res))

    def line(name, got):
        if got:
            print("%-22s n %3d same kind %.2f  random pair %.2f" % (name, len(got), sum(x[1] for x in got) / len(got), sum(x[2] for x in got) / len(got)))
    line("all, best other", res)
    for lo in (0.3, 0.45, 0.6, 0.75, 0.9):
        line("similarity >= %.2f" % lo, [x for x in res if x[0] >= lo])
    pick = rnd.sample(res, min(sample, len(res)))
    line("sample of %d" % len(pick), pick)
    line("sample, near only", [x for x in pick if x[0] >= NEAR])
    for s, ok, _, r, o in pick[:eye]:
        print("\n=== %s vs %s sim %.2f script %s\n--A %s\n%s\n--B %s\n%s" % (r["where"], o["where"], s, "same" if ok else "other", r["kinds"], r["show"][:330], o["kinds"], o["show"][:330]))


def open_rows(store):
    from workscope import in_work_scope
    rows = [r["where"] for r in csv.DictReader(open(SWEEP / "best.tsv"), delimiter="\t", quoting=csv.QUOTE_NONE)
            if r["status"] != "match" and r.get("aligned") == "0" and in_work_scope(r["where"])]
    I = Index(store)
    t = time.time()
    signs = row_signs(rows)
    got = []
    for w, sig in signs.items():
        if sig:
            f = I.near(sig, 2, skip={w})
            got.append((f[0][0] if f else 0, len(show(f)), w))
    print("open rows at aligned 0: %d; signed %d, with a differing line %d; with a pair %d (%.0f%% of all); %.0f s" % (
        len(rows), len(signs), len(got), sum(n > 0 for _, n, _ in got), 100 * sum(n > 0 for _, n, _ in got) / max(1, len(rows)), time.time() - t))
    for lo in (0.45, 0.6, 0.75):
        print("  similarity >= %.2f: %d" % (lo, sum(s >= lo and n > 0 for s, n, _ in got)))
    print("  e.g.", [(w, round(s, 2), n) for s, n, w in got[:6]])


def main(argv):
    global JOBS

    def opt(name, n=1, default=None):
        if name not in argv:
            return default
        i = argv.index(name)
        got = argv[i + 1:i + 1 + n]
        del argv[i:i + 1 + n]
        return got[0] if n == 1 else got
    store = Path(opt("--store", default=str(STORE)))
    JOBS = int(opt("--jobs", default="8"))
    seed, todo, out = opt("--seed", 2), opt("--todo"), opt("--collect")
    sample, eye = int(opt("--sample", default="60")), int(opt("--eye", default="20"))
    if argv[:1] == ["build"]:
        have = set()
        if (store / "pairs.jsonl").is_file():
            have = {json.loads(l)["id"] for l in open(store / "pairs.jsonl")}
        rows = [p for p in json.loads(Path(todo).read_text()) if p["id"] not in have] if todo else collect(have)
        if out:
            Path(out).write_text(json.dumps(rows))
        elif rows:
            build(rows, store, seed)
    elif argv[:1] == ["similar"] and len(argv) > 1:
        I = Index(store)
        for w, sig in row_signs(argv[1:]).items():
            if sig:
                sys.stdout.write(show(I.near(sig, 2, skip={w})))
    elif argv[:1] == ["check"]:
        check(store, sample, eye)
    elif argv[:1] == ["open"]:
        open_rows(store)
    else:
        print(__doc__)
        return 2
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
