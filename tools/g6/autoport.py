"""CPU pass: Ghidra's draft of a function compiled as C++ and judged against both games, no model.

    python3 -I tools/g6/autoport.py [--n 300] [--seed 1] [--min 12] [--max 800]    # measure on a sample
    python3 -I tools/g6/autoport.py --commit autoport3                              # also: keep the MATCHes
    python3 -I tools/g6/autoport.py --where DllBag:0x00006930                      # one function: C++ and verdict

Each draft (tools/g6/draft.py, cached by tools/g6/ghidra_run.py) becomes a source of its own: types.h, Ghidra's type
names as aliases, a C-linkage declaration of every callee (the callee's own draft signature, else (...)), and
DAT_xxxxxxxx of the executable as an extern named data_<address> (the judge resolves sub_/data_ names by address).
Variants, judged in this order: parameters used as p + offset typed u8 *, then as Ghidra has them. The first MATCH
on as-rev2 wins; else the fewest differing words is kept as a near miss. Not supported (counted by reason, not
compiled): CONCAT/SUB casts, halt, jump tables Ghidra could not read, unknown globals of a module.
--commit BRANCH: MATCHes go to src/<Module>/autoport/<name>.cpp marked //autoport-draft (a tidy-up pass is due), in a
worktree made by wt_new.sh BRANCH, then record.py and gate.sh quick. Near misses (REGS-ONLY or <= 8 differing words)
are appended to $G6_ROOT/farm/nearmiss.tsv with the source kept under $G6_ROOT/farm/attempts/autoport/.
Timing per step in logs/timings.tsv (autoport_*)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import hashlib
import os
import random
import re
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(ROOT / "scripts"))
os.environ.setdefault("MATCH_VERSION", "as-rev2")
# AUTOPORT_VERSION: bump when a change here (or in autoport_flow, autoport_idioms, argfix167, d0fix, the drafters'
# fixers this file calls) can change autoport's output for an unchanged draft. sweep.py pool_keys keys the sweep's
# ~15k-row verdict pool on it, not on this file's bytes (g6t322: whole-file hashes re-judged the pool ~18x a day).
# g6t455: classmap-typed drafts measured no net gain for autoport on 200 far fns (14 better/18 worse, 1 match lost): off unless asked
os.environ.setdefault("G6_CLASSMAP", "0")
AUTOPORT_VERSION = 3   # g6t455: a refused typed draft falls back to the untyped draft; G6_CLASSMAP defaults off here (g6t430: func_0x in modules, extraout_rN_NN_64, halt_*)
# g6t470: PER-FEATURE versions. AUTOPORT_VERSION stays the BASE (bump it only for a change that can touch every draft: judge-wide, flow
# plumbing). A change that only affects drafts of one shape bumps that feature's version here instead; sweep.pool_keys adds
# feature_stamp(draft text) to a row's key, so only the rows whose text matches the feature's applies() are re-run (the 2 -> 3 bump
# re-ran 15k rows for 0 words). Features at version 1 add nothing to the key (the stamp lists only versions > 1), so adding a
# feature costs no re-run. applies(text) must be a cheap, conservative regex test (a false positive only re-runs a row).
AUTOPORT_FEATURES = {
    # name: (version, applies)
    "placeholders": (1, re.compile(r"\b(?:func_0x|extraout_r|unaff_r|halt_)")),     # g6t430
    "typed_fallback": (1, re.compile(r"\b(?:CONCAT\d|SUB\d|M2C_|_00\b)")),         # g6t455: a refused typed draft retried untyped
    "xo_ptr": (2, re.compile(r"\*\s*extraout_r\d")),     # g6t476: pointer-typed extraout_rN no longer gets the undeclared _64 local
    "thumb": (1, re.compile(r"\bTMode\b|\bsoftware_interrupt\b|\bcoproc_")),
    "pieces": (2, re.compile(r"\._\d+_\d_")),      # g6t922: x._2_2_ writes, 3-byte reads, pieces of a.b / a[i] (autoport_idioms; 313 drafts)
}


def feature_stamp(text):
    """'' unless a feature with version > 1 applies to this draft text; else the hash of those (name, version) pairs."""
    hit = ["%s=%d" % (n, v) for n, (v, rx) in sorted(AUTOPORT_FEATURES.items()) if v > 1 and rx.search(text)]
    return hashlib.sha1("|".join(hit).encode()).hexdigest()[:12] if hit else ""


import ledger as ledgers
import config
import protos
import farfix
import match
import report
import timing
import ghidra_run
import autoport_idioms
import draftrules

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CACHE = ghidra_run.CACHE
WORK = G6 / "farm" / "autoport_work"
KEEP = G6 / "farm" / "attempts" / "autoport"
NEAR = G6 / "farm" / "nearmiss.tsv"

PRELUDE = """#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
"""
UNSUPPORTED = re.compile(r"CONCAT\d|SUB\d\d?\(|halt_|BADSPACEBASE|\bfloat10\b|"
                         r"\bundefined[567]\b|\bextraout_|\bcoproc_|\bswi\(|\bsoftware_interrupt\b|\bTMode\b|\b(?:CARRY|SBORROW|SCARRY)(?![124]\b)\d+\b|\b(?:VectorSignedToFloat|VectorUnsignedToFloat|VectorFloatToUnsigned|hasExclusiveAccess|in_fpscr|stack0x\w+)\b|\bTMode\b|\bgetCPSR|\bsetCPSR")
# g6t96: Ghidra's flag and saturation pseudo-ops as plain C++ helpers, emitted only into drafts that use them
HELPERS = {
    "CARRY4": "static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }",
    "CARRY2": "static inline bool CARRY2(u16 a, u16 b) { return (u16)(a + b) < a; }",
    "CARRY1": "static inline bool CARRY1(u8 a, u8 b) { return (u8)(a + b) < a; }",
    "SCARRY4": "static inline bool SCARRY4(s32 a, s32 b) { s32 r = (s32)((u32)a + (u32)b); return ((a ^ r) & (b ^ r)) < 0; }",
    "SCARRY2": "static inline bool SCARRY2(s16 a, s16 b) { int r = a + b; return r != (s16)r; }",
    "SCARRY1": "static inline bool SCARRY1(s8 a, s8 b) { int r = a + b; return r != (s8)r; }",
    "SBORROW4": "static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }",
    "SBORROW2": "static inline bool SBORROW2(s16 a, s16 b) { int r = a - b; return r != (s16)r; }",
    "SBORROW1": "static inline bool SBORROW1(s8 a, s8 b) { int r = a - b; return r != (s8)r; }",
    "ABS": "static inline int ABS(int x) { return x < 0 ? -x : x; }\n"
           "static inline u32 ABS(u32 x) { return (s32)x < 0 ? 0u - x : x; }\n"
           "static inline float ABS(float x) { return fabsf(x); }\n"
           "static inline double ABS(double x) { return fabs(x); }",
    "SQRT": "static inline float SQRT(float x) { return sqrtf(x); }\n"
            "static inline double SQRT(double x) { return sqrt(x); }",
    "UnsignedSaturate": "static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }",
    "UnsignedDoesSaturate": "static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }",
    "SignedSaturate": "static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); "
                      "return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }",
    "SignedDoesSaturate": "static inline bool SignedDoesSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi || x < -hi - 1; }",
}
HELPER_USE = re.compile(r"\b(" + "|".join(HELPERS) + r")\(")


def helpers_for(body):
    """(#include lines, helper definitions) the body's pseudo-op calls need."""
    used = sorted(set(HELPER_USE.findall(body)))
    inc = ["#include <math.h>"] if {"ABS", "SQRT"} & set(used) else []
    return inc + draftrules.includes(body), [HELPERS[u] for u in used]       # g6t415: armintr.h for intrinsics


def _slots(params):
    """(core registers, VFP single registers) the declared parameters take (AAPCS hard-float: floats in s0-s15)."""
    r = s = 0
    for p in [x.strip() for x in params.split(",") if x.strip() and x.strip() not in ("void", "...")]:
        if re.search(r"\bdouble\b", p) and "*" not in p:
            s = (s + 1) // 2 * 2 + 2
        elif re.search(r"\bfloat\b", p) and "*" not in p:
            s += 1
        elif re.search(r"\b(?:longlong|ulonglong|undefined8|s64|u64)\b", p) and "*" not in p:
            r = (r + 1) // 2 * 2 + 2
        else:
            r += 1
    return r, s


def register_params(params, body, types):
    """g6t96: params with Ghidra's undeclared register inputs added (in_r1 .. in_r3, in_s0 .. in_s15 and the stack
    words in_stack_XXXXXXXX past r3), or None when an input can not be a parameter (unaff_ callee-saved reads,
    r12, an input below the declared ones)."""
    rs = sorted({int(x) for x in re.findall(r"\bin_r(\d+)\b", body)})
    ss = sorted({int(x) for x in re.findall(r"\bin_s(\d+)\b", body)})
    ks = sorted({int(x, 16) for x in re.findall(r"\bin_stack_([0-9a-f]{8})\b", body)})
    if re.search(r"\bunaff_|\bin_[dq]\d", body) or any(r > 3 for r in rs) or any(s > 15 for s in ss):
        return None
    nr, ns = _slots(params)
    if (rs and rs[0] < nr) or (ss and ss[0] < ns) or (ks and (nr > 4 or ks[0] % 4 or ks[-1] > 0x3c)):
        return None
    out = [x.strip() for x in params.split(",") if x.strip() and x.strip() != "void"]
    if "..." in out:
        return None
    top = 3 if ks else (rs[-1] if rs else -1)
    for r in range(nr, top + 1):
        out.append("%s in_r%d" % (types.get("in_r%d" % r, "int"), r))
    for s in range(ns, (ss[-1] + 1) if ss else ns):
        out.append("float in_s%d" % s)
    for k in range(0, (ks[-1] + 4) if ks else 0, 4):
        n = "in_stack_%08x" % k
        t = types.get(n, "int")
        if t in ("undefined8", "longlong", "ulonglong", "double"):
            return None
        out.append("%s %s" % (t, n))
    return ", ".join(out) if out else "void"


# "Could not recover jumptable ... Treating indirect jump as call" is a call through a pointer: kept
EXTRA_ARG = re.compile(r",\s*(?:unaff|in)_[rsq]\d+\s*(?=[,)])")
EXTRA_DECL = re.compile(r"^\s*\w+ (?:unaff|in)_[rsq]\d+;\s*$", re.M)
LOCAL = re.compile(r"^  ((?:[A-Za-z_]\w*[ ]+)+?[\*]*)(\w+);", re.M)
IDENT = re.compile(r"\b(sub_[A-Za-z0-9_]*_[0-9A-Fa-f]{8}|_Z[A-Za-z0-9_$]+|FUN_[0-9a-f]{8})\b")
SIG = re.compile(r"^([A-Za-z_][\w \*]*?[\s\*])(\w+) ?\((.*)\)\s*$")      # "name (" where Ghidra wrapped the parameters


def names_of(module):
    """{name: Rev 2 address text} of the program's manifest (written by ghidra_run.py)."""
    mf = CACHE / "_img" / (module + ".manifest")
    pm = CACHE.parent / "ghidra_proj" / module / "manifest"     # sync's manifest is newer once functions were cut (g6t718)
    if pm.exists() and (not mf.exists() or pm.stat().st_mtime > mf.stat().st_mtime):
        mf = pm
    out = {}
    if mf.exists():
        for line in mf.read_text().splitlines():
            f = line.split("\t")
            if f[0] == "fn":
                out[f[3]] = f[1]
    return out


def header_of(lines):
    """(signature text on one line, index of the opening brace) of a draft: Ghidra wraps long signatures and may put
    the return type on a line of its own."""
    i = next((k for k, l in enumerate(lines) if l.strip() and not l.startswith(("/*", " ", "\t", "//", "{"))), None)
    if i is None:
        return None, None
    j = next((k for k in range(i, len(lines)) if lines[k].strip() == "{"), None)
    if j is None:
        return None, None
    return " ".join(l.strip() for l in lines[i:j] if l.strip()), j


def signature_of(module, name, by_name, memo):
    if name in memo:
        return memo[name]
    got = None
    a = by_name.get(name)
    if a:
        p = CACHE / module / ("%08X.c" % int(a, 16))
        if p.exists():
            hdr, _ = header_of(p.read_text(encoding="utf-8", errors="replace").splitlines())
            m = SIG.match(hdr) if hdr else None
            if m:
                got = (m.group(1).strip(), m.group(3).strip())
    memo[name] = got
    return got


PCMODE = os.environ.get("G6_PC", "")      # "matched": trust src=matched counts; "all": every src (g6t143: measured, see report)
_pc = None


def param_count(name, vararg=False):
    """parameter count of a sub_<module>_<v1.4 address> callee from config/g6/paramcount.json, None when unknown, wide
    (64-bit or float slots: ints would be wrong) or not trusted under G6_PC."""
    global _pc
    if _pc is None:
        import json
        _pc = json.loads((Path(__file__).resolve().parents[2] / "config" / "g6" / "paramcount.json").read_text())
    m = re.match(r"sub_(?:(\w+?)_)?([0-9A-Fa-f]{8})$", name)     # g6t185: code.bin names are sub_<addr> too
    if not m:
        return None
    e = _pc.get("%s:%X" % ("code.bin" if m.group(1) in (None, "main") else m.group(1), int(m.group(2), 16)))
    if not e or e["wide"] or (PCMODE == "matched" and e["src"] != "matched"):
        return None
    return bool(e.get("vararg")) if vararg else e["count"]     # g6t290: vararg (paramcount spill_follow)


def call_argc(body, name):
    """Argument count of the calls of name in body (the largest seen), None if never called directly."""
    best = None
    for m in re.finditer(r"\b" + re.escape(name) + r"\s*\(", body):
        i, depth, n, empty = m.end(), 1, 1, True
        while i < len(body) and depth:
            ch = body[i]
            if ch in "([":
                depth += 1
            elif ch in ")]":
                depth -= 1
            elif ch == "," and depth == 1:
                n += 1
            elif not ch.isspace() and depth >= 1:
                empty = False
            i += 1
        if depth:
            continue
        n = 0 if empty else n
        best = n if best is None else max(best, n)
    return best


_structs = None


def struct_includes(text):
    """(#include lines, {ghidra name: C++ name}) of our classes a typed draft (ghidra_run.py --typed) names."""
    global _structs
    if _structs is None:
        import ghidra_types
        _structs = {s["g"]: (c, s["header"]) for c, s in ghidra_types.build()[0].items()}
    inc, ren = [], {}
    for w in sorted(set(re.findall(r"\b[A-Za-z_]\w*\b", text)) & set(_structs)):
        c, h = _structs[w]
        if h and '#include "%s"' % h not in inc:
            inc.append('#include "%s"' % h)
        if c != w:
            ren[w] = c
    # g6t931: a draftrules nullref variant of a raw Ghidra draft names Unk_RelPtr (no #include line to extend there)
    if "Unk_RelPtr" in text and re.search(r"\bUnk_RelPtr\b", text) and '#include "Unk_RelPtrCalls.h"' not in inc:
        inc.append('#include "Unk_RelPtrCalls.h"')
    return inc, ren


def convert(text, module, name, ptr_params, by_name, memo, loose=False, start=None):
    """C++ source of one draft, or (None, reason)."""
    inc, ren = struct_includes(text)        # typed drafts name our classes in any signature, not only g6this ones
    for g, c in ren.items():
        text = re.sub(r"\b" + g + r"\b", c, text)
    if os.environ.get("G6_ARGFIX167") != "0":
        text, _ = argfix167.vfp_pseudo(text)    # g6t290: VectorSignedToFloat & co. as C++ casts
        if os.environ.get("G6_FPSCR") != "0":
            text, _ = argfix167.fpscr_flags(text)   # g6t307: FPSCR flag arithmetic of compare chains: a local
    if UNSUPPORTED.search(text):
        return None, "unsupported construct"
    text = re.sub(r"\bthis\b", "self", text)   # g6t98: Ghidra's local named this (a C++ keyword: #40)
    if "__vptr" in text:
        return None, "virtual call (typed this)"
    dtor = None
    vt = re.search(r"\b\w+__vtbl\w*|->vtbl(?:_[0-9a-fA-F]+)?\b", text)     # left after autoport_idioms.virtual_calls
    if vt and not loose and not ptr_params:
        text, dtor = destructor_draft(text, module, name, start)
        vt = dtor and re.search(r"\b\w+__vtbl\w*|->vtbl(?:_[0-9a-fA-F]+)?\b", text)
        if dtor is None:
            vt = True
        elif isinstance(dtor, str):
            return None, dtor
    if vt:
        return None, ("vptr store (constructor code)" if re.search(r"->vtbl(?:_[0-9a-fA-F]+)?\s*=[^=]", text)
                      else "vtable slot read (not a plain virtual call)")
    if re.search(r"\bparam_1\[[1-9]\d*\]\.", text):       # typed this indexed past its class: header too small
        return None, "beyond the class (typed this)"
    lines = text.splitlines()
    hdr, i = header_of(lines)
    if hdr is None:
        return None, "no signature"
    m = SIG.match(hdr)
    if not m or m.group(2) != name:
        return None, "unparsed signature"
    ret, params = m.group(1).strip(), m.group(3).strip()
    body = "\n".join(lines[i:])
    body = EXTRA_ARG.sub("", body)                      # Ghidra's guessed trailing register arguments
    rtypes = {m.group(2): m.group(1) for m in re.finditer(r"^\s*(\w+) ((?:in|unaff)_[rsq]\d+|in_stack_[0-9a-f]{8});\s*$", body, re.M)}
    body = EXTRA_DECL.sub("", body)
    if re.search(r"\b(?:unaff|in)_[rsq]\d|\bin_stack_[0-9a-f]{8}\b", body):
        params = register_params(params, body, rtypes)
        if params is None:
            return None, "register input"
        body = re.sub(r"^\s*\w+ in_stack_[0-9a-f]{8};\s*\n", "", body, flags=re.M)
    if re.search(r"\bin_stack_\w+", body):
        return None, "unsupported construct"
    body = re.sub(r"\bfunc_0x([0-9a-f]{8})\b", lambda m: v14_name(module, m) if module == "code.bin" else m.group(0), body)
    if module == "code.bin":     # modules: measured worse (+2k words on 2000 drafts), the judge resolves their FUN_ spellings itself
        body = re.sub(r"\bFUN_([0-9a-f]{8})\b", lambda m: v14_name(module, m), body)
    if module != "code.bin":     # g6t430: an unnamed module-local callee: Ghidra's func_0x<addr> read as its FUN_<addr> spelling
        body = re.sub(r"\bfunc_0x([0-9a-f]{8})\b", r"FUN_\1", body)
    if re.search(r"\bfunc_0x", body):
        return None, "func_0x in a module"
    if os.environ.get("G6_DATACELL") != "0":
        body = datacell_calls(body, module)      # g6t589: (*DAT_cell)(..) of an import cell = the game's direct call of its stub
    if os.environ.get("G6_SRCFIX") != "0":
        body, _ = protos.pad_all(body, module)    # g6t156: callees with a real prototype (include/main/Assert.h)
    text = body
    locs = {m.group(2): m.group(1).strip() for m in LOCAL.finditer(body) if not m.group(1).startswith(("return", "goto", "else"))}
    if ptr_params:
        names = [p for p in re.findall(r"\b(?:int|uint|undefined4|u32)\s+(param_\d+)", params)
                 if re.search(r"\b" + p + r"\s*\+\s*(?:0x[0-9a-f]+|\d+)\b", body)]
        if not names:
            return None, "no pointer parameter"
        for p in names:
            params = re.sub(r"\b(?:int|uint|undefined4|u32)\s+" + p + r"\b", "u8 *" + p, params)
    decl, seen = [], {name}
    for c in sorted(set(IDENT.findall(text))):
        if c in seen:
            continue
        seen.add(c)
        sig = signature_of(module, c, by_name, memo)
        used = used_return(body, c, locs)
        if sig and used and sig[0] != used:
            sig = (used, sig[1])
        elif not sig and used:
            sig = (used, "...")
        if PCMODE and not loose and (not sig or sig[1].strip() in ("", "...")):
            n = param_count(c)
            if n is not None:
                sig = (sig[0] if sig else "int", ", ".join(["int"] * n + (["..."] if param_count(c, True) else [])) or "void")
        if os.environ.get("G6_ARGC") and (not sig or not sig[1].strip()):
            n = call_argc(body, c)
            if n is not None and not loose:
                sig = (sig[0] if sig else "int", ", ".join(["int"] * n) or "void")
        pp = protos.params(c, module)
        if pp and not loose and os.environ.get("G6_SRCFIX") != "0":                  # g6t156: the shared header's parameters (the draft's return type kept)
            sig = (sig[0] if sig else "void", ", ".join(pp))
        decl.append('extern "C" %s %s(%s);' % ((sig[0], c, "..." if loose else sig[1]) if sig else ("int", c, "...")))
    ram = {}
    if os.environ.get("G6_ARGFIX167") != "0":       # g6t290: Ghidra's uRam/iRam/fRam<addr>: data with no label (#20)

        def _ram(m):
            ram[m.group(2)] = m.group(1)
            return "DAT_" + m.group(2)
        body = re.sub(r"\b([a-z]{1,3})Ram([0-9a-f]{8})\b", _ram, body)
    if os.environ.get("G6_POOLCONST") != "0" and start is not None:
        body = pool_consts(body, module, start, locs, ram)
    data = sorted(set(re.findall(r"\b_?(?:DAT|UNK)_([0-9a-f]{8})\b", body)))
    other = re.search(r"\b(?:PTR|s|u|FLOAT|DOUBLE)_\w*[0-9a-f]{8}\b", body)
    if other:
        return None, "global " + other.group(0)[:20]
    for d in data:
        nm = _main_name(module, d)          # g6t188: the judge reads data_ names as main-version addresses
        dt = data_type(body, d, locs)
        if dt == "int" and ram.get(d, "") in ("f", "d"):
            dt = "float" if ram[d] == "f" else "double"
        gn = data_symbol(module, d, nm)
        decl.append("extern %s %s;" % (dt, gn))
        body = re.sub(r"\b_?(?:DAT|UNK)_" + d + r"\b", gn, body)
    hinc, hdef = helpers_for(body)
    pre = PRELUDE.replace('#include "types.h"\n', '#include "types.h"\n' + "".join(i + "\n" for i in hinc + inc), 1)
    pre += "".join(h + "\n" for h in hdef)
    if dtor and len(dtor) == 3:      # g6t102: a constructor; the vptr store is dropped, armcc makes it
        body = re.sub(r"\bparam_1\b", "this", body)
        body = re.sub(r"\bparam_(\d)\b", lambda m: "a%d" % (int(m.group(1)) - 1), body)
        body = re.sub(r"\breturn ([^;]+);", lambda m: (m.group(1) + "; return;") if re.match(r"\w+\(", m.group(1)) else "return;", body)
        return pre + "\n".join(decl) + "\n%s::%s(%s)\n" % (dtor[0], dtor[0], dtor[2]) + body + "\n", None
    if dtor:            # g6t98: the class's destructor; armcc stores the vptr itself, returns this
        body = re.sub(r"\bparam_1\b", "this", body)
        body = re.sub(r"\breturn ([^;]+);", lambda m: (m.group(1) + "; return;") if re.match(r"\w+\(", m.group(1)) else "return;", body)
        return pre + "\n".join(decl) + "\n%s::~%s()\n" % (dtor[0], dtor[0]) + body + "\n", None
    import d0fix        # g6t259: a deleting destructor Ghidra drafted without its this parameter gets it back
    import calleeproto  # g6t357: (...) callees typed from the headers / paramcount / ptrparams / vfp evidence
    return calleeproto.draft(d0fix.draft(pre + "\n".join(decl) + '\nextern "C" ' + ret + " " + name + "(" + params + ")\n" + body + "\n")[0]), None


def data_symbol(module, d, nm):
    """g6t463: the extern's name. A CRO draft's global below the code.bin base (0x100000) is the module's own
    (Ghidra loads a CRO at 0): data_<Module>_<addr>, as the judge, m2c and poolglob read it; unprefixed it was
    taken for a code.bin address (7,793 globals in 1,624 rows)."""
    if module != "code.bin" and os.environ.get("G6_CROGLOB") != "0" and int(d, 16) < CRO_LIMIT:
        return "data_%s_%s" % (module, nm)
    return "data_" + nm


CRO_LIMIT = 0x100000
CRO_GLOB = re.compile(r"\b_?(?:DAT|UNK|[a-z]{1,3}Ram)_?0000[0-9a-f]{4}\b|\b_?(?:DAT|UNK)_000[0-9a-f]{5}\b|\b[a-z]{1,3}Ram000[0-9a-f]{5}\b")


def _main_name(module, d):
    """data_<name> of a Ghidra global at Rev 2 address d: the main version's address (m2c_bake.main_addr). g6t1159:
    data outside .text moves between the versions too (rodata, vtables: datamap.csv); only code addresses were
    translated, so DAT_005D4A24 became data_005D4A24, a name that resolves 0x1F0 away. Kept as it is when the
    translation does not come back to d."""
    if os.environ.get("G6_DATAMAIN") == "0":
        return d.upper()
    v = int(d, 16)
    try:
        import m2c_bake
        img = m2c_bake._IMGS.get(module)
        if img is None:
            img = m2c_bake._IMGS[module] = config.Image(module, "as-rev2")
        mv = m2c_bake.main_addr(module, v)
        if mv != v and not img.in_code(v) and img.translate(mv) != v:
            mv = v
    except Exception:
        return d.upper()
    return "%08X" % (v if mv is None else mv)


_DSLOTS = None


def dtor_slots(cls):
    """((module, D1 start), (module, D0 start)) of a class, from its header's virtual ~CLASS() slot pair
    (typeinfer) and this version's vtables.csv; None when unknown"""
    global _DSLOTS
    if _DSLOTS is None:
        import csv
        import match
        _DSLOTS, slot = {}, {}
        for h in (HERE.parent.parent / "include").rglob("*.h"):
            for c, n in re.findall(r"^class (\w+) [^\n]*\n(?:[^\n]*\n)*?    virtual ~\1\(\);\s*// slots (\d+),", h.read_text(errors="replace"), re.M):
                slot[c] = int(n)
        with open(match.config.CONFIG / "vtables.csv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                n = slot.get(r["class"])
                if r["top"] == "0" and n is not None and int(r["slot"]) in (n, n + 1):
                    mod, _, at = r["target"].rpartition(":")
                    _DSLOTS.setdefault(r["class"], [None, None])[int(r["slot"]) - n] = (mod, int(at, 16))
    return _DSLOTS.get(cls)


DTOR_STORE = re.compile(r"^  param_1->vtbl = [^;]+;\n", re.M)


def destructor_draft(text, module, name, start):
    """g6t98: a typed draft (g6this CLASS) whose first statement stores the vptr. The class's D1 (by its
    vtable, match.destructor_address) becomes CLASS::~CLASS() (the store dropped: armcc makes it). Else
    (text, None) = keep the vptr-store refusal, or (text, reason) when it is a constructor or a D0."""
    m = re.search(r"g6this (\w+)", text)
    st = DTOR_STORE.search(text)        # the store at the top level of the body (a load may come first)
    if not m or not st or len(re.findall(r"->vtbl(?:_[0-9a-fA-F]+)?\s*=[^=]", text)) != 1:
        return text, None
    cls = m.group(1)
    slots = dtor_slots(cls)
    if slots is None:
        return text, None
    d1, d0 = slots
    sym = "_ZN%d%sD1Ev" % (len(cls), cls)
    here = (module, start)
    if here == d1:
        return text[:st.start()] + text[st.end():], (cls, sym)
    if here == d0:
        return text, "deleting destructor (D0)"
    ct = ctor_decls().get((module, start))
    if ct and ct[0] == cls:
        pre = text[:st.start()].split("{", 1)[-1]
        if re.sub(r"^\s*\w[\w ]*[ *]\w+;\s*$", "", pre, flags=re.M).strip():
            return text, "constructor with base constructor calls"
        npar = ct[1].count(",") + 1 if ct[1].strip() else 0
        if any(int(k) - 1 > npar for k in re.findall(r"\bparam_(\d)\b", text)):
            return text, "constructor with more arguments than the header declares"
        if "f32" in ct[1]:
            return text, "constructor with float arguments"
        return text[:st.start()] + text[st.end():], (cls, _ctor_sym(cls, ct[1]), ct[1])
    return text, "constructor (no ctor declared: typeinfer header)"


_CTORS = None
CTOR_LINE = re.compile(r"^    (\w+)\((.*)\);  // ctor ((?:\S+:[0-9A-F]{8} ?)+)\s*$", re.M)


def ctor_decls():
    """{(module, start): (class, parameter text)} from the '// ctor module:START' lines typeinfer writes into the headers"""
    global _CTORS
    if _CTORS is None:
        _CTORS = {}
        for h in (HERE.parent.parent / "include").rglob("*.h"):
            for c, ps, at in CTOR_LINE.findall(h.read_text(errors="replace")):
                for a in at.split():
                    mod, _, st = a.rpartition(":")
                    _CTORS[(mod, int(st, 16))] = (c, ps)
    return _CTORS


def _ctor_sym(cls, params):
    import mangle
    types = [re.sub(r"\s*\b\w+$", "", x.strip()) for x in params.split(",")] if params.strip() else []
    return mangle.mangle("%s::%s@C1(%s)" % (cls, cls, ", ".join(types)))


_tags = None


_thumb_tab = None


def _is_thumb(mod, start):
    """functions.csv marks (mod, start) Thumb."""
    global _thumb_tab
    if _thumb_tab is None:
        import functable
        _thumb_tab = functable.table()
    e = _thumb_tab.get(mod, {}).get(start)
    return e is not None and e[2] == "thumb"


_pool_imgs, _fn_ends = {}, None
FLOATY = re.compile(r"\b(?:a?f[A-Z]\w*|pf\w+|d[A-Z]\w*)\b|\((?:float|double)\b")


def pool_consts(body, module, start, locs, ram):
    """g6t307: a CRO function's own literal-pool word Ghidra reads as DAT_<addr> (data_X * x, the magic multiplier of
    a division or a float constant: extern u32 data_X[] then failed with #848/#852). Inside the function and without
    a relocation (the loader leaves it alone) it is a number: the word itself (0x...U), or the float it holds when its
    uses are float arithmetic. Only value uses (no &, index, call or member access)."""
    if module == "code.bin":
        return body
    import struct
    global _fn_ends
    if _fn_ends is None:
        _fn_ends = {(m, int(r["start"], 16)): int(r["end"], 16) for m, rs in ghidra_run.functions().items() for r in rs}
    end = _fn_ends.get((module, start))
    if not end:
        return body
    if module not in _pool_imgs:
        try:
            import config
            _pool_imgs[module] = ((ghidra_run.CACHE / "_img" / (module + ".bin")).read_bytes(), config.Image(module, "as-rev2"))
        except Exception:
            _pool_imgs[module] = None
    if not _pool_imgs[module]:
        return body
    img, im = _pool_imgs[module]
    for d in sorted(set(re.findall(r"\b_?(?:DAT|UNK)_([0-9a-f]{8})\b", body))):
        at = int(d, 16)
        n = r"\b_?(?:DAT|UNK)_" + d + r"\b"
        if not start < at <= end - 4 or at & 3 or im.reloc(at) is not None or ram.get(d) == "d":
            continue
        if re.search(r"&\s*" + n + r"|" + n + r"\s*(?:[\[\(]|->|\.\w)|\b\w+\s*\*\)\s*" + n, body):
            continue
        uses = [ln for ln in body.split("\n") if re.search(n, ln)]
        fl = ram.get(d) == "f" or (any(FLOATY.search(ln) or any(locs.get(v) in ("float", "double") for v in re.findall(r"\w+", ln))
                                       for ln in uses) and not any("longlong" in ln for ln in uses))
        if fl:
            f = struct.unpack("<f", img[at:at + 4])[0]
            if f != f or f in (float("inf"), float("-inf")):
                continue
            lit = "%.9ef" % f
        else:
            lit = "0x%XU" % int.from_bytes(img[at:at + 4], "little")
        body = re.sub(n, lit, body)
    return body


_fun_images = {}


def v14_name(mod, m):
    """sub_<mod>_<main address> of a Ghidra FUN_<this image's address> (the judge reads main-version addresses)."""
    if mod not in _fun_images:
        _fun_images[mod] = config.Image(mod, config.VERSION)
    addr = int(m.group(1), 16)
    got = match.untranslate(_fun_images[mod], addr)
    return "sub_%s_%08X" % (mod.replace("code.bin", "main"), addr if got is None else got)


def datacell_calls(body, mod):
    """g6t589: Ghidra writes a call through an import data cell as (*DAT_X)(..): an indirect bx. The game calls the stub
    at X-4 ('ldr pc,[pc,#-4]; .word X-cell') with bl, so the call becomes sub_<mod>_<X-4> (the callee machinery then
    declares it with its shared-header prototype). Only when the word at X-4 really is that stub instruction (code.bin)
    or the module's own image says so; a plain function-pointer variable (null-checked hook) is left alone."""
    def sub(m):
        a = int(m.group(1), 16) - 4
        if a < 0:
            return m.group(0)
        if mod not in _fun_images:
            _fun_images[mod] = config.Image(mod, config.VERSION)
        try:
            w = _fun_images[mod].word(a)
        except Exception:
            return m.group(0)
        if w != 0xE51FF004:
            return m.group(0)
        got = match.untranslate(_fun_images[mod], a)
        return "sub_%s_%08X(" % (mod.replace("code.bin", "main"), a if got is None else got)
    return re.sub(r"\(\*\s*_?(?:DAT|UNK)_([0-9a-f]{8})\s*\)\(", sub, body)


def flagset_for(mod, start, where):
    """the flag set of config/flagregions.tsv's run a d0early/vldm-tagged function is in, or None."""
    global _tags
    import flagregions
    import shapetag
    if _tags is None:
        _tags = shapetag.all_tags()
    t = _tags.get(shapetag.canon(match.canon_where(where)))
    if not t or not set(t[2]) & set(shapetag.FLAG_SOLVED):
        return None
    hit = flagregions.lookup(mod, start)
    return hit[0] if hit and hit[1] == "in" else None


def used_return(body, callee, locs):
    """The type the caller gives to the result of callee: x = callee(...) (x's declared type) or (T)callee(...)."""
    c = re.search(r"\(([\w ]+?[ ]?\**)\)\s*" + re.escape(callee) + r"\(", body)
    if c:
        return c.group(1).strip()
    m = re.search(r"\b(\w+)\s*=\s*" + re.escape(callee) + r"\(", body)
    if m and m.group(1) in locs:
        return locs[m.group(1)]
    return None


def data_type(body, d, locs):
    """Type of DAT_/UNK_ d from its uses: a cast it is assigned through, a local's pointer type, a dereference or index."""
    n = r"_?(?:DAT|UNK)_" + d
    m = re.search(r"\b(\w+)\s*=\s*(?:\(([^()]*)\)\s*)?" + n + r"\b(?!\s*[\[\(])", body)
    if m and m.group(2):
        return m.group(2).strip()
    if m and m.group(1) in locs:
        return locs[m.group(1)]
    f = re.search(r"\b(f\w+)\s*[-*+/<>=!]+\s*" + n + r"\b|\b" + n + r"\s*[-*+/<>]\s*(f\w+)\b", body)
    if f and locs.get(f.group(1) or f.group(2)) in ("float", "double"):
        return locs[f.group(1) or f.group(2)]
    if re.search(r"\(\s*\*\s*" + n + r"\s*\)\s*\(", body):
        return "code *"                                  # called through: (*DAT)(args)
    if re.search(r"(?<![\w\)\]])\*\s*" + n + r"\b|\(\s*[\w ]+\*+\s*\)\s*\*\s*" + n + r"\b|\b" + n + r"\s*\[|\b" + n + r"\s*->", body):
        return "u32 *"
    return "int"


def sample(queue, n, seed, lo, hi, only_typed=False):
    listed = {report.parse_where(r["where"]) for r in ledgers.read(report.LEDGER)}      # already matched: skipped
    pool = [k for k, r in queue.items() if lo <= int(r["body"]) <= hi and report.parse_where(r["where"]) not in listed
            and (CACHE / k[0] / ("%08X.c" % k[1])).exists()
            and (not only_typed or (ghidra_run.TYPED / k[0] / ("%08X.c" % k[1])).exists())]
    pool.sort()
    random.Random(seed).shuffle(pool)
    return pool[:n]


_BYN, _MEMO = {}, {}

PLACEHOLDER = re.compile(r"\b(extraout|unaff)_r(\d+)((?:_\d+)*)\b")    # g6t430: (_\d+)*: extraout_r1_00_64 (the 64-bit result idiom's local) too


def placeholder_locals(text):
    """g6t362: last-resort draft of a function Ghidra left with extraout_rN (a callee's extra output register: r1 of
    a call it typed as returning one word) or unaff_rN (a callee-saved register read before any write on some path:
    the source's local that is uninitialised there) - 181 of the 305 red functions with no draft at all. Each becomes
    a plain local of the type Ghidra declared (xo_rN / ua_rN), so the draft compiles and the judge can measure it;
    the lost data flow shows as differing words, never as a match it did not earn. Trailing guessed call arguments
    are dropped first (EXTRA_ARG), as convert() does for the register inputs. Text unchanged when neither occurs."""
    if not PLACEHOLDER.search(text) and not PLACEHOLDER2.search(text):
        return text
    text = EXTRA_ARG.sub("", text)
    text = PLACEHOLDER.sub(lambda m: ("xo" if m.group(1) == "extraout" else "ua") + "_r" + m.group(2) + (m.group(3) or ""), text)
    return more_placeholders(text)


# g6t365: the rest of the red functions with no draft: Ghidra's VFP double/quad register inputs (in_dN / in_qN: d8-d15
# are callee-saved like unaff_), in_rN/in_sN/in_stack_ that register_params() refused, in_fpscr, and stack0xNNNN (the caller's frame: stack arguments past r3) become plain
# locals the same way (id_dN, iq_qN, fpscr_in, sk_NNNN; declared at the top of the body when Ghidra did not declare
# them); hasExclusiveAccess(p) (the strex success flag of an ldrex/strex loop) reads as success: ((void)(p), 1).
PLACEHOLDER2 = re.compile(r"\bhalt_\w+\(\);|\bin_[dqrs]\d+\b|\bin_stack_[0-9a-f]{8}\b|\bin_fpscr\b|\bstack0x[0-9a-f]+\b|\bhasExclusiveAccess\(")


def more_placeholders(text):
    if not PLACEHOLDER2.search(text):
        return text
    text = re.sub(r"\bhasExclusiveAccess\(([^()]*)\)", r"((void)(\1), 1)", text)
    text = re.sub(r"\bin_([dqrs])(\d+)\b", r"i\1_\1\2", text)     # r/s: the inputs register_params() refused
    text = re.sub(r"\bin_stack_([0-9a-f]{8})\b", r"ist_\1", text)
    text = re.sub(r"\bhalt_\w+\(\);", "for (;;) { }", text)      # g6t430: Ghidra's "control flow truncated" (bad data / unimplemented): a stop
    text = re.sub(r"\bin_fpscr\b", "fpscr_in", text)
    sk = sorted(set(re.findall(r"\bstack0x([0-9a-f]+)\b", text)))
    text = re.sub(r"\bstack0x([0-9a-f]+)\b", r"sk_\1", text)
    decl = ["  int sk_%s;" % k for k in sk]
    decl += ["  double id_%s;" % k for k in sorted(set(re.findall(r"\bid_(d\d+)\b", text)))
             if not re.search(r"^\s*[\w ]+\bid_%s;" % k, text, re.M)]
    decl += ["  u32 fpscr_in;"] if "fpscr_in" in text and not re.search(r"^\s*[\w ]+\bfpscr_in;", text, re.M) else []
    if decl:
        lines = text.split("\n")
        for i, l in enumerate(lines):
            if l.strip() == "{" and i and not lines[i - 1].startswith((" ", "\t")):
                lines[i + 1:i + 1] = decl
                break
        text = "\n".join(lines)
    return text


def _convert_one(mod, start, name, draft, where, memo):
    raw = Path(draft).read_text(encoding="utf-8", errors="replace")
    text = autoport_idioms.rewrite(re.sub(r"__hardfp\s+", "", raw))     # CONCAT/SUB -> C++; g6t162: Ghidra's hard-float convention name
    text, _ = draftrules.apply_always(text)         # g6t415: draft-time lessons (tools/g6/draftrules.py)
    parts, why0 = [], None
    tries = [(text, ptr, loose, "") for ptr, loose in ((True, False), (False, False), (True, True), (False, True))]
    for rn, rt in draftrules.variants(text):        # g6t415: judged variants (the closer one is kept)
        tries += [(rt, True, False, "_" + rn), (rt, False, False, "_" + rn)]
    ph = placeholder_locals(text)
    if ph != text:      # g6t362: tried only when the faithful text gives no draft (see the loop's end)
        tries += [(ph, True, True, "x"), (ph, False, True, "x")]
    for i, (text, ptr, loose, tag) in enumerate(tries):
        if tag == "x" and parts:
            break
        src, why = convert(text, mod, name, ptr, _BYN[mod], memo, loose, start)
        if src is None:
            if not ptr and not loose and not tag:
                why0 = why
            continue
        path = WORK / ("%s_%08X_%s.cpp" % (mod, start, ("p" if ptr else "i") + ("l" if loose else "") + tag))
        dm = re.search(r"^(\w+)::~\1\(\)$", src, re.M)
        cm = re.search(r"^(\w+)::\1\((.*)\)$", src, re.M)
        sym = "_ZN%d%sD1Ev" % (len(dm.group(1)), dm.group(1)) if dm else _ctor_sym(cm.group(1), cm.group(2)) if cm else name
        marked = "//! %s %s\n" % (match.canon_where(where), sym)
        src = farfix.source_fix(marked + src)[len(marked):]     # g6t156: vcall object, pool arrays, real protos
        parts.append(((str(path), [(match.canon_where(where), sym)], marked + src), (mod, start, sym, where, ptr, path)))
        if not loose and _is_thumb(mod, start):     # g6t124: Thumb functions only match built as Thumb
            for tf in ("thumb", "thumbOs", "thumb5", "thumb5Os"):     # g6t791: the Thumb runtime was built for ARMv5TE
                tpath = path.with_name(path.stem + "_" + tf + ".cpp")
                parts.append(((str(tpath), [(match.canon_where(where), sym)], "//@flags: %s\n" % tf + marked + src),
                              (mod, start, sym, where, ptr, tpath)))
        fs = flagset_for(mod, start, where)
        if fs:      # a d0early/vldm function in a run built with another flag set: that set too
            fpath = path.with_name(path.stem + "_f.cpp")
            parts.append(((str(fpath), [(match.canon_where(where), sym)], "//@flags: %s\n" % fs + marked + src),
                          (mod, start, sym, where, ptr, fpath)))
    return why0, parts


def convert_many(todo):
    """[((mod, start), reason or None, [(job, meta)])] for autoport's picked functions (runs in pool workers)."""
    out = []
    for mod, start, name, draft, where in todo:
        _BYN.setdefault(mod, names_of(mod))
        memo = _MEMO.setdefault(mod, {})
        why0, parts = _convert_one(mod, start, name, draft, where, memo)
        plain = CACHE / mod / ("%08X.c" % start)
        if not parts and str(plain) != str(draft) and plain.exists() and os.environ.get("G6_BEYOND_FALLBACK") != "0":
            # g6t455: the typed draft was refused (beyond the class, vtable/vptr, ...): the untyped draft instead of a refusal
            w2, parts = _convert_one(mod, start, name, plain, where, memo)
            why0 = None if parts else why0
        out.append(((mod, start), why0, parts))
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--n", type=int, default=300)
    ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("--min", type=int, default=12)
    ap.add_argument("--max", type=int, default=800)
    ap.add_argument("--where")
    ap.add_argument("--commit")
    ap.add_argument("--keep-work", action="store_true", help="keep this run's work dir (kept anyway with --all-out: "
                    "its src column points there; rundir.py removes it after G6_RUNDIR_TTL_H hours)")
    ap.add_argument("--keep-matches", help="copy every MATCH source into this directory, with a list.tsv")
    ap.add_argument("--jobs", type=int, default=__import__("poolsize").workers(400), help="default nproc, memory-sized (poolsize.py; run at nice 19)")
    ap.add_argument("--flow", action="store_true", help="second pass: rewrites of the near misses (autoport_flow.py)")
    ap.add_argument("--flow-diffs", type=int, default=40, help="rewrite the near misses of at most this many words")
    ap.add_argument("--typed", action="store_true", help="prefer the drafts made with our class layouts (ghidra_run.py --typed)")
    ap.add_argument("--redrafted-from", help="with --redrafted: read this list (ghidra_run.py sync --redrafted-out) instead of the shared _redrafted.tsv")
    ap.add_argument("--redrafted", action="store_true", help="just the functions the last ghidra_run.py sync redrafted")
    ap.add_argument("--only-typed", action="store_true", help="sample only functions that have a typed draft")
    ap.add_argument("--skip-sdk", action="store_true", help="leave out nn:: / svc / SDK-named functions")
    ap.add_argument("--all-out", help="TSV of every picked function's verdict (sweep.py): where name status diffs size why src")
    ap.add_argument("--list", help="just these functions: lines MODULE<tab>REV2-HEX (sweep.py's changed ones)")
    ap.add_argument("--flagsets", default="O2", help="judge the near misses again under these flag sets "
                    "(flagprobe.toggled: fpreg files go to fpregO2); '' = off (g6t78)")
    a = ap.parse_args()
    t0, c0 = time.time(), time.process_time()
    queue = ghidra_run.queue_rows()
    funcs = ghidra_run.functions()
    if a.where:
        mod, main_addr = match.split_where(a.where)
        pick = [(mod, int(r["start"], 16)) for r in funcs[mod] if r["main"] and int(r["main"], 16) == main_addr]
    else:
        pick = sample(queue, a.n, a.seed, a.min, a.max, a.only_typed)
    if a.redrafted:     # the last sync's redrafts (ghidra_run.py sync), typed drafts preferred
        a.typed = True
        red = set()
        rl = Path(a.redrafted_from) if a.redrafted_from else ghidra_run.REDRAFTED
        if rl.exists():
            for line in rl.read_text().splitlines():
                m, _, at = line.partition("\t")
                red.add((m, int(at, 16)))
        pick = sample(queue, len(queue), a.seed, a.min, a.max)
        pick = [k for k in pick if k in red]
    if a.list:
        want = set()
        for line in Path(a.list).read_text().splitlines():
            m, _, at = line.partition("\t")
            if at:
                want.add((m, int(at, 16)))
        pick = sorted(want & set(queue))
    global WORK         # g6t98: a work dir per run (concurrent runs overwrote each other's sources)
    import rundir
    WORK = rundir.make("autoport_work", keep=bool(a.all_out or a.keep_work))
    manifest_names = {}
    for mod in {m for m, _ in pick}:
        mf = CACHE / "_img" / (mod + ".manifest")
        for line in mf.read_text().splitlines():
            f = line.split("\t")
            if f[0] == "fn":
                manifest_names[(mod, int(f[1], 16))] = f[3]
    jobs, meta, reasons, why_of = [], [], {}, {}
    todo = []
    for mod, start in pick:
        name = manifest_names.get((mod, start))
        draft = CACHE / mod / ("%08X.c" % start)
        if a.typed and (ghidra_run.TYPED / mod / ("%08X.c" % start)).exists():
            draft = ghidra_run.TYPED / mod / ("%08X.c" % start)
        row = queue.get((mod, start))
        if a.skip_sdk and name and re.match(r"_ZN\d*(nn|nnsh|gl)|_ZN2nn|_ZN3nn|^svc|^nn_|^_Z\d*nn", name):
            reasons["sdk"] = reasons.get("sdk", 0) + 1
            why_of[(mod, start)] = "sdk"
            continue
        if not name or not draft.exists() or row is None:
            reasons["no draft"] = reasons.get("no draft", 0) + 1
            why_of[(mod, start)] = "no draft"
            continue
        todo.append((mod, start, name, str(draft), row["where"]))
    tc = time.time()
    if len(todo) > 200 and (a.jobs or 0) != 1:      # conversion in parallel (it was ~110 s serial on 17k functions)
        from concurrent.futures import ProcessPoolExecutor
        import multiprocessing
        struct_includes("")                         # shared tables loaded once, before the fork
        dtor_slots("")
        flagset_for(*todo[0][:2], todo[0][4])
        todo.sort()
        n = a.jobs or len(os.sched_getaffinity(0)) or 4
        chunks = [todo[i::n] for i in range(n)]
        with ProcessPoolExecutor(max_workers=n, mp_context=multiprocessing.get_context("fork")) as pool:
            done = [r for part in pool.map(convert_many, chunks) for r in part]
    else:
        done = convert_many(todo)
    for (mod, start), why, parts in done:
        if why:
            reasons[why] = reasons.get(why, 0) + 1
            why_of[(mod, start)] = why
        for job, m in parts:
            jobs.append(job)
            meta.append(m)
    timing.log("autoport_convert", time.time() - tc, 0, len(todo), "%d variants" % len(jobs))
    t1 = time.time()
    res = judge(jobs, workers=a.jobs or None)
    t2 = time.time()
    timing.log("autoport_compile_judge", t2 - t1, 0, len(jobs), "variants of %d functions" % len(pick))
    res = retype_errors(jobs, meta, res, a.jobs)
    best = {}
    alts = {}       # g6t802: every judged differ variant per function; the words pick is only a pre-selection, bestof.offer_close decides by aligned
    for (mod, start, name, where, ptr, path), (results, tricks) in zip(meta, res):
        st, diffs, opens, size = results[0]
        key = (mod, start)
        if st == "differ":
            alts.setdefault(key, []).append((diffs, size, path))
        score = (0 if st == "match" else 1 if st in ("match?", "differ") else 2, diffs if st == "differ" else 0)
        if key not in best or score < best[key][0]:
            best[key] = (score, st, diffs, size, name, where, path, ptr, tricks)
    if a.flow:
        import autoport_flow
        tf = time.time()
        jobs2, meta2 = [], []
        for key, ent in best.items():
            if ent[1] != "differ" or ent[2] > a.flow_diffs:
                continue
            text = Path(ent[6]).read_text()
            import quirkfix     # g6t105: the g6t101 quirk rules (cond-mov return order, byte flags) as variants
            for n, (lab, vt) in enumerate(autoport_flow.variants(text) + quirkfix.variants(text)):
                path = WORK / ("%s_f%02d.cpp" % (Path(ent[6]).stem, n))
                jobs2.append((str(path), [(match.canon_where(ent[5]), ent[4])], vt))
                meta2.append((key, path, lab))
        res2 = judge(jobs2, workers=a.jobs or None) if jobs2 else []
        gain = {}
        for (key, path, lab), (results, tricks) in zip(meta2, res2):
            st, diffs, opens, size = results[0]
            if st == "differ":
                alts.setdefault(key, []).append((diffs, size, path))
            score = (0 if st == "match" else 1 if st in ("match?", "differ") else 2, diffs if st == "differ" else 0)
            ent = best[key]
            if score < ent[0]:
                best[key] = (score, st, diffs, size, ent[4], ent[5], path, ent[7], tricks)
                gain[key] = lab
        timing.log("autoport_flow", time.time() - tf, 0, len(jobs2), "variants of %d near misses, %d better" % (len({m[0] for m in meta2}), len(gain)))
        print("flow: %d variants compiled (%.1f s), %d functions improved, %d now match" % (
            len(jobs2), time.time() - tf, len(gain), sum(1 for k in gain if best[k][1] == "match")))
        for k, lab in sorted(gain.items()):
            if best[k][1] == "match":
                print("flow-match", best[k][5], lab)
    if a.flagsets:      # g6t78: near misses again under other flag sets (O2: 83 of 2436 near misses MATCH there)
        import flagprobe
        tq = time.time()
        jobs3, meta3 = [], []
        for key, ent in best.items():
            if ent[1] != "differ" or ent[2] > a.flow_diffs:
                continue
            text = Path(ent[6]).read_text()
            for fs in a.flagsets.split(","):
                new, used = flagprobe.toggled(text, fs)
                p3 = Path(ent[6]).with_name(Path(ent[6]).stem + "_" + used + ".cpp")
                p3.write_text(new)      # commit() and --keep-matches read it back
                jobs3.append((str(p3), [(match.canon_where(ent[5]), ent[4])], new))
                meta3.append((key, p3, used))
        res3 = judge(jobs3, workers=a.jobs or None) if jobs3 else []
        won = 0
        for (key, p3, used), (results, tricks) in zip(meta3, res3):
            st, diffs, opens, size = results[0]
            if st == "differ":
                alts.setdefault(key, []).append((diffs, size, p3))
            score = (0 if st == "match" else 1 if st in ("match?", "differ") else 2, diffs if st == "differ" else 0)
            ent = best[key]
            if score < ent[0]:
                best[key] = (score, st, diffs, size, ent[4], ent[5], p3, ent[7], tricks)
                won += st == "match"
                if st == "match":
                    print("flagset-match", ent[5], used)
        timing.log("autoport_flagsets", time.time() - tq, 0, len(jobs3), "%s: %d now match" % (a.flagsets, won))
        print("flag sets %s: %d near misses rejudged (%.1f s), %d now match" % (a.flagsets, len(jobs3), time.time() - tq, won))
    if os.environ.get("AUTOPORT_ERRLOG"):
        with open(os.environ["AUTOPORT_ERRLOG"], "w") as ef:
            for key, ent in best.items():
                if ent[1] == "error":
                    ef.write("%s\t%s\t%s\n" % (ent[4], ent[6], " ".join(ent[8] or [])[:300]))
    if a.all_out:
        with open(a.all_out, "w", encoding="utf-8", newline="\n") as af:
            af.write("where\tname\tstatus\tdiffs\tsize\twhy\tsrc\n")
            for key in pick:
                ent = best.get(key)
                row = queue.get(key)
                where = match.canon_where(row["where"]) if row else "%s:0x%08X" % key
                if ent is None:
                    af.write("%s\t%s\tunconverted\t\t%s\t%s\t\n" % (where, manifest_names.get(key, ""), row["body"] if row else "", why_of.get(key, "?")))
                    continue
                score, st, diffs, size, name, _, path, ptr, tricks = ent
                why = " ".join(tricks or [])[:300].replace("\t", " ").replace("\n", " ") if st == "error" else ""
                af.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (where, name, st, diffs if st == "differ" else "", size, why, path))
    import bestof       # best candidate per function over all drafters (ctxpack, sweep verdicts, landing)
    if os.environ.get("G6_NOOFFER"):     # g6t465: an option A/B on alternate drafts: verdicts in --all-out only, no bestof/nearmiss writes
        print("verdicts:", {st: sum(1 for e in best.values() if e[1] == st) for st in {e[1] for e in best.values()}}, "| not converted:", reasons)
        return
    tb, offers, syms = time.time(), {"ghidra": [], "flagprobe": []}, {"ghidra": [], "flagprobe": []}
    for key, (score, st, diffs, size, name, where, path, ptr, tricks) in best.items():
        try:
            text = Path(path).read_text(encoding="utf-8")
        except OSError:
            continue
        fp = a.flagsets and any(Path(path).stem.endswith("_" + f) for f in ("O2", "fpregO2", "fpreg"))
        offers["flagprobe" if fp else "ghidra"].append((match.canon_where(where), st, diffs, size, text))
        syms["flagprobe" if fp else "ghidra"].append(name or match.canon_where(where))
    off_dir = os.environ.get("AUTOPORT_OFFER_DIR")
    if off_dir:
        # g6t838: batch job (sweep autoport stage): every judged draft goes to OFFER_DIR/<origin>/offer.tsv (bestof.dump_offer),
        #
        for o, rows in offers.items():
            if rows:
                bestof.dump_offer([r for r in rows if r[1] in ("differ", "match", "match?")], Path(off_dir) / o,
                                  [s for r, s in zip(rows, syms[o]) if r[1] in ("differ", "match", "match?")])
        timing.log("autoport_offer_dir", time.time() - tb, 0, sum(map(len, offers.values())), off_dir)
    else:
        kept = sum(bestof.offer(rows, o) for o, rows in offers.items())
        timing.log("autoport_bestof", time.time() - tb, 0, kept, "of %d offered" % len(best))
        tb = time.time()
        close = close_candidates(best, alts)
        k2, n2 = bestof.offer_close(close, "ghidra") if close else (0, 0)
        timing.log("autoport_aligned_offer", time.time() - tb, 0, k2, "%d variants of %d functions judged with aligned" % (n2, len(close)))
    counts, matches, near = {}, [], []
    for key, (score, st, diffs, size, name, where, path, ptr, tricks) in best.items():
        counts[st] = counts.get(st, 0) + 1
        if st == "match":
            matches.append((key, name, where, path))
        elif st == "differ":
            near.append((key, name, where, path, diffs, size))
    near.sort(key=lambda r: r[4])
    if a.keep_matches:
        kd = Path(a.keep_matches)
        kd.mkdir(parents=True, exist_ok=True)
        with open(kd / "list.tsv", "w") as lf:
            for (mod, start), name, where, path in matches:
                dst = kd / ("%s_%08X.cpp" % (mod, start))
                dst.write_text(Path(path).read_text())
                lf.write("%s\t%s\t%s\n" % (match.canon_where(where), name, dst.name))
    print("sample %d functions, %d variants compiled (%.1f s compile+judge)" % (len(pick), len(jobs), t2 - t1))
    print("verdicts:", counts, "| not converted:", reasons)
    rows = []
    for key, name, where, path, diffs, size in near:
        if diffs > 8:
            continue
        KEEP.mkdir(parents=True, exist_ok=True)
        dest = KEEP / path.name
        dest.write_text(path.read_text())
        rows.append((where, name, dest, diffs, None, size))
    if rows:        # REGS-ONLY: one match.py check per row, in parallel (it was the serial tail of a full run)
        from concurrent.futures import ThreadPoolExecutor
        tr = time.time()
        with ThreadPoolExecutor(max_workers=a.jobs or len(os.sched_getaffinity(0)) or 4) as ex:
            regs = list(ex.map(lambda r: regs_only(r[2], r[0], r[1]), rows))
        rows = [r[:4] + (g,) + r[5:] for r, g in zip(rows, regs)]
        timing.log("autoport_regs_only", time.time() - tr, 0, len(rows), "parallel x%d" % (a.jobs or len(os.sched_getaffinity(0)) or 4))
    print("MATCH: %d   near (<= 8 words): %d, of them REGS-ONLY %d" % (len(matches), len(rows), sum(1 for r in rows if r[4])))
    if rows and not a.where and not off_dir:
        add_nearmiss(rows)
    if a.commit and matches:
        commit(a.commit, matches)
    wall, cpu = time.time() - t0, time.process_time() - c0
    kids = os.times()
    tot = cpu + kids.children_user + kids.children_system
    print("wall %.1f s, cpu %.1f s (python + children) -> %.2f cpu s/function" % (wall, tot, tot / max(1, len(pick))))
    timing.log("autoport", wall, tot, len(pick), "match=%d near=%d" % (len(matches), len(rows)))
    for key, name, where, path in matches:
        print("MATCH", where, name, path)
    if a.where and best:
        print(next(iter(best.values()))[6].read_text())


ERR513 = re.compile(r'Error:\s+#513: a value of type "([^"]+)" cannot be assigned to an entity of type "([^"]+)"')
ERRLINE = re.compile(r'"[^"]*", line (\d+): Error')


def judge(jobs, workers=None):
    """match.check_parallel, then every source on disk: a cached result writes no file, and the rest of the run
    (flow, flag sets, bestof, --all-out, commit) reads the sources back from this run's own work dir (g6t98)"""
    res = match.check_parallel(jobs, workers=workers)
    for job in jobs:
        p = Path(job[0])
        if len(job) > 2 and not p.exists():
            p.write_text(job[2], encoding="utf-8", newline="\n")
    return res


SIMPLE_RHS = re.compile(r"^[A-Za-z_]\w*(?:(?:->|\.)\w+|\[\w+\])*$")


def cast_rhs(line, var, ty):
    """line 'var = EXPR;' with EXPR cast to ty (g6t283), or None when the line is not one plain assignment"""
    m = re.match(r"^(\s*" + re.escape(var) + r"\s*=\s*)([^=;][^;]*?);(\s*)$", line)
    if not m:
        return None
    e = m.group(2).strip()
    return "%s(%s)%s;%s" % (m.group(1), ty, e if SIMPLE_RHS.match(e) else "(" + e + ")", m.group(3))


ERR167 = re.compile(r'line (\d+): Error:\s+#167: argument of type "([^"]+\*)" is incompatible with parameter of type "([^"*]+)"')


def extern_retype(text, ln, aty, pty):
    """g6t283: a #167 where the draft passes a T * (a typed param/local, or a (T *) cast) to a callee that the draft
    itself declares (extern "C" line, Ghidra's guess) with an integer parameter: that parameter of the local
    declaration becomes T *. Returns the new text or None. (Callees with a shared header: protofix --retype drafts.)"""
    from protoretype import arg_span
    lines = text.split("\n")
    if not 0 < ln <= len(lines):
        return None
    line, base = lines[ln - 1], aty.rstrip("* ").strip()
    names = set(re.findall(r"\b%s\s*\*\s*(\w+)\s*[;,)=]" % re.escape(base), text))
    for c in re.finditer(r"\b(\w+)\s*\(", line):
        d = re.search(r'^(extern "C" [^;(]*\b%s\s*\()([^()]*)(\);)' % re.escape(c.group(1)), text, re.M)
        if not d:
            continue
        ps = [p.strip() for p in d.group(2).split(",")]
        a, k = c.end(), 0
        while True:
            a0, b = arg_span(line, a)
            arg = line[a0:b].strip()
            if k < len(ps) and re.sub(r"\s*\b\w+$", "", ps[k]).strip() == pty.strip() and (
                    arg in names or re.match(r"^\(\s*%s\s*\*\s*\)" % re.escape(base), arg)):
                nm = re.search(r"(\w+)$", ps[k]).group(1)
                ps[k] = "%s *%s" % (base, nm)
                return text[:d.start(2)] + ",".join(ps) + text[d.end(2):]
            if b >= len(line) or line[b] != ",":
                break
            a, k = b + 1, k + 1
    return None


import argfix167  # noqa: E402
full_log = argfix167.full_log


RETYPE_ROUNDS = int(os.environ.get("G6_RETYPE_ROUNDS", "24"))   # g6t460: 8 rounds of one fix each left the big drafts (30+ errors) in error


def errors513(log):
    """[(line, assigned type, declared type)] of every #513 in a compile log"""
    out = []
    for ln in (log or "").splitlines():
        m, n = ERR513.search(ln), ERRLINE.search(ln)
        if m and n:
            out.append((int(n.group(1)), m.group(1), m.group(2).strip()))
    return out


def retype513(text, log, seen=None):
    """g6t283's #513 retype for every #513 of the log (g6t460; one fix per local, the first error's), or None.
    The edits keep the line count, so every error's line number stays valid. seen: the (local, type) pairs this
    source was given before; a local that one use wants a pointer and another an integer is not flipped back."""
    lines, done = text.split("\n"), set()
    seen = set() if seen is None else seen
    for ln, new_t, old_t in errors513(log):
        k = ln - 1
        if not 0 <= k < len(lines):
            continue
        lhs = re.search(r"\b(\w+)\s*=[^=]", lines[k])
        if not lhs or lhs.group(1) in done:
            continue
        var = lhs.group(1)
        if (var, new_t) in seen:
            continue
        if new_t.strip() in ("void *", "const void *") and old_t.endswith("*") and "void" not in old_t:
            # g6t283: a void * member read into a typed pointer local (Ghidra: int *piVar = this->m_50). Retyping
            # the local to void * made every later *piVar / piVar[i] an armcc #852; cast the value instead.
            cast = cast_rhs(lines[k], var, old_t)
            if cast:
                lines[k] = cast
                done.add(var)
            continue
        base, stars = old_t.rstrip("* ").strip(), old_t.count("*")
        decl = re.compile(r"^  " + re.escape(base) + r"\s*\*{%d}\s*" % stars + re.escape(var) + r";")
        for j, l in enumerate(lines):
            d = decl.match(l)
            if d:
                seen.update({(var, new_t), (var, old_t)})
                lines[j] = "  " + new_t + ("" if new_t.endswith("*") else " ") + var + ";" + l[d.end():]
                done.add(var)
                break
    out = "\n".join(lines)
    return out if out != text else None


def retype_errors(jobs, meta, res, workers, rounds=RETYPE_ROUNDS):
    """argfix167.drafter_round (g6t290) first: #167 argument types + draftfix's port-safe edits; then g6t283's
    extern_retype. Ghidra types one local as a pointer where another use has it an integer (or the reverse): a #513 on an
    assignment to a local retypes that local's declaration to the assigned value's type (g6t460: every #513 of the log
    in one round, not the first), up to ROUNDS rounds; only the sources still in error are recompiled each round."""
    res = list(res)
    seen = {}
    for r in range(rounds):
        todo = []
        for i, (results, tricks) in enumerate(res):
            if results[0][0] != "error" or not tricks:
                continue
            if os.environ.get("G6_ARGFIX167") != "0":     # g6t290: #167 argument types repaired in the drafter
                fixed = argfix167.drafter_round(jobs[i][2], full_log(tricks))
                if fixed:
                    jobs[i] = (jobs[i][0], jobs[i][1], fixed)
                    todo.append(i)
                    continue
            m167 = ERR167.search(full_log(tricks))
            if m167:
                text = extern_retype(jobs[i][2], int(m167.group(1)), m167.group(2), m167.group(3))
                if text:
                    jobs[i] = (jobs[i][0], jobs[i][1], text)
                    todo.append(i)
                    continue
            text = retype513(jobs[i][2], full_log(tricks), seen.setdefault(i, set()))
            if text:
                jobs[i] = (jobs[i][0], jobs[i][1], text)
                todo.append(i)
        todo = sorted(set(todo))
        if not todo:
            break
        new = judge([jobs[i] for i in todo], workers=workers or None)
        for i, rr in zip(todo, new):
            res[i] = rr
    if os.environ.get("G6_ERRFIX3") != "0":     # g6t936: errfix3 (g6t922) site conversions on the rows still in error, compiler-verified
        import errfix3
        bad = [i for i, (results, tricks) in enumerate(res) if results[0][0] == "error" and tricks]
        fixed = errfix3.repair_batch([jobs[i][2] for i in bad]) if bad else {}
        if fixed:
            idx = [bad[k] for k in sorted(fixed)]
            for k in sorted(fixed):
                jobs[bad[k]] = (jobs[bad[k]][0], jobs[bad[k]][1], fixed[k])
            for i, rr in zip(idx, judge([jobs[i] for i in idx], workers=workers or None)):
                res[i] = rr
    dump = os.environ.get("G6_RETYPE_DUMP")
    if dump:
        os.makedirs(dump, exist_ok=True)
        for i, (results, tricks) in enumerate(res):
            if results[0][0] == "error" and tricks:
                Path(dump, "%d.cpp" % i).write_text(jobs[i][2], encoding="utf-8")
                Path(dump, "%d.log" % i).write_text(full_log(tricks), encoding="utf-8")
    return res


def regs_only(src, where, sym):
    r = subprocess.run([sys.executable, "-I", str(ROOT / "tools" / "match.py"), "check", str(src), where, "--sym", sym],
                       capture_output=True, text=True, env=dict(os.environ, MATCH_VERSION="as-rev2"))
    return "REGS-ONLY" in r.stdout


def close_candidates(best, alts):
    """g6t802: {where: [(status, diffs, size, text)]}: the differ variants of a function other than the words-pick, for
    bestof.offer_close (it judges the closest ones with aligned and keeps by rule C). Words only pre-select (top 4 there)."""
    out = {}
    for key, ent in best.items():
        picked = str(ent[6])
        for diffs, size, path in alts.get(key, []):
            if str(path) == picked:
                continue
            try:
                text = Path(path).read_text(encoding="utf-8")
            except OSError:
                continue
            out.setdefault(match.canon_where(ent[5]), []).append(("differ", diffs, size, text))
    return out


def add_nearmiss(rows, origin="autoport"):
    """append near misses; a function already listed with as few differing words is skipped (best of the drafters:
    autoport's Ghidra drafts, m2c_draft.py's m2c drafts)."""
    have, n = {}, 0
    if NEAR.exists():
        for line in NEAR.read_text().splitlines()[1:]:
            f = line.split("\t")
            if len(f) > 4 and f[4].isdigit():
                have[f[1]] = min(have.get(f[1], 1 << 30), int(f[4]))
            n += 1
    with open(NEAR, "a", encoding="utf-8", newline="\n") as f:        # appended: the running farm re-reads the file
        for where, name, dest, diffs, regs, size in rows:
            w = match.canon_where(where)
            if have.get(w, 1 << 30) <= diffs:
                continue
            n += 1
            have[w] = diffs
            f.write("\t".join(map(str, (n, w, name, dest, diffs, int(regs), size, origin, 0))) + "\n")


def commit(branch, matches, sub="autoport"):
    """MATCHes into a fresh worktree, minus what the worktree's ledger has or its lints reject (raw offsets,
    pointer-to-int: a draft that matches but is not port-clean is left out), then record.py and gate quick."""
    subprocess.run(["bash", str(HERE / "wt_new.sh"), branch], check=True)
    wt = G6 / ("wt-" + branch)
    env = dict(os.environ, G6_ROOT=str(G6))
    listed = set()
    with open(wt / "config" / "as-v1.4" / "matched.csv", encoding="utf-8") as f:
        for line in f.read().splitlines()[1:]:
            listed.add(line.split(",")[0].strip('"').upper().replace("0X", ""))
    files = []
    fit_off = (G6 / "cache" / "sweep" / "fit.off").exists()     # g6t180: fitfix kill switch (rev_g6t171)
    if fit_off:
        import bestof
    for (mod, start), name, where, path in matches:
        if match.canon_where(where).upper().replace("0X", "") in listed or match.canon_where(where).upper().split(":")[-1].replace("0X", "") in listed:
            continue
        if fit_off and ((bestof.get(where) or {}).get("origin") == "fit" or "/fitfix/" in str(path)):
            print("commit: %s refused, origin fit is switched off (cache/sweep/fit.off)" % where)
            continue
        text = Path(path).read_text().replace(
            "// Ghidra's names for its types",
            "//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later\n// Ghidra's names for its types", 1)
        folder = "main" if mod == "code.bin" else mod
        out = wt / "src" / folder / sub / ("%s_%08X.cpp" % (folder, start))
        out.parent.mkdir(parents=True, exist_ok=True)
        out.write_text(text)
        files.append(str(out.relative_to(wt)))
    bad = set()
    for fl in files:
        r = subprocess.run([sys.executable, "-I", "tools/g6/portlint.py", fl], cwd=wt, capture_output=True, text=True)
        if "=" in r.stdout:
            bad.add(fl)
    r = subprocess.run([sys.executable, "-I", "tools/g6/host64.py", "check", *files], cwd=wt, capture_output=True, text=True, env=env)
    for line in (r.stdout + r.stderr).splitlines():
        m = re.search(r"(src/\S+\.cpp)", line)
        if m and "->" in line:
            bad.add(m.group(1))
    for fl in bad:
        os.remove(wt / fl)
    files = [fl for fl in files if fl not in bad]
    print("commit: %d sources kept, %d left out (listed, raw offsets or pointer-in-int)" % (len(files), len(matches) - len(files)))
    subprocess.run([sys.executable, "-I", "tools/g6/record.py", *files], cwd=wt, env=env)
    subprocess.run(["bash", "tools/g6/gate.sh", "quick"], cwd=wt, env=env)


if __name__ == "__main__":
    main()
