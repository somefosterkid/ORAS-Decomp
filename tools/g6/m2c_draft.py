"""m2c as a second drafter: m2c's ARM decompiler on our capstone asm, given our context, made C++ and judged.

    $G6_ROOT/venv/bin/python -I tools/g6/m2c_draft.py [--n 300 --seed 1] [--all] [--where W] [--commit BRANCH]

Context (m2c --context, cached in $G6_ROOT/cache/m2c, rebuilt only when its inputs change):
  types.c   C view of every class layout of include/ (ghidra_types.py's clang dump: own + base members flattened,
            member objects by value, gaps and unions as u8 pads, so every field sits at its real offset)
  protos_<program>.c   a prototype of every function of the program from its Ghidra draft's signature (return type,
            parameter count), parameters typed with our classes where the typed draft has them; this-functions
            (vtables.csv / ctors.csv classes, ghidra_types.this_classes) take "Class *this" first.
asm: m2c_bake.asm_of (CRO relocations applied), literal pool words naming functions and data_ symbols.
m2c runs in-process in a pool (nice 19), its output cached by hash of the asm and of the context it used.
Cleanup C -> C++ (cxx()): our class names and headers back, this -> self, unknown types as s32, void * math as
u8 *, globals extern by their judge names (data_<Module>_<addr>), callees declared extern "C" with the same
prototypes m2c saw. Judged like autoport (as-rev2; matches then on both games), near misses to farm/nearmiss.tsv
(origin m2c). Timing per step in logs/timings.tsv (m2c_draft_*)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import contextlib
import functools
import hashlib
import io
import json
import os
import re
import sys
import time
from multiprocessing import Pool
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import ramdir  # noqa: E402  first: .pyc files to RAM
os.environ.setdefault("MATCH_VERSION", "as-rev2")
import autoport
import draftrules
import farfix
import ghidra_run
import ctorthis
import ghidra_types
import m2c_arm
import m2c_bake
import match
import protos as g6protos     # (m2c_draft has its own protos())
import rules
import timing

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CDIR = G6 / "cache" / "m2c"
CTX_GB = float(os.environ.get("M2C_CTX_GB", "1.8"))     # RSS of a context worker (g6t153: one function's slice, was 1.6 with whole types.c)
WORK = G6 / "farm" / "m2c_drafts"
KEEP = G6 / "farm" / "attempts" / "m2c"
M2C = f"{_G6_ROOT}/ref/m2c"
PASS_VERSION = 2     # passrecord.py "m2cgoto": raise only when the +go drafts can differ for the same row
GOTOS = os.environ.get("M2C_GOTOS", "0") != "0"     # g6t804: the +go (address-order goto) variants

CTXU8 = os.environ.get("G6_CTXU8", "1") != "0"     # g6t874: unknown pointer members as u8 * in the m2c types context
CPRIM = {"u8": "u8", "s8": "s8", "char": "u8", "signed char": "s8", "unsigned char": "u8", "_Bool": "u8", "bool": "u8",
         "BOOL": "s32", "u16": "u16", "s16": "s16", "short": "s16", "unsigned short": "u16", "char16_t": "u16",
         "wchar_t": "u32", "u32": "u32", "s32": "s32", "int": "s32", "unsigned int": "u32", "long": "s32",
         "unsigned long": "u32", "size_t": "u32", "uintptr_t": "u32", "u64": "u64", "s64": "s64", "long long": "s64",
         "unsigned long long": "u64", "f32": "f32", "float": "f32", "f64": "f64", "double": "f64",
         "vu8": "u8", "vu16": "u16", "vu32": "u32", "vs32": "s32"}
SIZE = {"u8": 1, "s8": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "u64": 8, "s64": 8, "f32": 4, "f64": 8}
# Ghidra's type names -> the C m2c reads
GPRIM = {"void": "void", "undefined": "u8", "undefined1": "u8", "byte": "u8", "uchar": "u8", "bool": "u8", "char": "u8",
         "sbyte": "s8", "short": "s16", "ushort": "u16", "undefined2": "u16", "int": "s32", "long": "s32",
         "uint": "u32", "ulong": "u32", "undefined4": "s32", "undefined3": "u32", "float": "f32", "double": "f64",
         "longlong": "s64", "ulonglong": "u64", "undefined8": "u64", "u8": "u8", "u16": "u16", "u32": "u32",
         "s8": "s8", "s16": "s16", "s32": "s32", "f32": "f32", "f64": "f64"}
PRE_C = ("typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16;\n"
         "typedef unsigned int u32; typedef signed int s32; typedef unsigned long long u64; typedef signed long long s64;\n"
         "typedef float f32; typedef double f64;\n")


LOG_SUM = {}        # step -> seconds (summed over the worker processes of one run)


def log(step, t0, n, note=""):
    timing.log("m2c_draft_" + step, time.time() - t0, 0, n, note)
    LOG_SUM[step] = LOG_SUM.get(step, 0.0) + time.time() - t0
    print("%-8s %7.1f s  %s %s" % (step, time.time() - t0, n, note), flush=True)


# ---------------------------------------------------------------- context: types.c
def _ctype(t, lay, memo):
    """(declaration format with %s for the name, size, align) of a clang type spelling, or None."""
    t = re.sub(r"\b(?:const|volatile|struct|class|union|enum)\b", "", t).strip()
    t = re.sub(r"\s+", " ", t)
    m = re.match(r"^(.*?)\s*\[(\d+)\]$", t)
    if m:
        e = _ctype(m.group(1), lay, memo)
        if not e:
            return None
        n = int(m.group(2))
        return e[0] % ("%s[" + str(n) + "]"), e[1] * n, e[2]
    if t.endswith(("*", "&")) or "(*)" in t:
        base = t.rstrip("*& ").strip()
        if t.count("*") + t.count("&") == 1 and base in lay and lay[base][0]:
            return ghidra_types.gname(base) + " *%s", 4, 4
        if t.count("*") == 1 and base in CPRIM:
            return CPRIM[base] + " *%s", 4, 4
        if CTXU8 and "(*)" not in t:
            # g6t874 (tool:typedlose): a void * member (void* m_unk6C) let m2c deref it at the load's width without a
            # cast (*(temp_r0 + x) |= 1 for an ldr/str); cxx's void * -> u8 * then made that a BYTE access and the
            # typed draft lost to the untyped one (0x00399920 aligned 4 vs 2). A u8 * member keeps m2c's casts.
            return "u8 *%s", 4, 4
        return "void *%s", 4, 4
    if t in CPRIM:
        c = CPRIM[t]
        return c + " %s", SIZE[c], SIZE[c]
    if t in lay and lay[t][0]:
        a = _align(t, lay, memo)
        return ghidra_types.gname(t) + " %s", lay[t][0], a
    return None


def _align(name, lay, memo):
    if name not in memo:
        memo[name] = 1
        a = 1
        for _, _, t in lay[name][1]:
            c = _ctype(t, lay, memo)
            if c:
                a = max(a, c[2])
        memo[name] = a
    return memo[name]


def _struct_body(name, lay, memo):
    """([member lines], [by-value struct deps]) with explicit pads: every member at clang's offset."""
    size, fields = lay[name]
    offs = sorted({o for o, _, _ in fields} | {size})
    out, deps, cur, seen = [], [], 0, set()
    for off, fname, t in sorted(fields, key=lambda f: f[0]):
        if off < cur or off >= size:
            continue
        c = _ctype(t, lay, memo)
        nxt = next(o for o in offs if o > off)
        if c and (off % c[2] or off + c[1] > size):
            c = None
        if c is None:
            n = nxt - off
            if n <= 0:
                continue
            c = ("u8 %s[" + str(n) + "]", n, 1)
        if off > cur:
            out.append("    u8 _pad%X[%d];" % (cur, off - cur))
        fn = fname if fname not in seen else "%s_%X" % (fname, off)
        seen.add(fn)
        out.append("    " + c[0] % fn + ";")
        deps += re.findall(r"^(\w+) [^*]", c[0])
        cur = off + c[1]
    if cur < size:
        out.append("    u8 _pad%X[%d];" % (cur, size - cur))
    if not out:
        out.append("    u8 _empty[1];")
    return out, deps


_lay = None


def layouts():
    """{C++ name: (size, [(offset, field, clang type)])} with clang's own type spellings, cached by the headers' hash."""
    global _lay
    if _lay is None:
        import json
        heads = ghidra_types.headers()
        key = hashlib.sha1(b"m2c1" + b"".join(p.read_bytes() for p in heads)).hexdigest()
        import ledger as ledgers
        import ramdir
        p = ramdir.cache(CDIR.parent / ("m2c_layouts_%s.json" % key[:12]))      # g6t1423: one per header state, in RAM: trees with other headers rewrote one 3.3 MB file in turn
        try:
            c = json.loads(p.read_text())
            if c["key"] == key:
                _lay = {k: (v[0], [tuple(f) for f in v[1]]) for k, v in c["lay"].items()}
                return _lay
        except (OSError, ValueError, KeyError):
            pass
        _lay = {k: v for k, v in ghidra_types.parse(ghidra_types.dump(heads)).items() if v[0]}
        CDIR.mkdir(parents=True, exist_ok=True)
        ledgers.atomic(p, json.dumps({"key": key, "lay": _lay}).encode())
    return _lay


_types = None


def types_context():
    """{gname: (C++ name, definition text, [by-value gnames], [pointed-to gnames])} of every layout."""
    global _types
    if _types is not None:
        return _types
    lay, memo, out = layouts(), {}, {}
    for name in lay:
        g = ghidra_types.gname(name)
        if g in out or not re.fullmatch(r"[A-Za-z_]\w*", g):
            continue
        body, deps = _struct_body(name, lay, memo)
        text = "struct %s {\n%s\n};\n" % (g, "\n".join(body))
        refs = sorted(set(re.findall(r"^    (\w+) \*", "\n".join(body), re.M)) - set(CPRIM.values()) - {"void", g})
        out[g] = (name, text, deps, refs)
    _types = out
    return out


def write_types():
    """types.c: forward typedefs, then the definitions in by-value dependency order; (path, hash)."""
    ts = types_context()
    done, order = set(), []

    def visit(g):
        if g in done or g not in ts:
            return
        done.add(g)
        for d in ts[g][2]:
            visit(d)
        order.append(g)
    for g in sorted(ts):
        visit(g)
    text = PRE_C + "".join("typedef struct %s %s;\n" % (g, g) for g in sorted(ts)) + "".join(ts[g][1] for g in order)
    import ramdir
    return _write(ramdir.cache(CDIR / "types.c"), text)      # g6t1452: 3.8 MB, rewritten whenever a tree with other headers drafts


def _write(p, text):
    p.parent.mkdir(parents=True, exist_ok=True)
    if not p.exists() or p.read_text() != text:
        p.write_text(text)
    return str(p), hashlib.sha1(text.encode()).hexdigest()[:16]


# ---------------------------------------------------------------- context: prototypes
def gh_type(t, ts):
    t = re.sub(r"\b(?:const|struct|enum|union)\b", "", t).strip()
    stars = t.count("*")
    base = t.replace("*", "").strip()
    if stars:
        if stars == 1 and base in ts:
            return base + " *"
        if stars == 1 and base in GPRIM and base != "void" and not base.startswith("undefined"):
            return GPRIM[base] + " *"
        return "void *"
    return GPRIM.get(base)


def gh_sig(mod, start):
    """(return C type, [param C types], variadic) from the program's Ghidra draft (typed one first), or None."""
    ts = types_context()
    for root in (ghidra_run.TYPED, ghidra_run.CACHE):
        p = root / mod / ("%08X.c" % start)
        if not p.exists():
            continue
        hdr, _ = autoport.header_of(p.read_text(encoding="utf-8", errors="replace").splitlines())
        m = autoport.SIG.match(hdr) if hdr else None
        if not m:
            continue
        ret = gh_type(m.group(1).strip(), ts)
        ps, var = [], False
        for q in [x.strip() for x in m.group(3).split(",") if x.strip()]:
            if q == "...":
                var = True
                continue
            if q == "void":
                continue
            pm = re.match(r"^(.*?)(\w+)$", q)
            c = gh_type(pm.group(1), ts) if pm else None
            if not c or c == "void":
                ps = None
                break
            ps.append(c)
        if ret and ps is not None:
            return ret, ps, var
    return None


DESC = {"u1": "u8", "u2": "u16", "u4": "u32", "u8": "u64", "s1": "s8", "s2": "s16", "s4": "s32", "s8": "s64",
        "c1": "u8", "b1": "u8", "f4": "f32", "f8": "f64", "f%d4": "f32", "f%d8": "f64"}


def desc_c(d, ts):
    """C type of a ghidra_types type descriptor (v, u4, f4, p, p:<desc>, S:<class>, a:<n>:<desc>), or None."""
    if d == "v":
        return "void"
    if d in DESC:
        return DESC[d]
    if d == "p":
        return "void *"
    if d.startswith("p:"):
        t = d[2:]
        return (t if t in ts else DESC.get(t, "void")) + " *"
    if d.startswith("S:") and d[2:] in ts:
        return d[2:]
    return None


def matched_sig(desc, ts):
    """(ret, [params]) of a ghidra_types.protos entry (the matched source's own prototype), or None."""
    f = desc.split("\t")
    ret = desc_c(f[0], ts)
    ps = [desc_c(p.rpartition("=")[0], ts) for p in f[1:]]
    if ret is None or None in ps or "void" in ps:
        return None
    return ret, ps


def externs(mod, names):
    """{asm name: extern line} of the program's data typed by extern declarations (ghidra_types.data_names)."""
    ts, sym, out = types_context(), namer(mod, names), {}
    for a, v in ghidra_types.data_names(mod).items():
        _, d = v.split("\t")
        n = sym(a)
        m = re.match(r"^a:(\d+):(.*)$", d)
        c = desc_c(m.group(2) if m else d, ts)
        if n and c and c != "void":
            out[n] = "extern %s %s%s;" % (c, n, "[%s]" % m.group(1) if m else "")
    return out


TYPEDGLOB = os.environ.get("G6_TYPEDGLOB", "1") != "0"
_tglob = {}
_ctors = []


def _ctor_rows():
    """g6t485: (module, Rev 2 start) of ctors.csv kind ctor rows (constructors, or functions with one inlined)."""
    if not _ctors:
        import csv
        p = Path(__file__).resolve().parents[2] / "config" / "as-rev2" / "ctors.csv"
        _ctors.append({(r["module"], int(r["function"], 16)) for r in csv.DictReader(open(p)) if r["kind"] == "ctor"} - ctorthis.factories())
    return _ctors[0]


def typed_globals(mod, names):
    """g6t485: asm names of the program's data a header/source extern types (externs()), once per program."""
    if mod not in _tglob:
        _tglob[mod] = set(externs(mod, names))
    return _tglob[mod]


_LU = {}


def layoutunify():
    """g6t834: config/g6/layoutunify.json (g6t833: the class of the OBJECT a parameter points at, unified across the
    callers and callees of all modules) as ({(module, start): this class}, {"Mod:START": {param: class}}); keys are
    as-rev2 starts like typeinfer_params. Only classes with a shared-header layout; G6_LAYOUTUNIFY=0: off."""
    if "d" not in _LU:
        p = config_root() / "config" / "g6" / "layoutunify.json"
        lay = layouts()
        this, par = {}, {}
        if p.exists() and os.environ.get("G6_LAYOUTUNIFY", "1") != "0":
            for k, v in json.loads(p.read_text()).items():
                m, _, a = k.partition(":")
                for i, c in v.items():
                    if c not in lay:
                        continue
                    if i == "0":
                        this[m, int(a, 16)] = c
                    else:
                        par.setdefault(k, {})[i] = c
        _LU["d"] = (this, par)
    return _LU["d"]


@functools.lru_cache(maxsize=None)     # g6t1778: protos() asks once per program and context (read only)
def this_all():
    """vtable owners / ctors (ghidra_types.this_classes) over layoutunify's parameter-0 classes."""
    return {**layoutunify()[0], **ghidra_types.this_classes()}


def protos(mod, names, mode="full"):
    """{name: prototype line} of the program's functions (names: start -> name). mode full: every function with a
    Ghidra signature; this: only this-functions (the rest left to m2c's own inference)."""
    this = {a: c for (m, a), c in this_all().items() if m == mod}
    lay = layouts()
    ts = types_context()
    g6ctx = os.environ.get("M2C_G6CTX", "1") != "0"     # M2C_G6CTX=0: the g6t80 context (measurements)
    real = ghidra_types.protos(mod) if g6ctx else {}  # g6t109 (g6t108 audit): a matched callee's prototype is its source's
    out = externs(mod, names) if g6ctx and mode not in ("stk", "flt") else {}         # g6t109: typed data_ externs
    # g6t852 mode stk: the none context + ONLY the prototypes of 5+ argument callees (stackargs.tsv, matched heads,
    # headers): m2c's own inference stops at r0-r3, so the stores to [sp,#0..] before such a bl were stack locals
    for start, name in names.items():
        if not re.fullmatch(r"[A-Za-z_]\w*", name):
            continue
        s = matched_sig(real[start], ts) if start in real else None
        if s:
            ret, ps = s
            if mode == "this" and not (this.get(start) in lay and ps) and not (
                    FLTTHIS and FLTWORD.search(" ".join([ret] + ps))):
                continue        # g6t894 FLTTHIS: a matched float callee keeps its real prototype in the this context
            if mode == "stk" and len(ps) <= 4:
                continue
            out[name] = "%s %s(%s);" % (ret, name, ", ".join(ps) or "void")
            continue
        s = gh_sig(mod, start)
        if not s:
            continue
        ret, ps, var = s
        c = this.get(start)
        if mode == "this" and not (c in lay and ps) and not (FLTTHIS and fltfused(mod, start, ret, ps, var)):
            continue        # g6t894 FLTTHIS: a float callee (protofuse evidence) is typed in the this context too
        if c in lay and ps:
            ps = [ghidra_types.gname(c) + " *this"] + ps[1:]
            if ret == "void" and (mod, start) in _ctor_rows() and TYPEDGLOB:
                ret = ghidra_types.gname(c) + " *"     # g6t485: an ARM EABI constructor returns this (r0), callers use it
        # g6t834: + layoutunify's object classes for the parameters typeinfer has none for
        for k, cl in {**layoutunify()[1].get("%s:%X" % (mod, start), {}),
                      **ghidra_types.typeinfer_params().get("%s:%X" % (mod, start), {})}.items():   # g6t108: args 1-3
            g = ghidra_types.gname(cl)
            if k == "0" or cl not in lay or var:
                continue
            if int(k) >= len(ps) and g6ctx:     # g6t109: Ghidra's signature stopped short of an argument typeinfer saw
                ps = ps + ["s32"] * (int(k) + 1 - len(ps))
            if int(k) >= len(ps):
                continue
            if ps[int(k)] in ("void *", "u32", "s32") or (g6ctx and ps[int(k)].replace(" *", "") in SIZE):
                ps[int(k)] = g + " *"
        pc = _paramcount().get(_pckey(mod, start))      # g6t141: g6t134's parameter count (unused ones too)
        pstk = pc.get("stk", 0) if pc and pc["src"] == "call" else 0     # g6t1025: paramcount's game stack words
        pcn = pc["count"] + (_abipieces().receiver(_pckey(mod, start)) if pc and pc["src"] == "matched" else 0) if pc else 0
        if pc and not var and (pc["src"] in ("matched", "call", "home") or pc.get("ev")) and pcn - pstk > len(ps):
            # g6t1037: + the implicit this a matched head's count leaves out (abipieces.json receiver, DWARF evidence)
            ps = ps + ["s32"] * (pcn - pstk - len(ps))
        if pc and not var and pc.get("ev") and pc["count"] < len(ps) and not any("f32" in x for x in ps):
            ps = ps[:pc["count"]]       # sigcheck.tsv: the words above are dead at a call site
        if (pc and not var and pc["src"] == "call" and pc.get("sites", 0) >= 2 and 0 < pc["count"] < len(ps)
                and os.environ.get("G6_TRIMPS", "1") != "0"):
            # g6t525: Ghidra's signature is longer than every call site sets AND the callee reads (paramcount: count =
            # max(call sites, callee reads)): the extra parameters made m2c read unset registers (M2C_ERROR) at the calls
            ps = ps[:pc["count"]]
        if pc and os.environ.get("G6_RETW", "1") != "0" and not var:
            # g6t525: the width of the return from the game's own call sites (paramcount.py retuse/ret2): a call whose r0
            # is read afterwards returns a value (Ghidra said void), one whose r1 is read afterwards returns 64 bits
            # (m2c: SECOND_REG / "Read from unset register $r0" after the call)
            sites = pc.get("sites", 0)
            if (pc.get("ret2", 0) >= 2 and pc.get("ret2", 0) * 4 >= sites and ret in ("void", "s32", "u32", "int")
                    and not (RET2CHK and _pckey(mod, start) in ret2check.table())):
                # g6t926: not when the callee's own body can never change r1 (ret2check.py: hand VFP routines and
                # their stubs; the site counter is linear) - such a callee returns at most r0
                ret = "u64"
            elif ret == "void" and pc.get("retuse", 0) * 2 > sites > 0:
                ret = "s32"
        if pc and pc.get("vararg") and not var:         # g6t290: variadic (argspill: push {r0-r3} on its own)
            ps, var = ps[:pc["count"]], True
        if PROTOFUSE and not var:
            # g6t894: Ghidra's signatures do not model the hard-float VFP arguments (470 of 800 float callees lack
            # their f32 params, 56 int/void where every caller reads s0): the game's float count / return (protofuse)
            ret, ps, _ = protofuse.fuse(_pckey(mod, start), ret, ps, var, pc)
        ns = (pstk or _stackargs().get(_pckey(mod, start))) if STACKARGS and not var else None
        if (ns and len(ps) <= 4 and (not pc or pc["count"] - pstk <= 4)
                and not any(re.search(r"\b(f32|f64|float|double|[su]64)\b", x) for x in ps)):   # VFP / pair args: other count
            ps = ps + ["s32"] * (4 - len(ps))
            # g6t852: stackproto.py's stack-argument count (every game call site stores the same [sp,#0..] words
            # before the bl): paramcount stops at r0-r3, so m2c saw a 4-argument callee and dropped the 5th+
            ps = ps + ["s32"] * ns
        elif mode == "stk":
            continue
        if PTRUSE and not var:
            # g6t926: an integer parameter (Ghidra's int, the s32 padding above) that the callee's own code uses as a
            # load/store base is a pointer (ptruse.py, 14,015 parameters of 10,783 callees): void *, so a caller's
            # object pointer is not passed through an integer; intparams (call sites prove a small constant) wins
            ps = ptruse.retype(_pckey(mod, start), ps, protofuse.intparams().get(_pckey(mod, start), ()))
        if mode == "flt" and FLTVOID:
            # g6t894: the flt context has no class types for the caller's locals (none context), so a Ghidra class
            # pointer parameter is #167 against m2c's own argument type (7 of 11 flt errors): object pointers as
            # void * (any object pointer converts to it implicitly; no cast is written)
            ps = ["void *" if "*" in p and "(" not in p else p for p in ps]
        out[name] = "%s %s(%s);" % (ret, name, ", ".join(ps + (["..."] if var else [])) or "void")
    for start, name in names.items():           # g6t156: the shared headers' real prototypes (include/main/Assert.h)
        pp = g6protos.params(name, mod)
        if pp and mode == "stk" and len(pp) <= 4 and name not in out:
            continue
        if pp:
            # g6t485: a name the mode left out (this mode: not a this-function) takes the header's return type; it
            # was "void", so every this-context call of e.g. operator new (void *) read an unset r0 (M2C_ERROR)
            ret = re.match(r"^(.*?)\b" + re.escape(name) + r"\(", out.get(name, ""))
            rt = ret.group(1).strip() if ret else (g6protos.table().get(name) or ("void", None))[0]
            hr = re.sub(r'^(?:extern\s*(?:"C"\s*)?)', "", ((g6protos.table().get(name) or ("", None))[0] or "")).strip()
            if hr and hr != "void" and os.environ.get("G6_HDRRET", "1") != "0":
                # g6t797: the header's return type wins over Ghidra's / the call-site guess (s32 for a void* getter
                # gave #167 int->ptr at every f(g(..)) of the 300-row sample: 17 single blockers held out)
                rt = hr
            out[name] = "%s %s(%s);" % (rt, name, ", ".join(pp))
    if mod != "code.bin" and STUBPROTO and mode in ("full", "this", "stk", "flt"):
        out.update(stub_protos(mod, names, mode, out))
    if mode == "flt":
        # g6t894: the none context + ONLY the callees whose prototype carries game float evidence (protofuse: f32
        # parameters / float return); m2c's own inference passes no s registers, so their calls lose the vmovs
        out = {k: v for k, v in out.items() if FLTWORD.search(v)}
    # g6t1727: the empty check call takes three zeros in the game (mov r2,#0; mov r1,r2; mov r0,r2); without a prototype
    # m2c drops the trailing ones and the draft misses that set-up
    if "sub_00126174" in names.values():
        out["sub_00126174"] = "s32 sub_00126174(s32, s32, s32);"
    return out


_PC = {}
# g6t919 (tool:fbehave): a module reaches the executable's functions through import stubs (sub_<Mod>_<stub>), and a
# stub has no Ghidra draft: protos() gave m2c NO prototype for any of them, so every such call was left to m2c's own
# inference (an argument only when the call is its single use): 'mov r2, #1; mov r1, r2; bl stub' lost r2, and the
# draft declared the stub (...) with 2 arguments here and 3 there (behave: callargs 'missing', the top cause of fresh
# module drafts: DllStatus 0x3934 / 0xD0B8 / 0xD8BC r2 never set for code.bin 0x33C4D4, 235 game sites pass 3).
# A stub takes the prototype of the function it imports (paramcount.json "stub": target, the same line code.bin's
# own callers see).
# Measured (245 module sample rows, 216 drafted): opt-in. The picked draft changed in 7 rows (6 fewer words, 1 more;
# behave 2 better, 2 worse) because the 'none' context (no prototypes at all) wins the variant ranking in 185 of 216
# rows, and the code.bin prototypes cost ~70 s per run. The missing arguments need a fix that reaches 'none'.
STUBPROTO = os.environ.get("G6_STUBPROTO", "0") != "0"
STDOPS = {"_ZdlPv": "void %s(void *);", "_ZdaPv": "void %s(void *);", "_Znwj": "void *%s(u32);", "_Znaj": "void *%s(u32);"}
_STUBP = {}


def stub_protos(mod, names, mode, have):
    """{stub name: prototype line} for MOD's import stubs that have no prototype yet (not in HAVE)."""
    pcs = _paramcount()
    want = {}
    for start, name in names.items():
        if name in have or not re.fullmatch(r"[A-Za-z_]\w*", name):
            continue
        tgt = (pcs.get(_pckey(mod, start)) or {}).get("stub") or ""
        if tgt.startswith("code.bin:"):
            want[name] = int(tgt.split(":")[1], 16)
    if not want:
        return {}
    if mode not in _STUBP:
        nm = {int(v, 16): k for k, v in autoport.names_of("code.bin").items()}
        _pckey("code.bin", 0)
        by_main = {mn: nm[st] for (m, st), mn in _PC["r2m"].items() if m == "code.bin" and st in nm}
        for st, n in nm.items():
            by_main.setdefault(st, n)       # a function that did not move: its main start is its Rev 2 start
        _STUBP[mode] = (by_main, protos("code.bin", nm, mode))
    by_main, cb = _STUBP[mode]
    out = {}
    for name, main in want.items():
        if name in STDOPS:          # the name is the prototype (Ghidra's guess for the target had 3 parameters)
            if mode in ("full", "this"):
                out[name] = STDOPS[name] % name
            continue
        if name.startswith("_Z"):   # another mangled import: its real parameters are in the name, not in a guess
            continue
        t = by_main.get(main)
        line = cb.get(t) if t else None
        if line and re.search(r"\b%s\(" % re.escape(t), line):
            out[name] = re.sub(r"\b%s\(" % re.escape(t), name + "(", line, count=1)
    return out


STACKARGS = os.environ.get("M2C_STACKARGS", "1") != "0"     # g6t852: config/g6/stackargs.tsv in protos() + the stk context
PROTOFUSE = os.environ.get("G6_PROTOFUSE", "1") != "0"      # g6t894: game float params / float return in protos()
RET2CHK = os.environ.get("G6_RET2CHK", "1") != "0"          # g6t926: no u64 return for callees that never set r1
PTRUSE = os.environ.get("G6_PTRUSE", "1") != "0"            # g6t926: integer parameters the callee dereferences -> void *
FLTCTX = PROTOFUSE and os.environ.get("G6_FLTCTX", "1") != "0"   # g6t894: the flt context (none + float callees)
FLTWORD = re.compile(r"\bf32\b")
import protofuse  # noqa: E402
import ret2check  # noqa: E402
import ptruse  # noqa: E402
# g6t894 measured on the 300-row sample: 1 row better, this family 1 better / 1 worse, m2c cold 65 -> 168 s: opt-in
FLTTHIS = PROTOFUSE and os.environ.get("G6_FLTTHIS", "0") != "0"
FLTVOID = os.environ.get("G6_FLTVOID", "1") != "0"     # g6t894: flt context object pointer params as void *


def fltfused(mod, start, ret, ps, var):
    """g6t894: protofuse changes this Ghidra signature's float parameters / return"""
    _, _, notes = protofuse.fuse(_pckey(mod, start), ret, ps, var, _paramcount().get(_pckey(mod, start)))
    return any(n.startswith(("f32", "ret")) for n in notes)
RECCOPY = os.environ.get("M2C_RECCOPY", "1") != "0"     # g6t852: scout_g6t747_reccopy variants in quirk_pass


def _stackargs():
    """{"Module:MAIN": n stack arguments} of config/g6/stackargs.tsv (stackproto.py), unanimous over >= 2 sites"""
    if "s" not in _PC:
        d = {}
        try:
            for ln in (Path(__file__).resolve().parents[2] / "config/g6/stackargs.tsv").read_text().splitlines()[1:]:
                k, n, sites, agree = ln.split("\t")
                if int(sites) >= 2 and sites == agree:
                    d[k] = int(n)
        except (OSError, ValueError):
            pass
        _PC["s"] = d
    return _PC["s"]


def _paramcount():
    """config/g6/paramcount.json (tools/g6/paramcount.py); M2C_PC=0 switches it off for measurements."""
    if "d" not in _PC:
        p = Path(__file__).resolve().parents[2] / "config/g6/paramcount.json"
        _PC["d"] = json.loads(p.read_text()) if p.exists() and os.environ.get("M2C_PC", "1") != "0" else {}
    return _PC["d"]


def _abipieces():
    """g6t1037: tools/g6/abipieces.py loaded by path (receiver words beyond paramcount's matched count)"""
    if "abip" not in _PC:
        import importlib.util
        sp = importlib.util.spec_from_file_location("abipieces", str(Path(__file__).resolve().parent / "abipieces.py"))
        _PC["abip"] = importlib.util.module_from_spec(sp)
        sp.loader.exec_module(_PC["abip"])
    return _PC["abip"]


def _pckey(mod, start):
    """g6t185: paramcount.json is keyed by the main (v1.4) start, as the names; start here is the Rev 2 one"""
    if "r2m" not in _PC:
        import csv
        _PC["r2m"] = {}
        with open(Path(__file__).resolve().parents[2] / "config/as-rev2/functions.csv", encoding="utf-8") as f:
            for r in csv.DictReader(f):
                if r["main"]:
                    _PC["r2m"][(r["module"], int(r["start"], 16))] = int(r["main"], 16)
    return "%s:%X" % (mod, _PC["r2m"].get((mod, start), start))


_CLOS = {}


def type_closure(g):
    """the type gnames reachable from G (by value or by pointer) in types.c"""
    if g not in _CLOS:
        ts, seen, st = types_context(), set(), [g]
        while st:
            x = st.pop()
            if x in seen or x not in ts:
                continue
            seen.add(x)
            st.extend(ts[x][2])
            st.extend(ts[x][3])
        _CLOS[g] = frozenset(seen)
    return _CLOS[g]


def slice_of(asm, prot, name):
    """(prototype lines, type gnames) one function can see: the prototypes of the names its asm mentions (its own
    included) and the types they reach"""
    words = set(re.findall(r"[A-Za-z_]\w*", asm)) | {name}
    used = sorted(prot[n] for n in words if n in prot)
    ts, gs = types_context(), set()
    for ln in used:
        for w in re.findall(r"[A-Za-z_]\w*", ln):
            if w in ts:
                gs |= type_closure(w)
    return used, gs


def write_slice(key, used, gs):
    """g6t153: the context file of one function (only the types and prototypes it can see, ~KB) instead of the whole
    types.c (m2c parses all 1.7 MB of it into ~1.6 GB per worker)"""
    ts = types_context()
    done, order = set(), []

    def visit(g):
        if g in done or g not in gs:
            return
        done.add(g)
        for d in ts[g][2]:
            visit(d)
        order.append(g)
    for g in sorted(gs):
        visit(g)
    text = (PRE_C + "".join("typedef struct %s %s;\n" % (g, g) for g in sorted(gs)) + "".join(ts[g][1] for g in order)
            + "".join(ln + "\n" for ln in used))
    p = CDIR / "slice" / key[:2] / (key + ".c")
    p.parent.mkdir(parents=True, exist_ok=True)
    if not p.exists() or p.read_text() != text:
        p.write_text(text)
    return str(p)


def slice_key(asm, prot, name):
    """g6t98: cache key of the context one function can use: the prototypes of the names its asm mentions (its own
    included) and the definitions of every type they reach. A header change re-drafts only the functions that can
    see that type (the whole-context key made every rerun after any header change cost 340-1390 s, g6t92)."""
    ts = types_context()
    used, gs = slice_of(asm, prot, name)
    h = hashlib.sha1(PRE_C.encode())
    for ln in used:
        h.update(ln.encode() + b"\n")
    for g in sorted(gs):
        h.update(ts[g][1].encode())
    kl = os.environ.get("M2C_KEYLOG")       # g6t127: every part of the key, to diff two runs
    if kl:
        with open(kl, "a") as f:
            f.write("== %s\n" % name)
            for ln in used:
                f.write("P %s\n" % ln)
            for g in sorted(gs):
                f.write("T %s %s\n" % (g, hashlib.sha1(ts[g][1].encode()).hexdigest()[:8]))
    return h.hexdigest()[:16], used, gs


# ---------------------------------------------------------------- asm and m2c
EXTEND = {"sxth": ("lsl", 16, "asr"), "uxth": ("lsl", 16, "lsr"), "sxtb": ("lsl", 24, "asr")}


CONDS = ("", "eq", "ne", "cs", "cc", "mi", "pl", "vs", "vc", "hi", "ls", "ge", "lt", "gt", "le", "al", "hs", "lo")
PKH = re.compile(r"^\t(pkh(?:bt|tb)\w*) (\w+, \w+, \w+)(?:, (?:lsl|asr) #(0x[0-9a-f]+|\d+))?$")
EXTEND_ROR = re.compile(r"^\t([su])xt(a?)([bh])(\w*) (\w+), (?:(\w+), )?(\w+)(?:, ror #(\d+))?$")


def lower_xt(x, line):
    """g6t228: [su]xt[a][bh] with a rotation or an accumulator as the shifts and add m2c knows (rd = rn + the
    extended field of rm ror n); the line itself when that needs a scratch register (rd == rn) or the field wraps."""
    sign, acc, size, cc, rd, rn, rm, ror = x.groups()
    n, w = int(ror or 0), 8 if size == "b" else 16
    if cc not in CONDS or bool(acc) != bool(rn) or n % 8 or n + w > 32:
        return [line]
    sh = "asr" if sign == "s" else "lsr"
    if acc and n + w == 32:
        return ["\tadd%s %s, %s, %s, %s #%d" % (cc, rd, rn, rm, sh, n)]
    if acc and rd == rn:
        return [line]
    body = (["\t%s%s %s, %s, #%d" % (sh, cc, rd, rm, n)] if n + w == 32 else
            ["\tlsl%s %s, %s, #%d" % (cc, rd, rm, 32 - w - n), "\t%s%s %s, %s, #%d" % (sh, cc, rd, rd, 32 - w)])
    return body + (["\tadd%s %s, %s, %s" % (cc, rd, rn, rd)] if acc else [])


HOMEPUSH = re.compile(r"^\t(?:push|stmdb sp!,) \{(r0(?:, r[123])*)((?:, \w+)*)\}$")


def homes(line):
    """g6t290: armcc's push {r0..rk, saved, lr} (the argument registers kept in their home slots: a parameter's
    address taken, variadic, or spill slots) as push {saved, lr}; sub sp, sp, #4(k+1); str ri, [sp, #4i]: the same
    frame, written so m2c sees the arguments stored (spN = argI), which cxx() turns back into the parameter."""
    m = HOMEPUSH.match(line)
    if not m or os.environ.get("G6_ARGFIX167") == "0":
        return None
    regs = m.group(1).split(", ")
    rest = m.group(2).lstrip(", ")
    return ((["\tpush {%s}" % rest] if rest else []) + ["\tsub sp, sp, #%d" % (4 * len(regs))]
            + ["\tstr %s, [sp, #%d]" % (r, 4 * i) if i else "\tstr %s, [sp]" % r for i, r in enumerate(regs)])


VPUSH = re.compile(r"^\tvpush \{[ds]\d+(?:, [ds]\d+)*\}$")
SUBSP = re.compile(r"^\tsub sp, sp, #(0x[0-9a-fA-F]+|\d+)$")


HOISTABLE = re.compile(r"^\t(?:mov|mvn|movw|movt|ldr|add|sub|rsb|and|orr|eor|bic|lsl|lsr|asr)s? r(?:\d|1[0-2]), ")


def homes_late(lines, i):
    """g6t1009: homes() stores the argument registers right after the push, but a vpush {d8..} and/or a second
    sub sp that follow move sp again, so m2c (which names slots by the final sp) saw the home slots as sp0..sp8 and
    every later read of them as unksp<frame+4i> (DllKawaigari 0xEC28: arg2 read 43 times as an undeclared sp180).
    Returns (prologue lines, number of asm lines consumed, home base offset) with the stores moved after the last sp
    move at the final-sp offsets base + 4i, or None when no vpush / sub sp follows."""
    extra, n, j = [], 0, i
    # g6t1139: armcc schedules plain register setup (mov r2, #2; ldr r3, =k) between the push and the vpush (60 far
    # rows / 9.2k aligned read their homed arguments as uninitialised spNN). Those lines do not touch sp and are no
    # branch, so the sp moves are hoisted above them and they follow the home stores (which still see r0-r3 intact).
    between = []
    while j < len(lines) and len(between) < 8 and HOISTABLE.match(lines[j]) and "sp" not in lines[j]:
        between.append(lines[j])
        j += 1
    while j < len(lines) and (VPUSH.match(lines[j]) or SUBSP.match(lines[j])):
        v = VPUSH.match(lines[j])
        if v:
            regs = re.findall(r"([ds])\d+", lines[j])
            n += sum(8 if r == "d" else 4 for r in regs)
        else:
            n += int(SUBSP.match(lines[j]).group(1), 0)
        extra.append(lines[j])
        j += 1
    return (extra, j - i, n, between) if extra else None


def home_base(asm):
    """g6t1009: the final-sp offset of the first home slot homes_late() wrote (0 when the stores sit at [sp])"""
    moves, prev = 0, ""
    for line in (asm or "").split("\n")[:24]:
        m = re.match(r"^\tstr r0, \[sp(?:, #(0x[0-9a-fA-F]+|\d+))?\]$", line)
        if m:       # only homes_late's layout: push, sub sp (the homes), then a vpush / second sub sp
            return int(m.group(1), 0) if m.group(1) and moves >= 2 else 0
        if VPUSH.match(line) or SUBSP.match(line):
            if not moves and not SUBSP.match(line) or not moves and not prev.startswith(("\tpush", "\tstmdb sp!")):
                return 0
            moves += 1
        prev = line
        if line.startswith("\t") and not (line.startswith("\tpush") or VPUSH.match(line) or SUBSP.match(line)
                                         or line.startswith("\tstmdb sp!")):
            return 0
    return 0


def home_params(c, base=0):
    """g6t290: m2c's copy of a parameter into its home slot (spN = argI; with N = 4 I) read back as the parameter
    itself: &spN becomes &argI (C++ takes the parameter's address; armcc keeps it in the same home slot)
    g6t1009: base = the home slots' final-sp offset when a vpush / second sub sp follows the push (homes_late)"""
    for m in list(re.finditer(r"(?m)^\s*((?:unk)?sp([0-9A-F]+)) = (arg[0-3]|this|self);\s*$", c)):
        # g6t1009: m2c names a method's r0 'this' (EC28: sp178 = this): the slot of arg0 too, unless its address
        # is taken (&this is not C++)
        slot, n, nm = m.group(1), int(m.group(2), 16), m.group(3)
        i = int(nm[3]) if nm.startswith("arg") else 0
        if not nm.startswith("arg") and re.search(r"&\s*%s\b" % slot, c):
            continue
        uses = [u.start() for u in re.finditer(r"\b%s\b" % slot, c)]
        decl = re.search(r"(?m)^[ \t]*[\w \*]+\b%s;" % slot, c)     # g6t911: pointer slots too
        at = c.find(m.group(0))     # g6t1009: m.start() is stale once an earlier home was rewritten (arg1/arg2 kept)
        if at < 0 or n != base + 4 * i or [u for u in uses if u < at and not (decl and decl.start() <= u < decl.end())]:
            continue        # not the slot of argI, or read before the store
        c = c.replace(m.group(0), "", 1)
        # g6t911: the declaration may be a pointer and carry m2c's "/* compiler-managed */" comment; left in place it
        # became a second declaration of argI (#101 "arg1" has already been declared: 11 of 300 sampled drafts)
        c = re.sub(r"(?m)^[ \t]*[\w \*]+\b%s;[ \t]*(?:/\*[^\n]*\*/)?[ \t]*\n" % slot, "", c, count=1)
        c = re.sub(r"\b%s\b" % slot, nm, c)
    return c


CC_OF = {c: c for c in CONDS if c}
CC_OF.update({"hs": "cs", "lo": "cc"})
BASES = {"b", "bl", "bx", "blx", "mov", "mvn", "add", "adc", "sub", "sbc", "rsb", "rsc", "and", "orr", "eor", "bic",
         "cmp", "cmn", "tst", "teq", "mul", "mla", "lsl", "lsr", "asr", "ror", "rrx", "ldr", "ldrb", "ldrh", "ldrsb",
         "ldrsh", "ldrd", "str", "strb", "strh", "strd", "ldm", "stm", "pop", "push", "umull", "smull", "umlal",
         "smlal", "clz", "vmov", "vldr", "vstr", "vmrs", "usat", "ssat", "uxtb", "uxth", "sxtb", "sxth", "svc", "nop"}
FLAGSET = {"cmp", "cmn", "tst", "teq"}
CARRYREAD = {"adc", "sbc", "rsc", "rrx"}
SHIFTS = re.compile(r"^\t(lsr|asr|lsl)s (\w+), (\w+), #(\d+)$")


def _cond(mn):
    """(base mnemonic, its 's' flag, condition or '') of one instruction mnemonic (capstone UAL spelling)."""
    mn = mn.split(".")[0]
    for c in sorted(CC_OF, key=len, reverse=True):
        if mn.endswith(c) and len(mn) > len(c):
            b = mn[:-len(c)]
            for base, s in ((b, False), (b[:-1], True)):
                if base in BASES and (not s or b.endswith("s")):
                    return base, s, CC_OF[c]
    base = mn[:-1] if mn.endswith("s") and mn[:-1] in BASES and mn not in BASES else mn
    return base, base != mn, ""


def carry_flags(lines):
    """g6t415 (g6t409's truncated m2c stubs): m2c's ARM target has no carry out of a flag-setting shift (lsrs r3, r3,
    #8 + orrhs / bcs reads M2C_CARRY of an unset register, the draft stops there). When every instruction that reads
    the flags before the next flag setter tests only the carry (cs/hs/cc/lo), the shift becomes tst of the bit it
    shifts out + the plain shift, and the carry tests ne/eq: the same values and branches. Anything else (Z/N used,
    adc/sbc, a label, a branch or a call before the next setter) is left as it was."""
    out, i = [], 0
    while i < len(lines):
        m = SHIFTS.match(lines[i])
        if not m:
            out.append(lines[i])
            i += 1
            continue
        op, rd, rn, n = m.group(1), m.group(2), m.group(3), int(m.group(4))
        bit = (32 - n) if op == "lsl" else (n - 1)
        use, ok, j = [], True, i + 1
        while j < len(lines):
            ln = lines[j]
            if not ln.startswith("\t"):         # a label: other paths join with their own flags
                ok = False
                break
            parts = ln.split()
            base, s, cc = _cond(parts[0])
            if base in CARRYREAD or base not in BASES:
                ok = False
                break
            if cc:
                if cc not in ("cs", "cc"):
                    ok = False
                    break
                use.append(j)
            if s or base in FLAGSET or base in ("bl", "blx", "vmrs"):
                if cc:              # a conditional flag setter: the old flags live on where it does not run
                    ok = False
                break
            if base in ("b", "bx", "pop") and not cc or ("pc" in ln and base in ("ldr", "ldm", "mov", "pop")):
                ok = False          # the flags flow to another block
                break
            j += 1
        else:
            ok = False
        if not ok or not use or not (0 <= bit <= 31) or n == 0:
            out.append(lines[i])
            i += 1
            continue
        out += ["\ttst %s, #0x%x" % (rn, 1 << bit), "\t%s %s, %s, #%d" % (op, rd, rn, n)]
        for k in range(i + 1, j):
            ln = lines[k]
            if k in use:
                mn = ln.split()[0]
                base, s, cc = _cond(mn)
                new = base + ("s" if s else "") + ("ne" if cc == "cs" else "eq")
                ln = ln.replace(mn, new, 1)
            out.append(ln)
        i = j
    return out


def lower(asm):
    """instructions m2c's ARM target does not know, as the shifts it does (the same value): sxth/sxtb/uxth -> a
    shift pair, uxtb -> and #0xff; g6t290: an entry push of r0.. as stores (homes)."""
    out = []
    first = True
    lines = asm.split("\n")
    skip = 0
    for k, line in enumerate(lines):
        if skip:
            skip -= 1
            continue
        if first and line.startswith("\t"):
            first = False
            h = homes(line)
            if h:
                late = homes_late(lines, k + 1) if os.environ.get("G6_HOMELATE", "1") != "0" else None
                if late:
                    extra, skip, base, between = late
                    nst = len(h) - 1 - (1 if h[0].startswith("\tpush") else 0)
                    out += h[:len(h) - nst] + extra + ["\tstr %s, [sp, #%d]" % (s.split()[1].rstrip(","), base + 4 * q)
                                                       for q, s in enumerate(h[len(h) - nst:])] + between
                else:
                    out += h
                continue
        b16 = re.match(r"^\tuxtb16(\w*) (\w+), (\w+)(, ror #8)?$", line)
        if b16 and b16.group(1) in CONDS:       # g6t834: the low byte of both halves (was lowered as "and16"); ror #8: the high bytes
            cc, rd, rm, ror = b16.groups()
            if ror:
                out.append("\tlsr%s %s, %s, #8" % (cc, rd, rm))
            out.append("\tand%s %s, %s, #0xff00ff" % (cc, rd, rd if ror else rm))
            continue
        pk = PKH.match(line)
        if pk:      # g6t834: pkhbt rd, rn, rm, lsl #n -> the shift as a 4th operand (m2c_arm's pkhbt.fictive reads it)
            line = "\t%s %s, #%s" % (pk.group(1), pk.group(2), pk.group(3) or "0")
        m = re.match(r"^\t(sxth|uxth|sxtb|uxtb)(\w*) (\w+), (\w+)$", line)
        x = None if m else EXTEND_ROR.match(line)
        if x:       # g6t228: the rotated and accumulating forms (uxtab r0, r1, r2, ror #8): shifts, then an add
            out += lower_xt(x, line)
        elif not m:
            out.append(line)
        elif m.group(1) == "uxtb":
            out.append("\tand%s %s, %s, #0xff" % (m.group(2), m.group(3), m.group(4)))
        else:
            a, n, b = EXTEND[m.group(1)]
            out += ["\t%s%s %s, %s, #%d" % (a, m.group(2), m.group(3), m.group(4), n),
                    "\t%s%s %s, %s, #%d" % (b, m.group(2), m.group(3), m.group(3), n)]
    if draftrules.on():
        out = carry_flags(out)
    return "\n".join(out)


_segs = {}
NOPLINE = re.compile(r"^\t(mov r0, r0|nop)$")
POPLR = re.compile(r"^\t(pop \{[^}]*\blr\}|ldm\w* sp!, \{[^}]*\blr\})$")


def fallthrough_tail(asm, nxt):
    """g6t773: a row that ends 'pop {.., lr}; mov r0, r0' falls into the function that follows (armlink turned a tail
    call into the NOP). m2c ends such a row at 'return arg0;' and loses the call: give it 'b <next>' instead."""
    lines = asm.rstrip("\n").split("\n")
    if nxt and len(lines) > 2 and NOPLINE.match(lines[-1]) and POPLR.match(lines[-2]):
        lines[-1] = "\tb %s" % nxt
        return "\n".join(lines) + "\n", True
    # g6t842 (draftlearn: 6 of 39 m2c-derived matched sources differ from today's draft by exactly this call): the
    # leaf form has no pop: 'add r0, r0, #0x18; mov r0, r0' runs into the next function. A trailing NOP after anything
    # that is not a return, a branch or a pool word is never padding. M2C_FALLTHRU_LEAF=0: off.
    if nxt and len(lines) > 2 and NOPLINE.match(lines[-1]) and os.environ.get("M2C_FALLTHRU_LEAF", "1") != "0" \
            and LEAFBODY.match(lines[-2]) and not any(NOPLINE.match(x) for x in lines[1:-1]):
        lines[-1] = "\tb %s" % nxt
        return "\n".join(lines) + "\n", True
    return asm, False


# an instruction that falls into the next one: not a return/branch (b, bx, bl handled by rules r7), not pc-writing, not data
LEAFBODY = re.compile(r"^\t(?!b\w*\s|bx\w*\s|pop\b|ldm|\.|nop$|mov r0, r0$)(?!.*\bpc\b)[a-z]\w*(\.\w+)? ")


NOP_O3 = set()      # (module, start) known to hold a v6K nop (tests)


def _game_nops(where):
    """nopflags.game_nops: the v6K nops (E320F000) of the game body; 0 when it cannot be read."""
    try:
        import nopflags
        return nopflags.game_nops(where) or 0
    except Exception:   # noqa: no image for this where
        return 0


def flag_variants(src, mod, start):
    """g6t842 (draftlearn: of 230 matched functions today's draft misses, 69 are matched under //@flags fpreg/O2 and 21
    of the drafts match as they are under one of them; m2c_draft judged every variant under the default set only, so the
    variant kept was the best under the WRONG flags and flagprobe saw only that one). The flag sets worth a judge for a
    differing draft: the set of its config/flagregions.tsv run (in or near) and O2 (+ fpregO2 in an fpreg run).
    -> [(label, text)]. M2C_FLAGVAR=0: off."""
    if os.environ.get("M2C_FLAGVAR", "1") == "0" or "//@flags" in src:
        return []
    import flagregions
    try:
        hit = flagregions.lookup(mod, start)
    except Exception:   # noqa: no region table
        hit = None
    sets = ([hit[0]] if hit else []) + ["O2"] + (["fpregO2"] if hit and hit[0] == "fpreg" else [])
    mk = re.search(r"^//! (\S+)", src, re.M)
    if (mod, start) in NOP_O3 or (mk and _game_nops(mk.group(1))):  # nopflags (g6t196): -O2 never emits the v6K nop
        sets = [f for f in sets if not f.endswith("O2")]
    import config as _cfg
    return [("fl" + f, "//@flags: %s\n" % f + src) for f in dict.fromkeys(sets) if f in _cfg.FLAGSETS]


def segments(mod):
    """[(lo, hi)] of the program's data the judge names data_ (CRO .bss sits at a made-up address: left out)."""
    if mod not in _segs:
        out = []
        mf = ghidra_run.CACHE / "_img" / (mod + ".manifest")
        for line in mf.read_text().splitlines():
            f = line.split("\t")
            if f[0] == "ro" or (f[0] == "uninit" and mod == "code.bin"):
                lo = int(f[1], 16)
                out.append((lo, lo + int(f[2], 16)))
        if mod != "code.bin" and os.environ.get("G6_MODSEGS", "1") != "0":
            # g6t919: the manifest's one "ro" line is the CRO's TEXT segment as (start, END), read above as
            # (start, size): a module's .rodata/.data (its vtables, tables, strings) were named only where they fell
            # under start + END by accident, and small modules wrote their own relocated addresses as plain numbers
            # (DllPssConfig 0xB3C: *self = 0x230C for its vtable; behave: unequal, 283 kept drafts). Every non-.bss
            # segment of the CRO is nameable (m2c_bake.reloc_named already lets only relocated words through).
            try:
                import cro
                c = cro.Cro(config_root() / "orig" / "as-rev2" / "romfs" / (mod + ".cro"))
                out += [(s, s + n) for s, n, k in c.segments if k in (0, 1, 2) and n]
            except Exception:       # noqa
                pass
        _segs[mod] = out
    return _segs[mod]


def namer(mod, names):
    segs = segments(mod)
    tag = "" if mod == "code.bin" else mod + "_"

    def sym(val):
        n = names.get(val) or names.get(val & ~1)
        if n and re.fullmatch(r"[A-Za-z_]\w*", n):
            return n
        if any(lo <= val < hi for lo, hi in segs) and not val & 3:
            return "data_%s%08X" % (tag, m2c_bake.main_addr(mod, val))      # g6t127: main-version address
        return None
    return sym


_ctx = None


GSW = re.compile(r"^(\s*)switch \((.*)\);\s*(?:/\* (switch \d+)(?:;[^*]*)? \*/)?\s*$")
GSW_ANY = re.compile(r"(?m)^\s*switch \(.*\);\s*(?:/\*.*\*/)?\s*$")
GIF3 = re.compile(r"^([ \t]*)if \((.*)\) \{\n[ \t]*goto (\w+);\n[ \t]*\}$", re.M)
GRANGE = re.compile(r"^\s*if \((?:\(u\d+\) )?(.+?) >= (0x[0-9A-Fa-f]+|\d+)U?\) \{\s*$")
GCASE = re.compile(r"^case (-?\w+):\s*(?:/\* (switch \d+) \*/)?\s*$")
# g6t974: an irregular switch's case labels m2c prints indented inside ANOTHER (structured) switch, tagged
GCASE_IN = re.compile(r"^\s+case (-?\w+):\s*/\* (switch \d+) \*/\s*$")
GDEF_IN = re.compile(r"^\s*default:\s*/\* (switch \d+) \*/\s*$")


def _go_scope(where):
    """g6t815: the +go variants run only on work-scope rows (workscope.in_work_scope: game + lib-nw)."""
    import workscope
    try:
        return workscope.in_work_scope(where)
    except Exception:
        return False


def orphan_labels(out):
    """g6t974: m2c prints a switch's tagged case/default labels ('case 4:  /* switch K */') where they do not bind to
    switch K: after its closing brace, outside any switch (#121/#122), or inside another switch nested in it (#2706, or
    silently the wrong table). Each such label becomes a goto target swK_<v> and switch K gets 'case v: goto swK_v;' /
    'default: goto swK_default;' at its head (the block keeps its place; armcc threads the goto into the table)."""
    lines = out.split("\n")
    heads = {}
    for i, l in enumerate(lines):
        m = GSW_BR.match(l)
        if m and m.group(3):
            heads.setdefault(m.group(3), (i, m.group(1)))
    if not heads:
        return out
    add, stack, depth = {}, [], 0
    for i, l in enumerate(lines):
        m = GSW_BR.match(l)
        if m:
            stack.append((m.group(3), depth))
        lm = GLBL_T.match(l)
        if lm and lm.group(3) in heads and (not stack or stack[-1][0] != lm.group(3)):
            v = lm.group(2) if lm.group(1) == "case" else "default"
            lab = "sw%s_%s" % (lm.group(3).split()[-1], v.replace("-", "m"))
            a, ind = heads[lm.group(3)]
            lines[i] = lab + ":"
            add.setdefault(a, []).append(ind + "    " + ("case %s" % v if v != "default" else "default") +
                                         ": goto %s;" % lab)
        depth += l.count("{") - l.count("}")
        while stack and depth <= stack[-1][1]:
            stack.pop()
    for a in sorted(add, reverse=True):
        lines[a + 1:a + 1] = add[a]
    return "\n".join(lines)


GSW_BR = re.compile(r"^(\s*)switch \((.*)\) \{\s*(?:/\* (?:(switch \d+)(?:;[^*]*)?|irregular) \*/)?\s*$")   # g6t979: + untagged /* irregular */
GLBL_T = re.compile(r"^\s*(case|default)\s*(-?\w+)?:\s*/\* (switch \d+) \*/\s*$")
GLBL_U = re.compile(r"^\s*(case|default)\s*(-?\w+)?:\s*$")


def orphan_untagged(out):
    """g6t979 (#121/#122): m2c prints an UNTAGGED switch's labels whose block it placed elsewhere (the default and a
    case sharing an else arm) outside any switch:  } else { default: case 0: }.  In a body with exactly one switch the
    labels can only be its own: each becomes a goto target sw_<v> and the switch gets 'case v: goto sw_v;' at its head
    (as orphan_labels does for tagged labels); a label left before a closing brace gets its empty statement."""
    lines = out.split("\n")
    sws = [i for i, l in enumerate(lines) if GSW_BR.match(l)]
    if len(sws) != 1 or GSW_BR.match(lines[sws[0]]).group(3):
        return out
    a = sws[0]
    ind = GSW_BR.match(lines[a]).group(1)
    depth, close = 0, len(lines)
    for i, l in enumerate(lines):
        if i == a:
            d0 = depth
        depth += l.count("{") - l.count("}")
        if i > a and depth <= d0:
            close = i
            break
    add = []
    for i, l in enumerate(lines):
        lm = GLBL_U.match(l)
        if not lm or a < i < close:
            continue
        v = lm.group(2) if lm.group(1) == "case" else "default"
        if not v:
            return out
        lab = "sw_%s" % v.replace("-", "m")
        nxt = next((x for x in lines[i + 1:] if x.strip()), "")
        lines[i] = lab + ":" + (";" if nxt.strip().startswith("}") else "")
        add.append(ind + "    " + ("case %s" % v if v != "default" else "default") + ": goto %s;" % lab)
    if not add:
        return out
    lines[a + 1:a + 1] = add
    return "\n".join(lines)


def goto_switch(out):
    """g6t804: m2c --gotos-only prints a jump table as 'switch (x);' and flat 'case N:' labels (not C). Make it a real
    switch whose cases only jump: 'switch (x) { case N: goto swK_N; ... }' and 'swK_N:' where the case label stood
    (armcc threads the gotos into the table, so the blocks keep their place)."""
    lines = out.split("\n")
    cases, defaults = {}, {}
    for i, l in enumerate(lines):
        m = GCASE.match(l) or GCASE_IN.match(l)
        if m:
            cases.setdefault(m.group(2) or "", []).append((m.group(1), i))
        d = GDEF_IN.match(l)
        if d:
            defaults.setdefault(d.group(1), i)
    done = set()
    for i, l in enumerate(lines):
        m = GSW.match(l)
        tag = (m.group(3) or "") if m else None
        if not m or tag in done or not (cases.get(tag) or tag in defaults):
            continue
        done.add(tag)
        k = tag.split()[-1] if tag else "0"
        lab = lambda v: "sw%s_%s" % (k, v.replace("-", "m"))
        # the range check m2c prints in front ('if ((u32) x >= N) goto D;' with D the block right behind the switch) is
        # the switch's own default: kept as a separate if, armcc tests twice (probe xblock_g6t804 g7_table: 51
        # instructions against 49; with 'default: goto D;' the code is identical to the structured switch)
        dflt = []
        r = GRANGE.match(lines[i - 3]) if i >= 3 and lines[i - 3] is not None else None
        g = GGOTO.match(lines[i - 2] or "") if i >= 3 else None
        try:
            dense = r is not None and all(0 <= int(v, 0) < int(r.group(2), 0) for v, _ in cases.get(tag, []))
        except ValueError:
            dense = False
        if dense and g and r.group(1) == m.group(2) and (lines[i - 1] or "").strip() == "}" and i + 1 < len(lines) \
                and (lines[i + 1] or "").strip() == g.group(2) + ":":
            dflt = [m.group(1) + "default: goto %s;" % g.group(2)]
            lines[i - 3] = lines[i - 2] = lines[i - 1] = None
        elif tag in defaults:            # g6t974: the irregular switch's own default label sits in another switch
            dflt = [m.group(1) + "default: goto %s;" % lab("default")]
            lines[defaults[tag]] = lab("default") + ":"
        lines[i] = "\n".join([m.group(1) + "switch (%s) {" % m.group(2)] +
                             [m.group(1) + "case %s: goto %s;" % (v, lab(v)) for v, _ in cases.get(tag, [])] + dflt + [m.group(1) + "}"])
        for v, j in cases.get(tag, []):
            lines[j] = lab(v) + ":"
    return "\n".join(l for l in lines if l is not None)


GLAB0 = re.compile(r"^(\w+):\s*$")
GGOTO = re.compile(r"^([ \t]*)goto (\w+);\s*$")
GIFG = re.compile(r"^([ \t]*)if \((.*)\) goto (\w+);\s*$")


def goto_diamonds(text, rounds=200):
    """g6t804: 'if (C) goto E; T..; goto J; E: E..; J:' -> 'if (!(C)) { T.. } else { E.. }  J:' when E is named by that
    one goto and neither arm holds a label. Same branch, same order (blockfix BL1: T falls through, E follows it), so
    only for a C whose negation is not an '== immediate' test (that one sends the then-arm behind the last return):
    C must be a plain ==, <, >, <=, >= test."""
    lines = text.split("\n")
    for _ in range(rounds):
        uses = collections.Counter(m for l in lines for m in re.findall(r"\bgoto (\w+);", l))
        hit = False
        for i, l in enumerate(lines):
            m = GIFG.match(l)
            if not m or uses[m.group(3)] != 1:
                continue
            ind, c, le = m.groups()
            if "!=" in c or "&&" in c or "||" in c or not re.search(r"==|<|>", c):
                continue
            j = i + 1
            while j < len(lines) and not GLAB0.match(lines[j]) and not (GGOTO.match(lines[j]) and GGOTO.match(lines[j]).group(1) == ind):
                j += 1
            g = GGOTO.match(lines[j]) if j < len(lines) else None
            if not g or g.group(1) != ind or j + 1 >= len(lines) or lines[j + 1].strip() != le + ":":
                continue
            k = j + 2
            while k < len(lines) and not GLAB0.match(lines[k]):
                k += 1
            if k >= len(lines) or lines[k].strip() != g.group(2) + ":":
                continue
            arm_t, arm_e = lines[i + 1:j], lines[j + 2:k]
            ok = bool(arm_t) and bool(arm_e)
            for arm in (arm_t, arm_e):
                body = "\n".join(arm)
                ok = ok and body.count("{") == body.count("}") and all(not x.strip() or x.startswith(ind + " ") or x.startswith(ind + "}") or
                                                                      (x.startswith(ind) and not x[len(ind):].startswith("}")) for x in arm)
            if not ok:
                continue
            lines[i:k] = [ind + "if (!(%s)) {" % c] + ["    " + x if x.strip() else x for x in arm_t] + [ind + "} else {"] + \
                ["    " + x if x.strip() else x for x in arm_e] + [ind + "}"]
            hit = True
            break
        if not hit:
            break
    return "\n".join(lines)


GEQIMM = re.compile(r"^[^&|]*== (?:0x[0-9A-Fa-f]+|\d+)[uUlL]*$")


def goto_late(text, rounds=200):
    """g6t804: a late block back in its if: 'if (x == K) goto T; E..; J: ...; T: A..; goto J;' (T behind, named by
    that one goto, no label inside E or A) -> 'if (x == K) { A.. } else { E.. }  J:'.  blockfix BL1: an '== immediate'
    if/else sends its then-arm behind the last return with a b back, which is where T lay."""
    lines = text.split("\n")
    for _ in range(rounds):
        uses = collections.Counter(m for l in lines for m in re.findall(r"\bgoto (\w+);", l))
        pos = {m.group(1): k for k, l in enumerate(lines) for m in [GLAB0.match(l)] if m}
        hit = False
        for i, l in enumerate(lines):
            m = GIFG.match(l)
            if not m or uses[m.group(3)] != 1 or not GEQIMM.match(m.group(2)):
                continue
            ind, c, lt = m.groups()
            t = pos.get(lt, -1)
            j = i + 1
            while j < len(lines) and not GLAB0.match(lines[j]):
                j += 1
            if j >= len(lines) or t <= j or j == i + 1:
                continue
            lj = GLAB0.match(lines[j]).group(1)
            u = t + 1
            while u < len(lines) and not GLAB0.match(lines[u]) and not (GGOTO.match(lines[u]) and GGOTO.match(lines[u]).group(1) == ind):
                u += 1
            g = GGOTO.match(lines[u]) if u < len(lines) else None
            if not g or g.group(1) != ind or g.group(2) != lj or u == t + 1:
                continue
            arm_e, arm_a = lines[i + 1:j], lines[t + 1:u]
            ok = True
            for arm in (arm_e, arm_a):
                body = "\n".join(arm)
                ok = ok and body.count("{") == body.count("}") and all(not x.strip() or x.startswith(ind) for x in arm) \
                    and not any(x.strip().startswith(("case ", "default:")) and x.startswith(ind + "case") for x in arm)
            if not ok:
                continue
            del lines[t:u + 1]
            lines[i:j] = [ind + "if (%s) {" % c] + ["    " + x if x.strip() else x for x in arm_a] + [ind + "} else {"] + \
                ["    " + x if x.strip() else x for x in arm_e] + [ind + "}"]
            hit = True
            break
        if not hit:
            break
    return "\n".join(lines)


CHAIN = re.compile(r"\(\((\w+) - (0x[0-9A-Fa-f]+|\d+)\) - (0x[0-9A-Fa-f]+|\d+)\) (==|!=) 0\b")


def fold_chain(text):
    """g6t1357 (g6t1342): m2c writes 'id == 0x17E' as '((x - 0x100) - 0x7E) == 0'; armcc then pools the second constant"""
    def one(m):
        if re.search(r"\*\s*%s\s*[;=,)]" % m.group(1), text):      # a pointer local: '!= 0x12D' would not compile
            return m.group(0)
        return "%s %s 0x%X" % (m.group(1), m.group(4), int(m.group(2), 0) + int(m.group(3), 0))
    return CHAIN.sub(one, text)


def goto_structure(src, diamonds=False):
    """g6t804: the +go+st variant: structure that does not move a block put back on a +go draft (gotoplace
    structure: 'if (C) goto L; S.. L:' -> 'if (!(C)) { S.. }', dead labels dropped; looprot: natural loops).
    diamonds (+st2): goto_diamonds too, the passes repeated until nothing changes."""
    import scout_g6t431_gotoplace as gp
    import scout_g6t444_looprot as lr
    try:
        t = GIF3.sub(r"\1if (\2) goto \3;", src)       # m2c prints the jump as a three-line if; the passes read one line
        t = lr.rotate(gp.structure(t))
        for _ in range(6 if diamonds else 0):
            u = lr.rotate(gp.structure(goto_late(goto_diamonds(t))))
            if u == t:
                break
            t = u
        return t
    except Exception:
        return src


def _m2c_init(ctx):
    """worker: m2c imported once; its typemap of types.c comes from m2c's pickle (lru-cached per process) and a
    program's prototypes are parsed on top of it without a pickle (m2c would store the whole typemap again per
    file, ~17 MB each)."""
    global _ctx
    _ctx = ctx
    sys.path.insert(0, M2C)
    if os.nice(0) < 19:
        os.nice(19 - os.nice(0))
    import copy
    import gc
    import m2c.c_types as ct
    import m2c_arm          # g6t109: ldrd/strd, VFP ops, hard-float ABI, ldrex/strex
    if m2c_arm.ON:
        m2c_arm.install()
    orig, mods = ct._build_typemap, {}

    def build(paths, arch, use_cache):
        if len(paths) == 1 and "/slice/" in str(paths[0]):     # g6t153: one function's own small context
            return orig(tuple(paths), arch, False)
        base = orig(tuple(paths[:1]), arch, True)
        if len(paths) < 2:
            return base
        if paths[1] not in mods:
            mods.clear()        # g6t96: jobs come grouped by program; keeping every program's map grew ~170 MB each
            gc.collect()
            tm = copy.copy(base)
            tm.functions = dict(base.functions)
            src = ct.strip_comments(Path(paths[1]).read_text())
            ast, _ = ct.parse_c(src, base.cparser_scope)
            tm.var_types = dict(base.var_types)
            for item in ast.ext:
                if isinstance(item, ct.ca.Decl) and isinstance(item.type, ct.FuncDecl):
                    tm.functions[item.name] = ct.parse_function(item.type)
                elif isinstance(item, ct.ca.Decl) and item.name:     # g6t109: typed data_ externs
                    tm.var_types[item.name] = ct.type_from_global_decl(item)
            mods[paths[1]] = tm
        return mods[paths[1]]
    ct._build_typemap = build


def _m2c_job(job):
    """(key, rc, stdout) of one function; job (key, asm, context paths)."""
    import m2c.main as mm
    key, asm, ctxs = job
    p = CDIR / "tmp" / ("%d.s" % os.getpid())
    p.parent.mkdir(parents=True, exist_ok=True)
    p.write_text(asm)
    argv = ["-t", "arm", "--valid-syntax"]
    for c in ctxs:
        argv += [c] if c.startswith("--") else ["--context", c]      # g6t804: an m2c flag rides in the context list
    out, err = io.StringIO(), io.StringIO()
    # g6t468: per-function limits (large bodies): a wall-clock alarm (M2C_TIMEOUT s, default 600) and an address-space
    # cap for the worker (M2C_AS_GB, default 10); a hit is a failed function (rc 1), not a dead pool
    import resource, signal, time as _t

    def _alarm(sig, frm):
        raise TimeoutError("m2c timeout")
    signal.signal(signal.SIGALRM, _alarm)
    signal.alarm(int(os.environ.get("M2C_TIMEOUT", "600")))
    try:
        resource.setrlimit(resource.RLIMIT_AS, (int(float(os.environ.get("M2C_AS_GB", "10")) * 2**30),) * 2)
    except (ValueError, OSError):
        pass
    t0 = _t.time()
    try:
        try:
            with contextlib.redirect_stdout(out), contextlib.redirect_stderr(err):
                rc = mm.run(mm.parse_flags(argv + [str(p)]))
        except (Exception, SystemExit) as e:      # m2c's own failures: counted, not fatal (g6t2906: argparse's exit ended the worker and the pool waited for ever)
            return key, 1, "m2c exception: %s" % (str(e).splitlines()[0][:80] if str(e) else type(e).__name__)
        return key, rc, out.getvalue() if rc == 0 else (err.getvalue() + out.getvalue())
    finally:
        signal.alarm(0)
        if os.environ.get("M2C_JOBLOG"):
            with open(os.environ["M2C_JOBLOG"], "a") as f:
                f.write("%s\t%.1f\t%d\t%d\n" % (key, _t.time() - t0, resource.getrusage(resource.RUSAGE_SELF).ru_maxrss // 1024, len(asm)))


def _ship_dir():
    """g6t824: where a drafting batch job ships m2c outputs: M2C_CACHE_SHIP, else OFFER_DIR/m2c_cache in a batch job run (M2C_OFFER_DIR
    set); None locally"""
    if os.environ.get("M2C_CACHE_SHIP"):
        return Path(os.environ["M2C_CACHE_SHIP"])
    return Path(os.environ["M2C_OFFER_DIR"]) / "m2c_cache" if os.environ.get("M2C_OFFER_DIR") else None


# g6t1001: an output cached before m2c_arm's non-finite literal fix holds a bare NaN/inf token ('nanf', 'inff',
# 'nan'): it never compiles (#20), so it is stale and m2c runs again (317 of the cached outputs, about 1 in 1,000)
STALE_NONFIN = re.compile(r"(?<![\w\"])(?:nan|inf)f?(?![\w(\"])")


def cached_ok(p):
    """an m2c output file that is usable as cached: present, no crash, no pre-g6t1001 NaN/inf token"""
    if not p.exists():
        return False
    t = p.read_text()
    return "Internal error:\n\nTraceback" not in t[:60] and not (m2c_arm.NONFIN and STALE_NONFIN.search(t))


def run_m2c(jobs, workers):
    """{key: (rc, text)}: cached outputs, the rest computed in a pool (grouped by context so each worker's
    m2c typemap cache stays warm)."""
    res, todo = {}, []
    for j in jobs:
        p = CDIR / "out" / j[0][:2] / (j[0] + ".c")
        if cached_ok(p):    # a crashed run is no result; g6t1001: nor a bare NaN/inf literal
            t = p.read_text()
            res[j[0]] = (int(t[:1]), t[2:])
            if _ship_dir():    # g6t824: cached here is not cached locally: ship it too
                q = _ship_dir() / j[0][:2] / (j[0] + ".c")
                q.parent.mkdir(parents=True, exist_ok=True)
                q.write_text(t)
        else:
            todo.append(j)
    todo.sort(key=lambda j: j[2])
    import poolsize
    avail = poolsize.mem_available_mb() / 1024
    # memory, not CPU, sizes the pools: half of what is available is ours; a worker that m2c gives the types.c
    # typemap peaks at ~1.6 GB (g6t96 probe: 60 this-context jobs over 16 programs, one program's prototypes kept;
    # it was 2.7 GB and growing when every program's were), one without context ~0.2 GB, x 1.5 headroom
    # g6t109 (g6t113 audit): both pools run at once (they ran one after the other, the context pool alone at ~6
    # workers: ~1.3 cores used); the context pool takes its memory share first, the plain pool the rest
    from concurrent.futures import ThreadPoolExecutor
    ctx = [j for j in todo if j[2]]
    plain = [j for j in todo if not j[2]]
    # g6t153: at most a quarter of MemAvailable (16 x 1.8 GB workers filled the box); g6t176: a dedicated drafting run with RAM to spare sets M2C_MEM_FRAC=0.6
    budget = avail * min(0.9, float(os.environ.get("M2C_MEM_FRAC", "0.25")))
    # g6t141: the plain pool is sized first (0.3 GB a worker): the context pool took the whole budget and left it 1 worker
    # for 598 functions (205 s); the context pool gets what is left
    n_plain = max(1, min(workers, int(budget / 0.3), len(plain))) if plain else 0
    n_ctx = max(1, min(workers, int((budget - n_plain * 0.3) / (CTX_GB * 1.5)), len(ctx))) if ctx else 0

    def run(part, n):
        chunk = max(1, min(64, len(part) // (n * 3)))     # contiguous runs of one program per worker
        with Pool(n, initializer=_m2c_init, initargs=(None,)) as pool:
            for key, rc, text in pool.imap_unordered(_m2c_job, part, chunksize=chunk):
                rc = 0 if rc == 0 and text.strip() else 1
                res[key] = (rc, text)
                p = CDIR / "out" / key[:2] / (key + ".c")
                p.parent.mkdir(parents=True, exist_ok=True)
                p.write_text("%d\n%s" % (rc, text))
                if _ship_dir():    # g6t824: a drafting batch job ships its new m2c outputs; land adds them to local's cache
                    q = _ship_dir() / key[:2] / (key + ".c")
                    q.parent.mkdir(parents=True, exist_ok=True)
                    q.write_text("%d\n%s" % (rc, text))
        print("m2c pool: %d workers for %d functions (%.0f GB available)" % (n, len(part), avail), flush=True)
    with ThreadPoolExecutor(2) as ex:
        for f in [ex.submit(run, part, n) for part, n in ((ctx, n_ctx), (plain, n_plain)) if part]:
            f.result()
    return res, len(todo)


# ---------------------------------------------------------------- C -> C++
PRE = """#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
"""
MACROS = m2c_bake.MACROS
CALLEE = re.compile(r"\b([A-Za-z_]\w*)\s*\(")
UNRESOLVED = re.compile(r"\bsaved_reg_\w+|M2C_ERROR\(|\bunksp\w*|/\* (?:unknown|Unknown) |->__vptr\b|\bSECOND_REG\(")
KEYWORDS = {"if", "while", "for", "switch", "return", "sizeof", "do", "else", "case"}


SP_DECL = r"^[ \t]+(?!return\b|else\b|goto\b|case\b|if\b|while\b|for\b|switch\b)(?:[A-Za-z_]\w*[ *]+)+\(?\**%s\)?(?:\([^;]*\))?(?:\[\w*\])*[ \t]*(?:=(?!=)[^;]*)?;"
# g6t911: (?:\([^;]*\))? = a function-pointer slot "s32 (**sp2C)(s32 *);" is declared too (declare_slots added a
# second "u32 sp2C;": #101 already declared)


def declare_slots(c, name):
    """g6t471: a stack slot m2c reads but never declares (the second half of an ldrd/ldm pair, a slot the callee fills
    through an address that escaped) becomes a typed local: the type of the declared slot it is combined with, f32/f64
    when it is converted from/to a float, else s32 (the word the instruction moved)."""
    unk = sorted(set(re.findall(r"\bunksp([0-9A-F]+)\b", c)), key=lambda s: int(s, 16))
    if unk:       # m2c's unksp<off>: a byte/half the frame holds inside a slot it declared wider; those slots become bytes
        SZ = {"s32": 4, "u32": 4, "s16": 2, "u16": 2, "f32": 4}
        flt = set(re.findall(r"\*unksp([0-9A-F]+)\s*=\s*-?\d+\.\d*f?\s*;", c))
        c = re.sub(r"\*unksp([0-9A-F]+)\b", r"sp\1", c)     # an unknown-typed store through the slot: the slot itself
        c = re.sub(r"\bunksp([0-9A-F]+)\b", r"sp\1", c)
        for u in unk:
            for m in list(re.finditer(r"(?m)^(\s+)(s32|u32|s16|u16|f32) (sp([0-9A-F]+));", c)):
                o = int(m.group(4), 16)
                if o < int(u, 16) < o + SZ[m.group(2)]:
                    c = c.replace(m.group(0), "%su8 %s;" % (m.group(1), m.group(3)), 1)
    unkv = {int(u, 16) for u in unk}
    unk = {"sp" + u for u in unk if int(u, 16) % 4 or int(u, 16) + 1 in unkv}
    unk_f = {"sp" + u for u in flt} if unkv else set()
    decl = {m.group(2): m.group(1) for m in re.finditer(r"(?m)^\s+((?:unsigned |signed )?[A-Za-z_]\w*(?: \*+|\*+ ?| ))(sp[0-9A-F]+)(?:\[\w*\])?;", c)}
    decl = {k: v.strip() for k, v in decl.items()}
    miss = [s for s in sorted(set(re.findall(r"\bsp[0-9A-F]+\b", c)), key=lambda s: int(s[2:], 16))
            if not re.search(SP_DECL % s, c, re.M)]
    if not miss:
        return c
    first = re.search(r"(?m)^[^\n]*\b%s\([^;{]*\)\s*\{\n" % re.escape(name), c)
    out = []
    for s in miss:
        t = "u8" if s in unk else "f32" if s in unk_f else None
        for m in re.finditer(r"\b(sp[0-9A-F]+)\b\s*(?:[<>=!]=?|[-+*/&|^])\s*\(?\s*(sp[0-9A-F]+)\b|\b(sp[0-9A-F]+)\b\s*(?:[<>=!]=?|[-+*/&|^])\s*\(?\s*(sp[0-9A-F]+)\b", c):
            ab = [x for x in m.groups() if x]
            if s in ab:
                o = [x for x in ab if x != s]
                if o and o[0] in decl and "*" not in decl[o[0]]:
                    t = decl[o[0]]
                    break
        if t is None:
            if re.search(r"\b%s\s*=\s*\(f32\)|\(f32\)\s*%s\b" % (s, s), c):
                t = "f32"
            elif re.search(r"\b%s\s*=\s*\(f64\)|\(f64\)\s*%s\b" % (s, s), c):
                t = "f64"
            else:
                t = "s32"
        decl[s] = t
        out.append("    %s %s%s;\n" % (t, s, slot_dim(c, s, t)))
    return c[:first.end()] + "".join(out) + c[first.end():]


def slot_dim(c, s, t):
    """g6t776: "[N]" when m2c indexes the undeclared slot as an array (&sp70[0], (&sp70[0])[i], sp70[2]): it is the
    first element of a stack array (a declared scalar made 12 of 300 no-m2c rows fail #142). N covers every constant
    offset the draft uses and reaches the next stack slot m2c names (the array's extent in the frame), else ""."""
    if not re.search(r"(?:&\s*%s\s*\[|\b%s\s*\[)" % (s, s), c):
        return ""
    size = {"u8": 1, "s8": 1, "u16": 2, "s16": 2, "f64": 8, "s64": 8, "u64": 8}.get(t, 4)
    off = int(s[2:], 16)
    ends = [size]
    for m in re.finditer(r"M2C_FIELD\(\s*&\s*%s\[0\],\s*([^,]+?)\s*\*\s*,\s*(0x[0-9A-Fa-f]+|\d+)\s*\)" % s, c):
        w = {"u8": 1, "s8": 1, "u16": 2, "s16": 2, "f64": 8, "s64": 8, "u64": 8}.get(m.group(1).strip(), 4)
        ends.append(int(m.group(2), 0) + w)
    for m in re.finditer(r"\b%s\[(0x[0-9A-Fa-f]+|\d+)\]" % s, c):
        ends.append((int(m.group(1), 0) + 1) * size)
    nxt = [o for o in (int(x, 16) for x in re.findall(r"\bsp([0-9A-F]+)\b", c)) if o > off]
    if nxt:
        ends.append(min(nxt) - off)
    return "[%d]" % max(1, -(-max(ends) // size))



def second_reg(c):
    """g6t525: m2c has no 64-bit return: a call whose r1 is read afterwards comes out as SECOND_REG(temp_ret) /
    SECOND_REG(f(..)) and the draft was refused (65 of the 300 ERR rows).  The ARM EABI returns a 64-bit value in r0 (low)
    and r1 (high): the callee is a u64 function, the first word is (u32) value, the second (u32) (value >> 32).
    Returns (new C, {callee names that return u64})."""
    wide = set()
    pos = 0
    while True:
        i = c.find("SECOND_REG(", pos)
        if i < 0:
            break
        j, d = i + len("SECOND_REG("), 1
        while j < len(c) and d:
            d += (c[j] == "(") - (c[j] == ")")
            j += 1
        inner = c[i + len("SECOND_REG("):j - 1].strip()
        m = re.fullmatch(r"(\w+)", inner)
        if m:
            t = m.group(1)
            asg = re.findall(r"(?m)^\s*%s = (\w+)\(" % re.escape(t), c)
            # g6t834: + the narrow integer types (a prototype that says u8 / s16 for the r0 half: "u8 temp_ret;" kept
            # 17 work rows without a draft); the low half keeps its width through the cast at the read
            decl = re.search(r"(?m)^(\s*)(s32|u32|M2C_UNK|s64|u64|u8|s8|u16|s16|M2C_UNK8|M2C_UNK16|M2C_UNK32) %s;" % re.escape(t), c)
            if len(asg) != 1 or not decl or len(re.findall(r"(?m)^\s*%s = " % re.escape(t), c)) != 1:
                pos = j
                continue
            wide.add(asg[0])
            rep = "(u32) (%s >> 32)" % t
            c = c[:i] + rep + c[j:]
            c = c.replace(decl.group(0), decl.group(1) + "u64 %s;" % t, 1)
            low = decl.group(2) if decl.group(2) in ("u8", "s8", "u16", "s16") else "u32"
            c = re.sub(r"(?m)^(\s*\w+ = )%s;" % re.escape(t), r"\1(%s) %s;" % (low, t), c)
            pos = i + len(rep)
        else:
            f = re.match(r"(\w+)\(", inner)
            if not f:
                pos = j
                continue
            wide.add(f.group(1))
            rep = "(u32) (%s >> 32)" % inner
            c = c[:i] + rep + c[j:]
            pos = i + len(rep)
    return c, wide


def uninit_saved(c, name, asm):
    """g6t676: a callee-saved register the function pushes and then reads before any write (an uninitialised local, or a
    loop phi m2c cannot see through a conditional first write) is m2c's saved_reg_rN. The original compiled that read
    as the register itself, so the draft declares an uninitialised local of that name. A register the function does not
    push is a live-in of a fragment: stays unresolved."""
    pushed = set()
    for m in re.finditer(r"(?m)^\s*(?:push|vpush)\s*\{([^}]*)\}", asm or ""):
        for r in m.group(1).split(","):
            r = r.strip()
            if re.fullmatch(r"r(?:[4-9]|1[01])|sb|sl|fp|s\d+|d\d+", r):
                pushed.add({"sb": "r9", "sl": "r10", "fp": "r11"}.get(r, r))
    for r in [r for r in pushed if r[0] == "d"]:
        pushed |= {"s%d" % (2 * int(r[1:])), "s%d" % (2 * int(r[1:]) + 1)}
    use = set(re.findall(r"\bsaved_reg_([rsd]\d+)\b", c))
    # g6t983: a function that opens with its own push and reads a callee-saved register it does NOT push never writes
    # it either (armcc saves every callee-saved register it writes): the read is an uninitialised local, not a
    # fragment's live-in (DllField 0x0008055C: bic r1, r7, #0xff builds a byte-inserted word in an unset r7)
    first = next((l.strip() for l in (asm or "").splitlines()
                  if l.strip() and not l.strip().endswith(":") and not l.strip().startswith((".", "#", "/*", "glabel"))), "")
    if re.match(r"(?:push|stmdb\s+sp!)\s", first):
        pushed |= {r for r in use if re.fullmatch(r"r(?:[4-9]|1[01])", r)                     # VFP: s16-s31 / d8-d15 (0x0037432C s16)
                   or (r[0] == "s" and 16 <= int(r[1:]) <= 31) or (r[0] == "d" and 8 <= int(r[1:]) <= 15)}
    if not use or not use <= pushed:
        return c
    first = re.search(r"(?m)^[^\n]*\b%s\([^;{]*\)\s*\{\n" % re.escape(name), c)
    if not first:
        return c
    decl = ""
    for r in sorted(use):
        ptr = re.search(r"M2C_FIELD\(saved_reg_%s," % r, c) is not None
        ty = "u8 *" if ptr else {"s": "f32 ", "d": "f64 "}.get(r[0], "s32 ")
        c = re.sub(r"\bsaved_reg_%s\b" % r, "uninit_" + r, c)
        decl += "    %suninit_%s;\n" % (ty, r)
    return c[:first.end()] + decl + c[first.end():]


_SP_PRIM = {"u8", "s8", "u16", "s16", "u32", "s32", "u64", "s64", "f32", "f64", "char", "int", "void", "short", "long",
            "float", "double", "unsigned", "signed", "const", "volatile", "return", "struct"}


UNSET = re.compile(r"M2C_ERROR\(/\* Read from unset register \$r\d+ \*/\)(?= & ~0xFF\b)")


def masked_unset(c):
    """g6t1009: armcc builds a 4-byte struct of bytes in a register with bic/orr on whatever the register held: m2c
    reads that register unset, then clears all four bytes ((ERR & ~0xFF & ~0xFF00) | ..) & ~0xFF0000) & ~0xFF000000).
    No bit of the unset value survives, so it is 0 (0x0039A310: 3 such reads left the row without any m2c draft).
    Only on a statement that clears every byte and starts the chain at the unset read."""
    out = []
    for line in c.split("\n"):
        if UNSET.search(line) and all(re.search(r"~0x%s\b" % m, line) for m in ("FF", "FF00", "FF0000", "FF000000")):
            line = UNSET.sub("0", line)
        out.append(line)
    return "\n".join(out)


def unk_global_bytes(out):
    """g6t919 (tool:fbehave): '&data_X + K' on a global m2c has NO type for (extern M2C_UNK data_X;) is a BYTE offset
    in m2c's output; cxx then spells the unknown type s32 and armcc scales K by 4: a wrong address (behave: stores /
    callargs unequal; 211 kept work-scope drafts, 465 sites; 0x00188104 add r0,r2,#4 in the game, #0x10 in ours).
    Unlike ptrscale's typed bases this needs no game evidence: an unknown type has no element size. The expression
    keeps its type: (M2C_UNK *)((u8 *)(&data_X) + K)."""
    unk = set(re.findall(r"(?m)^extern (?:M2C_UNK|\?) (\w+);", out))
    if not unk:
        return out
    pat = re.compile(r"(?<![\w.>\]\)*&])&(%s)\s*([+-])\s*(0x[0-9A-Fa-f]+|\d+)\b(?!\s*[\[(\w*/%%])" %
                     "|".join(re.escape(v) for v in sorted(unk, key=len, reverse=True)))

    def one(m):
        pre = out[max(0, m.start() - 8):m.start()]
        if re.search(r"\(u8 \*\)\s*\(?$", pre):        # already a byte pointer
            return m.group(0)
        return "(M2C_UNK *)((u8 *)(&%s) %s %s)" % m.groups()
    return pat.sub(one, out)


# g6t979: m2c's own variable names: '(var_r5 * sp30)' is a product, not a declaration of sp30 as 'var_r5 *' (it made
# (sp30 - 1) into ((var_r5 *) &M2C_FIELD(sp30, u8 *, -1)): #29, the draft never compiled; 0x004DE34C)
_M2C_VAR = re.compile(r"(?:var|temp|phi|saved|unksp)_\w+|arg\d+|sp[0-9A-Fa-f]*|self")


def struct_ptr_math(c):
    """g6t874 (tool:typedlose): m2c prints an offset it finds no member for as BYTE arithmetic on the typed pointer
    (self + 8 for 'add r6, r0, #8' when self's class ends at 8); compiled as C++ that is 8 * sizeof(*self) bytes, so a
    typed draft lost to the untyped one (u8 * math) on every 'past known members' / pad offset (406 sites in a
    300-row typed sample). The byte offset is spelled through M2C_FIELD (typefix / landlint read it as a raw member
    to type), the pointer keeps its class: (T *) &M2C_FIELD(V, u8 *, N)."""
    decl = {}
    for m in re.finditer(r"(?m)(?:^|[(,])\s*(?:const\s+)?([A-Za-z_]\w*)\s*\*\s*([A-Za-z_]\w*)\s*(?=[;,)=])", c):
        if m.group(1) not in _SP_PRIM and not _M2C_VAR.fullmatch(m.group(1)):
            decl[m.group(2)] = m.group(1) + " *"
    # g6t944: a double pointer 'T **v' (any T, s32 ** from a vptr store) scales by sizeof(T *) too: the member-object
    # dtor call 'add r0, r4, #N; bl ~M; sub r0, r0, #N' printed f(v + N) - N meant N BYTES (g6t935: 96 drafts)
    for m in re.finditer(r"(?m)(?:^|[(,])\s*(?:const\s+)?([A-Za-z_]\w*)\s*\*\s*\*\s*([A-Za-z_]\w*)\s*(?=[;,)=])", c):
        if not _M2C_VAR.fullmatch(m.group(1)):
            decl[m.group(2)] = m.group(1) + " **"
    if not decl:
        return c
    pat = re.compile(r"(?<![\w.>\]\)*&])\b(%s)\s*([+-])\s*(0x[0-9A-Fa-f]+|\d+)\b(?!\s*[\[(\w])" %
                     "|".join(re.escape(v) for v in sorted(decl, key=len, reverse=True)))
    out = []
    for ln in c.split("\n"):
        if re.match(r"\s*(?:const\s+)?[A-Za-z_]\w*\s*\*\s*\*?\s*\w+\s*;", ln):  # a declaration line
            out.append(ln)
            continue
        ln = pat.sub(lambda m: "((%s) &M2C_FIELD(%s, u8 *, %s%s))" % (
            decl[m.group(1)], m.group(1), "-" if m.group(2) == "-" else "", m.group(3)), ln)
        out.append(_sp_chain(ln, decl) if SPCHAIN else ln)
    return "\n".join(out)


SPCHAIN = os.environ.get("G6_SPCHAIN", "1") != "0"


def _sp_atom(s, i):
    """end of one additive term at s[i] (a literal, a name with ->/. members, or a (...) group), else -1."""
    m = re.match(r"\s*(0x[0-9A-Fa-f]+|\d+|[A-Za-z_]\w*(?:(?:->|\.)\w+)*)", s[i:])
    if m:
        j = i + m.end()
    else:
        m = re.match(r"\s*\(", s[i:])
        if not m:
            return -1
        j, d = i + m.end(), 1
        while j < len(s) and d:
            d += (s[j] == "(") - (s[j] == ")")
            j += 1
        if d:
            return -1
    return -1 if re.match(r"\s*(?:[\[(*/%]|->|\.)", s[j:]) else j


def _sp_chain(ln, decl):
    """g6t886 (tool:typedlose2): the same byte math with a non-literal term (self + (temp_r0 * 4) + 0x1800,
    self + (temp_r2 << 6)): struct_ptr_math only took literals, so the C++ scaled the index by sizeof(*self). The
    whole additive chain after the typed pointer becomes the M2C_FIELD byte offset."""
    pat = re.compile(r"(?<![\w.>\]\)*&])\b(%s)\s*(?=[+-]\s*[^\s=+-])" % "|".join(
        re.escape(v) for v in sorted(decl, key=len, reverse=True)))
    pos = 0
    while True:
        m = pat.search(ln, pos)
        if not m:
            return ln
        j, terms = m.end(), []
        while True:
            o = re.match(r"\s*([+-])(?![+-=])", ln[j:])
            if not o:
                break
            e = _sp_atom(ln, j + o.end())
            if e < 0:
                terms = None
                break
            terms.append((o.group(1), ln[j + o.end():e].strip()))
            j = e
        if not terms or re.match(r"\s*(?:[*/%\[]|<<|>>)", ln[j:]):
            pos = m.end()
            continue
        off = " ".join(("" if k == 0 and op == "+" else op + " " if k else "-") + t for k, (op, t) in enumerate(terms))
        rep = "((%s) &M2C_FIELD(%s, u8 *, %s))" % (decl[m.group(1)], m.group(1), off)
        ln = ln[:m.start()] + rep + ln[j:]
        pos = m.start() + len(rep)


# g6t886: + VFP argument registers (sN: float args the call never set) and stack args (5th+ argument the caller never
# stored: "Unable to find stack arg 0x0 in block"); the same cut at the argument's position in the call
_UNSET = re.compile(r"M2C_ERROR\(/\* (?:Read from unset register .([rs])(\d+)"
                    r"|Unable to find stack arg 0x[0-9a-fA-F]+ in block) \*/\)")
OWNFLOAT = os.environ.get("G6_OWNFLOAT", "1") != "0"
if os.environ.get("G6_UNSET_SN", "1") == "0":
    _UNSET = re.compile(r"M2C_ERROR\(/\* Read from unset register .([r])([0-3]) \*/\)")


def _params(s):
    ps, d, cur = [], 0, ""
    for ch in s:
        d += (ch in "([") - (ch in ")]")
        if ch == "," and d == 0:
            ps.append(cur)
            cur = ""
        else:
            cur += ch
    return [x.strip() for x in ps + [cur] if x.strip() and x.strip() != "void"]


def none_guesses(out):
    """{callee: (return type, [parameter types])} of m2c's own inference in an untyped (none) draft (callees and the
    function's own definition)."""
    g = {}
    for m in re.finditer(r"(?m)^(.*?)\b([A-Za-z_]\w*)\((.*)\);\s*/\* extern \*/\s*$", out):
        if "..." not in m.group(3):
            g[m.group(2)] = (m.group(1).strip(), _params(m.group(3)))
    for m in re.finditer(r"(?m)^(?:static\s+)?([A-Za-z_][\w *]*?)\s*\b([A-Za-z_]\w*)\(([^()]*)\)\s*\{\s*$", out):
        if "..." not in m.group(3):     # the function's own definition: its return and parameter types
            g[m.group(2)] = (m.group(1).strip(), [re.sub(r"\s*\b\w+$", "", x) if re.search(r"\w\s+\**\s*\w+$", x) else x
                                                  for x in _params(m.group(3))])
    return g


NARROW = ("s8", "u8", "s16", "u16")
# measured negative on the 292-row sample (best rows 1 better / 5 worse, words +81): off unless G6_SHORTEN=1
SHORTEN = os.environ.get("G6_SHORTEN", "0") != "0"


def _call_args(out, f):
    """argument lists (strings) of every call of f in m2c output."""
    res = []
    for m in re.finditer(r"(?<![\w.>])%s\(" % re.escape(f), out):
        j, d = m.end(), 1
        while j < len(out) and d:
            d += (out[j] == "(") - (out[j] == ")")
            j += 1
        res.append(_params(out[m.end():j - 1]))
    return res


def shorten(out, prot, guess, names):
    """g6t886 (tool:typedlose2): the typed callee prototype is LONGER than the untyped inference and every extra
    argument of every call is a temp/var the caller computed for its own use (r1 still holding a stored temp:
    sub_main_00322C18(self, (s32) temp_r1_2), 0x00322F30 aligned 21 vs 15): cut the prototype to the untyped count.
    Pass-through own parameters (argN / self) and literals keep the typed length."""
    ch = {}
    for f in names:
        if f not in prot or f not in guess:
            continue
        pm = re.match(r"^(.*?\b)%s\((.*)\);$" % re.escape(f), prot[f])
        if not pm or "..." in pm.group(2):
            continue
        ps, n = _params(pm.group(2)), len(guess[f][1])
        calls = _call_args(out, f)
        if len(ps) <= n or not calls:
            continue
        extra = [a for c in calls for a in c[n:]]
        if all(re.fullmatch(r"(?:\(\w[\w ]*\**\)\s*)?(?:temp|var)_\w+", a.strip()) for a in extra) and extra:
            ch[f] = "%s%s(%s);" % (pm.group(1), f, ", ".join(ps[:n]) or "void")
    return ch


def widen(prot, guess, names):
    """g6t874 (tool:typedlose): the typed context's callee prototype is SHORTER than what m2c infers from the same
    asm without types (Ghidra stopped at r3: the game's [sp] stack arguments were dropped, 0x00389C38 / DllField
    0x000AFC7C aligned 15-19 worse) or void where the untyped draft reads the result: s32 parameters / return added
    up to the untyped inference. {name: line} of the changed prototypes."""
    ch = {}
    for f in names:
        if f not in prot or f not in guess:
            continue
        pm = re.match(r"^(.*?\b)%s\((.*)\);$" % re.escape(f), prot[f])
        if not pm or "..." in pm.group(2):
            continue
        ps, (gret, gps) = _params(pm.group(2)), guess[f]
        ret = pm.group(1)
        if re.match(r"^void\s*$", ret) and gret not in ("void", "") and "*" not in gret:
            ret = "s32 "
        if len(gps) > len(ps):
            ps = ps + ["s32"] * (len(gps) - len(ps))
        if os.environ.get("G6_WIDEN_NARROW", "1") != "0":
            # the untyped draft's narrow integer parameter (s8 arg2: the game's ldrsb / lsl+asr) over the typed
            # context's s32/u32/u8: the wide or wrong-signed type added or changed the extensions (0x00399920)
            for i, (t, gt) in enumerate(zip(ps, gps)):
                if gt in NARROW and t != gt and (t in ("s32", "u32", "int") or t in NARROW):
                    ps[i] = gt
        line = "%s%s(%s);" % (ret, f, ", ".join(ps) or "void")
        if line != prot[f]:
            ch[f] = line
    return ch


def unset_trim(out, prot):
    """g6t874 (tool:typedlose): a typed context gave m2c a callee prototype longer than the game's call sets (or a void
    return the caller reads): m2c then reads unset registers (M2C_ERROR), the typed draft dies and the untyped one
    wins (59 of 292 typed rows). The callee's prototype cut at the first unset argument / given an s32 return, or
    None when no prototype is to blame."""
    p2, hit = dict(prot), False
    for m in _UNSET.finditer(out):
        pos, depth, i, comma = m.start(), 0, m.start() - 1, 0
        while i >= 0:
            ch = out[i]
            if ch == ")":
                depth += 1
            elif ch == "(":
                if depth == 0:
                    break
                depth -= 1
            elif ch == "," and depth == 0:
                comma += 1
            elif ch in ";{}" and depth == 0:
                i = -1
                break
            i -= 1
        f = re.search(r"([A-Za-z_]\w*)\s*$", out[:i]) if i > 0 else None
        if i < 0 and m.group(1) == "s" and OWNFLOAT:
            # g6t886: an sN read outside any call = the function's own VFP argument its prototype lacks (hard-float:
            # f32 args take s0, s1, .. in order, apart from the core-register args): append f32 parameters
            own = re.search(r"(?m)^[A-Za-z_][\w \*]*?\b([A-Za-z_]\w*)\(([^()]*)\) \{$", out)
            pm = re.match(r"^(.*?\b)%s\((.*)\);$" % re.escape(own.group(1)), p2.get(own.group(1), "")) if own else None
            if pm and "..." not in pm.group(2):
                ps = [x for x in _params(pm.group(2)) if x.strip() != "void"]
                have = sum(1 for x in ps if re.match(r"\s*(?:const\s+)?f32\b", x) and "*" not in x)
                need = int(m.group(2)) + 1 - have
                if need > 0 and not any(re.match(r"\s*(?:const\s+)?f64\b", x) for x in ps):
                    p2[own.group(1)] = "%s%s(%s);" % (pm.group(1), own.group(1), ", ".join(ps + ["f32"] * need))
                    hit = True
            continue
        if f and f.group(1) in p2:
            pm = re.match(r"^(.*?\b)%s\((.*)\);$" % re.escape(f.group(1)), p2[f.group(1)])
            if not pm or "..." in pm.group(2):
                continue
            ps = _params(pm.group(2))
            if comma < len(ps):
                p2[f.group(1)] = "%s%s(%s);" % (pm.group(1), f.group(1), ", ".join(ps[:comma]) or "void")
                hit = True
            continue
        if m.group(1) == "r" and m.group(2) == "0":       # r0 read after a call the prototype says is void
            calls = [x for x in re.finditer(r"\b([A-Za-z_]\w*)\(", out[:pos]) if x.group(1) in p2]
            if calls:
                g = calls[-1].group(1)
                if re.match(r"^void\s+%s\(" % re.escape(g), p2[g]):
                    p2[g] = re.sub(r"^void\s+", "s32 ", p2[g])
                    hit = True
    return p2 if hit else None


def _close(s, i):
    """index of the ) closing the ( at s[i]"""
    d = 0
    for j in range(i, len(s)):
        if s[j] == "(":
            d += 1
        elif s[j] == ")":
            d -= 1
            if d == 0:
                return j
    return -1


def pmf_vword(c):
    """g6t979 (#852): the virtual arm of an ARM pointer-to-member call m2c leaves unmatched by argfix167.pmf_call,
        fn = M2C_FIELD((*q + M2C_FIELD(b, R (**)(..), k)), R (**)(..), 0);
    adds the PMF's ptr word (a vtable byte offset when adj & 1) to the vtable word: m2c types that word as the function
    pointer of the non-virtual arm, and int + function pointer is #852, so the draft never compiled. The word is read as
    what it is in this arm, an s32 offset (the same ldr):  M2C_FIELD((*q + M2C_FIELD(b, s32 *, k)), R (**)(..), 0)."""
    out, i = [], 0
    while True:
        j = c.find("M2C_FIELD((", i)
        if j < 0:
            break
        a0 = j + len("M2C_FIELD(")
        e = _close(c, a0)
        e2 = _close(c, j + len("M2C_FIELD"))
        tail = c[e + 1:e2] if e > 0 and e2 > 0 else ""
        inner = c[a0 + 1:e] if e > 0 else ""
        k = inner.rfind(" + M2C_FIELD(")
        if k >= 0 and tail.startswith(",") and "(**)" in tail and _close(inner, k + len(" + M2C_FIELD")) == len(inner) - 1:
            fld = inner[k + len(" + M2C_FIELD("):-1]
            parts = argfix167.split_args(fld)
            if len(parts) == 3 and "(**)" in parts[1] and re.fullmatch(r"\s*(?:0x[0-9A-Fa-f]+|\d+)\s*", parts[2]):
                new = inner[:k] + " + M2C_FIELD(%s, s32 *, %s)" % (parts[0].strip(), parts[2].strip())
                out.append(c[i:a0 + 1] + new)
                i = e
                continue
        out.append(c[i:a0])
        i = a0
    return pmf_vvar("".join(out) + c[i:])


PMF_VVAR = re.compile(r"^(?P<i>\s*)(?P<v>\w+) = M2C_FIELD\(\((?P<x>.+) \+ (?P=v)\), (?P<ty>[^;]*\(\*\*\)[^;]*), 0\);\s*$")


def pmf_vvar(c, back=12):
    """g6t979 (#852): the same virtual arm when m2c kept the PMF ptr word in the function-pointer variable itself,
        v = M2C_FIELD(b, R (**)(..), k);  ...  if (adj & 1) { v = M2C_FIELD((vtbl + v), R (**)(..), 0); }
    the added word is that field read as the s32 offset it is in this arm (b unchanged in between: the same load)."""
    lines = c.split("\n")
    for n, l in enumerate(lines):
        m = PMF_VVAR.match(l)
        if not m:
            continue
        v = m.group("v")
        for k in range(n - 1, max(-1, n - 1 - back), -1):
            lm = re.match(r"^\s*%s = M2C_FIELD\((\w+), ([^;]*\(\*\*\)[^;]*), (0x[0-9A-Fa-f]+|\d+)\);\s*$" % re.escape(v), lines[k])
            if lm:
                b = lm.group(1)
                if any(re.match(r"^\s*%s\s*(?:[-+*/|&^]?=(?!=)|\+\+|--)" % re.escape(b), x) for x in lines[k + 1:n]):
                    break
                lines[n] = "%s%s = M2C_FIELD((%s + M2C_FIELD(%s, s32 *, %s)), %s, 0);" % (
                    m.group("i"), v, m.group("x"), b, lm.group(3), m.group("ty"))
                break
            if re.match(r"^\s*%s\s*=" % re.escape(v), lines[k]):
                break
    return "\n".join(lines)


def vcall_arity(c):
    """g6t979 (#165): m2c gives one vtable slot one function type for the whole body, from its widest call; a call of
    the same slot that passes fewer arguments (the game leaves those registers unset on that path) is #165 and the draft
    never compiles. That call site's slot type keeps only the parameters it passes (the same bl / blx, the same
    argument registers):  M2C_FIELD(*p, s32 (**)(u8 **, s32, s32 *), 0xAC)(p, 0) -> ... s32 (**)(u8 **, s32) ..."""
    out, i = [], 0
    while True:
        j = c.find("M2C_FIELD(", i)
        if j < 0:
            break
        e = _close(c, j + len("M2C_FIELD"))
        if e < 0 or e + 1 >= len(c) or c[e + 1] != "(":
            out.append(c[i:j + 10])
            i = j + 10
            continue
        ce = _close(c, e + 1)
        parts = argfix167.split_args(c[j + 10:e])
        tm = re.match(r"^\s*(.+?)\s*\(\*\*\)\((.*)\)\s*$", parts[1]) if len(parts) == 3 else None
        if ce < 0 or not tm:
            out.append(c[i:j + 10])
            i = j + 10
            continue
        ps = [x.strip() for x in argfix167.split_args(tm.group(2))] if tm.group(2).strip() else []
        ca = c[e + 2:ce]
        args = argfix167.split_args(ca) if ca.strip() else []
        if "..." in ps or ps == ["void"] or len(args) >= len(ps):
            out.append(c[i:j + 10])
            i = j + 10
            continue
        ty = "%s (**)(%s)" % (tm.group(1), ", ".join(ps[:len(args)]))
        out.append(c[i:j] + "M2C_FIELD(%s, %s, %s)" % (parts[0].strip(), ty, parts[2].strip()))
        i = e + 1
    return "".join(out) + c[i:]


DECL_NAME = re.compile(r'^extern "C" [^(]*?\b(\w+)\s*\(')
_HDR_FUNCS = {}


def header_funcs(inc, depth=3):
    """g6t979 (#311): the function names the included headers (and theirs, DEPTH deep) declare. The drafter's own
    'extern "C" R f(..)' for such a callee conflicts with the header's when the return types differ (a return-only
    helper the header declares void and the prototype table s32: 'cannot overload functions distinguished by return
    type alone'), so the draft never compiled; the header's declaration is the shared one."""
    names, todo, seen = set(), [i for i in inc], set()
    for _ in range(depth):
        nxt = []
        for i in todo:
            m = re.match(r'\s*#include\s+"([^"]+)"', i)
            if not m or m.group(1) in seen:
                continue
            seen.add(m.group(1))
            if m.group(1) not in _HDR_FUNCS:
                p = HERE.parent.parent / "include" / m.group(1)
                try:
                    t = p.read_text(errors="replace")
                except OSError:
                    t = ""
                t = re.sub(r"/\*.*?\*/|//[^\n]*", "", t, flags=re.S)
                fs = set(re.findall(r"(?m)^\s*(?:extern\s+(?:\"C\"\s+)?)?(?:static\s+)?(?:inline\s+)?[A-Za-z_][\w:<>]*[\s*&]+\**\s*((?:sub|FUN)_\w+)\s*\([^;{]*\)\s*;", t))
                _HDR_FUNCS[m.group(1)] = (fs, re.findall(r'(?m)^\s*#include\s+"[^"]+"', t))
            fs, sub = _HDR_FUNCS[m.group(1)]
            names |= fs
            nxt += sub
        todo = nxt
    return names


WORD24 = re.compile(r"(?m)^([ \t]*)([su])24([ \t]+\w+(?:\[\w*\])*[ \t]*;)")


def word24(c):
    """g6t1013: m2c types a stack slot it only reaches through a 3-byte access (a bic/orr of the low 24 bits, the
    fourth byte its own slot) as s24/u24, which no C++ type spells (#20 identifier "s24" is undefined: the whole draft
    failed, DllBattle:0x00038E18). The slot is the 4-byte word the instructions load and store: s32/u32."""
    return WORD24.sub(lambda m: "%s%s32%s" % (m.group(1), m.group(2), m.group(3)), c)


_WIDE = re.compile(r"/ (0x[0-9A-Fa-f]{9,}|[0-9]{10,})(?:U?L{0,2})(?![\w.])")


def _operand(text, end):
    """start of the primary expression that ends at text[end] (a parenthesized group or a name / member chain), or -1"""
    i = end
    while i > 0:
        c = text[i - 1]
        if c in ")]":
            depth = 0
            while i > 0:
                i -= 1
                depth += (text[i] in ")]") - (text[i] in "([")
                if not depth:
                    break
            if depth:
                return -1
        elif c.isalnum() or c in "_.":
            i -= 1
        elif text[i - 2:i] == "->":
            i -= 2
        else:
            break
    return i if i < end else -1


_MULHI = re.compile(r"\(\(u32\) MULTU_HI\(([^,;]+), (0x[0-9A-Fa-f]+|\d+)\) >> (\d+)\)")


def udiv_magic(text):
    """g6t1517: MULTU_HI(x, M) >> s that m2c left (a cast or an umlal in the way) is x / d when M is the rounded-up
    2^(32+s) / d armcc uses"""
    def one(m):
        x, mul, s = m.group(1), int(m.group(2), 0), int(m.group(3))
        top = 1 << (32 + s)
        d = round(top / mul) if mul else 0
        return "((u32) (%s) / %d)" % (x, d) if d > 2 and s < 32 and (top + d - 1) // d == mul else m.group(0)
    return _MULHI.sub(one, text)


def sdiv32(text):
    """g6t1517: m2c reads the sign correction of a signed 32-bit magic divide, q - (x >> 31), as x / K - x / H with H over
    32 bits: armcc then calls the 64-bit division helper.  (x / K) - (x / H) is (s32) x / K, (x / H) - (x / K) is
    (s32) x / -K, a lone x / H is the sign x >> 31.  A dividend that is itself 64-bit stays."""
    pos = 0
    while True:
        m = _WIDE.search(text, pos)
        if not m:
            return text
        pos = m.end()
        a = _operand(text, m.start() - 1)
        if a < 0 or int(m.group(1), 0) <= 0xFFFFFFFF:
            continue
        while True:                                           # casts bind tighter than the divide
            c = re.search(r"\((?:[su](?:8|16|32|64)|f32|[\w ]+ \*+)\) $", text[:a])
            if not c:
                break
            a = c.start()
        x = text[a:m.start() - 1]
        if re.search(r"\b[su]64\b", x):
            continue
        start, end, new = a, m.end(), None
        if text[a - 1:a] == "(" and text[end:end + 1] == ")":
            start, end = a - 1, end + 1
            tail = " / " + m.group(1)
            left = re.compile(re.escape("(%s / " % x) + r"(0x[0-9A-Fa-f]+|\d+)\) - $")
            right = re.compile(re.escape(" - (%s / " % x) + r"(0x[0-9A-Fa-f]+|\d+)\)")
            l, r = left.search(text[:start]), right.match(text, end)
            s = x if x.startswith("(") else "(%s)" % x
            if l and int(l.group(1), 0) <= 0xFFFFFFFF:
                start, new = l.start(), "((s32) %s / %s)" % (s, l.group(1))
            elif r and int(r.group(1), 0) <= 0xFFFFFFFF:
                end, new = r.end(), "((s32) %s / -%s)" % (s, r.group(1))
        if new is None:
            s = x if x.startswith("(") else "(%s)" % x
            new = "((s32) %s >> 31)" % s
            if start == a:
                end = m.end()
        text = text[:start] + new + text[end:]
        pos = 0


def byte_s32(src):
    """g6t1517: a u8 local that only ever holds a loaded byte but is ordered or shifted: the game may hold it as an int
    (bge / asr where u8 gives bhs / lsr).  Judged as a twin of the draft, never instead of it."""
    out = src
    for v in re.findall(r"(?m)^    u8 ((?:var|temp)_\w+);$", src):
        sets = re.findall(r"(?<![\w.>])%s = ([^;]*);" % v, src)
        if not sets or not all(re.search(r"->|\bM2C_FIELD\(|^\*|\]$|^\d{1,2}$", r) for r in sets):
            continue
        if re.search(r"(\+\+|--|&)%s\b|\b%s\s*(\+\+|--|[-+*/|&^]=|<<=|>>=)" % (v, v), src):
            continue
        if re.search(r"(?<![\w.>])%s\)* *(<=|>=|<(?!<)|>>|>(?!>))" % v, src):
            out = re.sub(r"(?m)^    u8 %s;$" % v, "    s32 %s;" % v, out)
    return out


def cxx(out, name, protos_of, asm=None):
    """C++ source of m2c's C, or (None, reason)."""
    # g6t477: a typed context spells the vtable load X->__vptr; the untyped spelling is the raw word at offset 0
    # (farfix's vcall rules know that one), so typed drafts no longer die as "unresolved ->__vptr"
    # g6t485: the whole member chain (a->m_4->m_4->__vptr), not just its last name (was a->m_4->M2C_FIELD(m_4, ..))
    out = re.sub(r"(?<![\w)\].>])(\*?\w+(?:\[\w+\])?(?:(?:->|\.)\w+(?:\[\w+\])?)*)->__vptr\b", r"M2C_FIELD(\1, void **, 0)", out)
    if os.environ.get("G6_UNKGLOB", "1") != "0":
        out = unk_global_bytes(out)
    c = re.sub(r"\bM2C_UNK\b", "s32", out)          # --valid-syntax spelling of m2c's unknown type
    c = word24(c)
    if os.environ.get("G6_DECLSP") != "0":
        c = declare_slots(c, name)
    if os.environ.get("G6_ARGFIX167") != "0":
        c = home_params(c, home_base(asm))
    if os.environ.get("G6_UNINIT", "1") != "0":
        c = uninit_saved(c, name, asm)
    wide64 = set()
    if os.environ.get("G6_SECONDREG", "1") != "0" and "SECOND_REG(" in c:
        c, wide64 = second_reg(c)
    if "unset register" in c:
        c = masked_unset(c)
    bad = UNRESOLVED.search(c)
    if bad:
        return None, "m2c unresolved: " + re.sub(r"\d+", "N", bad.group(0))[:24]
    if os.environ.get("G6_BARESP") != "0":
        c = bare_sp(c)      # g6t979: m2c's bare 'sp' (mov rN, sp: a stack array base) is the frame's first slot
    for sp in sorted(set(re.findall(r"\bsp[0-9A-Fa-f]*\b", c))):     # g6t98: a stack slot m2c read, never declared
        if not re.search(SP_DECL % sp, c, re.M):
            return None, "m2c unresolved: stack slot spN"
    guess = {m.group(2): m.group(1) for m in re.finditer(r"(?m)^(.*?\b(\w+)\(.*\);)\s*/\* extern \*/\s*$", c)}
    c = re.sub(r"(?m)^#include .*$", "", c)
    c = re.sub(r"(?m)^.*/\* extern \*/\s*$", "", c)
    c = re.sub(r"(?m)^\?\s", "s32 ", c)
    c = re.sub(r"\?\s*\*", "s32 *", c)
    c = re.sub(r"\(\?\)", "(s32)", c)
    if "?" in re.sub(r'"(?:\\.|[^"\\])*"', "", c).replace("? ", "").replace("?", "") or re.search(r"\?\s*\w", c.split("\n", 1)[0]):
        pass
    c = re.sub(r"\bthis\b", "self", c)
    c = re.sub(r"\bvoid \*", "u8 *", c)             # m2c's void * math and dereferences: byte pointers, same code
    if os.environ.get("G6_STRUCTMATH", "1") != "0":
        c = struct_ptr_math(c)
    c = re.sub(r"\bNULL\b", "0", c)
    if os.environ.get("G6_CALLPREC") != "0":
        c = argfix167.call_prec(c)      # g6t307: **M2C_FIELD(..)(args) -> (**M2C_FIELD(..))(args) (#109)
    if os.environ.get("G6_PMF") != "0":
        c, _ = argfix167.pmf_call(c)     # g6t339: ARM PMF call idiom -> (obj->*tbl[i])() (#852)
        if os.environ.get("G6_PMFVWORD") != "0":
            c = pmf_vword(c)            # g6t979: the PMF shapes pmf_call leaves: its virtual arm's offset word (#852)
    if os.environ.get("G6_VCALLARITY") != "0":
        c = vcall_arity(c)              # g6t979: a vtable call passing fewer arguments than the slot's type (#165)
    inc, ren = autoport.struct_includes(c)
    for g, cx in ren.items():
        c = re.sub(r"\b(?:struct\s+)?" + g + r"\b", cx, c)
    c = re.sub(r"(?m)^(\w[\w:<> \*]*?\b)%s\(" % re.escape(name), r'extern "C" \1%s(' % name, c, count=1)
    decl = []
    for f in sorted(set(CALLEE.findall(c)) - KEYWORDS - {name}):
        if f.startswith("M2C_") or f.startswith("armintr_svc"):      # g6t682: armintr.h declares the system calls
            continue
        p = protos_of.get(f)
        if f in wide64:         # g6t525: the call's r1 is read: it returns 64 bits
            p = re.sub(r"^(?:void|s32|u32|int)\b", "u64", p) if p else None     # g6t667: guess[f] raised KeyError when m2c had no extern line
            if not p:
                decl.append('extern "C" u64 %s(...);' % f)
                continue
        if p:
            p = re.sub(r"\bthis\b", "self", p).replace("void *", "u8 *")
            p = re.sub(r"^void\s*\*\s*(?=\w+\()", "u8 *", p)       # g6t797: a header's void* return as well (its void* parameters stay)
            for g, cx in ren.items():
                p = re.sub(r"\b" + g + r"\b", cx, p)
            i2, r2 = autoport.struct_includes(p)
            for g, cx in r2.items():
                p = re.sub(r"\b" + g + r"\b", cx, p)
            inc += [i for i in i2 if i not in inc]
            decl.append('extern "C" ' + p)
        elif f in guess:          # m2c's own inference from the calls (an empty list is unknown in C: (...) here)
            g = re.sub(r"^\?\s", "s32 ", guess[f])
            g = re.sub(r"\?\s*\*", "s32 *", g).replace("void *", "u8 *")
            if not _float_guess_fits(g, f, c):          # g6t716: a callee m2c saw float arguments for keeps its typed parameter list
                g = varargs_guess(g, f)    # its parameter guesses miss arguments: return type kept
            g = re.sub(r"^static\s+", "", g)
            decl.append('extern "C" ' + g)
        elif re.fullmatch(r"sub_\w+_[0-9A-F]{8}|_Z\w+", f):
            decl.append('extern "C" int %s(...);' % f)
    glob = sorted(set(re.findall(r"\b(data_\w+)\b", c)) - set(re.findall(r"(?m)^(?:extern|static)[^;(]*\b(data_\w+)\b", c)))
    for g in glob:      # g6t485: a global the context typed keeps its type (an included header may declare it too)
        p = protos_of.get(g) if TYPEDGLOB else None
        if p and p.startswith("extern "):
            p = p.replace("void *", "u8 *")
            for g2, cx in ren.items():
                p = re.sub(r"\b" + g2 + r"\b", cx, p)
            i2, r2 = autoport.struct_includes(p)
            for g2, cx in r2.items():
                p = re.sub(r"\b" + g2 + r"\b", cx, p)
            inc += [i for i in i2 if i not in inc]
            decl.append(p if p.startswith('extern "C"') else 'extern "C" ' + p[len("extern "):])
        else:
            decl.append("extern u8 %s[];" % g)
    c = re.sub(r"(?m)^static (?=[^(]*\bdata_)", "extern ", c)
    import d0fix        # g6t259: a deleting destructor m2c drafted without its this parameter gets it back
    import calleeproto  # g6t357: (...) callees typed from the headers / paramcount / ptrparams / vfp evidence
    inc += draftrules.includes(c)       # g6t415: armintr.h (host fallbacks) when m2c_arm emitted an intrinsic
    if os.environ.get("G6_HDRDECL") != "0":
        hd = header_funcs(inc)          # g6t979 (#311): a callee an included header declares keeps the header's decl
        decl = [d for d in decl if not (DECL_NAME.search(d) and DECL_NAME.search(d).group(1) in hd)]
    text = calleeproto.draft(d0fix.draft(PRE + "".join(i + "\n" for i in inc) + MACROS + "\n".join(decl) + "\n" + c)[0])
    if os.environ.get("G6_STACKOBJ") != "0" and "&sp" in text:
        # g6t820: a stack object a game callee fills is ONE typed local (the record comes from the callee's body), its
        # words are fields and a whole-object copy is one assignment (tools/g6/stackobj.py)
        try:
            import stackobj
            text = stackobj.apply(text, module=(re.match(r"(?:sub|FUN|f)_(\w+?)_[0-9A-Fa-f]{6,8}$", name) or [None, None])[1])
        except Exception:
            pass
    if os.environ.get("G6_UNDEFHOME") != "0" and re.search(r"\bsp[0-9A-F]+;", text):
        # g6t1161: a stack word the draft reads and never writes, in the slot of an argument register pushed at entry,
        # is that parameter (home_params misses slots read under another name); before this the draft read garbage
        try:
            import undeflocal
            ins = [re.sub(r"\s+", " ", l.split("@")[0].strip()) for l in (asm if isinstance(asm, str) else "\n".join(asm)).splitlines()]
            ins = [l for l in ins if l and not l.startswith(".") and not l.endswith(":")]
            text = undeflocal.fix_home(text, undeflocal.homes(ins)[0], undeflocal.undefined(text))
        except Exception:
            pass
    return text, None


def _float_guess_fits(g, f, c):
    """g6t716 (from g6t705): m2c's guessed prototype g of callee f has an f32 parameter and every call in the draft c passes exactly
    that many arguments: the guess is kept (a (...) callee promotes a float argument to double and the game passes it in s0..s3)."""
    m = re.search(r"\((.*)\);$", g)
    if not m or not re.search(r"\b(?:f32|float)\b", m.group(1)) or "..." in m.group(1):
        return False
    n = len(autoport.split_top(m.group(1))) if hasattr(autoport, "split_top") else len([p for p in m.group(1).split(",") if p.strip()])
    import landlint_proto as P
    cs = P.calls(c, f)
    return bool(cs) and all(len(a) == n for a in cs)


ERRLINE = autoport.ERRLINE
ERR_ASSIGN = autoport.ERR513
ERR_INIT = re.compile(r'Error:\s+#144: a value of type "([^"]+)" cannot be used to initialize an entity of type "([^"]+)"')


import argfix167  # noqa: E402
import voidfix


def fix_errors(jobs, res, workers, rounds=24):     # g6t810: 8 -> 24 (nw 239: error 130 -> 128, same wall 136 s)
    """m2c's C leans on implicit conversions C++ refuses: an assignment (or initialisation) the compiler rejects
    gets an explicit cast to the target's type (the same code), up to ROUNDS times (M2C_FIXROUNDS)."""
    rounds = int(os.environ.get("M2C_FIXROUNDS", rounds))
    res = list(res)
    for _ in range(rounds):
        todo = []
        for i, (results, tricks) in enumerate(res):
            if results[0][0] != "error" or not tricks:
                continue
            if os.environ.get("G6_ARGFIX167") != "0":     # g6t290: #167 argument types repaired in the drafter
                fixed = argfix167.drafter_round(jobs[i][2], argfix167.full_log(tricks))
                if fixed:
                    jobs[i] = (jobs[i][0], jobs[i][1], fixed)
                    todo.append(i)
                    continue
            if m2c_bake.BITWISE in jobs[i][2] and bitcast_171(jobs[i][2], argfix167.full_log(tricks)):
                # g6t979: M2C_bitcast<f32>(u8 *): the template's (T)x arm is instantiated too and pointer -> float is #171
                jobs[i] = (jobs[i][0], jobs[i][1], jobs[i][2].replace(m2c_bake.BITWISE, m2c_bake.BITWISE_BC, 1))
                todo.append(i)
                continue
            # g6t979: the first ERROR line (a warning can be the log's first line; then this saw no error at all)
            e0 = next((x for x in argfix167.full_log(tricks).split("\n") if ": Error:" in x), tricks[0])
            m, ln = ERR_ASSIGN.search(e0) or ERR_INIT.search(e0), ERRLINE.search(e0)
            if not m and os.environ.get("G6_VOID852", "1") != "0":
                # g6t834: #852 through a void * local / member (the top first error of the repair pool: 61 of 301)
                fixed = voidfix.fix(jobs[i][2], tricks[0] if "#852" in tricks[0] else argfix167.full_log(tricks))
                if fixed:
                    jobs[i] = (jobs[i][0], jobs[i][1], fixed)
                    todo.append(i)
                    continue
            if not m or not ln:
                continue
            lines = jobs[i][2].split("\n")
            k = int(ln.group(1)) - 1
            if not 0 <= k < len(lines):
                continue
            if os.environ.get("G6_PTRFIELD") != "0":
                # g6t525: an integer expression assigned to a pointer ('int' -> 'u8 *': 123 of the ERR drafts' #513): the
                # expression starts with a load of a pointer-valued field that m2c read as an integer word
                # (M2C_FIELD(base, s32 *, off) + idx): read it as the pointer it is (M2C_FIELD(base, u8 **, off)).
                # Every such error of the log in one round (the big drafts have dozens)
                hit = 0
                for ln2, st, tgt in re.findall(r'line (\d+): Error:\s+#513: a value of type "([^"]+)" cannot be assigned to an entity of type "([^"]+)"',
                                              argfix167.full_log(tricks)):
                    k2 = int(ln2) - 1
                    if st in ("int", "unsigned int", "s32", "u32") and tgt.endswith("*") and "(*" not in tgt and 0 <= k2 < len(lines):
                        new, n = re.subn(r"M2C_FIELD\(((?:[^()]|\([^()]*\))*?), (?:s32|u32) \*, ", lambda x: "M2C_FIELD(%s, %s *, " % (x.group(1), tgt), lines[k2], count=1)
                        if n:
                            lines[k2] = new
                            hit += 1
                if hit:
                    jobs[i] = (jobs[i][0], jobs[i][1], "\n".join(lines))
                    todo.append(i)
                    continue
            new, n = re.subn(r"^(\s*[^=]*?[^=!<>+\-*/%&|^]=)\s*([^=].*?);\s*$",
                             lambda x: "%s (%s) (%s);" % (x.group(1), m.group(2), x.group(2)), lines[k], count=1)
            if not n or new == lines[k]:
                continue
            lines[k] = new
            jobs[i] = (jobs[i][0], jobs[i][1], "\n".join(lines))
            todo.append(i)
        if not todo:
            break
        new = match.check_parallel([jobs[i] for i in todo], workers=workers)
        for i, rr in zip(todo, new):
            res[i] = rr
    if os.environ.get("G6_ERRFIX3") != "0":     # g6t936: errfix3 (g6t922) site conversions on the drafts still in error, compiler-verified
        import errfix3
        bad = [i for i, (results, tricks) in enumerate(res) if results[0][0] == "error" and tricks]
        fixed = errfix3.repair_batch([jobs[i][2] for i in bad]) if bad else {}
        if fixed:
            idx = [bad[k] for k in sorted(fixed)]
            for k in sorted(fixed):
                jobs[bad[k]] = (jobs[bad[k]][0], jobs[bad[k]][1], fixed[k])
            for i, rr in zip(idx, match.check_parallel([jobs[i] for i in idx], workers=workers)):
                res[i] = rr
    return res


def bare_sp(c):
    """g6t979 (m2c unresolved: stack slot spN, ~2% of rows not judged): 'mov r5, sp' then a table indexed off it
    comes out as  M2C_FIELD((sp + (i * 4)), s32 *, 0)  with 'sp' undeclared, so the draft was refused. The bare
    stack pointer is the address of the slot at sp+0, which m2c declares as sp0 (the same &sp0 its own
    '(&sp0)[i]' spelling uses): rewritten only when sp0 is declared."""
    if not re.search(r"(?<![\w.>])sp(?![\w(])", c) or not re.search(SP_DECL % "sp0", c, re.M):
        return c
    out = []
    for ln in c.split("\n"):
        if re.match(r"^\s*(?://|/?\*)", ln):
            out.append(ln)
            continue
        out.append(re.sub(r"(?<![\w.>&])sp(?![\w(])(?!\s*=[^=])", "((u8 *) &sp0)", ln))
    return "\n".join(out)


def varargs_guess(g, f):
    """m2c's guessed declaration of F with its OWN parameter list made (...). g6t979 (#40): a callee returning a
    pointer to function ('s32 *(***f(void))(void *, s32, s32);') lost its name to the old greedy '(.*);' replace
    ('s32 *(...);'): the list after the name is the one replaced, the declarator around it stays."""
    m = re.search(r"\b%s\s*\(" % re.escape(f), g)
    if not m:
        return re.sub(r"\(.*\);$", "(...);", g)
    e = _close(g, m.end() - 1)
    return g if e < 0 else g[:m.end()] + "..." + g[e:]


def bitcast_171(src, log):
    """a #171 reported on the line of the M2C_bitcast template (an instantiation whose value-cast arm is invalid)"""
    lines = src.split("\n")
    for ln in re.findall(r"line (\d+): Error:\s+#171:", log):
        k = int(ln) - 1
        if 0 <= k < len(lines) and "M2C_bitcast(U x)" in lines[k]:
            return True
    return False


def rank_aligned(al):
    """g6t796: the aligned part of a differ variant's rank: the measured distance, unknown (None, -1) after every known one"""
    return al if al is not None and al >= 0 else 1 << 20


def status(stat, k, rank, s, detail):
    """g6t440: keep the best m2c stage a function reached (rank: 0 match, 2 differ, 4 error, 6 C++ cleanup refused,
    7 m2c failed, 9 skipped)."""
    if k not in stat or rank < stat[k][0]:
        stat[k] = (rank, s, detail)


def write_status(stat, picked):
    """g6t440: M2C_STATUS_TSV = module start rank status detail per picked function (m2c_cover.py)."""
    if os.environ.get("M2C_STATUS_TSV"):
        Path(os.environ["M2C_STATUS_TSV"]).write_text("".join(
            "%s\t%08X\t%d\t%s\t%s\n" % (k[0], k[1], v[0], v[1], v[2].replace("\t", " ").replace("\n", " ")[:90])
            for k, v in sorted(stat.items())) + "".join("%s\t%08X\t10\tskip\tnot picked\n" % k for k in picked if k not in stat))


def err_class(tricks):
    m = re.search(r"Error:\s+(#\d+: .{0,60})", "\n".join(tricks or []))
    return re.sub(r'"[^"]*"', '"x"', m.group(1)) if m else "?"


# ---------------------------------------------------------------- main
def pick(a, queue, funcs):
    if a.where and a.where.startswith("@") and a.where.endswith(".json"):    # [[module, rev2 start], ...]
        import json as _j
        return sorted({(m, s) for m, s in _j.loads(Path(a.where[1:]).read_text()) if (m, s) in queue})
    if a.where and a.where.startswith("@"):     # g6t141: --where @FILE, one Module:0xADDR per line
        out = []
        for ln in Path(a.where[1:]).read_text().split():
            mod, main_addr = match.split_where(ln)
            out += [(mod, int(r["start"], 16)) for r in funcs[mod] if r["main"] and int(r["main"], 16) == main_addr]
        return out
    if a.where:
        mod, main_addr = match.split_where(a.where)
        return [(mod, int(r["start"], 16)) for r in funcs[mod] if r["main"] and int(r["main"], 16) == main_addr]
    if a.all:
        return sorted(k for k, r in queue.items() if a.min <= int(r["body"]) <= a.max)
    return autoport.sample(queue, a.n, a.seed, a.min, a.max)


SDK = re.compile(r"_ZN\d*(nn|nnsh|gl)|_ZN2nn|_ZN3nn|^svc|^nn_|^_Z\d*nn")


def shared_tables(a, queue, funcs):
    """the tables every row reads, made once (before the fork when worker processes draft)."""
    sh = argparse.Namespace(queue=queue, funcs=funcs)
    sh.rows = {(m, int(r["start"], 16)): r for m, rs in funcs.items() for r in rs}
    sh.tpath, sh.thash = write_types()
    sh.modes = ["none", "this"] + (["stk"] if STACKARGS else []) + (["flt"] if FLTCTX else []) if a.ctx == "best" else [a.ctx]
    sh.this = this_all()
    sh.lay = layouts()
    sh.names, sh.prot, sh.ctxs, sh.ctx_files = {}, {}, {}, {}
    sh.work = None
    return sh


def mod_ctx(sh, base, mod):
    """the context files of one program and context kind, made once"""
    if (base, mod) not in sh.ctxs:
        sh.prot[base, mod] = protos(mod, sh.names[mod], base) if base in ("full", "this", "stk", "flt") else {}
        sh.ctxs[base, mod] = _write(CDIR / "protos" / ("%s_%s.c" % (base, mod)),
                                    "".join(p + "\n" for p in sorted(sh.prot[base, mod].values())))
        sh.ctx_files[base, mod] = {"none": [], "types": [sh.tpath]}.get(base, [sh.tpath, sh.ctxs[base, mod][0]])


def mod_names(sh, mod):
    if mod not in sh.names:
        sh.names[mod] = {int(v, 16): k for k, v in autoport.names_of(mod).items()}
    return sh.names[mod]


def prep_rows(a, picked, sh):
    """asm, context slice and m2c key of every variant of the picked rows."""
    queue, rows, tpath, thash, modes, this, lay = sh.queue, sh.rows, sh.tpath, sh.thash, sh.modes, sh.this, sh.lay
    prot, ctxs, ctx_files = sh.prot, sh.ctxs, sh.ctx_files
    why, todo, stat = {}, [], {}
    for mod, start in picked:
        nm = mod_names(sh, mod)
        name = nm.get(start)
        if not name or SDK.search(name):
            why["sdk/unnamed"] = why.get("sdk/unnamed", 0) + 1
            status(stat, (mod, start), 9, "skip", "sdk/unnamed")
            continue
        r = rows.get((mod, start))
        if r is None:       # g6t176: a stale queue row (start not in functions.csv)
            why["no function row"] = why.get("no function row", 0) + 1
            status(stat, (mod, start), 9, "skip", "no function row")
            continue
        asm = m2c_bake.asm_of(mod, start, int(r["end"], 16), r["mode"], nm, 0x100000 if mod == "code.bin" else 0,
                              namer(mod, nm))
        if asm is None or (mod, start) not in queue:
            why["no asm"] = why.get("no asm", 0) + 1
            status(stat, (mod, start), 9, "skip", "no asm")
            continue
        asm = lower(asm)
        if os.environ.get("M2C_FALLTHRU", "1") != "0":
            asm, _ft = fallthrough_tail(asm, nm.get(int(r["end"], 16)))
        # g6t83 rules (config/g6/rules): idiom-7 nops as calls to the program's return-only function, as a second
        # variant ("<ctx>+r7"); the best of both is kept (measured: it helps some functions, costs others)
        asm7, ncall = rules.inline_calls(asm, mod) if a.rules else (asm, 0)
        # g6t804 (rule:xblock): "<ctx>+go" = m2c --gotos-only: one labelled block per game block in ADDRESS order.
        # armcc 4.1 keeps the source order of goto blocks (blockfix BL3), so this draft has the game's block layout
        # where m2c's structuring (if/else arms, irregular switches, loops) does not. M2C_GOTOS=0: off.
        vlist = [(m, asm) for m in modes] + ([(m + "+r7", asm7) for m in modes] if ncall else [])
        if GOTOS and _go_scope(queue[(mod, start)]["where"]):   # g6t815: +go only for work-scope rows (game + nw)
            vlist += [(m + "+go", x) for m, x in vlist]
        for mode, asm in vlist:
            if a.ctx == "best" and mode.startswith("this") and this.get((mod, start)) not in lay \
                    and not (TYPEDGLOB and typed_globals(mod, nm) & set(re.findall(r"\bdata_\w+", asm))):
                continue        # g6t485: a function that reads a typed global (header extern) gets the typed context too
            base = mode.split("+")[0]
            mod_ctx(sh, base, mod)
            for d in (prot, ctxs, ctx_files):
                d[mode, mod] = d[base, mod]
            if base in ("full", "this", "stk", "flt"):    # g6t98: only the context this function can see (its own + callees'
                ckey, used, gs = slice_key(asm, prot[base, mod], name)    # prototypes, the types they reach)
                if base in ("stk", "flt") and not used:
                    continue        # g6t852: no 5+ argument callee: the stk draft would be the none draft
            else:
                ckey = thash if base != "none" else ""
            # g6t109: the m2c_arm version only in the key of asm it can change (the rest stays cached)
            ver = "m2c2" + (m2c_arm.VERSION if m2c_arm.ON and m2c_arm.TOUCH.search(asm) else "") + (m2c_arm.VTHIS_VER if m2c_arm.ON and m2c_arm.VTHIS_RE.search(asm) else "") + (m2c_arm.ARGCOUNT_VER if m2c_arm.ON and m2c_arm.ARGCOUNT_RE.search(asm) else "") + (m2c_arm.CARRY_VER if m2c_arm.ON and m2c_arm.CARRY.search(asm) else "") + (m2c_arm.XT_VER if m2c_arm.ON and m2c_arm.XT.search(asm) else "") + (m2c_arm.DEREFW_VER if m2c_arm.ON and m2c_arm.DEREFW_RE.search(asm) else "")
            ver += m2c_arm.MAC64_VER if m2c_arm.ON and m2c_arm.MAC64_RE.search(asm) else ""      # g6t1009
            ver += m2c_arm.FCC_VER if m2c_arm.ON and m2c_arm.FCC_RE.search(asm) else ""      # g6t1018
            ver += m2c_arm.MLAL_VER if m2c_arm.ON and m2c_arm.MLAL_RE.search(asm) else ""      # g6t1517
            go = mode.endswith("+go")
            key = hashlib.sha1(("%s\0%s\0%s" % (ver + ("go" if go else ""), asm, ckey)).encode()).hexdigest()
            cf = ctx_files[mode, mod]
            if base in ("full", "this", "stk", "flt") and not cached_ok(CDIR / "out" / key[:2] / (key + ".c")):
                cf = [write_slice(ckey, used, gs)]      # g6t153
            if go:
                cf = list(cf) + ["--gotos-only"]
            todo.append((mod, start, name, asm, key, mode, cf))
    return todo, why, stat


def draft_rows(a, picked, sh):
    """draft, judge and rank the picked rows: (best, why, stat, errs, drafts judged, {path: aligned}); None when a
    census/dump option ended the run early. One call for all rows, or one per chunk in a worker process."""
    t0 = time.time()
    queue, rows, this, prot = sh.queue, sh.rows, sh.this, sh.prot
    todo, why, stat = prep_rows(a, picked, sh)
    log("prep", t0, len(todo), "picked %d" % len(picked))
    if a.pending_out:       # g6t626: redraft-pending = the rows whose m2c key (asm + the context slice they see) has no cached output
        pend = sorted({match.canon_where(queue[(mod, start)]["where"]) for mod, start, name, asm, key, mode, cf in todo
                       if not cached_ok(CDIR / "out" / key[:2] / (key + ".c"))})
        Path(a.pending_out).write_text("".join(w + "\n" for w in pend))
        log("pending", t0, len(pend), "of %d drafts" % len(todo))
        return None
    t1 = time.time()
    outs, ran = run_m2c([(k, asm, cf) for mod, start, name, asm, k, mode, cf in todo], a.jobs)
    log("m2c", t1, ran, "of %d (rest cached)" % len(todo))
    pfp = {}        # g6t874: m2c key -> the trimmed prototypes its retry saw (cxx declares the same)
    if os.environ.get("G6_PROTOFIX", "1") != "0":
        tp, retry = time.time(), []
        ng = {}         # the untyped draft's callee inference of each function (same asm, mode none)
        for mod, start, name, asm, key, mode, cf in todo:
            if mode == "none" and not outs[key][0]:
                ng[mod, start] = none_guesses(outs[key][1])
        for i, (mod, start, name, asm, key, mode, cf) in enumerate(todo):
            rc, out = outs[key]
            if rc or mode.split("+")[0] not in ("full", "this", "stk", "flt"):
                continue
            p2 = unset_trim(out, prot[mode, mod]) if _UNSET.search(out) else None
            if os.environ.get("G6_WIDEN", "1") != "0" and ng.get((mod, start)):
                wd = widen(p2 or prot[mode, mod], ng[mod, start], set(re.findall(r"[A-Za-z_]\w*", asm)) | {name})
                if SHORTEN:
                    wd.update(shorten(out, p2 or prot[mode, mod], ng[mod, start], set(re.findall(r"[A-Za-z_]\w*", asm))))
                if wd:
                    p2 = dict(p2 or prot[mode, mod])
                    p2.update(wd)
                    # g6t886: the untyped guess must not put back an argument the call never set (its own call
                    # read the same unset sN / stack arg): the cut wins over the widening
                    if _UNSET.search(out):
                        p2 = unset_trim(out, p2) or p2
            if p2 is None:
                continue
            ckey2, used2, gs2 = slice_key(asm, p2, name)
            key2 = hashlib.sha1(("%s\0pf1\0%s" % (key, ckey2)).encode()).hexdigest()
            cf2 = [write_slice(ckey2, used2, gs2)] + (["--gotos-only"] if mode.endswith("+go") else [])
            retry.append((i, key2, p2, asm, cf2))
        if retry:
            o2, ran2 = run_m2c([(k, x, cf2) for i, k, p2, x, cf2 in retry], a.jobs)
            better = 0
            for i, k, p2, x, cf2 in retry:
                t = todo[i]
                if not o2[k][0] and o2[k][1].count("unset register") <= outs[t[4]][1].count("unset register"):
                    todo[i] = t[:4] + (k,) + t[5:]
                    outs[k] = o2[k]
                    pfp[k] = p2
                    better += 1
            log("protofix", tp, ran2, "%d retried, %d with fewer unset registers" % (len(retry), better))
    t2 = time.time()
    jobs, meta = [], []
    for mod, start, name, asm, key, mode, cf in todo:
        rc, out = outs[key]
        if a.show:
            print(asm, out)
        if rc:
            k = "m2c error: " + (out.strip().splitlines() or ["?"])[-1][:50]
            why[k] = why.get(k, 0) + 1
            status(stat, (mod, start), 7, "m2c_error", k[11:])
            continue
        if mode.endswith("+go") or GSW_ANY.search(out):    # g6t974: an irregular switch in a structured draft too
            out = goto_switch(out)
        if "/* switch " in out:
            out = orphan_labels(out)
        elif "switch (" in out:
            out = orphan_untagged(out)      # g6t979: untagged labels outside the one switch (#121/#122)
        out = fold_chain(out)
        wide = udiv_magic(sdiv32(out)) if isinstance(out, str) else out
        if wide != out:
            print("sdiv32 %s %s" % (mod, name))
            out = wide
        src, err = cxx(out, name, pfp.get(key, prot[mode, mod]), asm)
        if src is None:
            why[err] = why.get(err, 0) + 1
            status(stat, (mod, start), 6, "cxx", err)
            if os.environ.get("M2C_WHYLOG"):      # g6t141: the first unresolved marker of every function without a draft
                mk = re.search(r"/\* (?:unknown|Unknown|Read from)[^*]*\*/|saved_reg_\w+|\bunksp\w*|SECOND_REG\([^)]*\)|M2C_ERROR\([^)]*\)", out)
                with open(os.environ["M2C_WHYLOG"], "a") as fh:
                    fh.write("%s\t%s\t%s\t%s\n" % (queue[(mod, start)]["where"], mode, err, re.sub(r"\s+", " ", mk.group(0)) if mk else ""))
            continue
        where = match.canon_where(queue[(mod, start)]["where"])
        src = "//! %s %s\n" % (where, name) + ("//@flags: thumb\n" if rows[(mod, start)]["mode"] == "thumb" else "") + src
        src = farfix.source_fix(src)       # g6t156: vcall object, pool slots as arrays, real protos (tools/g6/protos.py)
        path = WORK / ("%s_%08X%s.cpp" % (mod, start, "" if mode == "none" else "_" + mode.replace("+", "_")))
        if mode.endswith("+go"):        # the structured twin first: it wins a tie with the bare goto draft
            st = goto_structure(src)
            st2 = goto_structure(src, diamonds=True)
            if st2 not in (src, st):
                jobs.append((str(path)[:-4] + "_st2.cpp", [(where, name)], st2))
                meta.append((mod, start, name, where, mode + "+st2"))
            if st != src:
                jobs.append((str(path)[:-4] + "_st.cpp", [(where, name)], st))
                meta.append((mod, start, name, where, mode + "+st"))
        jobs.append((str(path), [(where, name)], src))
        meta.append((mod, start, name, where, mode))
        if byte_s32(src) != src:
            print("byte_s32 %s %s" % (mod, name))
            jobs.append((str(path)[:-4] + "_b32.cpp", [(where, name)], byte_s32(src)))
            meta.append((mod, start, name, where, mode + "+b32"))
    for mod, start, name, where, mode in meta:      # g6t440: reached C++ (judged below)
        status(stat, (mod, start), 5, "cxx_ok", "")
    if os.environ.get("M2C_STATUS_ONLY"):       # g6t440: the stage census without the judge (m2c output cached)
        write_status(stat, picked)
        log("total", t0, len(picked), "status only")
        return None
    if sh.work is None:
        import rundir           # g6t98: a work dir per run, removed at exit (sources are kept in memory / KEEP)
        sh.work = rundir.make("m2c_drafts", base=os.environ.get("M2C_WORK") or None)     # M2C_WORK=/dev/shm/...: candidates in RAM
    work = sh.work
    jobs = [(str(work / Path(pth).name), items, src) for pth, items, src in jobs]
    res = match.check_parallel(jobs, workers=a.jobs) if jobs else []
    res = fix_errors(jobs, res, a.jobs)
    log("judge", t2, len(jobs))
    if os.environ.get("M2C_ERRDUMP_ONLY") and os.environ.get("M2C_ERRDUMP"):   # g6t822: repairpool refill: the compile-error dump only (no quirks, aligned, bestof)
        dd = Path(os.environ["M2C_ERRDUMP"])
        dd.mkdir(parents=True, exist_ok=True)
        nerr = 0
        for job, rr in zip(jobs, res):
            if rr[0][0][0] == "error":
                (dd / Path(job[0]).name).write_text(job[2])
                (dd / (Path(job[0]).name + ".err")).write_text("\n".join(rr[1] or []))
                nerr += 1
        log("errdump", t2, nerr, "error drafts dumped (errdump only)")
        return None
    jobs, meta, res = quirk_pass(jobs, meta, res, a.jobs, work)
    if a.learn_dump:        # g6t842: the supervised pairs of draftlearn.py (draft text + verdict), nothing offered
        dd = Path(a.learn_dump)
        dd.mkdir(parents=True, exist_ok=True)
        with open(dd / "index.tsv", "a", encoding="utf-8") as fh:
            for job, rr, mt in zip(jobs, res, meta):
                fn_ = Path(job[0]).name
                (dd / fn_).write_text(job[2], encoding="utf-8")
                fh.write("%s\t%s\t%s\t%s\t%s\n" % (mt[3], mt[4], rr[0][0][0], rr[0][0][1], fn_))
        log("learn_dump", t2, len(jobs), "variants -> %s" % dd)
        return None
    # g6t796: a function's differ variants (contexts, +r7 removed calls, quirks) are ranked by aligned first (the
    # project's primary metric), words second. Words saturate on far rows (every word differs), so the first variant
    # won every tie and the +r7 draft with the game's removed assert calls was never offered (0x003CE2CC: aligned 54
    # kept, 28 for +r7 at the same 94 words). The objects are in objcache: ~3 ms per variant. M2C_RANK=words: as before.
    al_of = {}
    if os.environ.get("M2C_RANK", "aligned") != "words":
        import aligned as _aligned
        from concurrent.futures import ProcessPoolExecutor
        per_fn = {}
        for job, rr, mt in zip(jobs, res, meta):
            if rr[0][0][0] == "differ":
                per_fn.setdefault(mt[:2], []).append((mt[3], job[0], job[2]))
        todo_al = []
        for v in per_fn.values():
            if v:               # g6t804: a lone variant too: the offer below carries its aligned to the keep rule
                for where_, p, src_ in v:
                    if not Path(p).exists():        # a cached verdict: the judge did not write the draft this run
                        Path(p).parent.mkdir(parents=True, exist_ok=True)
                        Path(p).write_text(src_, encoding="utf-8")
                    todo_al.append((where_, p))
        if todo_al:
            ta = time.time()
            with ProcessPoolExecutor(max(1, min(a.jobs, len(todo_al)))) as ex:
                al_of = {p: v for (w, p), v in zip(todo_al, ex.map(_aligned._fill_one, todo_al, chunksize=16))}
            log("aligned", ta, len(todo_al))
    errs, best, shown = {}, {}, 0
    vtsv = open(os.environ["M2C_VARIANTS_TSV"], "w") if os.environ.get("M2C_VARIANTS_TSV") else None   # g6t804
    for job, rr, mt in zip(jobs, res, meta):
        path, items, src = job
        results, tricks = rr
        s, diffs, opens, size = results[0]
        if vtsv:        # every judged variant: where, mode, verdict, words, aligned (unknown: empty)
            vtsv.write("%s\t%s\t%s\t%s\t%s\n" % (mt[3], mt[4], s, diffs, "" if al_of.get(path) in (None, -1) else al_of[path]))
        if s == "error":
            e = err_class(tricks)
            errs[e] = errs.get(e, 0) + 1
            if os.environ.get("M2C_ERRDUMP"):       # g6t307: every error draft + its compiler log, for drafter work
                dd = Path(os.environ["M2C_ERRDUMP"])
                dd.mkdir(parents=True, exist_ok=True)
                (dd / Path(path).name).write_text(src)
                (dd / (Path(path).name + ".err")).write_text("\n".join(tricks or []))
            if shown < a.errors and (not a.err_grep or a.err_grep in e):
                shown += 1
                m = ERRLINE.search((tricks or [""])[0])
                print("==", path, (tricks or [""])[0][:300].replace("\n", " | "), "\n   >>",
                      (src.split("\n") + [""])[min(int(m.group(1)), len(src.split("\n")) + 1) - 1] if m else "")   # g6t776: an error in an included header has a line past the draft
        if a.show:
            print(src, results, tricks)
        if os.environ.get("M2C_ALLVAR_DIR") and s in ("differ", "match"):
            # g6t801 (asserttx.py): every compiled variant with its mode (ctx, ctx+r7), in generation order, so a
            # tool can diff the plain and the +r7 variant of one context and transplant the removed-call statements
            dd = Path(os.environ["M2C_ALLVAR_DIR"])
            dd.mkdir(parents=True, exist_ok=True)
            fn = hashlib.sha1(src.encode()).hexdigest()[:16] + ".cpp"
            (dd / fn).write_text(src)
            with open(dd / "all.tsv", "a") as f:
                f.write("\t".join([str(mt[3]), str(mt[4]), s, str(diffs), str(size), fn]) + "\n")
        rank = (0, 0, 0) if s == "match" else (1, rank_aligned(al_of.get(path)), diffs) if s == "differ" else (2, 0, 0)
        k = mt[:2]
        status(stat, k, rank[0] * 2, s, err_class(tricks) if s == "error" else str(diffs))
        if k not in best or rank < best[k][0]:
            best[k] = (rank, s, diffs, size, path, src, mt)
    return best, why, stat, errs, len(jobs), {b[4]: al_of.get(b[4]) for b in best.values()}


# ---------------------------------------------------------------- worker processes (g6t1778)
WORKER_MB = 900         # private memory of one drafting worker with its m2c child (the tables are shared by the fork)
_SHARED = None


def _init_worker(procs):
    import objcache
    objcache.JOBS = max(1, min(4, 16 // procs, objcache.JOBS))     # at most 16 compiles at once over the workers


def _run_chunk(job):
    fn, a, part = job
    out = io.StringIO()
    LOG_SUM.clear()
    with contextlib.redirect_stdout(out):
        r = fn(a, part, _SHARED)
    return r, dict(LOG_SUM), "".join(x for x in out.getvalue().splitlines(True) if x.startswith(("byte_s32", "sdiv32")) or "no function named" in x)


def n_procs(a, n_rows):
    want = a.procs if a.procs >= 0 else min(10, a.jobs)
    if want < 2 or n_rows < 16 or a.show or a.errors or a.learn_dump or a.pending_out or any(
            os.environ.get(v) for v in ("M2C_STATUS_ONLY", "M2C_ERRDUMP_ONLY", "M2C_VARIANTS_TSV", "M2C_WHYLOG")):
        return 1
    import poolsize
    return poolsize.cap(want, WORKER_MB, n_rows // 8)


def fan_out(fn, a, picked, sh, procs, size=0):
    """fn(a, chunk, sh) over forked workers; results in the order of PICKED. The parent's tables are shared."""
    global _SHARED
    import gc
    import multiprocessing
    from concurrent.futures import ProcessPoolExecutor
    size = size or max(1, min(12, len(picked) // (procs * 4) or 1))
    for mod in dict.fromkeys(m for m, s in picked):
        mod_names(sh, mod)
        for base in sh.modes:
            mod_ctx(sh, base, mod)
    if sh.work is None:
        import rundir
        sh.work = rundir.make("m2c_drafts", base=os.environ.get("M2C_WORK") or None)
    w = argparse.Namespace(**vars(a))
    w.jobs = 1
    _SHARED = sh
    gc.freeze()
    try:
        with ProcessPoolExecutor(procs, mp_context=multiprocessing.get_context("fork"), initializer=_init_worker, initargs=(procs,)) as ex:
            for r, secs, text in ex.map(_run_chunk, [(fn, w, picked[i:i + size]) for i in range(0, len(picked), size)]):
                for k, v in secs.items():
                    LOG_SUM[k] = LOG_SUM.get(k, 0.0) + v
                sys.stdout.write(text)
                yield r
    finally:
        gc.unfreeze()
        _SHARED = None


def draft_all(a, picked, sh):
    procs = n_procs(a, len(picked))
    if procs < 2:
        return draft_rows(a, picked, sh)
    t = time.time()
    best, why, stat, errs, n, al = {}, {}, {}, {}, 0, {}
    for b, wy, st, er, nj, al_ in fan_out(draft_rows, a, picked, sh, procs):
        best.update(b)
        stat.update(st)
        al.update(al_)
        n += nj
        for d, x in ((why, wy), (errs, er)):
            for k, v in x.items():
                d[k] = d.get(k, 0) + v
    print("steps (seconds summed over %d workers): %s" % (procs, " ".join("%s %.0f" % (k, v) for k, v in LOG_SUM.items() if k != "total")))
    log("draft", t, len(picked), "%d worker processes" % procs)
    return best, why, stat, errs, n, al


# ---------------------------------------------------------------- redraft the rows whose inputs changed (g6t1778)
REDRAFT = "m2credraft"      # passrecord.py tool name: one record per row and input hash


def _hash_rows(a, part, sh):
    todo, why, stat = prep_rows(a, part, sh)
    keys, cached = {}, {}
    for mod, start, name, asm, key, mode, cf in todo:
        k = (mod, start)
        keys.setdefault(k, []).append(key)
        cached[k] = cached.get(k, True) and cached_ok(CDIR / "out" / key[:2] / (key + ".c"))
    return {k: (hashlib.sha1("".join(sorted(v)).encode()).hexdigest(), cached[k]) for k, v in keys.items()}


def best_now():
    """{where: (aligned, status, diffs, size)} of best.tsv as it is on disk"""
    d = {}
    p = G6 / "cache" / "sweep" / "best.tsv"
    lines = p.read_text(errors="replace").splitlines() if p.exists() else []
    cols = lines[0].split("\t") if lines else []
    for ln in lines[1:]:
        r = dict(zip(cols, ln.split("\t")))
        al = r.get("aligned", "")
        d[r.get("where", "")] = (int(al) if al.isdigit() else None, r.get("status", ""), r.get("diffs", ""), r.get("size", ""))
    return d


def stale_rows(a, queue, funcs, sh):
    """[(key, where, input hash)] of the unmatched work rows to redraft: recorded with other inputs (or an older
    PASS_VERSION), or never recorded and some m2c output of its inputs is not cached."""
    import passrecord
    rows = [(m, int(r["start"], 16)) for m, rs in funcs.items() for r in rs]
    scope = game_scope(queue)
    picked = [k for k in rows if k in scope and k in queue]
    procs = n_procs(a, len(picked))
    got = {}
    if procs < 2:
        with contextlib.redirect_stdout(io.StringIO()):
            got = _hash_rows(a, picked, sh)
    else:
        for part in fan_out(_hash_rows, a, picked, sh, procs, size=200):
            got.update(part)
    done, ver = passrecord.load(), passrecord.version(REDRAFT)
    recorded = {k[0] for k in done if k[2] == REDRAFT}
    out = []
    for k in picked:
        if k not in got:
            continue
        where, (h, cached) = match.canon_where(queue[k]["where"]), got[k]
        if (where, h, REDRAFT, ver) in done:
            continue
        if where in recorded or not cached:
            out.append((k, where, h))
    return out, len(picked)


def redraft(a, queue, funcs):
    import passrecord
    t0 = time.time()
    if (G6 / "locks" / "bg.pause").exists():
        print("redraft: locks/bg.pause is set and this hand-run redraft runs anyway (bg.pause stops background triggers only)")
    sh = shared_tables(a, queue, funcs)
    todo, total = stale_rows(a, queue, funcs, sh)
    print("redraft: %d of %d unmatched work rows are stale (%.0f s)" % (len(todo), total, time.time() - t0), flush=True)
    if a.count:
        return
    if a.limit:
        todo = todo[:a.limit]
    gain_all = closer_all = 0
    for i in range(0, len(todo), a.batch):
        t, part = time.time(), todo[i:i + a.batch]
        before = best_now()
        with contextlib.redirect_stdout(io.StringIO()):
            best, why, stat, errs, njobs, al_of = draft_all(a, [k for k, w, h in part], sh)
        vals = list(best.values())
        rows_o = [(match.canon_where(mt[3]), s, diffs, size, src) for rank, s, diffs, size, path, src, mt in vals]
        als = [al_of.get(v[4]) for v in vals]
        als = [None if x in (None, -1) else x for x in als]
        import bestof
        bestof.offer([r + (x,) for r, x in zip(rows_o, als)], "m2c")
        after = best_now()
        g = [before[w][0] - after[w][0] for k, w, h in part
             if w in before and w in after and None not in (before[w][0], after[w][0]) and after[w][0] < before[w][0]]
        closer, gain = len(g), sum(g)
        now = best_now()
        passrecord.add([{"where": w, "key": h, "diffs": now.get(w, (0, "", "", ""))[2], "size": now.get(w, (0, "", "", ""))[3]}
                        for k, w, h in part], REDRAFT)
        closer_all, gain_all = closer_all + closer, gain_all + gain
        log("redraft", t, len(part), "rows %d-%d of %d: closer %d gain %d" % (
            i + 1, i + len(part), len(todo), closer, gain))
    print("redraft: done, %d rows, closer %d, gain %d, %.0f s" % (len(todo), closer_all, gain_all, time.time() - t0))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--n", type=int, default=300)
    ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("--min", type=int, default=12)
    ap.add_argument("--max", type=int, default=1 << 20, help="body bytes (g6t468: no upper bound; m2c runs <= 1 s and ~50 MB on 800 B..16 KB bodies, limits M2C_TIMEOUT/M2C_AS_GB per function)")
    ap.add_argument("--all", action="store_true", help="every unmatched game-scope queue function of min..max bytes")
    ap.add_argument("--where", help="WHERE, or @FILE (one WHERE per line, or a JSON [[module, start], ...])")
    ap.add_argument("--where-file", dest="where_file", help="alias of --where @FILE (g6t136)")
    ap.add_argument("--jobs", type=int, default=__import__("poolsize").workers(300), help="m2c, judge and REGS-ONLY workers (nproc, memory-sized: poolsize.py)")
    ap.add_argument("--show", action="store_true", help="print asm, m2c output, C++ and verdict (with --where)")
    ap.add_argument("--errors", type=int, default=0, help="print the first N compile errors")
    ap.add_argument("--err-grep", help="only errors whose class has this text")
    ap.add_argument("--ctx", choices=("best", "full", "this", "types", "none", "stk", "flt"), default="best",
                    help="context m2c gets: best = none for all and this for this-functions, the better draft kept / "
                         "types + every Ghidra prototype / types + this-function prototypes / types only / nothing")
    ap.add_argument("--commit", help="MATCHes (no M2C_ macro left, port-clean) into src/<Module>/m2c/ of worktree BRANCH")
    ap.add_argument("--no-typefix", dest="typefix", action="store_false", help="keep M2C_FIELD spellings (not landable)")
    ap.add_argument("--pending-out", dest="pending_out", help="write the WHEREs whose m2c output is not cached (asm or context slice changed) and stop (redraft_changed.py)")
    ap.add_argument("--near", action="store_true", help="append near misses (<= 8 words) to farm/nearmiss.tsv")
    ap.add_argument("--learn-dump", dest="learn_dump", help="g6t842 draftlearn: draft the --where rows even when they are MATCHED (not in the queue), write every judged variant + DIR/index.tsv (where, mode, status, words, file) and stop: no quirks, no bestof offer")
    ap.add_argument("--no-rules", dest="rules", action="store_false",
                    help="leave the asm as it is (no config/g6/rules: idiom-7 nops stay nops)")
    ap.add_argument("--gotos", action="store_true",
                    help="also draft the +go variants (m2c --gotos-only: blocks in game address order; same as M2C_GOTOS=1)")
    ap.add_argument("--procs", type=int, default=-1, help="g6t1778: drafting worker processes (tables loaded once, then forked); -1 = up to 10 by free memory, 0/1 = one process")
    ap.add_argument("cmd", nargs="?", choices=("redraft",), help="redraft: draft the rows whose inputs changed (--changed)")
    ap.add_argument("--changed", action="store_true", help="redraft: every unmatched work row whose drafter inputs changed since its last redraft")
    ap.add_argument("--limit", type=int, default=0, help="redraft: at most N rows")
    ap.add_argument("--batch", type=int, default=200, help="redraft: rows per offer batch")
    ap.add_argument("--count", action="store_true", help="redraft: print how many rows are stale and stop")
    a = ap.parse_args()
    if a.cmd == "redraft":
        if not a.changed:
            ap.error("redraft needs --changed")
        a.gotos = True
    if a.where_file:
        a.where = "@" + a.where_file
    if a.gotos:
        global GOTOS
        GOTOS = True
    t0 = time.time()
    queue = ghidra_run.queue_rows()
    funcs = ghidra_run.functions()
    if a.cmd == "redraft":
        return redraft(a, queue, funcs)
    picked = pick(a, queue, funcs)
    if a.learn_dump:        # g6t842: matched functions have no queue row; a synthetic one carries where + body
        for m_, rs_ in funcs.items():
            for r_ in rs_:
                k_ = (m_, int(r_["start"], 16))
                if r_["main"] and k_ not in queue:
                    queue[k_] = {"where": "%s:0x%08X" % (m_, int(r_["main"], 16)), "body": r_["body"]}
    if a.all:
        picked = [k for k in picked if k in game_scope(queue)]
    sh = shared_tables(a, queue, funcs)
    got = draft_all(a, picked, sh)
    if got is None:
        return
    best, why, stat, errs, njobs, al_of = got
    import bestof       # best candidate per function over all drafters (ctxpack, sweep verdicts, landing)
    tb = time.time()
    rows_o = [(match.canon_where(mt[3]), s, diffs, size, src) for rank, s, diffs, size, path, src, mt in best.values()]
    if os.environ.get("M2C_OFFER_DIR"):     # g6t176: a drafting batch job returns drafts + verdicts; local offers them
        kept = bestof.dump_offer(rows_o, os.environ["M2C_OFFER_DIR"], [mt[2] for rank, s, diffs, size, path, src, mt in best.values()])
    else:
        # g6t804: the measured aligned rides with the offer. Without it bestof.offer saw None (m2c_draft judges with
        # match.check_parallel, which does not fill bestof.ALIGNED) and keep rule C fell back to words: of 60 offered
        # +go drafts 54 were aligned-closer and only the 19 with fewer words were kept.
        al_o = [al_of.get(path) for rank, s, diffs, size, path, src, mt in best.values()]
        kept = bestof.offer([r + (None if x in (None, -1) else x,) for r, x in zip(rows_o, al_o)], "m2c")
    log("bestof", tb, kept, "kept of %d offered" % len(best))
    st, near, by_mode = {}, [], {}
    for k, (rank, s, diffs, size, path, src, mt) in best.items():
        st[s] = st.get(s, 0) + 1
        by_mode[mt[4], s] = by_mode.get((mt[4], s), 0) + 1
        if s == "differ" and diffs <= 8:
            near.append((k, mt, path, src, diffs, size))
    matches = [(k, mt, path, src) for k, (rank, s, diffs, size, path, src, mt) in best.items() if s == "match"]
    if a.typefix and not os.environ.get("M2C_OFFER_DIR"):     # g6t213: a drafting batch job has no worktree (apply_plan refuses the main checkout); local re-judges + typefixes
        matches = typefix_matches(matches, a.jobs)
    print("errors: %s" % sorted(errs.items(), key=lambda x: -x[1])[:10])
    print("m2c_draft: %d picked, %d drafts judged (%d functions), verdicts %s, near<=8w %d" %
          (len(picked), njobs, len(best), st, len(near)))
    print("best by context: %s" % dict(sorted(by_mode.items())))
    print("not judged: %s" % dict(sorted(why.items(), key=lambda x: -x[1])[:12]))
    # g6t109: the project metric: min(diffs, 64) per picked function (64 = no draft / error / unconverted)
    w = {k: (0 if s == "match" else min(diffs, 64) if s == "differ" else 64)
         for k, (rank, s, diffs, size, path, src, mt) in best.items()}
    wsum = sum(w.get(k, 64) for k in picked)
    print("words: %d over %d picked (64 each with no draft), closer %d" % (wsum, len(picked), 64 * len(picked) - wsum))
    write_status(stat, picked)
    if os.environ.get("M2C_WORDS_TSV"):
        Path(os.environ["M2C_WORDS_TSV"]).write_text("".join("%s\t%08X\t%d\n" % (m, s, w.get((m, s), 64))
                                                             for m, s in picked))
    t3 = time.time()
    if a.near and near:
        KEEP.mkdir(parents=True, exist_ok=True)
        from concurrent.futures import ThreadPoolExecutor

        def row(n):         # REGS-ONLY asked of the judge only for the nearest (one match.py process each)
            k, mt, path, src, diffs, size = n
            dest = KEEP / Path(path).name
            dest.write_text(src)
            return mt[3], mt[2], dest, diffs, diffs <= 2 and autoport.regs_only(dest, mt[3], mt[2]), size
        with ThreadPoolExecutor(a.jobs) as ex:
            out = list(ex.map(row, near))
        autoport.add_nearmiss(out, origin="m2c")
        log("near", t3, len(out))
    kinds = {}      # g6t127: the macros the matches carry (M2C_FIELD is landlint_m2c's)
    for k, mt, path, src in matches:
        for mm in set(re.findall(r"\b(M2C_\w+|GLUE_F64|MULTU?_HI|DMULTU?_HI|CLZ|REVERSE_BITS|ROTATE_RIGHT|ARM_RRX|BSWAP\w+)\(",
                                 m2c_bake.split_macros(src)[1] or src)):
            kinds[mm] = kinds.get(mm, 0) + 1
    print("match macro kinds: %s" % sorted(kinds.items(), key=lambda x: -x[1]))
    if a.commit:
        land = []
        for k, mt, path, src in matches:
            body = m2c_bake.split_macros(src)[1] or src
            if "M2C_" in body:          # a macro hides a raw offset from portlint: not landed
                continue
            p = KEEP / ("land_" + Path(path).name)
            KEEP.mkdir(parents=True, exist_ok=True)
            p.write_text(m2c_bake.strip_macros(src))
            land.append((k, mt[2], mt[3], p))
        print("commit: %d matches, %d without M2C_ macros" % (len(matches), len(land)))
        if land:
            autoport.commit(a.commit, land, sub="m2c")
    log("total", t0, len(picked), "match %d near %d" % (st.get("match", 0), len(near)))


def quirk_pass(jobs, meta, res, workers, work, max_diffs=40):
    """g6t105: the g6t101 quirk rules (quirkfix.py: X() -> X(arg0), cond-mov return order, byte flags) as variants of
    every draft that differs: judged next to the plain draft, the best verdict wins (a match stays a match)."""
    import quirkfix
    if os.environ.get("G6_NOQUIRK"):
        return jobs, meta, res
    t = time.time()
    j2, m2, base = [], [], []
    for job, rr, mt in zip(jobs, res, meta):
        results = rr[0]
        if not results or results[0][0] != "differ":
            continue
        path, items, src = job
        # g6t791: m2c's byte-offset additions on pointers it typed late (ptrscale) and a lost entry adjustment
        # (entryadj) are wrong addresses, read from the game's immediates; loopguard writes m2c's guarded
        # do-while / goto loop back as the while loop armcc rotated (bls/ble guard): judged on every differing draft
        vs = quirkfix.variants(src) if results[0][1] <= max_diffs else []
        try:
            import thumb5
            have = {t for _, t in vs}
            more = thumb5.variants(src)         # a Thumb function under the ARMv5TE sets
            if results[0][1] > max_diffs:       # past the quirk limit: still the wrong-address fixes (in the chain below it)
                more = more + quirkfix._g6t791(src)
            vs = vs + [v for v in more if v[1] not in have]
        except Exception as e:   # noqa: a draft the scanners cannot read keeps its plain verdict
            log("quirks", t, 0, "g6t791 variants skipped: %s" % type(e).__name__)
        vs = vs + flag_variants(src, mt[0], mt[1])      # g6t842
        if RECCOPY:     # g6t852: the game's typed record copies (config/g6/reccopy.json) as one assignment
            import scout_g6t747_reccopy as _rc
            vs = vs + _rc.variants(src)
        if not os.environ.get("G6_NOVEC3"):     # g6t901: g6t891's Vec3 idioms (Vec3::Set / Vec3Init) for m2c's f32 store triples
            import vec3idiom, vec3set, vec3init
            have = {t for _, t in vs}
            for lab, new in vec3idiom.variants(src) + vec3set.variants(src) + (vec3init.variants(src) if results[0][1] > max_diffs else []):
                if new not in have:
                    have.add(new)
                    vs.append((lab, new))
        if not os.environ.get("G6_NOSTK") and re.search(r"\bsp[0-9A-F]+\b", src):
            # g6t928: drafts born whole: the stack arguments m2c left as stores to a slot local (stkobj.py: stkarg, and
            # stkargg from the game's bl site), the stack objects grown to their size (stkobj / stkgobj; a typed record
            # when include/ has the callee's Unk_Rec header) and stackagg's typed records for split locals (known headers)
            try:
                import stkobj, stackagg
                have = {t for _, t in vs}
                more = stkobj.variants(src) + [("stk" + l.replace(":", ""), n_) for l, n_, _ in stackagg.variants(src, strict=True, known_only=True)[:2]]
                # g6t1161: struct copies m2c split over two bases (aliascopy), objects behind a word nobody writes (undeflocal)
                import aliascopy, undeflocal
                more += [("stkalc%d" % q, v_[1]) for q, v_ in enumerate(aliascopy.variants(src)[:3])]
                more += [("stkund%d" % q, v_[1]) for q, v_ in enumerate(undeflocal.variants(src)) if not v_[2]]
                for lab, new in more:
                    if new not in have:
                        have.add(new)
                        vs.append((lab, new))
            except Exception as e:   # noqa: a draft the text rules cannot read keeps its plain verdict
                log("quirks", t, 0, "g6t928 stack variants skipped: %s" % type(e).__name__)
        for lab, new in vs:
            p = str(Path(path).with_name(Path(path).stem + "_q" + re.sub(r"\W", "", lab) + ".cpp"))
            j2.append((p, items, new))
            m2.append(mt)
            base.append((lab, results[0]))
    if not j2:
        return jobs, meta, res
    r2 = match.check_parallel(j2, workers=workers)
    won = sum(1 for r in r2 if r[0][0][0] == "match")
    log("quirks", t, len(j2), "variants, %d match" % won)
    v3 = collections.Counter()      # g6t901: how often each Vec3 idiom variant beat its plain draft (words)
    for (lab, b0), r in zip(base, r2):
        if lab.startswith(("v3", "stk")):
            g0 = r[0][0] if r and r[0] else None
            v3[lab, "n"] += 1
            if g0 and g0[0] == "match":
                v3[lab, "match"] += 1
            elif g0 and g0[0] == "differ" and isinstance(g0[1], int) and g0[1] < b0[1]:
                v3[lab, "better"] += 1
    for pre, nm in (("stk", "stack"),):      # g6t928: the stack-argument / stack-object variants, same count
        if any(l.startswith(pre) for l, _ in v3):
            log(nm, t, sum(v for (l, k), v in v3.items() if k == "n" and l.startswith(pre)),
                " ".join("%s:%d/%d/%d" % (l, v3[l, "better"], v3[l, "match"], v3[l, "n"]) for l in sorted({l for l, _ in v3 if l.startswith(pre)})) + " (better/match/n)")
    v3 = collections.Counter({k: v for k, v in v3.items() if k[0].startswith("v3")})
    if v3:
        log("vec3", t, sum(v for (l, k), v in v3.items() if k == "n"), " ".join("%s:%d/%d/%d" % (l, v3[l, "better"], v3[l, "match"], v3[l, "n"])
                                                                         for l in sorted({l for l, _ in v3})) + " (better/match/n)")
    return jobs + j2, meta + m2, res + r2


def typefix_matches(matches, workers):
    """matches whose body still has M2C_FIELD: typed member access from the class headers (m2c_typefix.py),
    fields added to the header pads, both variants judged again; a variant that still matches replaces the source."""
    import collections
    import m2c_typefix as tf
    t0 = time.time()
    import fnclass
    lay, this = layouts(), {**fnclass.load(), **ghidra_types.this_classes()}
    wp = fnclass.params()
    plan, why, cand = {}, collections.Counter(), []
    LEFT = []
    DBG = []
    for i, (k, mt, path, src) in enumerate(matches):
        head, body = m2c_bake.split_macros(src)
        if "M2C_FIELD(" not in body:
            continue
        LEFT.append((mt[0], mt[1], this.get((mt[0], mt[1]))))
        for var in "AB":
            w = collections.Counter()
            nb, left, used = tf.fix(body, lay, this.get((mt[0], mt[1])), var, plan, w, wp.get((mt[0], mt[1])))
            if var == "A":
                why.update(w)
                if left and this.get((mt[0], mt[1])):
                    ln = next(x for x in nb.split("\n") if "M2C_FIELD(" in x)
                    DBG.append("%s %X %s | %s | %s" % (mt[0], mt[1], this[(mt[0], mt[1])], dict(w), ln.strip()))
            if not left and "M2C_" not in nb:
                cand.append((i, var, head, nb, used))
    todo = [m for m in matches if "M2C_FIELD(" in m[3]]
    (G6 / "farm" / "m2c_typefix_dbg.txt").write_text("\n".join(DBG) + "\n")
    (G6 / "farm" / "m2c_typefix_cands.txt").write_text("".join("%s %X %s\n" % x for x in LEFT))
    ok, bad = tf.apply_plan(config_root(), plan) if plan else (set(), {})
    jobs, owner = [], []
    for i, var, head, nb, used in cand:
        k, mt, path, src = matches[i]
        if used & set(bad):
            why["header edit failed"] += 1
            continue
        inc = "".join(x + "\n" for x in tf.includes(used))
        s = head + inc + MACROS + nb
        p = KEEP / ("fix%s_%s" % (var, Path(path).name))
        jobs.append((str(p), [(mt[3], mt[2])], s))
        owner.append((i, s, str(p)))
    res = match.check_parallel(jobs, workers=workers) if jobs else []
    new, won = list(matches), set()
    for (i, s, p), rr in zip(owner, res):
        if rr[0][0][0] == "match" and i not in won:
            k, mt, path, src = matches[i]
            new[i] = (k, mt, p, s)
            won.add(i)
    log("typefix", t0, len(todo), "M2C_FIELD matches: %d rewritten and still matching, %d classes got fields, bad headers %s; reasons %s" %
        (len(won), len(ok), dict(bad), dict(why.most_common(8))))
    return new


def config_root():
    return Path(__file__).resolve().parents[2]


_scope = None


def game_scope(queue):
    """the queue keys whose function config/scope.tsv classes game."""
    global _scope
    if _scope is None:
        import workscope       # g6t1537: the one rule (hand-written assembly, fragments, veneers out)
        game = {match.canon_where(w).upper() for w in workscope.work_set()}
        _scope = {k for k, r in queue.items() if match.canon_where(r["where"]).upper() in game}
    return _scope


if __name__ == "__main__":
    main()
