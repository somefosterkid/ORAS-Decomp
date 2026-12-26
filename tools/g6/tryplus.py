#!/usr/bin/env python3
"""tryplus.py (g6t7752): what tryall.py takes beyond marked choices: --forms, //@rule:, //@flags choices, //@try-type:,
generator files."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, difflib, hashlib, heapq, json, os, re, subprocess, sys, tempfile, time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.append(str(HERE.parent))
OR, FLAG = "\x02", "\x03"       # stand-ins: a '||' a rule wrote, the '//@flags:' whose choice must be seen
_TOK = re.compile(r'(?P<skip>\s+|//[^\n]*|/\*.*?\*/)|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|\$\d|\[\[|\]\]|;;|\w+|::|->\*?|<<=|>>=|'
                  r'\+\+|--|<<|>>|<=|>=|==|!=|&&|\|\||[-+*/%&|^]=|.', re.S)
_RULE = re.compile(r"^//@rule(\s+all)?:[ \t]*(.*?)[ \t]*=>[ \t]*(.*?)[ \t]*\n", re.M)
_TYPE = re.compile(r"^//@try-type:[ \t]*(\S+)[ \t]+(.*?)[ \t]*\n", re.M)


# ---- rules -----------------------------------------------------------------------------------------------------
def tokens(s):
    return [(m.group(0), m.start(), m.end()) for m in _TOK.finditer(s) if not m.group("skip")]


_BEFORE = {None, "(", ",", "=", ";", "{", "}", "return", "[", "?", ":", "[[", ";;", "\x00sep"}
_AFTER = {None, ")", ",", ";", "]", "?", ":", "{", "}", "]]", ";;", "\x00sep"}


def marked_tokens(s):
    """tokens with the '||' and 'name:' of a choice marked: a rule never reaches across them"""
    out, stack, depth = [], [], 0
    for t, a, b in tokens(s):
        if t == "[[":
            stack.append(depth)
        elif t == "]]" and stack:
            stack.pop()
        elif t in "([{":
            depth += 1
        elif t in ")]}":
            depth -= 1
        elif t == "||" and stack and depth == stack[-1]:
            t = "\x00sep"
        elif t == ":" and len(out) > 1 and out[-2][0] == "[[":
            t = "\x00sep"
        out.append((t, a, b))
    return out


def match_at(pat, toks, i):
    """pattern tokens at toks[i] -> (end, {$n: (first, last + 1)}) or None"""
    at = lambda k: toks[k][0] if 0 <= k < len(toks) else None

    def stops(k, depth):
        return k >= len(toks) or depth == 0 and toks[k][0] in (";", "{", "}", "[[", "]]", ";;", "\x00sep", ")", "]")

    def go(p, k, binds):
        if p == len(pat):
            return k, binds
        x = pat[p]
        if not re.fullmatch(r"\$\d", x):
            return go(p + 1, k + 1, binds) if at(k) == x else None
        if x in binds:
            a, b = binds[x]
            n = b - a
            if [t for t, _, _ in toks[k:k + n]] != [t for t, _, _ in toks[a:b]]:
                return None
            return go(p + 1, k + n, binds)
        if p == 0 and at(k - 1) not in _BEFORE:
            return None
        depth, j = 0, k
        while not stops(j, depth):
            if toks[j][0] in ("(", "["):
                depth += 1
            elif toks[j][0] in (")", "]"):
                depth -= 1
            j += 1
            if depth:
                continue
            if p + 1 == len(pat) and at(j) not in _AFTER:
                continue
            got = go(p + 1, j, dict(binds, **{x: (k, j)}))
            if got:
                return got
        return None

    return go(0, i, {})


def rules(text):
    """//@rule: lines -> the choices written at every place they match; -> (text, [notes])"""
    found = _RULE.findall(text)
    text, notes = _RULE.sub("", text), []
    for n, (every, old, new) in enumerate(found, 1):
        pat = [t for t, _, _ in tokens(old)]
        toks = marked_tokens(text)
        i, sites = 0, []
        while pat and i < len(toks):
            line = text[text.rfind("\n", 0, toks[i][1]) + 1:toks[i][1]]
            got = None if line.lstrip().startswith("#") else match_at(pat, toks, i)
            if got and got[0] > i:
                sites.append((toks[i][1], toks[got[0] - 1][2], {k: text[toks[a][1]:toks[b - 1][2]] for k, (a, b) in got[1].items()}))
                i = got[0]
            else:
                i += 1
        if not sites:
            notes.append("rule %d matches nothing: %s" % (n, old[:40]))
        for k, (a, b, binds) in reversed(list(enumerate(sites, 1))):
            rep = re.sub(r"\$\d", lambda m: binds.get(m.group(0), m.group(0)), new)
            name = "rule%d" % n if every else "rule%d_%d" % (n, k)
            guard = lambda s: s.replace("||", OR)
            text = text[:a] + "[[%s: %s || %s]]" % (name, guard(text[a:b]), guard(rep)) + text[b:]
    return text, notes


# ---- //@flags choice ---------------------------------------------------------------------------------------------
def flags_in(text):
    """'//@flags: [[default || O2]]' is a choice too -> (text, the sets named or [])"""
    m = re.search(r"^//@flags:[ \t]*\[\[(.*)\]\][ \t]*$", text, re.M)
    if not m:
        return text, []
    sets = [s.strip() for s in re.sub(r"^\s*\w+\s*:", "", m.group(1)).split("||")]
    return text[:m.start()] + FLAG + text[m.start() + len("//@flags:"):], sets


def flags_out(text):
    text = re.sub(FLAG + r"[ \t]*default[ \t]*(\n|$)", "", text)
    return text.replace(FLAG, "//@flags:").replace(OR, "||")


# ---- //@try-type: a header's type as a choice ------------------------------------------------------------------
_INC = re.compile(rb'^[ \t]*#[ \t]*include[ \t]*["<]([^">\n]+)[">]', re.M)


class Includes:
    def __init__(self, root):
        self.root, self.seen = Path(root), {}

    def direct(self, p):
        got = self.seen.get(p)
        if got is None:
            got = []
            for name in _INC.findall(Path(p).read_bytes()):
                for d in (os.path.dirname(p), str(self.root / "include")):
                    q = os.path.normpath(os.path.join(d, name.decode(errors="replace")))
                    if os.path.isfile(q):
                        got.append(q)
                        break
            self.seen[p] = got
        return got

    def of_text(self, text):
        todo = [str(self.root / "include" / n.decode()) for n in _INC.findall(text.encode())]
        out = []
        while todo:
            p = os.path.normpath(todo.pop(0))
            if p not in out and os.path.isfile(p):
                out.append(p)
                todo += self.direct(p)
        return out

    def users(self, header):
        memo = {}

        def reaches(p, on):
            if p == header:
                return True
            if p not in memo:
                on.add(p)
                memo[p] = any(q not in on and reaches(q, on) for q in self.direct(p))
            return memo[p]

        return sorted(str(p) for p in (self.root / "src").rglob("*.c*") if reaches(str(p), set()))


def declared(src, target):
    """(start, end, kind) of the type of Class::member, or of the prototype of a function, in header text SRC"""
    cls, _, name = target.rpartition("::")
    lo, hi = 0, len(src)
    if cls:
        m = re.search(r"\b(?:class|struct|union|namespace)\s+(?:alignas\([^)]*\)\s*)?%s\b[^;{()]*\{" % re.escape(cls.split("::")[-1]), src)
        if not m:
            return None
        lo, depth = m.end(), 1
        for x in re.finditer(r"[{}]", src[lo:]):
            depth += 1 if x.group(0) == "{" else -1
            if not depth:
                hi = lo + x.start()
                break
    body = src[lo:hi]
    m = re.search(r"^[ \t]*((?:(?:const|volatile|unsigned|signed|struct|class)\s+)*[\w:]+(?:<[^;\n]*>)?(?:[ \t]*\*+)?)[ \t]*\b%s\b[ \t]*(?:\[[^\]\n]*\][ \t]*)?;"
                  % re.escape(name), body, re.M)
    if m:
        return lo + m.start(1), lo + m.end(1), "member"
    m = re.search(r"^[ \t]*((?!return\b)[A-Za-z_][^;={}()\n]*[\s*&]%s[ \t]*\([^;{}]*\)[^;{}()]*);" % re.escape(name), body, re.M)
    if m:
        return lo + m.start(1), lo + m.end(1), "prototype"
    return None


def overlay(root, header, content, work):
    """a private include tree: CONTENT in place of HEADER, everything else linked; include/ is not touched"""
    inc = Path(root) / "include"
    rel = Path(header).relative_to(inc)
    out = Path(work) / hashlib.sha1((str(rel) + content).encode()).hexdigest()[:12]
    if out.exists():
        return out
    src, dst = inc, out
    for part in rel.parts:
        dst.mkdir(parents=True, exist_ok=True)
        for e in os.scandir(src):
            if e.name != part:
                os.symlink(e.path, dst / e.name)
        src, dst = src / part, dst / part
    dst.write_text(content, encoding="utf-8", newline="\n")
    return out


def type_choices(text, root, work):
    """-> (text without the lines, [(name, target, header, [(label, overlay dir or None)])])"""
    lines = _TYPE.findall(text)
    text = _TYPE.sub("", text)
    if not lines:
        return text, []
    inc, out, edits = Includes(root), [], {}
    headers = inc.of_text(text)
    for n, (target, alts) in enumerate(lines, 1):
        for h in headers:
            src = Path(h).read_text(encoding="utf-8", errors="surrogateescape")
            span = declared(src, target)
            if span:
                break
        else:
            sys.exit("tryall: try-type %s: no header this file includes declares it (in this file: write [[a || b]])" % target)
        if h in edits:
            sys.exit("tryall: one //@try-type per header and run (%s)" % os.path.basename(h))
        edits[h] = n
        a, b, kind = span
        now = src[a:b]
        got = [(" ".join(now.split()), None)]
        for alt in alts.split("||"):
            alt = alt.strip().rstrip(";")
            if alt and " ".join(alt.split()) != got[0][0]:
                got.append((alt, str(overlay(root, h, src[:a] + alt + src[b:], work))))
        out.append(("type%d" % n, target, h, got))
    return text, out


def codes(job):
    """[(source, its flags, overlay or None)] of one folder -> {source: code of all its functions, or None: no object}"""
    import ccbatch
    import config
    import match
    items, flags, ov, tmp = job
    out = {}
    with tempfile.TemporaryDirectory(dir=tmp) as td:
        todo = list(items)
        while todo:
            f = ("-I %s " % ov if ov else "") + flags
            logs = ccbatch.start(todo, f, td, config.VERSION)
            for p in todo[:len(logs)]:
                o = Path(td) / (Path(p).stem + ".o")
                if not o.exists():
                    out[p] = None
                    continue
                obj = match.Object(str(o))
                got = []
                for s in obj.functions():
                    code, rel, th = obj.body(s)
                    got.append((s["name"], bytes(code), str(sorted((k, v[0], v[1].get("name")) for k, v in rel.items()))))
                out[p] = sorted(got)
                o.unlink()
            todo = todo[len(logs):]
    return out


def broken(root, header, ov, work, workers, cap=300):
    """the sources that include HEADER, compiled with and without the change -> one line"""
    import config
    import multiprocessing
    from concurrent.futures import ProcessPoolExecutor
    users = Includes(root).users(header)
    some = users if len(users) <= cap else users[::len(users) // cap + 1]
    groups = collections.defaultdict(list)
    for p in some:
        groups[(os.path.dirname(p), Path(p).suffix, config.source_flags(Path(p)))].append(p)
    jobs = [(g, k[2], o, str(work)) for k, g in groups.items() for o in (None, ov)]
    with ProcessPoolExecutor(workers, mp_context=multiprocessing.get_context("fork")) as pool:
        res = list(pool.map(codes, jobs, chunksize=1))
    base, new = {}, {}
    for job, r in zip(jobs, res):
        (new if job[2] else base).update(r)
    bad = [p for p in some if base.get(p) is not None and new.get(p) is None]
    diff = [p for p in some if new.get(p) is not None and new.get(p) != base.get(p)]
    names = [os.path.relpath(p, str(Path(root) / "src")) for p in bad + diff]
    return "users of %s: %d%s checked, %d no longer compile, %d change code%s" % (
        os.path.basename(header), len(users), " (%d)" % len(some) if len(some) < len(users) else "", len(bad), len(diff),
        ": " + " ".join(names[:3])[:150] if names else "")


# ---- --forms: formgen's known forms on the parts no choice marks ------------------------------------------------
SKIP_MOVES = ("m_fields", "m_zero_struct", "m_structcopy")     # they write records of their own (padding, unknown class)


def formgen():
    import config       # noqa: ours first, formgen would take its own tree's
    import match        # noqa
    if not (HERE / "formgen.py").exists():
        sys.path.append(f"{_G6_ROOT}/wt-g6t7615/tools/g6")
    try:
        import formgen as fg
    except ImportError:
        sys.exit("tryall: --forms needs tools/g6/formgen.py (g6t7615, not merged yet)")
    fg.MOVES = [m for m in fg.MOVES if m.__name__ not in SKIP_MOVES]
    return fg


def unmarked(parent, child, spans):
    """the change touches no marked span -> the spans moved to the child's places, else None"""
    if not spans:
        return []
    a, b = re.findall(r"\w+|\s+|.", parent, re.S), re.findall(r"\w+|\s+|.", child, re.S)
    pa, pb = [0], [0]
    for t in a:
        pa.append(pa[-1] + len(t))
    for t in b:
        pb.append(pb[-1] + len(t))
    ops = difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes()
    changed = [(pa[i], pa[j], pb[k], pb[m]) for tag, i, j, k, m in ops if tag != "equal"]
    out = []
    for s, e in spans:
        if any(x < e and y > s if y > x else s < x < e for x, y, _, _ in changed):
            return None
        d = sum((q - p) - (y - x) for x, y, p, q in changed if y <= s)
        out.append((s + d, e + d))
    return out


def strip_marks(text):
    """text with \\x04..\\x05 around the marked parts -> (text, spans)"""
    out, spans, n, stack = [], [], 0, []
    for piece in re.split("([\x04\x05])", text):
        if piece == "\x04":
            stack.append(n)
        elif piece == "\x05":
            spans.append((stack.pop(), n))
        else:
            out.append(piece)
            n += len(piece)
    return "".join(out), spans


def callee_forms(fg, where, sym, text):
    if not where:
        return []
    out = []
    try:
        import calleemoves
        out += fg.callee_roots(where, sym, text, calleemoves.drafts(), calleemoves)[:12]
        out += [("callee", u) for _, u in calleemoves.texts(where, sym, text)][:6]
    except (Exception, SystemExit):
        pass
    return [(k or "callee", u) for k, u in out]


def forms(roots, run, score, limit, where=None, sym=None, stale=None, secs=90, batch=192):
    """best first from ROOTS [(pick, used, text, spans, result)] -> [(score, pick, used, text, [forms])] of all compiled"""
    fg = formgen()
    import honest
    t0, n, last, heap, seen, out = time.time(), 0, 0, [], set(), []
    best = min((score(*r[4][:2]) for r in roots), default=None)
    for pick, used, text, spans, r in roots:
        seen.add(text)
        heapq.heappush(heap, (r[1], r[0], 0, len(seen), pick, used, text, spans, []))
    todo = []
    stale = stale or limit

    def flush():
        nonlocal n, best, last
        res = run([(p, u, t) for p, u, t, _, _ in todo])
        for pick, used, text, spans, how in todo:
            n += 1
            words, al, _, err = res[text]
            if err:
                continue
            s = score(words, al)
            if best is None or s < best:
                best, last = s, n
            out.append((s, pick, used, text, how))
            heapq.heappush(heap, (al + .5 * len(how), words, len(how), len(seen) + n, pick, used, text, spans, how))
        del todo[:]

    def done():
        return best is not None and not best[0] or n >= limit or n - last >= stale or time.time() - t0 > secs

    for pick, used, text, spans, _ in roots[:2]:       # the callee's own body above the caller, or put in its place
        for kind, child in callee_forms(fg, where, sym, text):
            moved = unmarked(text, child, spans)
            if moved is not None and child not in seen:
                seen.add(child)
                todo.append((pick, used, child, moved, [kind]))
    if todo:
        flush()
    while (heap or todo) and not done():
        if not heap:
            flush()
            continue
        _, _, depth, _, pick, used, text, spans, how = heapq.heappop(heap)
        if depth >= 6:
            continue
        kids = list(fg.children(text))
        try:
            kids.insert(0, ("adapt", fg.adapt(text)))
        except (IndexError, AttributeError, ValueError, KeyError):
            pass
        for kind, child in kids:
            if child in seen or fg.FIXED.search(child) and not fg.FIXED.search(text) or honest.same_arms(child) and not honest.same_arms(text):
                continue
            moved = unmarked(text, child, spans)
            if moved is None:
                continue
            seen.add(child)
            todo.append((pick, used, child, moved, how + [kind]))
            if len(todo) >= batch:
                flush()
                if done():
                    break
            if n + len(todo) >= limit:
                break
        if len(todo) >= 48:
            flush()
    if todo and not done():
        flush()
    return out, n, time.time() - t0


# ---- generator files ---------------------------------------------------------------------------------------------
_RUNNER = """import itertools, json, runpy, sys
forms = runpy.run_path(sys.argv[1], run_name='forms')['forms']
with open(sys.argv[2], 'w') as out:
    for s in itertools.islice(forms(), int(sys.argv[3])):
        out.write(json.dumps(str(s)) + '\\n')
        out.flush()
"""


def generate(path, limit, secs=30):
    """the sources a generator file yields; it runs alone with a time limit, only its output is used"""
    with tempfile.TemporaryDirectory() as td:
        out = os.path.join(td, "out")
        note = ""
        try:
            r = subprocess.run([sys.executable, "-I", "-c", _RUNNER, os.path.abspath(path), out, str(limit)], cwd=td, timeout=secs,
                               stdout=subprocess.DEVNULL, stderr=subprocess.PIPE, text=True)
            if r.returncode:
                note = "generator failed: " + (r.stderr.strip().split("\n")[-1])[:160]
        except subprocess.TimeoutExpired:
            note = "generator stopped after %d s" % secs
        got = []
        if os.path.exists(out):
            for line in open(out):
                if line.endswith("\n"):
                    got.append(json.loads(line))
    if not got:
        sys.exit("tryall: " + (note or "forms() yielded nothing"))
    return got, note
