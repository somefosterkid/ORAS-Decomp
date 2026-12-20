"""scout_g6t424 (g6t424, ALA bucket <= 10%): pointer temporaries for nested field loads (a beam variants module).

The ALA bucket's register-only rows (aligned 0, 799 of 2382 game functions) are mostly one scratch pair swapped
(r0/r1, r1/r2: 569 functions). armcc 4.1 -O3 numbers values in the order it creates them, and a pointer read into a
named local is created before the rest of the statement, where the nested M2C_FIELD(M2C_FIELD(a, T **, k), U *, j) = c
makes the constant first (probe: DllBattle:0x00003D2C 'ldr r0,[r4,#4]; mov r1,#1; strb r1,[r0,#0x14]' needs
'u8 *p = M2C_FIELD(arg0, u8 **, 4); M2C_FIELD(p, s8 *, 0x14) = 1;', d 3 -> 0). The permuter's history agrees: the most
frequent winning insertion of its 915 kept wins (cache/sweep/best_history.tsv, permbest) is 'u8 *x = y;' (131 wins).
Edits, inside the marker function, judged like every module (errors and worse variants never enter the beam):
  ptK    the K-th nested pointer load M2C_FIELD(E, T **, k) that is the base of another M2C_FIELD (or is dereferenced)
         in a simple statement / if head, read into 'T *ptrN = M2C_FIELD(E, T **, k);' right before that statement
  ptall  every such load hoisted (innermost first)
  paK    a variadic extern call whose arguments are the caller's first parameters gets the next one / all of them
         (the game still holds them in r0..r3 at the call: ALA's 'callarg' register rows, 154 functions)
  vtK    a no-argument vtable-slot call gets its object as the receiver
  clean  m2c's unreached prelude helpers dropped (also applied to every variant: #177-D 'dummy' hack -> match)
g6t424 run (tools/g6/bucketrun.py, ~20 s a bucket): kept by bestof ALA 70 (50 matches) ALB 49 ALC 107 ALD 67.
A statement that is the unbraced body of an if/else/for/while, an 'else if' head, a case label line and statements with
&& || ?: (sequenced operands) are left alone; function-pointer types are skipped.
  python3 -I tools/g6/scout_g6t424.py show FILE       the variants of a draft (labels + the changed lines)
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
CAP = 8
FIELD = "M2C_FIELD("
PTRTYPE = re.compile(r"^([A-Za-z_][\w:<> ]*?)\s*\*\s*\*$")
SKIPHEAD = re.compile(r"^(?:case\b|default\b|else\b|for\b|while\b|do\b|switch\b|return\s*;|break\b|continue\b|goto\b|\}|#|//)")


def _close(t, i):
    """index after the ')' matching the '(' at i, else -1"""
    d = 0
    for j in range(i, len(t)):
        c = t[j]
        if c == "(":
            d += 1
        elif c == ")":
            d -= 1
            if d == 0:
                return j + 1
    return -1


def _args(t, i):
    """M2C_FIELD( at i -> (end, [args]) split at top-level commas, else None"""
    o = i + len(FIELD) - 1
    e = _close(t, o)
    if e < 0:
        return None
    out, d, s = [], 0, o + 1
    for j in range(o + 1, e - 1):
        c = t[j]
        if c in "([":
            d += 1
        elif c in ")]":
            d -= 1
        elif c == "," and d == 0:
            out.append(t[s:j].strip())
            s = j + 1
    out.append(t[s:e - 1].strip())
    return (e, out) if len(out) == 3 else None


def _sites(line):
    """[(start, end, temp type)]: nested pointer loads of a line (base of another M2C_FIELD or dereferenced)"""
    out = []
    for m in re.finditer(r"\bM2C_FIELD\(", line):
        i = m.start()
        got = _args(line, i)
        if not got:
            continue
        e, (expr, typ, off) = got
        pm = PTRTYPE.match(typ)
        if not pm or "(" in typ:
            continue
        pre = line[:i].rstrip()
        if pre.endswith(FIELD):
            pass
        elif pre.endswith("*") and (len(pre) == 1 or pre[:-1].rstrip()[-1:] in "(=,;!&|+-<>?:" or not pre[:-1].strip()):
            pass
        else:
            continue
        out.append((i, e, pm.group(1).strip() + " *"))
    return out


def _lines(text):
    """[(line start, line end)] of the marker function's simple statements that may take a declaration before them"""
    import cl_g6t308
    b = cl_g6t308._body(text)
    if not b:
        return []
    o, c = b
    out, prev = [], "{"
    pos = text.index("\n", o) + 1 if "\n" in text[o:c] else c
    while pos < c:
        nl = text.find("\n", pos)
        nl = c if nl < 0 or nl > c else nl
        s = text[pos:nl].strip()
        if s:
            ok = not SKIPHEAD.match(s) and not re.search(r"&&|\|\||\?", s) and prev[-1:] in ";{}" and not prev.startswith("case ")
            ok = ok and (s.endswith(";") or (s.startswith("if (") and s.endswith("{")))
            if ok and FIELD in s:
                out.append((pos, nl))
            prev = s
        pos = nl + 1
    return out


def _fresh(text, used):
    n = 0
    while ("ptr%d" % n) in used or re.search(r"\bptr%d\b" % n, text):
        n += 1
    used.add("ptr%d" % n)
    return "ptr%d" % n


def _hoist(text, a, b, site, used):
    """text with site (start, end, type) of the line [a, b) read into a new local declared before that line"""
    s, e, typ = site
    line = text[a:b]
    ind = line[:len(line) - len(line.lstrip())]
    name = _fresh(text, used)
    new = ind + "%s%s = %s;\n" % (typ, name, line[s:e]) + line[:s] + name + line[e:]
    return text[:a] + new + text[b:]


def all_sites(text):
    return [(a, b, st) for a, b in _lines(text) for st in _sites(text[a:b])]


def variants(text):
    """[(label, text)]: ptK for the first CAP sites, ptall when there are two or more; every variant without m2c's
    unreached prelude helpers (armcc #177-D: the judge's 'dummy' trick turns a match into a hack), and 'clean' = that
    drop alone when it changes the draft (the hack rows of the bucket)"""
    import nearfix
    out = [(lab, nearfix.drop_unused_helpers(t)) for lab, t in _variants(text)]
    c = nearfix.drop_unused_helpers(text)
    if c != text:
        out.append(("clean", c))
    return out


def _params(text):
    """the marker function's parameter names, in order ([] when unknown)"""
    import cl_g6t308
    b = cl_g6t308._body(text)
    if not b:
        return [], None
    k = text.rfind(")", 0, b[0])
    o = k
    d = 0
    while o > 0:
        c = text[o]
        d += c == ")"
        d -= c == "("
        if d == 0:
            break
        o -= 1
    ps = [p.strip() for p in text[o + 1:k].split(",") if p.strip() and p.strip() != "void"]
    names = []
    for p in ps:
        m = re.search(r"(\w+)\s*$", p)
        if not m or "(" in p or "..." in p:
            return [], b
        names.append(m.group(1))
    return names, b


def passthrough(text):
    """paK: a call of a variadic extern (...) callee whose arguments are the caller's first parameters (or none) gets
    the next parameter appended (the game's r0..r3 still hold them at the call: the callarg rows); vtK: a call through
    a vtable slot 'M2C_FIELD(*X, R (**)(), k)()' with no arguments gets its object X (the receiver the game passes)"""
    names, b = _params(text)
    if not b:
        return []
    o, c = b
    body = text[o:c]
    var = set(re.findall(r'^extern "C" [^\n(]*?\b(\w+)\(\.\.\.\);', text, re.M))
    out = []
    for m in re.finditer(r"\b(\w+)\(", body):
        if m.group(1) not in var or len(out) >= CAP:
            continue
        i = o + m.end() - 1
        e = _close(text, i)
        if e < 0:
            continue
        inner = text[i + 1:e - 1].strip()
        args = [x.strip() for x in inner.split(",")] if inner else []
        if len(args) >= min(len(names), 4) or args != names[:len(args)]:
            continue
        for n in sorted({len(args) + 1, min(len(names), 4)}):      # the next parameter, and all of them
            out.append(("pa%d" % len(out), text[:i + 1] + ", ".join(names[:n]) + text[e - 1:]))
    for m in re.finditer(r"\bM2C_FIELD\(\*", body):
        i = o + m.start()
        got = _args(text, i)
        if not got:
            continue
        e, (expr, typ, off) = got
        if not re.match(r"^[\w ]+\(\*\*\)\(\)$", typ) or text[e:e + 2] != "()" or re.search(r"\w\(", expr[1:]):
            continue
        x = expr[1:].strip()
        t2 = typ[:-2] + "(void *)"
        rep = "M2C_FIELD(*%s, %s, %s)(%s)" % (x, t2, off, x)
        out.append(("vt%d" % len(out), text[:i] + rep + text[e + 2:]))
    return out


def _span(text, b):
    """(start, end) of the marker function's parameter list text (between the parentheses)"""
    k = text.rfind(")", 0, b[0])
    o, d = k, 0
    while o > 0:
        d += text[o] == ")"
        d -= text[o] == "("
        if d == 0:
            break
        o -= 1
    return o + 1, k


def leadparams(text):
    """g6t438: tpK / lpK: the game keeps r0..r3 live for a variadic extern callee the draft calls with fewer arguments
    than the function has registers for. tpK appends K unused trailing parameters 'u32 argN' (the callee gets all of
    them); lpK inserts one leading 'void *lpN' (the callee gets it first, then the original parameters). Only the
    draft's own definition and that call change (the callee is variadic: every other caller stays valid)."""
    names, b = _params(text)
    if not b:
        return []
    o, c = b
    body = text[o:c]
    var = set(re.findall(r'^extern "C" [^\n(]*?\b(\w+)\(\.\.\.\);', text, re.M))
    ps, pe = _span(text, b)
    plist = text[ps:pe].strip()
    if plist == "void":
        plist = ""
    out = []
    for m in re.finditer(r"\b(\w+)\(", body):
        if m.group(1) not in var or len(out) >= CAP:
            continue
        i = o + m.end() - 1
        e = _close(text, i)
        if e < 0:
            continue
        inner = text[i + 1:e - 1].strip()
        args = [x.strip() for x in inner.split(",")] if inner else []
        if args != names[:len(args)] or len(names) >= 4:
            continue
        for a in range(1, 4 - len(names) + 1):
            add = ["u32 arg%d" % (len(names) + j) for j in range(a)]
            nn = names + ["arg%d" % (len(names) + j) for j in range(a)]
            new_sig = ", ".join(([plist] if plist else []) + add)
            t = text[:i + 1] + ", ".join(nn) + text[e - 1:]
            t = t[:ps] + new_sig + t[pe:] if i > pe else t
            out.append(("tp%d_%d" % (len(out), a), t))
        if len(names) <= 3:
            lead = "lp0"
            new_sig = ", ".join(["void *lp0"] + ([plist] if plist else []))
            t = text[:i + 1] + ", ".join([lead] + names)[:200] + text[e - 1:]
            t = t[:ps] + new_sig + t[pe:]
            out.append(("lp%d" % len(out), t))
    return out


def _variants(text):
    out = passthrough(text) + leadparams(text)
    sites = all_sites(text)
    for k, (a, b, st) in enumerate(sites[:CAP]):
        out.append(("pt%d" % k, _hoist(text, a, b, st, set())))
    if len(sites) >= 2:
        t, used = text, set()
        for _ in range(24):
            ss = all_sites(t)
            if not ss:
                break
            a, b, st = ss[-1]          # last site first: earlier offsets stay valid; the hoisted line is scanned again
            t = _hoist(t, a, b, st, used)
        if t != text:
            out.append(("ptall", t))
    return out


def main():
    if len(sys.argv) >= 3 and sys.argv[1] == "show":
        import difflib
        text = Path(sys.argv[2]).read_text(encoding="utf-8", errors="replace")
        for lab, t in variants(text):
            print("==", lab)
            for l in difflib.unified_diff(text.splitlines(), t.splitlines(), lineterm="", n=0):
                if not l.startswith(("---", "+++", "@@")):
                    print(l)
        return
    print(__doc__)


if __name__ == "__main__":
    main()
