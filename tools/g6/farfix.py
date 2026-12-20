"""farfix (g6t147): source rewrites for same-shape FAR drafts (fartriage 'regsched': same blocks, 11-40 words off),
a variant source for quirkfix.variants. Classes found by hand on 60 sampled rows (match.py check --asm):
  zero3    an assert-like callee (sub_0011F074(u32, u32, u32), reached in the modules through import stubs such as
           sub_DllField_00000330 / sub_DllBattle_000003A8) drafted with 2 zero args: game 'mov r2,#0; mov r1,r2;
           mov r0,r2; bl'. F(0, 0) -> F(0, 0, 0).
  vthis    a virtual call drafted without its object: game 'ldr r1,[r0]; ldr r1,[r1,#N]; blx r1' (r0 = the object
           kept), draft 'ldr r0,[r0]; ldr r0,[r0,#N]; blx r0'. Ghidra (**(code **)(*X + N))() -> (...)(X);
           m2c M2C_FIELD(*E, T (**)(), N)() -> M2C_FIELD(*E, T (**)(...), N)(E).
  pooladdr a global drafted as a pointer-valued int (Ghidra 'extern int data_X;' used as 'data_X + k'): game
           'ldr r0,=G; ldr r1,[r0,#k]', draft reads the word first (an extra ldr). -> 'extern u8 data_X[];'
           (its name is its address; pointer arithmetic, no pointer in an int).
variants(text) lists each class alone and all of them together; the judge keeps only closer ones.
  python3 -I tools/g6/farfix.py --rescore [--jobs=N] [--limit=N] [--all] [WHERE...]   # regsched rows (or all)
  python3 -I tools/g6/farfix.py WHERE...                                              # print the variants
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import os
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")

ZERO2 = re.compile(r"\b(sub_\w+)\(\s*0\s*,\s*0\s*\)")


def zero3(text, names=None):
    """F(0, 0) -> F(0, 0, 0). g6t796: an m2c draft declares the callee from its call sites ('extern "C" s32 F(int,
    int);'), so the third zero was compile error #140 on such a draft (17 zero3 variants failed that way in a 150-row
    sample; with the declaration fixed 34 of 122 rows got closer). When every call of F in the text is the two-zero
    form, its two-parameter declaration gets the third parameter too; a mixed-arity callee is left as it was.
    NAMES (g6t801, asserttx.py): only these callees (one variant per callee: not every F(0, 0) is an assert)."""
    out = ZERO2.sub(lambda m: m.group(0) if names is not None and m.group(1) not in names else m.group(1) + "(0, 0, 0)", text)
    for name in sorted(n for n in set(ZERO2.findall(text)) if names is None or n in names):
        decl = re.compile(r"(?m)^(\s*extern\b[^\n;{}=]*\b%s\s*\(\s*)([A-Za-z_]\w*)(\s*,\s*)([A-Za-z_]\w*)(\s*\)\s*;)" % re.escape(name))
        calls = len(re.findall(r"\b%s\s*\(" % re.escape(name), text)) - len(decl.findall(text))
        if decl.search(text) and calls == len(re.findall(r"\b%s\(\s*0\s*,\s*0\s*\)" % re.escape(name), text)):
            out = decl.sub(r"\1\2\3\4\3\4\5", out)
    return out


def _close(text, i):
    """index of the ')' closing the '(' at i, or -1"""
    d = 0
    for j in range(i, len(text)):
        c = text[j]
        if c == "(":
            d += 1
        elif c == ")":
            d -= 1
            if d == 0:
                return j
        elif c in ";{}":
            return -1
    return -1


def _top_split(s, sep=","):
    """s split on sep at paren depth 0"""
    out, d, cur = [], 0, ""
    for c in s:
        if c in "([":
            d += 1
        elif c in ")]":
            d -= 1
        if c == sep and d == 0:
            out.append(cur)
            cur = ""
        else:
            cur += c
    out.append(cur)
    return out


GH_VCALL = re.compile(r"\(\*\*\(code \*\*\)")
OFF = re.compile(r"^(.*?)\s*\+\s*(0x[0-9a-fA-F]+|\d+)$", re.S)


def _ghidra_vthis(text):
    out, pos = [], 0
    for m in GH_VCALL.finditer(text):
        if m.start() < pos:
            continue
        i = m.end()
        while i < len(text) and text[i] == " ":
            i += 1
        if i >= len(text):
            continue
        if text[i] == "(":
            j = _close(text, i)
            if j < 0:
                continue
            inner = text[i + 1:j]
            mo = OFF.match(inner)
            vp = mo.group(1).strip() if mo else inner.strip()
        else:       # (**(code **)*X)() : slot 0
            mm = re.match(r"\*[\w\[\]\-\>\.]+", text[i:])
            if not mm:
                continue
            vp = mm.group(0)
            j = i + mm.end() - 1
        # vp = *OBJ (the vtable word of OBJ)
        if not vp.startswith("*") or len(_top_split(vp, "+")) > 1 or len(_top_split(vp, "?")) > 1:
            continue
        obj = vp[1:].strip()
        rest = text[j + 1:]
        mc = re.match(r"\s*\)\s*\(\s*\)", rest)
        if not mc:
            continue
        end = j + 1 + mc.end()
        out.append(text[pos:end - 1] + obj + ")")
        pos = end
    if not out:
        return text
    return "".join(out) + text[pos:]


M2C_VCALL = re.compile(r"M2C_FIELD\(")


def _m2c_vthis(text):
    out, pos = [], 0
    for m in M2C_VCALL.finditer(text):
        if m.start() < pos:
            continue
        i = m.end() - 1
        j = _close(text, i)
        if j < 0:
            continue
        mc = re.match(r"\s*\(\s*\)", text[j + 1:])
        if not mc:
            continue
        parts = _top_split(text[i + 1:j])
        if len(parts) != 3:
            continue
        base, typ, off = (p.strip() for p in parts)
        mt = re.match(r"^(.*\(\*\*\))\(\s*\)$", typ)
        if not mt:
            continue
        if base.startswith("*"):
            obj = base[1:].strip()
        else:
            mb = re.match(r"^M2C_FIELD\((.*)\)$", base, re.S)
            if not mb:
                continue
            bp = _top_split(mb.group(1))
            if len(bp) != 3 or bp[2].strip() not in ("0", "0x0"):
                continue
            obj = bp[0].strip()
        if len(_top_split(obj, "?")) > 1:
            continue
        new = "M2C_FIELD(%s, %s(...), %s)(%s)" % (base, mt.group(1), off, obj)
        out.append(text[pos:m.start()] + new)
        pos = j + 1 + mc.end()
    if not out:
        return text
    return "".join(out) + text[pos:]


def vthis(text):
    return _m2c_vthis(_ghidra_vthis(text))


POOLDECL = re.compile(r"^extern (int|uint|undefined4|u32|s32|(?:const )?(?!code\b)\w+ ?\*+) ?(data_\w*?([0-9A-Fa-f]{8}));[ \t]*$",
                      re.M)
INTS = ("int", "uint", "undefined4", "u32", "s32")
_FT = {}


def _own_range(text):
    """(start, end) of the draft's function (functable; end unknown -> start + 0x400), or None"""
    m = re.search(r"^//! (\S+)", text, re.M)
    if not m:
        return None
    mod, _, a = m.group(1).rpartition(":")
    try:
        start = int(a, 16)
    except ValueError:
        return None
    if "t" not in _FT:
        try:
            import functable
            _FT["t"] = functable.table()
        except Exception:   # noqa
            _FT["t"] = {}
    ent = _FT["t"].get(mod or "code.bin", {}).get(start)
    return start, (ent[0] if ent else start + 0x400)


def pooladdr(text, rng=None, strict=False, own=True):
    """a CRO literal-pool word Ghidra read as a variable (data_<its own address>, inside the function: the loader
    relocates it, Ghidra saw no value) is the address of a global: declared as an array, so the name is the address.
    int-typed: u8 array, and the int locals it is copied into become u8 *; T *-typed: T array."""
    rng = (rng or _own_range(text)) if own else None   # own=False (cl_g6t178 arrglob): every global, a table
    for m in list(POOLDECL.finditer(text)):
        typ, name = m.group(1).strip(), m.group(2)
        if rng and not rng[0] <= int(m.group(3), 16) < rng[1]:
            continue                        # not this function's pool: a real global
        body = text[m.end():]
        nm = re.escape(name)
        if re.search(r"&\s*%s\b|\b%s\s*(?:[-+*/|&^]?=(?!=)|\+\+|--)" % (nm, nm), body):
            continue                        # assigned / address taken: a real variable
        if typ in INTS:
            if re.search(r"\b%s\s*\[" % nm, body):
                continue
            if strict and any(not (re.search(r"\*\s*\)\s*\(\s*$", body[:o.start()]) and re.match(r"\s*[-+]", body[o.end():]))
                              for o in re.finditer(r"\b%s\b" % nm, body)):
                continue                    # strict (where drafts are made): only (T *)(G + k) uses, so it compiles
            locs = set(re.findall(r"\b(\w+) = %s;" % nm, body))
            if not locs and not re.search(r"\b%s\s*\+|\+\s*%s\b" % (nm, nm), body):
                continue                    # never used as an address
            text = text.replace(m.group(0), "extern u8 %s[];" % name)
            for loc in locs:
                text = re.sub(r"^(\s*)(?:int|uint|undefined4|u32|s32) %s;" % re.escape(loc), r"\1u8 *%s;" % loc,
                              text, flags=re.M)
        else:
            base = typ[:-1].rstrip()
            text = text.replace(m.group(0), "extern %s %s[];" % (base, name))
    return text


def source_fix(text):
    """g6t156: the farfix causes fixed where a draft is made (autoport / m2c_draft call it on the marked draft): callees
    with a real prototype (protos.py: the assert family and its import stubs), the object of a virtual call, CRO pool
    slots as arrays. The judge still keeps a function's best draft."""
    import os
    import protos
    if os.environ.get("G6_SRCFIX") == "0":          # measurements: the drafts as before g6t156
        return text
    m = re.search(r"^//! (\S+)", text, re.M)
    mod = m.group(1).rpartition(":")[0] if m else None
    text, _ = protos.fix_decls(text, mod or "code.bin")
    return pooladdr(vthis(text), strict=True)


GUARD = re.compile(r"^([ \t]*)(?:(\w+) = 0;\n[ \t]*)?if \((.+?)\) \{\n([ \t]*)(?:(\w+) = 0;\n[ \t]*)?do \{\n", re.M)
CASTS = re.compile(r"\((?:const )?(?:unsigned |signed )?\w+(?: \*+)?\)\s*")


def _bare(e):
    e = CASTS.sub("", e).replace(" ", "")
    while e.startswith("(") and _close(e, 0) == len(e) - 1:
        e = e[1:-1]
    return e


def guardfor(text):
    """V = 0; if (E != 0) { do { BODY; V = V + 1; } while (V < E); }  ->  for (V = 0; V < E; V = V + 1) { BODY }
    (armcc guards a for loop with the loop test on V = 0: cmp E,#0; bls for an unsigned count, where the drafter's
    E != 0 gives beq). BODY without continue; the guard must be E != 0 / 0 < E / E > 0 of the same E."""
    pos = 0
    while True:
        m = GUARD.search(text, pos)
        if not m:
            return text
        pos = m.end()
        v = m.group(2) or m.group(5)
        if not v or (m.group(2) and m.group(5)):
            continue
        ob = text.rfind("{", m.start(), m.end() - 1)            # the do's brace
        d, j = 0, ob
        while j < len(text):
            if text[j] == "{":
                d += 1
            elif text[j] == "}":
                d -= 1
                if d == 0:
                    break
            j += 1
        tail = re.match(r"\} while \((.+?)\);\n([ \t]*)\}", text[j:])
        if not tail:
            continue
        test = tail.group(1)
        mt = re.match(r"^\(?(?:\(\w+\) ?)?%s\)? < (.+)$" % re.escape(v), test)
        if not mt:
            continue
        g = m.group(3)
        mg = re.match(r"^(.+?) != 0$|^0 < (.+)$|^(.+?) > 0$|^(.+?) >= 1$", g)
        if not mg or _bare(next(x for x in mg.groups() if x)) != _bare(mt.group(1)):
            continue
        body = text[ob + 1:j]
        mi = re.search(r"\n[ \t]*(?:%s = %s \+ 1|%s \+= 1|%s\+\+|\+\+%s);[ \t]*\n[ \t]*$" % ((re.escape(v),) * 5), body)
        if not mi or re.search(r"\bcontinue\b", body):
            continue
        inc = "%s = %s + 1" % (v, v)
        new = "%sfor (%s = 0; %s; %s) {%s\n%s}" % (m.group(1), v, test, inc, body[:mi.start()],
                                                  m.group(1))
        text = text[:m.start()] + new + text[j + tail.end():]
        pos = m.start() + len(new)


FLT = r"(?:float|f32)"
FLIT = re.compile(r"^-?(?:\d+\.\d*|\.\d+)(?:[eE][-+]?\d+)?[fF]?$")
VARDECL = re.compile(r"(?:^|[(,;{])\s*((?:const )?(?:unsigned |signed )?\w+(?: ?\*+)?) ?\b(\w+)\s*(?=[;,)=\[])", re.M)


def _arg_type(a, types):
    """'float' / a declared type / 'int' (literal) / None (unknown) of one call argument"""
    a = a.strip()
    if FLIT.match(a) or re.match(r"^\(\s*" + FLT + r"\s*\)", a) or re.match(r"^\*\s*\(\s*" + FLT + r"\s*\*\s*\)", a) \
            or re.match(r"^M2C_FIELD\(.*,\s*" + FLT + r"\s*\*\s*,[^,]*\)$", a):
        return "float"
    if re.fullmatch(r"-?(?:0x[0-9A-Fa-f]+|\d+)[uU]?", a):
        return "int"
    if re.fullmatch(r"\w+", a) and a in types:
        return types[a]
    m = re.fullmatch(r"&\s*(\w+)", a)
    if m and m.group(1) in types and "[" not in types[m.group(1)]:
        return types[m.group(1)] + (" *" if types[m.group(1)].endswith("*") else " *")
    m = re.fullmatch(r"\*\s*\(\s*((?:const )?(?:unsigned |signed )?\w+(?: ?\*+)?)\s*\*\s*\)\s*(?:\w+|\([^()]*\))", a) or \
        re.fullmatch(r"(?:\(\s*\w+\s*\))?M2C_FIELD\((?:[^()]|\([^()]*\))*,\s*((?:\w+ ?)\*+)\s*,\s*\w+\)", a)
    if m:
        t = m.group(1).strip()
        return t if not t.endswith("*") or "M2C" not in a else t[:-1].strip()
    m = re.fullmatch(r"\(\s*((?:const )?(?:unsigned |signed )?\w+ ?\*+)\s*\)\s*(?:\w+|\([^()]*\))", a)
    if m:
        return m.group(1)
    m = re.fullmatch(r"(\w+)\s*[-+]\s*(?:\w+|0x[0-9A-Fa-f]+)", a)
    if m and m.group(1) in types and not re.fullmatch(FLT, types[m.group(1)]) and types[m.group(1)] not in ("double", "f64"):
        return types[m.group(1)]
    m = re.fullmatch(r"\*\s*(\w+)", a)
    if m and types.get(m.group(1), "").endswith("*"):
        t = types[m.group(1)][:-1].strip()
        return "float" if re.fullmatch(FLT, t) else t
    ids = set(re.findall(r"\b[A-Za-z_]\w*\b", a))
    if ids and all(types.get(i) in ("float", "f32") for i in ids if not FLIT.match(i)) and re.fullmatch(r"[\w\s.+\-*/()]+", a):
        return "float"
    return None


def fproto(text):
    """g6t156: an untyped callee (extern "C" T f(...);) that takes floats (fparams.py: its own s0-s15 reads, hard-float)
    gets the prototype its calls spell, so a float argument stays a float in an s register instead of a double
    promoted into core registers (vcvt.f64.f32). Only when every call has the same shape and exactly as many float
    arguments as the callee reads s registers; non-float arguments typed from the draft's declarations."""
    import fparams
    types = {}
    for m in VARDECL.finditer(text):
        t = m.group(1).strip()
        if t not in ("return", "goto", "else", "case"):
            types.setdefault(m.group(2), "float" if re.fullmatch(FLT, t) else t)
    for m in re.finditer(r'(?m)^extern "C" ([\w \*]*?)\b((?:sub|FUN)_\w+)\(\.\.\.\);', text):
        name = m.group(2)
        nf = fparams.floats(name)
        if not nf:
            continue
        shapes = set()
        for c in re.finditer(r"\b" + name + r"\s*\(", text[m.end():]):
            i = m.end() + c.end() - 1
            j = _close(text, i)
            if j < 0:
                shapes = None
                break
            args = _top_split(text[i + 1:j]) if text[i + 1:j].strip() else []
            shapes.add(tuple(_arg_type(x, types) for x in args))
        if not shapes or len(shapes) != 1:
            continue
        sh = shapes.pop()
        if None in sh or sum(t == "float" for t in sh) != nf or any(t in ("double", "f64") for t in sh):
            continue
        text = text.replace(m.group(0), 'extern "C" %s%s(%s);' % (m.group(1), name, ", ".join(sh) or "void"), 1)
    return text


EDITS = [("zero3", zero3), ("vthis", vthis), ("pooladdr", pooladdr), ("guardfor", guardfor), ("fproto", fproto)]


def variants(text):
    """[(label, new text)]: each class alone, then all together (labels joined with +)."""
    out, seen, cur, labs = [], {text}, text, []
    for lab, ed in EDITS:
        new = ed(text)
        if new not in seen:
            seen.add(new)
            out.append(("far" + lab, new))
        nc = ed(cur)
        if nc != cur:
            cur = nc
            labs.append(lab)
    if len(labs) > 1 and cur not in seen:
        out.append(("far" + "+".join(labs), cur))
    return out


def _rows(why):
    with open(G6 / "farm" / "fartriage.tsv", encoding="utf-8", newline="") as f:
        return [r for r in csv.DictReader(f, delimiter="\t") if why is None or r["why"] == why]


_GEN = {}


def _gen_one(i):
    try:
        text = Path(_GEN["rows"][i]["path"]).read_text(encoding="utf-8", errors="replace")
        return i, _GEN["src"].variants(text)
    except (Exception, SystemExit) as e:    # noqa: one draft's crash must not stop the pool (g6t254: match.locate's
        return i, []                        # sys.exit on an unplaceable where killed a worker and hung imap)


def _gen_parallel(src, rows, workers=0):
    """g6t236: [variants of each row's draft] built by a fork pool (poolsize-sized, nice 19); None when the pool
    would not pay (few rows). Results come back in row order; a crash gives [] for that draft."""
    import multiprocessing
    import poolsize
    if len(rows) < 8:
        return None
    n = workers or poolsize.workers(500, items=len(rows) // 4 or 1)
    if n < 2:
        return None
    try:
        os.nice(19)
    except OSError:
        pass
    if rows:
        try:                    # warm the modules' lazy caches once, shared copy-on-write by the forks
            src.variants(Path(rows[0]["path"]).read_text(encoding="utf-8", errors="replace"))
        except Exception:
            pass
    _GEN["rows"], _GEN["src"] = rows, src
    out = [None] * len(rows)
    with multiprocessing.get_context("fork").Pool(n) as pool:
        for i, vs in pool.imap_unordered(_gen_one, range(len(rows)), chunksize=4):
            out[i] = vs
    import resource
    poolsize.measured(resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    print("farfix: variants built by %d workers" % n, flush=True)
    return out


def rescore(workers, limit=0, only=None, every=False, why="regsched", src=None, prefix=None, rowpred=None,
            gen_workers=0):
    """best differ/error drafts of the fartriage bucket why (every FAR row with --all): their farfix variants judged,
    the better ones offered to bestof (origin farfix); rows in $G6_ROOT/farm/farfix.tsv; per class: drafts with a
    variant, better, matches, differ drafts closer and by how many words (class alone; 'best' = the winning label).
    src: another variant module (scout_*.py: variants(), EDITS, ORIGIN, LABEL) judged the same way; prefix: only
    the rows whose where starts with it (a module slice)."""
    import collections
    import time
    import bestof
    import match
    import timing
    t0 = time.time()
    src = src or sys.modules[__name__]
    origin, cut = getattr(src, "ORIGIN", "farfix"), len(getattr(src, "LABEL", "far"))
    work = G6 / "cache" / origin
    work.mkdir(parents=True, exist_ok=True)
    rows = [r for r in bestof.table().values() if r["status"] in ("differ", "error")]
    bucket = None if why == "*" else \
        {r["where"] for r in _rows(None if every else why) if rowpred is None or rowpred(r)}   # g6t162: a row filter
    rows = [r for r in rows if (bucket is None or r["where"] in bucket)      # g6t185: why "*" = every bestof row
            and (not prefix or r["where"].startswith(prefix))
            and (bucket is not None or rowpred is None or rowpred(r))]       # g6t230: rowpred applies to why "*" too
    if only:
        rows = [r for r in rows if r["where"] in only]
    jobs, meta, nfn, has = [], [], 0, collections.Counter()
    pre = _gen_parallel(src, rows, gen_workers) if gen_workers != 1 else None     # g6t236: variants built in a pool
    for i, r in enumerate(rows):
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        m = match.row_marker(text, r["where"])
        if not m:
            continue
        vs = pre[i] if pre is not None else src.variants(text)
        if not vs:
            continue
        nfn += 1
        for lab in {x for lab, _ in vs for x in lab[cut:].split("+")}:
            has[lab] += 1
        for lab, new in vs:
            p = work / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), re.sub(r"\W", "_", lab)))
            jobs.append((str(p), [(match.canon_where(m.group(1)), m.group(2))], new))
            meta.append((r, lab, new))
        if limit and nfn >= limit:
            break
    t1 = time.time()
    print("%s: %d drafts, %d variants (%.1f s)" % (origin, nfn, len(jobs), t1 - t0), flush=True)
    res = match.check_parallel(jobs, workers=workers)
    t2 = time.time()

    def old_of(r):
        return (0 if r["status"] == "match" else 1 if r["status"] == "differ" else 2,
                int(r["diffs"]) if r["status"] == "differ" else 0)

    best, per, cands = {}, collections.defaultdict(collections.Counter), {}
    for (r, lab, new), (results, tricks) in zip(meta, res):
        st, d = results[0][0], results[0][1]
        st = "match" if st in ("match", "match?") and not tricks else st
        if st not in ("match", "differ"):
            continue
        sc = (0 if st == "match" else 1, d if st == "differ" else 0)
        old = old_of(r)
        if sc < old:                        # g6t215: every better variant, for the combining step
            cands.setdefault(r["where"], (r, []))[1].append((sc, st, d, lab, new))
        if sc < old and "+" not in lab:
            c = per[lab[cut:]]
            c["better"] += 1
            c["match"] += st == "match"
            if r["status"] == "differ":
                c["closer"] += 1
                c["words"] += old[1] - sc[1]
        if r["where"] not in best or sc < best[r["where"]][0]:
            best[r["where"]] = (sc, st, d, lab, new, r)
    if os.environ.get("G6_COMBINE", "1") != "0":    # g6t215: 2+ better single-site variants applied together
        import combine
        texts = {}
        for w, (r, vs) in cands.items():
            if len(vs) > 1:
                texts[w] = (Path(r["path"]).read_text(encoding="utf-8", errors="replace"), vs)
        for w, (sc, st, d, lab, new) in combine.greedy(texts, workers, work).items():
            per["combined"]["better"] += 1
            per["combined"]["words"] += best[w][0][1] - sc[1]
            best[w] = (sc, st, d, lab, new, best[w][5])
    better, closer, matched, words = [], 0, 0, 0
    for w, (sc, st, d, lab, new, r) in best.items():
        old = old_of(r)
        if sc < old:
            better.append((w, st, d if st == "differ" else 0, int(r["size"] or 0), new))
            matched += st == "match"
            per["best:" + lab[cut:]]["better"] += 1
            if r["status"] == "differ":
                closer += 1
                words += old[1] - sc[1]
    kept = bestof.offer(better, origin) if better else 0
    near = {}           # g6t454: variants within slack of the draft: aligned judged for the close ones (bestof.pick_close)
    for w, (r, vs) in cands.items():
        near[w] = [(st, d if st == "differ" else 0, 0, new) for sc, st, d, lab, new in vs]
    k2, n2 = bestof.offer_close(near, origin)
    kept += k2
    print("%s: aligned-aware offer: %d judged, %d kept" % (origin, n2, k2), flush=True)
    with open(G6 / "farm" / (origin + ".tsv"), "w") as f:
        f.write("where\tvariant\tstatus\tdiffs\told_status\told_diffs\tsize\n")
        for w, (sc, st, d, lab, new, r) in sorted(best.items()):
            f.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (w, lab, st, d, r["status"], r["diffs"], r["size"]))
    cls = "; ".join("%s: %d drafts, %d better, %d matches, %d closer by %d words" % (
        k, has[k], per[k]["better"], per[k]["match"], per[k]["closer"], per[k]["words"]) for k, _ in src.EDITS)
    cls += "; combined: %d drafts past their best single by %d words" % (per["combined"]["better"],
                                                                         per["combined"]["words"])
    msg = "%d drafts, %d variants, %d better (%d matches, %d differ-drafts closer by %d words), %d kept" % (
        nfn, len(jobs), len(better), matched, closer, words, kept)
    timing.log(origin, t2 - t1, 0, len(jobs), msg)
    print(origin + ": %s; judge %.1f s, total %.1f s\n  %s\n  winners %s" % (
        msg, t2 - t1, time.time() - t0, cls, {k: v["better"] for k, v in per.items() if k.startswith("best:")}))


def main():
    import os
    wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
    workers = wk[0] if wk else len(os.sched_getaffinity(0))
    if "--land" in sys.argv:            # the farfix matches into src/ (paths printed for landlint / record.py)
        import loopfix
        loopfix.land("farfix")
        return
    if "--rescore" in sys.argv:
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        rescore(workers, lim[0] if lim else 0, set(only) or None, "--all" in sys.argv)
        return
    import bestof
    for w in sys.argv[1:]:
        if w.startswith("--"):
            continue
        row = bestof.get(w)
        if row:
            for lab, new in variants(Path(row["path"]).read_text()):
                print("=====", lab)
                print(new[new.find("//!"):][-2500:])


if __name__ == "__main__":
    main()
