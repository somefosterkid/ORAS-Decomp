"""g6t301: constants the game keeps in a callee-saved register (mov r5, #1 at entry, read after calls) while the
other uses of the same value are a mov per use. armcc 4.1 propagates a literal, an enum, a const or plain local
holding a constant into every use (tools/g6/probe_specs/consthoist.py: no form of the caller's own changes it); the
held register comes from a literal passed to an inlined function's parameter (probe_specs/consthoist2/3.py: a
narrowing u8 parameter for a byte store, an int parameter for a call argument). Variant: the draft's body moved into
a static helper with the literal as a parameter, the draft calling it with the literal:

    static void sub_X_body(u8 *arg0, s32 arg1, u8 k0) { ... p[4] = k0; ... }
    extern "C" void sub_X(u8 *arg0, s32 arg1) { sub_X_body(arg0, arg1, 1); }

Only values the game holds (mov/mvn r4-r11, #K) and only free functions with named parameters; sites are literals
that are a whole assignment right-hand side or a whole call argument. Labels: cparA<i> (every site of the i-th held
value, s32), cparB<i> (u8), cparS<i>_<n> (site n alone, s32 / u8 for a byte value), cparM (all held values).

  python3 tools/g6/constparam.py probe WHERE..   the variants of these bestof drafts (unified diffs)
  python3 tools/g6/constparam.py scan           cache/constparam/gap.pkl: values the game holds more often than
                                                our object (every bestof differ/error draft; the variants' gate)
  python3 tools/g6/constparam.py count          drafts with a variant among the bestof differ/error rows
  python3 tools/g6/constparam.py --rescore      judge them (farfix.rescore), offer the better ones to bestof
  python3 tools/g6/constparam.py --land         the constparam matches kept in bestof (loopfix.land)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))

ORIGIN = "constparam"
LABEL = "cpar"
EDITS = [("A", None), ("B", None), ("S", None), ("M", None)]
SINGLES = 4
_GAME = {}
HELD = re.compile(r"^(mov|mvn) (r[4-9]|r1[01]|sb|sl|fp), #(-?(?:0x[0-9a-f]+|\d+))$")
LIT = re.compile(r"(-\s*)?\b(0[xX][0-9a-fA-F]+|\d+)[uUlL]*\b")


def game_held(where):
    """{value: count} of the constants the game moves into a callee-saved register (cached), None unknown"""
    if where in _GAME:
        return _GAME[where]
    out = None
    try:
        import match
        import functable
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = functable.table().get(mod, {}).get(main)
        if ent is not None and ent[2] == "arm" and 0 < ent[1] < 1 << 16:
            out = {}
            for t in match.disasm(image.bytes(addr, ent[1]), addr).values():
                m = HELD.match(str(t))
                if m:
                    v = int(m.group(3), 0)
                    v = ~v if m.group(1) == "mvn" else v
                    v = v - (1 << 32) if v >= 1 << 31 else v
                    out[v] = out.get(v, 0) + 1
    except (Exception, SystemExit):     # noqa: BLE001 - an unlocatable where: no variants
        out = None
    _GAME[where] = out
    return out


GAP = None


def _gap():
    """{where: {value: n}} written by 'scan': the values the game holds in r4-r11 more often than our object does"""
    global GAP
    if GAP is None:
        import pickle
        try:
            GAP = pickle.load(open(_G6() / "cache" / ORIGIN / "gap.pkl", "rb"))
        except (OSError, EOFError, pickle.UnpicklingError):
            GAP = {}
    return GAP


def _G6():
    import os
    return Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))


def _held(lines):
    out = {}
    for t in lines:
        m = HELD.match(str(t))
        if m:
            v = int(m.group(3), 0)
            v = ~v if m.group(1) == "mvn" else v
            v = v - (1 << 32) if v >= 1 << 31 else v
            out[v] = out.get(v, 0) + 1
    return out


def _scan_one(job):
    where, src, obj = job
    try:
        import match
        import difftax
        g = game_held(where)
        if not g:
            return where, {}
        image, addr, main, code, relocs, thumb, tcode, found = difftax.pair(where, src, obj)
        ours = _held(match.disasm(code, addr, thumb).values())
        return where, {v: n for v, n in g.items() if n > ours.get(v, 0)}
    except (Exception, SystemExit):     # noqa: BLE001 - no object: game-only gate
        return where, None


def scan():
    """the gap file for every bestof differ/error draft (objects from objcache: hits for judged drafts)"""
    import multiprocessing
    import pickle
    import time
    import bestof
    import objcache
    import poolsize
    t0 = time.time()
    rows = [r for r in bestof.table().values() if r["status"] in ("differ", "error") and r["path"]]
    res = objcache.build([r["path"] for r in rows], jobs=16, log=False)
    t1 = time.time()
    jobs = [(r["where"], r["path"], res[r["path"]][0]) for r in rows if res.get(r["path"], (None,))[0]]
    with multiprocessing.Pool(poolsize.workers(150, share=0.25)) as p:
        out = {w: g for w, g in p.imap_unordered(_scan_one, jobs, chunksize=64) if g is not None}
    d = _G6() / "cache" / ORIGIN
    d.mkdir(parents=True, exist_ok=True)
    pickle.dump(out, open(d / "gap.pkl", "wb"))
    print("constparam scan: %d rows, %d objects (%.1f s), %d scanned, %d with a gap (%.1f s)" % (
        len(rows), len(jobs), t1 - t0, len(out), sum(1 for g in out.values() if g), time.time() - t1))


def _close(s, i, o="(", c=")"):
    """index of the bracket closing the one at s[i]"""
    d = 0
    for j in range(i, len(s)):
        if s[j] == o:
            d += 1
        elif s[j] == c:
            d -= 1
            if d == 0:
                return j
    return -1


def _top_split(s):
    out, d, cur = [], 0, ""
    for ch in s:
        if ch in "([{<":
            d += 1
        elif ch in ")]}>":
            d -= 1
        if ch == "," and d == 0:
            out.append(cur)
            cur = ""
        else:
            cur += ch
    out.append(cur)
    return [x.strip() for x in out]


def _fname(sym):
    if not sym.startswith("_Z"):
        return sym
    m = re.match(r"_Z(\d+)", sym)
    if not m:
        return None
    n = int(m.group(1))
    return sym[m.end():m.end() + n] or None


def find_def(text):
    """(where, name, line start, '(' index, ')' index, '{' index, '}' index) of the marker's function, or None"""
    m = re.search(r"^//! (\S+) (\S+)", text, re.M)
    if not m:
        return None
    where, name = m.group(1), _fname(m.group(2))
    if not name or not re.match(r"^\w+$", name):
        return None
    for d in re.finditer(r"(?<![\w:~])%s\s*\(" % re.escape(name), text):
        po = d.end() - 1
        pc = _close(text, po)
        if pc < 0:
            continue
        k = pc + 1
        while k < len(text) and text[k] in " \t\r\n":
            k += 1
        if k >= len(text) or text[k] != "{":
            continue
        ls = text.rfind("\n", 0, d.start()) + 1
        if "::" in text[ls:d.start()] or "#" in text[ls:d.start()]:
            return None
        bc = _close(text, k, "{", "}")
        if bc < 0:
            return None
        return where, name, ls, po, pc, k, bc
    return None


def _macro_arg(body, i):
    """True when position i sits directly inside a call of an ALL-CAPS macro (M2C_FIELD offsets)"""
    d = 0
    for j in range(i - 1, -1, -1):
        ch = body[j]
        if ch == ")":
            d += 1
        elif ch == "(":
            if d == 0:
                m = re.search(r"(\w+)\s*$", body[:j])
                return bool(m and re.match(r"^[A-Z][A-Z0-9_]+$", m.group(1)))
            d -= 1
        elif ch in "{;" and d == 0:
            return False
    return False


def sites(body, value):
    """[(start, end)] of literals equal to value that are a whole assignment rhs or a whole call argument"""
    out = []
    for m in LIT.finditer(body):
        try:
            v = int(m.group(2), 16 if m.group(2)[:2] in ("0x", "0X") else 10)
        except ValueError:
            continue
        if m.group(1):
            v = -v
        if value is not None and v != value:
            continue
        a, b = m.start(), m.end()
        pre = body[:a].rstrip()
        post = body[b:].lstrip()
        if not pre or not post:
            continue
        if pre[-1] == "=" and (len(pre) < 2 or pre[-2] not in "=!<>+-*/&|^%"):
            if post[0] != ";":
                continue
        elif pre[-1] in "(,":
            if post[0] not in ",)":
                continue
            if pre[-1] == "(" and re.search(r"\b(if|while|switch|for|return|sizeof)\s*\($", pre):
                continue
            if _macro_arg(body, a):
                continue
        else:
            continue
        out.append((a, b))
    return out


def build(text, d, picks):
    """text with the function body moved into a static helper; picks = [(value, ctype, [(a, b)] body sites)]"""
    where, name, ls, po, pc, bo, bc = d
    head = text[ls:po + 1 - 1].rstrip()
    params = text[po + 1:pc].strip()
    plist = [] if params in ("", "void") else _top_split(params)
    names = []
    for p in plist:
        if "..." in p or "(" in p:
            return None
        m = re.search(r"(\w+)\s*(\[[^\]]*\])?\s*$", p)
        if not m or re.match(r"^(?:const\s+)?(?:unsigned\s+|signed\s+)?\w+\s*\**$", p) and not re.search(r"[\s\*&]\w+\s*$", p):
            return None
        names.append(m.group(1))
    ret = re.sub(r'\bextern\s+"C"\s*', "", head[:head.rfind(name)]).strip()
    ret = re.sub(r"\b(?:static|inline|extern)\s+", "", ret).strip()
    if not ret:
        return None
    body = text[bo:bc + 1]
    reps = []
    extra = []
    for i, (v, ct, ss) in enumerate(picks):
        k = "k%d" % i
        extra.append("%s %s" % (ct, k))
        reps += [(a, b, k) for a, b in ss]
    reps.sort()
    nb, last = [], 0
    for a, b, k in reps:
        nb.append(body[last:a])
        nb.append(k)
        last = b
    nb.append(body[last:])
    helper = "%s_body" % name
    if re.search(r"\b%s\b" % re.escape(helper), text):
        return None
    hp = ", ".join(plist + extra)
    call = "%s(%s)" % (helper, ", ".join(names + [str(v) for v, _, _ in picks]))
    isvoid = re.match(r"^void$", ret) is not None
    wrap = "%s%s {\n    %s%s;\n}" % (text[ls:pc + 1], "", "" if isvoid else "return ", call)
    return text[:ls] + "static %s %s(%s) %s\n\n" % (ret, helper, hp, "".join(nb)) + wrap + text[bc + 1:]


def addr_params(text, d):
    """g6t1026: the parameter names of the marker's function whose address its body takes (&p, not &p->x / &p[i]). armcc homes
    such a parameter (push {r0-r3, ..} at entry, 583 work rows); moved into a static _body helper, the address taken is the
    helper's parameter and after inlining a local copy: the push never appears (g6t1021 0x0030D328)."""
    names = [m.group(1) for m in (re.search(r"(\w+)\s*(?:\[[^\]]*\])?$", p.strip()) for p in _top_split(text[d[3] + 1:d[4]])) if m]
    body = text[d[5]:d[6] + 1]
    return [n for n in names if n not in ("void",) and re.search(r"&\s*\(?\s*%s\b(?!\s*(?:->|\[|\.))" % re.escape(n), body)]


def variants(text):
    d = find_def(text)
    if d is None:
        return []
    body = text[d[5]:d[6] + 1]
    if not sites(body, None):       # cheap text test first: the game's disassembly is slow
        return []
    if addr_params(text, d):
        return []       # g6t1026: the helper would take the parameter's address, inlined that is a local copy, not the push {r0-r3} home
    gap = _gap()
    g = gap[d[0]] if d[0] in gap else game_held(d[0])     # g6t301: the scan's gap (game holds, ours not) when known
    if not g:
        return []
    body = text[d[5]:d[6] + 1]
    out, seen = [], {text}

    def add(lab, picks):
        try:
            new = build(text, d, picks)
        except (ValueError, IndexError, RecursionError, re.error):
            new = None
        if new and new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))

    allp = []
    for i, v in enumerate(sorted(g)):
        ss = sites(body, v)
        if not ss:
            continue
        byte = 0 <= v < 256
        allp.append((v, "s32", ss))
        add("A%d" % i, [(v, "s32", ss)])
        if byte:
            add("B%d" % i, [(v, "u8", ss)])
        if 1 < len(ss) <= SINGLES:
            for n, s in enumerate(ss):
                add("S%d_%d" % (i, n), [(v, "s32", [s])])
                if byte:
                    add("T%d_%d" % (i, n), [(v, "u8", [s])])
    if len(allp) > 1:
        add("M", allp)
    return out


def main():
    a = sys.argv[1:]
    if a and a[0] == "scan":
        scan()
    elif a and a[0] == "count":
        import bestof
        import collections
        c = collections.Counter()
        for w, r in bestof.table().items():
            if r["status"] not in ("differ", "error"):
                continue
            try:
                t = Path(r["path"]).read_text(errors="replace")
            except OSError:
                continue
            vs = variants(t)
            c["drafts"] += bool(vs)
            c["variants"] += len(vs)
        print(dict(c))
    elif a and a[0] == "probe":
        import bestof
        import difflib
        for w in a[1:]:
            t = Path(bestof.get(w)["path"]).read_text(errors="replace")
            print("##### held", w, game_held(w))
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
        farfix.rescore(wk[0] if wk else poolsize.workers(150, share=0.25), 0, only or None, why="*",
                       src=sys.modules[__name__])


if __name__ == "__main__":
    main()
