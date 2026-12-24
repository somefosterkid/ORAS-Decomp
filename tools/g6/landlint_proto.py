"""landlint_proto.py (g6t195): variadic callee declarations  extern "C" RET sub_X(...);  -> real typed prototypes.

honesty.py refuses a draft that declares a callee as f(...). For each such declaration of a draft:
  - a header under include/ that already prototypes the callee is included and the local line dropped;
  - otherwise the prototype is built from the parameter count (config/g6/paramcount.json, else the most arguments
    a call site passes) and the argument types seen at the call sites (pointer -> void *, 8/16-bit ints -> s32/u32,
    struct members read from the per-function layout headers) and written to ONE shared header
    include/<callee module>/<callee>.h that every draft calling it includes.
A callee with wide (64-bit / float) slots, a call with fewer arguments than the count, or a callee that is defined
in the file is left alone (reason returned)."""
import collections, json, re, subprocess
from landlint_retype import gmap     # g6t214: Ghidra's type names -> types.h types
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
DECL = re.compile(r'^extern "C" ([\w ]+?\s*\**)\s*(sub_(?:(\w+?)_)?([0-9A-Fa-f]{8}))\(\.\.\.\);[ \t]*$', re.M)
INTS = {"u8": "u32", "u16": "u32", "s8": "s32", "s16": "s32", "u32": "u32", "s32": "s32", "int": "s32", "uint": "u32"}
_pc = None

def paramcount(mod, addr):
    global _pc
    if _pc is None:
        _pc = json.loads((ROOT / "config/g6/paramcount.json").read_text())
    return _pc.get("%s:%X" % ("code.bin" if mod in (None, "main") else mod, addr))

_HF = {}
_IDX = None
_CALLISH = re.compile(r"\b(\w+)[ \t]*\(")

def proto_index():
    """g6t285: name -> include/ headers with a line  NAME(...);  (the git grep regex of header_for), built ONCE per run
    from one ls-files + one read per header (was one git grep --untracked over 13k headers per callee: 20+ min)"""
    global _IDX
    if _IDX is None:
        r = subprocess.run(["git", "ls-files", "-z", "--cached", "--others", "--exclude-standard", "--", "include"],
                           cwd=ROOT, capture_output=True, text=True)
        idx = {}
        for f in sorted(set(p for p in r.stdout.split("\0") if p)):
            try:
                t = (ROOT / f).read_text(encoding="utf-8", errors="replace")
            except OSError:
                continue
            seen = set()
            for line in t.split("\n"):
                if ";" not in line or "(" not in line:
                    continue
                for m in _CALLISH.finditer(line):
                    rest = line[m.end():]
                    k = min((i for i in (rest.find(";"), rest.find("{")) if i >= 0), default=-1)
                    if k >= 0 and rest[k] == ";" and rest[:k].rstrip(" \t").endswith(")") and m.group(1) not in seen:
                        seen.add(m.group(1)); idx.setdefault(m.group(1), []).append(f)
        _IDX = idx
    return _IDX

LOCAL = re.compile(r'^(?:extern "C" )?(?:static )?\w[\w ]*?[ \t*&]+(\w+)\(([^;{()\n]*)\);[ \t]*$', re.M)

def local_decls(text, rel):
    """g6t285: honesty refuses a one-line local declaration of a function a tracked include/ header prototypes
    ("local declaration of X, which has a prototype in H: include it"): the line becomes #include of H (the judge
    then decides whether the header's types still give the same code)."""
    import honesty
    incs = set(re.findall(r'^#include "([^"]+)"', text, re.M))
    def sub(m):
        if "..." in m.group(2) or m.group(0).split()[0] in ("return", "else", "delete", "goto", "case", "throw", "do"):
            return m.group(0)
        hdr = honesty.proto_headers(m.group(1), rel)
        if not hdr or not hdr[0].startswith("include/"):
            return m.group(0)
        h = hdr[0][len("include/"):]
        if h in incs:
            return ""
        incs.add(h)
        return '#include "%s"' % h
    return LOCAL.sub(sub, text)

def header_for(name, skip=None, n=None):
    """first include/ header prototyping name (g6t285: from proto_index(); a non-identifier name still runs git grep)"""
    if name not in _HF:
        if re.fullmatch(r"\w+", name):
            _HF[name] = list(proto_index().get(name, ()))
        else:
            r = subprocess.run(["git", "grep", "--untracked", "-lE", "-e", r"\b%s[ \t]*\([^;{]*\)[ \t]*;" % name, "--", "include"],
                               cwd=ROOT, capture_output=True, text=True)
            _HF[name] = r.stdout.split()
    fs = [f for f in _HF[name] if f != skip]
    if n is not None and len(fs) > 1:    # g6t234: several headers prototype it (a bx lr stub has one per class): the one whose arity fits the calls
        fit = [f for f in fs if header_count(f, name) == n]
        if fit:
            return fit[0]
    if n is not None and fs and all(header_count(f, name) not in (None, n) for f in fs):
        return None                      # no existing prototype has the arity the calls now have: a header of ours
    return fs[0] if fs else None

def header_count(h, name):
    """g6t226: parameter count of NAME's prototype in include header H (None when unreadable / variadic)"""
    try:
        t = (ROOT / h).read_text(errors="replace")
    except OSError:
        return None
    m = re.search(r"\b%s[ \t]*\(([^;{()]*)\)[ \t]*;" % re.escape(name), t)
    if not m or "..." in m.group(1):
        return None
    a = m.group(1).strip()
    return 0 if a in ("", "void") else len(split_args(a))


def split_args(s):
    out, d, cur = [], 0, ""
    for ch in s:
        if ch in "([": d += 1
        elif ch in ")]": d -= 1
        if ch == "," and d == 0:
            out.append(cur); cur = ""
        else:
            cur += ch
    if cur.strip(): out.append(cur)
    return [a.strip() for a in out]

def calls(text, name):
    res = []
    for m in re.finditer(r"(?<![\w>.])%s\s*\(" % re.escape(name), text):     # g6t1201: Ghidra breaks a long call after the name ("f\n  (a,b);"): was read as no call, so a header of fewer parameters was taken (#140)
        i, d = m.end(), 1
        while i < len(text) and d:
            d += {"(": 1, ")": -1}.get(text[i], 0); i += 1
        if d == 0 and not text[:m.start()].rstrip().endswith('extern "C"') and text[m.start() - 1:m.start()] != " " or True:
            line = text[text.rfind("\n", 0, m.start()) + 1:m.start()]
            if line.lstrip().startswith("extern"): continue
            res.append(split_args(text[m.end():i - 1]))
    return res

def var_types(text):
    vt = {}
    for m in re.finditer(r"(?:^|[(,]\s*|^\s+)((?:Unk_\w+|[usf]\d+|int|uint|ulong|undefined\d?|byte|char|short|ushort|void)\s*\**)\s*(\w+)(?=\s*[;,)=\[])", text, re.M):
        vt.setdefault(m.group(2), m.group(1).replace(" ", "") + ("*" if text[m.end():].lstrip()[:1] == "[" and "*" not in m.group(1) else ""))   # g6t297: a local array decays to a pointer
    return vt

def member_type(sname, off, depth=0):
    for d in ("main", ""):
        pass
    for p in ROOT.glob("include/*/%s.h" % sname):
        t = p.read_text()
        m = re.search(r"^\s*([\w ]+?\s*\**)\s*m_%s\b\s*(?:\[[^\]]*\])?;" % off, t, re.M)
        if m: return m.group(1).replace(" ", "")
    return None

def _is_float_arg(a, vt):
    """g6t716 (from g6t705): a float argument slot is f32, not s32 (a hard-float call passes it in s0..s3 / promotes a (...) slot to double).
    Reuses scout_g6t705_fltproto.is_float over the draft's f32 locals."""
    try:
        import scout_g6t705_fltproto as F
    except Exception:       # noqa: no float detector, no float slots
        return False
    return F.is_float(a, {n for n, t in vt.items() if t in ("f32", "float")}, set())

def arg_type(a, vt):
    if _is_float_arg(a, vt):
        return "f32"
    a = re.sub(r"^\((?:const )?[\w ]+ ?\**\)\s*", lambda m: "", a.strip()) if re.match(r"^\([\w ]+\**\)\s*\w", a.strip()) and False else a.strip()
    cast = re.match(r"^\(([\w ]+?\s*\**)\)\s*[\w(&*]", a)
    if cast:
        t = cast.group(1).replace(" ", "")
        return "void*" if "*" in t else INTS.get(t, "?")
    if re.fullmatch(r"-?(?:0[xX][0-9A-Fa-f]+|\d+)", a): return "?"
    if a.startswith("&"): return "void*"
    if a.startswith('"') and a.endswith('"') and a.count('"') == 2: return "const char*"     # g6t297: a string literal is a const char *
    if a.startswith("'"): return "?"
    pm = re.match(r"(\w+)\s*[-+]\s*\w+$", a)     # g6t297: pointer +- integer is a pointer
    if pm and "*" in vt.get(pm.group(1), ""): return "void*"
    m = re.fullmatch(r"(\w+)((?:->m_[0-9a-f]+)*)", a)
    if not m: return "?"
    t = vt.get(m.group(1))
    if not t: return "?"
    for fld in re.findall(r"->m_([0-9a-f]+)", m.group(2)):
        t = t.rstrip("*")
        if not t.startswith("Unk_"): return "?"
        t = member_type(t, fld) or "?"
        if t == "?": return "?"
    if "*" in t: return "void*"
    return INTS.get(t, "?")

_RD = {}
ALL = frozenset(range(4))


def _where(mod, addr):
    return ("0x%08X" % addr) if mod in (None, "main", "code.bin") else "%s:0x%08X" % (mod, addr)


def _thumb(where):
    """g6t228: functions.csv marks where Thumb."""
    import match
    mod, at = match.split_where(where)
    e = match.functable.table().get(mod, {}).get(at)
    return e is not None and e[2] == "thumb"


def reads_at(where, depth=0):
    """set of the parameter registers r0-r3 the game function WHERE (main name space) can read while they still hold
    the caller's value (g6t206): forward may-dataflow over its CFG with capstone's register access lists; a bl/tail b
    passes the live ones on (the callee's own reads, 12 levels), an indirect branch / call / switch reads every live
    one. None when the function cannot be placed. Conservative: a read on any path counts."""
    if where in _RD:
        return _RD[where]
    _RD[where] = ALL              # recursion guard
    import argfill
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_GRP_CALL
    from capstone.arm import ARM_CC_AL, ARM_CC_INVALID, ARM_OP_IMM
    g = argfill.game(where)
    if not g or _thumb(where):      # g6t228: Thumb code is not read in ARM mode (bogus calls, negative targets)
        _RD[where] = None
        return None
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM); md.detail = True
    ins = list(md.disasm(g["image"].bytes(g["start"], g["end"] - g["start"]), g["start"]))
    idx = {x.address: k for k, x in enumerate(ins)}
    tgts = {x.operands[0].imm for x in ins if x.mnemonic.startswith("b") and x.operands and
            x.operands[0].type == ARM_OP_IMM}
    r2m = argfill._r2m()

    def sub(target):
        if depth >= 12:
            return ALL
        main = r2m.get((g["mod"], target), target - g["delta"])
        if main < 0:
            return ALL
        r = reads_at(_where(g["mod"], main), depth + 1)
        return ALL if r is None else r
    st = {0: frozenset(ALL)}; work = [0]; rd = set()
    while work:
        k = work.pop()
        if k >= len(ins):       # g6t260: no return and no branch at the end: the code falls through into the next
            rd |= sub(g["end"]) & st[k]     # function (a tail call armcc placed right behind it, sub_DllBattle_0006FCC0)
            continue
        x, S = ins[k], st[k]
        cond = x.cc not in (ARM_CC_AL, ARM_CC_INVALID)
        try:
            r, w = x.regs_access()
        except Exception:      # noqa: an instruction capstone cannot describe reads everything live
            rd |= S; continue
        rn = {x.reg_name(q) for q in r}; wn = {x.reg_name(q) for q in w}
        imm = x.operands[0].imm if x.operands and x.operands[0].type == ARM_OP_IMM else None
        mn = x.mnemonic
        if mn == "bx" and x.op_str == "lr":
            rn = {"lr"}                  # capstone lists the return registers as read
        if cond:                         # movne rX / moveq rX (flags untouched between): the pair writes rX
            opp = x.cc + 1 if x.cc % 2 else x.cc - 1
            for j in range(k - 1, max(-1, k - 5), -1):
                if ins[j + 1].address in tgts:
                    break
                y = ins[j]
                try:
                    yr, yw = y.regs_access()
                except Exception:   # noqa
                    break
                ywn = {y.reg_name(q) for q in yw}
                if y.cc == opp and ywn & wn & {"r0", "r1", "r2", "r3"}:
                    cond = False
                    wn = ywn & wn
                    break
                if "cpsr" in ywn or "pc" in ywn:
                    break
        succ = []
        if CS_GRP_CALL in x.groups:
            rd |= (sub(imm) if imm is not None and mn.startswith("bl") and not mn.startswith("blx") else ALL) & S
            rd |= {q for q in S if "r%d" % q in rn}
            out = S if cond else S - ALL
            succ.append(k + 1)
        else:
            rd |= {q for q in S if "r%d" % q in rn}
            out = S if cond else S - {q for q in range(4) if "r%d" % q in wn}
            if mn.startswith("b") and imm is not None and not mn.startswith(("bic", "bfc", "bfi", "bkpt")):
                if imm in idx and g["start"] <= imm < g["end"]:
                    succ.append(idx[imm])
                else:
                    rd |= sub(imm) & S
                if cond:
                    succ.append(k + 1)
            elif "pc" in wn:
                ret = (mn.startswith("bx") and "lr" in rn and len(rn - {"lr"}) == 0) or \
                    (mn.startswith(("pop", "ldm")) and "sp" in rn) or (mn.startswith("mov") and rn == {"lr"})
                if not ret:
                    rd |= out
                if cond:
                    succ.append(k + 1)
            else:
                succ.append(k + 1)
        for j in succ:
            if j not in st or not out <= st[j]:
                st[j] = st.get(j, frozenset()) | out; work.append(j)
    _RD[where] = frozenset(rd)
    return _RD[where]


def va_named(mod, addr):
    """g6t1164: named parameters of a C variadic game function: its first instruction pushes argument registers only, and
    va_start takes the address of a slot in that area (add rX, sp, #K); 0 = not one"""
    import argfill
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    g = argfill.game(_where(mod, addr))
    if not g or _thumb(_where(mod, addr)):
        return 0
    down = 0
    for k, x in enumerate(Cs(CS_ARCH_ARM, CS_MODE_ARM).disasm(g["image"].bytes(g["start"], min(g["end"] - g["start"], 96)), g["start"])):
        regs = re.findall(r"r\d+|lr", x.op_str) if x.mnemonic == "push" else []
        if k == 0:
            if not regs or regs[-1] != "r3" or set(regs) - {"r0", "r1", "r2", "r3"}:
                return 0
            top = 4 - len(regs)
        if x.mnemonic == "push":
            down += 4 * len(regs)
        elif x.mnemonic == "vpush":
            return 0
        elif (m := re.fullmatch(r"sp, sp, #(\w+)", x.op_str)) and x.mnemonic == "sub":
            down += int(m.group(1), 0)
        elif x.mnemonic == "add" and (m := re.fullmatch(r"\w+, sp, #(\w+)", x.op_str)):
            n = int(m.group(1), 0) - down + 16
            if n in (4, 8, 12, 16) and n >= 4 * top:
                return n // 4
        elif x.mnemonic.startswith("b"):
            continue
    return 0


def reads(name):
    """number of leading parameters callee NAME can read (max register read + 1), None when unknown"""
    m = re.fullmatch(r"sub_(?:(\w+?)_)?([0-9A-Fa-f]{8})", name)
    if not m:
        return None
    r = reads_at(_where(m.group(1), int(m.group(2), 16)))
    return None if r is None else (max(r) + 1 if r else 0)


def call_counts(texts):
    """{callee: most arguments any of the drafts passes}: a matching draft sets up every register it passes, so the
    game's call does too and the callee takes at least that many (paramcount 'call'/'use' are lower bounds, and a
    matched head cannot show unused trailing parameters: an empty sub_0014EA9C() is called with 3) (g6t197)"""
    out = {}; keep = {}
    for text in texts:
        for m in DECL.finditer(text):
            for c in calls(text, m.group(2)):
                out[m.group(2)] = max(out.get(m.group(2), 0), len(c))
                while c and _droppable(c[-1]):
                    c = c[:-1]
                keep[m.group(2)] = max(keep.get(m.group(2), 0), len(c))
    # g6t206: a callee whose game code never reads parameter k (reads_at) takes no more than it reads: the count is
    # lowered to what it reads (or the most side-effect-free-trimmed arguments a draft passes), the drafts' extra
    # trailing arguments are dropped (trim_long) and the judge decides
    _LOW.clear()
    for name, n in out.items():
        if n > 4:       # g6t1164: reads() knows r0-r3 only; a draft that passes stack arguments and matches is right
            continue    # (every 5+ argument callee was cut to 4: "proto judge differ" / #140 on 60+ held drafts)
        m = re.fullmatch(r"sub_(?:(\w+?)_)?([0-9A-Fa-f]{8})", name)
        e = paramcount(m.group(1), int(m.group(2), 16)) if m else None
        r = reads(name)
        if r is not None and r < max(n, e["count"] if e else 0):
            _LOW[name] = out[name] = max(r, keep.get(name, 0))
    return out


_LOW = {}


def _droppable(a):
    """an argument expression with no call, assignment or ++/--: dropping it removes no side effect"""
    return not re.search(r"\w\s*\(|\+\+|--|(?<![=!<>])=(?!=)", a)


def trim_long(text, n_of):
    """calls of the lowered callees cut to their count (only side-effect-free trailing arguments)"""
    import argfill, farfix
    for name, n in n_of.items():
        while True:
            for m in re.finditer(r"\b%s\s*\(" % re.escape(name), text):
                j = farfix._close(text, m.end() - 1)
                a = text[m.end():j] if j >= 0 else ""
                args = [x.strip() for x in farfix._top_split(a)] if a.strip() else []
                line = text[text.rfind("\n", 0, m.start()) + 1:m.start()]
                if len(args) > n and all(_droppable(x) for x in args[n:]) and "extern" not in line:
                    text = text[:m.end()] + ", ".join(args[:n]) + text[j:]
                    break
            else:
                break
    return text

def tail_fill(text, need):
    """g6t226: 'return CALLEE(args);' of a callee taking more (a tail call armlink turned into a fall-through: no bl for
    argfill to read): the missing argument registers r<k> (k < 4) still hold the function's own entry values, so they
    are its own k-th parameter (the head grows 's32 af_pK' for a missing one, as argfill's widening does)"""
    mk = re.search(r"^//! (?:\w+:)?0x[0-9A-Fa-f]+ (\w+)", text, re.M)
    if not mk:
        return text
    hm = re.search(r'^(extern "C" [^\n;{}()]*?\b%s\s*\()([^()]*)(\)\s*\{)' % re.escape(mk.group(1)), text, re.M)
    if not hm:
        return text
    ps = [] if hm.group(2).strip() in ("", "void") else split_args(hm.group(2))
    names = [re.findall(r"\w+", x)[-1] for x in ps]
    for name, n in need.items():
        for m in list(re.finditer(r"(?<![\w>.])return\s+%s\s*\(" % re.escape(name), text)):
            pass
        m = re.search(r"(?<![\w>.])return\s+%s\s*\(" % re.escape(name), text)
        if not m:
            continue
        j = m.end(); d = 1
        while j < len(text) and d:
            d += {"(": 1, ")": -1}.get(text[j], 0); j += 1
        args = split_args(text[m.end():j - 1])
        if len(args) >= n or n > 4:
            continue
        add = []
        for k in range(len(args), n):
            while len(names) <= k:
                ps.append("s32 af_p%d" % len(names)); names.append("af_p%d" % len(names))
            add.append(names[k])
        text = text[:m.end()] + ", ".join(args + add) + text[j - 1:]
        hm = re.search(r'^(extern "C" [^\n;{}()]*?\b%s\s*\()([^()]*)(\)\s*\{)' % re.escape(mk.group(1)), text, re.M)
        text = text[:hm.start(2)] + ", ".join(ps) + text[hm.end(2):]
    return text


def adopt_header_types(text, rel):
    """g6t226: a bare own parameter handed to a pointer parameter of an existing typed header (the callee's Arg0 struct
    or void *) takes that type itself, when it is declared as a plain 32-bit int (the judge refuses a bad guess)"""
    mk = re.search(r"^//! (?:\w+:)?0x[0-9A-Fa-f]+ (\w+)", text, re.M)
    if not mk:
        return text
    hm = re.search(r'^(extern "C" [^\n;{}()]*?\b%s\s*\()([^()]*)(\)\s*\{)' % re.escape(mk.group(1)), text, re.M)
    if not hm or hm.group(2).strip() in ("", "void"):
        return text
    ps = split_args(hm.group(2))
    for m in re.finditer(r"(?<![\w>.])(sub_(?:\w+?_)?[0-9A-Fa-f]{8})\(", text):
        h = header_for(m.group(1), rel)
        if not h:
            continue
        try:
            ht = (ROOT / h).read_text(errors="replace")
        except OSError:
            continue
        pm = re.search(r"\b%s[ \t]*\(([^;{()]*)\)[ \t]*;" % re.escape(m.group(1)), ht)
        if not pm:
            continue
        hp = split_args(pm.group(1))
        j = m.end(); d = 1
        while j < len(text) and d:
            d += {"(": 1, ")": -1}.get(text[j], 0); j += 1
        for a, t in zip(split_args(text[m.end():j - 1]), hp):
            ty = re.sub(r"\s*\b\w+$", "", t).strip()
            if not ty.endswith("*"):
                continue
            for i, q in enumerate(ps):
                if re.fullmatch(r"(s32|u32|int)\s+%s" % re.escape(a), q):
                    ps[i] = "%s %s" % (ty, a) if ty.endswith(" *") else "%s %s" % (ty, a)
    return text[:hm.start(2)] + ", ".join(ps) + text[hm.end(2):] if ", ".join(ps) != hm.group(2) else text


def fill_short(text, need):
    """argfill the calls shorter than need {callee: count} from the game's registers at the bl (zeros included);
    the count override is put into argfill's paramcount table for this call only"""
    import argfill
    argfill._pcount("code.bin", 0)
    base = argfill._PC["d"]; over = dict(base)
    for name, n in need.items():
        m = re.fullmatch(r"sub_(?:(\w+?)_)?([0-9A-Fa-f]{8})", name)
        mod = "code.bin" if m.group(1) in (None, "main") else m.group(1)
        over["%s:%X" % (mod, int(m.group(2), 16))] = dict(base.get("%s:%X" % (mod, int(m.group(2), 16))) or {}, count=n)
    argfill._PC["d"] = over
    try:
        return argfill.fill(text, ld=True, zero=True, widen_own=True)
    except Exception:   # noqa: a draft argfill cannot read is left short
        return text
    finally:
        argfill._PC["d"] = base

LIFT = re.compile(r'^(extern "C" [^\n;{}]*?\b(sub_\w+)\([^;{}\n]*\);) // protovar: shared header (include/[\w/.]+\.h)[ \t]*$', re.M)

def lift_marked(text, rel):
    """g6t296: protovar.py writes a typed prototype it built into the draft as ONE marked line (a best draft is a
    single file); at landing the line goes to that shared header (new) or becomes an #include of it (it exists)"""
    heads, incs = {}, []
    def sub(m):
        hp = m.group(3)
        if not (ROOT / hp).exists():
            g = "INCLUDE_%s_H" % m.group(2).upper()
            heads[hp] = '// callee prototype (g6t296 protovar): typed from the matched head or the call sites\n#ifndef %s\n#define %s\n\n#include "types.h"\n\n%s\n\n#endif\n' % (g, g, m.group(1))
        incs.append(hp[len("include/"):])
        return ""
    text = LIFT.sub(sub, text)
    inc = "".join('#include "%s"\n' % i for i in dict.fromkeys(incs) if '#include "%s"' % i not in text)
    if inc:
        text = text.replace('#include "types.h"\n', '#include "types.h"\n' + inc, 1) if '#include "types.h"\n' in text else inc + text
    return text, heads

def transform(text, rel, counts=None):
    """g6t259: a deleting destructor drafted without its this parameter (D1(); _ZdlPv();) is restored first (d0fix)"""
    import d0fix
    text, h0, w0 = d0fix.land(text, rel)
    text, h1 = lift_marked(text, rel)
    out, heads, why = _transform(text, rel, counts)
    import mangleproto      # g6t778: variadic decls of mangled callees typed from the mangling
    out, h2 = mangleproto.apply(out, rel, ROOT)
    heads = dict(h0, **h1, **heads, **h2)
    if w0:
        why = dict(why, d0=w0)
    return out, heads, why

_DELCALL = re.compile(r"^([ \t]*)((sub_\w+)\((?:[^;()]|\([^;()]*\)|\((?:[^;()]|\([^;()]*\))*\))*\));[ \t]*\n[ \t]*(_ZdlPv|_ZdaPv)\(\s*\);", re.M)
_DELIF = re.compile(r"^([ \t]*if \(([^;{}\n]+?) != 0\) \{[ \t]*\n[ \t]*)(_ZdlPv|_ZdaPv)\(\s*\);", re.M)

def delete_args(text):
    """g6t293: a global deallocator drafted with no argument. The game passes r0 as it stands: after  X(...);  that is
    X's return value (a destructor returns this), so  X(...); _ZdlPv();  ->  _ZdlPv(X(...));  and X's local variadic
    prototype returns void * (the type at the source, not a cast at the use); after  if (E != 0) {  the tested E."""
    names = {m.group(3) for m in _DELCALL.finditer(text)}
    text = _DELCALL.sub(lambda m: "%s%s(%s);" % (m.group(1), m.group(4), m.group(2)), text)
    for name in names:
        text = re.sub(r'^extern "C" [\w ]+?\s*\**\s*%s\(\.\.\.\);' % re.escape(name), 'extern "C" void *%s(...);' % name,
                      text, flags=re.M)
    return _DELIF.sub(lambda m: "%s%s(%s);" % (m.group(1), m.group(3), m.group(2)), text)

_PTRP = {}


def ptr_params(name):
    """g6t309: parameter indexes of NAME the game uses as pointers (protoinfer.py -> config/g6/ptrparams.json)"""
    if "d" not in _PTRP:
        try:
            _PTRP["d"] = json.load(open(ROOT / "config" / "g6" / "ptrparams.json"))
        except (OSError, ValueError):
            _PTRP["d"] = {}
    return _PTRP["d"].get(name, ())


SITES = {}      # g6t356 sigsolve: callee -> [(draft, declared return, [[slot evidence per argument] per call])]
SOLVED = {}     # g6t356 sigsolve: callee -> (return type, [slot type]) used by every draft instead of its own guess
CONFLICT = {}   # g6t356 sigsolve: callee -> slots where one caller passes an int and another a pointer

def slot(a, vt):
    """g6t356: one argument's evidence: arg_type, plus a non-zero int literal = int (0 fits a pointer too)"""
    t = arg_type(a, vt)
    if t == "?" and re.fullmatch(r"-?(?:0[xX][0-9A-Fa-f]+|\d+)[uUlL]*", a.strip()) and int(re.sub(r"[uUlL]+$", "", a.strip()), 0) != 0:
        return "int"
    return t

def solve():
    """g6t356 sigsolve (design g6t342 LANDFIX section 3): ONE prototype per variadic callee from the call sites of every
    draft (SITES, filled by a dry transform pass), instead of each draft's own guess (the shared header was the last
    writer's: other drafts were judged against it and failed #167). Per slot: pointer only -> void * (const char * when
    every pointer is a string), int only -> s32 (u32 when every int is u32), both -> the majority, slot listed in
    CONFLICT (the minority drafts still fail and are put back; no casts are added). Arity: every draft must agree."""
    SOLVED.clear(); CONFLICT.clear()
    for name, recs in SITES.items():
        ns = {len(c) for _, _, cs in recs for c in cs}
        rets = collections.Counter(r for _, r, _ in recs)
        if len(ns) != 1:
            continue
        n = ns.pop(); out = []
        for i in range(n):
            ev = collections.Counter()
            for _, _, cs in recs:
                for c in cs:
                    t = c[i]
                    if t.endswith("*"): ev["str" if t == "const char*" else "ptr"] += 1
                    elif t in ("s32", "int"): ev["s32"] += 1
                    elif t == "u32": ev["u32"] += 1
                    elif t == "f32": ev["f32"] += 1
            p, k = ev["ptr"] + ev["str"], ev["s32"] + ev["u32"]
            if p and k:
                CONFLICT.setdefault(name, []).append(i)
            if p > k or (p and p == k and i in ptr_params(name)):
                out.append("const char*" if not ev["ptr"] else "void*")
            elif ev["f32"] > k:
                out.append("f32")       # g6t716: every float site, no int evidence ahead of it
            elif k:
                out.append("u32" if not ev["s32"] else "s32")
            else:
                out.append("?")
        nv = collections.Counter({r: k for r, k in rets.items() if r != "void"})   # a caller using the result wins over void
        SOLVED[name] = ((nv or rets).most_common(1)[0][0], out)
    return SOLVED

CALLEE = re.compile(r"(?<![\w>.])(sub_(?:\w+?_)?[0-9A-Fa-f]{8})\(")

def short_included(text, rel, skip=()):
    """g6t778: {callee: count} for calls of a callee whose INCLUDED header takes more arguments than every call passes
    (m2c/Ghidra drop an argument register that still holds the value; local_decls turned the f(...) into the #include):
    fill_short reads the missing ones from the game's registers at the bl. Was: #165 too few arguments (27 drafts)."""
    own = re.search(r"^//! (?:\w+:)?0x[0-9A-Fa-f]+ (\w+)", text, re.M)
    decl = {m.group(2) for m in DECL.finditer(text)}
    out = {}
    for name in dict.fromkeys(CALLEE.findall(text)):
        if name in skip or name in decl or (own and name == own.group(1)):
            continue
        header_for(name, rel)
        inc = [h for h in _HF.get(name, ()) if h != rel and '#include "%s"' % h[len("include/"):] in text]
        if len(inc) != 1:
            continue
        k = header_count(inc[0], name)
        cs = calls(text, name)
        if k and cs and k > max(map(len, cs)) and k <= 4:
            out[name] = k
    return out

def header_arity(text, rel):
    """g6t1176: {callee: count} for the variadic callees whose committed headers all state one arity that covers every
    register the callee's game code reads: that header is right and its count wins over call_counts.  One draft that
    passes leftover registers raised the count of sub_DllBattle_00071668 (reads r0 only) to 3, rewrote the shared header,
    and every other draft of the batch then failed to compile against it (#165, 25 drafts)."""
    out = {}
    for m in DECL.finditer(text):
        name = m.group(2)
        header_for(name, rel)
        ns = {header_count(h, name) for h in _HF.get(name, ()) if h != rel and tracked(h)}
        if len(ns) != 1 or None in ns or not min(ns) <= 4:
            continue
        n = ns.pop(); r = reads_at(_where(m.group(3), int(m.group(4), 16))); e = paramcount(m.group(3), int(m.group(4), 16))
        head = next((k for k in range(5) if k not in r), 5) if r is not None else None   # {0,3}: r3 is a leftover its
        if (head is not None and head <= n) or (e and max(e["count"], e.get("use", 9)) <= n and e.get("sites", 0) >= 20):     # callee reads
            out[name] = n
    return out


_TRACKED = {}

def tracked(h):
    """h is committed (a header this staging run wrote itself is only a guess from the drafts)"""
    if ROOT not in _TRACKED:
        r = subprocess.run(["git", "ls-files", "include"], cwd=ROOT, capture_output=True, text=True)
        _TRACKED[ROOT] = set(r.stdout.split("\n"))
    return h in _TRACKED[ROOT]


def _transform(text, rel, counts=None):
    """(new text, {header path: text}, {callee: reason}); counts {callee: most arguments a draft passes} raises the
    paramcount.json count (call_counts), calls short of the count are filled from the game (fill_short)"""
    counts = counts or {}
    text = delete_args(text)
    for mg, op in (("_ZdlPv", "operator delete"), ("_ZdaPv", "operator delete[]")):     # g6t206: the global
        d = re.compile(r'^extern "C" [\w ]+?\s*\**\s*%s\(\.\.\.\);[ \t]*\n' % mg, re.M)   # deallocators by name
        if d.search(text) and not re.search(r"\b%s\s*\(\s*\)" % mg, text) and \
                not re.search(r"=\s*(?:\([^()]*\)\s*)?%s\s*\(" % mg, text):
            text = re.sub(r"\b%s\s*\(" % mg, op + "(", d.sub("", text))
    need = {}
    low = {m.group(2): _LOW[m.group(2)] for m in DECL.finditer(text) if m.group(2) in _LOW}
    for nm in list(low):             # g6t234: an existing header prototype of the arity the draft passes keeps the draft's call (a bx lr stub the game
        n0 = max(map(len, calls(text, nm)), default=0)    # calls with zeroed argument registers: trimming the call changes the code)
        hh = header_for(nm, rel, n0)
        if n0 and hh and header_count(hh, nm) == n0:
            del low[nm]
    kept = header_arity(text, rel)
    low.update(kept)
    if low:
        text = trim_long(text, low)
    for m in DECL.finditer(text):
        e = paramcount(m.group(3), int(m.group(4), 16))
        n = low[m.group(2)] if m.group(2) in low else max(e["count"] if e else 0, counts.get(m.group(2), 0))
        h = header_for(m.group(2), rel, max(map(len, calls(text, m.group(2))), default=None))
        if not h and m.group(2) not in low:
            # g6t778: no header has the arity the draft's calls pass, but an existing header takes MORE (a call m2c/Ghidra
            # wrote short because r0-r3 still held the values): its count wins and fill_short reads the missing
            # arguments from the game's registers at the bl (was: a new 0-arity header -> #165 too few arguments)
            h0 = header_for(m.group(2), rel)
            if h0 and (header_count(h0, m.group(2)) or 0) > max(map(len, calls(text, m.group(2))), default=0):
                h = h0
        if h:     # g6t226: an existing typed header (another draft's, e.g. the callee with an Arg0 struct) fixes the count
            n = max(n, header_count(h, m.group(2)) or 0)
        if any(len(c) < n for c in calls(text, m.group(2))):
            need[m.group(2)] = n
    inc_need = short_included(text, rel, need)
    if inc_need:        # g6t778: only these calls; every other callee keeps the count its calls pass (argfill otherwise
        keep = {n: max(map(len, calls(text, n)), default=0) for n in dict.fromkeys(CALLEE.findall(text)) if n not in inc_need}
        text = fill_short(text, dict(keep, **inc_need))     # filled calls of other callees too: 15 -> 24 #140 errors)
    if need:
        text = fill_short(text, need)
        text = tail_fill(text, need)
    text = adopt_header_types(text, rel)
    heads, why, out = {}, {}, text
    local = {}
    vt = var_types(text)
    incs = []
    for m in list(DECL.finditer(text)):
        ret, name, mod, addr = m.group(1).strip(), m.group(2), m.group(3), int(m.group(4), 16)
        h = header_for(name, rel, max(map(len, calls(text, name)), default=None))
        if not h and name in kept:      # a call longer than the header even after trim_long: never a second prototype
            why[name] = "longer than its header"; continue
        if h:
            incs.append(h[len("include/"):]); continue
        e = paramcount(mod, addr)
        if e and e["wide"]: why[name] = "wide"; continue
        cs = calls(text, name)
        n = max(low[name] if name in low else max(e["count"] if e else 0, counts.get(name, 0)),
                max(map(len, cs)) if cs else 0)
        if not cs and not e: why[name] = "no call"; continue
        if any(len(c) < n for c in cs):
            ks = {len(c) for c in cs}
            if len(ks) == 1 and cs and not any(len(c) > len(cs[0]) for c in cs):
                # g6t214: every call of this draft passes the same count: a local typed prototype of exactly that arity
                k = ks.pop(); ty = ["?"] * k
                for c in cs:
                    for i, a in enumerate(c):
                        t = arg_type(a, vt)
                        if t != "?" and (ty[i] == "?" or (t.endswith("*") and ty[i] != "void*")): ty[i] = t
                ty = [("void *" if t == "void*" or (t == "?" and i in ptr_params(name)) else ("const char *" if t == "const char*" else (t if t != "?" else "s32"))) for i, t in enumerate(ty)]
                sig = ", ".join(("%s a%d" % (t, i)) if not t.endswith("*") else ("%sa%d" % (t, i)) for i, t in enumerate(ty)) or "void"
                local[name] = 'extern "C" %s %s(%s);' % (ret, name, sig)
                continue
            why[name] = "short call"; continue
        if any(len(c) > n for c in cs): why[name] = "long call"; continue
        types = ["?"] * n
        for c in cs:
            for i, a in enumerate(c):
                t = arg_type(a, vt)
                if t != "?" and (types[i] == "?" or (t.endswith("*") and types[i] != "void*")): types[i] = t
        SITES.setdefault(name, []).append((rel, ret, [[slot(a, vt) for a in c] for c in cs]))     # g6t356 sigsolve evidence
        if name in SOLVED and len(SOLVED[name][1]) == n:      # g6t356 sigsolve: the one signature solved over every draft
            ret, types = SOLVED[name][0], list(SOLVED[name][1])
        types = [("void *" if t == "void*" or (t == "?" and i in ptr_params(name)) else ("const char *" if t == "const char*" else (t if t != "?" else "s32"))) for i, t in enumerate(types)]
        sig = ", ".join("%s a%d" % (t, i) if not t.endswith("*") else "%sa%d" % (t, i) for i, t in enumerate(types)) or "void"
        k = va_named(mod, addr)
        if k and n > k and (types[k - 1] == "const char *" or any(x in ("f32", "f64", "float", "double") for x in types[k:])):
            sig = ", ".join(sig.split(", ")[:k]) + ", ..."      # a real C variadic: the callee stores its argument registers
        folder = "main" if mod in (None, "main") else mod
        hp = "include/%s/%s.h" % (folder, name)
        g = "INCLUDE_%s_H" % name.upper()
        heads[hp] = gmap('// callee prototype (g6t195): parameter count from paramcount.json, types from the call sites\n#ifndef %s\n#define %s\n\n#include "types.h"\n\nextern "C" %s %s(%s);\n\n#endif\n' % (g, g, ret, name, sig))
        incs.append("%s/%s.h" % (folder, name))
    if not incs and not heads and not local:
        return text, heads, why
    done = {n for n in (m.group(2) for m in DECL.finditer(text)) if n not in why}
    out = DECL.sub(lambda m: local[m.group(2)] if m.group(2) in local else ("" if m.group(2) in done else m.group(0)), text)
    inc = "".join('#include "%s"\n' % i for i in dict.fromkeys(incs))
    out = re.sub(r'(#include "types.h"\n)', lambda m: m.group(1) + inc, out, count=1)
    if inc and inc not in out:      # g6t234: a draft without types.h (the macro preamble form): the includes follow its last preprocessor line
        ls = out.split("\n"); last = max([k for k, l in enumerate(ls) if l.startswith("#") and not l.rstrip().endswith("\\")], default=-1)
        ls[last + 1:last + 1] = inc.rstrip("\n").split("\n")
        out = "\n".join(ls)
    return out, heads, why
