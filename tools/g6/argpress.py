"""argpress (g6t303): register-pressure arg-slot spills, a quirkfix variant source.

armcc 4.1 -O3 spills a PARAMETER that is live across calls into its own r0-r3 home slot (push {r0-r3, r4-fp, lr},
later ldr rX, [sp, #home]) when r4-fp run out, but a value held in a separate local goes to a sub sp slot
(push {r4-fp, lr}; sub sp; str/ldr [sp]); probe tools/g6/probe_specs/argpress.py:
  params_end    f(a, b, c, d) { 8 call results live; ...; k(a); k(b); }   -> push {r0-r3, ...}, ldr r0, [sp]
  params_copy   int A = a; ... k(A);                                       -> push {r4-fp, lr}; sub sp; spills str [sp]
  params_mod    a += 3; ... k(a);  (the parameter itself written)          -> push {r0-r3, ...}, str/ldr home slot
  params_derived int A = a + 3; ... k(A);                                   -> A in a sub sp slot, c/d in home slots
So a local copy of a parameter (regfix2's pcopy lever 'T P_c = P;', Ghidra's 'piStack_30 = param_1;' / 'uVar5 =
param_2;') moves the spill off the home slots. The game's pressure rows (tools/g6/argspill.py kind pressure: 527)
whose draft holds such copies get:
  unc1_X    the copy X = (T)P; removed and X read as P ((T)P when the types differ): X set once, P never written
  inpl1_X   X set from P, later reassigned, P not read after the copy, same type: X renamed P (the parameter
            itself written, params_mod)
  unc / inpl / uncinpl   every such copy at once (unc1_X / inpl1_X only with 2+ copies)
  reuse     a local X first written after the last use of parameter P (same type, no loop holding both, no goto)
            renamed P: the game's strb r0, [sp, #home] of a call result into a dead parameter's slot (DllBattle
            0x0002632C: param_4 read for one call, the later result of another call kept in its home slot);
            reuse1_X_P one pair (2+ pairs), reuse = a greedy set; uncreuse = unc(+inpl) then reuse
  python3 -I tools/g6/argpress.py probe WHERE...        # the variants' diffs
  python3 -I tools/g6/argpress.py --rescore [--jobs=N] [--list=FILE] [WHERE...]   # judged, better ones to bestof
  python3 -I tools/g6/argpress.py --rescore --chain ...   # only drafts whose push lacks the game's r0-r3: the
        variants that give the game's push, each with quirkfix.variants on top (the quirk chain), judged
  python3 -I tools/g6/argpress.py --land
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import regfix   # noqa: E402
import regfix2  # noqa: E402

G6 = Path(__import__("os").environ.get("G6_ROOT", f"{_G6_ROOT}"))
ORIGIN = "argpress"
LABEL = "ap."
MAXV = 12
EDITS = [("unc", None), ("inpl", None), ("uncinpl", None), ("reuse", None), ("uncreuse", None)]     # classes for farfix.rescore's report (unc1_X: one copy)


def _written(b, n):
    """n assigned / incremented / address taken anywhere in b"""
    return re.search(r"(?<![\w.>])%s\s*(?:[-+*/%%&|^]|<<|>>)?=(?!=)|(?:\+\+|--)\s*%s\b|\b%s\s*(?:\+\+|--)|&\s*%s\b"
                     % ((re.escape(n),) * 4), b) is not None


def _norm(t):
    return re.sub(r"\s+", " ", t.replace("*", " * ")).strip()


def copies(b, params):
    """[(X, P, cast type or None, copy statement match, decl match or None, X type)] of b's parameter copies"""
    out = []
    pt = {n: t for n, t in params if n and t}
    if not pt:
        return out
    pn = "|".join(re.escape(n) for n in pt)
    rx = re.compile(r"^[ \t]*(?:((?:const |unsigned |signed |struct )*\w+(?:\s*\*+\s*|\s+)))?(\w+)\s*=\s*"
                    r"(?:\(\s*([\w\s\*]+?)\s*\)\s*)?(%s)\s*;[ \t]*\n" % pn, re.M)
    ds = regfix2.decls(b)
    for m in rx.finditer(b):
        x, cast, p = m.group(2), m.group(3), m.group(4)
        if x in pt or _written(b, p):
            continue
        asg = re.findall(r"(?<![\w.>*])%s\s*(?:[-+*/%%&|^]|<<|>>)?=(?!=)" % re.escape(x), b)
        dtype = m.group(1)
        dec = None
        if dtype is None:
            if x not in ds:
                continue
            dtype = ds[x][0]
            dec = ds[x]
        out.append((x, p, cast, m, dec, dtype, len(asg)))
    return out


def _apply(b, params, which, mode):
    pt = {n: t for n, t in params if n and t}
    done = 0
    for x, p, cast, m, dec, dtype, nasg in reversed(copies(b, params)):
        if which is not None and x != which:
            continue
        same = _norm(dtype) == _norm(pt[p]) and (cast is None or _norm(cast) == _norm(dtype))
        if mode == "unc":
            if nasg != 1:
                continue
            rep = p if same else "((%s)%s)" % (dtype.strip(), p)
        else:
            if nasg < 2 or not same or re.search(r"\b%s\b" % re.escape(p), b[m.end():]):
                continue
            rep = p
        if re.search(r"&\s*%s\b" % re.escape(x), b):
            continue
        cut = [(m.start(), m.end())]
        if dec is not None:
            cut.append((dec[1], dec[2]))
        nb = b
        for s, e in sorted(cut, reverse=True):
            nb = nb[:s] + nb[e:]
        if mode == "inpl" and not same:
            continue
        nb = regfix2.ren(nb, x, rep)
        b = nb
        done += 1
    return b if done else None


LOOP = re.compile(r"\b(?:for|while)\s*\(|\bdo\s*\{")


def _loops(b):
    """[(start, end)] of the loop statements of b (keyword to the closing brace of the body; a do's while after)"""
    out = []
    for m in LOOP.finditer(b):
        i = m.end() - 1
        if b[i] == "(":
            d = 0
            for j in range(i, len(b)):
                d += b[j] == "("
                d -= b[j] == ")"
                if d == 0:
                    break
            i = j + 1
            while i < len(b) and b[i] in " \t\n":
                i += 1
            if i >= len(b) or b[i] != "{":
                if b[i:i + 1] == ";":       # do { } while (..); tail
                    continue
                e = b.find(";", i)
                out.append((m.start(), e if e > 0 else len(b)))
                continue
        d = 0
        for j in range(i, len(b)):
            d += b[j] == "{"
            d -= b[j] == "}"
            if d == 0:
                break
        out.append((m.start(), j))
    return out


def reuses(b, params):
    """[(X, P)]: a top-declared local X whose first write comes after every use of parameter P (not in one loop with
    them), same type, neither address-taken: X can be P itself (armcc then spills X into P's home slot)"""
    if re.search(r"\bgoto\b", b):
        return []
    ds = regfix2.decls(b)
    loops = _loops(b)
    out = []
    for p, pt in params:
        if not p or not pt or re.search(r"&\s*%s\b" % re.escape(p), b):
            continue
        uses = [m.start() for m in re.finditer(r"\b%s\b" % re.escape(p), b)]
        if not uses:
            continue
        last = uses[-1]
        for x, (xt, ls, le, di) in ds.items():
            if _norm(xt) != _norm(pt) or re.search(r"&\s*%s\b" % re.escape(x), b):
                continue
            xs = [m for m in re.finditer(r"\b%s\b" % re.escape(x), b) if m.start() >= le]
            if not xs:
                continue
            first = xs[0]
            if first.start() <= last or not re.match(r"\s*=(?!=)", b[first.end():]):
                continue
            if any(s <= first.start() <= e and any(s <= u <= e for u in uses) for s, e in loops):
                continue
            out.append((x, p, ls, le))
    return out


def _reuse(b, pairs):
    for x, p, ls, le in sorted(pairs, key=lambda t: -t[2]):
        b = b[:ls] + regfix2.ren(b[le:], x, p)
    return b


def edits(text, sym):
    h = regfix.head(text, sym)
    bb = regfix2.body(text, sym)
    if not h or not bb:
        return []
    a, e = bb
    pre, b, post = text[:a], text[a:e], text[e:]
    params = [(regfix.pname(p), regfix2.ptype(p)) for p in h[2]]
    cs = copies(b, params)
    rs = reuses(b, params)
    out = []
    if rs:
        used, pick = set(), []
        for x, p, ls, le in rs:
            if x not in used and p not in used:
                used |= {x, p}
                pick.append((x, p, ls, le))
        out.append(("reuse", pre + _reuse(b, pick) + post))
        if len(rs) > 1:
            for r in rs[:6]:
                out.append(("reuse1_%s_%s" % (r[0], r[1]), pre + _reuse(b, [r]) + post))
    if not cs:
        return out[:MAXV]
    for mode in ("unc", "inpl"):
        allb = _apply(b, params, None, mode)
        if allb is not None:
            out.append((mode, pre + allb + post))
        if len(cs) > 1:
            for c in cs:
                nb = _apply(b, params, c[0], mode)
                if nb is not None:
                    out.append(("%s1_%s" % (mode, c[0]), pre + nb + post))
    both = _apply(b, params, None, "unc")
    both = _apply(both, params, None, "inpl") if both is not None else None
    if both is not None:
        out.append(("uncinpl", pre + both + post))
    if rs:                      # copies removed, then the dead-parameter reuse on the result
        nb = both if both is not None else _apply(b, params, None, "unc")
        if nb is not None:
            rs2, used, pick = reuses(nb, params), set(), []
            for x, p, ls, le in rs2:
                if x not in used and p not in used:
                    used |= {x, p}
                    pick.append((x, p, ls, le))
            if pick:
                out.append(("uncreuse", pre + _reuse(nb, pick) + post))
    return out[:MAXV]


def variants(text, gate=True):
    """[(label, text)]; gate: only for functions whose game code keeps r0-r3 in home slots (cached push read)"""
    out, seen = [], {text}
    for where, sym in regfix.MARK.findall(text):
        if gate:
            try:
                import match
                g = game_push(match.canon_where(where))
            except (SystemExit, Exception):     # noqa: BLE001
                g = ()
            if not any(r in g for r in ("r0", "r1", "r2", "r3")):
                continue
        for lab, t in edits(text, sym):
            if t not in seen:
                seen.add(t)
                out.append((LABEL + lab, t))
    return out


_GPUSH = {}


def _push(ins):
    import argspill
    m = argspill.PUSH.match(ins[0]) if ins else None
    return tuple(argspill.regs(m.group(1))) if m else ()


def game_push(where):
    """the game function's first push (registers), cached; () unknown"""
    if where not in _GPUSH:
        import argspill
        try:
            _GPUSH[where] = _push(argspill.game_ins(where))
        except (SystemExit, Exception):     # noqa: BLE001 - an unlocatable where
            _GPUSH[where] = ()
    return _GPUSH[where]


def our_pushes(texts, where):
    """[push registers or None] of each source text's function where (objcache: content-hashed, batched)"""
    import hashlib
    import match
    import objcache
    import quirkscan
    d = G6 / "tmp" / "argpress"
    d.mkdir(parents=True, exist_ok=True)
    paths = []
    for t in texts:
        p = d / (hashlib.sha1(t.encode()).hexdigest()[:20] + ".cpp")
        if not p.exists():
            p.write_text(t)
        paths.append(str(p))
    objs = objcache.build(paths, log=False)
    out = []
    for p in paths:
        try:
            o = match.Object(objs[p][0])
            f = o.function(match.marker_symbol(p, where))
            out.append(_push([t for _, t in quirkscan.listing(o.body(f)[0], 0)]))
        except (SystemExit, Exception):     # noqa: BLE001 - a variant that does not compile
            out.append(None)
    return out


CHAINV = 160    # chained variants per draft


def chain_variants(text):
    """the quirk chain on the pressure-right bases: only when the game keeps r0-r3 in home slots and the draft does
    not, the variants whose push equals the game's are kept, and quirkfix.variants of each judged too (the copy
    removal moves the whole register allocation, so its other levers have to be redone on top of it)."""
    m = regfix.MARK.search(text)
    if not m:
        return []
    import match
    w = match.canon_where(m.group(1))
    g = game_push(w)
    if not any(r in g for r in ("r0", "r1", "r2", "r3")):
        return []
    vs = variants(text)
    if not vs:
        return []
    ps = our_pushes([text] + [v for _, v in vs], w)
    if ps[0] == g:
        return []
    import quirkfix
    out, seen = [], {text}
    for (lab, v), p in zip(vs, ps[1:]):
        if p != g:
            continue
        out.append((lab, v))
        seen.add(v)
        for l2, v2 in quirkfix.variants(v):
            if v2 not in seen and len(out) < CHAINV:
                seen.add(v2)
                out.append((lab + ">" + l2, v2))
    return out


class Chain:
    """farfix.rescore source for --chain"""
    ORIGIN = "argpress"
    LABEL = LABEL
    EDITS = EDITS
    variants = staticmethod(chain_variants)


def main():
    a = sys.argv[1:]
    if a and a[0] == "probe":
        import bestof
        import difflib
        for w in a[1:]:
            t = Path(bestof.get(w)["path"]).read_text(errors="replace")
            for lab, new in variants(t):
                print("#####", w, lab)
                print("".join(difflib.unified_diff(t.splitlines(1), new.splitlines(1), n=0)))
    elif "--land" in a:
        import loopfix
        loopfix.land(ORIGIN)
    elif "--rescore" in a:
        import farfix
        import poolsize
        wk = [int(x[7:]) for x in a if x.startswith("--jobs=")]
        only = {x for x in a if not x.startswith("--")}
        for x in a:
            if x.startswith("--list="):
                only |= {l.split("\t")[0] for l in Path(x[7:]).read_text().split("\n")[1:] if l.strip()}
        farfix.rescore(wk[0] if wk else poolsize.workers(150, share=0.25), 0, only or None, why="*",
                       src=Chain if "--chain" in a else sys.modules[__name__])


if __name__ == "__main__":
    main()
