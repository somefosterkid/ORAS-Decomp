"""drafttype.py (g6t1249): a matched draft typed from the shared headers, driven by the compiler's own messages.

Runs in a landlint staging tree (landlint.py collect / fix / proto done) on every staged draft that honesty, portlint,
the 64-bit check or the prototype rewrite still holds:

  1. local and variadic prototypes -> the header's include (landlint_proto.transform), then the existing repairs
     (varext.repair: int variable given to a pointer parameter; fieldretype.repair: members);
  2. rounds until nothing changes, each error of the 32-bit compile and each int_to_ptr of the 64-bit one gives an edit:
       an int variable, parameter, member or callee result that holds a pointer   -> that pointer type
       a class pointer the function never reads through, used as an integer       -> the integer type
       a pointer of another class where the header names one                      -> ll_cast's pointer cast
       (**(code **)(*obj + 0x24))(obj, ..)                                        -> (*(R (***)(T, ..))obj)[9](obj, ..)
     never a cast between an integer and a pointer;
  3. a draft is kept only when it matches on both games and honesty, portlint (final_ok) and host64 are all clean; a
     tracked header it changed must leave every landed user matching, else the header is blocked and the pass repeated.
     Everything else is put back.

  python3 -I tools/g6/drafttype.py [--only WHERE,..] [--rounds N] [-v]      -> drafttype.tsv (per row: kept / why not)
"""
import collections, json, re, subprocess, sys, time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools"), str(ROOT / "scripts")]
import hdrfresh  # noqa: E402
import fieldretype as FR   # noqa: E402

INTT = r"(?:unsigned int|undefined4|uint|s32|u32|int)"
INTS = ("s32", "u32", "int", "uint", "unsigned int", "undefined4")
ERR = re.compile(r'"([^"\n]+)", line (\d+): Error:\s+#(\d+)(?:-D)?: ([^\n]*)\n([^\n]*)\n([ \t]*)\^')
HEAD = re.compile(r'^(?!typedef|struct|class|return|else)(extern "C" |static |static inline |inline )?([A-Za-z_][\w \t*]*?[ \t*])(\w+)\(([^;{}()]*)\)\s*\{', re.M)
VCALL = re.compile(r"(\(\s*[A-Za-z_]\w*\s*\*\s*\)\s*)?\(\*\*\(code \*\*\)\(\*\s*(\w+)\s*\+\s*(0x[0-9a-fA-F]+|\d+)\)\)\s*\(")
VCALL0 = re.compile(r"(\(\s*[A-Za-z_]\w*\s*\*\s*\)\s*)?\(\*\*\(code \*\*\)\*\s*(\w+)\)\s*\(")


class Ctx:
    """one draft's view: files[path] = text of the draft and of every header it reaches; changed = what was edited"""
    def __init__(self, root, path, text, blocked=()):
        self.path, self.files, self.changed, self.blocked = path, dict(FR.closure(root, text)), {}, blocked
        self.files[path] = text

    @property
    def text(self):
        return self.files[self.path]

    def put(self, f, t):
        if f in self.blocked or t is None or t == self.files.get(f):
            return False
        self.files[f] = self.changed[f] = t
        return True


def is_ptr(t):
    return t.endswith("*") and "(" not in t and "[" not in t


def enclosing(text, at):
    """(head match, start, end) of the function that holds offset at, or None"""
    hs = [m for m in HEAD.finditer(text) if m.start() <= at]
    if not hs:
        return None
    m = hs[-1]; i = text.find("\n}", m.start())
    e = len(text) if i < 0 else i + 2
    return (m, m.start(), e) if at < e else None


def spell(pty, name):
    return pty + name if pty.endswith("*") else pty + " " + name


def retype_var(text, at, name, old, pty):
    """the declaration 'OLD name' of the function holding offset at (local, or parameter when the symbol carries no types)
    -> pty; old is a regex. None when there is none."""
    enc = enclosing(text, at)
    if not enc:
        return None
    h, s, e = enc
    fn = text[s:e]; b = h.end() - s
    pat = re.compile(r"(?<![\w*])%s(?:\s+|(?<=\*)\s*)%s(?=\s*(?:;|=[^=]))" % (old, re.escape(name)))
    m = pat.search(fn, b)
    if m:
        return text[:s + m.start()] + spell(pty, name) + text[s + m.end():]
    if not (h.group(1) or "").strip():      # a C++ function: its parameter types are in the symbol
        return None
    m = re.search(r"(?<=[(,])(\s*)%s(?:\s+|(?<=\*)\s*)%s(?=\s*[,)])" % (old, re.escape(name)), fn[:b])
    if not m:
        return None
    k = fn[:m.start()].count(",")
    text = text[:s + m.start()] + m.group(1) + spell(pty, name) + text[s + m.end():]

    def decl(d):        # the draft's own prototype of the same function
        ps = FR.split_params(d.group(2))
        if k < len(ps) and re.fullmatch(old + r"(?:\s*\b\w+)?", ps[k]):
            ps[k] = pty
        return d.group(1) + "(" + ", ".join(ps) + ");"
    return re.sub(r'^((?:extern "C" |static )[^\n;(]*\b%s)\(([^\n;()]*)\);' % re.escape(h.group(3)), decl, text, flags=re.M)


def reads_through(fn, name):
    """the function reads or writes through the variable (it really is a pointer)"""
    return re.search(r"(?<![\w.>])%s\s*(?:->|\[)|(?:^|[=(,;!&|?:{}])\s*\*+\s*%s\b" % (re.escape(name), re.escape(name)), fn, re.M) is not None


def member(cx, at, chain, pty, raw=False):
    """retype the last member of a->b.c (declared as an integer) to pty in the header that declares it"""
    parts = re.split(r"->|\.", chain)
    enc = enclosing(cx.text, at)
    if parts[0] == "this":
        m = enc and re.search(r"(\w+)::", enc[0].group(0))
        cur = m.group(1) if m else None
    else:
        cur = FR.var_type(cx.text, at, parts[0])
    for i, mem in enumerate(parts[1:]):
        got = cur and FR.member_type(cx.files, cur, mem)
        if not got:
            return False
        f, owner, (ty, arr) = got
        if i == len(parts) - 2:
            if arr or ty not in INTS or f in cx.blocked:
                return False
            t = FR.retype_member(cx.files[f], owner, mem, pty)
            return bool(t) and cx.put(f, FR.declare(t, pty))
        cur = ty.rstrip(" *")
    return False


def ret_evidenced(name):
    import ptrcascade
    return ptrcascade.ret_evidenced(name)


def callee_ret(cx, name, pty):
    """NAME returns an int in its prototype although a pointer is taken: the draft's own line takes the type; a header
    only when the game's callers use the result as a pointer (ptrevidence)"""
    rx = re.compile(r'^((?:extern )?(?:"C" )?)%s +(%s\s*\()' % (INTT, re.escape(name)), re.M)
    if rx.search(cx.text) and re.search(r'^(?:extern )?(?:"C" )?%s +%s\s*\([^\n]*\);' % (INTT, re.escape(name)), cx.text, re.M):
        return cx.put(cx.path, FR.declare(rx.sub(lambda m: m.group(1) + pty + m.group(2), cx.text, count=1), pty))
    for f, t in cx.files.items():
        if f != cx.path and f not in cx.blocked and rx.search(t):
            return ret_evidenced(name) and cx.put(f, rx.sub(lambda m: m.group(1) + "void *" + m.group(2), t, count=1))
    return False


def callee_param(cx, name, idx):
    """a header's integer parameter that the game uses as a pointer -> void * (never without game evidence)"""
    import ptrcascade
    for f, t in cx.files.items():
        if f == cx.path or f in cx.blocked or not re.search(r"\b%s\s*\(" % re.escape(name), t):
            continue
        new = ptrcascade.retype_param(t, name, idx)
        if new:
            return ptrcascade.evidenced(name, idx) and cx.put(f, new)
    return False


def operand(s):
    """leading name chain of an expression behind parentheses and casts -> (chain, what follows) or None"""
    s = s.lstrip()
    while s.startswith("("):
        s = s[1:].lstrip()
    m = FR.CHAIN.match(s)
    return (m.group(0), s[m.end():].lstrip()) if m else None


def make_ptr(cx, at, expr, pty):
    """the integer at the head of expr holds a pointer: retype its declaration. In a sum it is a byte pointer."""
    op = operand(expr)
    if not op:
        return False
    name, rest = op
    if rest.startswith("("):
        return "->" not in name and "." not in name and callee_ret(cx, name, pty)
    if rest.startswith("["):
        return False
    ty = "u8 *" if rest[:1] in ("+", "-") else pty
    if re.search(r"->|\.", name):
        return member(cx, at, name, ty)
    t = retype_var(cx.text, at, name, INTT, ty)
    return t is not None and cx.put(cx.path, FR.declare(t, ty))


def make_int(cx, at, name, have, want):
    """a 'T *name' that is only compared and handed on as an integer is the integer (Ghidra gave it a class)"""
    enc = enclosing(cx.text, at)
    if not enc or not FR._classptr(have) or reads_through(cx.text[enc[1]:enc[2]], name):
        return False
    t = retype_var(cx.text, at, name, re.escape(have[:-1].strip()) + r"\s*\*", want)
    return t is not None and cx.put(cx.path, t)


def include_of(cx, name):
    """the include of the header that declares NAME, for a draft that lost its declaration"""
    import landlint_proto as P
    hs = [h for h in P.proto_index().get(name, []) if (ROOT / h).exists()]
    if not hs:
        return False
    line = '#include "%s"\n' % min(hs, key=len)[len("include/"):]
    k = cx.text.find("#include")
    return line not in cx.text and k >= 0 and cx.put(cx.path, cx.text[:cx.text.find("\n", k) + 1] + line + cx.text[cx.text.find("\n", k) + 1:])


def rhs(line, col):
    s = line[col:]
    return s[1:] if s.startswith("=") else s


def fix_armcc(cx, log):
    """edits for the errors of one 32-bit compile log; True when something changed. Lines keep their numbers within a
    round: an edit that adds a line ends it"""
    n = 0
    for m in ERR.finditer(log or ""):
        src, ln, code, msg, shown, pad = m.groups(); ln = int(ln)
        if not (src.endswith(cx.path) or cx.path.endswith(src.lstrip("./"))):
            continue
        lines = cx.text.split("\n")
        if ln > len(lines):
            continue
        line = lines[ln - 1]; nl = len(lines)
        col = len(pad) - (len(shown) - len(shown.lstrip())) + (len(line) - len(line.lstrip()))
        if not 0 <= col <= len(line):
            continue
        at = sum(len(x) + 1 for x in lines[:ln - 1])
        ts = [t.strip() for t in FR.TY.findall(msg)]
        a, b = (ts + ["", ""])[:2]
        got = False
        if code in ("513", "144", "167"):
            ex = rhs(line, col)
            if a in INTS and is_ptr(b):
                got = make_ptr(cx, at, ex, b)
            elif is_ptr(a) and b in INTS:
                op = operand(ex)
                whole = op and re.match(r"[,;)]|$", op[1])
                got = whole and "->" not in op[0] and make_int(cx, at, op[0], a, b)
                if not got and code == "167":
                    c = FR.callee_at(line, col)
                    got = c and callee_param(cx, *c)
                if not got and code != "167":
                    lhs = re.search(r"(\w+)\s*$", line[:col] if code == "513" else line[:line.rfind("=", 0, col + 1)])
                    t = lhs and retype_var(cx.text, at + col, lhs.group(1), INTT, a)
                    got = t is not None and bool(t) and cx.put(cx.path, FR.declare(t, a))
            elif a.startswith("const ") and is_ptr(b) and a[6:] == b:
                op = operand(ex)
                t = op and "->" not in op[0] and retype_var(cx.text, at, op[0], re.escape(a[:-1].strip()) + r"\s*\*", b)
                got = bool(t) and cx.put(cx.path, t)
        elif code == "42" and (a in INTS) != (b in INTS):
            have, want = (b, a) if a in INTS else (a, b)
            for nm in re.findall(r"[A-Za-z_]\w*", line):
                if make_int(cx, at, nm, have, want):
                    got = True; break
        elif code == "20":
            nm = re.search(r'"(\w+)"', msg)
            got = nm and re.match(r"sub_|f_", nm.group(1)) and include_of(cx, nm.group(1))
        n += bool(got)
        if got and cx.text.count("\n") + 1 != nl:
            break
    return n


def args_end(s, i):
    """offset of the ')' that closes the call whose arguments start at i"""
    d = 0
    while i < len(s):
        if s[i] in "([":
            d += 1
        elif s[i] in ")]":
            if d == 0:
                return i
            d -= 1
        i += 1
    return -1


def arg_type(fn, a):
    a = a.strip()
    if re.fullmatch(r"-?(?:0x[0-9a-fA-F]+|\d+)", a):
        return "int"
    amp = a.startswith("&"); nm = a.lstrip("& ")
    if not re.fullmatch(r"\w+", nm):
        return None
    m = re.search(r"(?:^|[(,;{])\s*((?:const |unsigned )?[A-Za-z_]\w*)\s*(\**)\s*%s\b\s*(?=[,;)=])" % re.escape(nm), fn, re.M)
    return None if not m or m.group(1) in ("return", "else") else (m.group(1) + " " + m.group(2) + ("*" if amp else "")).strip()


def fix_vcalls(cx):
    """Ghidra's virtual call through an int: the vtable pointer sits in the object's first word; index it as a table"""
    n = 0; t = cx.text; pos = 0
    while True:
        ms = [m for m in (VCALL.search(t, pos), VCALL0.search(t, pos)) if m]
        if not ms:
            break
        m = min(ms, key=lambda x: x.start())
        off = int(m.group(3), 0) if m.re is VCALL else 0
        enc = enclosing(t, m.start()); e = args_end(t, m.end()); pos = m.end()
        if off % 4 or not enc or e < 0:
            continue
        obj = m.group(2); fn = t[enc[1]:enc[2]]
        tys = [arg_type(fn, a) for a in FR.split_params(t[m.end():e]) if a]
        if None in tys or not (arg_type(fn, obj) or "").endswith("*"):
            continue
        ret = re.sub(r"[()\s*]", "", m.group(1)) + " *" if m.group(1) else "int"
        new = "(*(%s (***)(%s))%s)[%d](" % (ret, ", ".join(tys) or "void", obj, off // 4)
        t = t[:m.start()] + new + t[m.end():]; pos = m.start() + len(new); n += 1
    if n and not re.search(r"\bcode\b", re.sub(r"^typedef[^\n]*\bcode\([^\n]*\n", "", t, flags=re.M)):
        t = re.sub(r"^typedef[^\n]*\bcode\([^\n]*\n", "", t, flags=re.M)
    return n if n and cx.put(cx.path, t) else 0


def fix_h64(cx, diags):
    """edits for the int_to_ptr casts clang names in the 64-bit build: what is cast is a pointer, so it is declared one"""
    if any(d[3] == "int_to_ptr" for d in diags) and fix_vcalls(cx):
        return True
    n = 0; seen = set()
    for f, ln, col, kind, _msg in diags:
        if kind != "int_to_ptr" or not (f.endswith(cx.path) or cx.path.endswith(f)) or (ln, col) in seen:
            continue
        seen.add((ln, col))
        lines = cx.text.split("\n"); nl = len(lines); line = lines[ln - 1]; at = sum(len(x) + 1 for x in lines[:ln - 1])
        m = re.compile(r"\(\s*((?:const )?[A-Za-z_]\w*(?: ?\*)+)\s*\)").match(line, col - 1)
        if not m:
            continue
        pty = re.sub(r"\s*(\*+)$", r" \1", m.group(1).replace("* *", "**"))
        rest = line[m.end():]
        if make_ptr(cx, at, rest, pty):
            n += 1
            if cx.text.count("\n") + 1 != nl:
                break
    return n


def lint_of(text, path):
    import portlint
    return portlint.lint_text(text, path)


def write(root, rel, t):
    p = Path(root) / rel; p.parent.mkdir(parents=True, exist_ok=True); p.write_text(t, encoding="utf-8", newline="\n")


def held(c):
    """why final_ok / host64 / the proto rewrite still hold a staged draft ('' = clean)"""
    import landlint
    if str(c.get("why", "")).startswith("proto judge"):
        return c["why"]
    if c.get("fixed") is False:
        return ""       # another class of blocker (raw offsets, layouts): not this tool's
    return landlint.final_ok(c, ROOT)


def one_pass(work, blocked, rounds, verbose):
    """-> {where: 'kept' | why not}, [tracked headers changed]"""
    import host64, honesty, landlint, landlint_proto as P, ll_cast, objcache, varext
    t0 = time.time(); before = {}
    tracked = set(subprocess.run(["git", "ls-files", "include"], cwd=ROOT, capture_output=True, text=True).stdout.split())

    def put(c, f, t):
        if f == c["path"]:
            c["new"] = t
        else:
            before.setdefault(f, (ROOT / f).read_text(encoding="utf-8") if (ROOT / f).exists() else None)
            c["heads2"][f] = t
        write(ROOT, f, t)
    counts = P.call_counts(c["text0"] for c in work)
    honesty.GREP_CACHE = {}
    for c in work:
        c["heads2"] = {}; c["tried"] = {}; c["n"] = 0
        new, heads, _ = P.transform(P.local_decls(c["text0"], c["path"]), c["path"], counts)
        c["plan"] = new, {h: t for h, t in heads.items() if h not in blocked}
    honesty.GREP_CACHE = None
    for c in work:
        new, heads = c.pop("plan")
        for h, t in heads.items():
            put(c, h, t)
        put(c, c["path"], new)
    varext.HEADS = {}
    varext.repair([c["path"] for c in work])
    for c in work:
        c["new"] = (ROOT / c["path"]).read_text(encoding="utf-8")
    for h, t in varext.HEADS.items():
        before.setdefault(h, t)
        if h in blocked and t is not None:
            write(ROOT, h, t)
    t1 = time.time(); todo = list(work); pool = ThreadPoolExecutor(8)
    for r in range(rounds):
        hdrfresh.forget()
        res = objcache.build([ROOT / c["path"] for c in todo], log=False)
        good = [c for c in todo if res[str(ROOT / c["path"])][0]]
        h64 = dict(zip([c["path"] for c in good], pool.map(host64.diagnostics, [c["path"] for c in good])))
        nxt = []
        for c in todo:
            cx = Ctx(ROOT, c["path"], c["new"], blocked); log = res[str(ROOT / c["path"])][1]
            c["log"] = "" if c["path"] in h64 else log
            if c["path"] in h64:
                got = fix_h64(cx, h64[c["path"]])
            else:
                got = fix_armcc(cx, log)
                if not got:
                    t, gone = landlint.drop_shadowed(cx.text, log, c["path"])
                    if not gone:
                        t, _n = ll_cast.repair(cx.text, log, c["tried"])
                    got = cx.put(c["path"], t)
                if not got:
                    ch = {f: t for f, t in FR.repair_one(ROOT, c["path"], cx.text, log).items() if f not in blocked}
                    for f, t in ch.items():
                        got = cx.put(f, t) or got
            for f, t in cx.changed.items():
                put(c, f, t)
            if got:
                c["n"] += 1; nxt.append(c)
                if verbose:
                    print("  r%d %s: %s" % (r, c["where"], ", ".join(sorted(cx.changed))))
        # a header one draft changed is met by the others that include it
        ch = {h for c in nxt for h in c["heads2"]}
        nxt += [c for c in work if c not in nxt and c not in todo and any('"%s"' % h[len("include/"):] in c["new"] for h in ch)]
        todo = nxt
        if not todo:
            break
    t2 = time.time()
    got = landlint.judge_rows(work); h = landlint.host64_of([c["path"] for c in work]); fate = {}
    for c in work:
        g = got[c["where"]]
        if g != ("match", "match"):
            e = re.search(r'Error:\s+#(\d+[^\n]*)\n([^\n]*)', c.get("log") or "")
            fate[c["where"]] = "judge %s/%s %s" % (g + ((e.group(1)[:150] + " | " + e.group(2).strip()[:120]) if e else "",))
            continue
        fate[c["where"]] = landlint.final_ok(c, ROOT) or ("host64 " + ",".join(sorted(h[c["path"]])) if h.get(c["path"]) else "kept")
        if fate[c["where"]] == "honesty":
            fate[c["where"]] += ": " + "; ".join(str(x) for x in honesty.check_text(c["new"], c["path"]))[:200]
        elif fate[c["where"]].startswith("host64"):
            ls = c["new"].split("\n")
            fate[c["where"]] += " | " + " | ".join("%s %s" % (d[4].split(": ", 1)[-1][:90] if d[3] == "error" else "", (ls[d[1] - 1].strip() if d[0] == c["path"] else d[0])[:110])
                                                    for d in host64.diagnostics(c["path"]) if d[3] in h[c["path"]])[:330]
    kept = [c for c in work if fate[c["where"]] == "kept"]
    reach = set()
    for c in kept:
        reach |= set(FR.closure(ROOT, c["new"]))
    for c in work:
        if c not in kept:
            (ROOT / (c["path"] + ".try")).write_text(c["new"], encoding="utf-8"); write(ROOT, c["path"], c["text0"])
    for f, t in before.items():
        if f in reach:
            continue
        if t is None:
            getattr(ROOT / f, "unl" + "ink")(missing_ok=True)
        else:
            write(ROOT, f, t)
    chg = [f for f, t in before.items() if f in reach and f in tracked and t is not None and (ROOT / f).read_text(encoding="utf-8") != t]
    print("drafttype: %d drafts, %d kept; transform %.1f s, rounds %.1f s, judge %.1f s" % (len(work), len(kept), t1 - t0, t2 - t1, time.time() - t2), flush=True)
    return fate, chg, before


def main(argv):
    import landlint
    t0 = time.time(); only = None; rounds = 12
    if "--only" in argv:
        only = set(argv[argv.index("--only") + 1].split(","))
    if "--rounds" in argv:
        rounds = int(argv[argv.index("--rounds") + 1])
    f = ROOT / "landlint_cands.json"
    cs = json.load(open(f)); h = landlint.host64_of([c["path"] for c in cs])
    work = [c for c in cs if (only is None or c["where"] in only) and (held(c) or h.get(c["path"]) and c.get("fixed") is not False)]
    blocked = set()
    for c in work:
        c["text0"] = (ROOT / c["path"]).read_text(encoding="utf-8")
    for k in range(4):
        fate, chg, before = one_pass(work, blocked, rounds, "-v" in argv)
        if not chg:
            break
        r = subprocess.run([sys.executable, "-I", str(HERE / "landlint.py"), "hdrjudge", *chg], cwd=ROOT, capture_output=True, text=True)
        try:
            lost = {x: l for x, l in json.loads(r.stdout.strip().splitlines()[-1])["lost"].items() if l}
        except (ValueError, IndexError):
            sys.exit("drafttype: hdrjudge failed\n" + r.stderr[-800:])
        print("drafttype: %d tracked headers changed, %d lose landed rows: %s" % (len(chg), len(lost), {x: (len(l), l[0]) for x, l in list(lost.items())[:8]}), flush=True)
        if not lost:
            break
        blocked |= set(lost)
        for x, t in before.items():         # start again from the tree as it was, without those headers
            if t is None:
                getattr(ROOT / x, "unl" + "ink")(missing_ok=True)
            else:
                write(ROOT, x, t)
        for c in work:
            write(ROOT, c["path"], c["text0"])
    for c in work:
        if fate[c["where"]] == "kept":
            c["fixed"] = True; c.pop("why", None); c.pop("proto_why", None)
            c["heads"] = sorted(set(c.get("heads") or []) | {x for x in c["heads2"] if (ROOT / x).exists()})
        for x in ("text0", "new", "heads2", "tried", "n", "log"):
            c.pop(x, None)
    json.dump(cs, open(f, "w"))
    with open(ROOT / "drafttype.tsv", "w") as o:
        for w, y in sorted(fate.items()):
            o.write("%s\t%s\n" % (w, " ".join(y.split())))
    g = collections.Counter(re.sub(r'"[^"]*"|\|.*|\d{3,}', "", y)[:70] for y in fate.values())
    print("drafttype: %s, %.1f s" % (g.most_common(12), time.time() - t0))


if __name__ == "__main__":
    main(sys.argv[1:])
