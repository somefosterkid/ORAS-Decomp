#!/usr/bin/env python3
"""scoperec.py (g6t1058, codex1 item 4): scoped record lifetimes.

A draft declares its stack records (a vector, a descriptor handed to a callee by address) at the top of the function,
so to armcc the object lives to the end: its slot and the registers around it stay allocated.  The game's source had the
record in a narrow block (codex1 #14 DllBag:0x1025C 33/107 -> 24/108 by narrowing the vector's lifetime).  This pass
moves the declaration of such a local into the narrowest block that holds all its uses, as

    wrap       the statements from the first to the last use wrapped in a new { } block (decl inside), or
    blockhead  the declaration moved to the head of the innermost existing block holding every use,

and only when no pointer to it can survive the new scope (fail closed):
  * every use is a value access (x, x.f, x[i], M2C_FIELD(&x, ...)) or a DIRECT call argument (&x, &x.f, &x[i], array x,
    casts allowed); anything else (p = &x, return &x, x + 4, a method / pointer / mangled callee) refuses;
  * the game's callee must not retain the pointer: a data-flow pass over the game code of the callee (callee_where,
    import stubs followed) follows the registers that hold the pointer (copies, derived arithmetic, conditional moves
    never kill) and refuses on a store / push / stm of the pointer, an indirect call, a pointer still in r0-r3 at an
    unknown jump; a bl passing it on is checked the same way (depth 3); a pointer returned in r0 is accepted only when
    the call is a whole statement (its result unused);
  * the type is plain data (basic / M2C_UNK / Unk_* records, pointers, arrays of them): no destructor moves;
  * the span is in no loop: no enclosing while/for/do and no backward goto overlapping the span (a value carried from
    one iteration to the next would cross the end of the scope).

  scoperec.py FILE...                  print the eligible locals and the refusals
  scoperec.py --census                 counts over the kept drafts in work scope (no compile)
  scoperec.py --sample 300 [--offer]   judge the variants (bestof judge_pool), print closer/same/worse
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, collections, csv, re, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ROOT = HERE.parent.parent
BEST = Path(f'{_G6_ROOT}/cache/sweep/best.tsv')
ORIGIN = "scoperec"
_MARK = re.compile(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+) (\w+)", re.M)
BASIC = {"undefined1", "undefined", "byte", "char", "bool", "u8", "s8", "sbyte", "uchar", "undefined2", "ushort", "short",
         "u16", "s16", "undefined4", "uint", "int", "float", "u32", "s32", "f32", "ulong", "long", "undefined8", "double",
         "longlong", "ulonglong", "f64", "u64", "s64", "M2C_UNK", "M2C_UNK8", "M2C_UNK16", "M2C_UNK32", "M2C_UNK64",
         "unsigned", "signed"}
PLAIN_REC = re.compile(r"^Unk_\w+$")
SAFE_CALLEES = {"memcpy", "memset", "memmove", "memcmp", "strlen", "strcmp", "strncmp", "strcpy", "strncpy"}
SAFE_METHODS = {"Set"}
NOTFN = {"if", "while", "for", "switch", "return", "sizeof", "M2C_BITWISE", "M2C_ERROR", "defined"}
DECL = re.compile(r"^([ \t]+)((?:const[ \t]+)?(?:struct[ \t]+)?[A-Za-z_]\w*)[ \t]*(\**)[ \t]*([A-Za-z_]\w*)[ \t]*"
                  r"(\[[ \t]*(?:0x[0-9a-fA-F]+|\d+)[ \t]*\])?[ \t]*;[ \t]*\n", re.M)
KW = {"return", "goto", "break", "continue", "else", "do", "case", "default"}


# ---------------------------------------------------------------- source side
def mask(text):
    """TEXT with comments, strings and char literals blanked (same length), so the scanners see code only"""
    out, i, n = list(text), 0, len(text)
    while i < n:
        c = text[i]
        if text.startswith("//", i):
            j = text.find("\n", i)
            j = n if j < 0 else j
        elif text.startswith("/*", i):
            j = text.find("*/", i + 2)
            j = n if j < 0 else j + 2
        elif c in "\"'":
            j = i + 1
            while j < n and text[j] != c:
                j += 2 if text[j] == "\\" else 1
            j += 1
            i += 1
            j -= 1
        else:
            i += 1
            continue
        for k in range(i, min(j, n)):
            if out[k] != "\n":
                out[k] = " "
        i = j + 1 if c in "\"'" else j
    return "".join(out)


def blocks(m, s, e):
    """{open position: close position} of the braces in m[s:e] (balanced or None)"""
    st, out = [], {}
    for i in range(s, e):
        if m[i] == "{":
            st.append(i)
        elif m[i] == "}":
            if not st:
                return None
            out[st.pop()] = i
    return None if st else out


def body_range(text, m):
    mk = _MARK.search(text)
    rx = re.compile(r"\b%s\s*\([^;{]*\)\s*\{" % re.escape(mk.group(3))) if mk else re.compile(r"\)\s*\{")
    for b in rx.finditer(m):
        d, i = 1, b.end()
        while i < len(m) and d:
            d += {"{": 1, "}": -1}.get(m[i], 0)
            i += 1
        if not d:
            return b.end(), i - 1
    return None


def statements(m, s, e):
    """[(start, end)] of the statements at the top level of m[s:e] (a block's contents); labels are not part of the
    statement after them; 'if (..) .. else ..' and 'do .. while (..);' are one statement"""
    out, i = [], s
    while True:
        while i < e and m[i] in " \t\r\n":
            i += 1
        if i >= e:
            return out
        lab = re.match(r"([A-Za-z_]\w*)[ \t]*:(?!:)", m[i:e])
        if lab and lab.group(1) not in KW:
            i += lab.end()
            continue
        st, isdo = i, re.match(r"do\b", m[i:e]) is not None
        while True:
            par = brc = 0
            while i < e:
                c = m[i]
                if c == "(":
                    par += 1
                elif c == ")":
                    par -= 1
                elif c == "{":
                    brc += 1
                elif c == "}":
                    brc -= 1
                    if brc == 0 and par == 0:
                        i += 1
                        break
                elif c == ";" and par == 0 and brc == 0:
                    i += 1
                    break
                i += 1
            j = i
            while j < e and m[j] in " \t\r\n":
                j += 1
            if re.match(r"else\b", m[j:e]):
                i = j + 4
                continue
            if isdo and re.match(r"while\b", m[j:e]):
                i = j + 5
                isdo = False
                continue
            break
        out.append((st, i))


def _call_of(m, pos, end, bs):
    """(callee, argument index, arg start, arg end, call start, call end) of the innermost '(' around POS (bounded by the
    body start BS), or None"""
    d, i = 0, pos - 1
    while i >= bs:
        c = m[i]
        if c in ")]":
            d += 1
        elif c in "([":
            if d == 0:
                break
            d -= 1
        elif c in ";{}" and d == 0:
            return None
        i -= 1
    if i < bs or m[i] != "(":
        return None
    op = i
    w0 = max(bs, op - 200)
    cm = re.search(r"((?:->|\.)?)\s*([A-Za-z_]\w*)\s*$", m[w0:op])
    # split the arguments
    d, j, args, cur = 0, op + 1, [], op + 1
    while j < end:
        c = m[j]
        if c in "([":
            d += 1
        elif c in ")]":
            if d == 0:
                args.append((cur, j))
                break
            d -= 1
        elif c == "," and d == 0:
            args.append((cur, j)); cur = j + 1
        j += 1
    else:
        return None
    k = next((n for n, (a, b) in enumerate(args) if a <= pos < b), None)
    if k is None:
        return None
    callee = cm.group(2) if cm and not cm.group(1) else None
    cs = w0 + cm.start() if cm else op
    return callee, k, args[k][0], args[k][1], cs, j + 1


def _strip_casts(a):
    """A without leading casts '(T *)'; a lone '(x)' is the operand, not a cast"""
    a = a.strip()
    while True:
        c = re.match(r"\(\s*(?:const\s+)?(?:struct\s+)?[A-Za-z_]\w*[\s\*]*\)\s*", a)
        if not c or c.end() == len(a):
            return a
        a = a[c.end():].strip()


def uses(m, name, s, e):
    """positions of NAME in m[s:e] that are not a member name (x.NAME / x->NAME)"""
    rx = re.compile(r"\b%s\b" % re.escape(name))
    return [x.start() for x in rx.finditer(m, s, e) if not re.search(r"(\.|->)\s*$", m[max(0, x.start() - 4):x.start()])]


_PLAIN = {}


def _headers():
    if "idx" not in _PLAIN:
        idx = collections.defaultdict(list)
        for p in (ROOT / "include").rglob("*.h"):
            try:
                t = mask(p.read_text(encoding="utf-8", errors="replace"))
            except OSError:
                continue
            for d in re.finditer(r"\b(?:struct|class|union)\s+(\w+)\s*(:[^{;]*)?\{", t):
                k, i = 1, d.end()
                while i < len(t) and k:
                    k += {"{": 1, "}": -1}.get(t[i], 0)
                    i += 1
                idx[d.group(1)].append((bool(d.group(2)), t[d.end():i - 1]))
        _PLAIN["idx"] = idx
    return _PLAIN["idx"]


def plain(ty, depth=0):
    """True when TY is plain data everywhere the headers define it: basic, M2C_UNK, or a struct without base, ctor,
    dtor, virtual and with plain members (a block move of its scope moves no constructor / destructor call)"""
    ty = re.sub(r"^(const|struct|class|union)\s+", "", ty.strip()).split("::")[-1].strip()
    if ty in BASIC:
        return True
    if depth > 3:
        return False
    key = ("t", ty)
    if key in _PLAIN:
        return _PLAIN[key]
    _PLAIN[key] = False
    defs = _headers().get(ty, [])
    ok = bool(defs)
    for base, body in defs:
        if base or re.search(r"\b(virtual|operator)\b|~|\b%s\s*\(" % re.escape(ty), body):
            ok = False
            break
        for mem in body.split(";"):
            mem = mem.strip()
            if not mem or mem.startswith(("public", "private", "protected")) and ":" in mem:
                mem = mem.split(":", 1)[-1].strip() if ":" in mem else ""
                if not mem:
                    continue
            if "(" in mem or mem.startswith(("static ", "typedef ", "enum ", "using ", "friend ")):
                continue                 # a plain member function / static: no storage, no ctor (checked above)
            mm = re.match(r"((?:const\s+|unsigned\s+|signed\s+|struct\s+)*[\w:]+)\s*(\**)\s*\w+\s*(\[[^\]]*\])*\s*(:\s*\d+)?$", mem)
            if not mm:
                ok = False
                break
            if not mm.group(2) and not plain(mm.group(1), depth + 1):
                ok = False
                break
        if not ok:
            break
    _PLAIN[key] = ok
    return ok


def classify(m, name, isarr, pos, bs, be):
    """None (a value access) or ('call', callee, argidx, statement call) or ('escape', why)"""
    k = pos - 1
    while k > bs and m[k] in " \t":
        k -= 1
    amp = m[k] == "&" and m[k - 1] != "&"
    after = m[pos + len(name):pos + len(name) + 40]
    mc = re.match(r"\s*(?:\.|->)\s*(\w+)\s*\(", after)
    if mc and not amp:
        # x.method(..): an implicit &x; only the shared vector setters (Vec3::Set stores its floats) are known not to keep it
        return None if mc.group(1) in SAFE_METHODS else ("escape", "member call " + mc.group(1))
    if not amp and not isarr:
        return None                      # x / x.f / x = ..: a value
    if not amp and isarr and re.match(r"\s*\[", after):
        return None                      # x[i]
    call = _call_of(m, pos, be, bs)
    for _ in range(4):                   # (T *)(&x) / f((&x)): a cast's or a grouping paren, not a call: climb
        if not call or call[0] is not None or call[4] != call[2] - 1:
            break
        k = call[4] - 1
        while k > bs and m[k] in " \t\r\n":
            k -= 1
        if m[k] in "(,":
            pass
        elif m[k] == ")":
            j = m.rfind("(", bs, k)
            if not re.fullmatch(r"\(\s*(?:const\s+)?(?:struct\s+)?[A-Za-z_]\w*[\s\*]*\)", m[j:k + 1]) or \
                    m[j:k + 1].strip("() *") in NOTFN:
                break
            # the cast's own '(' is the operand's start
        else:
            break
        nxt = _call_of(m, call[4], be, bs)
        if not nxt:
            break
        call = nxt
    if not call:
        return ("escape", "address not a call argument")
    callee, idx, a0, a1, cs, ce = call
    arg = _strip_casts(m[a0:a1])
    while arg.startswith("(") and arg.endswith(")") and blocks(arg.replace("(", "{").replace(")", "}"), 1, len(arg) - 1) is not None:
        arg = _strip_casts(arg[1:-1])
    if not re.fullmatch(r"&?\s*%s\s*(\[[^\]]*\]|\.\w+)*" % re.escape(name), arg):
        return ("escape", "address in an expression: " + arg[:30])
    if callee == "M2C_FIELD" and idx == 0:
        return None
    if callee is None:
        return ("escape", "pointer / method call")
    if callee in NOTFN:
        return ("escape", "address under " + callee)
    k = cs - 1
    while k > bs and m[k] in " \t\r\n":
        k -= 1
    st = m[k] in ";{}:" and re.match(r"\s*;", m[ce:ce + 8]) is not None
    return ("call", callee, idx, st)


def candidates(text):
    """(masked text, body (s, e), [(name, decl match, type, isarr, uses, verdict)]) for the address-taken locals declared
    at the top level of the marked function; verdict None = eligible, else the reason it is refused"""
    m = mask(text)
    br = body_range(text, m)
    if not br:
        return m, None, []
    bs, be = br
    bl = blocks(m, bs, be)
    if bl is None:
        return m, br, []
    top = statements(m, bs, be)
    out = []
    for d in DECL.finditer(m, bs, be):
        if any(a < d.start() < b for a, b in bl.items()):
            continue                     # not at the function's top level
        ty, stars, name, arr = d.group(2), d.group(3), d.group(4), d.group(5)
        if ty in KW or ty in ("goto", "return"):
            continue
        us = [u for u in uses(m, name, d.end(), be)]
        cls = [classify(m, name, bool(arr), u, bs, be) for u in us]
        if not any(c and c[0] == "call" for c in cls) and not any(c and c[0] == "escape" for c in cls):
            continue                     # never address-taken: not a stack record
        if len(re.findall(r"[\w\*\s]\b%s\b\s*(\[[^\]]*\])?\s*[;=]" % re.escape(name), m[bs:be])) > 1 and \
                len(DECL.findall(m[bs:be].replace(d.group(0), "", 1))) and \
                any(x.group(4) == name for x in DECL.finditer(m, bs, be) if x.start() != d.start()):
            v = "declared twice"
        elif not (stars or plain(ty)):
            v = "type not plain data: " + ty
        else:
            v = next((c[1] for c in cls if c and c[0] == "escape"), None)
        out.append([name, d, ty, bool(arr), us, cls, v])
    return m, br, out


def _innermost(bl, lo, hi):
    """(open, close) of the innermost block containing [lo, hi]"""
    best = None
    for a, b in bl.items():
        if a < lo and hi < b and (best is None or a > best[0]):
            best = (a, b)
    return best


def span_of(m, br, us, bl):
    """(block open, block close, first statement start, last statement end) or (None, why)"""
    bs, be = br
    blk = _innermost(bl, min(us), max(us)) or (bs - 1, be)
    sts = statements(m, blk[0] + 1, blk[1])
    first = next((s for s in sts if s[0] <= min(us) < s[1]), None)
    last = next((s for s in sts if s[0] <= max(us) < s[1]), None)
    if not first or not last:
        return None, "use outside a statement"
    # loops around the span
    for a, b in bl.items():
        if a <= first[0] and last[1] <= b:
            k = a - 1
            while k > bs and m[k] in " \t\r\n":
                k -= 1
            head = m[max(bs, k - 400):k + 1]
            if k >= 0 and m[k] == ")":
                d, j = 0, k
                while j > bs:
                    d += {")": 1, "(": -1}.get(m[j], 0)
                    if d == 0:
                        break
                    j -= 1
                if re.search(r"\b(while|for)\s*$", m[bs:j]):
                    return None, "inside a loop"
            if re.search(r"\bdo\s*$", head):
                return None, "inside a loop"
    gotos = []
    for g in re.finditer(r"\bgoto\s+(\w+)\s*;", m[bs:be]):
        lab = re.search(r"(?<![\w:])%s[ \t]*:(?!:)" % re.escape(g.group(1)), m[bs:be])
        if not lab:
            return None, "goto without label"
        gotos.append((bs + g.start(), bs + lab.start()))
    lo, hi = first[0], last[1]
    for _ in range(8):                  # a backward goto of the block's own statements: the span grows to hold the loop
        grow = False
        for p, q in gotos:
            if q < p and q < hi and p > lo and not (lo <= q and p < hi):
                sp = next((s for s in sts if s[0] <= p < s[1]), None)
                sq = next((s for s in sts if q <= s[0]), None) if q >= blk[0] + 1 else None
                if not sp or not sq or not (blk[0] < q < blk[1]) or q < lo and sq[0] <= lo:
                    return None, "backward goto across the span"     # a loop around the whole span
                lo, hi, grow = min(lo, sq[0]), max(hi, sp[1]), True
        if not grow:
            return (blk[0], blk[1], lo, hi), None
    return None, "backward goto across the span"


# ---------------------------------------------------------------- game side
_RET_CACHE = {}


def _game_code(where):
    import match, functable
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr if entry else 0x800   # no table entry: a window, the flow stays inside
    if not 0 < tlen < 1 << 16:
        return module, addr, []
    thumb = bool(entry) and len(entry) > 2 and entry[2] == "thumb"
    d = match.disasm(image.bytes(addr, tlen), addr, thumb, skipdata=True)   # past literal pools: branches land there
    return module, addr, [(addr + o, d[o]) for o in sorted(d)]          # disasm keys are offsets


def _regs(ops):
    return [x.strip() for x in re.split(r",\s*(?![^\[{]*[\]}])", ops)] if ops else []


_CC = r"(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)"


def _reglist(s):
    out = []
    for r in s.strip("{}^ ").split(","):
        r = r.strip()
        x, _, y = r.partition("-")
        if y and x[1:].isdigit() and y[1:].isdigit():
            out += ["%s%d" % (x[0], n) for n in range(int(x[1:]), int(y[1:]) + 1)]
        elif r:
            out.append({"sb": "r9", "sl": "r10", "fp": "r11"}.get(r, r))
    return out


def retains(where, argidx, depth=0):
    """'no' (the game function WHERE never keeps the pointer it gets in r<ARGIDX>), 'ret' (only hands it back in r0),
    or a reason string (fail closed)"""
    key = (where, argidx)
    if key in _RET_CACHE:
        return _RET_CACHE[key]
    _RET_CACHE[key] = "recursion"
    try:
        r = _retains(where, argidx, depth)
    except (Exception, SystemExit) as ex:  # noqa: unknown code (match.locate exits) = refused
        r = "no game code (%s)" % type(ex).__name__
    _RET_CACHE[key] = r
    return r


def nparams(where):
    """register words the game function WHERE takes (config/g6/paramcount.json slots), 4 when unknown"""
    if "pc" not in _PLAIN:
        import json
        try:
            _PLAIN["pc"] = json.load(open(ROOT / "config/g6/paramcount.json"))
        except (OSError, ValueError):
            _PLAIN["pc"] = {}
    mod, _, a = where.rpartition(":")
    e = _PLAIN["pc"].get("%s:%X" % (mod or "code.bin", int(a, 16)))
    if not e:
        return 4
    return min(4, max(int(e.get("slots") or 0), int(e.get("count") or 0)))


def _sub(module, a):
    import stackagg
    return stackagg.callee_where("sub_%08X" % a if module == "code.bin" else "sub_%s_%08X" % (module, a))


def _retains(where, argidx, depth):
    if argidx > 3:
        return "stack argument"
    if depth > 3:
        return "too deep"
    module, base, code = _game_code(where)
    if not code:
        return "no game code"
    idx = {a: n for n, (a, _) in enumerate(code)}
    hi = code[-1][0] + 4
    nxt = {a: (code[n + 1][0] if n + 1 < len(code) else hi) for n, (a, _) in enumerate(code)}
    state = {code[0][0]: frozenset(["r%d" % argidx])}
    work, ret = [code[0][0]], False
    while work:
        a = work.pop()
        held = set(state[a])
        mn, _, ops = code[idx[a]][1].partition(" ")
        rs = _regs(ops.strip())
        cond = re.search(_CC + r"(\.\w+)?$", mn) is not None and mn not in ("bl", "blx", "bls", "bics", "teq") or \
            re.fullmatch(r"b" + _CC, mn) is not None
        base_mn = re.sub(_CC + r"$", "", mn.split(".")[0]) if cond else mn.split(".")[0]
        succ, low = [], [r for r in held if r in ("r0", "r1", "r2", "r3")]
        tgt = None
        mt = re.match(r"#(0x[0-9a-f]+|\d+)$", rs[0]) if rs else None
        if mt:
            tgt = int(mt.group(1), 0)
        if base_mn in ("bl", "blx"):
            if not tgt:
                if low:
                    return "indirect call with the pointer"
            elif low:
                w2 = _sub(module, tgt)
                if not w2:
                    return "callee unknown"
                low = [r for r in low if int(r[1:]) < nparams(w2)]
                for r in low:
                    v = retains(w2, int(r[1:]), depth + 1)
                    if v == "ret":
                        held.add("r0")
                        continue
                    if v != "no":
                        return "passes it on: " + v
            for r in ("r1", "r2", "r3", "ip", "lr"):
                held.discard(r)
            if not (tgt and low and "r0" in held and any(
                    retains(_sub(module, tgt), int(r[1:]), depth + 1) == "ret" for r in low)):
                held.discard("r0")
            succ.append(nxt[a])
        elif base_mn in ("b", "bx") or base_mn.startswith("pop") and "pc" in ops or \
                base_mn.startswith("ldm") and "pc" in ops or base_mn.startswith("ldr") and rs and rs[0] == "pc":
            if base_mn == "bx" and rs and rs[0] == "lr" or "pc" in ops and not base_mn.startswith("ldr") and base_mn != "b":
                if "r0" in held:
                    ret = True
            elif tgt is not None and code[0][0] <= tgt < hi:
                succ.append(tgt)
            elif low:
                if tgt is None:
                    return "unknown jump with the pointer"
                w2 = _sub(module, tgt)
                if not w2:
                    return "tail callee unknown"
                for r in low:
                    v = retains(w2, int(r[1:]), depth + 1)
                    if v == "ret":
                        ret = True
                    elif v != "no":
                        return "tail call: " + v
            if cond:
                succ.append(nxt[a])
        elif re.match(r"(str|vstr)", base_mn):
            vals = rs[:2] if base_mn.startswith("strd") else rs[:1]
            if any(v in held for v in vals):
                return "stores the pointer"
            mb = re.match(r"\[(\w+)", rs[-1] if rs else "")
            succ.append(nxt[a])
        elif re.match(r"(stm|push|vpush|vstm)", base_mn):
            lst = _reglist(ops[ops.find("{"):]) if "{" in ops else []
            if any(r in held for r in lst):
                return "pushes / stores the pointer"
            succ.append(nxt[a])
        elif re.match(r"(ldm|pop|vpop|vldm)", base_mn):
            lst = _reglist(ops[ops.find("{"):]) if "{" in ops else []
            if not cond:
                for r in lst:
                    held.discard(r)
            succ.append(nxt[a])
        elif re.match(r"(ldr|vldr|ldrex)", base_mn):
            if not cond:
                for r in (rs[:2] if base_mn.startswith("ldrd") else rs[:1]):
                    held.discard(r)
            succ.append(nxt[a])
        elif re.match(r"(cmp|cmn|tst|teq|vcmp|nop|mrs|msr|vmrs)", base_mn):
            succ.append(nxt[a])
        elif rs:
            srcs = [x for r in rs[1:] for x in re.findall(r"\b(r\d+|ip|lr|sp|sb|sl|fp)\b", r)]
            if any(s in held for s in srcs):
                held.add(rs[0])
            elif not cond:
                held.discard(rs[0])
            if rs[0] == "pc":
                return "computed jump"
            succ.append(nxt[a])
        else:
            succ.append(nxt[a])
        for s in succ:
            if s not in idx:
                if low or held & {"r0", "r1", "r2", "r3"}:
                    return "falls out of the function"
                continue
            old = state.get(s)
            new = frozenset(held) | (old or frozenset())
            if new != old:
                state[s] = new
                work.append(s)
    return "ret" if ret else "no"


def call_ok(callee, idx, whole):
    """None (the callee cannot keep the pointer) or the reason"""
    if callee in SAFE_CALLEES:
        return None
    import stackagg
    w = stackagg.callee_where(callee)
    if not w:
        return "callee not a game address: " + callee
    v = retains(w, idx)
    if v == "no" or v == "ret" and whole:
        return None
    return "callee %s arg %d: %s" % (callee, idx, "returns it" if v == "ret" else v)


# ---------------------------------------------------------------- the rewrite
def analyse(text, game=True):
    """[(name, verdict, span)] for the stack records of TEXT"""
    m, br, cands = candidates(text)
    if not br:
        return m, br, []
    bl = blocks(m, br[0], br[1]) or {}
    out = []
    for name, d, ty, isarr, us, cls, v in cands:
        sp = None
        if v is None and game:
            for c in cls:
                if c and c[0] == "call":
                    v = call_ok(c[1], c[2], c[3])
                    if v:
                        break
        if v is None:
            sp, v = span_of(m, br, us, bl)
        if v is None and sp[0] == br[0] - 1 and _top_first(m, br, d) >= sp[2] and _top_last(m, br) <= sp[3]:
            v = "already the whole body"
        out.append((name, d, v, sp))
    return m, br, out


def _top_first(m, br, d):
    j = d.end()
    while j < br[1] and m[j] in " \t\r\n":
        j += 1
    while True:
        dm = DECL.match(m, m.rfind("\n", 0, j) + 1)
        if not dm or dm.start() > j:
            return j
        j = dm.end()
        while j < br[1] and m[j] in " \t\r\n":
            j += 1


def _top_last(m, br):
    j = br[1]
    while j > br[0] and m[j - 1] in " \t\r\n":
        j -= 1
    return j


def rewrite(text, recs, mode):
    """TEXT with the records RECS [(name, decl match, span)] moved (mode 'wrap' / 'blockhead')"""
    edits = []                           # (position, delete length, insert)
    groups = collections.OrderedDict()
    for name, d, sp in recs:
        line = d.group(0).strip()
        if mode == "blockhead":
            if sp[0] < 0 or text[sp[0]] != "{":
                continue
            groups.setdefault(("h", sp[0]), []).append((d, line, sp))
        else:
            groups.setdefault(("w", sp[0]), []).append((d, line, sp))
    for (k, blk), items in groups.items():
        if k == "h":
            ind = _indent(text, items[0][2][2])
            edits.append((blk + 1, 0, "".join("\n" + ind + l for _, l, _ in items)))
            for d, _, _ in items:
                edits.append((d.start(), d.end() - d.start(), ""))
            continue
        spans = sorted(([sp[2], sp[3], [(d, l)]] for d, l, sp in items), key=lambda s: (s[0], s[1]))
        merged = []
        for s in spans:
            if merged and s[0] < merged[-1][1]:
                merged[-1][1] = max(merged[-1][1], s[1]); merged[-1][2] += s[2]
            else:
                merged.append(s)
        for s, e, ds in merged:
            ind = _indent(text, s)
            edits.append((s, 0, "{\n" + "".join(ind + "    " + l + "\n" for _, l in ds) + ind + "    "))
            edits.append((e, 0, "\n" + ind + "}"))
            k = text.find("\n", s, e)
            while k >= 0:                # the wrapped lines one level in (labels too: they stay valid)
                if text[k + 1:k + 2] not in ("\n", ""):
                    edits.append((k + 1, 0, "    "))
                k = text.find("\n", k + 1, e)
            for d, _ in ds:
                edits.append((d.start(), d.end() - d.start(), ""))
    edits.sort(key=lambda x: (x[0], -x[1]), reverse=True)
    last = None
    for p, n, ins in edits:
        if last is not None and p + n > last:
            return None
        text = text[:p] + ins + text[p + n:]
        last = p
    return text


def _indent(text, pos):
    ls = text.rfind("\n", 0, pos) + 1
    return re.match(r"[ \t]*", text[ls:]).group(0)


def variants(text, game=True):
    m, br, res = analyse(text, game)
    ok = [(n, d, sp) for n, d, v, sp in res if v is None]
    out = []
    if not ok:
        return out, res
    for mode in ("wrap", "blockhead"):
        if len(ok) > 1:
            new = rewrite(text, ok, mode)
            if new and new != text:
                out.append((mode + ":all", new))
        for r in ok[:4]:
            new = rewrite(text, [r], mode)
            if new and new != text and all(new != t for _, t in out):
                out.append((mode + ":" + r[0], new))
    return out, res


def _why(v):
    """a refusal's class for the census (callee names and expressions dropped)"""
    if not v:
        return "eligible"
    if v.startswith("callee ") and " arg " in v:
        return "callee: " + re.sub(r" \(.*|: .*", "", v.split(": ", 1)[1]) + (" (nested)" if v.count(": ") > 1 else "")
    return re.sub(r": .*", "", v)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("files", nargs="*")
    ap.add_argument("--census", action="store_true")
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--skip", type=int, default=0)
    ap.add_argument("--where", nargs="*", default=[])
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--rows", default="", help="a file whose lines start with the rows to do (e.g. the closer lines of an --out)")
    ap.add_argument("--tag", default="", help="with --rows: only lines carrying this word (e.g. closer)")
    ap.add_argument("--out", default="")
    ap.add_argument("-j", type=int, default=4)
    ap.add_argument("--done", nargs="*", default=[], help="--out files of earlier runs: their rows are skipped")
    a = ap.parse_args()
    if a.files:
        for f in a.files:
            text = Path(f).read_text(encoding="utf-8", errors="replace")
            vs, res = variants(text)
            for n, d, v, sp in res:
                print("%s\t%s\t%s" % (f, n, v or "ok"))
            for lab, _ in vs:
                print("%s\tvariant %s" % (f, lab))
        return
    import workscope, bestof, match
    T = [time.time()]

    def step(name):
        now = time.time()
        print("scoperec: %-28s %6.1f s" % (name, now - T[0]), file=sys.stderr); T[0] = now
    rows = [r for r in csv.DictReader(open(BEST), delimiter="\t") if r["status"] == "differ" and workscope.in_work_scope(r["where"])]
    if a.where:
        rows = [r for r in rows if r["where"] in set(a.where)]
    if a.rows:
        want = {l.split("\t")[0] for l in Path(a.rows).read_text(encoding="utf-8").splitlines()
                if l.strip() and (not a.tag or "\t%s\t" % a.tag in l)}
        rows = [r for r in rows if r["where"] in want]
    done = {l.split("\t")[0] for f in a.done for l in Path(f).read_text(encoding="utf-8").splitlines() if l.strip()}
    rows = [r for r in rows if r["where"] not in done]
    rows.sort(key=lambda r: r["where"])
    step("rows %d" % len(rows))
    why, items, labels, nrow, cand = collections.Counter(), [], {}, 0, []
    for r in rows:
        if r["origin"] == ORIGIN:
            continue
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        if "&" not in text and "[" not in text:
            continue
        vs, res = variants(text)
        for n, d, v, sp in res:
            why[_why(v)] += 1
        if not vs:
            continue
        nrow += 1
        if nrow <= a.skip or a.census:
            continue
        cand.append((r, vs))
    if a.sample and len(cand) > a.sample:       # an even stride over all modules, not the first N
        k = len(cand) / a.sample
        cand = [cand[int(i * k)] for i in range(a.sample)]
    for r, vs in cand:
        sym = match.marker_symbol(r["path"], r["where"])
        for lab, new in vs:
            items.append((r["where"], sym, new, str(ROOT))); labels[(r["where"], new)] = lab
    step("census")
    print("scoperec: rows with variants %d; locals %s" % (nrow, dict(why.most_common(20))), file=sys.stderr)
    if a.census:
        return
    best = {r["where"]: r for r in rows}
    res = bestof.judge_pool(items, tag=ORIGIN, workers=a.j)
    step("judge %d drafts" % len(items))
    by = collections.defaultdict(list)
    for it, r in zip(items, res):
        if r and r[1] in ("differ", "match", "match?"):
            by[it[0]].append(r)

    def al_of(r):
        v = bestof.ALIGNED.get((r[0], bestof._key(r[4])))
        return v if v is not None and v >= 0 else 1 << 30
    tags, gain, gw, offers, lines, matches = collections.Counter(), 0, 0, [], [], 0
    for w in sorted({it[0] for it in items}):
        rs = by.get(w)
        oa, ow = int(best[w]["aligned"] or 0), int(best[w]["diffs"] or 0)
        if not rs:
            tags["error"] += 1
            continue
        r = min(rs, key=lambda r: (al_of(r), r[2]))
        al = al_of(r)
        tag = "closer" if al < oa or al == oa and r[2] < ow else "same" if (al, r[2]) == (oa, ow) else "worse"
        tags[tag] += 1
        matches += r[1].startswith("match")
        if tag == "closer":
            gain += oa - al; gw += ow - r[2]; offers.append(r)
        lines.append("%s\t%s\taligned %d -> %d\twords %d -> %d\t%s\t%s" % (w, tag, oa, al, ow, r[2], r[1], labels.get((w, r[4]), "?")))
    for l in lines:
        if "\tcloser\t" in l:
            print(l)
    if a.out:
        Path(a.out).write_text("\n".join(lines) + "\n")
    kept = 0
    if a.offer and offers:
        kept = bestof.offer([tuple(r) for r in offers], ORIGIN)
        step("offer")
        print("scoperec: bestof reasons %s" % dict(bestof.REASONS), file=sys.stderr)
    print("scoperec: %d rows judged: %s; closer aligned -%d, words %+d; matches %d; kept %d"
          % (len({it[0] for it in items}), dict(tags), gain, -gw, matches, kept), file=sys.stderr)


if __name__ == "__main__":
    main()
