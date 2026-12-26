#!/usr/bin/env python3
"""varext.py (g6t233): the variadic-extern debt.  A local  rt f(...);  in src/ (honesty.py refuses it in new code)
promotes the arguments and breaks 64-bit ports; this inventories, retypes and ratchets them.
  varext.py scan [-n N] [--json]   inventory: declarations by callee, the call sites' argument counts, the typed
                                   sources (include/ header, a typed definition or typed local prototype in src/,
                                   paramcount.json) and the verdict per callee
  varext.py check                  ratchet: no file above tools/g6/varext_baseline.json (new files start at 0)
  varext.py lower [FILE...]        baseline[f] = min(baseline, now); never raises
  varext.py fix [--dry] [--only FILE...]   replace the local (...) of every 'ready' callee that has a typed include/
                                   header by an #include of it (and drop unused ones); judged on both games through the
                                   matched rows of each touched file; a file that loses a match is put back, then its
                                   declarations are retried one per round
  varext.py fix --infer [--guess]  callees with no typed signature: include/proto headers from their call sites
                                   (void* / s32 per position; --guess: unknown positions too); judged the same way
  varext.py init                   write the baseline from the tree
library: decls_of(text) -> [(name, rt, line, span)], calls_of(text, name) -> [argc] (None = address taken)"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import hashlib, json, os, re, sys, time, collections
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
sys.path.insert(0, str(HERE))
import ramdir
import hdrfresh  # noqa: E402
import honesty
BASELINE = HERE / "varext_baseline.json"
# one file per tree: the entries are keyed by path + mtime, and every tree threw the others' entries out of the shared file (g6t1377)
CACHE = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "cache" / f"varext_{hashlib.sha1(str(ROOT).encode()).hexdigest()[:12]}.json"
VAR = re.compile(r"^[ \t]*(?:extern[ \t]+\"C\"[ \t]+)?(?:static[ \t]+)?([\w:<>\*&]+(?:[ \t]+[\w:<>\*&]+)*?[ \t\*&]+)(\w+)[ \t]*\([ \t]*\.\.\.[ \t]*\)[ \t]*;[ \t]*\n?", re.M)


def decls_of(text):
    code = honesty.toplevel(strip(text))
    out = []
    for m in VAR.finditer(code):
        head = m.group(1).split()[0] if m.group(1).split() else ""
        if head in honesty.SKIP_FIRST:
            continue
        out.append((m.group(2), re.sub(r"\s+", " ", m.group(1)).strip(), code.count("\n", 0, m.start()) + 1))
    return out


def strip(t):
    """comments blanked, newlines kept (line numbers stay right)"""
    return re.sub(r"/\*.*?\*/|//[^\n]*", lambda m: re.sub(r"[^\n]", " ", m.group(0)), t, flags=re.S)


def split_args(s):
    depth, cur, out = 0, "", []
    for ch in s:
        if ch in "([{":
            depth += 1
        elif ch in ")]}":
            depth -= 1
        if ch == "," and depth == 0:
            out.append(cur); cur = ""
        else:
            cur += ch
    if cur.strip() or out:
        out.append(cur)
    return [a.strip() for a in out]


def args_of(code, name):
    """the argument texts of every call of name in code"""
    r = []
    for m in re.finditer(r"(?<![\w.>:])%s\s*\(" % re.escape(name), code):
        i = m.end() - 1
        depth, j = 0, i
        while j < len(code):
            if code[j] == "(":
                depth += 1
            elif code[j] == ")":
                depth -= 1
                if depth == 0:
                    break
            j += 1
        r.append(split_args(code[i + 1:j]))
    return r


INTY = r"(?:[us](?:8|16|32)|int|unsigned int|short|char|bool|long|u?int\d*_t|undefined[124]?|uint|ushort|byte)"


def argkind(e, code):
    """'p' pointer, 'i' integer, '?' unknown: a call argument's type as far as the text shows"""
    e = e.strip()
    while e.startswith("(") and e.endswith(")") and e.count("(") == 1:
        e = e[1:-1].strip()
    if re.match(r"^&|^\"|^this$", e) or re.match(r"^\(\s*(?:const\s+)?[\w:]+\s*\*+\s*\)", e):
        return "p"
    if re.match(r"^-?(0x[0-9A-Fa-f]+|\d+)[uUlL]*$", e) or re.match(r"^\(\s*%s\s*\)" % INTY, e) or re.match(r"^'.'$", e):
        return "i"
    m = re.match(r"^(\w+)(?:\s*[+-]\s*(?:0x[0-9A-Fa-f]+|\d+))?$", e)
    if m:
        v = m.group(1)
        if re.search(r"[\w>]\s*\*+\s*%s\s*[;,=)\[]" % v, code):
            return "p"
        if re.search(r"\b%s\s+%s\s*[;,=)]" % (INTY, v), code):
            return "i"
    return "?"


def infer(tree, decls, matched):
    """{callee: header text} for callees with no typed signature anywhere whose every call site (in every src file
    that declares it (...)) passes the same count n (= paramcount.json's when known): a parameter is void* when a call
    passes a pointer there, s32 when every call passes an integer; any unknown or mixed position refuses the callee.
    The return type is the one every local (...) declaration spells; linkage likewise."""
    from protofix import PRIM
    by = collections.defaultdict(list)
    for f, ds in tree.items():
        for n, rt, ln, sites in ds:
            by[n].append((f, rt, ln, sites))
    out, why = {}, collections.Counter()
    hdr = set()    # every name honesty.py would find prototyped in include/ (indented, in-class, multi-word heads too)
    for dp, _, fs in os.walk(ROOT / "include"):
        for fn in fs:
            hdr |= set(re.findall(r"\b(\w+)[ \t]*\([^;{]*\)[ \t]*(?:const)?[ \t]*;", open(os.path.join(dp, fn), errors="replace").read()))
    for n, uses in by.items():
        if sources(decls, n, None):
            continue
        if n in hdr and not (ROOT / "include" / "proto" / (n + ".h")).exists():
            why["prototyped in a header protocheck misses"] += 1; continue
        if (ROOT / "include" / "proto" / (n + ".h")).exists():
            continue
        if any(u[0] not in matched for u in uses):
            why["unmatched caller"] += 1; continue
        calls = [c for u in uses for c in u[3]]
        if not calls or None in calls or len(set(calls)) != 1:
            why["call counts differ" if calls and None not in calls else "address taken/unused"] += 1; continue
        cnt = calls[0]
        pc = PCJ.get(pc_key(n) or "")
        # g6t240 (c): a 'call' count (the game's most common call-site count) above what every src call passes is
        # lowered when the callee's own game body reads no register past cnt ('use', a proof from the callee's body)
        low = pc and pc.get("src") == "call" and pc.get("use") is not None and pc["use"] <= cnt < pc.get("count", 0)
        if pc and (pc.get("wide") or pc.get("member") or (cnt < pc.get("count", 0) if pc.get("src") == "use" else pc.get("count") != cnt and not low)):
            why["paramcount differs"] += 1; continue
        rts = {u[1] for u in uses}
        texts = {u[0]: (ROOT / u[0]).read_text(encoding="utf-8", errors="replace") for u in uses}
        links = {bool(re.search(r'extern\s+"C"[^\n]*\b%s\s*\(' % n, t)) for t in texts.values()}
        if len(rts) != 1 or len(links) != 1:
            why["return type/linkage differ"] += 1; continue
        rt = rts.pop()
        if any(t not in PRIM for t in re.findall(r"[A-Za-z_]\w*", rt)):
            why["return type not primitive"] += 1; continue
        kinds = [set() for _ in range(cnt)]
        for f, t in texts.items():
            code = strip(t)
            for args in args_of(VAR.sub("", code), n):
                for i, a in enumerate(args[:cnt]):
                    kinds[i].add(argkind(a, code))
        if GUESS:    # --guess: an unknown position takes the known calls' kind, else s32; the compile and judge decide
            kinds = [({"p"} if "p" in k else {"i"}) if "?" in k and len(k - {"?"}) <= 1 else k for k in kinds]
        if any("?" in k or len(k) != 1 for k in kinds):
            why["argument type unknown/mixed"] += 1; continue
        ps = ", ".join(("void *a%d" if k == {"p"} else "s32 a%d") % i for i, k in enumerate(kinds)) or "void"
        head = ('extern "C" ' if links.pop() else "") + "%s %s(%s)" % (rt, n, ps)
        guard = "INCLUDE_PROTO_" + n.upper() + "_H"
        out["proto/%s.h" % n] = ("// the one declaration of %s (g6t233 varext: %d call sites agree on %d arguments%s)\n#ifndef %s\n#define %s\n\n"
                                 "#include \"types.h\"\n\n%s;\n\n#endif\n" % (n, len(calls), cnt, ", paramcount.json" if pc else "", guard, guard, head))
        why["inferred"] += 1
    return out, why


def calls_of(code, name):
    """argument counts of every use of name in code (comments stripped, declarations blanked); None = not a call"""
    r = []
    for m in re.finditer(r"(?<![\w.>:])%s\b" % re.escape(name), code):
        i = m.end()
        while i < len(code) and code[i] in " \t\n":
            i += 1
        if i >= len(code) or code[i] != "(":
            r.append(None); continue
        depth, j = 0, i
        while j < len(code):
            if code[j] == "(":
                depth += 1
            elif code[j] == ")":
                depth -= 1
                if depth == 0:
                    break
            j += 1
        r.append(len(split_args(code[i + 1:j])))
    return r


def files(root=ROOT):
    for d in ("src",):
        for dp, _, fs in os.walk(root / d):
            for f in fs:
                if f.endswith((".cpp", ".c")):
                    yield os.path.join(dp, f)


def scan_tree(root=ROOT):
    """{rel: [[name, rt, line, [argc...]]]} for files with variadic decls, cached by (mtime,size)"""
    try:
        cache = json.loads(ramdir.cache(CACHE).read_text())
    except Exception:
        cache = {}
    new, out = {}, {}
    for p in files(root):
        st = os.stat(p); key = f"{st.st_mtime_ns}:{st.st_size}"
        c = cache.get(p)
        key = "v2:" + key    # v2: line numbers with block comments kept
        if not (c and c[0] == key):
            txt = open(p, errors="replace").read()
            ds = decls_of(txt) if "..." in txt else []
            res = []
            if ds:
                code = strip(txt)
                body = VAR.sub(lambda m: "\n" * m.group(0).count("\n"), code)
                res = [[n, rt, ln, calls_of(body, n)] for n, rt, ln in ds]
            c = [key, res]
        new[p] = c
        if c[1]:
            out[os.path.relpath(p, root)] = c[1]
    try:
        if new != cache:
            CACHE.parent.mkdir(parents=True, exist_ok=True); ramdir.cache(CACHE).write_text(json.dumps(new))
    except Exception:
        pass
    return out


def counts(root=ROOT):
    return {f: len(v) for f, v in scan_tree(root).items()}


def nparams(p):
    return 0 if p in ("void", "") else len(split_args(p))


def pc_key(name):
    m = re.match(r"^sub_(?:(\w+?)_)?([0-9A-Fa-f]{8})$", name)
    if not m:
        return None
    return "%s:%X" % (m.group(1) or "code.bin", int(m.group(2), 16))


def sources(decls, name, pcount):
    """typed evidence for a callee: (kind, file, rt, params) list, header first"""
    ev = []
    for d in decls.get(name, ()):
        rel, rt, params, isdecl = d[0], d[1], d[2], d[3]
        if params == "...":
            continue
        kind = "header" if rel.startswith("include/") else ("local" if isdecl else "def")
        ev.append((kind, rel, rt, params))
    ev.sort(key=lambda e: ("header", "def", "local").index(e[0]))
    return ev


def verdict(sites, ev, pc):
    calls = [s for s in sites if s is not None]
    if not sites:
        return "unused"
    if len(calls) < len(sites):
        return "addr_taken"
    sigs = {(e[2], e[3]) for e in ev if e[0] == "header"} or {(e[2], e[3]) for e in ev if e[0] == "def"} or {(e[2], e[3]) for e in ev}
    if not sigs:
        return "count_only" if pc else "no_evidence"
    if len({nparams(s[1]) for s in sigs}) > 1:
        return "sig_conflict"
    n = nparams(next(iter(sigs))[1])
    if pc and pc.get("src") in ("matched", "call") and pc.get("count") != n + pc.get("member", 0) and not pc.get("wide"):
        return "paramcount_disagrees"
    if all(c == n for c in calls):
        return "ready"
    return "fewer_args" if min(calls) < n else "more_args"


def cmd_scan(a):
    t0 = time.time()
    import protocheck as pc
    decls, _, _ = pc.scan(pc.ROOT)
    tree = scan_tree()
    try:
        pcj = json.loads((ROOT / "config/g6/paramcount.json").read_text())
    except Exception:
        pcj = {}
    by = collections.defaultdict(list)
    for f, ds in tree.items():
        for n, rt, ln, sites in ds:
            by[n].append((f, rt, ln, sites))
    rows, kinds, kd = [], collections.Counter(), collections.Counter()
    for n, uses in by.items():
        ev = sources(decls, n, None)
        pc_ = pcj.get(pc_key(n) or "")
        per = collections.Counter(verdict(u[3], ev, pc_) for u in uses)
        v = per.most_common(1)[0][0] if len(per) == 1 else "mixed:" + ",".join(sorted(per))
        kinds[v] += 1
        for k, c in per.items():
            kd[k] += c
        rows.append(dict(name=n, decls=len(uses), verdict=v, per=dict(per), ev=[list(e) for e in ev[:3]],
                         pc=pc_ and pc_.get("count"), sites=sorted(collections.Counter(s for u in uses for s in u[3]).items(), key=str)))
    rows.sort(key=lambda r: -r["decls"])
    if "--json" in a:
        (Path(a[a.index("--json") + 1])).write_text(json.dumps(rows, indent=0))
    n = int(a[a.index("-n") + 1]) if "-n" in a else 20
    for r in rows[:n]:
        print(r["decls"], r["name"], r["verdict"], r["pc"], r["sites"][:6], r["ev"][:1])
    print("variadic decls %d in %d files, %d callees" % (sum(len(v) for v in tree.values()), len(tree), len(by)))
    print("callees by verdict:", dict(kinds.most_common()))
    print("decls by verdict:", dict(kd.most_common()))
    print("varext scan: %.1f s" % (time.time() - t0))


try:
    PCJ = json.loads((ROOT / "config/g6/paramcount.json").read_text())
except Exception:
    PCJ = {}
GUESS = False
MK = None    # {include-rel header: text} of the proto headers fix --mkheader would create


def mkheader(n, decls):
    """include/proto/N.h from the callee's typed definition (else its typed local prototypes, when they all agree):
    one-line head, forward-declared struct pointers only; None when it cannot be written honestly"""
    from protofix import PRIM
    ds = [d for d in decls.get(n, ()) if d[2] != "..."]
    defs = [d for d in ds if not d[3]]
    loc = [d for d in ds if d[3]]
    src = defs or (loc if len({(d[1], d[2]) for d in loc}) == 1 else [])
    if not src:
        return None
    d = src[0]
    try:
        line = (ROOT / d[0]).read_text(encoding="utf-8", errors="replace").split("\n")[d[4] - 1]
    except OSError:
        return None
    m = re.match(r'^\s*((?:extern\s+"C"\s+)?[\w\s*&:]*?\b%s\s*\([^(){};]*\))\s*(?:\{.*|;.*)?$' % n, line)
    if not m or "static" in m.group(1).split() or "inline" in m.group(1).split():
        return None
    head = re.sub(r"\s+", " ", m.group(1)).strip()
    toks = {t for t in re.findall(r"[A-Za-z_]\w*", head.replace('extern "C"', "")) if t not in PRIM and t != n}
    params = head[head.index("(") + 1:-1]
    named = set()
    for a in split_args(params):
        w = re.findall(r"[A-Za-z_]\w*", a)
        if len(w) >= 2 and not a.rstrip().endswith("*"):
            named.add(w[-1])
    types = toks - named
    for t in types:
        if not re.match(r"^(Unk_|[A-Z])\w*$", t) or not re.search(r"\b%s\s*\*" % t, head):
            return None        # a by-value or non-struct type: needs its real header
    rel = "proto/%s.h" % n
    if (ROOT / "include" / rel).exists():
        return rel
    guard = "INCLUDE_PROTO_" + n.upper() + "_H"
    MK[rel] = ("// the one declaration of %s (g6t233 varext, from %s)\n#ifndef %s\n#define %s\n\n#include \"types.h\"\n" % (n, d[0], guard, guard)
               + "".join("\nstruct %s;" % t for t in sorted(types)) + ("\n" if types else "") + "\n" + head + ";\n\n#endif\n")
    return rel


def plan(tree, decls, matched):
    """{file: [(name, line, header-or-None)]}: header = include path of the callee's typed header; None = unused (drop)"""
    out = {}
    for f, ds in tree.items():
        if f not in matched:
            continue
        for n, rt, ln, sites in ds:
            ev = sources(decls, n, None)
            v = verdict(sites, ev, PCJ.get(pc_key(n) or ""))
            if v == "unused":
                out.setdefault(f, []).append((n, ln, None))
                continue
            hs = [e for e in ev if e[0] == "header"]
            if v == "ready" and not hs and MK is not None:
                h = mkheader(n, decls)
                if h:
                    hs = [("header", "include/" + h, "", "")]
            if v != "ready" or not hs:
                continue
            hs.sort(key=lambda e: (e[1] != "include/proto/%s.h" % n, os.path.basename(e[1]) != n + ".h", e[1]))
            out.setdefault(f, []).append((n, ln, hs[0][1][len("include/"):]))
    return out


def apply(f, items):
    """edit one file: drop each (...) line, add the headers' #includes after the first #include"""
    p = ROOT / f
    lines = p.read_text(encoding="utf-8").split("\n")
    incs = []
    for n, ln, h in items:
        ok = lambda i: lines[i] is not None and VAR.fullmatch(lines[i].rstrip()) and re.search(r"\b%s\b" % n, lines[i])
        if not ok(ln - 1):
            cand = [i for i in range(len(lines)) if ok(i)]
            if len(cand) != 1:
                continue
            ln = cand[0] + 1
        lines[ln - 1] = None
        if h and '#include "%s"' % h not in lines and h not in incs:
            incs.append(h)
    lines = [l for l in lines if l is not None]
    k = next((i for i, l in enumerate(lines) if l.startswith("#include")), -1)
    lines[k + 1:k + 1] = ['#include "%s"' % h for h in incs]
    p.write_text("\n".join(lines), encoding="utf-8", newline="\n")


def judge_files(fs):
    """{file: lost rows} over the matched rows of the files, both games"""
    import protofix as pf, landlint
    rows = pf.rows_of(set(fs))
    got = landlint.judge_rows(rows) if rows else {}
    lost = collections.defaultdict(list)
    for r in rows:
        if any(got[r["where"]][i] != "match" for i, v in enumerate(("as-rev2", "or-rev2")) if v in r["v"]):
            lost[r["path"]].append(r["where"])
    return lost, len(rows)


INTT = r"(?:unsigned[ \t]+int|undefined4|uint|s32|u32|int)"
E167 = re.compile(r'^"([^"]+)", line (\d+): Error:\s+#167: argument of type "([^"]*)" is incompatible with parameter of type "([^"]*)"\n(.*)\n([ \t]*)\^', re.M)
E513 = re.compile(r'^"([^"]+)", line (\d+): Error:\s+#(?:513|144): a value of type "([^"]*\*)" cannot be (?:assigned to|used to initialize) an entity of type "(?:s32|u32|int|uint|undefined4|unsigned int)"\n(.*)\n([ \t]*)\^', re.M)
EPP = re.compile(r'^"[^"]+", line (\d+): Error:\s+#(?:513|144): a value of type "[^"]*\*" cannot be (?:assigned to|used to initialize) an entity of type "u8 \*"', re.M)
RETYPE = False
FREE = False    # g6t1319: hdrusers judges every user of every header repair() moves: no game evidence needed per parameter
EIP = re.compile(r'^"[^"]+", line (\d+): Error:\s+#(?:513|144): a value of type "%s" cannot be (?:assigned to|used to initialize) an entity of type "([^"]*\*)"' % INTT, re.M)


def _retype_decl(lines, ln, name, typ):
    """the nearest declaration of NAME as an int type at or above line LN (1-based) becomes TYP; True when edited"""
    rx = re.compile(r"\b%s([ \t]+)(%s)\b(?=[ \t]*[,;)=])" % (INTT, re.escape(name)))
    for i in range(ln - 1, -1, -1):
        m = rx.search(lines[i])
        if m:
            lines[i] = lines[i][:m.start()] + typ + m.group(2) + lines[i][m.end():]
            return True
    return False


HEADS = {}      # g6t293: {header rel path: text before repair} of every header repair() retyped (the caller puts back)
WHY = collections.Counter()     # g6t326: repair edits not made, by cause
IDEREF = re.compile(r"(\*+)([ \t]*\([ \t]*)(?:const[ \t]+)?%s([ \t]*\*+)([ \t]*\))" % INTT)
ICAST = re.compile(r"\([ \t]*%s[ \t]*\)[ \t]*(?=\w+[ \t]*[,)])" % INTT)
IVOFF = re.compile(r"(\w+)[ \t]*\+[ \t]*(?:0x[0-9a-fA-F]+|\d+)[ \t]*[,)]")


def _closes(t, i):
    """index past the parenthesised group opening at t[i] ('('), or -1"""
    d = 0
    for j in range(i, len(t)):
        d += {"(": 1, ")": -1}.get(t[j], 0)
        if d == 0:
            return j + 1
    return -1


def _intarg(lines, ln, line, car):
    """g6t326: an integer argument at a void * parameter (the game passes a pointer there): the draft passes it as one,
    codegen-neutral. *(s32 *)(E) -> *(void **)(E) (the loaded word is the pointer: same ldr); (u32)p -> p (the int
    cast of a pointer dropped); v + N with int v -> v becomes u8 * (byte arithmetic, g6t278's rule). True when edited.
    LINE is armcc's echo of source line LN (indented by 2), CAR the argument's column in it."""
    s = lines[ln - 1]
    k = car - (len(line) - len(s))
    if k < 0 or s[k:] != line[car:]:
        return False
    a = s[k:]
    m = IDEREF.match(a)
    if m and len(m.group(1)) == m.group(3).count("*"):
        e = _closes(a, m.end())
        if e > 0 and re.match(r"[ \t]*[,)]", a[e:]):
            lines[ln - 1] = s[:k] + m.group(1) + m.group(2) + "void" + m.group(3) + "*" + m.group(4) + a[m.end():]
            return True
        return False
    m = ICAST.match(a)
    if m:
        lines[ln - 1] = s[:k] + a[m.end():]
        return True
    m = IVOFF.match(a)
    if m:
        return bool(_retype_decl(lines, ln, m.group(1), "u8 *"))
    return False
_PTRP = {}
REFUSED = collections.Counter()     # g6t594: (callee, parameter index) refused for lack of game pointer evidence


def _ptrp(name):
    """g6t326: parameter indexes of NAME the game uses as pointers (g6t309 protoinfer -> config/g6/ptrparams.json)"""
    if "d" not in _PTRP:
        try:
            _PTRP["d"] = json.load(open(ROOT / "config" / "g6" / "ptrparams.json"))
        except (OSError, ValueError):
            _PTRP["d"] = {}
    return _PTRP["d"].get(name, ())


def restore_heads():
    """g6t965: put every header repair() retyped back (HEADS has the text before). repair() writes into the shared
    include/ tree (ROOT); variants() runs inside judge/offer runs of a worktree and must leave it untouched."""
    for rel, old in list(HEADS.items()):
        if old is not None:
            (ROOT / rel).write_text(old, encoding="utf-8", newline="\n")
    HEADS.clear()


def _hfile(rel):
    p = ROOT / rel
    if rel not in HEADS:
        HEADS[rel] = p.read_text(encoding="utf-8") if p.exists() else None
    return p


def _includes(text):
    return ["include/" + h for h in re.findall(r'^#include "([^"]+)"', text, re.M) if (ROOT / "include" / h).exists()]


def _retype_member(text, lines, ln, var, member, typ):
    """g6t293: VAR->MEMBER (an int member) is passed where a pointer is taken: the member of VAR's struct, in the
    header the draft includes, becomes TYP (the field is a pointer in the game). True when a header was edited."""
    st = None
    for i in range(ln - 1, -1, -1):
        m = re.search(r"\b(\w+)[ \t]*\*[ \t]*%s\b(?=[ \t]*[,;)=])" % re.escape(var), lines[i])
        if m:
            st = m.group(1); break
    if not st:
        return False
    for rel in _includes(text):
        h = (ROOT / rel).read_text(encoding="utf-8")
        s = re.search(r"\b(?:struct|class)[ \t]+%s\b[^;{]*\{" % re.escape(st), h)
        if not s:
            continue
        end = h.find("\n};", s.end())
        body = h[s.end():end if end >= 0 else len(h)]
        mm = re.search(r"^([ \t]*)%s([ \t]+)%s[ \t]*;" % (INTT, re.escape(member)), body, re.M)
        if not mm:
            return False
        a = s.end() + mm.start()
        new = h[:a] + mm.group(1) + typ + member + ";" + h[s.end() + mm.end():]
        _hfile(rel).write_text(new, encoding="utf-8", newline="\n")
        return True
    return False


def _retype_return(text, lines, name, typ):
    """g6t293: NAME(...) returns an int where a pointer is taken: its prototype (the draft's own line, else the header
    the draft includes that declares it) returns TYP. True when edited."""
    rx = re.compile(r'^(extern "C"[ \t]+)%s[ \t]+(%s[ \t]*\()' % (INTT, re.escape(name)), re.M)
    for i, s in enumerate(lines):
        m = rx.match(s)
        if m:
            lines[i] = m.group(1) + typ + m.group(2) + s[m.end():]
            return True
    for rel in _includes(text):
        h = (ROOT / rel).read_text(encoding="utf-8")
        m = rx.search(h)
        if m:
            _hfile(rel).write_text(h[:m.start()] + m.group(1) + typ + m.group(2) + h[m.end():], encoding="utf-8", newline="\n")
            return True
    return False


def _call_at(line, car):
    """g6t302: (callee name, 0-based argument index) of the call whose argument starts at column CAR of LINE"""
    depth, idx = 0, 0
    for i in range(car - 1, -1, -1):
        ch = line[i]
        if ch in ")]":
            depth += 1
        elif ch in "([":
            if depth == 0:
                m = re.search(r"(\w+)[ \t]*$", line[:i])
                return (m.group(1), idx) if ch == "(" and m else (None, None)
            depth -= 1
        elif ch == "," and depth == 0:
            idx += 1
    return None, None


# g6t318 (g6t311's rule for _retype_param): a prototype's return type starts in column 0 with a word; a call
# statement "    f(x);" or "return f(x);" is no prototype
PRE = r'(?!return\b)[A-Za-z_][\w \t*]*?[ \t*]'


def _retype_param(text, lines, name, idx, typ="void *"):
    """g6t302 (g6t293's class 1b): a pointer is passed where NAME's prototype takes an int at argument IDX: that
    parameter becomes TYP (void *: every object pointer converts to it, so the other callers keep compiling; the
    land step re-judges every user of a changed shared header). The prototype is the draft's own line, else the
    one in a header the draft includes. True when edited."""
    # g6t311: a prototype starts with a return type at column 0; an indented call (or "return f(...)") is no prototype
    rx = re.compile(r'^((?:extern "C"[ \t]+)?(?!return\b)(?:\w+[ \t*]+)+\b%s[ \t]*\()([^)]*)(\)[ \t]*;)' % re.escape(name), re.M)
    def fix(params):
        ps = split_args(params) if params.strip() not in ("", "void") else []
        if idx >= len(ps) or not re.fullmatch(r"(?:const[ \t]+)?%s(?:[ \t]+\w+)?" % INTT, ps[idx].strip()):
            return None
        nm = re.fullmatch(r"(?:const[ \t]+)?%s(?:[ \t]+(\w+))?" % INTT, ps[idx].strip()).group(1)
        ps[idx] = typ + (nm or "")
        return ", ".join(p.strip() for p in ps)
    for i, s in enumerate(lines):
        m = rx.match(s)
        if m and not s.rstrip().endswith("{"):
            new = fix(m.group(2))
            if new is None:
                return False
            lines[i] = m.group(1) + new + m.group(3) + s[m.end():]
            return True
    for rel in _includes(text):
        h = (ROOT / rel).read_text(encoding="utf-8")
        m = rx.search(h)
        if m:
            new = fix(m.group(2))
            if new is None:
                return False
            _hfile(rel).write_text(h[:m.start()] + m.group(1) + new + m.group(3) + h[m.end():], encoding="utf-8", newline="\n")
            return True
    return False


EHEAD = re.compile(r'^("[^"]+", line (\d+): Error:\s+#(\d+): ([^\n]*))\n(?![^\n]*\n[ \t]*\^)', re.M)
T167 = re.compile(r'argument of type "([^"]*)" is incompatible with parameter of type "([^"]*)"')
EVP = re.compile(r'^"[^"]+", line (\d+): Error:\s+#(?:513|144): a value of type "void \*" cannot be (?:assigned to|used to initialize) an entity of type "([^"]*\*)"', re.M)


def _tnorm(t):
    return re.sub(r"[ \t]*\*", "*", re.sub(r"[ \t]+", " ", t.strip()))


def _ptype(p):
    """the type of a prototype parameter (its name dropped): 's32 x' -> 's32', 'void *p' -> 'void *', 'u32' -> 'u32'"""
    p = re.sub(r"[ \t]*=.*$", "", p.strip())
    m = re.fullmatch(r"(.*?[ \t*])(\w+)", p)
    if m and m.group(1).strip() not in ("", "const", "unsigned", "signed", "volatile") and \
            m.group(2) not in ("int", "char", "short", "long", "float", "double"):
        return m.group(1).strip()
    return p


def _proto_params(text, lines, name):
    """g6t318: the parameter types of NAME's prototype (the draft's own line, else a header it includes); None if unknown"""
    rx = re.compile(r'^(?:extern "C"[ \t]+)?' + PRE + r'\b%s[ \t]*\(([^)]*)\)[ \t]*;' % re.escape(name), re.M)
    for s in lines:
        m = rx.match(s)
        if m and not s.rstrip().endswith("{"):
            return [_ptype(p) for p in split_args(m.group(1))] if m.group(1).strip() not in ("", "void") else []
    for rel in _includes(text):
        m = rx.search(_hfile_text(rel))
        if m:
            return [_ptype(p) for p in split_args(m.group(1))] if m.group(1).strip() not in ("", "void") else []
    return None


def _hfile_text(rel):
    return (ROOT / rel).read_text(encoding="utf-8")


def _arg_spans(line):
    """g6t318: [(callee, 0-based index, column of the argument's first non-blank, argument text)] of every call on LINE"""
    out = []
    for m in re.finditer(r"\b(\w+)[ \t]*\(", line):
        if m.group(1) in ("if", "while", "for", "switch", "return", "sizeof"):
            continue
        i, depth, start, idx = m.end(), 0, m.end(), 0
        while i < len(line):
            ch = line[i]
            if ch in "([":
                depth += 1
            elif ch in ")]" and depth:
                depth -= 1
            elif (ch == "," and depth == 0) or ch == ")":
                a = line[start:i]
                if a.strip():
                    out.append((m.group(1), idx, start + len(a) - len(a.lstrip()), a.strip()))
                if ch == ")":
                    break
                idx += 1; start = i + 1
            i += 1
    return out


def _caret(text, lines, ln, code, msg):
    """g6t318: the column armcc's caret would point at when its log has no source context (batched compiles print only
    the error line): #167 -> the one call argument whose prototype parameter has the refused type; #513/#144 -> the
    statement start. None when not unique."""
    if not 0 < ln <= len(lines):
        return None
    line = lines[ln - 1]
    if code in ("513", "144"):
        return len(line) - len(line.lstrip())
    m = T167.search(msg)
    if code != "167" or not m:
        return None
    at, pt = m.groups()
    cols = set()
    for name, idx, col, a in _arg_spans(line):
        ps = _proto_params(text, lines, name)
        if ps is None or idx >= len(ps) or _tnorm(ps[idx]) != _tnorm(pt):
            continue
        if at.endswith("*") and re.fullmatch(r"-?(?:0x[0-9A-Fa-f]+|\d+)[uUlL]*", a):
            continue
        if not at.endswith("*") and re.fullmatch(r"&?\w+(?:->\w+)*", a) and re.search(r"\b\w+[ \t]*\*+[ \t]*%s\b" % re.escape(a.split("->")[0].lstrip("&")), text):
            continue    # a pointer-declared variable is not the int argument
        cols.add((col, a))
    if len(cols) > 1:       # the argument declared with the refused type, when that singles one out
        typed = {(c, a) for c, a in cols if re.fullmatch(r"\w+", a) and
                 re.search(r"%s[ \t]*\b%s\b[ \t]*[,;)=]" % (re.escape(at).replace(r"\ ", r"[ \t]*"), a), text)}
        cols = typed or cols
    return sorted(c for c, a in cols)


def with_context(lg, text):
    """g6t318: a compile log whose errors lack armcc's source line + caret (seen on 118 of 153 refused proto rewrites)
    gets them rebuilt from the source, so the E167/E513 repairs below see every error"""
    lines = text.split("\n")
    same = collections.Counter((m.group(2), m.group(4)) for m in EHEAD.finditer(lg))
    nth = collections.Counter()
    def sub(m):
        col = _caret(text, lines, int(m.group(2)), m.group(3), m.group(4))
        k = (m.group(2), m.group(4)); nth[k] += 1
        if isinstance(col, list):   # one column, or as many as the identical errors of the line (in order)
            col = col[0] if len(col) == 1 else col[nth[k] - 1] if len(col) == same[k] else None
        if col is None:
            return m.group(0)
        return "%s\n%s\n%s^\n" % (m.group(1), lines[int(m.group(2)) - 1], " " * col)
    return EHEAD.sub(sub, lg)


def repair(fs, rounds=6, log=None):
    """g6t278 fix --retype: a typed callee header makes armcc refuse the drafts that pass an int-typed variable where
    the header takes a pointer (#167), or keep a returned pointer in an int-typed variable (#513/#144). The variable is
    a pointer in the game (it is passed / returned as one), so its declaration (the caller's local or parameter) becomes
    u8 * (byte arithmetic, as the int's); a u8 * then given a typed struct pointer gets the pointer-to-pointer cast
    (codegen-neutral, ll_cast's rule). An int never becomes a pointer through a cast; what is left stays an error and
    the file is put back by the judge round. Returns {file: edits}."""
    import objcache
    done = collections.Counter()
    todo = list(fs)
    seenh = set(HEADS)
    for _ in range(rounds):
        if not todo:
            break
        hdrfresh.forget()
        res = objcache.build(todo, log=False)
        nxt = []
        for f in todo:
            o, lg = res[f]
            if o is not None and "Error:" not in lg:
                continue
            p = ROOT / f
            lines = p.read_text(encoding="utf-8").split("\n")
            lg = with_context(lg, "\n".join(lines))
            ed = 0
            for m in E167.finditer(lg):
                at, pt, line, car = m.group(3), m.group(4), m.group(5), len(m.group(6))
                ln = int(m.group(2))
                arg = re.match(r"(\w+)[ \t]*(?=[,)])", line[car:])
                own = m.group(1).endswith(str(f)) or str(f).endswith(m.group(1).lstrip("./"))
                fld = re.match(r"(\w+)[ \t]*->[ \t]*(m_\w+)[ \t]*(?=[,)])", line[car:])
                ret = re.match(r"(sub_\w+)[ \t]*\(", line[car:])
                if re.fullmatch(INTT, at) and pt.endswith("*") and arg:
                    ed += _retype_decl(lines, ln, arg.group(1), "u8 *")
                elif re.fullmatch(INTT, at) and pt in ("void *", "u8 *") and own and fld:     # g6t293: the member's type
                    ed += _retype_member("\n".join(lines), lines, ln, fld.group(1), fld.group(2), pt)
                elif re.fullmatch(INTT, at) and pt in ("void *", "u8 *") and own and ret:     # g6t293: the callee's return
                    ed += _retype_return("\n".join(lines), lines, ret.group(1), pt)
                elif at.endswith("*") and re.fullmatch(INTT, pt) and own:    # g6t302: pointer into an int parameter
                    name, idx = _call_at(line, car)
                    # g6t326: only a parameter the game uses as a pointer (protoinfer -> ptrparams.json) becomes void *;
                    # g6t318's "void * on the first pointer caller" broke every matched caller passing the integer
                    # (9 shared headers refused). Any other stays the integer: the draft stays refused (counted)
                    if name and name.startswith(("sub_", "f_")) and (FREE or idx in _ptrp(name)):
                        ed += _retype_param("\n".join(lines), lines, name, idx)
                    elif name:
                        WHY["pointer into an int param without game pointer evidence"] += 1
                        REFUSED[(name, idx)] += 1      # g6t594: ptrevidence.py asks the asm about exactly these
                elif re.fullmatch(INTT, at) and pt == "void *" and own and _intarg(lines, ln, line, car):
                    ed += 1
                elif at == "u8 *" and pt.endswith("*") and pt not in ("void *", "const void *") and arg and lines[ln - 1].find(arg.group(1)) >= 0:
                    s = lines[ln - 1]
                    k = [x.start() for x in re.finditer(r"(?<![\w>.])%s\b(?=[ \t]*[,)])" % re.escape(arg.group(1)), s)]
                    if len(k) == 1:
                        lines[ln - 1] = s[:k[0]] + "(%s)%s" % (pt, arg.group(1)) + s[k[0] + len(arg.group(1)):]
                        ed += 1
            for m in EPP.finditer(lg):    # void * / another struct pointer kept in a u8 * variable: the pointer cast
                ln = int(m.group(1))
                s = lines[ln - 1]
                a = re.match(r"^([ \t]*(?:u8[ \t]*\*[ \t]*)?\w+[ \t]*=[ \t]*)([^;=]+?);[ \t]*$", s)
                if a and not a.group(2).startswith("(u8 *)"):
                    lines[ln - 1] = a.group(1) + "(u8 *)(" + a.group(2) + ");"
                    ed += 1
            for m in EVP.finditer(lg):     # g6t318: a void * (callee return) kept in a T * variable: C's implicit
                ln, typ = int(m.group(1)), m.group(2)    # conversion, spelled as the cast C++ wants (codegen-neutral)
                if typ == "u8 *":
                    continue
                s = lines[ln - 1]
                a = re.match(r"^([ \t]*(?:[\w \t]+\*+[ \t]*)?\w+[ \t]*=[ \t]*)([^;=]+?);[ \t]*$", s)
                if a and not a.group(2).startswith("(" + typ + ")"):
                    lines[ln - 1] = a.group(1) + "(%s)(%s);" % (typ, a.group(2))
                    ed += 1
            for m in EIP.finditer(lg) if FREE else ():     # g6t1319: an int-returning callee kept in a pointer variable
                c = re.search(r"=[ \t]*(sub_\w+)[ \t]*\(.*\);[ \t]*\Z", lines[int(m.group(1)) - 1])
                if c:
                    ed += _retype_return("\n".join(lines), lines, c.group(1), "void *")
            for m in re.finditer(r'^"[^"]+", line (\d+): Error:\s+#(167|513|144|42): ([^\n]*)', lg, re.M) if FREE else ():
                if int(m.group(1)) > len(lines):      # g6t2590: the message names a line of a header
                    continue
                s = lines[int(m.group(1)) - 1]     # g6t1319: the landed source's own word access holds the pointer; an int * null
                if m.group(2) == "42":
                    new = re.sub(r"\((?:int|s32|u32|uint) \*\)0x0\b", "0", s)
                elif re.search(r'type "%s" (?:is incompatible with|cannot be)[^"]*"[^"]*\*"' % INTT, m.group(3)) and s.count("M2C_FIELD(") == 1 \
                        and re.search(r"[(,=][ \t]*M2C_FIELD\(\w+, %s \*, 0x[0-9A-Fa-f]+\)[ \t]*[,);]" % INTT, s):
                    new = re.sub(r"(M2C_FIELD\(\w+, )%s \*," % INTT, r"\1void **,", s)
                else:
                    continue
                if new != s:
                    lines[int(m.group(1)) - 1] = new; ed += 1
            for m in E513.finditer(lg):
                ln, line = int(m.group(2)), m.group(4)
                lhs = re.match(r"[ \t]*(?:%s[ \t]+)?(\w+)[ \t]*=" % INTT, line)
                if lhs:
                    ed += _retype_decl(lines, ln, lhs.group(1), "u8 *")
            if ed:
                p.write_text("\n".join(lines), encoding="utf-8", newline="\n")
                done[f] += ed
                nxt.append(f)
        # g6t318 cross-draft: a callee header retyped this round is rebuilt in every draft that includes it (an int
        # another draft passes now meets the pointer parameter: its variable is retyped in the next round)
        newh = [h for h in HEADS if h not in seenh]
        seenh.update(newh)
        if newh:
            for f in fs:
                if f not in nxt and any('#include "%s"' % h[len("include/"):] in (ROOT / f).read_text(encoding="utf-8") for h in newh):
                    nxt.append(f)
        todo = nxt
    return done


def cmd_fix(a):
    import csv
    import protocheck as pc
    t0 = time.time()
    decls, _, _ = pc.scan(pc.ROOT)
    matched = set()
    for v in ("as-rev2", "or-rev2"):
        with open(ROOT / "config" / v / "matched.csv", encoding="utf-8") as fh:
            matched |= {r["source"] for r in csv.DictReader(fh)}
    tree = scan_tree()
    if "--only" in a:
        keep = set(a[a.index("--only") + 1:])
        tree = {f: v for f, v in tree.items() if f in keep}
    global MK
    if "--mkheader" in a:
        MK = {}
    global GUESS
    GUESS = "--guess" in a
    global RETYPE
    RETYPE = "--retype" in a
    if "--infer" in a:
        hs, why = infer(tree, decls, matched)
        print("infer:", dict(why.most_common()))
        MK = dict(hs)
        pl = {}
        for f, ds in tree.items():
            for n, rt, ln, sites in ds:
                if "proto/%s.h" % n in MK:
                    pl.setdefault(f, []).append((n, ln, "proto/%s.h" % n))
    else:
        pl = plan(tree, decls, matched)
    if MK:
        if "--mkheader-only" in a:
            pl = {f: [i for i in v if i[2] in MK] for f, v in pl.items()}
            pl = {f: v for f, v in pl.items() if v}
        print("mkheader: %d new include/proto headers" % len(MK))
        if "--dry" not in a:
            for rel, txt in MK.items():
                (ROOT / "include" / rel).write_text(txt, encoding="utf-8", newline="\n")
    print("fix plan: %d files, %d declarations (%d unused), %.1f s" % (len(pl), sum(map(len, pl.values())),
          sum(1 for v in pl.values() for i in v if i[2] is None), time.time() - t0))
    if "--dry" in a:
        return
    orig = {f: (ROOT / f).read_text(encoding="utf-8") for f in pl}
    log = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "g6t233" / "fix_orig.json"
    log.parent.mkdir(parents=True, exist_ok=True); log.write_text(json.dumps(orig))
    todo = {f: list(v) for f, v in pl.items()}
    kept, rnd, cur = collections.Counter(), 0, {f: [] for f in pl}
    good = dict(orig)
    batch, queue = {f: v for f, v in todo.items()}, {}
    while batch:
        t1 = time.time()
        for f, items in batch.items():    # good[f]: the text last kept (the typed declarations and their retypes)
            (ROOT / f).write_text(good[f], encoding="utf-8", newline="\n")
            apply(f, items)
        if RETYPE:
            t2 = time.time()
            rd = repair(list(batch))
            print("retype: %d files, %d declarations, %.1f s" % (len(rd), sum(rd.values()), time.time() - t2), flush=True)
        lost, nrows = judge_files(list(batch))
        for f, items in batch.items():
            if f in lost:
                (ROOT / f).write_text(good[f], encoding="utf-8", newline="\n")
            else:
                good[f] = (ROOT / f).read_text(encoding="utf-8")
                cur[f] += items
                kept["decl"] += len(items)
        print("round %d: %d files, %d rows, %d files lost a match, %.1f s" % (rnd, len(batch), nrows, len(lost), time.time() - t1), flush=True)
        # retry: a losing file's declarations one at a time, one more per round
        for f in lost:
            if len(batch[f]) > 1 and f not in queue:
                queue[f] = list(batch[f])
            elif f in queue or len(batch[f]) == 1:
                kept["refused"] += 1
                print("REFUSED", f, batch[f][0][0], lost[f][:2])
        nb = {}
        for f in list(queue):
            if queue[f]:
                nb[f] = [queue[f].pop(0)]
            else:
                del queue[f]
        batch = nb
        rnd += 1
    if MK:    # new headers no file kept: listed for removal (the caller deletes them by absolute path)
        used = {i[2] for f in cur for i in cur[f]}
        drop = sorted(str(ROOT / "include" / rel) for rel in MK if rel not in used)
        (Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "g6t233" / "mk_unused.txt").write_text("".join(x + "\n" for x in drop))
        print("mkheader: %d of %d new headers kept; unused listed in g6t233/mk_unused.txt" % (len(MK) - len(drop), len(MK)))
    lower(set(pl))
    print("varext fix: %d declarations typed/dropped, %d refused, %.1f s" % (kept["decl"], kept["refused"], time.time() - t0))


# g6t278 drafts: the best drafts (bestof) carry their own  rt f(...);  lines; a variant source for farfix.rescore
# (python3 -I tools/g6/varext.py drafts [--jobs=N] [WHERE...]) swaps each for the #include of the callee's typed
# include/ header when every call in the draft passes the header's parameter count (vtype), and vtyper adds the
# --retype repair's edits (an int variable that is passed / given a pointer becomes u8 *) â€” judged, offered to bestof.
ORIGIN, LABEL, EDITS = "varext", "v", [("type", None), ("typer", None)]
_HDR = None


def typed_headers():
    """{callee: (include-relative header, parameter count)} of every callee with a typed include/ header"""
    global _HDR
    if _HDR is None:
        import protocheck as pc
        decls, _, _ = pc.scan(pc.ROOT)
        _HDR = {}
        for n in decls:
            hs = [e for e in sources(decls, n, None) if e[0] == "header"]
            if not hs or len({nparams(e[3]) for e in hs}) != 1:
                continue
            hs.sort(key=lambda e: (e[1] != "include/proto/%s.h" % n, os.path.basename(e[1]) != n + ".h", e[1]))
            _HDR[n] = (hs[0][1][len("include/"):], nparams(hs[0][3]))
    return _HDR


def retext(text):
    """the draft with every typable (...) line swapped for its header's #include, or None"""
    hd = typed_headers()
    code = strip(text)
    lines = text.split("\n")
    incs, hit = [], False
    for n, rt, ln in decls_of(text):
        if n not in hd:
            continue
        cs = calls_of(VAR.sub("", code), n)
        if not cs or None in cs or any(c != hd[n][1] for c in cs):
            continue
        if not (VAR.fullmatch(lines[ln - 1].rstrip()) and re.search(r"\b%s\b" % n, lines[ln - 1])):
            continue
        lines[ln - 1] = None
        hit = True
        if '#include "%s"' % hd[n][0] not in text and hd[n][0] not in incs:
            incs.append(hd[n][0])
    if not hit:
        return None
    lines = [l for l in lines if l is not None]
    k = next((i for i, l in enumerate(lines) if l.startswith("#include")), -1)
    lines[k + 1:k + 1] = ['#include "%s"' % h for h in incs]
    return "\n".join(lines)


def variants(text):
    new = retext(text)
    if new is None:
        return []
    out = [("vtype", new)]
    import objcache, tempfile, hashlib
    d = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "cache" / "varext_drafts"
    d.mkdir(parents=True, exist_ok=True)
    rel = "cache_varext_%s.cpp" % hashlib.sha1(new.encode()).hexdigest()[:16]
    p = d / rel
    p.write_text(new, encoding="utf-8", newline="\n")
    try:
        hdrfresh.forget()
        o, lg = objcache.build([str(p)], log=False)[str(p)]
        if o is None or "Error:" in lg:
            rd = repair([str(p)], log=None)
            if rd:
                out.append(("vtyper", p.read_text(encoding="utf-8")))
    finally:
        restore_heads()
        try:
            p.unlink()
        except OSError:
            pass
    return out


def _has_var(r):
    try:
        t = Path(r["path"]).read_text(errors="replace")
    except OSError:
        return False
    return "(...);" in t and any(n in typed_headers() for n, _, _ in decls_of(t))


def cmd_drafts(a):
    import farfix
    wk = [int(x[7:]) for x in a if x.startswith("--jobs=")]
    only = [x for x in a if not x.startswith("--")]
    typed_headers()
    farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), 0, set(only) or None, every=True, src=sys.modules[__name__],
                   prefix=None, rowpred=_has_var, why="*")


def load():
    try:
        return json.loads(BASELINE.read_text())
    except (OSError, ValueError):
        return {}


def save(d):
    BASELINE.write_text("{\n" + ",\n".join(f"{json.dumps(k)}: {v}" for k, v in sorted(d.items())) + "\n}\n")


def check():
    """(fails, line): a file above its baseline count of variadic externs (0 for a new file) fails"""
    t = time.time()
    base, cur = load(), counts()
    fails = [f"varext: {f} {base.get(f, 0)} -> {c} variadic externs (baseline tools/g6/varext_baseline.json; type them: tools/g6/varext.py)"
             for f, c in sorted(cur.items()) if c > base.get(f, 0)]
    return fails, f"varext: {sum(cur.values())} variadic externs in {len(cur)} files, baseline {sum(base.values())} ({time.time() - t:.1f} s)"


def check_files(fs, base_json=None):
    """g6t387: uncached check of exactly these changed sources (rel paths) against the baseline (the oras one when
    base_json is given): a file whose (...) count is above its baseline fails, whatever the scan cache or the merge path say"""
    base = load()
    if base_json:
        try:
            for k, v in json.loads(base_json).items():
                base[k] = min(base.get(k, v), v)
        except ValueError:
            pass
    fails = []
    for f in fs:
        p = ROOT / f
        if f.startswith("src/") and f.endswith((".cpp", ".c")) and p.is_file():
            txt = p.read_text(errors="replace")
            n = len(decls_of(txt)) if "..." in txt else 0
            if n > base.get(f, 0):
                fails.append(f"varext: {f} {base.get(f, 0)} -> {n} variadic externs (changed source, uncached check; type them: tools/g6/varext.py)")
    return fails


def lower(fs=None):
    base, cur = load(), counts()
    new = {f: min(c, cur.get(f, 0)) if (fs is None or f in fs) else c for f, c in base.items()}
    save({f: c for f, c in new.items() if c})


def main():
    a = sys.argv[1:] or ["scan"]
    if a[0] == "scan":
        cmd_scan(a[1:])
    elif a[0] == "fix":
        cmd_fix(a[1:])
    elif a[0] == "drafts":
        cmd_drafts(a[1:])
    elif a[0] == "check":
        f, line = check()
        print("\n".join(f[:40])); print(line)
        sys.exit(1 if f else 0)
    elif a[0] == "lower":
        lower(set(a[1:]) or None); print(check()[1])
    elif a[0] == "init":
        save(counts()); print(check()[1])


if __name__ == "__main__":
    main()
