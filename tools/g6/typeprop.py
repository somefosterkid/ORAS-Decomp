"""g6t119 typeprop.py: whole-program pointer-type propagation over the matched generated sources.

  python3 tools/g6/typeprop.py [--dry] [FILE...]   default: every src/**/generated/*.cpp with host64 ptr_to_int
Rules (text-level; every change is verified, failures reverted, no hand edits):
  L  local, per function:
     (IT)((u8 *)*(T *)X +- K)  -> (IT)(*(T *)X +- K)      integer arithmetic on a loaded integer stays integer
     *(u32 *)S = (u32)P;        -> *(u8 **)S = P;          pointer stored into a slot: the slot is a pointer slot
     X ==/!= (u32)P             -> *(u8 **) / P compare     (P a u8 * param, (P +- K), data_X)
  D  (g6t138) a declared-only callee whose u32 result a caller uses as a (u8 *) base joins rule R.
  R  whole-program return retyping: a u32 function returning (u32)P or ((u32)P +- E) returns u8 *.
     Every prototype of it in every source changes with it (the return type is not mangled), callers'
     'u32 vN = F(...)' become 'u8 *vN', and a caller that returns F(...) joins the group (fixpoint).
Verify per round over all touched sources: clang -m64 (no new error/narrowing, no ptr_to_int rise),
armcc compile (error lines -> functions), both games judged; a failing function drops every group that
edited it; repeat until clean. Timing per step on stdout and in timings.tsv.
"""
import re, sys, time, json, os
from pathlib import Path
from concurrent.futures import ThreadPoolExecutor
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import rawoff

IT = r"(?:u32|s32|u16|s16|u8|s8)"
PTRATOM = r"(?:\((?:a\d|v\d+|data_\w+) [+-] (?:0x[0-9A-Fa-f]+|\d+)\)|a\d|v\d+|data_\w+)"


def balanced(s, i):
    """end index (exclusive) of the atom starting at s[i]: a (...) group or an identifier."""
    if s[i] == "(":
        d = 0
        for j in range(i, len(s)):
            d += {"(": 1, ")": -1}.get(s[j], 0)
            if d == 0:
                return j + 1
        return -1
    m = re.match(r"\w+", s[i:])
    return i + m.end() if m else -1


def strip_loaded(body):
    """(IT)((u8 *)*(T *)X +- K) -> (IT)(*(T *)X +- K)."""
    out, i = [], 0
    rx = re.compile(r"\(%s\)\(\(u8 \*\)\*\((%s) \*\)" % (IT, IT))
    while True:
        m = rx.search(body, i)
        if not m:
            out.append(body[i:]); return "".join(out)
        a = m.end()
        e = balanced(body, a)
        k = re.match(r" [+-] (?:0x[0-9A-Fa-f]+|\d+)\)", body[e:]) if e > 0 else None
        if not k:
            out.append(body[i:m.end()]); i = m.end(); continue
        head = body[m.start():m.end()].replace("((u8 *)*", "(*", 1)
        out.append(body[i:m.start()]); out.append(head + body[a:e] + k.group(0)); i = e + k.end()


def split_args(s):
    out, d, cur = [], 0, ""
    for ch in s:
        if ch in "([": d += 1
        elif ch in ")]": d -= 1
        if ch == "," and d == 0:
            out.append(cur); cur = ""
        else:
            cur += ch
    out.append(cur)
    return [x.strip() for x in out] if s.strip() else []


def ptr_arg(x, ptrs):
    """the pointer expression an argument (u32)P / ((u32)P +- E) carries, or None."""
    m = re.fullmatch(r"\(u32\)(%s)" % PTRATOM, x)
    if m and is_ptr(m.group(1), ptrs): return m.group(1)
    m = re.fullmatch(r"\(\(u32\)(%s) ([+-]) (.*)\)" % PTRATOM, x)
    if m and is_ptr(m.group(1), ptrs) and m.group(3).count("(") == m.group(3).count(")"):
        return "(%s %s %s)" % (m.group(1), m.group(2), m.group(3))
    return None


ICALL = re.compile(r"\(\((\w+(?: \*)?) \(\*\)\(([^()]*)\)\)(?=\()")


def indirect(body, ptrs):
    """((R (*)(.., u32, ..))(FN))(.., (u32)P, ..) -> the slot type takes u8 * and the cast goes."""
    out, i = [], 0
    while True:
        m = ICALL.search(body, i)
        if not m:
            out.append(body[i:]); return "".join(out)
        e = balanced(body, m.end())
        if e < 0 or body[e:e + 2] != ")(":
            out.append(body[i:m.end()]); i = m.end(); continue
        ae = balanced(body, e + 1)
        params = split_args(m.group(2)); args = split_args(body[e + 2:ae - 1])
        ch = False
        if len(params) == len(args):
            for k, (pt, ar) in enumerate(zip(params, args)):
                q = ptr_arg(ar, ptrs)
                if pt == "u32" and q is not None:
                    params[k], args[k], ch = "u8 *", q, True
        if not ch:
            out.append(body[i:m.end()]); i = m.end(); continue
        out.append(body[i:m.start()])
        out.append("((%s (*)(%s))%s)(%s)" % (m.group(1), ", ".join(params), body[m.end():e], ", ".join(args)))
        i = ae


def direct_sites(body, ptrs):
    """{(G, k)} for direct calls G(.., (u32)P, ..)."""
    out = set()
    for m in re.finditer(r"(?<![\w*])((?:sub|f)_\w+)\(", body):
        e = balanced(body, m.end() - 1)
        if e < 0: continue
        for k, ar in enumerate(split_args(body[m.end():e - 1])):
            if ptr_arg(ar, ptrs) is not None: out.add((m.group(1), k))
    return out


def direct_edit(body, ptrs, want):
    """strip the casts of the args in want {(G, k)}; nested calls are handled innermost-last (rerun until stable)."""
    for _ in range(4):
        out, i, ch = [], 0, False
        for m in re.finditer(r"(?<![\w*])((?:sub|f)_\w+)\(", body):
            if m.start() < i: continue
            e = balanced(body, m.end() - 1)
            if e < 0: continue
            args = split_args(body[m.end():e - 1]); c2 = False
            for k, ar in enumerate(args):
                q = ptr_arg(ar, ptrs)
                if (m.group(1), k) in want and q is not None: args[k] = q; c2 = True
            if c2:
                out.append(body[i:m.start()]); out.append("%s(%s)" % (m.group(1), ", ".join(args))); i = e; ch = True
        out.append(body[i:]); body = "".join(out)
        if not ch: break
    return body


def ptrs_of(sig, body):
    p = set(re.findall(r"u8 \*(a\d)\b", sig)) | set(re.findall(r"\bu8 \*(v\d+) =", body))
    return p


def is_ptr(x, ptrs):
    x = x.strip()
    m = re.fullmatch(r"\((\w+) [+-] (?:0x[0-9A-Fa-f]+|\d+)\)", x)
    base = m.group(1) if m else x
    return base in ptrs or base.startswith("data_")


def local(body, sig):
    ptrs = ptrs_of(sig, body)
    nb = strip_loaded(body)
    nb = indirect(nb, ptrs)
    def st(m):
        return "*(u8 **)%s = %s;" % (m.group(1), m.group(2)) if is_ptr(m.group(2), ptrs) else m.group(0)
    nb = re.sub(r"\*\(u32 \*\)(\((?:[^()]|\([^()]*\))*\)|a\d|v\d+|data_\w+) = \(u32\)(%s);" % PTRATOM, st, nb)
    def cmpr(m):
        return "*(u8 **)%s %s %s" % (m.group(1), m.group(2), m.group(3)) if is_ptr(m.group(3), ptrs) else m.group(0)
    nb = re.sub(r"\*\(u32 \*\)(\((?:[^()]|\([^()]*\))*\)|a\d) ([=!]=) \(u32\)(%s)(?![\w(])" % PTRATOM, cmpr, nb)
    return nb


def ret_rewrite(body, sig):
    """returns of (u32)P / ((u32)P +- E) lose the cast; None when no return is pointer-shaped."""
    ptrs = ptrs_of(sig, body)
    hit = [0]
    def r1(m):
        if not is_ptr(m.group(1), ptrs): return m.group(0)
        hit[0] += 1; return "return %s;" % m.group(1)
    nb = re.sub(r"return \(u32\)(%s);" % PTRATOM, r1, body)
    def r2(m):
        if not is_ptr(m.group(1), ptrs): return m.group(0)
        hit[0] += 1; return "return (%s %s " % (m.group(1), m.group(2))
    nb = re.sub(r"return \(\(u32\)(%s) ([+-]) " % PTRATOM, r2, nb)
    return nb if hit[0] else None


class Tree:
    def __init__(self, files):
        self.orig = {f: Path(f).read_text() for f in files}

    def fns(self, f, text=None):
        text = self.orig[f] if text is None else text
        return [(m, m.group(2).strip(), m.group(3), m.group(4), m.group(5)) for m in rawoff.FN.finditer(text)]


CALLEE = re.compile(r"return ((?:sub|f)_\w+)\(")


def ret_links(body):
    """callees whose result this body returns: return G(...), or return vN with vN = G(...)."""
    out = set(CALLEE.findall(body))
    for v in re.findall(r"return (v\d+);", body):
        out |= set(re.findall(r"\b%s = ((?:sub|f)_\w+)\(" % v, body))
    return out


def plan(tree, files):
    """defs {fn: (file, rt, sig, body)} and return groups [{fn names}] over the whole tree."""
    defs, cands = {}, set()
    for f in tree.orig:
        for m, rt, fn, sig, body in tree.fns(f):
            defs[fn] = (f, rt, sig, body)
            if f in files and rt == "u32" and ret_rewrite(local(body, sig), sig) is not None:
                cands.add(fn)
    # g6t138 rule D: a callee with no body in the tree (declared only) whose u32 result a caller uses as a
    # (u8 *) base pointer returns a pointer: it joins the return groups (its prototypes become u8 *)
    for f in files:
        for m, rt, fn, sig, body in tree.fns(f):
            for v, g in re.findall(r"\bu32 (v\d+) = ((?:sub|f)_\w+)\(", body):
                if g not in defs and re.search(r"\(u8 \*\)\s*\(?%s\b" % v, body): cands.add(g)
    parent = {c: c for c in cands}
    def find(x):
        while parent[x] != x: parent[x] = parent[parent[x]]; x = parent[x]
        return x
    def union(a, b):
        for x in (a, b): parent.setdefault(x, x)
        ra, rb = find(a), find(b)
        if ra != rb: parent[ra] = rb; return True
        return False
    changed = True
    while changed:
        changed = False
        for fn in list(parent):     # callees whose result a member returns join its group
            if fn in defs:
                for g in ret_links(defs[fn][3]):
                    if g != fn and (g not in defs or defs[g][1] == "u32"): changed |= union(fn, g)
        for fn, (f, rt, sig, body) in defs.items():     # callers returning a member join too
            if rt != "u32": continue
            for g in ret_links(body):
                if g in parent and g != fn: changed |= union(fn, g)
    groups = {}
    for c in parent: groups.setdefault(find(c), set()).add(c)
    params = set()
    for f in files:
        for m, rt, fn, sig, body in tree.fns(f):
            params |= direct_sites(local(body, sig), ptrs_of(sig, body))
    return defs, list(groups.values()), params


def proto_param(t, g, k):
    """every prototype of g in t takes u8 * at position k (when it is u32 there)."""
    def rp(m):
        ps = split_args(m.group(2))
        if k < len(ps) and ps[k] == "u32": ps[k] = "u8 *"
        return "%s(%s);" % (m.group(1), ", ".join(ps))
    return re.sub(r"(?m)^([\w ]+\*?\s*%s)\(([^()\n]*)\);" % g, rp, t)


def apply(tree, files, defs, groups, local_on, params=()):
    """new texts {file: text}, editors {(file, fn): set(group keys)}."""
    retset = {}
    for gi, g in enumerate(groups):
        for fn in g: retset[fn] = gi
    new, editors = {}, {}
    for f in files:
        text = tree.orig[f]; out, last = [], 0
        for m, rt, fn, sig, body in tree.fns(f):
            nb, ed = body, set()
            if (f, fn) in local_on:
                x = local(nb, sig)
                if x != nb: nb = x; ed.add(("L", f, fn))
            hdr = text[m.start(2):m.start(5)]
            ptrs = ptrs_of(sig, body)
            for (g, k) in params:
                if g + "(" in nb:
                    x = direct_edit(nb, ptrs, {(g, k)}); ed.add(("P", g, k)); nb = x
                if g == fn:
                    ps = split_args(sig)
                    if k < len(ps) and re.fullmatch(r"u32 a\d", ps[k]):
                        ps[k] = "u8 *" + ps[k][4:]
                        hdr = hdr.replace("(%s)" % sig, "(%s)" % ", ".join(ps), 1); ed.add(("P", g, k))
            if fn in retset:
                x = ret_rewrite(nb, sig)
                if x is not None: nb = x
                hdr = hdr.replace(rt, "u8 *", 1) if hdr.startswith("u32 ") else hdr
                hdr = re.sub(r"^u8 \* ", "u8 *", hdr); ed.add(("R", retset[fn]))
            if fn in retset:
                nb = nb.replace("return *(u32 *)", "return *(u8 **)")      # a returned field is a pointer field
                for v in re.findall(r"return (v\d+);", nb):
                    nb = nb.replace("u32 %s = ((u32 (*)(" % v, "u8 *%s = ((u8 *(*)(" % v)   # indirect call result
                    nb = re.sub(r"\bu32 %s = " % v, "u8 *%s = " % v, nb)
            for c, gi in retset.items():
                if c + "(" in nb:
                    x = re.sub(r"\bu32 (v\d+) = %s\(" % c, r"u8 *\1 = %s(" % c, nb)
                    ed.add(("R", gi)); nb = x
            if nb != body or hdr != text[m.start(2):m.start(5)]:
                out.append(text[last:m.start(2)]); out.append(hdr); out.append(nb); last = m.end(5)
            if ed: editors[(f, fn)] = ed
        out.append(text[last:])
        t = "".join(out)
        for (g, k) in params:
            t = proto_param(t, g, k)
        for c in retset:     # prototypes in every file
            t = re.sub(r"(?m)^u32 (%s\([^)\n]*\);)" % c, r"u8 *\1", t)
        new[f] = t
    return new, editors


def spans(text):
    return {m.group(3): (text.count("\n", 0, m.start()) + 1, text.count("\n", 0, m.end()) + 1) for m in rawoff.FN.finditer(text)}


def clang_fn(src, text):
    import host64
    sp = spans(text); res = {}
    for f, l, c, k, line in host64.diagnostics(src):
        if f != src: continue
        for fn, (a, b) in sp.items():
            if a <= l <= b:
                d = res.setdefault(fn, {}); d[k] = d.get(k, 0) + 1
                if os.environ.get("TP_DEBUG") and k == "error": d.setdefault("msg", []).append(line.split("error: ")[-1][:110])
    return res


def log(step, t0, n, note=""):
    import timing
    w = time.time() - t0
    timing.log("typeprop." + step, w, 0, n, note)
    print("  [%s %.1f s] %s" % (step, w, note), flush=True)


def main():
    import objcache, gate, ledger
    a = [x for x in sys.argv[1:] if not x.startswith("--")]
    T0 = time.time()
    allgen = sorted(str(p) for p in Path("src").rglob("generated/*.cpp"))
    if a:
        files = a
    else:
        base = json.loads((HERE / "host64_baseline.json").read_text())
        files = [f for f in allgen if base.get(f, {}).get("ptr_to_int")]
    t0 = time.time()
    tree = Tree(allgen)
    defs, groups, params = plan(tree, files)
    # a callee also named outside the generated sources (hand code, headers) keeps its signature: its mangled name is shared
    other = set()
    for p in list(Path("src").rglob("*.cpp")) + list(Path("include").rglob("*.h")):
        if "generated/" not in str(p):
            other |= set(re.findall(r"\b((?:sub|f)_\w+)\(", p.read_text(errors="replace")))
    params = {(g, k) for (g, k) in params if g not in other}
    # whole program: every generated source that declares or calls a group member is touched too
    names = {fn for g in groups for fn in g} | {g for g, k in params}
    nrx = re.compile(r"\b(%s)\(" % "|".join(sorted(names))) if names else None
    touched = sorted(set(files) | ({f for f in allgen if nrx and nrx.search(tree.orig[f])}))
    local_on = {(f, fn) for f in files for m, rt, fn, sig, body in tree.fns(f) if local(body, sig) != body}
    log("plan", t0, len(touched), "%d return groups, %d callee params, %d local fns, %d sources" % (len(groups), len(params), len(local_on), len(touched)))
    if "--dry" in sys.argv:
        for g in groups[:30]: print("  group", sorted(g))
        return
    base = {}
    with ThreadPoolExecutor(int(os.environ.get("G6_JOBS") or len(os.sched_getaffinity(0)))) as ex:
        t0 = time.time()
        for f, r in zip(touched, ex.map(lambda f: clang_fn(f, tree.orig[f]), touched)): base[f] = r
        log("clang_base", t0, len(touched))
        rows = {v: [r for r in ledger.read("config/%s/matched.csv" % v) if r["source"] in set(touched)] for v in gate.VERSIONS}
        gl = set(range(len(groups)))
        for rnd in range(8):
            new, editors = apply(tree, touched, defs, [groups[i] if i in gl else set() for i in range(len(groups))], local_on, params)
            for f in touched: Path(f).write_text(new[f])
            ch = [f for f in touched if new[f] != tree.orig[f]]
            bad = set()   # (file, fn)
            t0 = time.time()
            cur = dict(zip(ch, ex.map(lambda f: clang_fn(f, new[f]), ch)))
            for f in ch:
                for fn in {fn for (ff, fn) in editors if ff == f}:
                    b, c = base[f].get(fn, {}), cur[f].get(fn, {})
                    if any(c.get(k, 0) > b.get(k, 0) for k in c if k != "msg"):
                        bad.add((f, fn))
                        if os.environ.get("TP_DEBUG"): print("   clang", f, fn, b, c)
            log("clang", t0, len(ch), "round %d: %d bad" % (rnd, len(bad)))
            t0 = time.time()
            objs = objcache.build([Path(f) for f in ch], log=False)
            for f in ch:
                obj, lg = objs.get(f) or objs.get(Path(f)) or (None, "")
                if obj is None:
                    sp = spans(new[f])
                    for ln in map(int, re.findall(r"line (\d+): Error", lg)):
                        bb = {(f, fn) for fn, (x, y) in sp.items() if x <= ln <= y and (f, fn) in editors}
                        if os.environ.get("TP_DEBUG"): print("   armcc", f, ln, bb)
                        bad |= bb
            log("armcc", t0, len(ch), "round %d: %d bad" % (rnd, len(bad)))
            if not bad:
                t0 = time.time()
                ed = {fn for (f, fn) in editors}
                for v in gate.VERSIONS:
                    rr = [r for r in rows[v] if r["symbol"] in ed and (r["source"], r["symbol"]) in editors]
                    for (w, y), st in gate.judge(v, rr).items():
                        if st.lower() != "match":
                            bad |= {(f, y) for f in ch if (f, y) in editors}
                log("judge", t0, len(ed), "round %d: %d bad" % (rnd, len(bad)))
            if not bad:
                break
            for k in bad:
                for e in editors.get(k, ()):
                    if e[0] == "L": local_on.discard((e[1], e[2]))
                    elif e[0] == "P": params.discard((e[1], e[2]))
                    else: gl.discard(e[1])
        else:
            for f in touched: Path(f).write_text(tree.orig[f])
            print("FAIL: no clean state after 8 rounds, all reverted"); return
    nret = sum(len(groups[i]) for i in gl)
    print("typeprop: %d callee params u8 *" % len(params))
    print("typeprop: %d return-retyped fns in %d groups, %d local fns, %d sources changed, %.0f s" %
          (nret, len(gl), len(local_on), len([f for f in touched if new[f] != tree.orig[f]]), time.time() - T0))


if __name__ == "__main__":
    main()
